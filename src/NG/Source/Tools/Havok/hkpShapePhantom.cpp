// hkpShapePhantom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpShapePhantom_0(volatile float *f, volatile double *d) {
    *f = 0.5f;
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(hkpWorldObject *, const hkpShape *, int);
extern "C" int __vt__15hkpShapePhantom[];
extern "C" void addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" int deallocateInternalArrays__10hkpPhantomFv(hkpPhantom *);
extern "C" int firePhantomShapeSet__10hkpPhantomFv(hkpPhantom *);
extern "C" void firePhantomShapeSet__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void initMotionState__13hkMotionStateFRC9hkVector4RC12hkQuaternion(hkMotionState *, const hkVector4 *, const hkQuaternion *);
extern "C" int internal_executePendingOperations__8hkpWorldFv(hkpWorld *);
extern "C" int queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *, const hkWorldOperation::BaseOperation *);
extern "C" void removePhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void set__12hkQuaternionFRC10hkRotation(hkQuaternion *, const hkRotation *);
#ifdef NON_MATCHING
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
extern "C" int updateBroadPhase__10hkpPhantomFRC6hkAabb(hkpPhantom *, const hkAabb *);
#endif

// 0x803C6538, size 0xAC, hkpShapePhantom::constructor
extern "C" void *__ct__15hkpShapePhantomFPC8hkpShapeRC11hkTransform(hkpShapePhantom *a0, const hkpShape *a1, const hkTransform *a2) {
    __ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(a0, a1, 2);
    a0->m_overlapListeners.m_data = 0;
    a0->m_overlapListeners.m_size = 0;
    a0->m_overlapListeners.m_capacityAndFlags = 0x80000000;
    a0->m_phantomListeners.m_data = 0;
    a0->m_phantomListeners.m_size = 0;
    a0->m_phantomListeners.m_capacityAndFlags = 0x80000000;
    a0->m_collidable.m_ownerOffset = (int)a0 - (int)&a0->m_collidable;
    *(int *)a0 = (int)__vt__15hkpShapePhantom;
    hkQuaternion tmp1;
    set__12hkQuaternionFRC10hkRotation(&tmp1, (const hkRotation *)a2);
    initMotionState__13hkMotionStateFRC9hkVector4RC12hkQuaternion(&a0->m_motionState, &a2->m_translation, &tmp1);
    a0->m_collidable.m_motion = &a0->m_motionState;
    return a0;
}

// 0x803C65E4, size 0x8, hkpShapePhantom::getMotionState
extern "C" int getMotionState__15hkpShapePhantomFv(hkpShapePhantom *self) {
    return (int)&self->m_motionState;
}

#ifdef NON_MATCHING
// 0x803C65EC, size 0xD0, hkpShapePhantom::setTransform. Compiles, but does not match the original code.
extern "C" void setTransform__15hkpShapePhantomFRC11hkTransform(hkpShapePhantom *a0, const hkTransform *a1) {
    hkAabb tmp1;
    ((hkQuaternion *)&a0->m_motionState.m_transform.m_rotation.m_col0)->operator=(*(const hkQuaternion *)&a1->m_rotation.m_col0);
    hkpWorld *t1 = a0->m_world;
    ((hkQuaternion *)&a0->m_motionState.m_transform.m_rotation.m_col1)->operator=(*(const hkQuaternion *)&a1->m_rotation.m_col1);
    ((hkQuaternion *)&a0->m_motionState.m_transform.m_rotation.m_col2)->operator=(*(const hkQuaternion *)&a1->m_rotation.m_col2);
    ((hkQuaternion *)&a0->m_motionState.m_transform.m_translation)->operator=(*(const hkQuaternion *)&a1->m_translation);
    if (t1) {
        ((VObj_0_7_8DB7 *)a0->m_collidable.m_shape)->f7(a1, 0.5f * t1->m_collisionInput->m_tolerance.m_storage, &tmp1);
        updateBroadPhase__10hkpPhantomFRC6hkAabb(a0, &tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C66BC, size 0x98, hkpShapePhantom::setPosition. Compiles, but does not match the original code.
extern "C" void setPosition__15hkpShapePhantomFRC9hkVector4f(hkpShapePhantom *a0, const hkVector4 *a1, float a2) {
    hkAabb tmp1;
    hkpWorld *t1 = a0->m_world;
    ((hkQuaternion *)&a0->m_motionState.m_transform.m_translation)->operator=(*(const hkQuaternion *)a1);
    if (t1) {
        ((VObj_0_7_8DB7 *)a0->m_collidable.m_shape)->f7((const hkTransform *)&a0->m_motionState, 0.5f * t1->m_collisionInput->m_tolerance.m_storage + a2, &tmp1);
        updateBroadPhase__10hkpPhantomFRC6hkAabb(a0, &tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C6754, size 0x38, hkpShapePhantom::calcAabb. Compiles, but does not match the original code.
extern "C" void calcAabb__15hkpShapePhantomFR6hkAabb(hkpShapePhantom *a0, hkAabb *a1) {
    ((VObj_0_7_8DB7 *)a0->m_collidable.m_shape)->f7((const hkTransform *)&a0->m_motionState, 0.5f * a0->m_world->m_collisionInput->m_tolerance.m_storage, a1);
}
#endif

// 0x803C678C, size 0x4, hkpShapePhantom::deallocateInternalArrays
extern "C" void deallocateInternalArrays__15hkpShapePhantomFv(hkpShapePhantom *self) {
    deallocateInternalArrays__10hkpPhantomFv(self);
}

// 0x803C6790, size 0x154, hkpShapePhantom::setShape
extern "C" int setShape__15hkpShapePhantomFPC8hkpShape(hkpShapePhantom *a0, const hkpShape *a1) {
    hkpWorld *t1 = a0->m_world;
    if (t1 && t1->m_criticalOperationsLockCount) {
        int tmp1[3];
        tmp1[1] = (int)a0;
        tmp1[2] = (int)a1;
        *(unsigned char *)tmp1 = 5;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(t1, (const hkWorldOperation::BaseOperation *)tmp1);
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
    a0->m_collidable.m_shape = (hkpShape *)a1;
    if (a0->m_world) {
        firePhantomShapeSet__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(a0->m_world, a0);
    }
    firePhantomShapeSet__10hkpPhantomFv(a0);
    if (a0->m_world) {
        addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(a0->m_world, a0);
        hkpWorld *t3 = a0->m_world;
        int t4 = t3->m_criticalOperationsLockCount;
        t3->m_criticalOperationsLockCount--;
        if (!t3->m_criticalOperationsLockCount && !t3->m_blockExecutingPendingOperations.m_bool && t3->m_pendingOperationsCount) {
            internal_executePendingOperations__8hkpWorldFv(t3);
        }
    }
    return 1;
}
