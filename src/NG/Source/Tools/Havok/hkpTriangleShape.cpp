// hkpTriangleShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpTriangleShape_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *f = 0.5f; *d = 0.0; *f = -0.0001f;
}
extern const unsigned char pool_001C[17]; const unsigned char pool_001C[17] = { 104, 107, 112, 84, 114, 105, 97, 110, 103, 108, 101, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0030[15]; const unsigned char pool_0030[15] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0040[18]; const unsigned char pool_0040[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0054[9]; const unsigned char pool_0054[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0060[19]; const unsigned char pool_0060[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0074[13]; const unsigned char pool_0074[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TriangleShp");
    pool_use_string("TtrcTriangle");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_0F93 { virtual void f0(); virtual void f1(char *, int, hkpTriangleShape *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x8039A378, size 0x14, hkpTriangleShape::getFirstVertex. Compiles, but does not match the original code.
extern "C" void getFirstVertex__16hkpTriangleShapeCFR9hkVector4(hkpTriangleShape *a0, hkVector4 *a1) {
    ((hkQuaternion *)a1)->operator=(*(const hkQuaternion *)&a0->m_vertexA);
}
#endif

// 0x8039A38C, size 0x60, hkpTriangleShape::calcStatistics
extern "C" void calcStatistics__16hkpTriangleShapeCFP21hkStatisticsCollector(hkpTriangleShape *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_0F93 *)a1)->f1("TriangleShp", 1, self);
    ((VObj_0_6_663C *)a1)->f6();
}

#ifdef NON_MATCHING
// 0x8039A3EC, size 0x134, hkpTriangleShape::getSupportingVertexImpl. Compiles, but does not match the original code.
extern "C" void getSupportingVertexImpl__16hkpTriangleShapeCFRC9hkVector4R11hkpCdVertex(hkpTriangleShape *a0, const hkVector4 *a1, void *a2) {
    hkVector4 tmp1;
    __vec2x32float__ t1 = ps_merge11(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a1->m_quad.m_a, a1->m_quad.m_a);
    tmp1.m_quad.m_b = a0->m_vertexC.m_quad.m_b * (__vec2x32float__)*(float *)((char *)a1 + 0x8) + (ps_merge10(a0->m_vertexC.m_quad.m_a, a0->m_vertexC.m_quad.m_a) * t1 + ps_muls0(a0->m_vertexC.m_quad.m_a, t2));
    tmp1.m_quad.m_a = ps_merge00(a0->m_vertexA.m_quad.m_b, a0->m_vertexB.m_quad.m_b) * (__vec2x32float__)*(float *)((char *)a1 + 0x8) + (ps_merge11(a0->m_vertexA.m_quad.m_a, a0->m_vertexB.m_quad.m_a) * t1 + ps_muls0(ps_merge00(a0->m_vertexA.m_quad.m_a, a0->m_vertexB.m_quad.m_a), t2));
    float v2 = *(float *)((char *)&tmp1 + 0x8);
    int v3;
    if (v2 > *(float *)((char *)&tmp1 + 0x4)) {
        v3 = 2;
    } else {
        v2 = *(float *)((char *)&tmp1 + 0x4);
        v3 = 1;
    }
    if (*((float *)&tmp1) > v2) {
        v3 = 0;
    }
    ((hkQuaternion *)a2)->operator=(*(const hkQuaternion *)&(&a0->m_vertexA)[v3]);
    if (ps_float(a1->dot3(a0->m_extrusion)) > 0.0f) {
        ((hkVector4 *)a2)->setAdd4((&a0->m_vertexA)[v3], a0->m_extrusion);
        v3 += 3;
    }
    *(int *)((char *)a2 + 0xc) = v3 | 0x3f000000;
}
#endif

// 0x8039A520, size 0x15C, TODO: convertVertexIdsToVerticesImpl__16hkpTriangleShapeCFPCUsiP11hkpCdVertex
// 0x8039A67C, size 0x54, hkpTriangleShape::getCentreImpl
void hkpTriangleShape::getCentreImpl(hkVector4 &centreOut) const {
    centreOut.setAdd4(m_vertexA, m_vertexB);
    centreOut.add4(m_vertexB);
    centreOut.mul4(0.33333334f);
}

// 0x8039A6D0, size 0x834, TODO: weldContactPointImpl__16hkpTriangleShapeCFPUsRUcR9hkVector4PC11hkTransformPC14hkpConvexShapePC11hkTransformR9hkVector4
// 0x8039AF04, size 0x1B0, TODO: getAabbImpl__16hkpTriangleShapeCFRC11hkTransformfR6hkAabb
// 0x8039B0B4, size 0x14, hkpTriangleShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__16hkpTriangleShapeCFv(hkpTriangleShape *self) {
    int t1 = self->m_isExtruded + 1;
    return (t1 << 2) - t1;
}

#ifdef NON_MATCHING
// 0x8039B0C8, size 0xF0, hkpTriangleShape::getCollisionSpheresImpl. Compiles, but does not match the original code.
extern "C" int getCollisionSpheresImpl__16hkpTriangleShapeCFP8hkSphere(hkpTriangleShape *a0, void *a1) {
    ((hkVector4 *)a1)->operator=(a0->m_vertexA);
    *(float *)((char *)a1 + 0xc) = a0->m_radius;
    ((hkVector4 *)((char *)a1 + 0x10))->operator=(a0->m_vertexB);
    *(float *)((char *)a1 + 0x1c) = a0->m_radius;
    ((hkVector4 *)((char *)a1 + 0x20))->operator=(a0->m_vertexC);
    *(float *)((char *)a1 + 0x2c) = a0->m_radius;
    if (a0->m_isExtruded) {
        ((hkVector4 *)((char *)a1 + 0x30))->setAdd4(a0->m_vertexA, a0->m_extrusion);
        *(float *)((char *)a1 + 0x3c) = a0->m_radius;
        ((hkVector4 *)((char *)a1 + 0x40))->setAdd4(a0->m_vertexB, a0->m_extrusion);
        *(float *)((char *)a1 + 0x4c) = a0->m_radius;
        ((hkVector4 *)((char *)a1 + 0x50))->setAdd4(a0->m_vertexC, a0->m_extrusion);
        *(float *)((char *)a1 + 0x5c) = a0->m_radius;
    }
    return (int)a1;
}
#endif

#ifdef NON_MATCHING
// 0x8039B1B8, size 0x540, hkpTriangleShape::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__16hkpTriangleShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpTriangleShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    hkVector4 tmp5[3];
    hkVector4 tmp4;
    hkVector4 tmp3[3];
    hkVector4 tmp2[2];
    hkVector4 tmp1;
    HK_TIMER_B("TtrcTriangle");
    *(__vec2x32float__ *)((char *)tmp5 + 0x28) = a0->m_vertexB.m_quad.m_b - a0->m_vertexA.m_quad.m_b;
    *(__vec2x32float__ *)((char *)tmp5 + 0x18) = a0->m_vertexC.m_quad.m_b - a0->m_vertexA.m_quad.m_b;
    *(__vec2x32float__ *)((char *)tmp5 + 0x20) = a0->m_vertexB.m_quad.m_a - a0->m_vertexA.m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp5 + 0x10) = a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a;
    __vec2x32float__ t1 = ps_msub(a0->m_vertexB.m_quad.m_a - a0->m_vertexA.m_quad.m_a, (__vec2x32float__)*(float *)((char *)tmp5 + 0x18), (a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a) * (__vec2x32float__)*(float *)((char *)tmp5 + 0x28));
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(a0->m_vertexB.m_quad.m_a - a0->m_vertexA.m_quad.m_a, ps_merge10(a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a, a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a), ps_muls0(a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a, a0->m_vertexB.m_quad.m_a - a0->m_vertexA.m_quad.m_a)), t1));
    ((hkVector4 *)tmp5)->setCross(((const hkAt<0x20, hkVector4> *)tmp5)->m, ((const hkAt<0x10, hkVector4> *)tmp5)->m);
    __vec2x32float__ t3 = ps_merge11(t1, t2);
    float t4 = ps_float(ps_sum0(t2 * a1->m_from.m_quad.m_b + t3 * a1->m_from.m_quad.m_a, t3 * a1->m_from.m_quad.m_a, t3 * a1->m_from.m_quad.m_a)) - ps_float(ps_sum0(a0->m_vertexA.m_quad.m_b * t2 + a0->m_vertexA.m_quad.m_a * t3, a0->m_vertexA.m_quad.m_a * t3, a0->m_vertexA.m_quad.m_a * t3));
    float t5 = ps_float(ps_sum0(t2 * a1->m_to.m_quad.m_b + t3 * a1->m_to.m_quad.m_a, t3 * a1->m_to.m_quad.m_a, t3 * a1->m_to.m_quad.m_a)) - ps_float(ps_sum0(a0->m_vertexA.m_quad.m_b * t2 + a0->m_vertexA.m_quad.m_a * t3, a0->m_vertexA.m_quad.m_a * t3, a0->m_vertexA.m_quad.m_a * t3));
    if (t4 * t5 >= 0.0f) {
        if (0.0f != t4 || 0.0f == t5) {
            HK_TIMER_B("Et");
            return 0;
        }
    }
    float t6 = t4 / (t4 - t5);
    if (t6 < a2->m_hitFraction) {
        *(__vec2x32float__ *)((char *)tmp3 + 0x28) = a0->m_vertexA.m_quad.m_b - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_b + ps_muls0(a1->m_from.m_quad.m_b, 1.0f - t6));
        float t7 = *(float *)((char *)tmp3 + 0x28);
        *(__vec2x32float__ *)((char *)tmp3 + 0x18) = a0->m_vertexB.m_quad.m_b - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_b + ps_muls0(a1->m_from.m_quad.m_b, 1.0f - t6));
        __vec2x32float__ t8 = (__vec2x32float__)*(float *)((char *)tmp3 + 0x18);
        tmp4.setInterpolate4(a1->m_from, a1->m_to, t6);
        __vec2x32float__ t9 = ps_msub(a0->m_vertexA.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), t8, (a0->m_vertexB.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6))) * (__vec2x32float__)t7);
        float t10 = ps_float(((hkVector4 *)tmp5)->dot3(tmp5[0])) * -0.0001f;
        *(__vec2x32float__ *)((char *)tmp3 + 0x20) = a0->m_vertexA.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6));
        *(__vec2x32float__ *)((char *)tmp3 + 0x10) = a0->m_vertexB.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6));
        __vec2x32float__ t11 = ps_neg(ps_merge10(ps_msub(a0->m_vertexA.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), ps_merge10(a0->m_vertexB.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), a0->m_vertexB.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6))), ps_muls0(a0->m_vertexB.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), a0->m_vertexA.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)))), t9));
        ((hkVector4 *)tmp3)->setCross(((const hkAt<0x20, hkVector4> *)tmp3)->m, ((const hkAt<0x10, hkVector4> *)tmp3)->m);
        if (ps_float(ps_sum0(t11 * tmp5->m_quad.m_b + ps_merge11(t9, t11) * tmp5->m_quad.m_a, ps_merge11(t9, t11) * tmp5->m_quad.m_a, ps_merge11(t9, t11) * tmp5->m_quad.m_a)) >= t10) {
            float t12 = *(float *)((char *)tmp3 + 0x18);
            *(__vec2x32float__ *)((char *)tmp2 + 0x18) = a0->m_vertexC.m_quad.m_b - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_b + ps_muls0(a1->m_from.m_quad.m_b, 1.0f - t6));
            float t13 = *(float *)((char *)tmp2 + 0x18);
            *(__vec2x32float__ *)((char *)tmp2 + 0x10) = a0->m_vertexC.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6));
            __vec2x32float__ t14 = ps_msub(a0->m_vertexB.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), (__vec2x32float__)t13, (a0->m_vertexC.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6))) * (__vec2x32float__)t12);
            __vec2x32float__ t15 = ps_neg(ps_merge10(ps_msub(a0->m_vertexB.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), ps_merge10(a0->m_vertexC.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), a0->m_vertexC.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6))), ps_muls0(a0->m_vertexC.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), a0->m_vertexB.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)))), t14));
            __vec2x32float__ t16 = ps_merge11(t14, t15);
            tmp2->m_quad.m_a = t16;
            tmp2->m_quad.m_b = t15;
            if (ps_float(ps_sum0(t15 * tmp5->m_quad.m_b + t16 * tmp5->m_quad.m_a, t16 * tmp5->m_quad.m_a, t16 * tmp5->m_quad.m_a)) >= t10) {
                __vec2x32float__ t17 = ps_msub(a0->m_vertexC.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), (__vec2x32float__)*(float *)((char *)tmp3 + 0x28), (a0->m_vertexA.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6))) * (__vec2x32float__)*(float *)((char *)tmp2 + 0x18));
                __vec2x32float__ t18 = ps_neg(ps_merge10(ps_msub(a0->m_vertexC.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), ps_merge10(a0->m_vertexA.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), a0->m_vertexA.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6))), ps_muls0(a0->m_vertexA.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)), a0->m_vertexC.m_quad.m_a - ((__vec2x32float__)t6 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6)))), t17));
                __vec2x32float__ t19 = ps_merge11(t17, t18);
                tmp1.m_quad.m_a = t19;
                tmp1.m_quad.m_b = t18;
                if (ps_float(ps_sum0(t18 * tmp5->m_quad.m_b + t19 * tmp5->m_quad.m_a, t19 * tmp5->m_quad.m_a, t19 * tmp5->m_quad.m_a)) >= t10) {
                    a2->m_hitFraction = t6;
                    if (t4 > 0.0f) {
                        a2->m_normal.operator=(tmp5[0]);
                    } else {
                        a2->m_normal.m_quad.m_b = ps_neg(tmp5->m_quad.m_b);
                        a2->m_normal.m_quad.m_a = ps_neg(tmp5->m_quad.m_a);
                    }
                    int t20 = a2->m_shapeKeyIndex;
                    a2->m_normal.mul4(a2->m_normal.lengthInverse3());
                    a2->m_shapeKeys[t20] = -1;
                    HK_TIMER_B("Et");
                    return 0x1000000;
                }
            }
        }
    }
    HK_TIMER_B("Et");
    return 0;
}
#endif

// 0x8039B6F8, size 0x8, hkpTriangleShape::calcSizeForSpu
extern "C" int calcSizeForSpu__16hkpTriangleShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(hkpTriangleShape *self, void *a1, int a2) {
    return 96;
}

// 0x8039B700, size 0x54, hkpTriangleShape::destructor
extern "C" void *__dt__16hkpTriangleShapeFv(hkpTriangleShape *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
    }
    return self;
}

// 0x8039B754, size 0x30, TODO: __sinit_\hkpTriangleShape_cpp
