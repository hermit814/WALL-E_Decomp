// hkpBoxShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *d = 0.0;
}
extern const unsigned char pool_0010[128]; const unsigned char pool_0010[128] = { 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0 };
extern const unsigned char pool_0090[12]; const unsigned char pool_0090[12] = { 0, 0, 0, 8, 0, 0, 0, 4, 0, 0, 0, 2 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = -1.0f;
}
extern const unsigned char pool_00A4[12]; const unsigned char pool_00A4[12] = { 104, 107, 112, 66, 111, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_00B0[15]; const unsigned char pool_00B0[15] = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_00C0[18]; const unsigned char pool_00C0[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_00D4[9]; const unsigned char pool_00D4[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_00E0[19]; const unsigned char pool_00E0[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00F4[13]; const unsigned char pool_00F4[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("BoxShape");
    pool_use_string("TtrcBox");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_4BEE { virtual void f0(); virtual void f1(char *, int, hkpBoxShape *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__11hkpBoxShape[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
#endif

// 0x8035E2D4, size 0x84, hkpBoxShape::constructor
extern "C" void *__ct__11hkpBoxShapeFRC9hkVector4f(hkpBoxShape *self, const hkVector4 *a1, float a2) {
    *(int *)((char *)self + 0x20) = *(int *)a1;
    *(int *)((char *)self + 0x24) = *(int *)((char *)a1 + 0x4);
    float t1 = *(float *)((char *)self + 0x20);
    float t2 = *(float *)((char *)self + 0x24);
    self->m_referenceCount = 1;
    self->m_userData = 0;
    self->m_type.m_storage = 5;
    self->m_radius = a2;
    *(int *)self = (int)__vt__11hkpBoxShape;
    *(int *)((char *)self + 0x28) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)self + 0x2c) = *(int *)((char *)a1 + 0xc);
    float v1;
    if (t1 < t2) {
        v1 = t1;
    } else {
        v1 = t2;
    }
    float t3 = (float)(double)v1;
    float t4 = *(float *)((char *)self + 0x28);
    *(float *)((char *)self + 0x2c) = v1;
    float v2;
    if (t4 < t3) {
        v2 = t4;
    } else {
        v2 = t3;
    }
    *(float *)((char *)self + 0x2c) = v2;
    return self;
}

// 0x8035E358, size 0x54, hkpBoxShape::destructor
extern "C" void *__dt__11hkpBoxShapeFv(hkpBoxShape *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
    }
    return self;
}

// 0x8035E3AC, size 0x4C, hkpBoxShape::setHalfExtents
extern "C" float setHalfExtents__11hkpBoxShapeFRC9hkVector4(hkpBoxShape *a0, const hkVector4 *a1) {
    a0->m_halfExtents.m_quad.m_a = a1->m_quad.m_a;
    a0->m_halfExtents.m_quad.m_b = a1->m_quad.m_b;
    float v1;
    if (*(float *)((char *)a0 + 0x20) < *(float *)((char *)a0 + 0x24)) {
        v1 = *(float *)((char *)a0 + 0x20);
    } else {
        v1 = *(float *)((char *)a0 + 0x24);
    }
    *(float *)((char *)a0 + 0x2c) = v1;
    float v2;
    if (*(float *)((char *)a0 + 0x28) < (float)(double)v1) {
        v2 = *(float *)((char *)a0 + 0x28);
    } else {
        v2 = (float)(double)v1;
    }
    *(float *)((char *)a0 + 0x2c) = v2;
    return v2;
}

// 0x8035E3F8, size 0x60, hkpBoxShape::calcStatistics
extern "C" void calcStatistics__11hkpBoxShapeCFP21hkStatisticsCollector(hkpBoxShape *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_4BEE *)a1)->f1("BoxShape", 1, self);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x8035E458, size 0x14, hkpBoxShape::getFirstVertex
extern "C" void getFirstVertex__11hkpBoxShapeCFR9hkVector4(hkpBoxShape *a0, hkVector4 *a1) {
    a1->m_quad.m_a = a0->m_halfExtents.m_quad.m_a;
    a1->m_quad.m_b = a0->m_halfExtents.m_quad.m_b;
}

#ifdef NON_MATCHING
// 0x8035E46C, size 0x1D0, hkpBoxShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" void getAabbImpl__11hkpBoxShapeCFRC11hkTransformfR6hkAabb(hkpBoxShape *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2[8];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a0 + 0x20), *(float *)((char *)a0 + 0x20));
    __vec2x32float__ t2 = ps_merge00(*(float *)((char *)a0 + 0x24), *(float *)((char *)a0 + 0x24));
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a0 + 0x28), *(float *)((char *)a0 + 0x28));
    __vec2x32float__ t4 = ps_merge00(a2 + a0->m_radius, a2 + a0->m_radius);
    __vec2x32float__ t5 = ps_abs(t1 * a1->m_rotation.m_col0.m_quad.m_a);
    __vec2x32float__ t6 = ps_abs(t2 * a1->m_rotation.m_col1.m_quad.m_a);
    *(int *)((char *)tmp2 + 0x2c) = *(int *)((char *)a3 + 0x1c);
    __vec2x32float__ t7 = ps_abs(t1 * a1->m_rotation.m_col0.m_quad.m_b);
    __vec2x32float__ t8 = ps_abs(t2 * a1->m_rotation.m_col1.m_quad.m_b);
    *(int *)((char *)tmp2 + 0x20) = *(int *)((char *)a3 + 0x10);
    *(int *)((char *)tmp2 + 0x24) = *(int *)((char *)a3 + 0x14);
    *(int *)((char *)tmp2 + 0x28) = *(int *)((char *)a3 + 0x18);
    tmp3.m_quad.m_a = t1;
    tmp3.m_quad.m_b = t1;
    tmp4.m_quad.m_a = t2;
    tmp4.m_quad.m_b = t2;
    tmp5.m_quad.m_a = t3;
    tmp5.m_quad.m_b = t3;
    tmp1.m_quad.m_a = t5;
    tmp1.m_quad.m_b = t7;
    tmp2->m_quad.m_a = t6;
    tmp2->m_quad.m_b = t8;
    *(int *)((char *)tmp2 + 0x30) = *(int *)a3;
    *(int *)((char *)tmp2 + 0x34) = *(int *)((char *)a3 + 0x4);
    *(int *)((char *)tmp2 + 0x38) = *(int *)((char *)a3 + 0x8);
    *(int *)((char *)tmp2 + 0x3c) = *(int *)((char *)a3 + 0xc);
    *(__vec2x32float__ *)((char *)tmp2 + 0x40) = t4;
    *(__vec2x32float__ *)((char *)tmp2 + 0x48) = t4;
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_a) + t4;
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_b) + t4;
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t5 + t6 + (ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_a) + t4) + a1->m_translation.m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t7 + t8 + (ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_b) + t4) + a1->m_translation.m_quad.m_b;
    a3->m_max.m_quad.m_a = t5 + t6 + (ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_a) + t4) + a1->m_translation.m_quad.m_a;
    a3->m_max.m_quad.m_b = t7 + t8 + (ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_b) + t4) + a1->m_translation.m_quad.m_b;
    a3->m_min.m_quad.m_a = ps_neg(t5 + t6 + (ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_a) + t4)) + a1->m_translation.m_quad.m_a;
    a3->m_min.m_quad.m_b = ps_neg(t7 + t8 + (ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_b) + t4)) + a1->m_translation.m_quad.m_b;
    *(__vec2x32float__ *)*(int *)((char *)a3 + 0x1c) = ps_neg(t5 + t6 + (ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_a) + t4)) + a1->m_translation.m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = ps_neg(t7 + t8 + (ps_abs(t3 * a1->m_rotation.m_col2.m_quad.m_b) + t4)) + a1->m_translation.m_quad.m_b;
}
#endif

