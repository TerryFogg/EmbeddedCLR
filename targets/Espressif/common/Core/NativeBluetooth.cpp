//
// Copyright (c) .NET Foundation and Contributors
// See LICENSE file in the project root for full license information.
//
#include "soc/soc_caps.h"
#include "board.h"
#include "esp_attr.h"
#include "esp_err.h"
#include "esp_log.h"
#include "esp_event.h"
#include "esp_netif.h"
#include "esp_system.h"
#include "esp_types.h"
#include "esp_wifi.h"
#include "freertos/event_groups.h"
#include "freertos/FreeRTOS.h"
#include "freertos/queue.h"
#include "freertos/task.h"
#include "NativeBluetooth.h"
#include <nanoHAL_v2.h>
#include "nanoPAL.h"
#include <cstring>
#include <lwip/sockets.h>
#include <lwip/netdb.h>
#include <lwip/inet.h>

#include "nimble/ble.h"
#include "host/ble_hs.h"
#include "nimble/nimble_port.h"
#include "nimble/nimble_port_freertos.h"
#include "host/ble_gap.h"
#include "host/ble_hs_adv.h"
#include <sys/socket.h>
#include <sys/select.h>
#include <sys/time.h>

static BluetoothState s_state = BluetoothState::BluetoothState_Disabled;
static bool s_readComplete;
static int32_t s_readLength;
static uint8_t *s_readBuffer;
static int32_t s_readBufferLength;
static bool s_writeComplete;
static bool s_writeSuccess;
static Bluetooth::CharacteristicInfo s_characteristics[100];
static int32_t s_characteristicCount;
static constexpr int MaxDevices = 100;
static Bluetooth::DeviceInfo s_devices[MaxDevices];
static int32_t s_deviceCount;

static int CharacteristicDiscoveryCallback(
    uint16_t connHandle,
    const ble_gatt_error *error,
    const ble_gatt_chr *characteristic,
    void *arg)
{
    if (error->status != 0)
    {
        return 0;
    }

    if (s_characteristicCount >= 100)
    {
        return 0;
    }

    Bluetooth::CharacteristicInfo &entry = s_characteristics[s_characteristicCount++];

    entry.ConnectionHandle = connHandle;

    entry.ValueHandle = characteristic->val_handle;

    ble_uuid_to_str(&characteristic->uuid.u, entry.Uuid);

    return 0;
}

int GapEvent(ble_gap_event *event, void *arg)
{
    char name[32] = "";
    char address[18] = "";
    int32_t rssi = 0;
    ble_hs_adv_fields fields;

    switch (event->type)
    {
        case BLE_GAP_EVENT_DISC:
        {
            // rssi
            rssi = event->disc.rssi;

            // address
            snprintf(
                address,
                sizeof(address),
                "%02X:%02X:%02X:%02X:%02X:%02X",
                event->disc.addr.val[5],
                event->disc.addr.val[4],
                event->disc.addr.val[3],
                event->disc.addr.val[2],
                event->disc.addr.val[1],
                event->disc.addr.val[0]);

            // name
            if (ble_hs_adv_parse_fields(&fields, event->disc.data, event->disc.length_data) == 0)
            {
                if (fields.name != nullptr)
                {
                    size_t length = fields.name_len;
                    if (length >= sizeof(name))
                    {
                        length = sizeof(name) - 1;
                    }
                    memcpy(name, fields.name, length);
                    name[length] = '\0';
                }
                break;
            }
            snprintf(
                s_devices[s_deviceCount].Name,
                sizeof(s_devices[s_deviceCount].Name),
                "%s",
                name);
            snprintf(
                s_devices[s_deviceCount].Address,
                sizeof(s_devices[s_deviceCount].Address),
                "%s",
                address);
            s_devices[s_deviceCount].Rssi = rssi;
            s_deviceCount++;

            // Notify the main thread that a device has been found
            Bluetooth_Discovery_Event(s_deviceCount);
            break;
        }
        case BLE_GAP_EVENT_CONNECT:
        {
            if (event->connect.status == 0)
            {
                int32_t deviceIndex = (int32_t)(intptr_t)arg;
                uint16_t connHandle = event->connect.conn_handle;
                s_devices[deviceIndex].ConnectionHandle = connHandle;
                s_devices[deviceIndex].Connected = true;

                    ble_gattc_disc_all_chrs(
                    connHandle,
                    1,
                    0xFFFF,
                    CharacteristicDiscoveryCallback,
                    (void *)(intptr_t)deviceIndex);
            }
            break;
        }

        default:
            break;
    }
    return 0;
}

static int ReadCallback(uint16_t connHandle, const ble_gatt_error *error, struct ble_gatt_attr *attr, void *arg)
{
    s_readLength = -1;

    if (error->status == 0 && attr != nullptr)
    {
        int32_t length = OS_MBUF_PKTLEN(attr->om);

        if (length > s_readBufferLength)
        {
            length = s_readBufferLength;
        }
        os_mbuf_copydata(attr->om, 0, length, s_readBuffer);

        s_readLength = length;
    }

    s_readComplete = true;

    return 0;
}
static int WriteCallback(uint16_t connHandle, const ble_gatt_error *error, struct ble_gatt_attr *attr, void *arg)
{
    s_writeSuccess = (error->status == 0);

    s_writeComplete = true;

    return 0;
}
static void HostTask(void *param)
{
    nimble_port_run();
}

