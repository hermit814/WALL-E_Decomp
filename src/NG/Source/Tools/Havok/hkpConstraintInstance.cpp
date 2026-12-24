// hkpConstraintInstance.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority(hkpConstraintInstance *self, hkpEntity *a1, hkpEntity *a2, hkpConstraintData *a3, int a4);
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__21hkpConstraintInstance[];
extern "C" int addReferenceAsCriticalOperation__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" int addReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int cloneIfCanHaveMotors__28hkpConstraintDataCloningUtilFPC17hkpConstraintData(const hkpConstraintData *);
extern "C" void removeConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(hkpWorld *, hkpConstraintInstance *, int);
extern "C" int removeReference__14hkpWorldObjectFv(hkpWorldObject *);

// 0x803B561C, size 0xA0, hkpConstraintInstance::constructor
extern "C" void *__ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority(hkpConstraintInstance *self, hkpEntity *a1, hkpEntity *a2, hkpConstraintData *a3, int a4) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__21hkpConstraintInstance;
    self->m_owner = 0;
    self->m_data = a3;
    self->m_priority.m_storage = a4;
    self->m_wantRuntime.m_bool = 0;
    self->m_name = 0;
    self->m_userData = 0;
    self->m_internal = 0;
    self->m_entities[0] = a1;
    self->m_entities[1] = a2;
    self->m_constraintModifiers = 0;
    addReferenceAsCriticalOperation__14hkpWorldObjectFv(a1);
    if (self->m_entities[1]) {
        addReferenceAsCriticalOperation__14hkpWorldObjectFv(self->m_entities[1]);
    }
    if (self->m_data->m_memSizeAndFlags) {
        self->m_data->m_referenceCount = self->m_data->m_referenceCount + 1;
    }
    return self;
}

// 0x803B56BC, size 0x38, hkpConstraintInstance::constructor
extern "C" void *__ct__21hkpConstraintInstanceFQ221hkpConstraintInstance18ConstraintPriority(hkpConstraintInstance *self, int a1) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__21hkpConstraintInstance;
    self->m_owner = 0;
    self->m_constraintModifiers = 0;
    self->m_priority.m_storage = a1;
    self->m_wantRuntime.m_bool = 0;
    self->m_name = 0;
    self->m_userData = 0;
    self->m_internal = 0;
    return self;
}

// 0x803B56F4, size 0x18, hkpConstraintInstance::setPriority
extern "C" void setPriority__21hkpConstraintInstanceFQ221hkpConstraintInstance18ConstraintPriority(hkpConstraintInstance *self, int a1) {
    hkConstraintInternal *t1 = self->m_internal;
    self->m_priority.m_storage = a1;
    if (!t1) {
        return;
    }
    t1->m_priority.m_storage = a1;
}

#ifdef NON_MATCHING
// 0x803B570C, size 0x30, hkpConstraintInstance::getSimulationIsland. Compiles, but does not match the original code.
extern "C" int getSimulationIsland__21hkpConstraintInstanceFv(hkpConstraintInstance *a0) {
    if ((signed char)(a0->m_entities[0]->m_motion.m_type.m_storage == 7) == 0) {
        return (int)a0->m_entities[0]->m_simulationIsland;
    }
    return (int)a0->m_entities[1]->m_simulationIsland;
}
#endif

// 0x803B573C, size 0x4, hkpConstraintInstance::entityAddedCallback
extern "C" void entityAddedCallback__21hkpConstraintInstanceFP9hkpEntity(hkpConstraintInstance *self, hkpEntity *a1) {
}

// 0x803B5740, size 0x4, hkpConstraintInstance::entityDeletedCallback
extern "C" void entityDeletedCallback__21hkpConstraintInstanceFP9hkpEntity(hkpConstraintInstance *self, hkpEntity *a1) {
}

// 0x803B5744, size 0x24, hkpConstraintInstance::entityRemovedCallback
extern "C" void entityRemovedCallback__21hkpConstraintInstanceFP9hkpEntity(hkpConstraintInstance *self, hkpEntity *a1) {
    if (!self->m_owner) {
        return;
    }
    removeConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(a1->m_world, self, 1);
}

