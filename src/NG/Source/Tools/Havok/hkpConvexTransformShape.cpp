// hkpConvexTransformShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[24]; const unsigned char pool_0000[24] = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 84, 114, 97, 110, 115, 102, 111, 114, 109, 83, 104, 97, 112, 101, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcConvTransl");
    pool_use_string("Et");
    pool_use_string("TtrcCxTransform");
    pool_use_string("CvxTransform");
    pool_use_string("Child");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_7776 { virtual void f0(); virtual void f1(char *, int, hkpConvexTransformShape *); };
struct VObj_0_3_29C4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpShape *); };
struct VObj_0_6_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" void setMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_15_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); };
struct VObj_0_3_E548 { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(const hkVector4 *); };
struct VObj_0_4_7108 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(const hkpShapeRayCastInput *, const hkpCdBody *, hkpRayHitCollector *); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
extern "C" int __vt__23hkpConvexTransformShape[];
extern "C" int __vt__23hkpSingleShapeContainer[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *, const hkRotation *, const hkVector4 *);
#endif

#ifdef NON_MATCHING
// 0x80370E70, size 0xA0, hkpConvexTransformShape::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__23hkpConvexTransformShapeFPC14hkpConvexShapeRC11hkTransform(hkpConvexTransformShape *a0, const hkpConvexShape *a1, const hkTransform *a2) {
    a0->m_referenceCount = 1;
    a0->m_userData = 0;
    a0->m_type.m_storage = 13;
    a0->m_radius = a1->m_radius;
    *(int *)a0 = (int)__vt__23hkpConvexTransformShape;
    *(int *)((char *)a0 + 0x14) = (int)__vt__23hkpSingleShapeContainer;
    a0->m_childShape.m_childShape = (hkpShape *)a1;
    if (a1->m_memSizeAndFlags) {
        a1->m_referenceCount++;
    }
    a0->m_transform.m_rotation.m_col0.m_quad.m_a = a2->m_rotation.m_col0.m_quad.m_a;
    a0->m_transform.m_rotation.m_col0.m_quad.m_b = a2->m_rotation.m_col0.m_quad.m_b;
    a0->m_transform.m_rotation.m_col1.m_quad.m_a = a2->m_rotation.m_col1.m_quad.m_a;
    a0->m_transform.m_rotation.m_col1.m_quad.m_b = a2->m_rotation.m_col1.m_quad.m_b;
    a0->m_transform.m_rotation.m_col2.m_quad.m_a = a2->m_rotation.m_col2.m_quad.m_a;
    a0->m_transform.m_rotation.m_col2.m_quad.m_b = a2->m_rotation.m_col2.m_quad.m_b;
    a0->m_transform.m_translation.m_quad.m_a = a2->m_translation.m_quad.m_a;
    a0->m_transform.m_translation.m_quad.m_b = a2->m_translation.m_quad.m_b;
    return a0;
}
#endif

// 0x80370F10, size 0x7C, hkpConvexTransformShape::getAabbImpl
extern "C" void getAabbImpl__23hkpConvexTransformShapeCFRC11hkTransformfR6hkAabb(hkpConvexTransformShape *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkTransform tmp1;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp1, a1, &a0->m_transform);
    ((VObj_0_7_8DB7 *)a0->m_childShape.m_childShape)->f7(&tmp1, a2, a3);
}

#ifdef NON_MATCHING
// 0x80370F8C, size 0x17C, hkpConvexTransformShape::getMaximumProjection. Compiles, but does not match the original code.
extern "C" int getMaximumProjection__23hkpConvexTransformShapeCFRC9hkVector4(hkpConvexTransformShape *a0, const hkVector4 *a1) {
    __vec2x32float__ t1 = ps_merge11(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8));
    hkVector4 tmp3;
    tmp3.m_quad.m_b = a0->m_transform.m_rotation.m_col2.m_quad.m_b * t3 + (ps_merge10(a0->m_transform.m_rotation.m_col2.m_quad.m_a, a0->m_transform.m_rotation.m_col2.m_quad.m_a) * t1 + ps_muls0(a0->m_transform.m_rotation.m_col2.m_quad.m_a, t2));
    tmp3.m_quad.m_a = ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_b, a0->m_transform.m_rotation.m_col1.m_quad.m_b) * t3 + (ps_merge11(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a) * t1 + ps_muls0(ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a), t2));
    float t4 = (float)((VObj_0_3_E548 *)a0->m_childShape.m_childShape)->f3(&tmp3);
    __vec2x32float__ t5 = ps_muls0(tmp3.m_quad.m_a, t4);
    hkVector4 tmp2;
    tmp2.m_quad.m_a = t5;
    tmp2.m_quad.m_b = ps_muls0(tmp3.m_quad.m_b, t4);
    __vec2x32float__ t6 = ps_merge00(t5, t5);
    __vec2x32float__ t7 = ps_merge11(t5, t5);
    __vec2x32float__ t8 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
    hkVector4 tmp1;
    tmp1.m_quad.m_a = a0->m_transform.m_rotation.m_col2.m_quad.m_a * t8 + (a0->m_transform.m_rotation.m_col1.m_quad.m_a * t7 + (a0->m_transform.m_rotation.m_col0.m_quad.m_a * t6 + a0->m_transform.m_translation.m_quad.m_a));
    tmp1.m_quad.m_b = a0->m_transform.m_rotation.m_col2.m_quad.m_b * t8 + (a0->m_transform.m_rotation.m_col1.m_quad.m_b * t7 + (a0->m_transform.m_rotation.m_col0.m_quad.m_b * t6 + a0->m_transform.m_translation.m_quad.m_b));
    return (int)&tmp1;
}
#endif

