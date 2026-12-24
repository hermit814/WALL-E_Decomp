// hkpWorldObject.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpWorldObject_0(volatile float *f, volatile double *d) {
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
struct VObj_0_2_856D { virtual void f0(); virtual void f1(); virtual void f2(char *, int, CollisionEntry *, int, int); };
struct VObj_0_2_6D7F { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkAabbUint32 *, int, int); };
struct VObj_0_2_8404 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpProperty *, int, int); };
struct VObj_0_3_29C4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpShape *); };
extern "C" void *__ct__Q213hkpCollidable18BoundingVolumeDataFv(hkpCollidable::BoundingVolumeData *);
extern "C" int __vt__14hkpWorldObject[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *, const hkWorldOperation::BaseOperation *);
#ifdef NON_MATCHING
typedef struct xS16_de86 { int x0; int x4; int x8; int xc; } xS16_de86;
#endif

// 0x803E0100, size 0xB8, hkpWorldObject::constructor
hkpWorldObject::hkpWorldObject(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag), m_collidable(flag), m_properties(flag) {
    if (flag.m_finishing) m_collidable.setOwner(this);
}

// 0x803E01B8, size 0x11C, hkpWorldObject::constructor
hkpWorldObject::hkpWorldObject(const hkpShape *shape, hkpWorldObject::BroadPhaseType type) : m_world(0), m_userData(0), m_collidable(shape, 0, type), m_name(0) {
    m_collidable.setOwner(this);
    if (shape) shape->addReference();
}

// 0x803E02D4, size 0x8, hkpWorldObject::setShape
extern "C" int setShape__14hkpWorldObjectFPC8hkpShape(hkpWorldObject *self, const hkpShape *a1) {
    return 1;
}

// 0x803E02DC, size 0xB8, hkpWorldObject::addProperty
struct Prop__ { unsigned int m_key, m_pad; hkpPropertyValue m_value; };
struct PArr__ { Prop__ *m_data; int m_size, m_cap; int getCapacity() const { return m_cap & 0x3fffffff; } int getSize() const { return m_size; }
    Prop__ &expandOne() { if (m_size == getCapacity()) _reserveMore__11hkArrayUtilFPvi(this, 16); return m_data[m_size++]; } Prop__ &operator[](int i) { return m_data[i]; } };
extern "C" void addProperty__14hkpWorldObjectFUi16hkpPropertyValue(hkpWorldObject *a0, unsigned int a1, const hkpPropertyValue &a2) {
    for (int i = 0; i < ((PArr__ &)a0->m_properties).getSize(); i++) {
        if (((PArr__ &)a0->m_properties)[i].m_key == a1) return;
    }
    Prop__ &p = ((PArr__ &)a0->m_properties).expandOne();
    p.m_value = a2;
    p.m_key = a1;
}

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

// 0x803E0470, size 0x54, hkpWorldObject::editProperty
struct PArr___2 { Prop__ *m_data; int m_size, m_cap; int getSize() const { return m_size; } Prop__ &operator[](int i) { return m_data[i]; } };
extern "C" void editProperty__14hkpWorldObjectFUi16hkpPropertyValue(hkpWorldObject *a0, unsigned int a1, const hkpPropertyValue &a2) {
    for (int i = 0; i < ((PArr___2 &)a0->m_properties).getSize(); i++) {
        if (((PArr___2 &)a0->m_properties)[i].m_key == a1) {
            ((PArr___2 &)a0->m_properties)[i].m_value = a2;
            return;
        }
    }
}

// 0x803E04C4, size 0x118, hkpWorldObject::calcStatistics
extern "C" void calcStatistics__14hkpWorldObjectCFP21hkStatisticsCollector(hkpWorldObject *a0, hkStatisticsCollector *a1) {
    ((VObj_0_3_29C4 *)a1)->f3((char *)"Shape", 1, a0->m_collidable.m_shape);
    hkAddArray<8>(a1, "CollAgtPtr", 8, &a0->m_collidable.m_collisionEntries);
    hkAddArray<16>(a1, "Properties", 4, &a0->m_properties);
    if (a0->m_collidable.m_boundingVolumeData.m_childShapeAabbs) {
        ((VObj_0_2_6D7F *)a1)->f2((char *)"ChildShapeAabbs", 8, a0->m_collidable.m_boundingVolumeData.m_childShapeAabbs, a0->m_collidable.m_boundingVolumeData.m_numChildShapeAabbs << 5, 0);
    }
}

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

// 0x803E0638, size 0x68, hkpWorldObject::addReferenceAsCriticalOperation
extern "C" void addReferenceAsCriticalOperation__14hkpWorldObjectFv(hkpWorldObject *a0) {
    if (a0->m_world && a0->m_world->m_criticalOperationsLockCount) {
        int tmp1[2];
        tmp1[1] = (int)a0;
        *(unsigned char *)tmp1 = 29;
        queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(a0->m_world, (const hkWorldOperation::BaseOperation *)tmp1);
        return;
    }
    if (a0->m_memSizeAndFlags) {
        a0->m_referenceCount++;
    }
}
