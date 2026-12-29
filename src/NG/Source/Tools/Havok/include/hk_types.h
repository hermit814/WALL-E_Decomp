// Classes of the Havok SDK
#pragma once
#pragma cpp_extensions on
#pragma warn_hidevirtual off
typedef __vec2x32float__ vec2x32;
#define DTOR {}
#define ENTITY_DTOR { OnDestruct(); }
#define HK_ALIGNED16 __attribute__((aligned(16)))
#define HK_LIB_BODIES
#define HK_DISABLE_MATH_CONSTRUCTORS
#define HK_NONVIRTUAL_CLASS_ALLOCATOR(CLASS, TYPE) \
inline void *CLASS::operator new(unsigned long nbytes) { return hkThreadMemory::getInstance().allocateChunkConstSize((int)nbytes, TYPE); } \
inline void CLASS::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(CLASS), TYPE); }
#define HK_DECLARE_CLASS_ALLOCATOR static void *operator new(unsigned long nbytes); static void *operator new(unsigned long, void *p) { return p; } static void operator delete(void *p);
#define HK_CLASS_ALLOCATOR(CLASS, TYPE) HK_CLASS_ALLOCATOR_NEW(CLASS, TYPE) HK_CLASS_ALLOCATOR_DELETE(CLASS, TYPE)
#define HK_CLASS_ALLOCATOR_NEW(CLASS, TYPE) \
inline void *CLASS::operator new(unsigned long nbytes) { hkReferencedObject *b = (hkReferencedObject *)hkThreadMemory::getInstance().allocateChunk((int)nbytes, TYPE); b->m_memSizeAndFlags = (unsigned short)nbytes; return b; }
#define HK_CLASS_ALLOCATOR_DELETE(CLASS, TYPE) \
inline void CLASS::operator delete(void *p) { hkReferencedObject *b = (hkReferencedObject *)p; hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, TYPE); }
enum HK_MEMORY_CLASS { HK_MEMORY_CLASS_ROOT = 0, HK_MEMORY_CLASS_BASE = 1, HK_MEMORY_CLASS_COLLIDE = 2, HK_MEMORY_CLASS_CONSTRAINT_SOLVER = 3, HK_MEMORY_CLASS_DYNAMICS = 4, HK_MEMORY_CLASS_EXPORT = 5, HK_MEMORY_CLASS_SERIALIZE = 6, HK_MEMORY_CLASS_GEOMETRY = 7, HK_MEMORY_CLASS_DISPLAY = 8, HK_MEMORY_CLASS_MATH = 9, HK_MEMORY_CLASS_SCENE_DATA = 10, HK_MEMORY_CLASS_VEHICLE = 11, HK_MEMORY_CLASS_DESTRUCTION = 12, HK_MEMORY_CLASS_UTILITIES = 13, HK_MEMORY_CLASS_ANIMATION = 14, HK_MEMORY_CLASS_BEHAVIOR = 15, HK_MEMORY_CLASS_CLOTH = 16, HK_MEMORY_CLASS_TOOLS = 17, HK_MEMORY_CLASS_DEMO_FRAMEWORK = 18, HK_MEMORY_CLASS_DEMO = 19, HK_MEMORY_CLASS_USER = 20, HK_MEMORY_CLASS_BASE_CLASS = 21, HK_MEMORY_CLASS_STRING = 22, HK_MEMORY_CLASS_ARRAY = 23, HK_MEMORY_CLASS_SINGLETON = 24, HK_MEMORY_CLASS_SCRATCHPAD = 25, HK_MEMORY_CLASS_STREAM = 26, HK_MEMORY_CLASS_MONITOR = 27, HK_MEMORY_CLASS_MAP = 28, HK_MEMORY_CLASS_TREE = 29, HK_MEMORY_CLASS_HKCLASS = 30, HK_MEMORY_CLASS_AGENT = 31, HK_MEMORY_CLASS_ALGORITHM = 32, HK_MEMORY_CLASS_BROAD_PHASE = 33, HK_MEMORY_CLASS_CONTACT = 34, HK_MEMORY_CLASS_DISPATCH = 35, HK_MEMORY_CLASS_MANIFOLD = 36, HK_MEMORY_CLASS_SHAPE = 37, HK_MEMORY_CLASS_COLLIDABLE = 38, HK_MEMORY_CLASS_CDINFO = 39, HK_MEMORY_CLASS_MOPP = 40, HK_MEMORY_CLASS_ACTION = 41, HK_MEMORY_CLASS_DYNCOLLIDE = 42, HK_MEMORY_CLASS_DEACTIVATOR = 43, HK_MEMORY_CLASS_CONSTRAINT = 44, HK_MEMORY_CLASS_ENTITY = 45, HK_MEMORY_CLASS_MOTION = 46, HK_MEMORY_CLASS_WORLD = 47, HK_MEMORY_CLASS_RIGID_BODY = 48, HK_MEMORY_CLASS_PHANTOM = 49, HK_MEMORY_CLASS_SIMISLAND = 50, HK_MEMORY_CLASS_CAMERA = 51, HK_MEMORY_CLASS_CHARACTER = 52, HK_MEMORY_CLASS_VDB = 53, HK_MEMORY_CLASS_INERTIA = 54, HK_MEMORY_CLASS_ANIM_UNCOMPRESSED = 55, HK_MEMORY_CLASS_ANIM_COMPRESSED = 56, HK_MEMORY_CLASS_ANIM_DATA = 57, HK_MEMORY_CLASS_ANIM_MOTION = 58, HK_MEMORY_CLASS_ANIM_RIG = 59, HK_MEMORY_CLASS_ANIM_CONTROL = 60, HK_MEMORY_CLASS_ANIM_RUNTIME = 61, HK_MEMORY_CLASS_ANIM_CACHE = 62, HK_MEMORY_CLASS_BEHAVIOR_RUNTIME = 63, HK_MEMORY_CLASS_BEHAVIOR_DEMOS = 64, HK_MEMORY_CLASS_CLOTH_RUNTIME = 65, HK_MEMORY_CLASS_CLOTH_DATA = 66, HK_MEMORY_CLASS_USER_1 = 67, HK_MEMORY_CLASS_USER_2 = 68, HK_MEMORY_CLASS_USER_3 = 69, HK_MEMORY_CLASS_USER_4 = 70, HK_MEMORY_CLASS_PRE_ALLOCATED = 71, HK_MEMORY_CLASS_MAX = 72 };
enum HK_MOPP_SPLIT_DIRECTIONS { HK_MOPP_SPLIT_DIRECTIONS_unk };
enum MemoryState { MEMORY_STATE_OK = 0, MEMORY_STATE_OUT_OF_MEMORY = 1 };
enum SupportedState { UNSUPPORTED = 0, SLIDING = 1, SUPPORTED = 2 };
template <class T> inline T *hkAddByteOffset(T *base, unsigned long offset) { return reinterpret_cast<T *>(reinterpret_cast<unsigned long>(base) + offset); }
template <class T> inline const T *hkAddByteOffsetConst(const T *base, unsigned long offset) { return reinterpret_cast<const T *>(reinterpret_cast<unsigned long>(base) + offset); }
inline unsigned long hkGetByteOffset(const void *base, const void *pntr) { return reinterpret_cast<unsigned long>(pntr) - reinterpret_cast<unsigned long>(base); }
inline int hkGetByteOffsetInt(const void *base, const void *pntr) { return static_cast<int>(hkGetByteOffset(base, pntr)); }
// both factors of a product fit into 16 bits
#define HK_HINT_SIZE16(A) short(A)
#define HK_NEXT_MULTIPLE_OF(ALIGNMENT, VALUE) (((VALUE) + ((ALIGNMENT)-1)) & (~((ALIGNMENT)-1)))
// placement new
inline void *operator new(unsigned long, void *p) { return p; }
struct hkFinishLoadedObjectFlag { // size 0x4
    int m_finishing;
    hkFinishLoadedObjectFlag() : m_finishing(0) {}
};
#define HK_INVALID_SHAPE_KEY 0xffffffff
#define HK_REAL_MAX 3.40282e+38f
#define HK_REAL_PI 3.14159265358979f
#define HK_INVALID_SHAPE_KEY 0xffffffff
#define HK_DECLARE_REFLECTION() static const hkInternalClassMember Members[]
#define HK_COUNT_OF(ARRAY) (int(sizeof(ARRAY) / sizeof(ARRAY[0])))
#define HK_OFFSET_OF(CLASS, MEMBER) int(reinterpret_cast<long>(&(reinterpret_cast<CLASS *>(16)->MEMBER)) - 16)
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkStringMapOperations { // size 0x1
    static unsigned int hash(unsigned long key);
    static bool equal(unsigned long key0, unsigned long key1);
};
enum hkpCollidableQualityType { HK_COLLIDABLE_QUALITY_INVALID = -1, HK_COLLIDABLE_QUALITY_FIXED = 0, HK_COLLIDABLE_QUALITY_KEYFRAMED = 1, HK_COLLIDABLE_QUALITY_DEBRIS = 2, HK_COLLIDABLE_QUALITY_DEBRIS_SIMPLE_TOI = 3, HK_COLLIDABLE_QUALITY_MOVING = 4, HK_COLLIDABLE_QUALITY_CRITICAL = 5, HK_COLLIDABLE_QUALITY_BULLET = 6, HK_COLLIDABLE_QUALITY_USER = 7, HK_COLLIDABLE_QUALITY_CHARACTER = 8, HK_COLLIDABLE_QUALITY_KEYFRAMED_REPORTING = 9, HK_COLLIDABLE_QUALITY_MAX = 10 };
namespace hkpConstraintSolverSetup {
enum SolverMode { SolverMode_unk };
}
enum hkpWeldingUtilityWeldingType { WELDING_TYPE_ANTICLOCKWISE = 0, WELDING_TYPE_CLOCKWISE = 4, WELDING_TYPE_TWO_SIDED = 5, WELDING_TYPE_NONE = 6 };
enum hkpMoppCodeBuildType { BUILT_WITH_CHUNK_SUBDIVISION = 0, BUILT_WITHOUT_CHUNK_SUBDIVISION = 1, BUILD_NOT_SET = 2 };
enum hkpEntityActivation { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
enum hkpGeomConvexHullMode { hkpGeomConvexHullMode_unk };
enum hkpMoppMeshType { HK_MOPP_MT_LANDSCAPE = 0 };
enum hkpShapeType { HK_SHAPE_INVALID = 0, HK_SHAPE_CONVEX = 1, HK_FIRST_SHAPE_TYPE = 1, HK_SHAPE_SPHERE = 2, HK_SHAPE_CYLINDER = 3, HK_SHAPE_TRIANGLE = 4, HK_SHAPE_BOX = 5, HK_SHAPE_CAPSULE = 6, HK_SHAPE_CONVEX_VERTICES = 7, HK_SHAPE_COLLECTION = 8, HK_SHAPE_BV_TREE = 9, HK_SHAPE_LIST = 10, HK_SHAPE_MOPP = 11, HK_SHAPE_CONVEX_TRANSLATE = 12, HK_SHAPE_CONVEX_TRANSFORM = 13, HK_SHAPE_SAMPLED_HEIGHT_FIELD = 14, HK_SHAPE_EXTENDED_MESH = 15, HK_SHAPE_USER_SPU_COLLECTION_0 = 16, HK_SHAPE_MAX_ID_SPU = 16, HK_SHAPE_PACKED_CONVEX_VERTICES = 17, HK_SHAPE_MOPP_EMBEDDED = 18, HK_SHAPE_CONVEX_PIECE = 19, HK_SHAPE_MULTI_SPHERE = 20, HK_SHAPE_CONVEX_LIST = 21, HK_SHAPE_TRIANGLE_COLLECTION = 22, HK_SHAPE_MULTI_RAY = 23, HK_SHAPE_HEIGHT_FIELD = 24, HK_SHAPE_SPHERE_REP = 25, HK_SHAPE_BV = 26, HK_SHAPE_PLANE = 27, HK_SHAPE_TRANSFORM = 28, HK_SHAPE_PHANTOM_CALLBACK = 29, HK_SHAPE_USER0 = 30, HK_SHAPE_USER1 = 31, HK_SHAPE_USER2 = 32, HK_SHAPE_MAX_ID = 33, HK_SHAPE_ALL = -1 };
enum hkpUpdateCollectionFilterMode { HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS = 0, HK_UPDATE_COLLECTION_FILTER_PROCESS_SHAPE_COLLECTIONS = 1 };
enum hkpUpdateCollisionFilterOnEntityMode { HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK = 0, HK_UPDATE_FILTER_ON_ENTITY_DISABLE_ENTITY_ENTITY_COLLISIONS_ONLY = 1 };
enum hkpUpdateCollisionFilterOnWorldMode { HK_UPDATE_FILTER_ON_WORLD_FULL_CHECK = 0, HK_UPDATE_FILTER_ON_WORLD_DISABLE_ENTITY_ENTITY_COLLISIONS_ONLY = 1 };
namespace hkpWorldOperationUtil {
enum FireCallbacks { DO_FIRE_CALLBACKS, DO_NOT_FIRE_CALLBACKS };
}
struct Attribute;
struct Dummy;
struct hk4dGskCollideMatrices;
struct hkAabb;
struct hkAabbUint32;
struct hkArrayStreamWriter;
struct hkBaseObject;
struct hkBinaryPackfileReader;
struct hkBindingClassNameRegistry;
struct hkBool;
struct hkBufferedStreamReader;
struct hkBufferedStreamWriter;
struct hkChainedClassNameRegistry;
struct hkClass;
struct hkClassAccessor;
struct hkClassEnum;
struct hkClassMember;
struct hkClassMemberAccessor;
struct hkClassNameRegistry;
struct hkConstraintInternal;
struct hkContactPoint;
struct hkContactPointMaterial;
struct hkContactPointPropertiesWithExtendedUserData16;
struct hkCriticalSection;
struct hkCustomAttributes;
struct hkDefaultClassNameRegistry;
struct hkDefaultError;
struct hkDummySingleton;
struct hkDynamicClassNameRegistry;
struct hkErrStream;
struct hkError;
struct hkFakeScratchpad;
struct hkGameCubeDvdReader;
struct hkGeometry;
struct hkGskCache16;
struct hkHalf;
struct hkHeightFieldRayForwardingCollector;
struct hkIArchive;
struct hkMatrix3;
struct hkMemory;
struct hkMemoryStreamReader;
struct hkMonitorStream;
struct hkMoppBvTreeShapeBase;
struct hkMotionState;
struct hkMultiThreadCheck;
struct hkNativeFileSystem;
struct hkNgcSystemClock;
struct hkOArchive;
struct hkObjectCopier;
struct hkObjectUpdateTracker;
struct hkOstream;
struct hkPackfileData;
struct hkPackfileHeader;
struct hkPackfileObjectUpdateTracker;
struct hkPackfileReader;
struct hkPackfileSectionHeader;
struct hkPoolMemory;
struct hkPoolMemoryHI;
struct hkQuadReal;
struct hkQuaternion;
struct hkReferencedObject;
struct hkRelocationInfo;
struct hkRenamedClassNameRegistry;
struct hkResource;
struct hkRotation;
struct hkSingletonInitNode;
struct hkSpawnerCdBodyPairCollector;
struct hkSpuCollisionCallbackUtil;
struct hkStackTracer;
struct hkStaticClassNameRegistry;
struct hkStatisticsCollector;
struct hkStatisticsCollectorClassListener;
struct hkStepInfo;
struct hkStopwatch;
struct hkStreamReader;
struct hkStreamWriter;
struct hkStridedVertices;
struct hkStructureLayout;
struct hkSweptTransform;
struct hkTestEntry;
struct hkThreadMemory;
struct hkTransform;
struct hkTypeInfo;
struct hkTypeInfoRegistry;
struct hkUFloat8;
struct hkUnionFind;
struct hkVariant;
struct hkVector4;
struct hkVector4Comparison;
struct hkVersionRegistry;
struct hkVtableClassRegistry;
struct hkWiiStreamWriter;
struct hkWorldMemoryAvailableWatchDog;
namespace hkWorldOperation {
// what became of a request: put on the queue, or carried out
enum Result { POSTPONED = 0, DONE = 1 };
struct BaseOperation;
}
namespace hkWorldOperation {
struct BiggestOperation;
}
struct hkp1Lin2AngJacobian;
struct hkp2AngJacobian;
struct hkp2dAngConstraintAtom;
struct hkp3AxisSweep;
struct hkp3dAngularMotorSolverInfo;
struct hkp4dGskTolerances;
struct hkp4dGskVertexCollidePointsInput;
struct hkp4dGskVertexCollidePointsOutput;
struct hkpAabbPhantom;
namespace hkpAabbUtil {
struct OffsetAabbInput;
}
struct hkpAction;
struct hkpActionListener;
struct hkpAgent3Input;
struct hkpAgent3ProcessInput;
struct hkpAgentEntry;
struct hkpAgentNnEntry;
struct hkpAgentNnSector;
struct hkpAgentNnTrack;
struct hkpAllCdBodyPairCollector;
struct hkpAllCdPointCollector;
struct hkpAllRayHitCollector;
struct hkpAngConstraintAtom;
struct hkpAngFrictionConstraintAtom;
struct hkpAngLimitConstraintAtom;
struct hkpAngMotorConstraintAtom;
struct hkpBallSocketConstraintAtom;
struct hkpBoxBoxAgent;
struct hkpBoxBoxCollisionDetection;
struct hkpBoxBoxManifold;
struct hkpBoxMotion;
struct hkpBoxShape;
struct hkpBreakableConstraintData;
struct hkpBridgeConstraintAtom;
struct hkpBroadPhase;
struct hkpBroadPhaseBorder;
struct hkpBroadPhaseBorderListener;
struct hkpBroadPhaseCastCollector;
struct hkpBroadPhaseHandle;
struct hkpBroadPhaseListener;
struct hkpBvAgent;
struct hkpBvShape;
struct hkpBvTreeAgent;
struct hkpBvTreeShape;
struct hkpBvTreeStreamAgent;
struct hkpCapsuleCapsuleAgent;
struct hkpCapsuleShape;
struct hkpCapsuleTriangleAgent;
struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPoint;
struct hkpCdPointCollector;
struct hkpCdVertex;
struct hkpChainSolverInfo;
struct hkpCharacterMotion;
struct hkpCharacterObjectInteractionEvent;
struct hkpCharacterObjectInteractionResult;
struct hkpCharacterProxy;
struct hkpCharacterProxyCinfo;
struct hkpCharacterProxyListener;
struct hkpClosestCdPointCollector;
struct hkpClosestRayHitCollector;
struct hkpCollidable;
struct hkpCollidableCollidableFilter;
namespace hkpCollideTriangleUtil {
struct ClosestLineSegLineSegResult;
}
struct hkpCollisionAgent;
struct hkpCollisionAgentConfig;
struct hkpCollisionDispatcher;
struct hkpCollisionFilter;
struct hkpCollisionInput;
struct hkpCollisionListener;
struct hkpCollisionQualityInfo;
struct hkpConeLimitConstraintAtom;
struct hkpConstraintAtom;
struct hkpConstraintData;
struct hkpConstraintInfo;
struct hkpConstraintInstance;
struct hkpConstraintListener;
struct hkpConstraintMotor;
struct hkpConstraintOwner;
struct hkpConstraintQueryIn;
struct hkpContactImpulseLimitBreachedListener;
struct hkpContactMgr;
struct hkpContactMgrFactory;
struct hkpContactPointConfirmedEvent;
struct hkpContactPointProperties;
struct hkpContactProcessEvent;
struct hkpContinuousSimulation;
struct hkpConvexListAgent;
struct hkpConvexListFilter;
struct hkpConvexListShape;
struct hkpConvexShape;
struct hkpConvexTransformShape;
struct hkpConvexTranslateShape;
struct hkpConvexVerticesConnectivity;
struct hkpConvexVerticesShape;
struct hkpCylinderShape;
struct hkpDebugInfoOnPendingOperationQueues;
struct hkpDefaultConvexListFilter;
struct hkpDefaultToiResourceMgr;
struct hkpDefaultWorldMaintenanceMgr;
struct hkpDynamicsContactMgr;
struct hkpDynamicsCpIdMgr;
struct hkpEntity;
struct hkpEntityActivationListener;
struct hkpEntityEntityBroadPhaseListener;
struct hkpEntityListener;
struct hkpExtendedMeshShape;
struct hkpFeatureContactPoint;
struct hkpFixedRigidMotion;
struct hkpFlagCdBodyPairCollector;
struct hkpGeomConvexHullTolerances;
struct hkpGeomEdge;
struct hkpGeomHull;
struct hkpGroupFilter;
struct hkpGsk;
struct hkpGskBaseAgent;
struct hkpGskCache;
struct hkpGskManifold;
struct hkpGskfAgent;
struct hkpHeightFieldAgent;
struct hkpHingeConstraintData;
struct hkpIgnoreModifierConstraintAtom;
struct hkpIslandActivationListener;
struct hkpIslandPostCollideListener;
struct hkpIslandPostIntegrateListener;
struct hkpJacobian2dFrictionSchema;
struct hkpJacobian3dFrictionSchema;
struct hkpJacobianHeaderSchema;
struct hkpJacobianShiftSolverResultsPointerSchema;
struct hkpKeyframedRigidMotion;
struct hkpLimitedHingeConstraintData;
struct hkpLinConstraintAtom;
struct hkpLinFrictionConstraintAtom;
struct hkpLinLimitConstraintAtom;
struct hkpLinMotorConstraintAtom;
struct hkpLinSoftConstraintAtom;
struct hkpLinearCastCollisionInput;
struct hkpLinearCastInput;
struct hkpLinkedCollidable;
struct hkpListAgent;
struct hkpListShape;
struct hkpMapPointsToSubShapeContactMgr;
struct hkpMassChangerModifierConstraintAtom;
struct hkpMassElement;
struct hkpMassProperties;
struct hkpMaterial;
struct hkpMaxSizeMotion;
struct hkpMeshMaterial;
struct hkpMeshShape;
struct hkpModifierConstraintAtom;
struct hkpMoppAgent;
struct hkpMoppAssembler;
struct hkpMoppAssemblerCutInfo;
struct hkpMoppAssemblerNodeInfo;
struct hkpMoppBvTreeShape;
struct hkpMoppCachedShapeMediator;
struct hkpMoppCode;
struct hkpMoppCodeGenerator;
struct hkpMoppCompiler;
struct hkpMoppCompilerInput;
struct hkpMoppCostFunction;
struct hkpMoppDefaultAssembler;
struct hkpMoppDefaultSplitter;
struct hkpMoppShapeMediator;
namespace hkpMoppSplitter {
struct hkpMoppSplitParams;
}
struct hkpMotion;
struct hkpMovingSurfaceModifierConstraintAtom;
struct hkpMultiRayConvexAgent;
struct hkpMultiSphereAgent;
struct hkpMultiSphereShape;
struct hkpMultiSphereTriangleAgent;
struct hkpMultithreadedSimulationJobData;
struct hkpNullAgent;
struct hkpNullBroadPhaseListener;
struct hkpNullCollisionFilter;
struct hkpNullContactMgr;
struct hkpNullContactMgrFactory;
struct hkpPhantom;
struct hkpPhantomAgent;
struct hkpPhantomBroadPhaseListener;
struct hkpPhantomListener;
struct hkpPhantomOverlapListener;
struct hkpPhysicsSystem;
struct hkpPredGskfAgent;
struct hkpPrismaticConstraintData;
struct hkpProcessCdPoint;
struct hkpProcessCollisionData;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpProperty;
struct hkpPropertyValue;
struct hkpPulleyConstraintAtom;
struct hkpRagdollConstraintData;
struct hkpRagdollMotorConstraintAtom;
struct hkpRayCollidableFilter;
struct hkpRayHitCollector;
struct hkpRayShapeCollectionFilter;
struct hkpReportContactMgr;
struct hkpRigidBody;
struct hkpRigidBodyCinfo;
struct hkpRootCdBodyPair;
struct hkpRootCdPoint;
struct hkpSetLocalRotationsConstraintAtom;
struct hkpSetLocalTransformsConstraintAtom;
struct hkpSetLocalTranslationsConstraintAtom;
struct hkpShape;
struct hkpShapeCollection;
struct hkpShapeCollectionAgent;
struct hkpShapeCollectionFilter;
struct hkpShapeContainer;
struct hkpShapePhantom;
struct hkpShapeRayCastCollectorOutput;
struct hkpShapeRayCastInput;
struct hkpShapeRayCastOutput;
namespace hkpShapeShrinker {
struct ShapeCache;
}
struct hkpSimpleClosestContactCollector;
struct hkpSimpleConstraintContactMgr;
struct hkpSimpleContactConstraintAtom;
struct hkpSimpleContactConstraintData;
struct hkpSimpleContactConstraintDataInfo;
struct hkpSimpleShapePhantom;
struct hkpSimpleWorldRayCaster;
struct hkpSimplexSolverInput;
struct hkpSimplexSolverOutput;
struct hkpSimulation;
struct hkpSimulationIsland;
struct hkpSingleShapeContainer;
struct hkpSoftContactModifierConstraintAtom;
struct hkpSolverInfo;
struct hkpSolverResults;
struct hkpSphereBoxAgent;
struct hkpSphereCapsuleAgent;
struct hkpSphereMotion;
struct hkpSphereRepShape;
struct hkpSphereShape;
struct hkpSphereSphereAgent;
struct hkpSphereTriangleAgent;
struct hkpStabilizedBoxMotion;
struct hkpStabilizedSphereMotion;
struct hkpStiffSpringConstraintAtom;
struct hkpStorageExtendedMeshShape;
struct hkpSurfaceConstraintInfo;
struct hkpSurfaceInfo;
struct hkpSymmetricAgentFlipBodyCollector;
struct hkpSymmetricAgentFlipCastCollector;
struct hkpSymmetricAgentFlipCollector;
struct hkpThinBoxMotion;
struct hkpToiResourceMgr;
struct hkpTransformAgent;
struct hkpTransformShape;
struct hkpTriangleShape;
struct hkpTwistLimitConstraintAtom;
struct hkpTypedBroadPhaseDispatcher;
struct hkpTypedBroadPhaseHandle;
struct hkpUserConvexRadiusBuilder;
struct hkpVelocityAccumulator;
struct hkpViscousSurfaceModifierConstraintAtom;
struct hkpWingedEdge;
struct hkpWorld;
struct hkpWorldCinfo;
struct hkpWorldDeletionListener;
struct hkpWorldDynamicsStepInfo;
struct hkpWorldLinearCaster;
struct hkpWorldMaintenanceMgr;
struct hkpWorldObject;
struct hkpWorldOperationQueue;
struct hkpWorldPostCollideListener;
struct hkpWorldPostIntegrateListener;
struct hkpWorldPostSimulationListener;
struct hkpWorldRayCastInput;
struct hkpWorldRayCastOutput;
struct hkpWorldRayCaster;
namespace unk {
struct Item;
}
namespace unk {
struct hkArray;
}
namespace unk {
struct hkEnum;
}
namespace unk {
struct hkInplaceArray;
}
namespace unk {
struct hkPadSpu;
}
namespace unk {
struct hkPointerMap;
}
namespace unk {
struct hkPointerMapBase;
}
namespace unk {
struct hkPointerMultiMap;
}
namespace unk {
struct hkSingleton;
}
struct hkBool;
struct hkArrayUtil {
    static void _reserve(void *, int, int);
    static void _reserveMore(void *, int);
    static void _reduce(void *, int, char *, int);
};
template<class T> struct hkArray {
    enum { CAPACITY_MASK = 0x3FFFFFFF, FLAG_MASK = 0xC0000000, DONT_DEALLOCATE_FLAG = 0x80000000, LOCKED_FLAG = 0x40000000 };
    T *m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray();
    hkArray(int n);
    hkArray(T *ptr, int size, int capacity);
    hkArray(hkFinishLoadedObjectFlag flag);
    ~hkArray();
    static void operator delete(void *p);
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    int getSize() const { return m_size; }
    hkBool isEmpty() const;
    T *begin() { return m_data; }
    const T *begin() const { return m_data; }
    T *end() { return m_data + m_size; }
    T &operator[](int i) { return m_data[i]; }
    const T &operator[](int i) const { return m_data[i]; }
    T &back() { return m_data[m_size - 1]; }
    void clear() { m_size = 0; }
    void popBack(int n) { m_size -= n; }
    void releaseMemory();
    void clearAndDeallocate();
    void reserve(int n);
    void setSize(int n) { reserve(n); m_size = n; }
    void setSize(int n, const T &fill);
    void setSizeUnchecked(int n) { m_size = n; }
    void pushBack(const T &t);
    void pushBackUnchecked(const T &t) { m_data[m_size++] = t; }
    T &expandOne();
    T *expandBy(int n);
    T *expandByUnchecked(int n) { T *t = m_data + m_size; m_size += n; return t; }
    void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
    void removeAtAndCopy(int i);
    int indexOf(const T &t) const;
    hkArray(int n, const T &fill);
    hkArray &operator=(const hkArray &a);
    const T &back() const { return m_data[m_size - 1]; }
    void insertAt(int i, const T &t);
    void insertAt(int i, const T *p, int n);
    void reserveExactly(int n);
    void swap(hkArray &a);
    static void copy(T *dst, const T *src, int n);
    static void copyBackwards(T *dst, const T *src, int n);
};
template<class T, unsigned int N> struct hkInplaceArray : public hkArray<T> {
    T m_storage[N];
    hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
    ~hkInplaceArray() {}
    static void operator delete(void *p);
    hkInplaceArray &operator=(const hkInplaceArray &a);
    static void *operator new(unsigned long, void *p) { return p; }
    void optimizeCapacity(int numFreeElemsLeft, int shrinkExact);
};
template <class T0, class T1> struct hkEnum {
    T1 m_storage;
    hkEnum() {}
    hkEnum(T0 e) { m_storage = (T1)e; }
    operator T0() const { return (T0)m_storage; }
    void operator=(T0 e) { m_storage = (T1)e; }
    hkBool operator==(T0 e) const { return m_storage == (T1)e; }
    hkBool operator!=(T0 e) const { return m_storage != (T1)e; }
};
template <class BITS, class STORAGE> struct hkFlags {
    STORAGE m_storage;
    hkFlags() {}
    hkFlags(STORAGE s) : m_storage(s) {}
    STORAGE get() const { return m_storage; }
    void orWith(STORAGE mask) { m_storage |= mask; }
    void andWith(STORAGE mask) { m_storage &= mask; }
    void clear() { m_storage = 0; }
    STORAGE get(STORAGE mask) const { return m_storage & mask; }
    int anyIsSet(STORAGE mask) const { return (m_storage & mask) != 0; }
    int noneIsSet(STORAGE mask) const { return (m_storage & mask) == 0; }
};
template<class T0> struct hkPadSpu {
    T0 m_storage;
    hkPadSpu() {}
    hkPadSpu(T0 x) : m_storage(x) {}
    void operator=(T0 x) { m_storage = x; }
    T0 val() const { return m_storage; }
    T0 operator->() const { return m_storage; }
    operator T0() const { return val(); }
};
template <class T0> struct hkSingleton {
    hkSingleton() {}
    static T0 *s_instance;
    static T0 &getInstance() { return *s_instance; }
};
struct hkSmallArrayUtil {
    static void _reserve(void *array, int numElem, int sizeElem);
    static void _reserveMore(void *array, int sizeElem);
    static void _reduce(void *array, int sizeElem, void *inplaceMem);
};
template <class T> struct hkSmallArray { // size 0x8
    T *m_data;
    unsigned short m_size;
    unsigned short m_capacityAndFlags;
    hkSmallArray() { m_data = 0; m_size = 0; m_capacityAndFlags = 0x8000; }
    ~hkSmallArray();
    static void operator delete(void *p);
    T *begin() { return m_data; }
    const T *begin() const { return m_data; }
    T *end() { return m_data + m_size; }
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fff; }
    T &operator[](int i) { return m_data[i]; }
    const T &operator[](int i) const { return m_data[i]; }
    void pushBack(const T &t);
    T &expandOne();
    void reserve(int n);
    void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
    void removeAtAndCopy(int i);
    void popBack() { m_size--; }
    void clear() { m_size = 0; }
    int indexOf(const T &t) const { for (int i = 0; i < m_size; i++) if (m_data[i] == t) return i; return -1; }
    void insertAt(int i, const T &t);
    void insertAt(int i, const T *p, int n);
};
namespace hkFileSystem {
struct DirectoryListing;
}
struct hkInternalClassEnum;
struct hkInternalClassMember;
struct hkLimitedMemoryListener;
struct hkMemoryStatistics;
namespace hkObjectInspector {
struct Pointer;
}
struct hkSphere;
struct hkpBodyVelocity;
struct hkpBroadPhaseHandlePair;
struct hkpCollidableAddedEvent;
struct hkpCollidableRemovedEvent;
struct hkpConstraintQueryOut;
struct hkpContactPointAddedEvent;
struct hkpContactPointRemovedEvent;
struct hkpGskOut;
struct hkpJacDouble2Bil;
struct hkpJacTriple2Bil1Ang;
struct hkpMoppAssemblerRescaleCommand;
struct hkpMoppBasicNode;
struct hkpMoppCompilerPrimitive;
struct hkpMoppMediator;
struct hkpMoppNodeMgr;
namespace hkpMoppSplitter {
struct hkpMoppScratchArea;
}
struct hkpMoppSplittingPlaneDirection;
struct hkpMoppTreeInternalNode;
struct hkpMoppTreeNode;
struct hkpMoppTreeTerminal;
struct hkpSimpleConstraintInfoInitInput;
struct hkpToiEvent;
struct hkpToiResources;
struct hkpTypedBroadPhaseHandlePair;
template<class T0> struct hkFixedArray;
template<class T0> struct hkLocalArray;
struct hkString {
    static char toLower(char c);
    static int snprintf(char *buf, int n, const char *format, ...);
    static int sprintf(char *buf, const char *format, ...);
    static int strCmp(const char *s1, const char *s2);
    static int strNcmp(const char *s1, const char *s2, int n);
    static int strCasecmp(const char *s1, const char *s2);
    static void strCpy(char *dst, const char *src);
    static int strLen(const char *src);
    static char *strDup(const char *src);
    static void memCpy(void *dst, const void *src, int n);
    static void memMove(void *dst, const void *src, int n);
    static void memSet(void *dst, int c, int n);
    static void memSet4(void *dst, int value, int numWords) { for (int i = 0; i < numWords; ++i) static_cast<int *>(dst)[i] = value; }
    static void memClear4(void *dst, int numWords) {
        int *d = static_cast<int *>(dst);
        for (int i = numWords - 1; i >= 0; --i) *d++ = 0;
    }
    static void memCpy4(void *dst, const void *src, int numWords) {
        const unsigned int *s = static_cast<const unsigned int *>(src);
        unsigned int *d = static_cast<unsigned int *>(dst);
        for (int i = 0; i < numWords; ++i) *d++ = *s++;
    }
    static int vsnprintf(char *buf, int n, const char *format, void *args);
};
struct Dummy;
template <class TYPE> struct hkPointerMapBase {
    TYPE *m_elem;
    int m_numElems;
    int m_hashMod;
    hkPointerMapBase();
    hkPointerMapBase(int numElements);
    hkPointerMapBase(void *ptr, int sizeInBytes);
    ~hkPointerMapBase();
    static void operator delete(void *p);
    void insert(TYPE key, TYPE val);
    Dummy *findKey(TYPE key) const;
    TYPE getWithDefault(TYPE key, TYPE def) const;
    int get(TYPE key, TYPE *out) const;
    hkBool isValid(Dummy *it) const { hkBool r; r.m_bool = (int)it <= m_hashMod; return r; }
    TYPE getValue(Dummy *it) const { return m_elem[(int)it + m_hashMod + 1]; }
    Dummy *getIterator() const { int i; for (i = 0; i <= m_hashMod; ++i) { if (m_elem[i] != (TYPE)-1) break; } return (Dummy *)i; }
    Dummy *getNext(Dummy *it) const { int i; for (i = (int)it + 1; i <= m_hashMod; ++i) { if (m_elem[i] != (TYPE)-1) break; } return (Dummy *)i; }
    void remove(Dummy *it);
    int remove(TYPE key);
    int getMemSize() const;
    hkBool isOk() const;
    void clear();
    void swap(hkPointerMapBase &other);
    void reserve(int numElements);
    static int getSizeInBytesFor(int numElements);
    static TYPE pointerHash(TYPE key, int mod);
    void resizeTable(int capacity);
};
    // (iterators are indices)
template <class K, class V> struct hkPointerMap { // size 0xC
    typedef Dummy *Iterator;
    hkPointerMapBase<unsigned long> m_map;
    hkPointerMap() {}
    hkPointerMap(int numElements) : m_map(numElements) {}
    hkPointerMap(void *ptr, int sizeInBytes) : m_map(ptr, sizeInBytes) {}
    ~hkPointerMap() {}
    static void operator delete(void *p);
    Dummy *getIterator() const { return m_map.getIterator(); }
    Dummy *getNext(Dummy *it) const { return m_map.getNext(it); }
    void insert(K key, V val) { m_map.insert((unsigned long)key, (unsigned long)val); }
    Dummy *findKey(K key) const { return m_map.findKey((unsigned long)key); }
    hkBool isValid(Dummy *it) const { return m_map.isValid(it); }
    K getKey(Dummy *it) const { return (K)m_map.m_elem[(int)it]; }
    V getValue(Dummy *it) const { return (V)m_map.getValue(it); }
    void setValue(Dummy *it, V val) { m_map.m_elem[(int)it + m_map.m_hashMod + 1] = (unsigned long)val; }
    V getWithDefault(K key, V def) const { return (V)m_map.getWithDefault((unsigned long)key, (unsigned long)def); }
    int get(K key, V *out) const { return m_map.get((unsigned long)key, (unsigned long *)out); }
    void remove(Dummy *it) { m_map.remove(it); }
    int remove(K key) { return m_map.remove((unsigned long)key); }
    int getSize() const { return m_map.m_numElems & 0x7fffffff; }
    void clear() { m_map.clear(); }
    void swap(hkPointerMap &other) { m_map.swap(other.m_map); }
    void reserve(int numElements) { m_map.reserve(numElements); }
};
template <class V> struct hkPointerMultiMap { // size 0x1C
    struct ValueChainElem {
        V value;
        int next;
    };
    hkArray<ValueChainElem> m_valueChain;
    hkPointerMap<void *, int> m_indexMap;
    int m_freeChainStart;
    hkPointerMultiMap() : m_freeChainStart(-1) {}
    static void operator delete(void *p);
    void insert(void *key, const V &value);
    int getFirstIndex(void *key);
    int getNextIndex(int index) const { return m_valueChain[index].next; }
    V getValue(int index) const { return m_valueChain[index].value; }
    int removeByIndex(void *key, int index);
    void removeKey(void *key);
    int getNumKeys() const;
    int getFreeIndex();
};
template <class OPS> struct hkCachedHashMap { // size 0x10
    unsigned long *m_elem;
    int m_numElems;
    int m_hashMod;
    OPS m_ops;
    hkCachedHashMap(OPS ops);
    ~hkCachedHashMap();
    static void operator delete(void *p);
    Dummy *getIterator() const;
    unsigned long getKey(Dummy *it) const;
    unsigned long getValue(Dummy *it) const;
    void setValue(Dummy *it, unsigned long val);
    Dummy *getNext(Dummy *it) const;
    hkBool isValid(Dummy *it) const;
    void insert(unsigned long key, unsigned long val);
    Dummy *findKey(unsigned long key) const;
    unsigned long getWithDefault(unsigned long key, unsigned long def) const;
    int get(unsigned long key, unsigned long *out) const;
    void remove(Dummy *it);
    int remove(unsigned long key);
    hkBool isOk() const;
    hkCachedHashMap &operator=(const hkCachedHashMap *other);
    void clear();
    void swap(hkCachedHashMap &other);
    void resizeTable(int capacity);
};
struct hkStringMapBase : public hkCachedHashMap<hkStringMapOperations> { // size 0x10
    hkStringMapBase() : hkCachedHashMap<hkStringMapOperations>(hkStringMapOperations()) {}
    static void operator delete(void *p);
};
template <class V> struct hkStringMap { // size 0x10
    typedef Dummy *Iterator;
    hkStringMapBase m_map;
    static void operator delete(void *p);
    void insert(const char *key, V val) { m_map.insert((unsigned long)key, (unsigned long)val); }
    Dummy *findKey(const char *key) const { return m_map.findKey((unsigned long)key); }
    Dummy *getIterator() const { return m_map.getIterator(); }
    Dummy *getNext(Dummy *it) const { return m_map.getNext(it); }
    hkBool isValid(Dummy *it) const { return m_map.isValid(it); }
    const char *getKey(Dummy *it) const { return (const char *)m_map.getKey(it); }
    V getValue(Dummy *it) const { return (V)m_map.getValue(it); }
    void setValue(Dummy *it, V val) { m_map.setValue(it, (unsigned long)val); }
    V getWithDefault(const char *key, V def) const { return (V)m_map.getWithDefault((unsigned long)key, (unsigned long)def); }
    int get(const char *key, V *out) const { return m_map.get((unsigned long)key, (unsigned long *)out); }
    int remove(const char *key) { return m_map.remove((unsigned long)key); }
    void remove(Dummy *it) { m_map.remove(it); }
    int getSize() const { return m_map.m_numElems; }
    void clear() { m_map.clear(); }
};
struct hkpRayHitCollector { // size 0x8
    virtual void addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &);
    virtual ~hkpRayHitCollector() DTOR;
    void reset() { m_earlyOutHitFraction = 1.0f; }
    float m_earlyOutHitFraction;
    hkpRayHitCollector() { reset(); }
    static int shapeKeysFromCdBody(unsigned int *, int, const hkpCdBody &);
};
struct hkBool { // size 0x1
    char m_bool;
    operator bool() const { return m_bool != 0; }
    hkBool &operator=(bool e) { m_bool = (char)e; return *this; }
    hkBool(bool a0) { m_bool = a0; }
    hkBool() {}
    hkBool operator==(bool e) const { return m_bool == (char)e; }
    hkBool operator!=(bool e) const { return m_bool != (char)e; }
};
struct hkpCdBodyPairCollector { // size 0x8
    virtual ~hkpCdBodyPairCollector() DTOR; virtual void addCdBodyPair(const hkpCdBody &, const hkpCdBody &) = 0;
    void reset() { m_earlyOut.m_bool = false; }
    hkBool m_earlyOut;
    hkpCdBodyPairCollector() { reset(); }
    static void operator delete(void *);
};
struct hkQuadReal { // size 0x10
    __vec2x32float__ m_a;
    __vec2x32float__ m_b;
    void operator=(const hkQuadReal &q) { m_a = q.m_a; m_b = q.m_b; }
};
union hkQuadRealUnion { // size 0x10
    float r[4];
    hkQuadReal q;
};
#define HK_QUADREAL_CONSTANT(A, B, C, D) (((hkQuadRealUnion){ { A, B, C, D } }).q)
extern const hkQuadReal hkQuadReal0000, hkQuadReal1111, hkQuadReal1000, hkQuadReal0100, hkQuadReal0010, hkQuadReal0001, hkQuadReal3333, hkQuadRealHalf, hkQuadRealMinusHalf;
extern unsigned int hkInfinity;
#define HK_REAL_INFINITY (*reinterpret_cast<const float *>(&hkInfinity))
struct hkVector4 { // size 0x10
    hkQuadReal m_quad HK_ALIGNED16;
#ifndef HK_DISABLE_VECTOR4_CONSTRUCTORS
    hkVector4() {}
    hkVector4(float a, float b, float c, float d);
#endif
    void operator=(const hkVector4 &);
    void operator=(const hkQuadReal &);
    float &operator()(int);
    const float &operator()(int) const;
    float getSimdAt(int) const;
    hkQuadReal &getQuad();
    const hkQuadReal &getQuad() const;
    static const hkVector4 &getZero();
    void set(float, float, float, float);
    void setAll(float);
    void setAll3(float);
    void setZero4();
    void zeroElement(int);
    void setW(const hkVector4 &);
    void setXYZ(const hkVector4 &);
    void setXYZ0(const hkVector4 &);
    void setBroadcast(const hkVector4 &, int);
    void setBroadcast3clobberW(const hkVector4 &, int);
    void add4(const hkVector4 &);
    void sub4(const hkVector4 &);
    void mul4(const hkVector4 &);
    void mul4(const float &);
    void add3clobberW(const hkVector4 &);
    void sub3clobberW(const hkVector4 &);
    void setAdd4(const hkVector4 &, const hkVector4 &);
    void setSub4(const hkVector4 &, const hkVector4 &);
    void setMul4(const hkVector4 &, const hkVector4 &);
    void setMul4(const float &, const hkVector4 &);
    void addMul4(const float &, const hkVector4 &);
    void addMul4(const hkVector4 &, const hkVector4 &);
    void subMul4(const float &, const hkVector4 &);
    void setAddMul4(const hkVector4 &, const hkVector4 &, const float &);
    void setAddMul4(const hkVector4 &, const hkVector4 &, const hkVector4 &);
    void setInterpolate4(const hkVector4 &, const hkVector4 &, const float &);
    void setCross(const hkVector4 &, const hkVector4 &);
    void setMin4(const hkVector4 &, const hkVector4 &);
    void setMax4(const hkVector4 &, const hkVector4 &);
    void setAbs4(const hkVector4 &);
    void setNeg3(const hkVector4 &);
    void setNeg4(const hkVector4 &);
    void setReciprocal3(const hkVector4 &);
    void setReciprocal4(const hkVector4 &);
    void setSqrtInverse4(const hkVector4 &);
    float dot3(const hkVector4 &) const;
    float dot4(const hkVector4 &) const;
    float dot4xyz1(const hkVector4 &) const;
    float dot3fpu(const hkVector4 &) const;
    float horizontalAdd3() const;
    float horizontalAdd4() const;
    float length3() const;
    float length4() const;
    float lengthSquared3() const;
    float lengthSquared4() const;
    float lengthInverse3() const;
    float lengthInverse4() const;
    float distanceTo3(const hkVector4 &) const;
    void normalize3();
    void normalize4();
    float normalizeWithLength3();
    void fastNormalize3();
    void fastNormalize3NonZero();
    hkBool isOk3() const;
    hkBool isOk4() const;
    int isNormalized3(float) const;
    int isNormalized4(float) const;
    int equals3(const hkVector4 &, float) const;
    int equals4(const hkVector4 &, float) const;
    hkVector4Comparison compareEqual4(const hkVector4 &) const;
    hkVector4Comparison compareLessThan4(const hkVector4 &) const;
    hkVector4Comparison compareLessThanEqual4(const hkVector4 &) const;
    hkVector4Comparison compareGreaterThan4(const hkVector4 &) const;
    hkVector4Comparison compareLessThanZero4() const;
    int allLessThan3(const hkVector4 &) const;
    int getMajorAxis() const;
    int getInt24W() const;
    void setInt24W(int);
    void load3(const float *);
    void load4(const float *);
    void _setMul3(const hkMatrix3 &, const hkVector4 &);
    void setMul3(const hkMatrix3 &, const hkVector4 &);
    void _setMul4xyz1(const hkTransform &, const hkVector4 &);
    void _setRotatedDir(const hkRotation &, const hkVector4 &);
    void setRotatedDir(const hkRotation &, const hkVector4 &);
    void setRotatedDir(const hkQuaternion &, const hkVector4 &);
    void _setRotatedInverseDir(const hkRotation &, const hkVector4 &);
    void setRotatedInverseDir(const hkRotation &, const hkVector4 &);
    void _setTransformedPos(const hkTransform &, const hkVector4 &);
    void setTransformedPos(const hkTransform &, const hkVector4 &);
    void _setTransformedInversePos(const hkTransform &, const hkVector4 &);
    void setTransformedInversePos(const hkTransform &, const hkVector4 &);
};
struct hkBaseObject { // size 0x4
    virtual ~hkBaseObject() DTOR;
};
struct hkPseudoRandomGenerator { // size 0x8
    unsigned int m_seed;
    unsigned int m_current;
    hkPseudoRandomGenerator(unsigned int seed) : m_seed(seed), m_current(seed) {}
};
struct hkReferencedObject : public hkBaseObject { // size 0x8
    unsigned short m_memSizeAndFlags;
    mutable short m_referenceCount;
    virtual ~hkReferencedObject() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
    void removeReference() const { if (m_memSizeAndFlags != 0) { m_referenceCount--; if (m_referenceCount == 0) delete this; } }
    void addReference() const { if (m_memSizeAndFlags != 0) m_referenceCount++; }
    HK_DECLARE_CLASS_ALLOCATOR
    // inline members, names from the debug build's map file
    int getReferenceCount() const { return m_referenceCount; }
    hkReferencedObject() { m_referenceCount = 1; }
    hkReferencedObject(hkFinishLoadedObjectFlag flag) { m_referenceCount = 1; }
};
struct hkpEntityDeactivator : public hkReferencedObject { // size 0x8
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpRigidBodyDeactivator : public hkpEntityDeactivator { // size 0x8
    enum DeactivatorType { DEACTIVATOR_INVALID = 0, DEACTIVATOR_NEVER = 1, DEACTIVATOR_SPATIAL = 2, DEACTIVATOR_MAX_ID = 3 };
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpWeldingUtility { // size 0x1
    enum WeldingType { WELDING_TYPE_ANTICLOCKWISE = 0, WELDING_TYPE_CLOCKWISE = 4, WELDING_TYPE_TWO_SIDED = 5, WELDING_TYPE_NONE = 6 };
    enum SectorType { ACCEPT_0 = 1, SNAP_0 = 0, REJECT = 2, SNAP_1 = 4, ACCEPT_1 = 3 };
    enum NumAngles { NUM_ANGLES = 31 };
    static void initWeldingTable(float weldOpenEdgeTolerance, float weldAngleTolerance);
};
struct hkpMoppCodeReindexedTerminal { // size 0x8
    unsigned int m_origShapeKey;
    unsigned int m_reindexedShapeKey;
};
struct hkVersionRegistry : public hkReferencedObject { // layout from the reflection data and the code
    struct ClassAction;
    struct ClassRename;
    struct UpdateDescription;
    struct Updater;
    struct ClassAction { // size 0x14
        unsigned int oldSignature;
        unsigned int newSignature;
        int versionFlags;
        const char *oldClassName;
        void (*versionFunc)(hkVariant *, hkVariant *, hkObjectUpdateTracker *);
    };
    struct ClassRename { // size 0x8
        const char *oldName;
        const char *newName;
    };
    struct UpdateDescription { // size 0x10
        hkVersionRegistry::ClassRename *m_renames;
        hkVersionRegistry::ClassAction *m_actions;
        hkClassNameRegistry *m_newClassRegistry;
        hkVersionRegistry::UpdateDescription *m_next;
    };
    struct Updater { // size 0x10
        char *fromVersion;
        char *toVersion;
        hkVersionRegistry::UpdateDescription *desc;
        hkResult (*optionalCustomFunction)(unk::hkArray *, hkObjectUpdateTracker *);
    };
    virtual ~hkVersionRegistry();
    hkVersionRegistry();
    int getVersionPath(const char *, const char *, hkArray<const hkVersionRegistry::Updater *> &) const;
    int getClassNameRegistry(const char *) const;
    int getDynamicClassNameRegistry(const char *) const;
    // members behind
    hkArray<const Updater *> m_updaters;
    hkStringMap<hkDynamicClassNameRegistry *> m_versionToClassNameRegistryMap;
    // end
    static const Updater *StaticLinkedUpdaters[];
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpCdBody { // size 0x10
    HK_DECLARE_REFLECTION();
    const hkpShape *m_shape;
    unsigned int m_shapeKey;
    const void *m_motion;
    const hkpCdBody *m_parent;
    const hkpShape *getShape() const { return m_shape; }
    const void *getMotionState() const { return m_motion; }
    hkpCdBody(const hkpShape *shape, const void *motionState) { m_shape = shape; m_motion = motionState; m_parent = 0; m_shapeKey = HK_INVALID_SHAPE_KEY; }
    hkpCdBody(hkFinishLoadedObjectFlag flag) {}
    hkpCdBody() {}
    hkpCdBody(const hkpCdBody *parent) { m_parent = parent; m_motion = parent->m_motion; }
    hkpCdBody(const hkpCdBody *parent, const void *motionState) { m_parent = parent; m_motion = motionState; }
    void setShape(const hkpShape *shape, unsigned int key) { m_shape = shape; m_shapeKey = key; }
    void setTransform(const hkTransform *t) { m_motion = t; }
    const hkTransform &getTransform() const { return *(const hkTransform *)m_motion; }
    const hkpCdBody *getParent() const { return m_parent; }
    unsigned int getShapeKey() const { return m_shapeKey; }
    inline const hkpCollidable *getRootCollidable() const;
};
struct hkpBroadPhaseHandle { // size 0x4
    unsigned int m_id;
    hkpBroadPhaseHandle() {}
    hkpBroadPhaseHandle(unsigned int id) : m_id(id) {}
};
struct hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle { // size 0xC
    HK_DECLARE_REFLECTION();
    signed char m_type;
    signed char m_ownerOffset;
    unsigned short m_objectQualityType;
    unsigned int m_collisionFilterInfo;
    enum { OFFSET_INVALID = 127 };
    hkpTypedBroadPhaseHandle(int type) { m_id = 0; m_type = (signed char)type; m_collisionFilterInfo = 0; m_objectQualityType = 0; m_ownerOffset = OFFSET_INVALID; }
    hkpTypedBroadPhaseHandle(hkFinishLoadedObjectFlag flag) {}
    void setOwner(void *o) { m_ownerOffset = (signed char)((char *)o - (char *)this); }
    unsigned int getCollisionFilterInfo() const { return m_collisionFilterInfo; }
    void setCollisionFilterInfo(unsigned int info) { m_collisionFilterInfo = info; }
    int getType() const { return m_type; }
    void setType(int type) { m_type = (signed char)type; }
    void *getOwner() const { return const_cast<char *>((const char *)this + m_ownerOffset); }
};
struct hkpBroadPhaseHandlePair { // size 0x8
    hkpBroadPhaseHandle *m_a;
    hkpBroadPhaseHandle *m_b;
};
struct hkpTypedBroadPhaseHandlePair : public hkpBroadPhaseHandlePair { // size 0x8
    hkpTypedBroadPhaseHandle *getElementA() const { return static_cast<hkpTypedBroadPhaseHandle *>(m_a); }
    hkpTypedBroadPhaseHandle *getElementB() const { return static_cast<hkpTypedBroadPhaseHandle *>(m_b); }
};
struct hkpCollidable : public hkpCdBody { // size 0x4C
    HK_DECLARE_REFLECTION();
    struct BoundingVolumeData;
    struct BoundingVolumeData { // size 0x28
        unsigned int m_min[3];
        unsigned char m_expansionMin[3];
        unsigned char m_expansionShift;
        unsigned int m_max[3];
        unsigned char m_expansionMax[3];
        unsigned char m_padding;
        unsigned short m_numChildShapeAabbs;
        hkAabbUint32 *m_childShapeAabbs;
        BoundingVolumeData();
        int getAabbUint32();
    };
    signed char m_ownerOffset;
    unsigned char m_forceCollideOntoPpu;
    unsigned short m_shapeSizeOnSpu;
    hkpTypedBroadPhaseHandle m_broadPhaseHandle;
    hkpCollidable::BoundingVolumeData m_boundingVolumeData;
    float m_allowedPenetrationDepth;
    void *getOwner() const { return const_cast<char *>((const char *)this + m_ownerOffset); }
    hkpCollidable(const hkpShape *shape, const hkTransform *t, int type) : hkpCdBody(shape, t), m_ownerOffset(0), m_broadPhaseHandle(type) { m_allowedPenetrationDepth = -1.0f; m_broadPhaseHandle.setOwner(this); m_forceCollideOntoPpu = 0; m_shapeSizeOnSpu = 0; }
    ~hkpCollidable() DTOR;
    int getType() const { return m_broadPhaseHandle.getType(); }
    HK_DECLARE_CLASS_ALLOCATOR
    hkpCollidable(hkFinishLoadedObjectFlag flag) : hkpCdBody(flag), m_broadPhaseHandle(flag) { if (flag.m_finishing) m_broadPhaseHandle.setOwner(this); }
    void setOwner(void *owner) { m_ownerOffset = (signed char)((char *)owner - (char *)this); }
    unsigned int getCollisionFilterInfo() const { return m_broadPhaseHandle.getCollisionFilterInfo(); }
    void setCollisionFilterInfo(unsigned int info) { m_broadPhaseHandle.setCollisionFilterInfo(info); }
    hkpCollidableQualityType getQualityType() const { return (hkpCollidableQualityType)m_broadPhaseHandle.m_objectQualityType; }
    const hkpTypedBroadPhaseHandle *getBroadPhaseHandle() const { return &m_broadPhaseHandle; }
    hkpTypedBroadPhaseHandle *getBroadPhaseHandle() { return &m_broadPhaseHandle; }
    void setMotionState(const hkMotionState *state) { m_motion = state; }
    void setShape(const hkpShape *shape) { m_shape = shape; }
};
namespace unk {
struct hkArray { // size 0xC
    hkpAction **m_data;
    int m_size;
    int m_capacityAndFlags;
};
}
struct hkpLinkedCollidable : public hkpCollidable { // size 0x58
    struct CollisionEntry { // size 0x8
        hkpAgentNnEntry *m_agentEntry;
        hkpLinkedCollidable *m_partner;
    };
    hkArray<CollisionEntry> m_collisionEntries;
    hkpLinkedCollidable(const hkpShape *shape, const hkTransform *t, int type) : hkpCollidable(shape, t, type) {}
    hkpLinkedCollidable(hkFinishLoadedObjectFlag flag) : hkpCollidable(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkMultiThreadCheck { // size 0x8
    HK_DECLARE_REFLECTION();
    unsigned int m_threadId;
    short m_markCount;
    unsigned short m_markBitStack;
    int disableChecks();
    hkMultiThreadCheck() { m_threadId = 0xffffffd1; m_markCount = 0; }
};
struct hkpWorldObject : public hkReferencedObject { // size 0x80
    HK_DECLARE_REFLECTION();
    enum BroadPhaseType { BROAD_PHASE_INVALID = 0, BROAD_PHASE_ENTITY = 1, BROAD_PHASE_PHANTOM = 2, BROAD_PHASE_BORDER = 3, BROAD_PHASE_MAX_ID = 4 };
    hkpWorld *m_world;
    unsigned long m_userData;
    hkpLinkedCollidable m_collidable;
    hkMultiThreadCheck m_multiThreadCheck;
    char *m_name;
    hkArray<hkpProperty> m_properties;
    virtual ~hkpWorldObject();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual hkWorldOperation::Result setShape(const hkpShape *);
    const hkpCollidable *getCollidable() const { return &m_collidable; }
    unsigned long getUserData() const { return m_userData; }
    hkBool hasProperty(unsigned int) const;
    void setUserData(unsigned long data) { m_userData = data; }
    hkpPropertyValue getProperty(unsigned int) const;
    hkpWorld *getWorld() const { return m_world; }
    hkpWorldObject(hkFinishLoadedObjectFlag);
    hkpWorldObject(const hkpShape *, hkpWorldObject::BroadPhaseType);
    void addProperty(unsigned int, hkpPropertyValue);
    hkpPropertyValue removeProperty(unsigned int);
    void editProperty(unsigned int, hkpPropertyValue);
    void addReference();
    void removeReference();
    void addReferenceAsCriticalOperation();
    HK_DECLARE_CLASS_ALLOCATOR
    hkpCollidable *getCollidable() { return &m_collidable; }
};
struct hkpPhantom : public hkpWorldObject { // size 0x98
    HK_DECLARE_REFLECTION();
    hkArray<hkpPhantomOverlapListener *> m_overlapListeners;
    hkArray<hkpPhantomListener *> m_phantomListeners;
    virtual ~hkpPhantom();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual hkMotionState *getMotionState();
    virtual int getType() const;
    virtual void calcAabb(hkAabb &);
    virtual void addOverlappingCollidable(hkpCollidable *);
    virtual hkBool isOverlappingCollidableAdded(hkpCollidable *);
    virtual void removeOverlappingCollidable(hkpCollidable *);
    virtual hkpPhantom *clone() const = 0;
    virtual void updateShapeCollectionFilter() {}
    virtual void deallocateInternalArrays();
    void firePhantomDeleted();
    void firePhantomRemoved();
    void firePhantomAdded();
    void firePhantomShapeSet();
    void updateBroadPhase(const hkAabb &);
    void addPhantomListener(hkpPhantomListener *);
    void removePhantomListener(hkpPhantomListener *);
    void addPhantomOverlapListener(hkpPhantomOverlapListener *);
    void removePhantomOverlapListener(hkpPhantomOverlapListener *);
    HK_DECLARE_CLASS_ALLOCATOR
    void fireCollidableAdded(struct hkpCollidableAddedEvent &event);
    void fireCollidableRemoved(struct hkpCollidableRemovedEvent &event);
    hkpPhantom(const hkpShape *shape) : hkpWorldObject(shape, BROAD_PHASE_PHANTOM) { m_collidable.setOwner(this); }
    hkpPhantom(hkFinishLoadedObjectFlag flag) : hkpWorldObject(flag) {}
};
struct hkAabb { // size 0x20
    hkVector4 m_min;
    hkVector4 m_max;
    hkAabb(const hkVector4 &, const hkVector4 &);
    hkAabb() {}
};
struct hkpAabbPhantom : public hkpPhantom { // size 0xD0
    HK_DECLARE_REFLECTION();
    char pad_98[8];
    hkAabb m_aabb;
    hkArray<hkpCollidable *> m_overlappingCollidables;
    virtual ~hkpAabbPhantom();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual hkMotionState *getMotionState() { return 0; }
    virtual int getType() const;
    virtual void calcAabb(hkAabb &);
    virtual void addOverlappingCollidable(hkpCollidable *);
    virtual hkBool isOverlappingCollidableAdded(hkpCollidable *);
    virtual void removeOverlappingCollidable(hkpCollidable *);
    virtual hkpPhantom *clone() const;
    virtual void deallocateInternalArrays();
    hkArray<hkpCollidable *> &getOverlappingCollidables() { return m_overlappingCollidables; }
    hkpAabbPhantom(const hkAabb &, unsigned int);
    void setAabb(const hkAabb &newAabb);
    void castRay(const hkpWorldRayCastInput &, hkpRayHitCollector &) const;
    HK_DECLARE_CLASS_ALLOCATOR
        // The SPUs read the array in blocks of 16 bytes
        void ensureSpuAlignment();
        hkpAabbPhantom(hkFinishLoadedObjectFlag flag) : hkpPhantom(flag) {
            if (flag.m_finishing) ensureSpuAlignment();
        }
};
struct hkpCollisionQualityInfo { // size 0x40
    float m_keepContact HK_ALIGNED16;
    float m_create4dContact;
    float m_createContact;
    float m_manifoldTimDistance;
    hkPadSpu<int> m_useContinuousPhysics;
    float m_minSeparation;
    float m_minExtraSeparation;
    float m_minSafeDeltaTime;
    float m_minAbsoluteSafeDeltaTime;
    float m_toiSeparation;
    float m_toiExtraSeparation;
    float m_toiAccuracy;
    float m_maxContraintViolation;
    float m_minToiDeltaTime;
    unsigned short m_constraintPriority;
    hkBool m_enableToiWeldRejection;
};
struct hkpCollisionDispatcher : public hkReferencedObject { // size 0x1D50
    typedef hkpCollisionAgent *(*CreateFunc)(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr);
    typedef void (*GetPenetrationsFunc)(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector);
    typedef void (*GetClosestPointsFunc)(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &output);
    typedef void (*LinearCastFunc)(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *startCollector);
    struct AgentFuncs { // size 0x14
        CreateFunc m_createFunc;
        GetPenetrationsFunc m_getPenetrationsFunc;
        GetClosestPointsFunc m_getClosestPointFunc;
        LinearCastFunc m_linearCastFunc;
        hkBool m_isFlipped;
        hkBool m_isPredictive;
        AgentFuncs() {
            m_isFlipped = false;
            m_isPredictive = false;
        }
    };
    struct Agent3Funcs { // size 0x40
        void *(*m_createFunc)(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData) HK_ALIGNED16;
        void (*m_destroyFunc)(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher);
        void (*m_cleanupFunc)(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
        void (*m_removePointFunc)(hkpAgentEntry *entry, void *agentData, unsigned short idToRemove);
        void (*m_commitPotentialFunc)(hkpAgentEntry *entry, void *agentData, unsigned short newId);
        void (*m_createZombieFunc)(hkpAgentEntry *entry, void *agentData, unsigned short idToConvert);
        void (*m_updateFilterFunc)(hkpAgentEntry *entry, void *agentData, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
        void (*m_calcStatisticsFunc)(hkpAgentEntry *entry, void *agentData, const hkpCollisionInput &input, hkStatisticsCollector *collector);
        void (*m_invalidateTimFunc)(hkpAgentEntry *entry, void *agentData, hkpCollisionInput &input);
        void (*m_warpTimeFunc)(hkpAgentEntry *entry, void *agentData, float oldTime, float newTime, hkpCollisionInput &input);
        void (*m_sepNormalFunc)(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData, hkVector4 &separatingNormalOut);
        void *(*m_processFunc)(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
        hkBool m_isPredictive;
        hkBool m_ignoreSymmetricVersion;
        hkBool m_reusePreviousEntry;
        Agent3Funcs() {
            m_isPredictive = false;
            m_ignoreSymmetricVersion = false;
            m_reusePreviousEntry = false;
            m_updateFilterFunc = 0;
            m_calcStatisticsFunc = 0;
            m_invalidateTimFunc = 0;
            m_warpTimeFunc = 0;
            m_sepNormalFunc = 0;
        }
    };
    enum Symmetric { IS_SYMMETRIC = 0, IS_NOT_SYMMETRIC = 1, IS_NOT_SYMMETRIC_AND_FLIPPED = 2 };
    struct Agent3FuncsIntern : public Agent3Funcs { // size 0x40
        Symmetric m_symmetric;
        Agent3FuncsIntern() {}
        Agent3FuncsIntern(const Agent3Funcs &f) : m_symmetric(IS_SYMMETRIC) { *(Agent3Funcs *)this = f; }
    };
    struct DebugEntry { // size 0x3
        char m_typeA;
        char m_typeB;
        char m_priority;
    };
    struct ShapeInheritance { // size 0x8
        hkpShapeType m_primaryType;
        hkpShapeType m_alternateType;
    };
    struct InitCollisionQualityInfo { // size 0x1C
        float m_gravityLength;
        float m_collisionTolerance;
        float m_minDeltaTime;
        float m_maxLinearVelocity;
        unsigned short m_defaultConstraintPriority;
        unsigned short m_toiPriority;
        unsigned short m_toiHigherPriority;
        unsigned short m_toiForcedPriority;
        hkBool m_wantContinuousCollisionDetection;
        hkBool m_enableNegativeManifoldTims;
        hkBool m_enableNegativeToleranceToCreateNon4dContacts;
        hkBool m_enableToiWeldRejection;
    };
    CreateFunc m_defaultCollisionAgent;
    hkpContactMgrFactory *m_contactMgrFactory[8][8];
    unsigned int m_hasAlternateType[32] HK_ALIGNED16;
    int m_numAgent2Types;
    unsigned char m_agent2Types[32][32] HK_ALIGNED16;
    unsigned char m_agent2TypesPred[32][32] HK_ALIGNED16;
    AgentFuncs m_agent2Func[64];
    int m_numAgent3Types;
    unsigned char m_agent3Types[32][32] HK_ALIGNED16;
    unsigned char m_agent3TypesPred[32][32] HK_ALIGNED16;
    Agent3FuncsIntern m_agent3Func[16];
    char m_collisionQualityTable[10][10];
    hkpCollisionQualityInfo m_collisionQualityInfo[8];
    hkBool m_agentRegistered;
    hkBool m_agent3Registered;
    hkBool m_midphaseAgent3Registered;
    hkBool m_checkEnabled;
    hkArray<ShapeInheritance> m_shapeInheritance;
    DebugEntry (*m_debugAgent2Table)[32][32];
    DebugEntry (*m_debugAgent2TablePred)[32][32];
    DebugEntry (*m_debugAgent3Table)[32][32];
    DebugEntry (*m_debugAgent3TablePred)[32][32];
    float m_expectedMaxLinearVelocity;
    float m_expectedMinPsiDeltaTime;
    hkpCollisionDispatcher(CreateFunc defaultCollisionAgent, hkpContactMgrFactory *defaultContactMgrFactory);
    virtual ~hkpCollisionDispatcher();
    virtual void calcStatistics(hkStatisticsCollector *collector) const;
    void setEnableChecks(hkBool checkEnabled);
    int hasAlternateType(hkpShapeType type, hkpShapeType alternateType) { return m_hasAlternateType[type] & (1 << alternateType); }
    void updateHasAlternateType(hkpShapeType type, hkpShapeType alternateType, int recursionDepth);
    void registerAlternateShapeType(hkpShapeType primaryType, hkpShapeType alternateType);
    void registerContactMgrFactoryWithAll(hkpContactMgrFactory *fac, int responseType);
    void registerCollisionAgent(AgentFuncs &f, hkpShapeType typeA, hkpShapeType typeB);
    void registerCollisionAgent2(AgentFuncs &f, hkpShapeType typeA, hkpShapeType typeB);
    int registerAgent3(Agent3Funcs &f, hkpShapeType typeA, hkpShapeType typeB);
    void internalRegisterCollisionAgent(unsigned char agentTypesTable[32][32], int agentType, hkpShapeType typeA, hkpShapeType typeB, hkpShapeType origA, hkpShapeType origB, DebugEntry (*debugTable)[32][32], int recursionDepth);
    char getCollisionQualityIndex(hkpCollidableQualityType qualityA, hkpCollidableQualityType qualityB) { return m_collisionQualityTable[qualityA][qualityB]; }
    hkpCollisionQualityInfo *getCollisionQualityInfo(signed char qualityIndex) { return &m_collisionQualityInfo[qualityIndex]; }
    void initCollisionQualityInfo(InitCollisionQualityInfo &input);
    void resetCreationFunctions();
    void disableDebugging();
    hkpCollisionAgent *getNewCollisionAgent(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr) const;
    GetPenetrationsFunc getGetPenetrationsFunc(hkpShapeType typeA, hkpShapeType typeB) const { return m_agent2Func[m_agent2Types[typeA][typeB]].m_getPenetrationsFunc; }
    GetClosestPointsFunc getGetClosestPointsFunc(hkpShapeType typeA, hkpShapeType typeB) const { return m_agent2Func[m_agent2Types[typeA][typeB]].m_getClosestPointFunc; }
    LinearCastFunc getLinearCastFunc(hkpShapeType typeA, hkpShapeType typeB) const { return m_agent2Func[m_agent2Types[typeA][typeB]].m_linearCastFunc; }
    HK_DECLARE_CLASS_ALLOCATOR
};
// What the solver needs for the constraints: bytes of schemas, numbers of results and temporary elements
struct hkpConstraintInfo { // size 0x10
    enum { SIZE_OF_HEADER_SCHEMA = 16, SIZE_OF_BILATERAL_SCHEMA = 48, SIZE_OF_FRICTION_SCHEMA = 64, SIZE_OF_LIMIT_SCHEMA = 64, SIZE_OF_MOTOR_SCHEMA = 64 };
    int m_maxSizeOfSchema;
    int m_sizeOfSchemas;
    int m_numSolverResults;
    int m_numSolverElemTemps;
    void clear() { m_maxSizeOfSchema = 0; m_sizeOfSchemas = 0; m_numSolverResults = 0; m_numSolverElemTemps = 0; }
    void add(int schemaSize, int numSolverResults, int numSolverElemTemps) { m_sizeOfSchemas += schemaSize; m_numSolverResults += numSolverResults; m_numSolverElemTemps += numSolverElemTemps; }
    void addHeader() { m_sizeOfSchemas += SIZE_OF_HEADER_SCHEMA; }
};
struct hkpConstraintAtom { // size 0x2
    enum AtomType { TYPE_INVALID = 0, TYPE_BRIDGE = 1, TYPE_SET_LOCAL_TRANSFORMS = 2, TYPE_SET_LOCAL_TRANSLATIONS = 3, TYPE_SET_LOCAL_ROTATIONS = 4, TYPE_BALL_SOCKET = 5, TYPE_STIFF_SPRING = 6, TYPE_LIN = 7, TYPE_LIN_SOFT = 8, TYPE_LIN_LIMIT = 9, TYPE_LIN_FRICTION = 10, TYPE_LIN_MOTOR = 11, TYPE_2D_ANG = 12, TYPE_ANG = 13, TYPE_ANG_LIMIT = 14, TYPE_TWIST_LIMIT = 15, TYPE_CONE_LIMIT = 16, TYPE_ANG_FRICTION = 17, TYPE_ANG_MOTOR = 18, TYPE_RAGDOLL_MOTOR = 19, TYPE_PULLEY = 20, TYPE_OVERWRITE_PIVOT = 21, TYPE_CONTACT = 22, FIRST_MODIFIER_TYPE = 23, TYPE_MODIFIER_SOFT_CONTACT = 23, TYPE_MODIFIER_MASS_CHANGER = 24, TYPE_MODIFIER_VISCOUS_SURFACE = 25, TYPE_MODIFIER_MOVING_SURFACE = 26, TYPE_MODIFIER_IGNORE_CONSTRAINT = 27 };
    hkEnum<AtomType, unsigned short> m_type;
    hkpConstraintAtom(AtomType type) : m_type(type) {}
    hkpConstraintAtom() {}
    hkpConstraintAtom(hkFinishLoadedObjectFlag flag) {}
    AtomType getType() const { return m_type; }
    int isModifierType() const { return getType() >= FIRST_MODIFIER_TYPE; }
};
struct hkSphere { // size 0x10
    hkVector4 m_pos;
    hkVector4 &getPosition() { return m_pos; }
    const hkVector4 &getPosition() const { return m_pos; }
    void setRadius(float radius);
    float getRadius() const;
};
struct hkMatrix3 { // size 0x30
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    hkMatrix3() {}
    hkMatrix3(const hkMatrix3 &other) {
        m_col0 = other.m_col0;
        m_col1 = other.m_col1;
        m_col2 = other.m_col2;
    }
    void operator=(const hkMatrix3 &);
    float &operator()(int, int);
    const float &operator()(int, int) const;
    hkVector4 &getColumn(int);
    const hkVector4 &getColumn(int) const;
    void getRow(int, hkVector4 &) const;
    void setIdentity();
    void setZero();
    void setDiagonal(float, float, float);
    void setCols(const hkVector4 &, const hkVector4 &, const hkVector4 &);
    void setRows(const hkVector4 &, const hkVector4 &, const hkVector4 &);
    static const hkMatrix3 &getIdentity();
    void transpose();
    void setTranspose(const hkMatrix3 &);
    void setMul(const hkMatrix3 &, const hkMatrix3 &);
    void _setMul(const hkMatrix3 &, const hkMatrix3 &);
    void changeBasis(const hkRotation &);
    void setMulInverse(const hkMatrix3 &, const hkRotation &);
    hkBool isApproximatelyEqual(const hkMatrix3 &, float) const;
    void add(const hkMatrix3 &);
    void _add(const hkMatrix3 &);
    void sub(const hkMatrix3 &);
    void _sub(const hkMatrix3 &);
    void mul(const hkMatrix3 &);
    void mul(const float &);
    void setCrossSkewSymmetric(const hkVector4 &);
    int invert(float);
};
// A 6x6 matrix of four 3x3 blocks and the vectors for it, for constraints with a linear and an angular part
struct hkMatrix6 { // size 0xC0
    hkMatrix3 m_m[2][2];
    void setZero();
    void setIdentity();
    void setTranspose(const hkMatrix6 &in);
    void setMul(const hkMatrix6 &a, const hkMatrix6 &b);
    void sub(const hkMatrix6 &a);
    void setInvert(const hkMatrix6 &in);
};
struct hkVector8 { // size 0x20
    hkVector4 m_lin;
    hkVector4 m_ang;
    void operator=(const hkVector8 &other);
    void setZero8();
    void setSub8(const hkVector8 &a, const hkVector8 &b);
    void add8(const hkVector8 &a);
    void _setMul6(const hkMatrix6 &m, const hkVector8 &v);
};
struct hkRotation : public hkMatrix3 { // size 0x30
    hkRotation() {}
    void set(const hkQuaternion &);
    void setAxisAngle(const hkVector4 &, float);
    hkBool isOrthonormal(float epsilon = 1e-3f) const;
};
struct hkTransform { // size 0x40
    hkRotation m_rotation;
    hkVector4 m_translation;
    hkTransform() {}
    hkTransform(const hkTransform &);
    hkTransform(const hkRotation &, const hkVector4 &);
    hkTransform(const hkQuaternion &, const hkVector4 &);
    static const hkTransform &getIdentity();
    void setIdentity();
    void set(const hkQuaternion &, const hkVector4 &);
    void setRows4(const hkVector4 &, const hkVector4 &, const hkVector4 &, const hkVector4 &);
    hkVector4 &getTranslation();
    const hkVector4 &getTranslation() const;
    hkRotation &getRotation();
    const hkRotation &getRotation() const;
    void setRotation(const hkRotation &);
    void setRotation(const hkQuaternion &);
    void setTranslation(const hkVector4 &);
    hkVector4 &getColumn(int);
    const hkVector4 &getColumn(int) const;
    void setInverse(const hkTransform &);
    void setMul(const hkTransform &, const hkTransform &);
    void setMulInverseMul(const hkTransform &, const hkTransform &);
    hkBool isApproximatelyEqual(const hkTransform &, float) const;
};
struct hkpSetLocalTransformsConstraintAtom : public hkpConstraintAtom { // size 0x90
    char pad_2[14];
    hkTransform m_transformA;
    hkTransform m_transformB;
    int numSolverResults() const { return 0; }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpSetLocalTransformsConstraintAtom() : hkpConstraintAtom(TYPE_SET_LOCAL_TRANSFORMS) {}
    hkpSetLocalTransformsConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpRagdollMotorConstraintAtom : public hkpConstraintAtom { // size 0x50
    hkBool m_isEnabled;
    short m_initializedOffset;
    short m_previousTargetAnglesOffset;
    char pad_8[8];
    hkMatrix3 m_targetFrameAinB;
    hkpConstraintMotor *m_motors[3];
    int numSolverResults() const { return 3; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(3 * 64, 3, 3 * 3); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpRagdollMotorConstraintAtom() : hkpConstraintAtom(TYPE_RAGDOLL_MOTOR) { m_isEnabled = false; m_initializedOffset = 0; m_previousTargetAnglesOffset = 0; }
    hkpRagdollMotorConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpAngFrictionConstraintAtom : public hkpConstraintAtom { // size 0xC
    unsigned char m_isEnabled;
    unsigned char m_firstFrictionAxis;
    unsigned char m_numFrictionAxes;
    float m_maxFrictionTorque;
    int numSolverResults() const { return m_numFrictionAxes; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(m_numFrictionAxes * 48, m_numFrictionAxes, 2 * m_numFrictionAxes); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpAngFrictionConstraintAtom() : hkpConstraintAtom(TYPE_ANG_FRICTION) { m_isEnabled = 1; m_numFrictionAxes = 1; }
    hkpAngFrictionConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpTwistLimitConstraintAtom : public hkpConstraintAtom { // size 0x14
    unsigned char m_isEnabled;
    unsigned char m_twistAxis;
    unsigned char m_refAxis;
    float m_minAngle;
    float m_maxAngle;
    float m_angularLimitsTauFactor;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(48, 1, 1); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpTwistLimitConstraintAtom() : hkpConstraintAtom(TYPE_TWIST_LIMIT) { m_isEnabled = 1; }
    hkpTwistLimitConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpConeLimitConstraintAtom : public hkpConstraintAtom { // size 0x14
    unsigned char m_isEnabled;
    unsigned char m_twistAxisInA;
    unsigned char m_refAxisInB;
    enum MeasurementMode { ZERO_WHEN_VECTORS_ALIGNED = 0, ZERO_WHEN_VECTORS_PERPENDICULAR = 1 }; hkEnum<MeasurementMode, unsigned char> m_angleMeasurementMode;
    unsigned char m_memOffsetToAngleOffset;
    float m_minAngle;
    float m_maxAngle;
    float m_angularLimitsTauFactor;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(48, 1, 1); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpConeLimitConstraintAtom() : hkpConstraintAtom(TYPE_CONE_LIMIT) { m_isEnabled = 1; m_memOffsetToAngleOffset = 0; }
    hkpConeLimitConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpBodyVelocity { // size 0x20
    hkVector4 m_linear;
    hkVector4 m_angular;
    void operator=(const hkpBodyVelocity &other) { m_linear = other.m_linear; m_angular = other.m_angular; }
};
struct hkpSimpleConstraintInfoInitInput { // size 0x50
    hkVector4 m_massRelPos;
    hkMatrix3 m_invInertia;
    float m_invMass;
};
struct hkpBallSocketConstraintAtom : public hkpConstraintAtom { // size 0x2
    int numSolverResults() const { return 3; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(3 * 48, 3, 3); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpBallSocketConstraintAtom() : hkpConstraintAtom(TYPE_BALL_SOCKET) {}
    hkpBallSocketConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkp2dAngConstraintAtom : public hkpConstraintAtom { // size 0x4
    unsigned char m_freeRotationAxis;
    int numSolverResults() const { return 2; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(2 * 48, 2, 2); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkp2dAngConstraintAtom() : hkpConstraintAtom(TYPE_2D_ANG) {}
    hkp2dAngConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkVariant { // size 0x8
    void *m_object;
    hkClass *m_class;
};
namespace unk {
struct hkSingleton { // size 0x1
};
}
namespace unk {
struct hkPointerMapBase { // size 0xC
    unsigned long *m_elem;
    int m_numElems;
    int m_hashMod;
};
}
namespace unk {
struct hkPointerMap { // size 0xC
    unk::hkPointerMapBase m_map;
};
}
struct hkContactPoint { // size 0x20
    HK_DECLARE_REFLECTION();
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    float getDistance() const;
    float getDistanceSimdReal() const { return m_separatingNormal.getSimdAt(3); }
    hkVector4 &getPosition() { return m_position; }
    hkVector4 &getSeparatingNormal() { return m_separatingNormal; }
    const hkVector4 &getSeparatingNormal() const { return m_separatingNormal; }
    const hkVector4 &getNormal() const { return m_separatingNormal; }
    const hkVector4 &getPosition() const { return m_position; }
    int setDistance(float);
    void setPosition(const hkVector4 &p) { m_position = p; }
    void setNormal(const hkVector4 &n) { m_separatingNormal = n; }
    void setSeparatingNormal(const hkVector4 &n) { m_separatingNormal = n; }
    void setSeparatingNormal(const hkVector4 &n, float d) { m_separatingNormal = n; m_separatingNormal(3) = d; }
    void setFlipped(const hkContactPoint &p) {
        hkVector4 d;
        d.setBroadcast(p.m_separatingNormal, 3);
        m_position.setAddMul4(p.m_position, p.m_separatingNormal, d);
        m_separatingNormal.setNeg3(p.m_separatingNormal);
    }
    void flip() { setFlipped(*this); }
};
struct hkHalf { // size 0x2
    short m_value;
};
struct Dummy { // layout not in debug info
};
struct hkpCollisionListener { // size 0x4
    virtual void contactPointAddedCallback(hkpContactPointAddedEvent &);
    virtual void contactPointConfirmedCallback(hkpContactPointConfirmedEvent &);
    virtual void contactPointRemovedCallback(hkpContactPointRemovedEvent &);
    virtual void contactProcessCallback(hkpContactProcessEvent &event) {}
    virtual ~hkpCollisionListener() DTOR;
};
struct hkpEntityListener { // size 0x4
    virtual ~hkpEntityListener() DTOR;
    virtual void entityAddedCallback(hkpEntity *entity) {}
    virtual void entityRemovedCallback(hkpEntity *entity) {}
    virtual void entityShapeSetCallback(hkpEntity *);
    virtual void entityDeletedCallback(hkpEntity *entity) {}
};
struct hkpCdPointCollector { // size 0x8
    virtual ~hkpCdPointCollector() DTOR; virtual void addCdPoint(const hkpCdPoint &) = 0;
    void reset() { m_earlyOutDistance = 3.40282e38f; }
    float m_earlyOutDistance;
    hkpCdPointCollector() { reset(); }
    static void operator delete(void *);
};
struct hkpRootCdPoint { // size 0x30
    hkContactPoint m_contact;
    hkpCollidable *m_rootCollidableA;
    unsigned int m_shapeKeyA;
    hkpCollidable *m_rootCollidableB;
    unsigned int m_shapeKeyB;
};
struct hkpAllCdPointCollector : public hkpCdPointCollector { // size 0x1A0
    char pad_8[8];
    hkInplaceArray<hkpRootCdPoint, 8> m_hits HK_ALIGNED16;
    virtual ~hkpAllCdPointCollector() DTOR;
    virtual void addCdPoint(const hkpCdPoint &);
    hkpAllCdPointCollector();
    hkBool hasHit() const { return m_hits.getSize() > 0; }
    hkArray<hkpRootCdPoint> &getHits() { return m_hits; }
    void sortHits();
    const hkArray<hkpRootCdPoint> &getHits() const { return m_hits; }
    void reset() { m_hits.clear(); hkpCdPointCollector::reset(); }
    static void operator delete(void *);
};
struct hkQuaternion { // size 0x10
    hkVector4 m_vec;
    hkQuaternion() {}
    hkQuaternion(float, float, float, float);
    hkQuaternion(const hkVector4 &, float);
    hkQuaternion(const hkRotation &);
    hkQuaternion(const hkQuaternion &);
    void operator=(const hkQuaternion &);
    const float &operator()(int) const;
    static const hkQuaternion &getIdentity();
    void setIdentity();
    void set(float, float, float, float);
    void set(const hkRotation &);
    void setAxisAngle(const hkVector4 &, float);
    void setFlippedRotation(const hkVector4 &);
    void setShortestRotation(const hkVector4 &, const hkVector4 &);
    void setSlerp(const hkQuaternion &, const hkQuaternion &, float);
    void removeAxisComponent(const hkVector4 &);
    void decomposeRestAxis(const hkVector4 &, hkQuaternion &, float &) const;
    void setMul(const hkQuaternion &, const hkQuaternion &);
    void setInverseMul(const hkQuaternion &, const hkQuaternion &);
    void setMulInverse(const hkQuaternion &, const hkQuaternion &);
    void normalize();
    const hkVector4 &getImag() const;
    float getReal() const;
    float getAngle() const;
    int hasValidAxis() const;
    void getAxis(hkVector4 &) const;
    int isOk() const;
};
struct hkSweptTransform { // size 0x50
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
    void initSweptTransform(const hkVector4 &, const hkQuaternion &);
    float getInvDeltaTime() const { return m_centerOfMass1(3); }
};
struct hkUFloat8 { // size 0x1
    unsigned char m_value;
};
struct hkMotionState { // size 0xB0
    HK_DECLARE_REFLECTION();
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;
    hkVector4 m_deltaAngle;
    float m_objectRadius;
    float m_linearDamping;
    float m_angularDamping;
    hkUFloat8 m_maxLinearVelocity;
    hkUFloat8 m_maxAngularVelocity;
    unsigned char m_deactivationClass;
    void initMotionState(const hkVector4 &, const hkQuaternion &);
    const hkTransform &getTransform() const { return m_transform; }
    const hkSweptTransform &getSweptTransform() const { return m_sweptTransform; }
    hkSweptTransform &getSweptTransform() { return m_sweptTransform; }
    hkTransform &getTransform() { return m_transform; }
};
struct hkpShapePhantom : public hkpPhantom { // size 0x150
    HK_DECLARE_REFLECTION();
    char pad_98[8];
    hkMotionState m_motionState;
    virtual ~hkpShapePhantom() DTOR;
    virtual hkWorldOperation::Result setShape(const hkpShape *);
    virtual hkMotionState *getMotionState();
    virtual void calcAabb(hkAabb &);
    virtual void deallocateInternalArrays();
    virtual void setPositionAndLinearCast(const hkVector4 &, const hkpLinearCastInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void getClosestPoints(hkpCdPointCollector &, const hkpCollisionInput *);
    const hkTransform &getTransform() const { return m_motionState.m_transform; }
    hkpShapePhantom(const hkpShape *, const hkTransform &);
    void setTransform(const hkTransform &);
    void setPosition(const hkVector4 &, float);
    HK_DECLARE_CLASS_ALLOCATOR
        hkpShapePhantom(hkFinishLoadedObjectFlag flag) : hkpPhantom(flag) {}
};
struct hkpSimpleShapePhantom : public hkpShapePhantom { // size 0x160
    HK_DECLARE_REFLECTION();
    struct CollisionDetail { // size 0x4
        hkpCollidable *m_collidable;
    };
    hkArray<CollisionDetail> m_collisionDetails;
    virtual ~hkpSimpleShapePhantom();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual int getType() const;
    virtual void addOverlappingCollidable(hkpCollidable *);
    virtual hkBool isOverlappingCollidableAdded(hkpCollidable *);
    virtual void removeOverlappingCollidable(hkpCollidable *);
    virtual hkpPhantom *clone() const;
    virtual void deallocateInternalArrays();
    virtual void setPositionAndLinearCast(const hkVector4 &, const hkpLinearCastInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void getClosestPoints(hkpCdPointCollector &, const hkpCollisionInput *);
    virtual void getPenetrations(hkpCdBodyPairCollector &, const hkpCollisionInput *);
    hkpSimpleShapePhantom(const hkpShape *, const hkTransform &, unsigned int);
    HK_DECLARE_CLASS_ALLOCATOR
        hkpSimpleShapePhantom(hkFinishLoadedObjectFlag flag) : hkpShapePhantom(flag) {}
};
namespace unk {
struct hkPadSpu { // size 0x4
    hkpCollisionDispatcher *m_storage;
};
}
struct hkpGskCache { // size 0xC
    unsigned short m_vertices[4];
    unsigned char m_dimA;
    unsigned char m_dimB;
    unsigned char m_maxDimA : 4;
    unsigned char m_maxDimB : 4;
    unsigned char m_gskFlags;
    int initTriangle(const hkpConvexShape *, const hkpTriangleShape *, const hkTransform &);
    int init(const hkpConvexShape *, const hkpConvexShape *, const hkTransform &);
    template <class T> static void hkAlgSwap_(T &a, T &b) { T t = a; a = b; b = t; }
    void flip() {
        unsigned char x = m_maxDimA;
        m_maxDimA = m_maxDimB;
        m_maxDimB = x;
        unsigned char y = m_dimA;
        m_dimA = m_dimB;
        m_dimB = y;
        int last = m_dimA + m_dimB - 1;
        unsigned short v = m_vertices[0];
        m_vertices[0] = m_vertices[last];
        m_vertices[last] = v;
        if ((m_dimA & m_dimB) == 2) {
            v = m_vertices[1];
            m_vertices[1] = m_vertices[2];
            m_vertices[2] = v;
        }
    }
};
struct hkGskCache16 : public hkpGskCache { // size 0xC
    int set(const hkGskCache16 &);
};
struct hkpSolverResults { // size 0x8
    float m_impulseApplied;
    float m_internalSolverData;
};
struct hkContactPointMaterial { // size 0x8
    unsigned long m_userData;
    hkUFloat8 m_friction;
    unsigned char m_restitution;
    hkUFloat8 m_maxImpulse;
    unsigned char m_flags;
    int getFriction() const;
    int setUserData(unsigned long);
};
struct hkpContactPointProperties : public hkpSolverResults, public hkContactPointMaterial { // size 0x14
    float m_internalDataA;
};
struct hkContactPointPropertiesWithExtendedUserData16 : public hkpContactPointProperties { // size 0x30
    unsigned int m_extendedUserDatas[7];
    hkContactPointPropertiesWithExtendedUserData16();
    int set(const hkContactPointPropertiesWithExtendedUserData16 &);
};
struct hkpShapeRayCastCollectorOutput { // size 0x20
    hkpShapeRayCastCollectorOutput() { reset(); }
    void reset() {
        m_hitFraction = 1.0f;
        m_extraInfo = -1;
    }
    hkVector4 m_normal;
    float m_hitFraction;
    int m_extraInfo;
    int m_pad[2];
};
struct hkpShapeRayCastOutput : public hkpShapeRayCastCollectorOutput { // size 0x50
    enum { MAX_HIERARCHY_DEPTH = 8 };
    hkpShapeRayCastOutput() { _reset(); }
    void reset() {
        hkpShapeRayCastCollectorOutput::reset();
        _reset();
    }
    void changeLevel(int delta) { m_shapeKeyIndex += delta; }
    void setKey(unsigned int key) { m_shapeKeys[m_shapeKeyIndex] = key; }
    void _reset() {
        m_shapeKeyIndex = 0;
        m_shapeKeys[0] = HK_INVALID_SHAPE_KEY;
    }
    unsigned int m_shapeKeys[MAX_HIERARCHY_DEPTH];
    int m_shapeKeyIndex;
};
struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput { // size 0x50
    hkpWorldRayCastOutput() { m_rootCollidable = 0; }
    void reset() {
        hkpShapeRayCastOutput::reset();
        m_rootCollidable = 0;
    }
    hkBool hasHit() const { return m_rootCollidable != 0; }
    hkBool operator<(const hkpWorldRayCastOutput &b) const { return m_hitFraction < b.m_hitFraction; }
    const hkpCollidable *m_rootCollidable;
};
struct hkpClosestRayHitCollector : public hkpRayHitCollector { // size 0x60
    hkpWorldRayCastOutput m_rayHit;
};
struct hk4dGskCollideMatrices { // layout from the reflection data and the code
    // members
    hkRotation m_0;
    char pad_30[16];
    hkTransform m_40;
    hkTransform m_80;
    hkVector4 m_c0;
    hkVector4 m_d0;
    hkVector4 m_e0;
    char pad_f0[32];
    hkVector4 m_110;
    hkVector4 m_120;
    // functions
    hk4dGskCollideMatrices();
};
struct hkAabbUint32 { // size 0x20
    unsigned int m_min[3];
    unsigned char m_expansionMin[3];
    unsigned char m_expansionShift;
    unsigned int m_max[3];
    unsigned char m_expansionMax[3];
    unsigned char m_sortIndex;
    int setInvalid();
};
struct hkStreamWriter : public hkReferencedObject { // size 0x8
    enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };
    virtual hkBool isOk() const = 0;
    virtual int write(const void *buf, int nbytes) = 0;
    virtual void flush();
    virtual hkBool seekTellSupported() const = 0;
    virtual hkResult seek(int offset, SeekWhence whence) = 0;
    virtual int tell() const = 0;
};
struct hkArrayStreamWriter : public hkStreamWriter { // layout from the reflection data and the code
    // members
    enum ArrayOwnership { ARRAY_TAKE, ARRAY_BORROW };
    hkArray<char> *m_arr;
    int m_offset;
    ArrayOwnership m_ownership;
    hkArrayStreamWriter(hkArray<char> *arr, ArrayOwnership ownership) : m_arr(arr), m_offset(arr->getSize()), m_ownership(ownership) { m_arr->reserve(m_arr->getSize() + 1); m_arr->begin()[m_arr->getSize()] = 0; }
    // functions
    virtual ~hkArrayStreamWriter() DTOR;
    virtual hkBool isOk() const;
    virtual int write(const void *, int);
    virtual hkBool seekTellSupported() const;
    virtual hkResult seek(int, hkStreamWriter::SeekWhence);
    virtual int tell() const;
    virtual int clear();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkPackfileReader : public hkReferencedObject { // size 0x18
    hkPointerMap<const hkClass *, int> m_updateFlagFromClass;
    const char *m_contentsVersion;
    virtual ~hkPackfileReader();
    virtual hkResult loadEntireFile(hkStreamReader *);
    virtual void *getContentsWithRegistry(const char *, const hkTypeInfoRegistry *);
    virtual void *getContents(const char *);
    virtual const char *getContentsClassName() const;
    virtual hkPackfileData *getLoadedObjects() const;
    virtual hkObjectUpdateTracker &getUpdateTracker() const;
    virtual const char *getContentsVersion() const;
    virtual void setContentsVersion(const char *);
    hkPackfileReader();
    static void updateMetaDataInplace(hkClass *, int, const char *, hkPointerMap<const hkClass *, int> &);
    int isVersionUpToDate() const;
    void warnIfNotUpToDate() const;
    HK_DECLARE_CLASS_ALLOCATOR
};
typedef hkInplaceArray<void *, 16> hkInplaceArray__v7;
struct hkResource : public hkReferencedObject { // size 0x8
    struct Export;
    struct Import;
    struct Export { // size 0x8
        char *name;
        void *data;
    };
    struct Import { // size 0x8
        char *name;
        void **location;
    };
    virtual const char *getName() const;
    virtual void callDestructors();
    virtual int getImportsExports(hkArray<hkResource::Import> &, hkArray<hkResource::Export> &) const;
};
struct hkPackfileData : public hkResource { // size 0x4C
    struct Chunk { // size 0xC
        void *pointer;
        int numBytes;
        HK_MEMORY_CLASS memClass;
    };
    char *m_name;
    int m_hasEverTrackedObjects;
    hkPointerMap<void *, int> m_trackedObjects;
    hkArray<void *> m_memory;
    hkArray<Chunk> m_chunks;
    hkArray<hkResource::Export> m_exports;
    hkArray<hkResource::Import> m_imports;
    virtual ~hkPackfileData();
    virtual const char *getName() const;
    virtual void callDestructors();
    virtual int getImportsExports(hkArray<hkResource::Import> &, hkArray<hkResource::Export> &) const;
    hkPackfileData();
    void addExport(const char *, void *);
    void addImport(const char *, void **);
    int hasEverTrackedObjects() const;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkBinaryPackfileReader : public hkPackfileReader { // size 0x88
    struct PackfileObject;
    struct BinaryPackfileData;
    struct BinaryPackfileData : public hkPackfileData { // size 0x4C
        virtual ~BinaryPackfileData() DTOR;
        HK_DECLARE_CLASS_ALLOCATOR
    };
    hkBinaryPackfileReader::BinaryPackfileData *m_packfileData;
    hkPackfileHeader *m_header;
    hkPackfileSectionHeader *m_sections;
    hkInplaceArray__v7 m_sectionData;
    int m_streamOffset;
    unk::hkArray *m_loadedObjects;
    hkPackfileObjectUpdateTracker *m_tracker;
    hkArray<hkClass *> m_classes;
    virtual ~hkBinaryPackfileReader();
    virtual hkResult loadEntireFile(hkStreamReader *);
    virtual void *getContentsWithRegistry(const char *, const hkTypeInfoRegistry *);
    virtual const char *getContentsClassName() const;
    virtual hkPackfileData *getLoadedObjects() const;
    virtual hkObjectUpdateTracker &getUpdateTracker() const;
    virtual int getPackfileData() const;
    virtual int loadEntireFileInplace(void *, int);
    virtual int getSectionIndex(const char *) const;
    virtual int getSectionDataByIndex(int, int) const;
    hkBinaryPackfileReader();
    int loadFileHeader(hkStreamReader *, hkPackfileHeader *);
    int loadSectionHeadersNoSeek(hkStreamReader *, hkPackfileSectionHeader *);
    int loadSectionNoSeek(hkStreamReader *, int, void *);
    int fixupGlobalReferences();
    int getOriginalContentsClassName() const;
    int getOriginalContents() const;
    int getClassNameRegistry() const;
    int finishLoadedObjects(const hkTypeInfoRegistry &);
    void findClassLocations(hkArray<hkBinaryPackfileReader::PackfileObject> &) const;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkStreamReader : public hkReferencedObject { // size 0x8
    enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };
    virtual hkBool isOk() const = 0;
    virtual int read(void *buf, int nbytes) = 0;
    virtual int skip(int nbytes);
    virtual hkBool markSupported() const;
    virtual hkResult setMark(int markLimit);
    virtual hkResult rewindToMark();
    virtual hkBool seekTellSupported() const = 0;
    virtual hkResult seek(int offset, SeekWhence whence) = 0;
    virtual int tell() const = 0;
};
struct hkBufferedStreamReader : public hkReferencedObject { // layout from the reflection data and the code
    // members
    hkStreamReader *m_stream;
    
    
    
    
    
    
    // functions
    
    struct Buffer { // size 0x18
        char *begin;
        int current;
        int size;
        int capacity;
        int markPos;
        int markLimit;
        Buffer(int n);
        ~Buffer();
        HK_DECLARE_CLASS_ALLOCATOR
    };
    virtual ~hkBufferedStreamReader();
    virtual hkBool isOk() const;
    virtual int read(void *, int);
    virtual int skip(int);
    virtual hkBool markSupported() const;
    virtual hkResult setMark(int);
    virtual hkResult rewindToMark();
    virtual hkBool seekTellSupported() const;
    virtual hkResult seek(int, hkStreamReader::SeekWhence);
    virtual int tell() const;
    virtual int refillBuffer();
    hkBufferedStreamReader(hkStreamReader *, int);
    void prepareBufferForRefill();
    Buffer m_buf;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkBufferedStreamWriter : public hkStreamWriter { // layout from the reflection data and the code
    // members
    hkStreamWriter *m_child;
    char *m_buf;
    int m_bufSize;
    int m_bufCapacity;
    hkBool m_ownBuffer;
    // functions
    virtual ~hkBufferedStreamWriter();
    virtual hkBool isOk() const;
    virtual int write(const void *, int);
    virtual void flush();
    virtual hkBool seekTellSupported() const;
    virtual hkResult seek(int, hkStreamWriter::SeekWhence);
    virtual int tell() const;
    hkBufferedStreamWriter(hkStreamWriter *, int);
    hkBufferedStreamWriter(void *, int, hkBool);
    int flushBuffer();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkClass { // size 0x30
    HK_DECLARE_REFLECTION();
    const char *m_name;
    hkClass *m_parent;
    int m_objectSize;
    int m_numImplementedInterfaces;
    hkClassEnum *m_declaredEnums;
    int m_numDeclaredEnums;
    hkClassMember *m_declaredMembers;
    int m_numDeclaredMembers;
    void *m_defaults;
    hkCustomAttributes *m_attributes;
    int m_flags[1]; // hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>
    int m_describedVersion;
    hkClass(const char *, const hkClass *, int, const hkClass **, int, const hkClassEnum *, int, const hkClassMember *, int, const void *, const hkCustomAttributes *, unsigned int);
    const char *getName() const;
    const hkClass *getParent() const;
    hkClass *getParent();
    int getNumDeclaredInterfaces() const;
    int getNumInterfaces() const;
    int getNumMembers() const;
    const hkClassMember &getMember(int) const;
    hkClassMember &getMember(int);
    int getNumDeclaredMembers() const;
    const hkClassMember &getDeclaredMember(int) const;
    const hkClassMember *getMemberByName(const char *) const;
    int getObjectSize() const;
    void setObjectSize(int);
    hkBool hasVtable() const;
    hkResult retrieveMember(int, const void *&, const hkClassMember *&) const;
    hkResult getDefault(int, hkStreamWriter *) const;
    static void updateMetadataInplace(hkClass *, hkPointerMap<const hkClass *, int> &, int);
    static void updateMetadataInplace(hkClass **, int);
};
struct hkClassAccessor { // layout from the reflection data and the code
    // members
    void *m_0;
    hkClass *m_4;
    // functions
    hkClassAccessor(void *, const hkClass *);
};
struct hkClassEnum { // size 0x14
    HK_DECLARE_REFLECTION();
    struct Item { // size 0x8
        HK_DECLARE_REFLECTION();
        int getValue() const { return m_value; }
        const char *getName() const { return m_name; }
        int m_value;
        const char *m_name;
    };
    enum FlagValues { FLAGS_NONE = 0 };
    const char *getName() const { return m_name; }
    int getNumItems() const { return m_numItems; }
    const Item &getItem(int i) const { return m_items[i]; }
    hkResult getNameOfValue(int val, const char **name) const;
    hkResult getValueOfName(const char *name, int *val) const;
    hkResult decomposeFlags(int flags, hkArray<const char *> &bitsOut, int &bitsLeft) const;
    const char *m_name;
    const Item *m_items;
    int m_numItems;
    hkCustomAttributes *m_attributes;
    hkFlags<FlagValues, unsigned int> m_flags;
};
struct hkClassMember { // size 0x18
    HK_DECLARE_REFLECTION();
    enum Type {
        TYPE_VOID = 0, TYPE_BOOL, TYPE_CHAR, TYPE_INT8, TYPE_UINT8, TYPE_INT16, TYPE_UINT16, TYPE_INT32, TYPE_UINT32, TYPE_INT64, TYPE_UINT64,
        TYPE_REAL, TYPE_VECTOR4, TYPE_QUATERNION, TYPE_MATRIX3, TYPE_ROTATION, TYPE_QSTRANSFORM, TYPE_MATRIX4, TYPE_TRANSFORM, TYPE_ZERO,
        TYPE_POINTER, TYPE_FUNCTIONPOINTER, TYPE_ARRAY, TYPE_INPLACEARRAY, TYPE_ENUM, TYPE_STRUCT, TYPE_SIMPLEARRAY, TYPE_HOMOGENEOUSARRAY,
        TYPE_VARIANT, TYPE_CSTRING, TYPE_ULONG, TYPE_FLAGS, TYPE_MAX
    };
    enum FlagValues { FLAGS_NONE = 0, ALIGN_8 = 128, ALIGN_16 = 256, NOT_OWNED = 512, SERIALIZE_IGNORED = 1024 };
    struct TypeProperties { // size 0xC
        hkEnum<Type, unsigned char> m_type;
        const char *m_name;
        short m_size;
        short m_align;
    };
    const char *m_name;
    const hkClass *m_class;
    const hkClassEnum *m_enum;
    hkEnum<Type, unsigned char> m_type;
    hkEnum<Type, unsigned char> m_subtype;
    short m_cArraySize;
    hkFlags<FlagValues, unsigned short> m_flags;
    unsigned short m_offset;
    const hkCustomAttributes *m_attributes;
    static const TypeProperties &getClassMemberTypeProperties(Type);
    const char *getName() const { return m_name; }
    Type getType() const { return m_type; }
    Type getSubType() const { return m_subtype; }
    void setType(Type t) { m_type = t; }
    void setSubType(Type t) { m_subtype = t; }
    int getOffset() const { return m_offset; }
    void setOffset(int o) { m_offset = o; }
    const hkFlags<FlagValues, unsigned short> &getFlags() const { return m_flags; }
    hkFlags<FlagValues, unsigned short> &getFlags() { return m_flags; }
    hkBool hasClass() const { return m_class != 0; }
    int getSizeInBytes() const;
    int getCstyleArraySize() const;
    const hkClass *getStructClass() const;
    int getAlignment() const;
    Type getArrayType() const;
    int getArrayMemberSize() const;
    const hkClass *getClass() const;
    const hkClassEnum &getEnumClass() const;
    int getEnumValue(const void *) const;
};
// hkClass and its parts as they were in older versions of the file format, and the same with the size of the current version
struct hkClassVersion1;
struct hkClassEnumVersion1 { // size 0xC
    HK_DECLARE_REFLECTION();
    struct Item { // size 0x8
        HK_DECLARE_REFLECTION();
        int m_value;
        const char *m_name;
    };
    const char *m_name;
    const Item *m_items;
    int m_numItems;
};
struct hkClassMemberVersion1 { // size 0x14
    typedef hkClassMember::Type Type;
    const char *m_name;
    const hkClassVersion1 *m_class;
    const hkClassEnumVersion1 *m_enum;
    hkEnum<Type, signed char> m_type;
    hkEnum<Type, signed char> m_subtype;
    short m_cArraySize;
    unsigned short m_flags;
    unsigned short m_offset;
};
struct hkClassVersion1 { // size 0x24
    HK_DECLARE_REFLECTION();
    const char *m_name;
    const hkClassVersion1 *m_parent;
    int m_objectSize;
    int m_numImplementedInterfaces;
    const hkClassEnumVersion1 *m_declaredEnums;
    int m_numDeclaredEnums;
    const hkClassMemberVersion1 *m_declaredMembers;
    int m_numDeclaredMembers;
    hkBool m_hasVtable;
};
struct hkClassVersion2 { // size 0x24
    HK_DECLARE_REFLECTION();
    const char *m_name;
    const hkClassVersion1 *m_parent;
    int m_objectSize;
    int m_numImplementedInterfaces;
    const hkClassEnumVersion1 *m_declaredEnums;
    int m_numDeclaredEnums;
    const hkClassMemberVersion1 *m_declaredMembers;
    int m_numDeclaredMembers;
    const void *m_defaults;
};
struct hkClassVersion1Padded;
struct hkClassEnumVersion1Padded { // size 0x14
    HK_DECLARE_REFLECTION();
    struct Item { // size 0x8
        HK_DECLARE_REFLECTION();
        int m_value;
        const char *m_name;
    };
    const char *m_name;
    const Item *m_items;
    int m_numItems;
    const hkCustomAttributes *m_attributes;
    hkFlags<hkClassEnum::FlagValues, unsigned int> m_flags;
};
struct hkClassMemberVersion1Padded { // size 0x18
    typedef hkClassMember::Type Type;
    const char *m_name;
    const hkClassVersion1Padded *m_class;
    const hkClassEnumVersion1Padded *m_enum;
    hkEnum<Type, signed char> m_type;
    hkEnum<Type, signed char> m_subtype;
    short m_cArraySize;
    unsigned short m_flags;
    unsigned short m_offset;
    const void *m_customAttributes;
};
struct hkClassVersion1Padded { // size 0x30
    HK_DECLARE_REFLECTION();
    const char *m_name;
    const hkClassVersion1Padded *m_parent;
    int m_objectSize;
    int m_numImplementedInterfaces;
    const hkClassEnumVersion1Padded *m_declaredEnums;
    int m_numDeclaredEnums;
    const hkClassMemberVersion1Padded *m_declaredMembers;
    int m_numDeclaredMembers;
    hkBool m_hasVtable;
    const void *m_customAttributes;
    unsigned int m_flags;
    int m_describedVersion;
};
struct hkClassVersion2Padded { // size 0x30
    HK_DECLARE_REFLECTION();
    const char *m_name;
    const hkClassVersion1Padded *m_parent;
    int m_objectSize;
    int m_numImplementedInterfaces;
    const hkClassEnumVersion1Padded *m_declaredEnums;
    int m_numDeclaredEnums;
    const hkClassMemberVersion1Padded *m_declaredMembers;
    int m_numDeclaredMembers;
    const void *m_defaults;
    const void *m_customAttributes;
    unsigned int m_flags;
    int m_describedVersion;
};
struct hkClassMemberAccessor { // size 0x8
    struct SimpleArray {
        void *data;
        int size;
    };
    struct HomogeneousArray {
        hkClass *klass;
        void *data;
        int size;
    };
    void *m_ptr;
    const hkClassMember *m_member;
    hkClassMemberAccessor(void *, const hkClassMember *);
    hkClassMemberAccessor(const hkVariant &, const char *);
    hkResult connect(void *, const hkClassMember *);
    hkResult connect(void *, const hkClass &, const char *);
    hkBool isOk() const;
    void *asRaw() const;
    void *getAddress() const;
    void *&asPointer(int i = 0) const;
    char *&asCstring(int i = 0) const;
    int &asInt32(int i = 0) const;
    unsigned int &asUint32(int i = 0) const;
    SimpleArray &asSimpleArray(int i = 0) const;
    HomogeneousArray &asHomogeneousArray(int i = 0) const;
};
struct hkClassNameRegistry : public hkReferencedObject { // size 0x8
    virtual const char *getName() const = 0;
    virtual const hkClass *getClassByName(const char *className) const = 0;
    virtual void getClasses(hkArray<const hkClass *> &classes) const = 0;
};
struct hkCriticalSection { // size 0x1
    ~hkCriticalSection() DTOR;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkCustomAttributes { // size 0x8
    HK_DECLARE_REFLECTION();
    struct Attribute { // size 0xC
        const char *m_name;
        hkVariant m_value;
    };
    const Attribute *m_attributes;
    int m_numAttributes;
};
struct hkBuiltinTypeRegistry : public hkReferencedObject, public hkSingleton<hkBuiltinTypeRegistry> { // size 0x8
    virtual hkTypeInfoRegistry *getLoadedObjectRegistry() = 0;
    virtual hkDynamicClassNameRegistry *getClassNameRegistry() = 0;
    virtual hkVtableClassRegistry *getVtableClassRegistry() = 0;
    virtual void addType(hkTypeInfo *info, hkClass *klass);
    static const hkTypeInfo *const StaticLinkedTypeInfos[];
    static const hkClass *const StaticLinkedClasses[];
};
namespace hkVersionUtil {
const char *getCurrentVersion();
void recomputeClassMemberOffsets(hkClass *const *classes, int classVersion);
}
struct hkError : public hkReferencedObject, public hkSingleton<hkError> { // size 0x8
    enum Message { MESSAGE_REPORT, MESSAGE_WARNING, MESSAGE_ASSERT, MESSAGE_ERROR };
    virtual int message(Message m, int id, const char *description, const char *file, int line) = 0;
    virtual void setEnabled(int id, hkBool enabled) = 0;
    virtual hkBool isEnabled(int id) = 0;
    virtual void enableAll() = 0;
    virtual void sectionBegin(int id, const char *sectionName) {}
    virtual void sectionEnd() {}
};
struct hkDefaultError : public hkError { // layout from the reflection data and the code
    // members
    hkPointerMap<int, int> m_disabledAssertIds;
    hkArray<int> m_sectionIds;
    void (*m_errorFunction)(const char *s, void *errorReportObject);
    void *m_errorObject;
    // functions
    virtual ~hkDefaultError() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
    virtual int message(hkError::Message, int, const char *, const char *, int);
    virtual void setEnabled(int, hkBool);
    virtual hkBool isEnabled(int);
    virtual void enableAll();
    virtual void sectionBegin(int, const char *);
    virtual void sectionEnd();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkDummySingleton { // layout not in debug info
    virtual ~hkDummySingleton() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
    virtual int forceLinkage();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkDynamicClassNameRegistry : public hkClassNameRegistry { // layout from the reflection data and the code
    // members
    const char *m_name;
    hkStringMap<const hkClass *> m_map;
    // functions
    virtual ~hkDynamicClassNameRegistry() DTOR;
    virtual const char *getName() const;
    virtual const hkClass * getClassByName(const char *) const;
    virtual void getClasses(hkArray<const hkClass *> &) const;
    virtual void setName(const char *);
    virtual void registerClass(const hkClass *, const char *);
    virtual void registerList(const hkClass *const *);
    virtual void merge(const hkStringMap<const hkClass *> &);
    virtual void merge(const hkClassNameRegistry &);
    hkDynamicClassNameRegistry(const char *name = 0) : m_name(name) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkChainedClassNameRegistry : public hkDynamicClassNameRegistry { // layout from the reflection data and the code
    // members
    const hkClassNameRegistry *m_nextRegistry;
    // functions
    virtual ~hkChainedClassNameRegistry();
    virtual const hkClass * getClassByName(const char *) const;
    hkChainedClassNameRegistry(const hkClassNameRegistry *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkBindingClassNameRegistry : public hkChainedClassNameRegistry { // layout from the reflection data and the code
    struct ClassAllocationsTracker;
    struct ClassAllocationsTracker { // layout not in debug info
        struct AllocatedClass { hkClass *m_class; hkPointerMap<hkInternalClassEnum *, int> m_enums; };
        struct UnresolvedClassPointerTracker;
        struct UnresolvedClassPointerTracker { // layout not in debug info
            UnresolvedClassPointerTracker();
            ~UnresolvedClassPointerTracker();
            int classPointedBy(const hkClass *, const hkClass **);
            int replaceClassAndRemove(const hkClass *, const hkClass *);
            void resolveClasses(hkPointerMap<const hkClass *, const hkClass *> &);
            int getSize() const;
            hkPointerMultiMap<const hkClass **> m_classPointers;
        };
        ClassAllocationsTracker();
        ~ClassAllocationsTracker();
        void deallocateClass(hkClass *, hkPointerMap<hkInternalClassEnum *, int> &);
        int restoreClassHierarchy(const hkClass &, const hkBindingClassNameRegistry *, const hkStringMap<const char *> &, hkStringMap<hkClass *> &);
        int allocateClass(const hkClass &, const char *, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker &);
        int allocateEnums(const hkInternalClassEnum *, int);
        int allocateMembers(const hkInternalClassMember *, int, const hkInternalClassEnum *, const hkInternalClassEnum *, int, hkPointerMap<hkInternalClassEnum *, int> &, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker &);
        int allocateDefaults(const hkClass &, void *);
        int deallocateEnums(hkInternalClassEnum *, int);
        void deallocateMembers(hkInternalClassMember *, int, hkPointerMap<hkInternalClassEnum *, int> &);
        hkArray<AllocatedClass> m_allocatedClasses;
    };
    // implicit destructor
    virtual const hkClass * getClassByName(const char *) const;
    virtual int getClassByNameNoRecurse(const char *) const;
    virtual void registerRenames(const hkVersionRegistry::ClassRename *);
    virtual void registerRenames(const hkStringMap<const char *> &);
    hkBindingClassNameRegistry(const hkVersionRegistry::ClassRename *, const hkClassNameRegistry *);
    int getNewName(const char *) const;
    // members behind
    ClassAllocationsTracker m_allocations;
    hkStringMap<const char *> m_renames;
    hkStringMap<const char *> m_originals;
    // end
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkDefaultClassNameRegistry : public hkDynamicClassNameRegistry, public hkSingleton<hkDefaultClassNameRegistry> { // size 0x1C
    hkDefaultClassNameRegistry() : hkDynamicClassNameRegistry("Havok-5.5.0-r1") {}
    virtual ~hkDefaultClassNameRegistry() DTOR;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkEnum__v12 { // size 0x1
    signed char m_storage;
};
struct hkScratchpad : public hkReferencedObject, public hkSingleton<hkScratchpad> { // size 0x14
    void *m_buffer;
    int m_bufferSize;
    hkBool m_lock;
    hkScratchpad(void *buffer, int bufferSize) : m_buffer(buffer), m_bufferSize(bufferSize), m_lock(false) {}
    virtual ~hkScratchpad() DTOR;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkSocket : public hkReferencedObject {
    static hkSocket *(*create)();
    static hkBool s_platformNetInitialized;
    static void (*s_platformNetInit)();
    static void (*s_platformNetQuit)();
};
struct hkFakeScratchpad : public hkScratchpad { // size 0x4020
    char m_storage[16384] HK_ALIGNED16;
    hkFakeScratchpad() : hkScratchpad(m_storage, sizeof(m_storage)) {}
    virtual ~hkFakeScratchpad() DTOR;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkGameCubeDvdReader : public hkStreamReader { // layout from the reflection data and the code
    // members
    char *m_buffer;
    hkMemoryStreamReader *m_memReader;
    // functions
    virtual ~hkGameCubeDvdReader();
    virtual hkBool isOk() const;
    virtual int read(void *, int);
    virtual hkBool seekTellSupported() const;
    virtual hkResult seek(int, hkStreamReader::SeekWhence);
    virtual int tell() const;
    hkGameCubeDvdReader(const char *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkGeometry { // size 0x18
    struct Triangle { int m_a; int m_b; int m_c; };
    hkArray<hkVector4> m_vertices;
    hkArray<Triangle> m_triangles;
    ~hkGeometry() DTOR;
    hkGeometry();
    static void operator delete(void *);
};
struct hkHeightFieldRayForwardingCollector { // layout from the reflection data and the code
    virtual void addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &);
    virtual ~hkHeightFieldRayForwardingCollector() DTOR;
    // members behind
    float m_4;
    char pad_8[24];
    float m_20;
    char pad_24[32];
    void *m_44;
    // end
};
struct hkIArchive : public hkReferencedObject { // layout from the reflection data and the code
    // members
    void *m_8;
    char m_c;
    // functions
    virtual ~hkIArchive();
    hkIArchive(const void *, int, hkBool);
    int readArrayGeneric(void *, int, int);
    HK_DECLARE_CLASS_ALLOCATOR
};
typedef hkInplaceArray<hkpWorldRayCastOutput, 8> hkInplaceArray__v4;
struct hkpRootCdBodyPair { // size 0x10
    const hkpCollidable *m_rootCollidableA;
    unsigned int m_shapeKeyA;
    const hkpCollidable *m_rootCollidableB;
    unsigned int m_shapeKeyB;
};
struct hkMemory { // size 0xA18
    struct BigBlockData { // size 0x14
        hkBool m_available;
        int m_size;
        void *m_memory;
        HK_MEMORY_CLASS m_class;
        hkBool m_providedByOutside;
    };
    virtual ~hkMemory();
    void addReference() { m_referenceCount++; }
    void removeReference() { if (--m_referenceCount == 0) delete this; }
    static hkMemory *s_instance;
    virtual void allocateChunkBatch(void **blocksOut, int nblocks, int blockSize) = 0;
    virtual void deallocateChunkBatch(void **blocks, int nblocks, int blockSize) = 0;
    virtual void *allocateChunk(int nbytes, HK_MEMORY_CLASS cl) = 0;
    virtual void deallocateChunk(void *p, int nbytes, HK_MEMORY_CLASS cl) = 0;
    virtual void *allocateRuntimeBlock(int nbytes, HK_MEMORY_CLASS cl) = 0;
    virtual void deallocateRuntimeBlock(void *p, int nbytes, HK_MEMORY_CLASS cl) = 0;
    virtual void preAllocateRuntimeBlock(int nbytes, HK_MEMORY_CLASS cl) = 0;
    virtual void provideRuntimeBlock(void *mem, int nbytes, HK_MEMORY_CLASS cl) = 0;
    virtual void freeRuntimeBlocks() = 0;
    virtual int reservePagesFromSystemMemory(int);
    virtual void garbageCollect();
    virtual int optimize();
    virtual int releaseUnusedPagesToSystemMemory();
    virtual int printStatistics(hkOstream *c) = 0;
    virtual int getAllocatedSize(int);
    virtual bool isDebugMemory();
    virtual int calculateStatistics(hkMemoryStatistics &u) = 0;
    virtual int setMemoryHardLimit(unsigned long);
    virtual int getMemoryHardLimit();
    virtual int setMemorySoftLimit(unsigned long);
    virtual int getMemorySoftLimit();
    virtual int setLimitedMemoryListener(hkLimitedMemoryListener *);
    virtual int getLimitedMemoryListener();
    virtual int hasMemoryAvailable(unsigned long);
    virtual hkBool isOk() const;
    virtual void *findBaseAddress(void *, int);
    virtual void lockBlock(void *);
    virtual void unlockBlock(void *);
    virtual hkResult walkMemory(void (*)(void *, unsigned long, hkBool, int, void *), void *);
    MemoryState m_memoryState;
    int m_criticalMemoryLimit;
    int m_memoryUsed;
    int m_referenceCount;
    int m_numValidBigBlocks;
    BigBlockData m_bigBlockDataArray[128];
    hkMemory();
    static void replaceInstance(hkMemory *);
    static hkMemory &getInstance() { return *s_instance; }
    static void operator delete(void *p);
};
struct hkMemoryStreamReader : public hkStreamReader { // layout from the reflection data and the code
    enum MemoryType { MEMORY_COPY, MEMORY_TAKE, MEMORY_INPLACE };
    virtual ~hkMemoryStreamReader();
    virtual hkBool isOk() const;
    virtual int read(void *, int);
    virtual int skip(int);
    virtual hkBool markSupported() const;
    virtual hkResult setMark(int);
    virtual hkResult rewindToMark();
    virtual hkBool seekTellSupported() const;
    virtual hkResult seek(int, hkStreamReader::SeekWhence);
    virtual int tell() const;
    hkMemoryStreamReader(const void *, int, hkMemoryStreamReader::MemoryType);
    // members behind
    void *m_buf;
    int m_bufSize;
    int m_bufCurrent;
    hkBool m_overflow;
    MemoryType m_memType;
    // end
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkMonitorStream;
extern "C" hkMonitorStream *hkMonitorStream__m_instance;
struct hkMonitorStream { // size 0x14
    struct Command { // size 0x4
        const char *m_commandAndMonitor;
    };
    struct TimerCommand : public Command { // size 0xC
        unsigned int m_time0;
        unsigned int m_time1;
        void setTime();
    };
    struct TimerBeginListCommand : public Command { // size 0x10
        unsigned int m_time0;
        const char *m_nameOfFirstSplit;
        unsigned int m_time1;
        void setTime();
    };
    hkPadSpu<char *> m_start;
    hkPadSpu<char *> m_end;
    hkPadSpu<char *> m_capacity;
    hkPadSpu<char *> m_capacityMinus16;
    hkBool m_isBufferAllocatedOnTheHeap;
    static hkMonitorStream &getInstance() { return *hkMonitorStream__m_instance; }
    static void init();
    void quit();
    void resize(int);
    void reset();
    char *getStart() { return m_start; }
    char *getEnd() { return m_end; }
    char *getCapacity() { return m_capacity; }
    char *getCapacityMinus16() { return m_capacityMinus16; }
    void setEnd(char *e) { m_end = e; }
    hkBool memoryAvailable();
    hkMonitorStream() {}
    HK_DECLARE_CLASS_ALLOCATOR
};
namespace unk {
struct hkEnum { // size 0x4
    unsigned int m_storage;
};
}
struct hkpShape : public hkReferencedObject { // size 0x10
    unsigned long m_userData;
    hkEnum<hkpShapeType, unsigned int> m_type;
    virtual float getMaximumProjection(const hkVector4 &) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &, const hkpCdBody &, hkpRayHitCollector &) const;
    virtual hkpShapeContainer *getContainer() const;
    struct CalcSizeForSpuInput { hkBool m_isFixed; };
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &output) const = 0;
    void getAabb(const hkTransform &localToWorld, float tolerance, hkAabb &out) const { getAabbImpl(localToWorld, tolerance, out); }
    hkBool castRay(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &output) const { return castRayImpl(input, output); }
    HK_DECLARE_CLASS_ALLOCATOR
    hkpShapeType getType() const { return m_type; }
    hkpShape(hkpShapeType type) : m_userData(0), m_type(type) {}
    hkpShape(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag) {}
};
struct hkpBvTreeShape : public hkpShape { // size 0x10
        hkpBvTreeShape(hkFinishLoadedObjectFlag flag) : hkpShape(flag) { m_type = HK_SHAPE_BV_TREE; }
};
struct hkMoppBvTreeShapeBase : public hkpBvTreeShape { // size 0x30
    hkpMoppCode *m_code;
    unsigned char *m_moppData;
    unsigned int m_moppDataSize;
    hkVector4 m_codeInfoCopy;
    virtual ~hkMoppBvTreeShapeBase();
    virtual void queryObb(const hkTransform &, const hkVector4 &, float, hkArray<unsigned int> &) const;
    virtual void queryAabb(const hkAabb &, hkArray<unsigned int> &) const;
    virtual void queryAabb(const hkAabb &, unsigned int *, int) const;
    hkMoppBvTreeShapeBase(hkpShapeType, const hkpMoppCode *);
    const hkpMoppCode *getMoppCode() const { return m_code; }
    HK_DECLARE_CLASS_ALLOCATOR
        hkMoppBvTreeShapeBase(hkFinishLoadedObjectFlag flag) : hkpBvTreeShape(flag) {}
};
struct hkNativeFileSystem { // layout not in debug info
    virtual ~hkNativeFileSystem() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
    virtual int openReader(const char *);
    virtual int openWriter(const char *);
    virtual int listDirectory(const char *, hkFileSystem::DirectoryListing &);
    static const char *nativeHavokToPlatformConvertPath(const char *, hkArray<char> &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkSystemClock : public hkReferencedObject, public hkSingleton<hkSystemClock> {
    virtual ~hkSystemClock() {}
    virtual unsigned long long getTickCounter() = 0;
    virtual unsigned long long getTicksPerSecond() = 0;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkOArchive : public hkReferencedObject { // layout from the reflection data and the code
    // members
    void *m_8;
    unsigned char m_c;
    // functions
    virtual ~hkOArchive();
    hkOArchive(hkStreamWriter *, hkBool);
    hkOArchive(void *, int, hkBool);
    int write8(signed char);
    int write16(short);
    int writeArrayGeneric(const void *, int, int);
    int write16u(unsigned short);
    int write32(int);
    int write32u(unsigned int);
    int writeRaw(const void *, int);
    hkBool isOk() const;
    int getStreamWriter();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkObjectUpdateTracker : public hkReferencedObject { // size 0x8
    virtual int addAllocation(void *);
    virtual int addChunk(void *, int, HK_MEMORY_CLASS);
    virtual int objectPointedBy(void *, void *);
    virtual int replaceObject(void *, void *, const hkClass *);
    virtual int addFinish(void *, const char *);
    virtual int removeFinish(void *);
};
struct hkOstream : public hkReferencedObject { // layout from the reflection data and the code
    // members
    hkStreamWriter *m_writer;
    // functions
    virtual ~hkOstream();
    hkOstream(hkStreamWriter *);
    hkOstream(hkArray<char> &);
    hkOstream &operator<<(char);
    hkOstream &operator<<(const char *);
    hkOstream &operator<<(int);
    hkOstream &operator<<(unsigned int);
    int printf(const char *, ...);
    HK_DECLARE_CLASS_ALLOCATOR
    hkOstream(const char *);
    hkBool isOk() const;
    hkOstream &operator<<(const void *);
    hkOstream &operator<<(hkBool);
    hkOstream &operator<<(float);
    hkOstream &operator<<(long long);
    hkOstream &operator<<(unsigned long long);
    int write(const char *, int);
};
struct hkErrStream : public hkOstream { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkErrStream() DTOR;
    hkErrStream(void *, int);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkPackfileHeader { // size 0x40
    int m_magic[2];
    int m_userTag;
    int m_fileVersion;
    unsigned char m_layoutRules[4];
    int m_numSections;
    int m_contentsSectionIndex;
    int m_contentsSectionOffset;
    int m_contentsClassNameSectionIndex;
    int m_contentsClassNameSectionOffset;
    char m_contentsVersion[16];
    int m_pad[2];
};
namespace unk {
struct hkPointerMultiMap { // size 0x1C
    unk::hkArray m_valueChain;
    unk::hkPointerMap m_indexMap;
    int m_freeChainStart;
};
}
struct hkPackfileObjectUpdateTracker : public hkObjectUpdateTracker { // size 0x38
    hkPackfileData *m_packfileData;
    hkPointerMultiMap<void *> m_pointers;
    hkPointerMap<void *, const char *> m_finish;
    void *m_topLevelObject;
    virtual ~hkPackfileObjectUpdateTracker();
    virtual int addAllocation(void *);
    virtual int addChunk(void *, int, HK_MEMORY_CLASS);
    virtual int objectPointedBy(void *, void *);
    virtual int replaceObject(void *, void *, const hkClass *);
    virtual int addFinish(void *, const char *);
    virtual int removeFinish(void *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkPackfileSectionHeader { // size 0x30
    char m_sectionTag[19];
    char m_nullByte;
    int m_absoluteDataStart;
    int m_localFixupsOffset;
    int m_globalFixupsOffset;
    int m_virtualFixupsOffset;
    int m_exportsOffset;
    int m_importsOffset;
    int m_endOffset;
    void getExports(void *sectionBase, hkArray<hkResource::Export> &exportsOut);
    void getImports(void *sectionBase, hkArray<hkResource::Import> &importsOut);
};
struct hkPoolMemory : public hkMemory { // layout from the reflection data and the code
    // members
    void *m_memoryPages;
    void *m_memoryBlocks;
    void *m_a20;
    void *m_a24;
    void *m_a28;
    hkCriticalSection m_criticalSection;
    void *m_freeChunks[17];
    int m_rowToSizeLut[17];
    char m_smallSizeToRowLut[513];
    int m_largeSizeToRowLut[8];
    int m_blocksInUse[17];
    int m_d20;
    int m_d24;
    int m_d28;
    int m_d2c;
    int m_d30;
    int m_d34;
    int m_d38;
    int m_d3c;
    int m_d40;
    int m_d44;
    // functions
    virtual ~hkPoolMemory();
    virtual void allocateChunkBatch(void **blocksOut, int nblocks, int blockSize);
    virtual void deallocateChunkBatch(void **, int, int);
    virtual void *allocateChunk(int nbytes, HK_MEMORY_CLASS cl);
    virtual void deallocateChunk(void *, int, HK_MEMORY_CLASS);
    virtual void *allocateRuntimeBlock(int nbytes, HK_MEMORY_CLASS cl);
    virtual void deallocateRuntimeBlock(void *, int, HK_MEMORY_CLASS);
    virtual void preAllocateRuntimeBlock(int nbytes, HK_MEMORY_CLASS cl);
    virtual void provideRuntimeBlock(void *mem, int nbytes, HK_MEMORY_CLASS cl);
    virtual void freeRuntimeBlocks();
    virtual int reservePagesFromSystemMemory(int);
    virtual void garbageCollect();
    virtual int optimize();
    virtual int releaseUnusedPagesToSystemMemory();
    virtual int printStatistics(hkOstream *);
    virtual int getAllocatedSize(int);
    virtual int calculateStatistics(hkMemoryStatistics &);
    virtual int setMemoryHardLimit(unsigned long);
    virtual int getMemoryHardLimit();
    virtual int setMemorySoftLimit(unsigned long);
    virtual int getMemorySoftLimit();
    virtual int setLimitedMemoryListener(hkLimitedMemoryListener *);
    virtual int getLimitedMemoryListener();
    virtual int hasMemoryAvailable(unsigned long);
    hkPoolMemory();
    int _calculatePageSizeInUse();
    int _setMemoryHardLimit(unsigned long);
    int _setMemorySoftLimit(unsigned long);
};
struct hkPoolMemoryHI : public hkPoolMemory { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkPoolMemoryHI() DTOR;
    virtual void allocateChunkBatch(void **, int, int);
    virtual void deallocateChunkBatch(void **, int, int);
    virtual void *allocateChunk(int, HK_MEMORY_CLASS);
    virtual void deallocateChunk(void *, int, HK_MEMORY_CLASS);
    virtual void *allocateRuntimeBlock(int, HK_MEMORY_CLASS);
    virtual void deallocateRuntimeBlock(void *, int, HK_MEMORY_CLASS);
    virtual void preAllocateRuntimeBlock(int, HK_MEMORY_CLASS);
    virtual void provideRuntimeBlock(void *, int, HK_MEMORY_CLASS);
    virtual void freeRuntimeBlocks();
    virtual int getAllocatedSize(int);
    // inline members, names from the debug build's map file
    static void operator delete(void *p);
};
struct hkRelocationInfo { // layout from the reflection data and the code
    // members
    void *m_0;
    int m_4;
    int m_8;
    // functions
    ~hkRelocationInfo();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkRenamedClassNameRegistry : public hkClassNameRegistry { // layout from the reflection data and the code
    // members
    hkStringMap<const char *> m_renames;
    const hkClassNameRegistry *m_originalRegistry;
    // functions
    virtual ~hkRenamedClassNameRegistry();
    virtual const char *getName() const;
    virtual const hkClass * getClassByName(const char *) const;
    virtual void getClasses(hkArray<const hkClass *> &) const;
    hkRenamedClassNameRegistry(const hkVersionRegistry::ClassRename *, const hkClassNameRegistry *);
    void registerRenames(const hkVersionRegistry::ClassRename *);
    int getRename(const char *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkSingletonInitNode { // size 0xC
    hkReferencedObject *(*m_func)();
    hkSingletonInitNode *m_next;
    void **m_value;
    hkSingletonInitNode(hkReferencedObject *(*createFunc)(), void **ptr);
};
struct hkSpawnerCdBodyPairCollector { // layout not in debug info
    virtual ~hkSpawnerCdBodyPairCollector() DTOR;
    virtual void addCdBodyPair(const hkpCdBody &, const hkpCdBody &);
};
struct hkSpuCollisionCallbackUtil { // layout not in debug info
};
struct hkStackTracer { // layout not in debug info
    virtual ~hkStackTracer();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
    hkStackTracer();
    int dumpStackTrace(const unsigned long *, int, void (*)(const char *, void *), void *);
    int getStackTrace(unsigned long *, int);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkStaticClassNameRegistry : public hkClassNameRegistry { // size 0x18
    const char *m_name;
    const hkClass *const *m_classes;
    int m_classVersion;
    mutable int m_ready;
    virtual ~hkStaticClassNameRegistry() DTOR;
    virtual const char *getName() const;
    virtual const hkClass * getClassByName(const char *) const;
    virtual void getClasses(hkArray<const hkClass *> &) const;
    hkStaticClassNameRegistry(const hkClass *const *classes, int classVersion, const char *name = 0);
    void checkIfReady() const;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkStatisticsCollector { // size 0x8
    enum StatisticClass { MEMORY_SHARED = 1, MEMORY_INSTANCE = 2, MEMORY_ENGINE = 4, MEMORY_RUNTIME = 8 };
    virtual void beginSnapshot(float snapshotTime) = 0;
    virtual void beginObject(const char *name, StatisticClass c, const void *objectAddress) = 0;
    virtual void addChunk(const char *name, StatisticClass c, const void *chunkAddress, int used, int allocated = 0) = 0;
    virtual void addChildObject(const char *name, StatisticClass c, const hkReferencedObject *obj) = 0;
    virtual void pushDir(const char *dirName) = 0;
    virtual void popDir() = 0;
    virtual void endObject() = 0;
    virtual void commitSnapshot() = 0;
    template <class T> void addArray(const char *name, StatisticClass c, const hkArray<T> &a) {
        if ((a.m_capacityAndFlags & 0x80000000) == 0) addChunk(name, c, a.begin(), a.getSize() * sizeof(T), a.getCapacity() * sizeof(T));
    }
    template <class T> void addArray(const char *name, StatisticClass c, const hkSmallArray<T> &a) {
        if ((a.m_capacityAndFlags & 0x8000) == 0) addChunk(name, c, a.begin(), a.getSize() * sizeof(T), a.getCapacity() * sizeof(T));
    }
    void addAllocated(const char *name, StatisticClass c, const void *ptr);
    void *m_clientData;
};
struct hkStatisticsCollectorClassListener : public hkReferencedObject, public hkSingleton<hkStatisticsCollectorClassListener> { // size 0x14
    struct NameClass {
        const char *m_name;
        hkStatisticsCollector::StatisticClass m_class;
    };
    hkPointerMap<const hkClass *, hkStatisticsCollector::StatisticClass> m_map;
    static const NameClass g_nameClass[];
    hkStatisticsCollectorClassListener();
    virtual ~hkStatisticsCollectorClassListener() DTOR;
    virtual hkStatisticsCollector::StatisticClass getStatisticClass(const hkClass &);
    hkStatisticsCollector::StatisticClass getByNameStatisticClass(const hkClass &);
    hkBool findByNameClass(const hkClass &, hkStatisticsCollector::StatisticClass &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpTriangleUtil {
    static hkBool isDegenerate(const hkVector4 &, const hkVector4 &, const hkVector4 &, float);
};
struct hkpAgentRegisterUtil {
    static void registerAllAgents(hkpCollisionDispatcher *);
    static void _registerBvTreeAgents(hkpCollisionDispatcher *);
    static void _registerListAgents(hkpCollisionDispatcher *);
    static void _registerTerminalAgents(hkpCollisionDispatcher *);
};
struct hkStatisticsCollectorUtil {
    static const hkClass *defaultBeginObject(void *, hkStatisticsCollector *, hkStatisticsCollectorClassListener *listener = 0);
    static void addClassContents(void *, hkStatisticsCollector *, hkStatisticsCollectorClassListener *listener = 0);
    static void addClassContents(void *, const hkClass &, hkStatisticsCollector *, hkStatisticsCollectorClassListener *listener = 0);
    static void addClassContentsAll(void *, const hkClass &, hkStatisticsCollector *, hkStatisticsCollectorClassListener *listener = 0);
    static hkStatisticsCollectorClassListener *_ensureListener(hkStatisticsCollectorClassListener *);
    static const hkClass *_getClass(void *);
    static void _addCstring(const hkClassMember &, char *, hkStatisticsCollector::StatisticClass, hkStatisticsCollector *);
    static void _addChildObject(const char *, void *, const hkClass &, hkStatisticsCollector *, hkStatisticsCollectorClassListener *);
    static int _getArrayElementSize(const hkClassMember &);
    static void _addArrayData(const hkClassMember &, void *, int, int, int, hkStatisticsCollector::StatisticClass, hkStatisticsCollector *);
    static void _addHomogeneousArray(const hkClassMember &, void *, const hkClass &, int, hkStatisticsCollector *, hkStatisticsCollectorClassListener *);
    static void _addArrayContents(const hkClassMember &, void *, int, hkStatisticsCollector *, hkStatisticsCollectorClassListener *);
    static void _addObjectContents(const char *, void *, const hkClass &, hkStatisticsCollector *, hkStatisticsCollectorClassListener *);
};
struct hkStepInfo { // size 0x10
    hkPadSpu<float> m_startTime;
    hkPadSpu<float> m_endTime;
    hkPadSpu<float> m_deltaTime;
    hkPadSpu<float> m_invDeltaTime;
    hkStepInfo();
};
struct hkStopwatch { // size 0x30
    unsigned long long m_ticks_at_start;
    unsigned long long m_ticks_total;
    unsigned long long m_ticks_at_split;
    unsigned long long m_split_total;
    hkBool m_running_flag;
    int m_num_timings;
    char *m_name;
    static float divide64(unsigned long long, unsigned long long);
    static unsigned long long getTickCounter();
    static unsigned long long getTicksPerSecond();
};
struct hkStridedVertices { // size 0xC
    float *m_vertices;
    int m_numVertices;
    int m_striding;
};
struct hkStructureLayout { // layout from the reflection data and the code
    // members
    struct LayoutRules {
        unsigned char m_bytesInPointer;
        unsigned char m_littleEndian;
        unsigned char m_reusePaddingOptimization;
        unsigned char m_emptyBaseClassOptimization;
    };
    LayoutRules m_rules;
    static const LayoutRules HostLayoutRules;
    hkStructureLayout(const LayoutRules &rules);
    // functions
    hkStructureLayout();
    void computeMemberOffsetsInplace(hkClass &, hkPointerMap<const hkClass *, int> &) const;
    hkStructureLayout(const hkStructureLayout &layout) { m_rules = layout.m_rules; }
};
struct hkObjectCopier : public hkReferencedObject { // layout from the reflection data and the code
    struct ObjectCopierFlagBits;
    virtual ~hkObjectCopier();
    virtual int copyObject(const void *, const hkClass &, hkStreamWriter *, const hkClass &, hkRelocationInfo &);
    virtual int lookupClass(const hkClass &);
    int writeZero(hkOArchive &, const hkClassMember &);
    int saveBody(const void *, const hkClass &, hkOArchive &, const hkClass &);
    int saveExtras(const void *, const hkClass &, hkOArchive &, const hkClass &, int, hkRelocationInfo &, int);
    // members behind
    hkStructureLayout m_layoutIn;
    hkStructureLayout m_layoutOut;
    hkFlags<ObjectCopierFlagBits, unsigned int> m_flags;
    hkBool m_byteSwap;
    // end
    hkObjectCopier(const hkStructureLayout &layoutIn, const hkStructureLayout &layoutOut, hkFlags<ObjectCopierFlagBits, unsigned int> flags);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkTestEntry { // size 0x14
    int (*m_func)();
    char *m_name;
    char *m_category;
    char *m_path;
    hkTestEntry *m_next;
};
struct hkThreadMemory { // size 0x320
    struct FreeElem { // size 0x4
        FreeElem *m_next;
    };
    struct Stack { // size 0x10
        char *m_current;
        Stack *m_prev;
        char *m_base;
        char *m_end;
        Stack() : m_current(0), m_prev(0), m_base((char *)-1), m_end(0) {}
    };
    struct FreeList { // size 0x8
        FreeElem *m_head;
        int m_numElem;
        void put(void *p) { m_numElem++; ((FreeElem *)p)->m_next = m_head; m_head = (FreeElem *)p; }
        void *get() { FreeElem *p = m_head; if (p) { m_numElem--; m_head = m_head->m_next; return p; } return 0; }
        FreeList() : m_head(0), m_numElem(0) {}
    };
    virtual void *alignedAllocate(int alignment, int nbytes, HK_MEMORY_CLASS cl);
    virtual void alignedDeallocate(void *p);
    virtual void setStackArea(void *buffer, int size);
    virtual void releaseCachedMemory();
    virtual ~hkThreadMemory();
    virtual void *onStackOverflow(int size);
    virtual void onStackUnderflow(void *ptr);
    hkMemory *m_memory;
    int m_referenceCount;
    Stack m_stack HK_ALIGNED16;
    int m_stackSize;
    int m_maxNumElemsOnFreeList;
    FreeList m_free_list[17];
    int m_row_to_size_lut[17];
    char m_small_size_to_row_lut[513];
    int m_large_size_to_row_lut[8];
    hkThreadMemory(hkMemory *, int);
    void clearRow(int row);
    void removeReference();
    void addReference();
    void *onRowEmpty(int row);
    void onRowFull(int row, void *p);
    void *allocate(int, HK_MEMORY_CLASS);
    void *allocateChunk(int, HK_MEMORY_CLASS);
    void deallocate(void *);
    void deallocateChunk(void *, int, HK_MEMORY_CLASS);
    static void replaceInstance(hkThreadMemory *);
    // allocates from the stack, which is much faster than from the heap
    void *allocateStack(int numBytes) {
        int size = (numBytes + 16) & ~15;
        char *current = m_stack.m_current;
        char *next = hkAddByteOffset(current, size);
        if (reinterpret_cast<unsigned long>(next) <= reinterpret_cast<unsigned long>(m_stack.m_end)) {
            m_stack.m_current = next;
            return current;
        }
        return onStackOverflow(size);
    }
    void deallocateStack(void *p) {
        m_stack.m_current = static_cast<char *>(p);
        if (p == m_stack.m_base) onStackUnderflow(p);
    }
    static hkThreadMemory &getInstance();
    static hkThreadMemory *getInstancePtr();
    static int constSizeToRow(int);
    void deallocateChunkConstSize(void *, int, HK_MEMORY_CLASS);
    void *allocateChunkConstSize(int, HK_MEMORY_CLASS);
    int getRow(int size) const { if (size <= 0x200) { return m_small_size_to_row_lut[size]; } else { return m_large_size_to_row_lut[(size - 1) >> 10]; } }
    static void operator delete(void *p);
};
// The reflection data of the classes (hk...Class.cpp) is written with these three, they have the layout of hkClassMember, hkClassEnum and hkClassEnum::Item
struct hkInternalClassMember { // size 0x18
    const char *m_name;
    const hkClass *m_class;
    const hkClassEnum *m_enum;
    unsigned char m_type;
    unsigned char m_subtype;
    short m_cArraySize;
    unsigned short m_flags;
    unsigned short m_offset;
    const hkCustomAttributes *m_attributes;
};
struct hkInternalClassEnumItem { // size 0x8
    int m_value;
    const char *m_name;
};
struct hkInternalClassEnum { // size 0x14
    const char *m_name;
    const hkInternalClassEnumItem *m_items;
    int m_numItems;
    const hkCustomAttributes *m_attributes;
    unsigned int m_flags;
};
struct hkTypeInfo { // size 0x10
    const char *m_typeName;
    void (*m_finishLoadedObjectFunction)(void *);
    void (*m_cleanupLoadedObjectFunction)(void *);
    const void *m_vtable;
    hkTypeInfo(const char *typeName, void (*finishFunction)(void *), void (*cleanupFunction)(void *), const void *vtable) : m_typeName(typeName), m_finishLoadedObjectFunction(finishFunction), m_cleanupLoadedObjectFunction(cleanupFunction), m_vtable(vtable) {}
    const char *getTypeName() const { return m_typeName; }
    void (*getFinishFunction() const)(void *) { return m_finishLoadedObjectFunction; }
    void (*getCleanupFunction() const)(void *) { return m_cleanupLoadedObjectFunction; }
    const void *getVtable() const { return m_vtable; }
};
struct hkTypeInfoRegistry : public hkReferencedObject, public hkSingleton<hkTypeInfoRegistry> { // size 0x18
    hkStringMap<const hkTypeInfo *> m_map;
    virtual ~hkTypeInfoRegistry() DTOR;
    virtual void registerTypeInfo(const hkTypeInfo *);
    virtual const hkTypeInfo *finishLoadedObject(void *, const char *) const;
    virtual const hkTypeInfo *cleanupLoadedObject(void *, const char *) const;
    virtual void merge(const hkTypeInfoRegistry &);
    void registerList(const hkTypeInfo *const *infos) {
        const hkTypeInfo *const *iter = infos;
        while (*iter != 0) {
            registerTypeInfo(*iter);
            ++iter;
        }
    }
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkUnionFind { // layout from the reflection data and the code
    // members
    hkFixedArray<int> &m_parents;
    int m_numNodes;
    // functions
    hkUnionFind(hkFixedArray<int> &, int);
    int addEdge(int, int);
    int collapseTree();
    void assignGroups(hkArray<int> &);
    int moveBiggestGroupToIndexZero(hkArray<int> &);
    void reindex(const hkFixedArray<int> &, int, hkArray<int> &);
};
struct hkVector4Comparison { // size 0x4
    enum Mask { MASK_NONE, MASK_W, MASK_Z, MASK_ZW, MASK_Y, MASK_YW, MASK_YZ, MASK_YZW, MASK_X, MASK_XW, MASK_XZ, MASK_XZW, MASK_XY, MASK_XYW, MASK_XYZ, MASK_XYZW };
    int m_mask;
    void setAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
    void setOr(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask | b.m_mask; }
    int allAreSet(Mask m) const { return (m_mask & m) == m; }
    int allAreSet() const { return m_mask == MASK_XYZW; }
    int anyIsSet(Mask m) const { return m_mask & m; }
    int anyIsSet() const { return m_mask; }
    int getMask() const { return m_mask; }
    operator int() const { return m_mask; }
    int getMask(Mask m) const { return m_mask & m; }
};
struct hkVtableClassRegistry : public hkReferencedObject { // layout from the reflection data and the code
    // members
    hkPointerMap<const void *, const hkClass *> m_map;
    // functions
    virtual ~hkVtableClassRegistry() DTOR;
    virtual void registerVtable(const void *, const hkClass *);
    virtual const hkClass *getClassFromVirtualInstance(const void *obj) const { return m_map.getWithDefault(*static_cast<const void *const *>(obj), 0); }
    void registerList(const hkTypeInfo *const *, const hkClass *const *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkWiiStreamWriter : public hkStreamWriter { // layout from the reflection data and the code
    // members
    void *m_file;
    int m_port;
    hkBool m_isOpen;
    // functions
    virtual ~hkWiiStreamWriter();
    virtual hkBool isOk() const;
    virtual int write(const void *, int);
    virtual hkBool seekTellSupported() const;
    virtual hkResult seek(int, hkStreamWriter::SeekWhence);
    virtual int tell() const;
    hkWiiStreamWriter(const char *);
    int open(const char *);
    int close();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkWorldMemoryAvailableWatchDog : public hkReferencedObject { // size 0xC
    int m_minMemoryAvailable;
};
namespace hkWorldOperation {
enum Type { TYPE_INVALID = 0, TYPE_SET_WORLD_OBJECT_SHAPE = 5, TYPE_ADD_REFERENCE = 29 };
struct BaseOperation { // size 0x1
    hkEnum<Type, unsigned char> m_type;
    BaseOperation(Type type) : m_type(type) {}
};
struct SetWorldObjectShape : public BaseOperation { // size 0xC
    hkpWorldObject *m_worldObject;
    const hkpShape *m_shape;
    SetWorldObjectShape() : BaseOperation(TYPE_SET_WORLD_OBJECT_SHAPE) {}
};
struct AddReference : public BaseOperation { // size 0x8
    hkpWorldObject *m_worldObject;
    AddReference() : BaseOperation(TYPE_ADD_REFERENCE) {}
};
}
namespace hkWorldOperation {
struct BiggestOperation : public hkWorldOperation::BaseOperation { // size 0x14
    unsigned long dummy[4];
};
}
struct hkp1Lin2AngJacobian { // layout from the reflection data and the code
    // members
    hkVector4 m_0;
    char pad_10[12];
    float m_1c;
    hkVector4 m_20;
    hkVector4 m_30;
    char pad_40[16];
    hkVector4 m_50;
    // functions
    int setUserValue(float);
    int getUserValue() const;
    int getInvJacDiag() const;
    int getRHS() const;
    int setRHS(float);
};
struct hkp2AngJacobian { // layout from the reflection data and the code
    // members
    char pad_0[12];
    float m_c;
    hkVector4 m_10;
    // functions
    int getAngularRhs() const;
    int setAngularRhs(float);
    int getInvJacDiag() const;
};
struct hkp3dAngularMotorSolverInfo { // layout from the reflection data and the code
    // members
    unsigned char m_0;
    // functions
    int getState(int) const;
};
struct hkp4dGskTolerances { // layout from the reflection data and the code
    // members
    float m_0;
    char pad_4[12];
    float m_10;
    // functions
    hkp4dGskTolerances();
};
struct hkp4dGskVertexCollidePointsInput { // layout from the reflection data and the code
    // members
    void *m_0;
    int m_4;
    char *m_8;
    int m_c;
    int m_10;
    float m_14;
    float m_18;
    float m_1c;
    hkVector4 m_20;
    hkVector4 m_30;
    void *m_40;
    char pad_44[12];
    hkVector4 m_50;
    char pad_60[12];
    float m_6c;
    char pad_70[12];
    float m_7c;
    // functions
    hkp4dGskVertexCollidePointsInput();
};
struct hkp4dGskVertexCollidePointsOutput { // layout from the reflection data and the code
    // members
    float m_0;
    char pad_4[12];
    hkVector4 m_10;
    // functions
    hkp4dGskVertexCollidePointsOutput();
};
namespace hkpAabbUtil {
struct OffsetAabbInput { // layout not in debug info
    OffsetAabbInput();
};
}
struct hkpAction : public hkReferencedObject { // size 0x18
    HK_DECLARE_REFLECTION();
    hkpWorld *m_world;
    hkpSimulationIsland *m_island;
    unsigned long m_userData;
    char *m_name;
    int setSimulationIsland(hkpSimulationIsland *);
};
struct hkpActionListener { // size 0x4
    virtual ~hkpActionListener() DTOR;
    virtual void actionAddedCallback(hkpAction *);
    virtual void actionRemovedCallback(hkpAction *);
};
struct hkpAgent3Input { // size 0x50
    hkPadSpu<hkpCdBody *> m_bodyA;
    hkPadSpu<hkpCdBody *> m_bodyB;
    hkPadSpu<hkpProcessCollisionInput *> m_input;
    hkPadSpu<hkpContactMgr *> m_contactMgr;
    hkTransform m_aTb;
};
struct hkpAgent3ProcessInput : public hkpAgent3Input { // size 0x70
    hkPadSpu<float> m_distAtT1;
    hkPadSpu<int> m_offsetPpuSectorMinusSpuSector;
    char pad_58[8];
    hkVector4 m_linearTimInfo;
    hkpAgent3ProcessInput();
};
struct hkpAgentEntry { // size 0x4
    unsigned char m_streamCommand;
    unsigned char m_agentType;
    unsigned char m_numContactPoints;
    unsigned char m_size;
};
struct hkpAgentNnEntry : public hkpAgentEntry { // size 0x18
    unsigned short m_agentIndexOnCollidable[2];
    hkpContactMgr *m_contactMgr;
    unsigned char m_collisionQualityIndex;
    unsigned char m_forceCollideOntoPpu;
    unsigned char m_padding[2];
    hkpLinkedCollidable *m_collidable[2];
    int getCollidableA();
    int getCollidableB();
};
struct hkpAgentNnSector { // size 0x200
    unsigned char m_data[512];
    int getBegin();
};
namespace unk {
struct hkInplaceArray : public unk::hkArray { // size 0x10
    hkpEntity *m_storage[1];
};
}
struct hkpAgentNnTrack { // size 0x14
    unsigned int m_bytesUsedInLastSector;
    hkInplaceArray<hkpAgentNnSector *, 1> m_sectors;
    ~hkpAgentNnTrack() DTOR;
    int getSectorSize(int) const;
    hkpAgentNnTrack();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpAllCdBodyPairCollector : public hkpCdBodyPairCollector { // size 0x114
    hkInplaceArray<hkpRootCdBodyPair, 16> m_hits;
    virtual ~hkpAllCdBodyPairCollector() DTOR;
    virtual void addCdBodyPair(const hkpCdBody &, const hkpCdBody &);
    hkpAllCdBodyPairCollector() { reset(); }
    const hkArray<hkpRootCdBodyPair> &getHits() const { return m_hits; }
    static void operator delete(void *);
    void reset() { m_hits.clear(); hkpCdBodyPairCollector::reset(); }
};
struct hkpAllRayHitCollector : public hkpRayHitCollector { // size 0x2A0
    hkInplaceArray__v4 m_hits;
    virtual void addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &);
    virtual ~hkpAllRayHitCollector() DTOR;
    int sortHits();
};
struct hkpAngConstraintAtom : public hkpConstraintAtom { // layout from the reflection data and the code
    unsigned char m_firstConstrainedAxis;
    unsigned char m_numConstrainedAxes;
    int numSolverResults() const { return m_numConstrainedAxes; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(m_numConstrainedAxes * 48, m_numConstrainedAxes, m_numConstrainedAxes); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpAngConstraintAtom() : hkpConstraintAtom(TYPE_ANG) {}
    hkpAngConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpAngLimitConstraintAtom : public hkpConstraintAtom { // layout from the reflection data and the code
    unsigned char m_isEnabled;
    unsigned char m_limitAxis;
    float m_minAngle;
    float m_maxAngle;
    float m_angularLimitsTauFactor;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(48, 1, 1); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpAngLimitConstraintAtom() : hkpConstraintAtom(TYPE_ANG_LIMIT) { m_isEnabled = 1; }
    hkpAngLimitConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpAngMotorConstraintAtom : public hkpConstraintAtom { // layout from the reflection data and the code
    hkBool m_isEnabled;
    unsigned char m_motorAxis;
    short m_initializedOffset;
    short m_previousTargetAngleOffset;
    short m_correspondingAngLimitSolverResultOffset;
    float m_targetAngle;
    hkpConstraintMotor *m_motor;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(64, 1, 3); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpAngMotorConstraintAtom() : hkpConstraintAtom(TYPE_ANG_MOTOR) { m_isEnabled = false; m_initializedOffset = 0; m_previousTargetAngleOffset = 0; }
    hkpAngMotorConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpBoxBoxCollisionDetection { // layout from the reflection data and the code
    // members
    int m_0;
    int m_4;
    int m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    char pad_1c[4];
    hkRotation m_20;
    char pad_50[48];
    hkVector4 m_80;
    char pad_90[32];
    float m_b0;
    char pad_b4[20];
    float m_c8;
    // functions
    int checkCompleteness(hkpBoxBoxManifold &, int, int) const;
    int checkIntersection(const hkVector4 &) const;
    int setvdProj(const hkRotation &, int, int, hkVector4 &) const;
    int calculateClosestPoint(hkContactPoint &) const;
    int initWorkVariables() const;
    int calcManifold(hkpBoxBoxManifold &) const;
    int refreshManifold(hkpBoxBoxManifold &) const;
    int queryManifoldNormalConsistency(hkpBoxBoxManifold &) const;
    int checkManifoldNormalConsistency(hkpBoxBoxManifold &) const;
    int findAdditionalManifoldPoints(hkpBoxBoxManifold &, hkpFeatureContactPoint) const;
    int tryToAddPointFaceA(hkpBoxBoxManifold &, hkpFeatureContactPoint, unsigned short, float) const;
    int tryToAddPointFaceB(hkpBoxBoxManifold &, hkpFeatureContactPoint, unsigned short, float) const;
};
struct hkpSphereRepShape : public hkpShape { // size 0x10
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere *getCollisionSpheresImpl(hkSphere *) const;
    
    
    int getNumCollisionSpheres() const;
    int getCollisionSpheres(hkSphere *) const;
    hkpSphereRepShape(hkpShapeType type) : hkpShape(type) {}
    hkpSphereRepShape(hkFinishLoadedObjectFlag flag) : hkpShape(flag) { m_type = HK_SHAPE_SPHERE_REP; }
};
struct hkpConvexShape : public hkpSphereRepShape { // size 0x14
    HK_DECLARE_REFLECTION();
    float m_radius;
    virtual float getMaximumProjection(const hkVector4 &) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &, const hkpCdBody &, hkpRayHitCollector &) const;
    virtual void getFirstVertex(hkVector4 &) const; virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const; virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const; enum WeldingResult { WELDING_RESULT_REJECT_CONTACT_POINT = 0, WELDING_RESULT_ACCEPT_CONTACT_POINT_MODIFIED = 1, WELDING_RESULT_ACCEPT_CONTACT_POINT_UNMODIFIED = 2 };
    virtual int weldContactPointImpl(unsigned short *, unsigned char &, hkVector4 &, const hkTransform *, const hkpConvexShape *, const hkTransform *, hkVector4 &) const;
    virtual void getCentreImpl(hkVector4 &) const;
    float getRadius() const;
    int weldContactPoint(unsigned short *, unsigned char &, hkVector4 &, const hkTransform *, const hkpConvexShape *, const hkTransform *, hkVector4 &) const;
    void getSupportingVertex(const hkVector4 &direction, hkpCdVertex &supportVertex) const { getSupportingVertexImpl(direction, supportVertex); }
    hkpConvexShape(hkpShapeType type, float radius) : hkpSphereRepShape(type) { m_radius = radius; }
    hkpConvexShape(hkFinishLoadedObjectFlag flag) : hkpSphereRepShape(flag) { m_type = HK_SHAPE_CONVEX; }
};
struct hkpBoxShape : public hkpConvexShape { // size 0x30
    HK_DECLARE_REFLECTION();
    char pad_14[12];
    hkVector4 m_halfExtents;
    virtual ~hkpBoxShape();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual void getCentreImpl(hkVector4 &) const;
    hkpBoxShape(const hkVector4 &, float);
    int setHalfExtents(const hkVector4 &);
    const hkVector4 &getHalfExtents() const { return m_halfExtents; }
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    HK_DECLARE_CLASS_ALLOCATOR
        hkpBoxShape(hkFinishLoadedObjectFlag flag) : hkpConvexShape(flag) { m_type = HK_SHAPE_BOX; }
};
struct hkpBridgeConstraintAtom : public hkpConstraintAtom { // layout from the reflection data and the code
    // members
    typedef void (*hkpBuildJacobianFunc)(hkpConstraintData *constraintData, const hkpConstraintQueryIn &in, hkpConstraintQueryOut &out);
    hkpBuildJacobianFunc m_buildJacobianFunc;
    hkpConstraintData *m_constraintData;
    // functions
    int numSolverResults() const;
    void init(hkpConstraintData *constraintData);
    hkpBridgeConstraintAtom() : hkpConstraintAtom(hkpConstraintAtom::TYPE_BRIDGE) {}
    hkpBridgeConstraintAtom(hkFinishLoadedObjectFlag flag) { init(m_constraintData); }
};
struct hkpBroadPhase : public hkReferencedObject { // size 0x14
    hkMultiThreadCheck m_multiThreadCheck;
    hkCriticalSection *m_criticalSection;
    virtual ~hkpBroadPhase();
    hkpBroadPhase();
    int lockImplementation();
    int unlockImplementation();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkp3AxisSweep : public hkpBroadPhase { // layout from the reflection data and the code
    struct hkpBpMarker;
    struct hkpBpNode;
    struct hkpBpEndPoint { unsigned short m_value; unsigned short m_nodeIndex; };
    struct hkpBpNode { unsigned short min_y, min_z, max_y, max_z, min_x, max_x; hkpBroadPhaseHandle *m_handle; };
    struct hkpBpMarker { unsigned short m_nodeIndex; unsigned short m_value; hkArray<unsigned short> m_overlappingObjects; static void operator delete(void *p) {} };
    struct hkpBpAxis;
    struct hkpBpAxis { // layout not in debug info
        hkpBpAxis();
        ~hkpBpAxis() DTOR;
        int remove(int, int);
        void removeBatch(hkp3AxisSweep::hkpBpNode *, int, const hkFixedArray<int> &);
        static void operator delete(void *p) {}
        hkArray<int> m_endPoints;
    };
    virtual ~hkp3AxisSweep();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual int getType() const;
    virtual void addObject(hkpBroadPhaseHandle *, const hkAabbUint32 &, hkArray<hkpBroadPhaseHandlePair> &);
    virtual void addObject(hkpBroadPhaseHandle *, const hkAabb &, hkArray<hkpBroadPhaseHandlePair> &);
    virtual void addObjectBatch(hkArray<hkpBroadPhaseHandle *> &, hkArray<hkAabb> &, hkArray<hkpBroadPhaseHandlePair> &);
    virtual void removeObject(hkpBroadPhaseHandle *, hkArray<hkpBroadPhaseHandlePair> &);
    virtual void removeObjectBatch(hkArray<hkpBroadPhaseHandle *> &, hkArray<hkpBroadPhaseHandlePair> &);
    virtual int getNumObjects();
    virtual void updateAabbs(hkpBroadPhaseHandle **, const hkAabb *, int, hkArray<hkpBroadPhaseHandlePair> &, hkArray<hkpBroadPhaseHandlePair> &);
    virtual void updateAabbsUint32(hkpBroadPhaseHandle **, const hkAabbUint32 *, int, hkArray<hkpBroadPhaseHandlePair> &, hkArray<hkpBroadPhaseHandlePair> &);
    virtual int defragment();
    virtual void getAllAabbs(hkArray<hkAabb> &) const;
    virtual void getAabb(const hkpBroadPhaseHandle *, hkAabb &) const;
    virtual void getExtents(hkVector4 &, hkVector4 &) const;
    virtual void querySingleAabb(const hkAabb &, hkArray<hkpBroadPhaseHandlePair> &) const;
    virtual void reQuerySingleObject(const hkpBroadPhaseHandle *, hkArray<hkpBroadPhaseHandlePair> &) const;
    virtual void shiftAllObjects(const hkVector4 &, hkVector4 &, hkArray<hkpBroadPhaseHandle *> &);
    virtual void shiftBroadPhase(const hkVector4 &, hkVector4 &, hkArray<hkpBroadPhaseHandle *> &);
    virtual int getOffsetLowHigh32bit(hkVector4 &, hkVector4 &) const;
    virtual int getAabbCacheSize() const;
    virtual void calcAabbCache(const hkAabb &, char *) const;
    virtual void calcAabbCache(const hkArray<hkpCollidable *> &, char *) const;
    virtual void set32BitOffsetAndScale(const hkVector4 &, const hkVector4 &, const hkVector4 &);
    virtual void querySingleAabbWithCollector(const hkAabb &, hkpBroadPhaseCastCollector *) const;
    hkp3AxisSweep(const hkVector4 &, const hkVector4 &, int);
    void queryBatchAabbSub(unsigned int *, hkArray<hkpBroadPhaseHandlePair> &, hkBool) const;
    // members behind
    hkVector4 m_offsetLow;
    hkVector4 m_offsetHigh;
    hkVector4 m_scale;
    hkVector4 m_offsetLow32bit;
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    hkVector4 m_70;
    hkVector4 m_80;
    hkVector4 m_90;
    hkArray<hkpBpNode> m_nodes;
    hkpBpAxis m_axis[3];
    int m_numMarkers;
    int m_ld2NumMarkers;
    hkpBpMarker *m_markers;
    // end
    void beginOverlapCheckMarker(hkp3AxisSweep::hkpBpMarker *, hkp3AxisSweep::hkpBpNode &, int, hkp3AxisSweep::hkpBpNode &, hkArray<hkpBroadPhaseHandlePair> &);
    static void beginOverlap(hkp3AxisSweep::hkpBpNode &, hkp3AxisSweep::hkpBpNode &, hkArray<hkpBroadPhaseHandlePair> &);
    void calcAabbCacheInternal(const hkArray<const hkp3AxisSweep::hkpBpNode *> &, char *) const;
    void endOverlapCheckMarker(hkp3AxisSweep::hkpBpMarker *, hkp3AxisSweep::hkpBpNode &, int, hkp3AxisSweep::hkpBpNode &, hkArray<hkpBroadPhaseHandlePair> &);
    static void endOverlap(hkp3AxisSweep::hkpBpNode &, hkp3AxisSweep::hkpBpNode &, hkArray<hkpBroadPhaseHandlePair> &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpWorldDeletionListener { // size 0x4
    virtual ~hkpWorldDeletionListener() DTOR;
    virtual void worldDeletedCallback(hkpWorld *);
};
struct hkpPhantomOverlapListener { // size 0x4
    virtual void collidableAddedCallback(const hkpCollidableAddedEvent &event) = 0;
    virtual void collidableRemovedCallback(const hkpCollidableRemovedEvent &event) = 0;
    virtual ~hkpPhantomOverlapListener() DTOR;
};
struct hkpWorldCinfo : public hkReferencedObject { // size 0xD0
    enum ContactPointGeneration { CONTACT_POINT_ACCEPT_ALWAYS = 0, CONTACT_POINT_REJECT_DUBIOUS = 1, CONTACT_POINT_REJECT_MANY = 2 };
    enum SimulationType { SIMULATION_TYPE_INVALID = 0, SIMULATION_TYPE_DISCRETE = 1, SIMULATION_TYPE_CONTINUOUS = 2, SIMULATION_TYPE_MULTITHREADED = 3 };
    enum BroadPhaseBorderBehaviour { BROADPHASE_BORDER_ASSERT = 0, BROADPHASE_BORDER_FIX_ENTITY = 1, BROADPHASE_BORDER_REMOVE_ENTITY = 2, BROADPHASE_BORDER_DO_NOTHING = 3 };
    char pad_8[8];
    hkVector4 m_gravity;
    int m_broadPhaseQuerySize;
    float m_contactRestingVelocity;
    hkEnum<BroadPhaseBorderBehaviour, signed char> m_broadPhaseBorderBehaviour;
    hkAabb m_broadPhaseWorldAabb;
    float m_collisionTolerance;
    hkpCollisionFilter *m_collisionFilter;
    hkpConvexListFilter *m_convexListFilter;
    float m_expectedMaxLinearVelocity;
    int m_sizeOfToiEventQueue;
    float m_expectedMinPsiDeltaTime;
    hkWorldMemoryAvailableWatchDog *m_memoryWatchDog;
    int m_broadPhaseNumMarkers;
    hkEnum<ContactPointGeneration, signed char> m_contactPointGeneration;
    float m_solverTau;
    float m_solverDamp;
    int m_solverIterations;
    int m_solverMicrosteps;
    hkBool m_forceCoherentConstraintOrderingInSolver;
    float m_snapCollisionToConvexEdgeThreshold;
    float m_snapCollisionToConcaveEdgeThreshold;
    hkBool m_enableToiWeldRejection;
    hkBool m_enableDeprecatedWelding;
    float m_iterativeLinearCastEarlyOutDistance;
    int m_iterativeLinearCastMaxIterations;
    float m_highFrequencyDeactivationPeriod;
    float m_lowFrequencyDeactivationPeriod;
    unsigned char m_deactivationNumInactiveFramesSelectFlag0;
    unsigned char m_deactivationNumInactiveFramesSelectFlag1;
    unsigned char m_deactivationIntegrateCounter;
    hkBool m_shouldActivateOnRigidBodyTransformChange;
    float m_deactivationReferenceDistance;
    float m_toiCollisionResponseRotateNormal;
    int m_maxSectorsPerCollideTask;
    hkBool m_processToisMultithreaded;
    int m_maxEntriesPerToiCollideTask;
    hkBool m_enableDeactivation;
    hkEnum<SimulationType, signed char> m_simulationType;
    hkBool m_enableSimulationIslands;
    unsigned int m_minDesiredIslandSize;
    hkBool m_processActionsInSingleThread;
    float m_frameMarkerPsiSnap;
    virtual ~hkpWorldCinfo() DTOR;
    hkpWorldCinfo();
    void setBroadPhaseWorldSize(float);
    hkpWorldCinfo(hkFinishLoadedObjectFlag);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpBroadPhaseBorder : public hkReferencedObject, public hkpWorldDeletionListener, public hkpPhantomOverlapListener { // size 0x30
    hkpWorld *m_world;
    hkpPhantom *m_phantoms[6];
    hkpWorldCinfo::BroadPhaseBorderBehaviour m_type;
    virtual ~hkpBroadPhaseBorder();
    virtual void maxPositionExceededCallback(hkpEntity *);
    virtual void deactivate();
    virtual void collidableAddedCallback(const hkpCollidableAddedEvent &);
    virtual void collidableRemovedCallback(const hkpCollidableRemovedEvent &);
    virtual void worldDeletedCallback(hkpWorld *);
    hkpBroadPhaseBorder(hkpWorld *, hkpWorldCinfo::BroadPhaseBorderBehaviour);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpBroadPhaseListener { // size 0x4
    virtual ~hkpBroadPhaseListener() DTOR;
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair &pair) = 0;
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair &pair) = 0;
};
struct hkpBroadPhaseBorderListener : public hkReferencedObject, public hkpBroadPhaseListener { // size 0xC
    virtual ~hkpBroadPhaseBorderListener() DTOR;
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair &);
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpBroadPhaseCastCollector { // size 0x4
    virtual ~hkpBroadPhaseCastCollector() DTOR;
};
struct hkpCapsuleShape : public hkpConvexShape { // layout from the reflection data and the code
    HK_DECLARE_REFLECTION();
    // members
    char pad_14[12];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    // functions
    virtual ~hkpCapsuleShape() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual void getCentreImpl(hkVector4 &) const;
    hkpCapsuleShape(const hkVector4 &, const hkVector4 &, float);
    int closestInfLineSegInfLineSeg(const hkVector4 &, const hkVector4 &, const hkVector4 &, const hkVector4 &, float &, float &, float &, hkVector4 &, hkVector4 &);
    int closestPointLineSeg(const hkVector4 &, const hkVector4 &, const hkVector4 &, hkVector4 &);
    int getVertex(int) const;
    HK_DECLARE_CLASS_ALLOCATOR
        hkpCapsuleShape(hkFinishLoadedObjectFlag flag) : hkpConvexShape(flag) { m_type = HK_SHAPE_CAPSULE; }
};
struct hkpCdPoint { // size 0x30
    hkContactPoint m_contact;
    const hkpCdBody &m_cdBodyA;
    const hkpCdBody &m_cdBodyB;
        hkpCdPoint(const hkpCdBody &a, const hkpCdBody &b) : m_cdBodyA(a), m_cdBodyB(b) {}
};
struct hkpCdVertex : public hkVector4 { // size 0x10
    // the fourth element holds the number of the vertex
    int getId() const;
};
struct hkpChainSolverInfo { // layout from the reflection data and the code
    // members
    hkpSolverInfo *m_0;
    // functions
    hkpChainSolverInfo(const hkpSolverInfo &);
};
struct hkpCharacterObjectInteractionEvent { // size 0x40
    hkVector4 m_position;
    hkVector4 m_normal;
    float m_objectImpulse;
    float m_timestep;
    float m_projectedVelocity;
    float m_objectMassInv;
    hkpRigidBody *m_body;
};
struct hkpCharacterObjectInteractionResult { // size 0x20
    hkVector4 m_objectImpulse;
    hkVector4 m_impulsePosition;
};
struct hkpPhantomListener { // size 0x4
    virtual ~hkpPhantomListener() DTOR;
    virtual void phantomAddedCallback(hkpPhantom *);
    virtual void phantomRemovedCallback(hkpPhantom *);
    virtual void phantomShapeSetCallback(hkpPhantom *);
    virtual void phantomDeletedCallback(hkpPhantom *);
};
struct hkpCharacterProxy : public hkReferencedObject, public hkpEntityListener, public hkpPhantomListener { // size 0xC0
    hkVector4 m_velocity;
    hkVector4 m_oldDisplacement;
    hkpShapePhantom *m_shapePhantom;
    float m_dynamicFriction;
    float m_staticFriction;
    hkVector4 m_up;
    float m_extraUpStaticFriction;
    float m_extraDownStaticFriction;
    float m_keepDistance;
    float m_keepContactTolerance;
    float m_contactAngleSensitivity;
    int m_userPlanes;
    float m_maxCharacterSpeedForSolver;
    float m_characterStrength;
    float m_characterMass;
    hkArray<hkpRootCdPoint> m_manifold;
    hkArray<hkpCharacterProxyListener *> m_listeners;
    hkArray<hkpRigidBody *> m_bodies;
    hkArray<hkpPhantom *> m_phantoms;
    float m_maxSlopeCosine;
    float m_penetrationRecoverySpeed;
    int m_maxCastIterations;
    bool m_refreshManifoldInCheckSupport;
    hkpCharacterProxy(const hkpCharacterProxyCinfo &);
    virtual ~hkpCharacterProxy();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void updateManifold(const hkpAllCdPointCollector &, const hkpAllCdPointCollector &);
    virtual void extractSurfaceConstraintInfo(const hkpRootCdPoint &, hkpSurfaceConstraintInfo &, float) const;
    virtual void entityRemovedCallback(hkpEntity *);
    virtual void phantomRemovedCallback(hkpPhantom *);
    void updateFromCinfo(const hkpCharacterProxyCinfo &);
    void getCinfo(hkpCharacterProxyCinfo &) const;
    const hkVector4 &getPosition() const;
    void setPosition(const hkVector4 &);
    void integrateWithCollectors(const hkStepInfo &, const hkVector4 &, hkpAllCdPointCollector &, hkpAllCdPointCollector &);
    void convertFractionToDistance(const hkpRootCdPoint *, int, const hkVector4 &) const;
    void fireConstraintsProcessed(const hkArray<hkpRootCdPoint> &, hkpSimplexSolverInput &) const;
    void applySurfaceInteractions(const hkStepInfo &, const hkVector4 &);
    int findSurface(const hkpRootCdPoint &) const;
    void fireContactAdded(const hkpRootCdPoint &) const;
    void moveToLinearCastHitPosition(const hkpSimplexSolverOutput &, const hkpAllCdPointCollector &, const hkpLinearCastInput &, hkVector4 &);
    void refreshManifold(hkpAllCdPointCollector &);
    void checkSupport(const hkVector4 &, hkpSurfaceInfo &);
    void checkSupportWithCollector(const hkVector4 &, hkpSurfaceInfo &, hkpAllCdPointCollector &);
    float surfaceDistance(const hkpRootCdPoint &, const hkpRootCdPoint &) const;
    void fireContactRemoved(const hkpRootCdPoint &) const;
    const hkVector4 &getLinearVelocity() const;
    void setLinearVelocity(const hkVector4 &);
    hkpShapePhantom *getShapePhantom();
    void addCharacterProxyListener(hkpCharacterProxyListener *);
    void removeCharacterProxyListener(hkpCharacterProxyListener *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpCharacterProxyCinfo { // size 0x80
    hkVector4 m_position;
    hkVector4 m_velocity;
    float m_dynamicFriction;
    float m_staticFriction;
    float m_keepContactTolerance;
    hkVector4 m_up;
    float m_extraUpStaticFriction;
    float m_extraDownStaticFriction;
    hkpShapePhantom *m_shapePhantom;
    float m_keepDistance;
    float m_contactAngleSensitivity;
    unsigned int m_userPlanes;
    float m_maxCharacterSpeedForSolver;
    float m_characterStrength;
    float m_characterMass;
    float m_maxSlope;
    float m_penetrationRecoverySpeed;
    int m_maxCastIterations;
    bool m_refreshManifoldInCheckSupport;
    hkpCharacterProxyCinfo();
};
struct hkpCharacterProxyListener { // size 0x4
    virtual ~hkpCharacterProxyListener() DTOR;
    virtual void processConstraintsCallback(const hkArray<hkpRootCdPoint> &manifold, hkpSimplexSolverInput &input) {}
    virtual void contactPointAddedCallback(const hkpRootCdPoint &point) {}
    virtual void contactPointRemovedCallback(const hkpRootCdPoint &point) {}
    virtual void characterInteractionCallback(hkpCharacterProxy *proxy, hkpCharacterProxy *otherProxy, const hkContactPoint &contact) {}
    virtual void objectInteractionCallback(hkpCharacterProxy *proxy, const hkpCharacterObjectInteractionEvent &input, hkpCharacterObjectInteractionResult &output) {}
};
struct hkpClosestCdPointCollector : public hkpCdPointCollector { // size 0x40
    hkpRootCdPoint m_hitPoint HK_ALIGNED16;
    virtual ~hkpClosestCdPointCollector() DTOR;
    virtual void addCdPoint(const hkpCdPoint &);
    hkBool hasHit() const { return m_hitPoint.m_rootCollidableA != 0; }
    const hkpRootCdPoint &getHit() const { return m_hitPoint; }
    void reset() { m_hitPoint.m_rootCollidableA = 0; m_hitPoint.m_contact.m_separatingNormal(3) = 3.40282e38f; hkpCdPointCollector::reset(); }
    hkpClosestCdPointCollector() { reset(); }
    static void operator delete(void *);
};
struct hkpCollidableCollidableFilter { // size 0x4
    virtual ~hkpCollidableCollidableFilter() {}
    virtual hkBool isCollisionEnabled(const hkpCollidable &a, const hkpCollidable &b) const = 0;
};
namespace hkpCollideTriangleUtil {
struct ClosestLineSegLineSegResult { // layout not in debug info
    ClosestLineSegLineSegResult();
};
}
namespace hkpCollideTriangleUtil {
struct PointTriangleDistanceCache { // size 0x14
    float m_invEdgeLen[3];
    float m_invTriangleArea;
    float m_sumInvEdgeLen;
};
struct ClosestPointTriangleCache { // size 0x10
    float m_QQ;
    float m_RR;
    float m_QR;
    float m_invTriNormal;
};
void setupPointTriangleDistanceCache(const hkVector4 *tri, PointTriangleDistanceCache &cache);
void setupClosestPointTriangleCache(const hkVector4 *tri, ClosestPointTriangleCache &cache);
}
struct hkpAgent1nSector;
struct hkpPhantomCallbackShape;
struct hkpAgent1nTrack { // size 0xC
    hkArray<hkpAgent1nSector *> m_sectors;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpGskManifold { // size 0x44
    struct ContactPoint { // size 0x8
        unsigned short m_id;
        unsigned char m_dimA;
        unsigned char m_dimB;
        unsigned char m_vertexIds[4];
    };
    unsigned char m_numVertsA;
    unsigned char m_numVertsB;
    unsigned char m_numContactPoints;
    ContactPoint m_contactPoints[4];
    unsigned short m_vertexIds[16];
    void init() { *(int *)this = 0; }
};
struct hkpCollisionAgent : public hkReferencedObject { // size 0xC
    hkpContactMgr *m_contactMgr;
    hkpCollisionAgent(hkpContactMgr *mgr) : m_contactMgr(mgr) {}
    virtual ~hkpCollisionAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &) = 0;
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &) = 0;
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *) = 0;
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &) = 0;
    virtual void cleanup(hkpConstraintOwner &) = 0;
    virtual void updateShapeCollectionFilter(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpConstraintOwner &) {}
    virtual void invalidateTim(hkpCollisionInput &) {}
    virtual void warpTime(float, float, hkpCollisionInput &) {}
    virtual void removePoint(unsigned short) {}
    virtual void commitPotential(unsigned short) {}
    virtual void createZombie(unsigned short) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpBvAgent : public hkpCollisionAgent {
    virtual ~hkpBvAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void updateShapeCollectionFilter(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpConstraintOwner &);
    virtual void invalidateTim(hkpCollisionInput &);
    virtual void warpTime(float, float, hkpCollisionInput &);
    virtual void removePoint(unsigned short);
    virtual void commitPotential(unsigned short);
    virtual void createZombie(unsigned short);
    hkpBvAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createBvShapeAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createShapeBvAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpCollisionAgent *m_boundingVolumeAgent;
    hkpCollisionAgent *m_childAgent;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpBvTreeAgent : public hkpCollisionAgent {
    virtual ~hkpBvTreeAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void updateShapeCollectionFilter(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpConstraintOwner &);
    virtual void invalidateTim(hkpCollisionInput &);
    virtual void warpTime(float, float, hkpCollisionInput &);
    virtual void calcStatistics(hkStatisticsCollector *) const;
    hkpBvTreeAgent(hkpContactMgr *);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createBvTreeShapeAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createShapeBvAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createBvBvAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void calcAabbAndQueryTree(const hkpCdBody &, const hkpCdBody &, const hkTransform &, const hkVector4 &, const hkpProcessCollisionInput &, hkAabb *, hkArray<unsigned int> &);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    struct hkpBvAgentEntryInfo { // size 0xC
        unsigned int m_key;
        int m_userData;
        hkpCollisionAgent *m_collisionAgent;
    };
    hkArray<hkpBvAgentEntryInfo> m_collisionPartners;
    hkAabb m_cachedAabb;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpBvTreeStreamAgent : public hkpCollisionAgent {
    virtual ~hkpBvTreeStreamAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void updateShapeCollectionFilter(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpConstraintOwner &);
    virtual void invalidateTim(hkpCollisionInput &);
    virtual void warpTime(float, float, hkpCollisionInput &);
    virtual void calcStatistics(hkStatisticsCollector *) const;
    hkpBvTreeStreamAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void registerAgent(hkpCollisionDispatcher *);
    static void registerMultiRayAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createBvTreeShapeAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createShapeBvAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    hkpCollisionDispatcher *m_dispatcher;
    hkAabb m_cachedAabb;
    hkpAgent1nTrack m_agentTrack;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpHeightFieldAgent : public hkpCollisionAgent {
    virtual ~hkpHeightFieldAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    hkpHeightFieldAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createHeightFieldBAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createHeightFieldAAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    hkArray<unsigned short> m_contactPointId;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpIterativeLinearCastAgent : public hkpCollisionAgent {
    virtual ~hkpIterativeLinearCastAgent() DTOR;
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    hkpIterativeLinearCastAgent(hkpContactMgr *mgr) : hkpCollisionAgent(mgr) {}
};
struct hkpFeatureContactPoint { // size 0x4
    unsigned char m_featureIdA;
    unsigned char m_featureIdB;
    unsigned short m_contactPointId;
    hkpFeatureContactPoint() { m_contactPointId = 0; }
};
struct hkpBoxBoxManifold { // size 0x40
    enum { HK_BOXBOX_MANIFOLD_MAX_POINTS = 8 };
    hkpFeatureContactPoint m_contactPoints[HK_BOXBOX_MANIFOLD_MAX_POINTS];
    unsigned char m_faceVertexFeatureCount;
    unsigned char m_numPoints;
    hkBool m_isComplete;
    hkVector4 m_manifoldNormalB;
    hkpBoxBoxManifold();
    int addPoint(const hkpCdBody &, const hkpCdBody &, hkpFeatureContactPoint &);
    void removePoint(int);
    hkBool findInManifold(const hkpFeatureContactPoint &);
    int getNumPoints() { return m_numPoints; }
    hkpFeatureContactPoint &operator[](int i) { return m_contactPoints[i]; }
    void setComplete(hkBool b) { m_isComplete = b; }
    hkBool isComplete() { return m_isComplete; }
    hkBool hasNoPointsLeft() { return m_numPoints == 0; }
};
struct hkpBoxBoxAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpBoxBoxAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void initAgentFunc(hkpCollisionDispatcher::AgentFuncs &f);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createBoxBoxAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpBoxBoxAgent(hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) {}
    hkpBoxBoxManifold m_manifold;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpCapsuleCapsuleAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpCapsuleCapsuleAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static hkpCollisionAgent *createCapsuleCapsuleAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void registerAgent(hkpCollisionDispatcher *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpCapsuleCapsuleAgent(hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) {
        for (int i = 0; i < 3; i++) m_contactPointId[i] = 0xffff;
    }
    unsigned short m_contactPointId[3];
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpCapsuleTriangleAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpCapsuleTriangleAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void initAgentFunc(hkpCollisionDispatcher::AgentFuncs &f);
    static void initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs &f);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createTriangleCapsuleAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createCapsuleTriangleAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpCapsuleTriangleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr);
    unsigned short m_contactPointId[3];
    hkpCollideTriangleUtil::PointTriangleDistanceCache m_triangleCache;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpGskBaseAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpGskBaseAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void invalidateTim(hkpCollisionInput &);
    virtual void warpTime(float, float, hkpCollisionInput &);
    hkpGskBaseAgent(const hkpCdBody &, const hkpCdBody &, hkpContactMgr *);
    void calcSeparatingNormal(const hkpCdBody &, const hkpCdBody &, float, hkpGsk &, hkVector4 &);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpGskCache m_cache;
    float m_timeOfSeparatingNormal;
    float m_allowedPenetration;
    hkVector4 m_separatingNormal;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpGskfAgent : public hkpGskBaseAgent {
    virtual ~hkpGskfAgent() DTOR;
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void removePoint(unsigned short);
    virtual void commitPotential(unsigned short);
    virtual void createZombie(unsigned short);
    hkpGskfAgent(const hkpCdBody &, const hkpCdBody &, hkpContactMgr *);
    static hkpCollisionAgent *createGskfAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    void processCollisionNoTim(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    hkpGskManifold m_manifold;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpListAgent : public hkpCollisionAgent {
    virtual ~hkpListAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void updateShapeCollectionFilter(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpConstraintOwner &);
    virtual void invalidateTim(hkpCollisionInput &);
    virtual void warpTime(float, float, hkpCollisionInput &);
    virtual void calcStatistics(hkStatisticsCollector *);
    static void initAgentFunc(hkpCollisionDispatcher::AgentFuncs &f);
    static void initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs &f);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createListAAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createListBAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    hkpListAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpCollisionDispatcher *m_dispatcher;
    hkpAgent1nTrack m_agentTrack;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMoppBvTreeStreamAgent : public hkpBvTreeStreamAgent {
    static void registerAgent(hkpCollisionDispatcher *dispatcher);
};
struct hkpMoppAgent : public hkpBvTreeAgent {
    virtual ~hkpMoppAgent() DTOR;
    hkpMoppAgent(hkpContactMgr *);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createBvBvAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMultiRayConvexAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpMultiRayConvexAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void registerAgent(hkpCollisionDispatcher *);
    hkpMultiRayConvexAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createConvexMultiRayAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createMultiRayConvexAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkInplaceArray<unsigned short, 4> m_contactPointId;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMultiSphereAgent : public hkpCollisionAgent {
    virtual ~hkpMultiSphereAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createListAAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createListBAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    hkpMultiSphereAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    struct KeyAgentPair { // size 0x8
        int m_key;
        hkpCollisionAgent *m_agent;
    };
    hkInplaceArray<KeyAgentPair, 4> m_agents;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMultiSphereTriangleAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpMultiSphereTriangleAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createTriangleMultiSphereAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createMultiSphereTriangleAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpMultiSphereTriangleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr);
    hkpCollideTriangleUtil::ClosestPointTriangleCache m_triangleCache;
    unsigned short m_contactPointId[8];
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpNullAgent : public hkpCollisionAgent {
    virtual ~hkpNullAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    hkpNullAgent();
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    static hkpCollisionAgent *createNullAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpNullAgent *getNullAgent();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpPhantomAgent : public hkpCollisionAgent {
    virtual ~hkpPhantomAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void registerAgent(hkpCollisionDispatcher *);
    hkpPhantomAgent(const hkpCdBody &, const hkpCdBody &, hkpContactMgr *);
    static hkpCollisionAgent *createPhantomAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    hkpCollidable *m_collidableA;
    hkpCollidable *m_collidableB;
    hkpPhantomCallbackShape *m_phantomShapeA;
    hkpPhantomCallbackShape *m_phantomShapeB;
    hkpShapeType m_bodyTypeA;
    hkpShapeType m_bodyTypeB;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpPredGskfAgent : public hkpGskfAgent {
    virtual ~hkpPredGskfAgent() DTOR;
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createPredGskfAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    hkpPredGskfAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, hkpContactMgr *mgr) : hkpGskfAgent(bodyA, bodyB, mgr) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpConvexListAgent : public hkpPredGskfAgent {
    virtual ~hkpConvexListAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void updateShapeCollectionFilter(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpConstraintOwner &);
    virtual void invalidateTim(hkpCollisionInput &);
    virtual void warpTime(float, float, hkpCollisionInput &);
    virtual void removePoint(unsigned short);
    virtual void commitPotential(unsigned short);
    virtual void createZombie(unsigned short);
    virtual void calcStatistics(hkStatisticsCollector *);
    hkpConvexListAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createConvexConvexListAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createConvexListConvexAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createConvexListConvexListAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void registerAgent(hkpCollisionDispatcher *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    void switchToStreamMode(hkpConstraintOwner &);
    void switchToGskMode(hkpConstraintOwner &);
    hkpCollisionDispatcher *m_dispatcher;
    hkBool m_inGskMode;
    hkBool m_ignoreFirstFreePoint;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpShapeCollectionAgent : public hkpCollisionAgent {
    virtual ~hkpShapeCollectionAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void updateShapeCollectionFilter(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpConstraintOwner &);
    virtual void invalidateTim(hkpCollisionInput &);
    virtual void warpTime(float, float, hkpCollisionInput &);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createListAAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createListBAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    hkpShapeCollectionAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    struct KeyAgentPair { // size 0x8
        unsigned int m_key;
        hkpCollisionAgent *m_agent;
    };
    hkInplaceArray<KeyAgentPair, 4> m_agents;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSphereBoxAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpSphereBoxAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createBoxSphereAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createSphereBoxAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpSphereBoxAgent(hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) { m_contactPointId = 0xffff; }
    unsigned short m_contactPointId;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSphereCapsuleAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpSphereCapsuleAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createCapsuleSphereAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createSphereCapsuleAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpSphereCapsuleAgent(hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) { m_contactPointId = 0xffff; }
    unsigned short m_contactPointId;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSphereSphereAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpSphereSphereAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void initAgentFunc(hkpCollisionDispatcher::AgentFuncs &f);
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createSphereSphereAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpSphereSphereAgent(hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) { m_contactPointId = 0xffff; }
    unsigned short m_contactPointId;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSphereTriangleAgent : public hkpIterativeLinearCastAgent {
    virtual ~hkpSphereTriangleAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    static void initAgentFunc(hkpCollisionDispatcher::AgentFuncs &f);
    static void initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs &f);
    static void registerAgent2(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createTriangleSphereAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createSphereTriangleAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpSphereTriangleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr);
    unsigned short m_contactPointId;
    hkpCollideTriangleUtil::ClosestPointTriangleCache m_triangleCache;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpTransformAgent : public hkpCollisionAgent {
    virtual ~hkpTransformAgent() DTOR;
    virtual void getPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    virtual void getClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    virtual void linearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    virtual void processCollision(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    virtual void cleanup(hkpConstraintOwner &);
    virtual void updateShapeCollectionFilter(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpConstraintOwner &);
    virtual void invalidateTim(hkpCollisionInput &);
    virtual void warpTime(float, float, hkpCollisionInput &);
    virtual void removePoint(unsigned short);
    virtual void commitPotential(unsigned short);
    virtual void createZombie(unsigned short);
    virtual void calcStatistics(hkStatisticsCollector *) const;
    static void registerAgent(hkpCollisionDispatcher *);
    static hkpCollisionAgent *createTransformAAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static hkpCollisionAgent *createTransformBAgent(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpContactMgr *);
    static void staticLinearCast(const hkpCdBody &, const hkpCdBody &, const hkpLinearCastCollisionInput &, hkpCdPointCollector &, hkpCdPointCollector *);
    static void staticGetClosestPoints(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdPointCollector &);
    static void staticGetPenetrations(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &, hkpCdBodyPairCollector &);
    hkpTransformAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) : hkpCollisionAgent(mgr) {}
    hkpCollisionAgent *m_childAgent;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpCollisionAgentConfig { // size 0x10
    float m_iterativeLinearCastEarlyOutDistance;
    int m_iterativeLinearCastMaxIterations;
} __attribute__((aligned(16)));
struct hkpShapeCollectionFilter { // size 0x4
    virtual hkBool isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &a, const hkpCdBody &b, const hkpShapeContainer &bContainer, unsigned int bKey) const = 0;
    virtual hkBool isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &collectionBodyA, const hkpCdBody &collectionBodyB, const hkpShapeContainer &containerShapeA, const hkpShapeContainer &containerShapeB, unsigned int keyA, unsigned int keyB) const = 0;
    virtual int numShapeKeyHitsLimitBreached(const hkpCollisionInput &input, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpBvTreeShape *bvTreeShapeB, hkAabb &aabb, unsigned int *shapeKeysInOut, int shapeKeysCapacity) const = 0;
    virtual ~hkpShapeCollectionFilter() {}
};
struct hkpRayShapeCollectionFilter { // size 0x4
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput &aInput, const hkpShape &shape, const hkpShapeContainer &containerShape, unsigned int containerShapeKey) const = 0;
    virtual ~hkpRayShapeCollectionFilter() {}
};
struct hkpRayCollidableFilter { // size 0x4
    virtual ~hkpRayCollidableFilter() {}
    virtual hkBool isCollisionEnabled(const hkpWorldRayCastInput &a, const hkpCollidable &collidableB) const = 0;
};
struct hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter, public hkpRayShapeCollectionFilter, public hkpRayCollidableFilter { // size 0x30
    enum hkpFilterType { HK_FILTER_UNKNOWN = 0, HK_FILTER_NULL = 1, HK_FILTER_GROUP = 2, HK_FILTER_LIST = 3, HK_FILTER_CUSTOM = 4 };
    unsigned int m_prepad[2];
    hkEnum<hkpFilterType, unsigned int> m_type;
    unsigned int m_postpad[3];
    hkpCollisionFilter();
    virtual ~hkpCollisionFilter() DTOR;
    virtual hkBool isCollisionEnabled(const hkpCollidable &a, const hkpCollidable &b) const = 0;
    virtual hkBool isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &a, const hkpCdBody &b, const hkpShapeContainer &bContainer, unsigned int bKey) const = 0;
    virtual hkBool isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &collectionBodyA, const hkpCdBody &collectionBodyB, const hkpShapeContainer &containerShapeA, const hkpShapeContainer &containerShapeB, unsigned int keyA, unsigned int keyB) const = 0;
    virtual int numShapeKeyHitsLimitBreached(const hkpCollisionInput &input, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpBvTreeShape *bvTreeShapeB, hkAabb &aabb, unsigned int *shapeKeysInOut, int shapeKeysCapacity) const;
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput &aInput, const hkpShape &shape, const hkpShapeContainer &containerShape, unsigned int containerShapeKey) const = 0;
    virtual hkBool isCollisionEnabled(const hkpWorldRayCastInput &a, const hkpCollidable &collidableB) const = 0;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpCollisionInput { // size 0x50
    struct Aabb32Info { // size 0x30
        hkVector4 m_bitOffsetLow;
        hkVector4 m_bitOffsetHigh;
        hkVector4 m_bitScale;
    };
    hkPadSpu<hkpCollisionDispatcher *> m_dispatcher;
    hkPadSpu<float> m_tolerance;
    hkPadSpu<hkpShapeCollectionFilter *> m_filter;
    hkPadSpu<hkpConvexListFilter *> m_convexListFilter;
    hkPadSpu<unsigned int> m_createPredictiveAgents;
    mutable Aabb32Info m_aabb32Info;
    float getTolerance() const { return m_tolerance.val(); }
};
struct hkpConstraintData : public hkReferencedObject { // size 0xC
    enum ConstraintType {
        CONSTRAINT_TYPE_BALLANDSOCKET = 0,
        CONSTRAINT_TYPE_HINGE = 1,
        CONSTRAINT_TYPE_LIMITEDHINGE = 2,
        CONSTRAINT_TYPE_POINTTOPATH = 3,
        CONSTRAINT_TYPE_PRISMATIC = 6,
        CONSTRAINT_TYPE_RAGDOLL = 7,
        CONSTRAINT_TYPE_STIFFSPRING = 8,
        CONSTRAINT_TYPE_WHEEL = 9,
        CONSTRAINT_TYPE_GENERIC = 10,
        CONSTRAINT_TYPE_CONTACT = 11,
        CONSTRAINT_TYPE_BREAKABLE = 12,
        CONSTRAINT_TYPE_MALLEABLE = 13,
        CONSTRAINT_TYPE_POINTTOPLANE = 14
    };
    struct ConstraintInfo : public hkpConstraintInfo { // size 0x18
        hkpConstraintAtom *m_atoms;
        int m_sizeOfAllAtoms;
    };
    struct RuntimeInfo { // size 0x8
        int m_sizeOfExternalRuntime;
        int m_numSolverResults;
    };
    unsigned long m_userData;
    virtual hkBool isValid() const = 0;
    virtual int getType() const = 0;
    virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const = 0;
    virtual hkpSolverResults *getSolverResults(void *runtime);
    virtual void addInstance(hkpConstraintInstance *constraint, void *runtime, int sizeOfRuntime) const;
    virtual void buildJacobian(const hkpConstraintQueryIn &in, hkpConstraintQueryOut &out);
    virtual hkBool isBuildJacobianCallbackRequired() const;
    virtual void buildJacobianCallback(const hkpConstraintQueryIn &in);
    virtual void getConstraintInfo(ConstraintInfo &infoOut) const = 0;
    static void getConstraintInfoUtil(const hkpConstraintAtom *atoms, int sizeOfAllAtoms, ConstraintInfo &infoOut);
    hkpConstraintData() { m_userData = 0; }
    hkpConstraintData(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag) {}
};
struct hkpBreakableConstraintData : public hkpConstraintData { // layout from the reflection data and the code
    // members
    struct Atoms {
        hkpBridgeConstraintAtom m_bridgeAtom;
        Atoms() {}
        Atoms(hkFinishLoadedObjectFlag flag) : m_bridgeAtom(flag) {}
    };
    Atoms m_atoms;
    hkpConstraintData *m_constraintData;
    unsigned short m_childRuntimeSize;
    unsigned short m_childNumSolverResults;
    float m_solverResultLimit;
    hkBool m_removeWhenBroken;
    hkBool m_revertBackVelocityOnBreak;
    struct hkpBreakableListener *m_listener;
    // functions
    virtual ~hkpBreakableConstraintData();
    virtual hkBool isValid() const;
    virtual int getType() const;
    virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const;
    virtual void getConstraintInfo(ConstraintInfo &infoOut) const;
    virtual void buildJacobian(const hkpConstraintQueryIn &, hkpConstraintQueryOut &);
    virtual hkBool isBuildJacobianCallbackRequired() const;
    virtual void buildJacobianCallback(const hkpConstraintQueryIn &);
    hkpBreakableConstraintData(hkFinishLoadedObjectFlag);
    int buildNopJacobian(const hkpConstraintQueryIn &, hkpConstraintQueryOut &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpConstraintInstance : public hkReferencedObject { // size 0x2C
    HK_DECLARE_REFLECTION();
    enum ConstraintType { TYPE_NORMAL = 0, TYPE_CHAIN = 1 };
    enum CloningMode { CLONE_SHALLOW_IF_NOT_CONSTRAINED_TO_WORLD = 0, CLONE_DATAS_WITH_MOTORS = 1, CLONE_FORCE_SHALLOW = 2 };
    enum ConstraintPriority { PRIORITY_INVALID = 0, PRIORITY_PSI = 1, PRIORITY_SIMULATION = 2, PRIORITY_TOI = 3, PRIORITY_TOI_HIGHER = 4, PRIORITY_TOI_FORCED = 5 };
    hkpConstraintOwner *m_owner;
    hkpConstraintData *m_data;
    hkpModifierConstraintAtom *m_constraintModifiers;
    hkpEntity *m_entities[2];
    hkEnum<ConstraintPriority, unsigned char> m_priority;
    hkBool m_wantRuntime;
    char *m_name;
    unsigned long m_userData;
    hkConstraintInternal *m_internal;
    virtual ~hkpConstraintInstance();
    virtual void entityAddedCallback(hkpEntity *);
    virtual void entityRemovedCallback(hkpEntity *);
    virtual void entityDeletedCallback(hkpEntity *);
    virtual ConstraintType getType() const;
    hkpConstraintInstance(hkpEntity *, hkpEntity *, hkpConstraintData *, hkpConstraintInstance::ConstraintPriority);
    hkpConstraintInstance(hkpConstraintInstance::ConstraintPriority);
    void setPriority(hkpConstraintInstance::ConstraintPriority);
    hkpSimulationIsland *getSimulationIsland();
    hkpConstraintInstance *clone(hkpEntity *, hkpEntity *, hkpConstraintInstance::CloningMode) const;
    void pointNullsToFixedRigidBody();
    void setFixedRigidBodyPointersToZero(hkpWorld *);
    int setOwner(hkpConstraintOwner *);
    HK_DECLARE_CLASS_ALLOCATOR
    hkpEntity *getOtherEntity(const hkpEntity *);
        hkpConstraintInstance(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag) {}
};
struct hkConstraintInternal { // size 0x24
    hkpConstraintInstance *m_constraint;
    hkpEntity *m_entities[2];
    hkpConstraintAtom *m_atoms;
    unsigned short m_atomsSize;
    unsigned char m_callbackRequest;
    hkEnum<hkpConstraintInstance::ConstraintPriority, unsigned char> m_priority;
    unsigned short m_sizeOfSchemas;
    unsigned short m_numSolverResults;
    unsigned short m_numSolverElemTemps;
    unsigned char m_whoIsMaster;
    hkBool m_isNormalType;
    void *m_runtime;
    unsigned short m_runtimeSize;
    unsigned short m_slaveIndex;
    int getConstraintInfo(hkpConstraintInfo &) const;
};
struct hkpConstraintListener { // size 0x4
    virtual ~hkpConstraintListener() DTOR;
    virtual void constraintAddedCallback(hkpConstraintInstance *);
    virtual void constraintRemovedCallback(hkpConstraintInstance *);
    virtual void constraintViolatedCallback(hkpConstraintInstance *);
    virtual void constraintBreakingCallback(void *);
    virtual void constraintRepairedCallback(void *);
};
struct hkpConstraintMotor : public hkReferencedObject { // size 0xC
    enum MotorType { TYPE_INVALID = 0, TYPE_POSITION = 1, TYPE_VELOCITY = 2, TYPE_SPRING_DAMPER = 3, TYPE_MAX = 4 };
    hkEnum<MotorType, signed char> m_type;
};
struct hkpConstraintOwner : public hkReferencedObject { // size 0x18
    hkpConstraintInfo m_constraintInfo;
    virtual void addConstraintToCriticalLockedIsland(hkpConstraintInstance *);
    virtual void removeConstraintFromCriticalLockedIsland(hkpConstraintInstance *);
    virtual void addCallbackRequest(hkpConstraintInstance *, int);
    virtual int checkAccessRw();
    int subConstraintInfo(hkpConstraintInstance *, hkpConstraintInfo &);
    int addConstraintInfo(hkpConstraintInstance *, hkpConstraintInfo &);
};
struct hkpConstraintQueryIn { // layout from the reflection data and the code
    // members
    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    char pad_28[8];
    void *m_30;
    void *m_34;
    void *m_38;
    int m_3c;
    float m_40;
    float m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    // functions
};
struct hkpContactImpulseLimitBreachedListener { // size 0x4
    virtual ~hkpContactImpulseLimitBreachedListener() DTOR;
    virtual void contactImpulseLimitBreachedCallback(const void *, int);
};
struct hkpContactMgr : public hkReferencedObject { // size 0xC
    enum Type { TYPE_SIMPLE_CONSTRAINT_CONTACT_MGR = 0, TYPE_REPORT_CONTACT_MGR = 1, TYPE_CONVEX_LIST_CONTACT_MGR = 2, TYPE_NULL_CONTACT_MGR = 3, TYPE_USER_CONTACT_MGR = 4, TYPE_MAX = 5 };
    Type m_type;
    hkpContactMgr(Type type) : m_type(type) {}
    virtual int addContactPointImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, const hkpGskCache *, hkContactPoint &) = 0;
    virtual int reserveContactPointsImpl(int) = 0;
    virtual void removeContactPointImpl(unsigned short, hkpConstraintOwner &) = 0;
    virtual void processContactImpl(const hkpCollidable &, const hkpCollidable &, const hkpProcessCollisionInput &, hkpProcessCollisionData &) = 0;
    virtual int addToiImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, float, hkContactPoint &, const hkpGskCache *, float &, hkpContactPointProperties &) = 0;
    virtual void removeToiImpl(hkpConstraintOwner &, hkpContactPointProperties &) = 0;
    virtual void cleanup() = 0;
    int addToi(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, float, hkContactPoint &, const hkpGskCache *, float &, hkpContactPointProperties &);
    int removeToi(hkpConstraintOwner &, hkpContactPointProperties &);
};
struct hkpContactMgrFactory : public hkReferencedObject { // size 0x8
    void calcStatistics(hkStatisticsCollector *) const;
};
struct hkpContactPointConfirmedEvent { // size 0x24
    hkpCollidable *m_collidableA;
    hkpCollidable *m_collidableB;
    hkpEntity *m_callbackFiredFrom;
    hkContactPoint *m_contactPoint;
    hkpContactPointProperties *m_contactPointProperties;
    float m_rotateNormal;
    float m_projectedVelocity;
    unk::hkEnum m_type;
    hkpSimpleContactConstraintData *m_contactData;
    int getContactMgr() const;
};
struct hkpContactProcessEvent { // size 0x414
    hkpCollidable *m_collidableA;
    hkpCollidable *m_collidableB;
    hkpEntity *m_callbackFiredFrom;
    hkpProcessCollisionData *m_collisionData;
    hkpContactPointProperties *m_contactPointProperties[256];
    hkpDynamicsContactMgr *m_internalContactMgr;
    int getEntityIndex(const hkpEntity *) const;
    int getNumExtendedUserDatas(const hkpEntity *) const;
    void getExtendedUserDatas(int, const hkpEntity *, unsigned int *, int) const;
};
struct hkpSimulation : public hkReferencedObject { // size 0x2C
    HK_DECLARE_REFLECTION();
    enum FindContacts { FIND_CONTACTS_DEFAULT, FIND_CONTACTS_EXTRA }; enum LastProcessingStep { INTEGRATE, COLLIDE };
    unsigned int m_determinismCheckFrameCounter;
    hkpWorld *m_world;
    hkEnum<LastProcessingStep, unsigned char> m_lastProcessingStep;
    float m_currentTime;
    float m_currentPsiTime;
    float m_physicsDeltaTime;
    float m_simulateUntilTime;
    float m_frameMarkerPsiSnap;
    unsigned int m_previousStepResult;
    virtual ~hkpSimulation();
    virtual void stepDeltaTime(float);
    virtual int integrate(float);
    virtual int collide();
    virtual void advanceTime();
    virtual void collideEntitiesDiscrete(hkpEntity **, int, hkpWorld *, const hkStepInfo &, hkpSimulation::FindContacts);
    virtual void resetCollisionInformationForEntities(hkpEntity **, int, hkpWorld *, hkBool);
    virtual void assertThereIsNoCollisionInformationForEntities(hkpEntity **, int, hkpWorld *);
    virtual void removeCollisionInformationForAgent(hkpAgentNnEntry *);
    virtual void assertThereIsNoCollisionInformationForAgent(hkpAgentNnEntry *);
    virtual void reintegrateAndRecollideEntities(hkpEntity **, int, hkpWorld *, int);
    virtual void collideInternal(const hkStepInfo &);
    virtual void warpTime(float);
    hkpSimulation(hkpWorld *);
    void integrateInternal(const hkStepInfo &);
    int reCollideAfterStepFailure();
    int snapSimulateTimeAndGetTimeToAdvanceTo();
    void collideEntitiesBroadPhaseDiscrete(hkpEntity **, int, hkpWorld *);
    int applyActions();
    void collideEntitiesNarrowPhaseDiscrete(hkpEntity **, int, const hkpProcessCollisionInput &, hkpSimulation::FindContacts);
    int processAgentCollideDiscrete(hkpAgentNnEntry *, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    int processAgentResetCollisionInformation(hkpAgentNnEntry *, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    HK_DECLARE_CLASS_ALLOCATOR
        hkpSimulation(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag) {}
};
struct hkpContinuousSimulation : public hkpSimulation { // layout from the reflection data and the code
    // members
    int m_2c;
    hkArray<hkpToiEvent> m_toiEvents;
    hkpToiResourceMgr *m_toiResourceMgr;
    int m_numActiveEntities;
    // functions
    virtual ~hkpContinuousSimulation();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
    virtual void advanceTime();
    virtual void resetCollisionInformationForEntities(hkpEntity **, int, hkpWorld *, hkBool);
    virtual void assertThereIsNoCollisionInformationForEntities(hkpEntity **, int, hkpWorld *);
    virtual void removeCollisionInformationForAgent(hkpAgentNnEntry *);
    virtual void assertThereIsNoCollisionInformationForAgent(hkpAgentNnEntry *);
    virtual void reintegrateAndRecollideEntities(hkpEntity **, int, hkpWorld *, int);
    virtual void collideInternal(const hkStepInfo &);
    virtual void warpTime(float);
    virtual void collideEntitiesOfOneIslandNarrowPhaseContinuous(hkpEntity **, int, const hkpProcessCollisionInput &);
    virtual void simulateToi(hkpWorld *, hkpToiEvent &, float);
    virtual void processAgentNnEntries(const hkArray<hkpAgentNnEntry *> &, const hkpProcessCollisionInput &, hkpSimulationIsland *, hkBool);
    hkpContinuousSimulation(hkpWorld *);
    int handleAllToisTill(float);
    void advanceTimeInternal();
    void collideEntitiesBroadPhaseContinuous(hkpEntity **, int, hkpWorld *, signed char *);
    void collideEntitiesNarrowPhaseContinuous(hkpEntity **, int, const hkpProcessCollisionInput &);
    int removeToiEventsOfEntities(hkpEntity **, int);
    int removeToiEventsOfEntity(hkpEntity *);
    void collideIslandNarrowPhaseContinuous(hkpSimulationIsland *, const hkpProcessCollisionInput &);
    void addToiEvent(const hkpProcessCollisionOutput &, const hkpAgentNnEntry &);
    int processAgentCollideContinuous(hkpAgentNnEntry *, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpConvexListFilter : public hkReferencedObject { // size 0x8
    // How a convex list is treated against another shape
    enum ConvexListCollisionType { TREAT_CONVEX_LIST_AS_NORMAL = 0, TREAT_CONVEX_LIST_AS_LIST = 1, TREAT_CONVEX_LIST_AS_CONVEX = 2 };
    virtual ~hkpConvexListFilter() {}
    virtual ConvexListCollisionType getConvexListCollisionType(const hkpCdBody &convexListBody, const hkpCdBody &otherBody, const hkpCollisionInput &input) const = 0;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpShapeContainer { // size 0x4
    virtual ~hkpShapeContainer() DTOR;
    virtual int getNumChildShapes() const;
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int) const;
    virtual unsigned int getCollisionFilterInfo(unsigned int) const;
    virtual const hkpShape * getChildShape(unsigned int, char (&)[512]) const;
    virtual int isChildEnabled(unsigned int) const;
    virtual bool isWeldingEnabled() const;
    hkpShapeContainer() {}
    hkpShapeContainer(hkFinishLoadedObjectFlag flag) {}
};
struct hkpConvexListShape : public hkpConvexShape, public hkpShapeContainer { // layout from the reflection data and the code
    // members
    float m_minDistanceToUseConvexHullForGetClosestPoints;
    hkVector4 m_aabbHalfExtents;
    hkVector4 m_aabbCenter;
    bool m_useCachedAabb;
    hkArray<const hkpConvexShape *> m_childShapes;
    // functions
    virtual ~hkpConvexListShape();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &, const hkpCdBody &, hkpRayHitCollector &) const;
    virtual hkpShapeContainer *getContainer() const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual int getNumChildShapes() const;
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int) const;
    virtual unsigned int getCollisionFilterInfo(unsigned int) const;
    virtual const hkpShape * getChildShape(unsigned int, char (&)[512]) const;
    hkpConvexListShape(const hkpConvexShape *const *, int);
    int setShapesAndRadius(const hkpConvexShape *const *, int);
    int setUseCachedAabb(bool);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSingleShapeContainer : public hkpShapeContainer { // size 0x8
    HK_DECLARE_REFLECTION();
    hkpShape *m_childShape;
    virtual ~hkpSingleShapeContainer();
    virtual int getNumChildShapes() const;
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int) const;
    virtual const hkpShape * getChildShape(unsigned int, char (&)[512]) const;
    hkpSingleShapeContainer(const hkpShape *s) { m_childShape = const_cast<hkpShape *>(s); s->addReference(); }
    hkpSingleShapeContainer(hkFinishLoadedObjectFlag flag) : hkpShapeContainer(flag) {}
    const hkpShape *getChild() const { return m_childShape; }
    const hkpShape *operator->() const { return m_childShape; }
};
struct hkpBvShape : public hkpShape { // layout from the reflection data and the code
    // members
    const hkpShape *m_boundingVolumeShape;
    hkpSingleShapeContainer m_childShape;
    const hkpShape *getBoundingVolumeShape() const { return m_boundingVolumeShape; }
    // functions
    const hkpShape * getChildShape() const;
};
struct hkpConvexTransformShape : public hkpConvexShape { // size 0x60
    HK_DECLARE_REFLECTION();
    hkpSingleShapeContainer m_childShape;
    int m_childShapeSize;
    hkTransform m_transform;
    virtual ~hkpConvexTransformShape() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual float getMaximumProjection(const hkVector4 &) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &, const hkpCdBody &, hkpRayHitCollector &) const;
    virtual hkpShapeContainer *getContainer() const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual void getCentreImpl(hkVector4 &) const;
    hkpConvexTransformShape(const hkpConvexShape *, const hkTransform &);
    const hkTransform &getTransform() const { return m_transform; }
    const hkpConvexShape *getChildShape() const { return static_cast<const hkpConvexShape *>(m_childShape.getChild()); }
    hkTransform &getTransform() { return m_transform; }
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    HK_DECLARE_CLASS_ALLOCATOR
        hkpConvexTransformShape(hkFinishLoadedObjectFlag flag) : hkpConvexShape(flag), m_childShape(flag) { m_type = HK_SHAPE_CONVEX_TRANSFORM; }
};
struct hkpConvexTranslateShape : public hkpConvexShape { // layout from the reflection data and the code
    HK_DECLARE_REFLECTION();
    // members
    hkpSingleShapeContainer m_childShape;
    int m_childShapeSize;
    hkVector4 m_translation;
    // functions
    virtual ~hkpConvexTranslateShape() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual float getMaximumProjection(const hkVector4 &) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &, const hkpCdBody &, hkpRayHitCollector &) const;
    virtual hkpShapeContainer *getContainer() const;
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual void getCentreImpl(hkVector4 &) const;
    hkpConvexTranslateShape(const hkpConvexShape *, const hkVector4 &);
    const hkVector4 &getTranslation() const { return m_translation; }
    const hkpConvexShape *getChildShape() const { return static_cast<const hkpConvexShape *>(m_childShape.getChild()); }
    hkVector4 &getTranslation() { return m_translation; }
    HK_DECLARE_CLASS_ALLOCATOR
        hkpConvexTranslateShape(hkFinishLoadedObjectFlag flag) : hkpConvexShape(flag), m_childShape(flag) { m_type = HK_SHAPE_CONVEX_TRANSLATE; }
};
struct hkpConvexVerticesConnectivity : public hkReferencedObject { // size 0x20
    hkArray<unsigned short> m_vertexIndices;
    hkArray<unsigned char> m_numVerticesPerFace;
    virtual ~hkpConvexVerticesConnectivity() DTOR;
    virtual int clear();
    HK_DECLARE_CLASS_ALLOCATOR
        hkpConvexVerticesConnectivity(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag), m_vertexIndices(flag), m_numVerticesPerFace(flag) {}
};
struct hkpConvexVerticesShape : public hkpConvexShape { // size 0x60
    HK_DECLARE_REFLECTION();
    struct FourVectors { // size 0x30
        hkVector4 m_x;
        hkVector4 m_y;
        hkVector4 m_z;
    };
    char pad_14[12];
    hkVector4 m_aabbHalfExtents;
    hkVector4 m_aabbCenter;
    hkArray<FourVectors> m_rotatedVertices;
    int m_numVertices;
    hkArray<hkVector4> m_planeEquations;
    hkpConvexVerticesConnectivity *m_connectivity;
    virtual ~hkpConvexVerticesShape();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual void getCentreImpl(hkVector4 &) const;
    hkpConvexVerticesShape(const hkStridedVertices &, const hkArray<hkVector4> &, float);
    int copyVertexData(const float *, int, int);
    void getOriginalVertices(hkArray<hkVector4> &) const;
    int getPlaneEquations() const;
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    HK_DECLARE_CLASS_ALLOCATOR
        hkpConvexVerticesShape(hkFinishLoadedObjectFlag flag) : hkpConvexShape(flag), m_rotatedVertices(flag), m_planeEquations(flag) { m_type = HK_SHAPE_CONVEX_VERTICES; }
};
struct hkpCylinderShape : public hkpConvexShape { // layout from the reflection data and the code
    HK_DECLARE_REFLECTION();
    // members
    float m_cylRadius;
    float m_cylBaseRadiusFactorForHeightFieldCollisions;
    int pad_1c;
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_perpendicular1;
    hkVector4 m_perpendicular2;
    // functions
    virtual ~hkpCylinderShape() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual void getCentreImpl(hkVector4 &) const;
    hkpCylinderShape(const hkVector4 &, const hkVector4 &, float, float);
    int setCylinderRadius(float);
    void presetPerpendicularVector();
    hkpCylinderShape(hkFinishLoadedObjectFlag);
    int getCylinderRadius() const;
    const hkVector4 &getVertex(int i) const { return (&m_vertexA)[i]; }
    int setVertex(int, const hkVector4 &);
    static float s_intRoundUpThreshold;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpDebugInfoOnPendingOperationQueues { // size 0x10
    unk::hkArray *m_pending;
    int m_nextPendingOperationIndex;
    hkpDebugInfoOnPendingOperationQueues *m_nextQueue;
    hkpDebugInfoOnPendingOperationQueues *m_prevQueue;
};
struct hkpDefaultConvexListFilter : public hkpConvexListFilter {
    virtual ~hkpDefaultConvexListFilter() {}
    virtual ConvexListCollisionType getConvexListCollisionType(const hkpCdBody &convexListBody, const hkpCdBody &otherBody, const hkpCollisionInput &input) const;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpDefaultWorldMaintenanceMgr : public hkReferencedObject { // layout from the reflection data and the code
    // members
    float m_8;
    float m_c;
    // functions
    virtual ~hkpDefaultWorldMaintenanceMgr() DTOR;
    virtual int init(hkpWorld *);
    virtual void performMaintenance(hkpWorld *, hkStepInfo &);
    virtual void performMaintenanceNoSplit(hkpWorld *, hkStepInfo &);
    hkpDefaultWorldMaintenanceMgr();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpDynamicsContactMgr : public hkpContactMgr { // size 0x10
    hkpWorld *m_world;
    hkpDynamicsContactMgr() : hkpContactMgr(TYPE_SIMPLE_CONSTRAINT_CONTACT_MGR) {}
    hkpDynamicsContactMgr(hkpWorld *w, Type t) : hkpContactMgr(t), m_world(w) {}
    virtual hkpContactPointProperties *getContactPointProperties(unsigned short);
    virtual hkContactPoint *getContactPoint(unsigned short);
    virtual void getAllContactPointIds(hkArray<unsigned short> &) const;
    virtual Type getType() const = 0;
    virtual void toiCollisionResponseBeginCallback(const hkContactPoint &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    virtual void toiCollisionResponseEndCallback(const hkContactPoint &, float, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    virtual hkpConstraintInstance *getConstraintInstance();
    virtual int confirmToi(hkpToiEvent &, float, hkArray<hkpEntity *> &) = 0;
};
struct hkpDynamicsCpIdMgr { // size 0x14
    hkInplaceArray<unsigned char, 8> m_values;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMaterial { // size 0xC
    HK_DECLARE_REFLECTION();
    enum ResponseType { RESPONSE_INVALID = 0, RESPONSE_SIMPLE_CONTACT = 1, RESPONSE_REPORTING = 2, RESPONSE_NONE = 3, RESPONSE_MAX_ID = 4 };
    hkEnum<ResponseType, signed char> m_responseType;
    float m_friction;
    float m_restitution;
};
struct hkpMotion : public hkReferencedObject { // size 0x120
    enum MotionType { MOTION_INVALID = 0, MOTION_DYNAMIC = 1, MOTION_SPHERE_INERTIA = 2, MOTION_STABILIZED_SPHERE_INERTIA = 3, MOTION_BOX_INERTIA = 4, MOTION_STABILIZED_BOX_INERTIA = 5, MOTION_KEYFRAMED = 6, MOTION_FIXED = 7, MOTION_THIN_BOX_INERTIA = 8, MOTION_CHARACTER = 9, MOTION_MAX_ID = 10 };
    hkEnum<MotionType, unsigned char> m_type;
    unsigned char m_deactivationIntegrateCounter;
    unsigned short m_deactivationNumInactiveFrames[2];
    hkMotionState m_motionState;
    hkVector4 m_inertiaAndMassInv;
    hkVector4 m_linearVelocity;
    hkVector4 m_angularVelocity;
    hkVector4 m_deactivationRefPosition[2];
    unsigned int m_deactivationRefOrientation[2];
    hkpMaxSizeMotion *m_savedMotion;
    unsigned short m_savedQualityTypeIndex;
    virtual ~hkpMotion() DTOR;
    virtual void setMass(float);
    virtual void setMassInv(float);
    virtual void getInertiaLocal(hkMatrix3 &) const;
    virtual void getInertiaWorld(hkMatrix3 &) const;
    virtual void setInertiaLocal(const hkMatrix3 &);
    virtual void setInertiaInvLocal(const hkMatrix3 &);
    virtual void getInertiaInvLocal(hkMatrix3 &) const;
    virtual void getInertiaInvWorld(hkMatrix3 &) const;
    virtual void setCenterOfMassInLocal(const hkVector4 &);
    virtual void setPosition(const hkVector4 &);
    virtual void setRotation(const hkQuaternion &);
    virtual void setPositionAndRotation(const hkVector4 &, const hkQuaternion &);
    virtual void setTransform(const hkTransform &);
    virtual void setLinearVelocity(const hkVector4 &);
    virtual void setAngularVelocity(const hkVector4 &);
    virtual void applyLinearImpulse(const hkVector4 &);
    virtual void applyPointImpulse(const hkVector4 &, const hkVector4 &);
    virtual void applyAngularImpulse(const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &, const hkVector4 &);
    virtual void applyTorque(float, const hkVector4 &);
    virtual void getMotionStateAndVelocitiesAndDeactivationType(hkpMotion *);
    hkMotionState *getMotionState() { return &m_motionState; }
    const hkVector4 &getCenterOfMassInWorld() const { return m_motionState.m_sweptTransform.m_centerOfMass1; }
    const hkTransform &getTransform() const { return m_motionState.m_transform; }
    hkpMotion(const hkVector4 &, const hkQuaternion &, bool);
    float getMass() const;
    void setDeactivationClass(int);
    float getMassInv() const { return m_inertiaAndMassInv(3); }
    hkpMotion() {}
    hkpMotion(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag) {}
    void getPointVelocity(const hkVector4 &pos, hkVector4 &vecOut) const;
    HK_DECLARE_CLASS_ALLOCATOR
    const hkMotionState *getMotionState() const { return &m_motionState; }
    MotionType getType() const { return (MotionType)m_type.m_storage; }
    const hkVector4 &getLinearVelocity() const { return m_linearVelocity; }
    const hkVector4 &getAngularVelocity() const { return m_angularVelocity; }
    const hkVector4 &getPosition() const { return m_motionState.m_transform.m_translation; }
    const hkQuaternion &getRotation() const { return m_motionState.m_sweptTransform.m_rotation1; }
    const hkVector4 &getCenterOfMassLocal() const { return m_motionState.m_sweptTransform.m_centerOfMassLocal; }
};
struct hkpCharacterMotion : public hkpMotion { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkpCharacterMotion() DTOR;
    virtual void getInertiaLocal(hkMatrix3 &) const;
    virtual void getInertiaWorld(hkMatrix3 &) const;
    virtual void setInertiaLocal(const hkMatrix3 &);
    virtual void setInertiaInvLocal(const hkMatrix3 &);
    virtual void getInertiaInvLocal(hkMatrix3 &) const;
    virtual void getInertiaInvWorld(hkMatrix3 &) const;
    virtual void applyPointImpulse(const hkVector4 &, const hkVector4 &);
    virtual void applyAngularImpulse(const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &, const hkVector4 &);
    virtual void applyTorque(float, const hkVector4 &);
    hkpCharacterMotion(hkFinishLoadedObjectFlag flag) : hkpMotion(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpBoxMotion : public hkpMotion { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkpBoxMotion() DTOR;
    virtual void setMass(float);
    virtual void getInertiaLocal(hkMatrix3 &) const;
    virtual void getInertiaWorld(hkMatrix3 &) const;
    virtual void setInertiaLocal(const hkMatrix3 &);
    virtual void setInertiaInvLocal(const hkMatrix3 &);
    virtual void getInertiaInvLocal(hkMatrix3 &) const;
    virtual void getInertiaInvWorld(hkMatrix3 &) const;
    virtual void applyPointImpulse(const hkVector4 &, const hkVector4 &);
    virtual void applyAngularImpulse(const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &, const hkVector4 &);
    virtual void applyTorque(float, const hkVector4 &);
    hkpBoxMotion(const hkVector4 &, const hkQuaternion &);
    hkpBoxMotion(hkFinishLoadedObjectFlag flag) : hkpMotion(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpKeyframedRigidMotion : public hkpMotion { // size 0x120
    virtual ~hkpKeyframedRigidMotion();
    virtual void setMass(float);
    virtual void setMassInv(float);
    virtual void getInertiaLocal(hkMatrix3 &) const;
    virtual void getInertiaWorld(hkMatrix3 &) const;
    virtual void setInertiaLocal(const hkMatrix3 &);
    virtual void setInertiaInvLocal(const hkMatrix3 &);
    virtual void getInertiaInvLocal(hkMatrix3 &) const;
    virtual void getInertiaInvWorld(hkMatrix3 &) const;
    virtual void applyLinearImpulse(const hkVector4 &);
    virtual void applyPointImpulse(const hkVector4 &, const hkVector4 &);
    virtual void applyAngularImpulse(const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &, const hkVector4 &);
    virtual void applyTorque(float, const hkVector4 &);
    virtual void setStepPosition(float, float);
    virtual void setStoredMotion(hkpMaxSizeMotion *);
    hkpKeyframedRigidMotion(const hkVector4 &, const hkQuaternion &);
    hkpKeyframedRigidMotion() {}
    hkpKeyframedRigidMotion(hkFinishLoadedObjectFlag flag) : hkpMotion(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMaxSizeMotion : public hkpKeyframedRigidMotion { // size 0x120
    virtual ~hkpMaxSizeMotion() DTOR;
    hkpMaxSizeMotion() {}
    HK_DECLARE_CLASS_ALLOCATOR
        hkpMaxSizeMotion(hkFinishLoadedObjectFlag flag) : hkpKeyframedRigidMotion(flag) {}
};
struct hkpEntity : public hkpWorldObject { // size 0x200
    HK_DECLARE_REFLECTION();
    struct SpuCollisionCallback { // size 0x8
        hkSpuCollisionCallbackUtil *m_util;
        unsigned short m_capacity;
        unsigned char m_eventFilter;
        unsigned char m_userFilter;
        SpuCollisionCallback() { m_util = 0; m_capacity = 0; m_eventFilter = 3; m_userFilter = 1; }
    };
    struct SmallArraySerializeOverrideType { // size 0x8
        void *m_data;
        unsigned short m_size;
        unsigned short m_capacityAndFlags;
    };
    struct ExtendedListeners { // size 0x10
        hkSmallArray<hkpEntityActivationListener *> m_activationListeners;
        hkSmallArray<hkpEntityListener *> m_entityListeners;
        HK_DECLARE_CLASS_ALLOCATOR
    };
    hkpMaterial m_material;
    void *m_breakOffPartsUtil;
    unsigned int m_solverData;
    unsigned short m_storageIndex;
    unsigned short m_processContactCallbackDelay;
    hkSmallArray<hkConstraintInternal> m_constraintsMaster;
    hkArray<hkpConstraintInstance *> m_constraintsSlave;
    hkArray<unsigned char> m_constraintRuntime;
    hkpSimulationIsland *m_simulationIsland;
    signed char m_autoRemoveLevel;
    unsigned char m_numUserDatasInContactPointProperties;
    unsigned int m_uid;
    SpuCollisionCallback m_spuCollisionCallback;
    ExtendedListeners *m_extendedListeners;
    hkpMaxSizeMotion m_motion;
    hkSmallArray<hkpCollisionListener *> m_collisionListeners;
    hkSmallArray<hkpAction *> m_actions;
    virtual ~hkpEntity();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual hkMotionState *getMotionState() { return m_motion.getMotionState(); }
    virtual void deallocateInternalArrays();
    void setProcessContactCallbackDelay(unsigned short);
    hkpEntity(const hkpShape *);
    hkpEntity(hkFinishLoadedObjectFlag);
    void setCachedShapeData(const hkpWorld *, const hkpShape *);
    void addEntityListener(hkpEntityListener *);
    void removeEntityListener(hkpEntityListener *);
    void addCollisionListener(hkpCollisionListener *);
    void removeCollisionListener(hkpCollisionListener *);
    hkBool isActive() const;
    void activate();
    void deactivate();
    int getNumConstraints() const;
    hkpConstraintInstance *getConstraint(int);
    hkpMotion *getMotion() { return &m_motion; }
    hkpSimulationIsland *getSimulationIsland() const { return m_simulationIsland; }
    hkBool isFixed() const { return m_motion.m_type == hkpMotion::MOTION_FIXED; }
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpEntityActivationListener { // size 0x4
    void *__vptr;
};
struct hkpEntityEntityBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener { // size 0x10
    hkpWorld *m_world;
    virtual ~hkpEntityEntityBroadPhaseListener() DTOR;
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair &);
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair &);
    hkpEntityEntityBroadPhaseListener(hkpWorld *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpShapeCollection : public hkpShape, public hkpShapeContainer { // size 0x18
    hkBool m_disableWelding;
    virtual ~hkpShapeCollection() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual float getMaximumProjection(const hkVector4 &) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &, const hkpCdBody &, hkpRayHitCollector &) const;
    virtual hkpShapeContainer *getContainer() const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual bool isWeldingEnabled() const;
    hkpShapeCollection(hkpShapeType);
    hkpShapeCollection(hkFinishLoadedObjectFlag flag) : hkpShape(flag), hkpShapeContainer(flag) { m_type = HK_SHAPE_COLLECTION; }
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMeshShape : public hkpShapeCollection { // size 0x60
    HK_DECLARE_REFLECTION();
    enum MeshShapeIndexStridingType { INDICES_INVALID = 0, INDICES_INT16, INDICES_INT32, INDICES_MAX_ID };
    enum MeshShapeMaterialIndexStridingType { MATERIAL_INDICES_INVALID = 0, MATERIAL_INDICES_INT8, MATERIAL_INDICES_INT16, MATERIAL_INDICES_MAX_ID };
    struct Subpart { // size 0x38
        const float *m_vertexBase;
        int m_vertexStriding;
        int m_numVertices;
        const void *m_indexBase;
        hkEnum<MeshShapeIndexStridingType, signed char> m_stridingType;
        hkEnum<MeshShapeMaterialIndexStridingType, signed char> m_materialIndexStridingType;
        int m_indexStriding;
        int m_flipAlternateTriangles;
        int m_numTriangles;
        const void *m_materialIndexBase;
        int m_materialIndexStriding;
        const hkpMeshMaterial *m_materialBase;
        int m_materialStriding;
        int m_numMaterials;
        int m_triangleOffset;
    };
    hkVector4 m_scaling;
    int m_numBitsForSubpartIndex;
    hkArray<Subpart> m_subparts;
    hkArray<unsigned short> m_weldingInfo;
    unsigned char m_weldingType;
    float m_radius;
    int m_pad[3];
    hkpMeshShape(hkFinishLoadedObjectFlag flag);
    virtual ~hkpMeshShape() DTOR;
    virtual void addSubpart(const Subpart &part);
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int oldKey) const;
    virtual const hkpShape *getChildShape(unsigned int key, char (&buffer)[512]) const;
    virtual void getAabbImpl(const hkTransform &localToWorld, float tolerance, hkAabb &out) const;
    virtual unsigned int getCollisionFilterInfo(unsigned int key) const;
    virtual void calcStatistics(hkStatisticsCollector *collector) const;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpExtendedMeshShape : public hkpShapeCollection { // size 0xC0
    HK_DECLARE_REFLECTION();
    enum IndexStridingType { INDICES_INVALID = 0, INDICES_INT16, INDICES_INT32, INDICES_MAX_ID };
    enum MaterialIndexStridingType { MATERIAL_INDICES_INVALID = 0, MATERIAL_INDICES_INT8, MATERIAL_INDICES_INT16, MATERIAL_INDICES_MAX_ID };
    enum SubpartType { SUBPART_TRIANGLES = 0, SUBPART_SHAPE, SUBPART_TYPE_MAX };
    struct Subpart { // size 0x10
        hkEnum<SubpartType, signed char> m_type;
        hkEnum<MaterialIndexStridingType, signed char> m_materialIndexStridingType;
        short m_materialStriding;
        void *m_materialIndexBase;
        unsigned short m_materialIndexStriding;
        unsigned short m_numMaterials;
        hkpMeshMaterial *m_materialBase;
        Subpart(SubpartType type) : m_type(type) { m_materialIndexStridingType = MATERIAL_INDICES_INT8; m_materialIndexStriding = 0; m_materialStriding = 0; m_numMaterials = 1; m_materialBase = 0; m_materialIndexBase = 0; }
        Subpart(hkFinishLoadedObjectFlag flag) {}
    };
    struct TrianglesSubpart : public Subpart { // size 0x40
        int m_numTriangleShapes;
        float *m_vertexBase;
        int m_vertexStriding;
        int m_numVertices;
        hkVector4 m_extrusion;
        void *m_indexBase;
        int m_indexStriding;
        hkEnum<IndexStridingType, signed char> m_stridingType;
        signed char m_flipAlternateTriangles;
        int m_triangleOffset;
        TrianglesSubpart() : Subpart(SUBPART_TRIANGLES) { m_flipAlternateTriangles = 0; m_extrusion.setZero4(); }
        TrianglesSubpart(hkFinishLoadedObjectFlag flag) : Subpart(flag) {}
    };
    struct ShapesSubpart : public Subpart { // size 0x40
        hkpConvexShape **m_childShapes;
        int m_numChildShapes;
        hkBool m_offsetSet;
        hkBool m_rotationSet;
        hkQuaternion m_rotation;
        hkVector4 m_translation;
        ShapesSubpart(hkFinishLoadedObjectFlag flag) : Subpart(flag) {}
        ~ShapesSubpart();
        HK_DECLARE_CLASS_ALLOCATOR
    };
    int m_numBitsForSubpartIndex;
    hkVector4 m_scaling;
    hkVector4 m_aabbHalfExtents;
    hkVector4 m_aabbCenter;
    TrianglesSubpart *m_trianglesSubparts;
    int m_numTrianglesSubparts;
    ShapesSubpart *m_shapesSubparts;
    int m_numShapesSubparts;
    hkArray<unsigned short> m_weldingInfo;
    hkEnum<hkpWeldingUtilityWeldingType, unsigned char> m_weldingType;
    TrianglesSubpart m_embeddedTrianglesSubpart;
    float m_triangleRadius;
    int m_pad16[3];
    hkpExtendedMeshShape(float radius, int numbits);
    hkpExtendedMeshShape(hkFinishLoadedObjectFlag flag);
    virtual ~hkpExtendedMeshShape();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual void addTrianglesSubpart(const TrianglesSubpart &);
    virtual void addShapesSubpart(const ShapesSubpart &);
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int) const;
    virtual const hkpShape *getChildShape(unsigned int, char (&)[512]) const;
    virtual unsigned int getCollisionFilterInfo(unsigned int) const;
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    int recalcAabbExtents();
    int freeTriangleSubparts();
    int freeShapesSubparts();
    int getMeshMaterial(unsigned int) const;
    int setScaling(const hkVector4 &);
    int expandOneTriangleSubparts();
    int expandOneShapesSubparts();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpFixedRigidMotion : public hkpKeyframedRigidMotion { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkpFixedRigidMotion() DTOR;
    virtual void setLinearVelocity(const hkVector4 &);
    virtual void setAngularVelocity(const hkVector4 &);
    virtual void setStepPosition(float, float);
    virtual void getPositionAndVelocities(hkpMotion *);
    hkpFixedRigidMotion(const hkVector4 &, const hkQuaternion &);
    hkpFixedRigidMotion(hkFinishLoadedObjectFlag flag) : hkpKeyframedRigidMotion(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpFlagCdBodyPairCollector { // layout from the reflection data and the code
    virtual ~hkpFlagCdBodyPairCollector() DTOR;
    virtual void addCdBodyPair(const hkpCdBody &, const hkpCdBody &);
    // members behind
    unsigned char m_4;
    // end
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpGeomConvexHullTolerances { // layout from the reflection data and the code
    // members
    unsigned char m_0;
    char pad_1[3];
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    // functions
    hkpGeomConvexHullTolerances();
};
struct hkpGeomEdge { // size 0x8
    unsigned short m_vertex;
    unsigned short m_next;
    unsigned short m_prev;
    unsigned short m_mirror;
    int getNext(hkpGeomEdge *) const;
    int getMirror(hkpGeomEdge *) const;
    int getVertex(const hkVector4 *) const;
};
struct hkpGeomHull { // layout from the reflection data and the code
    // members
    int m_0;
    void *m_4;
    int m_8;
    int m_c;
    // functions
    hkpGeomHull();
    int initializeWithVertex(int);
    int initializeWithEdge(int, int);
    int initializeWithTriangle(int, int, int);
};
struct hkpGroupFilter : public hkpCollisionFilter { // size 0x100
    int m_nextFreeSystemGroup;
    unsigned int m_collisionLookupTable[32];
    hkVector4 m_pad256[4];
    hkpGroupFilter();
    virtual ~hkpGroupFilter();
    virtual hkBool isCollisionEnabled(const hkpCollidable &a, const hkpCollidable &b) const;
    virtual hkBool isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &a, const hkpCdBody &b, const hkpShapeContainer &bContainer, unsigned int bKey) const;
    virtual hkBool isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &collectionBodyA, const hkpCdBody &collectionBodyB, const hkpShapeContainer &containerShapeA, const hkpShapeContainer &containerShapeB, unsigned int keyA, unsigned int keyB) const;
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput &aInput, const hkpShape &shape, const hkpShapeContainer &containerShape, unsigned int containerShapeKey) const;
    virtual hkBool isCollisionEnabled(const hkpWorldRayCastInput &a, const hkpCollidable &collidableB) const;
    virtual int dummyUnused();
    hkBool isCollisionEnabled(unsigned int infoA, unsigned int infoB) const;
    static unsigned int calcFilterInfo(int layer, int systemGroup, int subSystemId, int subSystemDontCollideWith);
    void enableCollisionsUsingBitfield(unsigned int layerBitsA, unsigned int layerBitsB);
    void disableCollisionsUsingBitfield(unsigned int layerBitsA, unsigned int layerBitsB);
    HK_DECLARE_CLASS_ALLOCATOR
        hkpGroupFilter(hkFinishLoadedObjectFlag flag) { m_type = HK_FILTER_GROUP; }
};
struct hkpGsk { // layout from the reflection data and the code
    // members
    hkPadSpu<int> m_dimA;
    hkPadSpu<int> m_dimB;
    char pad_8[24];
    hkVector4 m_verticesA[8];
    hkVector4 m_verticesB[9];
    hkVector4 m_closestPoint;
    // functions
    enum SupportTypes { SupportTypes_unk };
    hkpGsk();
    int init(const hkpConvexShape *, const hkpConvexShape *, const hkpGskCache &);
    int checkForChangesAndUpdateCache(hkpGskCache &);
    int getClosestPointAinA(const hkVector4 &, hkVector4 &);
    int checkTriangleBoundaries(const hkVector4 &, hkVector4 *, hkpGsk::SupportTypes);
    int setFeatureChange(int);
    int processEdgeTriangle(hkVector4 *, hkVector4 *, hkPadSpu<int> &, hkPadSpu<int> &, hkBool, hkpGsk::SupportTypes);
    void getClosestFeature(const hkpConvexShape *, const hkpConvexShape *, const hkTransform &, hkVector4 &);
    int reduceDimension();
    int handlePenetration(const hkpConvexShape *, const hkpConvexShape *, const hkTransform &);
    int exitAndExportCacheImpl(hkpGskCache &) const;
    int convertFeatureToClosestDistance(const hkVector4 &, hkpGskOut &);
    int reduceDimensionExtended();
};
struct hkpHingeConstraintData : public hkpConstraintData { // size 0xB0
    struct Atoms { // size 0xA0
        const hkpConstraintAtom *getAtoms() const { return &m_transforms; }
        int getSizeOfAllAtoms() const { return hkGetByteOffsetInt(this, &m_ballSocket + 1); }
        hkpSetLocalTransformsConstraintAtom m_transforms;
        hkp2dAngConstraintAtom m_2dAng;
        hkpBallSocketConstraintAtom m_ballSocket;
        Atoms() {}
        Atoms(hkFinishLoadedObjectFlag flag) : m_transforms(flag), m_2dAng(flag), m_ballSocket(flag) {}
    };
    Atoms m_atoms;
    struct Runtime { // size 0x28
        hkpSolverResults m_solverResults[5];
    };
    virtual ~hkpHingeConstraintData();
    virtual hkBool isValid() const;
    virtual int getType() const;
    virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const;
    virtual void getConstraintInfo(ConstraintInfo &infoOut) const;
    hkpHingeConstraintData();
    int setInWorldSpace(const hkTransform &, const hkTransform &, const hkVector4 &, const hkVector4 &);
    HK_DECLARE_CLASS_ALLOCATOR
        hkpHingeConstraintData(hkFinishLoadedObjectFlag flag) : hkpConstraintData(flag), m_atoms(flag) {}
};
struct hkpIslandActivationListener { // size 0x4
    virtual ~hkpIslandActivationListener() DTOR;
    virtual void islandActivatedCallback(hkpSimulationIsland *);
    virtual void islandDeactivatedCallback(hkpSimulationIsland *);
};
struct hkpIslandPostCollideListener { // size 0x4
    virtual ~hkpIslandPostCollideListener() DTOR;
    virtual void postCollideCallback(hkpSimulationIsland *, const hkStepInfo &);
};
struct hkpIslandPostIntegrateListener { // size 0x4
    virtual ~hkpIslandPostIntegrateListener() DTOR;
    virtual void postIntegrateCallback(hkpSimulationIsland *, const hkStepInfo &);
};
struct hkpJacobian2dFrictionSchema { // layout from the reflection data and the code
    // members
    char pad_0[3];
    unsigned char m_3;
    char pad_4[92];
    float m_60;
    float m_64;
    hkpSolverResults *m_68;
    // functions
    int init2dFriction(const hkpJacDouble2Bil &, float, float, hkpSolverResults *);
    int unpackSolverResultsPtr(hkpSolverResults *&) const;
};
struct hkpJacobian3dFrictionSchema { // layout from the reflection data and the code
    // members
    char pad_0[3];
    unsigned char m_3;
    char pad_4[8];
    float m_c;
    char pad_10[16];
    hkVector4 m_20;
    char pad_30[12];
    float m_3c;
    char pad_40[16];
    hkVector4 m_50;
    char pad_60[12];
    float m_6c;
    char pad_70[12];
    float m_7c;
    float m_80;
    float m_84;
    float m_88;
    hkpSolverResults *m_8c;
    // functions
    int init3dFriction(const hkpJacTriple2Bil1Ang &, float, float, float, hkpSolverResults *);
    int unpackSolverResultsPtr(hkpSolverResults *&) const;
};
struct hkpJacobianHeaderSchema { // layout from the reflection data and the code
    // members
    char pad_0[1];
    unsigned char m_1;
    char pad_2[1];
    unsigned char m_3;
    unsigned short m_4;
    unsigned short m_6;
    hkpSolverResults *m_8;
    hkpConstraintInstance *m_c;
    // functions
    int initHeader(hkpConstraintInstance *, int, int, hkpSolverResults *, int);
    int getBodyA(const hkpVelocityAccumulator *) const;
    int getBodyB(const hkpVelocityAccumulator *) const;
};
struct hkpJacobianShiftSolverResultsPointerSchema { // layout from the reflection data and the code
    // members
    char pad_0[4];
    unsigned char m_4;
    // functions
    int getNumSolverResults() const;
};
struct hkpLimitedHingeConstraintData : public hkpConstraintData { // layout from the reflection data and the code
    enum { SOLVER_RESULT_MOTOR = 0, SOLVER_RESULT_FRICTION = 1, SOLVER_RESULT_LIMIT = 2, SOLVER_RESULT_ANG_0 = 3, SOLVER_RESULT_ANG_1 = 4, SOLVER_RESULT_LIN_0 = 5, SOLVER_RESULT_LIN_1 = 6, SOLVER_RESULT_LIN_2 = 7, SOLVER_RESULT_MAX = 8 };
    struct Runtime { // size 0x50
        hkpSolverResults m_solverResults[SOLVER_RESULT_MAX];
        unsigned char m_initialized;
        float m_previousTargetAngle;
        unsigned int m_pad[2];
    };
    virtual ~hkpLimitedHingeConstraintData();
    virtual hkBool isValid() const;
    virtual int getType() const;
    virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const;
    virtual void getConstraintInfo(ConstraintInfo &infoOut) const;
    hkpLimitedHingeConstraintData();
    // members behind
    struct Atoms { // size 0xD0
        const hkpConstraintAtom *getAtoms() const { return &m_transforms; }
        int getSizeOfAllAtoms() const { return hkGetByteOffsetInt(this, &m_ballSocket + 1); }
        hkpSetLocalTransformsConstraintAtom m_transforms;
        hkpAngMotorConstraintAtom m_angMotor;
        hkpAngFrictionConstraintAtom m_angFriction;
        hkpAngLimitConstraintAtom m_angLimit;
        hkp2dAngConstraintAtom m_2dAng;
        hkpBallSocketConstraintAtom m_ballSocket;
    };
    Atoms m_atoms HK_ALIGNED16;
    // end
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpLinConstraintAtom : public hkpConstraintAtom { // layout from the reflection data and the code
    unsigned char m_axisIndex;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(48, 1, 1); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpLinConstraintAtom() : hkpConstraintAtom(TYPE_LIN) {}
    hkpLinConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpLinFrictionConstraintAtom : public hkpConstraintAtom { // layout from the reflection data and the code
    unsigned char m_isEnabled;
    unsigned char m_frictionAxis;
    float m_maxFrictionForce;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(64, 1, 2); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpLinFrictionConstraintAtom() : hkpConstraintAtom(TYPE_LIN_FRICTION) { m_isEnabled = 1; }
    hkpLinFrictionConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpLinLimitConstraintAtom : public hkpConstraintAtom { // layout from the reflection data and the code
    unsigned char m_axisIndex;
    float m_min;
    float m_max;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(64, 1, 1); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpLinLimitConstraintAtom() : hkpConstraintAtom(TYPE_LIN_LIMIT) {}
    hkpLinLimitConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpLinMotorConstraintAtom : public hkpConstraintAtom { // layout from the reflection data and the code
    hkBool m_isEnabled;
    unsigned char m_motorAxis;
    short m_initializedOffset;
    short m_previousTargetPositionOffset;
    float m_targetPosition;
    hkpConstraintMotor *m_motor;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(80, 1, 3); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpLinMotorConstraintAtom() : hkpConstraintAtom(TYPE_LIN_MOTOR) { m_isEnabled = false; m_initializedOffset = 0; m_previousTargetPositionOffset = 0; }
    hkpLinMotorConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpLinSoftConstraintAtom : public hkpConstraintAtom { // size 0xC
    unsigned char m_axisIndex;
    float m_tau;
    float m_damping;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(64, 1, 1); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpLinSoftConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpLinearCastCollisionInput : public hkpCollisionInput { // size 0x70
    hkVector4 m_path;
    float m_maxExtraPenetration;
    float m_cachedPathLength;
    hkpCollisionAgentConfig *m_config;
};
struct hkpLinearCastInput { // size 0x20
    hkVector4 m_to;
    float m_maxExtraPenetration;
    float m_startPointTolerance;
    hkpLinearCastInput();
};
struct hkpListShape : public hkpShapeCollection { // size 0x70
    struct ChildInfo { // size 0x10
        hkpShape *m_shape;
        unsigned int m_collisionFilterInfo;
        int m_shapeSize;
        int m_numChildShapes;
    };
    hkArray<ChildInfo> m_childInfo;
    char pad_24[12];
    hkVector4 m_aabbHalfExtents;
    hkVector4 m_aabbCenter;
    unsigned int m_enabledChildren[8];
    virtual ~hkpListShape();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumChildShapes() const;
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int) const;
    virtual unsigned int getCollisionFilterInfo(unsigned int) const;
    virtual int isChildEnabled(unsigned int) const;
    virtual const hkpShape * getChildShape(unsigned int, char (&)[512]) const;
    hkpListShape(const hkpShape *const *, int);
    int setShapes(const hkpShape *const *, int, const unsigned int *);
    int recalcAabbExtents();
    hkpListShape(hkFinishLoadedObjectFlag);
    void setCollisionFilterInfo(unsigned int key, unsigned int filterInfo);
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMapPointsToSubShapeContactMgr : public hkReferencedObject { // layout from the reflection data and the code
    // members
    char pad_8[4];
    int m_c;
    unsigned char m_10;
    // functions
    virtual ~hkpMapPointsToSubShapeContactMgr() DTOR;
    virtual int addContactPointImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, const hkpGskCache *, hkContactPoint &);
    virtual int reserveContactPointsImpl(int);
    virtual void removeContactPointImpl(unsigned short, hkpConstraintOwner &);
    virtual void processContactImpl(const hkpCollidable &, const hkpCollidable &, const hkpProcessCollisionInput &, hkpProcessCollisionData &);
    virtual int addToiImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, float, hkContactPoint &, const hkpGskCache *, float &, hkpContactPointProperties &);
    virtual void removeToiImpl(hkpConstraintOwner &, hkpContactPointProperties &);
    virtual void cleanup();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMassProperties { // size 0x50
    float m_volume;
    float m_mass;
    hkVector4 m_centerOfMass;
    hkMatrix3 m_inertiaTensor;
    hkpMassProperties() : m_volume(0.0f), m_mass(0.0f) { m_centerOfMass.setZero4(); m_inertiaTensor.setZero(); }
};
struct hkpMassElement { // size 0x90
    hkpMassProperties m_properties;
    hkTransform m_transform;
    hkpMassElement() { m_transform.setIdentity(); }
};
struct hkpMeshMaterial { // size 0x4
    unsigned int m_filterInfo;
};
struct hkpModifierConstraintAtom : public hkpConstraintAtom { // size 0x20
    
    unsigned short m_modifierAtomSize HK_ALIGNED16;
    unsigned short m_childSize;
    hkpConstraintAtom *m_child;
    unsigned int m_pad[2];
    int addModifierDataToConstraintInfo(hkpConstraintInfo &) const;
    static int addAllModifierDataToConstraintInfo(hkpModifierConstraintAtom *, hkpConstraintInfo &);
    hkpModifierConstraintAtom() {}
    hkpModifierConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpMovingSurfaceModifierConstraintAtom : public hkpModifierConstraintAtom { // size 0x30
    hkVector4 m_velocity;
    hkVector4 &getVelocity() { return m_velocity; }
    const hkVector4 &getVelocity() const { return m_velocity; }
    int numSolverResults() const { return 0; }
    int getConstraintInfo(hkpConstraintInfo &info) const { info.m_sizeOfSchemas += 80; return 0; }
    void collisionResponseBeginCallback(const hkContactPoint &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    void collisionResponseEndCallback(const hkContactPoint &, float, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    hkpMovingSurfaceModifierConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpModifierConstraintAtom(flag) {}
};
struct hkpMassChangerModifierConstraintAtom : public hkpModifierConstraintAtom { // size 0x30
    float m_factorA;
    float m_factorB;
    float m_pad16[2];
    int numSolverResults() const { return 0; }
    int getConstraintInfo(hkpConstraintInfo &info) const { info.m_sizeOfSchemas += 80; return 0; }
    void collisionResponseBeginCallback(const hkContactPoint &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    void collisionResponseEndCallback(const hkContactPoint &, float, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    hkpMassChangerModifierConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpModifierConstraintAtom(flag) {}
};
struct hkpIgnoreModifierConstraintAtom : public hkpModifierConstraintAtom { // size 0x20
    int numSolverResults() const { return 0; }
    int getConstraintInfo(hkpConstraintInfo &) const;
    hkpIgnoreModifierConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpModifierConstraintAtom(flag) {}
};
struct hkpOverwritePivotConstraintAtom : public hkpConstraintAtom { // size 0x4
    unsigned char m_copyToPivotBFromPivotA;
    hkpOverwritePivotConstraintAtom() : hkpConstraintAtom(TYPE_OVERWRITE_PIVOT) {}
    int numSolverResults() const;
    hkpOverwritePivotConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpBridgeAtoms { // size 0xC
    hkpBridgeConstraintAtom m_bridgeAtom;
        hkpBridgeAtoms(hkFinishLoadedObjectFlag flag) : m_bridgeAtom(flag) {}
};
struct hkpMoppAssembler { // layout not in debug info
};
struct hkpMoppCode : public hkReferencedObject { // size 0x30
    struct CodeInfo;
    struct CodeInfo { // size 0x10
        hkVector4 m_offset;
    };
    char pad_8[8];
    hkpMoppCode::CodeInfo m_info;
    hkArray<unsigned char> m_data;
    hkEnum<hkpMoppCodeBuildType, signed char> m_buildType;
    hkpMoppCode() { m_info.m_offset.setZero4(); }
    virtual ~hkpMoppCode() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    HK_DECLARE_CLASS_ALLOCATOR
        hkpMoppCode(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag), m_data(flag) {}
};
struct hkpMoppAssemblerCutInfo { // layout from the reflection data and the code
    // members
    int m_0;
    unsigned char m_4;
    char pad_5[3];
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    // functions
    hkpMoppAssemblerCutInfo(const hkpMoppAssemblerCutInfo &, const hkpMoppTreeNode *, const hkpMoppCode::CodeInfo &);
    hkpMoppAssemblerCutInfo(const hkpMoppTreeNode *, const hkpMoppCode::CodeInfo &);
};
struct hkpMoppAssemblerNodeInfo { // layout from the reflection data and the code
    // members
    int m_0;
    unsigned char m_4;
    char pad_5[3];
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    // functions
    hkpMoppAssemblerNodeInfo(const hkpMoppAssemblerNodeInfo &, const hkpMoppTreeNode *, const hkpMoppCode::CodeInfo &);
    hkpMoppAssemblerNodeInfo(const hkpMoppTreeNode *, const hkpMoppCode::CodeInfo &);
};
struct hkpMoppBvTreeShape : public hkMoppBvTreeShapeBase { // size 0x40
    HK_DECLARE_REFLECTION();
    hkpSingleShapeContainer m_child;
    int m_childSize;
    virtual ~hkpMoppBvTreeShape();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &, const hkpCdBody &, hkpRayHitCollector &) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    hkpMoppBvTreeShape(const hkpShapeCollection *, const hkpMoppCode *);
    virtual hkpShapeContainer *getContainer() const { return m_child.m_childShape->getContainer(); }
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    HK_DECLARE_CLASS_ALLOCATOR
        // The code can be read without following the pointer to it
        hkpMoppBvTreeShape(hkFinishLoadedObjectFlag flag) : hkMoppBvTreeShapeBase(flag), m_child(flag) {
            m_type = HK_SHAPE_MOPP;
            if (flag.m_finishing == 1) {
                m_codeInfoCopy = m_code->m_info.m_offset;
                m_moppData = m_code->m_data.begin();
                m_moppDataSize = m_code->m_data.getSize();
            }
        }
};
struct hkpMoppCachedShapeMediator : public hkReferencedObject { // layout from the reflection data and the code
    // members
    int m_8;
    int m_c;
    int m_10;
    void *m_14;
    int m_18;
    // functions
    virtual ~hkpMoppCachedShapeMediator();
    virtual int setSplittingPlaneDirections(const hkpMoppSplittingPlaneDirection *, int);
    virtual int getNumPrimitives();
    virtual void getPrimitives(hkpMoppCompilerPrimitive *);
    virtual void projectPrimitives(const hkVector4 &, int, hkpMoppCompilerPrimitive *, int, float *, float *);
    virtual void findExtents(const hkVector4 &, int, const hkpMoppCompilerPrimitive *, int, float *, float *);
    virtual void splitPrimitive(const hkpMoppCompilerPrimitive &, const hkVector4 &, float, int, hkpMoppCompilerPrimitive *);
    virtual void getPrimitiveProperties(const hkpMoppCompilerPrimitive &, unsigned int *);
    hkpMoppCachedShapeMediator(const hkpShapeContainer *);
    int addConvexShape(const hkpConvexShape *, unsigned int, const hkpMoppSplittingPlaneDirection *, int);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMoppCodeGenerator : public hkReferencedObject {
    int m_codeSize;
    int m_pos;
    unsigned char *m_code;
    virtual ~hkpMoppCodeGenerator();
    hkpMoppCodeGenerator(int size);
    void resize();
    hkpMoppCode *compileCode();
    int getPos() { return m_pos; }
    int getSize() { return m_codeSize; }
    void undo(int n) { m_pos -= n; }
    void addCode(int code);
    void addCommand8(int code, int data);
    void addCommand16(int code, int data);
    void addCommand24(int code, int data);
    void addCommand32(int code, unsigned int data);
    void addParam16(int data) { addCode(data); addCode((data >> 8) & 255); }
    void addParam24(int data) { addCode(data); addCode((data >> 8) & 255); addCode((data >> 16) & 255); }
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMoppCostFunction : public hkReferencedObject { // layout from the reflection data and the code
    // members
    // functions
    struct hkpMoppSplitCostParams;
    struct hkpMoppSplitCostParams {
        float m_costPlaneRightMax;
        float m_costPlaneLeftMax;
        float m_costPlaneRightPenetration;
        float m_costPlaneLeftPenetration;
        float m_costUnbalance;
        float m_costPlanesDistance;
        hkpMoppSplitCostParams(hkpMoppMeshType type);
    };
    virtual ~hkpMoppCostFunction() DTOR;
    void updateParams(const hkpMoppCostFunction::hkpMoppSplitCostParams &);
    hkpMoppCostFunction(const hkpMoppCostFunction::hkpMoppSplitCostParams &);
    HK_DECLARE_CLASS_ALLOCATOR
    hkpMoppSplitCostParams m_params;
};
struct hkpMoppCompiler { // layout from the reflection data and the code
    // members
    int m_0;
    void *m_4;
    float m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char m_1c;
    char pad_1d[3];
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    char pad_38[8];
    float m_40;
    float m_44;
    float m_48;
    char pad_4c[4];
    hkVector4 m_50;
    int m_60;
    unsigned char m_64;
    // functions
    hkpMoppCompiler(hkpMoppMeshType);
    ~hkpMoppCompiler();
    int setSplitParams(const hkpMoppSplitter::hkpMoppSplitParams &);
    int setCostParams(const hkpMoppCostFunction::hkpMoppSplitCostParams &);
    int calculateRequiredBufferSize(hkpMoppMediator *);
    int compile(hkpMoppMediator *, char *, int);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMoppCompilerInput { // size 0x30
    hkVector4 m_absoluteFitToleranceOfAxisAlignedTriangles;
    float m_relativeFitToleranceOfInternalNodes;
    float m_absoluteFitToleranceOfInternalNodes;
    float m_absoluteFitToleranceOfTriangles;
    hkBool m_useShapeKeys;
    hkBool m_enablePrimitiveSplitting;
    hkBool m_enableChunkSubdivision;
    hkBool m_enableInterleavedBuilding;
    hkBool m_cachePrimitiveExtents;
    hkpMoppCompilerInput();
    float getAbsoluteFitToleranceOfTriangles() const;
    hkVector4 getAbsoluteFitToleranceOfAxisAlignedTriangles() const;
    float getRelativeFitToleranceOfInternalNodes() const;
    float getAbsoluteFitToleranceOfInternalNodes() const;
};
struct hkpMoppDefaultAssembler : public hkReferencedObject { // layout from the reflection data and the code
    // members
    void *m_8;
    int m_c;
    void *m_10;
    void *m_14;
    int m_18;
    int m_1c;
    char pad_20[4];
    int m_24;
    int m_28;
    char pad_2c[16];
    float m_3c;
    float m_40;
    float m_44;
    float m_48;
    char pad_4c[4];
    hkVector4 m_50;
    int m_60;
    unsigned char m_64;
    // functions
    virtual ~hkpMoppDefaultAssembler();
    virtual int getNumSplittingPlaneDirections() const;
    virtual int getSplittingPlaneDirections() const;
    virtual int assemble(hkpMoppTreeNode *, hkpMoppNodeMgr *, int);
    virtual int getScaleInfo(hkpMoppTreeNode *, hkpMoppCode::CodeInfo *);
    int releaseNode(hkpMoppTreeNode *);
    int shouldAssemble(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &);
    int calcRescaleBits(const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &);
    int recalcRescale(const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerRescaleCommand &);
    int preCalcScale(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &);
    int fixScale(hkpMoppTreeNode *);
    int calcTermCut(hkpMoppTreeNode *, hkpMoppAssemblerCutInfo &);
    int preCalcCutPositions(hkpMoppTreeNode *, const hkpMoppAssemblerCutInfo &, hkpMoppAssemblerCutInfo &);
    int getSplitCode(const hkVector4 &);
    int findPlanes(const hkpMoppTreeInternalNode *, const hkpMoppAssemblerNodeInfo &, int &, int &);
    int initTopDown(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerRescaleCommand &);
    int calcReoffset(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &);
    int assemblesubNode(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &);
    int assembleCutAndTerminalCommand(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &);
    int assembleNonTerminalCommand(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerRescaleCommand &);
    int calcChunkPoints(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &, hkArray<unsigned int> &);
    int calcTerminalIdsForChunks(hkpMoppTreeNode *, int, int);
    void assembleSubNodeIntoChunks(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &, int, hkArray<unsigned int> &);
    void addDataOffset(int, int);
    int assembleJumpChunkCommand(hkpMoppTreeNode *);
    int addProperty(int, int);
    int addJumpChunk(int);
    int addRescale(const hkpMoppAssemblerRescaleCommand &);
    void addTermIdOffset(unsigned int);
    int addCut(const hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &);
    int addSplit(int, int, HK_MOPP_SPLIT_DIRECTIONS, int, int);
    int addJump(unsigned int);
    int checkAndAddProperties(hkpMoppTreeNode *, const hkpMoppAssemblerNodeInfo &, hkpMoppAssemblerNodeInfo &);
    int addTerminals(hkpMoppTreeTerminal *, const hkpMoppAssemblerNodeInfo &, const hkpMoppAssemblerNodeInfo &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMoppDefaultSplitter : public hkReferencedObject { // layout from the reflection data and the code
    // members
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    char pad_20[8];
    void *m_28;
    char pad_2c[8];
    int m_34;
    // functions
    enum hkpMoppDsSide { hkpMoppDsSide_unk };
    virtual ~hkpMoppDefaultSplitter();
    virtual int releaseNode(hkpMoppTreeNode *);
    virtual int getFreeNodes();
    virtual int buildTree(hkpMoppMediator *, hkpMoppCostFunction *, hkpMoppAssembler *, const hkpMoppSplitter::hkpMoppSplitParams &, hkpMoppSplitter::hkpMoppScratchArea &);
    hkpMoppDefaultSplitter();
    int createNode();
    int resortAxis(const hkpMoppTreeInternalNode *, int *, float *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpMoppShapeMediator : public hkReferencedObject { // layout from the reflection data and the code
    // members
    void *m_8;
    int m_c;
    // functions
    virtual ~hkpMoppShapeMediator();
    virtual int setSplittingPlaneDirections(const hkpMoppSplittingPlaneDirection *, int);
    virtual int getNumPrimitives();
    virtual void getPrimitives(hkpMoppCompilerPrimitive *);
    virtual void projectPrimitives(const hkVector4 &, int, hkpMoppCompilerPrimitive *, int, float *, float *);
    virtual void findExtents(const hkVector4 &, int, const hkpMoppCompilerPrimitive *, int, float *, float *);
    virtual void splitPrimitive(const hkpMoppCompilerPrimitive &, const hkVector4 &, float, int, hkpMoppCompilerPrimitive *);
    virtual void getPrimitiveProperties(const hkpMoppCompilerPrimitive &, unsigned int *);
    hkpMoppShapeMediator(const hkpShapeContainer *);
    HK_DECLARE_CLASS_ALLOCATOR
};
namespace hkpMoppSplitter {
struct hkpMoppSplitParams { // layout from the reflection data and the code
    // members
    float m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
    // functions
    hkpMoppSplitParams(hkpMoppMeshType);
};
}
struct hkpMultiSphereShape { // layout from the reflection data and the code
    // members
    char pad_0[16];
    int m_10;
    // functions
    int getSpheres() const;
    int getNumSpheres() const;
};
struct hkpMultithreadedSimulationJobData { // layout not in debug info
};
struct hkpNullBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener { // size 0xC
    virtual ~hkpNullBroadPhaseListener() {}
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair &);
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpNullCollisionFilter : public hkpCollisionFilter { // size 0x30
    virtual ~hkpNullCollisionFilter();
    virtual hkBool isCollisionEnabled(const hkpCollidable &a, const hkpCollidable &b) const { return true; }
    virtual hkBool isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &a, const hkpCdBody &b, const hkpShapeContainer &bContainer, unsigned int bKey) const { return true; }
    virtual hkBool isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &collectionBodyA, const hkpCdBody &collectionBodyB, const hkpShapeContainer &containerShapeA, const hkpShapeContainer &containerShapeB, unsigned int keyA, unsigned int keyB) const { return true; }
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput &aInput, const hkpShape &shape, const hkpShapeContainer &containerShape, unsigned int containerShapeKey) const { return true; }
    virtual hkBool isCollisionEnabled(const hkpWorldRayCastInput &a, const hkpCollidable &collidableB) const { return true; }
    hkpNullCollisionFilter();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpNullContactMgr : public hkpContactMgr { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkpNullContactMgr() DTOR;
    virtual int addContactPointImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, const hkpGskCache *, hkContactPoint &);
    virtual int reserveContactPointsImpl(int);
    virtual void removeContactPointImpl(unsigned short, hkpConstraintOwner &);
    virtual void processContactImpl(const hkpCollidable &, const hkpCollidable &, const hkpProcessCollisionInput &, hkpProcessCollisionData &);
    virtual int addToiImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, float, hkContactPoint &, const hkpGskCache *, float &, hkpContactPointProperties &);
    virtual void removeToiImpl(hkpConstraintOwner &, hkpContactPointProperties &);
    virtual void cleanup();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpNullContactMgrFactory { // layout not in debug info
    virtual ~hkpNullContactMgrFactory() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
    virtual int createContactMgr(const hkpCollidable &, const hkpCollidable &, const hkpCollisionInput &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpPhantomBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener { // size 0xC
    virtual ~hkpPhantomBroadPhaseListener() DTOR;
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair &);
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpPhysicsSystem : public hkReferencedObject { // size 0x44
    HK_DECLARE_REFLECTION();
    hkArray<hkpRigidBody *> m_rigidBodies;
    hkArray<hkpConstraintInstance *> m_constraints;
    hkArray<hkpAction *> m_actions;
    hkArray<hkpPhantom *> m_phantoms;
    char *m_name;
    unsigned long m_userData;
    hkBool m_active;
    virtual ~hkpPhysicsSystem();
    virtual hkpPhantom *clone() const;
    virtual int hasContacts();
    hkpPhysicsSystem();
    HK_DECLARE_CLASS_ALLOCATOR
        hkpPhysicsSystem(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag), m_rigidBodies(flag), m_constraints(flag), m_actions(flag), m_phantoms(flag) {}
};
struct hkpPrismaticConstraintData : public hkpConstraintData { // layout from the reflection data and the code
    enum { SOLVER_RESULT_MOTOR = 0, SOLVER_RESULT_FRICTION = 1, SOLVER_RESULT_LIMIT = 2, SOLVER_RESULT_ANG_0 = 3, SOLVER_RESULT_ANG_1 = 4, SOLVER_RESULT_ANG_2 = 5, SOLVER_RESULT_LIN_0 = 6, SOLVER_RESULT_LIN_1 = 7, SOLVER_RESULT_MAX = 8 };
    struct Runtime { // size 0x48
        hkpSolverResults m_solverResults[SOLVER_RESULT_MAX];
        unsigned char m_initialized;
        float m_previousTargetPosition;
    };
    virtual ~hkpPrismaticConstraintData();
    virtual hkBool isValid() const;
    virtual int getType() const;
    virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const;
    virtual void getConstraintInfo(ConstraintInfo &infoOut) const;
    hkpPrismaticConstraintData();
    // members behind
    struct Atoms { // size 0xC0
        const hkpConstraintAtom *getAtoms() const { return &m_transforms; }
        int getSizeOfAllAtoms() const { return hkGetByteOffsetInt(this, &m_linLimit + 1); }
        hkpSetLocalTransformsConstraintAtom m_transforms;
        hkpLinMotorConstraintAtom m_motor;
        hkpLinFrictionConstraintAtom m_friction;
        hkpAngConstraintAtom m_ang;
        hkpLinConstraintAtom m_lin0;
        hkpLinConstraintAtom m_lin1;
        hkpLinLimitConstraintAtom m_linLimit;
    };
    Atoms m_atoms HK_ALIGNED16;
    // end
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpProcessCdPoint { // size 0x30
    hkContactPoint m_contact;
    hkPadSpu<unsigned int> m_contactPointId;
};
struct hkpProcessCollisionData { // size 0x3080
    struct ToiInfo { // size 0x70
        hkContactPoint m_contactPoint;
        hkPadSpu<float> m_time;
        hkPadSpu<float> m_seperatingVelocity;
        hkGskCache16 m_gskCache;
        hkContactPointPropertiesWithExtendedUserData16 m_properties;
        void flip() {
            m_contactPoint.m_separatingNormal.setNeg3(m_contactPoint.m_separatingNormal);
            m_gskCache.flip();
        }
    };
    hkPadSpu<hkpProcessCdPoint *> m_firstFreeContactPoint;
    hkPadSpu<hkpConstraintOwner *> m_constraintOwner;
    hkpProcessCdPoint m_contactPoints[256];
    ToiInfo m_toi;
    hkpProcessCdPoint *getFirstContactPoint() { return &m_contactPoints[0]; }
    hkpProcessCdPoint *getContactPoint(int i) { return &m_contactPoints[i]; }
    int getNumContactPoints() const;
    int hasToi() const;
};
struct hkpProcessCollisionInput : public hkpCollisionInput { // size 0x70
    hkStepInfo m_stepInfo;
    hkPadSpu<hkpCollisionQualityInfo *> m_collisionQualityInfo;
    void *m_dynamicsInfo;
    bool m_enableDeprecatedWelding;
    hkpCollisionAgentConfig *m_config;
};
struct hkpProcessCollisionOutput : public hkpProcessCollisionData { // size 0x3090
    struct ContactRef { // size 0xC
        hkpProcessCdPoint *m_contactPoint;
        hkpAgentEntry *m_agentEntry;
        void *m_agentData;
    };
    struct PotentialInfo { // size 0x1008
        ContactRef *m_firstFreePotentialContact;
        hkpProcessCdPoint **m_firstFreeRepresentativeContact;
        hkpProcessCdPoint *m_representativeContacts[256];
        ContactRef m_potentialContacts[256];
    };
    hkPadSpu<PotentialInfo *> m_potentialContacts;
};
struct hkpPropertyValue { // size 0x8
    unsigned long long m_data;
    hkpPropertyValue(int);
    int getInt() const;
    // inline members, names from the debug build's map file
    hkpPropertyValue() {}
};
struct hkpProperty { // size 0x10
    unsigned int m_key;
    unsigned int m_alignmentPadding;
    hkpPropertyValue m_value;
};
struct hkpPulleyConstraintAtom : public hkpConstraintAtom { // size 0x40
    hkVector4 m_fixedPivotAinWorld HK_ALIGNED16;
    hkVector4 m_fixedPivotBinWorld;
    float m_ropeLength;
    float m_leverageOnBodyB;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(64, 1, 1); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpPulleyConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpRagdollConstraintData : public hkpConstraintData { // size 0x140
    struct Atoms { // size 0x130
        hkpSetLocalTransformsConstraintAtom m_transforms;
        hkpRagdollMotorConstraintAtom m_ragdollMotors;
        hkpAngFrictionConstraintAtom m_angFriction;
        hkpTwistLimitConstraintAtom m_twistLimit;
        hkpConeLimitConstraintAtom m_coneLimit;
        hkpConeLimitConstraintAtom m_planesLimit;
        hkpBallSocketConstraintAtom m_ballSocket;
        Atoms() {}
        Atoms(hkFinishLoadedObjectFlag flag) : m_transforms(flag), m_ragdollMotors(flag), m_angFriction(flag), m_twistLimit(flag), m_coneLimit(flag), m_planesLimit(flag), m_ballSocket(flag) {}
    };
    Atoms m_atoms HK_ALIGNED16;
    virtual ~hkpRagdollConstraintData();
    virtual hkBool isValid() const;
    virtual int getType() const;
    virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const;
    virtual void getConstraintInfo(ConstraintInfo &infoOut) const;
    hkpRagdollConstraintData();
    int setConeLimitStabilization(hkBool);
    void setInBodySpace(const hkVector4 &pivotA, const hkVector4 &pivotB, const hkVector4 &planeAxisA, const hkVector4 &planeAxisB, const hkVector4 &twistAxisA, const hkVector4 &twistAxisB);
    int setMaxFrictionTorque(float);
    HK_DECLARE_CLASS_ALLOCATOR
        hkBool getConeLimitStabilization() const { return m_atoms.m_coneLimit.m_memOffsetToAngleOffset != 0; }
        hkpRagdollConstraintData(hkFinishLoadedObjectFlag flag) : hkpConstraintData(flag), m_atoms(flag) {
            if (flag.m_finishing && getConeLimitStabilization()) setConeLimitStabilization(true);
        }
};
struct hkpReportContactMgr : public hkpDynamicsContactMgr { // layout from the reflection data and the code
    // members
    hkpRigidBody *m_bodyA;
    hkpRigidBody *m_bodyB;
    unsigned short m_skipNextNprocessCallbacks;
    unsigned short m_nproccessCallbackDelay;
    // functions
    struct Factory;
    struct Factory { // layout not in debug info
        virtual ~Factory() DTOR;
        virtual void calcStatistics(hkStatisticsCollector *) const;
        virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
        virtual int createContactMgr(const hkpCollidable &, const hkpCollidable &, const hkpCollisionInput &);
        Factory(hkpWorld *);
        HK_DECLARE_CLASS_ALLOCATOR
    };
    virtual ~hkpReportContactMgr();
    virtual int addContactPointImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, const hkpGskCache *, hkContactPoint &);
    virtual int reserveContactPointsImpl(int);
    virtual void removeContactPointImpl(unsigned short, hkpConstraintOwner &);
    virtual void processContactImpl(const hkpCollidable &, const hkpCollidable &, const hkpProcessCollisionInput &, hkpProcessCollisionData &);
    virtual int addToiImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, float, hkContactPoint &, const hkpGskCache *, float &, hkpContactPointProperties &);
    virtual void removeToiImpl(hkpConstraintOwner &, hkpContactPointProperties &);
    virtual void cleanup();
    virtual hkpContactMgr::Type getType() const;
    virtual int confirmToi(hkpToiEvent &, float, hkArray<hkpEntity *> &);
    hkpReportContactMgr(hkpWorld *, hkpRigidBody *, hkpRigidBody *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpRigidBody : public hkpEntity { // size 0x200
    virtual ~hkpRigidBody();
    virtual hkWorldOperation::Result setShape(const hkpShape *);
    virtual hkMotionState *getMotionState() { return getRigidMotion()->getMotionState(); }
    virtual hkpRigidBody *clone() const;
    hkpMotion::MotionType getMotionType() const { return m_motion.getType(); }
    const hkVector4 &getLinearVelocity() const { return getRigidMotion()->getLinearVelocity(); }
    void getPointVelocity(const hkVector4 &, hkVector4 &) const;
    void setQualityType(hkpCollidableQualityType);
    void setLinearVelocity(const hkVector4 &);
    const hkVector4 &getPosition() const { return getRigidMotion()->getPosition(); }
    void applyForce(float, const hkVector4 &);
    const hkQuaternion &getRotation() const { return getRigidMotion()->getRotation(); }
    float getMass() const { return getRigidMotion()->getMass(); }
    const hkTransform &getTransform() const { return getRigidMotion()->getTransform(); }
    void applyLinearImpulse(const hkVector4 &);
    void updateCachedShapeInfo(const hkpShape *, hkVector4 &);
    static void createDynamicRigidMotion(hkpMotion::MotionType, const hkVector4 &, const hkQuaternion &, float, const hkMatrix3 &, const hkVector4 &, float, float, hkpMaxSizeMotion *);
    hkpRigidBody(const hkpRigidBodyCinfo &);
    void setDeactivator(hkpRigidBodyDeactivator::DeactivatorType);
    void getCinfo(hkpRigidBodyCinfo &) const;
    hkpRigidBodyDeactivator::DeactivatorType getDeactivatorType() const;
    void setMotionType(hkpMotion::MotionType, hkpEntityActivation, hkpUpdateCollisionFilterOnEntityMode);
    hkpMotion *getStoredDynamicMotion();
    static void updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpEntity *);
    void setPosition(const hkVector4 &position);
    void setRotation(const hkQuaternion &);
    void setPositionAndRotation(const hkVector4 &, const hkQuaternion &);
    void setMass(float);
    void setInertiaLocal(const hkMatrix3 &);
    void setLinearVelocityAsCriticalOperation(const hkVector4 &newVel);
    void setAngularVelocityAsCriticalOperation(const hkVector4 &newVel);
    hkpMotion *getRigidMotion() const { return const_cast<hkpMaxSizeMotion *>(&m_motion); }
    HK_DECLARE_CLASS_ALLOCATOR
    const hkVector4 &getAngularVelocity() const { return getRigidMotion()->getAngularVelocity(); }
        hkpRigidBody(hkFinishLoadedObjectFlag flag) : hkpEntity(flag) {}
};
struct hkpRigidBodyCinfo { // size 0xC0
    enum SolverDeactivation { SOLVER_DEACTIVATION_INVALID = 0, SOLVER_DEACTIVATION_OFF = 1, SOLVER_DEACTIVATION_LOW = 2, SOLVER_DEACTIVATION_MEDIUM = 3, SOLVER_DEACTIVATION_HIGH = 4, SOLVER_DEACTIVATION_MAX = 5 };
    unsigned int m_collisionFilterInfo;
    hkpShape *m_shape;
    hkEnum<hkpMaterial::ResponseType, signed char> m_collisionResponse;
    unsigned short m_processContactCallbackDelay;
    hkVector4 m_position;
    hkQuaternion m_rotation;
    hkVector4 m_linearVelocity;
    hkVector4 m_angularVelocity;
    hkMatrix3 m_inertiaTensor;
    hkVector4 m_centerOfMass;
    float m_mass;
    float m_linearDamping;
    float m_angularDamping;
    float m_friction;
    float m_restitution;
    float m_maxLinearVelocity;
    float m_maxAngularVelocity;
    float m_allowedPenetrationDepth;
    hkEnum<hkpMotion::MotionType, signed char> m_motionType;
    hkEnum__v12 m_rigidBodyDeactivatorType;
    hkEnum<SolverDeactivation, signed char> m_solverDeactivation;
    hkEnum<hkpCollidableQualityType, signed char> m_qualityType;
    signed char m_autoRemoveLevel;
    signed char m_numUserDatasInContactPointProperties;
    hkBool m_forceCollideOntoPpu;
    hkpRigidBodyCinfo();
};
struct hkpSetLocalRotationsConstraintAtom : public hkpConstraintAtom { // size 0x70
    hkRotation m_rotationA HK_ALIGNED16;
    hkRotation m_rotationB;
    int numSolverResults() const { return 0; }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpSetLocalRotationsConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpSetLocalTranslationsConstraintAtom : public hkpConstraintAtom { // size 0x30
    hkVector4 m_translationA HK_ALIGNED16;
    hkVector4 m_translationB;
    int numSolverResults() const { return 0; }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpSetLocalTranslationsConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpShapeRayCastInput { // size 0x30
    hkpShapeRayCastInput() : m_filterInfo(0), m_rayShapeCollectionFilter(0) {}
    hkVector4 m_from;
    hkVector4 m_to;
    unsigned int m_filterInfo;
    const hkpRayShapeCollectionFilter *m_rayShapeCollectionFilter;
};
namespace hkpShapeShrinker {
struct ShapeCache { // size 0x8
    hkpShape *originalShape;
    hkpShape *newShape;
};
}
struct hkpSimpleClosestContactCollector { // layout from the reflection data and the code
    virtual ~hkpSimpleClosestContactCollector() DTOR;
    virtual void addCdPoint(const hkpCdPoint &);
    // members behind
    float m_4;
    char m_8;
    char pad_9[7];
    hkVector4 m_10;
    hkVector4 m_20;
    // end
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSimpleContactConstraintDataInfo { // size 0x20
    unsigned short m_flags;
    unsigned short m_index;
    unsigned int m_data[7];
    void init() { m_flags = 0; m_index = 3; for (int i = 0; i < 7; i++) m_data[i] = 0; }
        hkpSimpleContactConstraintDataInfo() {}
        hkpSimpleContactConstraintDataInfo(hkFinishLoadedObjectFlag flag) {}
    void operator=(const hkpSimpleContactConstraintDataInfo &other) {
        m_flags = other.m_flags;
        m_index = other.m_index;
        m_data[0] = other.m_data[0];
        m_data[1] = other.m_data[1];
        m_data[2] = other.m_data[2];
        m_data[3] = other.m_data[3];
        m_data[4] = other.m_data[4];
        m_data[5] = other.m_data[5];
        m_data[6] = other.m_data[6];
    }
};
struct hkpContactPointProperties;
// The properties of the contact points, the user data makes them longer (see getContactPointPropertiesStriding)
struct hkpContactPointPropertiesStream {
    hkpContactPointProperties *asProperties() { return reinterpret_cast<hkpContactPointProperties *>(this); }
    const hkpContactPointProperties *asProperties() const { return reinterpret_cast<const hkpContactPointProperties *>(this); }
};
struct hkpSimpleContactConstraintAtom : public hkpConstraintAtom { // size 0x30
    unsigned short m_sizeOfAllAtoms;
    unsigned short m_numContactPoints;
    unsigned short m_numReservedContactPoints;
    unsigned char m_numUserDatasForBodyA;
    unsigned char m_numUserDatasForBodyB;
    unsigned char m_contactPointPropertiesStriding;
    unsigned short m_maxNumContactPoints;
    hkpSimpleContactConstraintDataInfo m_info HK_ALIGNED16;
    hkContactPoint *getContactPoints() const { return reinterpret_cast<hkContactPoint *>(const_cast<hkpSimpleContactConstraintAtom *>(this) + 1); }
    hkpContactPointPropertiesStream *getContactPointPropertiesStream() const { return reinterpret_cast<hkpContactPointPropertiesStream *>(getContactPoints() + m_numReservedContactPoints); }
    int getContactPointPropertiesStriding() const { return m_contactPointPropertiesStriding; }
    void addToConstraintInfo(hkpConstraintInfo &info) const;
    hkpSimpleContactConstraintAtom(hkFinishLoadedObjectFlag);
};
struct hkpSimpleContactConstraintData : public hkpConstraintData { // size 0x30
    hkpDynamicsCpIdMgr m_idMgrA;
    void *m_clientData;
    hkpConstraintInstance *m_constraint;
    hkpSimpleContactConstraintAtom *m_atom;
    int m_atomSize;
    virtual ~hkpSimpleContactConstraintData();
    virtual hkBool isValid() const;
    virtual int getType() const;
    virtual void getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const;
    virtual void getConstraintInfo(ConstraintInfo &infoOut) const;
    virtual hkpSolverResults *getSolverResults(void *);
    virtual void collisionResponseBeginCallback(const hkContactPoint &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    virtual void collisionResponseEndCallback(const hkContactPoint &, float, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    int freeContactPoint(hkpConstraintOwner &, unsigned short);
    int allocateContactPoint(hkpConstraintOwner &, hkContactPoint **, hkpContactPointProperties **);
    hkpSimpleContactConstraintData(hkpConstraintInstance *, hkpRigidBody *, hkpRigidBody *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSimpleConstraintContactMgr : public hkpDynamicsContactMgr { // layout from the reflection data and the code
    // members
    unsigned short m_reservedContactPoints;
    unsigned short m_numContactPoints;
    hkpSimpleContactConstraintData m_contactConstraintData;
    hkpConstraintInstance m_constraint;
    // functions
    struct Factory;
    struct Factory { // layout not in debug info
        virtual ~Factory() DTOR;
        virtual void calcStatistics(hkStatisticsCollector *) const;
        virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
        virtual int createContactMgr(const hkpCollidable &, const hkpCollidable &, const hkpCollisionInput &);
        Factory(hkpWorld *);
        HK_DECLARE_CLASS_ALLOCATOR
    };
    virtual ~hkpSimpleConstraintContactMgr();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual int addContactPointImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, const hkpGskCache *, hkContactPoint &);
    virtual int reserveContactPointsImpl(int);
    virtual void removeContactPointImpl(unsigned short, hkpConstraintOwner &);
    virtual void processContactImpl(const hkpCollidable &, const hkpCollidable &, const hkpProcessCollisionInput &, hkpProcessCollisionData &);
    virtual int addToiImpl(const hkpCdBody &, const hkpCdBody &, const hkpProcessCollisionInput &, hkpProcessCollisionOutput &, float, hkContactPoint &, const hkpGskCache *, float &, hkpContactPointProperties &);
    virtual void removeToiImpl(hkpConstraintOwner &, hkpContactPointProperties &);
    virtual void cleanup();
    virtual hkpContactPointProperties *getContactPointProperties(unsigned short);
    virtual hkContactPoint *getContactPoint(unsigned short);
    virtual void getAllContactPointIds(hkArray<unsigned short> &) const;
    virtual hkpContactMgr::Type getType() const;
    virtual void toiCollisionResponseBeginCallback(const hkContactPoint &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    virtual void toiCollisionResponseEndCallback(const hkContactPoint &, float, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    virtual hkpConstraintInstance *getConstraintInstance();
    virtual int confirmToi(hkpToiEvent &, float, hkArray<hkpEntity *> &);
    hkpSimpleConstraintContactMgr(hkpWorld *, hkpRigidBody *, hkpRigidBody *);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSimpleWorldRayCaster { // layout from the reflection data and the code
    virtual ~hkpSimpleWorldRayCaster() DTOR;
    virtual void addBroadPhaseHandle(const hkpBroadPhaseHandle *, int);
    void castRay(const hkpBroadPhase &, const hkpWorldRayCastInput &, const hkpCollisionFilter *, const char *, hkpWorldRayCastOutput &);
    // members behind
    int m_4;
    void *m_8;
    void *m_c;
    hkVector4 m_10;
    hkVector4 m_20;
    int m_30;
    // end
};
struct hkpSimplexSolverInput { // size 0x50
    hkVector4 m_position;
    hkVector4 m_velocity;
    hkVector4 m_maxSurfaceVelocity;
    hkVector4 m_upVector;
    float m_deltaTime;
    float m_minDeltaTime;
    hkpSurfaceConstraintInfo *m_constraints;
    int m_numConstraints;
    hkpSimplexSolverInput();
};
struct hkpSimplexSolverOutput { // layout from the reflection data and the code
    // members
    hkVector4 m_planeInterfacing;
    hkVector4 m_velocity;
    float m_deltaTime;
    // functions
    hkpSimplexSolverOutput();
};
struct hkpSimulationIsland : public hkpConstraintOwner { // size 0x6C
    hkpWorld *m_world;
    int m_numConstraints;
    unsigned short m_storageIndex;
    unsigned short m_dirtyListIndex;
    unsigned char m_splitCheckFrameCounter;
    bool m_splitCheckRequested : 2;
    bool m_sparseEnabled : 2;
    bool m_actionListCleanupNeeded : 2;
    bool m_allowIslandLocking : 2;
    bool m_isInActiveIslandsArray : 2;
    bool m_activeMark : 2;
    bool m_inIntegrateJob : 2;
    hkMultiThreadCheck m_multiThreadCheck;
    float m_timeSinceLastHighFrequencyCheck;
    float m_timeSinceLastLowFrequencyCheck;
    hkArray<hkpAction *> m_actions;
    float m_timeOfDeactivation;
    hkInplaceArray<hkpEntity *, 1> m_entities;
    hkpAgentNnTrack m_agentTrack;
    virtual ~hkpSimulationIsland();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void addConstraintToCriticalLockedIsland(hkpConstraintInstance *);
    virtual void removeConstraintFromCriticalLockedIsland(hkpConstraintInstance *);
    virtual void addCallbackRequest(hkpConstraintInstance *, int);
    hkpSimulationIsland(hkpWorld *);
    void internalAddEntity(hkpEntity *);
    int internalRemoveEntity(hkpEntity *);
    void addAction(hkpAction *);
    int removeAction(hkpAction *);
    int isFullyConnected(hkUnionFind &);
    int mergeConstraintInfo(hkpSimulationIsland &);
    int isFixed() const;
    int getEntities() const;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSoftContactModifierConstraintAtom : public hkpModifierConstraintAtom { // size 0x30
    float m_tau;
    float m_maxAcceleration;
    int numSolverResults() const { return 0; }
    int getConstraintInfo(hkpConstraintInfo &info) const { return 2; }
    void collisionResponseBeginCallback(const hkContactPoint &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    void collisionResponseEndCallback(const hkContactPoint &, float, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &, hkpSimpleConstraintInfoInitInput &, hkpBodyVelocity &);
    hkpSoftContactModifierConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpModifierConstraintAtom(flag) {}
};
struct hkpSolverInfo { // size 0x130
    struct DeactivationInfo { // size 0x1C
        float m_linearVelocityThresholdInv;
        float m_angularVelocityThresholdInv;
        float m_slowObjectVelocityMultiplier;
        float m_relativeSleepVelocityThreshold;
        float m_maxDistSqrd[2];
        hkHalf m_maxRotSqrd[2];
    };
    float m_one;
    float m_tau;
    float m_damping;
    float m_frictionTau;
    hkVector4 m_globalAccelerationPerSubStep;
    hkVector4 m_globalAccelerationPerStep;
    hkVector4 m_integrateVelocityFactor;
    hkVector4 m_invIntegrateVelocityFactor;
    float m_dampDivTau;
    float m_tauDivDamp;
    float m_dampDivFrictionTau;
    float m_frictionTauDivDamp;
    float m_contactRestingVelocity;
    DeactivationInfo m_deactivationInfo[6];
    float m_deltaTime;
    float m_invDeltaTime;
    int m_numSteps;
    int m_numMicroSteps;
    float m_invNumMicroSteps;
    float m_invNumSteps;
    hkBool m_forceCoherentConstraintOrderingInSolver;
    unsigned char m_deactivationNumInactiveFramesSelectFlag[2];
    unsigned char m_deactivationIntegrateCounter;
};
struct hkpSphereMotion : public hkpMotion { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkpSphereMotion() DTOR;
    virtual void getInertiaLocal(hkMatrix3 &) const;
    virtual void getInertiaWorld(hkMatrix3 &) const;
    virtual void setInertiaLocal(const hkMatrix3 &);
    virtual void setInertiaInvLocal(const hkMatrix3 &);
    virtual void getInertiaInvLocal(hkMatrix3 &) const;
    virtual void getInertiaInvWorld(hkMatrix3 &) const;
    virtual void applyPointImpulse(const hkVector4 &, const hkVector4 &);
    virtual void applyAngularImpulse(const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &);
    virtual void applyForce(float, const hkVector4 &, const hkVector4 &);
    virtual void applyTorque(float, const hkVector4 &);
    hkpSphereMotion(hkFinishLoadedObjectFlag flag) : hkpMotion(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSphereShape : public hkpConvexShape { // size 0x20
    unsigned int m_pad16[3];
    virtual ~hkpSphereShape() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual void getCentreImpl(hkVector4 &) const;
    hkpSphereShape(float);
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    HK_DECLARE_CLASS_ALLOCATOR
        hkpSphereShape(hkFinishLoadedObjectFlag flag) : hkpConvexShape(flag) { m_type = HK_SHAPE_SPHERE; }
};
struct hkpStabilizedBoxMotion : public hkpMotion { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkpStabilizedBoxMotion() DTOR;
    hkpStabilizedBoxMotion(const hkVector4 &, const hkQuaternion &);
    hkpStabilizedBoxMotion(hkFinishLoadedObjectFlag flag) : hkpMotion(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpStabilizedSphereMotion : public hkpMotion { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkpStabilizedSphereMotion() DTOR;
    hkpStabilizedSphereMotion(hkFinishLoadedObjectFlag flag) : hkpMotion(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpStiffSpringConstraintAtom : public hkpConstraintAtom { // size 0x8
    float m_length;
    int numSolverResults() const { return 1; }
    void addToConstraintInfo(hkpConstraintInfo &info) const { info.add(48, 1, 1); }
    const hkpConstraintAtom *next() const { return this + 1; }
    hkpStiffSpringConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag) {}
};
struct hkpStorageExtendedMeshShape : public hkpExtendedMeshShape { // size 0xE0
    HK_DECLARE_REFLECTION();
    struct MeshSubpartStorage;
    struct ShapeSubpartStorage;
    struct MeshSubpartStorage : public hkReferencedObject { // size 0x50
        hkArray<hkVector4> m_vertices;
        hkArray<unsigned short> m_indices16;
        hkArray<unsigned int> m_indices32;
        hkArray<unsigned char> m_materialIndices;
        hkArray<unsigned int> m_materials;
        hkArray<unsigned short> m_materialIndices16;
        virtual ~MeshSubpartStorage() DTOR;
        MeshSubpartStorage(hkFinishLoadedObjectFlag);
        HK_DECLARE_CLASS_ALLOCATOR
    };
    struct ShapeSubpartStorage : public hkReferencedObject { // size 0x38
        hkArray<hkpConvexShape *> m_shapes;
        hkArray<unsigned char> m_materialIndices;
        hkArray<unsigned int> m_materials;
        hkArray<unsigned short> m_materialIndices16;
        virtual ~ShapeSubpartStorage() DTOR;
        ShapeSubpartStorage(hkFinishLoadedObjectFlag);
        HK_DECLARE_CLASS_ALLOCATOR
    };
    hkArray<hkpStorageExtendedMeshShape::MeshSubpartStorage *> m_meshstorage;
    hkArray<hkpStorageExtendedMeshShape::ShapeSubpartStorage *> m_shapestorage;
    virtual ~hkpStorageExtendedMeshShape();
    virtual void addTrianglesSubpart(const hkpExtendedMeshShape::TrianglesSubpart &);
    virtual void addShapesSubpart(const hkpExtendedMeshShape::ShapesSubpart &);
    hkpStorageExtendedMeshShape(hkFinishLoadedObjectFlag);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSurfaceConstraintInfo { // size 0x40
    hkVector4 m_plane;
    hkVector4 m_velocity;
    float m_staticFriction;
    float m_extraUpStaticFriction;
    float m_extraDownStaticFriction;
    float m_dynamicFriction;
    int m_priority;
};
struct hkpSurfaceInfo { // size 0x40
    SupportedState m_supportedState;
    char pad_4[12];
    hkVector4 m_surfaceNormal;
    hkVector4 m_surfaceVelocity;
    float m_surfaceDistance;
    hkpMotion::MotionType m_surfaceMotionType;
};
struct hkpSymmetricAgentFlipBodyCollector : public hkpCdBodyPairCollector { // size 0xC
    virtual ~hkpSymmetricAgentFlipBodyCollector() DTOR;
    virtual void addCdBodyPair(const hkpCdBody &a, const hkpCdBody &b);
    hkpCdBodyPairCollector &m_collector;
    hkpSymmetricAgentFlipBodyCollector(hkpCdBodyPairCollector &c) : m_collector(c) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSymmetricAgentFlipCastCollector : public hkpCdPointCollector { // size 0x30
    virtual ~hkpSymmetricAgentFlipCastCollector() DTOR;
    virtual void addCdPoint(const hkpCdPoint &p);
    hkVector4 m_path;
    hkpCdPointCollector *m_collector;
    hkpSymmetricAgentFlipCastCollector(const hkVector4 &path) : m_path(path) {}
    hkpSymmetricAgentFlipCastCollector(const hkVector4 &path, hkpCdPointCollector &c) : m_path(path), m_collector(&c) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpSymmetricAgentFlipCollector : public hkpCdPointCollector { // size 0xC
    virtual ~hkpSymmetricAgentFlipCollector() DTOR;
    virtual void addCdPoint(const hkpCdPoint &p);
    hkpCdPointCollector &m_collector;
    hkpSymmetricAgentFlipCollector(hkpCdPointCollector &c) : m_collector(c) {}
};
struct hkpThinBoxMotion : public hkpMotion { // layout from the reflection data and the code
    // members
    // functions
    virtual ~hkpThinBoxMotion() DTOR;
    hkpThinBoxMotion(const hkVector4 &, const hkQuaternion &);
    hkpThinBoxMotion(hkFinishLoadedObjectFlag flag) : hkpMotion(flag) {}
    HK_DECLARE_CLASS_ALLOCATOR
};
enum hkpToiResourceMgrResponse { HK_TOI_RESOURCE_MGR_RESPONSE_CONTINUE = 0, HK_TOI_RESOURCE_MGR_RESPONSE_DO_NOT_HANDLE_TOI_AND_CONTINUE = 1 };
struct hkpToiResources { // size 0x20
    int m_minPriorityToProcess;
    int m_maxNumConstraints;
    int m_maxNumEntities;
    int m_maxNumActiveEntities;
    int m_numToiSolverIterations;
    int m_numForcedToiSolverIterations;
    char *m_scratchpad;
    int m_scratchpadCapacity;
};
struct hkpToiResourceMgr : public hkReferencedObject { // size 0x8
    struct ConstraintViolationInfo { // size 0xC
        hkpDynamicsContactMgr *m_contactMgr;
        hkpConstraintInstance *m_constraint;
        float m_violatedDistance;
    };
    virtual hkpToiResourceMgrResponse beginToiAndSetupResources(const hkpToiEvent &event, const hkArray<hkpToiEvent> &otherEvents, hkpToiResources &resourcesOut) = 0;
    virtual hkpToiResourceMgrResponse cannotSolve(hkArray<ConstraintViolationInfo> &violatedConstraints) = 0;
    virtual hkpToiResourceMgrResponse resourcesDepleted() = 0;
    virtual void endToiAndFreeResources(const hkpToiEvent &event, const hkArray<hkpToiEvent> &otherEvents, const hkpToiResources &resources) = 0;
};
struct hkpDefaultToiResourceMgr : public hkpToiResourceMgr { // layout from the reflection data and the code
    // members
    int m_defaultScratchpadSize;
    // functions
    virtual ~hkpDefaultToiResourceMgr();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual hkpToiResourceMgrResponse beginToiAndSetupResources(const hkpToiEvent &, const hkArray<hkpToiEvent> &, hkpToiResources &);
    virtual hkpToiResourceMgrResponse resourcesDepleted();
    virtual void endToiAndFreeResources(const hkpToiEvent &, const hkArray<hkpToiEvent> &, const hkpToiResources &);
    hkpDefaultToiResourceMgr();
    hkBool shouldHandleGivenToi(const hkpToiEvent &);
    HK_DECLARE_CLASS_ALLOCATOR
    virtual hkpToiResourceMgrResponse cannotSolve(hkArray<ConstraintViolationInfo> &);
};
struct hkpTransformShape : public hkpShape { // layout from the reflection data and the code
    // members
    hkpSingleShapeContainer m_childShape;
    int m_childShapeSize;
    hkQuaternion m_rotation;
    hkTransform m_transform;
    // functions
    virtual ~hkpTransformShape() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual float getMaximumProjection(const hkVector4 &) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &, const hkpCdBody &, hkpRayHitCollector &) const;
    virtual hkpShapeContainer *getContainer() const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    void setTransform(const hkTransform &);
    hkpTransformShape(const hkpShape *, const hkTransform &);
    const hkTransform &getTransform() const { return m_transform; }
    const hkpShape *getChildShape() const { return m_childShape.getChild(); }
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpTriangleShape : public hkpConvexShape { // size 0x60
    HK_DECLARE_REFLECTION();
    unsigned short m_weldingInfo;
    hkEnum<hkpWeldingUtilityWeldingType, unsigned char> m_weldingType;
    unsigned char m_isExtruded;
    char pad_18[8];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_vertexC;
    hkVector4 m_extrusion;
    virtual ~hkpTriangleShape() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void getAabbImpl(const hkTransform &, float, hkAabb &) const;
    virtual hkBool castRayImpl(const hkpShapeRayCastInput &, hkpShapeRayCastOutput &) const;
    virtual int getNumCollisionSpheresImpl() const;
    virtual const hkSphere * getCollisionSpheresImpl(hkSphere *) const;
    virtual void getFirstVertex(hkVector4 &) const;
    virtual void getSupportingVertexImpl(const hkVector4 &, hkpCdVertex &) const;
    virtual void convertVertexIdsToVerticesImpl(const unsigned short *, int, hkpCdVertex *) const;
    virtual int weldContactPointImpl(unsigned short *, unsigned char &, hkVector4 &, const hkTransform *, const hkpConvexShape *, const hkTransform *, hkVector4 &) const;
    virtual void getCentreImpl(hkVector4 &) const;
    const hkVector4 &getVertex(int i) const { return (&m_vertexA)[i]; }
    virtual int calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const;
    HK_DECLARE_CLASS_ALLOCATOR
        hkpTriangleShape(hkFinishLoadedObjectFlag flag) : hkpConvexShape(flag) { m_type = HK_SHAPE_TRIANGLE; }
};
struct hkpTypedBroadPhaseDispatcher { // size 0x10C
    hkpBroadPhaseListener *m_broadPhaseListeners[8][8];
    hkpNullBroadPhaseListener m_nullBroadPhaseListener;
    hkpTypedBroadPhaseDispatcher();
    ~hkpTypedBroadPhaseDispatcher();
    int addPairs(hkpTypedBroadPhaseHandlePair *, int, const hkpCollidableCollidableFilter *) const;
    int removePairs(hkpTypedBroadPhaseHandlePair *, int) const;
    static void removeDuplicates(hkArray<hkpBroadPhaseHandlePair> &, hkArray<hkpBroadPhaseHandlePair> &);
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpUserConvexRadiusBuilder : public hkReferencedObject, public hkSingleton<hkpUserConvexRadiusBuilder> { // size 0x14
    struct UserShapeBuilder { // size 0x8
        int m_type;
        void (*m_func)();
    };
    hkArray<UserShapeBuilder> m_userShapeBuilders;
    virtual ~hkpUserConvexRadiusBuilder() DTOR;
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpVelocityAccumulator { // layout from the reflection data and the code
    // members
    unsigned char m_0;
    char m_1;
    char pad_2[2];
    int m_4;
    char pad_8[8];
    hkVector4 m_10;
    hkVector4 m_20;
    hkVector4 m_30;
    hkVector4 m_40;
    hkVector4 m_50;
    hkVector4 m_60;
    hkVector4 m_70;
    // functions
    hkpVelocityAccumulator();
    int getSumLinearVel();
    int getSumLinearVel() const;
    int getSumAngularVel() const;
};
struct hkpViscousSurfaceModifierConstraintAtom : public hkpModifierConstraintAtom { // size 0x20
    int numSolverResults() const { return 0; }
    int getConstraintInfo(hkpConstraintInfo &info) const { return 2; }
    hkpViscousSurfaceModifierConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpModifierConstraintAtom(flag) {}
};
struct hkpWingedEdge { // layout from the reflection data and the code
    struct Triangle;
    struct Edge;
    // members
    float m_0;
    float m_4;
    char pad_8[4];
    int m_c;
    int m_10;
    char pad_14[12];
    hkVector4 m_20;
    char pad_30[48];
    hkVector4 m_60;
    char pad_70[3856];
    void *m_f80;
    char pad_f84[28];
    void *m_fa0;
    char pad_fa4[44];
    void *m_fd0;
    char pad_fd4[12];
    void *m_fe0;
    char pad_fe4[60];
    void *m_1020;
    char pad_1024[76];
    void *m_1070;
    // functions
    int addTetrahedron();
    int findVisibleTriangles(hkpWingedEdge::Triangle *, const hkVector4 &, hkPadSpu<int> &, hkPadSpu<hkpWingedEdge::Edge *> &);
};
struct hkpWorldDynamicsStepInfo { // size 0x140
    hkStepInfo m_stepInfo;
    hkpSolverInfo m_solverInfo;
};
struct hkpWorld : public hkReferencedObject { // size 0x310
    HK_DECLARE_REFLECTION();
    hkpSimulation *m_simulation;
    hkVector4 m_gravity;
    hkpSimulationIsland *m_fixedIsland;
    hkpRigidBody *m_fixedRigidBody;
    hkArray<hkpSimulationIsland *> m_activeSimulationIslands;
    hkArray<hkpSimulationIsland *> m_inactiveSimulationIslands;
    hkArray<hkpSimulationIsland *> m_dirtySimulationIslands;
    hkpWorldMaintenanceMgr *m_maintenanceMgr;
    hkWorldMemoryAvailableWatchDog *m_memoryWatchDog;
    hkpBroadPhase *m_broadPhase;
    hkpTypedBroadPhaseDispatcher *m_broadPhaseDispatcher;
    hkpPhantomBroadPhaseListener *m_phantomBroadPhaseListener;
    hkpEntityEntityBroadPhaseListener *m_entityEntityBroadPhaseListener;
    hkpBroadPhaseBorderListener *m_broadPhaseBorderListener;
    hkpMultithreadedSimulationJobData *m_multithreadedSimulationJobData;
    hkpProcessCollisionInput *m_collisionInput;
    hkpCollisionFilter *m_collisionFilter;
    hkpCollisionDispatcher *m_collisionDispatcher;
    hkpConvexListFilter *m_convexListFilter;
    hkpWorldOperationQueue *m_pendingOperations;
    int m_pendingOperationsCount;
    int m_criticalOperationsLockCount;
    int m_criticalOperationsLockCountForPhantoms;
    hkBool m_blockExecutingPendingOperations;
    hkBool m_criticalOperationsAllowed;
    hkpDebugInfoOnPendingOperationQueues *m_pendingOperationQueues;
    int m_pendingOperationQueueCount;
    hkMultiThreadCheck m_multiThreadCheck;
    hkBool m_processActionsInSingleThread;
    unsigned int m_minDesiredIslandSize;
    hkCriticalSection *m_modifyConstraintCriticalSection;
    hkCriticalSection *m_worldLock;
    hkCriticalSection *m_islandDirtyListCriticalSection;
    hkCriticalSection *m_propertyMasterLock;
    hkBool m_wantSimulationIslands;
    float m_snapCollisionToConvexEdgeThreshold;
    float m_snapCollisionToConcaveEdgeThreshold;
    hkBool m_enableToiWeldRejection;
    hkBool m_wantDeactivation;
    hkBool m_shouldActivateOnRigidBodyTransformChange;
    float m_deactivationReferenceDistance;
    float m_toiCollisionResponseRotateNormal;
    hkBool m_processToisMultithreaded;
    int m_maxSectorsPerCollideTask;
    int m_maxEntriesPerToiCollideTask;
    hkEnum<hkpWorldCinfo::SimulationType, unsigned int> m_simulationType;
    unsigned int m_lastEntityUid;
    hkArray<hkpPhantom *> m_phantoms;
    hkArray<hkpActionListener *> m_actionListeners;
    hkArray<hkpEntityListener *> m_entityListeners;
    hkArray<hkpPhantomListener *> m_phantomListeners;
    hkArray<hkpConstraintListener *> m_constraintListeners;
    hkArray<hkpWorldDeletionListener *> m_worldDeletionListeners;
    hkArray<hkpIslandActivationListener *> m_islandActivationListeners;
    hkArray<hkpWorldPostSimulationListener *> m_worldPostSimulationListeners;
    hkArray<hkpWorldPostIntegrateListener *> m_worldPostIntegrateListeners;
    hkArray<hkpWorldPostCollideListener *> m_worldPostCollideListeners;
    hkArray<hkpIslandPostIntegrateListener *> m_islandPostIntegrateListeners;
    hkArray<hkpIslandPostCollideListener *> m_islandPostCollideListeners;
    hkArray<hkpCollisionListener *> m_collisionListeners;
    hkArray<hkpContactImpulseLimitBreachedListener *> m_contactImpulseLimitBreachedListeners;
    hkpBroadPhaseBorder *m_broadPhaseBorder;
    hkpWorldDynamicsStepInfo m_dynamicsStepInfo;
    hkVector4 m_broadPhaseExtents[2];
    int m_broadPhaseNumMarkers;
    int m_sizeOfToiEventQueue;
    int m_broadPhaseQuerySize;
    int m_broadPhaseUpdateSize;
    hkEnum<hkpWorldCinfo::ContactPointGeneration, signed char> m_contactPointGeneration;
    virtual ~hkpWorld();
    virtual void calcStatistics(hkStatisticsCollector *) const;
    hkpProcessCollisionInput *getCollisionInput() { return m_collisionInput; }
    const hkVector4 &getGravity() const { return m_gravity; }
    hkpWorld(hkFinishLoadedObjectFlag);
    const hkArray<hkpSimulationIsland *> &getActiveSimulationIslands() const { return m_activeSimulationIslands; }
    void removePhantom(hkpPhantom *);
    hkBool removeEntity(hkpEntity *);
    void updateCollisionFilterOnWorld(hkpUpdateCollisionFilterOnWorldMode, hkpUpdateCollectionFilterMode);
    void queueOperation(const hkWorldOperation::BaseOperation &);
    void updateCollisionFilterOnEntity(hkpEntity *, hkpUpdateCollisionFilterOnEntityMode, hkpUpdateCollectionFilterMode);
    void updateCollisionFilterOnPhantom(hkpPhantom *, hkpUpdateCollectionFilterMode);
    void internal_executePendingOperations();
    hkpEntity *addEntity(hkpEntity *, hkpEntityActivation);
    void addEntityBatch(hkpEntity *const *, int, hkpEntityActivation);
    void removeEntityBatch(hkpEntity *const *, int);
    void activateRegion(const hkAabb &);
    hkpConstraintInstance *addConstraint(hkpConstraintInstance *);
    void addAction(hkpAction *);
    hkpConstraintInstance *createAndAddConstraintInstance(hkpRigidBody *, hkpRigidBody *, hkpConstraintData *);
    hkBool removeConstraint(hkpConstraintInstance *);
    void removeActionImmediately(hkpAction *);
    void removeAction(hkpAction *);
    hkpPhantom *addPhantom(hkpPhantom *);
    void addPhantomBatch(hkpPhantom *const *, int);
    void removePhantomBatch(hkpPhantom *const *, int);
    void setGravity(const hkVector4 &);
    void addWorldDeletionListener(hkpWorldDeletionListener *);
    void removeWorldDeletionListener(hkpWorldDeletionListener *);
    float getCurrentTime() const;
    float getCurrentPsiTime() const;
    void stepDeltaTime(float);
    void checkDeterminism();
    void getCinfo(hkpWorldCinfo &) const;
    hkpWorld(const hkpWorldCinfo &, unsigned int);
    void setCollisionFilter(hkpCollisionFilter *, hkBool, hkpUpdateCollisionFilterOnWorldMode, hkpUpdateCollectionFilterMode);
    void castRay(const hkpWorldRayCastInput &, hkpRayHitCollector &) const;
    void castRay(const hkpWorldRayCastInput &, hkpWorldRayCastOutput &) const;
    void getClosestPoints(const hkpCollidable *, const hkpCollisionInput &, hkpCdPointCollector &) const;
    void linearCast(const hkpCollidable *, const hkpLinearCastInput &, hkpCdPointCollector &, hkpCdPointCollector *) const;
    int getMemUsageForIntegration();
    void lockIslandForConstraintUpdate(hkpSimulationIsland *);
    void unlockIslandForConstraintUpdate(hkpSimulationIsland *);
    hkpSimulationIsland *getFixedIsland() const { return m_fixedIsland; }
    int areCriticalOperationsLocked() const { return m_criticalOperationsLockCount; }
    void lockCriticalOperations() { m_criticalOperationsLockCount++; }
    void unlockCriticalOperations() { m_criticalOperationsLockCount--; }
    void attemptToExecutePendingOperations() {
        if (m_criticalOperationsLockCount == 0 && !m_blockExecutingPendingOperations && m_pendingOperationsCount) internal_executePendingOperations();
    }
    void unlockAndAttemptToExecutePendingOperations() {
        unlockCriticalOperations();
        attemptToExecutePendingOperations();
    }
    hkpRigidBody *getFixedRigidBody() { return m_fixedRigidBody; }
};
struct hkpWorldLinearCaster { // layout from the reflection data and the code
    virtual ~hkpWorldLinearCaster() DTOR;
    virtual void addBroadPhaseHandle(const hkpBroadPhaseHandle *, int);
    int linearCast(const hkpBroadPhase &, const hkpCollidable *, const hkpLinearCastInput &, const hkpCollidableCollidableFilter *, const hkpCollisionInput &, hkpCollisionAgentConfig *, char *, hkpCdPointCollector &, hkpCdPointCollector *);
    // members behind
    hkpLinearCastInput *m_4;
    void *m_8;
    void *m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad_1c[4];
    int m_20;
    float m_24;
    hkpShapeCollectionFilter *m_28;
    hkpConvexListFilter *m_2c;
    int m_30;
    char pad_34[12];
    hkVector4 m_40;
    hkVector4 m_50;
    hkVector4 m_60;
    hkVector4 m_70;
    float m_80;
    float m_84;
    hkpCollisionAgentConfig *m_88;
    // end
};
struct hkpWorldMaintenanceMgr { // layout not in debug info
};
struct hkpWorldOperationQueue { // size 0x20
    hkArray<hkWorldOperation::BiggestOperation> m_pending;
    hkpWorld *m_world;
    hkArray<hkWorldOperation::BiggestOperation> m_islandMerges;
    hkBool m_storeIslandMergesOnSeparateList;
    hkCriticalSection m_queueOperationCriticalSection;
    hkpWorldOperationQueue(hkpWorld *);
    ~hkpWorldOperationQueue();
    int queueOperation(const hkWorldOperation::BaseOperation &);
    int executeAllPending();
    HK_DECLARE_CLASS_ALLOCATOR
};
struct hkpWorldPostCollideListener { // size 0x4
    virtual ~hkpWorldPostCollideListener() DTOR;
    virtual void postCollideCallback(hkpWorld *, const hkStepInfo &);
    virtual void inactiveEntityMovedCallback(hkpEntity *);
};
struct hkpWorldPostIntegrateListener { // size 0x4
    virtual ~hkpWorldPostIntegrateListener() DTOR;
    virtual void postIntegrateCallback(hkpWorld *, const hkStepInfo &);
};
struct hkpWorldPostSimulationListener { // size 0x4
    virtual ~hkpWorldPostSimulationListener() DTOR;
    virtual void postSimulationCallback(hkpWorld *);
    virtual void inactiveEntityMovedCallback(hkpEntity *);
};
struct hkpWorldRayCastInput { // size 0x30
    hkVector4 m_from;
    hkVector4 m_to;
    hkBool m_enableShapeCollectionFilter;
    unsigned int m_filterInfo;
};
struct hkpWorldRayCaster : public hkpBroadPhaseCastCollector { // size 0x50
    hkpWorldRayCastInput *m_input;
    hkpRayCollidableFilter *m_filter;
    hkpRayHitCollector *m_collectorBase;
    int m_collectorStriding;
    hkpShapeRayCastInput m_shapeInput;
    virtual ~hkpWorldRayCaster() DTOR;
    virtual void addBroadPhaseHandle(const hkpBroadPhaseHandle *, int);
    void castRay(const hkpBroadPhase &, const hkpWorldRayCastInput &, const hkpCollisionFilter *, const char *, hkpRayHitCollector &);
    int castRaysFromSinglePoint(const hkpBroadPhase &, const hkpWorldRayCastInput *, int, const hkpCollisionFilter *, const char *, hkpRayHitCollector *, int);
};
struct hkpConstraintSchemaInfo;
struct hkpConstraintSolverResources;
struct hkpGeomConvexHullConfig;
struct hkpMoppCodeReindexedTerminal;
struct hkpMoppPrimitiveInfo;
namespace hkpConstraintDataCloningUtil {
    hkpConstraintData *cloneIfCanHaveMotors(const hkpConstraintData *);
}
namespace hkpWorldOperationUtil {
    void removeConstraintImmediately(hkpWorld *, hkpConstraintInstance *, FireCallbacks);
    void addActionsToEntitysIsland(hkpWorld *, hkpEntity *, hkArray<hkpAction *> &);
    void removeAttachedActionsFromDynamicIsland(hkpWorld *, hkpEntity *, hkArray<hkpAction *> &);
    void removeAttachedActionsFromFixedIsland(hkpWorld *, hkpEntity *, hkArray<hkpAction *> &);
    void splitSimulationIsland(hkpSimulationIsland *, hkpWorld *, hkArray<hkpSimulationIsland *> &, hkArray<hkpEntity *> *);
}
namespace hkpGeomConvexHullBuilder {
    struct PlaneAndPoints;
    struct WeightedLine;
    struct WeightedNeighbour;
    struct WrappingLine;
    void addWrappingLines(const hkpGeomConvexHullConfig &, hkpGeomConvexHullBuilder::WeightedLine *, hkArray<hkpGeomConvexHullBuilder::WeightedNeighbour> &, hkArray<hkpGeomConvexHullBuilder::WeightedNeighbour> &, hkArray<hkpGeomConvexHullBuilder::WeightedLine> &);
    void buildConvexHull(const hkpGeomConvexHullTolerances &, const hkVector4 *, int, hkpGeomHull &, hkArray<hkVector4> &);
    void buildConvexSubHull(const hkpGeomConvexHullTolerances &, hkArray<hkVector4> &, int, int, hkpGeomHull &);
    void buildPlaneEquations(const hkpGeomConvexHullTolerances &, hkpGeomHull &, const hkArray<hkVector4> &, hkArray<hkVector4> &);
    void buildPlaneEquations(const hkpGeomConvexHullTolerances &, hkpGeomHull &, const hkArray<hkVector4> &, hkVector4 &, hkBool &, hkArray<hkVector4> &, hkArray<hkpGeomConvexHullBuilder::PlaneAndPoints> &);
    void calculateNewNeighbours(const hkVector4 *, const hkpGeomConvexHullTolerances &, float, const hkVector4 &, const hkpGeomEdge *, const hkVector4 *, const hkVector4 *, hkArray<hkpGeomConvexHullBuilder::WeightedNeighbour> &);
    void convertFromUnitCube(hkArray<hkVector4> &, hkVector4 &, hkVector4 &);
    void convertToUnitCube(hkArray<hkVector4> &, hkVector4 &, hkVector4 &);
    void createBevelPlane(const hkVector4 &, const hkVector4 &, const hkVector4 &, const hkVector4 &, hkArray<hkVector4> &);
    void findWeightedNeighbours(const hkpGeomConvexHullTolerances &, hkpGeomHull &, const hkVector4 &, unsigned short, const hkpGeomEdge *, const hkVector4 *, const hkVector4 *, hkArray<hkpGeomConvexHullBuilder::WeightedNeighbour> &);
    void findWrapping(hkpGeomHull &, hkpGeomHull &, const hkArray<hkpGeomConvexHullBuilder::WeightedLine> &, hkArray<hkpGeomConvexHullBuilder::WrappingLine> &);
    void generateConvexHull(const hkVector4 *, int, hkpGeomHull &, hkArray<hkVector4> &, hkpGeomConvexHullMode);
    void generateHullFromPlanarPoints(const hkVector4 &, const hkVector4 *, int, hkArray<hkVector4> &, hkArray<hkVector4> &);
    void getAabb(const hkArray<hkVector4> &, hkAabb &);
    int isValidWrapping(hkpGeomHull &, hkpGeomEdge *, hkBool, hkArray<hkpGeomConvexHullBuilder::WrappingLine> &);
    void removeCoPlanarNeighbours(const hkpGeomConvexHullTolerances &, hkpGeomHull &, const hkVector4 &, const hkpGeomEdge *, const hkVector4 *, const hkVector4 *, hkArray<hkpGeomConvexHullBuilder::WeightedNeighbour> &);
    void removeCollinearVertices(hkArray<hkVector4> &, float);
    void removeFlaggedVertices(hkArray<hkVector4> &);
    void removeUnusedVertices(hkpGeomHull &, hkArray<hkVector4> &);
    void stitchHulls(hkpGeomHull &, hkpGeomHull &, hkArray<hkpGeomConvexHullBuilder::WrappingLine> &, hkpGeomHull &);
    void validateNeighbours(const hkpGeomConvexHullTolerances &, const hkVector4 *, const hkVector4 &, unsigned short, hkpGeomConvexHullBuilder::WeightedLine *, const hkVector4 *, const hkVector4 *, hkArray<hkpGeomConvexHullBuilder::WeightedNeighbour> &, hkArray<hkpGeomConvexHullBuilder::WeightedNeighbour> &);
    void weldXsortedVertices(float, hkArray<hkVector4> &, int &);
}
namespace hkpMoppUtility {
    int buildCodeInternal(hkpMoppMediator &, const hkpShapeContainer *, const hkpMoppCompilerInput &, hkArray<hkpMoppCodeReindexedTerminal> *);
    int buildCode(const hkpShapeContainer *, const hkpMoppCompilerInput &, hkArray<hkpMoppCodeReindexedTerminal> *);
}
namespace hkpCollideTriangleUtil {
    float calcBarycentricCoordinates(const hkVector4 &, const hkVector4 &, const hkVector4 &, const hkVector4 &, hkPadSpu<float> *);
}
namespace hkpPlaneEquationUtil {
    struct IntersectionPoint;
    struct VisitedEdge;
    void calculateIntersectionLine(const hkArray<hkVector4> &, int, int, int, hkVector4 &);
    int findPlanarIntersections(const hkVector4 &, const hkArray<hkVector4> &, int, int, hkpPlaneEquationUtil::IntersectionPoint &, hkpPlaneEquationUtil::IntersectionPoint &);
    int findTriPlaneIntersectionPoint(const hkArray<hkVector4> &, int, int, int, hkpPlaneEquationUtil::IntersectionPoint &);
    int getConvexVerticesFromPlaneEquations(const hkArray<hkVector4> &, hkArray<hkVector4> &);
    int getStartingPoint(const hkArray<hkVector4> &, int &, int &, hkpPlaneEquationUtil::IntersectionPoint &, hkpPlaneEquationUtil::IntersectionPoint &);
    void walkAlongEdge(hkpPlaneEquationUtil::VisitedEdge &, const hkArray<hkVector4> &, hkArray<hkpPlaneEquationUtil::VisitedEdge> &, hkArray<hkVector4> &);
}
namespace hkpGeomConvexHullTester {
    int checkPlaneEquations(hkArray<hkVector4> &, hkArray<hkVector4> &, hkArray<hkVector4> &, float);
    int isValidHull(const hkpGeomConvexHullTolerances &, const hkVector4 *, int, hkpGeomHull &, hkArray<hkVector4> &);
    int isValidNonPlanarHull(hkArray<hkVector4> &, hkpGeomHull &, hkArray<hkVector4> &, hkArray<hkVector4> &, hkArray<hkpGeomConvexHullBuilder::PlaneAndPoints> &, float);
    int isValidPlanarHull(hkArray<hkVector4> &, hkpGeomHull &, hkArray<hkVector4> &, hkArray<hkVector4> &, hkArray<hkpGeomConvexHullBuilder::PlaneAndPoints> &, float);
}
namespace hkpInertiaTensorComputer {
    int combineMassProperties(const hkArray<hkpMassElement> &, hkpMassProperties &);
}
namespace hkpGeometryUtility {
    int createVerticesFromPlaneEquations(const hkArray<hkVector4> &, hkArray<hkVector4> &);
}
namespace hkObjectInspector {
    struct Pointer;
    int getPointers(const void *, const hkClass &, hkArray<hkObjectInspector::Pointer> &);
}
namespace hkpConstraintSolverSetup {
    void internalAddJacobianSchemas(hkpConstraintSolverResources &, hkpConstraintInstance **, int, hkArray<hkpConstraintSchemaInfo> &);
}
extern hkThreadMemory *hkThreadMemory__s_threadMemoryInstance;
inline hkStepInfo::hkStepInfo() {}
extern hkThreadMemory *hkThreadMemory__s_threadMemoryInstance;
template<class T> inline hkArray<T>::hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
template<class T> inline hkArray<T>::hkArray(int n) : m_data((T *)hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), HK_MEMORY_CLASS_ARRAY)), m_size(n), m_capacityAndFlags(n) {}
template<class T> inline hkArray<T>::hkArray(T *ptr, int size, int capacity) : m_data(ptr), m_size(size), m_capacityAndFlags(capacity | 0x80000000) {}
template<class T> inline hkArray<T>::~hkArray() { releaseMemory(); }
inline hkpPhantom *hkGetPhantom(const hkpCollidable *a0) {
    if (a0->m_broadPhaseHandle.m_type == 2) {
        return (hkpPhantom *)((char *)a0 + a0->m_ownerOffset);
    } else {
        return 0;
    }
}
inline hkpRigidBody *hkGetRigidBody(const hkpCollidable *a0) {
    if (a0->m_broadPhaseHandle.m_type == 1) {
        return (hkpRigidBody *)((char *)a0 + a0->m_ownerOffset);
    } else {
        return 0;
    }
}
inline hkpWorldObject *hkGetWorldObject(const hkpCollidable *a0) {
    return (hkpWorldObject *)((char *)a0 + a0->m_ownerOffset);
}
HK_CLASS_ALLOCATOR(hkpPhantom, HK_MEMORY_CLASS_PHANTOM)
HK_CLASS_ALLOCATOR(hkpCharacterProxy, HK_MEMORY_CLASS_CHARACTER)
HK_CLASS_ALLOCATOR(hkpEntity, HK_MEMORY_CLASS_ENTITY)
HK_CLASS_ALLOCATOR(hkReferencedObject, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpShape, HK_MEMORY_CLASS_CDINFO)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpCollidable, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpAgentNnTrack, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpMoppCompiler, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkRelocationInfo, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkCriticalSection, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpWorldOperationQueue, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpFlagCdBodyPairCollector, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpTypedBroadPhaseDispatcher, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpSimpleClosestContactCollector, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpSymmetricAgentFlipBodyCollector, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpSymmetricAgentFlipCastCollector, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpExtendedMeshShape::ShapesSubpart, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkBufferedStreamReader::Buffer, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkIArchive, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkOArchive, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkpBvAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkErrStream, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkpBoxShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpMoppCode, HK_MEMORY_CLASS_MOPP)
HK_CLASS_ALLOCATOR(hkpBoxMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkpGskfAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpListAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpListShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpMeshShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpMoppAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpNullAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpRigidBody, HK_MEMORY_CLASS_ENTITY)
HK_CLASS_ALLOCATOR(hkStackTracer, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkp3AxisSweep, HK_MEMORY_CLASS_BROAD_PHASE)
HK_CLASS_ALLOCATOR(hkpBroadPhase, HK_MEMORY_CLASS_BROAD_PHASE)
HK_CLASS_ALLOCATOR(hkpSimulation, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpWorldCinfo, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkDefaultError, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkObjectCopier, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkPackfileData, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpAabbPhantom, HK_MEMORY_CLASS_PHANTOM)
HK_CLASS_ALLOCATOR(hkpBoxBoxAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpBvTreeAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpGroupFilter, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpSphereShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpWorldObject, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpCapsuleShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpGskBaseAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpPhantomAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpShapePhantom, HK_MEMORY_CLASS_PHANTOM)
HK_CLASS_ALLOCATOR(hkpSphereMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkDummySingleton, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkScratchpad, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkFakeScratchpad, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkSystemClock, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkPackfileReader, HK_MEMORY_CLASS_SERIALIZE)
HK_CLASS_ALLOCATOR(hkpCylinderShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpMaxSizeMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkpPhysicsSystem, HK_MEMORY_CLASS_WORLD)
HK_CLASS_ALLOCATOR(hkpPredGskfAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpThinBoxMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkpTriangleShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkVersionRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkWiiStreamWriter, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkpCollisionAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpNullContactMgr, HK_MEMORY_CLASS_CONTACT)
HK_CLASS_ALLOCATOR(hkpSphereBoxAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpTransformAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpTransformShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkNativeFileSystem, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkTypeInfoRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpCharacterMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkpCollisionFilter, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpConvexListAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpConvexListShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpMoppBvTreeShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpShapeCollection, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkArrayStreamWriter, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkGameCubeDvdReader, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkpBroadPhaseBorder, HK_MEMORY_CLASS_UTILITIES)
HK_CLASS_ALLOCATOR(hkpFixedRigidMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkpHeightFieldAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpMoppCostFunction, HK_MEMORY_CLASS_MOPP)
HK_CLASS_ALLOCATOR(hkpMultiSphereAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpReportContactMgr, HK_MEMORY_CLASS_CONTACT)
HK_CLASS_ALLOCATOR(hkpSimulationIsland, HK_MEMORY_CLASS_SIMISLAND)
HK_CLASS_ALLOCATOR(hkMemoryStreamReader, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkpBvTreeStreamAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpExtendedMeshShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpMoppCodeGenerator, HK_MEMORY_CLASS_MOPP)
HK_CLASS_ALLOCATOR(hkpMoppShapeMediator, HK_MEMORY_CLASS_MOPP)
HK_CLASS_ALLOCATOR(hkpSphereSphereAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkMoppBvTreeShapeBase, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkVtableClassRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpConstraintInstance, HK_MEMORY_CLASS_CONSTRAINT)
HK_CLASS_ALLOCATOR(hkpSimpleShapePhantom, HK_MEMORY_CLASS_PHANTOM)
HK_CLASS_ALLOCATOR(hkpSphereCapsuleAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkBinaryPackfileReader, HK_MEMORY_CLASS_SERIALIZE)
HK_CLASS_ALLOCATOR(hkBufferedStreamReader, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkBufferedStreamWriter, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkpCapsuleCapsuleAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpCollisionDispatcher, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpConvexVerticesShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpHingeConstraintData, HK_MEMORY_CLASS_CONSTRAINT)
HK_CLASS_ALLOCATOR(hkpMoppDefaultSplitter, HK_MEMORY_CLASS_HKCLASS)
HK_CLASS_ALLOCATOR(hkpMultiRayConvexAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpNullCollisionFilter, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpSphereTriangleAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpStabilizedBoxMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkpCapsuleTriangleAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpContinuousSimulation, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpConvexTransformShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpConvexTranslateShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpKeyframedRigidMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkpMoppDefaultAssembler, HK_MEMORY_CLASS_MOPP)
HK_CLASS_ALLOCATOR(hkpShapeCollectionAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpDefaultToiResourceMgr, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpNullContactMgrFactory, HK_MEMORY_CLASS_DYNAMICS)
HK_CLASS_ALLOCATOR(hkpRagdollConstraintData, HK_MEMORY_CLASS_CONSTRAINT)
HK_CLASS_ALLOCATOR(hkStaticClassNameRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpNullBroadPhaseListener, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpStabilizedSphereMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkBindingClassNameRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkChainedClassNameRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkDefaultClassNameRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkDynamicClassNameRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkRenamedClassNameRegistry, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpBreakableConstraintData, HK_MEMORY_CLASS_CONSTRAINT)
HK_CLASS_ALLOCATOR(hkpDefaultConvexListFilter, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpMoppCachedShapeMediator, HK_MEMORY_CLASS_MOPP)
HK_CLASS_ALLOCATOR(hkpPrismaticConstraintData, HK_MEMORY_CLASS_CONSTRAINT)
HK_CLASS_ALLOCATOR(hkpUserConvexRadiusBuilder, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpBroadPhaseBorderListener, HK_MEMORY_CLASS_DYNAMICS)
HK_CLASS_ALLOCATOR(hkpMultiSphereTriangleAgent, HK_MEMORY_CLASS_AGENT)
HK_CLASS_ALLOCATOR(hkpStorageExtendedMeshShape, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpPhantomBroadPhaseListener, HK_MEMORY_CLASS_DYNAMICS)
HK_CLASS_ALLOCATOR(hkPackfileObjectUpdateTracker, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpConvexVerticesConnectivity, HK_MEMORY_CLASS_CDINFO)
HK_CLASS_ALLOCATOR(hkpDefaultWorldMaintenanceMgr, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpLimitedHingeConstraintData, HK_MEMORY_CLASS_CONSTRAINT)
HK_CLASS_ALLOCATOR(hkpSimpleConstraintContactMgr, HK_MEMORY_CLASS_CONTACT)
HK_CLASS_ALLOCATOR(hkpSimpleContactConstraintData, HK_MEMORY_CLASS_CONSTRAINT)
HK_CLASS_ALLOCATOR(hkpMapPointsToSubShapeContactMgr, HK_MEMORY_CLASS_CONTACT)
HK_CLASS_ALLOCATOR(hkpEntityEntityBroadPhaseListener, HK_MEMORY_CLASS_DYNAMICS)
HK_CLASS_ALLOCATOR(hkStatisticsCollectorClassListener, HK_MEMORY_CLASS_ENTITY)
HK_CLASS_ALLOCATOR(hkOstream, HK_MEMORY_CLASS_STREAM)
HK_CLASS_ALLOCATOR(hkpMotion, HK_MEMORY_CLASS_MOTION)
HK_CLASS_ALLOCATOR(hkpReportContactMgr::Factory, HK_MEMORY_CLASS_CONTACT)
HK_CLASS_ALLOCATOR(hkBinaryPackfileReader::BinaryPackfileData, HK_MEMORY_CLASS_BASE_CLASS)
HK_CLASS_ALLOCATOR(hkpStorageExtendedMeshShape::MeshSubpartStorage, HK_MEMORY_CLASS_SHAPE)
HK_CLASS_ALLOCATOR(hkpStorageExtendedMeshShape::ShapeSubpartStorage, HK_MEMORY_CLASS_SHAPE)
HK_CLASS_ALLOCATOR(hkpSimpleConstraintContactMgr::Factory, HK_MEMORY_CLASS_CONTACT)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpAgent1nTrack, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpLinkedCollidable, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpDynamicsCpIdMgr, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkpEntity::ExtendedListeners, HK_MEMORY_CLASS_BASE_CLASS)
HK_NONVIRTUAL_CLASS_ALLOCATOR(hkMonitorStream, HK_MEMORY_CLASS_BASE_CLASS)
