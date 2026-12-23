// hkpCharacterMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *d = 0.0; *f = 0.0f;
}
extern const unsigned char pool_0014[19]; const unsigned char pool_0014[19] = { 104, 107, 112, 67, 104, 97, 114, 97, 99, 116, 101, 114, 77, 111, 116, 105, 111, 110, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
struct VObj_0_19_465C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(hkVector4 *, const hkVector4 *); };
struct VObj_0_20_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(hkVector4 *); };
#endif

#ifdef NON_MATCHING
// 0x803B31F0, size 0x6C, hkpCharacterMotion::getInertiaLocal. Compiles, but does not match the original code.
extern "C" float getInertiaLocal__18hkpCharacterMotionCFR9hkMatrix3(void *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    float t1 = 1.0f / *(float *)((char *)a0 + 0xc0);
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)a1 = t1;
    *(float *)((char *)a1 + 0x14) = t1;
    *(float *)((char *)a1 + 0x28) = t1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    return 1.0f;
}
#endif

#ifdef NON_MATCHING
// 0x803B325C, size 0x6C, hkpCharacterMotion::getInertiaWorld. Compiles, but does not match the original code.
extern "C" float getInertiaWorld__18hkpCharacterMotionCFR9hkMatrix3(void *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    float t1 = 1.0f / *(float *)((char *)a0 + 0xc0);
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)a1 = t1;
    *(float *)((char *)a1 + 0x14) = t1;
    *(float *)((char *)a1 + 0x28) = t1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    return 1.0f;
}
#endif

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

#ifdef NON_MATCHING
// 0x803B335C, size 0x60, hkpCharacterMotion::getInertiaInvLocal. Compiles, but does not match the original code.
extern "C" float getInertiaInvLocal__18hkpCharacterMotionCFR9hkMatrix3(void *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    float t1 = *(float *)((char *)a0 + 0xc0);
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)a1 = t1;
    *(float *)((char *)a1 + 0x14) = t1;
    *(float *)((char *)a1 + 0x28) = t1;
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x803B33BC, size 0x60, hkpCharacterMotion::getInertiaInvWorld. Compiles, but does not match the original code.
extern "C" float getInertiaInvWorld__18hkpCharacterMotionCFR9hkMatrix3(void *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    float t1 = *(float *)((char *)a0 + 0xc0);
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)a1 = t1;
    *(float *)((char *)a1 + 0x14) = t1;
    *(float *)((char *)a1 + 0x28) = t1;
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x803B341C, size 0xD0, hkpCharacterMotion::applyPointImpulse. Compiles, but does not match the original code.
extern "C" void applyPointImpulse__18hkpCharacterMotionFRC9hkVector4RC9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2) {
    hkVector4 tmp1[2];
    __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a0 + 0xcc), *(float *)((char *)a0 + 0xcc));
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    *(__vec2x32float__ *)((char *)a0 + 0xd0) = a1->m_quad.m_a * t1 + *(__vec2x32float__ *)((char *)a0 + 0xd0);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    __vec2x32float__ t2 = ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8)), a1->m_quad.m_a * ps_merge00(*(float *)((char *)tmp1 + 0x18), *(float *)((char *)tmp1 + 0x18)));
    *(__vec2x32float__ *)((char *)a0 + 0xd8) = a1->m_quad.m_b * t1 + *(__vec2x32float__ *)((char *)a0 + 0xd8);
    __vec2x32float__ t3 = ps_neg(ps_merge10(ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), ps_merge10(a1->m_quad.m_a, a1->m_quad.m_a), ps_muls0(a1->m_quad.m_a, a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60))), t2));
    tmp1->m_quad.m_b = t3;
    __vec2x32float__ t4 = ps_merge11(t2, t3);
    tmp1->m_quad.m_a = t4;
    *(__vec2x32float__ *)((char *)a0 + 0xe8) = *(__vec2x32float__ *)((char *)a0 + 0xc8) * t3 + *(__vec2x32float__ *)((char *)a0 + 0xe8);
    *(__vec2x32float__ *)((char *)a0 + 0xe0) = *(__vec2x32float__ *)((char *)a0 + 0xc0) * t4 + *(__vec2x32float__ *)((char *)a0 + 0xe0);
}
#endif

// 0x803B34EC, size 0x30, TODO: applyAngularImpulse__18hkpCharacterMotionFRC9hkVector4
#ifdef NON_MATCHING
// 0x803B351C, size 0x60, hkpCharacterMotion::applyForce. Compiles, but does not match the original code.
extern "C" void applyForce__18hkpCharacterMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    __vec2x32float__ t1 = ps_muls0(a2->m_quad.m_a, (float)(double)a1);
    __vec2x32float__ t2 = ps_muls0(a2->m_quad.m_b, (float)(double)a1);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a0 + 0xcc), *(float *)((char *)a0 + 0xcc));
    tmp1.m_quad.m_a = t1;
    tmp1.m_quad.m_b = t2;
    *(__vec2x32float__ *)((char *)a0 + 0xd0) = t1 * t3 + *(__vec2x32float__ *)((char *)a0 + 0xd0);
    *(__vec2x32float__ *)((char *)a0 + 0xd8) = t2 * t3 + *(__vec2x32float__ *)((char *)a0 + 0xd8);
}
#endif

#ifdef NON_MATCHING
// 0x803B357C, size 0x60, hkpCharacterMotion::applyForce. Compiles, but does not match the original code.
extern "C" void applyForce__18hkpCharacterMotionFfRC9hkVector4RC9hkVector4(void *a0, float a1, const hkVector4 *a2, const hkVector4 *a3) {
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_muls0(a2->m_quad.m_a, (float)(double)a1);
    tmp1.m_quad.m_b = ps_muls0(a2->m_quad.m_b, (float)(double)a1);
    ((VObj_0_19_465C *)a0)->f19(&tmp1, a3);
}
#endif

#ifdef NON_MATCHING
// 0x803B35DC, size 0x60, hkpCharacterMotion::applyTorque. Compiles, but does not match the original code.
extern "C" void applyTorque__18hkpCharacterMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_muls0(a2->m_quad.m_a, (float)(double)a1);
    tmp1.m_quad.m_b = ps_muls0(a2->m_quad.m_b, (float)(double)a1);
    ((VObj_0_20_34C7 *)a0)->f20(&tmp1);
}
#endif

// 0x803B363C, size 0x54, hkpCharacterMotion::destructor
extern "C" void *__dt__18hkpCharacterMotionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
    }
    return self;
}
