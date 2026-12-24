// hkpBoxShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpBoxShape_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *(volatile __vec2x32float__ *)d = 0.0f;
}
extern const unsigned char pool_0010[128]; const unsigned char pool_0010[128] = { 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0 };
extern const unsigned char pool_0090[12]; const unsigned char pool_0090[12] = { 0, 0, 0, 8, 0, 0, 0, 4, 0, 0, 0, 2 };
void pool_seed_hkpBoxShape_1(volatile float *f, volatile double *d) {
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
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS16_07ea { char p0[12]; int xc; } xS16_07ea;
typedef struct xS8_8b86 { unsigned short x0; unsigned short x2; unsigned short x4; unsigned short x6; } xS8_8b86;
extern "C" int hkBoxShape_vertexSignArray[];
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
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2[8];
    hkVector4 tmp1;
    float t1 = *(float *)((char *)a0 + 0x24);
    float t2 = *(float *)((char *)a0 + 0x28);
    float t3 = a2 + a0->m_radius;
    __vec2x32float__ t4 = ps_abs((__vec2x32float__)*(float *)((char *)a0 + 0x20) * a1->m_rotation.m_col0.m_quad.m_a);
    __vec2x32float__ t5 = ps_abs((__vec2x32float__)t1 * a1->m_rotation.m_col1.m_quad.m_a);
    int t6 = *(int *)((char *)a3 + 0x1c);
    *(int *)((char *)tmp2 + 0x2c) = t6;
    __vec2x32float__ t7 = ps_abs((__vec2x32float__)*(float *)((char *)a0 + 0x20) * a1->m_rotation.m_col0.m_quad.m_b);
    __vec2x32float__ t8 = ps_abs((__vec2x32float__)t1 * a1->m_rotation.m_col1.m_quad.m_b);
    *(int *)((char *)tmp2 + 0x20) = *(int *)((char *)a3 + 0x10);
    *(int *)((char *)tmp2 + 0x24) = *(int *)((char *)a3 + 0x14);
    *(int *)((char *)tmp2 + 0x28) = *(int *)((char *)a3 + 0x18);
    tmp3.setAll(*(float *)((char *)a0 + 0x20));
    tmp4.setAll(t1);
    tmp5.setAll(t2);
    tmp1.m_quad.m_a = t4;
    tmp1.m_quad.m_b = t7;
    tmp2->m_quad.m_a = t5;
    tmp2->m_quad.m_b = t8;
    *(int *)((char *)tmp2 + 0x30) = *(int *)a3;
    *(int *)((char *)tmp2 + 0x34) = *(int *)((char *)a3 + 0x4);
    *(int *)((char *)tmp2 + 0x38) = *(int *)((char *)a3 + 0x8);
    *(int *)((char *)tmp2 + 0x3c) = *(int *)((char *)a3 + 0xc);
    ((hkAt<0x40, hkVector4> *)tmp2)->m.setAll(t3);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)t3;
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)t3;
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t4 + t5 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)t3) + a1->m_translation.m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t7 + t8 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)t3) + a1->m_translation.m_quad.m_b;
    ((hkQuaternion *)&a3->m_max)->operator=(((const hkAt<0x20, hkQuaternion> *)tmp2)->m);
    a3->m_min.m_quad.m_a = ps_neg(t4 + t5 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)t3)) + a1->m_translation.m_quad.m_a;
    a3->m_min.m_quad.m_b = ps_neg(t7 + t8 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)t3)) + a1->m_translation.m_quad.m_b;
    *(__vec2x32float__ *)t6 = ps_neg(t4 + t5 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)t3)) + a1->m_translation.m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = ps_neg(t7 + t8 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)t3)) + a1->m_translation.m_quad.m_b;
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

// 0x8035E750, size 0x18, hkpBoxShape::getCentreImpl
extern "C" void getCentreImpl__11hkpBoxShapeCFR9hkVector4(hkpBoxShape *a0, hkVector4 *a1) {
    a1->setZero4();
}

