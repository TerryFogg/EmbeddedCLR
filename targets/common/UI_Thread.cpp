//
// Copyright (c) .NET Foundation and Contributors
// See LICENSE file in the project root for full license information.
//
#if CONFIG_SUPPORT_GRAPHICSTOUCH

#include "FreeRTOS.h"
#include "task.h"
#include "TouchPanel.h"
#include "UI_Thread.h"

extern TouchPanel g_TouchPanel;
TaskHandle_t g_uiTaskHandle = nullptr;

void UITask(void *arg)
{
    for (;;)
    {
        ulTaskNotifyTake(pdTRUE, portMAX_DELAY);
        g_TouchPanel.PollTouchPoint();
    }
}

void StartUITask()
{
    // UI task pinned to core
    xTaskCreatePinnedToCore(&UITask, "UITask", 4096, NULL, 4, &g_uiTaskHandle, 0);
}
#endif
