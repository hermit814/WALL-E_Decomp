// hkpAabbPhantom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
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
struct VObj_0_1_14FF { virtual void f0(); virtual void f1(char *, int, hkpAabbPhantom *); };
struct VObj_0_2_8E0B { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpCollidable **, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void *__dt__10hkpPhantomFv(hkpPhantom *, int);
extern "C" void calcStatistics__10hkpPhantomCFP21hkStatisticsCollector(hkpPhantom *, hkStatisticsCollector *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int deallocateInternalArrays__10hkpPhantomFv(hkpPhantom *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int updateBroadPhase__10hkpPhantomFRC6hkAabb(hkpPhantom *, const hkAabb *);
#ifdef NON_MATCHING
extern "C" void *__ct__14hkpAabbPhantomFRC6hkAabbUi(hkpAabbPhantom *a0, const hkAabb *a1, unsigned int a2);
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_4_7108 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(const hkpShapeRayCastInput *, const hkpCdBody *, hkpRayHitCollector *); };
extern "C" void *__ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(hkpWorldObject *, const hkpShape *, int);
extern "C" int __vt__14hkpAabbPhantom[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#endif

#ifdef NON_MATCHING
// 0x803AFD70, size 0xF4, hkpAabbPhantom::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__14hkpAabbPhantomFRC6hkAabbUi(hkpAabbPhantom *a0, const hkAabb *a1, unsigned int a2) {
    __ct__14hkpWorldObjectFPC8hkpShapeQ214hkpWorldObject14BroadPhaseType(a0, 0, 2);
    int t1 = 0x80000000 & 0x3fffffff;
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
    ((hkQuaternion *)&a0->m_aabb.m_min)->operator=(*(const hkQuaternion *)&a1->m_min);
    ((hkQuaternion *)&a0->m_aabb.m_max)->operator=(*(const hkQuaternion *)&a1->m_max);
    a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = a2;
    if (!t1 || 0) {
        int v1 = t1 + 1;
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

// 0x803AFE64, size 0x6E4, hkpWorldObject::destructor: defined inline in the class, emitted by instances_hkpAabbPhantom below
// 0x803B0548, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpAabbPhantom below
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
        v1 = (void *)((int)__ct__14hkpAabbPhantomFRC6hkAabbUi((hkpAabbPhantom *)t2, &a0->m_aabb, a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo));
    }
    if ((*(int *)((char *)v1 + 0x88) & 0x3fffffff) < a0->m_overlapListeners.m_size) {
        if (!(*(int *)((char *)v1 + 0x88) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x80), (*(int *)((char *)v1 + 0x88) & 0x3fffffff) << 2, 23);
        }
        *(int *)((char *)v1 + 0x80) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0->m_overlapListeners.m_size << 2, 23);
        *(int *)((char *)v1 + 0x88) = a0->m_overlapListeners.m_size | (*(int *)((char *)v1 + 0x88) & 0x40000000);
    }
    int t3 = a0->m_overlapListeners.m_size;
    *(int *)((char *)v1 + 0x84) = t3;
    hkpPhantomOverlapListener **t4 = a0->m_overlapListeners.m_data;
    int t5 = *(int *)((char *)v1 + 0x80);
    if (t3 > 0) {
        int v2 = t5 + (0 << 2);
        int i;
        for (i = 0; i < t3; i++) {
            *(hkpPhantomOverlapListener **)v2 = (&t4[0])[i];
            v2 += 4;
        }
    }
    if ((*(int *)((char *)v1 + 0x94) & 0x3fffffff) < a0->m_phantomListeners.m_size) {
        if (!(*(int *)((char *)v1 + 0x94) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x8c), (*(int *)((char *)v1 + 0x94) & 0x3fffffff) << 2, 23);
        }
        *(int *)((char *)v1 + 0x8c) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0->m_phantomListeners.m_size << 2, 23);
        *(int *)((char *)v1 + 0x94) = a0->m_phantomListeners.m_size | (*(int *)((char *)v1 + 0x94) & 0x40000000);
    }
    int t6 = a0->m_phantomListeners.m_size;
    *(int *)((char *)v1 + 0x90) = t6;
    hkpPhantomListener **t7 = a0->m_phantomListeners.m_data;
    int t8 = *(int *)((char *)v1 + 0x8c);
    if (t6 > 0) {
        int v3 = t8 + (0 << 2);
        int i1;
        for (i1 = 0; i1 < t6; i1++) {
            *(hkpPhantomListener **)v3 = (&t7[0])[i1];
            v3 += 4;
        }
    }
    if ((*(int *)((char *)v1 + 0x7c) & 0x3fffffff) < a0->m_properties.m_size) {
        if (!(*(int *)((char *)v1 + 0x7c) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x74), (*(int *)((char *)v1 + 0x7c) & 0x3fffffff) << 4, 23);
        }
        *(int *)((char *)v1 + 0x74) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0->m_properties.m_size << 4, 23);
        *(int *)((char *)v1 + 0x7c) = a0->m_properties.m_size | (*(int *)((char *)v1 + 0x7c) & 0x40000000);
    }
    int t9 = a0->m_properties.m_size;
    *(int *)((char *)v1 + 0x78) = t9;
    hkpProperty *t10 = a0->m_properties.m_data;
    int t11 = *(int *)((char *)v1 + 0x74);
    if (t9 > 0) {
        int v4 = t11 + (0 << 4);
        int i2;
        for (i2 = 0; i2 < t9; i2++) {
            *(int *)v4 = (&t10[0])[i2].m_key;
            *(int *)((char *)v4 + 0x4) = (&t10[0])[i2].m_alignmentPadding;
            unsigned long long t12 = (&t10[0])[i2].m_value.m_data;
            *(int *)((char *)v4 + 0x8) = (unsigned int)(t12 >> 32);
            *(int *)((char *)v4 + 0xc) = (unsigned int)t12;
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

#ifdef NON_MATCHING
// 0x803B0EB0, size 0x2D4, hkpAabbPhantom::castRay. Compiles, but does not match the original code.
extern "C" void castRay__14hkpAabbPhantomCFRC20hkpWorldRayCastInputR18hkpRayHitCollector(hkpAabbPhantom *a0, const hkpWorldRayCastInput *a1, hkpRayHitCollector *a2) {
    hkVector4 tmp6[4];
    hkVector4 tmp5;
    float tmp4;
    int tmp3[2];
    float tmp2;
    int tmp1[2];
    HK_TIMER_B("TtrcPhantom");
    *(int *)((char *)tmp6 + 0x14) = 0;
    *(int *)((char *)tmp6 + 0x10) = a1->m_filterInfo;
    if (a1->m_enableShapeCollectionFilter.m_bool != 0) {
        if (a0->m_world->m_collisionFilter) {
        }
        *(hkpRayShapeCollectionFilter **)((char *)tmp6 + 0x14) = static_cast<hkpRayShapeCollectionFilter *>(a0->m_world->m_collisionFilter);
    } else {
        *(int *)((char *)tmp6 + 0x14) = 0;
    }
    hkpCollidable **t1 = a0->m_overlappingCollidables.m_data;
    int t2 = a0->m_overlappingCollidables.m_size - 1;
    hkpCollidable **v8 = t1;
    for (int v9 = t2; v9 >= 0; v9--) {
        hkpShape *t3 = (*v8)->m_shape;
        if (t3) {
            void *t4 = (*v8)->m_motion;
            __vec2x32float__ t5 = ps_merge00(a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30), a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30));
            *((__vec2x32float__ *)&tmp4) = a1->m_from.m_quad.m_b - *(__vec2x32float__ *)((char *)t4 + 0x38);
            float t6 = tmp4;
            __vec2x32float__ t7 = ps_merge11(a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30), a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30));
            *(__vec2x32float__ *)tmp3 = a1->m_from.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30);
            tmp5.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)t4 + 0x8), *(__vec2x32float__ *)((char *)t4 + 0x18)) * (__vec2x32float__)t6 + (ps_merge11(*(__vec2x32float__ *)t4, *(__vec2x32float__ *)((char *)t4 + 0x10)) * t7 + ps_muls0(ps_merge00(*(__vec2x32float__ *)t4, *(__vec2x32float__ *)((char *)t4 + 0x10)), t5));
            tmp5.m_quad.m_b = *(__vec2x32float__ *)((char *)t4 + 0x28) * (__vec2x32float__)t6 + (ps_merge10(*(__vec2x32float__ *)((char *)t4 + 0x20), *(__vec2x32float__ *)((char *)t4 + 0x20)) * t7 + ps_muls0(*(__vec2x32float__ *)((char *)t4 + 0x20), t5));
            *((__vec2x32float__ *)&tmp2) = a1->m_to.m_quad.m_b - *(__vec2x32float__ *)((char *)t4 + 0x38);
            __vec2x32float__ t8 = ps_merge00(a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30), a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30));
            float t9 = tmp2;
            __vec2x32float__ t10 = ps_merge11(a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30), a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30));
            *(__vec2x32float__ *)tmp1 = a1->m_to.m_quad.m_a - *(__vec2x32float__ *)((char *)t4 + 0x30);
            tmp6->m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)t4 + 0x8), *(__vec2x32float__ *)((char *)t4 + 0x18)) * (__vec2x32float__)t9 + (ps_merge11(*(__vec2x32float__ *)t4, *(__vec2x32float__ *)((char *)t4 + 0x10)) * t10 + ps_muls0(ps_merge00(*(__vec2x32float__ *)t4, *(__vec2x32float__ *)((char *)t4 + 0x10)), t8));
            tmp6->m_quad.m_b = *(__vec2x32float__ *)((char *)t4 + 0x28) * (__vec2x32float__)t9 + (ps_merge10(*(__vec2x32float__ *)((char *)t4 + 0x20), *(__vec2x32float__ *)((char *)t4 + 0x20)) * t10 + ps_muls0(*(__vec2x32float__ *)((char *)t4 + 0x20), t8));
            ((VObj_0_4_7108 *)t3)->f4((const hkpShapeRayCastInput *)&tmp5, *v8, a2);
        }
        v8++;
    }
    HK_TIMER_B("Et");
}
#endif

