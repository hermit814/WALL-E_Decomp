// fmod_octree.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int HighestBit__4FMODFUi(unsigned int a1);
extern "C" float MAX__4FMODFff(float a1, float a2);
extern "C" float MIN__4FMODFff(float a1, float a2);
extern "C" void aabbAdd__4FMODFRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABB(void *a1, void *a2, void *a3);
extern "C" void addToFreeList__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1);
extern "C" void adjustAABBs__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *a0, void *a1);
extern "C" void insertInternal__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(void *a0, void *a1, void *a2);
extern "C" int xGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1);
extern "C" int yGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1);
extern "C" int zGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1);
#ifdef NON_MATCHING
extern "C" void addListItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(void *a0, void *a1, void *a2);
extern "C" void deleteItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *a0, void *a1);
extern "C" int getFreeNode__Q24FMOD6OctreeFv(void *a0);
extern "C" void insertItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *a0, void *a1);
typedef struct xE4 { char b[4]; } xE4;
extern "C" void testLine__Q24FMOD6OctreeFPQ24FMOD10OctreeNode11FMOD_VECTOR11FMOD_VECTORPQ34FMOD6Octree13RecursionData(void *, void *, FMOD_VECTOR, FMOD_VECTOR, void *);
#endif

#ifdef NON_MATCHING
// 0x8067A610, size 0x34, FMOD::HighestBit. Compiles, but does not match the original code.
extern "C" int HighestBit__4FMODFUi(unsigned int a1) {
    unsigned int t1 = (a1 >> 1) | (a1 >> 2);
    unsigned int t2 = t1 | (t1 >> 2);
    unsigned int t3 = t2 | (t2 >> 4);
    unsigned int t4 = t3 | (t3 >> 8);
    return a1 & ~(t4 | (t4 >> 16));
}
#endif

// 0x8067A650, size 0x98, FMOD::aabbAdd
extern "C" void aabbAdd__4FMODFRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABB(void *a1, void *a2, void *a3) {
    float t1 = *(float *)a1;
    float t2 = *(float *)a2;
    *(float *)a3 = MIN__4FMODFff(t1, t2);
    float t3 = *(float *)((char *)a1 + 0x4);
    float t4 = *(float *)((char *)a2 + 0x4);
    *(float *)((char *)a3 + 0x4) = MAX__4FMODFff(t3, t4);
    float t5 = *(float *)((char *)a1 + 0x8);
    float t6 = *(float *)((char *)a2 + 0x8);
    *(float *)((char *)a3 + 0x8) = MIN__4FMODFff(t5, t6);
    float t7 = *(float *)((char *)a1 + 0xc);
    float t8 = *(float *)((char *)a2 + 0xc);
    *(float *)((char *)a3 + 0xc) = MAX__4FMODFff(t7, t8);
    float t9 = *(float *)((char *)a1 + 0x10);
    float t10 = *(float *)((char *)a2 + 0x10);
    *(float *)((char *)a3 + 0x10) = MIN__4FMODFff(t9, t10);
    float t11 = *(float *)((char *)a1 + 0x14);
    float t12 = *(float *)((char *)a2 + 0x14);
    *(float *)((char *)a3 + 0x14) = MAX__4FMODFff(t11, t12);
}

// 0x8067A6F0, size 0x10, FMOD::MIN
extern "C" float MIN__4FMODFff(float a1, float a2) {
    if (a1 < a2) {
        return a1;
    }
    return a2;
}

// 0x8067A700, size 0x10, FMOD::MAX
extern "C" float MAX__4FMODFff(float a1, float a2) {
    if (a1 > a2) {
        return a1;
    }
    return a2;
}

