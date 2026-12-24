// hkpWorldCinfo.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpWorldCinfo_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = -9.8f; *f = -500.0f; *f = 500.0f; *f = 0.6f; *f = 1.0f; *f = 3.40282e+38f; *f = 0.524f;
    *f = 0.698f; *f = 0.1f; *f = 0.2f; *f = 0.02f; *f = 200.0f; *f = 0.033333335f; *f = 0.01f; *f = 0.0001f;
    *f = -0.5f; *f = 0.5f; *f = 0.3f; *f = 0.9f; *f = 1.1f;
}
extern const unsigned char pool_0054[14]; const unsigned char pool_0054[14] = { 104, 107, 112, 87, 111, 114, 108, 100, 67, 105, 110, 102, 111, 0 };
extern const unsigned char pool_0064[19]; const unsigned char pool_0064[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0078[13]; const unsigned char pool_0078[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
struct FLF__ { int m_finishing; };

// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
extern "C" int __vt__13hkpWorldCinfo[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }

// 0x803DEBD8, size 0x1C0, hkpWorldCinfo::constructor
hkpWorldCinfo::hkpWorldCinfo() {
    m_gravity.set(0.0f, -9.8f, 0.0f, 0.0f);
    m_enableSimulationIslands = true;
    m_broadPhaseQuerySize = 1024;
    m_broadPhaseWorldAabb.m_min.set(-500.0f, -500.0f, -500.0f, 0.0f);
    m_broadPhaseWorldAabb.m_max.set(500.0f, 500.0f, 500.0f, 0.0f);
    m_collisionFilter = 0;
    m_convexListFilter = 0;
    m_broadPhaseNumMarkers = 0;
    m_sizeOfToiEventQueue = 250;
    m_solverTau = 0.6f;
    m_solverDamp = 1.0f;
    m_contactRestingVelocity = 3.40282e+38f;
    m_solverIterations = 4;
    m_solverMicrosteps = 1;
    m_forceCoherentConstraintOrderingInSolver = false;
    m_snapCollisionToConvexEdgeThreshold = 0.524f;
    m_snapCollisionToConcaveEdgeThreshold = 0.698f;
    m_enableToiWeldRejection = false;
    m_collisionTolerance = 0.1f;
    m_broadPhaseBorderBehaviour.m_storage = 0;
    m_toiCollisionResponseRotateNormal = 0.2f;
    m_processToisMultithreaded = true;
    m_maxSectorsPerCollideTask = 4;
    m_maxEntriesPerToiCollideTask = 1;
    m_deactivationReferenceDistance = 0.02f;
    m_expectedMaxLinearVelocity = 200.0f;
    m_expectedMinPsiDeltaTime = 1.0f / 30.0f;
    m_iterativeLinearCastEarlyOutDistance = 0.01f;
    m_enableDeprecatedWelding = false;
    m_iterativeLinearCastMaxIterations = 20;
    m_enableDeactivation = true;
    m_shouldActivateOnRigidBodyTransformChange = true;
    m_minDesiredIslandSize = 64;
    m_deactivationNumInactiveFramesSelectFlag0 = 0;
    m_deactivationNumInactiveFramesSelectFlag1 = 0;
    m_deactivationIntegrateCounter = 0;
    m_contactPointGeneration.m_storage = 2;
    m_simulationType.m_storage = 2;
    m_frameMarkerPsiSnap = 0.0001f;
    m_memoryWatchDog = 0;
    m_processActionsInSingleThread = true;
}

// 0x803DED98, size 0x34, hkpWorldCinfo::setBroadPhaseWorldSize
void hkpWorldCinfo::setBroadPhaseWorldSize(float sideLength) {
    m_broadPhaseWorldAabb.m_min.setAll(-0.5f * sideLength);
    m_broadPhaseWorldAabb.m_max.setAll(0.5f * sideLength);
}

// 0x803DEDCC, size 0x44, hkpWorldCinfo::constructor
static inline void refObj__(hkpWorldCinfo *a0, FLF__ f) { a0->m_referenceCount = 1; }
extern "C" void *__ct__13hkpWorldCinfoF24hkFinishLoadedObjectFlag(hkpWorldCinfo *a0, const FLF__ &a1) {
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__13hkpWorldCinfo;
    if (a1.m_finishing) {
        if (0.0f == a0->m_contactRestingVelocity) {
            a0->m_contactRestingVelocity = 3.40282e+38f;
        }
    }
    return a0;
}

// 0x803DEE10, size 0x54, hkpWorldCinfo::destructor
extern "C" void *__dt__13hkpWorldCinfoFv(hkpWorldCinfo *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 21);
    }
    return self;
}