// 0x803B1184, size 0x3C, hkpAabbPhantom::isOverlappingCollidableAdded
hkBool hkpAabbPhantom::isOverlappingCollidableAdded(hkpCollidable *collidable) {
    for (int i = 0; i < m_overlappingCollidables.getSize(); i++) {
        if (m_overlappingCollidables[i] == collidable) return true;
    }
    return false;
}

// 0x803B11C0, size 0xDC, hkpAabbPhantom::addOverlappingCollidable
void hkpAabbPhantom::addOverlappingCollidable(hkpCollidable *collidable) {
    hkpCollidableAddedEvent event;
    event.m_collidable = collidable;
    event.m_phantom = this;
    event.m_collidableAccept = HK_COLLIDABLE_ACCEPT;
    fireCollidableAdded(event);
    if (event.m_collidableAccept == HK_COLLIDABLE_ACCEPT) m_overlappingCollidables.pushBack(collidable);
}

// 0x803B129C, size 0xFC, hkpAabbPhantom::removeOverlappingCollidable
void hkpAabbPhantom::removeOverlappingCollidable(hkpCollidable *collidable) {
    int i = m_overlappingCollidables.indexOf(collidable);
    hkpCollidableRemovedEvent event;
    event.m_collidable = collidable;
    event.m_phantom = this;
    event.m_collidableWasAdded = i >= 0;
    fireCollidableRemoved(event);
    if (i >= 0) m_overlappingCollidables.removeAt(i);
}

