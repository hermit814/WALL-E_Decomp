// hkpCapsuleShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpCapsuleShape_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 9.536743e-07f; *f = 3.40282e+38f; *f = 1.1920929e-07f; *f = 1.0f; *f = 0.5f; *d = 0.0; *(volatile __vec2x32float__ *)d = 0.0f;
    *f = -1.0f; *f = 100.0f;
}
extern const unsigned char pool_0030[16]; const unsigned char pool_0030[16] = { 104, 107, 112, 67, 97, 112, 115, 117, 108, 101, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0040[15]; const unsigned char pool_0040[15] = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0050[18]; const unsigned char pool_0050[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0064[9]; const unsigned char pool_0064[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0070[19]; const unsigned char pool_0070[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0084[13]; const unsigned char pool_0084[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcCapsule");
    pool_use_string("CapsuleShape");
}
// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__15hkpCapsuleShape[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
typedef struct xE16 { char b[16]; } xE16;
typedef struct xS16_07ea { char p0[12]; int xc; } xS16_07ea;
typedef struct xS8_8b86 { unsigned short x0; unsigned short x2; unsigned short x4; unsigned short x6; } xS8_8b86;

inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x80367DC0, size 0x54, hkpCapsuleShape::constructor
hkpCapsuleShape::hkpCapsuleShape(const hkVector4 &vertexA, const hkVector4 &vertexB, float radius) : hkpConvexShape(HK_SHAPE_CAPSULE, radius) {
    m_vertexA = vertexA;
    m_vertexB = vertexB;
    m_vertexA(3) = radius;
    m_vertexB(3) = radius;
}

#ifdef NON_MATCHING
// 0x80367E14, size 0x98, hkpCapsuleShape::getSupportingVertexImpl. Compiles, but does not match the original code.
extern "C" int getSupportingVertexImpl__15hkpCapsuleShapeCFRC9hkVector4R11hkpCdVertex(void *a0, const hkVector4 *a1, void *a2) {
    hkVector4 tmp1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20);
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28);
    int v2;
    if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * a1->m_quad.m_b + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * a1->m_quad.m_a, (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * a1->m_quad.m_a, (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * a1->m_quad.m_a)) < 0.0f) {
        *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)((char *)a0 + 0x20);
        *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x28);
        v2 = 0;
    } else {
        *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)((char *)a0 + 0x30);
        *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x38);
        v2 = 16;
    }
    *(int *)((char *)a2 + 0xc) = v2 | 0x3f000000;
    return (int)a0;
}
#endif

#ifdef NON_MATCHING
// 0x80367EAC, size 0xE8, hkpCapsuleShape::convertVertexIdsToVerticesImpl. Compiles, but does not match the original code.
extern "C" void convertVertexIdsToVerticesImpl__15hkpCapsuleShapeCFPCUsiP11hkpCdVertex(void *a0, const unsigned short *a1, int a2, void *a3) {
    if (a2 - 1 < 0) {
        return;
    }
    int v2;
    void *v1;
    if ((unsigned int)(a2 - 1 + 1) >> 2) {
        v1 = a3;
        int i;
        for (i = 0; i < (int)((unsigned int)(a2 - 1 + 1) >> 2); i++) {
            int t1 = ((xS8_8b86 *)a1)[i].x0 | 0x3f000000;
            ((hkVector4 *)v1)->operator=(*(const hkVector4 *)((char *)((char *)a0 + 0x20) + ((xS8_8b86 *)a1)[i].x0));
            unsigned short t2 = ((xS8_8b86 *)a1)[i].x2;
            *(int *)((char *)v1 + 0xc) = t1;
            unsigned short t3 = ((xS8_8b86 *)a1)[i].x4;
            ((hkVector4 *)((char *)v1 + 0x10))->operator=(*(const hkVector4 *)((char *)((char *)a0 + 0x20) + t2));
            *(int *)((char *)v1 + 0x1c) = t2 | 0x3f000000;
            unsigned short t4 = ((xS8_8b86 *)a1)[i].x6;
            ((hkVector4 *)((char *)v1 + 0x20))->operator=(*(const hkVector4 *)((char *)((char *)a0 + 0x20) + t3));
            *(int *)((char *)v1 + 0x2c) = t3 | 0x3f000000;
            ((hkVector4 *)((char *)v1 + 0x30))->operator=(*(const hkVector4 *)((char *)((char *)a0 + 0x20) + t4));
            *(int *)((char *)v1 + 0x3c) = t4 | 0x3f000000;
            v1 = (void *)((char *)v1 + 0x40);
        }
        if (!((a2 - 1 + 1) & 3)) {
            return;
        }
        v2 = (a2 - 1 + 1) & 3;
    } else {
        v2 = a2 - 1 + 1;
        v1 = a3;
    }
    int v3;
    int i1;
    for (i1 = 0; i1 < v2; i1++) {
        int t5 = *(unsigned short *)v3 | 0x3f000000;
        ((hkVector4 *)((char *)&((xE16 *)v1)[i1]))->operator=(*(const hkVector4 *)((char *)((char *)a0 + 0x20) + *(unsigned short *)v3));
        ((xS16_07ea *)v1)[i1].xc = t5;
        v3 += 2;
    }
}
#endif