#ifdef NON_MATCHING
// 0x80371108, size 0x2C8, hkpConvexTransformShape::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__23hkpConvexTransformShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpConvexTransformShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    HK_TIMER_B("TtrcConvTransl");
    int tmp2;
    tmp2 = *(int *)a1;
    int tmp3;
    tmp3 = *(int *)((char *)a1 + 0x10);
    hkVector4 tmp5;
    tmp5.m_quad.m_b = a1->m_from.m_quad.m_b - a0->m_transform.m_translation.m_quad.m_b;
    hkVector4 tmp4;
    tmp4.m_quad.m_b = a1->m_to.m_quad.m_b - a0->m_transform.m_translation.m_quad.m_b;
    float t1 = *(float *)((char *)&tmp5 + 0x8);
    float t2 = *(float *)((char *)&tmp4 + 0x8);
    __vec2x32float__ t3 = ps_merge00(a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    tmp5.m_quad.m_a = a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a;
    tmp4.m_quad.m_a = a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a;
    __vec2x32float__ t4 = ps_merge11(a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    __vec2x32float__ t5 = ps_merge00(t1, t1);
    __vec2x32float__ t6 = ps_merge00(a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    *((__vec2x32float__ *)&tmp2) = ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_b, a0->m_transform.m_rotation.m_col1.m_quad.m_b) * t5 + (ps_merge11(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a) * t4 + ps_muls0(ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a), t3));
    __vec2x32float__ t7 = ps_merge11(a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    __vec2x32float__ t8 = ps_merge00(t2, t2);
    *(__vec2x32float__ *)((char *)&tmp2 + 0x8) = a0->m_transform.m_rotation.m_col2.m_quad.m_b * t5 + (ps_merge10(a0->m_transform.m_rotation.m_col2.m_quad.m_a, a0->m_transform.m_rotation.m_col2.m_quad.m_a) * t4 + ps_muls0(a0->m_transform.m_rotation.m_col2.m_quad.m_a, t3));
    *((__vec2x32float__ *)&tmp3) = ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_b, a0->m_transform.m_rotation.m_col1.m_quad.m_b) * t8 + (ps_merge11(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a) * t7 + ps_muls0(ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a), t6));
    *(__vec2x32float__ *)((char *)&tmp3 + 0x8) = a0->m_transform.m_rotation.m_col2.m_quad.m_b * t8 + (ps_merge10(a0->m_transform.m_rotation.m_col2.m_quad.m_a, a0->m_transform.m_rotation.m_col2.m_quad.m_a) * t7 + ps_muls0(a0->m_transform.m_rotation.m_col2.m_quad.m_a, t6));
    a2->m_shapeKeyIndex++;
    unsigned int t9 = (unsigned int)((VObj_0_8_E2F2 *)a0->m_childShape.m_childShape)->f8((const hkpShapeRayCastInput *)&tmp2, a2) >> 24;
    a2->m_shapeKeyIndex--;
    if ((signed char)t9 != 0) {
        hkVector4 tmp1 = a2->m_normal;
        setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4((hkVector4 *)a2, (const hkRotation *)&a0->m_transform, &tmp1);
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = 0;
    }
    HK_TIMER_B("Et");
    return t9 << 24;
}
#endif

