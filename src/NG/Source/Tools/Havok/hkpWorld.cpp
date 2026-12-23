// hkpWorld.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 0.5f; *f = 1.0f; *d = 0.0; *f = 9.81f; *f = 0.1f; *f = 1.1920929e-07f; *f = 1000.0f;
    *f = 0.01f; *f = 0.08f; *f = 0.017f; *f = 0.2f; *f = 0.02f; *f = 0.3f; *f = 0.025f; *f = 0.4f;
    *f = 0.05f; *f = 0.016f; *f = 2.1267625e+37f; *f = 4.0f; *f = 2.0f; *f = 8.0f;
}
extern const unsigned char pool_0060[8]; const unsigned char pool_0060[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 0.016666668f; *d = 4503601774854144.0;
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
extern "C" int addConstraint__8hkpWorldFP21hkpConstraintInstance(hkpWorld *a0, hkpConstraintInstance *a1);
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority(hkpConstraintInstance *, hkpEntity *, hkpEntity *, hkpConstraintData *, int);
extern "C" void *__ct__Q219hkpReportContactMgr7FactoryFP8hkpWorld(void *, hkpWorld *);
extern "C" void *__ct__Q229hkpSimpleConstraintContactMgr7FactoryFP8hkpWorld(void *, hkpWorld *);
extern "C" int __vt__17hkpNullContactMgr[];
extern "C" int __vt__20hkpWorldLinearCaster[];
extern "C" int __vt__23hkpSimpleWorldRayCaster[];
extern "C" int __vt__24hkpNullContactMgrFactory[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void castRay__23hkpSimpleWorldRayCasterFRC13hkpBroadPhaseRC20hkpWorldRayCastInputPC18hkpCollisionFilterPCcR21hkpWorldRayCastOutput(void *, const hkpBroadPhase *, const hkpWorldRayCastInput *, const hkpCollisionFilter *, const char *, hkpWorldRayCastOutput *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void executeAllPending__22hkpWorldOperationQueueFv(hkpWorldOperationQueue *);
extern "C" void linearCast__20hkpWorldLinearCasterFRC13hkpBroadPhasePC13hkpCollidableRC18hkpLinearCastInputPC29hkpCollidableCollidableFilterRC17hkpCollisionInputP23hkpCollisionAgentConfigPcR19hkpCdPointCollectorP19hkpCdPointCollector(void *, const hkpBroadPhase *, const hkpCollidable *, const hkpLinearCastInput *, const hkpCollidableCollidableFilter *, const hkpCollisionInput *, hkpCollisionAgentConfig *, char *, hkpCdPointCollector *, hkpCdPointCollector *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void queueOperation__22hkpWorldOperationQueueFRCQ216hkWorldOperation13BaseOperation(hkpWorldOperationQueue *, const hkWorldOperation::BaseOperation *);
extern "C" void registerContactMgrFactoryWithAll__22hkpCollisionDispatcherFP20hkpContactMgrFactoryi(void *, hkpContactMgrFactory *, int);
#ifdef NON_MATCHING
extern "C" void internal_executePendingOperations__8hkpWorldFv(hkpWorld *self);
extern "C" void queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *self, const hkWorldOperation::BaseOperation *a1);
struct VObj_0_1_522D { virtual void f0(); virtual void f1(char *, int, hkpWorld *); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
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
struct VObj_0_21_1A26 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(const hkpCollidable *, const hkpCollidable *); };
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
struct VObj_0_4_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_5_646F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int *, int *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_C61B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpCollidable *); };
struct VObj_0_7_5C73 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpLinkedCollidable *); };
struct VObj_0_8_CA1E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(hkpCollidable *); };
struct VObj_0_8_6008 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(hkpLinkedCollidable *); };
struct VObj_0_9_C61B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpCollidable *); };
struct VObj_0_9_5C73 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpLinkedCollidable *); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int addAction__8hkpWorldFP9hkpAction(hkpWorld *, hkpAction *);
extern "C" int addConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(hkpWorld *, hkpConstraintInstance *, int);
extern "C" void addEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void addEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity19hkpEntityActivation(hkpWorld *, hkpEntity *, int);
extern "C" void addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void addReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" void fireEntityAdded__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void fireEntityAdded__21hkpEntityCallbackUtilFP9hkpEntity(hkpEntity *);
extern "C" void fireEntityRemoved__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void fireEntityRemoved__21hkpEntityCallbackUtilFP9hkpEntity(hkpEntity *);
extern "C" void firePhantomAdded__10hkpPhantomFv(hkpPhantom *);
extern "C" void firePhantomAdded__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void firePhantomRemoved__10hkpPhantomFv(hkpPhantom *);
extern "C" void firePhantomRemoved__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void pointNullsToFixedRigidBody__21hkpConstraintInstanceFv(hkpConstraintInstance *);
extern "C" void removeActionImmediately__8hkpWorldFP9hkpAction(hkpWorld *, hkpAction *);
extern "C" void removeConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(hkpWorld *, hkpConstraintInstance *, int);
extern "C" void removeEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void removeEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *, hkpEntity *);
extern "C" void removePhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *, hkpPhantom *);
extern "C" void removeReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" int s_instance__8hkMemory[];
extern "C" void setCachedShapeData__9hkpEntityFPC8hkpWorldPC8hkpShape(hkpEntity *, const hkpWorld *, const hkpShape *);
extern "C" void setFixedRigidBodyPointersToZero__21hkpConstraintInstanceFP8hkpWorld(hkpConstraintInstance *, hkpWorld *);
extern "C" void setTimeInformation__20hkSweptTransformUtilFffR13hkMotionState(float, float, hkMotionState *);
#endif

