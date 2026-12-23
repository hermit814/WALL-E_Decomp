// hkpEntity.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 0.4f; *f = 3.40282e+38f;
}
extern const unsigned char pool_000C[17]; const unsigned char pool_000C[17] = { 104, 107, 112, 84, 104, 105, 110, 66, 111, 120, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0020[23]; const unsigned char pool_0020[23] __attribute__((aligned(4))) = { 104, 107, 112, 83, 116, 97, 98, 105, 108, 105, 122, 101, 100, 66, 111, 120, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0038[26]; const unsigned char pool_0038[26] __attribute__((aligned(2))) = { 104, 107, 112, 83, 116, 97, 98, 105, 108, 105, 122, 101, 100, 83, 112, 104, 101, 114, 101, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0058[16]; const unsigned char pool_0058[16] __attribute__((aligned(8))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0068[10]; const unsigned char pool_0068[10] = { 104, 107, 112, 69, 110, 116, 105, 116, 121, 0 };
extern const unsigned char pool_0074[17]; const unsigned char pool_0074[17] __attribute__((aligned(4))) = { 104, 107, 112, 77, 97, 120, 83, 105, 122, 101, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0088[24]; const unsigned char pool_0088[24] __attribute__((aligned(4))) = { 104, 107, 112, 75, 101, 121, 102, 114, 97, 109, 101, 100, 82, 105, 103, 105, 100, 77, 111, 116, 105, 111, 110, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Entity");
    pool_use_string("hkpRigidBody");
    pool_use_string("CollisionListnr");
    pool_use_string("ExtendedListenersStruct");
    pool_use_string("EntityListeners");
    pool_use_string("ActivatonListners");
    pool_use_string("SavedMotion");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(hkpWorldObject *, const hkpShape *, int);
extern "C" void *__dt__23hkpKeyframedRigidMotionFv(hkpKeyframedRigidMotion *, int);
extern "C" int __vt__16hkpMaxSizeMotion[];
extern "C" int __vt__9hkpEntity[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int onRowEmpty__14hkThreadMemoryFi(hkThreadMemory *, int);
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_005A { virtual void f0(); virtual int f1(); };
struct VObj_0_1_F0D9 { virtual void f0(); virtual void f1(char *, int, hkpEntity *); };
struct VObj_0_2_A26F { virtual void f0(); virtual void f1(); virtual void f2(char *, int); };
struct VObj_0_2_6F09 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkConstraintInternal *, int, int); };
struct VObj_0_3_778C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpMaxSizeMotion *); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__14hkpWorldObject[];
extern "C" void _reserveMore__16hkSmallArrayUtilFPvi(void *, int);
extern "C" void addClassContents__25hkStatisticsCollectorUtilFPvP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(void *, hkStatisticsCollector *, void *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void calcStatistics__14hkpWorldObjectCFP21hkStatisticsCollector(hkpWorldObject *, hkStatisticsCollector *);
extern "C" void fireEntityDeleted__21hkpEntityCallbackUtilFP9hkpEntity(void *, hkpEntity *);
extern "C" void markIslandActive__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *, hkpSimulationIsland *);
extern "C" void markIslandInactive__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *, hkpSimulationIsland *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void splitSimulationIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(hkpWorld *, hkpSimulationIsland *);
#endif

// 0x803B7C68, size 0xF4, hkpEntity::constructor
extern "C" void *__ct__9hkpEntityFPC8hkpShape(hkpEntity *self, const hkpShape *a1) {
    __ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(self, a1, 1);
    *(int *)self = (int)__vt__9hkpEntity;
    self->m_material.m_friction = 0.5f;
    self->m_material.m_restitution = 0.4f;
    self->m_constraintsMaster.m_data = 0;
    self->m_constraintsMaster.m_size = 0;
    self->m_constraintsMaster.m_capacityAndFlags = 32768;
    self->m_constraintsSlave.m_data = 0;
    self->m_constraintsSlave.m_size = 0;
    self->m_constraintsSlave.m_capacityAndFlags = 0x80000000;
    self->m_constraintRuntime.m_data = 0;
    self->m_constraintRuntime.m_size = 0;
    self->m_constraintRuntime.m_capacityAndFlags = 0x80000000;
    self->m_spuCollisionCallback.m_util = 0;
    self->m_spuCollisionCallback.m_capacity = 0;
    self->m_spuCollisionCallback.m_eventFilter = 3;
    self->m_spuCollisionCallback.m_userFilter = 1;
    self->m_motion.m_referenceCount = 1;
    self->m_motion.m_savedMotion = 0;
    *(int *)((char *)self + 0xd0) = (int)__vt__16hkpMaxSizeMotion;
    self->m_collisionListeners.m_data = 0;
    self->m_collisionListeners.m_size = 0;
    self->m_collisionListeners.m_capacityAndFlags = 32768;
    self->m_actions.m_data = 0;
    self->m_actions.m_size = 0;
    self->m_actions.m_capacityAndFlags = 32768;
    self->m_storageIndex = 65535;
    self->m_simulationIsland = 0;
    self->m_extendedListeners = 0;
    self->m_breakOffPartsUtil = 0;
    self->m_uid = -1;
    self->m_solverData = 0;
    self->m_numUserDatasInContactPointProperties = 0;
    return self;
}

// 0x803B7D5C, size 0x68, hkpMaxSizeMotion::destructor
extern "C" void *__dt__16hkpMaxSizeMotionFv(hkpMaxSizeMotion *self, int a1) {
    if (self) {
        __dt__23hkpKeyframedRigidMotionFv(self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 46);
        }
    }
    return self;
}

// 0x803B7DC4, size 0x1D8, TODO: __ct__9hkpEntityF24hkFinishLoadedObjectFlag
// 0x803B7F9C, size 0x54, hkpSphereMotion::destructor
extern "C" void *__dt__15hkpSphereMotionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x803B7FF0, size 0x19C, hkpEntity::setCachedShapeData. Compiles, but does not match the original code.
extern "C" void setCachedShapeData__9hkpEntityFPC8hkpWorldPC8hkpShape(hkpEntity *a0, const hkpWorld *a1, const hkpShape *a2) {
    if (a0->m_collidable.m_boundingVolumeData.m_childShapeAabbs) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0->m_collidable.m_boundingVolumeData.m_childShapeAabbs, a0->m_collidable.m_boundingVolumeData.m_numChildShapeAabbs << 5, 2);
        a0->m_collidable.m_boundingVolumeData.m_numChildShapeAabbs = 0;
        a0->m_collidable.m_boundingVolumeData.m_childShapeAabbs = 0;
    }
    if (a1 && a2) {
        int v1 = 0;
        int t1 = *(int *)((char *)&((xE4 *)a1->m_collisionDispatcher)[a2->m_type.m_storage] + 0x110);
        int v2;
        char v3;
        if (t1 & 256) {
            int t2 = ((VObj_0_5_005A *)a2)->f5();
            v2 = 0;
            v3 = 1;
            if (!((signed char)((__cntlzw(a0->m_motion.m_type.m_storage - 7) >> 5) & 255) != 0) && !((signed char)((__cntlzw(a0->m_motion.m_type.m_storage - 6) >> 5) & 255) != 0)) {
                v3 = 0;
            }
            if (v3 != 0 && v1) {
                v2 = 1;
            }
            if (!v2) {
                int t3 = ((VObj_0_1_005A *)t2)->f1();
                a0->m_collidable.m_boundingVolumeData.m_numChildShapeAabbs = t3;
                hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
                int t5 = t3 << 5;
                a0->m_collidable.m_boundingVolumeData.m_childShapeAabbs = (hkAabbUint32 *)allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t4, t5, 2);
                a0->m_collidable.m_boundingVolumeData.m_min[0] = 1;
                a0->m_collidable.m_boundingVolumeData.m_max[0] = 0;
            }
        } else if (t1 & 512) {
            int t6 = ((VObj_0_5_005A *)a2)->f5();
            v1 = 1;
            v2 = 0;
            v3 = 1;
            if (!((signed char)((__cntlzw(a0->m_motion.m_type.m_storage - 7) >> 5) & 255) != 0) && !((signed char)((__cntlzw(a0->m_motion.m_type.m_storage - 6) >> 5) & 255) != 0)) {
                v3 = 0;
            }
            if (v3 != 0 && v1) {
                v2 = 1;
            }
            if (!v2) {
                int t7 = ((VObj_0_1_005A *)t6)->f1();
                a0->m_collidable.m_boundingVolumeData.m_numChildShapeAabbs = t7;
                hkThreadMemory *t8 = hkThreadMemory__s_threadMemoryInstance;
                int t9 = t7 << 5;
                a0->m_collidable.m_boundingVolumeData.m_childShapeAabbs = (hkAabbUint32 *)allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t8, t9, 2);
                a0->m_collidable.m_boundingVolumeData.m_min[0] = 1;
                a0->m_collidable.m_boundingVolumeData.m_max[0] = 0;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803B818C, size 0x1CC, hkpEntity::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__9hkpEntityCFP21hkStatisticsCollector(hkpEntity *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_F0D9 *)a1)->f1("Entity\000hkpRigidBody\000CollisionListnr\000ExtendedListenersStruct\000EntityListeners\000ActivatonListners\000SavedMotion", 2, self);
    addClassContents__25hkStatisticsCollectorUtilFPvP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(self, a1, 0);
    ((VObj_0_1_F0D9 *)a1)->f1("hkpRigidBody\000CollisionListnr\000ExtendedListenersStruct\000EntityListeners\000ActivatonListners\000SavedMotion", 2, self);
    if (!(self->m_collisionListeners.m_capacityAndFlags & 32768)) {
        ((VObj_0_2_6F09 *)a1)->f2("CollisionListnr\000ExtendedListenersStruct\000EntityListeners\000ActivatonListners\000SavedMotion", 4, self->m_collisionListeners.m_data, self->m_collisionListeners.m_size << 2, (self->m_collisionListeners.m_capacityAndFlags & 16383) << 2);
    }
    if (self->m_extendedListeners) {
        ((VObj_0_2_A26F *)a1)->f2("ExtendedListenersStruct\000EntityListeners\000ActivatonListners\000SavedMotion", 4);
        if (!(self->m_extendedListeners->m_entityListeners.m_capacityAndFlags & 32768)) {
            ((VObj_0_2_6F09 *)a1)->f2("EntityListeners\000ActivatonListners\000SavedMotion", 4, self->m_extendedListeners->m_entityListeners.m_data, self->m_extendedListeners->m_entityListeners.m_size << 2, (self->m_extendedListeners->m_entityListeners.m_capacityAndFlags & 16383) << 2);
        }
        if (!(self->m_extendedListeners->m_activationListeners.m_capacityAndFlags & 32768)) {
            ((VObj_0_2_6F09 *)a1)->f2("ActivatonListners\000SavedMotion", 4, self->m_extendedListeners->m_activationListeners.m_data, self->m_extendedListeners->m_activationListeners.m_size << 2, (self->m_extendedListeners->m_activationListeners.m_capacityAndFlags & 16383) << 2);
        }
    }
    calcStatistics__14hkpWorldObjectCFP21hkStatisticsCollector(self, a1);
    ((VObj_0_3_778C *)a1)->f3("SavedMotion", 4, self->m_motion.m_savedMotion);
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

#ifdef NON_MATCHING
// 0x803B8358, size 0x13EC, hkpEntity::destructor. Compiles, but does not match the original code.
extern "C" void __dt__9hkpEntityFv(hkpEntity *a0, int a1) {
    hkpEntity *v1 = a0;
    if (a0) {
        *(int *)a0 = (int)__vt__9hkpEntity;
        fireEntityDeleted__21hkpEntityCallbackUtilFP9hkpEntity(a0, (hkpEntity *)__vt__9hkpEntity);
        ExtendedListeners *t1 = v1->m_extendedListeners;
        if (t1) {
            if (&t1->m_entityListeners) {
                if (!(t1->m_entityListeners.m_capacityAndFlags & 32768)) {
                    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t1->m_entityListeners.m_data, (t1->m_entityListeners.m_capacityAndFlags & 16383) << 2, 23);
                }
                hkDeleteIf<8>(&t1->m_entityListeners, -1);
            }
            if (t1) {
                if (!(t1->m_activationListeners.m_capacityAndFlags & 32768)) {
                    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t1->m_activationListeners.m_data, (t1->m_activationListeners.m_capacityAndFlags & 16383) << 2, 23);
                }
                hkDeleteIf<8>(t1, -1);
            }
            hkDeleteIf<16>(t1, 1);
        }
        if (&v1->m_actions) {
            if (!(v1->m_actions.m_capacityAndFlags & 32768)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1->m_actions.m_data, (v1->m_actions.m_capacityAndFlags & 16383) << 2, 23);
            }
            hkDeleteIf<8>(&v1->m_actions, -1);
        }
        if (&v1->m_collisionListeners) {
            if (!(v1->m_collisionListeners.m_capacityAndFlags & 32768)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1->m_collisionListeners.m_data, (v1->m_collisionListeners.m_capacityAndFlags & 16383) << 2, 23);
            }
            hkDeleteIf<8>(&v1->m_collisionListeners, -1);
        }
        if (&v1->m_motion) {
            __dt__23hkpKeyframedRigidMotionFv(&v1->m_motion, 0);
        }
        hkArrayDtor<1, -1>(&v1->m_constraintRuntime);
        hkArrayDtor<4, -1>(&v1->m_constraintsSlave);
        if (&v1->m_constraintsMaster) {
            if (!(v1->m_constraintsMaster.m_capacityAndFlags & 32768)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1->m_constraintsMaster.m_data, (v1->m_constraintsMaster.m_capacityAndFlags & 16383) * 36, 23);
            }
            hkDeleteIf<8>(&v1->m_constraintsMaster, -1);
        }
        if (v1) {
            hkpShape *t26 = v1->m_collidable.m_shape;
            *(int *)v1 = (int)__vt__14hkpWorldObject;
            if (t26 && t26->m_memSizeAndFlags) {
                t26->m_referenceCount--;
                if (!t26->m_referenceCount && t26) {
                    ((VObj_0_0_E8EA *)t26)->f0(1);
                }
            }
            hkArrayDtor<16, -1>(&v1->m_properties);
            if (&v1->m_collidable) {
                hkArrayDtor<8, -1>(&v1->m_collidable.m_collisionEntries);
                if (&v1->m_collidable) {
                    hkDeleteIf<76>(&v1->m_collidable, 0);
                }
                hkDeleteIf<88>(&v1->m_collidable, -1);
            }
            hkBaseDtor(v1);
            if (0 > 0) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, v1->m_memSizeAndFlags, 21);
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, v1->m_memSizeAndFlags, 45);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803B9744, size 0x26C, hkpEntity::addEntityListener. Compiles, but does not match the original code.
extern "C" void addEntityListener__9hkpEntityFP17hkpEntityListener(hkpEntity *a0, hkpEntityListener *a1) {
    hkThreadMemory *t1;
    int t2;
    FreeElem *v1;
    FreeElem *v2;
    ExtendedListeners *t3;
    int v3;
    int v4;
    int t4;
    if (!a0->m_extendedListeners) {
        t1 = hkThreadMemory__s_threadMemoryInstance;
        t2 = hkConstSizeToRow(16);
        v1 = t1->m_free_list[t2].m_head;
        if (v1) {
            t1->m_free_list[t2].m_numElem = t1->m_free_list[t2].m_numElem - 1;
            t1->m_free_list[t2].m_head = t1->m_free_list[t2].m_head->m_next;
        } else {
            v1 = 0;
        }
        if (v1) {
            v2 = v1;
        } else {
            v2 = (FreeElem *)onRowEmpty__14hkThreadMemoryFi(t1, t2);
        }
        if (v2) {
            v2->m_next = 0;
            *(unsigned short *)((char *)v2 + 0x4) = 0;
            *(unsigned short *)((char *)v2 + 0x6) = 32768;
            *(int *)((char *)v2 + 0x8) = 0;
            *(unsigned short *)((char *)v2 + 0xc) = 0;
            *(unsigned short *)((char *)v2 + 0xe) = 32768;
        }
        a0->m_extendedListeners = (ExtendedListeners *)v2;
    }
    t3 = a0->m_extendedListeners;
    v3 = 0;
    while (v3 < t3->m_entityListeners.m_size) {
        if (!((int *)t3->m_entityListeners.m_data)[v3]) {
            v4 = v3;
            goto lab16_1;
        }
        v3++;
    }
    v4 = -1;
    lab16_1:;
    if (v4 >= 0) {
        ((int *)t3->m_entityListeners.m_data)[v4] = (int)a1;
        return;
    }
    if (t3->m_entityListeners.m_size == (t3->m_entityListeners.m_capacityAndFlags & 16383)) {
        _reserveMore__16hkSmallArrayUtilFPvi(&t3->m_entityListeners, 4);
    }
    t4 = t3->m_entityListeners.m_size + 1;
    ((int *)t3->m_entityListeners.m_data)[t3->m_entityListeners.m_size] = (int)a1;
    t3->m_entityListeners.m_size = t4;
}
#endif

