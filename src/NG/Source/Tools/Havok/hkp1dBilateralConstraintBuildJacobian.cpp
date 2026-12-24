// hkp1dBilateralConstraintBuildJacobian.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkp1dBilateralConstraintBuildJacobian_0(volatile float *f, volatile double *d) {
    *f = 1.1920929e-07f; *f = 1.0f;
}
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x8039D18C, size 0x22C. Compiles, but does not match the original code.
extern "C" void hk1dAngularBilateralConstraintBuildJacobian(void *a0, void *a1, void *a2) {
    hkVector4 tmp1[3];
    void *t1 = *(void **)((char *)a1 + 0x30);
    float t2 = *(float *)((char *)a1 + 0x20);
    void *t3 = *(void **)((char *)a1 + 0x34);
    void *t4 = *(void **)a2;
    if (*(char *)((char *)t1 + 0x1) != 0) {
        ((hkVector4 *)t4)->operator=(*(const hkVector4 *)((char *)a0 + 0x10));
    } else {
        ((hkVector4 *)t4)->_setMul3(*(const hkMatrix3 *)((char *)t1 + 0x50), *(const hkVector4 *)((char *)a0 + 0x10));
    }
    if (*(char *)((char *)t3 + 0x1) != 0) {
        *(__vec2x32float__ *)((char *)t4 + 0x10) = ps_neg(*(__vec2x32float__ *)((char *)a0 + 0x10));
        *(__vec2x32float__ *)((char *)t4 + 0x18) = ps_neg(*(__vec2x32float__ *)((char *)a0 + 0x18));
    } else {
        tmp1->m_quad.m_b = ps_neg(*(__vec2x32float__ *)((char *)a0 + 0x18));
        tmp1->m_quad.m_a = ps_neg(*(__vec2x32float__ *)((char *)a0 + 0x10));
        ((hkVector4 *)((char *)t4 + 0x10))->_setMul3(*(const hkMatrix3 *)((char *)t3 + 0x50), tmp1[0]);
    }
    float t5 = *(float *)a0;
    float t6 = *(float *)((char *)a1 + 0x1c);
    float t7 = *(float *)((char *)a0 + 0x4);
    float t8 = *(float *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    float t9 = t7 * *(float *)((char *)a0 + 0x24);
    float t10 = *(float *)((char *)a0 + 0x28);
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t3 + 0x38);
    float t11 = *(float *)((char *)a0 + 0x8) * t10;
    *(__vec2x32float__ *)((char *)tmp1 + 0x20) = *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(__vec2x32float__ *)((char *)tmp1 + 0x28) = *(__vec2x32float__ *)((char *)t4 + 0x8) * *(__vec2x32float__ *)((char *)t4 + 0x8) * *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t3 + 0x38);
    *(float *)((char *)t4 + 0xc) = t2 / (ps_float(ps_sum0(*(__vec2x32float__ *)t4 * *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30) + (*(__vec2x32float__ *)((char *)t4 + 0x8) * *(__vec2x32float__ *)((char *)t4 + 0x8) * *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t3 + 0x38)), *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30), *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)t4 * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x30))) + 1.1920929e-07f);
    *(float *)((char *)t4 + 0x1c) = -(t11 + (t5 * t8 + t9)) * t6;
    void *t12 = *(void **)a2;
    *(void **)a2 = (void *)((char *)t12 + 0x20);
    *(unsigned char *)((char *)t12 + 0x3) = 11;
}
#endif

