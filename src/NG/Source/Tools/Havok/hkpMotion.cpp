// hkpMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0; *f = 0.0f; *f = 1.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" void setCentreOfRotationLocal__20hkSweptTransformUtilFRC9hkVector4R13hkMotionState(const hkVector4 *, hkMotionState *);
extern "C" void warpToPosition__20hkSweptTransformUtilFRC9hkVector4R13hkMotionState(const hkVector4 *, hkMotionState *);
extern "C" void warpToRotation__20hkSweptTransformUtilFRC12hkQuaternionR13hkMotionState(const hkQuaternion *, hkMotionState *);
extern "C" void warpTo__20hkSweptTransformUtilFRC11hkTransformR13hkMotionState(const hkTransform *, hkMotionState *);
extern "C" void warpTo__20hkSweptTransformUtilFRC9hkVector4RC12hkQuaternionR13hkMotionState(const hkVector4 *, const hkQuaternion *, hkMotionState *);
#ifdef NON_MATCHING
extern "C" int __vt__9hkpMotion[];
extern "C" void initMotionState__13hkMotionStateFRC9hkVector4RC12hkQuaternion(hkMotionState *, const hkVector4 *, const hkQuaternion *);
#endif

#ifdef NON_MATCHING
// 0x803BDE7C, size 0xF0, hkpMotion::constructor. Compiles, but does not match the original code.
extern "C" void __ct__9hkpMotionFRC9hkVector4RC12hkQuaternionb(hkpMotion *a0, const hkVector4 *a1, const hkQuaternion *a2, bool a3) {
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__9hkpMotion;
    a0->m_linearVelocity.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_linearVelocity.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_angularVelocity.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_angularVelocity.m_quad.m_b = *(__vec2x32float__ *)"";
    initMotionState__13hkMotionStateFRC9hkVector4RC12hkQuaternion(&a0->m_motionState, a1, a2);
    a0->m_motionState.m_linearDamping = 0.0f;
    a0->m_motionState.m_angularDamping = 0.0f;
    a0->m_type.m_storage = 0;
    if (a3) {
        a0->m_deactivationIntegrateCounter = (int)*(float *)a1 & 15;
    } else {
        a0->m_deactivationIntegrateCounter = 255;
    }
    a0->m_deactivationNumInactiveFrames[0] = 0;
    a0->m_deactivationNumInactiveFrames[1] = 0;
    a0->m_deactivationRefPosition[0].m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_deactivationRefPosition[0].m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_deactivationRefPosition[1].m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_deactivationRefPosition[1].m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_deactivationRefOrientation[0] = 0;
    a0->m_deactivationRefOrientation[1] = 0;
}
#endif

// 0x803BDF6C, size 0x34, TODO: setMass__9hkpMotionFf
// 0x803BDFA0, size 0x24, hkpMotion::getMass
extern "C" float getMass__9hkpMotionCFv(hkpMotion *self) {
    if (0.0f == *(float *)((char *)self + 0xcc)) {
        return 0.0f;
    }
    return 1.0f / *(float *)((char *)self + 0xcc);
}

// 0x803BDFC4, size 0x8, hkpMotion::setMassInv
extern "C" void setMassInv__9hkpMotionFf(hkpMotion *self, float a1) {
    *(float *)((char *)self + 0xcc) = a1;
}

// 0x803BDFCC, size 0x10, hkpMotion::setCenterOfMassInLocal
extern "C" void setCenterOfMassInLocal__9hkpMotionFRC9hkVector4(hkpMotion *self, const hkVector4 *a1) {
    setCentreOfRotationLocal__20hkSweptTransformUtilFRC9hkVector4R13hkMotionState(a1, &self->m_motionState);
}

// 0x803BDFDC, size 0x10, hkpMotion::setPosition
extern "C" void setPosition__9hkpMotionFRC9hkVector4(hkpMotion *self, const hkVector4 *a1) {
    warpToPosition__20hkSweptTransformUtilFRC9hkVector4R13hkMotionState(a1, &self->m_motionState);
}

// 0x803BDFEC, size 0x10, hkpMotion::setRotation
extern "C" void setRotation__9hkpMotionFRC12hkQuaternion(hkpMotion *self, const hkQuaternion *a1) {
    warpToRotation__20hkSweptTransformUtilFRC12hkQuaternionR13hkMotionState(a1, &self->m_motionState);
}

// 0x803BDFFC, size 0x14, hkpMotion::setPositionAndRotation
extern "C" void setPositionAndRotation__9hkpMotionFRC9hkVector4RC12hkQuaternion(hkpMotion *self, const hkVector4 *a1, const hkQuaternion *a2) {
    warpTo__20hkSweptTransformUtilFRC9hkVector4RC12hkQuaternionR13hkMotionState(a1, a2, &self->m_motionState);
}

// 0x803BE010, size 0x10, hkpMotion::setTransform
extern "C" void setTransform__9hkpMotionFRC11hkTransform(hkpMotion *self, const hkTransform *a1) {
    warpTo__20hkSweptTransformUtilFRC11hkTransformR13hkMotionState(a1, &self->m_motionState);
}

