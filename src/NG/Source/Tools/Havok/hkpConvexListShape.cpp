// hkpConvexListShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *f = -3.40282e+38f;
}
extern const unsigned char pool_0010[8]; const unsigned char pool_0010[8] __attribute__((aligned(8))) = { 127, 127, 255, 238, 127, 127, 255, 238 };
extern const unsigned char pool_0018[8]; const unsigned char pool_0018[8] = { 255, 127, 255, 238, 255, 127, 255, 238 };
extern const unsigned char pool_0020[19]; const unsigned char pool_0020[19] = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 76, 105, 115, 116, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0034[15]; const unsigned char pool_0034[15] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0044[18]; const unsigned char pool_0044[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0058[18]; const unsigned char pool_0058[18] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 110, 116, 97, 105, 110, 101, 114, 0 };
extern const unsigned char pool_006C[9]; const unsigned char pool_006C[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0078[19]; const unsigned char pool_0078[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_008C[13]; const unsigned char pool_008C[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("ConvexListShape");
    pool_use_string("ChildPtrs");
    pool_use_string("Child");
    pool_use_string("TtrcCxList");
    pool_use_string("TtrcShpCollect");
}
// Functions and globals defined in other units, or later in this one
extern "C" void setShapesAndRadius__18hkpConvexListShapeFPCPC14hkpConvexShapei(void *a0, const hkpConvexShape *const *a1, int a2);
typedef struct xE16 { char b[16]; } xE16;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_10_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(void *); };
struct VObj_0_11_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_0_9_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
extern "C" int __vt__18hkpConvexListShape[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void setUseCachedAabb__18hkpConvexListShapeFb(void *, bool);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xS16_07ea { char p0[12]; int xc; } xS16_07ea;
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_12_6C74 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(const hkVector4 *, int *); };
struct VObj_0_13_FE9D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int *, int, int); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x8036FAD0, size 0x90, hkpConvexListShape::constructor
extern "C" void *__ct__18hkpConvexListShapeFPCPC14hkpConvexShapei(void *self, const hkpConvexShape *const *a1, int a2) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 21;
    *(float *)((char *)self + 0x10) = 0.0f;
    *(int *)self = (int)__vt__18hkpConvexListShape;
    *(int *)((char *)self + 0x14) = (int)(__vt__18hkpConvexListShape + 18);
    *(int *)((char *)self + 0x44) = 0;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x4c) = 0x80000000;
    *(float *)((char *)self + 0x18) = 1.0f;
    setShapesAndRadius__18hkpConvexListShapeFPCPC14hkpConvexShapei(self, a1, a2);
    setUseCachedAabb__18hkpConvexListShapeFb(self, true);
    return self;
}

// 0x8036FB60, size 0x288, hkpConvexListShape::destructor
extern "C" void *__dt__18hkpConvexListShapeFv(void *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__18hkpConvexListShape;
        *(int *)((char *)self + 0x14) = (int)(__vt__18hkpConvexListShape + 18);
        int v1 = 0;
        while (v1 < *(int *)((char *)self + 0x48)) {
            int t1 = *(int *)((char *)*(int *)((char *)self + 0x44) + v1 * 4);
            if (*(unsigned short *)((char *)t1 + 0x4)) {
                int t2 = *(short *)((char *)t1 + 0x6) - 1;
                *(unsigned short *)((char *)t1 + 0x6) = t2;
                if (!(short)t2 && t1) {
                    ((VObj_0_0_E8EA *)t1)->f0(1);
                }
            }
            v1++;
        }
        hkArrayDtor<4, -1>(((char *)self + 0x44));
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 39);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x8036FDE8, size 0x108, hkpConvexListShape::getSupportingVertexImpl. Compiles, but does not match the original code.
extern "C" void getSupportingVertexImpl__18hkpConvexListShapeCFRC9hkVector4R11hkpCdVertex(void *a0, const hkVector4 *a1, void *a2) {
    int tmp1[2];
    int tmp2[9];
    float v3 = -3.40282e+38f;
    int v4 = 0;
    for (int v5 = 0; v5 < *(int *)((char *)a0 + 0x48); v5++) {
        ((VObj_0_12_6C74 *)(*(int **)((char *)a0 + 0x44))[v5])->f12(a1, tmp1);
        if (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)tmp1 + 0x8) * a1->m_quad.m_b + *(__vec2x32float__ *)tmp1 * a1->m_quad.m_a, *(__vec2x32float__ *)tmp1 * a1->m_quad.m_a, *(__vec2x32float__ *)tmp1 * a1->m_quad.m_a)) > v3) {
            v3 = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)tmp1 + 0x8) * a1->m_quad.m_b + *(__vec2x32float__ *)tmp1 * a1->m_quad.m_a, *(__vec2x32float__ *)tmp1 * a1->m_quad.m_a, *(__vec2x32float__ *)tmp1 * a1->m_quad.m_a));
            *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)tmp1;
            v4 = v5;
            *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)tmp2;
        }
    }
    *(int *)((char *)a2 + 0xc) = ((*(int *)((char *)a2 + 0xc) & 0xc0ffffff) + (v4 << 8)) | 0x3f000000;
}
#endif

