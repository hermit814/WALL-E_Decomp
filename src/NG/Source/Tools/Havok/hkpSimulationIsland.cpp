// hkpSimulationIsland.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpSimulationIsland_0(volatile float *f, volatile double *d) {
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
extern "C" int __vt__19hkpSimulationIsland[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void addConstraintToCriticalLockedIsland__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *, hkpConstraintInstance *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void removeConstraintFromCriticalLockedIsland__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *, hkpConstraintInstance *);
#ifdef NON_MATCHING
struct VObj_0_1_1467 { virtual void f0(); virtual void f1(int, int, hkpSimulationIsland *); };
struct VObj_0_2_3144 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, unsigned char *, int, int); };
struct VObj_0_2_6F09 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkConstraintInternal *, int, int); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_2_2739 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpConstraintInstance **, int, int); };
struct VObj_0_2_24B0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpEntity **, int, int); };
struct VObj_0_3_A26F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int); };
struct VObj_0_3_FA88 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpAction *); };
struct VObj_0_3_F0D9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpEntity *); };
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_4_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int addEdge__11hkUnionFindFii(void *, int, int);
extern "C" void calcNnStatisticsContactMgrsOnly__19hkpAgentMachineUtilFRC15hkpAgentNnTrackP21hkStatisticsCollector(const hkpAgentNnTrack *, hkStatisticsCollector *);
extern "C" void calcNnStatistics__19hkpAgentMachineUtilFRC15hkpAgentNnTrackRC17hkpCollisionInputP21hkStatisticsCollector(const hkpAgentNnTrack *, const hkpCollisionInput *, hkStatisticsCollector *);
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
    a0->m_entities.m_data = a0->m_entities.m_storage;
    a0->m_entities.m_size = 0;
    a0->m_entities.m_capacityAndFlags = 0x80000001;
    a0->m_agentTrack.m_sectors.m_data = a0->m_agentTrack.m_sectors.m_storage;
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

// 0x803CEE38, size 0x4BC, hkpAgentNnTrack::destructor: defined inline in the class, emitted by instances_hkpSimulationIsland below
// 0x803CF2F4, size 0x9C0, hkpSimulationIsland::destructor
hkpSimulationIsland::~hkpSimulationIsland() {
    for (int i = 0; i < m_actions.getSize(); i++) {}
}

