// hkpTypedBroadPhaseDispatcher.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
typedef struct xE32 { char b[32]; } xE32;
struct VObj_0_2_6D01 { virtual void f0(); virtual void f1(); virtual void f2(void *); };
#ifdef NON_MATCHING
struct VObj_0_1_0600 { virtual void f0(); virtual int f1(int, int); };
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
extern "C" int __vt__25hkpNullBroadPhaseListener[];
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

#ifdef NON_MATCHING
// 0x8039BA94, size 0xB8, hkpTypedBroadPhaseDispatcher::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__28hkpTypedBroadPhaseDispatcherFv(hkpTypedBroadPhaseDispatcher *self) {
    self->m_nullBroadPhaseListener.m_referenceCount = 1;
    *(int *)((char *)self + 0x100) = (int)__vt__25hkpNullBroadPhaseListener;
    *(int *)((char *)self + 0x108) = (int)(__vt__25hkpNullBroadPhaseListener + 5);
    hkpTypedBroadPhaseDispatcher *v1 = self;
    for (int i1 = 0; i1 < 2; i1++) {
        v1->m_broadPhaseListeners[0][0] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[0][1] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[0][2] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[0][3] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[0][4] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[0][5] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[0][6] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[0][7] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[1][0] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[1][1] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[1][2] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[1][3] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[1][4] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[1][5] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[1][6] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[1][7] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[2][0] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[2][1] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[2][2] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[2][3] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[2][4] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[2][5] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[2][6] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[2][7] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[3][0] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[3][1] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[3][2] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[3][3] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[3][4] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[3][5] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[3][6] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1->m_broadPhaseListeners[3][7] = (hkpBroadPhaseListener *)((char *)self + 0x108);
        v1 = (hkpTypedBroadPhaseDispatcher *)v1->m_broadPhaseListeners[4];
    }
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x8039BB4C, size 0x1A4, hkpTypedBroadPhaseDispatcher::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__28hkpTypedBroadPhaseDispatcherFv(hkpTypedBroadPhaseDispatcher *a0, int a1) {
    if (a0 != 0 && a1 > 0 && a0 != 0) {
        hkDealloc<268>(a0);
    }
    return a0;
}
#endif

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