// 0x80367F94, size 0x3C, hkpCapsuleShape::getCentreImpl
void hkpCapsuleShape::getCentreImpl(hkVector4 &centreOut) const {
    centreOut.setAdd4(m_vertexA, m_vertexB);
    centreOut.mul4(0.5f);
}

// 0x80367FD0, size 0x14, hkpCapsuleShape::getFirstVertex
static inline const hkVector4 *Vertices(const hkpCapsuleShape *s) { return (const hkVector4 *)((const char *)s + 0x20); }
void hkpCapsuleShape::getFirstVertex(hkVector4 &v) const {
    v = Vertices(this)[1];
}

// 0x80367FE4, size 0x8, hkpCapsuleShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__15hkpCapsuleShapeCFv(void *self) {
    return 2;
}

// 0x80367FEC, size 0x28, hkpCapsuleShape::getCollisionSpheresImpl
extern "C" int getCollisionSpheresImpl__15hkpCapsuleShapeCFP8hkSphere(void *a0, void *a1) {
    *(__vec2x32float__ *)a1 = *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)((char *)a1 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x28);
    *(__vec2x32float__ *)((char *)a1 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0x30);
    *(__vec2x32float__ *)((char *)a1 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0x38);
    return (int)a1;
}

#ifdef NON_MATCHING
// 0x80368014, size 0x1DC, hkpCapsuleShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" void getAabbImpl__15hkpCapsuleShapeCFRC11hkTransformfR6hkAabb(void *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp11;
    hkVector4 tmp10 = a1->m_rotation.m_col0;
    hkVector4 tmp9 = a1->m_rotation.m_col1;
    hkVector4 tmp8 = a1->m_rotation.m_col2;
    hkVector4 tmp7 = a1->m_translation;
    tmp11.setAll(a2 + *(float *)((char *)a0 + 0x10));
    tmp3.operator=(tmp10);
    tmp4.operator=(tmp9);
    tmp5.operator=(tmp8);
    tmp6.operator=(tmp7);
    int v12 = 16;
    int v13 = 1;
    do {
        __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v12), *(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v12));
        __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v12), *(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v12));
        __vec2x32float__ t3 = tmp8.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)a0 + 0x20) + v12 + 0x8) + (tmp9.m_quad.m_b * t1 + (tmp10.m_quad.m_b * t2 + tmp7.m_quad.m_b));
        *(__vec2x32float__ *)((char *)&tmp1 + v12) = tmp8.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)a0 + 0x20) + v12 + 0x8) + (tmp9.m_quad.m_a * t1 + (tmp10.m_quad.m_a * t2 + tmp7.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp1 + v12 + 0x8) = t3;
        v12 -= 16;
        v13--;
    } while (v13 >= 0);
    a3->m_min.m_quad.m_a = ps_sel(tmp2.m_quad.m_a - tmp1.m_quad.m_a, tmp1.m_quad.m_a, tmp2.m_quad.m_a) - tmp11.m_quad.m_a;
    a3->m_min.m_quad.m_b = ps_sel(tmp2.m_quad.m_b - tmp1.m_quad.m_b, tmp1.m_quad.m_b, tmp2.m_quad.m_b) - tmp11.m_quad.m_b;
    a3->m_max.m_quad.m_b = ps_sel(tmp1.m_quad.m_b - tmp2.m_quad.m_b, tmp1.m_quad.m_b, tmp2.m_quad.m_b) + tmp11.m_quad.m_b;
    a3->m_max.m_quad.m_a = ps_sel(tmp1.m_quad.m_a - tmp2.m_quad.m_a, tmp1.m_quad.m_a, tmp2.m_quad.m_a) + tmp11.m_quad.m_a;
}
#endif

