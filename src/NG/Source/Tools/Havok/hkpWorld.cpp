// hkpWorld.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpWorld_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 0.5f; *f = 1.0f; *d = 0.0; *f = 9.81f; *f = 0.1f; *f = 1.1920929e-07f; *f = 1000.0f;
    *f = 0.01f; *f = 0.08f; *f = 0.017f; *f = 0.2f; *f = 0.02f; *f = 0.3f; *f = 0.025f; *f = 0.4f;
    *f = 0.05f; *f = 0.016f; *f = 2.1267625e+37f; *f = 4.0f; *f = 2.0f; *f = 8.0f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.016666668f;
    *d = 4503601774854144.0;
}
extern const unsigned char pool_0078[9]; const unsigned char pool_0078[9] = { 104, 107, 112, 87, 111, 114, 108, 100, 0 };
extern const unsigned char pool_0084[27]; const unsigned char pool_0084[27] __attribute__((aligned(4))) = { 104, 107, 112, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 67, 97, 115, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_00A0[20]; const unsigned char pool_00A0[20] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 76, 105, 115, 116, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_00B4[22]; const unsigned char pool_00B4[22] = { 104, 107, 112, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_00CC[25]; const unsigned char pool_00CC[25] __attribute__((aligned(4))) = { 104, 107, 112, 78, 117, 108, 108, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 70, 97, 99, 116, 111, 114, 121, 0 };
extern const unsigned char pool_00E8[18]; const unsigned char pool_00E8[18] __attribute__((aligned(4))) = { 104, 107, 112, 78, 117, 108, 108, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_00FC[14]; const unsigned char pool_00FC[14] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_010C[21]; const unsigned char pool_010C[21] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 70, 97, 99, 116, 111, 114, 121, 0 };
extern const unsigned char pool_0124[19]; const unsigned char pool_0124[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0138[13]; const unsigned char pool_0138[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0148[4]; const unsigned char pool_0148[4] __attribute__((aligned(4))) = { 60, 131, 18, 111 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtUpdateFilterOnWorld");
    pool_use_string("Et");
    pool_use_string("LtUpdateFilterOnPhantom");
    pool_use_string("Stbroadphase");
    pool_use_string("StUpdateOverlaps");
    pool_use_string("StcollectionFilter");
    pool_use_string("lt");
    pool_use_string("LtUpdateFilterOnEntity");
    pool_use_string("Stinit");
    pool_use_string("Stphantom");
    pool_use_string("StcheckAgts");
    pool_use_string("StaddAgts");
    pool_use_string("LtAddEntities");
    pool_use_string("StBroadphase");
    pool_use_string("StCreateAgents");
    pool_use_string("StAddedCb");
    pool_use_string("LtRemEntities");
    pool_use_string("StInit+CallBck");
    pool_use_string("StBroadPhase");
    pool_use_string("StDelAgents");
    pool_use_string("StRemoveCb");
    pool_use_string("hkpWorld");
    pool_use_string("activeIslands");
    pool_use_string("Active");
    pool_use_string("inactiveIslands");
    pool_use_string("Inactive");
    pool_use_string("Fixed");
    pool_use_string("PhantomPtrs");
    pool_use_string("Phantoms");
    pool_use_string("modifyConstraintCriticalSection");
    pool_use_string("worldLock");
    pool_use_string("islandDirtyListCriticalSection");
    pool_use_string("propertyMasterLock");
    pool_use_string("multithreadedSimulationJobData");
    pool_use_string("pendingOperationQueues");
    pool_use_string("pendingOperationQueuesArray");
    pool_use_string("Internal");
    pool_use_string("Simulation");
    pool_use_string("DirtyIslPtr");
    pool_use_string("MaintnceMgr");
    pool_use_string("OpQueue");
    pool_use_string("Operations");
    pool_use_string("broadPhaseBorder");
    pool_use_string("Collide");
    pool_use_string("Broadphase");
    pool_use_string("BpDispatch");
    pool_use_string("CollInput");
    pool_use_string("collisionAgentConfig");
    pool_use_string("Filter");
    pool_use_string("convexListFilter");
    pool_use_string("Dispatcher");
    pool_use_string("Listeners");
    pool_use_string("EntLisPtr");
    pool_use_string("PhantLisPtr");
    pool_use_string("ConstrLisPtr");
    pool_use_string("WldDelLisPtr");
    pool_use_string("IslActLisPtr");
    pool_use_string("PstSimLisPtr");
    pool_use_string("PstIntLisPtr");
    pool_use_string("PstColLisPtr");
    pool_use_string("CollLisPtr");
    pool_use_string("** Havok libs built with version [");
    pool_use_string("], used with code built with [");
    pool_use_string("]. **");
}
void pool_seed_strings_1() {
    pool_use_string("hkpWorld.cpp");
    pool_use_string("LthkpWorld::getClosestPoints");
    pool_use_string("Stnarrowphase");
    pool_use_string("LthkpWorld::getPenetrations");
}
// Functions and globals defined in other units, or later in this one
extern "C" int addAction__8hkpWorldFP9hkpAction(hkpWorld *a0, hkpAction *a1);
extern "C" int addConstraint__8hkpWorldFP21hkpConstraintInstance(hkpWorld *a0, hkpConstraintInstance *a1);
extern "C" void internal_executePendingOperations__8hkpWorldFv(hkpWorld *self);
extern "C" void queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *self, const hkWorldOperation::BaseOperation *a1);
extern "C" void removeActionImmediately__8hkpWorldFP9hkpAction(hkpWorld *a0, hkpAction *a1);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_16_0319 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(const hkAabb *, int *); };
struct VObj_0_21_1A26 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(const hkpCollidable *, const hkpCollidable *); };
struct VObj_0_4_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_0_5_646F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int *, int *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_0_7_C61B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpCollidable *); };
struct VObj_0_7_5C73 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpLinkedCollidable *); };
struct VObj_0_8_CA1E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(hkpCollidable *); };
struct VObj_0_8_6008 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(hkpLinkedCollidable *); };
struct VObj_0_9_C61B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpCollidable *); };
struct VObj_0_9_5C73 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpLinkedCollidable *); };
extern "C" void *__ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority(hkpConstraintInstance *, hkpEntity *, hkpEntity *, hkpConstraintData *, int);
extern "C" void *__ct__Q219hkpReportContactMgr7FactoryFP8hkpWorld(void *, hkpWorld *);
extern "C" void *__ct__Q229hkpSimpleConstraintContactMgr7FactoryFP8hkpWorld(void *, hkpWorld *);
extern "C" int __vt__17hkpNullContactMgr[];
extern "C" int __vt__20hkpWorldLinearCaster[];
extern "C" int __vt__23hkpSimpleWorldRayCaster[];
extern "C" int __vt__24hkpNullContactMgrFactory[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void activate__9hkpEntityFv(hkpEntity *);
extern "C" int addConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(hkpWorld *, hkpConstraintInstance *, int);
extern "C" void addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" int addReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void castRay__23hkpSimpleWorldRayCasterFRC13hkpBroadPhaseRC20hkpWorldRayCastInputPC18hkpCollisionFilterPCcR21hkpWorldRayCastOutput(void *, const hkpBroadPhase *, const hkpWorldRayCastInput *, const hkpCollisionFilter *, const char *, hkpWorldRayCastOutput *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int executeAllPending__22hkpWorldOperationQueueFv(hkpWorldOperationQueue *);
extern "C" void fireEntityRemoved__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void fireEntityRemoved__21hkpEntityCallbackUtilFP9hkpEntity(hkpEntity *);
extern "C" int firePhantomAdded__10hkpPhantomFv(hkpPhantom *);
extern "C" void firePhantomAdded__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" int firePhantomRemoved__10hkpPhantomFv(hkpPhantom *);
extern "C" void firePhantomRemoved__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" int linearCast__20hkpWorldLinearCasterFRC13hkpBroadPhasePC13hkpCollidableRC18hkpLinearCastInputPC29hkpCollidableCollidableFilterRC17hkpCollisionInputP23hkpCollisionAgentConfigPcR19hkpCdPointCollectorP19hkpCdPointCollector(void *, const hkpBroadPhase *, const hkpCollidable *, const hkpLinearCastInput *, const hkpCollidableCollidableFilter *, const hkpCollisionInput *, hkpCollisionAgentConfig *, char *, hkpCdPointCollector *, hkpCdPointCollector *);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int pointNullsToFixedRigidBody__21hkpConstraintInstanceFv(hkpConstraintInstance *);
extern "C" int queueOperation__22hkpWorldOperationQueueFRCQ216hkWorldOperation13BaseOperation(hkpWorldOperationQueue *, const hkWorldOperation::BaseOperation *);
extern "C" void registerContactMgrFactoryWithAll__22hkpCollisionDispatcherFP20hkpContactMgrFactoryi(void *, hkpContactMgrFactory *, int);
extern "C" void removeConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(hkpWorld *, hkpConstraintInstance *, int);
extern "C" void removeEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void removeEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void removePhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" int removeReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" int setFixedRigidBodyPointersToZero__21hkpConstraintInstanceFP8hkpWorld(hkpConstraintInstance *, hkpWorld *);
#ifdef NON_MATCHING
extern "C" void hkWorld_updateFilterOnSinglePhantom__FP10hkpPhantomP13hkpCollidableP18hkpCollisionFilter(hkpPhantom *const a0, hkpCollidable *a1, hkpCollisionFilter *a2);
extern "C" void updateCollisionFilterOnEntity__8hkpWorldFP9hkpEntity36hkpUpdateCollisionFilterOnEntityMode29hkpUpdateCollectionFilterMode(hkpWorld *a0, hkpEntity *a1, int a2, int a3);
extern "C" void updateCollisionFilterOnPhantom__8hkpWorldFP10hkpPhantom29hkpUpdateCollectionFilterMode(hkpWorld *a0, hkpPhantom *a1, int a2);
extern "C" void updateCollisionFilterOnWorld__8hkpWorldF35hkpUpdateCollisionFilterOnWorldMode29hkpUpdateCollectionFilterMode(hkpWorld *a0, int a1, int a2);
typedef struct xE10 { char b[10]; } xE10;
typedef struct xE20 { char b[20]; } xE20;
typedef struct xE32 { char b[32]; } xE32;
struct VObj_0_1_522D { virtual void f0(); virtual void f1(char *, int, hkpWorld *); };
struct VObj_0_11_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_0_16_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(hkVector4 *); };
struct VObj_0_17_C4B5 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(hkpTypedBroadPhaseHandle *, int *); };
struct VObj_0_2_A18F { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkCriticalSection *, int, int); };
struct VObj_0_2_46F9 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpBroadPhaseBorderListener *, int, int); };
struct VObj_0_2_74D0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpCollisionAgentConfig *, int, int); };
struct VObj_0_2_13C9 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpDebugInfoOnPendingOperationQueues *, int, int); };
struct VObj_0_2_67B4 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpEntityEntityBroadPhaseListener *, int, int); };
struct VObj_0_2_50EA { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpMultithreadedSimulationJobData *, int, int); };
struct VObj_0_2_1A91 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpPhantomBroadPhaseListener *, int, int); };
struct VObj_0_2_586C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpProcessCollisionInput *, int, int); };
struct VObj_0_2_0E93 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpTypedBroadPhaseDispatcher *, int, int); };
struct VObj_0_2_1C37 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpWorldOperationQueue *, int, int); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_24_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(int); };
struct VObj_0_3_01D2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(float); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_3_FA88 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpAction *); };
struct VObj_0_3_6D23 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpBroadPhase *); };
struct VObj_0_3_F775 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpBroadPhaseBorder *); };
struct VObj_0_3_6DB5 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpCollisionDispatcher *); };
struct VObj_0_3_0C8E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpCollisionFilter *); };
struct VObj_0_3_9B88 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpConvexListFilter *); };
struct VObj_0_3_77CB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpSimulation *); };
struct VObj_0_3_850F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpSimulationIsland *); };
struct VObj_0_3_02B2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpWorldMaintenanceMgr *); };
struct VObj_0_3_A4D4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(hkpWorld *); };
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_6174 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(int *, int *, int *); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
struct VObj_0_6_C343 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(hkAabb *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
struct VObj_0_8_646F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int *, int *); };
extern "C" void *__ct__18hkpCollisionFilterFv(hkpCollisionFilter *);
extern "C" int __vt__22hkpNullCollisionFilter[];
extern "C" void _reserveMore__16hkSmallArrayUtilFPvi(void *, int);
extern "C" void addAction__19hkpSimulationIslandFP9hkpAction(hkpSimulationIsland *, hkpAction *);
extern "C" void addEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void addEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity19hkpEntityActivation(hkpWorld *, hkpEntity *, int);
extern "C" int addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(hkpTypedBroadPhaseDispatcher *, void *, int, const hkpCollidableCollidableFilter *);
extern "C" void fireActionAdded__20hkpWorldCallbackUtilFP8hkpWorldP9hkpAction(hkpWorld *, hkpAction *);
extern "C" void fireActionRemoved__20hkpWorldCallbackUtilFP8hkpWorldP9hkpAction(hkpWorld *, hkpAction *);
extern "C" void fireEntityAdded__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void fireEntityAdded__21hkpEntityCallbackUtilFP9hkpEntity(hkpEntity *);
extern "C" void hkAgentNnMachine_UpdateShapeCollectionFilter(void *, void *, int);
extern "C" void mergeIslands__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityP9hkpEntity(hkpWorld *, hkpEntity *, hkpEntity *);
extern "C" int removeAction__19hkpSimulationIslandFP9hkpAction(hkpSimulationIsland *, hkpAction *);
extern "C" void removeAgentAndItsToiEvents__17hkpWorldAgentUtilFP15hkpAgentNnEntry(hkpAgentNnEntry *);
extern "C" int removePairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairi(hkpTypedBroadPhaseDispatcher *, void *, int);
extern "C" int s_instance__8hkMemory[];
extern "C" int setCachedShapeData__9hkpEntityFPC8hkpWorldPC8hkpShape(hkpEntity *, const hkpWorld *, const hkpShape *);
extern "C" void setTimeInformation__20hkSweptTransformUtilFffR13hkMotionState(float, float, hkMotionState *);
#endif

