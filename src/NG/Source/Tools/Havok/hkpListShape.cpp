// hkpListShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpListShape_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 1.70141e+38f; *f = 0.5f; *f = 1.0f; *d = 0.0; *f = 0.0f;
}
extern const unsigned char pool_001C[13]; const unsigned char pool_001C[13] = { 104, 107, 112, 76, 105, 115, 116, 83, 104, 97, 112, 101, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcList");
    pool_use_string("Et");
    pool_use_string("ListShape");
    pool_use_string("ChildPtrs");
    pool_use_string("Child");
}
// Functions and globals defined in other units, or later in this one
extern "C" void recalcAabbExtents__12hkpListShapeFv(hkpListShape *a0);
extern "C" void setShapes__12hkpListShapeFPCPC8hkpShapeiPCUi(hkpListShape *a0, const hkpShape *const *a1, int a2, const unsigned int *a3);
struct VObj_0_1_ACE2 { virtual void f0(); virtual void f1(char *, int, hkpListShape *); };
struct VObj_0_2_111C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, ChildInfo *, int, int); };
struct VObj_0_3_29C4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, hkpShape *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void *__ct__18hkpShapeCollectionF12hkpShapeType(hkpShapeCollection *, int);
extern "C" int __vt__12hkpListShape[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
typedef struct xS16_f0f0 { int x0; char p4[4]; int x8; int xc; } xS16_f0f0;
struct VObj_0_0_3B02 { virtual int f0(const hkpShapeRayCastInput *, hkpListShape *, void *, int); };
struct VObj_0_24_53E6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(unsigned int); };
struct VObj_0_6_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *, int); };
struct VObj_0_7_41DF { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int *, hkVector4 *, float); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
extern "C" int hkAabbUint32MaxVal__13hkVector4Util[];
extern "C" int hkTransformIdentity[];
#endif

// 0x8037F89C, size 0xE0, hkpListShape::constructor
hkpListShape::hkpListShape(const hkpShape *const *shapeArray, int numShapes) : hkpShapeCollection(HK_SHAPE_LIST) {
    m_childInfo.reserve(4);
    setShapes(shapeArray, numShapes, 0);
    recalcAabbExtents();
    for (int i = 0; i < 8; i++) m_enabledChildren[i] = 0xffffffff;
}

// 0x8037F97C, size 0x28, hkpListShape::constructor
extern "C" void *__ct__12hkpListShapeF24hkFinishLoadedObjectFlag(hkpListShape *self, int a1) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__12hkpListShape;
    *(int *)((char *)self + 0x10) = (int)(__vt__12hkpListShape + 11);
    self->m_type.m_storage = 10;
    return self;
}

// 0x8037F9A4, size 0x288, hkpListShape::destructor
hkpListShape::~hkpListShape() {
    for (int i = 0; i < m_childInfo.getSize(); i++) {
        m_childInfo[i].m_shape->removeReference();
    }
}

#ifdef NON_MATCHING
// 0x8037FC2C, size 0x114, hkpListShape::setShapes. Compiles, but does not match the original code.
extern "C" void setShapes__12hkpListShapeFPCPC8hkpShapeiPCUi(hkpListShape *a0, const hkpShape *const *a1, int a2, const unsigned int *a3) {
    ((hkArray<hkVector4> *)&a0->m_childInfo)->reserve(a2);
    a0->m_childInfo.m_size = a2;
    int i;
    unsigned int v2;
    for (i = 0; i < a2; i++) {
        if (a1[i]) {
            a0->m_childInfo.m_data[i].m_shape = (hkpShape *)a1[i];
            if (a3) {
                v2 = a3[i];
            } else {
                v2 = 0;
            }
            a0->m_childInfo.m_data[i].m_collisionFilterInfo = v2;
            if (a1[i]->m_memSizeAndFlags) {
                a1[i]->m_referenceCount++;
            }
            a0->m_childInfo.m_data[i].m_numChildShapes = a2;
            a0->m_childInfo.m_data[i].m_shapeSize = 0;
        }
    }
    recalcAabbExtents__12hkpListShapeFv(a0);
}
#endif

