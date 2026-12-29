#include "hk.h"

extern const hkClass hkAabbClass;
extern const hkClass hkpCollisionFilterClass;
extern const hkClass hkpConvexListFilterClass;
extern const hkClass hkWorldMemoryAvailableWatchDogClass;
extern const hkClass hkReferencedObjectClass;

//
// hkpWorldCinfo
//
static const hkInternalClassEnumItem hkpWorldCinfoSolverTypeEnumItems[] = {
    { 0, "SOLVER_TYPE_INVALID" },
    { 1, "SOLVER_TYPE_2ITERS_SOFT" },
    { 2, "SOLVER_TYPE_2ITERS_MEDIUM" },
    { 3, "SOLVER_TYPE_2ITERS_HARD" },
    { 4, "SOLVER_TYPE_4ITERS_SOFT" },
    { 5, "SOLVER_TYPE_4ITERS_MEDIUM" },
    { 6, "SOLVER_TYPE_4ITERS_HARD" },
    { 7, "SOLVER_TYPE_8ITERS_SOFT" },
    { 8, "SOLVER_TYPE_8ITERS_MEDIUM" },
    { 9, "SOLVER_TYPE_8ITERS_HARD" },
    { 10, "SOLVER_TYPE_MAX_ID" },
};

static const hkInternalClassEnumItem hkpWorldCinfoSimulationTypeEnumItems[] = {
    { 0, "SIMULATION_TYPE_INVALID" },
    { 1, "SIMULATION_TYPE_DISCRETE" },
    { 2, "SIMULATION_TYPE_CONTINUOUS" },
    { 3, "SIMULATION_TYPE_MULTITHREADED" },
};

static const hkInternalClassEnumItem hkpWorldCinfoContactPointGenerationEnumItems[] = {
    { 0, "CONTACT_POINT_ACCEPT_ALWAYS" },
    { 1, "CONTACT_POINT_REJECT_DUBIOUS" },
    { 2, "CONTACT_POINT_REJECT_MANY" },
};

static const hkInternalClassEnumItem hkpWorldCinfoBroadPhaseBorderBehaviourEnumItems[] = {
    { 0, "BROADPHASE_BORDER_ASSERT" },
    { 1, "BROADPHASE_BORDER_FIX_ENTITY" },
    { 2, "BROADPHASE_BORDER_REMOVE_ENTITY" },
    { 3, "BROADPHASE_BORDER_DO_NOTHING" },
};

static const hkInternalClassEnum hkpWorldCinfoEnums[] = {
    { "SolverType", hkpWorldCinfoSolverTypeEnumItems, 11, 0, 0 },
    { "SimulationType", hkpWorldCinfoSimulationTypeEnumItems, 4, 0, 0 },
    { "ContactPointGeneration", hkpWorldCinfoContactPointGenerationEnumItems, 3, 0, 0 },
    { "BroadPhaseBorderBehaviour", hkpWorldCinfoBroadPhaseBorderBehaviourEnumItems, 4, 0, 0 },
};

const hkClassEnum *hkpWorldCinfoSolverTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpWorldCinfoEnums[0]);

const hkClassEnum *hkpWorldCinfoSimulationTypeEnum = reinterpret_cast<const hkClassEnum *>(&hkpWorldCinfoEnums[1]);

const hkClassEnum *hkpWorldCinfoContactPointGenerationEnum = reinterpret_cast<const hkClassEnum *>(&hkpWorldCinfoEnums[2]);

const hkClassEnum *hkpWorldCinfoBroadPhaseBorderBehaviourEnum = reinterpret_cast<const hkClassEnum *>(&hkpWorldCinfoEnums[3]);

static void finishLoadedObjecthkpWorldCinfo(void *p) {
    hkFinishLoadedObjectFlag f;
    f.m_finishing = 1;
    new (p) hkpWorldCinfo(f);
}

static void cleanupLoadedObjecthkpWorldCinfo(void *p) { static_cast<hkpWorldCinfo *>(p)->~hkpWorldCinfo(); }