#ifdef NON_MATCHING
// 0x803713D0, size 0x298, hkpConvexTransformShape::castRayWithCollector. Compiles, but does not match the original code.
extern "C" void castRayWithCollector__23hkpConvexTransformShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(hkpConvexTransformShape *a0, const hkpShapeRayCastInput *a1, const hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkVector4 tmp1;
    hkTransform tmp2;
    int tmp3[2];
    int tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    HK_TIMER_B("TtrcCxTransform");
    tmp3[1] = *(int *)((char *)a1 + 0x4);
    tmp3[0] = *(int *)a1;
    tmp4 = *(int *)((char *)a1 + 0x10);
    tmp6.m_quad.m_b = a1->m_from.m_quad.m_b - a0->m_transform.m_translation.m_quad.m_b;
    tmp5.m_quad.m_b = a1->m_to.m_quad.m_b - a0->m_transform.m_translation.m_quad.m_b;
    __vec2x32float__ t1 = ps_merge00(a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    tmp5.m_quad.m_a = a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a;
    tmp6.m_quad.m_a = a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a;
    __vec2x32float__ t2 = ps_merge11(a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)&tmp6 + 0x8), *(float *)((char *)&tmp6 + 0x8));
    __vec2x32float__ t4 = ps_merge00(a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    *(__vec2x32float__ *)tmp3 = ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_b, a0->m_transform.m_rotation.m_col1.m_quad.m_b) * t3 + (ps_merge11(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a) * t2 + ps_muls0(ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a), t1));
    __vec2x32float__ t5 = ps_merge11(a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    *(__vec2x32float__ *)((char *)tmp3 + 0x8) = a0->m_transform.m_rotation.m_col2.m_quad.m_b * t3 + (ps_merge10(a0->m_transform.m_rotation.m_col2.m_quad.m_a, a0->m_transform.m_rotation.m_col2.m_quad.m_a) * t2 + ps_muls0(a0->m_transform.m_rotation.m_col2.m_quad.m_a, t1));
    __vec2x32float__ t6 = ps_merge00(*(float *)((char *)&tmp5 + 0x8), *(float *)((char *)&tmp5 + 0x8));
    *(__vec2x32float__ *)((char *)&tmp4 + 0x8) = a0->m_transform.m_rotation.m_col2.m_quad.m_b * t6 + (ps_merge10(a0->m_transform.m_rotation.m_col2.m_quad.m_a, a0->m_transform.m_rotation.m_col2.m_quad.m_a) * t5 + ps_muls0(a0->m_transform.m_rotation.m_col2.m_quad.m_a, t4));
    *((__vec2x32float__ *)&tmp4) = ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_b, a0->m_transform.m_rotation.m_col1.m_quad.m_b) * t6 + (ps_merge11(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a) * t5 + ps_muls0(ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a), t4));
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a2->m_motion, &a0->m_transform);
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a2;
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *((hkpShape * *)&tmp1) = a0->m_childShape.m_childShape;
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_4_7108 *)a0->m_childShape.m_childShape)->f4((const hkpShapeRayCastInput *)tmp3, (const hkpCdBody *)&tmp1, a3);
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80371668, size 0x158, hkpConvexTransformShape::getSupportingVertexImpl. Compiles, but does not match the original code.
extern "C" int getSupportingVertexImpl__23hkpConvexTransformShapeCFRC9hkVector4R11hkpCdVertex(hkpConvexTransformShape *a0, const hkVector4 *a1, void *a2) {
    __vec2x32float__ t1 = ps_merge11(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8));
    hkVector4 tmp3;
    tmp3.m_quad.m_a = ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_b, a0->m_transform.m_rotation.m_col1.m_quad.m_b) * t3 + (ps_merge11(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a) * t1 + ps_muls0(ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a), t2));
    tmp3.m_quad.m_b = a0->m_transform.m_rotation.m_col2.m_quad.m_b * t3 + (ps_merge10(a0->m_transform.m_rotation.m_col2.m_quad.m_a, a0->m_transform.m_rotation.m_col2.m_quad.m_a) * t1 + ps_muls0(a0->m_transform.m_rotation.m_col2.m_quad.m_a, t2));
    ((VObj_0_12_663C *)a0->m_childShape.m_childShape)->f12();
    hkVector4 tmp2;
    __vec2x32float__ t4 = ps_merge11(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t5 = ps_merge00(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t6 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
    __vec2x32float__ t7 = ps_merge01(a0->m_transform.m_rotation.m_col2.m_quad.m_b * t6 + (a0->m_transform.m_rotation.m_col1.m_quad.m_b * t4 + (a0->m_transform.m_rotation.m_col0.m_quad.m_b * t5 + a0->m_transform.m_translation.m_quad.m_b)), tmp2.m_quad.m_b);
    *(__vec2x32float__ *)a2 = a0->m_transform.m_rotation.m_col2.m_quad.m_a * t6 + (a0->m_transform.m_rotation.m_col1.m_quad.m_a * t4 + (a0->m_transform.m_rotation.m_col0.m_quad.m_a * t5 + a0->m_transform.m_translation.m_quad.m_a));
    hkVector4 tmp1;
    tmp1.m_quad.m_a = a0->m_transform.m_rotation.m_col2.m_quad.m_a * t6 + (a0->m_transform.m_rotation.m_col1.m_quad.m_a * t4 + (a0->m_transform.m_rotation.m_col0.m_quad.m_a * t5 + a0->m_transform.m_translation.m_quad.m_a));
    *(__vec2x32float__ *)((char *)a2 + 0x8) = t7;
    tmp1.m_quad.m_b = t7;
    return (int)&tmp1;
}
#endif

// 0x803717C0, size 0x190, TODO: convertVertexIdsToVerticesImpl__23hkpConvexTransformShapeCFPCUsiP11hkpCdVertex
#ifdef NON_MATCHING
// 0x80371950, size 0xAC, hkpConvexTransformShape::getCentreImpl. Compiles, but does not match the original code.
extern "C" int getCentreImpl__23hkpConvexTransformShapeCFR9hkVector4(hkpConvexTransformShape *a0, hkVector4 *a1) {
    ((VObj_0_15_663C *)a0->m_childShape.m_childShape)->f15();
    __vec2x32float__ t1 = ps_merge11(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8));
    a1->m_quad.m_a = a0->m_transform.m_rotation.m_col2.m_quad.m_a * t3 + (a0->m_transform.m_rotation.m_col1.m_quad.m_a * t1 + (a0->m_transform.m_rotation.m_col0.m_quad.m_a * t2 + a0->m_transform.m_translation.m_quad.m_a));
    a1->m_quad.m_b = a0->m_transform.m_rotation.m_col2.m_quad.m_b * t3 + (a0->m_transform.m_rotation.m_col1.m_quad.m_b * t1 + (a0->m_transform.m_rotation.m_col0.m_quad.m_b * t2 + a0->m_transform.m_translation.m_quad.m_b));
    return (int)&a0->m_transform;
}
#endif

