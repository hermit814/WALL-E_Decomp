// hkpMoppAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMoppAgent_0(volatile float *f, volatile double *d) {
    *f = 1.0f;
}
extern const unsigned char pool_0008[32]; const unsigned char pool_0008[32] __attribute__((aligned(8))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 77, 111, 112, 112, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0028[42]; const unsigned char pool_0028[42] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 77, 111, 112, 112, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0054[13]; const unsigned char pool_0054[13] __attribute__((aligned(4))) = { 104, 107, 112, 77, 111, 112, 112, 65, 103, 101, 110, 116, 0 };
void pool_seed_hkpMoppAgent_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtMopp");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__14hkpBvTreeAgentFP13hkpContactMgr(void *, hkpContactMgr *);
extern "C" int __vt__12hkpMoppAgent[];
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
extern "C" void aabbCast__29hkpMoppAabbCastVirtualMachineFRCQ229hkpMoppAabbCastVirtualMachine16hkpAabbCastInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *, void *, hkpCdPointCollector *, hkpCdPointCollector *);
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#endif

// 0x80381A68, size 0x3C, hkpMoppAgent::constructor
extern "C" void *__ct__12hkpMoppAgentFP13hkpContactMgr(void *self, hkpContactMgr *a1) {
    __ct__14hkpBvTreeAgentFP13hkpContactMgr(self, a1);
    *(int *)self = (int)__vt__12hkpMoppAgent;
    return self;
}

// 0x80381AA4, size 0xF8, hkpMoppAgent::registerAgent
void hkpMoppAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = hkpBvTreeAgent::createBvTreeShapeAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = false;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_MOPP, HK_SHAPE_ALL);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = hkpBvTreeAgent::createShapeBvAgent;
        af.m_getPenetrationsFunc = hkpBvTreeAgent::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpBvTreeAgent::staticGetClosestPoints;
        af.m_linearCastFunc = staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = false;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_ALL, HK_SHAPE_MOPP);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createBvBvAgent;
        af.m_getPenetrationsFunc = hkpBvTreeAgent::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpBvTreeAgent::staticGetClosestPoints;
        af.m_linearCastFunc = staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_MOPP, HK_SHAPE_MOPP);
    }
}

// 0x80381B9C, size 0xBC, hkpMoppAgent::createBvBvAgent
hkpCollisionAgent *hkpMoppAgent::createBvBvAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    const hkpMoppBvTreeShape *a = static_cast<const hkpMoppBvTreeShape *>(bodyA.getShape());
    const hkpMoppBvTreeShape *b = static_cast<const hkpMoppBvTreeShape *>(bodyB.getShape());
    if (a->getMoppCode()->m_data.getSize() < b->getMoppCode()->m_data.getSize()) return new hkpMoppAgent(mgr);
    else return new hkpSymmetricAgent<hkpMoppAgent>(mgr);
}

// 0x80381C58, size 0x234, hkpMoppAgent::destructor: defined inline in the class, emitted by instances_hkpMoppAgent below
#ifdef NON_MATCHING
// 0x80381E8C, size 0x288, hkpMoppAgent::staticLinearCast. Compiles, but does not match the original code.
extern "C" void staticLinearCast__12hkpMoppAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpLinearCastCollisionInput *a2, hkpCdPointCollector *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3[4];
    hkVector4 tmp4[2];
    hkVector4 tmp5;
    hkTransform tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    HK_TIMER_B("TtMopp");
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp6, (const hkTransform *)a1->m_motion, (const hkTransform *)a0->m_motion);
    ((VObj_0_7_8DB7 *)a0->m_shape)->f7(&tmp6, a2->m_tolerance.m_storage, (hkAabb *)&tmp1);
    __vec2x32float__ t1 = ps_merge11(a2->m_path.m_quad.m_a, a2->m_path.m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a2->m_path.m_quad.m_a, a2->m_path.m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(__vec2x32float__ *)((char *)a1->m_motion + 0x8), *(__vec2x32float__ *)((char *)a1->m_motion + 0x18)) * (__vec2x32float__)*(float *)((char *)a2 + 0x58) + (ps_merge11(*(__vec2x32float__ *)a1->m_motion, *(__vec2x32float__ *)((char *)a1->m_motion + 0x10)) * t1 + ps_muls0(ps_merge00(*(__vec2x32float__ *)a1->m_motion, *(__vec2x32float__ *)((char *)a1->m_motion + 0x10)), t2));
    __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x28) * (__vec2x32float__)*(float *)((char *)a2 + 0x58) + (ps_merge10(*(__vec2x32float__ *)((char *)a1->m_motion + 0x20), *(__vec2x32float__ *)((char *)a1->m_motion + 0x20)) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a1->m_motion + 0x20), t2));
    ((hkVector4 *)tmp4)->setInterpolate4(tmp1, tmp2, 0.5f);
    *(__vec2x32float__ *)((char *)tmp4 + 0x10) = (__vec2x32float__)0.5f * tmp2.m_quad.m_a + ps_muls0(tmp1.m_quad.m_a, 1.0f - 0.5f) + t3;
    *(__vec2x32float__ *)((char *)tmp4 + 0x18) = (__vec2x32float__)0.5f * tmp2.m_quad.m_b + ps_muls0(tmp1.m_quad.m_b, 1.0f - 0.5f) + t4;
    tmp5.m_quad.m_a = ps_muls0(tmp2.m_quad.m_a - tmp1.m_quad.m_a, 0.5f);
    tmp5.m_quad.m_b = ps_muls0(tmp2.m_quad.m_b - tmp1.m_quad.m_b, 0.5f);
    tmp8.m_quad.m_a = t3;
    *(__vec2x32float__ *)((char *)a1->m_motion + 0x18) = t4;
    tmp7.setAll(a2->m_tolerance.m_storage);
    tmp5.add4(tmp7);
    aabbCast__29hkpMoppAabbCastVirtualMachineFRCQ229hkpMoppAabbCastVirtualMachine16hkpAabbCastInputR19hkpCdPointCollectorP19hkpCdPointCollector(tmp3, tmp4, a3, a4);
    HK_TIMER_B("Et");
}
#endif

// 0x80382114, size 0x1AC, hkpSymmetricAgent<..>::linearCast: instance of a class template, emitted by instances_hkpMoppAgent below
// 0x803822C0, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpMoppAgent below
// 0x80382308, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpMoppAgent below
// 0x80382350, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpMoppAgent below
// 0x8038239C, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpMoppAgent below
// 0x803823E8, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpMoppAgent below
// 0x803825A4, size 0x174, hkpSymmetricAgentLinearCast<..>::processCollision: instance of a class template, emitted by instances_hkpMoppAgent below
// 0x80382718, size 0x10, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpMoppAgent below
// 0x80382728, size 0x284, hkpSymmetricAgent<..>::destructor: instance of a class template, emitted by instances_hkpMoppAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMoppAgent(void *p) {
    ((hkpMoppAgent *)p)->hkpMoppAgent::~hkpMoppAgent();
    ((hkpSymmetricAgent<hkpMoppAgent> *)p)->hkpSymmetricAgent<hkpMoppAgent>::linearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMoppAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMoppAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMoppAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMoppAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMoppAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMoppAgent>::processCollision(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpProcessCollisionInput *)p, *(hkpProcessCollisionOutput *)p);
    ((hkpSymmetricAgentLinearCast<hkpMoppAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMoppAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgent<hkpMoppAgent> *)p)->~hkpSymmetricAgent();
}
#pragma dont_inline reset
