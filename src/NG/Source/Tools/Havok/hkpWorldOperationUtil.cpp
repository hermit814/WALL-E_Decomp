// hkpWorldOperationUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpWorldOperationUtil_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" int internalMergeTwoIslands__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIslandP19hkpSimulationIsland(hkpWorld *a0, hkpSimulationIsland *a1, hkpSimulationIsland *a2);
extern "C" void mergeIslands__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityP9hkpEntity(hkpWorld *a0, hkpEntity *a1, hkpEntity *a2);
extern "C" void removeIslandFromDirtyList__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a1, hkpSimulationIsland *a2);
extern "C" void removeIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a1, hkpSimulationIsland *a2);
extern "C" void splitSimulationIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a0, hkpSimulationIsland *a1);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_4_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *); };
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
struct VObj_0_7_C4B5 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpTypedBroadPhaseHandle *, int *); };
extern "C" void addAction__19hkpSimulationIslandFP9hkpAction(hkpSimulationIsland *, hkpAction *);
namespace hkpWorldOperationUtil { void addActionsToEntitysIsland(hkpWorld *, hkpEntity *, hkArray<hkpAction *> &); }
extern "C" void addConstraint__22hkpWorldConstraintUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *, hkpConstraintInstance *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void checkDeterminism__8hkpWorldFv(void);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void fireConstraintAdded__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *, hkpConstraintInstance *);
extern "C" void fireConstraintRemoved__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *, hkpConstraintInstance *);
extern "C" void fireIslandDeactivated__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *, hkpSimulationIsland *);
extern "C" void freezeMotionState__20hkSweptTransformUtilFfR13hkMotionState(float, hkMotionState *);
extern "C" int hkRigidMotionUtilCanDeactivateFinal(int, void *, int, int);
extern "C" int internalRemoveEntity__19hkpSimulationIslandFP9hkpEntity(hkpSimulationIsland *, hkpEntity *);
extern "C" int internal_executePendingOperations__8hkpWorldFv(hkpWorld *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *, const hkWorldOperation::BaseOperation *);
extern "C" void removeConstraint__22hkpWorldConstraintUtilFP21hkpConstraintInstance(hkpConstraintInstance *);
extern "C" int removePairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairi(hkpTypedBroadPhaseDispatcher *, void *, int);
namespace hkAlgorithm { template<class T0> void swap(unsigned int &, unsigned int &); }
#ifdef NON_MATCHING
extern "C" void internalActivateIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a0, hkpSimulationIsland *a1);
extern "C" void internalDeactivateIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a0, hkpSimulationIsland *a1);
extern "C" hkBool worldOperationUtil_less_hkSimulationIslandPtr__FPC19hkpSimulationIslandPC19hkpSimulationIsland(const hkpSimulationIsland *a1, const hkpSimulationIsland *a2);
typedef struct xS8_2f23 { int x0; void *x4; } xS8_2f23;
struct VObj_0_11_634F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(int *, hkVector4 *, int, hkVector4 *, hkVector4 *); };
struct VObj_0_4_5749 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkpTypedBroadPhaseHandle *, hkVector4 *, int *); };
struct VObj_0_5_937C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(hkpTypedBroadPhaseHandle *, hkVector4 *, hkVector4 *); };
struct VObj_0_6_C343 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(hkAabb *); };
extern "C" void *__ct__19hkpSimulationIslandFP8hkpWorld(hkpSimulationIsland *, hkpWorld *);
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(hkpTypedBroadPhaseDispatcher *, void *, int, const hkpCollidableCollidableFilter *);
extern "C" void entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(const hkpCollisionInput *, hkpEntity *const *, int);
extern "C" void fireIslandActivated__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *, hkpSimulationIsland *);
extern "C" int getIslandFromAgentEntry__17hkpWorldAgentUtilFP15hkpAgentNnEntryP19hkpSimulationIslandP19hkpSimulationIsland(hkpAgentNnEntry *, hkpSimulationIsland *, hkpSimulationIsland *);
extern "C" void hkAgentNnMachine_AppendTrack(void *, void *);
extern "C" void hkAgentNnMachine_CopyAndRelinkAgentEntry(int, void *);
extern "C" void hkAgentNnMachine_InternalDeallocateEntry(void *, void *);
extern "C" void internalAddEntity__19hkpSimulationIslandFP9hkpEntity(hkpSimulationIsland *, hkpEntity *);
extern "C" void markIslandInactive__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *, hkpSimulationIsland *);
extern "C" int mergeConstraintInfo__19hkpSimulationIslandFR19hkpSimulationIsland(hkpSimulationIsland *, hkpSimulationIsland *);
namespace hkAlgorithm { template<class T0, class T1> void quickSortRecursive(hkpSimulationIsland **, int, int, hkBool (*)(const hkpSimulationIsland *, const hkpSimulationIsland *)); }
extern "C" void setTimeInformation__20hkSweptTransformUtilFffR13hkMotionState(float, float, hkMotionState *);
namespace hkpWorldOperationUtil { void splitSimulationIsland(hkpSimulationIsland *, hkpWorld *, hkArray<hkpSimulationIsland *> &, hkArray<hkpEntity *> *); }
extern "C" void warpTime__17hkpWorldAgentUtilFP19hkpSimulationIslandffR17hkpCollisionInput(void *, hkpSimulationIsland *, float, float, hkpCollisionInput *);
#endif

