// hkpConvexPenetrationUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1e-07f; *f = 3.40282e+38f; *f = 0.0f; *f = 1.1920929e-07f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0020[8]; const unsigned char pool_0020[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 2.1474836e+09f; *d = 4503601774854144.0; *f = 0.0002f; *f = -0.0001f;
}
extern const unsigned char pool_0040[8]; const unsigned char pool_0040[8] = { 56, 209, 183, 23, 56, 209, 183, 23 };
void pool_seed_2(volatile float *f, volatile double *d) {
    *f = 9.999999e-09f;
}
extern const unsigned char pool_004C[4]; const unsigned char pool_004C[4] = { 65, 198, 78, 109 };
extern const unsigned char pool_0050[4]; const unsigned char pool_0050[4] = { 0, 0, 48, 57 };
extern const unsigned char pool_0054[4]; const unsigned char pool_0054[4] = { 127, 255, 255, 255 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtPenetration");
}
// Functions and globals defined in other units, or later in this one
extern "C" void addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(void *a0, void *a1);
extern "C" void findBestProjection__24hkpConvexPenetrationUtilFRC9hkVector4RC9hkVector4RQ213hkpWingedEdge6VertexRf(void *a0, const hkVector4 *a1, const hkVector4 *a2, void *a3, float *a4);
#ifdef NON_MATCHING
extern "C" void getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(void *a0, const hkVector4 *a1, void *a2);
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_12_0838 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(const hkVector4 *, void *); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };

inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x8041442C, size 0x138, hkpConvexPenetrationUtil::findBestProjection. Compiles, but does not match the original code.
extern "C" void findBestProjection__24hkpConvexPenetrationUtilFRC9hkVector4RC9hkVector4RQ213hkpWingedEdge6VertexRf(void *a0, const hkVector4 *a1, const hkVector4 *a2, void *a3, float *a4) {
    hkVector4 tmp1;
    int tmp2;
    int tmp3[15];
    hkVector4 tmp4;
    hkVector4 tmp5;
    tmp1.m_quad.m_a = ps_neg(a1->m_quad.m_a);
    tmp1.m_quad.m_b = ps_neg(a1->m_quad.m_b);
    getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(a0, a1, &tmp2);
    getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(a0, &tmp1, a3);
    tmp5.m_quad.m_a = *((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a;
    tmp5.m_quad.m_b = *(__vec2x32float__ *)tmp3 - a2->m_quad.m_b;
    tmp4.m_quad.m_a = *(__vec2x32float__ *)a3 - a2->m_quad.m_a;
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a3 + 0x8) - a2->m_quad.m_b;
    if (ps_float(ps_sum0((*(__vec2x32float__ *)tmp3 - a2->m_quad.m_b) * a1->m_quad.m_b + (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a, (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a, (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a)) >= ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a3 + 0x8) - a2->m_quad.m_b) * tmp1.m_quad.m_b + (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a, (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a, (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a))) {
        *(__vec2x32float__ *)a3 = *((__vec2x32float__ *)&tmp2);
        *(__vec2x32float__ *)((char *)a3 + 0x8) = *(__vec2x32float__ *)tmp3;
        *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)tmp3 + 0x8);
        *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)tmp3 + 0x10);
        *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)tmp3 + 0x18);
        *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)tmp3 + 0x20);
        *(int *)((char *)a3 + 0x30) = tmp3[10];
        *a4 = ps_float(ps_sum0((*(__vec2x32float__ *)tmp3 - a2->m_quad.m_b) * a1->m_quad.m_b + (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a, (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a, (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a));
        return;
    }
    *a4 = ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a3 + 0x8) - a2->m_quad.m_b) * tmp1.m_quad.m_b + (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a, (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a, (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a));
}
#endif

