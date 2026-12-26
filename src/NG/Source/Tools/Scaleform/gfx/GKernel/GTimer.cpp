#include "GTimer.h"

extern "C" long long OSGetTime(void);

#define OS_BUS_CLOCK (*(UInt32 *)0x800000F8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
#define OSTicksToMicroseconds(ticks) (((ticks) * 8) / (OS_TIMER_CLOCK / 125000))

UInt64 GTimer::GetTicks() {
    return GetProfileTicks();
}

UInt64 GTimer::GetProfileTicks() {
    return OSTicksToMicroseconds(OSGetTime());
}