#ifdef NON_MATCHING
// 0x8037FD40, size 0x26C, hkpListShape::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__12hkpListShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpListShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    HK_TIMER_B("TtrcList");
    int v1 = -1;
    a2->m_shapeKeyIndex++;
    if (!a1->m_rayShapeCollectionFilter) {
        for (int v2 = 0; v2 < a0->m_childInfo.m_size; v2++) {
            int t1 = ((VObj_0_24_53E6 *)a0)->f24(v2);
            if (t1) {
                hkpShape *t2 = a0->m_childInfo.m_data[v2].m_shape;
                int t3 = ((VObj_0_8_E2F2 *)t2)->f8(a1, a2);
                if ((signed char)((unsigned int)t3 >> 24) != 0) {
                    v1 = v2;
                }
            }
        }
    } else {
        for (int v3 = 0; v3 < a0->m_childInfo.m_size; v3++) {
            int v4 = 0;
            int t4 = ((VObj_0_24_53E6 *)a0)->f24(v3);
            if (t4) {
                hkpRayShapeCollectionFilter *t5 = a1->m_rayShapeCollectionFilter;
                int t6 = ((VObj_0_0_3B02 *)t5)->f0(a1, a0, (void *)((char *)a0 + 0x10), v3);
                if ((signed char)((unsigned int)t6 >> 24) != 0) {
                    v4 = 1;
                }
            }
            if (v4) {
                hkpShape *t7 = a0->m_childInfo.m_data[v3].m_shape;
                int t8 = ((VObj_0_8_E2F2 *)t7)->f8(a1, a2);
                if ((signed char)((unsigned int)t8 >> 24) != 0) {
                    v1 = v3;
                }
            }
        }
    }
    int t9 = a2->m_shapeKeyIndex;
    a2->m_shapeKeyIndex--;
    if ((unsigned int)v1 != 0xffffffff) {
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = v1;
    }
    HK_TIMER_B("Et");
    return (((-1 - v1) | (v1 + 1)) >> 7) & 0x1000000;
}
#endif

// 0x8037FFAC, size 0x30, hkpListShape::isChildEnabled
extern "C" int isChildEnabled__12hkpListShapeCFUi(hkpListShape *self, unsigned int a1) {
    if (a1 < 256) {
        return (1 << (a1 & 31)) & *(int *)((char *)self + ((a1 >> 3) & 0x1ffffffc) + 0x50);
    } else {
        return 1;
    }
}

#ifdef NON_MATCHING
// 0x8037FFDC, size 0x1D4, hkpListShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" void getAabbImpl__12hkpListShapeCFRC11hkTransformfR6hkAabb(hkpListShape *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    int v3;
    if (*(float *)((char *)a0 + 0x34) <= *(float *)((char *)hkQuadReal0000 + 0x4)) {
        v3 = 4;
    } else {
        v3 = 0;
    }
    int v4;
    if (*(float *)((char *)a0 + 0x30) <= *(float *)hkQuadReal0000) {
        v4 = 8;
    } else {
        v4 = 0;
    }
    int v5;
    if (*(float *)((char *)a0 + 0x38) <= *(float *)((char *)hkQuadReal0000 + 0x8)) {
        v5 = 2;
    } else {
        v5 = 0;
    }
    int v6;
    if (*(float *)((char *)a0 + 0x3c) <= *(float *)((char *)hkQuadReal0000 + 0xc)) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    if (((v6 | v3) | (v5 | v4)) == 15) {
        recalcAabbExtents__12hkpListShapeFv(a0);
    }
    a3->m_min.setAll(1.70141e+38f);
    a3->m_max.setNeg4(a3->m_min);
    for (int v7 = 0; v7 < a0->m_childInfo.m_size; v7++) {
        ((VObj_0_7_8DB7 *)a0->m_childInfo.m_data[v7].m_shape)->f7(a1, a2, (hkAabb *)&tmp1);
        a3->m_min.setMin4(a3->m_min, tmp1);
        a3->m_max.setMax4(a3->m_max, tmp2[0]);
    }
}
#endif

