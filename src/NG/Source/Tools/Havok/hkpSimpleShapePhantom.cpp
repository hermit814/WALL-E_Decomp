// hkpSimpleShapePhantom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *d = 0.0; *f = 1.1920929e-07f; *f = 1.0f;
}
extern const unsigned char pool_0018[8]; const unsigned char pool_0018[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0020[22]; const unsigned char pool_0020[22] = { 104, 107, 112, 83, 105, 109, 112, 108, 101, 83, 104, 97, 112, 101, 80, 104, 97, 110, 116, 111, 109, 0 };
extern const unsigned char pool_0038[16]; const unsigned char pool_0038[16] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 80, 104, 97, 110, 116, 111, 109, 0 };
extern const unsigned char pool_0048[11]; const unsigned char pool_0048[11] = { 104, 107, 112, 80, 104, 97, 110, 116, 111, 109, 0 };
extern const unsigned char pool_0054[15]; const unsigned char pool_0054[15] __attribute__((aligned(2))) = { 104, 107, 112, 87, 111, 114, 108, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0064[19]; const unsigned char pool_0064[19] __attribute__((aligned(2))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0078[13]; const unsigned char pool_0078[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("SimplePhantm");
    pool_use_string("OverlapPtr");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__15hkpShapePhantomFPC8hkpShapeRC11hkTransform(hkpShapePhantom *, const hkpShape *, const hkTransform *);
extern "C" void *__dt__10hkpPhantomFv(hkpPhantom *, int);
extern "C" int __vt__21hkpSimpleShapePhantom[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void deallocateInternalArrays__15hkpShapePhantomFv(hkpShapePhantom *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
extern "C" void *__ct__21hkpSimpleShapePhantomFPC8hkpShapeRC11hkTransformUi(hkpSimpleShapePhantom *self, const hkpShape *a1, const hkTransform *a2, unsigned int a3);
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE20 { char b[20]; } xE20;
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS16_de86 { int x0; int x4; int x8; int xc; } xS16_de86;
struct VObj_0_0_75F4 { virtual void f0(int *); };
struct VObj_0_1_325F { virtual void f0(); virtual void f1(char *, int, hkpSimpleShapePhantom *); };
struct VObj_0_1_75F4 { virtual void f0(); virtual void f1(int *); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void calcStatistics__10hkpPhantomCFP21hkStatisticsCollector(hkpPhantom *, hkStatisticsCollector *);
#endif

// 0x803CA0E0, size 0x60, hkpSimpleShapePhantom::constructor
extern "C" void *__ct__21hkpSimpleShapePhantomFPC8hkpShapeRC11hkTransformUi(hkpSimpleShapePhantom *self, const hkpShape *a1, const hkTransform *a2, unsigned int a3) {
    __ct__15hkpShapePhantomFPC8hkpShapeRC11hkTransform(self, a1, a2);
    *(int *)self = (int)__vt__21hkpSimpleShapePhantom;
    self->m_collisionDetails.m_data = 0;
    self->m_collisionDetails.m_size = 0;
    self->m_collisionDetails.m_capacityAndFlags = 0x80000000;
    self->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = a3;
    return self;
}

// 0x803CA140, size 0x218, hkpSimpleShapePhantom::destructor
extern "C" void *__dt__21hkpSimpleShapePhantomFv(hkpSimpleShapePhantom *self, int a1) {
    if (self) {
        hkArrayDtor<4, -1>(&self->m_collisionDetails);
        if (self) {
            __dt__10hkpPhantomFv(self, 0);
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 49);
        }
    }
    return self;
}

// 0x803CA358, size 0x8, hkpSimpleShapePhantom::getType
extern "C" int getType__21hkpSimpleShapePhantomCFv(hkpSimpleShapePhantom *self) {
    return 1;
}

#ifdef NON_MATCHING
// 0x803CA360, size 0x538, hkpSimpleShapePhantom::clone. Compiles, but does not match the original code.
extern "C" int clone__21hkpSimpleShapePhantomCFv(hkpSimpleShapePhantom *a0) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 352, 49);
    *(unsigned short *)((char *)t2 + 0x4) = 352;
    void *v1 = (void *)(t2);
    if (t2) {
        hkpShape *t3 = a0->m_collidable.m_shape;
        unsigned int t4 = a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo;
        v1 = (void *)((int)__ct__21hkpSimpleShapePhantomFPC8hkpShapeRC11hkTransformUi((hkpSimpleShapePhantom *)t2, t3, (const hkTransform *)&a0->m_motionState, t4));
    }
    int t5 = *(int *)((char *)v1 + 0x88) & 0x3fffffff;
    if (t5 < a0->m_overlapListeners.m_size) {
        if (!(*(int *)((char *)v1 + 0x88) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x80), t5 << 2, 23);
        }
        hkThreadMemory *t6 = hkThreadMemory__s_threadMemoryInstance;
        int t7 = a0->m_overlapListeners.m_size << 2;
        *(int *)((char *)v1 + 0x80) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t6, t7, 23);
        *(int *)((char *)v1 + 0x88) = a0->m_overlapListeners.m_size | (*(int *)((char *)v1 + 0x88) & 0x40000000);
    }
    int t8 = a0->m_overlapListeners.m_size;
    *(int *)((char *)v1 + 0x84) = t8;
    hkpAction **t9 = a0->m_overlapListeners.m_data;
    int t10 = *(int *)((char *)v1 + 0x80);
    if (t8 > 0) {
        int v2 = t10 + (0 << 2);
        int i;
        for (i = 0; i < t8; i++) {
            *(hkpAction **)v2 = (&t9[0])[i];
            v2 += 4;
        }
    }
    int t11 = *(int *)((char *)v1 + 0x94) & 0x3fffffff;
    if (t11 < a0->m_phantomListeners.m_size) {
        if (!(*(int *)((char *)v1 + 0x94) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x8c), t11 << 2, 23);
        }
        hkThreadMemory *t12 = hkThreadMemory__s_threadMemoryInstance;
        int t13 = a0->m_phantomListeners.m_size << 2;
        *(int *)((char *)v1 + 0x8c) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t12, t13, 23);
        *(int *)((char *)v1 + 0x94) = a0->m_phantomListeners.m_size | (*(int *)((char *)v1 + 0x94) & 0x40000000);
    }
    int t14 = a0->m_phantomListeners.m_size;
    *(int *)((char *)v1 + 0x90) = t14;
    hkpAction **t15 = a0->m_phantomListeners.m_data;
    int t16 = *(int *)((char *)v1 + 0x8c);
    if (t14 > 0) {
        int v3 = t16 + (0 << 2);
        int i1;
        for (i1 = 0; i1 < t14; i1++) {
            *(hkpAction **)v3 = (&t15[0])[i1];
            v3 += 4;
        }
    }
    int t17 = *(int *)((char *)v1 + 0x7c) & 0x3fffffff;
    if (t17 < a0->m_properties.m_size) {
        if (!(*(int *)((char *)v1 + 0x7c) & 0x80000000)) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)v1 + 0x74), t17 << 4, 23);
        }
        hkThreadMemory *t18 = hkThreadMemory__s_threadMemoryInstance;
        int t19 = a0->m_properties.m_size << 4;
        *(int *)((char *)v1 + 0x74) = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t18, t19, 23);
        *(int *)((char *)v1 + 0x7c) = a0->m_properties.m_size | (*(int *)((char *)v1 + 0x7c) & 0x40000000);
    }
    int t20 = a0->m_properties.m_size;
    *(int *)((char *)v1 + 0x78) = t20;
    hkpAction **t21 = a0->m_properties.m_data;
    int t22 = *(int *)((char *)v1 + 0x74);
    if (t20 > 0) {
        int v4 = t22 + (0 << 4);
        int i2;
        for (i2 = 0; i2 < t20; i2++) {
            *(int *)v4 = ((xS16_de86 *)((char *)&((xE16 *)t21)[0]))[i2].x0;
            *(int *)((char *)v4 + 0x4) = ((xS16_de86 *)((char *)&((xE16 *)t21)[0]))[i2].x4;
            *(int *)((char *)v4 + 0x8) = ((xS16_de86 *)((char *)&((xE16 *)t21)[0]))[i2].x8;
            *(int *)((char *)v4 + 0xc) = ((xS16_de86 *)((char *)&((xE16 *)t21)[0]))[i2].xc;
            v4 += 16;
        }
    }
    return (int)v1;
}
#endif

