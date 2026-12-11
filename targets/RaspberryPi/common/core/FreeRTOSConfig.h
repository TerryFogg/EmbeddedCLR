#pragma once

#include <stdint.h>



/* --------------------------------------------------------
 * RP2350 ARM NTZ required settings
 * -------------------------------------------------------- */

#define configENABLE_MPU               0
#define configENABLE_TRUSTZONE         0
#define configRUN_FREERTOS_SECURE_ONLY 1
#define configENABLE_FPU               1

/* Required by RP2350 ARM NTZ port */
#define configMAX_SYSCALL_INTERRUPT_PRIORITY 16

/* --------------------------------------------------------
 * SMP Configuration
 * -------------------------------------------------------- */

#define configNUMBER_OF_CORES 2

/* --------------------------------------------------------
 * Scheduler
 * -------------------------------------------------------- */

#define configUSE_PREEMPTION                    1
#define configUSE_TIME_SLICING                  1
#define configUSE_16_BIT_TICKS                  0
#define configUSE_PORT_OPTIMISED_TASK_SELECTION 0
#define configUSE_PASSIVE_IDLE_HOOK             0

#define configTICK_RATE_HZ       1000
#define configMAX_PRIORITIES     16
#define configMINIMAL_STACK_SIZE 512

/* --------------------------------------------------------
 * Memory
 * -------------------------------------------------------- */

#define configSUPPORT_STATIC_ALLOCATION  0
#define configSUPPORT_DYNAMIC_ALLOCATION 1

#define configTOTAL_HEAP_SIZE (128 * 1024)

/* --------------------------------------------------------
 * Synchronisation
 * -------------------------------------------------------- */

#define configUSE_MUTEXES             1
#define configUSE_RECURSIVE_MUTEXES   1
#define configUSE_COUNTING_SEMAPHORES 1
#define configUSE_TASK_NOTIFICATIONS  1

/* --------------------------------------------------------
 * Hooks
 * -------------------------------------------------------- */

#define configUSE_IDLE_HOOK            0
#define configUSE_TICK_HOOK            0
#define configCHECK_FOR_STACK_OVERFLOW 2

/* --------------------------------------------------------
 * Software Timers
 * -------------------------------------------------------- */

#define configUSE_TIMERS             1
#define configTIMER_TASK_PRIORITY    2
#define configTIMER_QUEUE_LENGTH     10
#define configTIMER_TASK_STACK_DEPTH 1024

/* --------------------------------------------------------
 * Runtime Stats
 * -------------------------------------------------------- */

#define configGENERATE_RUN_TIME_STATS 0

/* --------------------------------------------------------
 * API Inclusion
 * -------------------------------------------------------- */

#define INCLUDE_vTaskPrioritySet          1
#define INCLUDE_uxTaskPriorityGet         1
#define INCLUDE_vTaskDelete               1
#define INCLUDE_vTaskSuspend              1
#define INCLUDE_xResumeFromISR            1
#define INCLUDE_vTaskDelay                1
#define INCLUDE_xTaskDelayUntil           1
#define INCLUDE_xTaskGetCurrentTaskHandle 1
#define INCLUDE_xTaskGetSchedulerState    1



/* --------------------------------------------------------
 * RP2350 ARM NTZ required settings
 * -------------------------------------------------------- */

#define configENABLE_MPU               0
#define configENABLE_TRUSTZONE         0
#define configRUN_FREERTOS_SECURE_ONLY 1
#define configENABLE_FPU               1

/* Required by RP2350 ARM NTZ port */
#define configMAX_SYSCALL_INTERRUPT_PRIORITY 16

/* --------------------------------------------------------
 * SMP Configuration
 * -------------------------------------------------------- */

#define configNUMBER_OF_CORES 2

/* --------------------------------------------------------
 * Scheduler
 * -------------------------------------------------------- */

#define configUSE_PREEMPTION                    1
#define configUSE_TIME_SLICING                  1
#define configUSE_16_BIT_TICKS                  0
#define configUSE_PORT_OPTIMISED_TASK_SELECTION 0

#define configTICK_RATE_HZ       1000
#define configMAX_PRIORITIES     16
#define configMINIMAL_STACK_SIZE 512

/* --------------------------------------------------------
 * Memory
 * -------------------------------------------------------- */

#define configSUPPORT_STATIC_ALLOCATION  0
#define configSUPPORT_DYNAMIC_ALLOCATION 1

#define configTOTAL_HEAP_SIZE (128 * 1024)

/* --------------------------------------------------------
 * Synchronisation
 * -------------------------------------------------------- */

#define configUSE_MUTEXES             1
#define configUSE_RECURSIVE_MUTEXES   1
#define configUSE_COUNTING_SEMAPHORES 1
#define configUSE_TASK_NOTIFICATIONS  1

/* --------------------------------------------------------
 * Hooks
 * -------------------------------------------------------- */

#define configUSE_IDLE_HOOK            0
#define configUSE_TICK_HOOK            0
#define configCHECK_FOR_STACK_OVERFLOW 2

/* --------------------------------------------------------
 * Software Timers
 * -------------------------------------------------------- */

#define configUSE_TIMERS             1
#define configTIMER_TASK_PRIORITY    2
#define configTIMER_QUEUE_LENGTH     10
#define configTIMER_TASK_STACK_DEPTH 1024

/* --------------------------------------------------------
 * Runtime Stats
 * -------------------------------------------------------- */

#define configGENERATE_RUN_TIME_STATS 0

/* --------------------------------------------------------
 * API Inclusion
 * -------------------------------------------------------- */

#define INCLUDE_vTaskPrioritySet          1
#define INCLUDE_uxTaskPriorityGet         1
#define INCLUDE_vTaskDelete               1
#define INCLUDE_vTaskSuspend              1
#define INCLUDE_xResumeFromISR            1
#define INCLUDE_vTaskDelay                1
#define INCLUDE_xTaskDelayUntil           1
#define INCLUDE_xTaskGetCurrentTaskHandle 1
#define INCLUDE_xTaskGetSchedulerState    1

/* --------------------------------------------------------
 * Assertions
 * -------------------------------------------------------- */

#define configASSERT(x)
