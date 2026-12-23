// hkpShapePhantom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f;
}
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateInternalArrays__10hkpPhantomFv(hkpPhantom *);
#ifdef NON_MATCHING
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
extern "C" void addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void firePhantomShapeSet__10hkpPhantomFv(hkpPhantom *);
extern "C" void firePhantomShapeSet__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void internal_executePendingOperations__8hkpWorldFv(hkpWorld *);
extern "C" void queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *, const hkWorldOperation::BaseOperation *);
extern "C" void removePhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void updateBroadPhase__10hkpPhantomFRC6hkAabb(hkpPhantom *, const hkAabb *);
#endif

// 0x803C6538, size 0xAC, TODO: __ct__15hkpShapePhantomFPC8hkpShapeRC11hkTransform
// 0x803C65E4, size 0x8, hkpShapePhantom::getMotionState
extern "C" int getMotionState__15hkpShapePhantomFv(hkpShapePhantom *self) {
    return (int)&self->m_motionState;
}

#ifdef NON_MATCHING
// 0x803C65EC, size 0xD0, hkpShapePhantom::setTransform. Compiles, but does not match the original code.
extern "C" void setTransform__15hkpShapePhantomFRC11hkTransform(hkpShapePhantom *a0, const hkTransform *a1) {
    hkAabb tmp1;
    a0->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_a = a1->m_rotation.m_col0.m_quad.m_a;
    a0->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_b = a1->m_rotation.m_col0.m_quad.m_b;
    a0->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_a = a1->m_rotation.m_col1.m_quad.m_a;
    a0->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_b = a1->m_rotation.m_col1.m_quad.m_b;
    a0->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_a = a1->m_rotation.m_col2.m_quad.m_a;
    a0->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_b = a1->m_rotation.m_col2.m_quad.m_b;
    a0->m_motionState.m_transform.m_translation.m_quad.m_a = a1->m_translation.m_quad.m_a;
    a0->m_motionState.m_transform.m_translation.m_quad.m_b = a1->m_translation.m_quad.m_b;
    if (a0->m_world) {
        ((VObj_0_7_8DB7 *)a0->m_collidable.m_shape)->f7(a1, 0.5f * (int)*(float *)((char *)a0->m_world->m_collisionInput + 0x4), &tmp1);
        updateBroadPhase__10hkpPhantomFRC6hkAabb(a0, &tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C66BC, size 0x98, hkpShapePhantom::setPosition. Compiles, but does not match the original code.
extern "C" void setPosition__15hkpShapePhantomFRC9hkVector4f(hkpShapePhantom *a0, const hkVector4 *a1, float a2) {
    hkAabb tmp1;
    a0->m_motionState.m_transform.m_translation.m_quad.m_a = a1->m_quad.m_a;
    a0->m_motionState.m_transform.m_translation.m_quad.m_b = a1->m_quad.m_b;
    if (a0->m_world) {
        ((VObj_0_7_8DB7 *)a0->m_collidable.m_shape)->f7((const hkTransform *)&a0->m_motionState, 0.5f * (int)*(float *)((char *)a0->m_world->m_collisionInput + 0x4) + a2, &tmp1);
        updateBroadPhase__10hkpPhantomFRC6hkAabb(a0, &tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C6754, size 0x38, hkpShapePhantom::calcAabb. Compiles, but does not match the original code.
extern "C" void calcAabb__15hkpShapePhantomFR6hkAabb(hkpShapePhantom *self, hkAabb *a1) {
    ((VObj_0_7_8DB7 *)self->m_collidable.m_shape)->f7((const hkTransform *)&self->m_motionState, 0.5f * *(float *)((char *)self->m_world->m_collisionInput + 0x4), a1);
}
#endif

// 0x803C678C, size 0x4, hkpShapePhantom::deallocateInternalArrays
extern "C" void deallocateInternalArrays__15hkpShapePhantomFv(hkpShapePhantom *self) {
    deallocateInternalArrays__10hkpPhantomFv(self);
}

#ifdef NON_MATCHING
// 0x803C6790, size 0x154, hkpShapePhantom::setShape. Compiles, but does not match the original code.
extern "C" int setShape__15hkpShapePhantomFPC8hkpShape(hkpShapePhantom *a0, const hkpShape *a1) {
    hkWorldOperation::BaseOperation tmp1;
    hkpWorld *t1 = a0->m_world;
    if (t1 && t1->m_criticalOperationsLockCount) {
        tmp1.m_type.m_storage = 5;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(t1, &tmp1);
        return 0;
    }
    if (t1) {
        t1->m_criticalOperationsLockCount++;
        removePhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(a0->m_world, a0);
    }
    if (a1->m_memSizeAndFlags) {
        a1->m_referenceCount++;
    }
    hkpShape *t2 = a0->m_collidable.m_shape;
    if (t2 && t2->m_memSizeAndFlags) {
        t2->m_referenceCount--;
        if (!t2->m_referenceCount && t2) {
            ((VObj_0_0_E8EA *)t2)->f0(1);
        }
    }
    hkpWorld *t3 = a0->m_world;
    a0->m_collidable.m_shape = (hkpShape *)a1;
    if (t3) {
        firePhantomShapeSet__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(t3, a0);
    }
    firePhantomShapeSet__10hkpPhantomFv(a0);
    hkpWorld *t4 = a0->m_world;
    if (t4) {
        addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(t4, a0);
        hkpWorld *t5 = a0->m_world;
        int t6 = t5->m_criticalOperationsLockCount;
        t5->m_criticalOperationsLockCount--;
        if (!t5->m_criticalOperationsLockCount && !t5->m_blockExecutingPendingOperations.m_bool && t5->m_pendingOperationsCount) {
            internal_executePendingOperations__8hkpWorldFv(t5);
        }
    }
    return 1;
}
#endif
