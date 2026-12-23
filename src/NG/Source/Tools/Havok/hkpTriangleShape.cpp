// hkpTriangleShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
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
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x8039A378, size 0x14, TODO: getFirstVertex__16hkpTriangleShapeCFR9hkVector4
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
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8));
    tmp1.m_quad.m_b = a0->m_vertexC.m_quad.m_b * t3 + (ps_merge10(a0->m_vertexC.m_quad.m_a, a0->m_vertexC.m_quad.m_a) * t1 + ps_muls0(a0->m_vertexC.m_quad.m_a, t2));
    tmp1.m_quad.m_a = ps_merge00(a0->m_vertexA.m_quad.m_b, a0->m_vertexB.m_quad.m_b) * t3 + (ps_merge11(a0->m_vertexA.m_quad.m_a, a0->m_vertexB.m_quad.m_a) * t1 + ps_muls0(ps_merge00(a0->m_vertexA.m_quad.m_a, a0->m_vertexB.m_quad.m_a), t2));
    float v2 = *(float *)((char *)&tmp1 + 0x8);
    int v3;
    if (v2 > *(float *)((char *)&tmp1 + 0x4)) {
        v3 = 2;
    } else {
        v3 = 1;
        v2 = *(float *)((char *)&tmp1 + 0x4);
    }
    if (*((float *)&tmp1) > v2) {
        v3 = 0;
    }
    *(__vec2x32float__ *)a2 = (&a0->m_vertexA)[v3].m_quad.m_a;
    *(__vec2x32float__ *)((char *)a2 + 0x8) = (&a0->m_vertexA)[v3].m_quad.m_b;
    if (ps_float(ps_sum0(a1->m_quad.m_b * a0->m_extrusion.m_quad.m_b + a1->m_quad.m_a * a0->m_extrusion.m_quad.m_a, a1->m_quad.m_a * a0->m_extrusion.m_quad.m_a, a1->m_quad.m_a * a0->m_extrusion.m_quad.m_a)) > 0.0f) {
        __vec2x32float__ v4 = (&a0->m_vertexA)[v3].m_quad.m_a;
        __vec2x32float__ v5 = (&a0->m_vertexA)[v3].m_quad.m_b;
        v3 += 3;
        *(__vec2x32float__ *)a2 = v4 + a0->m_extrusion.m_quad.m_a;
        *(__vec2x32float__ *)((char *)a2 + 0x8) = v5 + a0->m_extrusion.m_quad.m_b;
    }
    *(int *)((char *)a2 + 0xc) = v3 | 0x3f000000;
}
#endif

// 0x8039A520, size 0x15C, TODO: convertVertexIdsToVerticesImpl__16hkpTriangleShapeCFPCUsiP11hkpCdVertex
#ifdef NON_MATCHING
// 0x8039A67C, size 0x54, hkpTriangleShape::getCentreImpl. Compiles, but does not match the original code.
extern "C" void getCentreImpl__16hkpTriangleShapeCFR9hkVector4(hkpTriangleShape *a0, hkVector4 *a1) {
    a1->m_quad.m_a = a0->m_vertexA.m_quad.m_a + a0->m_vertexB.m_quad.m_a;
    a1->m_quad.m_b = a0->m_vertexA.m_quad.m_b + a0->m_vertexB.m_quad.m_b;
    a1->m_quad.m_a = a0->m_vertexA.m_quad.m_a + a0->m_vertexB.m_quad.m_a + a0->m_vertexB.m_quad.m_a;
    a1->m_quad.m_b = a0->m_vertexA.m_quad.m_b + a0->m_vertexB.m_quad.m_b + a0->m_vertexB.m_quad.m_b;
    a1->m_quad.m_a = ps_muls0(a0->m_vertexA.m_quad.m_a + a0->m_vertexB.m_quad.m_a + a0->m_vertexB.m_quad.m_a, 0.33333334f);
    a1->m_quad.m_b = ps_muls0(a0->m_vertexA.m_quad.m_b + a0->m_vertexB.m_quad.m_b + a0->m_vertexB.m_quad.m_b, 0.33333334f);
}
#endif

