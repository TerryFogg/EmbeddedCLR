//
// Copyright (c) .NET Foundation and Contributors
// See LICENSE file in the project root for full license information.
//

#include <esp32_idf.h>
#include "driver/usb_serial_jtag.h"

#include "NativeIO.h"

static bool WP_Port_Initialised = false;
#define USB_JTAG_BUFFER_SIZE (sizeof(WP_Packet) + WP_PACKET_SIZE)

bool WireProtocolIO::Initialize()
{
    usb_serial_jtag_driver_config_t usb_serial_jtag_config = {
        .tx_buffer_size = USB_JTAG_BUFFER_SIZE,
        .rx_buffer_size = USB_JTAG_BUFFER_SIZE,
    };

    if (usb_serial_jtag_driver_install(&usb_serial_jtag_config) != ESP_OK)
    {
        return false;
    }

    // Delay for a while to allow the host to recognize the device and enumerate it
    vTaskDelay(pdMS_TO_TICKS(100));

    if (usb_serial_jtag_is_connected())
    {
        WP_Port_Initialised = true;
    }
    else
    {
        usb_serial_jtag_driver_uninstall();
        return false;
    }

    return true;
}

int WireProtocolIO::Write(const uint8_t *data, size_t dataSize, uint32_t waitMs)
{
    ASSERT(data);
    ASSERT(dataSize >= 1);

    const TickType_t startTicks = xTaskGetTickCount();

    size_t writtenTotalSize = 0;

    do
    {
        size_t sizeToWrite = dataSize;

        // Make sure no bigger then buffer size, otherwise the write will fail. The rest of the data will be sent in the
        // next loop.
        if (sizeToWrite > USB_JTAG_BUFFER_SIZE)
        {
            sizeToWrite = USB_JTAG_BUFFER_SIZE;
        }

        const size_t writtenSize = usb_serial_jtag_write_bytes(data, sizeToWrite, pdMS_TO_TICKS(250));
        ASSERT(writtenSize <= dataSize);

        data += writtenSize;
        dataSize -= writtenSize;
        writtenTotalSize += writtenSize;

        if (dataSize == 0)
        {
            break;
        }
    } while (xTaskGetTickCount() - startTicks < pdMS_TO_TICKS(250));

    // Flush to ensure data is sent in a timely manner
    // usb_serial_jtag_wait_tx_done(pdMS_TO_TICKS(250));

    return writtenTotalSize;
}

int WireProtocolIO::Read(uint8_t *data, size_t dataSize, uint32_t waitMs)
{
    ASSERT(data);
    ASSERT(dataSize >= 1);

    const TickType_t startTicks = xTaskGetTickCount();

    size_t readTotalSize = 0;
    do
    {
        const size_t readSize = usb_serial_jtag_read_bytes(data, dataSize, pdMS_TO_TICKS(250));
        ASSERT(readSize <= dataSize);

        data += readSize;
        dataSize -= readSize;
        readTotalSize += readSize;

        if (dataSize == 0)
        {
            break;
        }
    } while (xTaskGetTickCount() - startTicks < pdMS_TO_TICKS(250));

    return readTotalSize;
}