#ifdef NON_MATCHING
// 0x8035E63C, size 0x114, hkpBoxShape::getSupportingVertexImpl. Compiles, but does not match the original code.
extern "C" int getSupportingVertexImpl__11hkpBoxShapeCFRC9hkVector4R11hkpCdVertex(hkpBoxShape *a0, const hkVector4 *a1, void *a2) {
    hkVector4 tmp1;
    *(int *)((char *)&tmp1 + 0x4) = *(int *)((char *)a0 + 0x24) ^ (*(int *)((char *)a1 + 0x4) & 0x80000000);
    *((int *)&tmp1) = *(int *)((char *)a0 + 0x20) ^ (*(int *)a1 & 0x80000000);
    *(int *)((char *)&tmp1 + 0x8) = *(int *)((char *)a0 + 0x28) ^ (*(int *)((char *)a1 + 0x8) & 0x80000000);
    *(int *)((char *)&tmp1 + 0xc) = *(int *)((char *)a0 + 0x2c) ^ (*(int *)((char *)a1 + 0xc) & 0x80000000);
    int v2;
    if (*(float *)((char *)&tmp1 + 0x4) < 0.0f) {
        v2 = 4;
    } else {
        v2 = 0;
    }
    int v3;
    if (*((float *)&tmp1) < 0.0f) {
        v3 = 8;
    } else {
        v3 = 0;
    }
    int v4;
    if (*(float *)((char *)&tmp1 + 0x8) < 0.0f) {
        v4 = 2;
    } else {
        v4 = 0;
    }
    int v5;
    if (*(float *)((char *)&tmp1 + 0xc) < 0.0f) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    *(__vec2x32float__ *)a2 = tmp1.m_quad.m_a;
    *(int *)((char *)&tmp1 + 0xc) = (((v5 | v2) | (v4 | v3)) & 14) | 0x3f000000;
    *(__vec2x32float__ *)((char *)a2 + 0x8) = tmp1.m_quad.m_b;
    return ((v5 | v2) | (v4 | v3)) & 14;
}
#endif