// 0x8039D3B8, size 0x270, TODO: hk1dAngularFrictionBuildJacobian
#ifdef NON_MATCHING
// 0x8039D628, size 0x2E8. Compiles, but does not match the original code.
extern "C" void hk1dLinearFrictionBuildJacobian(void *a0, void *a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2[4];
    hkVector4 tmp3;
    hkVector4 tmp4;
    float t1 = *(float *)((char *)a0 + 0x18);
    void *t2 = *(void **)((char *)a1 + 0x30);
    void *t3 = *(void **)((char *)a1 + 0x34);
    void *t4 = *(void **)a2;
    *(__vec2x32float__ *)t4 = *(__vec2x32float__ *)((char *)a0 + 0x10);
    *(__vec2x32float__ *)((char *)t4 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x18);
    char t5 = *(char *)((char *)t2 + 0x1);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)t2 + 0x48);
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a0 + 0x10) * ps_merge00(*(float *)((char *)&tmp3 + 0x8), *(float *)((char *)&tmp3 + 0x8));
    tmp3.m_quad.m_a = *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t2 + 0x40);
    __vec2x32float__ t7 = ps_msub(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t2 + 0x40), ps_merge00(t1, t1), t6);
    tmp4.m_quad.m_a = *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t3 + 0x40);
    float t8 = *(float *)((char *)a1 + 0x20);
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)t3 + 0x48);
    __vec2x32float__ t9 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t2 + 0x40), ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x10)), ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t2 + 0x40))), t7));
    tmp1.m_quad.m_b = t9;
    __vec2x32float__ t10 = ps_merge11(t7, t9);
    tmp1.m_quad.m_a = t10;
    if (t5 != 0) {
        *(__vec2x32float__ *)((char *)t4 + 0x10) = t10;
        *(__vec2x32float__ *)((char *)t4 + 0x18) = t9;
    } else {
        __vec2x32float__ t11 = ps_merge00(t10, t10);
        __vec2x32float__ t12 = ps_merge11(t10, t10);
        __vec2x32float__ t13 = ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8));
        *(__vec2x32float__ *)((char *)t4 + 0x10) = *(__vec2x32float__ *)((char *)t2 + 0x70) * t13 + (*(__vec2x32float__ *)((char *)t2 + 0x60) * t12 + ps_muls0(*(__vec2x32float__ *)((char *)t2 + 0x50), t11));
        *(__vec2x32float__ *)((char *)t4 + 0x18) = *(__vec2x32float__ *)((char *)t2 + 0x78) * t13 + (*(__vec2x32float__ *)((char *)t2 + 0x68) * t12 + ps_muls0(*(__vec2x32float__ *)((char *)t2 + 0x58), t11));
    }
    __vec2x32float__ t14 = ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x10), ps_merge00(*(float *)((char *)&tmp4 + 0x8), *(float *)((char *)&tmp4 + 0x8)), tmp4.m_quad.m_a * ps_merge00(*(float *)((char *)a0 + 0x18), *(float *)((char *)a0 + 0x18)));
    bool t15 = *(char *)((char *)t3 + 0x1) != 0;
    __vec2x32float__ t16 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x10), ps_merge10(tmp4.m_quad.m_a, tmp4.m_quad.m_a), ps_muls0(tmp4.m_quad.m_a, *(__vec2x32float__ *)((char *)a0 + 0x10))), t14));
    tmp2->m_quad.m_b = t16;
    __vec2x32float__ t17 = ps_merge11(t14, t16);
    tmp2->m_quad.m_a = t17;
    if (t15) {
        *(__vec2x32float__ *)((char *)t4 + 0x20) = t17;
        *(__vec2x32float__ *)((char *)t4 + 0x28) = t16;
    } else {
        __vec2x32float__ t18 = ps_merge00(t17, t17);
        __vec2x32float__ t19 = ps_merge11(t17, t17);
        __vec2x32float__ t20 = ps_merge00(*(float *)((char *)tmp2 + 0x8), *(float *)((char *)tmp2 + 0x8));
        *(__vec2x32float__ *)((char *)t4 + 0x20) = *(__vec2x32float__ *)((char *)t3 + 0x70) * t20 + (*(__vec2x32float__ *)((char *)t3 + 0x60) * t19 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x50), t18));
        *(__vec2x32float__ *)((char *)t4 + 0x28) = *(__vec2x32float__ *)((char *)t3 + 0x78) * t20 + (*(__vec2x32float__ *)((char *)t3 + 0x68) * t19 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x58), t18));
    }
    void *t21 = *(void **)((char *)a0 + 0x24);
    float t22 = *(float *)((char *)a1 + 0x1c);
    __vec2x32float__ t23 = ps_merge01(*(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t2 + 0x38) + *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t3 + 0x38), *(__vec2x32float__ *)((char *)t2 + 0x38) + *(__vec2x32float__ *)((char *)t3 + 0x38));
    float t24 = *(float *)((char *)a1 + 0x4);
    float t25 = *(float *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t3 + 0x38);
    *(__vec2x32float__ *)((char *)tmp2 + 0x30) = *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t2 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = *(__vec2x32float__ *)((char *)t2 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(float *)((char *)t4 + 0x2c) = 1.1920929e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t2 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t2 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t2 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23));
    float t26 = t8 / *(float *)((char *)t4 + 0x2c);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = *(__vec2x32float__ *)((char *)t2 + 0x38) + *(__vec2x32float__ *)((char *)t3 + 0x38);
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = t23;
    *(float *)((char *)t4 + 0x1c) = t26;
    *(float *)((char *)t4 + 0xc) = *(float *)((char *)t21 + 0x4) * t22;
    void *t27 = *(void **)a2;
    *(void **)a2 = (void *)((char *)t27 + 0x40);
    *(float *)((char *)t27 + 0x30) = t25 * t24;
    *(unsigned char *)((char *)t27 + 0x3) = 8;
}
#endif

