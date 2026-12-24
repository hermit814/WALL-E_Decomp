// hkpConvexListAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpConvexListAgent3_0(volatile float *f, volatile double *d) {
    *f = -1.70141e+38f; *f = 3.40282e+38f; *f = 0.0f; *f = 2.0f;
}
extern const unsigned char pool_0010[33]; const unsigned char pool_0010[33] = { 104, 107, 112, 77, 97, 112, 80, 111, 105, 110, 116, 115, 84, 111, 83, 117, 98, 83, 104, 97, 112, 101, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_0034[14]; const unsigned char pool_0034[14] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_0044[19]; const unsigned char pool_0044[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0058[13]; const unsigned char pool_0058[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkConvexListAgent3");
    pool_use_string("LtCvxLst");
    pool_use_string("StTim");
    pool_use_string("StStream");
    pool_use_string("lt");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(void *, const hkpCollisionInput *, hkStatisticsCollector *);
extern "C" int cleanup__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *, void *, hkpContactMgr *, hkpConstraintOwner *);
extern "C" void commitPotential__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *, void *, unsigned short);
extern "C" void createZombie__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *, void *, unsigned short);
extern "C" int create__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *, hkpAgentEntry *, void *);
extern "C" int destroy__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *, void *, hkpContactMgr *, hkpConstraintOwner *, void *);
extern "C" void hkAgent1nMachine_Destroy(void *, int, int, int);
extern "C" void hkAgent1nMachine_InvalidateTim(void *, void *);
extern "C" void hkAgent1nMachine_UpdateShapeCollectionFilter(int, int);
extern "C" void hkAgent1nMachine_WarpTime(void *, void *, float, float);
extern "C" int hkTransformIdentity[];
extern "C" void removePoint__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *, void *, unsigned short);
extern "C" float sepNormal__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPvR9hkVector4(const hkpAgent3Input *, hkpAgentEntry *, void *, hkVector4 *);

// 0x80413444, size 0xBC, hkConvexListAgent3::initAgentFunc
void hkConvexListAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f) {
    f.m_createFunc = create;
    f.m_processFunc = process;
    f.m_sepNormalFunc = sepNormal;
    f.m_cleanupFunc = cleanup;
    f.m_removePointFunc = removePoint;
    f.m_commitPotentialFunc = commitPotential;
    f.m_createZombieFunc = createZombie;
    f.m_updateFilterFunc = updateFilter;
    f.m_calcStatisticsFunc = calcStatistics;
    f.m_invalidateTimFunc = invalidateTim;
    f.m_warpTimeFunc = warpTime;
    f.m_destroyFunc = destroy;
    f.m_isPredictive = true;
}

// 0x80413500, size 0x8C, hkConvexListAgent3::registerAgent3
void hkConvexListAgent3::registerAgent3(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::Agent3Funcs af;
    initAgentFunc(af);
    dispatcher->registerAgent3(af, HK_SHAPE_CONVEX, HK_SHAPE_CONVEX_LIST);
    dispatcher->registerAgent3(af, HK_SHAPE_CONVEX_LIST, HK_SHAPE_CONVEX_LIST);
}

// 0x8041358C, size 0x80, hkConvexListAgent3::updateFilter
extern "C" void updateFilter__18hkConvexListAgent3FP13hkpAgentEntryPvRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, const hkpCdBody *a2, const hkpCdBody *a3, const hkpCollisionInput *a4, hkpContactMgr *a5, hkpConstraintOwner *a6) {
    if (!(*(unsigned char *)((char *)a1 + 0xb) & 32)) {
        int tmp1[8];
        tmp1[3] = ((VObj_0_5_005A *)a3->m_shape)->f5();
        tmp1[0] = (int)a2;
        tmp1[1] = (int)a3;
        tmp1[4] = (int)a4;
        tmp1[5] = (int)a5;
        tmp1[6] = (int)a6;
        hkAgent1nMachine_UpdateShapeCollectionFilter((int)((char *)a1 + 0x10), (int)tmp1);
    }
}

