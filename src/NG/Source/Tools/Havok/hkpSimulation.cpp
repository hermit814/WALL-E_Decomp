// hkpSimulation.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = -1.0f; *f = 0.0001f; *f = 1.0f; *f = 0.25f; *d = 4503601774854144.0; *f = 3.40282e+38f; *f = 0.5f;
    *d = 0.0; *f = 1e-05f; *f = 0.9999f; *f = 20.0f; *f = 0.05f; *f = 1.5707964f; *f = -1.5707964f;
}
extern const unsigned char pool_0048[14]; const unsigned char pool_0048[14] = { 104, 107, 112, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0058[19]; const unsigned char pool_0058[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_006C[13]; const unsigned char pool_006C[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_007C[4]; const unsigned char pool_007C[4] __attribute__((aligned(4))) = { 65, 160, 0, 0 };
extern const unsigned char pool_0080[4]; const unsigned char pool_0080[4] = { 64, 128, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtSimulate");
    pool_use_string("TtPostCollideCB");
    pool_use_string("Et");
    pool_use_string("TtPostSimCb");
    pool_use_string("LtBroadPhase");
    pool_use_string("StInitMem");
    pool_use_string("StCalcAabbs");
    pool_use_string("St3AxisSweep");
    pool_use_string("StRemoveDup");
    pool_use_string("StRemoveAgt");
    pool_use_string("lt");
    pool_use_string("StAddAgt");
    pool_use_string("TtCollide");
    pool_use_string("TtIslandPostCollideCb");
    pool_use_string("LtIntegrate");
    pool_use_string("StInit");
    pool_use_string("StActions");
    pool_use_string("StIntegrate");
    pool_use_string("StIslandPostIntegrateCb");
    pool_use_string("TtWorldPostIntegrateCb");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_4_6488 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(float); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__13hkpSimulation[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

extern "C" void hkAgentNnMachine_InvalidateTimInAgent(void *, int);
#ifdef NON_MATCHING
extern "C" void collideEntitiesNarrowPhaseDiscrete__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputQ213hkpSimulation12FindContacts(hkpSimulation *a0, hkpEntity **a1, int a2, const hkpProcessCollisionInput *a3, int a4);
struct VObj_0_13_6823 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(const hkStepInfo *); };
struct VObj_0_3_5258 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(hkpWorldDynamicsStepInfo *); };
extern "C" void backStepMotionState__20hkSweptTransformUtilFfR13hkMotionState(float, hkMotionState *);
extern "C" void collideEntitiesBroadPhaseDiscrete__13hkpSimulationFPP9hkpEntityiP8hkpWorld(hkpEntity **, int, hkpWorld *);
extern "C" void entityBatchInvalidateAabb__16hkEntityAabbUtilFPCP9hkpEntityi(hkpEntity *const *, int);
extern "C" void entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(const hkpCollisionInput *, hkpEntity *const *, int);
extern "C" void firePostCollideCallback__20hkpWorldCallbackUtilFP8hkpWorldRC10hkStepInfo(hkpWorld *, const hkStepInfo *);
extern "C" float getCurrentPsiTime__8hkpWorldCFv(hkpWorld *);
extern "C" float getCurrentTime__8hkpWorldCFv(hkpWorld *);
extern "C" void hkRigidMotionUtilStep(void *, void *, int, int);
extern "C" void internal_executePendingOperations__8hkpWorldFv(hkpWorld *);
extern "C" void invalidateTim__17hkpWorldAgentUtilFP9hkpEntityR17hkpCollisionInput(hkpEntity *, hkpCollisionInput *);
extern "C" void processAgentsOfEntities__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputM13hkpSimulationFPCvPvP15hkpAgentNnEntryRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput_vQ213hkpSimulation12FindContacts(hkpSimulation *, hkpEntity **, int, const hkpProcessCollisionInput *, void *, int);
extern "C" int s_instance__8hkMemory[];
extern "C" void updateCollisionFilterOnWorld__8hkpWorldF35hkpUpdateCollisionFilterOnWorldMode29hkpUpdateCollectionFilterMode(hkpWorld *, int, int);
#endif

// 0x803CB290, size 0x50, hkpSimulation::constructor
extern "C" void *__ct__13hkpSimulationFP8hkpWorld(hkpSimulation *self, hkpWorld *a1) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__13hkpSimulation;
    self->m_world = a1;
    self->m_currentTime = 0.0f;
    self->m_currentPsiTime = 0.0f;
    self->m_simulateUntilTime = -1.0f;
    self->m_frameMarkerPsiSnap = 0.0001f;
    self->m_previousStepResult = 0;
    self->m_lastProcessingStep.m_storage = 1;
    self->m_determinismCheckFrameCounter = 0;
    return self;
}

// 0x803CB2E0, size 0x54, hkpSimulation::destructor
extern "C" void *__dt__13hkpSimulationFv(hkpSimulation *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 21);
    }
    return self;
}

