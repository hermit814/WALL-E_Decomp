// hkpDefaultWorldMaintenanceMgr.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 33.0f; *f = 63.0f; *f = 1.0f; *f = -1.0f;
}
extern const unsigned char pool_0010[30]; const unsigned char pool_0010[30] = { 104, 107, 112, 68, 101, 102, 97, 117, 108, 116, 87, 111, 114, 108, 100, 77, 97, 105, 110, 116, 101, 110, 97, 110, 99, 101, 77, 103, 114, 0 };
extern const unsigned char pool_0030[23]; const unsigned char pool_0030[23] __attribute__((aligned(4))) = { 104, 107, 112, 87, 111, 114, 108, 100, 77, 97, 105, 110, 116, 101, 110, 97, 110, 99, 101, 77, 103, 114, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtMaintenance");
    pool_use_string("StSplit");
    pool_use_string("StResetTime");
    pool_use_string("lt");
}
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__29hkpDefaultWorldMaintenanceMgr[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
struct VObj_0_14_6488 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(float); };
extern "C" void splitSimulationIslands__21hkpWorldOperationUtilFP8hkpWorld(hkpWorld *);
extern "C" void warpTime__17hkpWorldAgentUtilFP19hkpSimulationIslandffR17hkpCollisionInput(void *, hkpSimulationIsland *, float, float, hkpCollisionInput *);
#endif

// 0x803B76FC, size 0x30, hkpDefaultWorldMaintenanceMgr::constructor
extern "C" void *__ct__29hkpDefaultWorldMaintenanceMgrFv(void *self) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__29hkpDefaultWorldMaintenanceMgr;
    *(float *)((char *)self + 0x8) = 33.0f;
    *(float *)((char *)self + 0xc) = 63.0f;
    return self;
}

// 0x803B772C, size 0x1C, hkpDefaultWorldMaintenanceMgr::init
extern "C" void init__29hkpDefaultWorldMaintenanceMgrFP8hkpWorld(void *self, hkpWorld *a1) {
    a1->m_simulation->m_currentTime = *(float *)((char *)self + 0x8);
    a1->m_simulation->m_currentPsiTime = *(float *)((char *)self + 0x8);
}

#ifdef NON_MATCHING
// 0x803B7748, size 0x290, hkpDefaultWorldMaintenanceMgr::performMaintenance. Compiles, but does not match the original code.
extern "C" void performMaintenance__29hkpDefaultWorldMaintenanceMgrFP8hkpWorldR10hkStepInfo(void *self, hkpWorld *a1, hkStepInfo *a2) {
    HK_TIMER2("LtMaintenance", "StSplit");
    splitSimulationIslands__21hkpWorldOperationUtilFP8hkpWorld(a1);
    if (*(float *)a2 >= *(float *)((char *)self + 0xc)) {
        HK_TIMER("StResetTime");
        float t1 = *(float *)((char *)self + 0x8);
        float t2 = *(float *)((char *)a2 + 0x4) - *(float *)a2;
        *(float *)((char *)a1 + 0x190) = t1;
        hkpSimulation *t3 = a1->m_simulation;
        float t4 = 1.0f / t2;
        float t5 = *(float *)((char *)self + 0x8);
        *(float *)((char *)a1 + 0x194) = t5 + t2;
        *(float *)((char *)a1 + 0x198) = t2;
        *(float *)((char *)a1 + 0x19c) = t4;
        float t6 = t1 - *(float *)a2;
        t3->m_currentTime = t6 + t3->m_currentTime;
        a1->m_simulation->m_currentPsiTime = (float)*(float *)((char *)a1 + 0x190);
        if (-1.0f != a1->m_simulation->m_simulateUntilTime) {
            a1->m_simulation->m_simulateUntilTime = t6 + a1->m_simulation->m_simulateUntilTime;
        }
        int v1 = 0;
        while (v1 < a1->m_activeSimulationIslands.m_size) {
            hkpAction *t7 = a1->m_activeSimulationIslands.m_data[v1];
            int v2 = 0;
            while (v2 < *(int *)((char *)t7 + 0x4c)) {
                *(float *)((char *)(*(int **)((char *)t7 + 0x48))[v2] + 0x12c) = *(float *)((char *)(*(int **)((char *)t7 + 0x48))[v2] + 0x12c) + t6;
                v2++;
            }
            warpTime__17hkpWorldAgentUtilFP19hkpSimulationIslandffR17hkpCollisionInput(t7, (hkpSimulationIsland *)a1->m_collisionInput, (float)*(float *)((char *)a2 + 0x4), (float)*(float *)((char *)a1 + 0x194), (hkpCollisionInput *)v2);
            v1++;
        }
        ((VObj_0_14_6488 *)a1->m_simulation)->f14(t6);
        *a2 = a1->m_dynamicsStepInfo.m_stepInfo;
        a1->m_collisionInput->m_stepInfo = a1->m_dynamicsStepInfo.m_stepInfo;
    }
    HK_TIMER("lt");
}
#endif

