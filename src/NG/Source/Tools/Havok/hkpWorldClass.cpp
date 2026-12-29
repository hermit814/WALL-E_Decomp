#include "hk.h"

extern const hkClass hkpSimulationClass;
extern const hkClass hkpRigidBodyClass;
extern const hkClass hkMultiThreadCheckClass;
extern const hkClass hkpPhantomClass;
extern const hkClass hkReferencedObjectClass;

//
// hkpWorld
//
static const hkInternalClassEnumItem hkpWorldReintegrationRecollideModeEnumItems[] = {
    { 1, "RR_MODE_REINTEGRATE" },
    { 2, "RR_MODE_RECOLLIDE_BROADPHASE" },
    { 4, "RR_MODE_RECOLLIDE_NARROWPHASE" },
    { 7, "RR_MODE_ALL" },
};

static const hkInternalClassEnumItem hkpWorldMtAccessCheckingEnumItems[] = {
    { 0, "MT_ACCESS_CHECKING_ENABLED" },
    { 1, "MT_ACCESS_CHECKING_DISABLED" },
};

static const hkInternalClassEnum hkpWorldEnums[] = {
    { "ReintegrationRecollideMode", hkpWorldReintegrationRecollideModeEnumItems, 4, 0, 0 },
    { "MtAccessChecking", hkpWorldMtAccessCheckingEnumItems, 2, 0, 0 },
};

static void finishLoadedObjecthkpWorld(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpWorld(f);
}

static void cleanupLoadedObjecthkpWorld(void *p) { static_cast<hkpWorld *>(p)->~hkpWorld(); }

static const void *getVtablehkpWorld() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpWorld)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpWorld(f);
    return u.ptr;
}

extern const hkTypeInfo hkpWorldTypeInfo;

const hkTypeInfo hkpWorldTypeInfo("hkpWorld", finishLoadedObjecthkpWorld, cleanupLoadedObjecthkpWorld, getVtablehkpWorld());

