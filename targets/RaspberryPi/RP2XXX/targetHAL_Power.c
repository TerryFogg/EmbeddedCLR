//
// Copyright (c) .NET Foundation and Contributors
// See LICENSE file in the project root for full license information.
//

#include <target_platform.h>
#include <nanoHAL_v2.h>

inline void CPU_Reset()
{
    volatile uint32_t *aircr = (volatile uint32_t *)0xE000ED0C;
    *aircr = (0x05FA << 16) | 0x1 << 2;

    // wait until reset
    for (;;)
    {
        __asm__ volatile("nop");
    }
};

// CPU sleep is not currently implemented in this target
inline void CPU_Sleep(SLEEP_LEVEL_type powerLevel, uint64_t wakeEvents)
{
}

inline bool CPU_IsSoftRebootSupported()
{
    return true;
}