// 0x8041360C, size 0x8C, hkConvexListAgent3::calcStatistics
extern "C" void calcStatistics__18hkConvexListAgent3FP13hkpAgentEntryPvRC17hkpCollisionInputP21hkStatisticsCollector(hkpAgentEntry *a1, void *a2, const hkpCollisionInput *a3, hkStatisticsCollector *a4) {
    if (!(*(unsigned char *)((char *)a2 + 0xb) & 32)) {
        ((VObj_0_4_D514 *)a4)->f4("hkConvexListAgent3");
        calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(((char *)a2 + 0x10), a3, a4);
        ((VObj_0_5_663C *)a4)->f5();
    }
}

// 0x80413698, size 0x1C, hkConvexListAgent3::invalidateTim
extern "C" void invalidateTim__18hkConvexListAgent3FP13hkpAgentEntryPvR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, hkpCollisionInput *a3) {
    if (*(unsigned char *)((char *)a2 + 0xb) & 32) {
        return;
    }
    hkAgent1nMachine_InvalidateTim(((char *)a2 + 0x10), a3);
}

// 0x804136B4, size 0x1C, hkConvexListAgent3::warpTime
extern "C" void warpTime__18hkConvexListAgent3FP13hkpAgentEntryPvffR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, float a3, float a4, hkpCollisionInput *a5) {
    if (*(unsigned char *)((char *)a2 + 0xb) & 32) {
        return;
    }
    hkAgent1nMachine_WarpTime(((char *)a2 + 0x10), a5, a3, a4);
}

// 0x804136D0, size 0x3C, hkConvexListAgent3::create
extern "C" void create__18hkConvexListAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a1, hkpAgentEntry *a2, void *a3) {
    create__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(a1, a2, a3);
    *(unsigned char *)((char *)a3 + 0xb) = (*(unsigned char *)((char *)a3 + 0xb) | 32) & -65;
}

// 0x8041370C, size 0x1C, hkConvexListAgent3::destroy
extern "C" void destroy__18hkConvexListAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3, void *a4) {
    if (*(unsigned char *)((char *)a1 + 0xb) & 32) {
        destroy__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(a0, a1, a2, a3, a4);
        return;
    }
    hkAgent1nMachine_Destroy((void *)((char *)a1 + 0x10), (int)a4, (int)a2, (int)a3);
}

// 0x80413728, size 0x38, hkConvexListAgent3::sepNormal
extern "C" void sepNormal__18hkConvexListAgent3FRC14hkpAgent3InputP13hkpAgentEntryPvR9hkVector4(const hkpAgent3Input *a0, hkpAgentEntry *a1, void *a2, hkVector4 *a3) {
    if (*(unsigned char *)((char *)a2 + 0xb) & 32) {
        sepNormal__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPvR9hkVector4(a0, a1, a2, a3);
        return;
    }
    a3->m_quad.m_a = *(__vec2x32float__ *)&hkTransformIdentity;
    a3->m_quad.m_b = *(__vec2x32float__ *)((char *)&hkTransformIdentity + 0x8);
    *(float *)((char *)a3 + 0xc) = -1.70141e+38f;
}

// 0x80413760, size 0x4, hkConvexListAgent3::cleanup
extern "C" int cleanup__18hkConvexListAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4) {
    return cleanup__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(a1, a2, a3, a4);
}

// 0x80413764, size 0x14, hkConvexListAgent3::removePoint
extern "C" void removePoint__18hkConvexListAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
    if (!(*(unsigned char *)((char *)a2 + 0xb) & 32)) {
        return;
    }
    removePoint__15hkPredGskAgent3FP13hkpAgentEntryPvUs(a1, a2, a3);
}

// 0x80413778, size 0x14, hkConvexListAgent3::commitPotential
extern "C" void commitPotential__18hkConvexListAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
    if (!(*(unsigned char *)((char *)a2 + 0xb) & 32)) {
        return;
    }
    commitPotential__15hkPredGskAgent3FP13hkpAgentEntryPvUs(a1, a2, a3);
}

// 0x8041378C, size 0x14, hkConvexListAgent3::createZombie
extern "C" void createZombie__18hkConvexListAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
    if (!(*(unsigned char *)((char *)a2 + 0xb) & 32)) {
        return;
    }
    createZombie__15hkPredGskAgent3FP13hkpAgentEntryPvUs(a1, a2, a3);
}

// 0x804137A0, size 0xC8C, TODO: process__18hkConvexListAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
