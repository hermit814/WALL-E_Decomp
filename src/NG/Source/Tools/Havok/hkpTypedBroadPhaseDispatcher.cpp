// hkpTypedBroadPhaseDispatcher.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS128_8abe { void *x0; void *x4; void *x8; void *xc; void *x10; void *x14; void *x18; void *x1c; void *x20; void *x24; void *x28; void *x2c; void *x30; void *x34; void *x38; void *x3c; void *x40; void *x44; void *x48; void *x4c; void *x50; void *x54; void *x58; void *x5c; void *x60; void *x64; void *x68; void *x6c; void *x70; void *x74; void *x78; void *x7c; } xS128_8abe;
struct VObj_0_2_6D01 { virtual void f0(); virtual void f1(); virtual void f2(void *); };
extern "C" int __vt__25hkpNullBroadPhaseListener[];
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
struct VObj_0_1_0600 { virtual void f0(); virtual int f1(int, int); };
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
#endif

// 0x8039BA94, size 0xB8, hkpTypedBroadPhaseDispatcher::constructor
hkpTypedBroadPhaseDispatcher::hkpTypedBroadPhaseDispatcher() {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) m_broadPhaseListeners[i][j] = &m_nullBroadPhaseListener;
    }
}

// 0x8039BB4C, size 0x1A4, hkpTypedBroadPhaseDispatcher::destructor
hkpTypedBroadPhaseDispatcher::~hkpTypedBroadPhaseDispatcher() {

}

#ifdef NON_MATCHING
// 0x8039BCF0, size 0xD8, hkpTypedBroadPhaseDispatcher::addPairs. Compiles, but does not match the original code.
extern "C" void addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(hkpTypedBroadPhaseDispatcher *a0, void *a1, int a2, const hkpCollidableCollidableFilter *a3) {
    int v1 = a2;
    void *v2 = a1;
    while ((v1 = v1 - 1) >= 0) {
        if ((signed char)((unsigned int)((VObj_0_1_0600 *)a3)->f1((int)((char *)*(void **)v2 + *(char *)((char *)*(void **)v2 + 0x5)), (int)((char *)*(void **)((char *)v2 + 0x4) + *(char *)((char *)*(void **)((char *)v2 + 0x4) + 0x5))) >> 24)) {
            ((VObj_0_1_6D01 *)((int *)((char *)&((xE32 *)a0)[*(char *)((char *)*(void **)v2 + 0x4)]))[*(char *)((char *)*(void **)((char *)v2 + 0x4) + 0x4)])->f1(v2);
        }
        v2 = (void *)((char *)v2 + 0x8);
    }
}
#endif

// 0x8039BDC8, size 0x8C, hkpTypedBroadPhaseDispatcher::removePairs
extern "C" void removePairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairi(hkpTypedBroadPhaseDispatcher *a0, void *a1, int a2) {
    int v1 = a2;
    void *v2 = a1;
    while ((v1 = v1 - 1) >= 0) {
        ((VObj_0_2_6D01 *)((int *)((char *)&((xE32 *)a0)[*(char *)((char *)*(void **)v2 + 0x4)]))[*(char *)((char *)*(void **)((char *)v2 + 0x4) + 0x4)])->f2(v2);
        v2 = (void *)((char *)v2 + 0x8);
    }
}

// 0x8039BE54, size 0x6A0, TODO: removeDuplicates__28hkpTypedBroadPhaseDispatcherFR34hkArray<23hkpBroadPhaseHandlePair>R34hkArray<23hkpBroadPhaseHandlePair>
