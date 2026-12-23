// hkpBroadPhaseBorder.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0004[20]; const unsigned char pool_0004[20] = { 104, 107, 112, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 66, 111, 114, 100, 101, 114, 0 };
extern const unsigned char pool_0018[25]; const unsigned char pool_0018[25] = { 104, 107, 112, 87, 111, 114, 108, 100, 68, 101, 108, 101, 116, 105, 111, 110, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_0034[26]; const unsigned char pool_0034[26] __attribute__((aligned(4))) = { 104, 107, 112, 80, 104, 97, 110, 116, 111, 109, 79, 118, 101, 114, 108, 97, 112, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_12_3230 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual int f12(hkpEntity *); };
struct VObj_0_16_A4D4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(hkpWorld *); };
extern "C" int removeEntity__8hkpWorldFP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void removePhantomBatch__8hkpWorldFPCP10hkpPhantomi(hkpWorld *, hkpPhantom *const *, int);
extern "C" void removePhantomOverlapListener__10hkpPhantomFP25hkpPhantomOverlapListener(hkpPhantom *, hkpPhantomOverlapListener *);
extern "C" void removeReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" void removeWorldDeletionListener__8hkpWorldFP24hkpWorldDeletionListener(hkpWorld *, hkpWorldDeletionListener *);
extern "C" void setMotionType__12hkpRigidBodyFQ29hkpMotion10MotionType19hkpEntityActivation36hkpUpdateCollisionFilterOnEntityMode(hkpRigidBody *, int, int, int);
#ifdef NON_MATCHING
extern "C" int __vt__19hkpBroadPhaseBorder[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#endif

// 0x803B27D0, size 0x4FC, TODO: __ct__19hkpBroadPhaseBorderFP8hkpWorldQ213hkpWorldCinfo25BroadPhaseBorderBehaviour
#ifdef NON_MATCHING
// 0x803B2CCC, size 0xAC, hkpBroadPhaseBorder::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__19hkpBroadPhaseBorderFv(hkpBroadPhaseBorder *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__19hkpBroadPhaseBorder;
        *(int *)((char *)self + 0x8) = (int)(__vt__19hkpBroadPhaseBorder + 5);
        *(int *)((char *)self + 0xc) = (int)(__vt__19hkpBroadPhaseBorder + 9);
        int v1 = 0;
        do {
            if (self->m_phantoms[v1]) {
                removeReference__14hkpWorldObjectFv(self->m_phantoms[v1]);
                self->m_phantoms[v1] = 0;
            }
            v1 = v1 + 1;
        } while (v1 < 6);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 13);
        }
    }
    return self;
}
#endif

// 0x803B2D78, size 0x40, hkpBroadPhaseBorder::collidableAddedCallback
extern "C" void collidableAddedCallback__19hkpBroadPhaseBorderFRC23hkpCollidableAddedEvent(hkpBroadPhaseBorder *self, void *a1) {
    int v1;
    if ((int)*(unsigned char *)((char *)*(int *)((char *)a1 + 0x4) + 0x18) == 1) {
        v1 = *(int *)((char *)a1 + 0x4) + *(char *)((char *)*(int *)((char *)a1 + 0x4) + 0x10);
    } else {
        v1 = 0;
    }
    if (!v1) {
        return;
    }
    ((VObj_0_12_3230 *)self)->f12((hkpEntity *)v1);
}

// 0x803B2DB8, size 0x4, hkpBroadPhaseBorder::collidableRemovedCallback
extern "C" void collidableRemovedCallback__19hkpBroadPhaseBorderFRC25hkpCollidableRemovedEvent(hkpBroadPhaseBorder *self, void *a1) {
}

// 0x803B2DBC, size 0x54, hkpBroadPhaseBorder::maxPositionExceededCallback
extern "C" void maxPositionExceededCallback__19hkpBroadPhaseBorderFP9hkpEntity(hkpBroadPhaseBorder *a0, hkpEntity *a1) {
    switch (a0->m_type) {
    default:
        return;
    case (hkpWorldCinfo::BroadPhaseBorderBehaviour)0:
        setMotionType__12hkpRigidBodyFQ29hkpMotion10MotionType19hkpEntityActivation36hkpUpdateCollisionFilterOnEntityMode((hkpRigidBody *)a1, 7, 1, 0);
        return;
    case (hkpWorldCinfo::BroadPhaseBorderBehaviour)2:
        removeEntity__8hkpWorldFP9hkpEntity(a0->m_world, a1);
        return;
    case (hkpWorldCinfo::BroadPhaseBorderBehaviour)1:
        setMotionType__12hkpRigidBodyFQ29hkpMotion10MotionType19hkpEntityActivation36hkpUpdateCollisionFilterOnEntityMode((hkpRigidBody *)a1, 7, 1, 0);
        return;
    }
}

// 0x803B2E10, size 0x80, hkpBroadPhaseBorder::worldDeletedCallback
extern "C" void worldDeletedCallback__19hkpBroadPhaseBorderFP8hkpWorld(hkpBroadPhaseBorder *self, hkpWorld *a1) {
    if (self) {
    }
    removeWorldDeletionListener__8hkpWorldFP24hkpWorldDeletionListener(self->m_world, static_cast<hkpWorldDeletionListener *>(self));
    if (self->m_memSizeAndFlags) {
        int t1 = self->m_referenceCount - 1;
        self->m_referenceCount = t1;
        if (!(short)t1 && self) {
            ((VObj_0_0_E8EA *)self)->f0(1);
        }
    }
}

// 0x803B2E90, size 0xBC, hkpBroadPhaseBorder::deactivate
extern "C" void deactivate__19hkpBroadPhaseBorderFv(hkpBroadPhaseBorder *self) {
    if (self->m_world) {
        removePhantomBatch__8hkpWorldFPCP10hkpPhantomi(self->m_world, self->m_phantoms, 6);
        int v1 = 0;
        hkpBroadPhaseBorder *v2 = self;
        do {
            if (self) {
            }
            removePhantomOverlapListener__10hkpPhantomFP25hkpPhantomOverlapListener(v2->m_phantoms[0], static_cast<hkpPhantomOverlapListener *>(self));
            removeReference__14hkpWorldObjectFv(v2->m_phantoms[0]);
            int t1 = v1 + 1;
            v2->m_phantoms[0] = 0;
            v1 = t1;
            v2 = (hkpBroadPhaseBorder *)&v2->m_memSizeAndFlags;
        } while (v1 < 6);
        ((VObj_0_16_A4D4 *)self)->f16(self->m_world);
        self->m_world = 0;
    }
}

// 0x803B2F4C, size 0x8, TODO: @8@worldDeletedCallback__19hkpBroadPhaseBorderFP8hkpWorld
// 0x803B2F54, size 0x8, TODO: @8@__dt__19hkpBroadPhaseBorderFv
// 0x803B2F5C, size 0x8, TODO: @12@__dt__19hkpBroadPhaseBorderFv
// 0x803B2F64, size 0x8, TODO: @12@collidableRemovedCallback__19hkpBroadPhaseBorderFRC25hkpCollidableRemovedEvent
// 0x803B2F6C, size 0x8, TODO: @12@collidableAddedCallback__19hkpBroadPhaseBorderFRC23hkpCollidableAddedEvent