#ifdef NON_MATCHING
// 0x803E3258, size 0x948, hkpWorldOperationUtil::updateEntityBP. Compiles, but does not match the original code.
extern "C" void updateEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *a0, hkpEntity *a1) {
    hkVector4 tmp6[2];
    hkVector4 tmp5;
    hkVector4 tmp4;
    int tmp3[2];
    int tmp2;
    hkpEntity *tmp1;
    tmp1 = a1;
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount) {
        tmp3[1] = (int)a1;
        *(unsigned char *)tmp3 = 3;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp3);
        return;
    }
    hkpShape *t1 = a1->m_collidable.m_shape;
    a0->m_criticalOperationsLockCount++;
    if (t1) {
        int t2 = a0->m_broadPhaseQuerySize;
        *((int *)&tmp5) = 0;
        hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
        *(int *)((char *)&tmp5 + 0x4) = 0;
        *(int *)((char *)&tmp5 + 0x8) = 0x80000000;
        char *v7 = t3->m_stack.m_current;
        if (&v7[((t2 << 3) + 16) & 0xfffffff0] <= t3->m_stack.m_end) {
            t3->m_stack.m_current = &v7[((t2 << 3) + 16) & 0xfffffff0];
        } else {
            v7 = (char *)((VObj_0_5_E2EA *)t3)->f5(((t2 << 3) + 16) & 0xfffffff0);
        }
        *((char * *)&tmp5) = v7;
        *(int *)((char *)&tmp5 + 0x8) = t2 | 0x80000000;
        hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
        *(char **)((char *)&tmp5 + 0xc) = v7;
        int t5 = a0->m_broadPhaseQuerySize;
        *((int *)&tmp4) = 0;
        *(int *)((char *)&tmp4 + 0x4) = 0;
        *(int *)((char *)&tmp4 + 0x8) = 0x80000000;
        char *v8 = t4->m_stack.m_current;
        if (&v8[((t5 << 3) + 16) & 0xfffffff0] <= t4->m_stack.m_end) {
            t4->m_stack.m_current = &v8[((t5 << 3) + 16) & 0xfffffff0];
        } else {
            v8 = (char *)((VObj_0_5_E2EA *)t4)->f5(((t5 << 3) + 16) & 0xfffffff0);
        }
        *((char * *)&tmp4) = v8;
        *(int *)((char *)&tmp4 + 0x8) = t5 | 0x80000000;
        *(char **)((char *)&tmp4 + 0xc) = v8;
        if (!(a1->m_collidable.m_boundingVolumeData.m_min[0] <= a1->m_collidable.m_boundingVolumeData.m_max[0])) {
            entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(a0->m_collisionInput, &tmp1, 1);
        }
        *(int *)tmp6 = a1->m_collidable.m_boundingVolumeData.m_min[0] - (a1->m_collidable.m_boundingVolumeData.m_expansionMin[0] << a1->m_collidable.m_boundingVolumeData.m_expansionShift);
        *(int *)((char *)tmp6 + 0x4) = a1->m_collidable.m_boundingVolumeData.m_min[1] - (a1->m_collidable.m_boundingVolumeData.m_expansionMin[1] << a1->m_collidable.m_boundingVolumeData.m_expansionShift);
        *(int *)((char *)tmp6 + 0x8) = a1->m_collidable.m_boundingVolumeData.m_min[2] - (a1->m_collidable.m_boundingVolumeData.m_expansionMin[2] << a1->m_collidable.m_boundingVolumeData.m_expansionShift);
        *(int *)((char *)tmp6 + 0x10) = a1->m_collidable.m_boundingVolumeData.m_max[0] + (a1->m_collidable.m_boundingVolumeData.m_expansionMax[0] << a1->m_collidable.m_boundingVolumeData.m_expansionShift);
        *(int *)((char *)tmp6 + 0x14) = a1->m_collidable.m_boundingVolumeData.m_max[1] + (a1->m_collidable.m_boundingVolumeData.m_expansionMax[1] << a1->m_collidable.m_boundingVolumeData.m_expansionShift);
        *(int *)((char *)tmp6 + 0x18) = a1->m_collidable.m_boundingVolumeData.m_max[2] + (a1->m_collidable.m_boundingVolumeData.m_expansionMax[2] << a1->m_collidable.m_boundingVolumeData.m_expansionShift);
        tmp2 = (int)&a1->m_collidable.m_broadPhaseHandle;
        ((VObj_0_11_634F *)a0->m_broadPhase)->f11(&tmp2, tmp6, 1, &tmp5, &tmp4);
        if (*(int *)((char *)&tmp5 + 0x4) + *(int *)((char *)&tmp4 + 0x4) > 0) {
            hkpTypedBroadPhaseDispatcher::removeDuplicates(*(hkArray<hkpBroadPhaseHandlePair> *)&tmp5, *(hkArray<hkpBroadPhaseHandlePair> *)&tmp4);
            removePairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairi(a0->m_broadPhaseDispatcher, (void *)*((int *)&tmp4), *(int *)((char *)&tmp4 + 0x4));
            if (a0->m_collisionFilter) {
            }
            addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(a0->m_broadPhaseDispatcher, (void *)*((int *)&tmp5), *(int *)((char *)&tmp5 + 0x4), static_cast<hkpCollidableCollidableFilter *>(a0->m_collisionFilter));
        }
        if (&tmp4) {
            int t6 = *(int *)((char *)&tmp4 + 0xc);
            hkThreadMemory *t7 = hkThreadMemory__s_threadMemoryInstance;
            t7->m_stack.m_current = (char *)t6;
            if ((unsigned int)t6 == (unsigned int)t7->m_stack.m_base) {
                ((VObj_0_6_6D01 *)t7)->f6((void *)t6);
            }
            if (&tmp4) {
                hkArrayRelease<8>((char *)&tmp4);
                if (0 > 0 && &tmp4) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4, 12, (HK_MEMORY_CLASS)0);
                }
            }
            if (-1 > 0 && &tmp4) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4, 16, (HK_MEMORY_CLASS)0);
            }
        }
        if (&tmp5) {
            int t8 = *(int *)((char *)&tmp5 + 0xc);
            hkThreadMemory *t9 = hkThreadMemory__s_threadMemoryInstance;
            t9->m_stack.m_current = (char *)t8;
            if ((unsigned int)t8 == (unsigned int)t9->m_stack.m_base) {
                ((VObj_0_6_6D01 *)t9)->f6((void *)t8);
            }
            if (&tmp5) {
                hkArrayRelease<8>((char *)&tmp5);
                if (0 > 0 && &tmp5) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp5, 12, (HK_MEMORY_CLASS)0);
                }
            }
            if (-1 > 0 && &tmp5) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp5, 16, (HK_MEMORY_CLASS)0);
            }
        }
    }
    int t10 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !(a0->m_blockExecutingPendingOperations.m_bool != 0) && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
}
#endif

// 0x803E3BA0, size 0xC, hkThreadMemory::getInstance
extern "C" hkThreadMemory *getInstance__14hkThreadMemoryFv(void) {
    return hkThreadMemory__s_threadMemoryInstance;
}

#ifdef NON_MATCHING
// 0x803E3BAC, size 0x4A4, hkpWorldOperationUtil::addEntityBP. Compiles, but does not match the original code.
extern "C" void addEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *a0, hkpEntity *a1) {
    hkpEntity *tmp1;
    hkVector4 tmp3[2];
    tmp1 = a1;
    if (a1->m_collidable.m_shape) {
        int t1 = a0->m_broadPhaseQuerySize;
        hkLocalArray<hkEl<8> > tmp2(t1);
        hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
        entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(a0->m_collisionInput, &tmp1, 1);
        unsigned int t3 = tmp1->m_collidable.m_boundingVolumeData.m_min[0];
        *(int *)((char *)tmp3 + 0x4) = tmp1->m_collidable.m_boundingVolumeData.m_min[1];
        *(int *)tmp3 = t3;
        unsigned int t4 = tmp1->m_collidable.m_boundingVolumeData.m_min[2];
        *(int *)((char *)tmp3 + 0xc) = *(int *)((char *)tmp1 + 0x3c);
        *(int *)((char *)tmp3 + 0x8) = t4;
        unsigned int t5 = tmp1->m_collidable.m_boundingVolumeData.m_max[0];
        *(int *)((char *)tmp3 + 0x14) = tmp1->m_collidable.m_boundingVolumeData.m_max[1];
        *(int *)((char *)tmp3 + 0x10) = t5;
        unsigned int t6 = tmp1->m_collidable.m_boundingVolumeData.m_max[2];
        *(int *)((char *)tmp3 + 0x1c) = *(int *)((char *)tmp1 + 0x4c);
        *(int *)((char *)tmp3 + 0x18) = t6;
        ((VObj_0_4_5749 *)a0->m_broadPhase)->f4(&a1->m_collidable.m_broadPhaseHandle, tmp3, (int *)&tmp2);
        if (tmp2.m_size > 0) {
            if (a0->m_collisionFilter) {
            }
            addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(a0->m_broadPhaseDispatcher, (void *)tmp2.m_data, tmp2.m_size, static_cast<hkpCollidableCollidableFilter *>(a0->m_collisionFilter));
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803E4050, size 0x460, hkpWorldOperationUtil::addPhantomBP. Compiles, but does not match the original code.
extern "C" void addPhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *a0, hkpPhantom *a1) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    int t1 = a0->m_broadPhaseQuerySize;
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    *((int *)&tmp1) = 0;
    *(int *)((char *)&tmp1 + 0x4) = 0;
    *(int *)((char *)&tmp1 + 0x8) = 0x80000000;
    char *v3 = t2->m_stack.m_current;
    if (&v3[((t1 << 3) + 16) & 0xfffffff0] <= t2->m_stack.m_end) {
        t2->m_stack.m_current = &v3[((t1 << 3) + 16) & 0xfffffff0];
    } else {
        v3 = (char *)((VObj_0_5_E2EA *)t2)->f5(((t1 << 3) + 16) & 0xfffffff0);
    }
    *((char * *)&tmp1) = v3;
    *(int *)((char *)&tmp1 + 0x8) = t1 | 0x80000000;
    *(char **)((char *)&tmp1 + 0xc) = v3;
    ((VObj_0_6_C343 *)a1)->f6((hkAabb *)tmp2);
    ((VObj_0_5_937C *)a0->m_broadPhase)->f5(&a1->m_collidable.m_broadPhaseHandle, tmp2, &tmp1);
    if (*(int *)((char *)&tmp1 + 0x4)) {
        if (a0->m_collisionFilter) {
        }
        addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(a0->m_broadPhaseDispatcher, (void *)*((int *)&tmp1), *(int *)((char *)&tmp1 + 0x4), static_cast<hkpCollidableCollidableFilter *>(a0->m_collisionFilter));
    }
    if (&tmp1) {
        int t3 = *(int *)((char *)&tmp1 + 0xc);
        hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
        t4->m_stack.m_current = (char *)t3;
        if ((unsigned int)t3 == (unsigned int)t4->m_stack.m_base) {
            ((VObj_0_6_6D01 *)t4)->f6((void *)t3);
        }
        if (&tmp1) {
            hkArrayRelease<8>((char *)&tmp1);
            if (0 > 0 && &tmp1) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp1, 12, (HK_MEMORY_CLASS)0);
            }
        }
        hkDeleteIf<16>(&tmp1, -1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803E44B0, size 0x1BC, hkpWorldOperationUtil::addEntitySI. Compiles, but does not match the original code.
extern "C" void addEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity19hkpEntityActivation(hkpWorld *a0, hkpEntity *a1, int a2) {
    a1->m_world = a0;
    if ((signed char)(a1->m_motion.m_type.m_storage == 7)) {
        internalAddEntity__19hkpSimulationIslandFP9hkpEntity(a0->m_fixedIsland, a1);
        return;
    }
    void *v4;
    if (a0->m_wantSimulationIslands.m_bool) {
        hkArray<hkpSimulationIsland *> *v1;
        if (a2 == 1) {
            v1 = &a0->m_activeSimulationIslands;
        } else {
            v1 = &a0->m_inactiveSimulationIslands;
        }
        if (a2 == 1) {
            int t1 = v1->m_size;
            int t2 = (t1 - 10) & ~((t1 - 10) >> 31);
            int v2 = t1;
            while (v2 - 1 >= t2) {
                int v3;
                if (*(int *)((char *)*(int *)((char *)v1->m_data + (v2 * 4 - 4)) + 0x4c) + 1 > *(int *)((char *)*(int *)((char *)v1->m_data + (v2 * 4 - 4)) + 0x1c) + 3) {
                    v3 = *(int *)((char *)*(int *)((char *)v1->m_data + (v2 * 4 - 4)) + 0x4c) + 1;
                } else {
                    v3 = *(int *)((char *)*(int *)((char *)v1->m_data + (v2 * 4 - 4)) + 0x1c) + 3;
                }
                if ((*(unsigned char *)((char *)*(int *)((char *)v1->m_data + (v2 * 4 - 4)) + 0x26) >> 4) & 3 && v3 < (int)a0->m_minDesiredIslandSize) {
                    hkpSimulationIsland *t3 = v1->m_data[v1->m_size - 1];
                    t3->m_sparseEnabled = true;
                    internalAddEntity__19hkpSimulationIslandFP9hkpEntity(t3, a1);
                    return;
                }
                v2--;
            }
        }
        hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
        int t5 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t4, 108, 50);
        *(unsigned short *)((char *)t5 + 0x4) = 108;
        v4 = (void *)(t5);
        if (t5) {
            v4 = (void *)((int)__ct__19hkpSimulationIslandFP8hkpWorld((hkpSimulationIsland *)t5, a0));
        }
        *(unsigned char *)((char *)v4 + 0x26) = (((*(unsigned char *)((char *)v4 + 0x26) & 0xffffffcf) | (((a2 == 1) & 0x3) << 4)) & 0xffffff3f) | (((a2 == 1) & 0x3) << 6);
        int t6 = v1->m_size;
        *(unsigned short *)((char *)v4 + 0x20) = t6;
        *(unsigned char *)((char *)v4 + 0x24) = t6;
        ((hkArray<int> *)v1)->pushBack((int)v4);
    } else {
        v4 = (void *)((int)*a0->m_activeSimulationIslands.m_data);
    }
    internalAddEntity__19hkpSimulationIslandFP9hkpEntity((hkpSimulationIsland *)(int)v4, a1);
    *(unsigned char *)((char *)v4 + 0x24) = a1->m_uid;
}
#endif

// 0x803E466C, size 0x40, hkpSimulationIsland::__nw
extern "C" void *__nw__19hkpSimulationIslandFUl(unsigned long a1) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, a1, 50);
    *(unsigned short *)((char *)t2 + 0x4) = a1;
    return (void *)t2;
}

