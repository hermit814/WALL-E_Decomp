// hkpKeyframedRigidMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0;
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__23hkpKeyframedRigidMotion[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
extern "C" void *__ct__9hkpMotionFRC9hkVector4RC12hkQuaternionb(hkpMotion *, const hkVector4 *, const hkQuaternion *, bool);
#endif

#ifdef NON_MATCHING
// 0x803BD588, size 0x68, hkpKeyframedRigidMotion::constructor. Compiles, but does not match the original code.
extern "C" void __ct__23hkpKeyframedRigidMotionFRC9hkVector4RC12hkQuaternion(hkpKeyframedRigidMotion *a0, const hkVector4 *a1, const hkQuaternion *a2) {
    __ct__9hkpMotionFRC9hkVector4RC12hkQuaternionb(a0, a1, a2, false);
    *(int *)a0 = (int)__vt__23hkpKeyframedRigidMotion;
    a0->m_savedMotion = 0;
    a0->m_savedQualityTypeIndex = 0;
    a0->m_inertiaAndMassInv.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_inertiaAndMassInv.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_type.m_storage = 6;
}
#endif

// 0x803BD5F0, size 0xB4, hkpKeyframedRigidMotion::destructor
extern "C" void *__dt__23hkpKeyframedRigidMotionFv(hkpKeyframedRigidMotion *self, int a1) {
    if (self) {
        hkpMaxSizeMotion *t1 = self->m_savedMotion;
        *(int *)self = (int)__vt__23hkpKeyframedRigidMotion;
        if (t1 && t1->m_memSizeAndFlags) {
            int t2 = t1->m_referenceCount - 1;
            t1->m_referenceCount = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 46);
        }
    }
    return self;
}

// 0x803BD6A4, size 0x4, hkpKeyframedRigidMotion::setMass
extern "C" void setMass__23hkpKeyframedRigidMotionFf(hkpKeyframedRigidMotion *self, float a1) {
}

// 0x803BD6A8, size 0x4, hkpKeyframedRigidMotion::setMassInv
extern "C" void setMassInv__23hkpKeyframedRigidMotionFf(hkpKeyframedRigidMotion *self, float a1) {
}

#ifdef NON_MATCHING
// 0x803BD6AC, size 0x50, hkpKeyframedRigidMotion::getInertiaLocal. Compiles, but does not match the original code.
extern "C" void getInertiaLocal__23hkpKeyframedRigidMotionCFR9hkMatrix3(hkpKeyframedRigidMotion *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
}
#endif

#ifdef NON_MATCHING
// 0x803BD6FC, size 0x50, hkpKeyframedRigidMotion::getInertiaWorld. Compiles, but does not match the original code.
extern "C" void getInertiaWorld__23hkpKeyframedRigidMotionCFR9hkMatrix3(hkpKeyframedRigidMotion *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
}
#endif

// 0x803BD74C, size 0x4, hkpKeyframedRigidMotion::setInertiaLocal
extern "C" void setInertiaLocal__23hkpKeyframedRigidMotionFRC9hkMatrix3(hkpKeyframedRigidMotion *self, const hkMatrix3 *a1) {
}

// 0x803BD750, size 0x4, hkpKeyframedRigidMotion::setInertiaInvLocal
extern "C" void setInertiaInvLocal__23hkpKeyframedRigidMotionFRC9hkMatrix3(hkpKeyframedRigidMotion *self, const hkMatrix3 *a1) {
}

#ifdef NON_MATCHING
// 0x803BD754, size 0x50, hkpKeyframedRigidMotion::getInertiaInvLocal. Compiles, but does not match the original code.
extern "C" void getInertiaInvLocal__23hkpKeyframedRigidMotionCFR9hkMatrix3(hkpKeyframedRigidMotion *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
}
#endif

#ifdef NON_MATCHING
// 0x803BD7A4, size 0x50, hkpKeyframedRigidMotion::getInertiaInvWorld. Compiles, but does not match the original code.
extern "C" void getInertiaInvWorld__23hkpKeyframedRigidMotionCFR9hkMatrix3(hkpKeyframedRigidMotion *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
}
#endif

// 0x803BD7F4, size 0x4, hkpKeyframedRigidMotion::applyLinearImpulse
extern "C" void applyLinearImpulse__23hkpKeyframedRigidMotionFRC9hkVector4(hkpKeyframedRigidMotion *self, const hkVector4 *a1) {
}

// 0x803BD7F8, size 0x4, hkpKeyframedRigidMotion::applyPointImpulse
extern "C" void applyPointImpulse__23hkpKeyframedRigidMotionFRC9hkVector4RC9hkVector4(hkpKeyframedRigidMotion *self, const hkVector4 *a1, const hkVector4 *a2) {
}

// 0x803BD7FC, size 0x4, hkpKeyframedRigidMotion::applyAngularImpulse
extern "C" void applyAngularImpulse__23hkpKeyframedRigidMotionFRC9hkVector4(hkpKeyframedRigidMotion *self, const hkVector4 *a1) {
}

// 0x803BD800, size 0x4, hkpKeyframedRigidMotion::applyForce
extern "C" void applyForce__23hkpKeyframedRigidMotionFfRC9hkVector4(hkpKeyframedRigidMotion *self, float a1, const hkVector4 *a2) {
}

// 0x803BD804, size 0x4, hkpKeyframedRigidMotion::applyForce
extern "C" void applyForce__23hkpKeyframedRigidMotionFfRC9hkVector4RC9hkVector4(hkpKeyframedRigidMotion *self, float a1, const hkVector4 *a2, const hkVector4 *a3) {
}

// 0x803BD808, size 0x4, hkpKeyframedRigidMotion::applyTorque
extern "C" void applyTorque__23hkpKeyframedRigidMotionFfRC9hkVector4(hkpKeyframedRigidMotion *self, float a1, const hkVector4 *a2) {
}

// 0x803BD80C, size 0x4, hkpKeyframedRigidMotion::setStepPosition
extern "C" void setStepPosition__23hkpKeyframedRigidMotionFff(hkpKeyframedRigidMotion *self, float a1, float a2) {
}

// 0x803BD810, size 0x9C, hkpKeyframedRigidMotion::setStoredMotion
extern "C" void setStoredMotion__23hkpKeyframedRigidMotionFP16hkpMaxSizeMotion(hkpKeyframedRigidMotion *self, hkpMaxSizeMotion *a1) {
    if (a1 && a1->m_memSizeAndFlags) {
        a1->m_referenceCount = a1->m_referenceCount + 1;
    }
    hkpMaxSizeMotion *t1 = self->m_savedMotion;
    if (t1 && t1->m_memSizeAndFlags) {
        int t2 = t1->m_referenceCount - 1;
        t1->m_referenceCount = t2;
        if (!(short)t2 && t1) {
            ((VObj_0_0_E8EA *)t1)->f0(1);
        }
    }
    self->m_savedMotion = a1;
}
