// hkpConvexTranslateShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0008[24]; const unsigned char pool_0008[24] __attribute__((aligned(8))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 84, 114, 97, 110, 115, 108, 97, 116, 101, 83, 104, 97, 112, 101, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcConvTransl");
    pool_use_string("Et");
    pool_use_string("CvxTranslate");
    pool_use_string("Child");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_11_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_15_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); };
struct VObj_0_3_100F { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(); };
struct VObj_0_4_31DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *, hkVector4 *); };
struct VObj_0_7_B2DE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, hkAabb *); };
struct VObj_0_8_D39E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(int *, hkpShapeRayCastOutput *); };
extern "C" int __vt__23hkpConvexTranslateShape[];
extern "C" int __vt__23hkpSingleShapeContainer[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x80371F98, size 0x7C, hkpConvexTranslateShape::constructor. Compiles, but does not match the original code.
extern "C" void __ct__23hkpConvexTranslateShapeFPC14hkpConvexShapeRC9hkVector4(void *a0, const hkpConvexShape *a1, const hkVector4 *a2) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = 12;
    *(float *)((char *)a0 + 0x10) = a1->m_radius;
    *(int *)a0 = (int)__vt__23hkpConvexTranslateShape;
    *(int *)((char *)a0 + 0x14) = (int)__vt__23hkpSingleShapeContainer;
    *(const hkpConvexShape **)((char *)a0 + 0x18) = a1;
    if (a1->m_memSizeAndFlags) {
        a1->m_referenceCount++;
    }
    *(__vec2x32float__ *)((char *)a0 + 0x28) = a2->m_quad.m_b;
    *(__vec2x32float__ *)((char *)a0 + 0x20) = a2->m_quad.m_a;
    *(float *)((char *)a0 + 0x2c) = 0.0f;
    *(int *)((char *)a0 + 0x1c) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x80372014, size 0xEC, hkpConvexTranslateShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" void getAabbImpl__23hkpConvexTranslateShapeCFRC11hkTransformfR6hkAabb(void *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    ((VObj_0_7_B2DE *)*(void **)((char *)a0 + 0x18))->f7(a1, a3);
    __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x20));
    __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x20));
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a0 + 0x28), *(float *)((char *)a0 + 0x28));
    tmp1.m_quad.m_a = a1->m_rotation.m_col2.m_quad.m_a * t3 + (a1->m_rotation.m_col1.m_quad.m_a * t1 + ps_muls0(a1->m_rotation.m_col0.m_quad.m_a, t2));
    tmp1.m_quad.m_b = a1->m_rotation.m_col2.m_quad.m_b * t3 + (a1->m_rotation.m_col1.m_quad.m_b * t1 + ps_muls0(a1->m_rotation.m_col0.m_quad.m_b, t2));
    a3->m_min.m_quad.m_a = a3->m_min.m_quad.m_a + (a1->m_rotation.m_col2.m_quad.m_a * t3 + (a1->m_rotation.m_col1.m_quad.m_a * t1 + ps_muls0(a1->m_rotation.m_col0.m_quad.m_a, t2)));
    a3->m_min.m_quad.m_b = a3->m_min.m_quad.m_b + (a1->m_rotation.m_col2.m_quad.m_b * t3 + (a1->m_rotation.m_col1.m_quad.m_b * t1 + ps_muls0(a1->m_rotation.m_col0.m_quad.m_b, t2)));
    a3->m_max.m_quad.m_a = a3->m_max.m_quad.m_a + (a1->m_rotation.m_col2.m_quad.m_a * t3 + (a1->m_rotation.m_col1.m_quad.m_a * t1 + ps_muls0(a1->m_rotation.m_col0.m_quad.m_a, t2)));
    a3->m_max.m_quad.m_b = a3->m_max.m_quad.m_b + (a1->m_rotation.m_col2.m_quad.m_b * t3 + (a1->m_rotation.m_col1.m_quad.m_b * t1 + ps_muls0(a1->m_rotation.m_col0.m_quad.m_b, t2)));
}
#endif

