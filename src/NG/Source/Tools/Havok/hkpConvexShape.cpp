// hkpConvexShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpConvexShape_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.0f;
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_12_0838 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(const hkVector4 *, void *); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
extern "C" int hkTransformIdentity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#ifdef NON_MATCHING
struct VObj_0_0_AD51 { virtual void f0(const hkpCdBody *, const hkpShapeRayCastCollectorOutput *); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
#endif

// 0x80370BD4, size 0x80, hkpConvexShape::getMaximumProjection
extern "C" float getMaximumProjection__14hkpConvexShapeCFRC9hkVector4(hkpConvexShape *a0, const hkVector4 *a1) {
    hkVector4 v;
    ((VObj_0_12_0838 *)a0)->f12(a1, &v);
    return a0->m_radius + v.dot3(*a1);
}

#ifdef NON_MATCHING
// 0x80370C54, size 0x10C, hkpConvexShape::castRayWithCollector. Compiles, but does not match the original code.
extern "C" void castRayWithCollector__14hkpConvexShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(hkpConvexShape *a0, const hkpShapeRayCastInput *a1, const hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkVector4 tmp1;
    if ((signed char)((unsigned int)((VObj_0_8_E2F2 *)a0)->f8(a1, (hkpShapeRayCastOutput *)&tmp1) >> 24) != 0) {
        tmp1._setMul3(*(const hkMatrix3 *)a2->m_motion, tmp1);
        ((VObj_0_0_AD51 *)a3)->f0(a2, (const hkpShapeRayCastCollectorOutput *)&tmp1);
    }
}
#endif

// 0x80370D60, size 0x8, hkpConvexShape::weldContactPointImpl
extern "C" int weldContactPointImpl__14hkpConvexShapeCFPUsRUcR9hkVector4PC11hkTransformPC14hkpConvexShapePC11hkTransformR9hkVector4(hkpConvexShape *self, unsigned short *a1, unsigned char *a2, hkVector4 *a3, const hkTransform *a4, const hkpConvexShape *a5, const hkTransform *a6, hkVector4 *a7) {
    return 2;
}

// 0x80370D68, size 0x94, hkpConvexShape::getCentreImpl
extern "C" void getCentreImpl__14hkpConvexShapeCFR9hkVector4(hkpConvexShape *a0, hkVector4 *a1) {
    hkVector4 tmp1[2];
    ((VObj_0_7_8DB7 *)a0)->f7((const hkTransform *)hkTransformIdentity, 0.0f, (hkAabb *)tmp1);
    a1->setAdd4(((const hkAt<0x10, hkVector4> *)tmp1)->m, tmp1[0]);
    a1->mul4(0.5f);
}
