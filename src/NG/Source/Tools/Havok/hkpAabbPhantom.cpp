// hkpAabbPhantom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[15]; const unsigned char pool_0000[15] = { 104, 107, 112, 65, 97, 98, 98, 80, 104, 97, 110, 116, 111, 109, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcPhantom");
    pool_use_string("Et");
    pool_use_string("TthkpAabbPhantom::linearCast");
    pool_use_string("AabbPhantom");
    pool_use_string("OvrlpCollPtr");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__10hkpPhantomFv(hkpPhantom *, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void deallocateInternalArrays__10hkpPhantomFv(hkpPhantom *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void updateBroadPhase__10hkpPhantomFRC6hkAabb(hkpPhantom *, const hkAabb *);
#ifdef NON_MATCHING
extern "C" void *__ct__14hkpAabbPhantomFRC6hkAabbUi(hkpAabbPhantom *a0, const hkAabb *a1, unsigned int a2);
typedef struct xE16 { char b[16]; } xE16;
typedef struct xS16_de86 { int x0; int x4; int x8; int xc; } xS16_de86;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_0_75F4 { virtual void f0(int *); };
struct VObj_0_1_14FF { virtual void f0(); virtual void f1(char *, int, hkpAabbPhantom *); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void *__ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(hkpWorldObject *, const hkpShape *, int);
extern "C" int __vt__14hkpAabbPhantom[];
extern "C" int __vt__14hkpWorldObject[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void calcStatistics__10hkpPhantomCFP21hkStatisticsCollector(hkpPhantom *, hkStatisticsCollector *);
#endif

#ifdef NON_MATCHING
// 0x803AFD70, size 0xF4, hkpAabbPhantom::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__14hkpAabbPhantomFRC6hkAabbUi(hkpAabbPhantom *a0, const hkAabb *a1, unsigned int a2) {
    __ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(a0, 0, 2);
    a0->m_overlapListeners.m_data = 0;
    a0->m_overlapListeners.m_size = 0;
    a0->m_overlapListeners.m_capacityAndFlags = 0x80000000;
    a0->m_phantomListeners.m_data = 0;
    a0->m_phantomListeners.m_size = 0;
    a0->m_phantomListeners.m_capacityAndFlags = 0x80000000;
    a0->m_collidable.m_ownerOffset = (int)a0 - (int)&a0->m_collidable;
    *(int *)a0 = (int)__vt__14hkpAabbPhantom;
    a0->m_overlappingCollidables.m_data = 0;
    a0->m_overlappingCollidables.m_size = 0;
    a0->m_overlappingCollidables.m_capacityAndFlags = 0x80000000;
    a0->m_aabb.m_min.m_quad.m_a = a1->m_min.m_quad.m_a;
    a0->m_aabb.m_min.m_quad.m_b = a1->m_min.m_quad.m_b;
    a0->m_aabb.m_max.m_quad.m_a = a1->m_max.m_quad.m_a;
    a0->m_aabb.m_max.m_quad.m_b = a1->m_max.m_quad.m_b;
    a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = a2;
    if (!(0x80000000 & 0x3fffffff) || 0) {
        int v1 = (0x80000000 & 0x3fffffff) + 1;
        if (v1 < 4) {
            v1 = 4;
        }
        if ((a0->m_overlappingCollidables.m_capacityAndFlags & 0x3fffffff) < v1) {
            _reserve__11hkArrayUtilFPvii(&a0->m_overlappingCollidables, v1, 4);
        }
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x803AFE64, size 0x6E4, hkpWorldObject::destructor. Compiles, but does not match the original code.
extern "C" void __dt__14hkpWorldObjectFv(hkpWorldObject *a0, int a1) {
    hkpWorldObject *v1 = a0;
    if (a0) {
        hkpShape *t1 = a0->m_collidable.m_shape;
        *(int *)a0 = (int)__vt__14hkpWorldObject;
        if (t1 && t1->m_memSizeAndFlags) {
            t1->m_referenceCount--;
            if (!t1->m_referenceCount && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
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
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, v1->m_memSizeAndFlags, 21);
        }
    }
}
#endif

// 0x803B0548, size 0x1D0, hkArray<..>::destructor: instance of a class template, made by instances_hkpAabbPhantom below
// 0x803B0718, size 0x210, hkpAabbPhantom::destructor
extern "C" void *__dt__14hkpAabbPhantomFv(hkpAabbPhantom *self, int a1) {
    if (self) {
        hkArrayDtor<4, -1>(&self->m_overlappingCollidables);
        __dt__10hkpPhantomFv(self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 49);
        }
    }
    return self;
}

// 0x803B0928, size 0x8, hkpAabbPhantom::getType
extern "C" int getType__14hkpAabbPhantomCFv(hkpAabbPhantom *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x803B0930, size 0x534, hkpAabbPhantom::clone. Compiles, but does not match the original code.
extern "C" int clone__14hkpAabbPhantomCFv(hkpAabbPhantom *a0) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 208, 49);
    *(unsigned short *)((char *)t2 + 0x4) = 208;
    void *v1 = (void *)(t2);
    if (t2) {
        unsigned int t3 = a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo;
        v1 = (void *)((int)__ct__14hkpAabbPhantomFRC6hkAabbUi((hkpAabbPhantom *)t2, &a0->m_aabb, t3));
    }
    int t4 = *(int *)((char *)v1 + 0x88) & 0x3fffffff;
    if (t4 < a0->m_overlapListeners.m_size) {
        if (!(*(int *)((char *)v1 + 0x88) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x80), t4 << 2, 23);
        }
        hkThreadMemory *t5 = hkThreadMemory__s_threadMemoryInstance;
        int t6 = a0->m_overlapListeners.m_size << 2;
        *(int *)((char *)v1 + 0x80) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t5, t6, 23);
        *(int *)((char *)v1 + 0x88) = a0->m_overlapListeners.m_size | (*(int *)((char *)v1 + 0x88) & 0x40000000);
    }
    int t7 = a0->m_overlapListeners.m_size;
    *(int *)((char *)v1 + 0x84) = t7;
    hkpAction **t8 = a0->m_overlapListeners.m_data;
    int t9 = *(int *)((char *)v1 + 0x80);
    if (t7 > 0) {
        int v2 = t9 + (0 << 2);
        int i;
        for (i = 0; i < t7; i++) {
            *(hkpAction **)v2 = (&t8[0])[i];
            v2 += 4;
        }
    }
    int t10 = *(int *)((char *)v1 + 0x94) & 0x3fffffff;
    if (t10 < a0->m_phantomListeners.m_size) {
        if (!(*(int *)((char *)v1 + 0x94) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x8c), t10 << 2, 23);
        }
        hkThreadMemory *t11 = hkThreadMemory__s_threadMemoryInstance;
        int t12 = a0->m_phantomListeners.m_size << 2;
        *(int *)((char *)v1 + 0x8c) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t11, t12, 23);
        *(int *)((char *)v1 + 0x94) = a0->m_phantomListeners.m_size | (*(int *)((char *)v1 + 0x94) & 0x40000000);
    }
    int t13 = a0->m_phantomListeners.m_size;
    *(int *)((char *)v1 + 0x90) = t13;
    hkpAction **t14 = a0->m_phantomListeners.m_data;
    int t15 = *(int *)((char *)v1 + 0x8c);
    if (t13 > 0) {
        int v3 = t15 + (0 << 2);
        int i1;
        for (i1 = 0; i1 < t13; i1++) {
            *(hkpAction **)v3 = (&t14[0])[i1];
            v3 += 4;
        }
    }
    int t16 = *(int *)((char *)v1 + 0x7c) & 0x3fffffff;
    if (t16 < a0->m_properties.m_size) {
        if (!(*(int *)((char *)v1 + 0x7c) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x74), t16 << 4, 23);
        }
        hkThreadMemory *t17 = hkThreadMemory__s_threadMemoryInstance;
        int t18 = a0->m_properties.m_size << 4;
        *(int *)((char *)v1 + 0x74) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t17, t18, 23);
        *(int *)((char *)v1 + 0x7c) = a0->m_properties.m_size | (*(int *)((char *)v1 + 0x7c) & 0x40000000);
    }
    int t19 = a0->m_properties.m_size;
    *(int *)((char *)v1 + 0x78) = t19;
    hkpAction **t20 = a0->m_properties.m_data;
    int t21 = *(int *)((char *)v1 + 0x74);
    if (t19 > 0) {
        int v4 = t21 + (0 << 4);
        int i2;
        for (i2 = 0; i2 < t19; i2++) {
            *(int *)v4 = ((xS16_de86 *)((char *)&((xE16 *)t20)[0]))[i2].x0;
            *(int *)((char *)v4 + 0x4) = ((xS16_de86 *)((char *)&((xE16 *)t20)[0]))[i2].x4;
            *(int *)((char *)v4 + 0x8) = ((xS16_de86 *)((char *)&((xE16 *)t20)[0]))[i2].x8;
            *(int *)((char *)v4 + 0xc) = ((xS16_de86 *)((char *)&((xE16 *)t20)[0]))[i2].xc;
            v4 += 16;
        }
    }
    return (int)v1;
}
#endif

