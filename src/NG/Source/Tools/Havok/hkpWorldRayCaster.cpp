// hkpWorldRayCaster.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[18]; const unsigned char pool_0000[18] = { 104, 107, 112, 87, 111, 114, 108, 100, 82, 97, 121, 67, 97, 115, 116, 101, 114, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtRayCast");
    pool_use_string("Et");
    pool_use_string("TtRayCstCached");
    pool_use_string("TtRayCastGroup");
    pool_use_string("TtRayCastFSP");
}
// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_1_8863 { virtual void f0(); virtual int f1(hkpWorldRayCastInput *, int); };
struct VObj_0_21_9AF6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(hkVector4 *, hkpWorldRayCaster *, int); };
struct VObj_0_21_041A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(hkVector4 *, hkpWorldRayCaster *, int, const char *); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
#endif

#ifdef NON_MATCHING
// 0x8039CC34, size 0x1F0, hkpWorldRayCaster::addBroadPhaseHandle. Compiles, but does not match the original code.
extern "C" float addBroadPhaseHandle__17hkpWorldRayCasterFPC19hkpBroadPhaseHandlei(hkpWorldRayCaster *a0, const hkpBroadPhaseHandle *a1, int a2) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    signed char t1 = ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset;
    hkpRayHitCollector *t2 = a0->m_collectorBase;
    int t3 = a0->m_collectorStriding * a2;
    int t4 = *(int *)((char *)a1 + t1);
    if (t4) {
        if ((signed char)((unsigned int)((VObj_0_1_8863 *)a0->m_filter)->f1(&a0->m_input[a2], (int)((char *)a1 + t1)) >> 24) != 0) {
            __vec2x32float__ t5 = a0->m_input->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x30);
            __vec2x32float__ t6 = ps_merge00(t5, t5);
            tmp2.m_quad.m_b = a0->m_input->m_from.m_quad.m_b - *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x38);
            float t7 = *(float *)((char *)&tmp2 + 0x8);
            __vec2x32float__ t8 = ps_merge11(t5, t5);
            tmp2.m_quad.m_a = t5;
            __vec2x32float__ t9 = ps_merge00(t7, t7);
            __vec2x32float__ t10 = *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x28) * t9 + (ps_merge10(*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x20), *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x20)) * t8 + ps_muls0(*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x20), t6));
            a0->m_shapeInput.m_from.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x8), *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x18)) * t9 + (ps_merge11(*(__vec2x32float__ *)*(void **)((char *)a1 + t1 + 0x8), *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x10)) * t8 + ps_muls0(ps_merge00(*(__vec2x32float__ *)*(void **)((char *)a1 + t1 + 0x8), *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x10)), t6));
            a0->m_shapeInput.m_from.m_quad.m_b = t10;
            __vec2x32float__ t11 = a0->m_input[a2].m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x30);
            __vec2x32float__ t12 = ps_merge00(t11, t11);
            tmp1.m_quad.m_b = a0->m_input[a2].m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x38);
            float t13 = *(float *)((char *)&tmp1 + 0x8);
            __vec2x32float__ t14 = ps_merge11(t11, t11);
            tmp1.m_quad.m_a = t11;
            __vec2x32float__ t15 = ps_merge00(t13, t13);
            __vec2x32float__ t16 = *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x28) * t15 + (ps_merge10(*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x20), *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x20)) * t14 + ps_muls0(*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x20), t12));
            a0->m_shapeInput.m_to.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x8), *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x18)) * t15 + (ps_merge11(*(__vec2x32float__ *)*(void **)((char *)a1 + t1 + 0x8), *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x10)) * t14 + ps_muls0(ps_merge00(*(__vec2x32float__ *)*(void **)((char *)a1 + t1 + 0x8), *(__vec2x32float__ *)((char *)*(void **)((char *)a1 + t1 + 0x8) + 0x10)), t12));
            a0->m_shapeInput.m_to.m_quad.m_b = t16;
            a0->m_shapeInput.m_filterInfo = a0->m_input[a2].m_filterInfo;
            ((VObj_0_4_663C *)t4)->f4();
        }
    }
    return *(float *)((char *)t2 + t3 + 0x4);
}
#endif

