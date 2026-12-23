// hkpPhantom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("OvrlapLisPtr");
    pool_use_string("PhantmLisPtr");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_BCF6 { virtual void f0(); virtual void f1(hkpPhantom *); };
struct VObj_0_2_663C { virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_0_4_BCF6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkpPhantom *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
extern "C" void firePhantomDeleted__10hkpPhantomFv(hkpPhantom *a0);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_94D4 { virtual void f0(); virtual void f1(hkStatisticsCollector *); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_2_BCF6 { virtual void f0(); virtual void f1(); virtual void f2(hkpPhantom *); };
struct VObj_0_3_BCF6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(hkpPhantom *); };
extern "C" int __vt__10hkpPhantom[];
extern "C" int __vt__14hkpWorldObject[];
extern "C" void calcStatistics__14hkpWorldObjectCFP21hkStatisticsCollector(hkpWorldObject *, hkStatisticsCollector *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

// 0x803BE22C, size 0x7C, hkpPhantom::firePhantomDeleted
extern "C" void firePhantomDeleted__10hkpPhantomFv(hkpPhantom *a0) {
    int t1 = a0->m_phantomListeners.m_size - 1;
    int v2 = t1 << 2;
    for (int v1 = t1; v1 >= 0; v1--) {
        if (*(int *)((char *)a0->m_phantomListeners.m_data + v2)) {
            ((VObj_0_4_BCF6 *)*(int *)((char *)a0->m_phantomListeners.m_data + v2))->f4(a0);
        }
        v2 -= 4;
    }
}

// 0x803BE2A8, size 0x4, hkpPhantomListener::phantomDeletedCallback
extern "C" void phantomDeletedCallback__18hkpPhantomListenerFP10hkpPhantom(hkpPhantomListener *self, hkpPhantom *a1) {
}

#ifdef NON_MATCHING
// 0x803BE2AC, size 0xEC, hkpPhantom::firePhantomRemoved. Compiles, but does not match the original code.
extern "C" void firePhantomRemoved__10hkpPhantomFv(hkpPhantom *a0) {
    int t1 = a0->m_phantomListeners.m_size - 1;
    int v2 = t1 << 2;
    for (int v1 = t1; v1 >= 0; v1--) {
        if (*(int *)((char *)a0->m_phantomListeners.m_data + v2)) {
            ((VObj_0_2_BCF6 *)*(int *)((char *)a0->m_phantomListeners.m_data + v2))->f2(a0);
        }
        v2 -= 4;
    }
    int t3 = a0->m_phantomListeners.m_size;
    int v3 = t3 - 1;
    int v4 = (t3 - 1) << 2;
    int i;
    int v5;
    int v6;
    for (i = 0; i < t3 - 1 + 1; i++) {
        if (!*(int *)((char *)a0->m_phantomListeners.m_data + v4)) {
            a0->m_phantomListeners.m_size--;
            v6 = v3 << 2;
            for (v5 = v3; v5 < a0->m_phantomListeners.m_size; v5++) {
                *(int *)((char *)a0->m_phantomListeners.m_data + v6) = *(int *)((char *)a0->m_phantomListeners.m_data + v6 + 0x4);
                v6 += 4;
            }
        }
        v3--;
        v4 -= 4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803BE398, size 0xEC, hkpPhantom::firePhantomAdded. Compiles, but does not match the original code.
extern "C" void firePhantomAdded__10hkpPhantomFv(hkpPhantom *a0) {
    int t1 = a0->m_phantomListeners.m_size - 1;
    for (int v1 = t1; v1 >= 0; v1--) {
        if (a0->m_phantomListeners.m_data[v1]) {
            ((VObj_0_1_94D4 *)a0->m_phantomListeners.m_data[v1])->f1((hkStatisticsCollector *)a0);
        }
    }
    int t2 = a0->m_phantomListeners.m_size;
    int v2 = t2 - 1;
    int i;
    int v3;
    for (i = 0; i < t2 - 1 + 1; i++) {
        if (!a0->m_phantomListeners.m_data[v2]) {
            a0->m_phantomListeners.m_size--;
            for (v3 = v2; v3 < a0->m_phantomListeners.m_size; v3++) {
                a0->m_phantomListeners.m_data[v3] = (&a0->m_phantomListeners.m_data[v3])[1];
            }
        }
        v2--;
    }
}
#endif

// 0x803BE484, size 0x4, hkpPhantomListener::phantomAddedCallback
extern "C" void phantomAddedCallback__18hkpPhantomListenerFP10hkpPhantom(hkpPhantomListener *self, hkpPhantom *a1) {
}

#ifdef NON_MATCHING
// 0x803BE488, size 0xEC, hkpPhantom::firePhantomShapeSet. Compiles, but does not match the original code.
extern "C" void firePhantomShapeSet__10hkpPhantomFv(hkpPhantom *a0) {
    int t1 = a0->m_phantomListeners.m_size - 1;
    for (int v1 = t1; v1 >= 0; v1--) {
        if (a0->m_phantomListeners.m_data[v1]) {
            ((VObj_0_3_BCF6 *)a0->m_phantomListeners.m_data[v1])->f3(a0);
        }
    }
    int t2 = a0->m_phantomListeners.m_size;
    int v2 = t2 - 1;
    int i;
    int v3;
    for (i = 0; i < t2 - 1 + 1; i++) {
        if (!a0->m_phantomListeners.m_data[v2]) {
            a0->m_phantomListeners.m_size--;
            for (v3 = v2; v3 < a0->m_phantomListeners.m_size; v3++) {
                a0->m_phantomListeners.m_data[v3] = (&a0->m_phantomListeners.m_data[v3])[1];
            }
        }
        v2--;
    }
}
#endif

// 0x803BE574, size 0x68, hkpPhantomListener::phantomShapeSetCallback
extern "C" void phantomShapeSetCallback__18hkpPhantomListenerFP10hkpPhantom(hkpPhantomListener *self, hkpPhantom *a1) {
    if (a1->m_world) {
        ((VObj_0_2_663C *)self)->f2();
        ((VObj_0_1_BCF6 *)self)->f1(a1);
    }
}

// 0x803BE5DC, size 0x950, TODO: updateBroadPhase__10hkpPhantomFRC6hkAabb
// 0x803BEF2C, size 0x6C, TODO: addPhantomListener__10hkpPhantomFP18hkpPhantomListener
#ifdef NON_MATCHING
// 0x803BEF98, size 0x78, hkpPhantom::removePhantomListener. Compiles, but does not match the original code.
static inline int removePhantomListener_1(hkpPhantom *a0, hkpPhantomListener *a1) {
    int v1;
    for (int i1 = 0; i1 < a0->m_phantomListeners.m_size; i1++) {
        if (a0->m_phantomListeners.m_data[v1] == (hkpAction *)a1) {
            return v1;
        }
        v1++;
    }
    return -1;
}
extern "C" void removePhantomListener__10hkpPhantomFP18hkpPhantomListener(hkpPhantom *a0, hkpPhantomListener *a1) {
    int v1;
    int v2;
    int v3;
    v1 = 0;
    v1 = removePhantomListener_1(a0, a1);
    a0->m_phantomListeners.m_size--;
    v2 = v1 << 2;
    for (v3 = v1; v3 < a0->m_phantomListeners.m_size; v3++) {
        *(int *)((char *)a0->m_phantomListeners.m_data + v2) = *(int *)((char *)a0->m_phantomListeners.m_data + v2 + 0x4);
        v2 += 4;
    }
}
#endif

// 0x803BF010, size 0x6C, TODO: addPhantomOverlapListener__10hkpPhantomFP25hkpPhantomOverlapListener
#ifdef NON_MATCHING
// 0x803BF07C, size 0x78, hkpPhantom::removePhantomOverlapListener. Compiles, but does not match the original code.
static inline int removePhantomOverlapListener_1(hkpPhantom *a0, hkpPhantomOverlapListener *a1) {
    int v1;
    for (int i1 = 0; i1 < a0->m_overlapListeners.m_size; i1++) {
        if (a0->m_overlapListeners.m_data[v1] == (hkpAction *)a1) {
            return v1;
        }
        v1++;
    }
    return -1;
}
extern "C" void removePhantomOverlapListener__10hkpPhantomFP25hkpPhantomOverlapListener(hkpPhantom *a0, hkpPhantomOverlapListener *a1) {
    int v1;
    int v2;
    int v3;
    v1 = 0;
    v1 = removePhantomOverlapListener_1(a0, a1);
    a0->m_overlapListeners.m_size--;
    v2 = v1 << 2;
    for (v3 = v1; v3 < a0->m_overlapListeners.m_size; v3++) {
        *(int *)((char *)a0->m_overlapListeners.m_data + v2) = *(int *)((char *)a0->m_overlapListeners.m_data + v2 + 0x4);
        v2 += 4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803BF0F4, size 0xA54, hkpPhantom::destructor. Compiles, but does not match the original code.
extern "C" void __dt__10hkpPhantomFv(hkpPhantom *a0, int a1) {
    hkpPhantom *v1 = a0;
    if (a0) {
        *(int *)a0 = (int)__vt__10hkpPhantom;
        firePhantomDeleted__10hkpPhantomFv(a0);
        hkArrayDtor<4, -1>(&v1->m_phantomListeners);
        hkArrayDtor<4, -1>(&v1->m_overlapListeners);
        if (v1) {
            hkpShape *t7 = v1->m_collidable.m_shape;
            *(int *)v1 = (int)__vt__14hkpWorldObject;
            if (t7 && t7->m_memSizeAndFlags) {
                t7->m_referenceCount--;
                if (!t7->m_referenceCount && t7) {
                    ((VObj_0_0_E8EA *)t7)->f0(1);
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
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, v1->m_memSizeAndFlags, 49);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803BFB48, size 0xB4, hkpPhantom::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__10hkpPhantomCFP21hkStatisticsCollector(hkpPhantom *self, hkStatisticsCollector *a1) {
    calcStatistics__14hkpWorldObjectCFP21hkStatisticsCollector(self, a1);
    if (!(self->m_overlapListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("OvrlapLisPtr\000PhantmLisPtr", 4, self->m_overlapListeners.m_data, self->m_overlapListeners.m_size << 2, self->m_overlapListeners.m_capacityAndFlags << 2);
    }
    if (!(self->m_phantomListeners.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("PhantmLisPtr", 4, self->m_phantomListeners.m_data, self->m_phantomListeners.m_size << 2, self->m_phantomListeners.m_capacityAndFlags << 2);
    }
}
#endif

// 0x803BFBFC, size 0xC8, hkpPhantom::deallocateInternalArrays
extern "C" void deallocateInternalArrays__10hkpPhantomFv(hkpPhantom *self) {
    if (!self->m_overlapListeners.m_size) {
        hkArrayRelease<4>(&self->m_overlapListeners);
        int t1 = self->m_overlapListeners.m_capacityAndFlags;
        self->m_overlapListeners.m_data = 0;
        int t2 = (t1 & 0x40000000) | 0x80000000;
        self->m_overlapListeners.m_size = 0;
        self->m_overlapListeners.m_capacityAndFlags = t2;
    }
    if (!self->m_phantomListeners.m_size) {
        hkArrayRelease<4>(&self->m_phantomListeners);
        int t3 = self->m_phantomListeners.m_capacityAndFlags;
        self->m_phantomListeners.m_data = 0;
        int t4 = (t3 & 0x40000000) | 0x80000000;
        self->m_phantomListeners.m_size = 0;
        self->m_phantomListeners.m_capacityAndFlags = t4;
    }
}
