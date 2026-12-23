// hkpListShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[8]; const unsigned char pool_0000[8] = { 126, 255, 255, 238, 126, 255, 255, 238 };
void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 1.0f; *d = 0.0; *f = 0.0f;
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
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__12hkpListShape[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
extern "C" void recalcAabbExtents__12hkpListShapeFv(hkpListShape *a0);
extern "C" void setShapes__12hkpListShapeFPCPC8hkpShapeiPCUi(hkpListShape *a0, const hkpShape *const *a1, int a2, const unsigned int *a3);
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
typedef struct xS16_bdca { int x0; char p4[12]; } xS16_bdca;
typedef struct xS16_de86 { int x0; int x4; int x8; int xc; } xS16_de86;
typedef struct xS16_f0f0 { int x0; char p4[4]; int x8; int xc; } xS16_f0f0;
struct VObj_0_0_3B02 { virtual int f0(const hkpShapeRayCastInput *, hkpListShape *, void *, int); };
struct VObj_0_1_ACE2 { virtual void f0(); virtual void f1(char *, int, hkpListShape *); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_24_53E6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(unsigned int); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_41DF { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int *, hkVector4 *, float); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
extern "C" void *__ct__18hkpShapeCollectionF12hkpShapeType(hkpShapeCollection *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int hkAabbUint32MaxVal__13hkVector4Util[];
extern "C" int hkQuadReal0000[];
extern "C" int hkTransformIdentity[];
#endif

#ifdef NON_MATCHING
// 0x8037F89C, size 0xE0, hkpListShape::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__12hkpListShapeFPCPC8hkpShapei(hkpListShape *self, const hkpShape *const *a1, int a2) {
    __ct__18hkpShapeCollectionF12hkpShapeType(self, 10);
    int t1 = 0x80000000 & 0x3fffffff;
    *(int *)self = (int)__vt__12hkpListShape;
    *(int *)((char *)self + 0x10) = (int)(__vt__12hkpListShape + 11);
    self->m_childInfo.m_data = 0;
    self->m_childInfo.m_size = 0;
    self->m_childInfo.m_capacityAndFlags = 0x80000000;
    if (t1 < 4) {
        int t2 = t1 << 1;
        int v1;
        if (t2 > 4) {
            v1 = t2;
        } else {
            v1 = 4;
        }
        _reserve__11hkArrayUtilFPvii(&self->m_childInfo, v1, 16);
    }
    setShapes__12hkpListShapeFPCPC8hkpShapeiPCUi(self, a1, a2, 0);
    recalcAabbExtents__12hkpListShapeFv(self);
    self->m_enabledChildren[0] = -1;
    self->m_enabledChildren[1] = -1;
    self->m_enabledChildren[2] = -1;
    self->m_enabledChildren[3] = -1;
    self->m_enabledChildren[4] = -1;
    self->m_enabledChildren[5] = -1;
    self->m_enabledChildren[6] = -1;
    self->m_enabledChildren[7] = -1;
    return self;
}
#endif

// 0x8037F97C, size 0x28, hkpListShape::constructor
extern "C" void *__ct__12hkpListShapeF24hkFinishLoadedObjectFlag(hkpListShape *self, int a1) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__12hkpListShape;
    *(int *)((char *)self + 0x10) = (int)(__vt__12hkpListShape + 11);
    self->m_type.m_storage = 10;
    return self;
}

// 0x8037F9A4, size 0x288, hkpListShape::destructor
extern "C" void *__dt__12hkpListShapeFv(hkpListShape *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__12hkpListShape;
        *(int *)((char *)self + 0x10) = (int)(__vt__12hkpListShape + 11);
        int v1 = 0;
        while (v1 < self->m_childInfo.m_size) {
            int t1 = *(int *)((char *)self->m_childInfo.m_data + v1 * 16);
            if (*(unsigned short *)((char *)t1 + 0x4)) {
                int t2 = *(short *)((char *)t1 + 0x6) - 1;
                *(unsigned short *)((char *)t1 + 0x6) = t2;
                if (!(short)t2 && t1) {
                    ((VObj_0_0_E8EA *)t1)->f0(1);
                }
            }
            v1++;
        }
        hkArrayDtor<16, -1>(&self->m_childInfo);
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x8037FC2C, size 0x114, hkpListShape::setShapes. Compiles, but does not match the original code.
extern "C" void setShapes__12hkpListShapeFPCPC8hkpShapeiPCUi(hkpListShape *a0, const hkpShape *const *a1, int a2, const unsigned int *a3) {
    if ((a0->m_childInfo.m_capacityAndFlags & 0x3fffffff) < a2) {
        int v1;
        if (a2 < (a0->m_childInfo.m_capacityAndFlags & 0x3fffffff) << 1) {
            v1 = (a0->m_childInfo.m_capacityAndFlags & 0x3fffffff) << 1;
        } else {
            v1 = a2;
        }
        _reserve__11hkArrayUtilFPvii(&a0->m_childInfo, v1, 16);
    }
    a0->m_childInfo.m_size = a2;
    int i;
    unsigned int v2;
    for (i = 0; i < a2; i++) {
        if (a1[i]) {
            ((xS16_de86 *)a0->m_childInfo.m_data)[i].x0 = (int)a1[i];
            if (a3) {
                v2 = a3[i];
            } else {
                v2 = 0;
            }
            ((xS16_de86 *)a0->m_childInfo.m_data)[i].x4 = v2;
            if (a1[i]->m_memSizeAndFlags) {
                a1[i]->m_referenceCount++;
            }
            ((xS16_de86 *)a0->m_childInfo.m_data)[i].xc = a2;
            ((xS16_de86 *)a0->m_childInfo.m_data)[i].x8 = 0;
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
                int t2 = ((xS16_bdca *)a0->m_childInfo.m_data)[v2].x0;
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
                int t7 = ((xS16_bdca *)a0->m_childInfo.m_data)[v3].x0;
                int t8 = ((VObj_0_8_E2F2 *)t7)->f8(a1, a2);
                if ((signed char)((unsigned int)t8 >> 24) != 0) {
                    v1 = v3;
                }
            }
        }
    }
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

// 0x8037FFDC, size 0x1D4, TODO: getAabbImpl__12hkpListShapeCFRC11hkTransformfR6hkAabb
#ifdef NON_MATCHING
// 0x803801B0, size 0x2C, hkVector4::setMin4. Compiles, but does not match the original code.
extern "C" void setMin4__9hkVector4FRC9hkVector4RC9hkVector4(hkVector4 *a0, const hkVector4 *a1, const hkVector4 *a2) {
    a0->m_quad.m_a = ps_sel(a2->m_quad.m_a - a1->m_quad.m_a, a1->m_quad.m_a, a2->m_quad.m_a);
    a0->m_quad.m_b = ps_sel(a2->m_quad.m_b - a1->m_quad.m_b, a1->m_quad.m_b, a2->m_quad.m_b);
}
#endif

#ifdef NON_MATCHING
// 0x803801DC, size 0x2C, hkVector4::setMax4. Compiles, but does not match the original code.
extern "C" void setMax4__9hkVector4FRC9hkVector4RC9hkVector4(hkVector4 *a0, const hkVector4 *a1, const hkVector4 *a2) {
    a0->m_quad.m_a = ps_sel(a1->m_quad.m_a - a2->m_quad.m_a, a1->m_quad.m_a, a2->m_quad.m_a);
    a0->m_quad.m_b = ps_sel(a1->m_quad.m_b - a2->m_quad.m_b, a1->m_quad.m_b, a2->m_quad.m_b);
}
#endif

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
    float t3 = *((float *)&tmp2);
    tmp2.m_quad.m_b = ps_sel(t2 - *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8), t2, *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8));
    int t4 = (int)*(float *)((char *)&tmp2 + 0x4);
    int t5 = (int)*(float *)((char *)&tmp2 + 0x8);
    int t6 = (int)*(float *)((char *)&tmp2 + 0xc);
    a4->m_min[0] = (int)t3;
    a4->m_min[1] = t4;
    a4->m_min[2] = t5;
    *(int *)((char *)a4 + 0xc) = t6;
    __vec2x32float__ t7 = ps_sel(*(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util - (a0->m_max.m_quad.m_a + a2->m_quad.m_a) * a3->m_quad.m_a, (a0->m_max.m_quad.m_a + a2->m_quad.m_a) * a3->m_quad.m_a, *(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util);
    __vec2x32float__ t8 = ps_sel(*(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8) - (a0->m_max.m_quad.m_b + a2->m_quad.m_b) * a3->m_quad.m_b, (a0->m_max.m_quad.m_b + a2->m_quad.m_b) * a3->m_quad.m_b, *(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8));
    tmp1.m_quad.m_a = ps_sel(t7 - *(__vec2x32float__ *)hkQuadReal0000, t7, *(__vec2x32float__ *)hkQuadReal0000);
    tmp1.m_quad.m_b = ps_sel(t8 - *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8), t8, *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8));
    int t9 = (int)*(float *)((char *)&tmp1 + 0x4);
    int t10 = (int)*(float *)((char *)&tmp1 + 0x8);
    int t11 = (int)*(float *)((char *)&tmp1 + 0xc);
    a4->m_max[0] = (int)*((float *)&tmp1);
    a4->m_max[1] = t9;
    a4->m_max[2] = t10;
    *(int *)((char *)a4 + 0x1c) = t11;
}
#endif