#ifdef NON_MATCHING
// 0x80372100, size 0x6C, hkpConvexTranslateShape::getMaximumProjection. Compiles, but does not match the original code.
extern "C" float getMaximumProjection__23hkpConvexTranslateShapeCFRC9hkVector4(void *a0, const hkVector4 *a1) {
    void *t1 = *(void **)((char *)a0 + 0x18);
    float t2 = ((VObj_0_3_100F *)t1)->f3();
    return t2 + ps_float(ps_sum0(a1->m_quad.m_b * *(__vec2x32float__ *)((char *)a0 + 0x28) + a1->m_quad.m_a * *(__vec2x32float__ *)((char *)a0 + 0x20), a1->m_quad.m_a * *(__vec2x32float__ *)((char *)a0 + 0x20), a1->m_quad.m_a * *(__vec2x32float__ *)((char *)a0 + 0x20)));
}
#endif

// 0x8037216C, size 0x94, hkpConvexTranslateShape::calcSizeForSpu
extern "C" int calcSizeForSpu__23hkpConvexTranslateShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(void *a0, void *a1, int a2) {
    int t1 = a2 - 48;
    void *t2 = *(void **)((char *)a0 + 0x18);
    int t3 = ((VObj_0_6_E327 *)t2)->f6(a1, t1);
    if (t3 < 0) {
        return -1;
    }
    if (t3 > t1) {
        return -1;
    }
    if ((unsigned int)((char *)a0 + 0x30) == (unsigned int)*(int *)((char *)a0 + 0x18)) {
        *(int *)((char *)a0 + 0x1c) = 0;
        return t3 + 48;
    }
    *(int *)((char *)a0 + 0x1c) = t3;
    return 48;
}

#ifdef NON_MATCHING
// 0x80372200, size 0x1D0, hkpConvexTranslateShape::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__23hkpConvexTranslateShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(void *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    HK_TIMER_B("TtrcConvTransl");
    int tmp1;
    tmp1 = *(int *)a1;
    xVec3 loc_14;
    *((int *)&loc_14) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)&loc_14 + 0x4) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)&loc_14 + 0x8) = *(int *)((char *)a1 + 0xc);
    hkVector4 tmp2 = a1->m_to;
    *((__vec2x32float__ *)&tmp1) = a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)((char *)&loc_14 + 0x4) = a1->m_from.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x28);
    tmp2.m_quad.m_a = a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20);
    tmp2.m_quad.m_b = a1->m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x28);
    a2->m_shapeKeyIndex++;
    unsigned int t1 = (unsigned int)((VObj_0_8_D39E *)*(void **)((char *)a0 + 0x18))->f8(&tmp1, a2) >> 24;
    int t2 = a2->m_shapeKeyIndex;
    a2->m_shapeKeyIndex--;
    if ((signed char)t1 != 0) {
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = 0;
    }
    HK_TIMER_B("Et");
    return t1 << 24;
}
#endif

#ifdef NON_MATCHING
// 0x803723D0, size 0xFC, hkpConvexTranslateShape::castRayWithCollector. Compiles, but does not match the original code.
extern "C" void castRayWithCollector__23hkpConvexTranslateShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(void *a0, const hkpShapeRayCastInput *a1, const hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkVector4 tmp1;
    int tmp2;
    tmp2 = *(int *)a1;
    xVec3 loc_24;
    *((int *)&loc_24) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)&loc_24 + 0x4) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)&loc_24 + 0x8) = *(int *)((char *)a1 + 0xc);
    hkVector4 tmp3 = a1->m_to;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a2;
    *((__vec2x32float__ *)&tmp2) = a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)((char *)&loc_24 + 0x4) = a1->m_from.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x28);
    tmp3.m_quad.m_a = a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20);
    tmp3.m_quad.m_b = a1->m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x28);
    *(void **)((char *)&tmp1 + 0x8) = a2->m_motion;
    *((void * *)&tmp1) = *(void **)((char *)a0 + 0x18);
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_4_31DC *)*(void **)((char *)a0 + 0x18))->f4(&tmp2, &tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x803724CC, size 0x68, hkpConvexTranslateShape::getSupportingVertexImpl. Compiles, but does not match the original code.
extern "C" void getSupportingVertexImpl__23hkpConvexTranslateShapeCFRC9hkVector4R11hkpCdVertex(void *a0, const hkVector4 *a1, void *a2) {
    ((VObj_0_12_663C *)*(void **)((char *)a0 + 0x18))->f12();
    *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)a2 + *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)((char *)a2 + 0x8) + *(__vec2x32float__ *)((char *)a0 + 0x28);
}
#endif