// 0x8039A6D0, size 0x834, TODO: weldContactPointImpl__16hkpTriangleShapeCFPUsRUcR9hkVector4PC11hkTransformPC14hkpConvexShapePC11hkTransformR9hkVector4
// 0x8039AF04, size 0x1B0, TODO: getAabbImpl__16hkpTriangleShapeCFRC11hkTransformfR6hkAabb
// 0x8039B0B4, size 0x14, hkpTriangleShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__16hkpTriangleShapeCFv(hkpTriangleShape *self) {
    int t1 = self->m_isExtruded + 1;
    return (t1 << 2) - t1;
}

// 0x8039B0C8, size 0xF0, TODO: getCollisionSpheresImpl__16hkpTriangleShapeCFP8hkSphere
#ifdef NON_MATCHING
// 0x8039B1B8, size 0x540, hkpTriangleShape::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__16hkpTriangleShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpTriangleShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    hkVector4 tmp3[3];
    hkVector4 tmp4;
    hkVector4 tmp5[3];
    HK_TIMER_B("TtrcTriangle");
    *(__vec2x32float__ *)((char *)tmp5 + 0x28) = a0->m_vertexB.m_quad.m_b - a0->m_vertexA.m_quad.m_b;
    *(__vec2x32float__ *)((char *)tmp5 + 0x18) = a0->m_vertexC.m_quad.m_b - a0->m_vertexA.m_quad.m_b;
    *(__vec2x32float__ *)((char *)tmp5 + 0x20) = a0->m_vertexB.m_quad.m_a - a0->m_vertexA.m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp5 + 0x10) = a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a;
    __vec2x32float__ t1 = ps_msub(a0->m_vertexB.m_quad.m_a - a0->m_vertexA.m_quad.m_a, ps_merge00(*(float *)((char *)tmp5 + 0x18), *(float *)((char *)tmp5 + 0x18)), (a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a) * ps_merge00(*(float *)((char *)tmp5 + 0x28), *(float *)((char *)tmp5 + 0x28)));
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(a0->m_vertexB.m_quad.m_a - a0->m_vertexA.m_quad.m_a, ps_merge10(a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a, a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a), ps_muls0(a0->m_vertexC.m_quad.m_a - a0->m_vertexA.m_quad.m_a, a0->m_vertexB.m_quad.m_a - a0->m_vertexA.m_quad.m_a)), t1));
    tmp5->m_quad.m_b = t2;
    __vec2x32float__ t3 = ps_merge11(t1, t2);
    tmp5->m_quad.m_a = t3;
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
        __vec2x32float__ t7 = ps_merge00(t6, t6);
        __vec2x32float__ t8 = t7 * a1->m_to.m_quad.m_b + ps_muls0(a1->m_from.m_quad.m_b, 1.0f - t6);
        __vec2x32float__ t9 = t7 * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - t6);
        *(__vec2x32float__ *)((char *)tmp3 + 0x28) = a0->m_vertexA.m_quad.m_b - t8;
        __vec2x32float__ t10 = a0->m_vertexA.m_quad.m_a - t9;
        *(__vec2x32float__ *)((char *)tmp3 + 0x18) = a0->m_vertexB.m_quad.m_b - t8;
        __vec2x32float__ t11 = a0->m_vertexB.m_quad.m_a - t9;
        tmp4.m_quad.m_a = t9;
        __vec2x32float__ t12 = ps_msub(t10, ps_merge00(*(float *)((char *)tmp3 + 0x18), *(float *)((char *)tmp3 + 0x18)), t11 * ps_merge00(*(float *)((char *)tmp3 + 0x28), *(float *)((char *)tmp3 + 0x28)));
        float t13 = ps_float(ps_sum0(tmp5->m_quad.m_b * tmp5->m_quad.m_b + tmp5->m_quad.m_a * tmp5->m_quad.m_a, tmp5->m_quad.m_a * tmp5->m_quad.m_a, tmp5->m_quad.m_a * tmp5->m_quad.m_a)) * -0.0001f;
        tmp4.m_quad.m_b = t8;
        *(__vec2x32float__ *)((char *)tmp3 + 0x20) = t10;
        *(__vec2x32float__ *)((char *)tmp3 + 0x10) = t11;
        __vec2x32float__ t14 = ps_neg(ps_merge10(ps_msub(t10, ps_merge10(t11, t11), ps_muls0(t11, t10)), t12));
        tmp3->m_quad.m_b = t14;
        __vec2x32float__ t15 = ps_merge11(t12, t14);
        tmp3->m_quad.m_a = t15;
        if (ps_float(ps_sum0(t14 * tmp5->m_quad.m_b + t15 * tmp5->m_quad.m_a, t15 * tmp5->m_quad.m_a, t15 * tmp5->m_quad.m_a)) >= t13) {
            __vec2x32float__ t16 = a0->m_vertexC.m_quad.m_a - t9;
            *(__vec2x32float__ *)((char *)tmp2 + 0x18) = a0->m_vertexC.m_quad.m_b - t8;
            *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t16;
            __vec2x32float__ t17 = ps_msub(t11, ps_merge00(*(float *)((char *)tmp2 + 0x18), *(float *)((char *)tmp2 + 0x18)), t16 * ps_merge00(*(float *)((char *)tmp3 + 0x18), *(float *)((char *)tmp3 + 0x18)));
            __vec2x32float__ t18 = ps_neg(ps_merge10(ps_msub(t11, ps_merge10(t16, t16), ps_muls0(t16, t11)), t17));
            __vec2x32float__ t19 = ps_merge11(t17, t18);
            tmp2->m_quad.m_a = t19;
            tmp2->m_quad.m_b = t18;
            if (ps_float(ps_sum0(t18 * tmp5->m_quad.m_b + t19 * tmp5->m_quad.m_a, t19 * tmp5->m_quad.m_a, t19 * tmp5->m_quad.m_a)) >= t13) {
                __vec2x32float__ t20 = ps_msub(t16, ps_merge00(*(float *)((char *)tmp3 + 0x28), *(float *)((char *)tmp3 + 0x28)), t10 * ps_merge00(*(float *)((char *)tmp2 + 0x18), *(float *)((char *)tmp2 + 0x18)));
                __vec2x32float__ t21 = ps_neg(ps_merge10(ps_msub(t16, ps_merge10(t10, t10), ps_muls0(t10, t16)), t20));
                __vec2x32float__ t22 = ps_merge11(t20, t21);
                tmp1.m_quad.m_a = t22;
                tmp1.m_quad.m_b = t21;
                if (ps_float(ps_sum0(t21 * tmp5->m_quad.m_b + t22 * tmp5->m_quad.m_a, t22 * tmp5->m_quad.m_a, t22 * tmp5->m_quad.m_a)) >= t13) {
                    a2->m_hitFraction = t6;
                    if (t4 > 0.0f) {
                        a2->m_normal.m_quad.m_a = tmp5->m_quad.m_a;
                        a2->m_normal.m_quad.m_b = tmp5->m_quad.m_b;
                    } else {
                        a2->m_normal.m_quad.m_b = ps_neg(tmp5->m_quad.m_b);
                        a2->m_normal.m_quad.m_a = ps_neg(tmp5->m_quad.m_a);
                    }
                    a2->m_normal.m_quad.m_a = ps_muls0(a2->m_normal.m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))), (1.0f - ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))), 0.0));
                    a2->m_normal.m_quad.m_b = ps_muls0(a2->m_normal.m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))), (1.0f - ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_normal.m_quad.m_b * a2->m_normal.m_quad.m_b + a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a * a2->m_normal.m_quad.m_a))), 0.0));
                    a2->m_shapeKeys[a2->m_shapeKeyIndex] = -1;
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
