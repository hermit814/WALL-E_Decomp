// hkpPhantomBroadPhaseListener.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[29]; const unsigned char pool_0000[29] = { 104, 107, 112, 80, 104, 97, 110, 116, 111, 109, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
struct VObj_0_7_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int); };
struct VObj_0_9_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(int); };
#endif

#ifdef NON_MATCHING
// 0x803BFCC4, size 0xB8, hkpPhantomBroadPhaseListener::addCollisionPair. Compiles, but does not match the original code.
extern "C" void addCollisionPair__28hkpPhantomBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair(hkpPhantomBroadPhaseListener *a0, void *a1) {
    if ((int)*(unsigned char *)((char *)*(void **)a1 + 0x4) == 2) {
        ((VObj_0_7_E8EA *)(*(char *)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5) + 0x10) + (int)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5))))->f7((int)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)));
    }
    if ((int)*(unsigned char *)((char *)*(void **)((char *)a1 + 0x4) + 0x4) == 2) {
        ((VObj_0_7_E8EA *)((int)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5) + 0x10)))->f7((int)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5)));
    }
}
#endif

#ifdef NON_MATCHING
// 0x803BFD7C, size 0xB8, hkpPhantomBroadPhaseListener::removeCollisionPair. Compiles, but does not match the original code.
extern "C" void removeCollisionPair__28hkpPhantomBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair(hkpPhantomBroadPhaseListener *a0, void *a1) {
    if ((int)*(unsigned char *)((char *)*(void **)a1 + 0x4) == 2) {
        ((VObj_0_9_E8EA *)(*(char *)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5) + 0x10) + (int)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5))))->f9((int)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)));
    }
    if ((int)*(unsigned char *)((char *)*(void **)((char *)a1 + 0x4) + 0x4) == 2) {
        ((VObj_0_9_E8EA *)((int)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5)) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + *(char *)((char *)*(void **)((char *)a1 + 0x4) + 0x5) + 0x10)))->f9((int)((char *)*(void **)a1 + *(char *)((char *)*(void **)a1 + 0x5)));
    }
}
#endif

// 0x803BFE34, size 0x54, hkpPhantomBroadPhaseListener::destructor
extern "C" void *__dt__28hkpPhantomBroadPhaseListenerFv(hkpPhantomBroadPhaseListener *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 4);
    }
    return self;
}

// 0x803BFE88, size 0x8, TODO: @8@removeCollisionPair__28hkpPhantomBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
// 0x803BFE90, size 0x8, TODO: @8@addCollisionPair__28hkpPhantomBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
// 0x803BFE98, size 0x8, TODO: @8@__dt__28hkpPhantomBroadPhaseListenerFv