static const void *getVtablehkpWorldCinfo() {
    union {
        void *ptr HK_ALIGNED16;
        char buf[sizeof(hkpWorldCinfo)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpWorldCinfo(f);
    return u.ptr;
}

extern const hkTypeInfo hkpWorldCinfoTypeInfo;

const hkTypeInfo hkpWorldCinfoTypeInfo("hkpWorldCinfo", finishLoadedObjecthkpWorldCinfo, cleanupLoadedObjecthkpWorldCinfo, getVtablehkpWorldCinfo());

static const hkInternalClassMember hkpWorldCinfoClass_Members[] = {
    { "gravity", 0, 0, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_gravity), 0 },
    { "broadPhaseQuerySize", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_broadPhaseQuerySize), 0 },
    { "contactRestingVelocity", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_contactRestingVelocity), 0 },
    { "broadPhaseBorderBehaviour", 0, hkpWorldCinfoBroadPhaseBorderBehaviourEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_broadPhaseBorderBehaviour), 0 },
    { "broadPhaseWorldAabb", &hkAabbClass, 0, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_broadPhaseWorldAabb), 0 },
    { "collisionTolerance", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_collisionTolerance), 0 },
    { "collisionFilter", &hkpCollisionFilterClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_collisionFilter), 0 },
    { "convexListFilter", &hkpConvexListFilterClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_convexListFilter), 0 },
    { "expectedMaxLinearVelocity", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_expectedMaxLinearVelocity), 0 },
    { "sizeOfToiEventQueue", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_sizeOfToiEventQueue), 0 },
    { "expectedMinPsiDeltaTime", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_expectedMinPsiDeltaTime), 0 },
    { "memoryWatchDog", &hkWorldMemoryAvailableWatchDogClass, 0, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_memoryWatchDog), 0 },
    { "broadPhaseNumMarkers", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_broadPhaseNumMarkers), 0 },
    { "contactPointGeneration", 0, hkpWorldCinfoContactPointGenerationEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_contactPointGeneration), 0 },
    { "solverTau", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_solverTau), 0 },
    { "solverDamp", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_solverDamp), 0 },
    { "solverIterations", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_solverIterations), 0 },
    { "solverMicrosteps", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_solverMicrosteps), 0 },
    { "forceCoherentConstraintOrderingInSolver", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_forceCoherentConstraintOrderingInSolver), 0 },
    { "snapCollisionToConvexEdgeThreshold", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_snapCollisionToConvexEdgeThreshold), 0 },
    { "snapCollisionToConcaveEdgeThreshold", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_snapCollisionToConcaveEdgeThreshold), 0 },
    { "enableToiWeldRejection", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_enableToiWeldRejection), 0 },
    { "enableDeprecatedWelding", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_enableDeprecatedWelding), 0 },
    { "iterativeLinearCastEarlyOutDistance", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_iterativeLinearCastEarlyOutDistance), 0 },
    { "iterativeLinearCastMaxIterations", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_iterativeLinearCastMaxIterations), 0 },
    { "highFrequencyDeactivationPeriod", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_highFrequencyDeactivationPeriod), 0 },
    { "lowFrequencyDeactivationPeriod", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_lowFrequencyDeactivationPeriod), 0 },
    { "deactivationNumInactiveFramesSelectFlag0", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_deactivationNumInactiveFramesSelectFlag0), 0 },
    { "deactivationNumInactiveFramesSelectFlag1", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_deactivationNumInactiveFramesSelectFlag1), 0 },
    { "deactivationIntegrateCounter", 0, 0, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_deactivationIntegrateCounter), 0 },
    { "shouldActivateOnRigidBodyTransformChange", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_shouldActivateOnRigidBodyTransformChange), 0 },
    { "deactivationReferenceDistance", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_deactivationReferenceDistance), 0 },
    { "toiCollisionResponseRotateNormal", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_toiCollisionResponseRotateNormal), 0 },
    { "maxSectorsPerCollideTask", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_maxSectorsPerCollideTask), 0 },
    { "processToisMultithreaded", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_processToisMultithreaded), 0 },
    { "maxEntriesPerToiCollideTask", 0, 0, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_maxEntriesPerToiCollideTask), 0 },
    { "enableDeactivation", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_enableDeactivation), 0 },
    { "simulationType", 0, hkpWorldCinfoSimulationTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_simulationType), 0 },
    { "enableSimulationIslands", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_enableSimulationIslands), 0 },
    { "minDesiredIslandSize", 0, 0, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_minDesiredIslandSize), 0 },
    { "processActionsInSingleThread", 0, 0, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_processActionsInSingleThread), 0 },
    { "frameMarkerPsiSnap", 0, 0, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, 0, HK_OFFSET_OF(hkpWorldCinfo, m_frameMarkerPsiSnap), 0 },
};