// 0x803E46AC, size 0x6C, hkArray<..>::pushBack: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E4718, size 0x454, TODO: removeEntityBP__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity
// 0x803E4B6C, size 0x41C, hkpWorldOperationUtil::removePhantomBP
extern "C" void removePhantomBP__21hkpWorldOperationUtilFP8hkpWorldP10hkpPhantom(hkpWorld *a0, hkpPhantom *a1) {
    hkLocalArray<hkEl<8> > tmp1(a0->m_broadPhaseQuerySize);
    ((VObj_0_7_C4B5 *)a0->m_broadPhase)->f7(&a1->m_collidable.m_broadPhaseHandle, (int *)&tmp1);
    if (tmp1.getSize()) {
        void *p = (void *)tmp1.m_data;
        removePairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairi(a0->m_broadPhaseDispatcher, p, tmp1.getSize());
    }
}

// 0x803E4F88, size 0xC0, hkpWorldOperationUtil::removeEntitySI
static inline hkBool isFixed__(const hkpSimulationIsland *s) { return s->m_storageIndex == 0xffff; }
extern "C" void removeEntitySI__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntity(hkpWorld *a0, hkpEntity *a1) {
    hkpSimulationIsland *t1 = a1->m_simulationIsland;
    a1->m_world = 0;
    internalRemoveEntity__19hkpSimulationIslandFP9hkpEntity(t1, a1);
    if (!isFixed__(t1).m_bool && t1->m_entities.m_size == 0 && a0->m_wantSimulationIslands.m_bool) {
        removeIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0, t1);
        if (t1) {
            ((VObj_0_0_E8EA *)t1)->f0(1);
        }
    }
}

// 0x803E5048, size 0x8, hkpEntity::getSimulationIsland
extern "C" int getSimulationIsland__9hkpEntityCFv(hkpEntity *self) {
    return (int)self->m_simulationIsland;
}

// 0x803E5050, size 0x14, hkpSimulationIsland::isFixed
extern "C" int isFixed__19hkpSimulationIslandCFv(hkpSimulationIsland *a0) {
    return ((a0->m_storageIndex ^ 65535) == 0) << 24;
}

// 0x803E5064, size 0x128, TODO: removeAttachedActionsFromFixedIsland__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityR20hkArray<P9hkpAction>
// 0x803E518C, size 0x6C, hkArray<..>::pushBack: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E51F8, size 0x4D4, TODO: removeAttachedActionsFromDynamicIsland__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityR20hkArray<P9hkpAction>
// 0x803E56CC, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E56E8, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E5A28, size 0x534, hkpWorldOperationUtil::addActionsToEntitysIsland
static inline unsigned int addActionsToEntitysIsland_inl1(hkpEntity *const t2) {
    return (unsigned int)t2;
}
void hkpWorldOperationUtil::addActionsToEntitysIsland(hkpWorld *a0, hkpEntity *a1, hkArray<hkpAction *> &a2) {
    hkpSimulationIsland *t1 = a1->m_simulationIsland;
    hkInplaceArray<int, 16> tmp1;
    int v3 = 0;
    for (; v3 < a2.m_size; v3 += 1) {
        hkpAction *t3 = a2.m_data[v3];
        if (t1 != ((const hkpWorld *)a0)->m_fixedIsland) {
            addAction__19hkpSimulationIslandFP9hkpAction(t1, t3);
            hkRemoveReference((const void *)t3);
            tmp1.m_size = 0;
            ((VObj_0_4_75F4 *)t3)->f4((int *)&tmp1);
            int t4 = 0;
            for (; t4 < tmp1.m_size; t4++) {
                bool v5 = 0;
                int t5 = !!(signed char)(__cntlzw(*(unsigned char *)((char *)*(tmp1.m_data + t4) + 0xd8) - 7) >> 5 & 255);
                if (!t5) {
                    if (!((unsigned int)tmp1.m_data[t4] == addActionsToEntitysIsland_inl1(a1))) {
                        v5 = 1;
                    }
                }
                if (!(bool)v5) {
                    continue;
                }
                unsigned int v6 = 0;
                int v7 = 0;
                unsigned int t6 = *(t4 + tmp1.m_data);
                t5 = *(tmp1.m_data + t4);
                signed char t7 = (signed char)(signed char)(__cntlzw(*(unsigned char *)(char *const)(char *const)((char *)t5 + 0xd8) + -7) >> 5 & 255);
                if (!(t5 = (bool)!(0 == t7)) && 0 >= !(false == (signed char)(__cntlzw(a1->m_motion.m_type.m_storage - 7) >> 5 & 255))) {
                    v7 = 1;
                }
                if (v7) {
                    hkpSimulationIsland *t8 = ((const hkpEntity *)a1)->m_simulationIsland;
                    unsigned int t9 = (unsigned int)*(int *)((char *)(int)t6 + 0xb8);
                    if (!!(t9 != (unsigned int)t8)) {
                        v6 = 1;
                    }
                }
                if (!v6) {
                    continue;
                }
                mergeIslands__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityP9hkpEntity((hkpWorld *)*(int *)(0x8 + (char *)t6), (hkpEntity *)(int)t6, a1);
            }
        } else {
            addAction__19hkpSimulationIslandFP9hkpAction(((const hkpWorld *)a0)->m_fixedIsland, t3);
            hkRemoveReference((const void *)t3);
        }
    }
}