// 0x8067A710, size 0x110, FMOD::Octree::insertItem
extern "C" void insertItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *a0, void *a1) {
    xVec3 tmp1;
    int *t2 = (int *)((char *)a1 + 0x18);
    if (*t2 & 64) {
        return;
    }
    float t1 = *(float *)((char *)a1 + 0x4) - *(float *)a1;
    float t3 = *(float *)((char *)a1 + 0xc) - *(float *)((char *)a1 + 0x8);
    *t2 |= 68;
    tmp1.x = t1;
    tmp1.y = t3;
    tmp1.z = *(float *)((char *)a1 + 0x14) - *(float *)((char *)a1 + 0x10);
    t3 = t1 > t3 ? t1 : t3;
    t3 = t3 > tmp1.z ? t3 : tmp1.z;
    int t6 = (int)(t3 * (*(float *)((char *)a0 + 0x10) * 1.0737418e+09f));
    *(int *)((char *)a1 + 0x1c) = HighestBit__4FMODFUi(t6);
    *(int *)((char *)a1 + 0x20) = xGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
    *(int *)((char *)a1 + 0x24) = yGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
    *(int *)((char *)a1 + 0x28) = zGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
    t6 = *(int *)a0;
    if (t6 == 0) {
        *(void **)a0 = a1;
    } else {
        insertInternal__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(a0, (void *)t6, a1);
    }
}

// 0x8067A820, size 0x48, FMOD::Octree::xGetCenter
extern "C" int xGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1) {
    return (int)(1.0737418e+09f + 1.0737418e+09f * (*(float *)((char *)self + 0x10) * (0.5f * (*(float *)a1 + *(float *)((char *)a1 + 0x4)) - *(float *)((char *)self + 0x4))));
}

// 0x8067A870, size 0x48, FMOD::Octree::yGetCenter
extern "C" int yGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1) {
    return (int)(1.0737418e+09f + 1.0737418e+09f * (*(float *)((char *)self + 0x10) * (0.5f * (*(float *)((char *)a1 + 0x8) + *(float *)((char *)a1 + 0xc)) - *(float *)((char *)self + 0x8))));
}

// 0x8067A8C0, size 0x48, FMOD::Octree::zGetCenter
extern "C" int zGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1) {
    return (int)(1.0737418e+09f + 1.0737418e+09f * (*(float *)((char *)self + 0x10) * (0.5f * (*(float *)((char *)a1 + 0x10) + *(float *)((char *)a1 + 0x14)) - *(float *)((char *)self + 0xc))));
}

