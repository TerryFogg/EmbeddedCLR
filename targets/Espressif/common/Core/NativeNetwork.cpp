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
#include "NativeNetwork.h"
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

void NativeSockets::SetReceiveTimeout(int32_t socket, int32_t timeoutMs)
{
    timeval timeout;
    timeout.tv_sec = timeoutMs / 1000;
    timeout.tv_usec = (timeoutMs % 1000) * 1000;
    setsockopt(socket, SOL_SOCKET, SO_RCVTIMEO, &timeout, sizeof(timeout));
}
void NativeSockets::SetSendTimeout(int32_t socket, int32_t timeoutMs)
{
    timeval timeout;
    timeout.tv_sec = timeoutMs / 1000;
    timeout.tv_usec = (timeoutMs % 1000) * 1000;
    setsockopt(socket, SOL_SOCKET, SO_SNDTIMEO, &timeout, sizeof(timeout));
}
bool NativeSockets::IsValidSocket(int32_t socket)
{
    return socket > 0;
}
bool NativeSockets::ResolveHost(const char *host, uint32_t *address)
{
    if (inet_pton(AF_INET, host, address) == 1)
    {
        return true;
    }

    hostent *entry = gethostbyname(host);

    if (entry == nullptr)
    {
        return false;
    }
    memcpy(address, entry->h_addr, entry->h_length);

    return true;
}

int32_t NativeSockets::Create(SocketProtocol protocol)
{
    int32_t type;
    switch (protocol)
    {
        case SocketProtocol::SocketProtocol_Tcp:
            type = SOCK_STREAM;
            break;
        case SocketProtocol::SocketProtocol_Udp:
            type = SOCK_DGRAM;
            break;
        default:
            return -1;
    }
    return socket(AF_INET, type, IPPROTO_IP);
}

bool NativeSockets::Close(int32_t socket)
{
    return close(socket) == 0;
}

bool NativeSockets::Bind(int32_t socket, uint16_t port)
{
    sockaddr_in address;
    memset(&address, 0, sizeof(address));
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_ANY);
    address.sin_port = htons(port);
    int result = bind(socket, reinterpret_cast<sockaddr *>(&address), sizeof(address));
    return result == 0;
}

bool NativeSockets::Connect(int32_t socket, const char *host, uint16_t port, int32_t timeoutMs)
{
    sockaddr_in address;
    memset(&address, 0, sizeof(address));
    address.sin_family = AF_INET;
    address.sin_port = htons(port);
    if (!ResolveHost(host, &address.sin_addr.s_addr))
    {
        return false;
    }
    SetSendTimeout(socket, timeoutMs);
    return connect(socket, (sockaddr *)&address, sizeof(address)) == 0;
}
bool NativeSockets::Listen(int32_t socket, uint16_t port, int32_t maxConnections)
{
    if (!Bind(socket, port))
    {
        return false;
    }
    return listen(socket, maxConnections) == 0;
}

int32_t NativeSockets::Accept(int32_t socket, int32_t timeoutMs)
{
    fd_set readSet;

    FD_ZERO(&readSet);
    FD_SET(socket, &readSet);

    timeval timeout;

    timeout.tv_sec = timeoutMs / 1000;
    timeout.tv_usec = (timeoutMs % 1000) * 1000;

    int ready = select(socket + 1, &readSet, nullptr, nullptr, &timeout);

    if (ready <= 0)
    {
        return -1;
    }

    sockaddr_in clientAddress;
    socklen_t clientLength = sizeof(clientAddress);

    return accept(socket, reinterpret_cast<sockaddr *>(&clientAddress), &clientLength);
}

bool NativeSockets::IsConnected(int32_t socket)
{
    if (!IsValidSocket(socket))
    {
        return false;
    }
    // Remote peek to check if still connected
    char value;
    int result = recv(socket, &value, 1, MSG_PEEK | MSG_DONTWAIT);
    if (result == 0)
    {
        return false;
    }
    if (result < 0)
    {
        if ((errno == EWOULDBLOCK) || (errno == EAGAIN))
        {
            return true;
        }
        return false;
    }
    return true;
}

int32_t NativeSockets::Send(int32_t socket, const uint8_t *data, int32_t offset, int32_t length)
{
    return send(socket, data + offset, length, 0);
}

int32_t NativeSockets::Receive(int32_t socket, uint8_t *buffer, int32_t offset, int32_t length, int32_t timeoutMs)
{
    SetReceiveTimeout(socket, timeoutMs);
    return recv(socket, buffer + offset, length, 0);
}

int32_t NativeSockets::SendTo(
    int32_t socket,
    const char *host,
    uint16_t port,
    const uint8_t *data,
    int32_t offset,
    int32_t length)
{
    sockaddr_in address;
    memset(&address, 0, sizeof(address));
    address.sin_family = AF_INET;
    address.sin_port = htons(port);
    if (!ResolveHost(host, &address.sin_addr.s_addr))
    {
        return false;
    }
    return sendto(socket, data + offset, length, 0, (sockaddr *)&address, sizeof(address));
}

int32_t NativeSockets::ReceiveFrom(
    int32_t socket,
    uint8_t *buffer,
    int32_t offset,
    int32_t length,
    int32_t timeoutMs,
    uint8_t *remoteAddress,
    uint8_t *remotePort)
{
    SetReceiveTimeout(socket, timeoutMs);
    sockaddr_in sender;
    socklen_t senderLength = sizeof(sender);
    int32_t received = recvfrom(socket, buffer + offset, length, 0, (sockaddr *)&sender, &senderLength);
    if (received <= 0)
    {
        return received;
    }
    uint32_t address = ntohl(sender.sin_addr.s_addr);
    remoteAddress[0] = (address >> 24) & 0xFF;
    remoteAddress[1] = (address >> 16) & 0xFF;
    remoteAddress[2] = (address >> 8) & 0xFF;
    remoteAddress[3] = address & 0xFF;
    uint16_t port = ntohs(sender.sin_port);
    remotePort[0] = (port >> 8) & 0xFF;
    remotePort[1] = port & 0xFF;
    return received;
}