#ifdef NON_MATCHING
// 0x8039D910, size 0x368. Compiles, but does not match the original code.
extern "C" void hk1dLinearBilateralConstraintBuildJacobian(void *a0, void *a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2[4];
    hkVector4 tmp3[2];
    hkVector4 tmp4;
    hkVector4 tmp5;
    void *t1 = *(void **)((char *)a1 + 0x30);
    __vec2x32float__ t2 = (__vec2x32float__)*(float *)((char *)a0 + 0x28);
    void *t3 = *(void **)((char *)a1 + 0x34);
    void *t4 = *(void **)a2;
    ((hkQuaternion *)t4)->operator=(((const hkAt<0x20, hkQuaternion> *)a0)->m);
    char t5 = *(char *)((char *)t1 + 0x1);
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)t1 + 0x48);
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a0 + 0x20) * (__vec2x32float__)*(float *)((char *)&tmp4 + 0x8);
    tmp4.m_quad.m_a = *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40);
    __vec2x32float__ t7 = ps_msub(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40), t2, t6);
    tmp5.setSub4(*(const hkVector4 *)a0, ((const hkAt<0x40, hkVector4> *)t3)->m);
    float t8 = *(float *)((char *)a1 + 0x20);
    __vec2x32float__ t9 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40), ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x20)), ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40))), t7));
    tmp1.setCross(tmp4, ((const hkAt<0x20, hkVector4> *)a0)->m);
    __vec2x32float__ t10 = ps_merge11(t7, t9);
    if (t5 != 0) {
        *(__vec2x32float__ *)((char *)t4 + 0x10) = t10;
        *(__vec2x32float__ *)((char *)t4 + 0x18) = t9;
    } else {
        __vec2x32float__ t11 = ps_merge00(t10, t10);
        __vec2x32float__ t12 = ps_merge11(t10, t10);
        __vec2x32float__ t13 = *(__vec2x32float__ *)((char *)t1 + 0x78) * (__vec2x32float__)*(float *)((char *)&tmp1 + 0x8) + (*(__vec2x32float__ *)((char *)t1 + 0x68) * t12 + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x58), t11));
        *(__vec2x32float__ *)((char *)t4 + 0x10) = *(__vec2x32float__ *)((char *)t1 + 0x70) * (__vec2x32float__)*(float *)((char *)&tmp1 + 0x8) + (*(__vec2x32float__ *)((char *)t1 + 0x60) * t12 + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x50), t11));
        *(__vec2x32float__ *)((char *)t4 + 0x18) = t13;
    }
    __vec2x32float__ t14 = ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x20), (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8), tmp5.m_quad.m_a * (__vec2x32float__)*(float *)((char *)a0 + 0x28));
    bool t15 = *(char *)((char *)t3 + 0x1) != 0;
    __vec2x32float__ t16 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x20), ps_merge10(tmp5.m_quad.m_a, tmp5.m_quad.m_a), ps_muls0(tmp5.m_quad.m_a, *(__vec2x32float__ *)((char *)a0 + 0x20))), t14));
    ((hkVector4 *)tmp2)->setCross(((const hkAt<0x20, hkVector4> *)a0)->m, tmp5);
    __vec2x32float__ t17 = ps_merge11(t14, t16);
    if (t15) {
        *(__vec2x32float__ *)((char *)t4 + 0x20) = t17;
        *(__vec2x32float__ *)((char *)t4 + 0x28) = t16;
    } else {
        __vec2x32float__ t18 = ps_merge00(t17, t17);
        __vec2x32float__ t19 = ps_merge11(t17, t17);
        __vec2x32float__ t20 = *(__vec2x32float__ *)((char *)t3 + 0x78) * (__vec2x32float__)*(float *)((char *)tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)t3 + 0x68) * t19 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x58), t18));
        *(__vec2x32float__ *)((char *)t4 + 0x20) = *(__vec2x32float__ *)((char *)t3 + 0x70) * (__vec2x32float__)*(float *)((char *)tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)t3 + 0x60) * t19 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x50), t18));
        *(__vec2x32float__ *)((char *)t4 + 0x28) = t20;
    }
    __vec2x32float__ t21 = ps_merge01(*(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t3 + 0x38), *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t3 + 0x38));
    tmp3->m_quad.m_a = *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    float t22 = *(float *)((char *)a1 + 0x1c);
    *(__vec2x32float__ *)((char *)tmp2 + 0x30) = *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(float *)((char *)t4 + 0x2c) = 1.1920929e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t21, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t21, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t21));
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t3 + 0x38);
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t3 + 0x38);
    tmp3->m_quad.m_b = t21;
    ((hkAt<0x10, hkVector4> *)tmp2)->m.setSub4(*(const hkVector4 *)a0, *(const hkVector4 *)a0);
    *(float *)((char *)t4 + 0x1c) = t8 / (1.1920929e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t21, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t21, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t21)));
    ((hkAt<0x10, hkVector4> *)tmp3)->m.setSub4(((const hkAt<0x10, hkVector4> *)a0)->m, *(const hkVector4 *)a0);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(float *)((char *)t4 + 0xc) = ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x18) - *(__vec2x32float__ *)((char *)a0 + 0x8)) * *(__vec2x32float__ *)((char *)a0 + 0x28) + (*(__vec2x32float__ *)((char *)a0 + 0x10) - *(__vec2x32float__ *)a0) * *(__vec2x32float__ *)((char *)a0 + 0x20), (*(__vec2x32float__ *)((char *)a0 + 0x10) - *(__vec2x32float__ *)a0) * *(__vec2x32float__ *)((char *)a0 + 0x20), (*(__vec2x32float__ *)((char *)a0 + 0x10) - *(__vec2x32float__ *)a0) * *(__vec2x32float__ *)((char *)a0 + 0x20))) * t22;
    void *t23 = *(void **)a2;
    *(unsigned char *)((char *)t23 + 0x3) = 5;
    *(void **)a2 = (void *)((char *)t23 + 0x30);
}
#endif