#ifdef NON_MATCHING
// 0x8035E750, size 0x18, hkpBoxShape::getCentreImpl. Compiles, but does not match the original code.
extern "C" void getCentreImpl__11hkpBoxShapeCFR9hkVector4(hkpBoxShape *a0, hkVector4 *a1) {
    a1->m_quad.m_a = *(__vec2x32float__ *)"";
    a1->m_quad.m_b = *(__vec2x32float__ *)"";
}
#endif

// 0x8035E768, size 0x168, TODO: convertVertexIdsToVerticesImpl__11hkpBoxShapeCFPCUsiP11hkpCdVertex
// 0x8035E8D0, size 0x8, hkpBoxShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__11hkpBoxShapeCFv(hkpBoxShape *self) {
    return 8;
}

// 0x8035E8D8, size 0x114, TODO: getCollisionSpheresImpl__11hkpBoxShapeCFP8hkSphere
#ifdef NON_MATCHING
// 0x8035E9EC, size 0x548, hkpBoxShape::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__11hkpBoxShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpBoxShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    int tmp1;
    int tmp2;
    hkVector4 tmp3[3];
    hkVector4 tmp4;
    int arr_12805[3] = { 8, 4, 2 };
    HK_TIMER_B("TtrcBox");
    __vec2x32float__ t1 = ps_merge00(a0->m_radius, a0->m_radius);
    *(__vec2x32float__ *)((char *)tmp3 + 0x10) = t1;
    *(__vec2x32float__ *)((char *)tmp3 + 0x18) = t1;
    *(__vec2x32float__ *)((char *)tmp3 + 0x20) = a0->m_halfExtents.m_quad.m_a + t1;
    *(__vec2x32float__ *)((char *)tmp3 + 0x28) = a0->m_halfExtents.m_quad.m_b + t1;
    tmp4.m_quad.m_a = ps_neg(a0->m_halfExtents.m_quad.m_a + t1);
    tmp4.m_quad.m_b = ps_neg(a0->m_halfExtents.m_quad.m_b + t1);
    int v5;
    if (*(float *)((char *)tmp3 + 0x24) <= *(float *)((char *)a1 + 0x4)) {
        v5 = 4;
    } else {
        v5 = 0;
    }
    int v6;
    if (*(float *)((char *)tmp3 + 0x20) <= *(float *)a1) {
        v6 = 8;
    } else {
        v6 = 0;
    }
    int v7;
    if (*(float *)((char *)tmp3 + 0x28) <= *(float *)((char *)a1 + 0x8)) {
        v7 = 2;
    } else {
        v7 = 0;
    }
    int v8;
    if (*(float *)((char *)tmp3 + 0x2c) <= *(float *)((char *)a1 + 0xc)) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    int v9 = ((v8 | v5) | (v7 | v6)) & 14;
    int v10;
    if (*(float *)((char *)a1 + 0x4) <= *(float *)((char *)&tmp4 + 0x4)) {
        v10 = 4;
    } else {
        v10 = 0;
    }
    int v11;
    if (*(float *)a1 <= *((float *)&tmp4)) {
        v11 = 8;
    } else {
        v11 = 0;
    }
    int v12;
    if (*(float *)((char *)a1 + 0x8) <= *(float *)((char *)&tmp4 + 0x8)) {
        v12 = 2;
    } else {
        v12 = 0;
    }
    int v13;
    if (*(float *)((char *)a1 + 0xc) <= *(float *)((char *)&tmp4 + 0xc)) {
        v13 = 1;
    } else {
        v13 = 0;
    }
    int t2 = ((v13 | v10) | (v12 | v11)) & 14;
    int v14;
    if (*(float *)((char *)tmp3 + 0x24) <= *(float *)((char *)a1 + 0x14)) {
        v14 = 4;
    } else {
        v14 = 0;
    }
    int v15;
    if (*(float *)((char *)tmp3 + 0x20) <= *(float *)((char *)a1 + 0x10)) {
        v15 = 8;
    } else {
        v15 = 0;
    }
    int v16;
    if (*(float *)((char *)tmp3 + 0x28) <= *(float *)((char *)a1 + 0x18)) {
        v16 = 2;
    } else {
        v16 = 0;
    }
    int v17;
    if (*(float *)((char *)tmp3 + 0x2c) <= *(float *)((char *)a1 + 0x1c)) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    int t3 = ((v17 | v14) | (v16 | v15)) & 14;
    int v18;
    if (*(float *)((char *)a1 + 0x14) <= *(float *)((char *)&tmp4 + 0x4)) {
        v18 = 4;
    } else {
        v18 = 0;
    }
    int v19;
    if (*(float *)((char *)a1 + 0x10) <= *((float *)&tmp4)) {
        v19 = 8;
    } else {
        v19 = 0;
    }
    int v20;
    if (*(float *)((char *)a1 + 0x18) <= *(float *)((char *)&tmp4 + 0x8)) {
        v20 = 2;
    } else {
        v20 = 0;
    }
    int v21;
    if (*(float *)((char *)a1 + 0x1c) <= *(float *)((char *)&tmp4 + 0xc)) {
        v21 = 1;
    } else {
        v21 = 0;
    }
    int t4 = ((v21 | v18) | (v20 | v19)) & 14;
    if (!(v9 & t3) && !(t2 & t4) && v9 | t2) {
        int v22 = v9 | t3;
        *(int *)tmp3 = arr_12805[0];
        float v23 = 0.0f;
        *(int *)((char *)tmp3 + 0x8) = arr_12805[2];
        float v24 = a2->m_hitFraction;
        *(int *)((char *)tmp3 + 0x4) = arr_12805[1];
        float v25 = 1.0f;
        int v26 = 1;
        int v27 = v9;
        do {
            int v28 = 8;
            int i;
            for (i = 0; i < 3; i++) {
                int t5 = *(int *)((char *)tmp3 + v28);
                if (v22 & t5) {
                    float t6 = (*(float *)((char *)&tmp4 + v28) + v25 * *(float *)((char *)a1 + v28)) / (*(float *)((char *)&tmp4 + v28) + v25 * *(float *)((char *)a1 + v28) - (*(float *)((char *)&tmp4 + v28) + v25 * *(float *)((char *)a1 + v28 + 0x10)));
                    if (v27 & t5) {
                        if (t6 >= v23) {
                            v23 = t6;
                            *((__vec2x32float__ *)&tmp1) = *(__vec2x32float__ *)"";
                            *((__vec2x32float__ *)&tmp2) = *(__vec2x32float__ *)"";
                            *(float *)((char *)&tmp1 + v28) = v25;
                        }
                    } else {
                        v24 = v24 < t6 ? v24 : t6;
                    }
                    if (v24 < v23) {
                        HK_TIMER_B("Et");
                        return 0;
                    }
                }
                v28 -= 4;
            }
            v25 = -1.0f;
            v9 = t2;
            v22 = t2 | t4;
            v26--;
            v27 = v9;
        } while (v26 >= 0);
        a2->m_normal.m_quad.m_a = *((__vec2x32float__ *)&tmp1);
        a2->m_normal.m_quad.m_b = *((__vec2x32float__ *)&tmp2);
        a2->m_hitFraction = v23;
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = -1;
        HK_TIMER_B("Et");
        return 0x1000000;
    }
    HK_TIMER_B("Et");
    return 0;
}
#endif

// 0x8035EF34, size 0x8, hkpBoxShape::calcSizeForSpu
extern "C" int calcSizeForSpu__11hkpBoxShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(hkpBoxShape *self, void *a1, int a2) {
    return 48;
}
