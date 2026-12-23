// hkpGeomHull.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.5f; *d = 0.0; *f = 1e-06f;
}
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void initializeWithEdge__11hkpGeomHullFii(void *a0, int a1, int a2);
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x8042312C, size 0x24, hkpGeomHull::constructor
extern "C" void *__ct__11hkpGeomHullFv(void *self) {
    *(int *)self = 0;
    *(void **)((char *)self + 0x4) = ((char *)self + 0x10);
    *(int *)((char *)self + 0xc) = 0x80000080;
    *(int *)((char *)self + 0x8) = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x80423150, size 0x80, hkpGeomHull::initializeWithVertex. Compiles, but does not match the original code.
extern "C" void initializeWithVertex__11hkpGeomHullFi(void *a0, int a1) {
    unsigned short t1 = (unsigned short)a1;
    *(int *)((char *)a0 + 0x8) = 0;
    if (0 == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
    }
    int t3 = ((*(int *)((char *)a0 + 0x8))++ << 3) + *(int *)((char *)a0 + 0x4);
    *(unsigned short *)t3 = t1;
    *(unsigned short *)((char *)t3 + 0x2) = 0;
    *(unsigned short *)((char *)t3 + 0x4) = 0;
    int v1;
    *(unsigned short *)((char *)t3 + 0x6) = v1;
}
#endif

#ifdef NON_MATCHING
// 0x804231D0, size 0xD4, hkpGeomHull::initializeWithEdge. Compiles, but does not match the original code.
extern "C" void initializeWithEdge__11hkpGeomHullFii(void *a0, int a1, int a2) {
    unsigned short t1 = (unsigned short)a2;
    unsigned short t2 = (unsigned short)a1;
    *(int *)((char *)a0 + 0x8) = 0;
    int v1;
    if (0 == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
    } else {
        v1 = 0;
    }
    int t4 = ((*(int *)((char *)a0 + 0x8))++ << 3) + *(int *)((char *)a0 + 0x4);
    *(unsigned short *)t4 = t2;
    *(unsigned short *)((char *)t4 + 0x2) = 1;
    *(unsigned short *)((char *)t4 + 0x4) = 1;
    *(unsigned short *)((char *)t4 + 0x6) = v1;
    if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
    }
    int t6 = ((*(int *)((char *)a0 + 0x8))++ << 3) + *(int *)((char *)a0 + 0x4);
    *(unsigned short *)t6 = t1;
    *(unsigned short *)((char *)t6 + 0x2) = 0;
    *(unsigned short *)((char *)t6 + 0x4) = 0;
    *(unsigned short *)((char *)t6 + 0x6) = t2;
}
#endif

