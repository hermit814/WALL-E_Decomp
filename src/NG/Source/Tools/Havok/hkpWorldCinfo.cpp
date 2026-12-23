// hkpWorldCinfo.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = -9.8f; *f = -500.0f; *f = 500.0f; *f = 0.6f; *f = 1.0f; *f = 3.40282e+38f; *f = 0.524f;
    *f = 0.698f; *f = 0.1f; *f = 0.2f; *f = 0.02f; *f = 200.0f; *f = 0.033333335f; *f = 0.01f; *f = 0.0001f;
    *f = -0.5f; *f = 0.5f; *f = 0.3f; *f = 0.9f; *f = 1.1f;
}
extern const unsigned char pool_0054[14]; const unsigned char pool_0054[14] = { 104, 107, 112, 87, 111, 114, 108, 100, 67, 105, 110, 102, 111, 0 };
extern const unsigned char pool_0064[19]; const unsigned char pool_0064[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0078[13]; const unsigned char pool_0078[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
extern "C" int __vt__13hkpWorldCinfo[];
#endif

#ifdef NON_MATCHING
// 0x803DEBD8, size 0x1C0, hkpWorldCinfo::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__13hkpWorldCinfoFv(hkpWorldCinfo *a0) {
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__13hkpWorldCinfo;
    a0->m_gravity.m_quad.m_a = ps_merge00(0.0f, -9.8f);
    a0->m_gravity.m_quad.m_b = ps_merge00(0.0f, 0.0f);
    a0->m_enableSimulationIslands.m_bool = 1;
    a0->m_broadPhaseQuerySize = 1024;
    a0->m_broadPhaseWorldAabb.m_min.m_quad.m_a = ps_merge00(-500.0f, -500.0f);
    a0->m_broadPhaseWorldAabb.m_min.m_quad.m_b = ps_merge00(-500.0f, 0.0f);
    a0->m_broadPhaseWorldAabb.m_max.m_quad.m_a = ps_merge00(500.0f, 500.0f);
    a0->m_broadPhaseWorldAabb.m_max.m_quad.m_b = ps_merge00(500.0f, 0.0f);
    a0->m_collisionFilter = 0;
    a0->m_convexListFilter = 0;
    a0->m_broadPhaseNumMarkers = 0;
    a0->m_sizeOfToiEventQueue = 250;
    a0->m_solverTau = 0.6f;
    a0->m_solverDamp = 1.0f;
    a0->m_contactRestingVelocity = 3.40282e+38f;
    a0->m_solverIterations = 4;
    a0->m_solverMicrosteps = 1;
    a0->m_forceCoherentConstraintOrderingInSolver.m_bool = 0;
    a0->m_snapCollisionToConvexEdgeThreshold = 0.524f;
    a0->m_snapCollisionToConcaveEdgeThreshold = 0.698f;
    a0->m_enableToiWeldRejection.m_bool = 0;
    a0->m_collisionTolerance = 0.1f;
    a0->m_broadPhaseBorderBehaviour.m_storage = 0;
    a0->m_toiCollisionResponseRotateNormal = 0.2f;
    a0->m_processToisMultithreaded.m_bool = 1;
    a0->m_maxSectorsPerCollideTask = 4;
    a0->m_maxEntriesPerToiCollideTask = 1;
    a0->m_deactivationReferenceDistance = 0.02f;
    a0->m_expectedMaxLinearVelocity = 200.0f;
    a0->m_expectedMinPsiDeltaTime = 0.033333335f;
    a0->m_iterativeLinearCastEarlyOutDistance = 0.01f;
    a0->m_enableDeprecatedWelding.m_bool = 0;
    a0->m_iterativeLinearCastMaxIterations = 20;
    a0->m_enableDeactivation.m_bool = 1;
    a0->m_shouldActivateOnRigidBodyTransformChange.m_bool = 1;
    a0->m_minDesiredIslandSize = 64;
    a0->m_deactivationNumInactiveFramesSelectFlag0 = 0;
    a0->m_deactivationNumInactiveFramesSelectFlag1 = 0;
    a0->m_deactivationIntegrateCounter = 0;
    a0->m_contactPointGeneration.m_storage = 2;
    a0->m_simulationType.m_storage = 2;
    a0->m_frameMarkerPsiSnap = 0.0001f;
    a0->m_memoryWatchDog = 0;
    a0->m_processActionsInSingleThread.m_bool = 1;
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x803DED98, size 0x34, hkpWorldCinfo::setBroadPhaseWorldSize. Compiles, but does not match the original code.
extern "C" void setBroadPhaseWorldSize__13hkpWorldCinfoFf(hkpWorldCinfo *a0, float a1) {
    __vec2x32float__ t1 = ps_merge00(-0.5f * a1, -0.5f * a1);
    __vec2x32float__ t2 = ps_merge00(0.5f * a1, 0.5f * a1);
    a0->m_broadPhaseWorldAabb.m_min.m_quad.m_a = t1;
    a0->m_broadPhaseWorldAabb.m_min.m_quad.m_b = t1;
    a0->m_broadPhaseWorldAabb.m_max.m_quad.m_a = t2;
    a0->m_broadPhaseWorldAabb.m_max.m_quad.m_b = t2;
}
#endif

#ifdef NON_MATCHING
// 0x803DEDCC, size 0x44, hkpWorldCinfo::constructor. Compiles, but does not match the original code.
extern "C" void __ct__13hkpWorldCinfoF24hkFinishLoadedObjectFlag(hkpWorldCinfo *a0, int a1) {
    int t1 = *(int *)a1;
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__13hkpWorldCinfo;
    if (!t1) {
        return;
    }
    if (0.0f != a0->m_contactRestingVelocity) {
        return;
    }
    a0->m_contactRestingVelocity = 3.40282e+38f;
}
#endif

// 0x803DEE10, size 0x54, hkpWorldCinfo::destructor
extern "C" void *__dt__13hkpWorldCinfoFv(hkpWorldCinfo *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 21);
    }
    return self;
}