// 0x803D108C, size 0x180, TODO: __ct__8hkpWorldF24hkFinishLoadedObjectFlag
// 0x803D120C, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D13DC, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D15AC, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D177C, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D194C, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D1B1C, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D1CEC, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D1EBC, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D208C, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D225C, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D242C, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D25FC, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpWorld below
// 0x803D27CC, size 0x458, TODO: __dt__8hkpWorldFv
// 0x803D2C24, size 0x8, hkpWorld::getActiveSimulationIslands
extern "C" int getActiveSimulationIslands__8hkpWorldCFv(hkpWorld *self) {
    return (int)&self->m_activeSimulationIslands;
}

// 0x803D2C2C, size 0x8, hkArray<..>::getSize: instance of a class template, made by instances_hkpWorld below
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

// 0x803D2F14, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpWorld below
// 0x803D2F24, size 0x8, hkArray<..>::getSize: instance of a class template, made by instances_hkpWorld below
// 0x803D2F2C, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpWorld below
// 0x803D2F3C, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpWorld below
// 0x803D2F4C, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpWorld below
// 0x803D2F5C, size 0x18, hkArray<..>::back: instance of a class template, made by instances_hkpWorld below
// 0x803D2F74, size 0x18, hkArray<..>::back: instance of a class template, made by instances_hkpWorld below
// 0x803D2F8C, size 0x10, hkArray<..>::popBack: instance of a class template, made by instances_hkpWorld below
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