// 0x803B79D8, size 0x4, hkpSimulation::warpTime
extern "C" void warpTime__13hkpSimulationFf(hkpSimulation *self, float a1) {
}

#ifdef NON_MATCHING
// 0x803B79DC, size 0x238, hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit. Compiles, but does not match the original code.
extern "C" void performMaintenanceNoSplit__29hkpDefaultWorldMaintenanceMgrFP8hkpWorldR10hkStepInfo(void *self, hkpWorld *a1, hkStepInfo *a2) {
    HK_TIMER2("LtMaintenance", "StResetTime");
    if (*(float *)a2 >= *(float *)((char *)self + 0xc)) {
        float t1 = *(float *)((char *)self + 0x8);
        float t2 = *(float *)((char *)a2 + 0x4) - *(float *)a2;
        *(float *)((char *)a1 + 0x190) = t1;
        hkpSimulation *t3 = a1->m_simulation;
        float t4 = 1.0f / t2;
        float t5 = *(float *)((char *)self + 0x8);
        *(float *)((char *)a1 + 0x194) = t5 + t2;
        *(float *)((char *)a1 + 0x198) = t2;
        *(float *)((char *)a1 + 0x19c) = t4;
        float t6 = t1 - *(float *)a2;
        t3->m_currentTime = t6 + t3->m_currentTime;
        a1->m_simulation->m_currentPsiTime = (float)*(float *)((char *)a1 + 0x190);
        if (-1.0f != a1->m_simulation->m_simulateUntilTime) {
            a1->m_simulation->m_simulateUntilTime = t6 + a1->m_simulation->m_simulateUntilTime;
        }
        int v1 = 0;
        while (v1 < a1->m_activeSimulationIslands.m_size) {
            hkpAction *t7 = a1->m_activeSimulationIslands.m_data[v1];
            int v2 = 0;
            while (v2 < *(int *)((char *)t7 + 0x4c)) {
                *(float *)((char *)(*(int **)((char *)t7 + 0x48))[v2] + 0x12c) = *(float *)((char *)(*(int **)((char *)t7 + 0x48))[v2] + 0x12c) + t6;
                v2++;
            }
            warpTime__17hkpWorldAgentUtilFP19hkpSimulationIslandffR17hkpCollisionInput(t7, (hkpSimulationIsland *)a1->m_collisionInput, (float)*(float *)((char *)a2 + 0x4), (float)*(float *)((char *)a1 + 0x194), (hkpCollisionInput *)v2);
            v1++;
        }
        ((VObj_0_14_6488 *)a1->m_simulation)->f14(t6);
        *a2 = a1->m_dynamicsStepInfo.m_stepInfo;
        a1->m_collisionInput->m_stepInfo = a1->m_dynamicsStepInfo.m_stepInfo;
    }
    HK_TIMER("lt");
}
#endif

// 0x803B7C14, size 0x54, hkpDefaultWorldMaintenanceMgr::destructor
extern "C" void *__dt__29hkpDefaultWorldMaintenanceMgrFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}