// 0x8067A910, size 0x248, FMOD::Octree::deleteItem
extern "C" void deleteItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *a0, void *a1) {
    if (*(int *)((char *)a1 + 0x18) & 64) {
        void *t1 = *(void **)((char *)a1 + 0x2c);
        if (!t1) {
            void *t2 = *(void **)((char *)a1 + 0x38);
            *(void **)a0 = t2;
            if (t2) {
                *(int *)((char *)t2 + 0x2c) = 0;
                *(int *)((char *)*(void **)a0 + 0x18) &= -17;
            }
            *(int *)((char *)a1 + 0x38) = 0;
            *(int *)((char *)a1 + 0x18) &= -96;
            return;
        }
        void *v1 = 0;
        if (*(int *)((char *)t1 + 0x38) == (unsigned int)a1) {
            char *t4 = (char *)a1;
            *(int *)((char *)t1 + 0x38) = *(int *)(t4 + 0x38);
            if (*(void **)(t4 + 0x38)) {
                *(int *)((char *)*(void **)(t4 + 0x38) + 0x2c) = *(int *)(t4 + 0x2c);
            }
        } else if (*(int *)((char *)t1 + 0x30) == (unsigned int)a1) {
            *(int *)((char *)t1 + 0x30) = *(int *)((char *)a1 + 0x38);
            void **t6 = (void **)((char *)a1 + 0x38);
            if (*t6) {
                *(int *)((char *)*t6 + 0x18) &= -17;
                *(int *)((char *)*t6 + 0x2c) = *(int *)((char *)a1 + 0x2c);
            } else {
                v1 = *(void **)((char *)*(void **)((char *)a1 + 0x2c) + 0x34);
            }
        } else {
            *(int *)((char *)t1 + 0x34) = *(int *)((char *)a1 + 0x38);
            if (*(void **)((char *)a1 + 0x38)) {
                *(int *)((char *)*(void **)((char *)a1 + 0x38) + 0x18) &= -17;
                *(int *)((char *)*(void **)((char *)a1 + 56U) + 0x2c) = *(int *)((char *)a1 + 0x2c);
            } else {
                v1 = *(void **)((char *)*(void **)((char *)a1 + 0x2c) + 0x30);
            }
        }
        if (v1) {
            void *t3 = *(void **)((char *)a1 + 0x2c);
            t1 = *(void **)((char *)t3 + 0x2c);
            void *v2 = *(void **)((char *)t3 + 0x38);
            void *v3;
            if (!t1) {
                *(void **)a0 = v1;
                *(int *)((char *)v1 + 0x2c) = 0;
                v3 = (void *)*(int *)a0;
            } else {
                if ((unsigned int)*(int *)((char *)t1 + 0x30) == (unsigned int)t3) {
                    *(void **)((char *)t1 + 0x30) = v1;
                } else {
                    *(void **)((char *)t1 + 0x34) = v1;
                }
                *(int *)((char *)v1 + 0x2c) = *(int *)((char *)t3 + 0x2c);
                v3 = (void *)*(int *)((char *)t3 + 0x2c);
            }
            while (v2) {
                void *t5 = *(void **)((char *)v2 + 0x38);
                *(int *)((char *)v2 + 0x2c) = *(int *)((char *)v2 + 0x38) = 0;
                *(int *)((char *)v2 + 0x18) &= -17;
                insertInternal__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(a0, (void *)v3, v2);
                v2 = t5;
            }
            if (*(int *)((char *)t3 + 0x2c)) {
                adjustAABBs__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, (void *)*(int *)((char *)t3 + 0x2c));
            }
            *(int *)((char *)t3 + 0x30) = *(int *)((char *)t3 + 0x2c) = 0;
            *(int *)((char *)t3 + 0x34) = 0;
            *(int *)((char *)t3 + 0x38) = 0;
            *(int *)((char *)t3 + 0x18) &= -12;
            addToFreeList__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, t3);
        } else if (!(*(int *)((char *)*(void **)((char *)a1 + 0x2c) + 0x18) & 4)) {
            adjustAABBs__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, *(void **)((char *)a1 + 0x2c));
        }
        *(int *)((char *)a1 + 0x38) = *(int *)((char *)a1 + 0x2c) = 0;
        *(int *)((char *)a1 + 0x18) &= -96;
    }
}

#ifdef NON_MATCHING
// 0x8067AB60, size 0x15C, FMOD::Octree::updateItem. Compiles, but does not match the original code.
extern "C" void updateItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *a0, void *a1) {
    if (*(int *)((char *)a1 + 0x18) & 64) {
        float v1;
        if (*(float *)((char *)a1 + 0x4) - *(float *)a1 > *(float *)((char *)a1 + 0xc) - *(float *)((char *)a1 + 0x8)) {
            v1 = *(float *)((char *)a1 + 0x4) - *(float *)a1;
        } else {
            v1 = *(float *)((char *)a1 + 0xc) - *(float *)((char *)a1 + 0x8);
        }
        float v2;
        if (v1 > *(float *)((char *)a1 + 0x14) - *(float *)((char *)a1 + 0x10)) {
            v2 = v1;
        } else {
            v2 = *(float *)((char *)a1 + 0x14) - *(float *)((char *)a1 + 0x10);
        }
        int t1 = (int)(v2 * (1.0737418e+09f * *(float *)((char *)a0 + 0x10)));
        int t2 = HighestBit__4FMODFUi(t1);
        int t3 = xGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
        int t4 = yGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
        int t5 = zGetCenter__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
        int t6 = ~((*(int *)((char *)a1 + 0x1c) - 1) | (*(int *)((char *)a1 + 0x1c) - 1));
        if ((unsigned int)t2 == (unsigned int)*(int *)((char *)a1 + 0x1c) && (unsigned int)(t3 & t6) == (unsigned int)(*(int *)((char *)a1 + 0x20) & t6) && (unsigned int)(t4 & t6) == (unsigned int)(*(int *)((char *)a1 + 0x24) & t6) && (unsigned int)(t5 & t6) == (unsigned int)(*(int *)((char *)a1 + 0x28) & t6)) {
            adjustAABBs__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
            return;
        }
        deleteItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
    }
    insertItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, a1);
}
#endif

