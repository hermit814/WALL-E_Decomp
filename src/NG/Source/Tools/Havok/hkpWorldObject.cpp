// hkpWorldObject.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = -1.0f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Shape");
    pool_use_string("CollAgtPtr");
    pool_use_string("Properties");
    pool_use_string("ChildShapeAabbs");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
#ifdef NON_MATCHING
typedef struct xS16_de86 { int x0; int x4; int x8; int xc; } xS16_de86;
typedef struct xS16_f0f0 { int x0; char p4[4]; int x8; int xc; } xS16_f0f0;
struct VObj_0_2_A26F { virtual void f0(); virtual void f1(); virtual void f2(char *, int); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_3_29C4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpShape *); };
extern "C" void *__ct__Q213hkpCollidable18BoundingVolumeDataFv(hkpCollidable::BoundingVolumeData *);
extern "C" int __vt__14hkpWorldObject[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *, const hkWorldOperation::BaseOperation *);
#endif

#ifdef NON_MATCHING
// 0x803E0100, size 0xB8, hkpWorldObject::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__14hkpWorldObjectF24hkFinishLoadedObjectFlag(hkpWorldObject *a0, int a1) {
    int t1 = *(int *)a1;
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__14hkpWorldObject;
    __ct__Q213hkpCollidable18BoundingVolumeDataFv(&a0->m_collidable.m_boundingVolumeData);
    if (t1) {
        a0->m_collidable.m_broadPhaseHandle.m_ownerOffset = (int)&a0->m_collidable - (int)&a0->m_collidable.m_broadPhaseHandle;
    }
    int t2 = *(int *)a1;
    a0->m_collidable.m_collisionEntries.m_data = 0;
    a0->m_collidable.m_collisionEntries.m_size = 0;
    a0->m_collidable.m_collisionEntries.m_capacityAndFlags = 0x80000000;
    a0->m_multiThreadCheck.m_threadId = -47;
    a0->m_multiThreadCheck.m_markCount = 0;
    if (t2) {
        a0->m_collidable.m_ownerOffset = (int)a0 - (int)&a0->m_collidable;
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x803E01B8, size 0x11C, hkpWorldObject::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(hkpWorldObject *a0, const hkpShape *a1, int a2) {
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__14hkpWorldObject;
    a0->m_world = 0;
    a0->m_userData = 0;
    a0->m_collidable.m_shape = (hkpShape *)a1;
    a0->m_collidable.m_motion = 0;
    a0->m_collidable.m_parent = 0;
    a0->m_collidable.m_shapeKey = -1;
    a0->m_collidable.m_ownerOffset = 0;
    a0->m_collidable.m_broadPhaseHandle.m_id = 0;
    a0->m_collidable.m_broadPhaseHandle.m_type = a2;
    a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = 0;
    a0->m_collidable.m_broadPhaseHandle.m_objectQualityType = 0;
    a0->m_collidable.m_broadPhaseHandle.m_ownerOffset = 127;
    __ct__Q213hkpCollidable18BoundingVolumeDataFv(&a0->m_collidable.m_boundingVolumeData);
    a0->m_collidable.m_allowedPenetrationDepth = -1.0f;
    a0->m_collidable.m_broadPhaseHandle.m_ownerOffset = (int)&a0->m_collidable - (int)&a0->m_collidable.m_broadPhaseHandle;
    a0->m_collidable.m_forceCollideOntoPpu = 0;
    a0->m_collidable.m_shapeSizeOnSpu = 0;
    a0->m_collidable.m_collisionEntries.m_data = 0;
    a0->m_collidable.m_collisionEntries.m_size = 0;
    a0->m_collidable.m_collisionEntries.m_capacityAndFlags = 0x80000000;
    a0->m_multiThreadCheck.m_threadId = -47;
    a0->m_multiThreadCheck.m_markCount = 0;
    a0->m_name = 0;
    a0->m_properties.m_data = 0;
    a0->m_properties.m_size = 0;
    a0->m_properties.m_capacityAndFlags = 0x80000000;
    a0->m_collidable.m_ownerOffset = (int)a0 - (int)&a0->m_collidable;
    if (a1 && a1->m_memSizeAndFlags) {
        a1->m_referenceCount++;
    }
    return a0;
}
#endif

// 0x803E02D4, size 0x8, hkpWorldObject::setShape
extern "C" int setShape__14hkpWorldObjectFPC8hkpShape(hkpWorldObject *self, const hkpShape *a1) {
    return 1;
}

#ifdef NON_MATCHING
// 0x803E02DC, size 0xB8, hkpWorldObject::addProperty. Compiles, but does not match the original code.
extern "C" void addProperty__14hkpWorldObjectFUi16hkpPropertyValue(hkpWorldObject *a0, unsigned int a1, hkpPropertyValue a2) {
    int i;
    for (i = 0; i < a0->m_properties.m_size; i++) {
        if (a1 == ((xS16_f0f0 *)a0->m_properties.m_data)[i].x0) {
            return;
        }
    }
    if (a0->m_properties.m_size == (a0->m_properties.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&a0->m_properties, 16);
    }
    int t1 = a0->m_properties.m_size;
    a0->m_properties.m_size++;
    ((xS16_f0f0 *)a0->m_properties.m_data)[t1].xc = (unsigned int)a2.m_data;
    ((xS16_f0f0 *)a0->m_properties.m_data)[t1].x8 = (unsigned int)(a2.m_data >> 32);
    ((xS16_f0f0 *)a0->m_properties.m_data)[t1].x0 = a1;
}
#endif

#ifdef NON_MATCHING
// 0x803E0394, size 0xDC, hkpWorldObject::removeProperty. Compiles, but does not match the original code.
extern "C" void removeProperty__14hkpWorldObjectFUi(hkpWorldObject *a0, unsigned int a1) {
    int v1 = 0;
    int v4;
    for (int i1 = 0; i1 < a0->m_properties.m_size; i1++) {
        if (a1 == ((xS16_de86 *)a0->m_properties.m_data)[v1].x0) {
            a0->m_properties.m_size--;
            int v2 = v1 << 4;
            for (int v3 = v1; v3 < a0->m_properties.m_size; v3++) {
                *(int *)((char *)a0->m_properties.m_data + v2) = ((xS16_de86 *)a0->m_properties.m_data)[v3 + 1].x0;
                *(int *)((char *)a0->m_properties.m_data + v2 + 0x4) = ((xS16_de86 *)a0->m_properties.m_data)[v3 + 1].x4;
                *(int *)((char *)a0->m_properties.m_data + v2 + 0x8) = ((xS16_de86 *)a0->m_properties.m_data)[v3 + 1].x8;
                *(int *)((char *)a0->m_properties.m_data + v2 + 0xc) = ((xS16_de86 *)a0->m_properties.m_data)[v3 + 1].xc;
                v2 += 16;
            }
            v4 = ((xS16_de86 *)a0->m_properties.m_data)[v1].x8;
            return;
        }
        v1++;
    }
    v4 = 0;
}
#endif

#ifdef NON_MATCHING
// 0x803E0470, size 0x54, hkpWorldObject::editProperty. Compiles, but does not match the original code.
extern "C" void editProperty__14hkpWorldObjectFUi16hkpPropertyValue(hkpWorldObject *a0, unsigned int a1, hkpPropertyValue a2) {
    int v1 = 0;
    for (int i1 = 0; i1 < a0->m_properties.m_size; i1++) {
        hkpAction **t2 = a0->m_properties.m_data;
        if (a1 == ((xS16_f0f0 *)t2)[v1].x0) {
            ((xS16_f0f0 *)t2)[v1].xc = (unsigned int)a2.m_data;
            ((xS16_f0f0 *)t2)[v1].x8 = (unsigned int)(a2.m_data >> 32);
            return;
        }
        v1++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803E04C4, size 0x118, hkpWorldObject::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__14hkpWorldObjectCFP21hkStatisticsCollector(hkpWorldObject *self, hkStatisticsCollector *a1) {
    ((VObj_0_3_29C4 *)a1)->f3("Shape\000CollAgtPtr\000Properties\000ChildShapeAabbs", 1, self->m_collidable.m_shape);
    if (!(self->m_collidable.m_collisionEntries.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("CollAgtPtr\000Properties\000ChildShapeAabbs", 8, self->m_collidable.m_collisionEntries.m_data, self->m_collidable.m_collisionEntries.m_size << 3, self->m_collidable.m_collisionEntries.m_capacityAndFlags << 3);
    }
    if (!(self->m_properties.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("Properties\000ChildShapeAabbs", 4, self->m_properties.m_data, self->m_properties.m_size << 4, self->m_properties.m_capacityAndFlags << 4);
    }
    if (self->m_collidable.m_boundingVolumeData.m_childShapeAabbs) {
        ((VObj_0_2_A26F *)a1)->f2("ChildShapeAabbs", 8);
    }
}
#endif

// 0x803E05DC, size 0x1C, hkpWorldObject::addReference
extern "C" void addReference__14hkpWorldObjectFv(hkpWorldObject *self) {
    if (!self->m_memSizeAndFlags) {
        return;
    }
    self->m_referenceCount = self->m_referenceCount + 1;
}

// 0x803E05F8, size 0x40, hkpWorldObject::removeReference
extern "C" void removeReference__14hkpWorldObjectFv(hkpWorldObject *self) {
    if (!self->m_memSizeAndFlags) {
        return;
    }
    int t1 = self->m_referenceCount - 1;
    self->m_referenceCount = t1;
    if ((short)t1) {
        return;
    }
    if (!self) {
        return;
    }
    ((VObj_0_0_E8EA *)self)->f0(1);
}

#ifdef NON_MATCHING
// 0x803E0638, size 0x68, hkpWorldObject::addReferenceAsCriticalOperation. Compiles, but does not match the original code.
extern "C" void addReferenceAsCriticalOperation__14hkpWorldObjectFv(hkpWorldObject *self) {
    hkWorldOperation::BaseOperation tmp1;
    hkpWorld *t1 = self->m_world;
    if (t1 && t1->m_criticalOperationsLockCount) {
        tmp1.m_type.m_storage = 29;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(t1, &tmp1);
    } else {
        if (self->m_memSizeAndFlags) {
            self->m_referenceCount = self->m_referenceCount + 1;
        }
    }
}
#endif
