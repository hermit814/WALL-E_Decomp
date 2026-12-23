// hkpEntityEntityBroadPhaseListener.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[34]; const unsigned char pool_0000[34] = { 104, 107, 112, 69, 110, 116, 105, 116, 121, 69, 110, 116, 105, 116, 121, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__33hkpEntityEntityBroadPhaseListener[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
extern "C" int hkAgentNnMachine_FindAgent(void *, void *);
extern "C" void removeAgent__17hkpWorldAgentUtilFP15hkpAgentNnEntry(hkpAgentNnEntry *);
#endif

// 0x803BCA1C, size 0x24, hkpEntityEntityBroadPhaseListener::constructor
extern "C" void *__ct__33hkpEntityEntityBroadPhaseListenerFP8hkpWorld(hkpEntityEntityBroadPhaseListener *self, hkpWorld *a1) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__33hkpEntityEntityBroadPhaseListener;
    *(int *)((char *)self + 0x8) = (int)(__vt__33hkpEntityEntityBroadPhaseListener + 5);
    self->m_world = a1;
    return self;
}

// 0x803BCA40, size 0x64, TODO: addCollisionPair__33hkpEntityEntityBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
#ifdef NON_MATCHING
// 0x803BCAA4, size 0x4C, hkpEntityEntityBroadPhaseListener::removeCollisionPair. Compiles, but does not match the original code.
extern "C" void removeCollisionPair__33hkpEntityEntityBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair(hkpEntityEntityBroadPhaseListener *self, void *a1) {
    int t1 = hkAgentNnMachine_FindAgent((void *)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5)), (void *)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)));
    if (t1) {
        removeAgent__17hkpWorldAgentUtilFP15hkpAgentNnEntry((hkpAgentNnEntry *)t1);
    }
}
#endif

// 0x803BCAF0, size 0x54, hkpEntityEntityBroadPhaseListener::destructor
extern "C" void *__dt__33hkpEntityEntityBroadPhaseListenerFv(hkpEntityEntityBroadPhaseListener *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 4);
    }
    return self;
}

// 0x803BCB44, size 0x8, TODO: @8@removeCollisionPair__33hkpEntityEntityBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
// 0x803BCB4C, size 0x8, TODO: @8@addCollisionPair__33hkpEntityEntityBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
// 0x803BCB54, size 0x8, TODO: @8@__dt__33hkpEntityEntityBroadPhaseListenerFv
