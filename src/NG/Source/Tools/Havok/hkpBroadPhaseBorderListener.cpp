// hkpBroadPhaseBorderListener.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[28]; const unsigned char pool_0000[28] = { 104, 107, 112, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 66, 111, 114, 100, 101, 114, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
struct VObj_0_7_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int); };
struct VObj_0_9_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(int); };
#endif

#ifdef NON_MATCHING
// 0x803B2F74, size 0xD4, hkpBroadPhaseBorderListener::addCollisionPair. Compiles, but does not match the original code.
extern "C" void addCollisionPair__27hkpBroadPhaseBorderListenerFR28hkpTypedBroadPhaseHandlePair(hkpBroadPhaseBorderListener *a0, void *a1) {
    void *t1 = *(void **)a1;
    char t2 = *(char *)((char *)t1 + 0x4);
    if ((int)t2 != 3 || (int)*(unsigned char *)((char *)*(void **)((char *)a1 + 0x4) + 0x4) != 3) {
        if (t2 == 3) {
            ((VObj_0_7_E8EA *)(*(char *)((char *)t1 + *(char *)((char *)t1 + 0x5) + 0x10) + (int)((char *)t1 + *(char *)((char *)t1 + 0x5))))->f7((int)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)));
        }
        if ((int)*(unsigned char *)((char *)*(void **)((char *)a1 + 0x4) + 0x4) == 3) {
            ((VObj_0_7_E8EA *)((int)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5) + 0x10)))->f7((int)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5)));
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803B3048, size 0xD4, hkpBroadPhaseBorderListener::removeCollisionPair. Compiles, but does not match the original code.
extern "C" void removeCollisionPair__27hkpBroadPhaseBorderListenerFR28hkpTypedBroadPhaseHandlePair(hkpBroadPhaseBorderListener *a0, void *a1) {
    void *t1 = *(void **)a1;
    char t2 = *(char *)((char *)t1 + 0x4);
    if ((int)t2 != 3 || (int)*(unsigned char *)((char *)*(void **)((char *)a1 + 0x4) + 0x4) != 3) {
        if (t2 == 3) {
            ((VObj_0_9_E8EA *)(*(char *)((char *)t1 + *(char *)((char *)t1 + 0x5) + 0x10) + (int)((char *)t1 + *(char *)((char *)t1 + 0x5))))->f9((int)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)));
        }
        if ((int)*(unsigned char *)((char *)*(void **)((char *)a1 + 0x4) + 0x4) == 3) {
            ((VObj_0_9_E8EA *)((int)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5) + 0x10)))->f9((int)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5)));
        }
    }
}
#endif

// 0x803B311C, size 0x54, hkpBroadPhaseBorderListener::destructor
extern "C" void *__dt__27hkpBroadPhaseBorderListenerFv(hkpBroadPhaseBorderListener *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 4);
    }
    return self;
}

// 0x803B3170, size 0x8, TODO: @8@removeCollisionPair__27hkpBroadPhaseBorderListenerFR28hkpTypedBroadPhaseHandlePair
// 0x803B3178, size 0x8, TODO: @8@addCollisionPair__27hkpBroadPhaseBorderListenerFR28hkpTypedBroadPhaseHandlePair
// 0x803B3180, size 0x8, TODO: @8@__dt__27hkpBroadPhaseBorderListenerFv