#ifdef NON_MATCHING
// 0x8035E768, size 0x168, hkpBoxShape::convertVertexIdsToVerticesImpl. Compiles, but does not match the original code.
extern "C" void convertVertexIdsToVerticesImpl__11hkpBoxShapeCFPCUsiP11hkpCdVertex(hkpBoxShape *a0, const unsigned short *a1, int a2, void *a3) {
    if (a2 - 1 >= 0) {
        if ((unsigned int)(a2 - 1 + 1) >> 2) {
            void *v1 = a3;
            int i;
            for (i = 0; i < (int)((unsigned int)(a2 - 1 + 1) >> 2); i++) {
                int t1 = ((xS8_8b86 *)a1)[i].x0 | 0x3f000000;
                unsigned short t2 = ((xS8_8b86 *)a1)[i].x2;
                ((hkVector4 *)v1)->setMul4(a0->m_halfExtents, *(const hkVector4 *)((char *)&((xE8 *)hkBoxShape_vertexSignArray)[((xS8_8b86 *)a1)[i].x0]));
                *(int *)((char *)v1 + 0xc) = t1;
                unsigned short t3 = ((xS8_8b86 *)a1)[i].x4;
                ((hkVector4 *)((char *)v1 + 0x10))->setMul4(a0->m_halfExtents, *(const hkVector4 *)((char *)&((xE8 *)hkBoxShape_vertexSignArray)[t2]));
                *(int *)((char *)v1 + 0x1c) = t2 | 0x3f000000;
                unsigned short t4 = ((xS8_8b86 *)a1)[i].x6;
                ((hkVector4 *)((char *)v1 + 0x20))->setMul4(a0->m_halfExtents, *(const hkVector4 *)((char *)&((xE8 *)hkBoxShape_vertexSignArray)[t3]));
                *(int *)((char *)v1 + 0x2c) = t3 | 0x3f000000;
                ((hkVector4 *)((char *)v1 + 0x30))->setMul4(a0->m_halfExtents, *(const hkVector4 *)((char *)&((xE8 *)hkBoxShape_vertexSignArray)[t4]));
                *(int *)((char *)v1 + 0x3c) = t4 | 0x3f000000;
                v1 = (void *)((char *)v1 + 0x40);
            }
            if ((a2 - 1 + 1) & 3) {
                int v2;
                int i1;
                for (i1 = 0; i1 < ((a2 - 1 + 1) & 3); i1++) {
                    int t5 = *(unsigned short *)v2 | 0x3f000000;
                    ((hkVector4 *)((char *)&((xE16 *)v1)[i1]))->setMul4(a0->m_halfExtents, *(const hkVector4 *)((char *)&((xE8 *)hkBoxShape_vertexSignArray)[*(unsigned short *)v2]));
                    ((xS16_07ea *)v1)[i1].xc = t5;
                    v2 += 2;
                }
            }
        } else {
            int i2;
            for (i2 = 0; i2 < a2 - 1 + 1; i2++) {
                int t6 = a1[i2] | 0x3f000000;
                ((hkVector4 *)((char *)&((xE16 *)a3)[i2]))->setMul4(a0->m_halfExtents, *(const hkVector4 *)((char *)&((xE8 *)hkBoxShape_vertexSignArray)[a1[i2]]));
                ((xS16_07ea *)a3)[i2].xc = t6;
            }
        }
    }
}
#endif

// 0x8035E8D0, size 0x8, hkpBoxShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__11hkpBoxShapeCFv(hkpBoxShape *self) {
    return 8;
}

#ifdef NON_MATCHING
// 0x8035E8D8, size 0x114, hkpBoxShape::getCollisionSpheresImpl. Compiles, but does not match the original code.
extern "C" int getCollisionSpheresImpl__11hkpBoxShapeCFP8hkSphere(hkpBoxShape *a0, void *a1) {
    int tmp1[2];
    int tmp2[2];
    int tmp3[2];
    int tmp4[9];
    tmp4[5] = *(int *)((char *)a0 + 0x2c);
    tmp4[2] = *(int *)((char *)a0 + 0x20);
    tmp4[3] = *(int *)((char *)a0 + 0x24);
    tmp4[4] = *(int *)((char *)a0 + 0x28);
    *(float *)((char *)tmp4 + 0x14) = a0->m_radius;
    void *v5 = a1;
    int *v6 = hkBoxShape_vertexSignArray;
    int i;
    for (i = 0; i < 2; i++) {
        ((hkVector4 *)v5)->setMul4(*(const hkVector4 *)(tmp4 + 2), *(const hkVector4 *)v6);
        ((hkVector4 *)((char *)v5 + 0x10))->setMul4(*(const hkVector4 *)(tmp4 + 2), *(const hkVector4 *)(v6 + 4));
        *(__vec2x32float__ *)tmp3 = *(__vec2x32float__ *)((char *)tmp4 + 0x8) * *(__vec2x32float__ *)v6;
        *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)((char *)tmp4 + 0x10) * *(__vec2x32float__ *)((char *)v6 + 0x8);
        ((hkVector4 *)((char *)v5 + 0x20))->setMul4(*(const hkVector4 *)(tmp4 + 2), *(const hkVector4 *)(v6 + 8));
        *(__vec2x32float__ *)tmp1 = *(__vec2x32float__ *)((char *)tmp4 + 0x8) * *(__vec2x32float__ *)((char *)v6 + 0x10);
        *(__vec2x32float__ *)tmp2 = *(__vec2x32float__ *)((char *)tmp4 + 0x10) * *(__vec2x32float__ *)((char *)v6 + 0x18);
        ((hkVector4 *)((char *)v5 + 0x30))->setMul4(*(const hkVector4 *)(tmp4 + 2), *(const hkVector4 *)(v6 + 8 + 4));
        *(__vec2x32float__ *)tmp3 = *(__vec2x32float__ *)((char *)tmp4 + 0x8) * *(__vec2x32float__ *)((char *)v6 + 0x20);
        *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)((char *)tmp4 + 0x10) * *(__vec2x32float__ *)((char *)(v6 + 8) + 0x8);
        *(__vec2x32float__ *)tmp1 = *(__vec2x32float__ *)((char *)tmp4 + 0x8) * *(__vec2x32float__ *)((char *)(v6 + 8) + 0x10);
        *(__vec2x32float__ *)tmp2 = *(__vec2x32float__ *)((char *)tmp4 + 0x10) * *(__vec2x32float__ *)((char *)(v6 + 8) + 0x18);
        v5 = (void *)((char *)v5 + 0x40);
        v6 = v6 + 8 + 8;
    }
    return (int)a1;
}
#endif