#ifdef NON_MATCHING
// 0x803681F0, size 0x1A8, hkpCapsuleShape::closestInfLineSegInfLineSeg. Compiles, but does not match the original code.
extern "C" float closestInfLineSegInfLineSeg__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RfRfRfR9hkVector4R9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2, const hkVector4 *a3, const hkVector4 *a4, float *a5, float *a6, float *a7, hkVector4 *a8, hkVector4 *a9) {
    hkVector4 tmp4;
    hkVector4 tmp2[2];
    hkVector4 tmp1;
    float t1 = ps_float(a1->dot3(*a1)) * ps_float(a3->dot3(*a3));
    float t2 = ps_float(a1->dot3(*a3)) * ps_float(a1->dot3(*a3));
    ((hkAt<0x10, hkVector4> *)tmp2)->m.setSub4(*a2, *(const hkVector4 *)a0);
    __vec2x32float__ t3 = ps_sum0(a3->m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x8)) + a3->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0), a3->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0), a3->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0));
    float v5;
    if (fabsf(t1 - t2) > 9.536743e-07f * (t2 + fabsf(t1))) {
        *a5 = (ps_float(ps_sum0(a1->m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x8)) + a1->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0), a1->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0), a1->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0))) * ps_float(a3->dot3(*a3)) - ps_float(t3) * ps_float(a1->dot3(*a3))) / (t1 - t2);
        v5 = ps_float(t3);
    } else {
        *a5 = 0.0f;
        v5 = ps_float(t3);
    }
    *a6 = (*a5 * ps_float(a1->dot3(*a3)) - v5) / ps_float(a3->dot3(*a3));
    __vec2x32float__ t4 = (__vec2x32float__)*a5;
    __vec2x32float__ t5 = a3->m_quad.m_a * (__vec2x32float__)*a6 + a2->m_quad.m_a;
    __vec2x32float__ t6 = a3->m_quad.m_b * (__vec2x32float__)*a6 + a2->m_quad.m_b;
    tmp1.setAddMul4(*a2, *a3, *a6);
    ((hkVector4 *)a7)->setAddMul4(*(const hkVector4 *)a0, *a1, *a5);
    a8->setAddMul4(*a2, *a3, *a6);
    ((hkVector4 *)tmp2)->operator=(*(const hkVector4 *)a7);
    *(float *)a4 = ps_float(ps_sum0((a1->m_quad.m_b * t4 + *(__vec2x32float__ *)((char *)a0 + 0x8) - t6) * (a1->m_quad.m_b * t4 + *(__vec2x32float__ *)((char *)a0 + 0x8) - t6) + (a1->m_quad.m_a * t4 + *(__vec2x32float__ *)a0 - t5) * (a1->m_quad.m_a * t4 + *(__vec2x32float__ *)a0 - t5), (a1->m_quad.m_a * t4 + *(__vec2x32float__ *)a0 - t5) * (a1->m_quad.m_a * t4 + *(__vec2x32float__ *)a0 - t5), (a1->m_quad.m_a * t4 + *(__vec2x32float__ *)a0 - t5) * (a1->m_quad.m_a * t4 + *(__vec2x32float__ *)a0 - t5)));
    tmp4.setSub4(tmp2[0], *a8);
    return ps_float(a1->m_quad.m_a * t4 + *(__vec2x32float__ *)a0 - t5);
}
#endif

// 0x80368398, size 0xC8, hkpCapsuleShape::closestPointLineSeg
extern "C" void closestPointLineSeg__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4RC9hkVector4R9hkVector4(const hkVector4 &A, const hkVector4 &B, const hkVector4 &B2, hkVector4 &pt) {
    hkVector4 T;
    T.setSub4(B, A);
    hkVector4 S;
    S.setSub4(B2, B);
    const float &t = -S.dot3(T); float len = S.dot3(S);
    if (t <= 0.0f) {
        pt = B;
    } else if (t >= len) {
        pt = B2;
    } else {
        pt.setAddMul4(B, S, t / len);
    }
}

// 0x80368460, size 0x914, TODO: castRayImpl__15hkpCapsuleShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput
// 0x80368D74, size 0x64, hkpCapsuleShape::calcStatistics
extern "C" void calcStatistics__15hkpCapsuleShapeCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("CapsuleShape", 1, self);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x80368DD8, size 0x8, hkpCapsuleShape::calcSizeForSpu
extern "C" int calcSizeForSpu__15hkpCapsuleShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(void *self, void *a1, int a2) {
    return 64;
}

// 0x80368DE0, size 0x54, hkpCapsuleShape::destructor
extern "C" void *__dt__15hkpCapsuleShapeFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 39);
    }
    return self;
}
