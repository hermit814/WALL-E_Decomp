// hkpPhantomBroadPhaseListener.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[29]; const unsigned char pool_0000[29] = { 104, 107, 112, 80, 104, 97, 110, 116, 111, 109, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_7_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int); };
struct VObj_0_9_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(int); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x803BFCC4, size 0xB8, hkpPhantomBroadPhaseListener::addCollisionPair
static inline hkpCollidable *OwnerOf(const hkpTypedBroadPhaseHandle *h) { return (hkpCollidable *)((char *)h + h->m_ownerOffset); }
static inline hkpTypedBroadPhaseHandle *ElementB(hkpTypedBroadPhaseHandlePair &p) { return static_cast<hkpTypedBroadPhaseHandle *>(p.m_b); }
void hkpPhantomBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    if (pair.getElementA()->m_type == 2) {
        hkpCollidable *collB = OwnerOf(pair.getElementB());
        hkpCollidable *collA = OwnerOf(pair.getElementA());
        static_cast<hkpPhantom *>(collA->getOwner())->addOverlappingCollidable(collB);
    }
    if (pair.getElementB()->m_type == 2) {
        hkpCollidable *collA = OwnerOf(pair.getElementA());
        hkpCollidable *collB = OwnerOf(ElementB(pair));
        static_cast<hkpPhantom *>(collB->getOwner())->addOverlappingCollidable(collA);
    }
}

// 0x803BFD7C, size 0xB8, hkpPhantomBroadPhaseListener::removeCollisionPair
void hkpPhantomBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    if (pair.getElementA()->m_type == 2) {
        hkpCollidable *collB = OwnerOf(pair.getElementB());
        hkpCollidable *collA = OwnerOf(pair.getElementA());
        static_cast<hkpPhantom *>(collA->getOwner())->removeOverlappingCollidable(collB);
    }
    if (pair.getElementB()->m_type == 2) {
        hkpCollidable *collA = OwnerOf(pair.getElementA());
        hkpCollidable *collB = OwnerOf(ElementB(pair));
        static_cast<hkpPhantom *>(collB->getOwner())->removeOverlappingCollidable(collA);
    }
}

// 0x803BFE34, size 0x54, hkpPhantomBroadPhaseListener::destructor
extern "C" void *__dt__28hkpPhantomBroadPhaseListenerFv(hkpPhantomBroadPhaseListener *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 4);
    }
    return self;
}

// 0x803BFE88, size 0x8, hkpPhantomBroadPhaseListener::@8@removeCollisionPair: made by the compiler from the class definition
// 0x803BFE90, size 0x8, hkpPhantomBroadPhaseListener::@8@addCollisionPair: made by the compiler from the class definition
// 0x803BFE98, size 0x8, hkpPhantomBroadPhaseListener::@8@destructor: made by the compiler from the class definition