#ifdef NON_MATCHING
// 0x804232A4, size 0x598, hkpGeomHull::initializeWithTriangle. Compiles, but does not match the original code.
extern "C" void initializeWithTriangle__11hkpGeomHullFiii(void *a0, int a1, int a2, int a3) {
    *(int *)((char *)a0 + 0x8) = 0;
    int t1 = *(int *)((char *)(*(int *)a0 + (a2 << 4)) + 0x4);
    int tmp3[2];
    tmp3[0] = *(int *)(*(int *)a0 + (a2 << 4));
    int t2 = *(int *)((char *)(*(int *)a0 + (a2 << 4)) + 0x8);
    tmp3[1] = t1;
    int t3 = *(int *)((char *)(*(int *)a0 + (a2 << 4)) + 0xc);
    float loc_78[2];
    *(int *)loc_78 = t2;
    int t4 = *(int *)(*(int *)a0 + (a3 << 4));
    *(int *)((char *)loc_78 + 0x4) = t3;
    int t5 = *(int *)((char *)(*(int *)a0 + (a3 << 4)) + 0x4);
    int t6 = *(int *)((char *)(*(int *)a0 + (a3 << 4)) + 0x8);
    int t7 = *(int *)((char *)(*(int *)a0 + (a3 << 4)) + 0xc);
    hkVector4 tmp2;
    *((int *)&tmp2) = t4;
    *(int *)((char *)&tmp2 + 0x4) = t5;
    __vec2x32float__ t8 = *(__vec2x32float__ *)loc_78 - *(__vec2x32float__ *)((char *)(*(int *)a0 + (a1 << 4)) + 0x8);
    int t9 = *(int *)(*(int *)a0 + (a1 << 4));
    __vec2x32float__ t10 = t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)));
    int t11 = *(int *)((char *)(*(int *)a0 + (a1 << 4)) + 0x4);
    int t12 = *(int *)((char *)(*(int *)a0 + (a1 << 4)) + 0x8);
    int t13 = *(int *)((char *)(*(int *)a0 + (a1 << 4)) + 0xc);
    *(int *)((char *)&tmp2 + 0x8) = t6;
    *(int *)((char *)&tmp2 + 0xc) = t7;
    hkVector4 tmp1;
    *((int *)&tmp1) = t9;
    __vec2x32float__ t14 = tmp2.m_quad.m_b - *(__vec2x32float__ *)((char *)(*(int *)a0 + (a2 << 4)) + 0x8);
    *(int *)((char *)&tmp1 + 0x4) = t11;
    __vec2x32float__ t15 = t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)));
    *(int *)((char *)&tmp1 + 0x8) = t12;
    *(int *)((char *)&tmp1 + 0xc) = t13;
    __vec2x32float__ t16 = tmp1.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a3 << 4));
    __vec2x32float__ t17 = tmp1.m_quad.m_b - *(__vec2x32float__ *)((char *)(*(int *)a0 + (a3 << 4)) + 0x8);
    float t18 = (float)__fsel((1.0f - ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))))) * ((float)__frsqrte(ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)))))) * (float)__frsqrte(ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)))))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))))))) + (float)__frsqrte(ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)))))), (1.0f - ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))))) * ((float)__frsqrte(ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)))))) * (float)__frsqrte(ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)))))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))))))) + (float)__frsqrte(ps_float(ps_sum0(t8 * t8 + (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)))))), 0.0);
    float t19 = (float)__fsel((1.0f - ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))))) * ((float)__frsqrte(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)))))) * (float)__frsqrte(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)))))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))))))) + (float)__frsqrte(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)))))), (1.0f - ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))))) * ((float)__frsqrte(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)))))) * (float)__frsqrte(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)))))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))))))) + (float)__frsqrte(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)))))), 0.0);
    __vec2x32float__ t20 = ps_muls0(*(__vec2x32float__ *)tmp3 - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)), t18);
    __vec2x32float__ t21 = ps_muls0(tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)), t19);
    *(__vec2x32float__ *)tmp3 = t20;
    __vec2x32float__ t22 = ps_muls0(t8, t18);
    tmp2.m_quad.m_a = t21;
    __vec2x32float__ t23 = ps_muls0(t14, t19);
    *(__vec2x32float__ *)((char *)tmp3 + 0x8) = t22;
    tmp2.m_quad.m_b = t23;
    hkVector4 tmp4;
    tmp4.m_quad.m_a = t21 - t20;
    tmp4.m_quad.m_b = t23 - t22;
    tmp1.m_quad.m_a = ps_muls0(t16, (float)__fsel((1.0f - ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)) * ((float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))) * (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)))) + (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))), (1.0f - ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)) * ((float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))) * (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)))) + (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))), 0.0));
    tmp1.m_quad.m_b = ps_muls0(t17, (float)__fsel((1.0f - ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)) * ((float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))) * (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)))) + (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))), (1.0f - ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)) * ((float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))) * (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)))) + (float)__frsqrte(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16))), 0.0));
    if (ps_float(ps_sum0((t23 - t22) * (t23 - t22) + (t21 - t20) * (t21 - t20), (t21 - t20) * (t21 - t20), (t21 - t20) * (t21 - t20))) < 1e-06f) {
        float v5;
        if (ps_float(ps_sum0(t15, t15, t15)) > ps_float(ps_sum0(t17 * t17 + t16 * t16, t17 * t17 + t16 * t16, t17 * t17 + t16 * t16))) {
            v5 = ps_float(ps_sum0(t15, t15, t15));
        } else {
            v5 = ps_float(ps_sum0(t17 * t17 + t16 * t16, t17 * t17 + t16 * t16, t17 * t17 + t16 * t16));
        }
        if (ps_float(ps_sum0(t10, t10, t10)) > v5) {
            v5 = ps_float(ps_sum0(t10, t10, t10));
        }
        if (ps_float(ps_sum0(t10, t10, t10)) == v5) {
            initializeWithEdge__11hkpGeomHullFii(a0, a1, a2);
            return;
        }
        if (ps_float(ps_sum0(t15, t15, t15)) == v5) {
            initializeWithEdge__11hkpGeomHullFii(a0, a2, a3);
            return;
        }
        if (ps_float(ps_sum0(t17 * t17 + t16 * t16, t17 * t17 + t16 * t16, t17 * t17 + t16 * t16)) == v5) {
            initializeWithEdge__11hkpGeomHullFii(a0, a3, a1);
        }
    } else {
        int loc_10[12];
        *(unsigned short *)loc_10 = a1;
        *(unsigned short *)((char *)loc_10 + 0x2) = 4;
        *(unsigned short *)((char *)loc_10 + 0x4) = 3;
        *(unsigned short *)((char *)loc_10 + 0x8) = a3;
        *(unsigned short *)((char *)loc_10 + 0xa) = 5;
        *(unsigned short *)((char *)loc_10 + 0xc) = 0;
        *(unsigned short *)((char *)loc_10 + 0x10) = a3;
        *(unsigned short *)((char *)loc_10 + 0x12) = 2;
        *(unsigned short *)((char *)loc_10 + 0x14) = 1;
        *(unsigned short *)((char *)loc_10 + 0x18) = a2;
        *(unsigned short *)((char *)loc_10 + 0x1a) = 3;
        *(unsigned short *)((char *)loc_10 + 0x1c) = 4;
        *(unsigned short *)((char *)loc_10 + 0x20) = a2;
        *(unsigned short *)((char *)loc_10 + 0x22) = 0;
        *(unsigned short *)((char *)loc_10 + 0x24) = 5;
        *(unsigned short *)((char *)loc_10 + 0x28) = a1;
        *(unsigned short *)((char *)loc_10 + 0x2a) = 1;
        *(unsigned short *)((char *)loc_10 + 0x2c) = 2;
        if (0 == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t25 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t25 = *(unsigned short *)((char *)loc_10 + 0x28);
        *(unsigned short *)((char *)t25 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x2a);
        *(unsigned short *)((char *)t25 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x2c);
        *(unsigned short *)((char *)t25 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x2e);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t27 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t27 = *(unsigned short *)((char *)loc_10 + 0x20);
        *(unsigned short *)((char *)t27 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x22);
        *(unsigned short *)((char *)t27 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x24);
        *(unsigned short *)((char *)t27 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x26);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t29 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t29 = *(unsigned short *)((char *)loc_10 + 0x18);
        *(unsigned short *)((char *)t29 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x1a);
        *(unsigned short *)((char *)t29 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x1c);
        *(unsigned short *)((char *)t29 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x1e);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t31 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t31 = *(unsigned short *)((char *)loc_10 + 0x10);
        *(unsigned short *)((char *)t31 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x12);
        *(unsigned short *)((char *)t31 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x14);
        *(unsigned short *)((char *)t31 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x16);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t33 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t33 = *(unsigned short *)((char *)loc_10 + 0x8);
        *(unsigned short *)((char *)t33 + 0x2) = *(unsigned short *)((char *)loc_10 + 0xa);
        *(unsigned short *)((char *)t33 + 0x4) = *(unsigned short *)((char *)loc_10 + 0xc);
        *(unsigned short *)((char *)t33 + 0x6) = *(unsigned short *)((char *)loc_10 + 0xe);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t35 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t35 = *(unsigned short *)loc_10;
        *(unsigned short *)((char *)t35 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x2);
        *(unsigned short *)((char *)t35 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x4);
        *(unsigned short *)((char *)t35 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x6);
    }
}
#endif
