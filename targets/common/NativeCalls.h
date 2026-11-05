//-----------------------------------------------------------------------------
//
//                   ** WARNING! **
//    This file was generated automatically by a tool.
//    Re-running the tool will overwrite this file.
//    You should copy this file to a custom location
//    before adding any customization in the copy to
//    prevent loss of your changes when the tool is
//    re-run.
//
//-----------------------------------------------------------------------------

#ifndef NATIVECALLS_H
#define NATIVECALLS_H

#include <nanoCLR_Interop.h>
#include <nanoCLR_Runtime.h>
#include <nanoPackStruct.h>
#include <corlib_native.h>

typedef enum __nfpack BluetoothState
{
    BluetoothState_Starting = 0,
    BluetoothState_Disabled = 1,
    BluetoothState_Enabled = 2,
    BluetoothState_Ready = 3,
    BluetoothState_Scanning = 4,
    BluetoothState_Connected = 5,
} BluetoothState;

typedef enum __nfpack BusSpeed
{
    BusSpeed_Standard = 0,
    BusSpeed_Fast = 1,
    BusSpeed_FastPlus = 2,
} BusSpeed;

typedef enum __nfpack FileAccess
{
    FileAccess_Read = 0,
    FileAccess_Write = 1,
    FileAccess_ReadWrite = 2,
} FileAccess;

typedef enum __nfpack FileAttributes
{
    FileAttributes_None = 0,
    FileAttributes_ReadOnly = 1,
    FileAttributes_Hidden = 2,
    FileAttributes_System = 4,
    FileAttributes_Directory = 16,
    FileAttributes_Archive = 32,
} FileAttributes;

typedef enum __nfpack FileMode
{
    FileMode_CreateNew = 0,
    FileMode_Create = 1,
    FileMode_Open = 2,
    FileMode_OpenOrCreate = 3,
    FileMode_Truncate = 4,
    FileMode_Append = 5,
} FileMode;

typedef enum __nfpack FileSeekOrigin
{
    FileSeekOrigin_Begin = 0,
    FileSeekOrigin_Current = 1,
    FileSeekOrigin_End = 2,
} FileSeekOrigin;

typedef enum __nfpack GpioBias
{
    GpioBias_NoBias = 0,
    GpioBias_PullUp = 1,
    GpioBias_PullDown = 2,
} GpioBias;

typedef enum __nfpack GpioInterruptMode
{
    GpioInterruptMode_EdgeLow = 0,
    GpioInterruptMode_EdgeHigh = 1,
    GpioInterruptMode_EdgeBoth = 2,
} GpioInterruptMode;

typedef enum __nfpack GpioPinLevel
{
    GpioPinLevel_Low = 0,
    GpioPinLevel_High = 1,
} GpioPinLevel;

typedef enum __nfpack GpioPinMode
{
    GpioPinMode_None = 0,
    GpioPinMode_Input = 1,
    GpioPinMode_Output = 2,
    GpioPinMode_OutputOpenDrain = 3,
} GpioPinMode;

typedef enum __nfpack NativeWifi_WiFiEventType
{
    NativeWifi_WiFiEventType_WifiConnected = 1,
    NativeWifi_WiFiEventType_WifiDisconnected = 2,
} NativeWifi_WiFiEventType;

typedef enum __nfpack NetworkEventType
{
    NetworkEventType_SocketDataAvailable = 1,
    NetworkEventType_SocketDisconnected = 2,
    NetworkEventType_SocketError = 3,
    NetworkEventType_UdpDatagramReceived = 4,
    NetworkEventType_UdpError = 5,
} NetworkEventType;

typedef enum __nfpack NetworkState
{
    NetworkState_Disabled = 0,
    NetworkState_Disconnected = 1,
    NetworkState_Connecting = 2,
    NetworkState_Connected = 3,
} NetworkState;