#ifdef NON_MATCHING
// 0x80414564, size 0x190, hkpConvexPenetrationUtil::getPointForSimplex. Compiles, but does not match the original code.
extern "C" void getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(void *a0, const hkVector4 *a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    ((VObj_0_12_0838 *)*(void **)((char *)a0 + 0x54))->f12(a1, (void *)((char *)a2 + 0x10));
    __vec2x32float__ t1 = ps_neg(a1->m_quad.m_a);
    tmp3.m_quad.m_b = ps_neg(a1->m_quad.m_b);
    __vec2x32float__ t2 = ps_merge00(t1, t1);
    float t3 = *(float *)((char *)&tmp3 + 0x8);
    __vec2x32float__ t4 = ps_merge11(t1, t1);
    tmp3.m_quad.m_a = t1;
    __vec2x32float__ t5 = ps_merge00(t3, t3);
    tmp2.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x8), *(__vec2x32float__ *)((char *)a0 + 0x18)) * t5 + (ps_merge11(*(__vec2x32float__ *)a0, *(__vec2x32float__ *)((char *)a0 + 0x10)) * t4 + ps_muls0(ps_merge00(*(__vec2x32float__ *)a0, *(__vec2x32float__ *)((char *)a0 + 0x10)), t2));
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28) * t5 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x20), t2));
    ((VObj_0_12_663C *)*(void **)((char *)a0 + 0x58))->f12();
    __vec2x32float__ t6 = ps_merge11(*(__vec2x32float__ *)((char *)a2 + 0x20), *(__vec2x32float__ *)((char *)a2 + 0x20));
    __vec2x32float__ t7 = ps_merge00(*(__vec2x32float__ *)((char *)a2 + 0x20), *(__vec2x32float__ *)((char *)a2 + 0x20));
    __vec2x32float__ t8 = ps_merge00(*(float *)((char *)a2 + 0x28), *(float *)((char *)a2 + 0x28));
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + (*(__vec2x32float__ *)((char *)a0 + 0x10) * t6 + (*(__vec2x32float__ *)a0 * t7 + *(__vec2x32float__ *)((char *)a0 + 0x30)));
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + (*(__vec2x32float__ *)((char *)a0 + 0x18) * t6 + (*(__vec2x32float__ *)((char *)a0 + 0x8) * t7 + *(__vec2x32float__ *)((char *)a0 + 0x38)));
    *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)((char *)a2 + 0x10) - (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + (*(__vec2x32float__ *)((char *)a0 + 0x10) * t6 + (*(__vec2x32float__ *)a0 * t7 + *(__vec2x32float__ *)((char *)a0 + 0x30))));
    *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)((char *)a2 + 0x18) - (*(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + (*(__vec2x32float__ *)((char *)a0 + 0x18) * t6 + (*(__vec2x32float__ *)((char *)a0 + 0x8) * t7 + *(__vec2x32float__ *)((char *)a0 + 0x38))));
}
#endif

#ifdef NON_MATCHING
// 0x804146F4, size 0x5C, hkpConvexPenetrationUtil::addPointToSimplex. Compiles, but does not match the original code.
extern "C" void addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(void *a0, void *a1) {
    int t1 = *(int *)((char *)a0 + 0x6c);
    int t2 = *(int *)((char *)a0 + 0x68) + (t1 << 4);
    *(__vec2x32float__ *)t2 = *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)t2 + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x8);
    int t3 = *(int *)((char *)a0 + 0x60) + (t1 << 4);
    *(__vec2x32float__ *)t3 = *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)t3 + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x18);
    int t4 = *(int *)((char *)a0 + 0x64) + (t1 << 4);
    *(__vec2x32float__ *)t4 = *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)t4 + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x28);
    (*(int *)((char *)a0 + 0x6c))++;
}
#endif

