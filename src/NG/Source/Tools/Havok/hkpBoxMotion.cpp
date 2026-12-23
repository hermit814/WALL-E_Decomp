// hkpBoxMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *d = 0.0;
}
extern const unsigned char pool_0010[13]; const unsigned char pool_0010[13] = { 104, 107, 112, 66, 111, 120, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0020[10]; const unsigned char pool_0020[10] __attribute__((aligned(4))) = { 104, 107, 112, 77, 111, 116, 105, 111, 110, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_4_6488 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(float); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
struct VObj_0_19_465C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(hkVector4 *, const hkVector4 *); };
struct VObj_0_20_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(hkVector4 *); };
extern "C" void *__ct__9hkpMotionFRC9hkVector4RC12hkQuaternionb(hkpMotion *, const hkVector4 *, const hkQuaternion *, bool);
extern "C" int __vt__12hkpBoxMotion[];
extern "C" void changeBasis__9hkMatrix3FRC10hkRotation(hkMatrix3 *, const hkRotation *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(hkMatrix3 *, const hkMatrix3 *, const hkRotation *);
#endif

#ifdef NON_MATCHING
// 0x803B17A4, size 0x64, hkpBoxMotion::constructor. Compiles, but does not match the original code.
extern "C" void __ct__12hkpBoxMotionFRC9hkVector4RC12hkQuaternion(void *a0, const hkVector4 *a1, const hkQuaternion *a2) {
    __ct__9hkpMotionFRC9hkVector4RC12hkQuaternionb((hkpMotion *)a0, a1, a2, false);
    *(int *)a0 = (int)__vt__12hkpBoxMotion;
    *(__vec2x32float__ *)((char *)a0 + 0xc0) = ps_merge00(1.0f, 1.0f);
    *(__vec2x32float__ *)((char *)a0 + 0xc8) = ps_merge00(1.0f, 1.0f);
    *(unsigned char *)((char *)a0 + 0x8) = 4;
}
#endif

// 0x803B1808, size 0x54, hkpMotion::destructor
extern "C" void *__dt__9hkpMotionFv(hkpMotion *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 46);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x803B185C, size 0x7C, hkpBoxMotion::getInertiaLocal. Compiles, but does not match the original code.
extern "C" float getInertiaLocal__12hkpBoxMotionCFR9hkMatrix3(void *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    float t1 = *(float *)((char *)a0 + 0xc4);
    float t2 = *(float *)((char *)a0 + 0xc8);
    float t3 = 1.0f / *(float *)((char *)a0 + 0xc0);
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)a1 = t3;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    *(float *)((char *)a1 + 0x14) = 1.0f / t1;
    *(float *)((char *)a1 + 0x28) = 1.0f / t2;
    return 1.0f / t1;
}
#endif

#ifdef NON_MATCHING
// 0x803B18D8, size 0x3C, hkpBoxMotion::setInertiaLocal. Compiles, but does not match the original code.
extern "C" float setInertiaLocal__12hkpBoxMotionFRC9hkMatrix3(void *a0, const hkMatrix3 *a1) {
    __vec2x32float__ t1 = ps_merge00(1.0f / *(float *)a1, 1.0f / *(float *)((char *)a1 + 0x14));
    *(__vec2x32float__ *)((char *)a0 + 0xc0) = t1;
    *(__vec2x32float__ *)((char *)a0 + 0xc8) = ps_merge00(1.0f / *(float *)((char *)a1 + 0x28), *(float *)((char *)a0 + 0xcc));
    return ps_float(t1);
}
#endif

#ifdef NON_MATCHING
// 0x803B1914, size 0x68, hkpBoxMotion::getInertiaInvLocal. Compiles, but does not match the original code.
extern "C" float getInertiaInvLocal__12hkpBoxMotionCFR9hkMatrix3(void *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    float t1 = *(float *)((char *)a0 + 0xc0);
    float t2 = *(float *)((char *)a0 + 0xc4);
    float t3 = *(float *)((char *)a0 + 0xc8);
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)a1 = t1;
    *(float *)((char *)a1 + 0x14) = t2;
    *(float *)((char *)a1 + 0x28) = t3;
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x803B197C, size 0x28, hkpBoxMotion::setInertiaInvLocal. Compiles, but does not match the original code.
extern "C" int setInertiaInvLocal__12hkpBoxMotionFRC9hkMatrix3(void *a0, const hkMatrix3 *a1) {
    *(__vec2x32float__ *)((char *)a0 + 0xc8) = ps_merge00(*(float *)((char *)a1 + 0x28), *(float *)((char *)a0 + 0xcc));
    *(__vec2x32float__ *)((char *)a0 + 0xc0) = ps_merge00(*(float *)a1, *(float *)((char *)a1 + 0x14));
    return (int)((char *)a0 + 0xc0);
}
#endif