typedef enum __nfpack PinCapabilities
{
    PinCapabilities_DigitalInput = 1,
    PinCapabilities_DigitalOutput = 2,
    PinCapabilities_Interrupt = 4,
    PinCapabilities_Adc = 8,
    PinCapabilities_Dac = 16,
    PinCapabilities_Pwm = 32,
    PinCapabilities_I2C = 64,
    PinCapabilities_Spi = 128,
    PinCapabilities_I2S = 256,
    PinCapabilities_Uart = 512,
    PinCapabilities_Can = 1024,
    PinCapabilities_Usb = 2048,
    PinCapabilities_Touch = 4096,
    PinCapabilities_PullUp = 8192,
    PinCapabilities_PullDown = 16384,
    PinCapabilities_OpenDrain = 32768,
    PinCapabilities_Rtc = 65536,
    PinCapabilities_Wakeup = 131072,
    PinCapabilities_Reserved = 262144,
    PinCapabilities_McPwm = 524288,
} PinCapabilities;

typedef enum __nfpack SocketProtocol
{
    SocketProtocol_Tcp = 0,
    SocketProtocol_Udp = 1,
} SocketProtocol;

typedef enum __nfpack WifiAuthMode
{
    WifiAuthMode_Open = 0,
    WifiAuthMode_Wep = 1,
    WifiAuthMode_Wpa = 2,
    WifiAuthMode_Wpa2 = 3,
    WifiAuthMode_Wpa3 = 4,
    WifiAuthMode_Wpa2Wpa3 = 5,
} WifiAuthMode;

typedef enum __nfpack WifiCipherType
{
    WifiCipherType_None = 0,
    WifiCipherType_Wep40 = 1,
    WifiCipherType_Wep104 = 2,
    WifiCipherType_Tkip = 3,
    WifiCipherType_Ccmp = 4,
    WifiCipherType_TkipCcmp = 5,
    WifiCipherType_AesCmac128 = 6,
} WifiCipherType;

struct Library_NativeCalls_NativeAdc
{
    NANOCLR_NATIVE_DECLARE(Read___STATIC__I4__I4);

    //--//
};