// 0x803B99B0, size 0x224, hkpEntity::removeEntityListener
extern "C" int removeEntityListener__9hkpEntityFP17hkpEntityListener(hkpEntity *a0, hkpEntityListener *a1) {
    hkThreadMemory *t1;
    int t2;
    FreeElem *v1;
    int v4;
    if (!a0->m_extendedListeners) {
        t1 = hkThreadMemory__s_threadMemoryInstance;
        t2 = hkConstSizeToRow(16);
        FreeList &t4 = t1->m_free_list[t2];
        v1 = t4.m_head;
        if (v1) {
            t4.m_numElem--;
            t4.m_head = t4.m_head->m_next;
        } else {
            v1 = 0;
        }
        v1 = v1 ? v1 : (FreeElem *)onRowEmpty__14hkThreadMemoryFi(t1, t2);
        if (v1) {
            v1->m_next = 0;
            *(unsigned short *)((char *)v1 + 0x4) = 0;
            *(unsigned short *)((char *)v1 + 0x6) = 32768;
            *(unsigned short *)((char *)v1 + 0xc) = *(int *)((char *)v1 + 0x8) = 0;
            *(unsigned short *)((char *)v1 + 0xe) = 32768;
        }
        a0->m_extendedListeners = (ExtendedListeners *)v1;
    }
    ExtendedListeners *t3 = a0->m_extendedListeners;
    int v3 = 0;
    for (; v3 < t3->m_entityListeners.m_size; v3++) {
        int t5 = ((int *)t3->m_entityListeners.m_data)[v3];
        if (t5 == (unsigned int)a1) {
            v4 = v3;
            goto lab16_1;
        }
    }
    v4 = -1;
lab16_1:
    ;
    ((int *)t3->m_entityListeners.m_data)[v4] = 0;
    return v4 << 2;
}