// 0x803CA898, size 0x2AC, TODO: setPositionAndLinearCast__21hkpSimpleShapePhantomFRC9hkVector4RC18hkpLinearCastInputR19hkpCdPointCollectorP19hkpCdPointCollector
#ifdef NON_MATCHING
// 0x803CAB44, size 0xAC, hkpSimpleShapePhantom::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__21hkpSimpleShapePhantomFR19hkpCdPointCollectorPC17hkpCollisionInput(hkpSimpleShapePhantom *a0, hkpCdPointCollector *a1, const hkpCollisionInput *a2) {
    const hkpCollisionInput *v1 = a2;
    if (!a2) {
        v1 = a0->m_world->m_collisionInput;
    }
    int t1 = a0->m_collisionDetails.m_size - 1;
    int v3 = t1 << 2;
    for (int v2 = t1; v2 >= 0; v2--) {
        (*(void (**)(hkpLinkedCollidable *))((char *)&((xE20 *)v1->m_dispatcher.m_storage)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)v1->m_dispatcher.m_storage)[a0->m_collidable.m_shape->m_type.m_storage]) + *(int *)((char *)*(void **)*(int *)((char *)a0->m_collisionDetails.m_data + v3) + 0xc)) + 0x1a0)] + 0x9a8))(&a0->m_collidable);
        v3 -= 4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803CABF0, size 0xC4, hkpSimpleShapePhantom::getPenetrations. Compiles, but does not match the original code.