#ifdef NON_MATCHING
// 0x8039DC78, size 0x2D0. Compiles, but does not match the original code.
extern "C" void hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs(void *a0, void *a1, void *a2, float a3) {
    hkVector4 tmp3[3];
    hkVector4 tmp2;
    hkVector4 tmp1[3];
    void *t1 = *(void **)((char *)a1 + 0x30);
    __vec2x32float__ t2 = (__vec2x32float__)*(float *)((char *)a0 + 0x28);
    void *t3 = *(void **)a2;
    void *t4 = *(void **)((char *)a1 + 0x34);
    ((hkQuaternion *)t3)->operator=(((const hkAt<0x20, hkQuaternion> *)a0)->m);
    char t5 = *(char *)((char *)t1 + 0x1);
    *(__vec2x32float__ *)((char *)tmp3 + 0x28) = *(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)t1 + 0x48);
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a0 + 0x20) * (__vec2x32float__)*(float *)((char *)tmp3 + 0x28);
    *(__vec2x32float__ *)((char *)tmp3 + 0x20) = *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40);
    ((hkAt<0x10, hkVector4> *)tmp3)->m.setSub4(*(const hkVector4 *)a0, ((const hkAt<0x40, hkVector4> *)t4)->m);
    __vec2x32float__ t7 = ps_msub(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40), t2, t6);
    float t8 = *(float *)((char *)a1 + 0x20);
    __vec2x32float__ t9 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40), ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x20)), ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40))), t7));
    ((hkVector4 *)tmp3)->setCross(((const hkAt<0x20, hkVector4> *)tmp3)->m, ((const hkAt<0x20, hkVector4> *)a0)->m);
    __vec2x32float__ t10 = ps_merge11(t7, t9);
    if (t5 != 0) {
        *(__vec2x32float__ *)((char *)t3 + 0x10) = t10;
        *(__vec2x32float__ *)((char *)t3 + 0x18) = t9;
    } else {
        __vec2x32float__ t11 = ps_merge00(t10, t10);
        __vec2x32float__ t12 = ps_merge11(t10, t10);
        __vec2x32float__ t13 = *(__vec2x32float__ *)((char *)t1 + 0x78) * (__vec2x32float__)*(float *)((char *)tmp3 + 0x8) + (*(__vec2x32float__ *)((char *)t1 + 0x68) * t12 + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x58), t11));
        *(__vec2x32float__ *)((char *)t3 + 0x10) = *(__vec2x32float__ *)((char *)t1 + 0x70) * (__vec2x32float__)*(float *)((char *)tmp3 + 0x8) + (*(__vec2x32float__ *)((char *)t1 + 0x60) * t12 + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x50), t11));
        *(__vec2x32float__ *)((char *)t3 + 0x18) = t13;
    }
    __vec2x32float__ t14 = ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x20), (__vec2x32float__)*(float *)((char *)tmp3 + 0x18), *(__vec2x32float__ *)((char *)tmp3 + 0x10) * (__vec2x32float__)*(float *)((char *)a0 + 0x28));
    bool t15 = *(char *)((char *)t4 + 0x1) != 0;
    __vec2x32float__ t16 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x20), ps_merge10(*(__vec2x32float__ *)((char *)tmp3 + 0x10), *(__vec2x32float__ *)((char *)tmp3 + 0x10)), ps_muls0(*(__vec2x32float__ *)((char *)tmp3 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20))), t14));
    tmp2.setCross(((const hkAt<0x20, hkVector4> *)a0)->m, ((const hkAt<0x10, hkVector4> *)tmp3)->m);
    __vec2x32float__ t17 = ps_merge11(t14, t16);
    if (t15) {
        *(__vec2x32float__ *)((char *)t3 + 0x20) = t17;
        *(__vec2x32float__ *)((char *)t3 + 0x28) = t16;
    } else {
        __vec2x32float__ t18 = ps_merge00(t17, t17);
        __vec2x32float__ t19 = ps_merge11(t17, t17);
        __vec2x32float__ t20 = *(__vec2x32float__ *)((char *)t4 + 0x78) * (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)t4 + 0x68) * t19 + ps_muls0(*(__vec2x32float__ *)((char *)t4 + 0x58), t18));
        *(__vec2x32float__ *)((char *)t3 + 0x20) = *(__vec2x32float__ *)((char *)t4 + 0x70) * (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)t4 + 0x60) * t19 + ps_muls0(*(__vec2x32float__ *)((char *)t4 + 0x50), t18));
        *(__vec2x32float__ *)((char *)t3 + 0x28) = t20;
    }
    float t21 = *(float *)((char *)a1 + 0x1c);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x30);
    __vec2x32float__ t22 = ps_merge01(*(__vec2x32float__ *)((char *)t3 + 0x18) * *(__vec2x32float__ *)((char *)t3 + 0x18) * *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t3 + 0x28) * *(__vec2x32float__ *)((char *)t3 + 0x28) * *(__vec2x32float__ *)((char *)t4 + 0x38), *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t4 + 0x38));
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)t3 + 0x28) * *(__vec2x32float__ *)((char *)t3 + 0x28) * *(__vec2x32float__ *)((char *)t4 + 0x38);
    tmp1->m_quad.m_a = *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x30);
    ((hkAt<0x20, hkVector4> *)tmp1)->m.setAdd4(((const hkAt<0x30, hkVector4> *)t1)->m, ((const hkAt<0x30, hkVector4> *)t4)->m);
    tmp1->m_quad.m_b = t22;
    *(float *)((char *)t3 + 0x2c) = 1.1920929e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x30) + t22, *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x30) + t22, *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x30) + t22));
    *(float *)((char *)t3 + 0x1c) = t8 / (1.1920929e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x30) + t22, *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x30) + t22, *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t3 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x30) + t22)));
    *(float *)((char *)t3 + 0xc) = a3 * t21;
    void *t23 = *(void **)a2;
    *(unsigned char *)((char *)t23 + 0x3) = 5;
    *(void **)a2 = (void *)((char *)t23 + 0x30);
}
#endif