// 0x803D318C, size 0x728, TODO: updateCollisionFilterOnWorld__8hkpWorldF35hkpUpdateCollisionFilterOnWorldMode29hkpUpdateCollectionFilterMode
#ifdef NON_MATCHING
// 0x803D38B4, size 0x17C, hkWorld_updateFilterOnSinglePhantom. Compiles, but does not match the original code.
extern "C" void hkWorld_updateFilterOnSinglePhantom__FP10hkpPhantomP13hkpCollidableP18hkpCollisionFilter(hkpPhantom *a1, hkpCollidable *a2, hkpCollisionFilter *a3) {
    signed char t1 = (unsigned int)((VObj_0_8_CA1E *)a1)->f8(a2) >> 24;
    if ((signed char)((unsigned int)((VObj_0_21_1A26 *)a3)->f21(&a1->m_collidable, a2) >> 24)) {
        if (!t1) {
            ((VObj_0_7_C61B *)a1)->f7(a2);
        }
        if (a2->m_broadPhaseHandle.m_type == 2) {
            if (!(signed char)((unsigned int)((VObj_0_8_6008 *)((char *)a2 + a2->m_ownerOffset))->f8(&a1->m_collidable) >> 24)) {
                ((VObj_0_7_5C73 *)((char *)a2 + a2->m_ownerOffset))->f7(&a1->m_collidable);
            }
        }
    } else {
        if (t1) {
            ((VObj_0_9_C61B *)a1)->f9(a2);
        }
        if (a2->m_broadPhaseHandle.m_type == 2) {
            if ((signed char)((unsigned int)((VObj_0_8_6008 *)((char *)a2 + a2->m_ownerOffset))->f8(&a1->m_collidable) >> 24)) {
                ((VObj_0_9_5C73 *)((char *)a2 + a2->m_ownerOffset))->f9(&a1->m_collidable);
            }
        }
    }
}
#endif

// 0x803D3A30, size 0x628, TODO: updateCollisionFilterOnPhantom__8hkpWorldFP10hkpPhantom29hkpUpdateCollectionFilterMode
// 0x803D4058, size 0xB78, TODO: updateCollisionFilterOnEntity__8hkpWorldFP9hkpEntity36hkpUpdateCollisionFilterOnEntityMode29hkpUpdateCollectionFilterMode
#ifdef NON_MATCHING
// 0x803D4BD0, size 0x1B4, hkpWorld::addEntity. Compiles, but does not match the original code.
extern "C" int addEntity__8hkpWorldFP9hkpEntity19hkpEntityActivation(hkpWorld *a0, hkpEntity *a1, int a2) {
    hkWorldOperation::BaseOperation tmp1;
    if (a0->m_criticalOperationsLockCount) {
        tmp1.m_type.m_storage = 1;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, &tmp1);
        return 0;
    }
    setCachedShapeData__9hkpEntityFPC8hkpWorldPC8hkpShape(a1, a0, a1->m_collidable.m_shape);
    if (!a1->m_collidable.m_motion) {
        a1->m_collidable.m_motion = (void *)((VObj_0_4_005A *)a1)->f4();
    }
    setTimeInformation__20hkSweptTransformUtilFffR13hkMotionState(0.0f, 0.0f, &a1->m_motion.m_motionState);
    a1->m_motion.m_deactivationNumInactiveFrames[0] = 0;
    a1->m_motion.m_deactivationNumInactiveFrames[1] = 0;
    a0->m_criticalOperationsAllowed.m_bool = 0;
    a0->m_lastEntityUid++;
    a1->m_uid = a0->m_lastEntityUid;
    addReference__14hkpWorldObjectFv(a1);
    addEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity19hkpEntityActivation(a0, a1, a2);
    unsigned char t1 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter;
    unsigned char t2 = a1->m_motion.m_deactivationIntegrateCounter;
    unsigned char t3 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0];
    unsigned char t4 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1];
    int v2 = t3 << 14;
    if ((unsigned int)(t1 & 3) < t2 & 3) {
        v2 = ~(t3 | t3) << 14;
    }
    int v3 = t4 << 14;
    if (t1 < t2) {
        v3 = ~(t4 | t4) << 14;
    }
    a1->m_motion.m_deactivationNumInactiveFrames[0] = (a1->m_motion.m_deactivationNumInactiveFrames[0] & 16383) | v2;
    a1->m_motion.m_deactivationNumInactiveFrames[1] = (a1->m_motion.m_deactivationNumInactiveFrames[1] & 16383) | v3;
    a0->m_criticalOperationsAllowed.m_bool = 1;
    a0->m_criticalOperationsLockCount++;
    addEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(a0, a1);
    fireEntityAdded__20hkpWorldCallbackUtilFP8hkpWorldP9hkpEntity(a0, a1);
    fireEntityAdded__21hkpEntityCallbackUtilFP9hkpEntity(a1);
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return (int)a1;
}
#endif