#ifdef NON_MATCHING
// 0x803B19A4, size 0xDC, hkpBoxMotion::getInertiaInvWorld. Compiles, but does not match the original code.
extern "C" void getInertiaInvWorld__12hkpBoxMotionCFR9hkMatrix3(void *a0, hkMatrix3 *a1) {
    hkMatrix3 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a0 + 0xc0), *(float *)((char *)a0 + 0xc0));
    __vec2x32float__ t2 = ps_merge00(*(float *)((char *)a0 + 0xc4), *(float *)((char *)a0 + 0xc4));
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a0 + 0xc8), *(float *)((char *)a0 + 0xc8));
    tmp4.m_quad.m_a = t1;
    tmp1.m_col0.m_quad.m_a = t1 * *(__vec2x32float__ *)((char *)a0 + 0x10);
    tmp1.m_col0.m_quad.m_b = t1 * *(__vec2x32float__ *)((char *)a0 + 0x18);
    tmp4.m_quad.m_b = t1;
    tmp1.m_col1.m_quad.m_a = t2 * *(__vec2x32float__ *)((char *)a0 + 0x20);
    tmp1.m_col1.m_quad.m_b = t2 * *(__vec2x32float__ *)((char *)a0 + 0x28);
    tmp3.m_quad.m_a = t2;
    tmp3.m_quad.m_b = t2;
    tmp2.m_quad.m_a = t3;
    tmp2.m_quad.m_b = t3;
    tmp1.m_col2.m_quad.m_a = t3 * *(__vec2x32float__ *)((char *)a0 + 0x30);
    tmp1.m_col2.m_quad.m_b = t3 * *(__vec2x32float__ *)((char *)a0 + 0x38);
    setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(a1, &tmp1, (const hkRotation *)((char *)a0 + 0x10));
}
#endif

#ifdef NON_MATCHING
// 0x803B1A80, size 0x9C, hkpBoxMotion::getInertiaWorld. Compiles, but does not match the original code.
extern "C" void getInertiaWorld__12hkpBoxMotionCFR9hkMatrix3(void *a0, hkMatrix3 *a1) {
    hkVector4 tmp1;
    float t1 = *(float *)((char *)a0 + 0xc4);
    float t2 = *(float *)((char *)a0 + 0xc8);
    float t3 = 1.0f / *(float *)((char *)a0 + 0xc0);
    a1->m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a1->m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)a1 = t3;
    *(float *)((char *)a1 + 0x14) = 1.0f / t1;
    *(float *)((char *)a1 + 0x28) = 1.0f / t2;
    changeBasis__9hkMatrix3FRC10hkRotation(a1, (const hkRotation *)((char *)a0 + 0x10));
}
#endif

// 0x803B1B1C, size 0x1C, hkpBoxMotion::setMass
extern "C" void setMass__12hkpBoxMotionFf(void *self, float a1) {
    ((VObj_0_4_6488 *)self)->f4(1.0f / a1);
}