#ifdef NON_MATCHING
// 0x803B9BD4, size 0xC0, hkpEntity::addCollisionListener. Compiles, but does not match the original code.
extern "C" void addCollisionListener__9hkpEntityFP20hkpCollisionListener(hkpEntity *a0, hkpCollisionListener *a1) {
    int v1;
    int v2;
    int t2;
    v1 = 0;
    for (int i1 = 0; i1 < a0->m_collisionListeners.m_size; i1++) {
        if (!((int *)a0->m_collisionListeners.m_data)[v1]) {
            v2 = v1;
            goto lab5_1;
        }
        v1++;
    }
    v2 = -1;
    lab5_1:;
    if (v2 >= 0) {
        ((int *)a0->m_collisionListeners.m_data)[v2] = (int)a1;
        return;
    }
    if (a0->m_collisionListeners.m_size == (a0->m_collisionListeners.m_capacityAndFlags & 16383)) {
        _reserveMore__16hkSmallArrayUtilFPvi(&a0->m_collisionListeners, 4);
    }
    t2 = a0->m_collisionListeners.m_size + 1;
    ((int *)a0->m_collisionListeners.m_data)[a0->m_collisionListeners.m_size] = (int)a1;
    a0->m_collisionListeners.m_size = t2;
}
#endif