#ifdef NON_MATCHING
// 0x8035E9EC, size 0x548, hkpBoxShape::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__11hkpBoxShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpBoxShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    int tmp1;
    int tmp2;
    hkVector4 tmp3[3];
    hkVector4 tmp4;
    int arr_12805[3] = { 8, 4, 2 };
    HK_TIMER_B("TtrcBox");
    ((hkAt<0x10, hkVector4> *)tmp3)->m.setAll(a0->m_radius);
    ((hkAt<0x20, hkVector4> *)tmp3)->m.setAdd4(a0->m_halfExtents, ((const hkAt<0x10, hkVector4> *)tmp3)->m);
    tmp4.setNeg4(((const hkAt<0x20, hkVector4> *)tmp3)->m);
    int v9 = ((hkAt<0x20, hkVector4> *)tmp3)->m.compareLessThanEqual4(a1->m_from) & 14;
    int t1 = a1->m_from.compareLessThanEqual4(tmp4) & 14;
    int t2 = ((hkAt<0x20, hkVector4> *)tmp3)->m.compareLessThanEqual4(a1->m_to) & 14;
    int t3 = a1->m_to.compareLessThanEqual4(tmp4) & 14;
    if (!(v9 & t2) && !(t1 & t3) && v9 | t1) {
        int v22 = v9 | t2;
        *(int *)tmp3 = arr_12805[0];
        float v23 = 0.0f;
        *(int *)((char *)tmp3 + 0x8) = arr_12805[2];
        float v24 = a2->m_hitFraction;
        *(int *)((char *)tmp3 + 0x4) = arr_12805[1];
        float v25 = 1.0f;
        int v26 = v9;
        int v27 = 1;
        do {
            int v28 = 8;
            int i;
            for (i = 0; i < 3; i++) {
                if (v22 & *(int *)((char *)tmp3 + v28)) {
                    float t4 = (*(float *)((char *)&tmp4 + v28) + v25 * *(float *)((char *)a1 + v28)) / (*(float *)((char *)&tmp4 + v28) + v25 * *(float *)((char *)a1 + v28) - (*(float *)((char *)&tmp4 + v28) + v25 * *(float *)((char *)a1 + v28 + 0x10)));
                    if (v26 & *(int *)((char *)tmp3 + v28)) {
                        if (t4 >= v23) {
                            v23 = t4;
                            *((__vec2x32float__ *)&tmp1) = (__vec2x32float__)0.0f;
                            *((__vec2x32float__ *)&tmp2) = (__vec2x32float__)0.0f;
                            *(float *)((char *)&tmp1 + v28) = v25;
                        }
                    } else {
                        v24 = v24 < t4 ? v24 : t4;
                    }
                    if (v24 < v23) {
                        HK_TIMER_B("Et");
                        return 0;
                    }
                }
                v28 -= 4;
            }
            v25 = -1.0f;
            v9 = t1;
            v22 = t1 | t3;
            v26 = v9;
            v27--;
        } while (v27 >= 0);
        int t5 = a2->m_shapeKeyIndex;
        a2->m_normal.m_quad.m_a = *((__vec2x32float__ *)&tmp1);
        a2->m_normal.m_quad.m_b = *((__vec2x32float__ *)&tmp2);
        a2->m_hitFraction = v23;
        a2->m_shapeKeys[t5] = -1;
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
