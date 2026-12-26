// hkpContinuousSimulation.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpContinuousSimulation_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *d = 4503601774854144.0; *f = 3.40282e+38f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.5f; *f = 0.25f; *f = 1.4f;
    *f = 2.8f; *f = 0.35714287f; *f = 0.1f; *f = 0.0078125f; *d = 4503599627370496.0;
}
extern const unsigned char pool_0048[24]; const unsigned char pool_0048[24] = { 104, 107, 112, 67, 111, 110, 116, 105, 110, 117, 111, 117, 115, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0060[14]; const unsigned char pool_0060[14] = { 104, 107, 112, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0070[19]; const unsigned char pool_0070[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0084[13]; const unsigned char pool_0084[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpContinuousSimulation");
    pool_use_string("toiEvents");
    pool_use_string("toiResourceManager");
    pool_use_string("TtPostSimCb");
    pool_use_string("TtSimulate");
    pool_use_string("TtreCollideAfterStepFailure");
    pool_use_string("TtTOIs");
    pool_use_string("TtCollide");
    pool_use_string("Et");
    pool_use_string("TtIslandPostCollideCb");
    pool_use_string("LtBroadPhase");
    pool_use_string("StGatherAabbs");
    pool_use_string("St3AxisSweep");
    pool_use_string("StRemoveDup");
    pool_use_string("lt");
    pool_use_string("TtNarrowPhase");
    pool_use_string("Toi event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkpWorldCinfo::m_sizeOfToiEventQueue");
    pool_use_string("hkpContinuousSimulation.cpp");
    pool_use_string("TtNarrowPhaseTOI");
    pool_use_string("LtTOI");
    pool_use_string("StSolveToi");
    pool_use_string("StCollide");
}
// Functions and globals defined in other units, or later in this one
extern "C" void removeToiEventsOfEntity__23hkpContinuousSimulationFP9hkpEntity(void *a0, hkpEntity *a1);
typedef struct xE64 { char b[64]; } xE64;
typedef struct xS112_03ec { float x0; char p4[108]; } xS112_03ec;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_2_4D1A { virtual void f0(); virtual void f1(); virtual void f2(hkStatisticsCollector *, int); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void *__dt__13hkpSimulationFv(hkpSimulation *, int);
extern "C" int __vt__23hkpContinuousSimulation[];
extern "C" void calcContentStatistics__18hkReferencedObjectCFP21hkStatisticsCollectorPC7hkClass(hkReferencedObject *, hkStatisticsCollector *, const hkClass *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

extern "C" int hkpSimulationClass[];
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int removeToiEventsOfEntities__23hkpContinuousSimulationFPP9hkpEntityi(void *, hkpEntity **, int);
extern "C" void resetCollisionInformationForEntities__13hkpSimulationFPP9hkpEntityiP8hkpWorld6hkBool(hkpSimulation *, hkpEntity **, int, hkpWorld *, hkBool);
#ifdef NON_MATCHING
extern "C" void collideEntitiesNarrowPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiRC24hkpProcessCollisionInput(void *a0, hkpEntity **a1, int a2, const hkpProcessCollisionInput *a3);
typedef struct xE112 { char b[112]; } xE112;
typedef struct xS112_979c { float x0; int x4; int x8; float xc; int x10; char p14[12]; __vec2x32float__ x20; __vec2x32float__ x28; __vec2x32float__ x30; __vec2x32float__ x38; int x40; int x44; int x48; int x4c; int x50; int x54; int x58; int x5c; int x60; int x64; int x68; int x6c; } xS112_979c;
typedef struct xS112_e7dd { float x0; int x4; int x8; float xc; int x10; char p14[44]; int x40; int x44; int x48; int x4c; int x50; int x54; int x58; int x5c; int x60; int x64; int x68; int x6c; } xS112_e7dd;
struct VObj_0_15_6E22 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(hkpEntity **, int, hkpProcessCollisionInput *); };
struct VObj_0_16_4F50 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(int, hkVector4 *, float); };
struct VObj_0_3_C120 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(void *, void *, hkVector4 *); };
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_4A53 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *, void *, hkVector4 *); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
struct VObj_0_8_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int, int); };
struct VObj_0_8_196B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int, void *); };
struct VObj_0_8_7550 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(hkpEntity **, int, hkpWorld *, hkVector4 *); };
struct VObj_0_8_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
extern "C" int HK_flyingcolors_continuous[];
extern "C" void *__ct__13hkpSimulationFP8hkpWorld(hkpSimulation *, hkpWorld *);
extern "C" void *__ct__24hkpDefaultToiResourceMgrFv(void *);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void backStepMotionState__20hkSweptTransformUtilFfR13hkMotionState(float, hkMotionState *);
extern "C" void collideEntitiesBroadPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorldPSc(void *, hkpEntity **, int, hkpWorld *, signed char *);
extern "C" void collideIslandNarrowPhaseContinuous__23hkpContinuousSimulationFP19hkpSimulationIslandRC24hkpProcessCollisionInput(void *, hkpSimulationIsland *, const hkpProcessCollisionInput *);
extern "C" void entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(const hkpCollisionInput *, hkpEntity *const *, int);
extern "C" void fireIslandPostCollideCallback__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIslandRC10hkStepInfo(hkpWorld *, hkpSimulationIsland *, const hkStepInfo *);
extern "C" float getCurrentPsiTime__8hkpWorldCFv(hkpWorld *);
int hkLs_localizedSolveToi(const hkpToiResources &, hkpConstraintSolverResources &, hkpToiEvent &, hkpToiResourceMgr &, hkpWorld *, hkArray<hkpEntity *> &, hkFixedArray<unsigned char> &);
extern "C" void hkRigidMotionUtilStep(void *, void *, int, int);
extern "C" void initializeSolverState__24hkpConstraintSolverSetupFR10hkStepInfoR13hkpSolverInfoR20hkpConstraintQueryInPciR28hkpConstraintSolverResources(hkStepInfo *, hkpSolverInfo *, void *, char *, int, void *);
extern "C" int internal_executePendingOperations__8hkpWorldFv(hkpWorld *);
extern "C" void lerp2__20hkSweptTransformUtilFRC16hkSweptTransformfR11hkTransform(const hkSweptTransform *, float, hkTransform *);
extern "C" void memSet__8hkStringFPvii(void *, int, int);
extern "C" void processAgentsOfEntities__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputM13hkpSimulationFPCvPvP15hkpAgentNnEntryRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput_vQ213hkpSimulation12FindContacts(hkpSimulation *, hkpEntity **, int, const hkpProcessCollisionInput *, void *, int);
extern "C" int processFlyingColors(int);
extern "C" int s_instance__8hkMemory[];
extern "C" void set__10hkRotationFRC12hkQuaternion(hkRotation *, const hkQuaternion *);
extern "C" void shutdownSolver__24hkpConstraintSolverSetupFR28hkpConstraintSolverResources(void *);
#endif

#ifdef NON_MATCHING
// 0x8040B11C, size 0xC8, hkpContinuousSimulation::constructor. Compiles, but does not match the original code.
extern "C" int __ct__23hkpContinuousSimulationFP8hkpWorld(void *a0, hkpWorld *a1) {
    __ct__13hkpSimulationFP8hkpWorld((hkpSimulation *)a0, a1);
    *(int *)a0 = (int)__vt__23hkpContinuousSimulation;
    *(int *)((char *)a0 + 0x30) = 0;
    *(int *)((char *)a0 + 0x34) = 0;
    *(int *)((char *)a0 + 0x38) = 0x80000000;
    *(unsigned char *)((char *)a0 + 0x10) = 1;
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 12, 21);
    *(unsigned short *)((char *)t2 + 0x4) = 12;
    void *v1;
    if (t2) {
        v1 = __ct__24hkpDefaultToiResourceMgrFv((void *)t2);
    } else {
        v1 = (void *)t2;
    }
    *(void **)((char *)a0 + 0x3c) = v1;
    *(int *)((char *)a0 + 0x40) = 0;
    int v2 = a1->m_sizeOfToiEventQueue;
    if ((*(int *)((char *)a0 + 0x38) & 0x3fffffff) < v2) {
        if (v2 < (*(int *)((char *)a0 + 0x38) & 0x3fffffff) << 1) {
            v2 = (*(int *)((char *)a0 + 0x38) & 0x3fffffff) << 1;
        }
        _reserve__11hkArrayUtilFPvii((void *)((char *)a0 + 0x30), v2, 112);
    }
    return (int)a0;
}
#endif