bool Bluetooth::Enable()
{

    memset(s_devices, 0, sizeof(s_devices));
    s_deviceCount = 0;
    esp_err_t result = nimble_port_init();
    if (result != ESP_OK)
    {
        return false;
    }
    nimble_port_freertos_init(HostTask);
    return true;
}

bool Bluetooth::Disable()
{
    nimble_port_stop();
    nimble_port_deinit();
    nimble_port_freertos_deinit();
    return true;
}

BluetoothState Bluetooth::GetState()
{
    return s_state;
}

bool Bluetooth::StartScan()
{
    return ble_gap_disc(BLE_OWN_ADDR_PUBLIC, BLE_HS_FOREVER, nullptr, GapEvent, nullptr) == 0;
}

bool Bluetooth::StopScan()
{
    return ble_gap_disc_cancel() == 0;
}

int32_t Bluetooth::DeviceCount()
{
    return s_deviceCount;
}

const char *Bluetooth::GetDeviceAddress(int32_t index)
{
    return s_devices[index].Address;
}

const char *Bluetooth::GetDeviceName(int32_t index)
{
    return s_devices[index].Name;
}

int32_t Bluetooth::GetDeviceRssi(int32_t index)
{
    return s_devices[index].Rssi;
}

bool Bluetooth::Connect(int index, int32_t timeoutMs)
{
    ble_addr_t peer;
    peer.type = BLE_ADDR_PUBLIC;
    peer.val[0] = s_devices[index].Address[0];
    peer.val[1] = s_devices[index].Address[1];
    peer.val[2] = s_devices[index].Address[2];
    peer.val[3] = s_devices[index].Address[3];
    peer.val[4] = s_devices[index].Address[4];
    peer.val[5] = s_devices[index].Address[5];
    int rc = ble_gap_connect(BLE_OWN_ADDR_PUBLIC, &peer, timeoutMs, nullptr, GapEvent, (void*)index);
    return (rc == 0);
}

bool Bluetooth::Disconnect(int32_t index)
{
    if (index < 0 || index >= s_deviceCount)
        return false;

    uint16_t connHandle = s_devices[index].ConnectionHandle;
    s_devices[index].Connected = false;
    return ble_gap_terminate(connHandle, BLE_ERR_REM_USER_CONN_TERM) == 0;
}

int32_t Bluetooth::FindCharacteristic(int32_t deviceIndex, const char *uuid)
{
    uint16_t connectionHandle = s_devices[deviceIndex].ConnectionHandle;

    for (int32_t i = 0; i < s_characteristicCount; i++)
    {
        if (s_characteristics[i].ConnectionHandle != connectionHandle)
        {
            continue;
        }

        if (strcmp(s_characteristics[i].Uuid, uuid) == 0)
        {
            return i;
        }
    }

    return -1;
}
int32_t Bluetooth::Read(int32_t characteristicHandle, uint8_t *buffer, int32_t bufferLength)
{
    if (characteristicHandle < 0 || characteristicHandle >= s_characteristicCount)
    {
        return -1;
    }

    if (buffer == nullptr || bufferLength <= 0)
    {
        return -1;
    }

    CharacteristicInfo &characteristic = s_characteristics[characteristicHandle];

    s_readBuffer = buffer;
    s_readBufferLength = bufferLength;
    s_readLength = -1;
    s_readComplete = false;

    int result = ble_gattc_read(characteristic.ConnectionHandle, characteristic.ValueHandle, ReadCallback, nullptr);

    if (result != 0)
    {
        return -1;
    }

    uint32_t timeout = 5000;

    while (!s_readComplete && timeout > 0)
    {
        vTaskDelay(pdMS_TO_TICKS(1));
        timeout--;
    }

    if (!s_readComplete)
    {
        return -1;
    }

    return s_readLength;
}

bool Bluetooth::Write(int32_t characteristicHandle, const uint8_t *data, int32_t length)
{
    if (characteristicHandle < 0 || characteristicHandle >= s_characteristicCount)
    {
        return false;
    }

    if (data == nullptr || length <= 0)
    {
        return false;
    }

    CharacteristicInfo &characteristic = s_characteristics[characteristicHandle];

    s_writeComplete = false;
    s_writeSuccess = false;

    int result = ble_gattc_write_flat(
        characteristic.ConnectionHandle,
        characteristic.ValueHandle,
        data,
        length,
        WriteCallback,
        nullptr);

    if (result != 0)
    {
        return false;
    }

    uint32_t timeout = 5000;

    while (!s_writeComplete && timeout > 0)
    {
        vTaskDelay(pdMS_TO_TICKS(1));
        timeout--;
    }

    if (!s_writeComplete)
    {
        return false;
    }

    return s_writeSuccess;
}

bool Bluetooth::StartAdvertising(const char *deviceName)
{
    ble_hs_adv_fields fields{};
    fields.name = (uint8_t *)deviceName;
    fields.name_len = strlen(deviceName);
    fields.name_is_complete = 1;
    ble_gap_adv_set_fields(&fields);
    ble_gap_adv_params params{};
    params.conn_mode = BLE_GAP_CONN_MODE_UND;
    params.disc_mode = BLE_GAP_DISC_MODE_GEN;
    return ble_gap_adv_start(BLE_OWN_ADDR_PUBLIC, nullptr, BLE_HS_FOREVER, &params, GapEvent, nullptr) == 0;
}

bool Bluetooth::StopAdvertising()
{
    return ble_gap_adv_stop() == 0;
}
