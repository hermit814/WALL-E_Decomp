// hkpMultiSphereAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMultiSphereAgent_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0004[39]; const unsigned char pool_0004[39] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_002C[49]; const unsigned char pool_002C[49] __attribute__((aligned(2))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0060[20]; const unsigned char pool_0060[20] __attribute__((aligned(4))) = { 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 65, 103, 101, 110, 116, 0 };
void pool_seed_hkpMultiSphereAgent_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_7_D7D9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpConstraintOwner *); };

// 0x80386620, size 0xCC, hkpMultiSphereAgent::registerAgent
void hkpMultiSphereAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createListBAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_ALL, HK_SHAPE_MULTI_SPHERE);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createListAAgent;
        af.m_getPenetrationsFunc = staticGetPenetrations;
        af.m_getClosestPointFunc = staticGetClosestPoints;
        af.m_linearCastFunc = staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_MULTI_SPHERE, HK_SHAPE_ALL);
    }
}

// 0x803866EC, size 0x84, hkpMultiSphereAgent::createListAAgent
hkpCollisionAgent *hkpMultiSphereAgent::createListAAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpMultiSphereAgent(bodyA, bodyB, input, mgr);
}

// 0x80386770, size 0x7C, hkpMultiSphereAgent::createListBAgent
hkpCollisionAgent *hkpMultiSphereAgent::createListBAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSymmetricAgent<hkpMultiSphereAgent>(bodyA, bodyB, input, mgr);
}

// 0x803867EC, size 0x378, hkpMultiSphereAgent::destructor: defined inline in the class, emitted by instances_hkpMultiSphereAgent below
// 0x80386B64, size 0x414, TODO: __ct__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x80386F78, size 0xA4, hkpMultiSphereAgent::cleanup
extern "C" void cleanup__19hkpMultiSphereAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x10)) {
        ((VObj_0_7_D7D9 *)*(int *)((char *)(*(int *)((char *)self + 0xc) + v1 * 8) + 0x4))->f7(a1);
        v1++;
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8038701C, size 0x370, TODO: processCollision__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8038738C, size 0x328, TODO: getClosestPoints__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x803876B4, size 0x33C, TODO: staticGetClosestPoints__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x803879F0, size 0x32C, TODO: linearCast__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x80387D1C, size 0x344, TODO: staticLinearCast__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x80388060, size 0x340, TODO: getPenetrations__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x803883A0, size 0x354, TODO: staticGetPenetrations__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x803886F4, size 0x1AC, hkpSymmetricAgent<..>::linearCast: instance of a class template, emitted by instances_hkpMultiSphereAgent below
// 0x803888A0, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpMultiSphereAgent below
// 0x803888E8, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpMultiSphereAgent below
// 0x80388930, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpMultiSphereAgent below
// 0x8038897C, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpMultiSphereAgent below
// 0x803889C8, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpMultiSphereAgent below
// 0x80388B84, size 0x174, hkpSymmetricAgentLinearCast<..>::processCollision: instance of a class template, emitted by instances_hkpMultiSphereAgent below
// 0x80388CF8, size 0x4, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpMultiSphereAgent below
// 0x80388CFC, size 0x3C8, hkpSymmetricAgent<..>::destructor: instance of a class template, emitted by instances_hkpMultiSphereAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMultiSphereAgent(void *p) {
    ((hkpMultiSphereAgent *)p)->hkpMultiSphereAgent::~hkpMultiSphereAgent();
    ((hkpSymmetricAgent<hkpMultiSphereAgent> *)p)->hkpSymmetricAgent<hkpMultiSphereAgent>::linearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::processCollision(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpProcessCollisionInput *)p, *(hkpProcessCollisionOutput *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgent<hkpMultiSphereAgent> *)p)->~hkpSymmetricAgent();
}
#pragma dont_inline reset
