// hkpGroupFilter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[15]; const unsigned char pool_0000[15] = { 104, 107, 112, 71, 114, 111, 117, 112, 70, 105, 108, 116, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int isCollisionEnabled__14hkpGroupFilterCFUiUi(hkpGroupFilter *a0, unsigned int a1, unsigned int a2);
struct VObj_0_4_53E6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(unsigned int); };
extern "C" void *__ct__18hkpCollisionFilterFv(hkpCollisionFilter *);
extern "C" int __vt__14hkpGroupFilter[];
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
extern "C" int getShapeContainerFrom__14hkBvTreeAgent3FPC9hkpCdBody(const hkpCdBody *);
#endif

// 0x80379540, size 0xF0, hkpGroupFilter::constructor
hkpGroupFilter::hkpGroupFilter() {
    m_type = HK_FILTER_GROUP;
    for (int i = 0; i < 32; i++) m_collisionLookupTable[i] = 0xffffffff;
    m_nextFreeSystemGroup = 0;
}

// 0x80379630, size 0x54, hkpGroupFilter::destructor
hkpGroupFilter::~hkpGroupFilter() {

}

#ifdef NON_MATCHING
// 0x80379684, size 0x78, hkpGroupFilter::isCollisionEnabled. Compiles, but does not match the original code.
extern "C" int isCollisionEnabled__14hkpGroupFilterCFUiUi(hkpGroupFilter *a0, unsigned int a1, unsigned int a2) {
    if (!((a1 ^ a2) & 0xffff0000) && a1 & 0xffff0000) {
        if (((a1 >> 5) & 31) == ((a2 >> 10) & 31)) {
            return 0;
        } else {
            if (((a2 >> 5) & 31) == ((a1 >> 10) & 31)) {
                return 0;
            } else {
                return 0x1000000;
            }
        }
    } else {
        unsigned int t1 = a0->m_collisionLookupTable[a1 & 31] & (1 << (a2 & 31));
        return ((-t1 | t1) >> 7) & 0x1000000;
    }
}
#endif

// 0x803796FC, size 0xC, hkpGroupFilter::isCollisionEnabled
extern "C" int isCollisionEnabled__14hkpGroupFilterCFRC13hkpCollidableRC13hkpCollidable(hkpGroupFilter *self, const hkpCollidable *a1, const hkpCollidable *a2) {
    unsigned int t1 = a1->m_broadPhaseHandle.m_collisionFilterInfo;
    unsigned int t2 = a2->m_broadPhaseHandle.m_collisionFilterInfo;
    return isCollisionEnabled__14hkpGroupFilterCFUiUi(self, t1, t2);
}

// 0x80379708, size 0x8C, hkpGroupFilter::isCollisionEnabled
extern "C" void isCollisionEnabled__14hkpGroupFilterCFRC17hkpCollisionInputRC9hkpCdBodyRC9hkpCdBodyRC17hkpShapeContainerRC17hkpShapeContainerUiUi(hkpGroupFilter *self, const hkpCollisionInput *a1, const hkpCdBody *a2, const hkpCdBody *a3, const hkpShapeContainer *a4, const hkpShapeContainer *a5, unsigned int a6, unsigned int a7) {
    int t1 = ((VObj_0_4_53E6 *)a4)->f4(a6);
    isCollisionEnabled__14hkpGroupFilterCFUiUi(self, t1, ((VObj_0_4_53E6 *)a5)->f4(a7));
}