// 0x803B0E64, size 0x24, hkpAabbPhantom::calcAabb
extern "C" void calcAabb__14hkpAabbPhantomFR6hkAabb(hkpAabbPhantom *a0, hkAabb *a1) {
    a1->m_min.m_quad.m_a = a0->m_aabb.m_min.m_quad.m_a;
    a1->m_min.m_quad.m_b = a0->m_aabb.m_min.m_quad.m_b;
    a1->m_max.m_quad.m_a = a0->m_aabb.m_max.m_quad.m_a;
    a1->m_max.m_quad.m_b = a0->m_aabb.m_max.m_quad.m_b;
}

// 0x803B0E88, size 0x28, hkpAabbPhantom::setAabb
extern "C" void setAabb__14hkpAabbPhantomFRC6hkAabb(hkpAabbPhantom *a0, const hkAabb *a1) {
    a0->m_aabb.m_min.m_quad.m_a = a1->m_min.m_quad.m_a;
    a0->m_aabb.m_min.m_quad.m_b = a1->m_min.m_quad.m_b;
    a0->m_aabb.m_max.m_quad.m_a = a1->m_max.m_quad.m_a;
    a0->m_aabb.m_max.m_quad.m_b = a1->m_max.m_quad.m_b;
    updateBroadPhase__10hkpPhantomFRC6hkAabb(a0, &a0->m_aabb);
}

