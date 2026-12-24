// hkpPhantom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("OvrlapLisPtr");
    pool_use_string("PhantmLisPtr");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_BCF6 { virtual void f0(); virtual void f1(hkpPhantom *); };
struct VObj_0_2_1BC9 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpPhantomListener **, int, int); };
struct VObj_0_2_3F78 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpPhantomOverlapListener **, int, int); };
struct VObj_0_2_BCF6 { virtual void f0(); virtual void f1(); virtual void f2(hkpPhantom *); };
struct VObj_0_2_663C { virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_0_3_BCF6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(hkpPhantom *); };
struct VObj_0_4_BCF6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkpPhantom *); };
extern "C" void calcStatistics__14hkpWorldObjectCFP21hkStatisticsCollector(hkpWorldObject *, hkStatisticsCollector *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
struct VObj_0_10_6FDC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int *, const hkAabb *, int, int *, int *); };
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
extern "C" int addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(hkpTypedBroadPhaseDispatcher *, void *, int, const hkpCollidableCollidableFilter *);
extern "C" int internal_executePendingOperations__8hkpWorldFv(hkpWorld *);
extern "C" int lockImplementation__13hkpBroadPhaseFv(void);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(hkpWorld *, const hkWorldOperation::BaseOperation *);
extern "C" int removePairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairi(hkpTypedBroadPhaseDispatcher *, void *, int);
extern "C" int unlockImplementation__13hkpBroadPhaseFv(void);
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

// 0x803BE2AC, size 0xEC, hkpPhantom::firePhantomRemoved
template <class T> struct Arr__ : public hkArray<T> { void rem(int i) { this->m_size--; for (int j = i; j < this->m_size; j++) this->m_data[j] = this->m_data[j + 1]; } };
template <class T> inline void Cln__(hkArray<T> &a) { for (int i = a.m_size - 1; i >= 0; i--) { if (a.m_data[i] == 0) ((Arr__<T> &)a).rem(i); } }
extern "C" void firePhantomRemoved__10hkpPhantomFv(hkpPhantom *self) {
    hkArray<hkpPhantomListener *> &listen = self->m_phantomListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) listen.m_data[i]->phantomRemovedCallback(self);
    }
    Cln__(listen);
}

// 0x803BE398, size 0xEC, hkpPhantom::firePhantomAdded
extern "C" void firePhantomAdded__10hkpPhantomFv(hkpPhantom *self) {
    hkArray<hkpPhantomListener *> &listen = self->m_phantomListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) listen.m_data[i]->phantomAddedCallback(self);
    }
    Cln__(listen);
}

// 0x803BE484, size 0x4, hkpPhantomListener::phantomAddedCallback
extern "C" void phantomAddedCallback__18hkpPhantomListenerFP10hkpPhantom(hkpPhantomListener *self, hkpPhantom *a1) {
}

// 0x803BE488, size 0xEC, hkpPhantom::firePhantomShapeSet
extern "C" void firePhantomShapeSet__10hkpPhantomFv(hkpPhantom *self) {
    hkArray<hkpPhantomListener *> &listen = self->m_phantomListeners;
    for (int i = listen.m_size - 1; i >= 0; i--) {
        if (listen.m_data[i]) listen.m_data[i]->phantomShapeSetCallback(self);
    }
    Cln__(listen);
}

// 0x803BE574, size 0x68, hkpPhantomListener::phantomShapeSetCallback
extern "C" void phantomShapeSetCallback__18hkpPhantomListenerFP10hkpPhantom(hkpPhantomListener *self, hkpPhantom *a1) {
    if (a1->m_world) {
        ((VObj_0_2_663C *)self)->f2();
        ((VObj_0_1_BCF6 *)self)->f1(a1);
    }
}

