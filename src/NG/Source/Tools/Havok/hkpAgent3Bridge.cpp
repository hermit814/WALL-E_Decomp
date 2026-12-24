// hkpAgent3Bridge.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("ChildAgent2");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_10_ED30 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(hkpCollisionInput *); };
struct VObj_0_11_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(int); };
struct VObj_0_12_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(int); };
struct VObj_0_13_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_7_D7D9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpConstraintOwner *); };
struct VObj_0_8_878D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpConstraintOwner *); };
struct VObj_0_9_ED30 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpCollisionInput *); };
#ifdef NON_MATCHING
typedef struct xE20 { char b[20]; } xE20;
typedef struct xS32_a7fc { unsigned char x0; char p1[31]; } xS32_a7fc;
#endif

// 0x8035C6F0, size 0xD8, hkAgent3Bridge::registerAgent3
void hkAgent3Bridge::registerAgent3(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::Agent3Funcs af;
    af.m_commitPotentialFunc = commitPotential;
    af.m_createZombieFunc = createZombie;
    af.m_removePointFunc = removePoint;
    af.m_createFunc = create;
    af.m_processFunc = process;
    af.m_sepNormalFunc = 0;
    af.m_cleanupFunc = 0;
    af.m_destroyFunc = destroy;
    af.m_updateFilterFunc = updateFilter;
    af.m_calcStatisticsFunc = calcStatistics;
    af.m_invalidateTimFunc = invalidateTim;
    af.m_warpTimeFunc = warpTime;
    af.m_isPredictive = true;
    dispatcher->registerAgent3(af, HK_SHAPE_ALL, HK_SHAPE_ALL);
}

#ifdef NON_MATCHING
// 0x8035C7C8, size 0xB4, hkAgent3Bridge::create. Compiles, but does not match the original code.
extern "C" int create__14hkAgent3BridgeFRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a0, hkpAgentEntry *a1, void *a2) {
    hkpProcessCollisionInput *t1 = a0->m_input.m_storage;
    hkpCdBody *t2 = a0->m_bodyB.m_storage;
    hkpCdBody *t3 = a0->m_bodyA.m_storage;
    hkpCollisionDispatcher *t4 = t1->m_dispatcher.m_storage;
    void *v1;
    if (t1->m_createPredictiveAgents.m_storage) {
        v1 = (void *)((char *)t4 + 0x5a0);
    } else {
        v1 = (void *)((char *)t4 + 0x1a0);
    }
    int t5 = (*(int (**)(hkpCdBody *, hkpCdBody *, hkpProcessCollisionInput *))((char *)&((xE20 *)t4)[((xS32_a7fc *)((char *)v1 + t2->m_shape->m_type.m_storage))[t3->m_shape->m_type.m_storage].x0] + 0x9a0))(t3, t2, t1);
    *(int *)a2 = t5;
    a1->m_streamCommand = 6;
    a1->m_numContactPoints = 255;
    return (int)((char *)a2 + 0x10);
}
#endif

// 0x8035C87C, size 0x50, hkAgent3Bridge::process
void *hkAgent3Bridge::process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result) {
    hkpCollisionAgent *agent = *(hkpCollisionAgent **)agentData;
    agent->processCollision(*input.m_bodyA, *input.m_bodyB, *input.m_input, result);
    return (char *)agentData + 16;
}

// 0x8035C8CC, size 0x1C, hkAgent3Bridge::destroy
extern "C" void destroy__14hkAgent3BridgeFP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5) {
    ((VObj_0_7_D7D9 *)*(int *)a2)->f7(a4);
}

// 0x8035C8E8, size 0x28, hkAgent3Bridge::updateFilter
extern "C" void updateFilter__14hkAgent3BridgeFP13hkpAgentEntryPvRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a1, void *a2, const hkpCdBody *a3, const hkpCdBody *a4, const hkpCollisionInput *a5, hkpContactMgr *a6, hkpConstraintOwner *a7) {
    ((VObj_0_8_878D *)*(int *)a2)->f8(a3, a4, a5, a7);
}

// 0x8035C910, size 0x4, hkpCollisionAgent::updateShapeCollectionFilter
extern "C" void updateShapeCollectionFilter__17hkpCollisionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner(hkpCollisionAgent *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpConstraintOwner *a4) {
}

// 0x8035C914, size 0x28, hkAgent3Bridge::calcStatistics
extern "C" void calcStatistics__14hkAgent3BridgeFP13hkpAgentEntryPvRC17hkpCollisionInputP21hkStatisticsCollector(hkpAgentEntry *a1, void *a2, const hkpCollisionInput *a3, hkStatisticsCollector *a4) {
    ((VObj_0_3_B4DB *)a4)->f3("ChildAgent2", 8, *(int *)a2);
}

// 0x8035C93C, size 0x1C, hkAgent3Bridge::invalidateTim
extern "C" void invalidateTim__14hkAgent3BridgeFP13hkpAgentEntryPvR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, hkpCollisionInput *a3) {
    ((VObj_0_9_ED30 *)*(int *)a2)->f9(a3);
}

// 0x8035C958, size 0x1C, hkAgent3Bridge::warpTime
extern "C" void warpTime__14hkAgent3BridgeFP13hkpAgentEntryPvffR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, float a3, float a4, hkpCollisionInput *a5) {
    ((VObj_0_10_ED30 *)*(int *)a2)->f10(a5);
}

// 0x8035C974, size 0x1C, hkAgent3Bridge::removePoint
extern "C" void removePoint__14hkAgent3BridgeFP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
    ((VObj_0_11_E8EA *)*(int *)a2)->f11(a3);
}

// 0x8035C990, size 0x1C, hkAgent3Bridge::commitPotential
extern "C" void commitPotential__14hkAgent3BridgeFP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
    ((VObj_0_12_E8EA *)*(int *)a2)->f12(a3);
}

// 0x8035C9AC, size 0x1C, hkAgent3Bridge::createZombie
extern "C" void createZombie__14hkAgent3BridgeFP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
    ((VObj_0_13_E8EA *)*(int *)a2)->f13(a3);
}