// 0x803B0EB0, size 0x2D4, TODO: castRay__14hkpAabbPhantomCFRC20hkpWorldRayCastInputR18hkpRayHitCollector
// 0x803B1184, size 0x3C, TODO: isOverlappingCollidableAdded__14hkpAabbPhantomFP13hkpCollidable
#ifdef NON_MATCHING
// 0x803B11C0, size 0xDC, hkpAabbPhantom::addOverlappingCollidable. Compiles, but does not match the original code.
extern "C" void addOverlappingCollidable__14hkpAabbPhantomFP13hkpCollidable(hkpAabbPhantom *a0, hkpCollidable *a1) {
    int tmp1[6];
    tmp1[1] = (int)a1;
    tmp1[0] = (int)a0;
    tmp1[2] = 0;
    int t1 = a0->m_overlapListeners.m_size - 1;
    int v2 = t1 << 2;
    for (int v3 = t1; v3 >= 0; v3--) {
        if (*(int *)((char *)a0->m_overlapListeners.m_data + v2)) {
            ((VObj_0_0_75F4 *)*(int *)((char *)a0->m_overlapListeners.m_data + v2))->f0(tmp1);
        }
        v2 -= 4;
    }
    if (!tmp1[2]) {
        if (a0->m_overlappingCollidables.m_size == (a0->m_overlappingCollidables.m_capacityAndFlags & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(&a0->m_overlappingCollidables, 4);
        }
        a0->m_overlappingCollidables.m_data[a0->m_overlappingCollidables.m_size] = (hkpAction *)a1;
        a0->m_overlappingCollidables.m_size++;
    }
}
#endif

// 0x803B129C, size 0xFC, TODO: removeOverlappingCollidable__14hkpAabbPhantomFP13hkpCollidable
#ifdef NON_MATCHING
// 0x803B1398, size 0xBC, hkpAabbPhantom::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__14hkpAabbPhantomCFP21hkStatisticsCollector(hkpAabbPhantom *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_14FF *)a1)->f1("AabbPhantom\000OvrlpCollPtr", 2, self);
    calcStatistics__10hkpPhantomCFP21hkStatisticsCollector(self, a1);
    if (!(self->m_overlappingCollidables.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("OvrlpCollPtr", 8, self->m_overlappingCollidables.m_data, self->m_overlappingCollidables.m_size << 2, self->m_overlappingCollidables.m_capacityAndFlags << 2);
    }
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

// 0x803B1454, size 0x80, hkpAabbPhantom::deallocateInternalArrays
extern "C" void deallocateInternalArrays__14hkpAabbPhantomFv(hkpAabbPhantom *self) {
    if (!self->m_overlappingCollidables.m_size) {
        hkArrayRelease<4>(&self->m_overlappingCollidables);
        int t1 = self->m_overlappingCollidables.m_capacityAndFlags;
        self->m_overlappingCollidables.m_data = 0;
        int t2 = (t1 & 0x40000000) | 0x80000000;
        self->m_overlappingCollidables.m_size = 0;
        self->m_overlappingCollidables.m_capacityAndFlags = t2;
    }
    deallocateInternalArrays__10hkpPhantomFv(self);
}


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpAabbPhantom(void *p) {
    ((hkArray<hkpPhantomListener *> *)p)->~hkArray();
}
#pragma dont_inline reset
