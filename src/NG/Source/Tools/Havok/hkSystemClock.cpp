#include "hk.h"

// Ticks since the console was switched on
struct hkNgcSystemClock : public hkSystemClock {
    virtual unsigned long long getTickCounter();
    virtual unsigned long long getTicksPerSecond();
};

hkReferencedObject *hkSystemClockcreate() { return new hkNgcSystemClock(); }

HK_SINGLETON_CUSTOM(hkSystemClock, hkSystemClockcreate);

unsigned long long hkNgcSystemClock::getTickCounter() { return OSGetTime(); }

unsigned long long hkNgcSystemClock::getTicksPerSecond() { return OS_TIMER_CLOCK; }

// The original unit also holds the constructor of hkSingleton<hkSystemClock>; nothing in this file calls it
struct hkPlacement {};
inline void *operator new(unsigned long, hkPlacement *p) { return p; }
#pragma dont_inline on
void constructSingleton(hkPlacement *p) { new (p) hkSingleton<hkSystemClock>; }
#pragma dont_inline reset
