// hkpNullBroadPhaseListener.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[26]; const unsigned char pool_0000[26] = { 104, 107, 112, 78, 117, 108, 108, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_001C[22]; const unsigned char pool_001C[22] __attribute__((aligned(4))) = { 104, 107, 112, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x8038B1E4, size 0x4, hkpNullBroadPhaseListener::addCollisionPair
extern "C" void addCollisionPair__25hkpNullBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair(hkpNullBroadPhaseListener *self, void *a1) {
}

// 0x8038B1E8, size 0x4, hkpNullBroadPhaseListener::removeCollisionPair
extern "C" void removeCollisionPair__25hkpNullBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair(hkpNullBroadPhaseListener *self, void *a1) {
}

// 0x8038B1EC, size 0x54, hkpNullBroadPhaseListener::destructor
extern "C" void *__dt__25hkpNullBroadPhaseListenerFv(hkpNullBroadPhaseListener *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
    }
    return self;
}

// 0x8038B240, size 0x8, TODO: @8@removeCollisionPair__25hkpNullBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
// 0x8038B248, size 0x8, TODO: @8@addCollisionPair__25hkpNullBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
// 0x8038B250, size 0x8, TODO: @8@__dt__25hkpNullBroadPhaseListenerFv