#ifdef NON_MATCHING
// 0x8039CE24, size 0x188, hkpWorldRayCaster::castRay. Compiles, but does not match the original code.
extern "C" void castRay__17hkpWorldRayCasterFRC13hkpBroadPhaseRC20hkpWorldRayCastInputPC18hkpCollisionFilterPCcR18hkpRayHitCollector(hkpWorldRayCaster *a0, const hkpBroadPhase *a1, const hkpWorldRayCastInput *a2, const hkpCollisionFilter *a3, const char *a4, hkpRayHitCollector *a5) {
    hkVector4 tmp1;
    HK_TIMER_B("TtRayCstCached");
    a0->m_input = (hkpWorldRayCastInput *)a2;
    const hkpCollisionFilter *v2 = a3;
    a0->m_collectorBase = a5;
    a0->m_collectorStriding = 0;
    if (a3) {
        v2 = (const hkpCollisionFilter *)((char *)a3 + 0x14);
    }
    a0->m_filter = (hkpRayCollidableFilter *)v2;
    if (a2->m_enableShapeCollectionFilter.m_bool != 0) {
        if (a3) {
            a3 = (const hkpCollisionFilter *)((char *)a3 + 0x10);
        }
        a0->m_shapeInput.m_rayShapeCollectionFilter = (hkpRayShapeCollectionFilter *)a3;
    } else {
        a0->m_shapeInput.m_rayShapeCollectionFilter = 0;
    }
    tmp1.m_quad.m_a = a2->m_from.m_quad.m_a;
    tmp1.m_quad.m_b = a2->m_from.m_quad.m_b;
    ((VObj_0_21_041A *)a1)->f21(&tmp1, a0, 0, a4);
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8039CFAC, size 0x1A0, hkpWorldRayCaster::castRaysFromSinglePoint. Compiles, but does not match the original code.
extern "C" void castRaysFromSinglePoint__17hkpWorldRayCasterFRC13hkpBroadPhasePC20hkpWorldRayCastInputiPC18hkpCollisionFilterPCcP18hkpRayHitCollectori(hkpWorldRayCaster *a0, const hkpBroadPhase *a1, const hkpWorldRayCastInput *a2, int a3, const hkpCollisionFilter *a4, const char *a5, hkpRayHitCollector *a6, int a7) {
    hkVector4 tmp1;
    HK_TIMER_B("TtRayCastFSP");
    a0->m_input = (hkpWorldRayCastInput *)a2;
    const hkpCollisionFilter *v2 = a4;
    if (a4) {
        v2 = (const hkpCollisionFilter *)((char *)a4 + 0x14);
    }
    a0->m_filter = (hkpRayCollidableFilter *)v2;
    a0->m_collectorBase = a6;
    a0->m_collectorStriding = a7;
    if (a2->m_enableShapeCollectionFilter.m_bool != 0) {
        if (a4) {
            a4 = (const hkpCollisionFilter *)((char *)a4 + 0x10);
        }
        a0->m_shapeInput.m_rayShapeCollectionFilter = (hkpRayShapeCollectionFilter *)a4;
    } else {
        a0->m_shapeInput.m_rayShapeCollectionFilter = 0;
    }
    tmp1.m_quad.m_a = a2->m_from.m_quad.m_a;
    tmp1.m_quad.m_b = a2->m_from.m_quad.m_b;
    ((VObj_0_21_9AF6 *)a1)->f21(&tmp1, a0, 0);
    HK_TIMER_B("Et");
}
#endif

// 0x8039D14C, size 0x40, hkpWorldRayCaster::destructor
extern "C" void *__dt__17hkpWorldRayCasterFv(hkpWorldRayCaster *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