#ifdef NON_MATCHING
// 0x80380818, size 0xD0, hkVector4Util::compressExpandedAabbUint32. Compiles, but does not match the original code.
extern "C" void compressExpandedAabbUint32__13hkVector4UtilFRC12hkAabbUint32R12hkAabbUint32(const hkAabbUint32 *a1, hkAabbUint32 *a2) {
    unsigned int t1 = a2->m_min[0] - a1->m_min[0];
    unsigned int t2 = a2->m_min[1] - a1->m_min[1];
    unsigned int t3 = a2->m_min[2] - a1->m_min[2];
    unsigned int t4 = a1->m_max[0] - a2->m_max[0];
    unsigned int t5 = a1->m_max[1] - a2->m_max[1];
    unsigned int t6 = a1->m_max[2] - a2->m_max[2];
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
    a2->m_expansionMin[0] = t1 >> v4;
    unsigned int t8 = t2 >> v4;
    unsigned int t9 = t3 >> v4;
    a2->m_expansionShift = v4;
    unsigned int t10 = t4 >> v4;
    unsigned int t11 = t5 >> v4;
    a2->m_expansionMin[1] = t8;
    unsigned int t12 = t6 >> v4;
    a2->m_expansionMin[2] = t9;
    a2->m_expansionMax[0] = t10;
    a2->m_expansionMax[1] = t11;
    a2->m_expansionMax[2] = t12;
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
    ((VObj_0_7_41DF *)*a0->m_childInfo.m_data)->f7(hkTransformIdentity, &tmp3, 0.0f);
    int v5 = 1;
    int v6 = 16;
    while (v5 < a0->m_childInfo.m_size) {
        ((VObj_0_7_41DF *)*(int *)((char *)a0->m_childInfo.m_data + v6))->f7(hkTransformIdentity, &tmp1, 0.0f);
        tmp3.m_quad.m_a = ps_sel(tmp1.m_quad.m_a - tmp3.m_quad.m_a, tmp3.m_quad.m_a, tmp1.m_quad.m_a);
        tmp3.m_quad.m_b = ps_sel(tmp1.m_quad.m_b - tmp3.m_quad.m_b, tmp3.m_quad.m_b, tmp1.m_quad.m_b);
        tmp4.m_quad.m_a = ps_sel(tmp4.m_quad.m_a - tmp2.m_quad.m_a, tmp4.m_quad.m_a, tmp2.m_quad.m_a);
        tmp4.m_quad.m_b = ps_sel(tmp4.m_quad.m_b - tmp2.m_quad.m_b, tmp4.m_quad.m_b, tmp2.m_quad.m_b);
        v5++;
        v6 += 16;
    }
    a0->m_aabbHalfExtents.m_quad.m_a = tmp4.m_quad.m_a - tmp3.m_quad.m_a;
    a0->m_aabbHalfExtents.m_quad.m_b = tmp4.m_quad.m_b - tmp3.m_quad.m_b;
    a0->m_aabbHalfExtents.m_quad.m_a = ps_muls0(tmp4.m_quad.m_a - tmp3.m_quad.m_a, 0.5f);
    a0->m_aabbHalfExtents.m_quad.m_b = ps_muls0(tmp4.m_quad.m_b - tmp3.m_quad.m_b, 0.5f);
    a0->m_aabbCenter.m_quad.m_a = tmp3.m_quad.m_a + tmp4.m_quad.m_a;
    a0->m_aabbCenter.m_quad.m_b = tmp3.m_quad.m_b + tmp4.m_quad.m_b;
    a0->m_aabbCenter.m_quad.m_a = ps_muls0(tmp3.m_quad.m_a + tmp4.m_quad.m_a, 0.5f);
    a0->m_aabbCenter.m_quad.m_b = ps_muls0(tmp3.m_quad.m_b + tmp4.m_quad.m_b, 0.5f);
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

#ifdef NON_MATCHING
// 0x80380B0C, size 0xEC, hkpListShape::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__12hkpListShapeCFP21hkStatisticsCollector(hkpListShape *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_ACE2 *)a1)->f1("ListShape\000ChildPtrs\000Child", 1, self);
    if (!(self->m_childInfo.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("ChildPtrs\000Child", 1, self->m_childInfo.m_data, self->m_childInfo.m_size << 4, self->m_childInfo.m_capacityAndFlags << 4);
    }
    int v1 = 0;
    while (v1 < self->m_childInfo.m_size) {
        ((VObj_0_3_B4DB *)a1)->f3("Child", 1, ((xS16_bdca *)self->m_childInfo.m_data)[v1].x0);
        v1++;
    }
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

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

// 0x80380CD0, size 0x8, TODO: @16@isChildEnabled__12hkpListShapeCFUi
// 0x80380CD8, size 0x8, TODO: @16@getChildShape__12hkpListShapeCFUiRA512_c
// 0x80380CE0, size 0x8, TODO: @16@getCollisionFilterInfo__12hkpListShapeCFUi
// 0x80380CE8, size 0x8, TODO: @16@getNextKey__12hkpListShapeCFUi
// 0x80380CF0, size 0x8, TODO: @16@getFirstKey__12hkpListShapeCFv
// 0x80380CF8, size 0x8, TODO: @16@getNumChildShapes__12hkpListShapeCFv
// 0x80380D00, size 0x8, TODO: @16@__dt__12hkpListShapeFv