#ifdef NON_MATCHING
// 0x80379794, size 0x138, hkpGroupFilter::isCollisionEnabled. Compiles, but does not match the original code.
extern "C" void isCollisionEnabled__14hkpGroupFilterCFRC17hkpCollisionInputRC9hkpCdBodyRC9hkpCdBodyRC17hkpShapeContainerUi(hkpGroupFilter *a0, const hkpCollisionInput *a1, const hkpCdBody *a2, const hkpCdBody *a3, const hkpShapeContainer *a4, unsigned int a5) {
    int t1;
    const hkpCdBody *v4;
    const hkpCdBody *v1;
    hkpCdBody *v2;
    unsigned int v3;
    int t2;
    unsigned int t3;
    int t4;
    unsigned int t5;
    v1 = a2;
    t1 = ((VObj_0_4_53E6 *)a4)->f4(a5);
    v2 = v1->m_parent;
    if (!v2) {
        while (v1->m_parent) {
            v1 = v1->m_parent;
        }
        v3 = ((hkpCollidable *)v1)->m_broadPhaseHandle.m_collisionFilterInfo;
    } else {
        v4 = v1;
        do {
            t2 = *(int *)((char *)&((xE4 *)a1->m_dispatcher.m_storage)[v2->m_shape->m_type.m_storage] + 0x110);
            if (t2 & 256) {
                t3 = v4->m_shapeKey;
                v3 = (*(int (**)(void *, unsigned int, hkpCdBody *))((char *)*(int *)((char *)(hkpConvexShape *)v2->m_shape + 0x10) + 0x18))((void *)((char *)v2->m_shape + 0x10), t3, v2);
                goto lab19_2;
            }
            if (t2 & 512) {
                t4 = getShapeContainerFrom__14hkBvTreeAgent3FPC9hkpCdBody(v2);
                t5 = v4->m_shapeKey;
                v3 = ((VObj_0_4_53E6 *)t4)->f4(t5);
                goto lab19_2;
            }
            if (t2 & 0x100000) {
                while (v1->m_parent) {
                    v1 = v1->m_parent;
                }
                v3 = ((hkpCollidable *)v1)->m_broadPhaseHandle.m_collisionFilterInfo;
                goto lab19_2;
            }
            if (t2 & 0x200000) {
                return;
            }
            v4 = v2;
            v2 = v2->m_parent;
        } while (v2);
        v3 = ((hkpCollidable *)v4)->m_broadPhaseHandle.m_collisionFilterInfo;
        lab19_2:;
    }
    isCollisionEnabled__14hkpGroupFilterCFUiUi(a0, v3, t1);
}
#endif

// 0x803798CC, size 0x5C, hkpGroupFilter::isCollisionEnabled
extern "C" void isCollisionEnabled__14hkpGroupFilterCFRC20hkpShapeRayCastInputRC8hkpShapeRC17hkpShapeContainerUi(hkpGroupFilter *self, const hkpShapeRayCastInput *a1, const hkpShape *a2, const hkpShapeContainer *a3, unsigned int a4) {
    isCollisionEnabled__14hkpGroupFilterCFUiUi(self, a1->m_filterInfo, ((VObj_0_4_53E6 *)a3)->f4(a4));
}

// 0x80379928, size 0xC, hkpGroupFilter::isCollisionEnabled
extern "C" int isCollisionEnabled__14hkpGroupFilterCFRC20hkpWorldRayCastInputRC13hkpCollidable(hkpGroupFilter *self, const hkpWorldRayCastInput *a1, const hkpCollidable *a2) {
    unsigned int t1 = a1->m_filterInfo;
    unsigned int t2 = a2->m_broadPhaseHandle.m_collisionFilterInfo;
    return isCollisionEnabled__14hkpGroupFilterCFUiUi(self, t1, t2);
}