// 0x803E5F5C, size 0xC, hkArray<..>::clear: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E5F68, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E5F70, size 0x94, hkpWorldOperationUtil::removeIsland
extern "C" void removeIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a1, hkpSimulationIsland *a2) {
    if (!a2->m_isInActiveIslandsArray) {
        a1->m_inactiveSimulationIslands.m_data[a2->m_storageIndex] = a1->m_inactiveSimulationIslands.m_data[a1->m_inactiveSimulationIslands.m_size - 1];
        *(unsigned short *)((char *)a1->m_inactiveSimulationIslands.m_data[a2->m_storageIndex] + 0x20) = a2->m_storageIndex;
        a1->m_inactiveSimulationIslands.m_size = a1->m_inactiveSimulationIslands.m_size - 1;
    } else {
        a1->m_activeSimulationIslands.m_data[a2->m_storageIndex] = a1->m_activeSimulationIslands.m_data[a1->m_activeSimulationIslands.m_size - 1];
        *(unsigned short *)((char *)a1->m_activeSimulationIslands.m_data[a2->m_storageIndex] + 0x20) = a2->m_storageIndex;
        a1->m_activeSimulationIslands.m_size = a1->m_activeSimulationIslands.m_size - 1;
    }
    removeIslandFromDirtyList__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a1, a2);
}

// 0x803E6004, size 0x44, hkpWorldOperationUtil::addConstraintToCriticalLockedIsland
extern "C" void addConstraintToCriticalLockedIsland__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *a1, hkpConstraintInstance *a2) {
    addConstraint__22hkpWorldConstraintUtilFP8hkpWorldP21hkpConstraintInstance(a1, a2);
    fireConstraintAdded__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(a1, a2);
}

// 0x803E6048, size 0x40, hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland
extern "C" void removeConstraintFromCriticalLockedIsland__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstance(hkpWorld *a1, hkpConstraintInstance *a2) {
    if (a1->m_constraintListeners.m_size) {
        fireConstraintRemoved__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(a1, a2);
    }
    removeConstraint__22hkpWorldConstraintUtilFP21hkpConstraintInstance(a2);
}

// 0x803E6088, size 0x98, hkpWorldOperationUtil::addConstraintImmediately
extern "C" int addConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(hkpWorld *a1, hkpConstraintInstance *a2, int a3) {
    a1->m_criticalOperationsLockCount = a1->m_criticalOperationsLockCount + 1;
    addConstraint__22hkpWorldConstraintUtilFP8hkpWorldP21hkpConstraintInstance(a1, a2);
    if (a3) {
        fireConstraintAdded__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(a1, a2);
    }
    int t1 = a1->m_criticalOperationsLockCount - 1;
    a1->m_criticalOperationsLockCount = t1;
    if (!t1 && !a1->m_blockExecutingPendingOperations.m_bool && a1->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a1);
    }
    return (int)a2;
}

// 0x803E6120, size 0xD4, hkpWorldOperationUtil::removeConstraintImmediately
extern "C" void removeConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(hkpWorld *a0, hkpConstraintInstance *a1, int a2) {
    ((hkpSimulationIsland *)a1->m_owner)->m_splitCheckRequested = true;
    if (((const hkpWorld *)a0)->m_criticalOperationsLockCount) {
        if (a2 && a0->m_constraintListeners.m_size) {
            fireConstraintRemoved__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(a0, a1);
        }
        removeConstraint__22hkpWorldConstraintUtilFP21hkpConstraintInstance(a1);
        return;
    }
    a0->m_criticalOperationsLockCount++;
    if (a2 && a0->m_constraintListeners.m_size) {
        fireConstraintRemoved__20hkpWorldCallbackUtilFP8hkpWorldP21hkpConstraintInstance(a0, a1);
    }
    removeConstraint__22hkpWorldConstraintUtilFP21hkpConstraintInstance(a1);
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
}

// 0x803E61F4, size 0x908, TODO: splitSimulationIsland__21hkpWorldOperationUtilFP19hkpSimulationIslandP8hkpWorldR31hkArray<P19hkpSimulationIsland>P20hkArray<P9hkpEntity>
// 0x803E6AFC, size 0x4, TODO: checkMt<i>__22hkCheckDeterminismUtilFi_v
// 0x803E6B00, size 0x74, hkLocalBuffer<..>::constructor: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E6B74, size 0x5A4, TODO: identifyDeactivatedSubgroups__FR11hkUnionFindRC20hkArray<P9hkpEntity>PC8hkpWorldR10hkArray<i>R16hkFixedArray<Sc>
// 0x803E7118, size 0x10, hkFixedArray<..>::__vc: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7128, size 0xC, hkFixedArray<..>::__vc: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7134, size 0x788, TODO: mergeSmallSubgroups__FP8hkpWorldR11hkUnionFindRC20hkArray<P9hkpEntity>R10hkArray<i>R16hkFixedArray<Sc>
// 0x803E78BC, size 0x8, hkSmallArray<..>::getSize: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E78C4, size 0x8, hkpSimulationIsland::getEntities
extern "C" int getEntities__19hkpSimulationIslandCFv(hkpSimulationIsland *self) {
    return (int)&self->m_entities;
}

// 0x803E78CC, size 0x20, hkConstraintInternal::getConstraintInfo
extern "C" void getConstraintInfo__20hkConstraintInternalCFR17hkpConstraintInfo(const hkConstraintInternal *a0, hkpConstraintInfo *a1) {
    a1->m_sizeOfSchemas = a1->m_maxSizeOfSchema = a0->m_sizeOfSchemas;
    a1->m_numSolverResults = a0->m_numSolverResults;
    a1->m_numSolverElemTemps = a0->m_numSolverElemTemps;
}

// 0x803E78EC, size 0x74, hkpConstraintOwner::subConstraintInfo
extern "C" void subConstraintInfo__18hkpConstraintOwnerFP21hkpConstraintInstanceR17hkpConstraintInfo(hkpConstraintOwner *a0, hkpConstraintInstance *a1, hkpConstraintInfo *a2) {
    if (!a1->m_internal) {
        return;
    }
    a0->m_constraintInfo.m_sizeOfSchemas -= a2->m_sizeOfSchemas;
    a0->m_constraintInfo.m_numSolverResults -= a2->m_numSolverResults;
    a0->m_constraintInfo.m_numSolverElemTemps -= a2->m_numSolverElemTemps;
    hkConstraintInternal *t1 = a1->m_internal;
    int t2 = t1->m_numSolverElemTemps - a2->m_numSolverElemTemps;
    int t3 = t1->m_sizeOfSchemas - a2->m_sizeOfSchemas;
    t1->m_numSolverResults -= a2->m_numSolverResults;
    t1->m_numSolverElemTemps = t2;
    t1->m_sizeOfSchemas = t3;
}

// 0x803E7960, size 0x8, hkpConstraintInstance::setOwner
extern "C" void setOwner__21hkpConstraintInstanceFP18hkpConstraintOwner(hkpConstraintInstance *self, hkpConstraintOwner *a1) {
    self->m_owner = a1;
}