#ifdef NON_MATCHING
// 0x803BE5DC, size 0x950, hkpPhantom::updateBroadPhase. Compiles, but does not match the original code.
extern "C" void updateBroadPhase__10hkpPhantomFRC6hkAabb(hkpPhantom *a0, const hkAabb *a1) {
    int tmp1;
    int tmp4[3];
    hkpWorld *t1 = a0->m_world;
    if (t1) {
        if (((const hkpWorld *)t1)->m_criticalOperationsLockCount + t1->m_criticalOperationsLockCountForPhantoms) {
            tmp4[1] = (int)a0;
            tmp4[2] = (int)a1;
            *(unsigned char *)tmp4 = 17;
            queueOperation__8hkpWorldFRCQ216hkWorldOperation13BaseOperation(t1, (const hkWorldOperation::BaseOperation *)tmp4);
            return;
        }
        t1->m_criticalOperationsLockCount++;
        hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
        int t3 = a0->m_world->m_broadPhaseUpdateSize;
        hkLocalArray<hkEl<8> > tmp3(t3);
        int t5 = a0->m_world->m_broadPhaseUpdateSize;
        hkLocalArray<hkEl<8> > tmp2(t5);
        tmp1 = (int)&a0->m_collidable.m_broadPhaseHandle;
        if (a0->m_world->m_broadPhase->m_criticalSection) {
            lockImplementation__13hkpBroadPhaseFv();
        }
        ((VObj_0_10_6FDC *)a0->m_world->m_broadPhase)->f10(&tmp1, a1, 1, (int *)&tmp3, (int *)&tmp2);
        if (tmp3.m_size || tmp2.m_size) {
            hkpTypedBroadPhaseDispatcher::removeDuplicates(*(hkArray<hkpBroadPhaseHandlePair> *)&tmp3, *(hkArray<hkpBroadPhaseHandlePair> *)&tmp2);
            removePairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairi(a0->m_world->m_broadPhaseDispatcher, (void *)tmp2.m_data, tmp2.m_size);
            if (((const hkpPhantom *)a0)->m_world->m_collisionFilter) {
            }
            addPairs__28hkpTypedBroadPhaseDispatcherCFP28hkpTypedBroadPhaseHandlePairiPC29hkpCollidableCollidableFilter(a0->m_world->m_broadPhaseDispatcher, (void *)tmp3.m_data, tmp3.m_size, static_cast<hkpCollidableCollidableFilter *>(((const hkpPhantom *)a0)->m_world->m_collisionFilter));
            int t6 = a0->m_overlapListeners.m_size;
            int v8 = t6 - 1;
            int i;
            int v9;
            for (i = 0; i < t6 - 1 + 1; i++) {
                if (!a0->m_overlapListeners.m_data[v8]) {
                    a0->m_overlapListeners.m_size--;
                    for (v9 = v8; v9 < a0->m_overlapListeners.m_size; v9++) {
                        a0->m_overlapListeners.m_data[v9] = a0->m_overlapListeners.m_data[v9 + 1];
                    }
                }
                v8--;
            }
        }
        if (a0->m_world->m_broadPhase->m_criticalSection) {
            unlockImplementation__13hkpBroadPhaseFv();
        }
        hkpWorld *t7 = a0->m_world;
        int t8 = t7->m_criticalOperationsLockCount;
        t7->m_criticalOperationsLockCount--;
        if (!t7->m_criticalOperationsLockCount && !(t7->m_blockExecutingPendingOperations.m_bool != 0) && t7->m_pendingOperationsCount) {
            internal_executePendingOperations__8hkpWorldFv(t7);
        }
    }
}
#endif

// 0x803BEF2C, size 0x6C, hkpPhantom::addPhantomListener
void hkpPhantom::addPhantomListener(hkpPhantomListener *el) {
    m_phantomListeners.pushBack(el);
}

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

// 0x803BF010, size 0x6C, hkpPhantom::addPhantomOverlapListener
void hkpPhantom::addPhantomOverlapListener(hkpPhantomOverlapListener *el) {
    m_overlapListeners.pushBack(el);
}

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

// 0x803BF0F4, size 0xA54, hkpPhantom::destructor
hkpPhantom::~hkpPhantom() {
    firePhantomDeleted();
}

// 0x803BFB48, size 0xB4, hkpPhantom::calcStatistics
extern "C" void calcStatistics__10hkpPhantomCFP21hkStatisticsCollector(hkpPhantom *a0, hkStatisticsCollector *a1) {
    calcStatistics__14hkpWorldObjectCFP21hkStatisticsCollector(a0, a1);
    hkAddArray<4>(a1, "OvrlapLisPtr", 4, &a0->m_overlapListeners);
    hkAddArray<4>(a1, "PhantmLisPtr", 4, &a0->m_phantomListeners);
}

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
