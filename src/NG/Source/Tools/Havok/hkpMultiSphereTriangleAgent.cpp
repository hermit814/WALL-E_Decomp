// hkpMultiSphereTriangleAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[57]; const unsigned char pool_0000[57] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_003C[28]; const unsigned char pool_003C[28] __attribute__((aligned(4))) = { 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 0 };
void pool_seed_hkpMultiSphereTriangleAgent_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtMultiSphereTriangle");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
typedef struct xE2 { char b[2]; } xE2;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x803890C4, size 0xCC, hkpMultiSphereTriangleAgent::registerAgent
void hkpMultiSphereTriangleAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createTriangleMultiSphereAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = false;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_TRIANGLE, HK_SHAPE_MULTI_SPHERE);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createMultiSphereTriangleAgent;
        af.m_getPenetrationsFunc = staticGetPenetrations;
        af.m_getClosestPointFunc = staticGetClosestPoints;
        af.m_linearCastFunc = hkpIterativeLinearCastAgent::staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = false;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_MULTI_SPHERE, HK_SHAPE_TRIANGLE);
    }
}

// 0x80389190, size 0xC0, hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent
hkpCollisionAgent *hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>(bodyA, bodyB, input, mgr);
}

// 0x80389250, size 0x54, hkpMultiSphereTriangleAgent::destructor
extern "C" void *__dt__27hkpMultiSphereTriangleAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x803892A4, size 0xB8, hkpMultiSphereTriangleAgent::createMultiSphereTriangleAgent
hkpCollisionAgent *hkpMultiSphereTriangleAgent::createMultiSphereTriangleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpMultiSphereTriangleAgent(bodyA, bodyB, input, mgr);
}

// 0x8038935C, size 0xA0, hkpMultiSphereTriangleAgent::cleanup
extern "C" void cleanup__27hkpMultiSphereTriangleAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    for (int v1 = 0; v1 < 8; v1++) {
        if (*(unsigned short *)((char *)&((xE2 *)a0)[v1] + 0x1c) != 65535) {
            ((VObj_0_5_D846 *)*(void **)((char *)a0 + 0x8))->f5(*(unsigned short *)((char *)&((xE2 *)a0)[v1] + 0x1c), a1);
        }
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}

// 0x803893FC, size 0x444, TODO: getClosestPoints__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x80389840, size 0x448, TODO: staticGetClosestPoints__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x80389C88, size 0x344, TODO: getPenetrations__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x80389FCC, size 0x34C, TODO: staticGetPenetrations__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x8038A318, size 0x4D0, TODO: processCollision__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8038A7E8, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpMultiSphereTriangleAgent below
// 0x8038A830, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpMultiSphereTriangleAgent below
// 0x8038A878, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpMultiSphereTriangleAgent below
// 0x8038A8C4, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpMultiSphereTriangleAgent below
// 0x8038A910, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpMultiSphereTriangleAgent below
// 0x8038AACC, size 0x608, TODO: processCollision__58hkpSymmetricAgentLinearCast<27hkpMultiSphereTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCol...
// 0x8038B0D4, size 0x4, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpMultiSphereTriangleAgent below
// 0x8038B0D8, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, emitted by instances_hkpMultiSphereTriangleAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMultiSphereTriangleAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *)p)->~hkpSymmetricAgentLinearCast();
}
#pragma dont_inline reset