// 0x803801B0, size 0x2C, hkVector4::setMin4: defined inline in a header, emitted at the end of this file
// 0x803801DC, size 0x2C, hkVector4::setMax4: defined inline in a header, emitted at the end of this file
// 0x80380208, size 0x8, hkpListShape::getFirstKey
extern "C" int getFirstKey__12hkpListShapeCFv(hkpListShape *self) {
    return 0;
}

// 0x80380210, size 0x30, hkAabbUint32::setInvalid
extern "C" void setInvalid__12hkAabbUint32Fv(hkAabbUint32 *self) {
    self->m_min[0] = 0x7fffffff;
    self->m_min[1] = 0x7fffffff;
    self->m_min[2] = 0x7fffffff;
    *(int *)((char *)self + 0xc) = 0;
    self->m_max[0] = 0;
    self->m_max[1] = 0;
    self->m_max[2] = 0;
    *(int *)((char *)self + 0x1c) = 0;
}

// 0x80380240, size 0x450, TODO: sweepOffsetAabb__11hkpAabbUtilFRCQ211hkpAabbUtil15OffsetAabbInputRC6hkAabbR6hkAabb
#ifdef NON_MATCHING
// 0x80380690, size 0x188, hkVector4Util::convertAabbToUint32. Compiles, but does not match the original code.
extern "C" void convertAabbToUint32__13hkVector4UtilFRC6hkAabbRC9hkVector4RC9hkVector4RC9hkVector4R12hkAabbUint32(const hkAabb *a0, const hkVector4 *a1, const hkVector4 *a2, const hkVector4 *a3, hkAabbUint32 *a4) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    __vec2x32float__ t1 = ps_sel(*(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util - (a0->m_min.m_quad.m_a + a1->m_quad.m_a) * a3->m_quad.m_a, (a0->m_min.m_quad.m_a + a1->m_quad.m_a) * a3->m_quad.m_a, *(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util);
    __vec2x32float__ t2 = ps_sel(*(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8) - (a0->m_min.m_quad.m_b + a1->m_quad.m_b) * a3->m_quad.m_b, (a0->m_min.m_quad.m_b + a1->m_quad.m_b) * a3->m_quad.m_b, *(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8));
    tmp2.m_quad.m_a = ps_sel(t1 - *(__vec2x32float__ *)hkQuadReal0000, t1, *(__vec2x32float__ *)hkQuadReal0000);
    tmp2.m_quad.m_b = ps_sel(t2 - *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8), t2, *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8));
    a4->m_min[0] = (int)*((float *)&tmp2);
    a4->m_min[1] = (int)*(float *)((char *)&tmp2 + 0x4);
    a4->m_min[2] = (int)*(float *)((char *)&tmp2 + 0x8);
    *(int *)((char *)a4 + 0xc) = (int)*(float *)((char *)&tmp2 + 0xc);
    __vec2x32float__ t3 = ps_sel(*(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util - (a0->m_max.m_quad.m_a + a2->m_quad.m_a) * a3->m_quad.m_a, (a0->m_max.m_quad.m_a + a2->m_quad.m_a) * a3->m_quad.m_a, *(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util);
    __vec2x32float__ t4 = ps_sel(*(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8) - (a0->m_max.m_quad.m_b + a2->m_quad.m_b) * a3->m_quad.m_b, (a0->m_max.m_quad.m_b + a2->m_quad.m_b) * a3->m_quad.m_b, *(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8));
    tmp1.m_quad.m_a = ps_sel(t3 - *(__vec2x32float__ *)hkQuadReal0000, t3, *(__vec2x32float__ *)hkQuadReal0000);
    tmp1.m_quad.m_b = ps_sel(t4 - *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8), t4, *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8));
    a4->m_max[0] = (int)*((float *)&tmp1);
    a4->m_max[1] = (int)*(float *)((char *)&tmp1 + 0x4);
    a4->m_max[2] = (int)*(float *)((char *)&tmp1 + 0x8);
    *(int *)((char *)a4 + 0x1c) = (int)*(float *)((char *)&tmp1 + 0xc);
}
#endif