#ifdef NON_MATCHING
// 0x8036FEF0, size 0xA0, hkpConvexListShape::convertVertexIdsToVerticesImpl. Compiles, but does not match the original code.
extern "C" void convertVertexIdsToVerticesImpl__18hkpConvexListShapeCFPCUsiP11hkpCdVertex(void *a0, const unsigned short *a1, int a2, void *a3) {
    int tmp1;
    for (int v2 = 0; v2 < a2; v2++) {
        *((unsigned short *)&tmp1) = (unsigned char)a1[v2];
        int t1 = a1[v2] >> 8;
        ((VObj_0_13_FE9D *)(*(int **)((char *)a0 + 0x44))[t1])->f13(&tmp1, 1, (int)((char *)&((xE16 *)a3)[v2]));
        ((xS16_07ea *)a3)[v2].xc = ((((xS16_07ea *)a3)[v2].xc & 0xc0ffffff) + (t1 << 8)) | 0x3f000000;
    }
}
#endif

// 0x8036FF90, size 0x18, hkpConvexListShape::getFirstVertex
extern "C" void getFirstVertex__18hkpConvexListShapeCFR9hkVector4(void *self, hkVector4 *a1) {
    ((VObj_0_11_663C *)*(int *)*(int *)((char *)self + 0x44))->f11();
}

// 0x8036FFA8, size 0x84, hkpConvexListShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__18hkpConvexListShapeCFv(void *a0) {
    int v2 = 0;
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x48); v1++) {
        int t1 = (*(int **)((char *)a0 + 0x44))[v1];
        v2 += ((VObj_0_9_005A *)t1)->f9();
    }
    return v2;
}

// 0x8037002C, size 0x90, hkpConvexListShape::getCollisionSpheresImpl
extern "C" int getCollisionSpheresImpl__18hkpConvexListShapeCFP8hkSphere(void *a0, void *a1) {
    void *v2 = a1;
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x48); v1++) {
        int t1 = (*(int **)((char *)a0 + 0x44))[v1];
        ((VObj_0_10_6D01 *)t1)->f10(v2);
        v2 = (void *)((char *)&((xE16 *)v2)[((VObj_0_9_005A *)t1)->f9()]);
    }
    return (int)a1;
}

// 0x803700BC, size 0xC0, hkpConvexListShape::setShapesAndRadius
extern "C" void setShapesAndRadius__18hkpConvexListShapeFPCPC14hkpConvexShapei(void *a0, const hkpConvexShape *const *a1, int a2) {
    int *t1 = (int *)((char *)a0 + 0x4c);
    if ((*t1 & 0x3fffffff) < a2) {
        _reserve__11hkArrayUtilFPvii((void *)((char *)a0 + 0x44), a2 < (*t1 & 0x3fffffff) << 1 ? (*t1 & 0x3fffffff) << 1 : a2, 4);
    }
    *(int *)((char *)a0 + 0x48) = a2;
    *(float *)((char *)a0 + 0x10) = (*a1)->m_radius;
    int i = 0;
    for (; i < a2; ++i) {
        (*(int **)((char *)a0 + 0x44))[i] = (int)(const hkpConvexShape *)a1[i];
        const hkpConvexShape *t2 = (const hkpConvexShape *)a1[i];
        if (t2->m_memSizeAndFlags) {
            t2->m_referenceCount++;
        }
    }
}