// 0x8040B1E4, size 0x244, hkpContinuousSimulation::destructor
extern "C" void *__dt__23hkpContinuousSimulationFv(void *self, int a1) {
    if (self) {
        int t1 = *(int *)((char *)self + 0x3c);
        *(int *)self = (int)__vt__23hkpContinuousSimulation;
        if (t1) {
            ((VObj_0_0_E8EA *)t1)->f0(1);
        }
        hkArrayDtor<112, -1>(((char *)self + 0x30));
        __dt__13hkpSimulationFv((hkpSimulation *)self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x8040B428, size 0x394, hkpContinuousSimulation::handleAllToisTill. Compiles, but does not match the original code.
extern "C" int handleAllToisTill__23hkpContinuousSimulationFf(void *a0, float a1) {
    hkVector4 tmp1[9];
    do {
        float v2 = a1;
        int v3 = -1;
        for (int v4 = 0; v4 < *(const int *)((char *)a0 + 0x34); v4++) {
            if ((*(xS112_03ec **)((char *)a0 + 0x30))[v4].x0 < v2) {
                v3 = v4;
                v2 = (*(xS112_03ec **)((char *)a0 + 0x30))[v4].x0;
            }
        }
        if (v3 < 0) {
            return 0;
        }
        int t1 = v3 * 112 + *(int *)((char *)a0 + 0x30);
        *(float *)tmp1 = *(float *)t1;
        int t2 = *(int *)((char *)t1 + 0x4);
        *(int *)((char *)tmp1 + 0x8) = *(int *)((char *)t1 + 0x8);
        *(int *)((char *)tmp1 + 0x4) = t2;
        *(float *)((char *)tmp1 + 0xc) = *(float *)((char *)t1 + 0xc);
        *(int *)((char *)tmp1 + 0x10) = *(int *)((char *)t1 + 0x10);
        int t3 = *(int *)((char *)t1 + 0x20);
        *(int *)((char *)tmp1 + 0x24) = *(int *)((char *)t1 + 0x24);
        *(int *)((char *)tmp1 + 0x20) = t3;
        int t4 = *(int *)((char *)t1 + 0x28);
        *(int *)((char *)tmp1 + 0x2c) = *(int *)((char *)t1 + 0x2c);
        *(int *)((char *)tmp1 + 0x28) = t4;
        int t5 = *(int *)((char *)t1 + 0x30);
        *(int *)((char *)tmp1 + 0x34) = *(int *)((char *)t1 + 0x34);
        *(int *)((char *)tmp1 + 0x30) = t5;
        int t6 = *(int *)((char *)t1 + 0x38);
        *(int *)((char *)tmp1 + 0x3c) = *(int *)((char *)t1 + 0x3c);
        *(int *)((char *)tmp1 + 0x38) = t6;
        *(float *)((char *)tmp1 + 0x40) = *(float *)((char *)t1 + 0x40);
        *(float *)((char *)tmp1 + 0x44) = *(float *)((char *)t1 + 0x44);
        *(int *)((char *)tmp1 + 0x48) = *(int *)((char *)t1 + 0x48);
        *(unsigned char *)((char *)tmp1 + 0x4c) = *(unsigned char *)((char *)t1 + 0x4c);
        *(unsigned char *)((char *)tmp1 + 0x4d) = *(unsigned char *)((char *)t1 + 0x4d);
        *(unsigned char *)((char *)tmp1 + 0x4e) = *(unsigned char *)((char *)t1 + 0x4e);
        *(unsigned char *)((char *)tmp1 + 0x4f) = *(unsigned char *)((char *)t1 + 0x4f);
        *(float *)((char *)tmp1 + 0x50) = *(float *)((char *)t1 + 0x50);
        int t7 = *(int *)((char *)t1 + 0x54);
        *(int *)((char *)tmp1 + 0x58) = *(int *)((char *)t1 + 0x58);
        *(int *)((char *)tmp1 + 0x54) = t7;
        int t8 = *(int *)((char *)t1 + 0x5c);
        *(int *)((char *)tmp1 + 0x60) = *(int *)((char *)t1 + 0x60);
        *(int *)((char *)tmp1 + 0x5c) = t8;
        int t9 = *(int *)((char *)t1 + 0x64);
        *(int *)((char *)tmp1 + 0x68) = *(int *)((char *)t1 + 0x68);
        *(int *)((char *)tmp1 + 0x64) = t9;
        *(int *)((char *)tmp1 + 0x6c) = *(int *)((char *)t1 + 0x6c);
        int t10 = *(int *)((char *)a0 + 0x34);
        (*(int *)((char *)a0 + 0x34))--;
        int t11 = *(int *)((char *)a0 + 0x30) + *(int *)((char *)a0 + 0x34) * 112;
        *(float *)t1 = (*(xS112_03ec **)((char *)a0 + 0x30))[*(int *)((char *)a0 + 0x34)].x0;
        int t12 = *(int *)((char *)t11 + 0x8);
        *(int *)((char *)t1 + 0x4) = *(int *)((char *)t11 + 0x4);
        *(int *)((char *)t1 + 0x8) = t12;
        *(float *)((char *)t1 + 0xc) = *(float *)((char *)t11 + 0xc);
        *(int *)((char *)t1 + 0x10) = *(int *)((char *)t11 + 0x10);
        ((hkQuaternion *)(t1 + 32))->operator=(*(const hkQuaternion *)(t11 + 32));
        ((hkQuaternion *)(t1 + 48))->operator=(*(const hkQuaternion *)(t11 + 48));
        int t13 = *(int *)((char *)t11 + 0x44);
        *(int *)((char *)t1 + 0x40) = *(int *)((char *)t11 + 0x40);
        *(int *)((char *)t1 + 0x44) = t13;
        int t14 = *(int *)((char *)t11 + 0x4c);
        *(int *)((char *)t1 + 0x48) = *(int *)((char *)t11 + 0x48);
        *(int *)((char *)t1 + 0x4c) = t14;
        *(int *)((char *)t1 + 0x50) = *(int *)((char *)t11 + 0x50);
        int t15 = *(int *)((char *)t11 + 0x58);
        *(int *)((char *)t1 + 0x54) = *(int *)((char *)t11 + 0x54);
        *(int *)((char *)t1 + 0x58) = t15;
        int t16 = *(int *)((char *)t11 + 0x60);
        *(int *)((char *)t1 + 0x5c) = *(int *)((char *)t11 + 0x5c);
        *(int *)((char *)t1 + 0x60) = t16;
        int t17 = *(int *)((char *)t11 + 0x68);
        *(int *)((char *)t1 + 0x64) = *(int *)((char *)t11 + 0x64);
        *(int *)((char *)t1 + 0x68) = t17;
        *(int *)((char *)t1 + 0x6c) = *(int *)((char *)t11 + 0x6c);
        float t18 = *(float *)tmp1;
        float t19 = *(float *)((char *)a0 + 0x18);
        *(float *)((char *)a0 + 0x14) = t18;
        float t20 = t19 - t18;
        float v5;
        if (0.0f == t20) {
            v5 = 0.0f;
        } else {
            v5 = 1.0f / t20;
        }
        void *t21 = *(void **)((char *)a0 + 0xc);
        *(int *)((char *)t21 + 0x190) = t18;
        *(int *)((char *)t21 + 0x194) = t19;
        *(int *)((char *)t21 + 0x198) = t20;
        *(int *)((char *)t21 + 0x19c) = v5;
        void *t22 = *(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x6c);
        *(int *)((char *)t22 + 0x50) = t18;
        *(int *)((char *)t22 + 0x54) = t19;
        *(int *)((char *)t22 + 0x58) = t20;
        *(int *)((char *)t22 + 0x5c) = v5;
        (*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x84))++;
        ((VObj_0_16_4F50 *)a0)->f16(*(int *)((char *)a0 + 0xc), tmp1, *(float *)((char *)a0 + 0x1c));
        void *t23 = *(void **)((char *)a0 + 0xc);
        int t24 = *(int *)((char *)t23 + 0x84);
        (*(int *)((char *)t23 + 0x84))--;
        if (!*(int *)((char *)t23 + 0x84) && !(*(char *)((char *)t23 + 0x8c) != 0) && *(int *)((char *)t23 + 0x80)) {
            internal_executePendingOperations__8hkpWorldFv((hkpWorld *)t23);
        }
        (*(int *)((char *)a0 + 0x40))++;
    } while (*(int *)((char *)s_instance__8hkMemory[0] + 0x4) != 1);
    return 3;
}
#endif

// 0x8040B7BC, size 0x88, hkpContinuousSimulation::calcStatistics
extern "C" void calcStatistics__23hkpContinuousSimulationCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("hkpContinuousSimulation", 2, self);
    ((VObj_0_2_4D1A *)self)->f2(a1, 0);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x8040B844, size 0xB4, hkpContinuousSimulation::calcContentStatistics
extern "C" void calcContentStatistics__23hkpContinuousSimulationCFP21hkStatisticsCollectorPC7hkClass(void *a0, hkStatisticsCollector *a1, const hkClass *a2) {
    hkAddArray<112>(a1, "toiEvents", 2, &((const hkAt<0x30, hkArrayBase_> *)a0)->m);
    ((VObj_0_3_B4DB *)a1)->f3((char *)"toiResourceManager", 2, *(int *)((char *)a0 + 0x3c));
    calcContentStatistics__18hkReferencedObjectCFP21hkStatisticsCollectorPC7hkClass((hkReferencedObject *)a0, a1, (const hkClass *)hkpSimulationClass);
}

// 0x8040B8F8, size 0xF4, TODO: advanceTime__23hkpContinuousSimulationFv
// 0x8040B9EC, size 0x348, TODO: advanceTimeInternal__23hkpContinuousSimulationFv
#ifdef NON_MATCHING
// 0x8040BD34, size 0x1F4, hkpContinuousSimulation::reintegrateAndRecollideEntities. Compiles, but does not match the original code.
extern "C" void reintegrateAndRecollideEntities__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorldi(void *a0, hkpEntity **a1, int a2, hkpWorld *a3, int a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    a3->m_criticalOperationsLockCount++;
    float t1 = *(float *)((char *)a0 + 0x18) - *(float *)((char *)a0 + 0x14);
    *(float *)((char *)tmp2 + 0x10) = (float)*(float *)((char *)a3->m_collisionInput + 0x50);
    *(float *)((char *)tmp2 + 0x14) = (float)*(float *)((char *)a3->m_collisionInput + 0x54);
    *(float *)((char *)tmp2 + 0x18) = (float)*(float *)((char *)a3->m_collisionInput + 0x58);
    *(float *)((char *)tmp2 + 0x1c) = (float)*(float *)((char *)a3->m_collisionInput + 0x5c);
    *(float *)tmp2 = *(float *)((char *)a0 + 0x14);
    *(float *)((char *)tmp2 + 0x4) = *(float *)((char *)a0 + 0x18);
    *(float *)((char *)tmp2 + 0x8) = t1;
    float v3;
    if (0.0f == t1) {
        v3 = 0.0f;
    } else {
        v3 = 1.0f / t1;
    }
    *(float *)((char *)tmp2 + 0xc) = v3;
    a3->m_collisionInput->m_stepInfo.m_startTime.m_storage = (hkpCollisionDispatcher *)*(int *)tmp2;
    a3->m_collisionInput->m_stepInfo.m_endTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp2 + 0x4);
    a3->m_collisionInput->m_stepInfo.m_deltaTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp2 + 0x8);
    a3->m_collisionInput->m_stepInfo.m_invDeltaTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp2 + 0xc);
    if (a4 & 1) {
        for (int v4 = 0; v4 < a2; v4++) {
            backStepMotionState__20hkSweptTransformUtilFfR13hkMotionState(*(float *)((char *)a0 + 0x14), &a1[v4]->m_motion.m_motionState);
        }
        hkRigidMotionUtilStep(tmp2, a1, a2, 208);
        entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(a3->m_collisionInput, a1, a2);
    }
    *((unsigned char *)&tmp1) = 1;
    ((VObj_0_8_7550 *)a0)->f8(a1, a2, a3, &tmp1);
    if (a4 & 2) {
        collideEntitiesBroadPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorldPSc(a0, a1, a2, a3, 0);
    }
    if (a4 & 4) {
        collideEntitiesNarrowPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiRC24hkpProcessCollisionInput(a0, a1, a2, a3->m_collisionInput);
    }
    int t2 = a3->m_criticalOperationsLockCount;
    a3->m_criticalOperationsLockCount--;
    if (!a3->m_criticalOperationsLockCount && !a3->m_blockExecutingPendingOperations.m_bool && a3->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a3);
    }
    a3->m_collisionInput->m_stepInfo.m_startTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp2 + 0x10);
    a3->m_collisionInput->m_stepInfo.m_endTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp2 + 0x14);
    a3->m_collisionInput->m_stepInfo.m_deltaTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp2 + 0x18);
    a3->m_collisionInput->m_stepInfo.m_invDeltaTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp2 + 0x1c);
}
#endif