// 0x803BE020, size 0x14, hkpMotion::setLinearVelocity
extern "C" void setLinearVelocity__9hkpMotionFRC9hkVector4(hkpMotion *a0, const hkVector4 *a1) {
    a0->m_linearVelocity.m_quad.m_a = a1->m_quad.m_a;
    a0->m_linearVelocity.m_quad.m_b = a1->m_quad.m_b;
}

// 0x803BE034, size 0x14, hkpMotion::setAngularVelocity
extern "C" void setAngularVelocity__9hkpMotionFRC9hkVector4(hkpMotion *a0, const hkVector4 *a1) {
    a0->m_angularVelocity.m_quad.m_a = a1->m_quad.m_a;
    a0->m_angularVelocity.m_quad.m_b = a1->m_quad.m_b;
}

// 0x803BE048, size 0x2C, TODO: applyLinearImpulse__9hkpMotionFRC9hkVector4
// 0x803BE074, size 0x130, hkpMotion::getMotionStateAndVelocitiesAndDeactivationType
extern "C" void getMotionStateAndVelocitiesAndDeactivationType__9hkpMotionFP9hkpMotion(hkpMotion *a0, hkpMotion *a1) {
    hkVector4 *t1 = &a0->m_motionState.m_transform.m_rotation.m_col0;
    a1->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_a = t1->m_quad.m_a;
    a1->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_b = t1->m_quad.m_b;
    hkVector4 &t2 = a0->m_motionState.m_transform.m_rotation.m_col1;
    a1->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_a = t2.m_quad.m_a;
    a1->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_b = t2.m_quad.m_b;
    hkQuadReal &t3 = a0->m_motionState.m_transform.m_rotation.m_col2.m_quad;
    a1->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_a = t3.m_a;
    a1->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_b = t3.m_b;
    a1->m_motionState.m_transform.m_translation.m_quad.m_a = a0->m_motionState.m_transform.m_translation.m_quad.m_a;
    a1->m_motionState.m_transform.m_translation.m_quad.m_b = a0->m_motionState.m_transform.m_translation.m_quad.m_b;
    a1->m_motionState.m_sweptTransform.m_centerOfMass0.m_quad.m_a = a0->m_motionState.m_sweptTransform.m_centerOfMass0.m_quad.m_a;
    a1->m_motionState.m_sweptTransform.m_centerOfMass0.m_quad.m_b = a0->m_motionState.m_sweptTransform.m_centerOfMass0.m_quad.m_b;
    a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a = a0->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a;
    a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_b = a0->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_b;
    a1->m_motionState.m_sweptTransform.m_rotation0.m_vec.m_quad.m_a = a0->m_motionState.m_sweptTransform.m_rotation0.m_vec.m_quad.m_a;
    a1->m_motionState.m_sweptTransform.m_rotation0.m_vec.m_quad.m_b = a0->m_motionState.m_sweptTransform.m_rotation0.m_vec.m_quad.m_b;
    a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a = a0->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a;
    a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b = a0->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b;
    a1->m_motionState.m_sweptTransform.m_centerOfMassLocal.m_quad.m_a = a0->m_motionState.m_sweptTransform.m_centerOfMassLocal.m_quad.m_a;
    a1->m_motionState.m_sweptTransform.m_centerOfMassLocal.m_quad.m_b = a0->m_motionState.m_sweptTransform.m_centerOfMassLocal.m_quad.m_b;
    a1->m_motionState.m_deltaAngle.m_quad.m_a = a0->m_motionState.m_deltaAngle.m_quad.m_a;
    a1->m_motionState.m_deltaAngle.m_quad.m_b = a0->m_motionState.m_deltaAngle.m_quad.m_b;
    a1->m_motionState.m_objectRadius = a0->m_motionState.m_objectRadius;
    a1->m_motionState.m_linearDamping = a0->m_motionState.m_linearDamping;
    a1->m_motionState.m_angularDamping = a0->m_motionState.m_angularDamping;
    a1->m_motionState.m_maxLinearVelocity.m_value = a0->m_motionState.m_maxLinearVelocity.m_value;
    a1->m_motionState.m_maxAngularVelocity.m_value = a0->m_motionState.m_maxAngularVelocity.m_value;
    a1->m_motionState.m_deactivationClass = a0->m_motionState.m_deactivationClass;
    a1->m_linearVelocity.m_quad.m_a = a0->m_linearVelocity.m_quad.m_a;
    a1->m_linearVelocity.m_quad.m_b = a0->m_linearVelocity.m_quad.m_b;
    a1->m_angularVelocity.m_quad.m_a = a0->m_angularVelocity.m_quad.m_a;
    a1->m_angularVelocity.m_quad.m_b = a0->m_angularVelocity.m_quad.m_b;
    a1->m_deactivationIntegrateCounter = a0->m_deactivationIntegrateCounter;
}

// 0x803BE1A4, size 0x8, hkpMotion::setDeactivationClass
extern "C" void setDeactivationClass__9hkpMotionFi(hkpMotion *self, int a1) {
    self->m_motionState.m_deactivationClass = a1;
}