const hkInternalClassMember hkpWorld::Members[] = {
    { "simulation", &hkpSimulationClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpWorld, m_simulation), 0 },
    { "gravity", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_gravity), 0 },
    { "fixedIsland", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_fixedIsland), 0 },
    { "fixedRigidBody", &hkpRigidBodyClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpWorld, m_fixedRigidBody), 0 },
    { "activeSimulationIslands", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_activeSimulationIslands), 0 },
    { "inactiveSimulationIslands", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_inactiveSimulationIslands), 0 },
    { "dirtySimulationIslands", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_dirtySimulationIslands), 0 },
    { "maintenanceMgr", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_maintenanceMgr), 0 },
    { "memoryWatchDog", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_memoryWatchDog), 0 },
    { "broadPhase", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_broadPhase), 0 },
    { "broadPhaseDispatcher", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_broadPhaseDispatcher), 0 },
    { "phantomBroadPhaseListener", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_phantomBroadPhaseListener), 0 },
    { "entityEntityBroadPhaseListener", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_entityEntityBroadPhaseListener), 0 },
    { "broadPhaseBorderListener", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_broadPhaseBorderListener), 0 },
    { "multithreadedSimulationJobData", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_multithreadedSimulationJobData), 0 },
    { "collisionInput", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_collisionInput), 0 },
    { "collisionFilter", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_collisionFilter), 0 },
    { "collisionDispatcher", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_collisionDispatcher), 0 },
    { "convexListFilter", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_convexListFilter), 0 },
    { "pendingOperations", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_pendingOperations), 0 },
    { "pendingOperationsCount", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_pendingOperationsCount), 0 },
    { "criticalOperationsLockCount", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_criticalOperationsLockCount), 0 },
    { "criticalOperationsLockCountForPhantoms", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_criticalOperationsLockCountForPhantoms), 0 },
    { "blockExecutingPendingOperations", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_blockExecutingPendingOperations), 0 },
    { "criticalOperationsAllowed", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_criticalOperationsAllowed), 0 },
    { "pendingOperationQueues", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_pendingOperationQueues), 0 },
    { "pendingOperationQueueCount", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_pendingOperationQueueCount), 0 },
    { "multiThreadCheck", &hkMultiThreadCheckClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_multiThreadCheck), 0 },
    { "processActionsInSingleThread", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_processActionsInSingleThread), 0 },
    { "minDesiredIslandSize", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_minDesiredIslandSize), 0 },
    { "modifyConstraintCriticalSection", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_modifyConstraintCriticalSection), 0 },
    { "worldLock", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_worldLock), 0 },
    { "islandDirtyListCriticalSection", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_islandDirtyListCriticalSection), 0 },
    { "propertyMasterLock", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_propertyMasterLock), 0 },
    { "wantSimulationIslands", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_wantSimulationIslands), 0 },
    { "snapCollisionToConvexEdgeThreshold", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_snapCollisionToConvexEdgeThreshold), 0 },
    { "snapCollisionToConcaveEdgeThreshold", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_snapCollisionToConcaveEdgeThreshold), 0 },
    { "enableToiWeldRejection", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_enableToiWeldRejection), 0 },
    { "wantDeactivation", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_wantDeactivation), 0 },
    { "shouldActivateOnRigidBodyTransformChange", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_shouldActivateOnRigidBodyTransformChange), 0 },
    { "deactivationReferenceDistance", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_deactivationReferenceDistance), 0 },
    { "toiCollisionResponseRotateNormal", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_toiCollisionResponseRotateNormal), 0 },
    { "processToisMultithreaded", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_processToisMultithreaded), 0 },
    { "maxSectorsPerCollideTask", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_maxSectorsPerCollideTask), 0 },
    { "maxEntriesPerToiCollideTask", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_maxEntriesPerToiCollideTask), 0 },
    { "simulationType", 0, 0, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT32, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_simulationType), 0 },
    { "lastEntityUid", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_lastEntityUid), 0 },
    { "phantoms", &hkpPhantomClass, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, 0, HK_OFFSET_OF(hkpWorld, m_phantoms), 0 },
    { "actionListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_actionListeners), 0 },
    { "entityListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_entityListeners), 0 },
    { "phantomListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_phantomListeners), 0 },
    { "constraintListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_constraintListeners), 0 },
    { "worldDeletionListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_worldDeletionListeners), 0 },
    { "islandActivationListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_islandActivationListeners), 0 },
    { "worldPostSimulationListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_worldPostSimulationListeners), 0 },
    { "worldPostIntegrateListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_worldPostIntegrateListeners), 0 },
    { "worldPostCollideListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_worldPostCollideListeners), 0 },
    { "islandPostIntegrateListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_islandPostIntegrateListeners), 0 },
    { "islandPostCollideListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_islandPostCollideListeners), 0 },
    { "collisionListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_collisionListeners), 0 },
    { "contactImpulseLimitBreachedListeners", 0, 0, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_contactImpulseLimitBreachedListeners), 0 },
    { "broadPhaseBorder", 0, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_broadPhaseBorder), 0 },
    { "broadPhaseExtents", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 2, 0, HK_OFFSET_OF(hkpWorld, m_broadPhaseExtents), 0 },
    { "broadPhaseNumMarkers", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_broadPhaseNumMarkers), 0 },
    { "sizeOfToiEventQueue", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_sizeOfToiEventQueue), 0 },
    { "broadPhaseQuerySize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_broadPhaseQuerySize), 0 },
    { "broadPhaseUpdateSize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorld, m_broadPhaseUpdateSize), 0 },
    { "contactPointGeneration", 0, 0, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::SERIALIZE_IGNORED, HK_OFFSET_OF(hkpWorld, m_contactPointGeneration), 0 },
};

extern const hkClass hkpWorldClass;

const hkClass hkpWorldClass(
    "hkpWorld",
    &hkReferencedObjectClass, // parent
    sizeof(hkpWorld),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpWorldEnums), // enums
    2,
    reinterpret_cast<const hkClassMember *>(hkpWorld::Members), // members
    HK_COUNT_OF(hkpWorld::Members),
    0, // defaults
    0, // attributes
    1);