// 0x8040BF28, size 0x8, hkpRigidBody::getRigidMotion
extern "C" int getRigidMotion__12hkpRigidBodyCFv(hkpRigidBody *self) {
    return (int)&self->m_motion;
}

// 0x8040BF30, size 0x78, hkpContinuousSimulation::resetCollisionInformationForEntities
extern "C" void resetCollisionInformationForEntities__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorld6hkBool(void *a0, hkpEntity **a1, int a2, hkpWorld *a3, const hkBool a4) {
    hkBool tmp1;
    tmp1.m_bool = a4.m_bool;
    resetCollisionInformationForEntities__13hkpSimulationFPP9hkpEntityiP8hkpWorld6hkBool((hkpSimulation *)a0, a1, a2, a3, tmp1);
    if (a2 != 1) {
        removeToiEventsOfEntities__23hkpContinuousSimulationFPP9hkpEntityi(a0, a1, a2);
        return;
    }
    removeToiEventsOfEntity__23hkpContinuousSimulationFP9hkpEntity(a0, *a1);
}

// 0x8040BFA8, size 0x4, hkpContinuousSimulation::assertThereIsNoCollisionInformationForEntities
extern "C" void assertThereIsNoCollisionInformationForEntities__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorld(void *self, hkpEntity **a1, int a2, hkpWorld *a3) {
}

#ifdef NON_MATCHING
// 0x8040BFAC, size 0x104, hkpContinuousSimulation::removeCollisionInformationForAgent. Compiles, but does not match the original code.
extern "C" void removeCollisionInformationForAgent__23hkpContinuousSimulationFP15hkpAgentNnEntry(void *a0, hkpAgentNnEntry *a1) {
    int t1 = *(int *)((char *)a0 + 0x34);
    int v1 = (t1 - 1) * 112;
    int i;
    for (i = 0; i < t1 - 1 + 1; i++) {
        void *t2 = *(void **)((char *)a0 + 0x30);
        if ((unsigned int)*(int *)((char *)t2 + v1 + 0x10) == (unsigned int)a1->m_contactMgr) {
            int t3 = *(int *)((char *)a0 + 0x34);
            (*(int *)((char *)a0 + 0x34))--;
            *(float *)((char *)t2 + v1) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x0;
            int t4 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x8;
            *(int *)((char *)t2 + v1 + 0x4) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x4;
            *(int *)((char *)t2 + v1 + 0x8) = t4;
            *(float *)((char *)t2 + v1 + 0xc) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].xc;
            *(int *)((char *)t2 + v1 + 0x10) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x10;
            *(__vec2x32float__ *)((char *)t2 + v1 + 0x20) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x20;
            *(__vec2x32float__ *)((char *)t2 + v1 + 0x28) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x28;
            *(__vec2x32float__ *)((char *)t2 + v1 + 0x30) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x30;
            *(__vec2x32float__ *)((char *)t2 + v1 + 0x38) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x38;
            int t5 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x44;
            *(int *)((char *)t2 + v1 + 0x40) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x40;
            *(int *)((char *)t2 + v1 + 0x44) = t5;
            int t6 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x4c;
            *(int *)((char *)t2 + v1 + 0x48) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x48;
            *(int *)((char *)t2 + v1 + 0x4c) = t6;
            *(int *)((char *)t2 + v1 + 0x50) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x50;
            int t7 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x58;
            *(int *)((char *)t2 + v1 + 0x54) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x54;
            *(int *)((char *)t2 + v1 + 0x58) = t7;
            int t8 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x60;
            *(int *)((char *)t2 + v1 + 0x5c) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x5c;
            *(int *)((char *)t2 + v1 + 0x60) = t8;
            int t9 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x68;
            *(int *)((char *)t2 + v1 + 0x64) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x64;
            *(int *)((char *)t2 + v1 + 0x68) = t9;
            *(int *)((char *)t2 + v1 + 0x6c) = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x6c;
        }
        v1 -= 112;
    }
}
#endif

// 0x8040C0B0, size 0x4, hkpContinuousSimulation::assertThereIsNoCollisionInformationForAgent
extern "C" void assertThereIsNoCollisionInformationForAgent__23hkpContinuousSimulationFP15hkpAgentNnEntry(void *self, hkpAgentNnEntry *a1) {
}

// 0x8040C0B4, size 0x3C, hkpContinuousSimulation::warpTime
static inline int warpTime__23hkpContinuousSimulationFf_inl1(int t2) {
    t2++;
    return t2;
}
extern "C" void warpTime__23hkpContinuousSimulationFf(void *a0, float a1) {
    void *t1 = *(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x8);
    for (int v1 = 0; v1 >= *(int *)((char *)t1 + 0x34) == 0; v1 = warpTime__23hkpContinuousSimulationFf_inl1(v1)) {
        xS112_03ec &t3 = (*(xS112_03ec **)((char *)t1 + 0x30))[v1];
        t3.x0 = (float)t3.x0 + a1;
    }
}

#ifdef NON_MATCHING
// 0x8040C0F0, size 0x49C, hkpContinuousSimulation::collideInternal. Compiles, but does not match the original code.
extern "C" void collideInternal__23hkpContinuousSimulationFRC10hkStepInfo(void *a0, const hkStepInfo *a1) {
    HK_TIMER("TtCollide");
    if (*(int *)((char *)a0 + 0x28)) {
        int t1 = *(int *)((char *)a0 + 0x34) - 1;
        for (int v1 = t1; v1 >= 0; v1--) {
            void *t2 = *(void **)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 112) + 0x10);
            if (!(signed char)(*(unsigned char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 112) + 0x4) + 0xd8) == 7)) {
            }
            ((VObj_0_8_663C *)t2)->f8();
        }
        *(int *)((char *)a0 + 0x34) = 0;
    }
    void *t3 = *(void **)((char *)a0 + 0xc);
    *(hkpCollisionDispatcher **)((char *)t3 + 0x190) = a1->m_startTime.m_storage;
    *(hkpCollisionDispatcher **)((char *)t3 + 0x194) = a1->m_endTime.m_storage;
    *(hkpCollisionDispatcher **)((char *)t3 + 0x198) = a1->m_deltaTime.m_storage;
    *(hkpCollisionDispatcher **)((char *)t3 + 0x19c) = a1->m_invDeltaTime.m_storage;
    void *t4 = *(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x6c);
    *(hkpCollisionDispatcher **)((char *)t4 + 0x50) = a1->m_startTime.m_storage;
    *(hkpCollisionDispatcher **)((char *)t4 + 0x54) = a1->m_endTime.m_storage;
    *(hkpCollisionDispatcher **)((char *)t4 + 0x58) = a1->m_deltaTime.m_storage;
    *(hkpCollisionDispatcher **)((char *)t4 + 0x5c) = a1->m_invDeltaTime.m_storage;
    void *t5 = *(void **)((char *)a0 + 0xc);
    *(float *)((char *)t5 + 0x2ac) = *(float *)((char *)t5 + 0x2c0) * (int)*(float *)((char *)a1 + 0x8);
    *(float *)((char *)t5 + 0x2b0) = (float)*(int *)((char *)t5 + 0x2b4) * (int)*(float *)((char *)a1 + 0xc);
    (*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x84))++;
    void *t6 = *(void **)((char *)a0 + 0xc);
    for (int v2 = 0; v2 < *(int *)((char *)t6 + 0x2c); v2++) {
        collideEntitiesBroadPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorldPSc(a0, (hkpEntity **)*(int *)((char *)(*(int **)((char *)t6 + 0x28))[v2] + 0x48), *(int *)((char *)(*(int **)((char *)t6 + 0x28))[v2] + 0x4c), (hkpWorld *)*(int *)((char *)a0 + 0xc), 0);
        if (*(int *)((char *)s_instance__8hkMemory[0] + 0x4) == 1) {
            void *t7 = *(void **)((char *)a0 + 0xc);
            int t8 = *(int *)((char *)t7 + 0x84);
            (*(int *)((char *)t7 + 0x84))--;
            if (!*(int *)((char *)t7 + 0x84) && !*(char *)((char *)t7 + 0x8c) && *(int *)((char *)t7 + 0x80)) {
                internal_executePendingOperations__8hkpWorldFv((hkpWorld *)t7);
            }
            HK_TIMER("Et");
            return;
        }
    }
    void *t9 = *(void **)((char *)a0 + 0xc);
    int t10 = *(int *)((char *)t9 + 0x84);
    (*(int *)((char *)t9 + 0x84))--;
    if (!*(int *)((char *)t9 + 0x84) && !*(char *)((char *)t9 + 0x8c) && *(int *)((char *)t9 + 0x80)) {
        internal_executePendingOperations__8hkpWorldFv((hkpWorld *)t9);
    }
    (*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x84))++;
    void *t11 = *(void **)((char *)a0 + 0xc);
    for (int v3 = 0; v3 < *(int *)((char *)t11 + 0x2c); v3++) {
        int t12 = (*(int **)((char *)t11 + 0x28))[v3];
        collideIslandNarrowPhaseContinuous__23hkpContinuousSimulationFP19hkpSimulationIslandRC24hkpProcessCollisionInput(a0, (hkpSimulationIsland *)t12, (const hkpProcessCollisionInput *)*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x6c));
        if (*(int *)((char *)s_instance__8hkMemory[0] + 0x4) == 1) {
            void *t13 = *(void **)((char *)a0 + 0xc);
            int t14 = *(int *)((char *)t13 + 0x84);
            (*(int *)((char *)t13 + 0x84))--;
            if (!*(int *)((char *)t13 + 0x84) && !*(char *)((char *)t13 + 0x8c) && *(int *)((char *)t13 + 0x80)) {
                internal_executePendingOperations__8hkpWorldFv((hkpWorld *)t13);
            }
            HK_TIMER("Et");
            return;
        }
        if (*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x16c)) {
            HK_TIMER("TtIslandPostCollideCb");
            fireIslandPostCollideCallback__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIslandRC10hkStepInfo((hkpWorld *)*(int *)((char *)a0 + 0xc), (hkpSimulationIsland *)t12, a1);
            HK_TIMER("Et");
        }
    }
    void *t15 = *(void **)((char *)a0 + 0xc);
    int t16 = *(int *)((char *)t15 + 0x84);
    (*(int *)((char *)t15 + 0x84))--;
    if (!*(int *)((char *)t15 + 0x84) && !*(char *)((char *)t15 + 0x8c) && *(int *)((char *)t15 + 0x80)) {
        internal_executePendingOperations__8hkpWorldFv((hkpWorld *)t15);
    }
    HK_TIMER("Et");
}
#endif

// 0x8040C58C, size 0x14, hkpEntity::isFixed
extern "C" int isFixed__9hkpEntityCFv(hkpEntity *a0) {
    return (a0->m_motion.m_type.m_storage == 7) << 24;
}

