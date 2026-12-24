// hkpWorldLinearCaster.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpWorldLinearCaster_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0010[21]; const unsigned char pool_0010[21] = { 104, 107, 112, 87, 111, 114, 108, 100, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 101, 114, 0 };
extern const unsigned char pool_0028[27]; const unsigned char pool_0028[27] __attribute__((aligned(4))) = { 104, 107, 112, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 67, 97, 115, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_1_0600 { virtual void f0(); virtual int f1(int, int); };
struct VObj_0_25_A320 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(hkVector4 *, void *); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x8039C8C4, size 0xE4, hkpWorldLinearCaster::addBroadPhaseHandle. Compiles, but does not match the original code.
extern "C" float addBroadPhaseHandle__20hkpWorldLinearCasterFPC19hkpBroadPhaseHandlei(void *a0, const hkpBroadPhaseHandle *a1, int a2) {
    int t1 = *(int *)((char *)a1 + ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset);
    if (!t1 || (unsigned int)*(int *)((char *)a0 + 0x14) == (unsigned int)((char *)a1 + ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset)) {
        return *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x4);
    }
    void *t2 = *(void **)((char *)a0 + 0x8);
    int t3 = ((VObj_0_1_0600 *)t2)->f1(*(int *)((char *)a0 + 0x14), (int)((char *)a1 + ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset));
    if ((signed char)((unsigned int)t3 >> 24) != 0) {
        (*(void (**)(int, int, void *, int, int))((char *)(*(int *)((char *)a0 + 0x20) + *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x20) + (*(int *)((char *)a0 + 0x18) << 5) + *(int *)((char *)t1 + 0xc)) + 0x1a0) * 20) + 0x9ac))(*(int *)((char *)a0 + 0x14), (int)((char *)a1 + ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset), (void *)((char *)a0 + 0x20), *(int *)((char *)a0 + 0xc), *(int *)((char *)a0 + 0x10));
    }
    return *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x4);
}
#endif

#ifdef NON_MATCHING
// 0x8039C9A8, size 0x24C, hkpWorldLinearCaster::linearCast. Compiles, but does not match the original code.
extern "C" void linearCast__20hkpWorldLinearCasterFRC13hkpBroadPhasePC13hkpCollidableRC18hkpLinearCastInputPC29hkpCollidableCollidableFilterRC17hkpCollisionInputP23hkpCollisionAgentConfigPcR19hkpCdPointCollectorP19hkpCdPointCollector(void *a0, const hkpBroadPhase *a1, const hkpCollidable *a2, const hkpLinearCastInput *a3, const hkpCollidableCollidableFilter *a4, const hkpCollisionInput *a5, hkpCollisionAgentConfig *a6, char *a7, hkpCdPointCollector *a8, hkpCdPointCollector *a9) {
    int tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5[2];
    hkVector4 tmp4;
    hkVector4 tmp3;
    int tmp2;
    int tmp1;
    *(int *)((char *)a0 + 0xc) = (&tmp7)[2];
    *(const hkpCollidableCollidableFilter **)((char *)a0 + 0x8) = a4;
    *(int *)((char *)a0 + 0x10) = (&tmp7)[3];
    *(const hkpLinearCastInput **)((char *)a0 + 0x4) = a3;
    *(const hkpCollidable **)((char *)a0 + 0x14) = a2;
    *(int *)((char *)a0 + 0x18) = a2->m_shape->m_type.m_storage;
    *(hkpCollisionDispatcher **)((char *)a0 + 0x20) = a5->m_dispatcher.m_storage;
    *(int *)((char *)a0 + 0x24) = *(int *)((char *)a5 + 0x4);
    *(hkpShapeCollectionFilter **)((char *)a0 + 0x28) = a5->m_filter.m_storage;
    *(hkpConvexListFilter **)((char *)a0 + 0x2c) = a5->m_convexListFilter.m_storage;
    *(int *)((char *)a0 + 0x30) = a5->m_createPredictiveAgents.m_storage;
    ((hkAt<0x40, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)&a5->m_aabb32Info.m_bitOffsetLow);
    ((hkAt<0x50, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)&a5->m_aabb32Info.m_bitOffsetHigh);
    ((hkAt<0x60, hkQuaternion> *)a0)->m.operator=(*(const hkQuaternion *)&a5->m_aabb32Info.m_bitScale);
    *(hkpCollisionAgentConfig **)((char *)a0 + 0x88) = a6;
    *((__vec2x32float__ *)&tmp1) = a3->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)a2->m_motion + 0x30);
    ((hkAt<0x70, hkVector4> *)a0)->m.setSub4(a3->m_to, ((const hkAt<0x30, hkVector4> *)a2->m_motion)->m);
    *((__vec2x32float__ *)&tmp2) = a3->m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)a2->m_motion + 0x38);
    *(float *)((char *)a0 + 0x24) = a3->m_startPointTolerance;
    *(float *)((char *)a0 + 0x84) = hkMath::sqrt(ps_float(((hkAt<0x70, hkVector4> *)a0)->m.dot3(((const hkAt<0x70, hkVector4> *)a0)->m)));
    ((VObj_0_7_8DB7 *)a2->m_shape)->f7((const hkTransform *)a2->m_motion, a3->m_startPointTolerance, (hkAabb *)&tmp3);
    ((hkVector4 *)tmp5)->setInterpolate4(tmp3, tmp4, 0.5f);
    *(__vec2x32float__ *)((char *)tmp5 + 0x10) = (__vec2x32float__)0.5f * tmp4.m_quad.m_a + ps_muls0(tmp3.m_quad.m_a, 1.0f - 0.5f) + *((__vec2x32float__ *)&tmp1);
    *(__vec2x32float__ *)((char *)tmp5 + 0x18) = (__vec2x32float__)0.5f * tmp4.m_quad.m_b + ps_muls0(tmp3.m_quad.m_b, 1.0f - 0.5f) + *((__vec2x32float__ *)&tmp2);
    tmp6.m_quad.m_a = ps_muls0(tmp4.m_quad.m_a - tmp3.m_quad.m_a, 0.5f);
    tmp6.m_quad.m_b = ps_muls0(tmp4.m_quad.m_b - tmp3.m_quad.m_b, 0.5f);
    *(float *)((char *)a0 + 0x80) = a3->m_maxExtraPenetration;
    ((VObj_0_25_A320 *)a1)->f25(tmp5, a0);
}
#endif

// 0x8039CBF4, size 0x40, hkpWorldLinearCaster::destructor
extern "C" void *__dt__20hkpWorldLinearCasterFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
