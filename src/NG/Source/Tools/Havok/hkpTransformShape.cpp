// hkpTransformShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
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
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_69D4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkTransform *, hkAabb *, float); };
extern "C" int __vt__17hkpTransformShape[];
extern "C" int __vt__23hkpSingleShapeContainer[];
extern "C" void setMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_3_5277 { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(hkVector4 *); };
struct VObj_0_4_D807 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *, hkVector4 *, hkpRayHitCollector *); };
struct VObj_0_8_D39E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(int *, hkpShapeRayCastOutput *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *, const hkRotation *, const hkVector4 *);
extern "C" float set__12hkQuaternionFRC10hkRotation(hkQuaternion *, const hkRotation *);
#endif

#ifdef NON_MATCHING
// 0x803999F8, size 0x54, hkpTransformShape::setTransform. Compiles, but does not match the original code.
extern "C" float setTransform__17hkpTransformShapeFRC11hkTransform(void *a0, const hkTransform *a1) {
    *(__vec2x32float__ *)((char *)a0 + 0x30) = a1->m_rotation.m_col0.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x38) = a1->m_rotation.m_col0.m_quad.m_b;
    *(__vec2x32float__ *)((char *)a0 + 0x40) = a1->m_rotation.m_col1.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x48) = a1->m_rotation.m_col1.m_quad.m_b;
    *(__vec2x32float__ *)((char *)a0 + 0x50) = a1->m_rotation.m_col2.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x58) = a1->m_rotation.m_col2.m_quad.m_b;
    *(__vec2x32float__ *)((char *)a0 + 0x60) = a1->m_translation.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x68) = a1->m_translation.m_quad.m_b;
    return set__12hkQuaternionFRC10hkRotation((hkQuaternion *)((char *)a0 + 0x20), (const hkRotation *)((char *)a0 + 0x30));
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

#ifdef NON_MATCHING
// 0x80399B4C, size 0x17C, hkpTransformShape::getMaximumProjection. Compiles, but does not match the original code.
extern "C" int getMaximumProjection__17hkpTransformShapeCFRC9hkVector4(void *a0, const hkVector4 *a1) {
    __vec2x32float__ t1 = ps_merge11(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a1->m_quad.m_a, a1->m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a1 + 0x8), *(float *)((char *)a1 + 0x8));
    hkVector4 tmp3;
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x58) * t3 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50)) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), t2));
    tmp3.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x38), *(__vec2x32float__ *)((char *)a0 + 0x48)) * t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)) * t1 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)), t2));
    float t4 = (float)((VObj_0_3_5277 *)*(void **)((char *)a0 + 0x14))->f3(&tmp3);
    __vec2x32float__ t5 = ps_muls0(tmp3.m_quad.m_a, t4);
    hkVector4 tmp2;
    tmp2.m_quad.m_a = t5;
    tmp2.m_quad.m_b = ps_muls0(tmp3.m_quad.m_b, t4);
    __vec2x32float__ t6 = ps_merge00(t5, t5);
    __vec2x32float__ t7 = ps_merge11(t5, t5);
    __vec2x32float__ t8 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
    hkVector4 tmp1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x50) * t8 + (*(__vec2x32float__ *)((char *)a0 + 0x40) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t6 + *(__vec2x32float__ *)((char *)a0 + 0x60)));
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x58) * t8 + (*(__vec2x32float__ *)((char *)a0 + 0x48) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t6 + *(__vec2x32float__ *)((char *)a0 + 0x68)));
    return (int)&tmp1;
}
#endif