// 0x8040C5A0, size 0xD58, TODO: collideEntitiesBroadPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorldPSc
// 0x8040D2F8, size 0x368, TODO: collideIslandNarrowPhaseContinuous__23hkpContinuousSimulationFP19hkpSimulationIslandRC24hkpProcessCollisionInput
#ifdef NON_MATCHING
// 0x8040D660, size 0x44, hkpContinuousSimulation::collideEntitiesNarrowPhaseContinuous. Compiles, but does not match the original code.
extern "C" void collideEntitiesNarrowPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiRC24hkpProcessCollisionInput(void *a0, hkpEntity **a1, int a2, const hkpProcessCollisionInput *a3) {
    int tmp1[6];
    processAgentsOfEntities__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputM13hkpSimulationFPCvPvP15hkpAgentNnEntryRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput_vQ213hkpSimulation12FindContacts((hkpSimulation *)a0, a1, a2, a3, tmp1, 0);
}
#endif

// 0x8040D6A4, size 0x144, TODO: processAgentCollideContinuous__23hkpContinuousSimulationFP15hkpAgentNnEntryRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8040D7E8, size 0x1A0, TODO: addToiEvent__23hkpContinuousSimulationFRC25hkpProcessCollisionOutputRC15hkpAgentNnEntry
// 0x8040D988, size 0x254, TODO: removeToiEventsOfEntities__23hkpContinuousSimulationFPP9hkpEntityi
#ifdef NON_MATCHING
// 0x8040DBDC, size 0x1A4, hkpContinuousSimulation::removeToiEventsOfEntity. Compiles, but does not match the original code.
extern "C" void removeToiEventsOfEntity__23hkpContinuousSimulationFP9hkpEntity(void *a0, hkpEntity *a1) {
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x34); v1++) {
        if ((unsigned int)*(int *)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 112) + 0x4) != (unsigned int)a1 && (unsigned int)*(int *)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 112) + 0x8) != (unsigned int)a1) {
        } else {
            int v2;
            if (!((signed char)((__cntlzw(*(unsigned char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 112) + 0x4) + 0xd8) - 7) >> 5) & 255) != 0)) {
                v2 = *(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 112) + 0x4) + 0xb8);
            } else {
                v2 = *(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 112) + 0x8) + 0xb8);
            }
            ((VObj_0_8_C6DC *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 112) + 0x10))->f8(v2, *(int *)((char *)a0 + 0x30) + v1 * 112 + 64);
            int t1 = *(int *)((char *)a0 + 0x34);
            void *t2 = *(void **)((char *)a0 + 0x30);
            (*(int *)((char *)a0 + 0x34))--;
            ((xS112_979c *)t2)[v1].x0 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x0;
            int t3 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x8;
            ((xS112_979c *)t2)[v1].x4 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x4;
            ((xS112_979c *)t2)[v1].x8 = t3;
            ((xS112_979c *)t2)[v1].xc = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].xc;
            ((xS112_979c *)t2)[v1].x10 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x10;
            ((xS112_979c *)t2)[v1].x20 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x20;
            ((xS112_979c *)t2)[v1].x28 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x28;
            ((xS112_979c *)t2)[v1].x30 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x30;
            ((xS112_979c *)t2)[v1].x38 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x38;
            int t4 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x44;
            ((xS112_979c *)t2)[v1].x40 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x40;
            ((xS112_979c *)t2)[v1].x44 = t4;
            int t5 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x4c;
            ((xS112_979c *)t2)[v1].x48 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x48;
            ((xS112_979c *)t2)[v1].x4c = t5;
            ((xS112_979c *)t2)[v1].x50 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x50;
            int t6 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x58;
            ((xS112_979c *)t2)[v1].x54 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x54;
            ((xS112_979c *)t2)[v1].x58 = t6;
            int t7 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x60;
            ((xS112_979c *)t2)[v1].x5c = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x5c;
            ((xS112_979c *)t2)[v1].x60 = t7;
            int t8 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x68;
            ((xS112_979c *)t2)[v1].x64 = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x64;
            ((xS112_979c *)t2)[v1].x68 = t8;
            ((xS112_979c *)t2)[v1].x6c = ((xS112_979c *)t2)[*(int *)((char *)a0 + 0x34)].x6c;
            v1--;
        }
    }
}
#endif

