// hkpConvexPenetrationUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpConvexPenetrationUtil_0(volatile float *f, volatile double *d) {
    *f = 1e-07f; *f = 3.40282e+38f; *f = 0.0f; *f = 1.1920929e-07f; *f = 1.0f; *f = 0.5f; *d = 0.0; *(volatile __vec2x32float__ *)d = 0.0f;
    *f = 2.1474836e+09f; *d = 4503601774854144.0; *f = 0.0002f; *f = -0.0001f; *(volatile __vec2x32float__ *)d = 0.0001f; *f = 9.999999e-09f;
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
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
struct VObj_0_12_0838 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(const hkVector4 *, void *); };
struct VObj_0_12_A320 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(hkVector4 *, void *); };

#ifdef NON_MATCHING
extern "C" void convertResultToFeature__24hkpConvexPenetrationUtilFR13hkpWingedEdgePQ213hkpWingedEdge8TriangleR9hkpGskOut(void *a0, void *a1, void *a2, void *a3);
extern "C" void getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(void *a0, hkVector4 *a1, void *a2);
extern "C" float rand01__Fi(int a1);
extern "C" int tryToExpandPolytope__24hkpConvexPenetrationUtilFR13hkpWingedEdgePQ213hkpWingedEdge8TrianglePQ213hkpWingedEdge6VertexR12hkpGskStatus(void *a0, void *a1, void *a2, void *a3, void *a4);
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE64 { char b[64]; } xE64;
typedef struct xE80 { char b[80]; } xE80;
typedef struct xS64_f21d { char p0[48]; int x30; char p34[12]; } xS64_f21d;
extern "C" int addTetrahedron__13hkpWingedEdgeFv(void *);
extern "C" int builtTetrahedron__24hkpConvexPenetrationUtilFR9hkpGskOutR12hkpGskStatus(void *, void *, void *);
namespace hkpCollideTriangleUtil { float calcBarycentricCoordinates(const hkVector4 &, const hkVector4 &, const hkVector4 &, const hkVector4 &, hkPadSpu<float> *); }
extern "C" int findTriangleNearestOrigin__13hkpWingedEdgeFPQ213hkpWingedEdge8Triangle(void *, void *);
extern "C" int hkTransformIdentity[];
extern "C" int patchInBoundaryToPointOfViewExpansion__13hkpWingedEdgeFiPQ213hkpWingedEdge4EdgePQ213hkpWingedEdge6Vertex(void *, int, void *, void *);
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
    tmp1.setNeg4(*a1);
    getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(a0, a1, &tmp2);
    getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(a0, &tmp1, a3);
    tmp5.m_quad.m_a = *((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a;
    tmp5.m_quad.m_b = *(__vec2x32float__ *)tmp3 - a2->m_quad.m_b;
    tmp4.setSub4(*(const hkVector4 *)a3, *a2);
    if (ps_float(ps_sum0((*(__vec2x32float__ *)tmp3 - a2->m_quad.m_b) * a1->m_quad.m_b + (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a, (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a, (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a)) >= ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a3 + 0x8) - a2->m_quad.m_b) * tmp1.m_quad.m_b + (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a, (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a, (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a))) {
        *(__vec2x32float__ *)a3 = *((__vec2x32float__ *)&tmp2);
        ((hkAt<0x8, hkQuaternion> *)a3)->m.operator=(*(const hkQuaternion *)tmp3);
        ((hkAt<0x18, hkQuaternion> *)a3)->m.operator=(*(const hkQuaternion *)(tmp3 + 4));
        *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)tmp3 + 0x20);
        *(int *)((char *)a3 + 0x30) = tmp3[10];
        *a4 = ps_float(ps_sum0((*(__vec2x32float__ *)tmp3 - a2->m_quad.m_b) * a1->m_quad.m_b + (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a, (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a, (*((__vec2x32float__ *)&tmp2) - a2->m_quad.m_a) * a1->m_quad.m_a));
        return;
    }
    *a4 = ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a3 + 0x8) - a2->m_quad.m_b) * tmp1.m_quad.m_b + (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a, (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a, (*(__vec2x32float__ *)a3 - a2->m_quad.m_a) * tmp1.m_quad.m_a));
}
#endif

// 0x80414564, size 0x190, hkpConvexPenetrationUtil::getPointForSimplex
static inline void getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex_inl1(hkVector4 &t1, const hkVector4 *t2) {
    t1.m_quad.m_b = ps_neg(t2->m_quad.m_b);
}
extern "C" void getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(void *a0, hkVector4 *a1, void *a2) {
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    ((VObj_0_12_0838 *)*(void **)((char *)a0 + 0x54))->f12(a1, (void *)((char *)a2 + 0x10));
    getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex_inl1(tmp3, a1);
    tmp3.m_quad.m_a = ps_neg(a1->m_quad.m_a);
    tmp2._setRotatedInverseDir(*(const hkRotation *)a0, tmp3);
    ((VObj_0_12_A320 *)*(void **)((char *)a0 + 0x58))->f12(&tmp2, (void *)((char *)a2 - -32));
    tmp1._setTransformedPos(*(const hkTransform *)a0, ((const hkAt<0x20, hkVector4> *)a2)->m);
    ((hkVector4 *)a2)->setSub4(((const hkAt<0x10, hkVector4> *)a2)->m, tmp1);
}

#ifdef NON_MATCHING
// 0x804146F4, size 0x5C, hkpConvexPenetrationUtil::addPointToSimplex. Compiles, but does not match the original code.
extern "C" void addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(void *a0, void *a1) {
    int t1 = *(int *)((char *)a0 + 0x6c);
    ((hkVector4 *)(*(int *)((char *)a0 + 0x68) + (t1 << 4)))->operator=(*(const hkVector4 *)a1);
    ((hkVector4 *)(*(int *)((char *)a0 + 0x60) + (t1 << 4)))->operator=(((const hkAt<0x10, hkVector4> *)a1)->m);
    ((hkVector4 *)(*(int *)((char *)a0 + 0x64) + (t1 << 4)))->operator=(((const hkAt<0x20, hkVector4> *)a1)->m);
    (*(int *)((char *)a0 + 0x6c))++;
}
#endif

// 0x80414750, size 0x8, hkPadSpu<..>::__opP11hkpCdVertex: instance of a class template, emitted by instances_hkpConvexPenetrationUtil below
#ifdef NON_MATCHING
// 0x80414758, size 0x2C4, hkpConvexPenetrationUtil::tryToExpandPolytope. Compiles, but does not match the original code.
extern "C" int tryToExpandPolytope__24hkpConvexPenetrationUtilFR13hkpWingedEdgePQ213hkpWingedEdge8TrianglePQ213hkpWingedEdge6VertexR12hkpGskStatus(void *a0, void *a1, void *a2, void *a3, void *a4) {
    int tmp1;
    hkVector4 tmp2[2];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    __vec2x32float__ t1 = *(__vec2x32float__ *)a3 - *(__vec2x32float__ *)*(void **)((char *)a2 + 0x10);
    __vec2x32float__ t2 = *(__vec2x32float__ *)a3 - *(__vec2x32float__ *)*(void **)((char *)a2 + 0x20);
    void *t3 = *(void **)((char *)a2 + 0x30);
    __vec2x32float__ t4 = ps_merge11(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t5 = ps_merge00(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a3 + 0x8) - *(__vec2x32float__ *)((char *)*(void **)((char *)a2 + 0x20) + 0x8);
    tmp3.setSub4(*(const hkVector4 *)a3, *(const hkVector4 *)*(void **)((char *)a2 + 0x10));
    tmp4.m_quad.m_b = t6;
    __vec2x32float__ t7 = (__vec2x32float__)*(float *)((char *)a2 + 0x8);
    tmp4.m_quad.m_a = t2;
    tmp5.setSub4(*(const hkVector4 *)a3, *(const hkVector4 *)t3);
    *(__vec2x32float__ *)((char *)tmp2 + 0x1c) = ps_merge00(*(__vec2x32float__ *)((char *)a3 + 0x8) - *(__vec2x32float__ *)((char *)*(void **)((char *)a2 + 0x10) + 0x8), t6) * t7 + (ps_merge11(t1, t2) * t4 + ps_muls0(ps_merge00(t1, t2), t5));
    *(__vec2x32float__ *)((char *)tmp2 + 0x24) = (*(__vec2x32float__ *)((char *)a3 + 0x8) - *(__vec2x32float__ *)((char *)t3 + 0x8)) * t7 + (ps_merge10(*(__vec2x32float__ *)a3 - *(__vec2x32float__ *)t3, *(__vec2x32float__ *)a3 - *(__vec2x32float__ *)t3) * t4 + ps_muls0(*(__vec2x32float__ *)a3 - *(__vec2x32float__ *)t3, t5));
    int v6;
    xVec3 loc_34;
    if (loc_34.x < *(float *)((char *)a0 + 0x44)) {
        v6 = 4;
    } else {
        v6 = 0;
    }
    int v7;
    if (*(float *)((char *)tmp2 + 0x1c) < *(float *)((char *)a0 + 0x40)) {
        v7 = 8;
    } else {
        v7 = 0;
    }
    int v8;
    if (loc_34.y < *(float *)((char *)a0 + 0x48)) {
        v8 = 2;
    } else {
        v8 = 0;
    }
    int v9;
    if (loc_34.z < *(float *)((char *)a0 + 0x4c)) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    if (((v9 | v6) | (v8 | v7)) & 14) {
        *(int *)a4 = 0;
        return 1;
    }
    tmp1 = 0;
    *(int *)tmp2 = 0;
    int v10 = 1;
    *(float *)a1 = 1e-07f;
    *(float *)((char *)a1 + 0x4) = 3.40282e+38f;
    __vec2x32float__ t8 = *(__vec2x32float__ *)a2 * (*(__vec2x32float__ *)a3 - *(__vec2x32float__ *)*(void **)((char *)a2 + 0x10));
    ((hkAt<0xc, hkVector4> *)tmp2)->m.setSub4(*(const hkVector4 *)a3, *(const hkVector4 *)*(void **)((char *)a2 + 0x10));
    if (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x8) * (*(__vec2x32float__ *)((char *)a3 + 0x8) - *(__vec2x32float__ *)((char *)*(void **)((char *)a2 + 0x10) + 0x8)) + t8, t8, t8)) > 1e-07f) {
        if (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x8) * (*(__vec2x32float__ *)((char *)a3 + 0x8) - *(__vec2x32float__ *)((char *)*(void **)((char *)a2 + 0x10) + 0x8)) + t8, t8, t8)) < 3.40282e+38f) {
            *(float *)((char *)a1 + 0x4) = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x8) * (*(__vec2x32float__ *)((char *)a3 + 0x8) - *(__vec2x32float__ *)((char *)*(void **)((char *)a2 + 0x10) + 0x8)) + t8, t8, t8));
        }
    } else {
        if (1e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x8) * (*(__vec2x32float__ *)((char *)a3 + 0x8) - *(__vec2x32float__ *)((char *)*(void **)((char *)a2 + 0x10) + 0x8)) + t8, t8, t8)) > 1e-07f) {
            *(float *)a1 = 1e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x8) * (*(__vec2x32float__ *)((char *)a3 + 0x8) - *(__vec2x32float__ *)((char *)*(void **)((char *)a2 + 0x10) + 0x8)) + t8, t8, t8));
        }
        v10 = 2;
    }
    if (*(float *)a1 >= *(float *)((char *)a1 + 0x4)) {
        v10 = 4;
    }
    *(int *)((char *)a2 + 0x44) = v10;
    int v11;
    if (v10 == 1) {
        v11 = ((hkpWingedEdge *)a1)->findVisibleTriangles((hkpWingedEdge::Triangle *)a2, *(const hkVector4 *)a3, *(hkPadSpu<int> *)tmp2, *(hkPadSpu<hkpWingedEdge::Edge *> *)&tmp1);
    } else {
        v11 = 2;
    }
    if (v11) {
        *(int *)a4 = 3;
        return 1;
    }
    int t10 = *(int *)tmp2;
    if (100 - *(int *)((char *)a1 + 0x10) + *(int *)((char *)a1 + 0xc) < t10) {
        *(int *)a4 = 2;
        return 1;
    }
    if (patchInBoundaryToPointOfViewExpansion__13hkpWingedEdgeFiPQ213hkpWingedEdge4EdgePQ213hkpWingedEdge6Vertex(a1, t10, (void *)tmp1, a3)) {
        *(int *)a4 = 3;
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80414A1C, size 0x22C, hkpConvexPenetrationUtil::convertResultToFeature. Compiles, but does not match the original code.
extern "C" void convertResultToFeature__24hkpConvexPenetrationUtilFR13hkpWingedEdgePQ213hkpWingedEdge8TriangleR9hkpGskOut(void *a0, void *a1, void *a2, void *a3) {
    hkVector4 tmp1;
    void *v3 = a2;
    int v4 = 0;
    hkPadSpu<float> tmp2;
    float loc_24[2];
    do {
        int t1 = *(int *)((char *)v3 + 0x10);
        int t2 = *(int *)((char *)a0 + 0x68);
        ((hkVector4 *)t2)->operator=(*(const hkVector4 *)t1);
        int t3 = *(int *)((char *)v3 + 0x20);
        void *t4 = *(void **)((char *)a0 + 0x68);
        ((hkVector4 *)((char *)t4 + 0x10))->operator=(*(const hkVector4 *)t3);
        int t5 = *(int *)((char *)v3 + 0x30);
        void *t6 = *(void **)((char *)a0 + 0x68);
        ((hkVector4 *)((char *)t6 + 0x20))->operator=(*(const hkVector4 *)t5);
        hkpCollideTriangleUtil::calcBarycentricCoordinates(*(const hkVector4 *)hkQuadReal0000, *(const hkVector4 *)*(int *)((char *)a0 + 0x68), *(const hkVector4 *)(*(int *)((char *)a0 + 0x68) + 16), *(const hkVector4 *)(*(int *)((char *)a0 + 0x68) + 32), &tmp2);
        if (tmp2.m_storage >= 0.0f && loc_24[0] >= 0.0f && loc_24[1] >= 0.0f) {
            break;
        }
        v3 = (void *)findTriangleNearestOrigin__13hkpWingedEdgeFPQ213hkpWingedEdge8Triangle(a1, v3);
        v4++;
    } while (v4 < 10);
    void *t7 = *(void **)((char *)v3 + 0x10);
    ((hkVector4 *)*(void **)((char *)a0 + 0x60))->operator=(*(const hkVector4 *)((char *)t7 + 0x10));
    ((hkVector4 *)*(void **)((char *)a0 + 0x64))->operator=(*(const hkVector4 *)((char *)t7 + 0x20));
    void *t8 = *(void **)((char *)v3 + 0x20);
    ((hkVector4 *)((char *)*(void **)((char *)a0 + 0x60) + 0x10))->operator=(*(const hkVector4 *)((char *)t8 + 0x10));
    ((hkVector4 *)((char *)*(void **)((char *)a0 + 0x64) + 0x10))->operator=(*(const hkVector4 *)((char *)t8 + 0x20));
    void *t9 = *(void **)((char *)v3 + 0x30);
    ((hkVector4 *)((char *)*(void **)((char *)a0 + 0x60) + 0x20))->operator=(*(const hkVector4 *)((char *)t9 + 0x10));
    ((hkVector4 *)((char *)*(void **)((char *)a0 + 0x64) + 0x20))->operator=(*(const hkVector4 *)((char *)t9 + 0x20));
    *(int *)((char *)a0 + 0x6c) = 3;
    __vec2x32float__ t10 = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x60) + 0x20) * (__vec2x32float__)loc_24[1] + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x60) + 0x10) * (__vec2x32float__)loc_24[0] + ps_muls0(*(__vec2x32float__ *)*(void **)((char *)a0 + 0x60), tmp2.m_storage));
    __vec2x32float__ t11 = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x60) + 0x28) * (__vec2x32float__)loc_24[1] + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x60) + 0x18) * (__vec2x32float__)loc_24[0] + ps_muls0(*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x60) + 0x8), tmp2.m_storage));
    *(__vec2x32float__ *)((char *)a3 + 0x10) = t10;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = t11;
    tmp1.m_quad.m_b = t11;
    tmp1.m_quad.m_a = t10;
    *(float *)((char *)a3 + 0x20) = -(*(float *)((char *)v3 + 0x40));
    *(__vec2x32float__ *)a3 = ps_neg(*(__vec2x32float__ *)v3);
    *(__vec2x32float__ *)((char *)a3 + 0x8) = ps_neg(*(__vec2x32float__ *)((char *)v3 + 0x8));
}
#endif

