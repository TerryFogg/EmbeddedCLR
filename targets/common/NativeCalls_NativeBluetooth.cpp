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

#include "NativeBluetooth.h"
#include "NativeCalls.h"

// Callback for Bluetooth events
void Bluetooth_Discovery_Event(int index)
{
    uint8_t subCategory=0;
    uint16_t data1 = index;
    uint32_t data2=0;
    PostManagedEvent(EVENT_BLUETOOTH, subCategory, data1, data2);
}

HRESULT Library_NativeCalls_NativeBluetooth::Enable___STATIC__BOOLEAN(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This());
        bool result = Bluetooth::Enable();
        stack.SetResult_Boolean(result);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::Disable___STATIC__BOOLEAN(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This());
        bool result = Bluetooth::Disable();
        stack.SetResult_Boolean(result);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::StartScan___STATIC__BOOLEAN(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        bool result = Bluetooth::StartScan();
        stack.SetResult_Boolean(result);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::StopScan___STATIC__BOOLEAN(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        bool result = Bluetooth::StopScan();
        stack.SetResult_Boolean(result);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::DeviceCount___STATIC__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        int count = Bluetooth::DeviceCount();
        stack.SetResult_I4(count);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::GetDeviceAddress___STATIC__I4__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        int32_t index = stack.Arg0().NumericByRef().s4;
        const char *address = Bluetooth::GetDeviceAddress(index);
        NANOCLR_CHECK_HRESULT(
            CLR_RT_HeapBlock_String::CreateInstance(stack.PushValueAndClear(), (address != nullptr) ? address : ""));
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::GetDeviceName___STATIC__I4__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        int32_t index = stack.Arg0().NumericByRef().s4;
        LPCSTR name = Bluetooth::GetDeviceName(index);
        NANOCLR_CHECK_HRESULT(
            CLR_RT_HeapBlock_String::CreateInstance(stack.PushValueAndClear(), (name != nullptr) ? name : ""));
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::GetDeviceRssi___STATIC__I4__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        int32_t index = stack.Arg0().NumericByRef().s4;
        int32_t rssi = Bluetooth::GetDeviceRssi(index);
        stack.SetResult_I4(rssi);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::Connect___STATIC__I4__STRING__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        int32_t index = stack.Arg0().NumericByRef().s4;
        int32_t timeoutMs = stack.Arg1().NumericByRef().s4;
        bool result = Bluetooth::Connect(index, timeoutMs);
        stack.SetResult_Boolean(result);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::Disconnect___STATIC__BOOLEAN__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        int32_t index = stack.Arg0().NumericByRef().s4;
        stack.SetResult_Boolean(Bluetooth::Disconnect(index));
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::FindCharacteristic___STATIC__I4__I4__STRING(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();

    NANOCLR_SET_AND_LEAVE(stack.NotImplementedStub());

    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::Read___STATIC__I4__I4__SZARRAY_U1__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        //     public static extern int Read(int characteristicHandle, byte[] buffer, int bufferLength);

        FAULT_ON_NULL(stack.This());
        CLR_INT32 characteristicHandle = stack.Arg0().NumericByRef().s4;
        CLR_RT_HeapBlock_Array *bufferArray = stack.Arg2().DereferenceArray();
        uint8_t *buffer = (uint8_t *)bufferArray->GetFirstElement();
        CLR_INT32 bufferLength = stack.Arg1().NumericByRef().s4;

     //   uint32_t bufferLengthByElements = bufferArray->m_numOfElements;

        int32_t bytesRead = Bluetooth::Read(characteristicHandle, buffer, bufferLength);
        stack.SetResult_I4(bytesRead);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::Write___STATIC__BOOLEAN__I4__SZARRAY_U1__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();
    {
        FAULT_ON_NULL(stack.This())
        int32_t characteristicUuid = stack.Arg0().NumericByRef().s4;
        CLR_RT_HeapBlock_Array *bufferArray = stack.Arg2().DereferenceArray();
        if (bufferArray == nullptr)
        {
            stack.SetResult_Boolean(false);
            NANOCLR_SET_AND_LEAVE(S_OK);
        }
        uint8_t *buffer = (uint8_t *)bufferArray->GetFirstElement();
        int32_t length = bufferArray->m_numOfElements;
        bool result = Bluetooth::Write( characteristicUuid, buffer, length);
        stack.SetResult_Boolean(result);
    }
    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::Subscribe___STATIC__BOOLEAN__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();

    NANOCLR_SET_AND_LEAVE(stack.NotImplementedStub());

    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::Unsubscribe___STATIC__BOOLEAN__I4(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();

    NANOCLR_SET_AND_LEAVE(stack.NotImplementedStub());

    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::StartAdvertising___STATIC__BOOLEAN__STRING(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();

    NANOCLR_SET_AND_LEAVE(stack.NotImplementedStub());

    NANOCLR_NOCLEANUP();
}

HRESULT Library_NativeCalls_NativeBluetooth::StopAdvertising___STATIC__BOOLEAN(CLR_RT_StackFrame &stack)
{
    NANOCLR_HEADER();

    NANOCLR_SET_AND_LEAVE(stack.NotImplementedStub());

    NANOCLR_NOCLEANUP();
}