// 0x803B1398, size 0xBC, hkpAabbPhantom::calcStatistics
struct StatC__ { virtual void v0(); virtual void beginObject(const char *, int, const void *); virtual void addChunk(const char *, int, const void *, int, int); };
template <int N> static inline void addArray__(hkStatisticsCollector *c, const char *name, int mem, const void *a) {
    const hkArrayBase_ *b = (const hkArrayBase_ *)a;
    if ((b->m_capacityAndFlags & 0x80000000) == 0) ((StatC__ *)c)->addChunk(name, mem, b->m_data, b->m_size * N, b->getCapacity() * N);
}
extern "C" void calcStatistics__14hkpAabbPhantomCFP21hkStatisticsCollector(hkpAabbPhantom *a0, hkStatisticsCollector *a1) {
    ((StatC__ *)a1)->beginObject("AabbPhantom", 2, a0);
    calcStatistics__10hkpPhantomCFP21hkStatisticsCollector(a0, a1);
    addArray__<4>(a1, "OvrlpCollPtr", 8, &a0->m_overlappingCollidables);
    ((VObj_0_6_663C *)a1)->f6();
}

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
    ((hkpWorldObject *)p)->hkpWorldObject::~hkpWorldObject();
    ((hkArray<hkpPhantomListener *> *)p)->~hkArray();
}
#pragma dont_inline reset