// 0x803D108C, size 0x180, TODO: __ct__8hkpWorldF24hkFinishLoadedObjectFlag
// 0x803D120C, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D13DC, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D15AC, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D177C, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D194C, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D1B1C, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D1CEC, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D1EBC, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D208C, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D225C, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D242C, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D25FC, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpWorld below
// 0x803D27CC, size 0x458, TODO: __dt__8hkpWorldFv
// 0x803D2C24, size 0x8, hkpWorld::getActiveSimulationIslands
extern "C" int getActiveSimulationIslands__8hkpWorldCFv(hkpWorld *self) {
    return (int)&self->m_activeSimulationIslands;
}

// 0x803D2C2C, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2C34, size 0x164, hkpCollisionAgentConfig::__dl
static inline void __dl__23hkpCollisionAgentConfigFPv_inl1(void *t1) {
    if (t1) {
        hkDealloc<16>(t1);
    } else {
        return;
    }
}
extern "C" void __dl__23hkpCollisionAgentConfigFPv(void *a0) {
    __dl__23hkpCollisionAgentConfigFPv_inl1(a0);
}

// 0x803D2D98, size 0x164, hkpProcessCollisionInput::__dl
static inline void __dl__24hkpProcessCollisionInputFPv_inl1(void *t1) {
    if (t1) {
        hkDealloc<112>(t1);
    }
}
extern "C" void __dl__24hkpProcessCollisionInputFPv(void *a0) {
    __dl__24hkpProcessCollisionInputFPv_inl1(a0);
}

// 0x803D2EFC, size 0x18, hkpWorld::__dl
extern "C" void __dl__8hkpWorldFPv(void *a1) {
    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a1, *(unsigned short *)((char *)a1 + 0x4), 47);
}

// 0x803D2F14, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2F24, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2F2C, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2F3C, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2F4C, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2F5C, size 0x18, hkArray<..>::back: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2F74, size 0x18, hkArray<..>::back: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2F8C, size 0x10, hkArray<..>::popBack: instance of a class template, emitted by instances_hkpWorld below
// 0x803D2F9C, size 0x1F0, hkWorld_setupContactMgrFactories
extern "C" void hkWorld_setupContactMgrFactories__FP8hkpWorldP22hkpCollisionDispatcher(hkpWorld *a0, void *a1) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 12, 34);
    *(unsigned short *)((char *)t2 + 0x4) = 12;
    int v1 = t2;
    if (t2) {
        v1 = (int)__ct__Q229hkpSimpleConstraintContactMgr7FactoryFP8hkpWorld((void *)t2, a0);
    }
    hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
    int t4 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t3, 12, 34);
    *(unsigned short *)((char *)t4 + 0x4) = 12;
    int v2 = t4;
    if (t4) {
        v2 = (int)__ct__Q219hkpReportContactMgr7FactoryFP8hkpWorld((void *)t4, a0);
    }
    hkThreadMemory *t5 = hkThreadMemory__s_threadMemoryInstance;
    int t6 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t5, 20, 4);
    *(unsigned short *)((char *)t6 + 0x4) = 20;
    if (t6) {
        *(unsigned short *)((char *)t6 + 0x6) = 1;
        *(int *)t6 = (int)__vt__24hkpNullContactMgrFactory;
        *(unsigned short *)((char *)t6 + 0xe) = 1;
        *(int *)((char *)t6 + 0x10) = 3;
        *(int *)((char *)t6 + 0x8) = (int)__vt__17hkpNullContactMgr;
    }
    registerContactMgrFactoryWithAll__22hkpCollisionDispatcherFP20hkpContactMgrFactoryi(a1, (hkpContactMgrFactory *)v1, 1);
    registerContactMgrFactoryWithAll__22hkpCollisionDispatcherFP20hkpContactMgrFactoryi(a1, (hkpContactMgrFactory *)v2, 2);
    registerContactMgrFactoryWithAll__22hkpCollisionDispatcherFP20hkpContactMgrFactoryi(a1, (hkpContactMgrFactory *)t6, 3);
    if (*(unsigned short *)((char *)v1 + 0x4)) {
        short t7 = *(short *)((char *)v1 + 0x6);
        *(unsigned short *)((char *)v1 + 0x6) = t7 - 1;
        if (!(short)(t7 - 1) && v1) {
            ((VObj_0_0_E8EA *)v1)->f0(1);
        }
    }
    if (*(unsigned short *)((char *)v2 + 0x4)) {
        short t8 = *(short *)((char *)v2 + 0x6);
        *(unsigned short *)((char *)v2 + 0x6) = t8 - 1;
        if (!(short)(t8 - 1) && v2) {
            ((VObj_0_0_E8EA *)v2)->f0(1);
        }
    }
    if (*(unsigned short *)((char *)t6 + 0x4)) {
        short t9 = *(short *)((char *)t6 + 0x6);
        *(unsigned short *)((char *)t6 + 0x6) = t9 - 1;
        if (!(short)(t9 - 1) && t6) {
            ((VObj_0_0_E8EA *)t6)->f0(1);
        }
    }
}

