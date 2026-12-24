// hkpGeomHull.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpGeomHull_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.5f; *d = 0.0; *f = 1e-06f;
}
struct GV__ { unsigned short v, a, b, c; };
struct GH__ { int x; hkArray<GV__> m_vertices; };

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

// 0x80423150, size 0x80, hkpGeomHull::initializeWithVertex
extern "C" void initializeWithVertex__11hkpGeomHullFi(GH__ *a0, int a1) {
    GV__ v;
    v.v = a1;
    v.a = 0;
    v.b = 0;
    a0->m_vertices.m_size = 0;
    a0->m_vertices.pushBack(v);
}

#ifdef NON_MATCHING
// 0x804231D0, size 0xD4, hkpGeomHull::initializeWithEdge. Compiles, but does not match the original code.
extern "C" void initializeWithEdge__11hkpGeomHullFii(void *a0, int a1, int a2) {
    unsigned short t1 = (unsigned short)a1;
    *(int *)((char *)a0 + 0x8) = 0;
    int v1;
    if (0 == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
    } else {
        v1 = 0;
    }
    int t3 = ((*(int *)((char *)a0 + 0x8))++ << 3) + *(int *)((char *)a0 + 0x4);
    *(unsigned short *)t3 = t1;
    *(unsigned short *)((char *)t3 + 0x2) = 1;
    *(unsigned short *)((char *)t3 + 0x4) = 1;
    *(unsigned short *)((char *)t3 + 0x6) = v1;
    if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
    }
    int t5 = ((*(int *)((char *)a0 + 0x8))++ << 3) + *(int *)((char *)a0 + 0x4);
    *(unsigned short *)t5 = (unsigned short)a2;
    *(unsigned short *)((char *)t5 + 0x2) = 0;
    *(unsigned short *)((char *)t5 + 0x4) = 0;
    *(unsigned short *)((char *)t5 + 0x6) = t1;
}
#endif

