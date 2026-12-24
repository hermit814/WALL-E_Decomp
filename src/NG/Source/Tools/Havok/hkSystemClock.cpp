// hkSystemClock.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[17]; const unsigned char pool_0000[17] = { 104, 107, 78, 103, 99, 83, 121, 115, 116, 101, 109, 67, 108, 111, 99, 107, 0 };
extern const unsigned char pool_0014[14]; const unsigned char pool_0014[14] __attribute__((aligned(4))) = { 104, 107, 83, 121, 115, 116, 101, 109, 67, 108, 111, 99, 107, 0 };
extern const unsigned char pool_0024[27]; const unsigned char pool_0024[27] __attribute__((aligned(4))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 83, 121, 115, 116, 101, 109, 67, 108, 111, 99, 107, 62, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" long long OSGetTime(void);
extern "C" int __vt__16hkNgcSystemClock[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x803583D8, size 0x54, hkSystemClockcreate
extern "C" void hkSystemClockcreate__Fv(void) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 8, 21);
    *(unsigned short *)((char *)t2 + 0x4) = 8;
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(int *)t2 = (int)__vt__16hkNgcSystemClock;
    }
}

// 0x8035842C, size 0x4, hkSingleton<..>::constructor: instance of a class template, emitted by instances_hkSystemClock below
#ifdef NON_MATCHING
// 0x80358430, size 0x14, hkNgcSystemClock::getTicksPerSecond. Compiles, but does not match the original code.
extern "C" int getTicksPerSecond__16hkNgcSystemClockFv(void *a0) {
    return 0;
}
#endif

// 0x80358444, size 0x4, hkNgcSystemClock::getTickCounter
extern "C" void getTickCounter__16hkNgcSystemClockFv(void *self) {
    OSGetTime();
}

// 0x80358448, size 0x54, hkNgcSystemClock::destructor
extern "C" void *__dt__16hkNgcSystemClockFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}

// 0x8035849C, size 0x34, TODO: __sinit_\hkSystemClock_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkSystemClock(void *p) {
    new ((hkInst_ *)p) hkSingleton<hkSystemClock>;
}
#pragma dont_inline reset