// 0x803CFCB4, size 0x78, hkpSimulationIsland::internalAddEntity
void hkpSimulationIsland::internalAddEntity(hkpEntity *entity) {
    entity->m_simulationIsland = this;
    entity->m_storageIndex = (unsigned short)m_entities.getSize();
    m_entities.pushBack(entity);
}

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
extern "C" void calcStatistics__19hkpSimulationIslandCFP21hkStatisticsCollector(hkpSimulationIsland *a0, hkStatisticsCollector *a1) {
    ((VObj_0_1_1467 *)a1)->f1(0, 8, a0);
    hkAddArray<4>(a1, "EntityPtrs", 8, &a0->m_entities);
    if (a0->m_entities.m_size > 0) {
        for (int v1 = 0; v1 < a0->m_entities.m_size; v1++) {
            hkpEntity *t1 = a0->m_entities.m_data[v1];
            ((VObj_0_3_F0D9 *)a1)->f3((char *)"Entity", 2, t1);
            ((VObj_0_4_D514 *)a1)->f4((char *)"Constraints");
            hkAddSmallArray<36>(a1, "ConMstPtr", 8, &t1->m_constraintsMaster);
            hkAddArray<4>(a1, "ConSlvPtr", 8, &t1->m_constraintsSlave);
            for (int v2 = 0; v2 < t1->m_constraintsMaster.m_size; v2++) {
                if (t1->m_constraintsMaster.m_data[v2].m_constraint->m_memSizeAndFlags & 32767) {
                    ((VObj_0_3_A26F *)a1)->f3((char *)"ConInstance", 2);
                }
                if (t1->m_constraintsMaster.m_data[v2].m_constraint->m_data->m_memSizeAndFlags & 32767) {
                    ((VObj_0_3_A26F *)a1)->f3((char *)"ConData", 1);
                }
            }
            hkAddArray<1>(a1, "Runtime", 4, &t1->m_constraintRuntime);
            ((VObj_0_5_663C *)a1)->f5();
        }
    }
    hkAddArray<4>(a1, "ActionPtrs", 8, &a0->m_actions);
    for (int v3 = 0; v3 < a0->m_actions.m_size; v3++) {
        ((VObj_0_3_FA88 *)a1)->f3((char *)"Actions", 2, a0->m_actions.m_data[v3]);
    }
    calcNnStatisticsContactMgrsOnly__19hkpAgentMachineUtilFRC15hkpAgentNnTrackP21hkStatisticsCollector(&a0->m_agentTrack, a1);
    ((VObj_0_4_D514 *)a1)->f4((char *)"CollAgents");
    calcNnStatistics__19hkpAgentMachineUtilFRC15hkpAgentNnTrackRC17hkpCollisionInputP21hkStatisticsCollector(&a0->m_agentTrack, a0->m_world->m_collisionInput, a1);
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

#ifdef NON_MATCHING
// 0x803D01A8, size 0x998, hkpSimulationIsland::isFullyConnected. Compiles, but does not match the original code.
extern "C" int isFullyConnected__19hkpSimulationIslandFR11hkUnionFind(hkpSimulationIsland *a0, void *a1) {
    for (int v3 = 0; v3 < a0->m_entities.m_size; v3++) {
        hkpEntity *t1 = a0->m_entities.m_data[v3];
        for (int v4 = 0; v4 < t1->m_collidable.m_collisionEntries.m_size; v4++) {
            if (!((signed char)((__cntlzw(*(unsigned char *)((char *)t1->m_collidable.m_collisionEntries.m_data[v4].m_partner + t1->m_collidable.m_collisionEntries.m_data[v4].m_partner->m_ownerOffset + 0xd8) - 7) >> 5) & 255) != 0)) {
                addEdge__11hkUnionFindFii(a1, v3, *(unsigned short *)((char *)t1->m_collidable.m_collisionEntries.m_data[v4].m_partner + t1->m_collidable.m_collisionEntries.m_data[v4].m_partner->m_ownerOffset + 0x94));
                if ((signed char)((__cntlzw(*(int *)*(void **)*(void **)a1 - -(*(int *)((char *)a1 + 0x4))) >> 5) & 255) != 0) {
                    return 0x1000000;
                }
            }
        }
    }
    for (int v5 = 0; v5 < a0->m_entities.m_size; v5++) {
        hkpEntity *t2 = a0->m_entities.m_data[v5];
        for (int v6 = 0; v6 < t2->m_constraintsMaster.m_size; v6++) {
            int v7 = 0;
            if (!((signed char)((__cntlzw(t2->m_constraintsMaster.m_data[v6].m_entities[0]->m_motion.m_type.m_storage - 7) >> 5) & 255) != 0) && !((signed char)((__cntlzw(t2->m_constraintsMaster.m_data[v6].m_entities[1]->m_motion.m_type.m_storage - 7) >> 5) & 255) != 0)) {
                v7 = 1;
            }
            if (v7) {
                addEdge__11hkUnionFindFii(a1, t2->m_constraintsMaster.m_data[v6].m_entities[0]->m_storageIndex, t2->m_constraintsMaster.m_data[v6].m_entities[1]->m_storageIndex);
                if ((signed char)((__cntlzw(*(int *)*(void **)*(void **)a1 - -(*(int *)((char *)a1 + 0x4))) >> 5) & 255) != 0) {
                    return 0x1000000;
                }
            }
        }
    }
    hkInplaceArray<int, 10> tmp1;
    for (int v8 = 0; v8 < a0->m_actions.m_size; v8++) {
        int v11;
        if (a0->m_actions.m_data[v8]) {
            tmp1.m_size = 0;
            ((VObj_0_4_75F4 *)a0->m_actions.m_data[v8])->f4((int *)&tmp1);
            int v9 = -1;
            int v10 = 0;
            while (v9 == -1 && v10 < tmp1.m_size) {
                if (!((signed char)((__cntlzw(*(unsigned char *)((char *)tmp1.m_data[v10] + 0xd8) - 7) >> 5) & 255) != 0)) {
                    v9 = v10;
                }
                v10++;
            }
            v11 = 0;
            for (int v12 = v10; v12 < tmp1.m_size; v12++) {
                if (!((signed char)((__cntlzw(*(unsigned char *)((char *)tmp1.m_data[v12] + 0xd8) - 7) >> 5) & 255) != 0)) {
                    addEdge__11hkUnionFindFii(a1, *(unsigned short *)((char *)tmp1.m_data[v9] + 0x94), *(unsigned short *)((char *)tmp1.m_data[v12] + 0x94));
                    if ((signed char)((__cntlzw(*(int *)*(void **)*(void **)a1 - -(*(int *)((char *)a1 + 0x4))) >> 5) & 255) != 0) {
                        return 0x1000000;
                    }
                }
            }
        } else {
            v11 = 0;
        }
    }
    return (-(*(int *)((char *)a1 + 0x4)) == *(int *)*(void **)*(void **)a1) << 24;
}
#endif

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


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSimulationIsland(void *p) {
    ((hkpAgentNnTrack *)p)->hkpAgentNnTrack::~hkpAgentNnTrack();
}
#pragma dont_inline reset