// 0x8040DD80, size 0x9EC, TODO: collideEntitiesOfOneIslandNarrowPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiRC24hkpProcessCollisionInput
#ifdef NON_MATCHING
// 0x8040E76C, size 0xCFC, hkpContinuousSimulation::simulateToi. Compiles, but does not match the original code.
extern "C" void simulateToi__23hkpContinuousSimulationFP8hkpWorldR11hkpToiEventf(void *a0, hkpWorld *a1, void *a2, float a3) {
    void *v10;
    char *v11;
    float v16;
    hkVector4 tmp1[2];
    hkStepInfo tmp2;
    hkVector4 tmp3[2];
    hkVector4 tmp4[5];
    hkVector4 tmp5[6];
    hkArray<hkpEntity *> tmp6;
    hkpSolverInfo tmp7;
    if (!(*(char *)HK_flyingcolors_continuous != 0)) {
        int t1 = processFlyingColors(3);
        *(unsigned char *)HK_flyingcolors_continuous = t1;
        if ((signed char)(unsigned char)t1 != 0) {
            *(int *)tmp3 = 2;
            *(int *)((char *)tmp3 + 0x4) = 1000;
            *(int *)((char *)tmp3 + 0x8) = 1000;
            *(int *)((char *)tmp3 + 0xc) = 1000;
            *(int *)((char *)tmp3 + 0x10) = 4;
            *(int *)((char *)tmp3 + 0x14) = 4;
            *(int *)((char *)tmp3 + 0x18) = 0;
            *(int *)((char *)tmp3 + 0x1c) = 0;
            if (((VObj_0_3_C120 *)*(void **)((char *)a0 + 0x3c))->f3(a2, (void *)((char *)a0 + 0x30), tmp3) != 1) {
                DeactivationInfo *v8 = tmp7.m_deactivationInfo;
                do {
                    hkHalf *v9 = v8->m_maxRotSqrd;
                    do {
                        v9 = (hkHalf *)((char *)v9 + 0x2);
                    } while (v9 < (hkHalf *)((char *)v8 + 0x1c));
                    v8 = (DeactivationInfo *)((char *)v8 + 0x1c);
                } while (v8 < (DeactivationInfo *)&tmp7.m_deltaTime);
                tmp2.m_startTime.m_storage = *(float *)a2;
                float t2 = getCurrentPsiTime__8hkpWorldCFv(a1);
                tmp2.m_endTime.m_storage = t2;
                tmp2.m_deltaTime.m_storage = (float)t2 - tmp2.m_startTime.m_storage;
                tmp2.m_invDeltaTime.m_storage = 1.0f / ((float)t2 - tmp2.m_startTime.m_storage);
                tmp7.m_one = a1->m_dynamicsStepInfo.m_solverInfo.m_one;
                tmp7.m_tau = a1->m_dynamicsStepInfo.m_solverInfo.m_tau;
                tmp7.m_damping = a1->m_dynamicsStepInfo.m_solverInfo.m_damping;
                tmp7.m_frictionTau = a1->m_dynamicsStepInfo.m_solverInfo.m_frictionTau;
                ((hkQuaternion *)&tmp7.m_globalAccelerationPerSubStep)->operator=(*(const hkQuaternion *)&a1->m_dynamicsStepInfo.m_solverInfo.m_globalAccelerationPerSubStep);
                ((hkQuaternion *)&tmp7.m_globalAccelerationPerStep)->operator=(*(const hkQuaternion *)&a1->m_dynamicsStepInfo.m_solverInfo.m_globalAccelerationPerStep);
                ((hkQuaternion *)&tmp7.m_integrateVelocityFactor)->operator=(*(const hkQuaternion *)&a1->m_dynamicsStepInfo.m_solverInfo.m_integrateVelocityFactor);
                ((hkQuaternion *)&tmp7.m_invIntegrateVelocityFactor)->operator=(*(const hkQuaternion *)&a1->m_dynamicsStepInfo.m_solverInfo.m_invIntegrateVelocityFactor);
                tmp7.m_dampDivTau = a1->m_dynamicsStepInfo.m_solverInfo.m_dampDivTau;
                tmp7.m_tauDivDamp = a1->m_dynamicsStepInfo.m_solverInfo.m_tauDivDamp;
                tmp7.m_dampDivFrictionTau = a1->m_dynamicsStepInfo.m_solverInfo.m_dampDivFrictionTau;
                tmp7.m_frictionTauDivDamp = a1->m_dynamicsStepInfo.m_solverInfo.m_frictionTauDivDamp;
                tmp7.m_contactRestingVelocity = a1->m_dynamicsStepInfo.m_solverInfo.m_contactRestingVelocity;
                int i;
                for (i = 0; i < 21; i++) {
                    *(int *)((char *)&tmp7 + 0x64) = *(int *)((char *)a1 + 0x204);
                    *(int *)((char *)&tmp7 + 0x68) = *(int *)((char *)a1 + 0x208);
                }
                tmp7.m_deltaTime = a1->m_dynamicsStepInfo.m_solverInfo.m_deltaTime;
                tmp7.m_invDeltaTime = a1->m_dynamicsStepInfo.m_solverInfo.m_invDeltaTime;
                tmp7.m_numSteps = a1->m_dynamicsStepInfo.m_solverInfo.m_numSteps;
                tmp7.m_numMicroSteps = a1->m_dynamicsStepInfo.m_solverInfo.m_numMicroSteps;
                tmp7.m_invNumMicroSteps = a1->m_dynamicsStepInfo.m_solverInfo.m_invNumMicroSteps;
                tmp7.m_invNumSteps = a1->m_dynamicsStepInfo.m_solverInfo.m_invNumSteps;
                tmp7.m_forceCoherentConstraintOrderingInSolver.m_bool = a1->m_dynamicsStepInfo.m_solverInfo.m_forceCoherentConstraintOrderingInSolver.m_bool;
                float t3 = tmp2.m_invDeltaTime.m_storage;
                tmp7.m_deactivationNumInactiveFramesSelectFlag[0] = a1->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0];
                float t4 = (float)(double)a3 * a1->m_dynamicsStepInfo.m_solverInfo.m_invNumMicroSteps;
                int t5 = *(int *)((char *)tmp3 + 0x18);
                tmp7.m_deactivationNumInactiveFramesSelectFlag[1] = a1->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1];
                float t6 = 1.0f * a1->m_dynamicsStepInfo.m_solverInfo.m_invNumMicroSteps;
                float t7 = tmp2.m_deltaTime.m_storage;
                tmp7.m_deactivationIntegrateCounter = a1->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter;
                int t8 = *(int *)((char *)tmp3 + 0x1c);
                tmp7.m_numSteps = 1;
                tmp7.m_numMicroSteps = 1;
                tmp7.m_invNumSteps = 1.0f;
                tmp7.m_deltaTime = a3;
                tmp7.m_invDeltaTime = 1.0f / a3;
                tmp7.m_globalAccelerationPerSubStep.setZero4();
                tmp7.m_globalAccelerationPerStep.setZero4();
                tmp7.m_tau = 0.5f;
                tmp7.m_frictionTau = 0.25f;
                tmp7.m_damping = 1.4f;
                tmp7.m_dampDivTau = 2.8f;
                tmp7.m_dampDivFrictionTau = 1.4f / 0.25f;
                tmp7.m_tauDivDamp = 0.35714287f;
                tmp7.m_frictionTauDivDamp = 0.25f / 1.4f;
                tmp7.m_integrateVelocityFactor.setAll(0.35714287f);
                tmp7.m_invIntegrateVelocityFactor.setAll(2.8f);
                *(float *)tmp5 = (float)(double)a3;
                *(float *)((char *)tmp5 + 0x4) = t4;
                *(float *)((char *)tmp5 + 0x8) = 1.0f / a3;
                *(float *)((char *)tmp5 + 0xc) = t7;
                *(float *)((char *)tmp5 + 0x10) = t3;
                *(float *)((char *)tmp5 + 0x14) = 1.0f;
                *(float *)((char *)tmp5 + 0x18) = t6;
                *(float *)((char *)tmp5 + 0x1c) = 0.35714287f * (1.0f / a3);
                *(float *)((char *)tmp5 + 0x20) = 1.4f;
                *(float *)((char *)tmp5 + 0x24) = 0.25f / 1.4f * (1.0f / a3);
                *(float *)((char *)tmp5 + 0x40) = 0.5f;
                *(float *)((char *)tmp5 + 0x44) = 1.4f;
                initializeSolverState__24hkpConstraintSolverSetupFR10hkStepInfoR13hkpSolverInfoR20hkpConstraintQueryInPciR28hkpConstraintSolverResources(&tmp2, &tmp7, tmp5, (char *)t5, t8, tmp4);
                HK_TIMER_B2("LtTOI", "StSolveToi");
                if (!((signed char)((__cntlzw(*(unsigned char *)((char *)*(void **)((char *)a2 + 0x4) + 0xd8) - 7) >> 5) & 255) != 0)) {
                    v10 = *(void **)((char *)*(void **)((char *)a2 + 0x4) + 0xb8);
                } else {
                    v10 = *(void **)((char *)*(void **)((char *)a2 + 0x8) + 0xb8);
                }
                int t9 = *(int *)((char *)v10 + 0x4c);
                hkThreadMemory *t10 = hkThreadMemory__s_threadMemoryInstance;
                v11 = t10->m_stack.m_current;
                if (&v11[(t9 + 16) & 0xfffffff0] <= t10->m_stack.m_end) {
                    t10->m_stack.m_current = &v11[(t9 + 16) & 0xfffffff0];
                } else {
                    v11 = (char *)((VObj_0_5_E2EA *)t10)->f5((t9 + 16) & 0xfffffff0);
                }
                *(char **)tmp1 = v11;
                memSet__8hkStringFPvii(v11, 0, t9);
                tmp6.m_data = (hkpEntity **)((char *)&tmp6 + 0xc);
                tmp6.m_size = 0;
                tmp6.m_capacityAndFlags = 0x80000040;
                int t11 = *(int *)((char *)a0 + 0x3c);
                int t12 = hkLs_localizedSolveToi(*(const hkpToiResources *)tmp3, *(hkpConstraintSolverResources *)tmp4, *(hkpToiEvent *)a2, *(hkpToiResourceMgr *)t11, a1, tmp6, *(hkFixedArray<unsigned char> *)tmp1);
                shutdownSolver__24hkpConstraintSolverSetupFR28hkpConstraintSolverResources(tmp4);
                int v12;
                if (!((signed char)((__cntlzw(*(unsigned char *)((char *)*(void **)((char *)a2 + 0x4) + 0xd8) - 7) >> 5) & 255) != 0)) {
                    v12 = *(int *)((char *)*(void **)((char *)a2 + 0x4) + 0xb8);
                } else {
                    v12 = *(int *)((char *)*(void **)((char *)a2 + 0x8) + 0xb8);
                }
                ((VObj_0_8_196B *)*(void **)((char *)a2 + 0x10))->f8(v12, (void *)((char *)a2 + 0x40));
                if (!t12) {
                    int t13 = *(int *)((char *)a0 + 0x34) - 1;
                    for (int v13 = t13; v13 >= 0; v13--) {
                        int t14 = *(const int *)((char *)a0 + 0x30) + v13 * 112;
                        if ((unsigned int)*(int *)((char *)*(void **)((char *)t14 + 0x4) + 0xb8) == (unsigned int)v10 && (*(unsigned char **)tmp1)[*(unsigned short *)((char *)*(void **)((char *)t14 + 0x4) + 0x94)] == 16) {
                            int v14;
                            if (!((signed char)((__cntlzw(*(unsigned char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v13 * 112) + 0x4) + 0xd8) - 7) >> 5) & 255) != 0)) {
                                v14 = *(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v13 * 112) + 0x4) + 0xb8);
                            } else {
                                v14 = *(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v13 * 112) + 0x8) + 0xb8);
                            }
                            ((VObj_0_8_C6DC *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v13 * 112) + 0x10))->f8(v14, *(int *)((char *)a0 + 0x30) + v13 * 112 + 64);
                            int t15 = *(int *)((char *)a0 + 0x34);
                            void *t16 = *(void **)((char *)a0 + 0x30);
                            (*(int *)((char *)a0 + 0x34))--;
                            ((xS112_e7dd *)t16)[v13].x0 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x0;
                            int t17 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x8;
                            ((xS112_e7dd *)t16)[v13].x4 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x4;
                            ((xS112_e7dd *)t16)[v13].x8 = t17;
                            ((xS112_e7dd *)t16)[v13].xc = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].xc;
                            ((xS112_e7dd *)t16)[v13].x10 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x10;
                            ((hkQuaternion *)((char *)&((xE112 *)((char *)t16 + 0x20))[v13]))->operator=(*(const hkQuaternion *)((char *)&((xE112 *)((char *)t16 + 0x20))[*(int *)((char *)a0 + 0x34)]));
                            ((hkQuaternion *)((char *)&((xE112 *)((char *)t16 + 0x30))[v13]))->operator=(*(const hkQuaternion *)((char *)&((xE112 *)((char *)t16 + 0x30))[*(int *)((char *)a0 + 0x34)]));
                            int t18 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x44;
                            ((xS112_e7dd *)t16)[v13].x40 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x40;
                            ((xS112_e7dd *)t16)[v13].x44 = t18;
                            int t19 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x4c;
                            ((xS112_e7dd *)t16)[v13].x48 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x48;
                            ((xS112_e7dd *)t16)[v13].x4c = t19;
                            ((xS112_e7dd *)t16)[v13].x50 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x50;
                            int t20 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x58;
                            ((xS112_e7dd *)t16)[v13].x54 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x54;
                            ((xS112_e7dd *)t16)[v13].x58 = t20;
                            int t21 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x60;
                            ((xS112_e7dd *)t16)[v13].x5c = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x5c;
                            ((xS112_e7dd *)t16)[v13].x60 = t21;
                            int t22 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x68;
                            ((xS112_e7dd *)t16)[v13].x64 = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x64;
                            ((xS112_e7dd *)t16)[v13].x68 = t22;
                            ((xS112_e7dd *)t16)[v13].x6c = ((xS112_e7dd *)t16)[*(int *)((char *)a0 + 0x34)].x6c;
                        } else {
                            void *t23 = *(void **)((char *)t14 + 0x8);
                            if ((unsigned int)*(int *)((char *)t23 + 0xb8) == (unsigned int)v10 && (*(unsigned char **)tmp1)[*(unsigned short *)((char *)t23 + 0x94)] == 16) {
                                void *t24 = *(void **)((char *)(*(int *)((char *)a0 + 0x30) + v13 * 112) + 0x4);
                                int v15;
                                if (!((signed char)((__cntlzw(*(unsigned char *)((char *)t24 + 0xd8) - 7) >> 5) & 255) != 0)) {
                                    v15 = *(int *)((char *)t24 + 0xb8);
                                } else {
                                    void *t25 = *(void **)((char *)(*(int *)((char *)a0 + 0x30) + v13 * 112) + 0x8);
                                    v15 = *(int *)((char *)t25 + 0xb8);
                                }
                                void *t26 = *(void **)((char *)(*(int *)((char *)a0 + 0x30) + v13 * 112) + 0x10);
                                ((VObj_0_8_C6DC *)t26)->f8(v15, *(int *)((char *)a0 + 0x30) + v13 * 112 + 64);
                                int t27 = *(int *)((char *)a0 + 0x34);
                                void *t28 = *(void **)((char *)a0 + 0x30);
                                (*(int *)((char *)a0 + 0x34))--;
                                ((xS112_e7dd *)t28)[v13].x0 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x0;
                                int t29 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x8;
                                ((xS112_e7dd *)t28)[v13].x4 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x4;
                                ((xS112_e7dd *)t28)[v13].x8 = t29;
                                ((xS112_e7dd *)t28)[v13].xc = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].xc;
                                ((xS112_e7dd *)t28)[v13].x10 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x10;
                                ((hkQuaternion *)((char *)&((xE112 *)((char *)t28 + 0x20))[v13]))->operator=(*(const hkQuaternion *)((char *)&((xE112 *)((char *)t28 + 0x20))[*(int *)((char *)a0 + 0x34)]));
                                ((hkQuaternion *)((char *)&((xE112 *)((char *)t28 + 0x30))[v13]))->operator=(*(const hkQuaternion *)((char *)&((xE112 *)((char *)t28 + 0x30))[*(int *)((char *)a0 + 0x34)]));
                                int t30 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x44;
                                ((xS112_e7dd *)t28)[v13].x40 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x40;
                                ((xS112_e7dd *)t28)[v13].x44 = t30;
                                int t31 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x4c;
                                ((xS112_e7dd *)t28)[v13].x48 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x48;
                                ((xS112_e7dd *)t28)[v13].x4c = t31;
                                ((xS112_e7dd *)t28)[v13].x50 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x50;
                                int t32 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x58;
                                ((xS112_e7dd *)t28)[v13].x54 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x54;
                                ((xS112_e7dd *)t28)[v13].x58 = t32;
                                int t33 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x60;
                                ((xS112_e7dd *)t28)[v13].x5c = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x5c;
                                ((xS112_e7dd *)t28)[v13].x60 = t33;
                                int t34 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x68;
                                ((xS112_e7dd *)t28)[v13].x64 = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x64;
                                ((xS112_e7dd *)t28)[v13].x68 = t34;
                                ((xS112_e7dd *)t28)[v13].x6c = ((xS112_e7dd *)t28)[*(int *)((char *)a0 + 0x34)].x6c;
                            }
                        }
                    }
                    HK_TIMER_B("StCollide");
                    *(float *)((char *)tmp1 + 0x10) = *(float *)a2;
                    *(float *)((char *)tmp1 + 0x14) = *(float *)((char *)a0 + 0x18);
                    *(float *)((char *)tmp1 + 0x18) = *(float *)((char *)a0 + 0x18) - *(float *)a2;
                    if (0.0f == *(float *)((char *)a0 + 0x18) - *(float *)a2) {
                        v16 = 0.0f;
                    } else {
                        v16 = 1.0f / (*(float *)((char *)a0 + 0x18) - *(float *)a2);
                    }
                    hkpProcessCollisionInput *t35 = a1->m_collisionInput;
                    *(int *)((char *)t35 + 0x50) = *(int *)((char *)tmp1 + 0x10);
                    *(int *)((char *)t35 + 0x54) = *(int *)((char *)tmp1 + 0x14);
                    *(float *)((char *)tmp1 + 0x1c) = v16;
                    *(int *)((char *)t35 + 0x58) = *(int *)((char *)tmp1 + 0x18);
                    *(int *)((char *)t35 + 0x5c) = *(int *)((char *)tmp1 + 0x1c);
                    int t36 = tmp6.m_size;
                    hkpProcessCollisionInput *t37 = a1->m_collisionInput;
                    hkpEntity **t38 = tmp6.m_data;
                    if (t36) {
                        collideEntitiesBroadPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorldPSc(a0, t38, t36, a1, 0);
                        if (*(int *)((char *)s_instance__8hkMemory[0] + 0x4) != 1) {
                            ((VObj_0_15_6E22 *)a0)->f15(t38, t36, t37);
                        }
                    }
                }
                if (&tmp6) {
                    ((hkArray<int> *)&tmp6)->releaseMemory();
                    if (0 > 0 && &tmp6) {
                        hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp6, 12, (HK_MEMORY_CLASS)0);
                    }
                    if (-1 > 0 && &tmp6) {
                        hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp6, 268, (HK_MEMORY_CLASS)0);
                    }
                }
                if (tmp1) {
                    int t39 = *(int *)tmp1;
                    hkThreadMemory *t40 = hkThreadMemory__s_threadMemoryInstance;
                    t40->m_stack.m_current = (char *)t39;
                    if ((unsigned int)t39 == (unsigned int)t40->m_stack.m_base) {
                        ((VObj_0_6_6D01 *)t40)->f6((void *)t39);
                    }
                    if (-1 > 0 && tmp1) {
                        hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp1, 8, (HK_MEMORY_CLASS)0);
                    }
                }
                ((VObj_0_6_4A53 *)*(void **)((char *)a0 + 0x3c))->f6(a2, (void *)((char *)a0 + 0x30), tmp3);
                HK_TIMER_B("lt");
            }
        }
    } else {
        *(int *)tmp3 = 2;
        *(int *)((char *)tmp3 + 0x4) = 1000;
        *(int *)((char *)tmp3 + 0x8) = 1000;
        *(int *)((char *)tmp3 + 0xc) = 1000;
        *(int *)((char *)tmp3 + 0x10) = 4;
        *(int *)((char *)tmp3 + 0x14) = 4;
        *(int *)((char *)tmp3 + 0x18) = 0;
        *(int *)((char *)tmp3 + 0x1c) = 0;
        if (((VObj_0_3_C120 *)*(void **)((char *)a0 + 0x3c))->f3(a2, (void *)((char *)a0 + 0x30), tmp3) != 1) {
            DeactivationInfo *v17 = tmp7.m_deactivationInfo;
            do {
                hkHalf *v18 = v17->m_maxRotSqrd;
                do {
                    v18 = (hkHalf *)((char *)v18 + 0x2);
                } while (v18 < (hkHalf *)((char *)v17 + 0x1c));
                v17 = (DeactivationInfo *)((char *)v17 + 0x1c);
            } while (v17 < (DeactivationInfo *)&tmp7.m_deltaTime);
            tmp2.m_startTime.m_storage = *(float *)a2;
            float t41 = getCurrentPsiTime__8hkpWorldCFv(a1);
            tmp2.m_endTime.m_storage = t41;
            tmp2.m_deltaTime.m_storage = (float)t41 - tmp2.m_startTime.m_storage;
            tmp2.m_invDeltaTime.m_storage = 1.0f / ((float)t41 - tmp2.m_startTime.m_storage);
            tmp7.m_one = a1->m_dynamicsStepInfo.m_solverInfo.m_one;
            tmp7.m_tau = a1->m_dynamicsStepInfo.m_solverInfo.m_tau;
            tmp7.m_damping = a1->m_dynamicsStepInfo.m_solverInfo.m_damping;
            tmp7.m_frictionTau = a1->m_dynamicsStepInfo.m_solverInfo.m_frictionTau;
            ((hkQuaternion *)&tmp7.m_globalAccelerationPerSubStep)->operator=(*(const hkQuaternion *)&a1->m_dynamicsStepInfo.m_solverInfo.m_globalAccelerationPerSubStep);
            ((hkQuaternion *)&tmp7.m_globalAccelerationPerStep)->operator=(*(const hkQuaternion *)&a1->m_dynamicsStepInfo.m_solverInfo.m_globalAccelerationPerStep);
            ((hkQuaternion *)&tmp7.m_integrateVelocityFactor)->operator=(*(const hkQuaternion *)&a1->m_dynamicsStepInfo.m_solverInfo.m_integrateVelocityFactor);
            ((hkQuaternion *)&tmp7.m_invIntegrateVelocityFactor)->operator=(*(const hkQuaternion *)&a1->m_dynamicsStepInfo.m_solverInfo.m_invIntegrateVelocityFactor);
            tmp7.m_dampDivTau = a1->m_dynamicsStepInfo.m_solverInfo.m_dampDivTau;
            tmp7.m_tauDivDamp = a1->m_dynamicsStepInfo.m_solverInfo.m_tauDivDamp;
            tmp7.m_dampDivFrictionTau = a1->m_dynamicsStepInfo.m_solverInfo.m_dampDivFrictionTau;
            tmp7.m_frictionTauDivDamp = a1->m_dynamicsStepInfo.m_solverInfo.m_frictionTauDivDamp;
            tmp7.m_contactRestingVelocity = a1->m_dynamicsStepInfo.m_solverInfo.m_contactRestingVelocity;
            int i1;
            for (i1 = 0; i1 < 21; i1++) {
                *(int *)((char *)&tmp7 + 0x64) = *(int *)((char *)a1 + 0x204);
                *(int *)((char *)&tmp7 + 0x68) = *(int *)((char *)a1 + 0x208);
            }
            tmp7.m_deltaTime = a1->m_dynamicsStepInfo.m_solverInfo.m_deltaTime;
            tmp7.m_invDeltaTime = a1->m_dynamicsStepInfo.m_solverInfo.m_invDeltaTime;
            tmp7.m_numSteps = a1->m_dynamicsStepInfo.m_solverInfo.m_numSteps;
            tmp7.m_numMicroSteps = a1->m_dynamicsStepInfo.m_solverInfo.m_numMicroSteps;
            tmp7.m_invNumMicroSteps = a1->m_dynamicsStepInfo.m_solverInfo.m_invNumMicroSteps;
            tmp7.m_invNumSteps = a1->m_dynamicsStepInfo.m_solverInfo.m_invNumSteps;
            tmp7.m_forceCoherentConstraintOrderingInSolver.m_bool = a1->m_dynamicsStepInfo.m_solverInfo.m_forceCoherentConstraintOrderingInSolver.m_bool;
            float t42 = tmp2.m_invDeltaTime.m_storage;
            tmp7.m_deactivationNumInactiveFramesSelectFlag[0] = a1->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0];
            float t43 = (float)(double)a3 * a1->m_dynamicsStepInfo.m_solverInfo.m_invNumMicroSteps;
            int t44 = *(int *)((char *)tmp3 + 0x18);
            tmp7.m_deactivationNumInactiveFramesSelectFlag[1] = a1->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1];
            float t45 = 1.0f * a1->m_dynamicsStepInfo.m_solverInfo.m_invNumMicroSteps;
            float t46 = tmp2.m_deltaTime.m_storage;
            tmp7.m_deactivationIntegrateCounter = a1->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter;
            int t47 = *(int *)((char *)tmp3 + 0x1c);
            tmp7.m_numSteps = 1;
            tmp7.m_numMicroSteps = 1;
            tmp7.m_invNumSteps = 1.0f;
            tmp7.m_deltaTime = a3;
            tmp7.m_invDeltaTime = 1.0f / a3;
            tmp7.m_globalAccelerationPerSubStep.setZero4();
            tmp7.m_globalAccelerationPerStep.setZero4();
            tmp7.m_tau = 0.5f;
            tmp7.m_frictionTau = 0.25f;
            tmp7.m_damping = 1.4f;
            tmp7.m_dampDivTau = 2.8f;
            tmp7.m_dampDivFrictionTau = 1.4f / 0.25f;
            tmp7.m_tauDivDamp = 0.35714287f;
            tmp7.m_frictionTauDivDamp = 0.25f / 1.4f;
            tmp7.m_integrateVelocityFactor.setAll(0.35714287f);
            tmp7.m_invIntegrateVelocityFactor.setAll(2.8f);
            *(float *)tmp5 = (float)(double)a3;
            *(float *)((char *)tmp5 + 0x4) = t43;
            *(float *)((char *)tmp5 + 0x8) = 1.0f / a3;
            *(float *)((char *)tmp5 + 0xc) = t46;
            *(float *)((char *)tmp5 + 0x10) = t42;
            *(float *)((char *)tmp5 + 0x14) = 1.0f;
            *(float *)((char *)tmp5 + 0x18) = t45;
            *(float *)((char *)tmp5 + 0x1c) = 0.35714287f * (1.0f / a3);
            *(float *)((char *)tmp5 + 0x20) = 1.4f;
            *(float *)((char *)tmp5 + 0x24) = 0.25f / 1.4f * (1.0f / a3);
            *(float *)((char *)tmp5 + 0x40) = 0.5f;
            *(float *)((char *)tmp5 + 0x44) = 1.4f;
            initializeSolverState__24hkpConstraintSolverSetupFR10hkStepInfoR13hkpSolverInfoR20hkpConstraintQueryInPciR28hkpConstraintSolverResources(&tmp2, &tmp7, tmp5, (char *)t44, t47, tmp4);
            HK_TIMER_B2("LtTOI", "StSolveToi");
            if (!((signed char)((__cntlzw(*(unsigned char *)((char *)*(void **)((char *)a2 + 0x4) + 0xd8) - 7) >> 5) & 255) != 0)) {
                v10 = *(void **)((char *)*(void **)((char *)a2 + 0x4) + 0xb8);
            } else {
                v10 = *(void **)((char *)*(void **)((char *)a2 + 0x8) + 0xb8);
            }
            int t48 = *(int *)((char *)v10 + 0x4c);
            hkThreadMemory *t49 = hkThreadMemory__s_threadMemoryInstance;
            v11 = t49->m_stack.m_current;
            if (&v11[(t48 + 16) & 0xfffffff0] <= t49->m_stack.m_end) {
                t49->m_stack.m_current = &v11[(t48 + 16) & 0xfffffff0];
            } else {
                v11 = (char *)((VObj_0_5_E2EA *)t49)->f5((t48 + 16) & 0xfffffff0);
            }
            *(char **)tmp1 = v11;
            memSet__8hkStringFPvii(v11, 0, t48);
            tmp6.m_data = (hkpEntity **)((char *)&tmp6 + 0xc);
            tmp6.m_size = 0;
            tmp6.m_capacityAndFlags = 0x80000040;
            int t51 = *(int *)((char *)a0 + 0x3c);
            int t52 = hkLs_localizedSolveToi(*(const hkpToiResources *)tmp3, *(hkpConstraintSolverResources *)tmp4, *(hkpToiEvent *)a2, *(hkpToiResourceMgr *)t51, a1, tmp6, *(hkFixedArray<unsigned char> *)tmp1);
            shutdownSolver__24hkpConstraintSolverSetupFR28hkpConstraintSolverResources(tmp4);
            int v19;
            if (!((signed char)((__cntlzw(*(unsigned char *)((char *)*(void **)((char *)a2 + 0x4) + 0xd8) - 7) >> 5) & 255) != 0)) {
                v19 = *(int *)((char *)*(void **)((char *)a2 + 0x4) + 0xb8);
            } else {
                v19 = *(int *)((char *)*(void **)((char *)a2 + 0x8) + 0xb8);
            }
            ((VObj_0_8_196B *)*(void **)((char *)a2 + 0x10))->f8(v19, (void *)((char *)a2 + 0x40));
            if (!t52) {
                int t53 = *(int *)((char *)a0 + 0x34);
                int t54 = t53 - 1;
                for (int v20 = t54; v20 >= 0; v20--) {
                    int t55 = *(const int *)((char *)a0 + 0x30) + v20 * 112;
                    if ((unsigned int)*(int *)((char *)*(void **)((char *)t55 + 0x4) + 0xb8) == (unsigned int)v10 && (*(unsigned char **)tmp1)[*(unsigned short *)((char *)*(void **)((char *)t55 + 0x4) + 0x94)] == 16) {
                        int v21;
                        if (!((signed char)((__cntlzw(*(unsigned char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v20 * 112) + 0x4) + 0xd8) - 7) >> 5) & 255) != 0)) {
                            v21 = *(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v20 * 112) + 0x4) + 0xb8);
                        } else {
                            v21 = *(int *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v20 * 112) + 0x8) + 0xb8);
                        }
                        ((VObj_0_8_C6DC *)*(void **)((char *)(*(int *)((char *)a0 + 0x30) + v20 * 112) + 0x10))->f8(v21, *(int *)((char *)a0 + 0x30) + v20 * 112 + 64);
                        int t56 = *(int *)((char *)a0 + 0x34);
                        void *t57 = *(void **)((char *)a0 + 0x30);
                        (*(int *)((char *)a0 + 0x34))--;
                        ((xS112_e7dd *)t57)[v20].x0 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x0;
                        int t58 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x8;
                        ((xS112_e7dd *)t57)[v20].x4 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x4;
                        ((xS112_e7dd *)t57)[v20].x8 = t58;
                        ((xS112_e7dd *)t57)[v20].xc = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].xc;
                        ((xS112_e7dd *)t57)[v20].x10 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x10;
                        ((hkQuaternion *)((char *)&((xE112 *)((char *)t57 + 0x20))[v20]))->operator=(*(const hkQuaternion *)((char *)&((xE112 *)((char *)t57 + 0x20))[*(int *)((char *)a0 + 0x34)]));
                        ((hkQuaternion *)((char *)&((xE112 *)((char *)t57 + 0x30))[v20]))->operator=(*(const hkQuaternion *)((char *)&((xE112 *)((char *)t57 + 0x30))[*(int *)((char *)a0 + 0x34)]));
                        int t59 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x44;
                        ((xS112_e7dd *)t57)[v20].x40 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x40;
                        ((xS112_e7dd *)t57)[v20].x44 = t59;
                        int t60 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x4c;
                        ((xS112_e7dd *)t57)[v20].x48 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x48;
                        ((xS112_e7dd *)t57)[v20].x4c = t60;
                        ((xS112_e7dd *)t57)[v20].x50 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x50;
                        int t61 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x58;
                        ((xS112_e7dd *)t57)[v20].x54 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x54;
                        ((xS112_e7dd *)t57)[v20].x58 = t61;
                        int t62 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x60;
                        ((xS112_e7dd *)t57)[v20].x5c = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x5c;
                        ((xS112_e7dd *)t57)[v20].x60 = t62;
                        int t63 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x68;
                        ((xS112_e7dd *)t57)[v20].x64 = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x64;
                        ((xS112_e7dd *)t57)[v20].x68 = t63;
                        ((xS112_e7dd *)t57)[v20].x6c = ((xS112_e7dd *)t57)[*(int *)((char *)a0 + 0x34)].x6c;
                    } else {
                        void *t64 = *(void **)((char *)t55 + 0x8);
                        if ((unsigned int)*(int *)((char *)t64 + 0xb8) == (unsigned int)v10 && (*(unsigned char **)tmp1)[*(unsigned short *)((char *)t64 + 0x94)] == 16) {
                            void *t65 = *(void **)((char *)(*(int *)((char *)a0 + 0x30) + v20 * 112) + 0x4);
                            int v22;
                            if (!((signed char)((__cntlzw(*(unsigned char *)((char *)t65 + 0xd8) - 7) >> 5) & 255) != 0)) {
                                v22 = *(int *)((char *)t65 + 0xb8);
                            } else {
                                void *t66 = *(void **)((char *)(*(int *)((char *)a0 + 0x30) + v20 * 112) + 0x8);
                                v22 = *(int *)((char *)t66 + 0xb8);
                            }
                            void *t67 = *(void **)((char *)(*(int *)((char *)a0 + 0x30) + v20 * 112) + 0x10);
                            ((VObj_0_8_C6DC *)t67)->f8(v22, *(int *)((char *)a0 + 0x30) + v20 * 112 + 64);
                            int t68 = *(int *)((char *)a0 + 0x34);
                            void *t69 = *(void **)((char *)a0 + 0x30);
                            (*(int *)((char *)a0 + 0x34))--;
                            ((xS112_e7dd *)t69)[v20].x0 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x0;
                            int t70 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x8;
                            ((xS112_e7dd *)t69)[v20].x4 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x4;
                            ((xS112_e7dd *)t69)[v20].x8 = t70;
                            ((xS112_e7dd *)t69)[v20].xc = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].xc;
                            ((xS112_e7dd *)t69)[v20].x10 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x10;
                            ((hkQuaternion *)((char *)&((xE112 *)((char *)t69 + 0x20))[v20]))->operator=(*(const hkQuaternion *)((char *)&((xE112 *)((char *)t69 + 0x20))[*(int *)((char *)a0 + 0x34)]));
                            ((hkQuaternion *)((char *)&((xE112 *)((char *)t69 + 0x30))[v20]))->operator=(*(const hkQuaternion *)((char *)&((xE112 *)((char *)t69 + 0x30))[*(int *)((char *)a0 + 0x34)]));
                            int t71 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x44;
                            ((xS112_e7dd *)t69)[v20].x40 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x40;
                            ((xS112_e7dd *)t69)[v20].x44 = t71;
                            int t72 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x4c;
                            ((xS112_e7dd *)t69)[v20].x48 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x48;
                            ((xS112_e7dd *)t69)[v20].x4c = t72;
                            ((xS112_e7dd *)t69)[v20].x50 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x50;
                            int t73 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x58;
                            ((xS112_e7dd *)t69)[v20].x54 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x54;
                            ((xS112_e7dd *)t69)[v20].x58 = t73;
                            int t74 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x60;
                            ((xS112_e7dd *)t69)[v20].x5c = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x5c;
                            ((xS112_e7dd *)t69)[v20].x60 = t74;
                            int t75 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x68;
                            ((xS112_e7dd *)t69)[v20].x64 = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x64;
                            ((xS112_e7dd *)t69)[v20].x68 = t75;
                            ((xS112_e7dd *)t69)[v20].x6c = ((xS112_e7dd *)t69)[*(int *)((char *)a0 + 0x34)].x6c;
                        }
                    }
                }
                HK_TIMER_B("StCollide");
                *(float *)((char *)tmp1 + 0x10) = *(float *)a2;
                *(float *)((char *)tmp1 + 0x14) = *(float *)((char *)a0 + 0x18);
                *(float *)((char *)tmp1 + 0x18) = *(float *)((char *)a0 + 0x18) - *(float *)a2;
                if (0.0f == *(float *)((char *)a0 + 0x18) - *(float *)a2) {
                    v16 = 0.0f;
                } else {
                    v16 = 1.0f / (*(float *)((char *)a0 + 0x18) - *(float *)a2);
                }
                hkpProcessCollisionInput *t76 = a1->m_collisionInput;
                *(int *)((char *)t76 + 0x50) = *(int *)((char *)tmp1 + 0x10);
                *(int *)((char *)t76 + 0x54) = *(int *)((char *)tmp1 + 0x14);
                *(float *)((char *)tmp1 + 0x1c) = v16;
                *(int *)((char *)t76 + 0x58) = *(int *)((char *)tmp1 + 0x18);
                *(int *)((char *)t76 + 0x5c) = *(int *)((char *)tmp1 + 0x1c);
                int t77 = tmp6.m_size;
                hkpProcessCollisionInput *t78 = a1->m_collisionInput;
                hkpEntity **t79 = tmp6.m_data;
                if (t77) {
                    collideEntitiesBroadPhaseContinuous__23hkpContinuousSimulationFPP9hkpEntityiP8hkpWorldPSc(a0, t79, t77, a1, 0);
                    if (*(int *)((char *)s_instance__8hkMemory[0] + 0x4) != 1) {
                        ((VObj_0_15_6E22 *)a0)->f15(t79, t77, t78);
                    }
                }
            }
            if (&tmp6) {
                ((hkArray<int> *)&tmp6)->releaseMemory();
                if (0 > 0 && &tmp6) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp6, 12, (HK_MEMORY_CLASS)0);
                }
                if (-1 > 0 && &tmp6) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp6, 268, (HK_MEMORY_CLASS)0);
                }
            }
            if (tmp1) {
                int t80 = *(int *)tmp1;
                hkThreadMemory *t81 = hkThreadMemory__s_threadMemoryInstance;
                t81->m_stack.m_current = (char *)t80;
                if ((unsigned int)t80 == (unsigned int)t81->m_stack.m_base) {
                    ((VObj_0_6_6D01 *)t81)->f6((void *)t80);
                }
                if (-1 > 0 && tmp1) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp1, 8, (HK_MEMORY_CLASS)0);
                }
            }
            ((VObj_0_6_4A53 *)*(void **)((char *)a0 + 0x3c))->f6(a2, (void *)((char *)a0 + 0x30), tmp3);
            HK_TIMER_B("lt");
        }
    }
}
#endif