// 0x803E7968, size 0xBC, hkpConstraintOwner::addConstraintInfo
extern "C" void addConstraintInfo__18hkpConstraintOwnerFP21hkpConstraintInstanceR17hkpConstraintInfo(hkpConstraintOwner *self, hkpConstraintInstance *a1, hkpConstraintInfo *a2) {
    if (!a1->m_internal) {
        return;
    }
    int v1;
    if (self->m_constraintInfo.m_maxSizeOfSchema > a2->m_maxSizeOfSchema) {
        v1 = self->m_constraintInfo.m_maxSizeOfSchema;
    } else {
        v1 = a2->m_maxSizeOfSchema;
    }
    self->m_constraintInfo.m_maxSizeOfSchema = v1;
    int v2;
    if (v1 > a2->m_sizeOfSchemas) {
        v2 = v1;
    } else {
        v2 = a2->m_sizeOfSchemas;
    }
    self->m_constraintInfo.m_maxSizeOfSchema = v2;
    int t1 = self->m_constraintInfo.m_numSolverResults;
    self->m_constraintInfo.m_sizeOfSchemas = self->m_constraintInfo.m_sizeOfSchemas + a2->m_sizeOfSchemas;
    int t2 = self->m_constraintInfo.m_numSolverElemTemps;
    self->m_constraintInfo.m_numSolverResults = t1 + a2->m_numSolverResults;
    self->m_constraintInfo.m_numSolverElemTemps = t2 + a2->m_numSolverElemTemps;
    hkConstraintInternal *t3 = a1->m_internal;
    int t4 = t3->m_numSolverElemTemps + a2->m_numSolverElemTemps;
    int t5 = t3->m_sizeOfSchemas + a2->m_sizeOfSchemas;
    t3->m_numSolverResults = t3->m_numSolverResults + a2->m_numSolverResults;
    t3->m_numSolverElemTemps = t4;
    t3->m_sizeOfSchemas = t5;
    int v3;
    if (self->m_constraintInfo.m_maxSizeOfSchema > a1->m_internal->m_sizeOfSchemas) {
        v3 = self->m_constraintInfo.m_maxSizeOfSchema;
    } else {
        v3 = a1->m_internal->m_sizeOfSchemas;
    }
    self->m_constraintInfo.m_maxSizeOfSchema = v3;
}

// 0x803E7A24, size 0x8, hkpWorld::getFixedIsland
extern "C" int getFixedIsland__8hkpWorldCFv(hkpWorld *self) {
    return (int)self->m_fixedIsland;
}

// 0x803E7A2C, size 0x8, hkpNullAction::getNullAction
extern "C" int getNullAction__13hkpNullActionFv(void) {
    return 0;
}

// 0x803E7A34, size 0x8, hkpAction::setSimulationIsland
extern "C" void setSimulationIsland__9hkpActionFP19hkpSimulationIsland(hkpAction *self, hkpSimulationIsland *a1) {
    self->m_island = a1;
}

// 0x803E7A3C, size 0x4, hkpAgentNnSector::getBegin
extern "C" void getBegin__16hkpAgentNnSectorFv(void) {
}

// 0x803E7A40, size 0x8, hkpAgentNnEntry::getCollidableA
extern "C" int getCollidableA__15hkpAgentNnEntryFv(hkpAgentNnEntry *self) {
    return (int)self->m_collidable[0];
}

// 0x803E7A48, size 0x8, hkpAgentNnEntry::getCollidableB
extern "C" int getCollidableB__15hkpAgentNnEntryFv(hkpAgentNnEntry *self) {
    return (int)self->m_collidable[1];
}

// 0x803E7A50, size 0x8, hkGetByteOffset
extern "C" int hkGetByteOffset__FPCvPCv(const void *a0, const void *a1) {
    return (int)a1 - (int)a0;
}

// 0x803E7A58, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7A60, size 0x20, hkpAgentNnTrack::getSectorSize
extern "C" int getSectorSize__15hkpAgentNnTrackCFi(hkpAgentNnTrack *self, int a1) {
    if (a1 + 1 == self->m_sectors.m_size) {
        return self->m_bytesUsedInLastSector;
    } else {
        return 512;
    }
}

// 0x803E7A80, size 0x28, hkpAgentNnTrack::constructor
hkpAgentNnTrack::hkpAgentNnTrack() {
    m_bytesUsedInLastSector = 512;
}

// 0x803E7AA8, size 0x14, hkAlgorithm::swap<Ui>
template<> void hkAlgorithm::swap<unsigned int>(unsigned int &a0, unsigned int &a1) {
    unsigned int t1 = a0;
    a0 = a1;
    a1 = t1;
}

// 0x803E7ABC, size 0x8, TODO: hkAddByteOffset<15hkpAgentNnEntry>__FP15hkpAgentNnEntryUl_P15hkpAgentNnEntry
// 0x803E7AC4, size 0x4, TODO: checkMt<Sc>__22hkCheckDeterminismUtilFSc_v
// 0x803E7AC8, size 0x4, TODO: checkMt<b>__22hkCheckDeterminismUtilFb_v
// 0x803E7ACC, size 0x70, hkLocalBuffer<..>::constructor: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7B3C, size 0x1D4, hkLocalBuffer<..>::destructor: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7D10, size 0x8, hkFixedArray<..>::begin: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7D18, size 0x74, hkLocalBuffer<..>::constructor: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7D8C, size 0x1D4, hkLocalBuffer<..>::destructor: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7F60, size 0x10, hkFixedArray<..>::__vc: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7F70, size 0x1C, hkArray<..>::reserveExactly: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7F8C, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7F94, size 0x20, hkArray<..>::pushBackUnchecked: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7FB4, size 0x8, hkSmallArray<..>::begin: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7FBC, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7FC4, size 0xC, hkArray<..>::clear: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7FD0, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E7FE0, size 0x20, hkArray<..>::pushBackUnchecked: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E8000, size 0xC, hkArray<..>::clear: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E800C, size 0x1C, hkArray<..>::reserveExactly: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803E8028, size 0x90, TODO: optimizeCapacity__37hkInplaceArray<P16hkpAgentNnSector,1>Fii
#ifdef NON_MATCHING
// 0x803E80B8, size 0xD8, hkpWorldOperationUtil::splitSimulationIsland. Compiles, but does not match the original code.
extern "C" void splitSimulationIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a0, hkpSimulationIsland *a1) {
    hkArray<hkpSimulationIsland *> *v1;
    if (a1->m_isInActiveIslandsArray) {
        v1 = &a0->m_activeSimulationIslands;
    } else {
        v1 = &a0->m_inactiveSimulationIslands;
    }
    a1->m_splitCheckRequested = false;
    int t1 = v1->m_size;
    hkpWorldOperationUtil::splitSimulationIsland(a1, a0, *v1, 0);
    for (int v2 = t1; v2 < v1->m_size; v2++) {
        hkpSimulationIsland *t2 = v1->m_data[v2];
        t2->m_activeMark = a1->m_isInActiveIslandsArray;
        t2->m_isInActiveIslandsArray = a1->m_isInActiveIslandsArray;
        if (a1->m_isInActiveIslandsArray && !(signed char)a1->m_activeMark) {
            markIslandInactive__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0, t2);
        }
        t2->m_splitCheckFrameCounter = v2 + (a1->m_splitCheckFrameCounter - t1);
    }
}
#endif

// 0x803E8190, size 0x80, hkpWorldOperationUtil::splitSimulationIslands
extern "C" void splitSimulationIslands__21hkpWorldOperationUtilFP8hkpWorld(hkpWorld *a0) {
    if (a0->m_wantSimulationIslands.m_bool) {
        int t1 = a0->m_activeSimulationIslands.m_size - 1;
        int v2 = t1 << 2;
        for (int v1 = t1; v1 >= 0; v1--) {
            if ((*(unsigned char *)((char *)*(int *)((char *)a0->m_activeSimulationIslands.m_data + v2) + 0x25) >> 6) & 3) {
                splitSimulationIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0, (hkpSimulationIsland *)*(int *)((char *)a0->m_activeSimulationIslands.m_data + v2));
            }
            v2 -= 4;
        }
    }
}

