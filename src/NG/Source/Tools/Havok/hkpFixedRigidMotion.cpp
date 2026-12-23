// hkpFixedRigidMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0;
}
extern const unsigned char pool_0008[20]; const unsigned char pool_0008[20] = { 104, 107, 112, 70, 105, 120, 101, 100, 82, 105, 103, 105, 100, 77, 111, 116, 105, 111, 110, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__23hkpKeyframedRigidMotionFRC9hkVector4RC12hkQuaternion(hkpKeyframedRigidMotion *, const hkVector4 *, const hkQuaternion *);
extern "C" void *__dt__23hkpKeyframedRigidMotionFv(hkpKeyframedRigidMotion *, int);
extern "C" int __vt__19hkpFixedRigidMotion[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x803BCB5C, size 0x44, hkpFixedRigidMotion::constructor
extern "C" void *__ct__19hkpFixedRigidMotionFRC9hkVector4RC12hkQuaternion(void *self, const hkVector4 *a1, const hkQuaternion *a2) {
    __ct__23hkpKeyframedRigidMotionFRC9hkVector4RC12hkQuaternion((hkpKeyframedRigidMotion *)self, a1, a2);
    *(int *)self = (int)__vt__19hkpFixedRigidMotion;
    *(unsigned char *)((char *)self + 0x8) = 7;
    return self;
}

// 0x803BCBA0, size 0x4, hkpFixedRigidMotion::setStepPosition
extern "C" void setStepPosition__19hkpFixedRigidMotionFff(void *self, float a1, float a2) {
}

#ifdef NON_MATCHING
// 0x803BCBA4, size 0x124, hkpFixedRigidMotion::getPositionAndVelocities. Compiles, but does not match the original code.
extern "C" void getPositionAndVelocities__19hkpFixedRigidMotionFP9hkpMotion(void *a0, hkpMotion *a1) {
    a1->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x10);
    a1->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x18);
    a1->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x20);
    a1->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28);
    a1->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x30);
    a1->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38);
    a1->m_motionState.m_transform.m_translation.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x40);
    a1->m_motionState.m_transform.m_translation.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x48);
    a1->m_motionState.m_sweptTransform.m_centerOfMass0.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x50);
    a1->m_motionState.m_sweptTransform.m_centerOfMass0.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x58);
    a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x60);
    a1->m_motionState.m_sweptTransform.m_centerOfMass1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x68);
    a1->m_motionState.m_sweptTransform.m_rotation0.m_vec.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x70);
    a1->m_motionState.m_sweptTransform.m_rotation0.m_vec.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x78);
    a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x80);
    a1->m_motionState.m_sweptTransform.m_rotation1.m_vec.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x88);
    a1->m_motionState.m_sweptTransform.m_centerOfMassLocal.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x90);
    a1->m_motionState.m_sweptTransform.m_centerOfMassLocal.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x98);
    a1->m_motionState.m_deltaAngle.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0xa0);
    a1->m_motionState.m_deltaAngle.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0xa8);
    a1->m_motionState.m_objectRadius = *(float *)((char *)a0 + 0xb0);
    a1->m_motionState.m_linearDamping = *(float *)((char *)a0 + 0xb4);
    a1->m_motionState.m_angularDamping = *(float *)((char *)a0 + 0xb8);
    a1->m_motionState.m_maxLinearVelocity.m_value = *(unsigned char *)((char *)a0 + 0xbc);
    a1->m_motionState.m_maxAngularVelocity.m_value = *(unsigned char *)((char *)a0 + 0xbd);
    a1->m_motionState.m_deactivationClass = *(unsigned char *)((char *)a0 + 0xbe);
    a1->m_linearVelocity.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_linearVelocity.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_angularVelocity.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_angularVelocity.m_quad.m_b = *(__vec2x32float__ *)"";
}
#endif

// 0x803BCCC8, size 0x4, hkpFixedRigidMotion::setLinearVelocity
extern "C" void setLinearVelocity__19hkpFixedRigidMotionFRC9hkVector4(void *self, const hkVector4 *a1) {
}

// 0x803BCCCC, size 0x4, hkpFixedRigidMotion::setAngularVelocity
extern "C" void setAngularVelocity__19hkpFixedRigidMotionFRC9hkVector4(void *self, const hkVector4 *a1) {
}

// 0x803BCCD0, size 0x68, hkpFixedRigidMotion::destructor
extern "C" void *__dt__19hkpFixedRigidMotionFv(void *self, int a1) {
    if (self) {
        __dt__23hkpKeyframedRigidMotionFv((hkpKeyframedRigidMotion *)self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
        }
    }
    return self;
}
