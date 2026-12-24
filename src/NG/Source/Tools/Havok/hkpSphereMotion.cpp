// hkpSphereMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpSphereMotion_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.0f;
}
// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
struct VObj_0_20_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(hkVector4 *); };

// 0x803D0BB8, size 0x6C, hkpSphereMotion::getInertiaLocal
extern "C" void getInertiaLocal__15hkpSphereMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float i = 1.0f / a0->m_inertiaAndMassInv(0);
    a1.setDiagonal(i, i, i);
}

// 0x803D0C24, size 0x6C, hkpSphereMotion::getInertiaWorld
extern "C" void getInertiaWorld__15hkpSphereMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float i = 1.0f / a0->m_inertiaAndMassInv(0);
    a1.setDiagonal(i, i, i);
}

// 0x803D0C90, size 0x58, hkpSphereMotion::setInertiaLocal
extern "C" void setInertiaLocal__15hkpSphereMotionFRC9hkMatrix3(void *a0, const hkMatrix3 *a1) {
    float t1 = *(float *)((char *)a1 + 0x14);
    float t2 = *(float *)a1;
    float t3 = *(float *)((char *)a1 + 0x28);
    float v1;
    if (t2 > t1) {
        v1 = t2;
    } else {
        v1 = t1;
    }
    float v2;
    if (v1 > t3) {
        v2 = v1;
    } else {
        v2 = t3;
    }
    float v3;
    if (v2 > 0.0f) {
        v3 = 1.0f / v2;
    } else {
        v3 = 0.0f;
    }
    *(float *)((char *)a0 + 0xc0) = v3;
    *(float *)((char *)a0 + 0xc4) = v3;
    *(float *)((char *)a0 + 0xc8) = v3;
}

// 0x803D0CE8, size 0x3C, hkpSphereMotion::setInertiaInvLocal
extern "C" void setInertiaInvLocal__15hkpSphereMotionFRC9hkMatrix3(void *a0, const hkMatrix3 *a1) {
    float t1 = *(float *)((char *)a1 + 0x14);
    float t2 = *(float *)a1;
    float t3 = *(float *)((char *)a1 + 0x28);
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
    *(float *)((char *)a0 + 0xc0) = v2;
    *(float *)((char *)a0 + 0xc4) = v2;
    *(float *)((char *)a0 + 0xc8) = v2;
}

// 0x803D0D24, size 0x60, hkpSphereMotion::getInertiaInvLocal
extern "C" void getInertiaInvLocal__15hkpSphereMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float i = a0->m_inertiaAndMassInv(0);
    a1.setDiagonal(i, i, i);
}

// 0x803D0D84, size 0x60, hkpSphereMotion::getInertiaInvWorld
extern "C" void getInertiaInvWorld__15hkpSphereMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float i = a0->m_inertiaAndMassInv(0);
    a1.setDiagonal(i, i, i);
}

// 0x803D0DE4, size 0xD0, hkpSphereMotion::applyPointImpulse
void hkpSphereMotion::applyPointImpulse(const hkVector4 &imp, const hkVector4 &p) {
    m_linearVelocity.addMul4(getMassInv(), imp);
    hkVector4 r; r.setSub4(p, getCenterOfMassInWorld()); hkVector4 dAng; dAng.setCross(r, imp);
    m_angularVelocity.addMul4(m_inertiaAndMassInv, dAng);
}

// 0x803D0EB4, size 0x30, hkpSphereMotion::applyAngularImpulse
void hkpSphereMotion::applyAngularImpulse(const hkVector4 &imp) {
    m_angularVelocity.addMul4(m_inertiaAndMassInv, imp);
}

// 0x803D0EE4, size 0x60, hkpSphereMotion::applyForce
extern "C" void applyForce__15hkpSphereMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    tmp1.setMul4((float)(double)a1, *a2);
    ((hkAt<0xd0, hkVector4> *)a0)->m.addMul4(*(const float *)((char *)a0 + 0xcc), tmp1);
}

// 0x803D0F44, size 0x60, hkpSphereMotion::applyForce
struct VM__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(const hkVector4 &, const hkVector4 &); };
extern "C" void applyForce__15hkpSphereMotionFfRC9hkVector4RC9hkVector4(void *a0, float a1, const hkVector4 *a2, const hkVector4 *a3) {
    hkVector4 imp;
    imp.setMul4(a1, *a2);
    ((VM__ *)a0)->v19(imp, *a3);
}

// 0x803D0FA4, size 0x60, hkpSphereMotion::applyTorque
extern "C" void applyTorque__15hkpSphereMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    tmp1.setMul4((float)(double)a1, *a2);
    ((VObj_0_20_34C7 *)a0)->f20(&tmp1);
}