#ifdef NON_MATCHING
// 0x803B1B38, size 0x1E0, hkpBoxMotion::applyPointImpulse. Compiles, but does not match the original code.
extern "C" void applyPointImpulse__12hkpBoxMotionFRC9hkVector4RC9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2) {
    hkVector4 tmp1[2];
    hkVector4 tmp2;
    hkVector4 tmp3[2];
    float t1 = *(float *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)tmp3 + 0x18) = a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    float t2 = *(float *)((char *)a0 + 0xcc);
    __vec2x32float__ t3 = a1->m_quad.m_a * ps_merge00(*(float *)((char *)tmp3 + 0x18), *(float *)((char *)tmp3 + 0x18));
    *(__vec2x32float__ *)((char *)tmp3 + 0x10) = a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    __vec2x32float__ t4 = ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), ps_merge00(t1, t1), t3);
    __vec2x32float__ t5 = ps_merge00(t2, t2);
    __vec2x32float__ t6 = ps_neg(ps_merge10(ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), ps_merge10(a1->m_quad.m_a, a1->m_quad.m_a), ps_muls0(a1->m_quad.m_a, a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60))), t4));
    tmp3->m_quad.m_b = t6;
    __vec2x32float__ t7 = ps_merge11(t4, t6);
    *(__vec2x32float__ *)((char *)a0 + 0xd0) = a1->m_quad.m_a * t5 + *(__vec2x32float__ *)((char *)a0 + 0xd0);
    float t8 = *(float *)((char *)tmp3 + 0x8);
    __vec2x32float__ t9 = ps_merge00(t7, t7);
    *(__vec2x32float__ *)((char *)a0 + 0xd8) = a1->m_quad.m_b * t5 + *(__vec2x32float__ *)((char *)a0 + 0xd8);
    __vec2x32float__ t10 = ps_merge11(t7, t7);
    __vec2x32float__ t11 = ps_merge00(t8, t8);
    tmp3->m_quad.m_a = t7;
    tmp2.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t11 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t10 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t9));
    __vec2x32float__ t12 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t11 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t10 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t9))), *(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t11 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t10 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t9))));
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0xc8) * (*(__vec2x32float__ *)((char *)a0 + 0x38) * t11 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x30)) * t10 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x30), t9)));
    __vec2x32float__ t13 = ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t11 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t10 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t9))), *(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t11 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t10 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t9))));
    float t14 = *(float *)((char *)tmp1 + 0x18);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t11 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t10 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t9)));
    __vec2x32float__ t15 = ps_merge00(t14, t14);
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38) * t11 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x30)) * t10 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x30), t9));
    tmp1->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x30) * t15 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t13 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x10), t12));
    tmp1->m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38) * t15 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t13 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x18), t12));
    *(__vec2x32float__ *)((char *)a0 + 0xe0) = *(__vec2x32float__ *)((char *)a0 + 0xe0) + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t15 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t13 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x10), t12)));
    *(__vec2x32float__ *)((char *)a0 + 0xe8) = *(__vec2x32float__ *)((char *)a0 + 0xe8) + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t15 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t13 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x18), t12)));
}
#endif

#ifdef NON_MATCHING
// 0x803B1D18, size 0x110, hkpBoxMotion::applyAngularImpulse. Compiles, but does not match the original code.
extern "C" int applyAngularImpulse__12hkpBoxMotionFRC9hkVector4(void *a0, const hkVector4 *a1) {
    __vec2x32float__ t1 = ps_merge11(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8));
    hkVector4 tmp2;
    tmp2.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t1 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t2));
    hkVector4 tmp1[2];
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t1 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t2)));
    __vec2x32float__ t4 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t1 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t2))), *(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t1 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t2))));
    __vec2x32float__ t5 = ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t1 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t2))), *(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t1 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t2))));
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38) * t3 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x30)) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x30), t2));
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0xc8) * (*(__vec2x32float__ *)((char *)a0 + 0x38) * t3 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x30)) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x30), t2)));
    __vec2x32float__ t6 = ps_merge00(*(float *)((char *)tmp1 + 0x18), *(float *)((char *)tmp1 + 0x18));
    tmp1->m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38) * t6 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x18), t4));
    tmp1->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x30) * t6 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x10), t4));
    *(__vec2x32float__ *)((char *)a0 + 0xe0) = *(__vec2x32float__ *)((char *)a0 + 0xe0) + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t6 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x10), t4)));
    *(__vec2x32float__ *)((char *)a0 + 0xe8) = *(__vec2x32float__ *)((char *)a0 + 0xe8) + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t6 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x18), t4)));
    return (int)a0;
}
#endif

#ifdef NON_MATCHING
// 0x803B1E28, size 0x60, hkpBoxMotion::applyForce. Compiles, but does not match the original code.
extern "C" void applyForce__12hkpBoxMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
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
// 0x803B1E88, size 0x60, hkpBoxMotion::applyForce. Compiles, but does not match the original code.
extern "C" void applyForce__12hkpBoxMotionFfRC9hkVector4RC9hkVector4(void *a0, float a1, const hkVector4 *a2, const hkVector4 *a3) {
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_muls0(a2->m_quad.m_a, (float)(double)a1);
    tmp1.m_quad.m_b = ps_muls0(a2->m_quad.m_b, (float)(double)a1);
    ((VObj_0_19_465C *)a0)->f19(&tmp1, a3);
}
#endif

#ifdef NON_MATCHING
// 0x803B1EE8, size 0x60, hkpBoxMotion::applyTorque. Compiles, but does not match the original code.
extern "C" void applyTorque__12hkpBoxMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_muls0(a2->m_quad.m_a, (float)(double)a1);
    tmp1.m_quad.m_b = ps_muls0(a2->m_quad.m_b, (float)(double)a1);
    ((VObj_0_20_34C7 *)a0)->f20(&tmp1);
}
#endif

// 0x803B1F48, size 0x54, hkpBoxMotion::destructor
extern "C" void *__dt__12hkpBoxMotionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
    }
    return self;
}