#ifdef NON_MATCHING
// 0x80380818, size 0xD0, hkVector4Util::compressExpandedAabbUint32. Compiles, but does not match the original code.
extern "C" void compressExpandedAabbUint32__13hkVector4UtilFRC12hkAabbUint32R12hkAabbUint32(const hkAabbUint32 *a0, hkAabbUint32 *a1) {
    unsigned int t1 = a1->m_min[0] - a0->m_min[0];
    unsigned int t2 = a1->m_min[1] - a0->m_min[1];
    unsigned int t3 = a1->m_min[2] - a0->m_min[2];
    unsigned int t4 = a0->m_max[0] - a1->m_max[0];
    unsigned int t5 = a0->m_max[1] - a1->m_max[1];
    unsigned int t6 = a0->m_max[2] - a1->m_max[2];
    unsigned int v1 = (t5 | t6) | ((t1 | t2) | (t3 | t4));
    int v2 = 0;
    while ((int)v1 >= 2048) {
        v1 = v1 >> 4;
        v2 += 4;
    }
    unsigned int v3 = v1;
    int v4 = v2;
    while ((int)v3 >= 256) {
        v3 = v3 >> 1;
        v4++;
    }
    a1->m_expansionMin[0] = t1 >> v4;
    unsigned int t8 = t2 >> v4;
    unsigned int t9 = t3 >> v4;
    a1->m_expansionShift = v4;
    unsigned int t10 = t4 >> v4;
    unsigned int t11 = t5 >> v4;
    a1->m_expansionMin[1] = t8;
    unsigned int t12 = t6 >> v4;
    a1->m_expansionMin[2] = t9;
    a1->m_expansionMax[0] = t10;
    a1->m_expansionMax[1] = t11;
    a1->m_expansionMax[2] = t12;
}
#endif

// 0x803808E8, size 0x1C, hkpListShape::getNextKey
extern "C" int getNextKey__12hkpListShapeCFUi(hkpListShape *self, unsigned int a1) {
    unsigned int t1 = a1 + 1;
    if ((int)t1 >= self->m_childInfo.m_size) {
        return -1;
    }
    return t1;
}

// 0x80380904, size 0x44, hkAabb::constructor
extern "C" void *__ct__6hkAabbFRC6hkAabb(hkAabb *a0, const hkAabb *a1) {
    *(int *)a0 = *(int *)a1;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)a0 + 0xc) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)a0 + 0x10) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)a0 + 0x14) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)a0 + 0x18) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a1 + 0x1c);
    return a0;
}

#ifdef NON_MATCHING
// 0x80380948, size 0x18C, hkpListShape::recalcAabbExtents. Compiles, but does not match the original code.
extern "C" void recalcAabbExtents__12hkpListShapeFv(hkpListShape *a0) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    ((VObj_0_7_8DB7 *)a0->m_childInfo.m_data->m_shape)->f7((const hkTransform *)hkTransformIdentity, 0.0f, (hkAabb *)&tmp3);
    int v5 = 1;
    int v6 = 16;
    while (v5 < a0->m_childInfo.m_size) {
        ((VObj_0_7_41DF *)*(int *)((char *)a0->m_childInfo.m_data + v6))->f7(hkTransformIdentity, &tmp1, 0.0f);
        tmp3.setMin4(tmp3, tmp1);
        tmp4.setMax4(tmp4, tmp2);
        v5++;
        v6 += 16;
    }
    a0->m_aabbHalfExtents.setSub4(tmp4, tmp3);
    a0->m_aabbHalfExtents.mul4(0.5f);
    a0->m_aabbCenter.setAdd4(tmp3, tmp4);
    a0->m_aabbCenter.mul4(0.5f);
}
#endif