struct Library_NativeCalls_NativeBluetooth
{
    NANOCLR_NATIVE_DECLARE(Enable___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(Disable___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(StartScan___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(StopScan___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(DeviceCount___STATIC__I4);
    NANOCLR_NATIVE_DECLARE(GetDeviceAddress___STATIC__I4__I4);
    NANOCLR_NATIVE_DECLARE(GetDeviceName___STATIC__I4__I4);
    NANOCLR_NATIVE_DECLARE(GetDeviceRssi___STATIC__I4__I4);
    NANOCLR_NATIVE_DECLARE(Connect___STATIC__I4__STRING__I4);
    NANOCLR_NATIVE_DECLARE(Disconnect___STATIC__BOOLEAN__I4);
    NANOCLR_NATIVE_DECLARE(FindCharacteristic___STATIC__I4__I4__STRING);
    NANOCLR_NATIVE_DECLARE(Read___STATIC__I4__I4__SZARRAY_U1__I4);
    NANOCLR_NATIVE_DECLARE(Write___STATIC__BOOLEAN__I4__SZARRAY_U1__I4);
    NANOCLR_NATIVE_DECLARE(Subscribe___STATIC__BOOLEAN__I4);
    NANOCLR_NATIVE_DECLARE(Unsubscribe___STATIC__BOOLEAN__I4);
    NANOCLR_NATIVE_DECLARE(StartAdvertising___STATIC__BOOLEAN__STRING);
    NANOCLR_NATIVE_DECLARE(StopAdvertising___STATIC__BOOLEAN);

    //--//
};

struct Library_NativeCalls_NativeDac
{
    NANOCLR_NATIVE_DECLARE(Write___STATIC__VOID__I4__I4);

    //--//
};

struct Library_NativeCalls_NativeDns
{
    NANOCLR_NATIVE_DECLARE(ResolveHost___STATIC__I4__STRING);

    //--//
};

struct Library_NativeCalls_NativeFileSystem
{
    NANOCLR_NATIVE_DECLARE(FileOpen___STATIC__I4__STRING__EmbeddedCLRIOFileMode__EmbeddedCLRIOFileAccess);
    NANOCLR_NATIVE_DECLARE(FileClose___STATIC__BOOLEAN__I4);
    NANOCLR_NATIVE_DECLARE(FileFlush___STATIC__BOOLEAN__I4);
    NANOCLR_NATIVE_DECLARE(FileCreate___STATIC__BOOLEAN__STRING);
    NANOCLR_NATIVE_DECLARE(FileDelete___STATIC__BOOLEAN__STRING);
    NANOCLR_NATIVE_DECLARE(FileExists___STATIC__BOOLEAN__STRING);
    NANOCLR_NATIVE_DECLARE(FileCount___STATIC__I4__STRING);
    NANOCLR_NATIVE_DECLARE(FileMove___STATIC__BOOLEAN__STRING__STRING);
    NANOCLR_NATIVE_DECLARE(FileRename___STATIC__BOOLEAN__STRING__STRING);
    NANOCLR_NATIVE_DECLARE(FileCopy___STATIC__BOOLEAN__STRING__STRING__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(FileSetLength___STATIC__BOOLEAN__I4__I4);
    NANOCLR_NATIVE_DECLARE(FileGetLength___STATIC__I4__I4);
    NANOCLR_NATIVE_DECLARE(FileGetLength___STATIC__I4__STRING);
    NANOCLR_NATIVE_DECLARE(FileGetPosition___STATIC__I4__I4);
    NANOCLR_NATIVE_DECLARE(FileRead___STATIC__I4__I4__SZARRAY_U1__I4__I4);
    NANOCLR_NATIVE_DECLARE(FileWrite___STATIC__I4__I4__SZARRAY_U1__I4__I4);
    NANOCLR_NATIVE_DECLARE(FileSeek___STATIC__I4__I4__I4__EmbeddedCLRIOFileSeekOrigin);
    NANOCLR_NATIVE_DECLARE(FileGetLastWriteTime___STATIC__I8__STRING);
    NANOCLR_NATIVE_DECLARE(FileGetAttributes___STATIC__I4__STRING);
    NANOCLR_NATIVE_DECLARE(FileSetAttributes___STATIC__BOOLEAN__STRING__I4);
    NANOCLR_NATIVE_DECLARE(DirectoryCreate___STATIC__BOOLEAN__STRING);
    NANOCLR_NATIVE_DECLARE(DirectoryDelete___STATIC__BOOLEAN__STRING__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(DirectoryExists___STATIC__BOOLEAN__STRING);
    NANOCLR_NATIVE_DECLARE(DirectoryMove___STATIC__BOOLEAN__STRING__STRING);
    NANOCLR_NATIVE_DECLARE(DirectoryGetFileName___STATIC__STRING__STRING__I4);
    NANOCLR_NATIVE_DECLARE(DirectoryCount___STATIC__I4__STRING);
    NANOCLR_NATIVE_DECLARE(DirectoryGetName___STATIC__STRING__STRING__I4);
    NANOCLR_NATIVE_DECLARE(DriveTotalSize___STATIC__I8__STRING);
    NANOCLR_NATIVE_DECLARE(DriveFreeSpace___STATIC__I8__STRING);

    //--//
};

struct Library_NativeCalls_NativeGpio
{
    NANOCLR_NATIVE_DECLARE(ConfigurePin___STATIC__VOID__I4__GpioPinMode__GpioBias);
    NANOCLR_NATIVE_DECLARE(Read___STATIC__GpioPinLevel__I4);
    NANOCLR_NATIVE_DECLARE(Write___STATIC__VOID__I4__GpioPinLevel);
    NANOCLR_NATIVE_DECLARE(AddInterrupt___STATIC__VOID__I4__GpioInterruptMode);
    NANOCLR_NATIVE_DECLARE(EnableInterrupt___STATIC__VOID__I4);
    NANOCLR_NATIVE_DECLARE(DisableInterrupt___STATIC__VOID__I4);
    NANOCLR_NATIVE_DECLARE(RemoveInterrupt___STATIC__VOID__I4);

    //--//
};

struct Library_NativeCalls_NativeI2C
{
    NANOCLR_NATIVE_DECLARE(Probe___STATIC__BOOLEAN__I4__U2__I4);
    NANOCLR_NATIVE_DECLARE(Open___STATIC__BOOLEAN__I4__I4__I4);
    NANOCLR_NATIVE_DECLARE(AddSlaveDevice___STATIC__BOOLEAN__I4__BusSpeed__U2);
    NANOCLR_NATIVE_DECLARE(Write___STATIC__BOOLEAN__U2__SZARRAY_U1__I4);
    NANOCLR_NATIVE_DECLARE(Read___STATIC__BOOLEAN__U2__SZARRAY_U1__I4);
    NANOCLR_NATIVE_DECLARE(WriteRead___STATIC__BOOLEAN__U2__SZARRAY_U1__I4__SZARRAY_U1__I4);

    //--//
};

struct Library_NativeCalls_NativePwm
{
    NANOCLR_NATIVE_DECLARE(Initialize___STATIC__VOID__I4);
    NANOCLR_NATIVE_DECLARE(ConfigurePin___STATIC__VOID__I4__I4__I4);
    NANOCLR_NATIVE_DECLARE(SetDutyCycle___STATIC__VOID__I4__I4);
    NANOCLR_NATIVE_DECLARE(SetFrequency___STATIC__VOID__I4__I4);
    NANOCLR_NATIVE_DECLARE(Start___STATIC__VOID__I4__I4);
    NANOCLR_NATIVE_DECLARE(Stop___STATIC__VOID__I4__BOOLEAN);

    //--//
};

struct Library_NativeCalls_NativeSocket
{
    NANOCLR_NATIVE_DECLARE(Create___STATIC__I4__SocketProtocol);
    NANOCLR_NATIVE_DECLARE(Bind___STATIC__BOOLEAN__I4__U2);
    NANOCLR_NATIVE_DECLARE(Connect___STATIC__BOOLEAN__I4__STRING__U2__I4);
    NANOCLR_NATIVE_DECLARE(Listen___STATIC__BOOLEAN__I4__U2__I4);
    NANOCLR_NATIVE_DECLARE(Accept___STATIC__I4__I4__I4);
    NANOCLR_NATIVE_DECLARE(Send___STATIC__I4__I4__SZARRAY_U1__I4__I4);
    NANOCLR_NATIVE_DECLARE(SendTo___STATIC__I4__I4__STRING__U2__SZARRAY_U1__I4__I4);
    NANOCLR_NATIVE_DECLARE(Receive___STATIC__I4__I4__SZARRAY_U1__I4__I4__I4);
    NANOCLR_NATIVE_DECLARE(ReceiveFrom___STATIC__I4__I4__SZARRAY_U1__I4__I4__I4__SZARRAY_U1__SZARRAY_U1);
    NANOCLR_NATIVE_DECLARE(IsConnected___STATIC__BOOLEAN__I4);
    NANOCLR_NATIVE_DECLARE(Close___STATIC__BOOLEAN__I4);

    //--//
};

struct Library_NativeCalls_NativeTouch
{
    NANOCLR_NATIVE_DECLARE(Read___STATIC__I4__I4);

    //--//
};

struct Library_NativeCalls_NativeWifi
{
    NANOCLR_NATIVE_DECLARE(Initialize___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(IsAvailable___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(Connect___STATIC__BOOLEAN__STRING__STRING__I4);
    NANOCLR_NATIVE_DECLARE(Disconnect___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(IsConnected___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(Enable___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(Disable___STATIC__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(GetScanResults___STATIC__SZARRAY_U1);
    NANOCLR_NATIVE_DECLARE(GetRSSI___STATIC__I4__I4);

    //--//
};

extern const CLR_RT_NativeAssemblyData g_CLR_AssemblyNative_NativeCalls;

#endif // NATIVECALLS_H