// 0x803E8210, size 0x58, hkpWorldOperationUtil::mergeIslands
extern "C" void mergeIslands__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityP9hkpEntity(hkpWorld *a0, hkpEntity *a1, hkpEntity *a2) {
    hkpSimulationIsland *t1 = a1->m_simulationIsland;
    hkpSimulationIsland *t2 = a2->m_simulationIsland;
    if (a0->m_criticalOperationsLockCount) {
        int tmp1[3];
        tmp1[1] = (int)a1;
        *(unsigned char *)tmp1 = 12;
        tmp1[2] = (int)a2;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    internalMergeTwoIslands__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIslandP19hkpSimulationIsland(a0, t1, t2);
}

#ifdef NON_MATCHING
// 0x803E8268, size 0x59C, hkpWorldOperationUtil::internalMergeTwoIslands. Compiles, but does not match the original code.
extern "C" int internalMergeTwoIslands__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIslandP19hkpSimulationIsland(hkpWorld *a0, hkpSimulationIsland *a1, hkpSimulationIsland *a2) {
    hkpSimulationIsland *v1 = a1;
    hkpSimulationIsland *v2 = a2;
    if (a1->m_entities.m_size <= a2->m_entities.m_size) {
        if (a1->m_entities.m_size < a2->m_entities.m_size || a1->m_storageIndex > (unsigned int)a2->m_storageIndex) {
            hkpSimulationIsland *v3 = v1;
            v1 = v2;
            v2 = v3;
        }
    }
    int v4 = 1;
    a0->m_criticalOperationsLockCount++;
    if (!v1->m_isInActiveIslandsArray && !v2->m_isInActiveIslandsArray) {
        v4 = 0;
    }
    int v5 = 0;
    if (v1->m_activeMark || v2->m_activeMark) {
        v5 = 1;
    }
    if (v4) {
        if (!v1->m_isInActiveIslandsArray) {
            v1->m_activeMark = true;
            internalActivateIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0, v1);
        } else if (!v2->m_isInActiveIslandsArray) {
            v2->m_activeMark = true;
            internalActivateIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0, v2);
        }
    }
    v1->m_sparseEnabled = (v1->m_sparseEnabled | v2->m_sparseEnabled) != 0;
    hkAgentNnMachine_AppendTrack(&v1->m_agentTrack, &v2->m_agentTrack);
    int t1 = v1->m_entities.m_size;
    unsigned short t2 = (unsigned short)t1;
    int t3 = t1 + v2->m_entities.m_size;
    if ((v1->m_entities.m_capacityAndFlags & 0x3fffffff) < t3) {
        int v6 = t3;
        if (t3 < (v1->m_entities.m_capacityAndFlags & 0x3fffffff) << 1) {
            v6 = (v1->m_entities.m_capacityAndFlags & 0x3fffffff) << 1;
        }
        _reserve__11hkArrayUtilFPvii(&v1->m_entities, v6, 4);
    }
    v1->m_entities.m_size = t3;
    unsigned short v7 = t2;
    for (int v8 = 0; v8 < v2->m_entities.m_size; v8++) {
        v1->m_entities.m_data[v7 & 65535] = v2->m_entities.m_data[v8];
        *(hkpSimulationIsland **)((char *)v2->m_entities.m_data[v8] + 0xb8) = v1;
        *(unsigned short *)((char *)v2->m_entities.m_data[v8] + 0x94) = v7;
        v7++;
    }
    int v9 = v1->m_actions.m_size;
    int t4 = v9 + v2->m_actions.m_size;
    if ((v1->m_actions.m_capacityAndFlags & 0x3fffffff) < t4) {
        int v10 = t4;
        if (t4 < (v1->m_actions.m_capacityAndFlags & 0x3fffffff) << 1) {
            v10 = (v1->m_actions.m_capacityAndFlags & 0x3fffffff) << 1;
        }
        _reserve__11hkArrayUtilFPvii(&v1->m_actions, v10, 4);
    }
    v1->m_actions.m_size = t4;
    int v11 = v9 << 2;
    for (int v12 = 0; v12 < v2->m_actions.m_size; v12++) {
        if (v2->m_actions.m_data[v12]) {
            v9++;
            *(int *)((char *)v1->m_actions.m_data + v11) = (int)v2->m_actions.m_data[v12];
            void *v13 = (void *)(*(int *)((char *)v1->m_actions.m_data + v11));
            v11 += 4;
            *(hkpSimulationIsland **)((char *)v13 + 0xc) = v1;
        }
    }
    if ((v1->m_actions.m_capacityAndFlags & 0x3fffffff) < v9) {
        int v14 = v9;
        if (v9 < (v1->m_actions.m_capacityAndFlags & 0x3fffffff) << 1) {
            v14 = (v1->m_actions.m_capacityAndFlags & 0x3fffffff) << 1;
        }
        _reserve__11hkArrayUtilFPvii(&v1->m_actions, v14, 4);
    }
    v1->m_actions.m_size = v9;
    for (int v15 = 0; v15 < v2->m_entities.m_size; v15++) {
        void *v16 = *(void **)((char *)v2->m_entities.m_data[v15] + 0x98);
        int v17 = *(unsigned short *)((char *)v2->m_entities.m_data[v15] + 0x9c) - 1;
        if (v17 >= 0) {
            if ((int)*(unsigned short *)((char *)v2->m_entities.m_data[v15] + 0x9c) > 8) {
                int v18 = 0;
                int v19 = 0;
                if (v17 > -1) {
                    v19 = 1;
                }
                if (v19) {
                    int v20 = 1;
                    if (!((*(unsigned short *)((char *)v2->m_entities.m_data[v15] + 0x9c) - 1) & 0x80000000) && *(unsigned short *)((char *)v2->m_entities.m_data[v15] + 0x9c) & 0x80000000) {
                        v20 = 0;
                    }
                    if (v20) {
                        v18 = 1;
                    }
                }
                if (v18 && v17 >= 8) {
                    int i;
                    void *v21;
                    for (i = 0; i < (int)((unsigned int)v17 >> 3); i++) {
                        v17 -= 8;
                        *(hkpSimulationIsland **)((char *)*(void **)v16 + 0x8) = v1;
                        *(hkpSimulationIsland **)((char *)*(void **)((char *)v16 + 0x24) + 0x8) = v1;
                        *(hkpSimulationIsland **)((char *)*(void **)((char *)v16 + 0x48) + 0x8) = v1;
                        *(hkpSimulationIsland **)((char *)*(void **)((char *)v16 + 0x6c) + 0x8) = v1;
                        *(hkpSimulationIsland **)((char *)*(void **)((char *)v16 + 0x90) + 0x8) = v1;
                        *(hkpSimulationIsland **)((char *)*(void **)((char *)v16 + 0xb4) + 0x8) = v1;
                        *(hkpSimulationIsland **)((char *)*(void **)((char *)v16 + 0xd8) + 0x8) = v1;
                        v21 = *(void **)((char *)v16 + 0xfc);
                        v16 = (void *)((char *)v16 + 0x120);
                        *(hkpSimulationIsland **)((char *)v21 + 0x8) = v1;
                    }
                }
            }
            int i1;
            void *v22;
            for (i1 = 0; i1 < v17 + 1; i1++) {
                v22 = *(void **)v16;
                v16 = (void *)((char *)v16 + 0x24);
                v17--;
                *(hkpSimulationIsland **)((char *)v22 + 0x8) = v1;
            }
        }
    }
    mergeConstraintInfo__19hkpSimulationIslandFR19hkpSimulationIsland(v1, v2);
    v1->m_numConstraints += v2->m_numConstraints;
    v2->m_numConstraints = 0;
    unsigned short v23;
    unk::hkArray *v24;
    if (v2->m_isInActiveIslandsArray) {
        v23 = v2->m_storageIndex;
        v24 = &a0->m_activeSimulationIslands;
    } else {
        v24 = &a0->m_inactiveSimulationIslands;
        v23 = v2->m_storageIndex;
    }
    if (v23 < v24->m_size - 1) {
        v24->m_data[v23 & 65535] = v24->m_data[v24->m_size - 1];
        *(unsigned short *)((char *)v24->m_data[v23 & 65535] + 0x20) = v23;
    }
    int v25 = 0;
    v24->m_size--;
    if (v1->m_splitCheckRequested || v2->m_splitCheckRequested) {
        v25 = 1;
    }
    v1->m_splitCheckRequested = v25;
    int v26 = 0;
    if (v1->m_actionListCleanupNeeded || v2->m_actionListCleanupNeeded) {
        v26 = 1;
    }
    v1->m_actionListCleanupNeeded = v26;
    v1->m_activeMark = v5 != 0;
    if (v2->m_dirtyListIndex != 65535 && v1->m_dirtyListIndex == 65535) {
        v1->m_dirtyListIndex = a0->m_dirtySimulationIslands.m_size;
        if (a0->m_dirtySimulationIslands.m_size == (a0->m_dirtySimulationIslands.m_capacityAndFlags & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(&a0->m_dirtySimulationIslands, 4);
        }
        a0->m_dirtySimulationIslands.m_data[a0->m_dirtySimulationIslands.m_size] = (hkpAction *)v1;
        a0->m_dirtySimulationIslands.m_size++;
    }
    removeIslandFromDirtyList__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0, v2);
    if (v2) {
        ((VObj_0_0_E8EA *)v2)->f0(1);
    }
    if (v1->m_isInActiveIslandsArray && v1->m_storageIndex && v1->m_entities.m_size > *(int *)((char *)*a0->m_activeSimulationIslands.m_data + 0x4c)) {
        v1->m_storageIndex = 0;
        *(unsigned short *)((char *)*a0->m_activeSimulationIslands.m_data + 0x20) = v1->m_storageIndex;
        *a0->m_activeSimulationIslands.m_data = (hkpAction *)v1;
        a0->m_activeSimulationIslands.m_data[v1->m_storageIndex] = *a0->m_activeSimulationIslands.m_data;
    }
    int t5 = a0->m_criticalOperationsLockCount;
    a0->m_criticalOperationsLockCount--;
    if (!a0->m_criticalOperationsLockCount && !a0->m_blockExecutingPendingOperations.m_bool && a0->m_pendingOperationsCount) {
        internal_executePendingOperations__8hkpWorldFv(a0);
    }
    return (int)v1;
}
#endif

