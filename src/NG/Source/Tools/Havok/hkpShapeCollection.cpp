// hkpShapeCollection.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[8]; const unsigned char pool_0000[8] = { 127, 127, 255, 238, 127, 127, 255, 238 };
extern const unsigned char pool_0008[8]; const unsigned char pool_0008[8] = { 255, 127, 255, 238, 255, 127, 255, 238 };
void pool_seed_0(volatile float *f, volatile double *d) {
    *f = -3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcShpCollect");
    pool_use_string("Et");
    pool_use_string("TthkpShapeCollection::getAabb");
    pool_use_string("TthkpShapeCollection::getMaximumProjection");
    pool_use_string("Collection");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_37BC { virtual void f0(); virtual void f1(char *, int, hkpShapeCollection *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__18hkpShapeCollection[];
#ifdef NON_MATCHING
struct VObj_0_0_9F24 { virtual int f0(const hkpShapeRayCastInput *, hkpShapeCollection *, void *, int); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_3_E548 { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(const hkVector4 *); };
struct VObj_0_3_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int); };
struct VObj_0_4_DE16 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(const hkpShapeRayCastInput *, int *, hkpRayHitCollector *); };
struct VObj_0_4_32BE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(const hkpShapeRayCastInput *, hkVector4 *, hkpRayHitCollector *); };
struct VObj_0_5_6945 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, int *); };
struct VObj_0_5_E0BD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, hkVector4 *); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
#endif

// 0x8038C224, size 0x30, hkpShapeCollection::constructor
extern "C" void *__ct__18hkpShapeCollectionF12hkpShapeType(hkpShapeCollection *self, int a1) {
    self->m_referenceCount = 1;
    self->m_userData = 0;
    self->m_type.m_storage = a1;
    *(int *)self = (int)__vt__18hkpShapeCollection;
    *(int *)((char *)self + 0x10) = (int)(__vt__18hkpShapeCollection + 11);
    self->m_disableWelding.m_bool = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x8038C254, size 0x294, hkpShapeCollection::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__18hkpShapeCollectionCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpShapeCollection *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    hkVector4 tmp1[32];
    HK_TIMER_B("TtrcShpCollect");
    int v2 = -1;
    a2->m_shapeKeyIndex++;
    if (!a1->m_rayShapeCollectionFilter) {
        int v3 = ((VObj_0_2_005A *)((char *)a0 + 0x10))->f2();
        while ((unsigned int)v3 != 0xffffffff) {
            int t1 = ((VObj_0_5_E0BD *)((char *)a0 + 0x10))->f5(v3, tmp1);
            if ((signed char)((unsigned int)((VObj_0_8_E2F2 *)t1)->f8(a1, a2) >> 24) != 0) {
                v2 = v3;
            }
            v3 = ((VObj_0_3_E2EA *)((char *)a0 + 0x10))->f3(v3);
        }
    } else {
        int v4 = ((VObj_0_2_005A *)((char *)a0 + 0x10))->f2();
        while ((unsigned int)v4 != 0xffffffff) {
            hkpRayShapeCollectionFilter *t2 = a1->m_rayShapeCollectionFilter;
            if ((signed char)((unsigned int)((VObj_0_0_9F24 *)t2)->f0(a1, a0, (void *)((char *)a0 + 0x10), v4) >> 24) != 0) {
                int t3 = ((VObj_0_5_E0BD *)((char *)a0 + 0x10))->f5(v4, tmp1);
                if ((signed char)((unsigned int)((VObj_0_8_E2F2 *)t3)->f8(a1, a2) >> 24) != 0) {
                    v2 = v4;
                }
            }
            v4 = ((VObj_0_3_E2EA *)((char *)a0 + 0x10))->f3(v4);
        }
    }
    a2->m_shapeKeyIndex--;
    if ((unsigned int)v2 != 0xffffffff) {
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = v2;
    }
    HK_TIMER_B("Et");
    return (((-1 - v2) | (v2 + 1)) >> 7) & 0x1000000;
}
#endif