#ifdef NON_MATCHING
// 0x803B9C94, size 0x50, hkpEntity::removeCollisionListener. Compiles, but does not match the original code.
extern "C" void removeCollisionListener__9hkpEntityFP20hkpCollisionListener(hkpEntity *a0, hkpCollisionListener *a1) {
    int v1;
    int v2;
    v1 = 0;
    for (int i1 = 0; i1 < a0->m_collisionListeners.m_size; i1++) {
        if ((unsigned int)((int *)a0->m_collisionListeners.m_data)[v1] == (unsigned int)a1) {
            v2 = v1;
            goto lab5_1;
        }
        v1++;
    }
    v2 = -1;
    lab5_1:;
    ((int *)a0->m_collisionListeners.m_data)[v2] = 0;
}
#endif

// 0x803B9CE4, size 0x24, hkpEntity::isActive
extern "C" int isActive__9hkpEntityCFv(hkpEntity *a0) {
    bool v1;
    if (a0->m_simulationIsland == 0) {
        v1 = false;
    } else {
        v1 = a0->m_simulationIsland->m_activeMark;
    }
    return v1 << 24;
}

#ifdef NON_MATCHING
// 0x803B9D08, size 0x110, hkpEntity::activate. Compiles, but does not match the original code.
extern "C" void activate__9hkpEntityFv(hkpEntity *a0) {
    bool v1;
    if (a0->m_simulationIsland == 0) {
        v1 = false;
    } else {
        v1 = a0->m_simulationIsland->m_activeMark;
    }
    int v2 = 0;
    int v3 = 0;
    if ((signed char)v1 == 0 && (signed char)(a0->m_motion.m_type.m_storage == 7) == 0) {
        v3 = 1;
    }
    if (v3 != 0 && a0->m_world != 0) {
        v2 = 1;
    }
    if (v2 != 0) {
        a0->m_motion.m_deactivationNumInactiveFrames[0] = 0;
        a0->m_motion.m_deactivationNumInactiveFrames[1] = 0;
        markIslandActive__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0->m_world, a0->m_simulationIsland);
        int v4 = a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0] << 14;
        if ((unsigned int)(a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter & 3) < a0->m_motion.m_deactivationIntegrateCounter & 3) {
            v4 = ~(a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0] | a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0]) << 14;
        }
        int v5 = a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1] << 14;
        if (a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter < a0->m_motion.m_deactivationIntegrateCounter) {
            v5 = ~(a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1] | a0->m_world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1]) << 14;
        }
        a0->m_motion.m_deactivationNumInactiveFrames[0] = (a0->m_motion.m_deactivationNumInactiveFrames[0] & 16383) | v4;
        a0->m_motion.m_deactivationNumInactiveFrames[1] = (a0->m_motion.m_deactivationNumInactiveFrames[1] & 16383) | v5;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803B9E18, size 0xFC, hkpEntity::deactivate. Compiles, but does not match the original code.