// 0x803E8804, size 0xF00, TODO: setRigidBodyMotionType__21hkpWorldOperationUtilFP12hkpRigidBodyQ29hkpMotion10MotionType19hkpEntityActivation36hkpUpdateCollisionFilterOnEntityMode
// 0x803E9704, size 0x140, TODO: removeAttachedConstraints__21hkpWorldOperationUtilFP9hkpEntityR33hkArray<P21hkpConstraintInstance>
#ifdef NON_MATCHING
// 0x803E9844, size 0xE8, hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus. Compiles, but does not match the original code.
extern "C" void removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus__21hkpWorldOperationUtilFR15hkpAgentNnTrackP9hkpEntityR15hkpAgentNnTrackQ29hkpMotion10MotionType(hkpAgentNnTrack *a0, hkpEntity *a1, hkpAgentNnTrack *a2, int a3) {
    for (int v1 = 0; v1 < a1->m_collidable.m_collisionEntries.m_size; v1++) {
        hkpAction **t1 = a1->m_collidable.m_collisionEntries.m_data;
        void *t2 = ((xS8_2f23 *)t1)[v1].x4;
        char t3 = *(char *)((char *)t2 + 0x10);
        if ((signed char)(*(unsigned char *)((char *)t2 + t3 + 0xd8) == 7)) {
            int t4 = ((xS8_2f23 *)t1)[v1].x0;
            hkAgentNnMachine_CopyAndRelinkAgentEntry((int)a2, (void *)t4);
            hkAgentNnMachine_InternalDeallocateEntry(a0, (void *)t4);
        } else if (a3 == 7) {
            int t5 = ((xS8_2f23 *)t1)[v1].x0;
            hkpSimulationIsland *t6 = a1->m_simulationIsland;
            int t7 = *(int *)((char *)t2 + t3 + 0xb8);
            int t8 = getIslandFromAgentEntry__17hkpWorldAgentUtilFP15hkpAgentNnEntryP19hkpSimulationIslandP19hkpSimulationIsland((hkpAgentNnEntry *)t5, t6, (hkpSimulationIsland *)t7);
            if ((unsigned int)t8 == (unsigned int)a1->m_simulationIsland) {
                int t9 = ((xS8_2f23 *)t1)[v1].x0;
                hkAgentNnMachine_CopyAndRelinkAgentEntry(*(int *)((char *)t2 + t3 + 0xb8) + 88, (void *)t9);
                hkAgentNnMachine_InternalDeallocateEntry(a0, (void *)t9);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803E992C, size 0x19C, hkpWorldOperationUtil::cleanupDirtyIslands. Compiles, but does not match the original code.
extern "C" void cleanupDirtyIslands__21hkpWorldOperationUtilFP8hkpWorld(hkpWorld *a0) {
    hkpSimulationIsland **t1 = a0->m_dirtySimulationIslands.m_data;
    if (a0->m_dirtySimulationIslands.m_size > 1) {
        hkAlgorithm::quickSortRecursive<hkpSimulationIsland *, hkBool (*)(const hkpSimulationIsland *, const hkpSimulationIsland *)>(t1, 0, a0->m_dirtySimulationIslands.m_size - 1, (hkBool (*)(const hkpSimulationIsland *, const hkpSimulationIsland *))worldOperationUtil_less_hkSimulationIslandPtr__FPC19hkpSimulationIslandPC19hkpSimulationIsland);
    }
    while (a0->m_dirtySimulationIslands.m_size) {
        int t2 = a0->m_dirtySimulationIslands.m_size;
        hkpSimulationIsland *t3 = (&a0->m_dirtySimulationIslands.m_data[t2])[-1];
        a0->m_dirtySimulationIslands.m_size--;
        if (t3) {
            t3->m_dirtyListIndex = 65535;
            if (t3->m_actionListCleanupNeeded) {
                int v1 = -1;
                int v2 = 0;
                for (int i4 = 0; i4 < t3->m_actions.m_size; i4++) {
                    if (!t3->m_actions.m_data[v2]) {
                        v1 = v2;
                        v2++;
                        break;
                    }
                    v2++;
                }
                int v3 = v1;
                int v5 = v1 << 2;
                for (int v4 = v2; v4 < t3->m_actions.m_size; v4++) {
                    if (t3->m_actions.m_data[v4]) {
                        *(int *)((char *)t3->m_actions.m_data + v5) = (int)t3->m_actions.m_data[v4];
                        v3++;
                        v5 += 4;
                    }
                }
                if (v3 != -1) {
                    ((hkArray<unsigned int> *)&t3->m_actions)->setSize(v3);
                }
                t3->m_actionListCleanupNeeded = false;
            }
            if (t3->m_activeMark != (unsigned int)t3->m_isInActiveIslandsArray) {
                if (t3->m_activeMark) {
                    internalActivateIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0, t3);
                } else {
                    internalDeactivateIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0, t3);
                }
            }
        }
    }
}
#endif

// 0x803E9AC8, size 0x4C, worldOperationUtil_less_hkSimulationIslandPtr
extern "C" hkBool worldOperationUtil_less_hkSimulationIslandPtr__FPC19hkpSimulationIslandPC19hkpSimulationIsland(const hkpSimulationIsland *a1, const hkpSimulationIsland *a2) {
    if (!a2) {
        return 0;
    } else {
        if (!a1) {
            return 1;
        } else {
            return (unsigned int)*(int *)((char *)*a1->m_entities.m_data + 0xc0) < *(int *)((char *)*a2->m_entities.m_data + 0xc0);
        }
    }
}

// 0x803E9B14, size 0x120, TODO: quickSortRecursive<P19hkpSimulationIsland,PFPC19hkpSimulationIslandPC19hkpSimulationIsland_6hkBool>__11hkAlgorithmFPP19hkpSimulationIslandiiPFPC19h...
#ifdef NON_MATCHING
// 0x803E9C34, size 0x1DC, hkpWorldOperationUtil::internalActivateIsland. Compiles, but does not match the original code.
extern "C" void internalActivateIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a0, hkpSimulationIsland *a1) {
    a0->m_inactiveSimulationIslands.m_data[a1->m_storageIndex] = a0->m_inactiveSimulationIslands.m_data[a0->m_inactiveSimulationIslands.m_size - 1];
    a0->m_inactiveSimulationIslands.m_data[a1->m_storageIndex]->m_storageIndex = a1->m_storageIndex;
    a0->m_inactiveSimulationIslands.m_size--;
    if (a0->m_activeSimulationIslands.m_size == (a0->m_activeSimulationIslands.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&a0->m_activeSimulationIslands, 4);
    }
    int v1 = a0->m_activeSimulationIslands.m_size + 1;
    a0->m_activeSimulationIslands.m_data[a0->m_activeSimulationIslands.m_size] = a1;
    a0->m_activeSimulationIslands.m_size = v1;
    a1->m_storageIndex = v1 - 1;
    a1->m_isInActiveIslandsArray = true;
    a1->m_timeSinceLastHighFrequencyCheck = 0.0f;
    a1->m_timeSinceLastLowFrequencyCheck = 0.0f;
    for (int v2 = 0; v2 < a1->m_entities.m_size; v2++) {
        hkpEntity *t1 = a1->m_entities.m_data[v2];
        setTimeInformation__20hkSweptTransformUtilFffR13hkMotionState(0.0f, 0.0f, &t1->m_motion.m_motionState);
        t1->m_motion.m_deactivationNumInactiveFrames[0] = 0;
        t1->m_motion.m_deactivationNumInactiveFrames[1] = 0;
        v1 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0];
        unsigned char t2 = a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1];
        int v3 = v1 << 14;
        if ((unsigned int)(a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter & 3) < t1->m_motion.m_deactivationIntegrateCounter & 3) {
            v3 = ~(v1 | v1) << 14;
        }
        int v4 = t2 << 14;
        if (a0->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter < t1->m_motion.m_deactivationIntegrateCounter) {
            v4 = ~(t2 | t2) << 14;
        }
        t1->m_motion.m_deactivationNumInactiveFrames[0] = (t1->m_motion.m_deactivationNumInactiveFrames[0] & 16383) | v3;
        t1->m_motion.m_deactivationNumInactiveFrames[1] = (t1->m_motion.m_deactivationNumInactiveFrames[1] & 16383) | v4;
    }
    warpTime__17hkpWorldAgentUtilFP19hkpSimulationIslandffR17hkpCollisionInput(a1, (hkpSimulationIsland *)a0->m_collisionInput, a1->m_timeOfDeactivation, a0->m_dynamicsStepInfo.m_stepInfo.m_startTime.m_storage, (hkpCollisionInput *)v1);
    unsigned short t3 = a1->m_storageIndex;
    if (t3 && a1->m_entities.m_size > (*a0->m_activeSimulationIslands.m_data)->m_entities.m_size) {
        a1->m_storageIndex = 0;
        (*a0->m_activeSimulationIslands.m_data)->m_storageIndex = t3;
        *a0->m_activeSimulationIslands.m_data = a1;
        a0->m_activeSimulationIslands.m_data[t3] = *a0->m_activeSimulationIslands.m_data;
    }
    fireIslandActivated__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIsland(a0, a1);
}
#endif