// 0x80380AD4, size 0x10, hkpListShape::getChildShape
extern "C" int getChildShape__12hkpListShapeCFUiRA512_c(hkpListShape *self, unsigned int a1, char (*a2)[512]) {
    return *(int *)((char *)self->m_childInfo.m_data + a1 * 16);
}

// 0x80380AE4, size 0x14, hkpListShape::getCollisionFilterInfo
extern "C" int getCollisionFilterInfo__12hkpListShapeCFUi(hkpListShape *self, unsigned int a1) {
    return *(int *)((char *)self->m_childInfo.m_data + a1 * 16 + 0x4);
}

// 0x80380AF8, size 0x14, hkpListShape::setCollisionFilterInfo
extern "C" void setCollisionFilterInfo__12hkpListShapeFUiUi(hkpListShape *self, unsigned int a1, unsigned int a2) {
    *(int *)((char *)self->m_childInfo.m_data + a1 * 16 + 0x4) = a2;
}

// 0x80380B0C, size 0xEC, hkpListShape::calcStatistics
extern "C" void calcStatistics__12hkpListShapeCFP21hkStatisticsCollector(hkpListShape *a0, hkStatisticsCollector *a1) {
    ((VObj_0_1_ACE2 *)a1)->f1((char *)"ListShape", 1, a0);
    hkAddArray<16>(a1, "ChildPtrs", 1, &a0->m_childInfo);
    for (int v1 = 0; v1 < a0->m_childInfo.m_size; v1++) {
        ((VObj_0_3_29C4 *)a1)->f3((char *)"Child", 1, a0->m_childInfo.m_data[(unsigned int)v1].m_shape);
    }
    ((VObj_0_6_663C *)a1)->f6();
}

#ifdef NON_MATCHING
// 0x80380BF8, size 0xD8, hkpListShape::calcSizeForSpu. Compiles, but does not match the original code.
extern "C" void calcSizeForSpu__12hkpListShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(hkpListShape *a0, void *a1, int a2) {
    int v1;
    if (*(unsigned char *)a1 && a0->m_childInfo.m_size > 252) {
        v1 = -1;
        return;
    }
    if (a0->m_childInfo.m_size >= 4095) {
        v1 = -1;
        return;
    }
    for (int v2 = 0; v2 < a0->m_childInfo.m_size; v2++) {
        hkpAction **t1 = a0->m_childInfo.m_data;
        int t2 = ((xS16_f0f0 *)t1)[v2].x0;
        ((xS16_f0f0 *)t1)[v2].x8 = ((VObj_0_6_E327 *)t2)->f6(a1, 256);
        ((xS16_f0f0 *)a0->m_childInfo.m_data)[v2].xc = a0->m_childInfo.m_size;
        if (((xS16_f0f0 *)a0->m_childInfo.m_data)[v2].x8 == -1) {
            v1 = -1;
            return;
        }
    }
    v1 = 112;
}
#endif

// 0x80380CD0, size 0x8, hkpListShape::@16@isChildEnabled: made by the compiler from the class definition
// 0x80380CD8, size 0x8, hkpListShape::@16@getChildShape: made by the compiler from the class definition
// 0x80380CE0, size 0x8, hkpListShape::@16@getCollisionFilterInfo: made by the compiler from the class definition
// 0x80380CE8, size 0x8, hkpListShape::@16@getNextKey: made by the compiler from the class definition
// 0x80380CF0, size 0x8, hkpListShape::@16@getFirstKey: made by the compiler from the class definition
// 0x80380CF8, size 0x8, hkpListShape::@16@getNumChildShapes: made by the compiler from the class definition
// 0x80380D00, size 0x8, hkpListShape::@16@destructor: made by the compiler from the class definition

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(hkVector4 *p, const hkVector4 &a0, const hkVector4 &a1) { p->hkVector4::setMin4(a0, a1); }
void emit_1(hkVector4 *p, const hkVector4 &a0, const hkVector4 &a1) { p->hkVector4::setMax4(a0, a1); }
#pragma dont_inline reset