// 0x8037017C, size 0x188, TODO: setUseCachedAabb__18hkpConvexListShapeFb
// 0x80370304, size 0x378, TODO: getAabbImpl__18hkpConvexListShapeCFRC11hkTransformfR6hkAabb
// 0x8037067C, size 0x8, hkpConvexListShape::getNumChildShapes
extern "C" int getNumChildShapes__18hkpConvexListShapeCFv(void *self) {
    return *(int *)((char *)self + 0x48);
}

// 0x80370684, size 0x8, hkpConvexListShape::getFirstKey
extern "C" int getFirstKey__18hkpConvexListShapeCFv(void *self) {
    return 0;
}

// 0x8037068C, size 0x1C, hkpConvexListShape::getNextKey
extern "C" int getNextKey__18hkpConvexListShapeCFUi(void *self, unsigned int a1) {
    unsigned int t1 = a1 + 1;
    if ((int)t1 >= *(int *)((char *)self + 0x48)) {
        return -1;
    }
    return t1;
}

// 0x803706A8, size 0x10, hkpConvexListShape::getChildShape
extern "C" int getChildShape__18hkpConvexListShapeCFUiRA512_c(void *self, unsigned int a1, char (*a2)[512]) {
    return *(int *)((char *)*(int *)((char *)self + 0x44) + a1 * 4);
}

// 0x803706B8, size 0x8, hkpConvexListShape::getCollisionFilterInfo
extern "C" int getCollisionFilterInfo__18hkpConvexListShapeCFUi(void *self, unsigned int a1) {
    return 0;
}

#ifdef NON_MATCHING
// 0x803706C0, size 0xEC, hkpConvexListShape::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__18hkpConvexListShapeCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("ConvexListShape\000ChildPtrs\000Child\000TtrcCxList\000TtrcShpCollect", 1, self);
    if (!(*(int *)((char *)self + 0x4c) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2("ChildPtrs\000Child\000TtrcCxList\000TtrcShpCollect", 1, *(int *)((char *)self + 0x44), *(int *)((char *)self + 0x48) << 2, *(int *)((char *)self + 0x4c) << 2);
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x48)) {
        ((VObj_0_3_B4DB *)a1)->f3("Child\000TtrcCxList\000TtrcShpCollect", 1, (*(int **)((char *)self + 0x44))[v1]);
        v1++;
    }
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

// 0x803707AC, size 0x1D8, TODO: castRayImpl__18hkpConvexListShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput
// 0x80370984, size 0x190, TODO: castRayWithCollector__18hkpConvexListShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector
// 0x80370B14, size 0x10, hkpConvexListShape::getContainer
extern "C" int getContainer__18hkpConvexListShapeCFv(void *self) {
    if (!self) {
        return (int)self;
    }
    return (int)((char *)self + 0x14);
}

// 0x80370B24, size 0x8, hkpShapeContainer::isWeldingEnabled
extern "C" int isWeldingEnabled__17hkpShapeContainerCFv(hkpShapeContainer *self) {
    return 1;
}

// 0x80370B2C, size 0x8, hkpShapeContainer::isChildEnabled
extern "C" int isChildEnabled__17hkpShapeContainerCFUi(hkpShapeContainer *self, unsigned int a1) {
    return 1;
}

// 0x80370B34, size 0x8, TODO: @20@getChildShape__18hkpConvexListShapeCFUiRA512_c
// 0x80370B3C, size 0x8, TODO: @20@getCollisionFilterInfo__18hkpConvexListShapeCFUi
// 0x80370B44, size 0x8, TODO: @20@getNextKey__18hkpConvexListShapeCFUi
// 0x80370B4C, size 0x8, TODO: @20@getFirstKey__18hkpConvexListShapeCFv
// 0x80370B54, size 0x8, TODO: @20@getNumChildShapes__18hkpConvexListShapeCFv
// 0x80370B5C, size 0x8, TODO: @20@__dt__18hkpConvexListShapeFv