// 0x80414C48, size 0x4, hkPadSpu<..>::constructor: instance of a class template, emitted by instances_hkpConvexPenetrationUtil below
// 0x80414C4C, size 0x52C, TODO: builtTetrahedron__24hkpConvexPenetrationUtilFR9hkpGskOutR12hkpGskStatus
#ifdef NON_MATCHING
// 0x80415178, size 0x178, hkpConvexPenetrationUtil::case0To1. Compiles, but does not match the original code.
extern "C" int case0To1__24hkpConvexPenetrationUtilFR9hkpGskOut(void *a0, void *a1) {
    hkVector4 tmp1;
    hkVector4 tmp2[4];
    tmp1.m_quad.m_b = ps_neg(*(__vec2x32float__ *)((char *)a0 + 0x38));
    tmp1.m_quad.m_a = ps_neg(*(__vec2x32float__ *)((char *)a0 + 0x30));
    if (ps_float(((hkAt<0x30, hkVector4> *)a0)->m.dot3(((const hkAt<0x30, hkVector4> *)a0)->m)) <= *(float *)((char *)a0 + 0x50)) {
        ((hkQuaternion *)&tmp1)->operator=(*(const hkQuaternion *)(hkTransformIdentity + 4));
    }
    getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(a0, &tmp1, tmp2);
    addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(a0, tmp2);
    if (ps_float(((hkVector4 *)*(void **)((char *)a0 + 0x68))->dot3(*(const hkVector4 *)*(void **)((char *)a0 + 0x68))) <= *(float *)((char *)a0 + 0x50)) {
        *(float *)((char *)a1 + 0x20) = hkMath::sqrt(ps_float(((hkVector4 *)*(void **)((char *)a0 + 0x68))->dot3(*(const hkVector4 *)*(void **)((char *)a0 + 0x68))));
        ((hkQuaternion *)a1)->operator=(*(const hkQuaternion *)&tmp1);
        ((hkAt<0x10, hkQuaternion> *)a1)->m.operator=(((const hkAt<0x10, hkQuaternion> *)tmp2)->m);
        return 0x1000000;
    }
    return 0;
}
#endif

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
    hkVector4 tmp7[4];
    hkVector4 tmp6[4];
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    float tmp2;
    float tmp1;
    int v8 = 1;
    int v9 = 0;
    int v10 = 2;
    tmp5.setSub4(*(const hkVector4 *)*(const void **)((char *)a0 + 0x68), *(const hkVector4 *)((char *)*(const void **)((char *)a0 + 0x68) + 0x10));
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
    tmp4.setZero4();
    ((float *)&tmp4)[v8] = ((float *)&tmp5)[v10];
    ((float *)&tmp4)[v10] = -(((float *)&tmp5)[v8]);
    __vec2x32float__ t1 = ps_msub(tmp5.m_quad.m_a, (__vec2x32float__)*(float *)((char *)&tmp4 + 0x8), tmp4.m_quad.m_a * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8));
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(tmp5.m_quad.m_a, ps_merge10(tmp4.m_quad.m_a, tmp4.m_quad.m_a), ps_muls0(tmp4.m_quad.m_a, tmp5.m_quad.m_a)), t1));
    __vec2x32float__ t3 = ps_merge11(t1, t2);
    tmp4.mul4(tmp4.lengthInverse3());
    float t4 = hkMath::sqrtInverse(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)));
    tmp3.m_quad.m_a = ps_muls0(t3, t4);
    tmp3.m_quad.m_b = ps_muls0(t2, t4);
    findBestProjection__24hkpConvexPenetrationUtilFRC9hkVector4RC9hkVector4RQ213hkpWingedEdge6VertexRf(a0, &tmp4, (const hkVector4 *)*(int *)((char *)a0 + 0x68), tmp7, &tmp2);
    findBestProjection__24hkpConvexPenetrationUtilFRC9hkVector4RC9hkVector4RQ213hkpWingedEdge6VertexRf(a0, &tmp3, (const hkVector4 *)*(int *)((char *)a0 + 0x68), tmp6, &tmp1);
    if (tmp2 > tmp1) {
        addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(a0, tmp7);
        return;
    }
    addPointToSimplex__24hkpConvexPenetrationUtilFRCQ213hkpWingedEdge6Vertex(a0, tmp6);
}
#endif