#ifdef NON_MATCHING
// 0x803D318C, size 0x728, hkpWorld::updateCollisionFilterOnWorld. Compiles, but does not match the original code.
extern "C" void updateCollisionFilterOnWorld__8hkpWorldF35hkpUpdateCollisionFilterOnWorldMode29hkpUpdateCollectionFilterMode(hkpWorld *a0, int a1, int a2) {
    int tmp1[2];
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount) {
        *(unsigned char *)tmp1 = 20;
        *(unsigned char *)((char *)tmp1 + 0x1) = a1;
        *(unsigned char *)((char *)tmp1 + 0x2) = a2;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    a0->m_blockExecutingPendingOperations.m_bool = 1;
    HK_TIMER_B("TtUpdateFilterOnWorld");
    if (!a1) {
        for (int v4 = 0; v4 < a0->m_activeSimulationIslands.m_size; v4++) {
            hkpSimulationIsland *t1 = a0->m_activeSimulationIslands.m_data[v4];
            for (int v5 = 0; v5 < t1->m_entities.m_size; v5++) {
                updateCollisionFilterOnEntity__8hkpWorldFP9hkpEntity36hkpUpdateCollisionFilterOnEntityMode29hkpUpdateCollectionFilterMode(a0, t1->m_entities.m_data[v5], 0, a2);
            }
        }
        for (int v6 = 0; v6 < a0->m_inactiveSimulationIslands.m_size; v6++) {
            hkpSimulationIsland *t2 = a0->m_inactiveSimulationIslands.m_data[v6];
            for (int v7 = 0; v7 < t2->m_entities.m_size; v7++) {
                updateCollisionFilterOnEntity__8hkpWorldFP9hkpEntity36hkpUpdateCollisionFilterOnEntityMode29hkpUpdateCollectionFilterMode(a0, t2->m_entities.m_data[v7], 0, a2);
            }
        }
    } else {
        a0->m_criticalOperationsLockCount++;
        tmp1[1] = (int)&a0->m_activeSimulationIslands;
        int tmp3[33];
        tmp3[32] = 0x80000020;
        for (int v8 = 0; v8 < 2; v8++) {
            int tmp2[3];
            tmp2[0] = (int)tmp3;
            int t3 = (tmp1 + 1)[v8];
            tmp2[1] = 0;
            tmp2[2] = tmp3[32];
            for (int v9 = 0; v9 < *(int *)((char *)t3 + 0x4); v9++) {
                int t4 = (*(int **)t3)[v9];
                tmp2[1] = 0;
                for (int v10 = 0; v10 < *(int *)((char *)t4 + 0x60); v10++) {
                    int t5 = (*(int **)((char *)t4 + 0x5c))[v10];
                    int v11;
                    if (v10 + 1 == *(int *)((char *)t4 + 0x60)) {
                        v11 = t5 + *(int *)((char *)t4 + 0x58);
                    } else {
                        v11 = t5 + 512;
                    }
                    for (unsigned int v12 = t5; v12 < v11; v12 += *(unsigned char *)((char *)v12 + 0x3)) {
                        if ((signed char)((unsigned int)((VObj_0_21_1A26 *)a0->m_collisionFilter)->f21((const hkpCollidable *)*(int *)((char *)v12 + 0x10), (const hkpCollidable *)*(int *)((char *)v12 + 0x14)) >> 24) != 0 && *(char *)((char *)((int)((char *)&((xE10 *)a0->m_collisionDispatcher)[*(unsigned short *)((char *)*(void **)((char *)v12 + 0x10) + 0x1a)]) + *(unsigned short *)((char *)*(void **)((char *)v12 + 0x14) + 0x1a)) + 0x1ab0)) {
                            if (a2 == 1) {
                                hkAgentNnMachine_UpdateShapeCollectionFilter((void *)v12, a0->m_collisionInput, t4);
                            }
                        } else {
                            ((hkArray<int> *)tmp2)->pushBack(v12);
                            *(unsigned char *)((char *)t4 + 0x25) = (*(unsigned char *)((char *)t4 + 0x25) & 0xffffff3f) | ((1 & 0x3) << 6);
                        }
                    }
                }
                while (tmp2[1]) {
                    int t6 = tmp2[1];
                    int t7 = ((int *)tmp2[0])[t6 - 1];
                    tmp2[1]--;
                    removeAgentAndItsToiEvents__17hkpWorldAgentUtilFP15hkpAgentNnEntry((hkpAgentNnEntry *)t7);
                }
            }
            if (tmp2) {
                ((hkArray<int> *)tmp2)->releaseMemory();
                if (0 > 0 && tmp2) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp2, 12, (HK_MEMORY_CLASS)0);
                }
                if (-1 > 0 && tmp2) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp2, 140, (HK_MEMORY_CLASS)0);
                }
            }
        }
        a0->m_criticalOperationsLockCount--;
    }
    if (!a1) {
        for (int v13 = 0; v13 < a0->m_phantoms.m_size; v13++) {
            updateCollisionFilterOnPhantom__8hkpWorldFP10hkpPhantom29hkpUpdateCollectionFilterMode(a0, a0->m_phantoms.m_data[v13], a2);
        }
    }
    a0->m_blockExecutingPendingOperations.m_bool = 0;
    if (!a0->m_criticalOperationsLockCount && !((unsigned int)-0 >> 31) && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x803D38B4, size 0x17C, hkWorld_updateFilterOnSinglePhantom
static inline void hkWorld_updateFilterOnSinglePhantom__FP10hkpPhantomP13hkpCollidableP18hkpCollisionFilter_inl1(hkpPhantom *t2, hkpCollidable *t3, hkpCollisionFilter *t4, signed char t5) {
    if ((signed char)((unsigned int)((VObj_0_21_1A26 *)t4)->f21(&t2->m_collidable, t3) >> 24)) {
        if (!t5) {
            ((VObj_0_7_C61B *)t2)->f7(t3);
        }
        if (t3->m_broadPhaseHandle.m_type != 2 == 0) {
            if (!(signed char)((unsigned int)((VObj_0_8_6008 *)((char *)t3 + t3->m_ownerOffset))->f8(&t2->m_collidable) >> 24)) {
                ((VObj_0_7_5C73 *)((char *)t3 + t3->m_ownerOffset))->f7((hkpLinkedCollidable *)&t2->m_collidable);
            }
        }
    } else {
        if (t5) {
            ((VObj_0_9_C61B *)t2)->f9(t3);
        }
        if (t3->m_broadPhaseHandle.m_type == 2) {
            if ((signed char)((unsigned int)((VObj_0_8_6008 *)((char *)t3 + t3->m_ownerOffset))->f8(&t2->m_collidable) >> 24)) {
                ((VObj_0_9_5C73 *)((char *)t3 + t3->m_ownerOffset))->f9(&t2->m_collidable);
            }
        }
    }
}
extern "C" void hkWorld_updateFilterOnSinglePhantom__FP10hkpPhantomP13hkpCollidableP18hkpCollisionFilter(hkpPhantom *const a0, hkpCollidable *a1, hkpCollisionFilter *a2) {
    int t1 = (unsigned int)((VObj_0_8_CA1E *)a0)->f8(a1) >> 24;
    hkWorld_updateFilterOnSinglePhantom__FP10hkpPhantomP13hkpCollidableP18hkpCollisionFilter_inl1(a0, a1, a2, t1);
}

#ifdef NON_MATCHING
// 0x803D3A30, size 0x628, hkpWorld::updateCollisionFilterOnPhantom. Compiles, but does not match the original code.
extern "C" void updateCollisionFilterOnPhantom__8hkpWorldFP10hkpPhantom29hkpUpdateCollectionFilterMode(hkpWorld *a0, hkpPhantom *a1, int a2) {
    int tmp2[3];
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount) {
        tmp2[1] = (int)a1;
        *(unsigned char *)tmp2 = 19;
        *(unsigned char *)((char *)tmp2 + 0x8) = a2;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp2);
        return;
    }
    a0->m_criticalOperationsLockCount++;
    HK_TIMER_B2("LtUpdateFilterOnPhantom", "Stbroadphase");
    int t1 = a0->m_broadPhaseQuerySize;
    hkLocalArray<hkEl<8> > tmp1(t1);
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    ((VObj_0_17_C4B5 *)a0->m_broadPhase)->f17(&a1->m_collidable.m_broadPhaseHandle, (int *)&tmp1);
    HK_TIMER_B("StUpdateOverlaps");
    for (int v4 = 0; v4 < tmp1.m_size; v4++) {
        if (*(void **)((char *)((int)tmp1.m_data + v4 * 8) + 0x4) != &a1->m_collidable.m_broadPhaseHandle) {
            hkWorld_updateFilterOnSinglePhantom__FP10hkpPhantomP13hkpCollidableP18hkpCollisionFilter(a1, (hkpCollidable *)((char *)*(void **)((char *)((int)tmp1.m_data + v4 * 8) + 0x4) + *(char *)((char *)*(void **)((char *)((int)tmp1.m_data + v4 * 8) + 0x4) + 0x5)), a0->m_collisionFilter);
        }
    }
    if (a2) {
        HK_TIMER_B("StcollectionFilter");
        ((VObj_0_11_663C *)a1)->f11();
    }
    int t3 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !(a0->m_blockExecutingPendingOperations.m_bool != 0) && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x803D4058, size 0xB78, hkpWorld::updateCollisionFilterOnEntity. Compiles, but does not match the original code.
