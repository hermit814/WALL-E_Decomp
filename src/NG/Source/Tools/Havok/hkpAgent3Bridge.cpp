// hkpAgent3Bridge.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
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
struct VObj_0_6_1E56 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(hkpCollisionDispatcher *, hkpCollisionDispatcher *, hkpCollisionDispatcher *); };
struct VObj_0_7_D7D9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpConstraintOwner *); };
struct VObj_0_8_878D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpConstraintOwner *); };
struct VObj_0_9_ED30 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpCollisionInput *); };
#ifdef NON_MATCHING
extern "C" void calcStatistics__14hkAgent3BridgeFP13hkpAgentEntryPvRC17hkpCollisionInputP21hkStatisticsCollector(hkpAgentEntry *a1, void *a2, const hkpCollisionInput *a3, hkStatisticsCollector *a4);
extern "C" void commitPotential__14hkAgent3BridgeFP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3);
extern "C" void createZombie__14hkAgent3BridgeFP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3);
extern "C" void destroy__14hkAgent3BridgeFP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5);
extern "C" void invalidateTim__14hkAgent3BridgeFP13hkpAgentEntryPvR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, hkpCollisionInput *a3);
extern "C" int process__14hkAgent3BridgeFRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3ProcessInput *a1, hkpAgentEntry *a2, void *a3, hkVector4 *a4, hkpProcessCollisionOutput *a5);
extern "C" void removePoint__14hkAgent3BridgeFP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3);
extern "C" void updateFilter__14hkAgent3BridgeFP13hkpAgentEntryPvRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a1, void *a2, const hkpCdBody *a3, const hkpCdBody *a4, const hkpCollisionInput *a5, hkpContactMgr *a6, hkpConstraintOwner *a7);
extern "C" void warpTime__14hkAgent3BridgeFP13hkpAgentEntryPvffR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, float a3, float a4, hkpCollisionInput *a5);
extern "C" int create__14hkAgent3BridgeFRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *, hkpAgentEntry *, void *);
extern "C" int registerAgent3__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher11Agent3Funcs12hkpShapeType12hkpShapeType(void *, hkpCollisionDispatcher::Agent3Funcs *, int, int);
#endif

#ifdef NON_MATCHING
// 0x8035C6F0, size 0xD8, hkAgent3Bridge::registerAgent3. Compiles, but does not match the original code.
extern "C" void registerAgent3__14hkAgent3BridgeFP22hkpCollisionDispatcher(void *a0, void *a1) {
    int tmp1;
    char loc_41[27];
    loc_41[0] = 0;
    loc_41[1] = 0;
    tmp1 = (int)create__14hkAgent3BridgeFRC14hkpAgent3InputP13hkpAgentEntryPv;
    char loc_40[1];
    loc_40[0] = 1;
    registerAgent3__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher11Agent3Funcs12hkpShapeType12hkpShapeType(a0, (hkpCollisionDispatcher::Agent3Funcs *)&tmp1, -1, -1);
}
#endif

// 0x8035C7C8, size 0xB4, TODO: create__14hkAgent3BridgeFRC14hkpAgent3InputP13hkpAgentEntryPv
// 0x8035C87C, size 0x50, hkAgent3Bridge::process
extern "C" int process__14hkAgent3BridgeFRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3ProcessInput *a1, hkpAgentEntry *a2, void *a3, hkVector4 *a4, hkpProcessCollisionOutput *a5) {
    ((VObj_0_6_1E56 *)*(int *)a3)->f6(a1->m_bodyA.m_storage, a1->m_bodyB.m_storage, a1->m_input.m_storage);
    return (int)((char *)a3 + 0x10);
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