// 0x8039DF48, size 0x374, TODO: hk1dLinearBilateralConstraintUserTauBuildJacobian
#ifdef NON_MATCHING
// 0x8039E2BC, size 0x380. Compiles, but does not match the original code.
extern "C" void hk1dLinearLimitBuildJacobian(void *a0, void *a1, void *a2) {
    hkVector4 tmp1[4];
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    void *t1 = *(void **)((char *)a1 + 0x30);
    __vec2x32float__ t2 = (__vec2x32float__)*(float *)((char *)a0 + 0x28);
    void *t3 = *(void **)((char *)a1 + 0x34);
    void *t4 = *(void **)a2;
    ((hkQuaternion *)t4)->operator=(((const hkAt<0x20, hkQuaternion> *)a0)->m);
    char t5 = *(char *)((char *)t1 + 0x1);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x8) - *(__vec2x32float__ *)((char *)t1 + 0x48);
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a0 + 0x20) * (__vec2x32float__)*(float *)((char *)&tmp3 + 0x8);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40);
    __vec2x32float__ t7 = ps_msub(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40), t2, t6);
    tmp4.setSub4(((const hkAt<0x10, hkVector4> *)a0)->m, ((const hkAt<0x40, hkVector4> *)t3)->m);
    float t8 = *(float *)((char *)a1 + 0x20);
    float t9 = *(float *)((char *)a1 + 0x1c);
    __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40), ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x20)), ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)a0 - *(__vec2x32float__ *)((char *)t1 + 0x40))), t7));
    tmp5.setCross(tmp3, ((const hkAt<0x20, hkVector4> *)a0)->m);
    __vec2x32float__ t11 = ps_merge11(t7, t10);
    if (t5 != 0) {
        *(__vec2x32float__ *)((char *)t4 + 0x10) = t11;
        *(__vec2x32float__ *)((char *)t4 + 0x18) = t10;
    } else {
        __vec2x32float__ t12 = ps_merge00(t11, t11);
        __vec2x32float__ t13 = ps_merge11(t11, t11);
        __vec2x32float__ t14 = *(__vec2x32float__ *)((char *)t1 + 0x78) * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8) + (*(__vec2x32float__ *)((char *)t1 + 0x68) * t13 + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x58), t12));
        *(__vec2x32float__ *)((char *)t4 + 0x10) = *(__vec2x32float__ *)((char *)t1 + 0x70) * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8) + (*(__vec2x32float__ *)((char *)t1 + 0x60) * t13 + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x50), t12));
        *(__vec2x32float__ *)((char *)t4 + 0x18) = t14;
    }
    __vec2x32float__ t15 = ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x20), (__vec2x32float__)*(float *)((char *)&tmp4 + 0x8), tmp4.m_quad.m_a * (__vec2x32float__)*(float *)((char *)a0 + 0x28));
    bool t16 = *(char *)((char *)t3 + 0x1) != 0;
    __vec2x32float__ t17 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x20), ps_merge10(tmp4.m_quad.m_a, tmp4.m_quad.m_a), ps_muls0(tmp4.m_quad.m_a, *(__vec2x32float__ *)((char *)a0 + 0x20))), t15));
    ((hkVector4 *)tmp1)->setCross(((const hkAt<0x20, hkVector4> *)a0)->m, tmp4);
    __vec2x32float__ t18 = ps_merge11(t15, t17);
    if (t16) {
        *(__vec2x32float__ *)((char *)t4 + 0x20) = t18;
        *(__vec2x32float__ *)((char *)t4 + 0x28) = t17;
    } else {
        __vec2x32float__ t19 = ps_merge00(t18, t18);
        __vec2x32float__ t20 = ps_merge11(t18, t18);
        __vec2x32float__ t21 = *(__vec2x32float__ *)((char *)t3 + 0x78) * (__vec2x32float__)*(float *)((char *)tmp1 + 0x8) + (*(__vec2x32float__ *)((char *)t3 + 0x68) * t20 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x58), t19));
        *(__vec2x32float__ *)((char *)t4 + 0x20) = *(__vec2x32float__ *)((char *)t3 + 0x70) * (__vec2x32float__)*(float *)((char *)tmp1 + 0x8) + (*(__vec2x32float__ *)((char *)t3 + 0x60) * t20 + ps_muls0(*(__vec2x32float__ *)((char *)t3 + 0x50), t19));
        *(__vec2x32float__ *)((char *)t4 + 0x28) = t21;
    }
    float t22 = -(*(float *)((char *)a1 + 0x1c));
    __vec2x32float__ t23 = ps_merge01(*(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t4 + 0x18) * *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t3 + 0x38), *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t3 + 0x38));
    float t24 = t22 * *(float *)((char *)a0 + 0x30);
    *(__vec2x32float__ *)((char *)tmp1 + 0x28) = *(__vec2x32float__ *)((char *)t1 + 0x38) + *(__vec2x32float__ *)((char *)t3 + 0x38);
    float t25 = *(float *)((char *)a0 + 0x34);
    *(__vec2x32float__ *)((char *)tmp1 + 0x30) = *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(float *)((char *)t4 + 0x2c) = 1.1920929e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23));
    *(__vec2x32float__ *)((char *)tmp1 + 0x38) = *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t4 + 0x28) * *(__vec2x32float__ *)((char *)t3 + 0x38);
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30);
    *(__vec2x32float__ *)((char *)tmp1 + 0x20) = *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t3 + 0x30);
    tmp2.m_quad.m_b = t23;
    *(float *)((char *)t4 + 0x1c) = t8 / (1.1920929e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23, *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t4 + 0x10) * *(__vec2x32float__ *)((char *)t1 + 0x30) + *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t4 + 0x20) * *(__vec2x32float__ *)((char *)t3 + 0x30) + t23)));
    ((hkAt<0x10, hkVector4> *)tmp1)->m.setSub4(((const hkAt<0x10, hkVector4> *)a0)->m, *(const hkVector4 *)a0);
    *(float *)((char *)t4 + 0xc) = t9 * ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x18) - *(__vec2x32float__ *)((char *)a0 + 0x8)) * *(__vec2x32float__ *)((char *)a0 + 0x28) + (*(__vec2x32float__ *)((char *)a0 + 0x10) - *(__vec2x32float__ *)a0) * *(__vec2x32float__ *)((char *)a0 + 0x20), (*(__vec2x32float__ *)((char *)a0 + 0x10) - *(__vec2x32float__ *)a0) * *(__vec2x32float__ *)((char *)a0 + 0x20), (*(__vec2x32float__ *)((char *)a0 + 0x10) - *(__vec2x32float__ *)a0) * *(__vec2x32float__ *)((char *)a0 + 0x20)));
    void *t26 = *(void **)a2;
    *(void **)a2 = (void *)((char *)t26 + 0x40);
    *(float *)((char *)t26 + 0x30) = t24;
    *(float *)((char *)t26 + 0x34) = t22 * t25;
    *(unsigned char *)((char *)t26 + 0x3) = 7;
}
#endif

#ifdef NON_MATCHING
// 0x8039E63C, size 0x38. Compiles, but does not match the original code.
extern "C" void hkSetInvMassBuildJacobian(void *a0, void *a1, void *a2) {
    void *t1 = *(void **)a2;
    ((hkVector4 *)t1)->operator=(*(const hkVector4 *)a0);
    ((hkVector4 *)((char *)t1 + 0x10))->operator=(*(const hkVector4 *)a1);
    *(unsigned char *)((char *)t1 + 0x3) = 23;
    *(void **)a2 = (void *)((char *)t1 + 0x20);
}
#endif

// 0x8039E674, size 0x2C
extern "C" void hkAddVelocityBuildJacobian(void *a0, int a1, void *a2) {
    void *t1 = *(void **)a2;
    *(__vec2x32float__ *)t1 = *(__vec2x32float__ *)a0;
    *(__vec2x32float__ *)((char *)t1 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x8);
    *(int *)((char *)t1 + 0x10) = a1;
    *(unsigned char *)((char *)t1 + 0x3) = 24;
    *(void **)a2 = (void *)((char *)t1 + 0x20);
}