extern "C" void updateCollisionFilterOnEntity__8hkpWorldFP9hkpEntity36hkpUpdateCollisionFilterOnEntityMode29hkpUpdateCollectionFilterMode(hkpWorld *a0, hkpEntity *a1, int a2, int a3) {
    int tmp1[4];
    int tmp2[256];
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount) {
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 18;
        *(unsigned char *)((char *)tmp1 + 0x8) = a2;
        *(unsigned char *)((char *)tmp1 + 0x9) = a3;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    HK_TIMER_B2("LtUpdateFilterOnEntity", "Stinit");
    a0->m_criticalOperationsLockCount++;
    hkInplaceArray<hkEl<8> , 128> tmp3;
    if (!a2) {
        HK_TIMER_B("Stbroadphase");
        ((VObj_0_17_C4B5 *)a0->m_broadPhase)->f17(&a1->m_collidable.m_broadPhaseHandle, (int *)&tmp3);
        HK_TIMER_B("Stphantom");
        for (int v5 = 0; v5 < tmp3.m_size; v5++) {
            int v6;
            if ((int)*(unsigned char *)((char *)*(void **)((char *)((int)tmp3.m_data + (v5 << 3)) + 0x4) + *(char *)((char *)*(void **)((char *)((int)tmp3.m_data + (v5 << 3)) + 0x4) + 0x5) + 0x18) == 2) {
                v6 = (int)((char *)*(void **)((char *)((int)tmp3.m_data + (v5 << 3)) + 0x4) + *(char *)((char *)*(void **)((char *)((int)tmp3.m_data + (v5 << 3)) + 0x4) + 0x5)) + *(char *)((char *)*(void **)((char *)((int)tmp3.m_data + (v5 << 3)) + 0x4) + *(char *)((char *)*(void **)((char *)((int)tmp3.m_data + (v5 << 3)) + 0x4) + 0x5) + 0x10);
            } else {
                v6 = 0;
            }
            if (v6) {
                hkWorld_updateFilterOnSinglePhantom__FP10hkpPhantomP13hkpCollidableP18hkpCollisionFilter((hkpPhantom *)v6, &a1->m_collidable, a0->m_collisionFilter);
                if (a3) {
                    ((VObj_0_11_663C *)v6)->f11();
                }
                int t1 = tmp3.m_size;
                tmp3.m_size--;
                int t2 = (int)tmp3.m_data + (v5 << 3);
                int t3 = (tmp3.m_size << 3) + (int)tmp3.m_data;
                *(int *)t2 = *(int *)t3;
                *(int *)((char *)t2 + 0x4) = *(int *)((char *)t3 + 0x4);
                v5--;
            }
        }
        tmp1[3] = (int)tmp2;
        int v7 = 0;
        for (int v8 = 0; v8 < a1->m_collidable.m_collisionEntries.m_size; v8++) {
            if (v7 == (0x80000080 & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi(tmp1 + 3, 8);
            }
            int v9 = v7;
            v7++;
            int t4 = tmp1[3] + (v9 << 3);
            *(hkpTypedBroadPhaseHandle **)t4 = &a1->m_collidable.m_collisionEntries.m_data[v8].m_agentEntry->m_collidable[0]->m_broadPhaseHandle;
            *(hkpTypedBroadPhaseHandle **)((char *)t4 + 0x4) = &a1->m_collidable.m_collisionEntries.m_data[v8].m_agentEntry->m_collidable[1]->m_broadPhaseHandle;
        }
        hkpTypedBroadPhaseDispatcher::removeDuplicates(*(hkArray<hkpBroadPhaseHandlePair> *)(tmp1 + 3), *(hkArray<hkpBroadPhaseHandlePair> *)&tmp3);
        if (tmp1 + 3) {
            if (!(0x80000080 & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)tmp1[3], 0x80000080 << 3, 23);
            }
            if (0 > 0 && tmp1 + 3) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp1 + 3, 12, (HK_MEMORY_CLASS)0);
            }
            if (-1 > 0 && tmp1 + 3) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp1 + 3, 1036, (HK_MEMORY_CLASS)0);
            }
        }
    }
    HK_TIMER_B("StcheckAgts");
    unsigned short t5 = a1->m_collidable.m_broadPhaseHandle.m_objectQualityType;
    for (int v10 = 0; v10 < a1->m_collidable.m_collisionEntries.m_size; v10++) {
        if ((signed char)((unsigned int)((VObj_0_21_1A26 *)a0->m_collisionFilter)->f21(&a1->m_collidable, a1->m_collidable.m_collisionEntries.m_data[v10].m_partner) >> 24) != 0 && *(char *)((char *)((int)((char *)&((xE10 *)a0->m_collisionDispatcher)[t5]) + a1->m_collidable.m_collisionEntries.m_data[v10].m_partner->m_broadPhaseHandle.m_objectQualityType) + 0x1ab0)) {
            if (a3 == 1) {
                int v11;
                if ((signed char)((__cntlzw(a1->m_motion.m_type.m_storage - 7) >> 5) & 255) != 0) {
                    v11 = *(int *)((char *)a1->m_collidable.m_collisionEntries.m_data[v10].m_partner + a1->m_collidable.m_collisionEntries.m_data[v10].m_partner->m_ownerOffset + 0xb8);
                } else {
                    v11 = (int)a1->m_simulationIsland;
                }
                hkAgentNnMachine_UpdateShapeCollectionFilter(a1->m_collidable.m_collisionEntries.m_data[v10].m_agentEntry, a0->m_collisionInput, v11);
            }
        } else {
            removeAgentAndItsToiEvents__17hkpWorldAgentUtilFP15hkpAgentNnEntry(a1->m_collidable.m_collisionEntries.m_data[v10].m_agentEntry);
            a1->m_simulationIsland->m_splitCheckRequested = true;
            v10--;
        }
    }
    if (tmp3.m_size > 0) {
        HK_TIMER_B("StaddAgts");
        if (a0->m_collisionFilter) {
        }
        addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(a0->m_broadPhaseDispatcher, (void *)tmp3.m_data, tmp3.m_size, static_cast<hkpCollidableCollidableFilter *>(a0->m_collisionFilter));
    }
    int t6 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !(a0->m_blockExecutingPendingOperations.m_bool != 0) && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x803D4BD0, size 0x1B4, hkpWorld::addEntity. Compiles, but does not match the original code.
extern "C" int addEntity__8hkpWorldFP9hkpEntity19hkpEntityActivation(hkpWorld *a0, hkpEntity *a1, int a2) {
    int tmp1[3];
    if (a0->m_criticalOperationsLockCount) {
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 1;
        tmp1[2] = a2;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return 0;
    }
    setCachedShapeData__9hkpEntityFPC8hkpWorldPC8hkpShape(a1, a0, a1->m_collidable.m_shape);
    if (!a1->m_collidable.m_motion) {
        a1->m_collidable.m_motion = (void *)((VObj_0_4_005A *)a1)->f4();
    }
    setTimeInformation__20hkSweptTransformUtilFffR13hkMotionState(0.0f, 0.0f, &a1->m_motion.m_motionState);
    a1->m_motion.m_deactivationNumInactiveFrames[0] = 0;
    a1->m_motion.m_deactivationNumInactiveFrames[1] = 0;
    unsigned int t1 = a0->m_lastEntityUid;
    a0->m_criticalOperationsAllowed.m_bool = 0;
    a0->m_lastEntityUid++;
    a1->m_uid = a0->m_lastEntityUid;
    addReference__14hkpWorldObjectFv(a1);
    addEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity19hkpEntityActivation(a0, a1, a2);
    unsigned char t2 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1];
    int v2 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0] << 14;
    if ((unsigned int)(a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter & 3) < a1->m_motion.m_deactivationIntegrateCounter & 3) {
        v2 = ~(a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0] | a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0]) << 14;
    }
    int v3 = t2 << 14;
    if (a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter < a1->m_motion.m_deactivationIntegrateCounter) {
        v3 = ~(t2 | t2) << 14;
    }
    a1->m_motion.m_deactivationNumInactiveFrames[0] = (a1->m_motion.m_deactivationNumInactiveFrames[0] & 16383) | v2;
    a1->m_motion.m_deactivationNumInactiveFrames[1] = (a1->m_motion.m_deactivationNumInactiveFrames[1] & 16383) | v3;
    a0->m_criticalOperationsAllowed.m_bool = 1;
    a0->m_criticalOperationsLockCount++;
    addEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(a0, a1);
    fireEntityAdded__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(a0, a1);
    fireEntityAdded__21hkpEntityCallbackUtilFP9hkpEntity(a1);
    int t3 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return (int)a1;
}
#endif

// 0x803D4D84, size 0x1110, TODO: addEntityBatch__8hkpWorldFPCP9hkpEntityi19hkpEntityActivation
// 0x803D5E94, size 0x12C, hkpWorld::removeEntity
extern "C" int removeEntity__8hkpWorldFP9hkpEntity(hkpWorld *a0, hkpEntity *a1) {
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount) {
        int tmp1[2];
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 2;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return 0;
    }
    a0->m_criticalOperationsLockCount++;
    removeEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(a0, a1);
    fireEntityRemoved__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(a0, a1);
    fireEntityRemoved__21hkpEntityCallbackUtilFP9hkpEntity(a1);
    a0->m_criticalOperationsAllowed.m_bool = 0;
    removeEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(a0, a1);
    if (a1->m_collidable.m_boundingVolumeData.m_childShapeAabbs) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a1->m_collidable.m_boundingVolumeData.m_childShapeAabbs, a1->m_collidable.m_boundingVolumeData.m_numChildShapeAabbs << 5, 2);
        a1->m_collidable.m_boundingVolumeData.m_childShapeAabbs = 0;
        a1->m_collidable.m_boundingVolumeData.m_numChildShapeAabbs = 0;
    }
    if (!a1->m_memSizeAndFlags) {
        ((VObj_0_5_663C *)a1)->f5();
    }
    removeReference__14hkpWorldObjectFv(a1);
    int t1 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsAllowed.m_bool = 1;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return 0x1000000;
}

// 0x803D5FC0, size 0xAD8, TODO: removeEntityBatch__8hkpWorldFPCP9hkpEntityi
// 0x803D6A98, size 0x2A4, hkpWorld::activateRegion
struct TBPH__ { unsigned int m_id; signed char m_type; signed char m_ownerOffset; char *getOwner() const { return const_cast<char *>(reinterpret_cast<const char *>(this) + m_ownerOffset); } };
struct Coll__ { char p[0x10]; signed char m_ownerOffset; char q[7]; unsigned char m_type; int getType() const { return m_type; } char *getOwner() const { return const_cast<char *>(reinterpret_cast<const char *>(this) + m_ownerOffset); } };
struct BPair__ { TBPH__ *m_a, *m_b; };
static inline hkpEntity *hkGetRigidBody__(const Coll__ *c) { if (c->getType() == 1) return (hkpEntity *)c->getOwner(); return 0; }
extern "C" void activateRegion__8hkpWorldFRC6hkAabb(hkpWorld *a0, const hkAabb *a1) {
    if (a0->m_criticalOperationsLockCount) {
        int tmp1[2];
        *(unsigned char *)tmp1 = 31;
        hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
        int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 32, 4);
        tmp1[1] = t2;
        memCpy__8hkStringFPvPCvi((void *)t2, a1, 32);
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    hkArray<BPair__> tmp2;
    ((VObj_0_16_0319 *)a0->m_broadPhase)->f16(a1, (int *)&tmp2);
    for (int i = 0; i < tmp2.m_size; i++) {
        hkpEntity *e = hkGetRigidBody__((Coll__ *)tmp2.m_data[i].m_b->getOwner());
        if (e) activate__9hkpEntityFv(e);
    }
}

// 0x803D6D3C, size 0x164, hkpWorld::addConstraint
static inline void blockPending__(hkpWorld *w, hkBool b) { w->m_blockExecutingPendingOperations = b; }
static inline void attemptPending__(hkpWorld *w) {
    if (!w->m_criticalOperationsLockCount && !w->m_blockExecutingPendingOperations.m_bool && w->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(w);
    }
}
extern "C" int addConstraint__8hkpWorldFP21hkpConstraintInstance(hkpWorld *a0, hkpConstraintInstance *a1) {
    int tmp3[2];
    int tmp2[2];
    int tmp1;
    if (a0->m_criticalOperationsLockCount) {
        tmp3[1] = (int)a1;
        *(unsigned char *)tmp3 = 8;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp3);
        return 0;
    }
    if (((VObj_0_4_005A *)a1->m_data)->f4() == 12) {
        hkpConstraintData *t1 = a1->m_data;
        if (!*(unsigned short *)((char *)t1 + 0x1c)) {
            *((unsigned char *)&tmp1) = 1;
            ((VObj_0_5_646F *)*(void **)((char *)t1 + 0x18))->f5(&tmp1, tmp2);
            *(unsigned short *)((char *)t1 + 0x1c) = tmp2[0];
            *(unsigned short *)((char *)t1 + 0x1e) = tmp2[1];
        }
    }
    blockPending__(a0, true);
    pointNullsToFixedRigidBody__21hkpConstraintInstanceFv(a1);
    int t2 = addConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(a0, a1, 1);
    if (((VObj_0_6_005A *)a1)->f6() == 1) {
        if (!*(int *)((char *)*(void **)((char *)a1 + 0x38) + 0x8)) {
            addAction__8hkpWorldFP9hkpAction(a0, (hkpAction *)*(void **)((char *)a1 + 0x38));
        }
        ((VObj_0_12_663C *)a1->m_data)->f12();
    }
    blockPending__(a0, false);
    attemptPending__(a0);
    return t2;
}

