// hkpListAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[32]; const unsigned char pool_0000[32] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 76, 105, 115, 116, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0020[42]; const unsigned char pool_0020[42] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 76, 105, 115, 116, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_004C[13]; const unsigned char pool_004C[13] __attribute__((aligned(4))) = { 104, 107, 112, 76, 105, 115, 116, 65, 103, 101, 110, 116, 0 };
void pool_seed_hkpListAgent_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__12hkpListAgent[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void hkAgent1nMachine_Destroy(void *, int, int, int);
extern "C" void hkAgent1nMachine_InvalidateTim(void *, void *);
extern "C" void hkAgent1nMachine_WarpTime(void *, void *, float, float);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void staticGetClosestPoints__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#ifdef NON_MATCHING
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
extern "C" void hkAgent1nMachine_UpdateShapeCollectionFilter(int, int);
#endif

// 0x8037E664, size 0x40, hkpListAgent::initAgentFunc
void hkpListAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs &f) {
    f.m_createFunc = createListAAgent;
    f.m_getPenetrationsFunc = hkpShapeCollectionAgent::staticGetPenetrations;
    f.m_getClosestPointFunc = hkpShapeCollectionAgent::staticGetClosestPoints;
    f.m_linearCastFunc = hkpShapeCollectionAgent::staticLinearCast;
    f.m_isFlipped = true;
    f.m_isPredictive = true;
}

// 0x8037E6A4, size 0x44, hkpListAgent::initAgentFuncInverse
void hkpListAgent::initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs &f) {
    f.m_createFunc = createListBAgent;
    f.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetPenetrations;
    f.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints;
    f.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticLinearCast;
    f.m_isFlipped = false;
    f.m_isPredictive = true;
}

// 0x8037E6E8, size 0x7C, hkpListAgent::registerAgent
void hkpListAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        initAgentFunc(af);
        dispatcher->registerCollisionAgent(af, HK_SHAPE_LIST, HK_SHAPE_ALL);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        initAgentFuncInverse(af);
        dispatcher->registerCollisionAgent(af, HK_SHAPE_ALL, HK_SHAPE_LIST);
    }
}

// 0x8037E764, size 0x7C, hkpListAgent::createListAAgent
hkpCollisionAgent *hkpListAgent::createListAAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSymmetricAgent<hkpListAgent>(bodyA, bodyB, input, mgr);
}

// 0x8037E7E0, size 0x378, hkpListAgent::destructor
extern "C" void *__dt__12hkpListAgentFv(void *self, int a1) {
    if (self) {
        hkArrayDtor2<4, 12, -1>(((char *)self + 0x10));
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
        }
    }
    return self;
}

// 0x8037EB58, size 0x84, hkpListAgent::createListBAgent
hkpCollisionAgent *hkpListAgent::createListBAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpListAgent(bodyA, bodyB, input, mgr);
}

// 0x8037EBDC, size 0x6C, hkpListAgent::constructor
extern "C" void *__ct__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(hkpContactMgr **)((char *)self + 0x8) = a4;
    *(int *)self = (int)__vt__12hkpListAgent;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0x80000000;
    *(hkpCollisionDispatcher **)((char *)self + 0xc) = a3->m_dispatcher.m_storage;
    hkAgent1nMachine_Create(*(hkpAgent1nTrack *)((char *)self + 0x10));
    return self;
}

// 0x8037EC48, size 0x5C, hkpListAgent::cleanup
extern "C" void cleanup__12hkpListAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    hkAgent1nMachine_Destroy(((char *)self + 0x10), *(int *)((char *)self + 0xc), *(int *)((char *)self + 0x8), (int)a1);
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8037ECA4, size 0x8, hkpListAgent::invalidateTim
extern "C" void invalidateTim__12hkpListAgentFR17hkpCollisionInput(void *self, hkpCollisionInput *a1) {
    hkAgent1nMachine_InvalidateTim(((char *)self + 0x10), a1);
}

// 0x8037ECAC, size 0x8, hkpListAgent::warpTime
extern "C" void warpTime__12hkpListAgentFffR17hkpCollisionInput(void *self, float a1, float a2, hkpCollisionInput *a3) {
    hkAgent1nMachine_WarpTime(((char *)self + 0x10), a3, a1, a2);
}

// 0x8037ECB4, size 0x39C, TODO: processCollision__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8037F050, size 0x4, TODO: staticGetClosestPoints__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x8037F054, size 0x14, hkpListAgent::getClosestPoints
extern "C" void getClosestPoints__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    staticGetClosestPoints__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(a1, a2, a3, a4);
}

// 0x8037F068, size 0x18, hkpListAgent::linearCast
extern "C" void linearCast__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
    staticLinearCast__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(a1, a2, a3, a4, a5);
}

// 0x8037F080, size 0x4, TODO: staticLinearCast__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x8037F084, size 0x14, hkpListAgent::getPenetrations
extern "C" void getPenetrations__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x8037F098, size 0x4, TODO: staticGetPenetrations__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
#ifdef NON_MATCHING
// 0x8037F09C, size 0x64, hkpListAgent::updateShapeCollectionFilter. Compiles, but does not match the original code.
extern "C" void updateShapeCollectionFilter__12hkpListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpConstraintOwner *a4) {
    int tmp1[9];
    tmp1[0] = (int)a1;
    tmp1[1] = (int)a2;
    tmp1[4] = (int)a3;
    tmp1[5] = *(int *)((char *)a0 + 0x8);
    tmp1[6] = (int)a4;
    tmp1[3] = ((VObj_0_5_005A *)a2->m_shape)->f5();
    hkAgent1nMachine_UpdateShapeCollectionFilter((int)((char *)a0 + 0x10), (int)tmp1);
}
#endif

// 0x8037F100, size 0x10, hkpListAgent::calcStatistics
void hkpListAgent::calcStatistics(hkStatisticsCollector *collector) {
    hkpAgentMachineUtil::calc1nStatistics(m_agentTrack, *(const hkpCollisionInput *)collector->m_clientData, collector);
}

// 0x8037F110, size 0x1AC, hkpSymmetricAgent<..>::linearCast: instance of a class template, emitted by instances_hkpListAgent below
// 0x8037F2BC, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpListAgent below
// 0x8037F304, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpListAgent below
// 0x8037F350, size 0x174, hkpSymmetricAgentLinearCast<..>::processCollision: instance of a class template, emitted by instances_hkpListAgent below
// 0x8037F4C4, size 0x10, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpListAgent below
// 0x8037F4D4, size 0x3C8, hkpSymmetricAgent<..>::destructor: instance of a class template, emitted by instances_hkpListAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpListAgent(void *p) {
    ((hkpSymmetricAgent<hkpListAgent> *)p)->hkpSymmetricAgent<hkpListAgent>::linearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpListAgent> *)p)->hkpSymmetricAgentLinearCast<hkpListAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpListAgent> *)p)->hkpSymmetricAgentLinearCast<hkpListAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpListAgent> *)p)->hkpSymmetricAgentLinearCast<hkpListAgent>::processCollision(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpProcessCollisionInput *)p, *(hkpProcessCollisionOutput *)p);
    ((hkpSymmetricAgentLinearCast<hkpListAgent> *)p)->hkpSymmetricAgentLinearCast<hkpListAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgent<hkpListAgent> *)p)->~hkpSymmetricAgent();
}
#pragma dont_inline reset
