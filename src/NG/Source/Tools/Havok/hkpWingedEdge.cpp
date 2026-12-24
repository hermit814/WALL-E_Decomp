// hkpWingedEdge.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpWingedEdge_0(volatile float *f, volatile double *d) {
    *f = 1e-07f; *f = 3.40282e+38f; *f = 0.0f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0020[144]; const unsigned char pool_0020[144] = { 0, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 32, 0, 0, 0, 128, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 64, 0, 0, 0, 240, 0, 0, 0, 32, 0, 0, 0, 192, 0, 0, 0, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0, 32, 0, 0, 0, 192, 0, 0, 0, 240, 0, 0, 0, 16, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 128, 0, 0, 0, 160, 0, 0, 0, 16, 0, 0, 0, 192, 0, 0, 0, 80, 0, 0, 0, 16 };
void pool_seed_hkpWingedEdge_1(volatile float *f, volatile double *d) {
    *f = -9.9999994e-11f; *f = 0.9f; *f = -0.5f; *f = 1.1920929e-07f;
}
extern const unsigned char pool_00C0[1]; const unsigned char pool_00C0[1] = { 64 };
extern const unsigned char pool_00C1; const unsigned char pool_00C1 = 80;
extern const unsigned char pool_00C2; const unsigned char pool_00C2 = 16;
struct WVtx__ { hkVector4 m_p; };
struct WEdge__ { WVtx__ *m_start; int m_a, m_b, m_c; };
struct WTri__ { hkVector4 m_normal; WEdge__ m_edges[3]; float m_distance; };

// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
#ifdef NON_MATCHING
extern "C" void calculateTriangleData__Q213hkpWingedEdge8TriangleFv(WTri__ *self);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE64 { char b[64]; } xE64;
typedef struct xE80 { char b[80]; } xE80;
typedef struct xS12_86f1 { int x0; int x4; int x8; } xS12_86f1;
typedef struct xS16_81bd { int x0; char p4[4]; int x8; void *xc; } xS16_81bd;
typedef struct xS48_eefa { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; int x28; int x2c; } xS48_eefa;
typedef struct xS64_d3c9 { int x0; char p4[4]; int x8; void *xc; int x10; char p14[4]; int x18; void *x1c; int x20; char p24[4]; int x28; void *x2c; int x30; char p34[4]; int x38; void *x3c; } xS64_d3c9;
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x8043D0D8, size 0x1B8, TODO: findVisibleTriangles__13hkpWingedEdgeFPQ213hkpWingedEdge8TriangleRC9hkVector4R11hkPadSpu<i>R33hkPadSpu<PQ213hkpWingedEdge4Edge>
#ifdef NON_MATCHING
// 0x8043D290, size 0x3A4, hkpWingedEdge::patchInBoundaryToPointOfViewExpansion. Compiles, but does not match the original code.
extern "C" int patchInBoundaryToPointOfViewExpansion__13hkpWingedEdgeFiPQ213hkpWingedEdge4EdgePQ213hkpWingedEdge6Vertex(void *a0, int a1, void *a2, void *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    int tmp3[2];
    float tmp4;
    int tmp5;
    int v6 = a1;
    int v7 = *(int *)((char *)a0 + 0xc) - 1;
    int v8 = 0;
    while (v6 && v7 >= 0) {
        (&tmp5)[v8] = *(int *)((char *)&((xE4 *)a0)[v7] + 0xde0);
        v6--;
        (*(int *)((char *)a0 + 0xc))--;
        v7--;
        v8++;
    }
    int v9 = v8 << 2;
    if (v6 > 0) {
        if ((unsigned int)v6 >> 2) {
            int v10 = v9;
            int i;
            for (i = 0; i < (int)((unsigned int)v6 >> 2); i++) {
                *(int *)((char *)&tmp5 + v10) = (int)((char *)&((xE80 *)((char *)a0 + 0xf70))[(*(int *)((char *)a0 + 0x10))++]);
                *(int *)((char *)&tmp5 + (v10 + 4)) = (int)((char *)&((xE80 *)((char *)a0 + 0xf70))[*(int *)((char *)a0 + 0x10)]);
                *(int *)((char *)&tmp5 + (v10 + 4 + 4)) = (int)((char *)&((xE80 *)((char *)a0 + 0xf70))[*(int *)((char *)a0 + 0x10) + 1]);
                *(int *)((char *)a0 + 0x10) = *(int *)((char *)a0 + 0x10) + 1 + 1;
                *(int *)((char *)a0 + 0x10) = *(int *)((char *)a0 + 0x10) + 1 + 1 + 1;
                *(int *)((char *)&tmp5 + (v10 + 4 + 4 + 4)) = (int)((char *)&((xE80 *)((char *)a0 + 0xf70))[*(int *)((char *)a0 + 0x10) + 1 + 1]);
                v9 = v10 + 4 + 4 + 4 + 4;
                v10 = v9;
            }
            v6 &= 3;
            if (v6) {
                int i1;
                for (i1 = 0; i1 < v6; i1++) {
                    *(int *)((char *)&tmp5 + v10) = (int)((char *)&((xE80 *)((char *)a0 + 0xf70))[(*(int *)((char *)a0 + 0x10))++]);
                    v9 = v10 + 4;
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < v6; i2++) {
                *(int *)((char *)&tmp5 + v9) = (int)((char *)&((xE80 *)((char *)a0 + 0xf70))[(*(int *)((char *)a0 + 0x10))++]);
                v9 += 4;
            }
        }
    }
    void *v11 = a2;
    void *v12 = a0;
    void *v13 = v11;
    int v14 = 0;
    for (int i4 = 0; i4 < a1; i4++) {
        if (!v13) {
            return 2;
        }
        int t5 = (&tmp5)[v14];
        int v15;
        if (v14 + 1 < a1) {
            v15 = (&tmp5)[v14 + 1];
        } else {
            v15 = tmp5;
        }
        *(int *)((char *)t5 + 0x1c) = t5;
        *(int *)((char *)t5 + 0x14) = t5 + 32;
        *(int *)((char *)t5 + 0x2c) = t5;
        *(int *)((char *)t5 + 0x24) = t5 + 48;
        *(int *)((char *)t5 + 0x3c) = t5;
        *(int *)((char *)t5 + 0x34) = t5 + 16;
        int t6 = *(int *)v13;
        int t7 = *(int *)*(void **)((char *)v13 + 0x4);
        *(int *)((char *)t5 + 0x10) = t7;
        *(int *)((char *)t5 + 0x20) = t6;
        *(void **)((char *)t5 + 0x30) = a3;
        *(int *)((char *)v13 + 0x8) = t5 + 16;
        *(void **)((char *)t5 + 0x18) = v13;
        *(int *)((char *)v15 + 0x28) = t5 + 48;
        *(int *)((char *)t5 + 0x38) = v15 + 32;
        *((__vec2x32float__ *)&tmp4) = *(__vec2x32float__ *)((char *)t7 + 0x8) - *(__vec2x32float__ *)((char *)t6 + 0x8);
        float t8 = tmp4;
        *(__vec2x32float__ *)v6 = *(__vec2x32float__ *)((char *)t6 + 0x8) - *(__vec2x32float__ *)((char *)a3 + 0x8);
        float t9 = *(float *)((char *)&tmp2 + 0x8);
        tmp2.m_quad.m_a = *(__vec2x32float__ *)t6 - *(__vec2x32float__ *)a3;
        *(__vec2x32float__ *)tmp3 = *(__vec2x32float__ *)t7 - *(__vec2x32float__ *)t6;
        __vec2x32float__ t10 = ps_msub(*(__vec2x32float__ *)t7 - *(__vec2x32float__ *)t6, ps_merge00(t9, t9), (*(__vec2x32float__ *)t6 - *(__vec2x32float__ *)a3) * ps_merge00(t8, t8));
        __vec2x32float__ t11 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)t7 - *(__vec2x32float__ *)t6, ps_merge10(*(__vec2x32float__ *)t6 - *(__vec2x32float__ *)a3, *(__vec2x32float__ *)t6 - *(__vec2x32float__ *)a3), ps_muls0(*(__vec2x32float__ *)t6 - *(__vec2x32float__ *)a3, *(__vec2x32float__ *)t7 - *(__vec2x32float__ *)t6)), t10));
        __vec2x32float__ t12 = ps_merge11(t10, t11);
        tmp1.m_quad.m_a = t12;
        tmp1.m_quad.m_b = t11;
        int v16;
        if (0.0f == ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))) {
            v16 = 1;
        } else {
            v16 = 0;
            __vec2x32float__ t13 = ps_muls0(t12, (float)__fsel((1.0f - ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12)) * ((float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))) * (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12)))) + (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))), (1.0f - ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12)) * ((float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))) * (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12)))) + (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))), 0.0));
            __vec2x32float__ t14 = ps_muls0(t11, (float)__fsel((1.0f - ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12)) * ((float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))) * (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12)))) + (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))), (1.0f - ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12)) * ((float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))) * (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12)))) + (float)__frsqrte(ps_float(ps_sum0(t11 * t11 + t12 * t12, t12 * t12, t12 * t12))), 0.0));
            tmp1.m_quad.m_a = t13;
            tmp1.m_quad.m_b = t14;
            *(float *)((char *)t5 + 0x40) = ps_float(ps_sum0(t14 * *(__vec2x32float__ *)((char *)t7 + 0x8) + t13 * *(__vec2x32float__ *)t7, t13 * *(__vec2x32float__ *)t7, t13 * *(__vec2x32float__ *)t7));
            *(__vec2x32float__ *)t5 = t13;
            *(__vec2x32float__ *)((char *)t5 + 0x8) = t14;
        }
        if (v16 == 1) {
            return 2;
        }
        v11 = *(void **)((char *)*(void **)*(void **)((char *)v13 + 0x4) + 0x30);
        *(int *)((char *)*(void **)*(void **)((char *)v13 + 0x4) + 0x30) = 0;
        v13 = v11;
        v14++;
    }
    for (int v17 = 0; v17 < *(int *)((char *)v12 + 0x10); v17++) {
        *(int *)((char *)&((xE80 *)v12)[v17] + 0xfb4) = 0;
    }
    for (int v18 = 0; v18 < *(int *)((char *)v12 + 0x8); v18++) {
        *(int *)((char *)&((xE64 *)v12)[v18] + 0x50) = 0;
    }
    if (a2 != v13) {
        return 2;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8043D634, size 0x254, hkpWingedEdge::addTetrahedron. Compiles, but does not match the original code.
extern "C" void addTetrahedron__13hkpWingedEdgeFv(void *a0) {
    hkVector4 tmp1;
    static int topologyData[36] = { 0, 160, 32, 128, 240, 0, 64, 80, 0, 0, 0, 32, 64, 240, 32, 192, 160, 0, 0, 80, 32, 192, 240, 16, 128, 0, 0, 64, 0, 16, 128, 160, 16, 192, 80, 16 };
    *(int *)((char *)a0 + 0x10) = 4;
    int *v2 = topologyData;
    void *v3 = (void *)((char *)a0 + 0xf70);
    while (v3 != (void *)((char *)&((xE80 *)((char *)a0 + 0xf70))[4])) {
        *(int *)((char *)v3 + 0x44) = 0;
        *(void **)((char *)v3 + 0x14) = (void *)((char *)v3 + 0x20);
        *(void **)((char *)v3 + 0x24) = (void *)((char *)v3 + 0x30);
        *(void **)((char *)v3 + 0x34) = (void *)((char *)v3 + 0x10);
        int *v6;
        if (((char *)v3 + 0x10) < ((char *)v3 + 0x40)) {
            if (((unsigned int)((int)((char *)v3 + 0x4f) - (int)((char *)v3 + 0x10)) >> 4) >> 2) {
                int i;
                for (i = 0; i < (int)(((unsigned int)((int)((char *)v3 + 0x4f) - (int)((char *)v3 + 0x10)) >> 4) >> 2); i++) {
                    int t1 = ((xS48_eefa *)v2)[i].x0;
                    int t2 = ((xS48_eefa *)v2)[i].x4;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].xc = v3;
                    int t3 = ((xS48_eefa *)v2)[i].x8;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x0 = (int)(((char *)a0 + t1) + 32);
                    int t4 = ((xS48_eefa *)v2)[i].xc;
                    int t5 = ((xS48_eefa *)v2)[i].x10;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x8 = (int)(((char *)a0 + t2) + 3952 + t3 + 16);
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x1c = v3;
                    int t6 = ((xS48_eefa *)v2)[i].x14;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x10 = (int)(((char *)a0 + t4) + 32);
                    int t7 = ((xS48_eefa *)v2)[i].x18;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x18 = (int)(((char *)a0 + t5) + 3952 + t6 + 16);
                    int t8 = ((xS48_eefa *)v2)[i].x1c;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x2c = v3;
                    int t9 = ((xS48_eefa *)v2)[i].x20;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x20 = (int)(((char *)a0 + t7) + 32);
                    int t10 = ((xS48_eefa *)v2)[i].x24;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x28 = (int)(((char *)a0 + t8) + 3952 + t9 + 16);
                    int t11 = ((xS48_eefa *)v2)[i].x28;
                    int t12 = ((xS48_eefa *)v2)[i].x2c;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x3c = v3;
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x30 = (int)(((char *)a0 + t10) + 32);
                    ((xS64_d3c9 *)((char *)v3 + 0x10))[i].x38 = (int)(((char *)a0 + t11) + 3952 + t12 + 16);
                }
                if (((unsigned int)((int)((char *)v3 + 0x4f) - (int)((char *)v3 + 0x10)) >> 4) & 3) {
                    int v4;
                    int v5;
                    int i1;
                    for (i1 = 0; i1 < (int)(((unsigned int)((int)((char *)v3 + 0x4f) - (int)((char *)v3 + 0x10)) >> 4) & 3); i1++) {
                        int t13 = *(int *)v4;
                        int t14 = *(int *)((char *)v4 + 0x4);
                        int t15 = *(int *)((char *)v4 + 0x8);
                        *(void **)((char *)v5 + 0xc) = v3;
                        *(int *)v5 = (int)(((char *)a0 + t13) + 32);
                        *(int *)((char *)v5 + 0x8) = (int)(((char *)a0 + t14) + 3952 + t15 + 16);
                        v4 += 12;
                        v5 += 16;
                    }
                }
            } else {
                int i2;
                for (i2 = 0; i2 < (int)((unsigned int)((int)((char *)v3 + 0x4f) - (int)((char *)v3 + 0x10)) >> 4); i2++) {
                    int t16 = ((xS12_86f1 *)v2)[i2].x0;
                    int t17 = ((xS12_86f1 *)v2)[i2].x4;
                    int t18 = ((xS12_86f1 *)v2)[i2].x8;
                    ((xS16_81bd *)((char *)v3 + 0x10))[i2].xc = v3;
                    ((xS16_81bd *)((char *)v3 + 0x10))[i2].x0 = (int)(((char *)a0 + t16) + 32);
                    ((xS16_81bd *)((char *)v3 + 0x10))[i2].x8 = (int)(((char *)a0 + t17) + 3952 + t18 + 16);
                }
            }
        } else {
            v6 = v2;
        }
        v2 = v6;
        v3 = (void *)((char *)v3 + 0x50);
    }
    calculateTriangleData__Q213hkpWingedEdge8TriangleFv((void *)((char *)a0 + 0x1060));
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0x60);
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28) - *(__vec2x32float__ *)((char *)a0 + 0x68);
    if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x28) - *(__vec2x32float__ *)((char *)a0 + 0x68)) * *(__vec2x32float__ *)((char *)a0 + 0x1068) + (*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0x60)) * *(__vec2x32float__ *)((char *)a0 + 0x1060), (*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0x60)) * *(__vec2x32float__ *)((char *)a0 + 0x1060), (*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0x60)) * *(__vec2x32float__ *)((char *)a0 + 0x1060))) > 0.0f) {
        *(void **)((char *)a0 + 0x1020) = (void *)((char *)a0 + 0x60);
        *(void **)((char *)a0 + 0xfd0) = (void *)((char *)a0 + 0x60);
        *(void **)((char *)a0 + 0xf80) = (void *)((char *)a0 + 0x60);
        *(void **)((char *)a0 + 0x1070) = (void *)((char *)a0 + 0x20);
        *(void **)((char *)a0 + 0xfe0) = (void *)((char *)a0 + 0x20);
        *(void **)((char *)a0 + 0xfa0) = (void *)((char *)a0 + 0x20);
    }
    void *v7 = (void *)((char *)a0 + 0xf70);
    for (int v8 = 3; v8 >= 0; v8--) {
        calculateTriangleData__Q213hkpWingedEdge8TriangleFv(v7);
        v7 = (void *)((char *)v7 + 0x50);
    }
}
#endif

// 0x8043D888, size 0xF8, hkpWingedEdge::Triangle::calculateTriangleData
extern "C" void calculateTriangleData__Q213hkpWingedEdge8TriangleFv(WTri__ *self) {
    const hkVector4 &a = self->m_edges[0].m_start->m_p;
    const hkVector4 &b = self->m_edges[1].m_start->m_p;
    const hkVector4 &c = self->m_edges[2].m_start->m_p;
    hkVector4 d0; d0.setSub4(a, b);
    hkVector4 d1; d1.setSub4(b, c);
    self->m_normal.setCross(d0, d1);
    self->m_normal.normalize3();
    self->m_distance = self->m_normal.dot3(a);
}

// 0x8043D980, size 0x21C, TODO: findTriangleNearestOrigin__13hkpWingedEdgeFPQ213hkpWingedEdge8Triangle
// 0x8043DB9C, size 0x2B0, TODO: find2ClosestMultiTriangles__13hkpWingedEdgeFR13hkpWingedEdgeR13hkpWingedEdgeR9hkVector4RPQ213hkpWingedEdge8TriangleRPQ213hkpWingedEdge8Triangle
