//
// Copyright (c) .NET Foundation and Contributors
//

#include <stdbool.h>
#include "pico/stdlib.h"

#include "FreeRTOS.h"
#include "task.h"
#include "board.h"

#include <nanoCLR_Application.h>
#include <WireProtocol_ReceiverThread.h>

#include "UI_Thread.h"

extern void CLRStartupThread(void const *argument);
extern void StartUITask(void);

void InitializeBoard(void);
static void receiver_task(void *pvParameter);
static void main_task(void *pvParameter);

int main(void)
{
    UBaseType_t taskPriority = 5;
    InitializeBoard();

    bool waitForDebugger = WaitForDebug();

    //
    // UI task
    // This task can set its own affinity internally,
    // or be configured from StartUITask().
    //
    StartUITask();

    //
    // Receiver task
    //
    xTaskCreate(receiver_task, "ReceiverThread", 8192 / sizeof(StackType_t), NULL, taskPriority, NULL);

    //
    // CLR task
    //
    xTaskCreate(main_task, "CLR", 8192 / sizeof(StackType_t), &waitForDebugger, taskPriority, NULL);

    vTaskStartScheduler();

    while (true)
    {
        tight_loop_contents();
    }
}

static void main_task(void *pvParameter)
{
    bool requestWaitForDebugger = *(bool *)pvParameter;

    CLR_SETTINGS clrSettings = {
        .EnterDebuggerLoopAfterExit = true,
        .MaxContextSwitches = 50,
        .RevertToBooterOnFault = false,
        .WaitForDebugger = requestWaitForDebugger};

    CLRStartupThread(&clrSettings);

    vTaskDelete(NULL);
}

static void receiver_task(void *pvParameter)
{
    (void)pvParameter;

    ReceiverThread(0);

    vTaskDelete(NULL);
}