// 0x8067ACC0, size 0xB4, FMOD::Octree::getAABB
extern "C" void getAABB__Q24FMOD6OctreeFPQ24FMOD9FMOD_AABB(void *self, void *a1) {
    int t1 = *(int *)self;
    if (t1) {
        *(float *)a1 = *(float *)t1;
        *(float *)((char *)a1 + 0x4) = *(float *)((char *)t1 + 0x4);
        *(float *)((char *)a1 + 0x8) = *(float *)((char *)t1 + 0x8);
        *(float *)((char *)a1 + 0xc) = *(float *)((char *)t1 + 0xc);
        *(float *)((char *)a1 + 0x10) = *(float *)((char *)t1 + 0x10);
        *(float *)((char *)a1 + 0x14) = *(float *)((char *)t1 + 0x14);
        int t2 = *(int *)((char *)*(int *)self + 0x38);
        int v1 = t2;
        while (v1) {
            aabbAdd__4FMODFRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABB((void *)v1, a1, a1);
            v1 = *(int *)((char *)v1 + 0x38);
        }
    } else {
        *(float *)a1 = 0.0f;
        *(float *)((char *)a1 + 0x4) = 0.0f;
        *(float *)((char *)a1 + 0x8) = 0.0f;
        *(float *)((char *)a1 + 0xc) = 0.0f;
        *(float *)((char *)a1 + 0x10) = 0.0f;
        *(float *)((char *)a1 + 0x14) = 0.0f;
    }
}

// 0x8067AD80, size 0x1C, FMOD::Octree::addInternalNode
extern "C" void addInternalNode__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1) {
    if (*(int *)((char *)a1 + 0x18) & 1024) {
        return;
    }
    *(int *)((char *)a1 + 0x18) = *(int *)((char *)a1 + 0x18) | 1024;
    addToFreeList__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(self, a1);
}