extern "C" void getPenetrations__21hkpSimpleShapePhantomFR22hkpCdBodyPairCollectorPC17hkpCollisionInput(hkpSimpleShapePhantom *a0, hkpCdBodyPairCollector *a1, const hkpCollisionInput *a2) {
    const hkpCollisionInput *v1 = a2;
    if (!a2) {
        v1 = a0->m_world->m_collisionInput;
    }
    int t1 = a0->m_collisionDetails.m_size - 1;
    int v2 = t1 << 2;
    for (int v3 = t1; v3 >= 0; v3--) {
        (*(void (**)(hkpLinkedCollidable *))((char *)&((xE20 *)v1->m_dispatcher.m_storage)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)v1->m_dispatcher.m_storage)[a0->m_collidable.m_shape->m_type.m_storage]) + *(int *)((char *)*(void **)*(int *)((char *)a0->m_collisionDetails.m_data + v2) + 0xc)) + 0x1a0)] + 0x9a4))(&a0->m_collidable);
        if (!(a1->m_earlyOut.m_bool != 0)) {
        } else {
            break;
        }
        v2 -= 4;
    }
}
#endif

// 0x803CACB4, size 0x3C, TODO: isOverlappingCollidableAdded__21hkpSimpleShapePhantomFP13hkpCollidable
#ifdef NON_MATCHING
// 0x803CACF0, size 0xE8, hkpSimpleShapePhantom::addOverlappingCollidable. Compiles, but does not match the original code.
extern "C" void addOverlappingCollidable__21hkpSimpleShapePhantomFP13hkpCollidable(hkpSimpleShapePhantom *a0, hkpCollidable *a1) {
    int tmp1[6];
    if (a1->m_shape) {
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
            if (a0->m_collisionDetails.m_size == (a0->m_collisionDetails.m_capacityAndFlags & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi(&a0->m_collisionDetails, 4);
            }
            a0->m_collisionDetails.m_size++;
            a0->m_collisionDetails.m_data[a0->m_collisionDetails.m_size] = (hkpAction *)a1;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803CADD8, size 0x14C, hkpSimpleShapePhantom::removeOverlappingCollidable. Compiles, but does not match the original code.
extern "C" void removeOverlappingCollidable__21hkpSimpleShapePhantomFP13hkpCollidable(hkpSimpleShapePhantom *a0, hkpCollidable *a1) {
    int tmp2[3];
    int tmp1[3];
    if (a1->m_shape) {
        int t1 = a0->m_collisionDetails.m_size - 1;
        int t2 = t1 + 1;
        int v3 = t1;
        hkpSimpleShapePhantom *v4 = a0;
        hkpCollidable *v5 = a1;
        int v6 = t1 << 2;
        int i;
        int v7;
        int v8;
        for (i = 0; i < t2; i++) {
            if ((unsigned int)*(int *)((char *)v4->m_collisionDetails.m_data + v6) == (unsigned int)v5) {
                tmp2[1] = (int)v5;
                tmp2[0] = (int)v4;
                *(unsigned char *)((char *)tmp2 + 0x8) = 1;
                int t4 = v4->m_overlapListeners.m_size - 1;
                v7 = t4 << 2;
                for (v8 = t4; v8 >= 0; v8--) {
                    if (*(int *)((char *)a0->m_overlapListeners.m_data + v7)) {
                        ((VObj_0_1_75F4 *)*(int *)((char *)a0->m_overlapListeners.m_data + v7))->f1(tmp2);
                    }
                    v7 -= 4;
                }
                a0->m_collisionDetails.m_size--;
                a0->m_collisionDetails.m_data[v3] = a0->m_collisionDetails.m_data[a0->m_collisionDetails.m_size];
                return;
            }
            v3--;
            v6 -= 4;
        }
        tmp1[1] = (int)v5;
        tmp1[0] = (int)v4;
        *(unsigned char *)((char *)tmp1 + 0x8) = 0;
        int t6 = v4->m_overlapListeners.m_size - 1;
        int v9 = t6 << 2;
        for (int v10 = t6; v10 >= 0; v10--) {
            if (*(int *)((char *)a0->m_overlapListeners.m_data + v9)) {
                ((VObj_0_1_75F4 *)*(int *)((char *)a0->m_overlapListeners.m_data + v9))->f1(tmp1);
            }
            v9 -= 4;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803CAF24, size 0xBC, hkpSimpleShapePhantom::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__21hkpSimpleShapePhantomCFP21hkStatisticsCollector(hkpSimpleShapePhantom *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_325F *)a1)->f1("SimplePhantm\000OverlapPtr", 2, self);
    calcStatistics__10hkpPhantomCFP21hkStatisticsCollector(self, a1);
    if (!(self->m_collisionDetails.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("OverlapPtr", 8, self->m_collisionDetails.m_data, self->m_collisionDetails.m_size << 2, self->m_collisionDetails.m_capacityAndFlags << 2);
    }
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

// 0x803CAFE0, size 0x80, hkpSimpleShapePhantom::deallocateInternalArrays
extern "C" void deallocateInternalArrays__21hkpSimpleShapePhantomFv(hkpSimpleShapePhantom *self) {
    if (!self->m_collisionDetails.m_size) {
        hkArrayRelease<4>(&self->m_collisionDetails);
        int t1 = self->m_collisionDetails.m_capacityAndFlags;
        self->m_collisionDetails.m_data = 0;
        int t2 = (t1 & 0x40000000) | 0x80000000;
        self->m_collisionDetails.m_size = 0;
        self->m_collisionDetails.m_capacityAndFlags = t2;
    }
    deallocateInternalArrays__15hkpShapePhantomFv(self);
}
