#pragma once
//
// Copyright (c) .NET Foundation and Contributors
// See LICENSE file in the project root for full license information.
//
#include <stddef.h>
#include <stdint.h>
#include "board.h"
#include "NativeCalls.h"

void Bluetooth_Discovery_Event(int index);

class Bluetooth
{
  private:
  public:
    struct DeviceInfo
    {
        char Address[6];
        char Name[32];
        int8_t Rssi;

        uint16_t ConnectionHandle;
        bool Connected;
    };
    struct CharacteristicInfo
    {
        uint16_t ConnectionHandle;
        uint16_t ValueHandle;
        char Uuid[40];
    };

    // Adapter
    static bool Enable();
    static bool Disable();
    static BluetoothState GetState();

    // Discovery
    static bool StartScan();
    static bool StopScan();

    static int32_t DeviceCount();
    static const char *GetDeviceAddress(int32_t index);
    static const char *GetDeviceName(int32_t index);
    static int32_t GetDeviceRssi(int32_t index);

    // Connections
    static bool Connect(int index, int32_t timeoutMs);
    static bool Disconnect(int32_t index);

    // GATT
    static int32_t FindCharacteristic(int32_t deviceHandle, const char *uuid);
    static int32_t Read(int32_t characteristicHandle, uint8_t *buffer, int32_t bufferLength);
    static bool Write(int32_t characteristicHandle, const uint8_t *data, int32_t length);

    // Notifications
    static bool Subscribe(int32_t characteristicHandle);
    static bool Unsubscribe(int32_t characteristicHandle);

    // Peripheral
    static bool StartAdvertising(const char *deviceName);
    static bool StopAdvertising();
};