// 0x803D4D84, size 0x1110, TODO: addEntityBatch__8hkpWorldFPCP9hkpEntityi19hkpEntityActivation
#ifdef NON_MATCHING
// 0x803D5E94, size 0x12C, hkpWorld::removeEntity. Compiles, but does not match the original code.
extern "C" int removeEntity__8hkpWorldFP9hkpEntity(hkpWorld *a0, hkpEntity *a1) {
    hkWorldOperation::BaseOperation tmp1;
    if (a0->m_criticalOperationsLockCount) {
        tmp1.m_type.m_storage = 2;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, &tmp1);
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
    a0->m_criticalOperationsAllowed.m_bool = 1;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return 0x1000000;
}
#endif

// 0x803D5FC0, size 0xAD8, TODO: removeEntityBatch__8hkpWorldFPCP9hkpEntityi
// 0x803D6A98, size 0x2A4, TODO: activateRegion__8hkpWorldFRC6hkAabb
#ifdef NON_MATCHING
// 0x803D6D3C, size 0x164, hkpWorld::addConstraint. Compiles, but does not match the original code.
extern "C" int addConstraint__8hkpWorldFP21hkpConstraintInstance(hkpWorld *a0, hkpConstraintInstance *a1) {
    int tmp1;
    int tmp2[2];
    hkWorldOperation::BaseOperation tmp3;
    if (a0->m_criticalOperationsLockCount) {
        tmp3.m_type.m_storage = 8;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, &tmp3);
        return 0;
    }
    hkpConstraintData *t1 = a1->m_data;
    if (((VObj_0_4_005A *)t1)->f4() == 12) {
        hkpConstraintData *t2 = a1->m_data;
        if (!*(unsigned short *)((char *)t2 + 0x1c)) {
            *((unsigned char *)&tmp1) = 1;
            ((VObj_0_5_646F *)*(void **)((char *)t2 + 0x18))->f5(&tmp1, tmp2);
            *(unsigned short *)((char *)t2 + 0x1c) = tmp2[0];
            *(unsigned short *)((char *)t2 + 0x1e) = tmp2[1];
        }
    }
    a0->m_blockExecutingPendingOperations.m_bool = 1;
    pointNullsToFixedRigidBody__21hkpConstraintInstanceFv(a1);
    int t3 = addConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(a0, a1, 1);
    if (((VObj_0_6_005A *)a1)->f6() == 1) {
        if (!*(int *)((char *)*(void **)((char *)a1 + 0x38) + 0x8)) {
            addAction__8hkpWorldFP9hkpAction(a0, (hkpAction *)*(void **)((char *)a1 + 0x38));
        }
        ((VObj_0_12_663C *)a1->m_data)->f12();
    }
    a0->m_blockExecutingPendingOperations.m_bool = 0;
    if (!a0->m_criticalOperationsLockCount && !0 && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return t3;
}
#endif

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

#ifdef NON_MATCHING
// 0x803D6F2C, size 0xEC, hkpWorld::removeConstraint. Compiles, but does not match the original code.
extern "C" int removeConstraint__8hkpWorldFP21hkpConstraintInstance(hkpWorld *a0, hkpConstraintInstance *a1) {
    hkWorldOperation::BaseOperation tmp1;
    if (a0->m_criticalOperationsLockCount) {
        tmp1.m_type.m_storage = 9;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, &tmp1);
        return 0;
    }
    a0->m_criticalOperationsLockCount++;
    if (((VObj_0_6_005A *)a1)->f6() == 1 && (unsigned int)*(int *)((char *)*(void **)((char *)a1 + 0x38) + 0x8) == (unsigned int)a0) {
        removeActionImmediately__8hkpWorldFP9hkpAction(a0, (hkpAction *)*(void **)((char *)a1 + 0x38));
    }
    removeConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(a0, a1, 1);
    setFixedRigidBodyPointersToZero__21hkpConstraintInstanceFP8hkpWorld(a1, a0);
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return 0x1000000;
}
#endif