// 0x803CB334, size 0x29C, TODO: integrate__13hkpSimulationFf
// 0x803CB5D0, size 0x2AC, TODO: collide__13hkpSimulationFv
#ifdef NON_MATCHING
// 0x803CB87C, size 0x22C, hkpSimulation::reCollideAfterStepFailure. Compiles, but does not match the original code.
extern "C" int reCollideAfterStepFailure__13hkpSimulationFv(hkpSimulation *a0) {
    hkStepInfo tmp1;
    updateCollisionFilterOnWorld__8hkpWorldF35hkpUpdateCollisionFilterOnWorldMode29hkpUpdateCollectionFilterMode(a0->m_world, 0, 1);
    if (a0->m_previousStepResult == 3) {
        float t1 = a0->m_currentPsiTime - a0->m_currentTime;
        *((float *)&tmp1) = a0->m_currentTime;
        *(float *)((char *)&tmp1 + 0x4) = a0->m_currentPsiTime;
        *(float *)((char *)&tmp1 + 0x8) = t1;
        float v2;
        if (0.0f == t1) {
            v2 = 0.0f;
        } else {
            v2 = 1.0f / t1;
        }
        *(float *)((char *)&tmp1 + 0xc) = v2;
    } else {
        *((float *)&tmp1) = a0->m_currentPsiTime;
        *(float *)((char *)&tmp1 + 0x4) = a0->m_currentPsiTime + a0->m_physicsDeltaTime;
        float t2 = a0->m_currentPsiTime + a0->m_physicsDeltaTime - a0->m_currentPsiTime;
        *(float *)((char *)&tmp1 + 0x8) = t2;
        float v3;
        if (0.0f == t2) {
            v3 = 0.0f;
        } else {
            v3 = 1.0f / t2;
        }
        *(float *)((char *)&tmp1 + 0xc) = v3;
    }
    ((VObj_0_13_6823 *)a0)->f13(&tmp1);
    if (*(int *)((char *)s_instance__8hkMemory[0] + 0x4) == 1) {
        HK_TIMER("Et");
        return a0->m_previousStepResult;
    }
    if (a0->m_previousStepResult == 2) {
        a0->m_currentPsiTime += a0->m_physicsDeltaTime;
        if (a0->m_world->m_worldPostCollideListeners.m_size) {
            HK_TIMER("TtPostCollideCB");
            firePostCollideCallback__20hkpWorldCallbackUtilFP8hkpWorldRC10hkStepInfo(a0->m_world, &tmp1);
            HK_TIMER("Et");
        }
        a0->m_lastProcessingStep.m_storage = 1;
    }
    a0->m_previousStepResult = 0;
    return 0;
}
#endif

// 0x803CBAA8, size 0x64, hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo
extern "C" float snapSimulateTimeAndGetTimeToAdvanceTo__13hkpSimulationFv(hkpSimulation *self) {
    if (-1.0f != self->m_simulateUntilTime && fabsf(self->m_simulateUntilTime - self->m_currentPsiTime) < self->m_frameMarkerPsiSnap) {
        self->m_simulateUntilTime = self->m_currentPsiTime;
    }
    if (-1.0f == self->m_simulateUntilTime) {
        return self->m_currentPsiTime;
    } else {
        if (self->m_currentPsiTime < self->m_simulateUntilTime) {
            return self->m_currentPsiTime;
        }
        return self->m_simulateUntilTime;
    }
}

// 0x803CBB0C, size 0xF4, TODO: advanceTime__13hkpSimulationFv
// 0x803CBC00, size 0x98, hkpSimulation::stepDeltaTime
extern "C" int stepDeltaTime__13hkpSimulationFf(hkpSimulation *self, float a1) {
    if (self->m_previousStepResult <= 1) {
        ((VObj_0_4_6488 *)self)->f4(a1);
    }
    if (!(int)self->m_previousStepResult || self->m_previousStepResult == 2) {
        ((VObj_0_5_663C *)self)->f5();
    }
    if (!(int)self->m_previousStepResult || self->m_previousStepResult == 3) {
        ((VObj_0_6_663C *)self)->f6();
    }
    return self->m_previousStepResult;
}

