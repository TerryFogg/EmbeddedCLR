//
// Copyright (c) .NET Foundation and Contributors
// See LICENSE file in the project root for full license information.
//

#include "NativeIO.h"

#include "WireProtocol_HAL_Interface.h"
#include "WireProtocol_Transport.h"

void WP_ReceiveBytes(uint8_t **ptr, uint32_t *size)
{
    if (*size != 0)
    {
        int bytesRead = WireProtocolIO::Read(*ptr, *size, 250);
        *ptr += bytesRead;
        *size -= bytesRead;
    }
}

uint8_t WP_TransmitMessage(WP_Message *message)
{
    if (WireProtocolIO::Write((const uint8_t *)&message->m_header, sizeof(message->m_header), 250) !=
        sizeof(message->m_header))
    {
        return false;
    }

    if (message->m_header.m_size && message->m_payload)
    {
        if (WireProtocolIO::Write(message->m_payload, message->m_header.m_size, pdMS_TO_TICKS(250)) !=
            message->m_header.m_size)
        {
            return false;
        }
    }

    return true;
}

void WP_Transport_DropClient(void)
{
}

void WP_Transport_Flush(void)
{
}
