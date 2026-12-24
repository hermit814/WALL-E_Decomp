// hkpFixedRigidMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpFixedRigidMotion_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f;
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

// 0x803BCBA4, size 0x124, hkpFixedRigidMotion::getPositionAndVelocities
extern "C" void getPositionAndVelocities__19hkpFixedRigidMotionFP9hkpMotion(const hkpMotion *a0, hkpMotion *a1) {
    a1->m_motionState.m_transform = a0->m_motionState.m_transform;
    a1->m_motionState.m_sweptTransform.m_centerOfMass0 = a0->m_motionState.m_sweptTransform.m_centerOfMass0;
    a1->m_motionState.m_sweptTransform.m_centerOfMass1 = a0->m_motionState.m_sweptTransform.m_centerOfMass1;
    a1->m_motionState.m_sweptTransform.m_rotation0 = a0->m_motionState.m_sweptTransform.m_rotation0;
    a1->m_motionState.m_sweptTransform.m_rotation1 = a0->m_motionState.m_sweptTransform.m_rotation1;
    a1->m_motionState.m_sweptTransform.m_centerOfMassLocal = a0->m_motionState.m_sweptTransform.m_centerOfMassLocal;
    a1->m_motionState.m_deltaAngle = a0->m_motionState.m_deltaAngle;
    a1->m_motionState.m_objectRadius = a0->m_motionState.m_objectRadius;
    a1->m_motionState.m_linearDamping = a0->m_motionState.m_linearDamping;
    a1->m_motionState.m_angularDamping = a0->m_motionState.m_angularDamping;
    a1->m_motionState.m_maxLinearVelocity = a0->m_motionState.m_maxLinearVelocity;
    a1->m_motionState.m_maxAngularVelocity = a0->m_motionState.m_maxAngularVelocity;
    a1->m_motionState.m_deactivationClass = a0->m_motionState.m_deactivationClass;
    a1->m_linearVelocity.setZero4();
    a1->m_angularVelocity.setZero4();
}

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