// 0x8038C4E8, size 0x208, TODO: getAabbImpl__18hkpShapeCollectionCFRC11hkTransformfR6hkAabb
#ifdef NON_MATCHING
// 0x8038C6F0, size 0x194, hkpShapeCollection::getMaximumProjection. Compiles, but does not match the original code.
extern "C" float getMaximumProjection__18hkpShapeCollectionCFRC9hkVector4(hkpShapeCollection *a0, const hkVector4 *a1) {
    hkVector4 tmp1[32];
    HK_TIMER_B("TthkpShapeCollection::getMaximumProjection");
    float v2 = -3.40282e+38f;
    int v3 = ((VObj_0_2_005A *)((char *)a0 + 0x10))->f2();
    while ((unsigned int)v3 != 0xffffffff) {
        int t1 = ((VObj_0_5_E0BD *)((char *)a0 + 0x10))->f5(v3, tmp1);
        float t2 = ((VObj_0_3_E548 *)t1)->f3(a1);
        if (!(v2 > t2)) {
            v2 = t2;
        }
        v3 = ((VObj_0_3_E2EA *)((char *)a0 + 0x10))->f3(v3);
    }
    HK_TIMER_B("Et");
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x8038C884, size 0x24C, hkpShapeCollection::castRayWithCollector. Compiles, but does not match the original code.
extern "C" void castRayWithCollector__18hkpShapeCollectionCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(hkpShapeCollection *a0, const hkpShapeRayCastInput *a1, const hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkVector4 tmp1;
    int tmp2;
    int tmp3;
    HK_TIMER_B("TtrcShpCollect");
    if (!a1->m_rayShapeCollectionFilter) {
        int v4 = ((VObj_0_2_005A *)((char *)a0 + 0x10))->f2();
        while ((unsigned int)v4 != 0xffffffff) {
            int t1 = ((VObj_0_5_6945 *)((char *)a0 + 0x10))->f5(v4, &tmp3);
            tmp2 = t1;
            ((VObj_0_4_DE16 *)t1)->f4(a1, &tmp2, a3);
            v4 = ((VObj_0_3_E2EA *)((char *)a0 + 0x10))->f3(v4);
        }
    } else {
        int v5 = ((VObj_0_2_005A *)((char *)a0 + 0x10))->f2();
        while ((unsigned int)v5 != 0xffffffff) {
            hkpRayShapeCollectionFilter *t2 = a1->m_rayShapeCollectionFilter;
            if ((signed char)((unsigned int)((VObj_0_0_9F24 *)t2)->f0(a1, a0, (void *)((char *)a0 + 0x10), v5) >> 24) != 0) {
                int t3 = ((VObj_0_5_6945 *)((char *)a0 + 0x10))->f5(v5, &tmp3);
                *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a2;
                *(void **)((char *)&tmp1 + 0x8) = a2->m_motion;
                *((int *)&tmp1) = t3;
                *(int *)((char *)&tmp1 + 0x4) = v5;
                ((VObj_0_4_32BE *)t3)->f4(a1, &tmp1, a3);
            }
            v5 = ((VObj_0_3_E2EA *)((char *)a0 + 0x10))->f3(v5);
        }
    }
    HK_TIMER_B("Et");
}
#endif

// 0x8038CAD0, size 0x10, hkpShapeCollection::getContainer
extern "C" int getContainer__18hkpShapeCollectionCFv(hkpShapeCollection *self) {
    if (!self) {
        return (int)self;
    }
    return (int)((char *)self + 0x10);
}

// 0x8038CAE0, size 0x64, hkpShapeCollection::calcStatistics
extern "C" void calcStatistics__18hkpShapeCollectionCFP21hkStatisticsCollector(hkpShapeCollection *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_37BC *)a1)->f1("Collection", 1, self);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x8038CB44, size 0x8, TODO: @16@__dt__18hkpShapeCollectionFv
