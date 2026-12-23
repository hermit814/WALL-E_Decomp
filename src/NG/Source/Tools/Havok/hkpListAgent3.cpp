// hkpListAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtList3");
    pool_use_string("Et");
    pool_use_string("hkListAgent3");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(void *, const hkpCollisionInput *, hkStatisticsCollector *);
extern "C" void hkAgent1nMachine_Create(void *);
extern "C" void hkAgent1nMachine_Destroy(void *, int, int, int);
extern "C" void hkAgent1nMachine_InvalidateTim(void *, void *);
extern "C" void hkAgent1nMachine_WarpTime(void *, void *, float, float);
#ifdef NON_MATCHING
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
extern "C" void hkAgent1nMachine_UpdateShapeCollectionFilter(int, int);
#endif

// 0x8042ABB4, size 0x78, TODO: initAgentFunc__12hkListAgent3FRQ222hkpCollisionDispatcher11Agent3Funcs
// 0x8042AC2C, size 0x78, TODO: registerAgent3__12hkListAgent3FP22hkpCollisionDispatcher
// 0x8042ACA4, size 0x50, hkListAgent3::create
extern "C" int create__12hkListAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a1, hkpAgentEntry *a2, void *a3) {
    if (a3) {
        *(int *)a3 = 0;
        *(int *)((char *)a3 + 0x4) = 0;
        *(int *)((char *)a3 + 0x8) = 0x80000000;
    }
    hkAgent1nMachine_Create(a3);
    return (int)((char *)a3 + 0x10);
}

// 0x8042ACF4, size 0xC, hkListAgent3::destroy
extern "C" void destroy__12hkListAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5) {
    hkAgent1nMachine_Destroy(a2, (int)a5, (int)a3, (int)a4);
}

// 0x8042AD00, size 0x374, TODO: process__12hkListAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
#ifdef NON_MATCHING
// 0x8042B074, size 0x74, hkListAgent3::updateFilter. Compiles, but does not match the original code.
extern "C" void updateFilter__12hkListAgent3FP13hkpAgentEntryPvRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, const hkpCdBody *a2, const hkpCdBody *a3, const hkpCollisionInput *a4, hkpContactMgr *a5, hkpConstraintOwner *a6) {
    int tmp1;
    ((VObj_0_5_005A *)a3->m_shape)->f5();
    tmp1 = (int)a2;
    hkAgent1nMachine_UpdateShapeCollectionFilter((int)a1, (int)&tmp1);
}
#endif

// 0x8042B0E8, size 0x84, hkListAgent3::calcStatistics
extern "C" void calcStatistics__12hkListAgent3FP13hkpAgentEntryPvRC17hkpCollisionInputP21hkStatisticsCollector(hkpAgentEntry *a1, void *a2, const hkpCollisionInput *a3, hkStatisticsCollector *a4) {
    ((VObj_0_4_D514 *)a4)->f4("hkListAgent3");
    calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(a2, a3, a4);
    ((VObj_0_5_663C *)a4)->f5();
}

// 0x8042B16C, size 0xC, hkListAgent3::invalidateTim
extern "C" void invalidateTim__12hkListAgent3FP13hkpAgentEntryPvR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, hkpCollisionInput *a3) {
    hkAgent1nMachine_InvalidateTim(a2, a3);
}

// 0x8042B178, size 0xC, hkListAgent3::warpTime
extern "C" void warpTime__12hkListAgent3FP13hkpAgentEntryPvffR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, float a3, float a4, hkpCollisionInput *a5) {
    hkAgent1nMachine_WarpTime(a2, a5, a3, a4);
}