// 0x803E9E10, size 0x178, hkpWorldOperationUtil::internalDeactivateIsland
extern "C" void internalDeactivateIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a0, hkpSimulationIsland *a1) {
    if (!hkRigidMotionUtilCanDeactivateFinal((int)&a0->m_dynamicsStepInfo, a1->m_entities.m_data, a1->m_entities.m_size, 208)) {
        a1->m_activeMark = true;
        return;
    }
    ((hkArray<int> *)&a0->m_inactiveSimulationIslands)->pushBack((int)a1);
    a0->m_activeSimulationIslands.m_data[a1->m_storageIndex] = a0->m_activeSimulationIslands.m_data[a0->m_activeSimulationIslands.m_size - 1];
    a0->m_activeSimulationIslands.m_data[a1->m_storageIndex]->m_storageIndex = a1->m_storageIndex;
    a0->m_activeSimulationIslands.m_size--;
    a1->m_storageIndex = a0->m_inactiveSimulationIslands.m_size - 1;
    a1->m_isInActiveIslandsArray = false;
    a1->m_timeOfDeactivation = a0->m_dynamicsStepInfo.m_stepInfo.m_startTime.m_storage;
    for (int v1 = 0; v1 < a1->m_entities.m_size; v1++) {
        hkpEntity *t1 = a1->m_entities.m_data[v1];
        freezeMotionState__20hkSweptTransformUtilFfR13hkMotionState(a1->m_timeOfDeactivation, &t1->m_motion.m_motionState);
        t1->m_motion.setLinearVelocity(*(const hkVector4 *)&hkQuadReal0000);
        t1->m_motion.setAngularVelocity(*(const hkVector4 *)&hkQuadReal0000);
    }
    fireIslandDeactivated__20hkpWorldCallbackUtilFP8hkpWorldP19hkpSimulationIsland(a0, a1);
    ((void (*)(hkpWorld *))checkDeterminism__8hkpWorldFv)(a0);
}

// 0x803E9F88, size 0x8C, hkpWorldOperationUtil::markIslandInactive
void hkpWorldOperationUtil::markIslandInactive(hkpWorld *world, hkpSimulationIsland *island) {
    island->m_activeMark = false;
    if (island->m_dirtyListIndex == 0xffff) {
        island->m_dirtyListIndex = (unsigned short)world->m_dirtySimulationIslands.getSize();
        world->m_dirtySimulationIslands.pushBack(island);
    }
}

// 0x803EA014, size 0x90, hkpWorldOperationUtil::markIslandActive
void hkpWorldOperationUtil::markIslandActive(hkpWorld *world, hkpSimulationIsland *island) {
    island->m_activeMark = true;
    if (island->m_dirtyListIndex == 0xffff) {
        island->m_dirtyListIndex = (unsigned short)world->m_dirtySimulationIslands.getSize();
        world->m_dirtySimulationIslands.pushBack(island);
    }
}

// 0x803EA0A4, size 0x2C, hkpWorldOperationUtil::removeIslandFromDirtyList
extern "C" void removeIslandFromDirtyList__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *a1, hkpSimulationIsland *a2) {
    if (a2->m_dirtyListIndex == 65535) {
        return;
    }
    a1->m_dirtySimulationIslands.m_data[a2->m_dirtyListIndex & 65535] = 0;
    a2->m_dirtyListIndex = 65535;
}

// 0x803EA0D0, size 0x600, TODO: replaceMotionObject__21hkpWorldOperationUtilFP12hkpRigidBodyQ29hkpMotion10MotionType6hkBool6hkBoolP8hkpWorld
// 0x803EA6D0, size 0x34, hkArray<..>::swap: instance of a class template, emitted by instances_hkpWorldOperationUtil below
// 0x803EA704, size 0x34, hkArray<..>::swap: instance of a class template, emitted by instances_hkpWorldOperationUtil below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpWorldOperationUtil(void *p) {
    ((hkArray<hkpSimulationIsland *> *)p)->pushBack(*(hkpSimulationIsland *const *)p);
    ((hkArray<hkpAction *> *)p)->pushBack(*(hkpAction *const *)p);
    new ((hkInst_ *)p) hkInplaceArray<hkpEntity *, 16>((int)1);
    ((hkInplaceArray<hkpEntity *, 16> *)p)->~hkInplaceArray();
    ((hkArray<hkpEntity *> *)p)->clear();
    ((const hkArray<hkpAction *> *)p)->getSize();
    new ((hkInst_ *)p) hkLocalBuffer<int>((int)1, (const char *)p);
    ((hkFixedArray<int> *)p)->operator[]((int)1);
    ((hkFixedArray<signed char> *)p)->operator[]((int)1);
    ((const hkSmallArray<hkConstraintInternal> *)p)->getSize();
    ((const hkArray<hkpAgentNnSector *> *)p)->getSize();
    new ((hkInst_ *)p) hkLocalBuffer<signed char>((int)1, (const char *)p);
    ((hkLocalBuffer<signed char> *)p)->~hkLocalBuffer();
    ((hkFixedArray<signed char> *)p)->begin();
    new ((hkInst_ *)p) hkLocalBuffer<hkpSimulationIsland *>((int)1, (const char *)p);
    ((hkLocalBuffer<hkpSimulationIsland *> *)p)->~hkLocalBuffer();
    ((hkFixedArray<hkpSimulationIsland *> *)p)->operator[]((int)1);
    ((hkArray<hkpEntity *> *)p)->reserveExactly((int)1);
    ((hkArray<hkpEntity *> *)p)->begin();
    ((hkArray<hkpEntity *> *)p)->pushBackUnchecked(*(hkpEntity *const *)p);
    ((hkSmallArray<hkConstraintInternal> *)p)->begin();
    ((hkArray<hkpAction *> *)p)->begin();
    ((hkArray<hkpAction *> *)p)->clear();
    ((hkArray<hkpAgentNnSector *> *)p)->operator[]((int)1);
    ((hkArray<hkpAgentNnSector *> *)p)->pushBackUnchecked(*(hkpAgentNnSector *const *)p);
    ((hkArray<hkpAgentNnSector *> *)p)->clear();
    ((hkArray<hkpAgentNnSector *> *)p)->reserveExactly((int)1);
    ((hkArray<hkpEntity *> *)p)->swap(*(hkArray<hkpEntity *> *)p);
    ((hkArray<hkpAgentNnSector *> *)p)->swap(*(hkArray<hkpAgentNnSector *> *)p);
}
#pragma dont_inline reset