// 0x803CBC98, size 0x12E4, TODO: collideEntitiesBroadPhaseDiscrete__13hkpSimulationFPP9hkpEntityiP8hkpWorld
// 0x803CCF7C, size 0x49C, TODO: collideInternal__13hkpSimulationFRC10hkStepInfo
// 0x803CD418, size 0x6A0, TODO: integrateInternal__13hkpSimulationFRC10hkStepInfo
#ifdef NON_MATCHING
// 0x803CDAB8, size 0x94, hkpSimulation::applyActions. Compiles, but does not match the original code.
extern "C" void applyActions__13hkpSimulationFv(hkpSimulation *self) {
    hkpWorld *t1 = self->m_world;
    int v1 = 0;
    while (v1 < t1->m_activeSimulationIslands.m_size) {
        hkpAction *t2 = t1->m_activeSimulationIslands.m_data[v1];
        int v2 = 0;
        while (v2 < *(int *)((char *)t2 + 0x3c)) {
            ((VObj_0_3_5258 *)(*(int **)((char *)t2 + 0x38))[v2])->f3(&self->m_world->m_dynamicsStepInfo);
            v2++;
        }
        v1++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803CDB4C, size 0x118, hkpSimulation::collideEntitiesDiscrete. Compiles, but does not match the original code.
extern "C" void collideEntitiesDiscrete__13hkpSimulationFPP9hkpEntityiP8hkpWorldRC10hkStepInfoQ213hkpSimulation12FindContacts(hkpSimulation *a0, hkpEntity **a1, int a2, hkpWorld *a3, const hkStepInfo *a4, int a5) {
    hkpProcessCollisionInput *t1 = a3->m_collisionInput;
    t1->m_stepInfo = *a4;
    a3->m_criticalOperationsLockCount++;
    collideEntitiesBroadPhaseDiscrete__13hkpSimulationFPP9hkpEntityiP8hkpWorld(a1, a2, a3);
    collideEntitiesNarrowPhaseDiscrete__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputQ213hkpSimulation12FindContacts(a0, a1, a2, t1, a5);
    a3->m_criticalOperationsLockCount--;
    if (!a3->m_criticalOperationsLockCount && !a3->m_blockExecutingPendingOperations.m_bool && a3->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a3);
    }
    t1->m_stepInfo = *a4;
}
#endif

#ifdef NON_MATCHING
// 0x803CDC64, size 0x44, hkpSimulation::collideEntitiesNarrowPhaseDiscrete. Compiles, but does not match the original code.
extern "C" void collideEntitiesNarrowPhaseDiscrete__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputQ213hkpSimulation12FindContacts(hkpSimulation *a0, hkpEntity **a1, int a2, const hkpProcessCollisionInput *a3, int a4) {
    int tmp1[6];
    processAgentsOfEntities__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputM13hkpSimulationFPCvPvP15hkpAgentNnEntryRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput_vQ213hkpSimulation12FindContacts(a0, a1, a2, a3, tmp1, a4);
}
#endif

// 0x803CDCA8, size 0x124, TODO: processAgentCollideDiscrete__13hkpSimulationFP15hkpAgentNnEntryRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
#ifdef NON_MATCHING
// 0x803CDDCC, size 0x78, hkpSimulation::resetCollisionInformationForEntities. Compiles, but does not match the original code.
extern "C" void resetCollisionInformationForEntities__13hkpSimulationFPP9hkpEntityiP8hkpWorld6hkBool(hkpSimulation *a0, hkpEntity **a1, int a2, hkpWorld *a3, hkBool a4) {
    int tmp1[4];
    if (!a4.m_bool) {
        processAgentsOfEntities__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputM13hkpSimulationFPCvPvP15hkpAgentNnEntryRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput_vQ213hkpSimulation12FindContacts(a0, a1, a2, a3->m_collisionInput, tmp1, 0);
    }
    entityBatchInvalidateAabb__16hkEntityAabbUtilFPCP9hkpEntityi(a1, a2);
}
#endif

// 0x803CDE44, size 0xC, hkpSimulation::processAgentResetCollisionInformation
extern "C" void processAgentResetCollisionInformation__13hkpSimulationFP15hkpAgentNnEntryRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(hkpSimulation *self, hkpAgentNnEntry *a1, const hkpProcessCollisionInput *a2, hkpProcessCollisionOutput *a3) {
    hkAgentNnMachine_InvalidateTimInAgent(a1, (int)a2);
}

// 0x803CDE50, size 0xC08, TODO: processAgentsOfEntities__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputM13hkpSimulationFPCvPvP15hkpAgentNnEntryRC24hkpProcessCollisionIn...
#ifdef NON_MATCHING
// 0x803CEA58, size 0x1C8, hkpSimulation::reintegrateAndRecollideEntities. Compiles, but does not match the original code.
extern "C" void reintegrateAndRecollideEntities__13hkpSimulationFPP9hkpEntityiP8hkpWorldi(hkpSimulation *a0, hkpEntity **a1, int a2, hkpWorld *a3, int a4) {
    hkVector4 tmp1[2];
    a3->m_criticalOperationsLockCount++;
    float t1 = getCurrentPsiTime__8hkpWorldCFv(a3);
    float t2 = getCurrentTime__8hkpWorldCFv(a3);
    *(float *)tmp1 = t2;
    *(float *)((char *)tmp1 + 0x4) = t1;
    *(float *)((char *)tmp1 + 0x8) = t1 - t2;
    float v2;
    if (0.0f == t1 - t2) {
        v2 = 0.0f;
    } else {
        v2 = 1.0f / (t1 - t2);
    }
    *(float *)((char *)tmp1 + 0xc) = v2;
    hkpProcessCollisionInput *t3 = a3->m_collisionInput;
    t3->m_stepInfo.m_startTime.m_storage = (hkpCollisionDispatcher *)*(int *)tmp1;
    t3->m_stepInfo.m_endTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp1 + 0x4);
    t3->m_stepInfo.m_deltaTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp1 + 0x8);
    t3->m_stepInfo.m_invDeltaTime.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)tmp1 + 0xc);
    if (a4 & 1) {
        for (int v3 = 0; v3 < a2; v3++) {
            backStepMotionState__20hkSweptTransformUtilFfR13hkMotionState(getCurrentTime__8hkpWorldCFv(a3), &a1[v3]->m_motion.m_motionState);
        }
        hkRigidMotionUtilStep(tmp1, a1, a2, 208);
        entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(a3->m_collisionInput, a1, a2);
    }
    if (a4 & 2) {
        collideEntitiesBroadPhaseDiscrete__13hkpSimulationFPP9hkpEntityiP8hkpWorld(a1, a2, a3);
    }
    for (int v4 = 0; v4 < a2; v4++) {
        invalidateTim__17hkpWorldAgentUtilFP9hkpEntityR17hkpCollisionInput(a1[v4], a3->m_collisionInput);
    }
    if (a4 & 4) {
        collideEntitiesNarrowPhaseDiscrete__13hkpSimulationFPP9hkpEntityiRC24hkpProcessCollisionInputQ213hkpSimulation12FindContacts(a0, a1, a2, a3->m_collisionInput, 0);
    }
    int t4 = a3->m_criticalOperationsLockCount;
    a3->m_criticalOperationsLockCount--;
    if (!a3->m_criticalOperationsLockCount && !a3->m_blockExecutingPendingOperations.m_bool && a3->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a3);
    }
}
#endif

// 0x803CEC20, size 0x4, hkpSimulation::assertThereIsNoCollisionInformationForAgent
extern "C" void assertThereIsNoCollisionInformationForAgent__13hkpSimulationFP15hkpAgentNnEntry(hkpSimulation *self, hkpAgentNnEntry *a1) {
}

// 0x803CEC24, size 0x4, hkpSimulation::removeCollisionInformationForAgent
extern "C" void removeCollisionInformationForAgent__13hkpSimulationFP15hkpAgentNnEntry(hkpSimulation *self, hkpAgentNnEntry *a1) {
}

// 0x803CEC28, size 0x4, hkpSimulation::assertThereIsNoCollisionInformationForEntities
extern "C" void assertThereIsNoCollisionInformationForEntities__13hkpSimulationFPP9hkpEntityiP8hkpWorld(hkpSimulation *self, hkpEntity **a1, int a2, hkpWorld *a3) {
}