// 0x8040F468, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x8040F484, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x8040F7C4, size 0x558, TODO: hkLs_doSimpleCollisionResponse__FP8hkpWorldRC11hkpToiEventfR20hkArray<P9hkpEntity>
// 0x8040FD1C, size 0x204, TODO: processAgentNnEntries__23hkpContinuousSimulationFRC27hkArray<P15hkpAgentNnEntry>RC24hkpProcessCollisionInputP19hkpSimulationIsland6hkBool
// 0x8040FF20, size 0x154, TODO: hkLs_collectEntityManifolds__FP9hkpEntityQ221hkpConstraintInstance18ConstraintPriorityfR16hkFixedArray<Uc>R32hkLocalArray<P15hkpAgentNnEntry>
// 0x80410074, size 0xC, hkFixedArray<..>::__vc: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80410080, size 0x8, hkMotionState::getSweptTransform
extern "C" int getSweptTransform__13hkMotionStateFv(hkMotionState *self) {
    return (int)&self->m_sweptTransform;
}

// 0x80410088, size 0x4, hkMotionState::getTransform
extern "C" void getTransform__13hkMotionStateFv(void) {
}

// 0x8041008C, size 0x6C, hkLs_areVelocitiesOk
extern "C" int hkLs_areVelocitiesOk__FfRC23hkpConstraintSchemaInfoPCfiRC24hkpProcessCollisionInput(float a0, void *a1, const float *a2, int a3, const hkpProcessCollisionInput *a4) {
    int v1 = -1;
    float v2 = *(float *)((char *)a1 + 0x8) * *(float *)((char *)&((xE64 *)a4->m_dispatcher.m_storage)[*(char *)((char *)*(void **)a1 + 0x1c)] + 0x1b50);
    int v3 = 0;
    for (int i1 = 0; i1 < a3; i1++) {
        float t2 = a0 * fabsf(a2[v3]);
        if (t2 > v2) {
            v2 = t2;
            v1 = v3;
        }
        v3++;
    }
    return v1;
}