// 0x803719FC, size 0xC0, TODO: getFirstVertex__23hkpConvexTransformShapeCFR9hkVector4
// 0x80371ABC, size 0x14, hkpConvexTransformShape::getNumCollisionSpheresImpl
extern "C" void getNumCollisionSpheresImpl__23hkpConvexTransformShapeCFv(hkpConvexTransformShape *self) {
    ((VObj_0_9_663C *)self->m_childShape.m_childShape)->f9();
}

// 0x80371AD0, size 0x1AC, TODO: getCollisionSpheresImpl__23hkpConvexTransformShapeCFP8hkSphere
// 0x80371C7C, size 0x98, hkpConvexTransformShape::calcStatistics
extern "C" void calcStatistics__23hkpConvexTransformShapeCFP21hkStatisticsCollector(hkpConvexTransformShape *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_7776 *)a1)->f1("CvxTransform", 1, self);
    ((VObj_0_3_29C4 *)a1)->f3("Child", 1, self->m_childShape.m_childShape);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x80371D14, size 0x8, hkpConvexTransformShape::getContainer
extern "C" int getContainer__23hkpConvexTransformShapeCFv(hkpConvexTransformShape *self) {
    return (int)&self->m_childShape;
}

// 0x80371D1C, size 0x94, hkpConvexTransformShape::calcSizeForSpu
extern "C" int calcSizeForSpu__23hkpConvexTransformShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(hkpConvexTransformShape *a0, void *a1, int a2) {
    int t1 = a2 - 96;
    hkpShape *t2 = a0->m_childShape.m_childShape;
    int t3 = ((VObj_0_6_E327 *)t2)->f6(a1, t1);
    if (t3 < 0) {
        return -1;
    }
    if (t3 > t1) {
        return -1;
    }
    void *t4 = ((char *)a0 + 0x60);
    if (t4 == a0->m_childShape.m_childShape) {
        a0->m_childShapeSize = 0;
        return t3 + 96;
    }
    a0->m_childShapeSize = t3;
    return 96;
}

#ifdef NON_MATCHING
// 0x80371DB0, size 0xB4, hkpConvexTransformShape::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__23hkpConvexTransformShapeFv(hkpConvexTransformShape *a0, int a1) {
    if (a0) {
        if (&a0->m_childShape) {
            *(int *)((char *)a0 + 0x14) = (int)__vt__23hkpSingleShapeContainer;
            if (a0->m_childShape.m_childShape->m_memSizeAndFlags) {
                a0->m_childShape.m_childShape->m_referenceCount--;
                if (!a0->m_childShape.m_childShape->m_referenceCount && a0->m_childShape.m_childShape) {
                    ((VObj_0_0_E8EA *)a0->m_childShape.m_childShape)->f0(1);
                }
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0, a0->m_memSizeAndFlags, 39);
        }
    }
    return a0;
}
#endif