#ifdef NON_MATCHING
// 0x8067ADA0, size 0x8C, FMOD::Octree::testLine. Compiles, but does not match the original code.
extern "C" int testLine__Q24FMOD6OctreeFPFPQ24FMOD10OctreeNodePv_bPvRC11FMOD_VECTORRC11FMOD_VECTOR(void *a0, void *a1, void *a2, const FMOD_VECTOR *a3, const FMOD_VECTOR *a4) {
    int tmp2[3];
    FMOD_VECTOR tmp3;
    if (*(int *)a0) {
        *((int *)&tmp3) = (int)a1;
        *(int *)((char *)&tmp3 + 0x4) = (int)a2;
        *(unsigned char *)((char *)&tmp3 + 0x8) = 0;
        tmp2[0] = *(int *)a3;
        tmp2[1] = *(int *)((char *)a3 + 0x4);
        tmp2[2] = *(int *)((char *)a3 + 0x8);
        testLine__Q24FMOD6OctreeFPQ24FMOD10OctreeNode11FMOD_VECTOR11FMOD_VECTORPQ34FMOD6Octree13RecursionData((void *)*(int *)a0, tmp2, *a4, tmp3, (void *)*(int *)((char *)a3 + 0x4));
        return *(unsigned char *)((char *)&tmp3 + 0x8) == 0;
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8067AE30, size 0x3B0, FMOD::Octree::insertInternal. Compiles, but does not match the original code.
extern "C" void insertInternal__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(void *a0, void *a1, void *a2) {
    void *v1 = a1;
    void *v7;
    while (true) {
        int v2 = 0;
        unsigned int v3 = 0;
        if (*(int *)((char *)v1 + 0x18) & 4) {
            for (int v4 = 0; v4 < 3; v4++) {
                int t1 = *(int *)((char *)&((xE4 *)v1)[v4] + 0x20) ^ *(int *)((char *)&((xE4 *)a2)[v4] + 0x20);
                int t2 = HighestBit__4FMODFUi(t1);
                if ((unsigned int)t2 > v3 && (unsigned int)t2 > *(int *)((char *)a2 + 0x1c) && (unsigned int)t2 > *(int *)((char *)v1 + 0x1c)) {
                    v3 = t2;
                    v2 = v4;
                }
            }
        } else {
            for (int v5 = 0; v5 < 3; v5++) {
                int t3 = (*(int *)((char *)&((xE4 *)v1)[v5] + 0x20) ^ *(int *)((char *)&((xE4 *)a2)[v5] + 0x20)) & ~(*(int *)((char *)v1 + 0x1c) - 1);
                int t4 = HighestBit__4FMODFUi(t3);
                if (v3 < t4 && (unsigned int)t4 > *(int *)((char *)a2 + 0x1c)) {
                    if ((unsigned int)t4 <= *(int *)((char *)v1 + 0x1c)) {
                        if ((unsigned int)t4 == (unsigned int)*(int *)((char *)v1 + 0x1c) && v5 < (*(int *)((char *)v1 + 0x18) & 3)) {
                            v3 = t4;
                            v2 = v5;
                        }
                    } else {
                        v3 = t4;
                        v2 = v5;
                    }
                }
            }
        }
        if (v3) {
            int t5 = getFreeNode__Q24FMOD6OctreeFv(a0);
            *(int *)((char *)t5 + 0x18) |= (*(int *)((char *)t5 + 0x18) & 0xfffffffc) | v2;
            *(int *)((char *)t5 + 0x1c) = v3;
            if (v3 & *(int *)((char *)&((xE4 *)a2)[v2] + 0x20)) {
                *(void **)((char *)t5 + 0x34) = v1;
                *(void **)((char *)t5 + 0x30) = a2;
            } else {
                *(void **)((char *)t5 + 0x30) = v1;
                *(void **)((char *)t5 + 0x34) = a2;
            }
            *(int *)((char *)t5 + 0x2c) = *(int *)((char *)v1 + 0x2c);
            *(int *)((char *)*(void **)((char *)t5 + 0x30) + 0x2c) = t5;
            *(int *)((char *)*(void **)((char *)t5 + 0x34) + 0x2c) = t5;
            if (*(void **)((char *)t5 + 0x2c)) {
                if ((unsigned int)*(int *)((char *)*(void **)((char *)t5 + 0x2c) + 0x34) == (unsigned int)v1) {
                    *(int *)((char *)*(void **)((char *)t5 + 0x2c) + 0x34) = t5;
                } else {
                    *(int *)((char *)*(void **)((char *)t5 + 0x2c) + 0x30) = t5;
                }
            } else {
                *(int *)a0 = t5;
            }
            if (!v2) {
                *(int *)((char *)t5 + 0x20) = *(int *)((char *)t5 + 0x1c) | (*(int *)((char *)a2 + 0x20) & ~(*(int *)((char *)t5 + 0x1c) - 1));
                *(int *)((char *)t5 + 0x24) = *(int *)((char *)t5 + 0x1c) | (*(int *)((char *)a2 + 0x24) & ~(*(int *)((char *)t5 + 0x1c) - 1));
                *(int *)((char *)t5 + 0x28) = *(int *)((char *)t5 + 0x1c) | (*(int *)((char *)a2 + 0x28) & ~(*(int *)((char *)t5 + 0x1c) - 1));
            } else if (v2 == 1) {
                *(int *)((char *)t5 + 0x20) = ((unsigned int)*(int *)((char *)t5 + 0x1c) >> 1) | (*(int *)((char *)a2 + 0x20) & ~(((unsigned int)*(int *)((char *)t5 + 0x1c) >> 1) - 1));
                *(int *)((char *)t5 + 0x24) = *(int *)((char *)t5 + 0x1c) | (*(int *)((char *)a2 + 0x24) & ~(*(int *)((char *)t5 + 0x1c) - 1));
                *(int *)((char *)t5 + 0x28) = *(int *)((char *)t5 + 0x1c) | (*(int *)((char *)a2 + 0x28) & ~(*(int *)((char *)t5 + 0x1c) - 1));
            } else {
                *(int *)((char *)t5 + 0x20) = ((unsigned int)*(int *)((char *)t5 + 0x1c) >> 1) | (*(int *)((char *)a2 + 0x20) & ~(((unsigned int)*(int *)((char *)t5 + 0x1c) >> 1) - 1));
                *(int *)((char *)t5 + 0x24) = ((unsigned int)*(int *)((char *)t5 + 0x1c) >> 1) | (*(int *)((char *)a2 + 0x24) & ~(((unsigned int)*(int *)((char *)t5 + 0x1c) >> 1) - 1));
                *(int *)((char *)t5 + 0x28) = *(int *)((char *)t5 + 0x1c) | (*(int *)((char *)a2 + 0x28) & ~(*(int *)((char *)t5 + 0x1c) - 1));
            }
            void *v6 = *(void **)((char *)v1 + 0x38);
            *(int *)((char *)v1 + 0x38) = 0;
            adjustAABBs__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, (void *)t5);
            while (v6) {
                void *t6 = *(void **)((char *)v6 + 0x38);
                *(int *)((char *)v6 + 0x2c) = 0;
                *(int *)((char *)v6 + 0x38) = 0;
                *(int *)((char *)v6 + 0x18) &= -17;
                if (*(int *)((char *)t5 + 0x2c)) {
                    insertInternal__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(a0, (void *)*(int *)((char *)t5 + 0x2c), v6);
                } else {
                    insertInternal__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(a0, (void *)*(int *)a0, v6);
                }
                v6 = t6;
            }
            v1 = (void *)v7;
            break;
        }
        if ((unsigned int)*(int *)((char *)a2 + 0x1c) >= *(int *)((char *)v1 + 0x1c)) {
            addListItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(a0, v1, a2);
            adjustAABBs__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, v1);
            break;
        }
        int t7 = *(int *)((char *)v1 + 0x18);
        if (t7 & 4) {
            int t8 = *(int *)((char *)v1 + 0x2c);
            addListItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(a0, v1, a2);
            adjustAABBs__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(a0, (void *)t8);
            break;
        }
        if ((unsigned int)*(int *)((char *)&((xE4 *)a2)[t7 & 3] + 0x20) >= *(int *)((char *)&((xE4 *)v1)[t7 & 3] + 0x20)) {
            v1 = *(void **)((char *)v1 + 0x30);
            continue;
        }
        v1 = *(void **)((char *)v1 + 0x34);
    }
}
#endif

