// hkpCharacterMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpCharacterMotion_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.0f;
}
extern const unsigned char pool_0014[19]; const unsigned char pool_0014[19] = { 104, 107, 112, 67, 104, 97, 114, 97, 99, 116, 101, 114, 77, 111, 116, 105, 111, 110, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_20_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(hkVector4 *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
#endif

// 0x803B31F0, size 0x6C, hkpCharacterMotion::getInertiaLocal
extern "C" void getInertiaLocal__18hkpCharacterMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float i = 1.0f / a0->m_inertiaAndMassInv(0);
    a1.setDiagonal(i, i, i);
}

// 0x803B325C, size 0x6C, hkpCharacterMotion::getInertiaWorld
extern "C" void getInertiaWorld__18hkpCharacterMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float i = 1.0f / a0->m_inertiaAndMassInv(0);
    a1.setDiagonal(i, i, i);
}

// 0x803B32C8, size 0x58, hkpCharacterMotion::setInertiaLocal
extern "C" void setInertiaLocal__18hkpCharacterMotionFRC9hkMatrix3(void *a0, const hkMatrix3 *a1) {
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

// 0x803B3320, size 0x3C, hkpCharacterMotion::setInertiaInvLocal
extern "C" void setInertiaInvLocal__18hkpCharacterMotionFRC9hkMatrix3(void *a0, const hkMatrix3 *a1) {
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

// 0x803B335C, size 0x60, hkpCharacterMotion::getInertiaInvLocal
extern "C" void getInertiaInvLocal__18hkpCharacterMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float i = a0->m_inertiaAndMassInv(0);
    a1.setDiagonal(i, i, i);
}

// 0x803B33BC, size 0x60, hkpCharacterMotion::getInertiaInvWorld
extern "C" void getInertiaInvWorld__18hkpCharacterMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float i = a0->m_inertiaAndMassInv(0);
    a1.setDiagonal(i, i, i);
}

#ifdef NON_MATCHING
// 0x803B341C, size 0xD0, hkpCharacterMotion::applyPointImpulse. Compiles, but does not match the original code.
extern "C" void applyPointImpulse__18hkpCharacterMotionFRC9hkVector4RC9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2) {
    hkVector4 tmp1[2];
    __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a0 + 0xcc), *(float *)((char *)a0 + 0xcc));
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    float t2 = *(float *)((char *)tmp1 + 0x18);
    *(__vec2x32float__ *)((char *)a0 + 0xd0) = a1->m_quad.m_a * t1 + *(__vec2x32float__ *)((char *)a0 + 0xd0);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    __vec2x32float__ t3 = ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8)), a1->m_quad.m_a * ps_merge00(t2, t2));
    *(__vec2x32float__ *)((char *)a0 + 0xd8) = a1->m_quad.m_b * t1 + *(__vec2x32float__ *)((char *)a0 + 0xd8);
    __vec2x32float__ t4 = ps_neg(ps_merge10(ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), ps_merge10(a1->m_quad.m_a, a1->m_quad.m_a), ps_muls0(a1->m_quad.m_a, a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60))), t3));
    tmp1->m_quad.m_b = t4;
    __vec2x32float__ t5 = ps_merge11(t3, t4);
    tmp1->m_quad.m_a = t5;
    *(__vec2x32float__ *)((char *)a0 + 0xe8) = *(__vec2x32float__ *)((char *)a0 + 0xc8) * t4 + *(__vec2x32float__ *)((char *)a0 + 0xe8);
    *(__vec2x32float__ *)((char *)a0 + 0xe0) = *(__vec2x32float__ *)((char *)a0 + 0xc0) * t5 + *(__vec2x32float__ *)((char *)a0 + 0xe0);
}
#endif

// 0x803B34EC, size 0x30, hkpCharacterMotion::applyAngularImpulse
extern "C" void applyAngularImpulse__18hkpCharacterMotionFRC9hkVector4(void *a0, const hkVector4 *a1) {
    ((hkVector4 *)((char *)a0 + 0xe0))->addMul4(*(const hkVector4 *)((char *)a0 + 0xc0), *a1);
}

// 0x803B351C, size 0x60, hkpCharacterMotion::applyForce
extern "C" void applyForce__18hkpCharacterMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    tmp1.setMul4((float)(double)a1, *a2);
    ((hkAt<0xd0, hkVector4> *)a0)->m.addMul4(*(const float *)((char *)a0 + 0xcc), tmp1);
}

// 0x803B357C, size 0x60, hkpCharacterMotion::applyForce
struct VM__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(const hkVector4 &, const hkVector4 &); };
extern "C" void applyForce__18hkpCharacterMotionFfRC9hkVector4RC9hkVector4(void *a0, float a1, const hkVector4 *a2, const hkVector4 *a3) {
    hkVector4 imp;
    imp.setMul4(a1, *a2);
    ((VM__ *)a0)->v19(imp, *a3);
}

// 0x803B35DC, size 0x60, hkpCharacterMotion::applyTorque
extern "C" void applyTorque__18hkpCharacterMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    tmp1.setMul4((float)(double)a1, *a2);
    ((VObj_0_20_34C7 *)a0)->f20(&tmp1);
}

// 0x803B363C, size 0x54, hkpCharacterMotion::destructor
extern "C" void *__dt__18hkpCharacterMotionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
    }
    return self;
}
