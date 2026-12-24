// hkpSphereShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpSphereShape_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.0f; *f = 100.0f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0020[15]; const unsigned char pool_0020[15] = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0030[15]; const unsigned char pool_0030[15] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0040[18]; const unsigned char pool_0040[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0054[9]; const unsigned char pool_0054[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0060[19]; const unsigned char pool_0060[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0074[13]; const unsigned char pool_0074[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("SphereShape");
    pool_use_string("TtrcSphere");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_0311 { virtual void f0(); virtual void f1(char *, int, hkpSphereShape *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__14hkpSphereShape[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xS16_071e { __vec2x32float__ x0; __vec2x32float__ x8; } xS16_071e;
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x80392644, size 0x60, hkpSphereShape::calcStatistics
extern "C" void calcStatistics__14hkpSphereShapeCFP21hkStatisticsCollector(hkpSphereShape *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_0311 *)a1)->f1("SphereShape", 1, self);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x803926A4, size 0x2C, hkpSphereShape::constructor
extern "C" void *__ct__14hkpSphereShapeFf(hkpSphereShape *self, float a1) {
    self->m_referenceCount = 1;
    self->m_userData = 0;
    self->m_type.m_storage = 2;
    self->m_radius = a1;
    *(int *)self = (int)__vt__14hkpSphereShape;
    return self;
}

// 0x803926D0, size 0x18, hkpSphereShape::getSupportingVertexImpl
extern "C" void getSupportingVertexImpl__14hkpSphereShapeCFRC9hkVector4R11hkpCdVertex(hkpSphereShape *a0, const hkVector4 *a1, void *a2) {
    ((hkVector4 *)a2)->setZero4();
}

#ifdef NON_MATCHING
// 0x803926E8, size 0x90, hkpSphereShape::convertVertexIdsToVerticesImpl. Compiles, but does not match the original code.
extern "C" void convertVertexIdsToVerticesImpl__14hkpSphereShapeCFPCUsiP11hkpCdVertex(hkpSphereShape *a0, const unsigned short *a1, int a2, void *a3) {
    if (a2 - 1 < 0) {
        return;
    }
    int v3;
    void *v1;
    __vec2x32float__ v2;
    if ((unsigned int)(a2 - 1 + 1) >> 3) {
        v1 = a3;
        v2 = (__vec2x32float__)0.0f;
        int i;
        for (i = 0; i < (int)((unsigned int)(a2 - 1 + 1) >> 3); i++) {
            *(__vec2x32float__ *)v1 = v2;
            *(__vec2x32float__ *)((char *)v1 + 0x8) = v2;
            ((hkAt<0x10, hkQuaternion> *)v1)->m.operator=(*(const hkQuaternion *)v1);
            ((hkAt<0x20, hkQuaternion> *)v1)->m.operator=(((const hkAt<0x10, hkQuaternion> *)v1)->m);
            ((hkAt<0x30, hkQuaternion> *)v1)->m.operator=(((const hkAt<0x20, hkQuaternion> *)v1)->m);
            ((hkAt<0x40, hkQuaternion> *)v1)->m.operator=(((const hkAt<0x30, hkQuaternion> *)v1)->m);
            ((hkAt<0x50, hkQuaternion> *)v1)->m.operator=(((const hkAt<0x40, hkQuaternion> *)v1)->m);
            ((hkAt<0x60, hkQuaternion> *)v1)->m.operator=(((const hkAt<0x50, hkQuaternion> *)v1)->m);
            ((hkAt<0x70, hkQuaternion> *)v1)->m.operator=(((const hkAt<0x60, hkQuaternion> *)v1)->m);
            v1 = (void *)((char *)v1 + 0x80);
        }
        if (!((a2 - 1 + 1) & 7)) {
            return;
        }
        v3 = (a2 - 1 + 1) & 7;
    } else {
        v3 = a2 - 1 + 1;
        v2 = (__vec2x32float__)0.0f;
        v1 = a3;
    }
    int i1;
    for (i1 = 0; i1 < v3; i1++) {
        ((xS16_071e *)v1)[i1].x0 = v2;
        ((xS16_071e *)v1)[i1].x8 = v2;
    }
}
#endif

// 0x80392778, size 0x18, hkpSphereShape::getCentreImpl
extern "C" void getCentreImpl__14hkpSphereShapeCFR9hkVector4(hkpSphereShape *a0, hkVector4 *a1) {
    a1->setZero4();
}

// 0x80392790, size 0x18, hkpSphereShape::getFirstVertex
extern "C" void getFirstVertex__14hkpSphereShapeCFR9hkVector4(hkpSphereShape *a0, hkVector4 *a1) {
    a1->setZero4();
}

// 0x803927A8, size 0x5C, hkpSphereShape::getAabbImpl
void hkpSphereShape::getAabbImpl(const hkTransform &localToWorld, float tolerance, hkAabb &out) const {
    hkVector4 tol4;
    tol4.setAll(tolerance + m_radius);
    out.m_min.setSub4(localToWorld.getTranslation(), tol4);
    out.m_max.setAdd4(localToWorld.getTranslation(), tol4);
}

// 0x80392804, size 0x8, hkpSphereShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__14hkpSphereShapeCFv(hkpSphereShape *self) {
    return 1;
}

// 0x8039280C, size 0x24, hkpSphereShape::getCollisionSpheresImpl
extern "C" int getCollisionSpheresImpl__14hkpSphereShapeCFP8hkSphere(hkpSphereShape *a0, void *a1) {
    ((hkVector4 *)a1)->setZero4();
    *(float *)((char *)a1 + 0xc) = a0->m_radius;
    return (int)a1;
}

#ifdef NON_MATCHING
// 0x80392830, size 0x2A0, hkpSphereShape::castRayImpl. Compiles, but does not match the original code.
extern "C" void castRayImpl__14hkpSphereShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpSphereShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    HK_TIMER_B("TtrcSphere");
    float t1 = a0->m_radius;
    float t2 = t1 * t1;
    tmp2.setSub4(a1->m_to, a1->m_from);
    int v4;
    if (ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a)) < 0.0f) {
        float v3;
        if (ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a)) * ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a)) > 100.0f * (ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a))) * t2)) {
            if (ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a))) >= t2) {
                v3 = -ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a));
                tmp1.setInterpolate4(a1->m_from, a1->m_to, v3 / ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a))));
                float t3 = 0.0f * 0.0f - ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a))) * (ps_float(tmp1.dot3(tmp1)) - t2);
                if (t3 > 0.0f && -0.0f - hkMath::sqrt(t3) + v3 < ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a))) * a2->m_hitFraction && -0.0f - hkMath::sqrt(t3) + v3 >= 0.0f) {
                    int t4 = a2->m_shapeKeyIndex;
                    a2->m_hitFraction = (-0.0f - hkMath::sqrt(t3) + v3) / ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a)));
                    v4 = 1;
                    __vec2x32float__ t5 = (__vec2x32float__)a2->m_hitFraction * a1->m_to.m_quad.m_b + ps_muls0(a1->m_from.m_quad.m_b, 1.0f - a2->m_hitFraction);
                    a2->m_normal.m_quad.m_a = ps_muls0((__vec2x32float__)a2->m_hitFraction * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - a2->m_hitFraction), 1.0f / t1);
                    a2->m_normal.m_quad.m_b = ps_muls0(t5, 1.0f / t1);
                    a2->m_shapeKeys[t4] = -1;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        } else {
            v3 = 0.0f;
            ((hkQuaternion *)&tmp1)->operator=(*(const hkQuaternion *)&a1->m_from);
            float t6 = ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a)) * ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a)) - ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a))) * (ps_float(tmp1.dot3(tmp1)) - t2);
            if (t6 > 0.0f && -ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a)) - hkMath::sqrt(t6) + v3 < ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a))) * a2->m_hitFraction && -ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a)) - hkMath::sqrt(t6) + v3 >= 0.0f) {
                int t7 = a2->m_shapeKeyIndex;
                a2->m_hitFraction = (-ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * a1->m_from.m_quad.m_b + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a, (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * a1->m_from.m_quad.m_a)) - hkMath::sqrt(t6) + v3) / ps_float(ps_sum0((a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) * (a1->m_to.m_quad.m_b - a1->m_from.m_quad.m_b) + (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a), (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a) * (a1->m_to.m_quad.m_a - a1->m_from.m_quad.m_a)));
                v4 = 1;
                __vec2x32float__ t8 = (__vec2x32float__)a2->m_hitFraction * a1->m_to.m_quad.m_b + ps_muls0(a1->m_from.m_quad.m_b, 1.0f - a2->m_hitFraction);
                a2->m_normal.m_quad.m_a = ps_muls0((__vec2x32float__)a2->m_hitFraction * a1->m_to.m_quad.m_a + ps_muls0(a1->m_from.m_quad.m_a, 1.0f - a2->m_hitFraction), 1.0f / t1);
                a2->m_normal.m_quad.m_b = ps_muls0(t8, 1.0f / t1);
                a2->m_shapeKeys[t7] = -1;
            } else {
                v4 = 0;
            }
        }
    } else {
        v4 = 0;
    }
    HK_TIMER_B("Et");
}
#endif

// 0x80392AD0, size 0x8, hkpSphereShape::calcSizeForSpu
extern "C" int calcSizeForSpu__14hkpSphereShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(hkpSphereShape *self, void *a1, int a2) {
    return 32;
}

// 0x80392AD8, size 0x54, hkpSphereShape::destructor
extern "C" void *__dt__14hkpSphereShapeFv(hkpSphereShape *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
    }
    return self;
}