#ifdef NON_MATCHING
// 0x804232A4, size 0x598, hkpGeomHull::initializeWithTriangle. Compiles, but does not match the original code.
extern "C" void initializeWithTriangle__11hkpGeomHullFiii(void *a0, int a1, int a2, int a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    *(int *)((char *)a0 + 0x8) = 0;
    int t1 = *(int *)((char *)(*(int *)a0 + (a2 << 4)) + 0x4);
    *((int *)&tmp3) = *(int *)(*(int *)a0 + (a2 << 4));
    int t2 = *(int *)((char *)(*(int *)a0 + (a2 << 4)) + 0x8);
    *(int *)((char *)&tmp3 + 0x4) = t1;
    int t3 = *(int *)((char *)(*(int *)a0 + (a2 << 4)) + 0xc);
    *(int *)((char *)&tmp3 + 0x8) = t2;
    int t4 = *(int *)(*(int *)a0 + (a3 << 4));
    *(int *)((char *)&tmp3 + 0xc) = t3;
    int t5 = *(int *)((char *)(*(int *)a0 + (a3 << 4)) + 0x4);
    int t6 = *(int *)((char *)(*(int *)a0 + (a3 << 4)) + 0x8);
    int t7 = *(int *)((char *)(*(int *)a0 + (a3 << 4)) + 0xc);
    *((int *)&tmp2) = t4;
    *(int *)((char *)&tmp2 + 0x4) = t5;
    __vec2x32float__ t8 = tmp3.m_quad.m_b - *(__vec2x32float__ *)((char *)(*(int *)a0 + (a1 << 4)) + 0x8);
    int t9 = *(int *)(*(int *)a0 + (a1 << 4));
    __vec2x32float__ t10 = t8 * t8 + (tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)));
    int t11 = *(int *)((char *)(*(int *)a0 + (a1 << 4)) + 0x4);
    int t12 = *(int *)((char *)(*(int *)a0 + (a1 << 4)) + 0x8);
    int t13 = *(int *)((char *)(*(int *)a0 + (a1 << 4)) + 0xc);
    *(int *)((char *)&tmp2 + 0x8) = t6;
    *(int *)((char *)&tmp2 + 0xc) = t7;
    *((int *)&tmp1) = t9;
    __vec2x32float__ t14 = tmp2.m_quad.m_b - *(__vec2x32float__ *)((char *)(*(int *)a0 + (a2 << 4)) + 0x8);
    *(int *)((char *)&tmp1 + 0x4) = t11;
    __vec2x32float__ t15 = t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)));
    *(int *)((char *)&tmp1 + 0x8) = t12;
    *(int *)((char *)&tmp1 + 0xc) = t13;
    __vec2x32float__ t16 = tmp1.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a3 << 4));
    __vec2x32float__ t17 = tmp1.m_quad.m_b - *(__vec2x32float__ *)((char *)(*(int *)a0 + (a3 << 4)) + 0x8);
    float t18 = hkMath::sqrtInverse(ps_float(ps_sum0(t8 * t8 + (tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))), (tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))) * (tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4))))));
    float t19 = hkMath::sqrtInverse(ps_float(ps_sum0(t14 * t14 + (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))), (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))) * (tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4))))));
    __vec2x32float__ t20 = ps_muls0(tmp3.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a1 << 4)), t18);
    __vec2x32float__ t21 = ps_muls0(tmp2.m_quad.m_a - *(__vec2x32float__ *)(*(int *)a0 + (a2 << 4)), t19);
    tmp3.m_quad.m_a = t20;
    __vec2x32float__ t22 = ps_muls0(t8, t18);
    tmp2.m_quad.m_a = t21;
    __vec2x32float__ t23 = ps_muls0(t14, t19);
    tmp3.m_quad.m_b = t22;
    tmp2.m_quad.m_b = t23;
    float t24 = hkMath::sqrtInverse(ps_float(ps_sum0(t17 * t17 + t16 * t16, t16 * t16, t16 * t16)));
    tmp4.setSub4(tmp2, tmp3);
    tmp1.m_quad.m_a = ps_muls0(t16, t24);
    tmp1.m_quad.m_b = ps_muls0(t17, t24);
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
        *(unsigned short *)((char *)loc_10 + 0x28) = a1;
        *(unsigned short *)((char *)loc_10 + 0x2a) = 1;
        *(unsigned short *)((char *)loc_10 + 0x2c) = 2;
        *(unsigned short *)((char *)loc_10 + 0x20) = a2;
        *(unsigned short *)((char *)loc_10 + 0x22) = 0;
        *(unsigned short *)((char *)loc_10 + 0x24) = 5;
        *(unsigned short *)((char *)loc_10 + 0x18) = a2;
        *(unsigned short *)((char *)loc_10 + 0x1a) = 3;
        *(unsigned short *)((char *)loc_10 + 0x1c) = 4;
        *(unsigned short *)((char *)loc_10 + 0x10) = a3;
        *(unsigned short *)((char *)loc_10 + 0x12) = 2;
        *(unsigned short *)((char *)loc_10 + 0x14) = 1;
        *(unsigned short *)((char *)loc_10 + 0x8) = a3;
        *(unsigned short *)((char *)loc_10 + 0xa) = 5;
        *(unsigned short *)((char *)loc_10 + 0xc) = 0;
        *(unsigned short *)loc_10 = a1;
        *(unsigned short *)((char *)loc_10 + 0x2) = 4;
        *(unsigned short *)((char *)loc_10 + 0x4) = 3;
        if (0 == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t26 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t26 = *(unsigned short *)((char *)loc_10 + 0x28);
        *(unsigned short *)((char *)t26 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x2a);
        *(unsigned short *)((char *)t26 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x2c);
        *(unsigned short *)((char *)t26 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x2e);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t28 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t28 = *(unsigned short *)((char *)loc_10 + 0x20);
        *(unsigned short *)((char *)t28 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x22);
        *(unsigned short *)((char *)t28 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x24);
        *(unsigned short *)((char *)t28 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x26);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t30 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t30 = *(unsigned short *)((char *)loc_10 + 0x18);
        *(unsigned short *)((char *)t30 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x1a);
        *(unsigned short *)((char *)t30 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x1c);
        *(unsigned short *)((char *)t30 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x1e);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t32 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t32 = *(unsigned short *)((char *)loc_10 + 0x10);
        *(unsigned short *)((char *)t32 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x12);
        *(unsigned short *)((char *)t32 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x14);
        *(unsigned short *)((char *)t32 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x16);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t34 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t34 = *(unsigned short *)((char *)loc_10 + 0x8);
        *(unsigned short *)((char *)t34 + 0x2) = *(unsigned short *)((char *)loc_10 + 0xa);
        *(unsigned short *)((char *)t34 + 0x4) = *(unsigned short *)((char *)loc_10 + 0xc);
        *(unsigned short *)((char *)t34 + 0x6) = *(unsigned short *)((char *)loc_10 + 0xe);
        if (*(int *)((char *)a0 + 0x8) == (*(int *)((char *)a0 + 0xc) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x4), 8);
        }
        int t36 = *(int *)((char *)a0 + 0x4) + ((*(int *)((char *)a0 + 0x8))++ << 3);
        *(unsigned short *)t36 = *(unsigned short *)loc_10;
        *(unsigned short *)((char *)t36 + 0x2) = *(unsigned short *)((char *)loc_10 + 0x2);
        *(unsigned short *)((char *)t36 + 0x4) = *(unsigned short *)((char *)loc_10 + 0x4);
        *(unsigned short *)((char *)t36 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x6);
    }
}
#endif