// 0x803D7018, size 0x4E8, TODO: addAction__8hkpWorldFP9hkpAction
#ifdef NON_MATCHING
// 0x803D7500, size 0x44, hkpWorld::removeAction. Compiles, but does not match the original code.
extern "C" void removeAction__8hkpWorldFP9hkpAction(hkpWorld *self, hkpAction *a1) {
    hkWorldOperation::BaseOperation tmp1;
    if (self->m_criticalOperationsLockCount) {
        tmp1.m_type.m_storage = 11;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(self, &tmp1);
    } else {
        removeActionImmediately__8hkpWorldFP9hkpAction(self, a1);
    }
}
#endif

// 0x803D7544, size 0x560, TODO: removeActionImmediately__8hkpWorldFP9hkpAction
#ifdef NON_MATCHING
// 0x803D7AA4, size 0x128, hkpWorld::addPhantom. Compiles, but does not match the original code.
extern "C" int addPhantom__8hkpWorldFP10hkpPhantom(hkpWorld *a0, hkpPhantom *a1) {
    hkWorldOperation::BaseOperation tmp1;
    if (a0->m_criticalOperationsLockCount + a0->m_criticalOperationsLockCountForPhantoms) {
        tmp1.m_type.m_storage = 13;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, &tmp1);
        return 0;
    }
    a0->m_criticalOperationsLockCount++;
    if (!a1->m_collidable.m_motion) {
        a1->m_collidable.m_motion = (void *)((VObj_0_4_005A *)a1)->f4();
    }
    a1->m_world = a0;
    addReference__14hkpWorldObjectFv(a1);
    if (a0->m_phantoms.m_size == (a0->m_phantoms.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&a0->m_phantoms, 4);
    }
    a0->m_phantoms.m_data[a0->m_phantoms.m_size] = (hkpAction *)a1;
    a0->m_phantoms.m_size++;
    addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(a0, a1);
    firePhantomAdded__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(a0, a1);
    firePhantomAdded__10hkpPhantomFv(a1);
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return (int)a1;
}
#endif

// 0x803D7BCC, size 0xCA8, TODO: addPhantomBatch__8hkpWorldFPCP10hkpPhantomi
#ifdef NON_MATCHING
// 0x803D8874, size 0x13C, hkpWorld::removePhantom. Compiles, but does not match the original code.
extern "C" void removePhantom__8hkpWorldFP10hkpPhantom(hkpWorld *a0, hkpPhantom *a1) {
    hkWorldOperation::BaseOperation tmp1;
    int v2;
    int v3;
    if (a0->m_criticalOperationsLockCount + a0->m_criticalOperationsLockCountForPhantoms) {
        tmp1.m_type.m_storage = 14;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, &tmp1);
        return;
    }
    a0->m_criticalOperationsLockCount++;
    firePhantomRemoved__20hkpWorldCallbackUtilFP8hkpWorldP10hkpPhantom(a0, a1);
    firePhantomRemoved__10hkpPhantomFv(a1);
    removePhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(a0, a1);
    v2 = 0;
    for (int i1 = 0; i1 < a0->m_phantoms.m_size; i1++) {
        if (a0->m_phantoms.m_data[v2] == (hkpAction *)a1) {
            v3 = v2;
            goto lab7_1;
        }
        v2++;
    }
    v3 = -1;
    lab7_1:;
    a0->m_phantoms.m_size--;
    a0->m_phantoms.m_data[v3] = a0->m_phantoms.m_data[a0->m_phantoms.m_size];
    a1->m_world = 0;
    if (!a1->m_memSizeAndFlags) {
        ((VObj_0_12_663C *)a1)->f12();
    }
    removeReference__14hkpWorldObjectFv(a1);
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
}
#endif