// 0x804100F8, size 0x3F8, TODO: hkLs_toiCheckValidityOfConstraints__FR28hkpConstraintSolverResourcesR24hkpProcessCollisionInputR34hkArray<23hkpConstraintSchemaInfo>RiQ221hkpConstr...
// 0x804104F0, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x804104F8, size 0x910, TODO: hkLs_toiActivateEntitiesAndCheckConstraints__FR24hkpProcessCollisionInputQ221hkpConstraintInstance18ConstraintPriorityfRC20hkArray<P9hkpEntity>R16h...
#ifdef NON_MATCHING
// 0x80410E08, size 0x60, less_ConstraintPtr. Compiles, but does not match the original code.
extern "C" void less_ConstraintPtr__FPC21hkpConstraintInstancePC21hkpConstraintInstance(const hkpConstraintInstance *a0, const hkpConstraintInstance *a1) {
    if (a0->m_internal->m_entities[a0->m_internal->m_whoIsMaster]->m_uid < a1->m_internal->m_entities[a1->m_internal->m_whoIsMaster]->m_uid) {
        return;
    } else {
        if (a0->m_internal->m_entities[a0->m_internal->m_whoIsMaster]->m_uid == a1->m_internal->m_entities[a1->m_internal->m_whoIsMaster]->m_uid) {
            return;
        } else {
            return;
        }
    }
}
#endif

