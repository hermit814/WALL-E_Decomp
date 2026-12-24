// hkpBvTreeAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpBvTreeAgent3_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 0.0f; *(volatile __vec2x32float__ *)d = 0.0f;
}
extern const unsigned char pool_0010[4]; const unsigned char pool_0010[4] = { 62, 204, 204, 205 };
extern const unsigned char pool_0014[4]; const unsigned char pool_0014[4] = { 192, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtBvTree3");
    pool_use_string("StQueryTree");
    pool_use_string("StNarrow");
    pool_use_string("lt");
    pool_use_string("hkBvTreeAgent3");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(void *, const hkpCollisionInput *, hkStatisticsCollector *);
extern "C" void hkAgent1nMachine_InvalidateTim(void *, void *);
extern "C" void hkAgent1nMachine_UpdateShapeCollectionFilter(int, int);
extern "C" void hkAgent1nMachine_WarpTime(void *, void *, float, float);

// 0x80402888, size 0x78, hkBvTreeAgent3::initAgentFunc
void hkBvTreeAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f) {
    f.m_createFunc = hkListAgent3::create;
    f.m_processFunc = process;
    f.m_sepNormalFunc = 0;
    f.m_cleanupFunc = 0;
    f.m_removePointFunc = 0;
    f.m_commitPotentialFunc = 0;
    f.m_createZombieFunc = 0;
    f.m_updateFilterFunc = updateFilter;
    f.m_calcStatisticsFunc = calcStatistics;
    f.m_invalidateTimFunc = invalidateTim;
    f.m_warpTimeFunc = warpTime;
    f.m_destroyFunc = hkListAgent3::destroy;
    f.m_isPredictive = true;
}

// 0x80402900, size 0x78, hkBvTreeAgent3::registerAgent3
void hkBvTreeAgent3::registerAgent3(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::Agent3Funcs af;
    initAgentFunc(af);
    dispatcher->registerAgent3(af, HK_SHAPE_ALL, HK_SHAPE_BV_TREE);
}

// 0x80402978, size 0x3AC, TODO: process__14hkBvTreeAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
// 0x80402D24, size 0x74, hkBvTreeAgent3::updateFilter
extern "C" void updateFilter__14hkBvTreeAgent3FP13hkpAgentEntryPvRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, const hkpCdBody *a2, const hkpCdBody *a3, const hkpCollisionInput *a4, hkpContactMgr *a5, hkpConstraintOwner *a6) {
    int tmp1[8];
    tmp1[3] = ((VObj_0_5_005A *)a3->m_shape)->f5();
    tmp1[0] = (int)a2;
    tmp1[1] = (int)a3;
    tmp1[4] = (int)a4;
    tmp1[5] = (int)a5;
    tmp1[6] = (int)a6;
    hkAgent1nMachine_UpdateShapeCollectionFilter((int)a1, (int)tmp1);
}

// 0x80402D98, size 0x84, hkBvTreeAgent3::calcStatistics
extern "C" void calcStatistics__14hkBvTreeAgent3FP13hkpAgentEntryPvRC17hkpCollisionInputP21hkStatisticsCollector(hkpAgentEntry *a1, void *a2, const hkpCollisionInput *a3, hkStatisticsCollector *a4) {
    ((VObj_0_4_D514 *)a4)->f4("hkBvTreeAgent3");
    calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(a2, a3, a4);
    ((VObj_0_5_663C *)a4)->f5();
}

// 0x80402E1C, size 0xC, hkBvTreeAgent3::invalidateTim
extern "C" void invalidateTim__14hkBvTreeAgent3FP13hkpAgentEntryPvR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, hkpCollisionInput *a3) {
    hkAgent1nMachine_InvalidateTim(a2, a3);
}

// 0x80402E28, size 0xC, hkBvTreeAgent3::warpTime
extern "C" void warpTime__14hkBvTreeAgent3FP13hkpAgentEntryPvffR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, float a3, float a4, hkpCollisionInput *a5) {
    hkAgent1nMachine_WarpTime(a2, a5, a3, a4);
}

// 0x80402E34, size 0x7C4, TODO: calcAabbAndQueryTree__14hkBvTreeAgent3FRC9hkpCdBodyRC9hkpCdBodyRC11hkTransformRC9hkVector4RC24hkpProcessCollisionInputP6hkAabbPUii
// 0x804035F8, size 0x14, hkBvTreeAgent3::getShapeContainerFrom
extern "C" int getShapeContainerFrom__14hkBvTreeAgent3FPC9hkpCdBody(const hkpCdBody *a1) {
    hkpShape *t1 = a1->m_shape;
    return ((VObj_0_5_005A *)t1)->f5();
}

// 0x8040360C, size 0x20, hkBvTreeAgent3::getShapeCollectionFromChoosenTypesOfBvTree
extern "C" int getShapeCollectionFromChoosenTypesOfBvTree__14hkBvTreeAgent3FPC9hkpCdBody(const hkpCdBody *a1) {
    if ((int)a1->m_shape->m_type.m_storage == 11) {
        return *(int *)((char *)a1->m_shape + 0x34);
    } else {
        return 0;
    }
}