// 0x80414750, size 0x8, hkPadSpu<..>::__opP11hkpCdVertex: instance of a class template, made by instances_hkpConvexPenetrationUtil below
// 0x80414758, size 0x2C4, TODO: tryToExpandPolytope__24hkpConvexPenetrationUtilFR13hkpWingedEdgePQ213hkpWingedEdge8TrianglePQ213hkpWingedEdge6VertexR12hkpGskStatus
// 0x80414A1C, size 0x22C, TODO: convertResultToFeature__24hkpConvexPenetrationUtilFR13hkpWingedEdgePQ213hkpWingedEdge8TriangleR9hkpGskOut
// 0x80414C48, size 0x4, hkPadSpu<..>::constructor: instance of a class template, made by instances_hkpConvexPenetrationUtil below
// 0x80414C4C, size 0x52C, TODO: builtTetrahedron__24hkpConvexPenetrationUtilFR9hkpGskOutR12hkpGskStatus
// 0x80415178, size 0x178, TODO: case0To1__24hkpConvexPenetrationUtilFR9hkpGskOut
#ifdef NON_MATCHING
// 0x804152F0, size 0x12C, hkpConvexPenetrationUtil::case1To2. Compiles, but does not match the original code.
extern "C" void case1To2__24hkpConvexPenetrationUtilFv(void *a0) {
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    void *t1 = *(void **)((char *)a0 + 0x68);
    getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(a0, (const hkVector4 *)t1, &tmp3);
    __vec2x32float__ t2 = tmp3.m_quad.m_a - *(__vec2x32float__ *)*(void **)((char *)a0 + 0x68);
    __vec2x32float__ t3 = tmp3.m_quad.m_b - *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x68) + 0x8);
    tmp5.m_quad.m_a = t2;
    __vec2x32float__ t4 = t2 * t2;
    tmp5.m_quad.m_b = t3;
    __vec2x32float__ t5 = t3 * t3 + t4;
    tmp1.m_quad.m_a = ps_neg(*(__vec2x32float__ *)t1);
    tmp1.m_quad.m_b = ps_neg(*(__vec2x32float__ *)((char *)t1 + 0x8));
    getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(a0, &tmp1, &tmp2);
    __vec2x32float__ t6 = tmp2.m_quad.m_a - *(__vec2x32float__ *)*(int *)((char *)a0 + 0x68);
    __vec2x32float__ t7 = tmp2.m_quad.m_b - *(__vec2x32float__ *)((char *)*(int *)((char *)a0 + 0x68) + 0x8);
    tmp4.m_quad.m_a = t6;
    tmp4.m_quad.m_b = t7;
    if (ps_float(ps_sum0(t5, t4, t4)) >= ps_float(ps_sum0(t7 * t7 + t6 * t6, t6 * t6, t6 * t6))) {
        addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(a0, &tmp3);
        return;
    }
    addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(a0, &tmp2);
}
#endif

#ifdef NON_MATCHING
// 0x8041541C, size 0x218, hkpConvexPenetrationUtil::case2To3. Compiles, but does not match the original code.
extern "C" void case2To3__24hkpConvexPenetrationUtilFv(void *a0) {
    float tmp1;
    float tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6[4];
    hkVector4 tmp7[4];
    int v8 = 1;
    int v9 = 0;
    int v10 = 2;
    tmp5.m_quad.m_a = *(__vec2x32float__ *)*(void **)((char *)a0 + 0x68) - *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x68) + 0x10);
    tmp5.m_quad.m_b = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x68) + 0x8) - *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x68) + 0x18);
    float v11;
    if (fabsf(*(float *)((char *)&tmp5 + 0x4)) < fabsf(*((float *)&tmp5))) {
        v8 = 0;
        v9 = 1;
        v11 = fabsf(*(float *)((char *)&tmp5 + 0x4));
    } else {
        v11 = fabsf(*((float *)&tmp5));
    }
    if (fabsf(*(float *)((char *)&tmp5 + 0x8)) < v11) {
        v10 = v9;
    }
    tmp4.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp4.m_quad.m_b = *(__vec2x32float__ *)"";
    ((float *)&tmp4)[v8] = ((float *)&tmp5)[v10];
    ((float *)&tmp4)[v10] = -(((float *)&tmp5)[v8]);
    __vec2x32float__ t1 = ps_msub(tmp5.m_quad.m_a, ps_merge00(*(float *)((char *)&tmp4 + 0x8), *(float *)((char *)&tmp4 + 0x8)), tmp4.m_quad.m_a * ps_merge00(*(float *)((char *)&tmp5 + 0x8), *(float *)((char *)&tmp5 + 0x8)));
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(tmp5.m_quad.m_a, ps_merge10(tmp4.m_quad.m_a, tmp4.m_quad.m_a), ps_muls0(tmp4.m_quad.m_a, tmp5.m_quad.m_a)), t1));
    __vec2x32float__ t3 = ps_merge11(t1, t2);
    tmp4.m_quad.m_a = ps_muls0(tmp4.m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))), (1.0f - ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))), 0.0));
    tmp4.m_quad.m_b = ps_muls0(tmp4.m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))), (1.0f - ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))), 0.0));
    tmp3.m_quad.m_a = ps_muls0(t3, (float)__fsel((1.0f - ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))), (1.0f - ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))), 0.0));
    tmp3.m_quad.m_b = ps_muls0(t2, (float)__fsel((1.0f - ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))), (1.0f - ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))), 0.0));
    findBestProjection__24hkpConvexPenetrationUtilFRC9hkVector4RC9hkVector4RQ213hkpWingedEdge6VertexRf(a0, &tmp4, (const hkVector4 *)*(int *)((char *)a0 + 0x68), tmp7, &tmp2);
    findBestProjection__24hkpConvexPenetrationUtilFRC9hkVector4RC9hkVector4RQ213hkpWingedEdge6VertexRf(a0, &tmp3, (const hkVector4 *)*(int *)((char *)a0 + 0x68), tmp6, &tmp1);
    if (tmp2 > tmp1) {
        addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(a0, tmp7);
        return;
    }
    addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(a0, tmp6);
}
#endif