// 0x80415634, size 0x84, hkVector4Util::calculatePerpendicularVector
extern "C" void calculatePerpendicularVector__13hkVector4UtilFRC9hkVector4R9hkVector4(const hkVector4 &in, hkVector4 &out) {
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;
    float a0 = hkMath::fabs(in(0));
    float a1 = hkMath::fabs(in(1));
    float a2 = hkMath::fabs(in(2));
    if (a1 < a0) { ok1 = 0; min = 1; a0 = a1; }
    if (a2 < a0) { ok2 = min; min = 2; }
    out.setZero4();
    out(ok1) = in(ok2);
    out(ok2) = -in(ok1);
}

// 0x804156B8, size 0x14, hkVector4::horizontalAdd3: defined inline in a header, emitted at the end of this file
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

#ifdef NON_MATCHING
// 0x80415788, size 0x320, hkpConvexPenetrationUtil::calculatePenetrationDepth. Compiles, but does not match the original code.
extern "C" int calculatePenetrationDepth__24hkpConvexPenetrationUtilFR9hkpGskOut(void *a0, void *a1) {
    int tmp1;
    return tmp1;
    return tmp1;
    int tmp2[2];
    float tmp3;
    hkVector4 tmp4[2];
    hkVector4 tmp5[220];
    hkVector4 tmp6[25];
    hkVector4 tmp7[502];
    hkVector4 *v14;
    int t6;
    int v8;
    hkVector4 *v9;
    void *t1;
    void *t2;
    void *t3;
    void *v10;
    void *v11;
    hkVector4 *v12;
    void *v13;
    int i;
    float v15;
    int v16;
    int i1;
    int t4;
    int t5;
    while (true) {
        tmp1 = 0;
        if (builtTetrahedron__24hkpConvexPenetrationUtilFR9hkpGskOutR12hkpGskStatus(a0, a1, &tmp1) == 1) {
            v8 = tmp1;
            if (v8 != 3) {
                return v8;
            }
        } else {
            v9 = tmp5;
            do {
                v9 = &((hkAt<0x40, hkVector4> *)v9)->m;
            } while (v9 < tmp6);
            t1 = *(void **)((char *)a0 + 0x68);
            t2 = *(void **)((char *)a0 + 0x64);
            t3 = *(void **)((char *)a0 + 0x60);
            *(int *)((char *)tmp4 + 0x8) = 4;
            v10 = t1;
            v11 = t2;
            v12 = tmp5;
            v13 = t3;
            for (i = 0; i < 2; i++) {
                ((hkAt<0x10, hkQuaternion> *)v12)->m.operator=(*(const hkQuaternion *)v13);
                ((hkAt<0x20, hkQuaternion> *)v12)->m.operator=(*(const hkQuaternion *)v11);
                ((hkQuaternion *)v12)->operator=(*(const hkQuaternion *)v10);
                *(int *)((char *)v12 + 0x30) = 0;
                ((hkAt<0x50, hkQuaternion> *)v12)->m.operator=(((const hkAt<0x10, hkQuaternion> *)v13)->m);
                ((hkAt<0x60, hkQuaternion> *)v12)->m.operator=(((const hkAt<0x10, hkQuaternion> *)v11)->m);
                ((hkAt<0x40, hkQuaternion> *)v12)->m.operator=(((const hkAt<0x10, hkQuaternion> *)v10)->m);
                *(int *)((char *)v12 + 0x70) = 0;
                v10 = (void *)((char *)v10 + 0x20);
                v11 = (void *)((char *)v11 + 0x20);
                v12 = &((hkAt<0x80, hkVector4> *)v12)->m;
                v13 = (void *)((char *)v13 + 0x20);
            }
            addTetrahedron__13hkpWingedEdgeFv(tmp4);
            *(int *)((char *)tmp4 + 0xc) = 0;
            do {
                v14 = tmp7;
                v15 = *(float *)((char *)tmp7 + 0x40);
                v16 = *(int *)((char *)tmp4 + 0x10) - 2;
                for (i1 = 0; i1 < *(int *)((char *)tmp4 + 0x10) - 2 + 1; i1++) {
                    if (*(float *)((char *)&((xE80 *)tmp7)[i1] + 0x90) < v15) {
                        v15 = *(float *)((char *)&((xE80 *)tmp7)[i1] + 0x90);
                        v14 = (hkVector4 *)((char *)&((xE80 *)((char *)tmp7 + 0x50))[i1]);
                    }
                    v16--;
                }
                t4 = *(int *)((char *)tmp4 + 0x8);
                (*(int *)((char *)tmp4 + 0x8))++;
                ((xS64_f21d *)tmp5)[t4].x30 = 0;
                getPointForSimplex__24hkpConvexPenetrationUtilFRC9hkVector4RQ213hkpWingedEdge6Vertex(a0, v14, (void *)((char *)&((xE64 *)tmp5)[t4]));
                if (tryToExpandPolytope__24hkpConvexPenetrationUtilFR13hkpWingedEdgePQ213hkpWingedEdge8TrianglePQ213hkpWingedEdge6VertexR12hkpGskStatus(a0, tmp4, v14, (void *)((char *)&((xE64 *)tmp5)[t4]), &tmp1) == 1) {
                    goto lab16_4;
                }
            } while ((signed char)(*(int *)((char *)tmp4 + 0x8) < 55) != 0);
            tmp1 = 2;
            lab16_4:;
            if (tmp1 != 3) {
                convertResultToFeature__24hkpConvexPenetrationUtilFR13hkpWingedEdgePQ213hkpWingedEdge8TriangleR9hkpGskOut(a0, tmp4, v14, a1);
            }
        }
        if (tmp1 == 3) {
            t5 = *(int *)((char *)a0 + 0x5c);
            t6 = t5 + 1;
            *(int *)((char *)a0 + 0x5c) = t6;
            if (t6 == 1) {
                *(int *)((char *)a0 + 0x6c) = 1;
                continue;
            }
            if (t6 >= 20) {
                break;
            }
        } else {
            continue;
        }
        *(int *)((char *)a0 + 0x6c) = 0;
        *(float *)tmp2 = 0.0002f * (-0.0001f + rand01__Fi(t6));
        *(float *)((char *)tmp2 + 0x4) = 0.0002f * (-0.0001f + rand01__Fi(t6));
        tmp3 = 0.0002f * (-0.0001f + rand01__Fi(t6));
        *(__vec2x32float__ *)((char *)a0 + 0x30) = *(__vec2x32float__ *)tmp2 + *(__vec2x32float__ *)((char *)a0 + 0x30);
        *(__vec2x32float__ *)tmp2 = *(__vec2x32float__ *)tmp2 + *(__vec2x32float__ *)((char *)a0 + 0x30);
        *((__vec2x32float__ *)&tmp3) = *((__vec2x32float__ *)&tmp3) + *(__vec2x32float__ *)((char *)a0 + 0x38);
        *(__vec2x32float__ *)((char *)a0 + 0x38) = *((__vec2x32float__ *)&tmp3) + *(__vec2x32float__ *)((char *)a0 + 0x38);
    }
}
#endif

// 0x80415AA8, size 0x1CC, TODO: hkCalculatePenetrationDepth__FPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformfP11hkpCdVertexP11hkpCdVertexP9hkVector4iR9hkpGskOut
// 0x80415C74, size 0x9F0, TODO: hkCalcMultiPenetrationDepth__FRC11hkTransformPC14hkpConvexShapePPC14hkpConvexShapeiRC11hkTransformPP14hkContactPoint

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpConvexPenetrationUtil(void *p) {
    ((const hkPadSpu<hkpCdVertex *> *)p)->operator hkpCdVertex *();
    new ((hkInst_ *)p) hkPadSpu<float>;
}
#pragma dont_inline reset

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(const hkVector4 *p) { p->hkVector4::horizontalAdd3(); }
#pragma dont_inline reset