// 0x803D6EA0, size 0x8C, hkpWorld::createAndAddConstraintInstance
extern "C" int createAndAddConstraintInstance__8hkpWorldFP12hkpRigidBodyP12hkpRigidBodyP17hkpConstraintData(hkpWorld *a0, hkpRigidBody *a1, hkpRigidBody *a2, hkpConstraintData *a3) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 44, 44);
    *(unsigned short *)((char *)t2 + 0x4) = 44;
    int v1 = t2;
    if (t2) {
        v1 = (int)__ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority((hkpConstraintInstance *)t2, a1, a2, a3, 1);
    }
    *(int *)((char *)v1 + 0x24) = a3->m_userData;
    addConstraint__8hkpWorldFP21hkpConstraintInstance(a0, (hkpConstraintInstance *)v1);
    return v1;
}

// 0x803D6F2C, size 0xEC, hkpWorld::removeConstraint
extern "C" int removeConstraint__8hkpWorldFP21hkpConstraintInstance(hkpWorld *a0, hkpConstraintInstance *a1) {
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount) {
        int tmp1[2];
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 9;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return 0;
    }
    a0->m_criticalOperationsLockCount++;
    if (((VObj_0_6_005A *)a1)->f6() == 1 && (unsigned int)*(int *)((char *)*(void **)((char *)a1 + 0x38) + 0x8) == (unsigned int)a0) {
        removeActionImmediately__8hkpWorldFP9hkpAction(a0, (hkpAction *)*(void **)((char *)a1 + 0x38));
    }
    removeConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(a0, a1, 1);
    setFixedRigidBodyPointersToZero__21hkpConstraintInstanceFP8hkpWorld(a1, a0);
    int t1 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return 0x1000000;
}

#ifdef NON_MATCHING
// 0x803D7018, size 0x4E8, hkpWorld::addAction. Compiles, but does not match the original code.
extern "C" int addAction__8hkpWorldFP9hkpAction(hkpWorld *a0, hkpAction *a1) {
    if (a0->m_criticalOperationsLockCount) {
        int tmp1[2];
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 10;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return 0;
    }
    if (a1->m_memSizeAndFlags) {
        a1->m_referenceCount++;
    }
    a0->m_criticalOperationsLockCount++;
    hkInplaceArray<int, 4> tmp2;
    ((VObj_0_4_663C *)a1)->f4();
    a1->m_world = a0;
    void *v3 = 0;
    for (int v4 = 0; v4 < tmp2.m_size; v4++) {
        int t1 = tmp2.m_data[v4] + 504;
        if (*(unsigned short *)((char *)t1 + 0x4) == (*(unsigned short *)((char *)tmp2.m_data[v4] + 0x1fe) & 16383)) {
            _reserveMore__16hkSmallArrayUtilFPvi((void *)t1, 4);
        }
        int t2 = *(unsigned short *)((char *)t1 + 0x4) + 1;
        (*(int **)t1)[*(unsigned short *)((char *)t1 + 0x4)] = (int)a1;
        *(unsigned short *)((char *)t1 + 0x4) = t2;
        int t3 = tmp2.m_data[v4];
        void *t4 = *(void **)((char *)t3 + 0xb8);
        if (!((signed char)((__cntlzw(*(unsigned short *)((char *)t4 + 0x20) ^ 65535) >> 5) & 255) != 0)) {
            if (!v3) {
                v3 = (void *)(t3);
                addAction__19hkpSimulationIslandFP9hkpAction((hkpSimulationIsland *)t4, a1);
            } else if ((unsigned int)*(int *)((char *)v3 + 0xb8) != (unsigned int)t4) {
                mergeIslands__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityP9hkpEntity(a0, (hkpEntity *)(int)v3, (hkpEntity *)t3);
            }
        }
    }
    if (!v3) {
        addAction__19hkpSimulationIslandFP9hkpAction((hkpSimulationIsland *)*(int *)((char *)tmp2.m_data[0] + 0xb8), a1);
    }
    int t5 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !(a0->m_blockExecutingPendingOperations.m_bool != 0) && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    fireActionAdded__20hkpWorldCallbackUtilFP8hkpWorldP9hkpAction(a0, a1);
    return (int)a1;
}
#endif

// 0x803D7500, size 0x44, hkpWorld::removeAction
extern "C" void removeAction__8hkpWorldFP9hkpAction(hkpWorld *a0, hkpAction *a1) {
    if (a0->m_criticalOperationsLockCount) {
        int tmp1[2];
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 11;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    removeActionImmediately__8hkpWorldFP9hkpAction(a0, a1);
}

#ifdef NON_MATCHING
// 0x803D7544, size 0x560, hkpWorld::removeActionImmediately. Compiles, but does not match the original code.
extern "C" void removeActionImmediately__8hkpWorldFP9hkpAction(hkpWorld *a0, hkpAction *a1) {
    hkpSimulationIsland *t3;
    hkpWorld *t4;
    int v2;
    int v3;
    int v4;
    int t1;
    unsigned short t2;
    int t5;
    if (a1->m_memSizeAndFlags) {
        a1->m_referenceCount++;
    }
    a0->m_criticalOperationsLockCount++;
    fireActionRemoved__20hkpWorldCallbackUtilFP8hkpWorldP9hkpAction(a0, a1);
    hkInplaceArray<int, 4> tmp1;
    ((VObj_0_4_663C *)a1)->f4();
    v2 = 0;
    while (v2 < tmp1.m_size) {
        v3 = 0;
        while (v3 < *(unsigned short *)((char *)tmp1.m_data[v2] + 0x1fc)) {
            if ((unsigned int)(*(int **)((char *)tmp1.m_data[v2] + 0x1f8))[v3] == (unsigned int)a1) {
                v4 = v3;
                goto lab9_2;
            }
            v3++;
        }
        v4 = -1;
        lab9_2:;
        t1 = tmp1.m_data[v2];
        t2 = *(unsigned short *)((char *)t1 + 0x1fc);
        (*(unsigned short *)((char *)t1 + 0x1fc))--;
        (*(int **)((char *)t1 + 0x1f8))[v4] = (*(int **)((char *)t1 + 0x1f8))[*(unsigned short *)((char *)t1 + 0x1fc) & 65535];
        v2++;
    }
    t3 = a1->m_island;
    removeAction__19hkpSimulationIslandFP9hkpAction(t3, a1);
    a1->m_world = 0;
    hkRemoveReference((const void *)a1);
    t4 = t3->m_world;
    if (t3->m_dirtyListIndex == 65535) {
        t3->m_dirtyListIndex = t4->m_dirtySimulationIslands.m_size;
        ((hkArray<int> *)&t4->m_dirtySimulationIslands)->pushBack(*(const int *)&a1->m_island);
    }
    t5 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !(a0->m_blockExecutingPendingOperations.m_bool != 0) && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    hkRemoveReference((const void *)a1);
}
#endif

// 0x803D7AA4, size 0x128, hkpWorld::addPhantom
extern "C" int addPhantom__8hkpWorldFP10hkpPhantom(hkpWorld *a0, hkpPhantom *a1) {
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount + a0->m_criticalOperationsLockCountForPhantoms) {
        int tmp1[2];
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 13;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return 0;
    }
    a0->m_criticalOperationsLockCount++;
    if (!a1->m_collidable.m_motion) {
        a1->m_collidable.m_motion = (void *)((VObj_0_4_005A *)a1)->f4();
    }
    a1->m_world = a0;
    addReference__14hkpWorldObjectFv(a1);
    ((hkArray<int> *)&a0->m_phantoms)->pushBack((int)a1);
    addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(a0, a1);
    firePhantomAdded__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(a0, a1);
    firePhantomAdded__10hkpPhantomFv(a1);
    int t1 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return (int)a1;
}

#ifdef NON_MATCHING
// 0x803D7BCC, size 0xCA8, hkpWorld::addPhantomBatch. Compiles, but does not match the original code.
extern "C" void addPhantomBatch__8hkpWorldFPCP10hkpPhantomi(hkpWorld *a0, hkpPhantom *const *a1, int a2) {
    int tmp4[3];
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount + a0->m_criticalOperationsLockCountForPhantoms) {
        tmp4[1] = (int)a1;
        *(unsigned char *)tmp4 = 15;
        *(unsigned short *)((char *)tmp4 + 0x8) = a2;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp4);
        return;
    }
    a0->m_criticalOperationsLockCount++;
    hkLocalArray<int> tmp3(a2);
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    hkLocalArray<int> tmp2(a2);
    tmp2.m_size = a2;
    tmp3.m_size = a2;
    for (int v7 = 0; v7 < a2; v7++) {
        hkpPhantom *t3 = a1[v7];
        if (!t3->m_collidable.m_motion) {
            t3->m_collidable.m_motion = (void *)((VObj_0_4_005A *)t3)->f4();
        }
        t3->m_world = a0;
        tmp3.m_data[v7] = (int)&t3->m_collidable.m_broadPhaseHandle;
        ((VObj_0_6_C343 *)t3)->f6((hkAabb *)((int)tmp2.m_data + v7 * 32));
        addReference__14hkpWorldObjectFv(t3);
        ((hkArray<int> *)&a0->m_phantoms)->pushBack(*(const int *)&a1[v7]);
        firePhantomAdded__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(a0, t3);
        firePhantomAdded__10hkpPhantomFv(t3);
    }
    int t4 = a0->m_broadPhaseQuerySize;
    hkLocalArray<hkEl<8> > tmp1(t4);
    hkThreadMemory *t5 = hkThreadMemory__s_threadMemoryInstance;
    ((VObj_0_6_6174 *)a0->m_broadPhase)->f6((int *)&tmp3, (int *)&tmp2, (int *)&tmp1);
    if (a0->m_collisionFilter) {
    }
    addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(a0->m_broadPhaseDispatcher, (void *)tmp1.m_data, tmp1.m_size, static_cast<hkpCollidableCollidableFilter *>(a0->m_collisionFilter));
    int t6 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !(a0->m_blockExecutingPendingOperations.m_bool != 0) && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
}
#endif