extern "C" void deactivate__9hkpEntityFv(hkpEntity *a0) {
    bool v1;
    if (!a0->m_simulationIsland) {
        v1 = false;
    } else {
        v1 = a0->m_simulationIsland->m_activeMark;
    }
    if ((signed char)v1) {
        if (a0->m_simulationIsland->m_sparseEnabled || a0->m_simulationIsland->m_splitCheckRequested) {
            unsigned int t1 = a0->m_world->m_minDesiredIslandSize;
            a0->m_world->m_minDesiredIslandSize = 0;
            a0->m_simulationIsland->m_sparseEnabled = false;
            a0->m_simulationIsland->m_splitCheckRequested = true;
            splitSimulationIsland__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0->m_world, a0->m_simulationIsland);
            a0->m_world->m_minDesiredIslandSize = t1;
        }
        void *v2;
        for (int v3 = 0; v3 < a0->m_simulationIsland->m_entities.m_size; v3++) {
            *(float *)((char *)a0->m_simulationIsland->m_entities.m_data[v3] + 0x1cc) = 3.40282e+38f;
            *(float *)((char *)a0->m_simulationIsland->m_entities.m_data[v3] + 0x1dc) = 3.40282e+38f;
            v2 = (void *)((int)a0->m_simulationIsland);
        }
        markIslandInactive__21hkpWorldOperationUtilFP8hkpWorldP19hkpSimulationIsland(a0->m_world, a0->m_simulationIsland);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803B9F14, size 0x89C, hkpEntity::deallocateInternalArrays. Compiles, but does not match the original code.
extern "C" void deallocateInternalArrays__9hkpEntityFv(hkpEntity *a0) {
    if (!a0->m_collidable.m_collisionEntries.m_size) {
        hkArrayRelease<8>(&a0->m_collidable.m_collisionEntries);
        a0->m_collidable.m_collisionEntries.m_data = 0;
        a0->m_collidable.m_collisionEntries.m_size = 0;
        a0->m_collidable.m_collisionEntries.m_capacityAndFlags = (a0->m_collidable.m_collisionEntries.m_capacityAndFlags & 0x40000000) | 0x80000000;
    }
    if (!a0->m_constraintsMaster.m_size) {
        if (!(a0->m_constraintsMaster.m_capacityAndFlags & 32768)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0->m_constraintsMaster.m_data, (a0->m_constraintsMaster.m_capacityAndFlags & 16383) * 36, 23);
        }
        a0->m_constraintsMaster.m_data = 0;
        a0->m_constraintsMaster.m_size = 0;
        a0->m_constraintsMaster.m_capacityAndFlags = (a0->m_constraintsMaster.m_capacityAndFlags & 16384) | 32768;
    }
    if (!a0->m_constraintsSlave.m_size) {
        hkArrayRelease<4>(&a0->m_constraintsSlave);
        a0->m_constraintsSlave.m_data = 0;
        a0->m_constraintsSlave.m_size = 0;
        a0->m_constraintsSlave.m_capacityAndFlags = (a0->m_constraintsSlave.m_capacityAndFlags & 0x40000000) | 0x80000000;
    }
    if (!a0->m_constraintRuntime.m_size) {
        hkArrayRelease<1>(&a0->m_constraintRuntime);
        a0->m_constraintRuntime.m_data = 0;
        a0->m_constraintRuntime.m_size = 0;
        a0->m_constraintRuntime.m_capacityAndFlags = (a0->m_constraintRuntime.m_capacityAndFlags & 0x40000000) | 0x80000000;
    }
    char v1 = 0;
    for (int v2 = 0; v2 < a0->m_collisionListeners.m_size; v2++) {
        if (((int *)a0->m_collisionListeners.m_data)[v2]) {
            v1 = 1;
            break;
        }
    }
    if (!(v1 != 0)) {
        if (!(a0->m_collisionListeners.m_capacityAndFlags & 32768)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0->m_collisionListeners.m_data, (a0->m_collisionListeners.m_capacityAndFlags & 16383) << 2, 23);
        }
        a0->m_collisionListeners.m_data = 0;
        a0->m_collisionListeners.m_size = 0;
        a0->m_collisionListeners.m_capacityAndFlags = (a0->m_collisionListeners.m_capacityAndFlags & 16384) | 32768;
    }
    ExtendedListeners *t1 = a0->m_extendedListeners;
    char v3 = 0;
    if (t1) {
        for (int v4 = 0; v4 < t1->m_activationListeners.m_size; v4++) {
            if (((int *)t1->m_activationListeners.m_data)[v4]) {
                v3 = 1;
                break;
            }
        }
        if (!(v3 != 0)) {
            if (!(t1->m_activationListeners.m_capacityAndFlags & 32768)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t1->m_activationListeners.m_data, (t1->m_activationListeners.m_capacityAndFlags & 16383) << 2, 23);
            }
            t1->m_activationListeners.m_data = 0;
            t1->m_activationListeners.m_size = 0;
            t1->m_activationListeners.m_capacityAndFlags = (t1->m_activationListeners.m_capacityAndFlags & 16384) | 32768;
        }
    }
    ExtendedListeners *t2 = a0->m_extendedListeners;
    char v5 = 0;
    if (t2) {
        for (int v6 = 0; v6 < t2->m_entityListeners.m_size; v6++) {
            if (((int *)t2->m_entityListeners.m_data)[v6]) {
                v5 = 1;
                break;
            }
        }
        if (!(v5 != 0)) {
            if (!(t2->m_entityListeners.m_capacityAndFlags & 32768)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t2->m_entityListeners.m_data, (t2->m_entityListeners.m_capacityAndFlags & 16383) << 2, 23);
            }
            t2->m_entityListeners.m_data = 0;
            t2->m_entityListeners.m_size = 0;
            t2->m_entityListeners.m_capacityAndFlags = (t2->m_entityListeners.m_capacityAndFlags & 16384) | 32768;
        }
    }
    if (!(v3 != 0) && !(v5 != 0)) {
        ExtendedListeners *t3 = a0->m_extendedListeners;
        if (t3) {
            if (&t3->m_entityListeners) {
                if (!(t3->m_entityListeners.m_capacityAndFlags & 32768)) {
                    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t3->m_entityListeners.m_data, (t3->m_entityListeners.m_capacityAndFlags & 16383) << 2, 23);
                }
                hkDeleteIf<8>(&t3->m_entityListeners, -1);
            }
            if (t3) {
                if (!(t3->m_activationListeners.m_capacityAndFlags & 32768)) {
                    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t3->m_activationListeners.m_data, (t3->m_activationListeners.m_capacityAndFlags & 16383) << 2, 23);
                }
                hkDeleteIf<8>(t3, -1);
            }
            hkDeleteIf<16>(t3, 1);
        }
        a0->m_extendedListeners = 0;
    }
    if ((signed char)((__cntlzw(a0->m_actions.m_size) >> 5) & 255) != 0) {
        if (!(a0->m_actions.m_capacityAndFlags & 32768)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0->m_actions.m_data, (a0->m_actions.m_capacityAndFlags & 16383) << 2, 23);
        }
        a0->m_actions.m_data = 0;
        a0->m_actions.m_size = 0;
        a0->m_actions.m_capacityAndFlags = (a0->m_actions.m_capacityAndFlags & 16384) | 32768;
    }
}
#endif