// 0x8067B1E0, size 0x34, FMOD::Octree::addToFreeList
extern "C" void addToFreeList__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *self, void *a1) {
    *(int *)((char *)a1 + 0x38) = *(int *)((char *)self + 0x14);
    *(void **)((char *)self + 0x14) = a1;
    if (*(int *)((char *)a1 + 0x38)) {
        *(void **)((char *)*(int *)((char *)a1 + 0x38) + 0x2c) = a1;
    }
    *(int *)((char *)a1 + 0x2c) = 0;
    *(int *)((char *)a1 + 0x18) = *(int *)((char *)a1 + 0x18) | 32;
}

// 0x8067B220, size 0x38, FMOD::Octree::getFreeNode
extern "C" int getFreeNode__Q24FMOD6OctreeFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x14);
    void *t2 = *(void **)((char *)t1 + 0x38);
    *(void **)((char *)a0 + 0x14) = t2;
    if (*(void **)((char *)a0 + 0x14)) {
        *(int *)((char *)*(void **)((char *)a0 + 0x14) + 0x2c) = 0;
    }
    *(int *)((char *)t1 + 0x38) = 0;
    *(int *)((char *)t1 + 0x18) &= -33;
    return (int)t1;
}

// 0x8067B260, size 0xF4, FMOD::Octree::adjustAABBs
extern "C" void adjustAABBs__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *a0, void *a1) {
    void *v4;
    void *v1 = a1;
    while (v1) {
        int *t1 = (int *)((char *)v1 + 0x18);
        if (!(*t1 & 4)) {
            aabbAdd__4FMODFRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABB((void *)*(int *)((char *)v1 + 0x30), (void *)*(int *)((char *)v1 + 0x34), v1);
            for (v4 = *(void **)((char *)v1 + 0x38); v4; v4 = *(void **)((char *)v4 + 0x38)) {
                aabbAdd__4FMODFRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABB(v4, v1, v1);
            }
            *t1 |= 8;
            void **t2 = (void **)((char *)v1 + 0x30);
            if (*(int *)((char *)*t2 + 0x18) & 4) {
                for (v4 = *(void **)((char *)*t2 + 0x38); v4; v4 = *(void **)((char *)v4 + 0x38)) {
                    aabbAdd__4FMODFRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABB(v4, v1, v1);
                }
            }
            t2 = (void **)((char *)v1 + 0x34);
            if (*(int *)((char *)*t2 + 0x18) & 4) {
                for (v4 = *(void **)((char *)*t2 + 0x38); v4; v4 = *(void **)((char *)v4 + 0x38)) {
                    aabbAdd__4FMODFRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABBRQ24FMOD9FMOD_AABB(v4, v1, v1);
                }
            }
        }
        v1 = *(void **)((char *)v1 + 0x2c);
    }
}

