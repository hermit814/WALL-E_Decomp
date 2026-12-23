// hkpSimulationIsland.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = -10.0f;
}
extern const unsigned char pool_0008[20]; const unsigned char pool_0008[20] = { 104, 107, 112, 83, 105, 109, 117, 108, 97, 116, 105, 111, 110, 73, 115, 108, 97, 110, 100, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("EntityPtrs");
    pool_use_string("ConMstPtr");
    pool_use_string("ConSlvPtr");
    pool_use_string("Runtime");
    pool_use_string("Entity");
    pool_use_string("Constraints");
    pool_use_string("ConInstance");
    pool_use_string("ConData");
    pool_use_string("ActionPtrs");
    pool_use_string("Actions");
    pool_use_string("CollAgents");
}
// Functions and globals defined in other units, or later in this one
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void addConstraintToCriticalLockedIsland__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *, hkpConstraintInstance *);
extern "C" void removeConstraintFromCriticalLockedIsland__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *, hkpConstraintInstance *);
#ifdef NON_MATCHING
typedef struct xS36_5f63 { int x0; char p4[32]; } xS36_5f63;
struct VObj_0_1_1467 { virtual void f0(); virtual void f1(int, int, hkpSimulationIsland *); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_3_A26F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int); };
struct VObj_0_3_FA88 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpAction *); };
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__19hkpSimulationIsland[];
extern "C" void calcNnStatisticsContactMgrsOnly__19hkpAgentMachineUtilFRC15hkpAgentNnTrackP21hkStatisticsCollector(const hkpAgentNnTrack *, hkStatisticsCollector *);
extern "C" void calcNnStatistics__19hkpAgentMachineUtilFRC15hkpAgentNnTrackRC17hkpCollisionInputP21hkStatisticsCollector(const hkpAgentNnTrack *, const hkpCollisionInput *, hkStatisticsCollector *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

#ifdef NON_MATCHING
// 0x803CED54, size 0xE4, hkpSimulationIsland::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__19hkpSimulationIslandFP8hkpWorld(hkpSimulationIsland *a0, hkpWorld *a1) {
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__19hkpSimulationIsland;
    a0->m_world = a1;
    a0->m_dirtyListIndex = 65535;
    a0->m_isInActiveIslandsArray = true;
    a0->m_activeMark = true;
    a0->m_inIntegrateJob = false;
    a0->m_multiThreadCheck.m_threadId = -47;
    a0->m_multiThreadCheck.m_markCount = 0;
    a0->m_timeSinceLastHighFrequencyCheck = 0.0f;
    a0->m_timeSinceLastLowFrequencyCheck = 0.0f;
    a0->m_actions.m_data = 0;
    a0->m_actions.m_size = 0;
    a0->m_actions.m_capacityAndFlags = 0x80000000;
    a0->m_timeOfDeactivation = -10.0f;
    a0->m_entities.m_data = (hkpAction **)a0->m_entities.m_storage;
    a0->m_entities.m_size = 0;
    a0->m_entities.m_capacityAndFlags = 0x80000001;
    a0->m_agentTrack.m_sectors.m_data = (hkpAction **)a0->m_agentTrack.m_sectors.m_storage;
    a0->m_agentTrack.m_sectors.m_size = 0;
    a0->m_agentTrack.m_sectors.m_capacityAndFlags = 0x80000001;
    a0->m_agentTrack.m_bytesUsedInLastSector = 512;
    a0->m_constraintInfo.m_maxSizeOfSchema = 0;
    a0->m_constraintInfo.m_sizeOfSchemas = 0;
    a0->m_constraintInfo.m_numSolverResults = 0;
    a0->m_constraintInfo.m_numSolverElemTemps = 0;
    a0->m_numConstraints = 0;
    a0->m_splitCheckRequested = false;
    a0->m_sparseEnabled = false;
    a0->m_actionListCleanupNeeded = false;
    a0->m_allowIslandLocking = false;
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x803CEE38, size 0x4BC, hkpAgentNnTrack::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__15hkpAgentNnTrackFv(hkpAgentNnTrack *self, int a1) {
    if (self) {
        if (&self->m_sectors) {
            hkArrayDtor<4, 0>(&self->m_sectors);
            hkDeleteIf<16>(&self->m_sectors, -1);
        }
        if (a1 > 0) {
            hkOpDelete<20>(self);
        }
    }
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x803CF2F4, size 0x9C0, hkpSimulationIsland::destructor. Compiles, but does not match the original code.
extern "C" void __dt__19hkpSimulationIslandFv(hkpSimulationIsland *a0, int a1) {
    hkpSimulationIsland *v1 = a0;
    if (a0) {
        *(int *)a0 = (int)__vt__19hkpSimulationIsland;
        for (int v2 = 0; v2 < a0->m_actions.m_size; v2++) {
        }
        if (&a0->m_agentTrack) {
            if (&a0->m_agentTrack.m_sectors) {
                hkArrayDtor<4, 0>(&a0->m_agentTrack.m_sectors);
                hkDeleteIf<16>(&a0->m_agentTrack.m_sectors, -1);
            }
            hkDeleteIf<20>(&a0->m_agentTrack, -1);
        }
        if (&v1->m_entities) {
            hkArrayDtor<4, 0>(&v1->m_entities);
            hkDeleteIf<16>(&v1->m_entities, -1);
        }
        hkArrayDtor<4, -1>(&v1->m_actions);
        hkBaseDtor(v1);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, v1->m_memSizeAndFlags, 50);
        }
    }
}
#endif