// 0x803BA7B0, size 0x10, hkpEntity::getNumConstraints
extern "C" int getNumConstraints__9hkpEntityCFv(hkpEntity *self) {
    return self->m_constraintsMaster.m_size + self->m_constraintsSlave.m_size;
}

// 0x803BA7C0, size 0x30, hkpEntity::getConstraint
extern "C" int getConstraint__9hkpEntityFi(hkpEntity *self, int a1) {
    if (a1 < self->m_constraintsMaster.m_size) {
        return (int)self->m_constraintsMaster.m_data[a1].m_constraint;
    } else {
        return (int)self->m_constraintsSlave.m_data[a1 - self->m_constraintsMaster.m_size];
    }
}

// 0x803BA7F0, size 0x8, hkpEntity::getMotionState
extern "C" int getMotionState__9hkpEntityFv(hkpEntity *self) {
    return 0;
}

// 0x803BA7F8, size 0x54, hkpStabilizedSphereMotion::destructor
extern "C" void *__dt__25hkpStabilizedSphereMotionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
    }
    return self;
}

// 0x803BA84C, size 0x54, hkpStabilizedBoxMotion::destructor
extern "C" void *__dt__22hkpStabilizedBoxMotionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
    }
    return self;
}

// 0x803BA8A0, size 0x54, hkpThinBoxMotion::destructor
extern "C" void *__dt__16hkpThinBoxMotionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
    }
    return self;
}