#ifdef NON_MATCHING
// 0x80379934, size 0xDC, hkpGroupFilter::enableCollisionsUsingBitfield. Compiles, but does not match the original code.
extern "C" void enableCollisionsUsingBitfield__14hkpGroupFilterFUiUi(hkpGroupFilter *a0, unsigned int a1, unsigned int a2) {
    hkpGroupFilter *v1 = a0;
    int v2 = 0;
    for (int i1 = 0; i1 < 8; i1++) {
        int t2 = 1 << v2;
        if (t2 & a1) {
            v1->m_collisionLookupTable[0] = v1->m_collisionLookupTable[0] | a2;
        }
        if (t2 & a2) {
            v1->m_collisionLookupTable[0] = v1->m_collisionLookupTable[0] | a1;
        }
        int t3 = v2 + 1;
        int t4 = 1 << t3;
        if (t4 & a1) {
            v1->m_collisionLookupTable[1] = v1->m_collisionLookupTable[1] | a2;
        }
        if (t4 & a2) {
            v1->m_collisionLookupTable[1] = v1->m_collisionLookupTable[1] | a1;
        }
        int t5 = t3 + 1;
        int t6 = 1 << t5;
        if (t6 & a1) {
            v1->m_collisionLookupTable[2] = v1->m_collisionLookupTable[2] | a2;
        }
        if (t6 & a2) {
            v1->m_collisionLookupTable[2] = v1->m_collisionLookupTable[2] | a1;
        }
        int t7 = t5 + 1;
        int t8 = 1 << t7;
        if (t8 & a1) {
            v1->m_collisionLookupTable[3] = v1->m_collisionLookupTable[3] | a2;
        }
        if (t8 & a2) {
            v1->m_collisionLookupTable[3] = v1->m_collisionLookupTable[3] | a1;
        }
        v1 = (hkpGroupFilter *)((char *)v1 + 0x10);
        v2 = t7 + 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80379A10, size 0xE4, hkpGroupFilter::disableCollisionsUsingBitfield. Compiles, but does not match the original code.
extern "C" void disableCollisionsUsingBitfield__14hkpGroupFilterFUiUi(hkpGroupFilter *a0, unsigned int a1, unsigned int a2) {
    hkpGroupFilter *v1 = a0;
    int v2 = 0;
    for (int i1 = 0; i1 < 8; i1++) {
        int t2 = 1 << v2;
        if (t2 & a1) {
            v1->m_collisionLookupTable[0] = v1->m_collisionLookupTable[0] & ~(a2 | a2);
        }
        if (t2 & a2) {
            v1->m_collisionLookupTable[0] = v1->m_collisionLookupTable[0] & ~(a1 | a1);
        }
        int t3 = v2 + 1;
        int t4 = 1 << t3;
        if (t4 & a1) {
            v1->m_collisionLookupTable[1] = v1->m_collisionLookupTable[1] & ~(a2 | a2);
        }
        if (t4 & a2) {
            v1->m_collisionLookupTable[1] = v1->m_collisionLookupTable[1] & ~(a1 | a1);
        }
        int t5 = t3 + 1;
        int t6 = 1 << t5;
        if (t6 & a1) {
            v1->m_collisionLookupTable[2] = v1->m_collisionLookupTable[2] & ~(a2 | a2);
        }
        if (t6 & a2) {
            v1->m_collisionLookupTable[2] = v1->m_collisionLookupTable[2] & ~(a1 | a1);
        }
        int t7 = t5 + 1;
        int t8 = 1 << t7;
        if (t8 & a1) {
            v1->m_collisionLookupTable[3] = v1->m_collisionLookupTable[3] & ~(a2 | a2);
        }
        if (t8 & a2) {
            v1->m_collisionLookupTable[3] = v1->m_collisionLookupTable[3] & ~(a1 | a1);
        }
        v1 = (hkpGroupFilter *)((char *)v1 + 0x10);
        v2 = t7 + 1;
    }
}
#endif

// 0x80379AF4, size 0x8, hkpGroupFilter::dummyUnused
extern "C" int dummyUnused__14hkpGroupFilterFv(hkpGroupFilter *self) {
    return 0;
}

// 0x80379AFC, size 0x8, hkpGroupFilter::@8@isCollisionEnabled: made by the compiler from the class definition
// 0x80379B04, size 0x8, hkpGroupFilter::@8@destructor: made by the compiler from the class definition
// 0x80379B0C, size 0x8, hkpGroupFilter::@12@destructor: made by the compiler from the class definition
// 0x80379B14, size 0x8, hkpGroupFilter::@12@isCollisionEnabled: made by the compiler from the class definition
// 0x80379B1C, size 0x8, hkpGroupFilter::@12@isCollisionEnabled: made by the compiler from the class definition
// 0x80379B24, size 0x8, hkpGroupFilter::@16@destructor: made by the compiler from the class definition
// 0x80379B2C, size 0x8, hkpGroupFilter::@16@isCollisionEnabled: made by the compiler from the class definition
// 0x80379B34, size 0x8, hkpGroupFilter::@20@isCollisionEnabled: made by the compiler from the class definition
// 0x80379B3C, size 0x8, hkpGroupFilter::@20@destructor: made by the compiler from the class definition