#ifdef NON_MATCHING
// 0x8067B360, size 0x10C, FMOD::Octree::addListItem. Compiles, but does not match the original code.
extern "C" void addListItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNodePQ24FMOD10OctreeNode(void *a0, void *a1, void *a2) {
    void *v1;
    if (!(*(int *)((char *)a1 + 0x18) & 4)) {
        void *t1 = *(void **)((char *)a1 + 0x38);
        if (!t1) {
            *(void **)((char *)a1 + 0x38) = a2;
            *(void **)((char *)a2 + 0x2c) = a1;
            *(int *)((char *)a2 + 0x18) |= 16;
            return;
        }
        v1 = t1;
    } else {
        v1 = a1;
    }
    void *v2 = v1;
    while ((unsigned int)*(int *)((char *)a2 + 0x1c) > *(int *)((char *)v2 + 0x1c) && *(void **)((char *)v2 + 0x38)) {
        v2 = *(void **)((char *)v2 + 0x38);
    }
    if (!*(int *)((char *)v2 + 0x38) && (unsigned int)*(int *)((char *)a2 + 0x1c) > *(int *)((char *)v2 + 0x1c)) {
        *(void **)((char *)v2 + 0x38) = a2;
        *(void **)((char *)a2 + 0x2c) = v2;
        *(int *)((char *)a2 + 0x18) |= 16;
        return;
    }
    if (!*(void **)((char *)v2 + 0x2c)) {
        *(void **)a0 = a2;
    } else if ((unsigned int)*(int *)((char *)*(void **)((char *)v2 + 0x2c) + 0x38) == (unsigned int)v2) {
        *(void **)((char *)*(void **)((char *)v2 + 0x2c) + 0x38) = a2;
        if (*(int *)((char *)*(void **)((char *)v2 + 0x2c) + 0x18) & (*(int *)((char *)v2 + 0x18) & 4)) {
            *(int *)((char *)a2 + 0x18) |= 16;
        }
    } else if ((unsigned int)*(int *)((char *)*(void **)((char *)v2 + 0x2c) + 0x30) == (unsigned int)v2) {
        *(void **)((char *)*(void **)((char *)v2 + 0x2c) + 0x30) = a2;
    } else {
        *(void **)((char *)*(void **)((char *)v2 + 0x2c) + 0x34) = a2;
    }
    *(int *)((char *)a2 + 0x2c) = *(int *)((char *)v2 + 0x2c);
    *(void **)((char *)a2 + 0x38) = v2;
    *(void **)((char *)v2 + 0x2c) = a2;
    *(int *)((char *)v2 + 0x18) |= 16;
}
#endif

// 0x8067B470, size 0x6F8, TODO: testLine__Q24FMOD6OctreeFPQ24FMOD10OctreeNode11FMOD_VECTOR11FMOD_VECTORPQ34FMOD6Octree13RecursionData
