//
// Copyright (c) .NET Foundation and Contributors
// See LICENSE file in the project root for full license information.
//
#if(CONFIG_SUPPORT_GRAPHICSTOUCH)
 #include "TouchDevice.h"
 #include "TouchInterface.h"
 #include "TouchPanel.h"
#endif

#include "NativeIO.h"
#include "WireProtocol_HAL_Interface.h"
#include "board.h"
#include "nanoHAL_v2.h"

#if (CONFIG_SUPPORT_GRAPHICS)
#include "Display.h"
#include "DisplayInterface.h"
#include "GraphicsMemoryHeap.h"
#include "Graphics.h"

extern GraphicsMemoryHeap g_GraphicsMemoryHeap;
extern DisplayInterface g_DisplayInterface;
extern DisplayDriver g_DisplayDriver;
extern TouchPanel g_TouchPanel;
extern TouchDevice g_TouchDevice;
#endif

uint32_t GetConfiguredIPAddress();

void InitializeWireProtocol();
void InitializeADC();
void InitializeGpio();
void InitializeI2C();
void InitializePWM();
void InitializeSpi();
void InitializeGraphics();
void InitializeLcdTouchPanel();

void InitializeBoard()
{

#ifdef PSRAM
    // Enable XIP ( execute in place)
    // Forums](https://forums.raspberrypi.com/viewtopic.php?t=375109)
    gpio_set_function(47, GPIO_FUNC_XIP_CS1); // Set GPIO47 as CS for PSRAM
    xip_ctrl_hw->ctrl |= XIP_CTRL_WRITABLE_M1_BITS;
#endif

#ifdef OVERCLOCK
// Future up to 700Mhz? for RP2350
// https://forums.raspberrypi.com/viewtopic.php?t=375975&start=25
#endif

    InitializeGpio();
    InitializeADC();
    InitializeI2C();
    InitializePWM();
    InitializeSpi();
    InitializeWireProtocol();

    InitializeGraphics();
    InitializeLcdTouchPanel();

    //  GetConfiguredIPAddress();
    return;
}
void InitializeGpio()
{
//    GpioIO::Initialize();
//    GpioIO::InitializePin(GPIO28, GpioPinMode_Input, GpioBias_NoBias);

    return;
}

bool WaitForDebug()
{
    return true;
//    return !GpioIO::ReadLevel(PinNameValue::GPIO35);
}

void InitializeADC()
{
    // ESP32-P4 has 2 ADC units and multiple analog-capable pins, but the GPIO-to-channel mapping comes from the chip
//    AdcIO::Initialize();
//    AdcIO::AddChannel(ADC_CHANNEL_0); // GPIO2
    return;
}
void InitializeI2C()
{
    // Internal Touch / Codec / ADC_PA
    //I2cIO::Initialize(INTERNAL_SHARED_I2C_MASTER_BUS, GPIO7, GPIO8);

    //// Accessible on external jumper J8, back panel 40 pin connector
    //I2cIO::Initialize(i2c_port_t::I2C_NUM_0, GPIO21, GPIO22);
    return;
}
void InitializePWM()
{
    //PwmIO::Initialize(1000);
    return;
}
void InitializeSpi()
{
    //SpiIO::Initialize(spi_host_device_t::SPI1_HOST, GPIO30, GPIO31, GPIO32);
    //SpiIO::AttachDevice(spi_host_device_t::SPI1_HOST, GPIO32);
    return;
}
void InitializeWireProtocol()
{
    SerialIO::Initialize(
        UART_NUM_0,
        GPIO37,
        GPIO38,
        115200,
        UART_DATA_8_BITS,
        UART_PARITY_DISABLE,
        UART_STOP_BITS_1,
        UART_HW_FLOWCTRL_DISABLE);
    return;
}

#if (CONFIG_SUPPORT_GRAPHICS)
void InitializeGraphics()
{
    g_GraphicsMemoryHeap.Initialize(6000000);
    g_DisplayInterface.Initialize();
    g_DisplayDriver.Initialize();
    return;
}
#endif

#if (CONFIG_SUPPORT_GRAPHICSTOUCH)
void InitializeLcdTouchPanel()
{
    g_TouchDevice.Initialize();
    // Touch panel enable/initialized by C# call and after the event system is initialized
    return;
}
#endif


//uint64_t ReadMicrosecondCounter()
//{
//    // The RP2040/RP2350 has a dedicated hardware timer peripheral that starts counting from zero at boot.
//    // This timer is clocked by the reference clock(clk_ref), typically running at 1 MHz giving 1 µs resolution
//    return time_us_64();
//}
