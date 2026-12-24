// hkpRigidBody.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpRigidBody_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 0.2f; *f = 0.1f; *f = 0.001f; *f = 0.0f; *f = 1.0f; *d = 0.0; *f = 10.0f;
    *f = 0.8f; *f = 1000000.0f; *f = 3.40282e+38f; *f = -1.0f;
}
extern const unsigned char pool_0034[26]; const unsigned char pool_0034[26] = { 104, 107, 112, 83, 116, 97, 98, 105, 108, 105, 122, 101, 100, 83, 112, 104, 101, 114, 101, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0050[16]; const unsigned char pool_0050[16] __attribute__((aligned(4))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0060[13]; const unsigned char pool_0060[13] = { 104, 107, 112, 82, 105, 103, 105, 100, 66, 111, 100, 121, 0 };
extern const unsigned char pool_0070[10]; const unsigned char pool_0070[10] __attribute__((aligned(4))) = { 104, 107, 112, 69, 110, 116, 105, 116, 121, 0 };
extern const unsigned char pool_007C[17]; const unsigned char pool_007C[17] __attribute__((aligned(4))) = { 104, 107, 112, 77, 97, 120, 83, 105, 122, 101, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0090[24]; const unsigned char pool_0090[24] __attribute__((aligned(4))) = { 104, 107, 112, 75, 101, 121, 102, 114, 97, 109, 101, 100, 82, 105, 103, 105, 100, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_00A8[10]; const unsigned char pool_00A8[10] = { 104, 107, 112, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_00B4[15]; const unsigned char pool_00B4[15] __attribute__((aligned(4))) = { 104, 107, 112, 87, 111, 114, 108, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00C4[19]; const unsigned char pool_00C4[19] __attribute__((aligned(2))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00D8[13]; const unsigned char pool_00D8[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00E8[4]; const unsigned char pool_00E8[4] __attribute__((aligned(4))) = { 64, 160, 0, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void estimateAllowedPenetrationDepth__FP13hkpCollidablefRC9hkVector4(hkpCollidable *a0, float a1, const hkVector4 *a2);
extern "C" float updateCachedShapeInfo__12hkpRigidBodyFPC8hkpShapeR9hkVector4(hkpRigidBody *a0, const hkpShape *a1, hkVector4 *a2);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_13_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); };
struct VObj_0_14_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); };
struct VObj_0_16_5F47 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(const hkVector4 *); };
struct VObj_0_17_5F47 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(const hkVector4 *); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
extern "C" void *__dt__9hkpEntityFv(hkpEntity *, int);
extern "C" void activate__9hkpEntityFv(hkpEntity *);
extern "C" void addEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void fireEntityShapeSet__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void fireEntityShapeSet__21hkpEntityCallbackUtilFP9hkpEntity(hkpEntity *);
extern "C" int internal_executePendingOperations__8hkpWorldFv(hkpWorld *);
extern "C" int queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *, const hkWorldOperation::BaseOperation *);
extern "C" void removeEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" int setCachedShapeData__9hkpEntityFPC8hkpWorldPC8hkpShape(hkpEntity *, const hkpWorld *, const hkpShape *);
extern "C" void setRigidBodyMotionType__21hkpWorldOperationUtilFP12hkpRigidBodyQ29hkpMotion10MotionType19hkpEntityActivation36hkpUpdateCollisionFilterOnEntityMode(hkpRigidBody *, int, int, int);
extern "C" int updateBroadphaseAndResetCollisionInformationOfWarpedBody__12hkpRigidBodyFP9hkpEntity(hkpEntity *);
#ifdef NON_MATCHING
extern "C" int getDeactivatorType__12hkpRigidBodyCFv(hkpRigidBody *a0);
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_11_5F47 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(const hkVector4 *); };
struct VObj_0_3_6488 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(float); };
struct VObj_0_5_A48D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(hkMatrix3 *); };
struct VObj_0_7_CF0D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkMatrix3 *); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
extern "C" void *__ct__19hkpFixedRigidMotionFRC9hkVector4RC12hkQuaternion(void *, const hkVector4 *, const hkQuaternion *);
extern "C" float getMass__9hkpMotionCFv(hkpMotion *);
extern "C" int hkTransformIdentity[];
extern "C" int hkUFloat8_intToReal[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803C2DC4, size 0x5C, estimateAllowedPenetrationDepth
extern "C" void estimateAllowedPenetrationDepth__FP13hkpCollidablefRC9hkVector4(hkpCollidable *a0, float a1, const hkVector4 *a2) {
    float t1 = *(float *)((char *)a2 + 0x4);
    float t2 = *(float *)a2;
    float t3 = *(float *)((char *)a2 + 0x8);
    float v1;
    if (t2 < t1) {
        v1 = t2;
    } else {
        v1 = t1;
    }
    float v2;
    if (v1 < t3) {
        v2 = v1;
    } else {
        v2 = t3;
    }
    if (v2 < 0.5f) {
        a0->m_allowedPenetrationDepth = 0.2f * v2;
        return;
    }
    a0->m_allowedPenetrationDepth = 0.1f;
}

#ifdef NON_MATCHING
// 0x803C2E20, size 0x178, hkpRigidBody::updateCachedShapeInfo. Compiles, but does not match the original code.
extern "C" float updateCachedShapeInfo__12hkpRigidBodyFPC8hkpShapeR9hkVector4(hkpRigidBody *a0, const hkpShape *a1, hkVector4 *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    hkVector4 tmp3;
    ((VObj_0_7_8DB7 *)a1)->f7((const hkTransform *)hkTransformIdentity, 0.0f, (hkAabb *)tmp2);
    a2->setSub4(((const hkAt<0x10, hkVector4> *)tmp2)->m, tmp2[0]);
    tmp1.m_quad.m_a = ps_muls0(tmp2->m_quad.m_a + *(__vec2x32float__ *)((char *)tmp2 + 0x10), 0.5f);
    tmp1.m_quad.m_b = ps_muls0(tmp2->m_quad.m_b + *(__vec2x32float__ *)((char *)tmp2 + 0x18), 0.5f);
    tmp3.setSub4(tmp1, a0->m_motion.m_motionState.m_sweptTransform.m_centerOfMassLocal);
    float t1 = 0.5f * hkMath::sqrt(ps_float(a2->dot3(*a2))) + hkMath::sqrt(ps_float(tmp3.dot3(tmp3)));
    a0->m_motion.m_motionState.m_objectRadius = t1;
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x803C2F98, size 0x364, hkpRigidBody::createDynamicRigidMotion. Compiles, but does not match the original code.
extern "C" void createDynamicRigidMotion__12hkpRigidBodyFQ29hkpMotion10MotionTypeRC9hkVector4RC12hkQuaternionfRC9hkMatrix3RC9hkVector4ffP16hkpMaxSizeMotion(int a1, const hkVector4 *a2, const hkQuaternion *a3, float a4, const hkMatrix3 *a5, const hkVector4 *a6, float a7, float a8, hkpMaxSizeMotion *a9) {
    if ((unsigned int)a1 > 9) {
        void *v1;
        if (a9) {
            v1 = __ct__19hkpFixedRigidMotionFRC9hkVector4RC12hkQuaternion(a9, a2, a3);
        } else {
            v1 = a9;
        }
        if (a1 != 6) {
            ((VObj_0_7_CF0D *)v1)->f7(a5);
            ((VObj_0_11_5F47 *)v1)->f11(a6);
            ((VObj_0_3_6488 *)v1)->f3(a4);
        }
        int *v2 = hkUFloat8_intToReal + 128;
        int *v3 = hkUFloat8_intToReal + 256;
        int *v4 = hkUFloat8_intToReal;
        for (int i2 = 0; i2 < 7; i2++) {
            int *v5;
            if (a7 > *v2) {
                v5 = v2;
            } else {
                v5 = v4;
            }
            int *v6;
            if (a7 <= *v2) {
                v6 = v2;
            } else {
                v6 = v3;
            }
            v2 = (int *)(((unsigned int)v5 >> 1) + ((unsigned int)v6 >> 1));
            v3 = v6;
            v4 = v5;
        }
        int *v7;
        if (a7 > *v2) {
            v7 = v2 + 1;
        } else {
            v7 = v2;
        }
        *(unsigned char *)((char *)v1 + 0xbc) = (v7 - hkUFloat8_intToReal) / 4;
        int *v8 = hkUFloat8_intToReal + 128;
        int *v9 = hkUFloat8_intToReal + 256;
        int *v10 = hkUFloat8_intToReal;
        for (int i3 = 0; i3 < 7; i3++) {
            int *v11;
            if (a8 > *v8) {
                v11 = v8;
            } else {
                v11 = v10;
            }
            int *v12;
            if (a8 <= *v8) {
                v12 = v8;
            } else {
                v12 = v9;
            }
            v8 = (int *)(((unsigned int)v11 >> 1) + ((unsigned int)v12 >> 1));
            v9 = v12;
            v10 = v11;
        }
        int *v13;
        if (a8 > *v8) {
            v13 = v8 + 1;
        } else {
            v13 = v8;
        }
        *(unsigned char *)((char *)v1 + 0xbd) = (v13 - hkUFloat8_intToReal) / 4;
        return;
    }
    (((void (**)(int, const hkVector4 *, const hkQuaternion *, const hkMatrix3 *, int, hkpMaxSizeMotion *, char *))"")[a1])(a1, a2, a3, a5, (int)((void (**)(int, const hkVector4 *, const hkQuaternion *, const hkMatrix3 *, int, hkpMaxSizeMotion *, char *))"")[a1], a9, "?");
    return;
}
#endif

// 0x803C32FC, size 0x358, TODO: __ct__12hkpRigidBodyFRC17hkpRigidBodyCinfo
// 0x803C3654, size 0x68, hkpRigidBody::destructor
extern "C" void *__dt__12hkpRigidBodyFv(hkpRigidBody *self, int a1) {
    if (self) {
        __dt__9hkpEntityFv(self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 45);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x803C36BC, size 0x178, hkpRigidBody::getCinfo. Compiles, but does not match the original code.
extern "C" void getCinfo__12hkpRigidBodyCFR17hkpRigidBodyCinfo(hkpRigidBody *a0, hkpRigidBodyCinfo *a1) {
    a1->m_forceCollideOntoPpu.m_bool = a0->m_collidable.m_forceCollideOntoPpu & 1;
    a1->m_autoRemoveLevel = a0->m_autoRemoveLevel;
    a1->m_numUserDatasInContactPointProperties = a0->m_numUserDatasInContactPointProperties;
    a1->m_processContactCallbackDelay = a0->m_processContactCallbackDelay;
    a1->m_rigidBodyDeactivatorType.m_storage = getDeactivatorType__12hkpRigidBodyCFv(a0);
    a1->m_friction = a0->m_material.m_friction;
    a1->m_collisionResponse.m_storage = a0->m_material.m_responseType.m_storage;
    a1->m_restitution = a0->m_material.m_restitution;
    a1->m_linearDamping = a0->m_motion.m_motionState.m_linearDamping;
    a1->m_angularDamping = a0->m_motion.m_motionState.m_angularDamping;
    ((hkQuaternion *)&a1->m_linearVelocity)->operator=(*(const hkQuaternion *)&a0->m_motion.m_linearVelocity);
    ((hkQuaternion *)&a1->m_angularVelocity)->operator=(*(const hkQuaternion *)&a0->m_motion.m_angularVelocity);
    a1->m_mass = getMass__9hkpMotionCFv(&a0->m_motion);
    ((VObj_0_5_A48D *)&a0->m_motion)->f5(&a1->m_inertiaTensor);
    a1->m_motionType.m_storage = a0->m_motion.m_type.m_storage;
    a1->m_solverDeactivation.m_storage = a0->m_motion.m_motionState.m_deactivationClass;
    a1->m_maxLinearVelocity = *(float *)&hkUFloat8_intToReal[a0->m_motion.m_motionState.m_maxLinearVelocity.m_value];
    a1->m_maxAngularVelocity = *(float *)&hkUFloat8_intToReal[a0->m_motion.m_motionState.m_maxAngularVelocity.m_value];
    ((hkQuaternion *)&a1->m_position)->operator=(*(const hkQuaternion *)&a0->m_motion.m_motionState.m_transform.m_translation);
    a1->m_rotation.operator=(a0->m_motion.m_motionState.m_sweptTransform.m_rotation1);
    ((hkQuaternion *)&a1->m_centerOfMass)->operator=(*(const hkQuaternion *)&a0->m_motion.m_motionState.m_sweptTransform.m_centerOfMassLocal);
    a1->m_shape = a0->m_collidable.m_shape;
    a1->m_collisionFilterInfo = a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo;
    a1->m_allowedPenetrationDepth = a0->m_collidable.m_allowedPenetrationDepth;
    a1->m_qualityType.m_storage = a0->m_collidable.m_broadPhaseHandle.m_objectQualityType;
}
#endif

// 0x803C3834, size 0x8, hkpRigidBody::getMotionState
extern "C" int getMotionState__12hkpRigidBodyFv(hkpRigidBody *self) {
    return (int)&self->m_motion.m_motionState;
}

// 0x803C383C, size 0x3A0, TODO: clone__12hkpRigidBodyCFv
// 0x803C3BDC, size 0x60, hkpRigidBody::setMotionType
extern "C" void setMotionType__12hkpRigidBodyFQ29hkpMotion10MotionType19hkpEntityActivation36hkpUpdateCollisionFilterOnEntityMode(hkpRigidBody *a0, int a1, int a2, int a3) {
    if (a0->m_world && a0->m_world->m_criticalOperationsLockCount) {
        int tmp1[4];
        tmp1[1] = (int)a0;
        *(unsigned char *)((char *)tmp1 + 0x8) = a1;
        *(unsigned char *)tmp1 = 4;
        *(unsigned char *)((char *)tmp1 + 0x9) = a2;
        *(unsigned char *)((char *)tmp1 + 0xa) = a3;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0->m_world, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    setRigidBodyMotionType__21hkpWorldOperationUtilFP12hkpRigidBodyQ29hkpMotion10MotionType19hkpEntityActivation36hkpUpdateCollisionFilterOnEntityMode(a0, a1, a2, a3);
}

// 0x803C3C3C, size 0x1F0, hkpRigidBody::setShape
extern "C" int setShape__12hkpRigidBodyFPC8hkpShape(hkpRigidBody *a0, const hkpShape *a1) {
    hkpWorld *t1 = ((const hkpRigidBody *)a0)->m_world;
    if (t1 && t1->m_criticalOperationsLockCount) {
        int tmp2[3];
        tmp2[1] = (int)a0;
        tmp2[2] = (int)a1;
        *(unsigned char *)tmp2 = 5;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(t1, (const hkWorldOperation::BaseOperation *)tmp2);
        return 0;
    }
    if (t1) {
        setCachedShapeData__9hkpEntityFPC8hkpWorldPC8hkpShape(a0, a0->m_world, a1);
    }
    if (a0->m_world) {
        a0->m_world->m_criticalOperationsLockCount++;
        removeEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(a0->m_world, a0);
    }
    hkpShape *t2 = a0->m_collidable.m_shape;
    a0->m_collidable.m_shape = (hkpShape *)a1;
    if (a1->m_memSizeAndFlags) {
        a1->m_referenceCount++;
    }
    if (t2 && t2->m_memSizeAndFlags) {
        t2->m_referenceCount--;
        if (!t2->m_referenceCount && t2) {
            ((VObj_0_0_E8EA *)t2)->f0(1);
        }
    }
    hkVector4 tmp1;
    updateCachedShapeInfo__12hkpRigidBodyFPC8hkpShapeR9hkVector4(a0, a1, &tmp1);
    if (t2 && 3.40282e+38f != a0->m_collidable.m_allowedPenetrationDepth) {
        a0->m_collidable.m_allowedPenetrationDepth = -1.0f;
    }
    if (((const hkpRigidBody *)a0)->m_collidable.m_allowedPenetrationDepth <= 0.0f) {
        estimateAllowedPenetrationDepth__FP13hkpCollidablefRC9hkVector4(&a0->m_collidable, a0->m_collidable.m_allowedPenetrationDepth, &tmp1);
    }
    if (a0->m_world) {
        fireEntityShapeSet__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(a0->m_world, a0);
    }
    fireEntityShapeSet__21hkpEntityCallbackUtilFP9hkpEntity(a0);
    if (a0->m_world) {
        addEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(a0->m_world, a0);
        hkpWorld *t3 = a0->m_world;
        int t4 = t3->m_criticalOperationsLockCount;
        t3->m_criticalOperationsLockCount--;
        if (!t3->m_criticalOperationsLockCount && !t3->m_blockExecutingPendingOperations.m_bool && t3->m_pendingOperationsCount) {
            internal_executePendingOperations__8hkpWorldFv(t3);
        }
    }
    return 1;
}

#ifdef NON_MATCHING
// 0x803C3E2C, size 0xF4, hkpRigidBody::setDeactivator. Compiles, but does not match the original code.
extern "C" void setDeactivator__12hkpRigidBodyFQ223hkpRigidBodyDeactivator15DeactivatorType(hkpRigidBody *a0, int a1) {
    if (a1 != 1) {
        if (a1 != 2) {
            return;
        } else {
            if (a0->m_world) {
                unsigned char t1 = a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter;
                unsigned int t2 = a0->m_uid & 3;
                unsigned char t3 = a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0];
                int t4 = t1 & 3;
                unsigned char t5 = a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1];
                unsigned int t6 = a0->m_uid & 15;
                int t7 = t3 << 14;
                a0->m_motion.m_deactivationIntegrateCounter = t6;
                int v1;
                if ((unsigned int)t4 < t2) {
                    v1 = ~(t3 | t3) << 14;
                } else {
                    v1 = t7;
                }
                int v2;
                if (t1 < (int)t6) {
                    v2 = ~(t5 | t5) << 14;
                } else {
                    v2 = t5 << 14;
                }
                int t8 = a0->m_motion.m_deactivationNumInactiveFrames[1] & 16383;
                a0->m_motion.m_deactivationNumInactiveFrames[0] = (a0->m_motion.m_deactivationNumInactiveFrames[0] & 16383) | v1;
                a0->m_motion.m_deactivationNumInactiveFrames[1] = t8 | v2;
                return;
            } else {
                unsigned int t9 = a0->m_uid & 3;
                unsigned int t10 = a0->m_uid & 15;
                a0->m_motion.m_deactivationIntegrateCounter = t10;
                int v3 = 0xffffc000;
                if (!t9) {
                    v3 = 0;
                }
                int v4 = 0xffffc000;
                if ((int)t10 <= 0) {
                    v4 = 0;
                }
                int t11 = a0->m_motion.m_deactivationNumInactiveFrames[1] & 16383;
                a0->m_motion.m_deactivationNumInactiveFrames[0] = (a0->m_motion.m_deactivationNumInactiveFrames[0] & 16383) | v3;
                a0->m_motion.m_deactivationNumInactiveFrames[1] = t11 | v4;
                return;
            }
        }
    } else {
        a0->m_motion.m_deactivationIntegrateCounter = 255;
        a0->m_motion.m_deactivationNumInactiveFrames[0] = 0;
        a0->m_motion.m_deactivationNumInactiveFrames[1] = 0;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C3F20, size 0x18, hkpRigidBody::getDeactivatorType. Compiles, but does not match the original code.
extern "C" int getDeactivatorType__12hkpRigidBodyCFv(hkpRigidBody *a0) {
    return a0->m_motion.m_deactivationIntegrateCounter == 255 || 2;
}
#endif

#ifdef NON_MATCHING
// 0x803C3F38, size 0x24, hkpRigidBody::getStoredDynamicMotion. Compiles, but does not match the original code.
extern "C" int getStoredDynamicMotion__12hkpRigidBodyFv(hkpRigidBody *a0) {
    switch (a0->m_motion.m_type.m_storage) {
    case 6:
    case 7:
        return (int)a0->m_motion.m_savedMotion;
    default:
        return 0;
    }
}
#endif

// 0x803C3F5C, size 0x148, TODO: updateBroadphaseAndResetCollisionInformationOfWarpedBody__12hkpRigidBodyFP9hkpEntity
// 0x803C40A4, size 0x44, hkpRigidBody::setPosition
extern "C" void setPosition__12hkpRigidBodyFRC9hkVector4(const hkVector4 *a1) {
    ((VObj_0_12_663C *)((char *)a1 + 0xd0))->f12();
    updateBroadphaseAndResetCollisionInformationOfWarpedBody__12hkpRigidBodyFP9hkpEntity((hkpEntity *)a1);
}

// 0x803C40E8, size 0x44, hkpRigidBody::setRotation
extern "C" void setRotation__12hkpRigidBodyFRC12hkQuaternion(hkpRigidBody *self, const hkQuaternion *a1) {
    ((VObj_0_13_663C *)&self->m_motion)->f13();
    updateBroadphaseAndResetCollisionInformationOfWarpedBody__12hkpRigidBodyFP9hkpEntity(self);
}

// 0x803C412C, size 0x44, hkpRigidBody::setPositionAndRotation
extern "C" void setPositionAndRotation__12hkpRigidBodyFRC9hkVector4RC12hkQuaternion(hkpRigidBody *self, const hkVector4 *a1, const hkQuaternion *a2) {
    ((VObj_0_14_663C *)&self->m_motion)->f14();
    updateBroadphaseAndResetCollisionInformationOfWarpedBody__12hkpRigidBodyFP9hkpEntity(self);
}

// 0x803C4170, size 0x10, hkpRigidBody::setMass
extern "C" void setMass__12hkpRigidBodyFf(hkpRigidBody *self, float a1) {
    ((VObj_0_3_663C *)&self->m_motion)->f3();
}

// 0x803C4180, size 0x10, hkpRigidBody::setInertiaLocal
extern "C" void setInertiaLocal__12hkpRigidBodyFRC9hkMatrix3(hkpRigidBody *self, const hkMatrix3 *a1) {
    ((VObj_0_7_663C *)&self->m_motion)->f7();
}

// 0x803C4190, size 0xA0, hkpRigidBody::setLinearVelocityAsCriticalOperation
extern "C" void setLinearVelocityAsCriticalOperation__12hkpRigidBodyFRC9hkVector4(hkpRigidBody *a0, const hkVector4 *a1) {
    if (a0->m_world && a0->m_world->m_criticalOperationsLockCount) {
        int tmp1[5];
        tmp1[1] = (int)a0;
        *(unsigned char *)tmp1 = 24;
        *(float *)((char *)tmp1 + 0x8) = *(float *)a1;
        *(float *)((char *)tmp1 + 0xc) = *(float *)((char *)a1 + 0x4);
        *(float *)((char *)tmp1 + 0x10) = *(float *)((char *)a1 + 0x8);
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0->m_world, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    activate__9hkpEntityFv(a0);
    ((VObj_0_16_5F47 *)&a0->m_motion)->f16(a1);
}

// 0x803C4230, size 0xA0, hkpRigidBody::setAngularVelocityAsCriticalOperation
extern "C" void setAngularVelocityAsCriticalOperation__12hkpRigidBodyFRC9hkVector4(hkpRigidBody *a0, const hkVector4 *a1) {
    if (a0->m_world && a0->m_world->m_criticalOperationsLockCount) {
        int tmp1[5];
        tmp1[1] = (int)a0;
        *(unsigned char *)tmp1 = 25;
        *(float *)((char *)tmp1 + 0x8) = *(float *)a1;
        *(float *)((char *)tmp1 + 0xc) = *(float *)((char *)a1 + 0x4);
        *(float *)((char *)tmp1 + 0x10) = *(float *)((char *)a1 + 0x8);
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0->m_world, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    activate__9hkpEntityFv(a0);
    ((VObj_0_17_5F47 *)&a0->m_motion)->f17(a1);
}