// 0x80372534, size 0x154, TODO: convertVertexIdsToVerticesImpl__23hkpConvexTranslateShapeCFPCUsiP11hkpCdVertex
#ifdef NON_MATCHING
// 0x80372688, size 0x68, hkpConvexTranslateShape::getCentreImpl. Compiles, but does not match the original code.
extern "C" void getCentreImpl__23hkpConvexTranslateShapeCFR9hkVector4(void *a0, hkVector4 *a1) {
    ((VObj_0_15_663C *)*(void **)((char *)a0 + 0x18))->f15();
    a1->m_quad.m_a = a1->m_quad.m_a + *(__vec2x32float__ *)((char *)a0 + 0x20);
    a1->m_quad.m_b = a1->m_quad.m_b + *(__vec2x32float__ *)((char *)a0 + 0x28);
}
#endif

#ifdef NON_MATCHING
// 0x803726F0, size 0x68, hkpConvexTranslateShape::getFirstVertex. Compiles, but does not match the original code.
extern "C" void getFirstVertex__23hkpConvexTranslateShapeCFR9hkVector4(void *a0, hkVector4 *a1) {
    ((VObj_0_11_663C *)*(void **)((char *)a0 + 0x18))->f11();
    a1->m_quad.m_a = a1->m_quad.m_a + *(__vec2x32float__ *)((char *)a0 + 0x20);
    a1->m_quad.m_b = a1->m_quad.m_b + *(__vec2x32float__ *)((char *)a0 + 0x28);
}
#endif

// 0x80372758, size 0x14, hkpConvexTranslateShape::getNumCollisionSpheresImpl
extern "C" void getNumCollisionSpheresImpl__23hkpConvexTranslateShapeCFv(void *self) {
    ((VObj_0_9_663C *)*(int *)((char *)self + 0x18))->f9();
}

// 0x8037276C, size 0x15C, TODO: getCollisionSpheresImpl__23hkpConvexTranslateShapeCFP8hkSphere
// 0x803728C8, size 0x98, hkpConvexTranslateShape::calcStatistics
extern "C" void calcStatistics__23hkpConvexTranslateShapeCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("CvxTranslate", 1, self);
    ((VObj_0_3_B4DB *)a1)->f3("Child", 1, *(int *)((char *)self + 0x18));
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x80372960, size 0x8, hkpConvexTranslateShape::getContainer
extern "C" int getContainer__23hkpConvexTranslateShapeCFv(void *self) {
    return (int)((char *)self + 0x14);
}

#ifdef NON_MATCHING
// 0x80372968, size 0xB4, hkpConvexTranslateShape::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__23hkpConvexTranslateShapeFv(void *self, int a1) {
    if (self) {
        if (((char *)self + 0x14)) {
            void *t1 = *(void **)((char *)self + 0x18);
            *(int *)((char *)self + 0x14) = (int)__vt__23hkpSingleShapeContainer;
            if (*(unsigned short *)((char *)t1 + 0x4)) {
                int t2 = *(short *)((char *)t1 + 0x6) - 1;
                *(unsigned short *)((char *)t1 + 0x6) = t2;
                if (!(short)t2 && t1) {
                    ((VObj_0_0_E8EA *)t1)->f0(1);
                }
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 39);
        }
    }
    return self;
}
#endif
