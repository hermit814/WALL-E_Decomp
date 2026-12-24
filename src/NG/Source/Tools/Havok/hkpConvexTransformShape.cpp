// hkpConvexTransformShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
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
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_1_7776 { virtual void f0(); virtual void f1(char *, int, hkpConvexTransformShape *); };
struct VObj_0_3_E548 { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(const hkVector4 *); };
struct VObj_0_3_29C4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpShape *); };
struct VObj_0_6_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" int __vt__23hkpConvexTransformShape[];
extern "C" int __vt__23hkpSingleShapeContainer[];
extern "C" void setMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
struct VObj_0_12_F230 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(hkVector4 *, hkVector4 *); };
struct VObj_0_4_7108 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(const hkpShapeRayCastInput *, const hkpCdBody *, hkpRayHitCollector *); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
extern "C" void setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *, const hkRotation *, const hkVector4 *);
#endif

// 0x80370E70, size 0xA0, hkpConvexTransformShape::constructor
hkpConvexTransformShape::hkpConvexTransformShape(const hkpConvexShape *childShape, const hkTransform &transform) : hkpConvexShape(HK_SHAPE_CONVEX_TRANSFORM, childShape->m_radius), m_childShape(childShape) {
    m_transform = transform;
}

// 0x80370F10, size 0x7C, hkpConvexTransformShape::getAabbImpl
extern "C" void getAabbImpl__23hkpConvexTransformShapeCFRC11hkTransformfR6hkAabb(hkpConvexTransformShape *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkTransform tmp1;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp1, a1, &a0->m_transform);
    ((VObj_0_7_8DB7 *)a0->m_childShape.m_childShape)->f7(&tmp1, a2, a3);
}

// 0x80370F8C, size 0x17C, hkpConvexTransformShape::getMaximumProjection
struct GMP__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual float f(const hkVector4 &) const; };
float hkpConvexTransformShape::getMaximumProjection(const hkVector4 &direction) const {
    hkVector4 vertexA;
    vertexA._setRotatedInverseDir(m_transform.getRotation(), direction);
    float d = ((const GMP__ *)m_childShape.m_childShape)->f(vertexA);
    hkVector4 p;
    p.setMul4(d, vertexA);
    hkVector4 pWs;
    pWs._setTransformedPos(m_transform, p);
    return pWs.dot3(direction);
}