#ifdef NON_MATCHING
// 0x80399CC8, size 0x2C8, hkpTransformShape::castRayImpl. Compiles, but does not match the original code.
extern "C" void castRayImpl__17hkpTransformShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(void *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    hkVector4 tmp5;
    hkVector4 tmp4;
    int tmp3;
    int tmp2;
    HK_TIMER_B("TtrcTransform");
    tmp2 = *(int *)a1;
    tmp3 = *(int *)((char *)a1 + 0x10);
    tmp5.m_quad.m_b = a1->m_from.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    tmp4.m_quad.m_b = a1->m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    float t1 = *(float *)((char *)&tmp5 + 0x8);
    float t2 = *(float *)((char *)&tmp4 + 0x8);
    __vec2x32float__ t3 = ps_merge00(a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    tmp5.m_quad.m_a = a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    tmp4.m_quad.m_a = a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    __vec2x32float__ t4 = ps_merge11(a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    __vec2x32float__ t5 = ps_merge00(t1, t1);
    __vec2x32float__ t6 = ps_merge00(a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    *((__vec2x32float__ *)&tmp2) = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x38), *(__vec2x32float__ *)((char *)a0 + 0x48)) * t5 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)) * t4 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)), t3));
    __vec2x32float__ t7 = ps_merge11(a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    __vec2x32float__ t8 = ps_merge00(t2, t2);
    *(__vec2x32float__ *)((char *)&tmp2 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x58) * t5 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50)) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), t3));
    *((__vec2x32float__ *)&tmp3) = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x38), *(__vec2x32float__ *)((char *)a0 + 0x48)) * t8 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)) * t7 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)), t6));
    *(__vec2x32float__ *)((char *)&tmp3 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x58) * t8 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50)) * t7 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), t6));
    a2->m_shapeKeyIndex++;
    signed char t9 = (signed char)((unsigned int)((VObj_0_8_D39E *)*(void **)((char *)a0 + 0x14))->f8(&tmp2, a2) >> 24);
    a2->m_shapeKeyIndex--;
    if (t9 != 0) {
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
    hkVector4 tmp1;
    hkTransform tmp2;
    int tmp3[2];
    int tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    HK_TIMER_B("TtrcTransform");
    tmp3[1] = *(int *)((char *)a1 + 0x4);
    tmp3[0] = *(int *)a1;
    tmp4 = *(int *)((char *)a1 + 0x10);
    tmp6.m_quad.m_b = a1->m_from.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    tmp5.m_quad.m_b = a1->m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    __vec2x32float__ t1 = ps_merge00(a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    tmp5.m_quad.m_a = a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    tmp6.m_quad.m_a = a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    __vec2x32float__ t2 = ps_merge11(a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)&tmp6 + 0x8), *(float *)((char *)&tmp6 + 0x8));
    __vec2x32float__ t4 = ps_merge00(a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    *(__vec2x32float__ *)tmp3 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x38), *(__vec2x32float__ *)((char *)a0 + 0x48)) * t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)) * t2 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)), t1));
    __vec2x32float__ t5 = ps_merge11(a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60));
    *(__vec2x32float__ *)((char *)tmp3 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x58) * t3 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50)) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), t1));
    __vec2x32float__ t6 = ps_merge00(*(float *)((char *)&tmp5 + 0x8), *(float *)((char *)&tmp5 + 0x8));
    *(__vec2x32float__ *)((char *)&tmp4 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x58) * t6 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50)) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), t4));
    *((__vec2x32float__ *)&tmp4) = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x38), *(__vec2x32float__ *)((char *)a0 + 0x48)) * t6 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)) * t5 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x40)), t4));
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a2->m_motion, (const hkTransform *)((char *)a0 + 0x30));
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a2;
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *((void * *)&tmp1) = *(void **)((char *)a0 + 0x14);
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_4_D807 *)*(void **)((char *)a0 + 0x14))->f4(tmp3, &tmp1, a3);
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

#ifdef NON_MATCHING
// 0x8039A2C4, size 0xB4, hkpTransformShape::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__17hkpTransformShapeFv(void *self, int a1) {
    if (self) {
        if (((char *)self + 0x10)) {
            void *t1 = *(void **)((char *)self + 0x14);
            *(int *)((char *)self + 0x10) = (int)__vt__23hkpSingleShapeContainer;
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