#ifdef NON_MATCHING
// 0x80415634, size 0x84, hkVector4Util::calculatePerpendicularVector. Compiles, but does not match the original code.
extern "C" float calculatePerpendicularVector__13hkVector4UtilFRC9hkVector4R9hkVector4(const hkVector4 *a0, hkVector4 *a1) {
    int v1 = 0;
    int v2 = 1;
    int v3 = 2;
    float v4 = fabsf(*(float *)a0);
    if (fabsf(*(float *)((char *)a0 + 0x4)) < v4) {
        v4 = fabsf(*(float *)((char *)a0 + 0x4));
        v2 = 0;
        v1 = 1;
    }
    if (fabsf(*(float *)((char *)a0 + 0x8)) < v4) {
        v3 = v1;
    }
    a1->m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_quad.m_b = *(__vec2x32float__ *)"";
    ((float *)a1)[v2] = ((float *)a0)[v3];
    ((float *)a1)[v3] = -(((float *)a0)[v2]);
    return ((float *)a0)[v3];
}
#endif

#ifdef NON_MATCHING
// 0x804156B8, size 0x14, hkVector4::horizontalAdd3. Compiles, but does not match the original code.
extern "C" float horizontalAdd3__9hkVector4CFv(hkVector4 *a0) {
    return ps_float(ps_sum0(a0->m_quad.m_a + a0->m_quad.m_b, a0->m_quad.m_a, a0->m_quad.m_a));
}
#endif

// 0x804156CC, size 0x70, hkpConvexPenetrationUtil::case3To4
extern "C" int case3To4__24hkpConvexPenetrationUtilFRC9hkVector4(void *a0, const hkVector4 *a1) {
    float tmp1;
    hkVector4 tmp2[4];
    findBestProjection__24hkpConvexPenetrationUtilFRC9hkVector4RC9hkVector4RQ213hkpWingedEdge6VertexRf(a0, a1, (const hkVector4 *)*(int *)((char *)a0 + 0x68), tmp2, &tmp1);
    if (tmp1 < *(float *)((char *)a0 + 0x40)) {
        return 1;
    }
    addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(a0, tmp2);
    return 0;
}

// 0x8041573C, size 0x4C, rand01
extern "C" float rand01__Fi(int a1) {
    return (float)((a1 * 0x41c64e6d + 12345) & 0x7fffffff) / 2.1474836e+09f;
}

// 0x80415788, size 0x320, TODO: calculatePenetrationDepth__24hkpConvexPenetrationUtilFR9hkpGskOut
// 0x80415AA8, size 0x1CC, TODO: hkCalculatePenetrationDepth__FPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformfP11hkpCdVertexP11hkpCdVertexP9hkVector4iR9hkpGskOut
// 0x80415C74, size 0x9F0, TODO: hkCalcMultiPenetrationDepth__FRC11hkTransformPC14hkpConvexShapePPC14hkpConvexShapeiRC11hkTransformPP14hkContactPoint

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpConvexPenetrationUtil(void *p) {
    ((const hkPadSpu<hkpCdVertex *> *)p)->operator hkpCdVertex *();
    new ((hkInst_ *)p) hkPadSpu<float>;
}
#pragma dont_inline reset