// 0x803D8874, size 0x13C, hkpWorld::removePhantom
extern "C" void removePhantom__8hkpWorldFP10hkpPhantom(hkpWorld *a0, hkpPhantom *a1) {
    int v2;
    int v3;
    int t2;
    hkpPhantom *t3;
    int t4;
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount + a0->m_criticalOperationsLockCountForPhantoms) {
        int tmp1[2];
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 14;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    a0->m_criticalOperationsLockCount++;
    firePhantomRemoved__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(a0, a1);
    firePhantomRemoved__10hkpPhantomFv(a1);
    removePhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(a0, a1);
    v2 = 0;
    for (int i1 = 0; i1 < ((const hkpWorld *)a0)->m_phantoms.m_size; i1++) {
        if (a0->m_phantoms.m_data[v2] == a1) {
            v3 = v2;
            goto lab7_1;
        }
        v2++;
    }
    v3 = -1;
    lab7_1:;
    t2 = a0->m_phantoms.m_size;
    a0->m_phantoms.m_size--;
    t3 = a0->m_phantoms.m_data[a0->m_phantoms.m_size];
    a0->m_phantoms.m_data[v3] = t3;
    a1->m_world = 0;
    if (!a1->m_memSizeAndFlags) {
        ((VObj_0_12_663C *)a1)->f12();
    }
    removeReference__14hkpWorldObjectFv(a1);
    t4 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
}

#ifdef NON_MATCHING
// 0x803D89B0, size 0x914, hkpWorld::removePhantomBatch. Compiles, but does not match the original code.
extern "C" void removePhantomBatch__8hkpWorldFPCP10hkpPhantomi(hkpWorld *a0, hkpPhantom *const *a1, int a2) {
    int tmp3[3];
    hkpPhantom *t2;
    int v7;
    int v5;
    hkpPhantom *t8;
    int t4;
    hkThreadMemory *t1;
    int t3;
    hkThreadMemory *t5;
    int v8;
    int v9;
    int t9;
    int t10;
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount + a0->m_criticalOperationsLockCountForPhantoms) {
        tmp3[1] = (int)a1;
        *(unsigned char *)tmp3 = 16;
        *(unsigned short *)((char *)tmp3 + 0x8) = a2;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp3);
        return;
    }
    a0->m_criticalOperationsLockCount++;
    hkLocalArray<int> tmp2(a2);
    t1 = hkThreadMemory__s_threadMemoryInstance;
    for (v5 = 0; v5 < a2; v5++) {
        t2 = a1[v5];
        t3 = tmp2.m_size + 1;
        tmp2.m_data[tmp2.m_size] = (int)&t2->m_collidable.m_broadPhaseHandle;
        tmp2.m_size = t3;
        firePhantomRemoved__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(a0, t2);
        firePhantomRemoved__10hkpPhantomFv(t2);
    }
    t4 = a0->m_broadPhaseQuerySize;
    hkLocalArray<hkEl<8> > tmp1(t4);
    t5 = hkThreadMemory__s_threadMemoryInstance;
    ((VObj_0_8_646F *)a0->m_broadPhase)->f8((int *)&tmp2, (int *)&tmp1);
    removePairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairi(a0->m_broadPhaseDispatcher, (void *)tmp1.m_data, tmp1.m_size);
    v7 = 0;
    while (v7 < a2) {
        t8 = a1[v7];
        t8->m_world = 0;
        v8 = 0;
        while (v8 < ((const hkpWorld *)a0)->m_phantoms.m_size) {
            if (a0->m_phantoms.m_data[v8] == t8) {
                v9 = v8;
                goto lab34_3;
            }
            v8++;
        }
        v9 = -1;
        lab34_3:;
        t9 = a0->m_phantoms.m_size;
        a0->m_phantoms.m_size--;
        a0->m_phantoms.m_data[v9] = a0->m_phantoms.m_data[a0->m_phantoms.m_size];
        if (!t8->m_memSizeAndFlags) {
            ((VObj_0_12_663C *)t8)->f12();
        }
        removeReference__14hkpWorldObjectFv(t8);
        v7++;
    }
    t10 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !(a0->m_blockExecutingPendingOperations.m_bool != 0) && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
}
#endif

// 0x803D92C4, size 0x14, hkpWorld::setGravity
extern "C" void setGravity__8hkpWorldFRC9hkVector4(hkpWorld *a0, const hkVector4 *a1) {
    a0->m_gravity.m_quad.m_a = a1->m_quad.m_a;
    a0->m_gravity.m_quad.m_b = a1->m_quad.m_b;
}

// 0x803D92D8, size 0x6C, hkpWorld::addWorldDeletionListener
void hkpWorld::addWorldDeletionListener(hkpWorldDeletionListener *listener) {
    m_worldDeletionListeners.pushBack(listener);
}

// 0x803D9344, size 0x50, hkpWorld::removeWorldDeletionListener
template <class T> static inline int indexOf__(const hkArray<T> &a, const T &t) { for (int i = 0; i < a.m_size; i++) { if (a.m_data[i] == t) return i; } return -1; }
extern "C" void removeWorldDeletionListener__8hkpWorldFP24hkpWorldDeletionListener(hkpWorld *a0, hkpWorldDeletionListener *a1) {
    int i = indexOf__(a0->m_worldDeletionListeners, a1);
    a0->m_worldDeletionListeners.m_data[i] = 0;
}

// 0x803D9394, size 0xC, hkpWorld::getCurrentTime
extern "C" float getCurrentTime__8hkpWorldCFv(hkpWorld *self) {
    return self->m_simulation->m_currentTime;
}

// 0x803D93A0, size 0xC, hkpWorld::getCurrentPsiTime
extern "C" float getCurrentPsiTime__8hkpWorldCFv(hkpWorld *self) {
    return self->m_simulation->m_currentPsiTime;
}