namespace {
struct hkpWorldCinfo_DefaultStruct {
    int s_defaultOffsets[42];
    typedef float _hkVector4[4];
    typedef signed char _hkBool;
    _hkVector4 m_gravity;
    int m_broadPhaseQuerySize;
    float m_collisionTolerance;
    float m_expectedMaxLinearVelocity;
    int m_sizeOfToiEventQueue;
    float m_expectedMinPsiDeltaTime;
    float m_solverDamp;
    int m_solverIterations;
    int m_solverMicrosteps;
    float m_snapCollisionToConvexEdgeThreshold;
    float m_snapCollisionToConcaveEdgeThreshold;
    float m_iterativeLinearCastEarlyOutDistance;
    int m_iterativeLinearCastMaxIterations;
    float m_highFrequencyDeactivationPeriod;
    float m_lowFrequencyDeactivationPeriod;
    _hkBool m_shouldActivateOnRigidBodyTransformChange;
    float m_deactivationReferenceDistance;
    float m_toiCollisionResponseRotateNormal;
    int m_maxSectorsPerCollideTask;
    _hkBool m_processToisMultithreaded;
    int m_maxEntriesPerToiCollideTask;
    _hkBool m_enableDeactivation;
    _hkBool m_enableSimulationIslands;
    unsigned int m_minDesiredIslandSize;
    _hkBool m_processActionsInSingleThread;
    float m_frameMarkerPsiSnap;
};
const hkpWorldCinfo_DefaultStruct hkpWorldCinfo_Default = {
    { HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_gravity), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_broadPhaseQuerySize), -1, -1, -1, HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_collisionTolerance), -1, -1, HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_expectedMaxLinearVelocity), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_sizeOfToiEventQueue), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_expectedMinPsiDeltaTime), -1, -1, -1, -1, HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_solverDamp), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_solverIterations), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_solverMicrosteps), -1, HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_snapCollisionToConvexEdgeThreshold), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_snapCollisionToConcaveEdgeThreshold), -1, -1, HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_iterativeLinearCastEarlyOutDistance), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_iterativeLinearCastMaxIterations), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_highFrequencyDeactivationPeriod), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_lowFrequencyDeactivationPeriod), -1, -1, -1, HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_shouldActivateOnRigidBodyTransformChange), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_deactivationReferenceDistance), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_toiCollisionResponseRotateNormal), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_maxSectorsPerCollideTask), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_processToisMultithreaded), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_maxEntriesPerToiCollideTask), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_enableDeactivation), -1, HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_enableSimulationIslands), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_minDesiredIslandSize), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_processActionsInSingleThread), HK_OFFSET_OF(hkpWorldCinfo_DefaultStruct, m_frameMarkerPsiSnap) },
    { 0.0f, -9.8f, 0.0f, 0.0f }, 1024, 0.1f, 2e+02f, 250, 0.033333335f, 0.6f, 4, 1, 0.524f, 0.698f, 0.01f, 20, 0.2f, 1e+01f, 1, 0.02f, 0.2f, 4, 1, 1, 1, 1, 64, 1, 0.0001f
};
}

extern const hkClass hkpWorldCinfoClass;

const hkClass hkpWorldCinfoClass(
    "hkpWorldCinfo",
    &hkReferencedObjectClass, // parent
    sizeof(hkpWorldCinfo),
    0, // interfaces
    0,
    reinterpret_cast<const hkClassEnum *>(hkpWorldCinfoEnums), // enums
    4,
    reinterpret_cast<const hkClassMember *>(hkpWorldCinfoClass_Members), // members
    HK_COUNT_OF(hkpWorldCinfoClass_Members),
    &hkpWorldCinfo_Default, // defaults
    0, // attributes
    0);