#ifdef NON_MATCHING
// 0x80371108, size 0x2C8, hkpConvexTransformShape::castRayImpl. Compiles, but does not match the original code.
extern "C" void castRayImpl__23hkpConvexTransformShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpConvexTransformShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    hkVector4 tmp4;
    hkVector4 tmp5;
    HK_TIMER_B("TtrcConvTransl");
    hkVector4 tmp2 = a1->m_from;
    hkVector4 tmp3 = a1->m_to;
    tmp5.m_quad.m_b = a1->m_from.m_quad.m_b - a0->m_transform.m_translation.m_quad.m_b;
    tmp4.m_quad.m_b = a1->m_to.m_quad.m_b - a0->m_transform.m_translation.m_quad.m_b;
    tmp5.m_quad.m_a = a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a;
    tmp4.m_quad.m_a = a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a;
    tmp2._setRotatedInverseDir(a0->m_transform.m_rotation, tmp5);
    tmp3._setRotatedInverseDir(a0->m_transform.m_rotation, tmp4);
    a2->m_shapeKeyIndex++;
    signed char t1 = (signed char)((unsigned int)((VObj_0_8_E2F2 *)a0->m_childShape.m_childShape)->f8((const hkpShapeRayCastInput *)&tmp2, a2) >> 24);
    a2->m_shapeKeyIndex--;
    if (t1 != 0) {
        hkVector4 tmp1 = a2->m_normal;
        setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4((hkVector4 *)a2, (const hkRotation *)&a0->m_transform, &tmp1);
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = 0;
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x803713D0, size 0x298, hkpConvexTransformShape::castRayWithCollector. Compiles, but does not match the original code.
extern "C" void castRayWithCollector__23hkpConvexTransformShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(hkpConvexTransformShape *a0, const hkpShapeRayCastInput *a1, const hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkTransform tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtrcCxTransform");
    hkVector4 tmp3 = a1->m_from;
    hkVector4 tmp4 = a1->m_to;
    tmp6.m_quad.m_b = a1->m_from.m_quad.m_b - a0->m_transform.m_translation.m_quad.m_b;
    tmp5.m_quad.m_b = a1->m_to.m_quad.m_b - a0->m_transform.m_translation.m_quad.m_b;
    tmp5.m_quad.m_a = a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a;
    tmp6.m_quad.m_a = a1->m_from.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a;
    __vec2x32float__ t1 = ps_merge00(a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    tmp3._setRotatedInverseDir(a0->m_transform.m_rotation, tmp6);
    __vec2x32float__ t2 = ps_merge11(a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a, a1->m_to.m_quad.m_a - a0->m_transform.m_translation.m_quad.m_a);
    tmp4.m_quad.m_b = a0->m_transform.m_rotation.m_col2.m_quad.m_b * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8) + (ps_merge10(a0->m_transform.m_rotation.m_col2.m_quad.m_a, a0->m_transform.m_rotation.m_col2.m_quad.m_a) * t2 + ps_muls0(a0->m_transform.m_rotation.m_col2.m_quad.m_a, t1));
    tmp4.m_quad.m_a = ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_b, a0->m_transform.m_rotation.m_col1.m_quad.m_b) * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8) + (ps_merge11(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a) * t2 + ps_muls0(ps_merge00(a0->m_transform.m_rotation.m_col0.m_quad.m_a, a0->m_transform.m_rotation.m_col1.m_quad.m_a), t1));
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a2->m_motion, &a0->m_transform);
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a2;
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *((hkpShape * *)&tmp1) = a0->m_childShape.m_childShape;
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_4_7108 *)a0->m_childShape.m_childShape)->f4((const hkpShapeRayCastInput *)&tmp3, (const hkpCdBody *)&tmp1, a3);
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80371668, size 0x158, hkpConvexTransformShape::getSupportingVertexImpl. Compiles, but does not match the original code.
extern "C" void getSupportingVertexImpl__23hkpConvexTransformShapeCFRC9hkVector4R11hkpCdVertex(hkpConvexTransformShape *a0, const hkVector4 *a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    tmp3._setRotatedInverseDir(a0->m_transform.m_rotation, *a1);
    ((VObj_0_12_F230 *)a0->m_childShape.m_childShape)->f12(&tmp3, &tmp2);
    __vec2x32float__ t1 = ps_merge11(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t3 = a0->m_transform.m_rotation.m_col2.m_quad.m_a * (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8) + (a0->m_transform.m_rotation.m_col1.m_quad.m_a * t1 + (a0->m_transform.m_rotation.m_col0.m_quad.m_a * t2 + a0->m_transform.m_translation.m_quad.m_a));
    __vec2x32float__ t4 = ps_merge01(a0->m_transform.m_rotation.m_col2.m_quad.m_b * (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8) + (a0->m_transform.m_rotation.m_col1.m_quad.m_b * t1 + (a0->m_transform.m_rotation.m_col0.m_quad.m_b * t2 + a0->m_transform.m_translation.m_quad.m_b)), tmp2.m_quad.m_b);
    *(__vec2x32float__ *)a2 = t3;
    tmp1.m_quad.m_a = t3;
    *(__vec2x32float__ *)((char *)a2 + 0x8) = t4;
    tmp1.m_quad.m_b = t4;
}
#endif

// 0x803717C0, size 0x190, TODO: convertVertexIdsToVerticesImpl__23hkpConvexTransformShapeCFPCUsiP11hkpCdVertex
// 0x80371950, size 0xAC, hkpConvexTransformShape::getCentreImpl
struct GCE__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(hkVector4 &) const; };
void hkpConvexTransformShape::getCentreImpl(hkVector4 &centreOut) const {
    ((const GCE__ *)m_childShape.m_childShape)->f(centreOut);
    centreOut._setTransformedPos(m_transform, centreOut);
}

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

// 0x80371DB0, size 0xB4, hkpConvexTransformShape::destructor: defined inline in the class, emitted by instances_hkpConvexTransformShape below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpConvexTransformShape(void *p) {
    ((hkpConvexTransformShape *)p)->hkpConvexTransformShape::~hkpConvexTransformShape();
}
#pragma dont_inline reset