// 0x803B5768, size 0x140, hkpConstraintInstance::clone
extern "C" int clone__21hkpConstraintInstanceCFP9hkpEntityP9hkpEntityQ221hkpConstraintInstance11CloningMode(hkpConstraintInstance *a0, hkpEntity *a1, hkpEntity *a2, int a3) {
    void *v2;
    if (!a3) {
        hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
        int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 44, 44);
        *(unsigned short *)((char *)t2 + 0x4) = 44;
        void *v1;
        if (t2) {
            hkpConstraintData *t3 = a0->m_data;
            unsigned char t4 = a0->m_priority.m_storage;
            v1 = __ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority((hkpConstraintInstance *)t2, a1, a2, t3, t4);
        } else {
            v1 = (void *)t2;
        }
        v2 = v1;
    } else {
        hkpConstraintData *t6 = a0->m_data;
        int t7 = cloneIfCanHaveMotors__28hkpConstraintDataCloningUtilFPC17hkpConstraintData(t6);
        int v3 = t7;
        if (!t7) {
            v3 = (int)a0->m_data;
            if (*(unsigned short *)((char *)v3 + 0x4)) {
                *(unsigned short *)((char *)v3 + 0x6) = *(short *)((char *)v3 + 0x6) + 1;
            }
        }
        hkThreadMemory *t8 = hkThreadMemory__s_threadMemoryInstance;
        int t9 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t8, 44, 44);
        *(unsigned short *)((char *)t9 + 0x4) = 44;
        void *v4;
        if (t9) {
            unsigned char t10 = a0->m_priority.m_storage;
            v4 = __ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority((hkpConstraintInstance *)t9, a1, a2, (hkpConstraintData *)v3, t10);
        } else {
            v4 = (void *)t9;
        }
        v2 = v4;
        if (*(unsigned short *)((char *)v3 + 0x4)) {
            short t12 = *(short *)((char *)v3 + 0x6);
            *(unsigned short *)((char *)v3 + 0x6) = t12 - 1;
            if (!(short)(t12 - 1) && v3) {
                ((VObj_0_0_E8EA *)v3)->f0(1);
            }
        }
    }
    return (int)v2;
}

// 0x803B58A8, size 0x118, hkpConstraintInstance::destructor
hkpConstraintInstance::~hkpConstraintInstance() {
    if (m_entities[0]) m_entities[0]->removeReference();
    if (m_entities[1]) m_entities[1]->removeReference();
    if (m_constraintModifiers) {
        hkpModifierConstraintAtom *atom = m_constraintModifiers;
        for (;;) {
            if (!hkpConstraintAtom::isModifierType(atom->getType())) break;
            hkpModifierConstraintAtom *prev = atom;
            atom = (hkpModifierConstraintAtom *)atom->m_child;
            hkThreadMemory::getInstance().deallocateChunk(prev, prev->m_modifierAtomSize, HK_MEMORY_CLASS_CONSTRAINT);
        }
    }
    if (m_data) m_data->removeReference();
}

// 0x803B59C0, size 0x88, hkpConstraintInstance::pointNullsToFixedRigidBody
extern "C" void pointNullsToFixedRigidBody__21hkpConstraintInstanceFv(hkpConstraintInstance *a0) {
    for (int v1 = 0; v1 < 2; v1++) {
        hkpEntity *t1 = a0->m_entities[v1];
        if (!t1 && (int)a0->m_entities[1] ^ ((int)t1 ^ (int)a0->m_entities[0]) && *(void **)((char *)((int)a0->m_entities[1] ^ ((int)t1 ^ (int)a0->m_entities[0])) + 0x8)) {
            int t2 = *(int *)((char *)*(void **)((char *)((int)a0->m_entities[1] ^ ((int)t1 ^ (int)a0->m_entities[0])) + 0x8) + 0x24);
            a0->m_entities[v1] = (hkpEntity *)*(int *)((char *)*(void **)((char *)((int)a0->m_entities[1] ^ ((int)t1 ^ (int)a0->m_entities[0])) + 0x8) + 0x24);
            addReference__14hkpWorldObjectFv((hkpWorldObject *)t2);
        }
    }
}

// 0x803B5A48, size 0x74, hkpConstraintInstance::setFixedRigidBodyPointersToZero
extern "C" void setFixedRigidBodyPointersToZero__21hkpConstraintInstanceFP8hkpWorld(hkpConstraintInstance *self, hkpWorld *a1) {
    int v1 = 0;
    hkpConstraintInstance *v2 = self;
    do {
        if (v2->m_entities[0] == a1->m_fixedRigidBody) {
            removeReference__14hkpWorldObjectFv(v2->m_entities[0]);
            v2->m_entities[0] = 0;
        }
        int t1 = v1 + 1;
        v1 = t1;
        v2 = (hkpConstraintInstance *)&v2->m_memSizeAndFlags;
    } while (v1 < 2);
}

// 0x803B5ABC, size 0x8, hkpConstraintInstance::getType
extern "C" int getType__21hkpConstraintInstanceCFv(hkpConstraintInstance *self) {
    return 0;
}
