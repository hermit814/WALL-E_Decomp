// hkpConvexShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.0f;
}
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_0_AD51 { virtual void f0(const hkpCdBody *, const hkpShapeRayCastCollectorOutput *); };
struct VObj_0_12_0838 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(const hkVector4 *, void *); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
extern "C" int hkTransformIdentity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x80370BD4, size 0x80, hkpConvexShape::getMaximumProjection. Compiles, but does not match the original code.
extern "C" float getMaximumProjection__14hkpConvexShapeCFRC9hkVector4(hkpConvexShape *a0, const hkVector4 *a1) {
    hkVector4 tmp1;
    ((VObj_0_12_0838 *)a0)->f12(a1, &tmp1);
    return a0->m_radius + ps_float(ps_sum0(tmp1.m_quad.m_b * a1->m_quad.m_b + tmp1.m_quad.m_a * a1->m_quad.m_a, tmp1.m_quad.m_a * a1->m_quad.m_a, tmp1.m_quad.m_a * a1->m_quad.m_a));
}
#endif

#ifdef NON_MATCHING
// 0x80370C54, size 0x10C, hkpConvexShape::castRayWithCollector. Compiles, but does not match the original code.
extern "C" void castRayWithCollector__14hkpConvexShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(hkpConvexShape *a0, const hkpShapeRayCastInput *a1, const hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkVector4 tmp1;
    if ((signed char)((unsigned int)((VObj_0_8_E2F2 *)a0)->f8(a1, (hkpShapeRayCastOutput *)&tmp1) >> 24) != 0) {
        __vec2x32float__ t1 = ps_merge11(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
        __vec2x32float__ t2 = ps_merge00(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
        __vec2x32float__ t3 = ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8));
        __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)a2->m_motion + 0x28) * t3 + (*(__vec2x32float__ *)((char *)a2->m_motion + 0x18) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a2->m_motion + 0x8), t2));
        tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a2->m_motion + 0x20) * t3 + (*(__vec2x32float__ *)((char *)a2->m_motion + 0x10) * t1 + ps_muls0(*(__vec2x32float__ *)a2->m_motion, t2));
        tmp1.m_quad.m_b = t4;
        ((VObj_0_0_AD51 *)a3)->f0(a2, (const hkpShapeRayCastCollectorOutput *)&tmp1);
    }
}
#endif

// 0x80370D60, size 0x8, hkpConvexShape::weldContactPointImpl
extern "C" int weldContactPointImpl__14hkpConvexShapeCFPUsRUcR9hkVector4PC11hkTransformPC14hkpConvexShapePC11hkTransformR9hkVector4(hkpConvexShape *self, unsigned short *a1, unsigned char *a2, hkVector4 *a3, const hkTransform *a4, const hkpConvexShape *a5, const hkTransform *a6, hkVector4 *a7) {
    return 2;
}

#ifdef NON_MATCHING
// 0x80370D68, size 0x94, hkpConvexShape::getCentreImpl. Compiles, but does not match the original code.
extern "C" void getCentreImpl__14hkpConvexShapeCFR9hkVector4(hkpConvexShape *a0, hkVector4 *a1) {
    hkVector4 tmp1[2];
    ((VObj_0_7_8DB7 *)a0)->f7((const hkTransform *)hkTransformIdentity, 0.0f, (hkAabb *)tmp1);
    a1->m_quad.m_a = *(__vec2x32float__ *)((char *)tmp1 + 0x10) + tmp1->m_quad.m_a;
    a1->m_quad.m_b = *(__vec2x32float__ *)((char *)tmp1 + 0x18) + tmp1->m_quad.m_b;
    a1->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)tmp1 + 0x10) + tmp1->m_quad.m_a, 0.5f);
    a1->m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)tmp1 + 0x18) + tmp1->m_quad.m_b, 0.5f);
}
#endif