#ifdef NON_MATCHING
// 0x803D93AC, size 0x130, hkpWorld::stepDeltaTime. Compiles, but does not match the original code.
extern "C" int stepDeltaTime__8hkpWorldFf(hkpWorld *a0, float a1) {
    hkpSimulation *t1 = a0->m_simulation;
    int t2 = ((VObj_0_3_01D2 *)t1)->f3(a1);
    if (!t2) {
        hkWorldMemoryAvailableWatchDog *t3 = a0->m_memoryWatchDog;
        if (t3) {
            if (!(signed char)((unsigned int)((VObj_0_24_E2EA *)s_instance__8hkMemory[0])->f24(t3->m_minMemoryAvailable) >> 24)) {
                HK_TIMER("TtWatchDog:FreeMem");
                ((VObj_0_3_A4D4 *)t3)->f3(a0);
                HK_TIMER("Et");
            }
        }
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x803D94DC, size 0x958, hkpWorld::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__8hkpWorldCFP21hkStatisticsCollector(hkpWorld *a0, hkStatisticsCollector *a1) {
    a1->m_clientData = a0->m_collisionInput;
    ((VObj_0_1_522D *)a1)->f1((char *)"hkpWorld\000activeIslands\000Active\000inactiveIslands\000Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 2, a0);
    if (!(a0->m_activeSimulationIslands.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"activeIslands\000Active\000inactiveIslands\000Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 2, a0->m_activeSimulationIslands.m_data, a0->m_activeSimulationIslands.m_size << 2, a0->m_activeSimulationIslands.m_capacityAndFlags << 2);
    }
    int t1 = a0->m_activeSimulationIslands.m_size - 1;
    int v2 = t1 << 2;
    for (int v1 = t1; v1 >= 0; v1--) {
        ((VObj_0_3_B4DB *)a1)->f3((char *)"Active\000inactiveIslands\000Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, *(int *)((char *)a0->m_activeSimulationIslands.m_data + v2));
        v2 -= 4;
    }
    if (!(a0->m_inactiveSimulationIslands.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"inactiveIslands\000Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 2, a0->m_inactiveSimulationIslands.m_data, a0->m_inactiveSimulationIslands.m_size << 2, a0->m_inactiveSimulationIslands.m_capacityAndFlags << 2);
    }
    int t3 = a0->m_inactiveSimulationIslands.m_size - 1;
    int v4 = t3 << 2;
    for (int v3 = t3; v3 >= 0; v3--) {
        ((VObj_0_3_B4DB *)a1)->f3((char *)"Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, *(int *)((char *)a0->m_inactiveSimulationIslands.m_data + v4));
        v4 -= 4;
    }
    ((VObj_0_3_850F *)a1)->f3((char *)"Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, a0->m_fixedIsland);
    if (!(a0->m_phantoms.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_phantoms.m_data, a0->m_phantoms.m_size << 2, a0->m_phantoms.m_capacityAndFlags << 2);
    }
    for (int v5 = 0; v5 < a0->m_phantoms.m_size; v5++) {
        ((VObj_0_3_FA88 *)a1)->f3((char *)"Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 2, a0->m_phantoms.m_data[v5]);
    }
    ((VObj_0_2_A18F *)a1)->f2((char *)"modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_modifyConstraintCriticalSection, 1, 0);
    ((VObj_0_2_A18F *)a1)->f2((char *)"worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_worldLock, 1, 0);
    ((VObj_0_2_A18F *)a1)->f2((char *)"islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_islandDirtyListCriticalSection, 1, 0);
    ((VObj_0_2_A18F *)a1)->f2((char *)"propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_propertyMasterLock, 1, 0);
    ((VObj_0_2_50EA *)a1)->f2((char *)"multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_multithreadedSimulationJobData, 20, 0);
    hkpDebugInfoOnPendingOperationQueues *t5 = a0->m_pendingOperationQueues;
    if (t5) {
        hkpDebugInfoOnPendingOperationQueues *v6 = t5;
        while (v6) {
            ((VObj_0_2_13C9 *)a1)->f2((char *)"pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_pendingOperationQueues, 16, 0);
            if (a0->m_pendingOperationQueues->m_pending && !(a0->m_pendingOperationQueues->m_pending->m_capacityAndFlags & 0x80000000)) {
                ((VObj_0_2_5C2C *)a1)->f2((char *)"pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_pendingOperationQueues->m_pending->m_data, a0->m_pendingOperationQueues->m_pending->m_size * 20, (a0->m_pendingOperationQueues->m_pending->m_capacityAndFlags & 0x3fffffff) * 20);
            }
            v6 = v6->m_nextQueue;
        }
    }
    ((VObj_0_4_D514 *)a1)->f4((char *)"Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations");
    ((VObj_0_3_77CB *)a1)->f3((char *)"Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_simulation);
    if (!(a0->m_dirtySimulationIslands.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, a0->m_dirtySimulationIslands.m_data, a0->m_dirtySimulationIslands.m_size << 2, a0->m_dirtySimulationIslands.m_capacityAndFlags << 2);
    }
    ((VObj_0_3_02B2 *)a1)->f3((char *)"MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_maintenanceMgr);
    ((VObj_0_2_1C37 *)a1)->f2((char *)"OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_pendingOperations, 32, 0);
    ((VObj_0_4_D514 *)a1)->f4((char *)"OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations");
    if (!(a0->m_pendingOperations->m_pending.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, a0->m_pendingOperations->m_pending.m_data, a0->m_pendingOperations->m_pending.m_size * 20, (a0->m_pendingOperations->m_pending.m_capacityAndFlags & 0x3fffffff) * 20);
    }
    ((VObj_0_5_663C *)a1)->f5();
    ((VObj_0_3_F775 *)a1)->f3((char *)"broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_broadPhaseBorder);
    ((VObj_0_4_D514 *)a1)->f4((char *)"Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations");
    ((VObj_0_3_6D23 *)a1)->f3((char *)"Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_broadPhase);
    ((VObj_0_2_0E93 *)a1)->f2((char *)"BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_broadPhaseDispatcher, 268, 0);
    ((VObj_0_2_67B4 *)a1)->f2((char *)"BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_entityEntityBroadPhaseListener, 16, 0);
    ((VObj_0_2_1A91 *)a1)->f2((char *)"BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_phantomBroadPhaseListener, 12, 0);
    ((VObj_0_2_46F9 *)a1)->f2((char *)"BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_broadPhaseBorderListener, 12, 0);
    ((VObj_0_2_586C *)a1)->f2((char *)"CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_collisionInput, 112, 0);
    if (a0->m_collisionInput) {
        ((VObj_0_2_74D0 *)a1)->f2((char *)"collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_collisionInput->m_config, 16, 0);
    }
    ((VObj_0_3_0C8E *)a1)->f3((char *)"Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 1, a0->m_collisionFilter);
    ((VObj_0_3_9B88 *)a1)->f3((char *)"convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_convexListFilter);
    ((VObj_0_3_6DB5 *)a1)->f3((char *)"Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_collisionDispatcher);
    ((VObj_0_5_663C *)a1)->f5();
    ((VObj_0_5_663C *)a1)->f5();
    ((VObj_0_4_D514 *)a1)->f4((char *)"Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations");
    if (!(a0->m_entityListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_entityListeners.m_data, a0->m_entityListeners.m_size << 2, a0->m_entityListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_phantomListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_phantomListeners.m_data, a0->m_phantomListeners.m_size << 2, a0->m_phantomListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_constraintListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_constraintListeners.m_data, a0->m_constraintListeners.m_size << 2, a0->m_constraintListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_worldDeletionListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_worldDeletionListeners.m_data, a0->m_worldDeletionListeners.m_size << 2, a0->m_worldDeletionListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_islandActivationListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_islandActivationListeners.m_data, a0->m_islandActivationListeners.m_size << 2, a0->m_islandActivationListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_worldPostSimulationListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_worldPostSimulationListeners.m_data, a0->m_worldPostSimulationListeners.m_size << 2, a0->m_worldPostSimulationListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_worldPostIntegrateListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_worldPostIntegrateListeners.m_data, a0->m_worldPostIntegrateListeners.m_size << 2, a0->m_worldPostIntegrateListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_worldPostCollideListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_worldPostCollideListeners.m_data, a0->m_worldPostCollideListeners.m_size << 2, a0->m_worldPostCollideListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_islandPostIntegrateListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_islandPostIntegrateListeners.m_data, a0->m_islandPostIntegrateListeners.m_size << 2, a0->m_islandPostIntegrateListeners.m_capacityAndFlags << 2);
    }
    if (!(a0->m_collisionListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2((char *)"CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, a0->m_collisionListeners.m_data, a0->m_collisionListeners.m_size << 2, a0->m_collisionListeners.m_capacityAndFlags << 2);
    }
    ((VObj_0_5_663C *)a1)->f5();
    ((VObj_0_6_663C *)a1)->f6();
    a1->m_clientData = 0;
}
#endif

// 0x803D9E34, size 0x4, hkpWorld::checkDeterminism
extern "C" void checkDeterminism__8hkpWorldFv(void) {
}

// 0x803D9E38, size 0x19C, hkpWorld::getCinfo
extern "C" void getCinfo__8hkpWorldCFR13hkpWorldCinfo(hkpWorld *a0, hkpWorldCinfo *a1) {
    a1->m_gravity.m_quad.m_a = a0->m_gravity.m_quad.m_a;
    a1->m_gravity.m_quad.m_b = a0->m_gravity.m_quad.m_b;
    a1->m_broadPhaseQuerySize = a0->m_broadPhaseQuerySize;
    a1->m_broadPhaseWorldAabb.m_min.m_quad.m_a = a0->m_broadPhaseExtents[0].m_quad.m_a;
    a1->m_broadPhaseWorldAabb.m_min.m_quad.m_b = a0->m_broadPhaseExtents[0].m_quad.m_b;
    a1->m_broadPhaseWorldAabb.m_max.m_quad.m_a = a0->m_broadPhaseExtents[1].m_quad.m_a;
    a1->m_broadPhaseWorldAabb.m_max.m_quad.m_b = a0->m_broadPhaseExtents[1].m_quad.m_b;
    a1->m_collisionTolerance = (float)*(float *)((char *)a0->m_collisionInput + 0x4);
    a1->m_collisionFilter = a0->m_collisionFilter;
    a1->m_convexListFilter = a0->m_convexListFilter;
    hkpWorldCinfo::BroadPhaseBorderBehaviour v1;
    if (a0->m_broadPhaseBorder) {
        v1 = a0->m_broadPhaseBorder->m_type;
    } else {
        v1 = (hkpWorldCinfo::BroadPhaseBorderBehaviour)3;
    }
    a1->m_broadPhaseBorderBehaviour.m_storage = v1;
    a1->m_expectedMaxLinearVelocity = *(float *)((char *)a0->m_collisionDispatcher + 0x1d40);
    a1->m_expectedMinPsiDeltaTime = *(float *)((char *)a0->m_collisionDispatcher + 0x1d44);
    a1->m_snapCollisionToConvexEdgeThreshold = a0->m_snapCollisionToConvexEdgeThreshold;
    a1->m_snapCollisionToConvexEdgeThreshold = a0->m_snapCollisionToConcaveEdgeThreshold;
    a1->m_enableToiWeldRejection.m_bool = a0->m_enableToiWeldRejection.m_bool;
    a1->m_memoryWatchDog = a0->m_memoryWatchDog;
    a1->m_broadPhaseNumMarkers = a0->m_broadPhaseNumMarkers;
    a1->m_sizeOfToiEventQueue = a0->m_sizeOfToiEventQueue;
    a1->m_contactPointGeneration.m_storage = a0->m_contactPointGeneration.m_storage;
    a1->m_contactRestingVelocity = a0->m_dynamicsStepInfo.m_solverInfo.m_contactRestingVelocity;
    a1->m_solverTau = a0->m_dynamicsStepInfo.m_solverInfo.m_tau;
    a1->m_solverDamp = a0->m_dynamicsStepInfo.m_solverInfo.m_damping;
    a1->m_solverIterations = a0->m_dynamicsStepInfo.m_solverInfo.m_numSteps;
    a1->m_solverMicrosteps = a0->m_dynamicsStepInfo.m_solverInfo.m_numMicroSteps;
    a1->m_forceCoherentConstraintOrderingInSolver.m_bool = a0->m_dynamicsStepInfo.m_solverInfo.m_forceCoherentConstraintOrderingInSolver.m_bool;
    a1->m_deactivationNumInactiveFramesSelectFlag0 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0];
    a1->m_deactivationNumInactiveFramesSelectFlag1 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1];
    a1->m_deactivationIntegrateCounter = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter;
    a1->m_iterativeLinearCastEarlyOutDistance = a0->m_collisionInput->m_config->m_iterativeLinearCastEarlyOutDistance;
    a1->m_iterativeLinearCastMaxIterations = a0->m_collisionInput->m_config->m_iterativeLinearCastMaxIterations;
    a1->m_enableDeprecatedWelding.m_bool = a0->m_collisionInput->m_enableDeprecatedWelding;
    a1->m_shouldActivateOnRigidBodyTransformChange.m_bool = a0->m_shouldActivateOnRigidBodyTransformChange.m_bool;
    a1->m_toiCollisionResponseRotateNormal = a0->m_toiCollisionResponseRotateNormal;
    a1->m_processToisMultithreaded.m_bool = a0->m_processToisMultithreaded.m_bool;
    a1->m_maxSectorsPerCollideTask = a0->m_maxSectorsPerCollideTask;
    a1->m_maxEntriesPerToiCollideTask = a0->m_maxEntriesPerToiCollideTask;
    a1->m_deactivationReferenceDistance = a0->m_deactivationReferenceDistance;
    a1->m_enableDeactivation.m_bool = a0->m_wantDeactivation.m_bool;
    a1->m_simulationType.m_storage = a0->m_simulationType.m_storage;
    a1->m_frameMarkerPsiSnap = a0->m_simulation->m_frameMarkerPsiSnap;
    a1->m_enableSimulationIslands.m_bool = a0->m_wantSimulationIslands.m_bool;
    a1->m_processActionsInSingleThread.m_bool = a0->m_processActionsInSingleThread.m_bool;
    a1->m_minDesiredIslandSize = a0->m_minDesiredIslandSize;
}

// 0x803D9FD4, size 0x181C, TODO: __ct__8hkpWorldFRC13hkpWorldCinfoUi
#ifdef NON_MATCHING
// 0x803DB7F0, size 0x12C, hkpWorld::setCollisionFilter. Compiles, but does not match the original code.
extern "C" void setCollisionFilter__8hkpWorldFP18hkpCollisionFilter6hkBool35hkpUpdateCollisionFilterOnWorldMode29hkpUpdateCollectionFilterMode(hkpWorld *a0, hkpCollisionFilter *a1, hkBool a2, int a3, int a4) {
    int v1;
    if (!a1) {
        hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
        int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 48, 39);
        *(unsigned short *)((char *)t2 + 0x4) = 48;
        if (t2) {
            __ct__18hkpCollisionFilterFv((hkpCollisionFilter *)t2);
            *(int *)t2 = (int)__vt__22hkpNullCollisionFilter;
            *(int *)((char *)t2 + 0x8) = (int)(__vt__22hkpNullCollisionFilter + 5);
            *(int *)((char *)t2 + 0xc) = (int)(__vt__22hkpNullCollisionFilter + 9);
            *(int *)((char *)t2 + 0x10) = (int)(__vt__22hkpNullCollisionFilter + 15);
            *(int *)((char *)t2 + 0x14) = (int)(__vt__22hkpNullCollisionFilter + 19);
            *(int *)((char *)t2 + 0x20) = 1;
        }
        v1 = t2;
    } else {
        if (a1->m_memSizeAndFlags) {
            a1->m_referenceCount++;
        }
        v1 = (int)a1;
    }
    hkpCollisionFilter *t3 = a0->m_collisionFilter;
    hkRemoveReference((const void *)t3);
    a0->m_collisionFilter = (hkpCollisionFilter *)v1;
    if (v1) {
        v1 += 12;
    }
    char t4 = a2.m_bool;
    a0->m_collisionInput->m_filter.m_storage = (hkpShapeCollectionFilter *)v1;
    if (t4) {
        updateCollisionFilterOnWorld__8hkpWorldF35hkpUpdateCollisionFilterOnWorldMode29hkpUpdateCollectionFilterMode(a0, a3, a4);
    }
}
#endif

// 0x803DB91C, size 0x64, TODO: castRay__8hkpWorldCFRC20hkpWorldRayCastInputR18hkpRayHitCollector
// 0x803DB980, size 0x64, hkpWorld::castRay
extern "C" void castRay__8hkpWorldCFRC20hkpWorldRayCastInputR21hkpWorldRayCastOutput(hkpWorld *a0, const hkpWorldRayCastInput *a1, hkpWorldRayCastOutput *a2) {
    hkVector4 tmp1[4];
    *(int *)tmp1 = (int)__vt__23hkpSimpleWorldRayCaster;
    *(int *)((char *)tmp1 + 0x30) = 0;
    *(int *)((char *)tmp1 + 0x34) = 0;
    castRay__23hkpSimpleWorldRayCasterFRC13hkpBroadPhaseRC20hkpWorldRayCastInputPC18hkpCollisionFilterPCcR21hkpWorldRayCastOutput(tmp1, a0->m_broadPhase, a1, a0->m_collisionFilter, 0, a2);
}

#ifdef NON_MATCHING
// 0x803DB9E4, size 0x588, hkpWorld::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__8hkpWorldCFPC13hkpCollidableRC17hkpCollisionInputR19hkpCdPointCollector(hkpWorld *a0, const hkpCollidable *a1, const hkpCollisionInput *a2, hkpCdPointCollector *a3) {
    hkVector4 tmp1[2];
    hkVector4 tmp2[65];
    HK_TIMER_B2("LthkpWorld::getClosestPoints", "Stbroadphase");
    ((VObj_0_7_8DB7 *)a1->m_shape)->f7((const hkTransform *)a1->m_motion, a2->m_tolerance.m_storage - 0.5f * a0->m_collisionInput->m_tolerance.m_storage, (hkAabb *)tmp1);
    *(void **)tmp2 = (void *)((char *)tmp2 + 0xc);
    *(int *)((char *)tmp2 + 0x4) = 0;
    *(int *)((char *)tmp2 + 0x8) = 0x80000080;
    ((VObj_0_16_34C7 *)a0->m_broadPhase)->f16(tmp1);
    void *t1 = *(void **)tmp2;
    HK_TIMER_B("Stnarrowphase");
    int t2 = *(int *)((char *)tmp2 + 0x4) - 1;
    void *v3 = t1;
    for (int v4 = t2; v4 >= 0; v4--) {
        void *t3 = *(void **)((char *)v3 + 0x4);
        char t4 = *(char *)((char *)t3 + 0x5);
        if (a1 != (const hkpCollidable *)((char *)t3 + t4)) {
            if ((signed char)((unsigned int)((VObj_0_21_1A26 *)a0->m_collisionFilter)->f21(a1, (const hkpCollidable *)((char *)t3 + t4)) >> 24) != 0 && *(void **)((char *)t3 + t4)) {
                (*(void (**)(const hkpCollidable *, int, const hkpCollisionInput *, hkpCdPointCollector *))((char *)&((xE20 *)a2->m_dispatcher.m_storage)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_dispatcher.m_storage)[a1->m_shape->m_type.m_storage]) + *(int *)((char *)*(void **)((char *)t3 + t4) + 0xc)) + 0x1a0)] + 0x9a8))(a1, (int)((char *)t3 + t4), a2, a3);
            }
        }
        v3 = (void *)((char *)v3 + 0x8);
    }
    HK_TIMER_B("lt");
    if (tmp2) {
        hkArrayRelease<8>((char *)tmp2);
        if (0 > 0 && tmp2) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp2, 12, (HK_MEMORY_CLASS)0);
        }
        hkDeleteIf<1036>(tmp2, -1);
    }
}
#endif

// 0x803DBF6C, size 0x88, hkpWorld::linearCast
extern "C" void linearCast__8hkpWorldCFPC13hkpCollidableRC18hkpLinearCastInputR19hkpCdPointCollectorP19hkpCdPointCollector(hkpWorld *a0, const hkpCollidable *a1, const hkpLinearCastInput *a2, hkpCdPointCollector *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1[9];
    *(int *)tmp1 = (int)__vt__20hkpWorldLinearCaster;
    *(float *)((char *)tmp1 + 0x80) = 1.1920929e-07f;
    hkpCollisionFilter *t1 = a0->m_collisionFilter;
    hkpProcessCollisionInput *t2 = a0->m_collisionInput;
    if (t1) {
    }
    linearCast__20hkpWorldLinearCasterFRC13hkpBroadPhasePC13hkpCollidableRC18hkpLinearCastInputPC29hkpCollidableCollidableFilterRC17hkpCollisionInputP23hkpCollisionAgentConfigPcR19hkpCdPointCollectorP19hkpCdPointCollector(tmp1, a0->m_broadPhase, a1, a2, static_cast<hkpCollidableCollidableFilter *>(t1), t2, t2->m_config, 0, a3, a4);
}

// 0x803DBFF4, size 0x10, hkpWorld::internal_executePendingOperations
extern "C" void internal_executePendingOperations__8hkpWorldFv(hkpWorld *self) {
    self->m_pendingOperationsCount = 0;
    executeAllPending__22hkpWorldOperationQueueFv(self->m_pendingOperations);
}

// 0x803DC004, size 0x8, hkpWorld::queueOperation
extern "C" void queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *self, const hkWorldOperation::BaseOperation *a1) {
    queueOperation__22hkpWorldOperationQueueFRCQ216hkWorldOperation13BaseOperation(self->m_pendingOperations, a1);
}

#ifdef NON_MATCHING
// 0x803DC00C, size 0x64, hkpWorld::getMemUsageForIntegration. Compiles, but does not match the original code.
extern "C" int getMemUsageForIntegration__8hkpWorldFv(hkpWorld *a0) {
    int t1 = a0->m_activeSimulationIslands.m_size - 1;
    int t2 = t1 + 1;
    int t3 = t1 << 2;
    int v4 = 0;
    if (t1 >= 0) {
        int v1 = t3;
        int v2 = 0;
        for (int i4 = 0; i4 < t2; i4++) {
            int t5 = *(int *)((char *)*(int *)((char *)a0->m_activeSimulationIslands.m_data + v1) + 0xc) + ((*(int *)((char *)*(int *)((char *)a0->m_activeSimulationIslands.m_data + v1) + 0x14) << 2) + (*(int *)((char *)*(int *)((char *)a0->m_activeSimulationIslands.m_data + v1) + 0x4c) << 7)) + 168;
            int v3;
            if (v2 > t5) {
                v3 = v2;
            } else {
                v3 = t5;
            }
            v1 -= 4;
            v2 = v3;
        }
        v4 = v2;
    }
    return v4;
}
#endif

// 0x803DC070, size 0x4, hkpWorld::lockIslandForConstraintUpdate
extern "C" void lockIslandForConstraintUpdate__8hkpWorldFP19hkpSimulationIsland(hkpWorld *self, hkpSimulationIsland *a1) {
}

// 0x803DC074, size 0x4, hkpWorld::unlockIslandForConstraintUpdate
extern "C" void unlockIslandForConstraintUpdate__8hkpWorldFP19hkpSimulationIsland(hkpWorld *self, hkpSimulationIsland *a1) {
}

// 0x803DC078, size 0x8, hkpNullContactMgrFactory::createContactMgr
extern "C" int createContactMgr__24hkpNullContactMgrFactoryFRC13hkpCollidableRC13hkpCollidableRC17hkpCollisionInput(void *self, const hkpCollidable *a1, const hkpCollidable *a2, const hkpCollisionInput *a3) {
    return (int)((char *)self + 0x8);
}

// 0x803DC080, size 0x54, hkpNullContactMgrFactory::destructor
extern "C" void *__dt__24hkpNullContactMgrFactoryFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 4);
    }
    return self;
}

// 0x803DC0D4, size 0x10, TODO: __sinit_\hkpWorld_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpWorld(void *p) {
    ((hkArray<hkpActionListener *> *)p)->~hkArray();
    ((hkArray<hkpEntityListener *> *)p)->~hkArray();
    ((hkArray<hkpConstraintListener *> *)p)->~hkArray();
    ((hkArray<hkpWorldDeletionListener *> *)p)->~hkArray();
    ((hkArray<hkpIslandActivationListener *> *)p)->~hkArray();
    ((hkArray<hkpWorldPostSimulationListener *> *)p)->~hkArray();
    ((hkArray<hkpWorldPostIntegrateListener *> *)p)->~hkArray();
    ((hkArray<hkpWorldPostCollideListener *> *)p)->~hkArray();
    ((hkArray<hkpIslandPostIntegrateListener *> *)p)->~hkArray();
    ((hkArray<hkpIslandPostCollideListener *> *)p)->~hkArray();
    ((hkArray<hkpCollisionListener *> *)p)->~hkArray();
    ((hkArray<hkpContactImpulseLimitBreachedListener *> *)p)->~hkArray();
    ((const hkArray<hkpSimulationIsland *> *)p)->getSize();
    ((hkArray<hkpPhantom *> *)p)->operator[]((int)1);
    ((const hkArray<hkpPhantom *> *)p)->getSize();
    ((const hkArray<hkpSimulationIsland *> *)p)->operator[]((int)1);
    ((hkArray<hkpEntity *> *)p)->operator[]((int)1);
    ((hkArray<hkpSimulationIsland *> *)p)->operator[]((int)1);
    ((const hkArray<hkpSimulationIsland *> *)p)->back();
    ((hkArray<hkpSimulationIsland *> *)p)->back();
    ((hkArray<hkpSimulationIsland *> *)p)->popBack((int)1);
}
#pragma dont_inline reset