// 0x803D89B0, size 0x914, TODO: removePhantomBatch__8hkpWorldFPCP10hkpPhantomi
// 0x803D92C4, size 0x14, hkpWorld::setGravity
extern "C" void setGravity__8hkpWorldFRC9hkVector4(hkpWorld *a0, const hkVector4 *a1) {
    a0->m_gravity.m_quad.m_a = a1->m_quad.m_a;
    a0->m_gravity.m_quad.m_b = a1->m_quad.m_b;
}

// 0x803D92D8, size 0x6C, TODO: addWorldDeletionListener__8hkpWorldFP24hkpWorldDeletionListener
#ifdef NON_MATCHING
// 0x803D9344, size 0x50, hkpWorld::removeWorldDeletionListener. Compiles, but does not match the original code.
extern "C" void removeWorldDeletionListener__8hkpWorldFP24hkpWorldDeletionListener(hkpWorld *a0, hkpWorldDeletionListener *a1) {
    int v1;
    int v2;
    v1 = 0;
    for (int i1 = 0; i1 < a0->m_worldDeletionListeners.m_size; i1++) {
        if (a0->m_worldDeletionListeners.m_data[v1] == (hkpAction *)a1) {
            v2 = v1;
            goto lab5_1;
        }
        v1++;
    }
    v2 = -1;
    lab5_1:;
    a0->m_worldDeletionListeners.m_data[v2] = 0;
}
#endif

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
            int t4 = t3->m_minMemoryAvailable;
            int t5 = s_instance__8hkMemory[0];
            if (!(signed char)((unsigned int)((VObj_0_24_E2EA *)t5)->f24(t4) >> 24)) {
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
extern "C" void calcStatistics__8hkpWorldCFP21hkStatisticsCollector(hkpWorld *self, hkStatisticsCollector *a1) {
    a1->m_clientData = self->m_collisionInput;
    ((VObj_0_1_522D *)a1)->f1("hkpWorld\000activeIslands\000Active\000inactiveIslands\000Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 2, self);
    if (!(self->m_activeSimulationIslands.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("activeIslands\000Active\000inactiveIslands\000Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 2, self->m_activeSimulationIslands.m_data, self->m_activeSimulationIslands.m_size << 2, self->m_activeSimulationIslands.m_capacityAndFlags << 2);
    }
    int t1 = self->m_activeSimulationIslands.m_size - 1;
    int v1 = t1;
    int v2 = t1 << 2;
    while (v1 >= 0) {
        ((VObj_0_3_B4DB *)a1)->f3("Active\000inactiveIslands\000Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, *(int *)((char *)self->m_activeSimulationIslands.m_data + v2));
        v1--;
        v2 -= 4;
    }
    if (!(self->m_inactiveSimulationIslands.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("inactiveIslands\000Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 2, self->m_inactiveSimulationIslands.m_data, self->m_inactiveSimulationIslands.m_size << 2, self->m_inactiveSimulationIslands.m_capacityAndFlags << 2);
    }
    int t3 = self->m_inactiveSimulationIslands.m_size - 1;
    int v3 = t3;
    int v4 = t3 << 2;
    while (v3 >= 0) {
        ((VObj_0_3_B4DB *)a1)->f3("Inactive\000Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, *(int *)((char *)self->m_inactiveSimulationIslands.m_data + v4));
        v3--;
        v4 -= 4;
    }
    ((VObj_0_3_850F *)a1)->f3("Fixed\000PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, self->m_fixedIsland);
    if (!(self->m_phantoms.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("PhantomPtrs\000Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_phantoms.m_data, self->m_phantoms.m_size << 2, self->m_phantoms.m_capacityAndFlags << 2);
    }
    int v5 = 0;
    while (v5 < self->m_phantoms.m_size) {
        ((VObj_0_3_FA88 *)a1)->f3("Phantoms\000modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 2, self->m_phantoms.m_data[v5]);
        v5++;
    }
    ((VObj_0_2_A18F *)a1)->f2("modifyConstraintCriticalSection\000worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_modifyConstraintCriticalSection, 1, 0);
    ((VObj_0_2_A18F *)a1)->f2("worldLock\000islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_worldLock, 1, 0);
    ((VObj_0_2_A18F *)a1)->f2("islandDirtyListCriticalSection\000propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_islandDirtyListCriticalSection, 1, 0);
    ((VObj_0_2_A18F *)a1)->f2("propertyMasterLock\000multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_propertyMasterLock, 1, 0);
    ((VObj_0_2_50EA *)a1)->f2("multithreadedSimulationJobData\000pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_multithreadedSimulationJobData, 20, 0);
    hkpDebugInfoOnPendingOperationQueues *t5 = self->m_pendingOperationQueues;
    if (t5) {
        hkpDebugInfoOnPendingOperationQueues *v6 = t5;
        while (v6) {
            ((VObj_0_2_13C9 *)a1)->f2("pendingOperationQueues\000pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_pendingOperationQueues, 16, 0);
            if (self->m_pendingOperationQueues->m_pending && !(self->m_pendingOperationQueues->m_pending->m_capacityAndFlags & 0x80000000)) {
                ((VObj_0_2_5C2C *)a1)->f2("pendingOperationQueuesArray\000Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_pendingOperationQueues->m_pending->m_data, self->m_pendingOperationQueues->m_pending->m_size * 20, (self->m_pendingOperationQueues->m_pending->m_capacityAndFlags & 0x3fffffff) * 20);
            }
            v6 = v6->m_nextQueue;
        }
    }
    ((VObj_0_4_D514 *)a1)->f4("Internal\000Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations");
    ((VObj_0_3_77CB *)a1)->f3("Simulation\000DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_simulation);
    if (!(self->m_dirtySimulationIslands.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("DirtyIslPtr\000MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, self->m_dirtySimulationIslands.m_data, self->m_dirtySimulationIslands.m_size << 2, self->m_dirtySimulationIslands.m_capacityAndFlags << 2);
    }
    ((VObj_0_3_02B2 *)a1)->f3("MaintnceMgr\000OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_maintenanceMgr);
    ((VObj_0_2_1C37 *)a1)->f2("OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_pendingOperations, 32, 0);
    ((VObj_0_4_D514 *)a1)->f4("OpQueue\000Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations");
    if (!(self->m_pendingOperations->m_pending.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("Operations\000broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 8, self->m_pendingOperations->m_pending.m_data, self->m_pendingOperations->m_pending.m_size * 20, (self->m_pendingOperations->m_pending.m_capacityAndFlags & 0x3fffffff) * 20);
    }
    ((VObj_0_5_663C *)a1)->f5();
    ((VObj_0_3_F775 *)a1)->f3("broadPhaseBorder\000Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_broadPhaseBorder);
    ((VObj_0_4_D514 *)a1)->f4("Collide\000Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations");
    ((VObj_0_3_6D23 *)a1)->f3("Broadphase\000BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_broadPhase);
    ((VObj_0_2_0E93 *)a1)->f2("BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_broadPhaseDispatcher, 268, 0);
    ((VObj_0_2_67B4 *)a1)->f2("BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_entityEntityBroadPhaseListener, 16, 0);
    ((VObj_0_2_1A91 *)a1)->f2("BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_phantomBroadPhaseListener, 12, 0);
    ((VObj_0_2_46F9 *)a1)->f2("BpDispatch\000CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_broadPhaseBorderListener, 12, 0);
    ((VObj_0_2_586C *)a1)->f2("CollInput\000collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_collisionInput, 112, 0);
    if (self->m_collisionInput) {
        ((VObj_0_2_74D0 *)a1)->f2("collisionAgentConfig\000Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_collisionInput->m_config, 16, 0);
    }
    ((VObj_0_3_0C8E *)a1)->f3("Filter\000convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 1, self->m_collisionFilter);
    ((VObj_0_3_9B88 *)a1)->f3("convexListFilter\000Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_convexListFilter);
    ((VObj_0_3_6DB5 *)a1)->f3("Dispatcher\000Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_collisionDispatcher);
    ((VObj_0_5_663C *)a1)->f5();
    ((VObj_0_5_663C *)a1)->f5();
    ((VObj_0_4_D514 *)a1)->f4("Listeners\000EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations");
    if (!(self->m_entityListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("EntLisPtr\000PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_entityListeners.m_data, self->m_entityListeners.m_size << 2, self->m_entityListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_phantomListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("PhantLisPtr\000ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_phantomListeners.m_data, self->m_phantomListeners.m_size << 2, self->m_phantomListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_constraintListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("ConstrLisPtr\000WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_constraintListeners.m_data, self->m_constraintListeners.m_size << 2, self->m_constraintListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_worldDeletionListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("WldDelLisPtr\000IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_worldDeletionListeners.m_data, self->m_worldDeletionListeners.m_size << 2, self->m_worldDeletionListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_islandActivationListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("IslActLisPtr\000PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_islandActivationListeners.m_data, self->m_islandActivationListeners.m_size << 2, self->m_islandActivationListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_worldPostSimulationListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("PstSimLisPtr\000PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_worldPostSimulationListeners.m_data, self->m_worldPostSimulationListeners.m_size << 2, self->m_worldPostSimulationListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_worldPostIntegrateListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_worldPostIntegrateListeners.m_data, self->m_worldPostIntegrateListeners.m_size << 2, self->m_worldPostIntegrateListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_worldPostCollideListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_worldPostCollideListeners.m_data, self->m_worldPostCollideListeners.m_size << 2, self->m_worldPostCollideListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_islandPostIntegrateListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("PstIntLisPtr\000PstColLisPtr\000CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_islandPostIntegrateListeners.m_data, self->m_islandPostIntegrateListeners.m_size << 2, self->m_islandPostIntegrateListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_collisionListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("CollLisPtr\000** Havok libs built with version [\000], used with code built with [\000]. **\000hkpWorld.cpp\000LthkpWorld::getClosestPoints\000Stnarrowphase\000LthkpWorld::getPenetrations", 4, self->m_collisionListeners.m_data, self->m_collisionListeners.m_size << 2, self->m_collisionListeners.m_capacityAndFlags << 2);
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
// 0x803DB7F0, size 0x12C, TODO: setCollisionFilter__8hkpWorldFP18hkpCollisionFilter6hkBool35hkpUpdateCollisionFilterOnWorldMode29hkpUpdateCollectionFilterMode
// 0x803DB91C, size 0x64, TODO: castRay__8hkpWorldCFRC20hkpWorldRayCastInputR18hkpRayHitCollector
// 0x803DB980, size 0x64, hkpWorld::castRay
extern "C" void castRay__8hkpWorldCFRC20hkpWorldRayCastInputR21hkpWorldRayCastOutput(hkpWorld *a0, const hkpWorldRayCastInput *a1, hkpWorldRayCastOutput *a2) {
    hkVector4 tmp1[4];
    *(int *)tmp1 = (int)__vt__23hkpSimpleWorldRayCaster;
    *(int *)((char *)tmp1 + 0x30) = 0;
    *(int *)((char *)tmp1 + 0x34) = 0;
    castRay__23hkpSimpleWorldRayCasterFRC13hkpBroadPhaseRC20hkpWorldRayCastInputPC18hkpCollisionFilterPCcR21hkpWorldRayCastOutput(tmp1, a0->m_broadPhase, a1, a0->m_collisionFilter, 0, a2);
}

// 0x803DB9E4, size 0x588, TODO: getClosestPoints__8hkpWorldCFPC13hkpCollidableRC17hkpCollisionInputR19hkpCdPointCollector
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
