// hkpTransformShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[18]; const unsigned char pool_0000[18] = { 104, 107, 112, 84, 114, 97, 110, 115, 102, 111, 114, 109, 83, 104, 97, 112, 101, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcTransform");
    pool_use_string("Et");
    pool_use_string("TransformShp");
    pool_use_string("ChildShape");
}
// Functions and globals defined in other units, or later in this one
extern "C" float setTransform__17hkpTransformShapeFRC11hkTransform(void *a0, const hkTransform *a1);
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_3_5277 { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(hkVector4 *); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_69D4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkTransform *, hkAabb *, float); };
extern "C" int __vt__17hkpTransformShape[];
extern "C" int __vt__23hkpSingleShapeContainer[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void setMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#ifdef NON_MATCHING
struct VObj_0_4_2944 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkVector4 *, hkVector4 *, hkpRayHitCollector *); };
struct VObj_0_8_90F7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(hkVector4 *, hkpShapeRayCastOutput *); };
extern "C" void setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *, const hkRotation *, const hkVector4 *);
extern "C" void set__12hkQuaternionFRC10hkRotation(hkQuaternion *, const hkRotation *);
#endif

#ifdef NON_MATCHING
// 0x803999F8, size 0x54, hkpTransformShape::setTransform. Compiles, but does not match the original code.
extern "C" float setTransform__17hkpTransformShapeFRC11hkTransform(void *a0, const hkTransform *a1) {
    ((hkAt<0x30, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)&a1->m_rotation.m_col0);
    ((hkAt<0x40, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)&a1->m_rotation.m_col1);
    ((hkAt<0x50, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)&a1->m_rotation.m_col2);
    ((hkAt<0x60, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)&a1->m_translation);
    return set__12hkQuaternionFRC10hkRotation(&((hkAt<0x20, hkQuaternion> *)a0)->m, &((const hkAt<0x30, hkRotation> *)a0)->m);
}
#endif

// 0x80399A4C, size 0x84, hkpTransformShape::constructor
extern "C" void *__ct__17hkpTransformShapeFPC8hkpShapeRC11hkTransform(void *a0, const hkpShape *a1, const hkTransform *a2) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = 28;
    *(int *)a0 = (int)__vt__17hkpTransformShape;
    *(int *)((char *)a0 + 0x10) = (int)__vt__23hkpSingleShapeContainer;
    *(const hkpShape **)((char *)a0 + 0x14) = a1;
    if (*(unsigned short *)((char *)a1 + 0x4)) {
        *(unsigned short *)((char *)a1 + 0x6) = *(short *)((char *)a1 + 0x6) + 1;
    }
    setTransform__17hkpTransformShapeFRC11hkTransform(a0, a2);
    return a0;
}

// 0x80399AD0, size 0x7C, hkpTransformShape::getAabbImpl
extern "C" void getAabbImpl__17hkpTransformShapeCFRC11hkTransformfR6hkAabb(void *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkTransform tmp1;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp1, a1, (const hkTransform *)((char *)a0 + 0x30));
    ((VObj_0_7_69D4 *)*(void **)((char *)a0 + 0x14))->f7(&tmp1, a3, a2);
}

// 0x80399B4C, size 0x17C, hkpTransformShape::getMaximumProjection
struct GMP__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual float f(const hkVector4 &) const; };
float hkpTransformShape::getMaximumProjection(const hkVector4 &direction) const {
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
// 0x80399CC8, size 0x2C8, hkpTransformShape::castRayImpl. Compiles, but does not match the original code.
extern "C" void castRayImpl__17hkpTransformShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(void *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    hkVector4 tmp4;
    hkVector4 tmp5;
    HK_TIMER_B("TtrcTransform");
    hkVector4 tmp2 = a1->m_from;
    hkVector4 tmp3 = a1->m_to;
    tmp5.m_quad.m_b = a1->m_from.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    tmp4.m_quad.m_b = a1->m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    tmp5.m_quad.m_a = a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    tmp4.m_quad.m_a = a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    tmp2._setRotatedInverseDir(*(const hkRotation *)((char *)a0 + 0x30), tmp5);
    tmp3._setRotatedInverseDir(*(const hkRotation *)((char *)a0 + 0x30), tmp4);
    a2->m_shapeKeyIndex++;
    signed char t1 = (signed char)((unsigned int)((VObj_0_8_90F7 *)*(void **)((char *)a0 + 0x14))->f8(&tmp2, a2) >> 24);
    a2->m_shapeKeyIndex--;
    if (t1 != 0) {
        hkVector4 tmp1 = a2->m_normal;
        setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4((hkVector4 *)a2, (const hkRotation *)((char *)a0 + 0x30), &tmp1);
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = 0;
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80399F90, size 0x294, hkpTransformShape::castRayWithCollector. Compiles, but does not match the original code.
extern "C" void castRayWithCollector__17hkpTransformShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(void *a0, const hkpShapeRayCastInput *a1, const hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkTransform tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtrcTransform");
    hkVector4 tmp3 = a1->m_from;
    hkVector4 tmp4 = a1->m_to;
    tmp6.m_quad.m_b = a1->m_from.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    tmp5.m_quad.m_b = a1->m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    tmp5.m_quad.m_a = a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    tmp6.m_quad.m_a = a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    __vec2x32float__ t1 = ps_merge00(a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    tmp3._setRotatedInverseDir(((const hkAt<0x30, hkRotation> *)a0)->m, tmp6);
    __vec2x32float__ t2 = ps_merge11(a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x58) * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8) + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50)) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), t1));
    tmp4.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x38), *(__vec2x32float__ *)((char *)a0 + 0x48)) * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8) + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)) * t2 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)), t1));
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a2->m_motion, &((const hkAt<0x30, hkTransform> *)a0)->m);
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a2;
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *((void * *)&tmp1) = *(void **)((char *)a0 + 0x14);
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_4_2944 *)*(void **)((char *)a0 + 0x14))->f4(&tmp3, &tmp1, a3);
    HK_TIMER_B("Et");
}
#endif

// 0x8039A224, size 0x98, hkpTransformShape::calcStatistics
extern "C" void calcStatistics__17hkpTransformShapeCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("TransformShp", 1, self);
    ((VObj_0_3_B4DB *)a1)->f3("ChildShape", 1, *(int *)((char *)self + 0x14));
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x8039A2BC, size 0x8, hkpTransformShape::getContainer
extern "C" int getContainer__17hkpTransformShapeCFv(void *self) {
    return (int)((char *)self + 0x10);
}

// 0x8039A2C4, size 0xB4, hkpTransformShape::destructor
struct SSC__ { void *vt; hkpShape *m_childShape; };
static inline void SSC_dt__(SSC__ *s) {
    if (s) {
        s->vt = (void *)__vt__23hkpSingleShapeContainer;
        hkRemoveReference(s->m_childShape);
    }
}
extern "C" void *__dt__17hkpTransformShapeFv(void *a0, int a1) {
    if (a0) {
        SSC_dt__((SSC__ *)((char *)a0 + 0x10));
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0, *(unsigned short *)((char *)a0 + 0x4), 39);
        }
    }
    return a0;
}