// 0x80410E68, size 0x1C, less_EntityPtr
extern "C" hkBool less_EntityPtr__FPC9hkpEntityPC9hkpEntity(const hkpEntity *a1, const hkpEntity *a2) {
    return a1->m_uid < a2->m_uid;
}

// 0x80410E84, size 0x120, TODO: quickSortRecursive<P9hkpEntity,PFPC9hkpEntityPC9hkpEntity_6hkBool>__11hkAlgorithmFPP9hkpEntityiiPFPC9hkpEntityPC9hkpEntity_6hkBool_v
// 0x80410FA4, size 0x120, TODO: quickSortRecursive<P21hkpConstraintInstance,PFPC21hkpConstraintInstancePC21hkpConstraintInstance_6hkBool>__11hkAlgorithmFPP21hkpConstraintInstancei...
// 0x804110C4, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x804110CC, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x804110D4, size 0x128, TODO: hkLs_toiActivateConstraintsLinkingToFixedAndKeyframedEntities__FR34hkArray<23hkpConstraintSchemaInfo>Rii
// 0x804111FC, size 0xC0, TODO: hkLs_toiActivateConstraintsLinkingActivatedEntities__FR34hkArray<23hkpConstraintSchemaInfo>RiR16hkFixedArray<Uc>
// 0x804112BC, size 0xD8, TODO: hkLs_toiResetVelocityAccumulatorsForEntities__FR28hkpConstraintSolverResourcesRC20hkArray<P9hkpEntity>
// 0x80411394, size 0x13C, TODO: hkLs_backstepAndFreezeEntireIsland__FfP19hkpSimulationIslandR16hkFixedArray<Uc>R20hkArray<P9hkpEntity>
// 0x804114D0, size 0x12C, TODO: hkLs_restoreTransformOnBodiesWithUpdatedTransform__FP19hkpSimulationIslandR16hkFixedArray<Uc>
#ifdef NON_MATCHING
// 0x804115FC, size 0xC4, hkSweptTransformUtil::calcTransAtT1. Compiles, but does not match the original code.
extern "C" void calcTransAtT1__20hkSweptTransformUtilFRC16hkSweptTransformR11hkTransform(const hkSweptTransform *a0, hkTransform *a1) {
    hkVector4 tmp1;
    set__10hkRotationFRC12hkQuaternion((hkRotation *)a1, &a0->m_rotation1);
    tmp1._setMul3(a1->m_rotation, a0->m_centerOfMassLocal);
    a1->m_translation.setSub4(a0->m_centerOfMass1, tmp1);
}
#endif

// 0x804116C0, size 0x188, TODO: hkLs_toiCheckFinalValidityOfCriticalConstraints__FR28hkpConstraintSolverResourcesRC34hkArray<23hkpConstraintSchemaInfo>R24hkpProcessCollisionInputP...
// 0x80411848, size 0xAC0, TODO: hkLs_localizedSolveToi__FRC15hkpToiResourcesR28hkpConstraintSolverResourcesR11hkpToiEventR17hkpToiResourceMgrP8hkpWorldR20hkArray<P9hkpEntity>R16hk...
#ifdef NON_MATCHING
// 0x80412308, size 0xC, hkLs_updateTransform. Compiles, but does not match the original code.
extern "C" void hkLs_updateTransform__FP9hkpEntityf(hkpEntity *a0, float a1) {
    lerp2__20hkSweptTransformUtilFRC16hkSweptTransformfR11hkTransform(&a0->m_motion.m_motionState.m_sweptTransform, a1, (hkTransform *)&a0->m_motion.m_motionState);
}
#endif

// 0x80412314, size 0xC, hkBool::__as
extern "C" void __as__6hkBoolFRC6hkBool(hkBool *self, const hkBool *a1) {
    self->m_bool = a1->m_bool;
}

// 0x80412320, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x8041233C, size 0x344, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412680, size 0xA4, hkLocalArray<..>::constructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412724, size 0x370, hkLocalArray<..>::destructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412A94, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412AB0, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412DF0, size 0xC, hkArray<..>::clear: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412DFC, size 0x24, hkArray<..>::removeAt: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412E20, size 0x2C, hkArray<..>::reserve: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412E4C, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80412E68, size 0x344, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x804131AC, size 0x280, hkArray<..>::insertAt: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x8041342C, size 0x8, hkArray<..>::insertAt: instance of a class template, emitted by instances_hkpContinuousSimulation below
// 0x80413434, size 0x10, TODO: __sinit_\hkpContinuousSimulation_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpContinuousSimulation(void *p) {
    new ((hkInst_ *)p) hkInplaceArray<hkpEntity *, 64>((int)1);
    ((hkInplaceArray<hkpEntity *, 64> *)p)->~hkInplaceArray();
    ((hkFixedArray<unsigned char> *)p)->operator[]((int)1);
    ((const hkArray<hkpConstraintSchemaInfo> *)p)->getSize();
    ((const hkArray<hkpConstraintInstance *> *)p)->getSize();
    ((hkArray<hkpConstraintInstance *> *)p)->begin();
    new ((hkInst_ *)p) hkInplaceArray<hkpConstraintSchemaInfo, 64>((int)1);
    ((hkInplaceArray<hkpConstraintSchemaInfo, 64> *)p)->~hkInplaceArray();
    new ((hkInst_ *)p) hkLocalArray<hkpEntity *>((int)1);
    ((hkLocalArray<hkpEntity *> *)p)->~hkLocalArray();
    new ((hkInst_ *)p) hkInplaceArray<hkpConstraintInstance *, 64>((int)1);
    ((hkInplaceArray<hkpConstraintInstance *, 64> *)p)->~hkInplaceArray();
    ((hkArray<hkpConstraintInstance *> *)p)->clear();
    ((hkArray<hkpEntity *> *)p)->removeAt((int)1);
    ((hkArray<hkpEntity *> *)p)->reserve((int)1);
    new ((hkInst_ *)p) hkInplaceArray<hkpToiResourceMgr::ConstraintViolationInfo, 32>((int)1);
    ((hkInplaceArray<hkpToiResourceMgr::ConstraintViolationInfo, 32> *)p)->~hkInplaceArray();
    ((hkArray<hkpEntity *> *)p)->insertAt((int)1, (hkpEntity *const *)p, (int)1);
    ((hkArray<hkpEntity *> *)p)->insertAt((int)1, *(hkpEntity *const *)p);
}
#pragma dont_inline reset