// 0x803CFCB4, size 0x78, TODO: internalAddEntity__19hkpSimulationIslandFP9hkpEntity
// 0x803CFD2C, size 0x68, hkpSimulationIsland::internalRemoveEntity
extern "C" void internalRemoveEntity__19hkpSimulationIslandFP9hkpEntity(hkpSimulationIsland *self, hkpEntity *a1) {
    self->m_entities.m_data[a1->m_storageIndex] = self->m_entities.m_data[self->m_entities.m_size - 1];
    *(unsigned short *)((char *)self->m_entities.m_data[a1->m_storageIndex] + 0x94) = a1->m_storageIndex;
    self->m_entities.m_size = self->m_entities.m_size - 1;
    a1->m_simulationIsland = 0;
    a1->m_storageIndex = 65535;
    self->m_splitCheckRequested = true;
}

#ifdef NON_MATCHING
// 0x803CFD94, size 0x33C, hkpSimulationIsland::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__19hkpSimulationIslandCFP21hkStatisticsCollector(hkpSimulationIsland *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_1467 *)a1)->f1(0, 8, self);
    if (!(self->m_entities.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("EntityPtrs\000ConMstPtr\000ConSlvPtr\000Runtime\000Entity\000Constraints\000ConInstance\000ConData\000ActionPtrs\000Actions\000CollAgents", 8, self->m_entities.m_data, self->m_entities.m_size << 2, self->m_entities.m_capacityAndFlags << 2);
    }
    if (self->m_entities.m_size > 0) {
        int v1 = 0;
        while (v1 < self->m_entities.m_size) {
            hkpAction *t1 = self->m_entities.m_data[v1];
            ((VObj_0_3_FA88 *)a1)->f3("Entity\000Constraints\000ConInstance\000ConData\000ActionPtrs\000Actions\000CollAgents", 2, t1);
            ((VObj_0_4_D514 *)a1)->f4("Constraints\000ConInstance\000ConData\000ActionPtrs\000Actions\000CollAgents");
            if (!(*(unsigned short *)((char *)t1 + 0x9e) & 32768)) {
                ((VObj_0_2_24A0 *)a1)->f2("ConMstPtr\000ConSlvPtr\000Runtime\000Entity\000Constraints\000ConInstance\000ConData\000ActionPtrs\000Actions\000CollAgents", 8, *(int *)((char *)t1 + 0x98), *(unsigned short *)((char *)t1 + 0x9c) * 36, (*(unsigned short *)((char *)t1 + 0x9e) & 16383) * 36);
            }
            if (!(*(int *)((char *)t1 + 0xa8) & 0x80000000)) {
                ((VObj_0_2_24A0 *)a1)->f2("ConSlvPtr\000Runtime\000Entity\000Constraints\000ConInstance\000ConData\000ActionPtrs\000Actions\000CollAgents", 8, *(int *)((char *)t1 + 0xa0), *(int *)((char *)t1 + 0xa4) << 2, *(int *)((char *)t1 + 0xa8) << 2);
            }
            int v2 = 0;
            while (v2 < *(unsigned short *)((char *)t1 + 0x9c)) {
                if (*(unsigned short *)((char *)(*(xS36_5f63 **)((char *)t1 + 0x98))[v2].x0 + 0x4) & 32767) {
                    ((VObj_0_3_A26F *)a1)->f3("ConInstance\000ConData\000ActionPtrs\000Actions\000CollAgents", 2);
                }
                if (*(unsigned short *)((char *)*(void **)((char *)(*(xS36_5f63 **)((char *)t1 + 0x98))[v2].x0 + 0xc) + 0x4) & 32767) {
                    ((VObj_0_3_A26F *)a1)->f3("ConData\000ActionPtrs\000Actions\000CollAgents", 1);
                }
                v2++;
            }
            if (!(*(int *)((char *)t1 + 0xb4) & 0x80000000)) {
                ((VObj_0_2_24A0 *)a1)->f2("Runtime\000Entity\000Constraints\000ConInstance\000ConData\000ActionPtrs\000Actions\000CollAgents", 4, *(int *)((char *)t1 + 0xac), *(int *)((char *)t1 + 0xb0), *(int *)((char *)t1 + 0xb4) & 0x3fffffff);
            }
            ((VObj_0_5_663C *)a1)->f5();
            v1++;
        }
    }
    if (!(self->m_actions.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("ActionPtrs\000Actions\000CollAgents", 8, self->m_actions.m_data, self->m_actions.m_size << 2, self->m_actions.m_capacityAndFlags << 2);
    }
    int v3 = 0;
    while (v3 < self->m_actions.m_size) {
        ((VObj_0_3_FA88 *)a1)->f3("Actions\000CollAgents", 2, self->m_actions.m_data[v3]);
        v3++;
    }
    calcNnStatisticsContactMgrsOnly__19hkpAgentMachineUtilFRC15hkpAgentNnTrackP21hkStatisticsCollector(&self->m_agentTrack, a1);
    ((VObj_0_4_D514 *)a1)->f4("CollAgents");
    calcNnStatistics__19hkpAgentMachineUtilFRC15hkpAgentNnTrackRC17hkpCollisionInputP21hkStatisticsCollector(&self->m_agentTrack, self->m_world->m_collisionInput, a1);
    ((VObj_0_5_663C *)a1)->f5();
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

// 0x803D00D0, size 0x70, hkpSimulationIsland::addAction
extern "C" int addAction__19hkpSimulationIslandFP9hkpAction(hkpSimulationIsland *self, hkpAction *a1) {
    if (self->m_actions.m_size == (self->m_actions.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&self->m_actions, 4);
    }
    int t1 = self->m_actions.m_size + 1;
    self->m_actions.m_data[self->m_actions.m_size] = a1;
    self->m_actions.m_size = t1;
    a1->m_island = self;
    return t1;
}

// 0x803D0140, size 0x68, hkpSimulationIsland::removeAction
extern "C" void removeAction__19hkpSimulationIslandFP9hkpAction(hkpSimulationIsland *a0, hkpAction *a1) {
    int v1;
    int v2;
    v1 = 0;
    for (int i1 = 0; i1 < a0->m_actions.m_size; i1++) {
        if (a0->m_actions.m_data[v1] == a1) {
            v2 = v1;
            goto lab5_1;
        }
        v1++;
    }
    v2 = -1;
    lab5_1:;
    a0->m_actions.m_data[v2] = 0;
    a1->m_island = 0;
    a0->m_splitCheckRequested = true;
    a0->m_actionListCleanupNeeded = true;
}

// 0x803D01A8, size 0x998, TODO: isFullyConnected__19hkpSimulationIslandFR11hkUnionFind
// 0x803D0B40, size 0xC, hkpSimulationIsland::addConstraintToCriticalLockedIsland
extern "C" void addConstraintToCriticalLockedIsland__19hkpSimulationIslandFP21hkpConstraintInstance(hkpSimulationIsland *self, hkpConstraintInstance *a1) {
    addConstraintToCriticalLockedIsland__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstance(a1->m_entities[0]->m_world, a1);
}

// 0x803D0B4C, size 0xC, hkpSimulationIsland::removeConstraintFromCriticalLockedIsland
extern "C" void removeConstraintFromCriticalLockedIsland__19hkpSimulationIslandFP21hkpConstraintInstance(hkpSimulationIsland *self, hkpConstraintInstance *a1) {
    removeConstraintFromCriticalLockedIsland__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstance(a1->m_entities[0]->m_world, a1);
}

// 0x803D0B58, size 0x14, hkpSimulationIsland::addCallbackRequest
extern "C" int addCallbackRequest__19hkpSimulationIslandFP21hkpConstraintInstancei(hkpSimulationIsland *self, hkpConstraintInstance *a1, int a2) {
    hkConstraintInternal *t1 = a1->m_internal;
    t1->m_callbackRequest = t1->m_callbackRequest | a2;
    return (int)t1;
}

// 0x803D0B6C, size 0x4C, hkpSimulationIsland::mergeConstraintInfo
extern "C" void mergeConstraintInfo__19hkpSimulationIslandFR19hkpSimulationIsland(hkpSimulationIsland *a0, hkpSimulationIsland *a1) {
    int v1 = a1->m_constraintInfo.m_maxSizeOfSchema;
    int t1 = a0->m_constraintInfo.m_maxSizeOfSchema;
    if (t1 > v1) {
        v1 = t1;
    }
    a0->m_constraintInfo.m_maxSizeOfSchema = v1;
    a0->m_constraintInfo.m_sizeOfSchemas += a1->m_constraintInfo.m_sizeOfSchemas;
    a0->m_constraintInfo.m_numSolverResults += a1->m_constraintInfo.m_numSolverResults;
    a0->m_constraintInfo.m_numSolverElemTemps += a1->m_constraintInfo.m_numSolverElemTemps;
}
