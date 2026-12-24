// hkpConvexListShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpConvexListShape_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *f = -3.40282e+38f; *(volatile __vec2x32float__ *)d = 3.40282e+38f; *(volatile __vec2x32float__ *)d = -3.40282e+38f;
}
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
extern "C" void setUseCachedAabb__18hkpConvexListShapeFb(void *a0, bool a1);
typedef struct xE16 { char b[16]; } xE16;
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_10_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(void *); };
struct VObj_0_11_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_9_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
extern "C" int __vt__18hkpConvexListShape[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
typedef struct xS16_07ea { char p0[12]; int xc; } xS16_07ea;
struct VObj_0_12_6C74 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(const hkVector4 *, int *); };
struct VObj_0_13_FE9D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int *, int, int); };
struct VObj_0_7_41DF { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int *, hkVector4 *, float); };
struct VObj_0_7_ECA2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, hkVector4 *, float); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
extern "C" int hkTransformIdentity[];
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
hkpConvexListShape::~hkpConvexListShape() {
    for (int i = 0; i < m_childShapes.getSize(); i++) {
        m_childShapes[i]->removeReference();
    }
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
        if (ps_float(((hkVector4 *)tmp1)->dot3(*a1)) > v3) {
            v3 = ps_float(((hkVector4 *)tmp1)->dot3(*a1));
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
        unsigned short t1 = a1[v2];
        *((unsigned short *)&tmp1) = (unsigned char)t1;
        int t2 = t1 >> 8;
        ((VObj_0_13_FE9D *)(*(int **)((char *)a0 + 0x44))[t2])->f13(&tmp1, 1, (int)((char *)&((xE16 *)a3)[v2]));
        ((xS16_07ea *)a3)[v2].xc = ((((xS16_07ea *)a3)[v2].xc & 0xc0ffffff) + (t2 << 8)) | 0x3f000000;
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

#ifdef NON_MATCHING
// 0x8037017C, size 0x188, hkpConvexListShape::setUseCachedAabb. Compiles, but does not match the original code.
extern "C" void setUseCachedAabb__18hkpConvexListShapeFb(void *a0, bool a1) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    *(bool *)((char *)a0 + 0x40) = a1;
    if (a1) {
        tmp3.setAll(3.40282e+38f);
        tmp4.setAll(-3.40282e+38f);
        for (int v5 = 0; v5 < *(int *)((char *)a0 + 0x48); v5++) {
            ((VObj_0_7_41DF *)(*(int **)((char *)a0 + 0x44))[v5])->f7(hkTransformIdentity, &tmp1, 0.0f);
            tmp3.setMin4(tmp3, tmp1);
            tmp4.setMax4(tmp4, tmp2);
        }
        ((hkAt<0x30, hkVector4> *)a0)->m.setAdd4(tmp3, tmp4);
        ((hkAt<0x20, hkVector4> *)a0)->m.setSub4(tmp4, tmp3);
        ((hkAt<0x30, hkVector4> *)a0)->m.mul4(0.5f);
        ((hkAt<0x20, hkVector4> *)a0)->m.mul4(0.5f);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80370304, size 0x378, hkpConvexListShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" void getAabbImpl__18hkpConvexListShapeCFRC11hkTransformfR6hkAabb(void *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    int tmp3[2];
    int tmp4[2];
    hkVector4 tmp5[2];
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8[4];
    hkVector4 tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11;
    if (*(unsigned char *)((char *)a0 + 0x40)) {
        float t1 = *(float *)((char *)a0 + 0x24);
        float t2 = *(float *)((char *)a0 + 0x28);
        float t3 = a2 + *(float *)((char *)a0 + 0x10);
        float t4 = *(float *)((char *)a0 + 0x38);
        __vec2x32float__ t5 = ps_abs((__vec2x32float__)*(float *)((char *)a0 + 0x20) * a1->m_rotation.m_col0.m_quad.m_a);
        int t6 = *(int *)((char *)a3 + 0x10);
        __vec2x32float__ t7 = ps_abs((__vec2x32float__)t1 * a1->m_rotation.m_col1.m_quad.m_a);
        int t8 = *(int *)((char *)a3 + 0x14);
        int t9 = *(int *)((char *)a3 + 0x18);
        __vec2x32float__ t10 = ps_abs((__vec2x32float__)*(float *)((char *)a0 + 0x20) * a1->m_rotation.m_col0.m_quad.m_b);
        int t11 = *(int *)((char *)a3 + 0x1c);
        __vec2x32float__ t12 = ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x30));
        __vec2x32float__ t13 = ps_abs((__vec2x32float__)t1 * a1->m_rotation.m_col1.m_quad.m_b);
        tmp9.setAll(*(float *)((char *)a0 + 0x20));
        __vec2x32float__ t14 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x30));
        tmp10.setAll(t1);
        tmp11.setAll(t2);
        tmp1.m_quad.m_a = t5;
        tmp1.m_quad.m_b = t10;
        tmp2->m_quad.m_a = t7;
        tmp2->m_quad.m_b = t13;
        tmp3[0] = t6;
        tmp3[1] = t8;
        tmp4[0] = t9;
        tmp4[1] = t11;
        *tmp5 = a3->m_min;
        ((hkAt<0x10, hkVector4> *)tmp5)->m.setAll(t3);
        *(__vec2x32float__ *)((char *)tmp2 + 0x10) = ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)t3;
        *(__vec2x32float__ *)((char *)tmp2 + 0x18) = ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)t3;
        tmp6._setTransformedPos(*a1, ((const hkAt<0x30, hkVector4> *)a0)->m);
        *(__vec2x32float__ *)tmp3 = t5 + t7 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)t3) + (a1->m_rotation.m_col2.m_quad.m_a * (__vec2x32float__)t4 + (a1->m_rotation.m_col1.m_quad.m_a * t12 + (a1->m_rotation.m_col0.m_quad.m_a * t14 + a1->m_translation.m_quad.m_a)));
        *(__vec2x32float__ *)tmp4 = t10 + t13 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)t3) + (a1->m_rotation.m_col2.m_quad.m_b * (__vec2x32float__)t4 + (a1->m_rotation.m_col1.m_quad.m_b * t12 + (a1->m_rotation.m_col0.m_quad.m_b * t14 + a1->m_translation.m_quad.m_b)));
        tmp5->m_quad.m_a = ps_neg(t5 + t7 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)t3)) + (a1->m_rotation.m_col2.m_quad.m_a * (__vec2x32float__)t4 + (a1->m_rotation.m_col1.m_quad.m_a * t12 + (a1->m_rotation.m_col0.m_quad.m_a * t14 + a1->m_translation.m_quad.m_a)));
        tmp5->m_quad.m_b = ps_neg(t10 + t13 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)t3)) + (a1->m_rotation.m_col2.m_quad.m_b * (__vec2x32float__)t4 + (a1->m_rotation.m_col1.m_quad.m_b * t12 + (a1->m_rotation.m_col0.m_quad.m_b * t14 + a1->m_translation.m_quad.m_b)));
        a3->m_max.m_quad.m_a = t5 + t7 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)t3) + (a1->m_rotation.m_col2.m_quad.m_a * (__vec2x32float__)t4 + (a1->m_rotation.m_col1.m_quad.m_a * t12 + (a1->m_rotation.m_col0.m_quad.m_a * t14 + a1->m_translation.m_quad.m_a)));
        a3->m_max.m_quad.m_b = t10 + t13 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)t3) + (a1->m_rotation.m_col2.m_quad.m_b * (__vec2x32float__)t4 + (a1->m_rotation.m_col1.m_quad.m_b * t12 + (a1->m_rotation.m_col0.m_quad.m_b * t14 + a1->m_translation.m_quad.m_b)));
        ((hkQuaternion *)&a3->m_min)->operator=(*(const hkQuaternion *)tmp5);
        return;
    }
    ((VObj_0_7_663C *)*(void **)*(void **)((char *)a0 + 0x44))->f7();
    int v13 = 4;
    for (int v12 = 1; v12 < *(int *)((char *)a0 + 0x48); v12++) {
        ((VObj_0_7_ECA2 *)*(int *)((char *)*(int *)((char *)a0 + 0x44) + v13))->f7(a1, &tmp7, a2);
        a3->m_min.setMin4(a3->m_min, tmp7);
        a3->m_max.setMax4(a3->m_max, tmp8[0]);
        v13 += 4;
    }
}
#endif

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

// 0x803706C0, size 0xEC, hkpConvexListShape::calcStatistics
extern "C" void calcStatistics__18hkpConvexListShapeCFP21hkStatisticsCollector(void *a0, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1((char *)"ConvexListShape", 1, a0);
    hkAddArray<4>(a1, "ChildPtrs", 1, &((const hkAt<0x44, hkArrayBase_> *)a0)->m);
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x48); v1++) {
        ((VObj_0_3_B4DB *)a1)->f3((char *)"Child", 1, (*(int **)((char *)a0 + 0x44))[v1]);
    }
    ((VObj_0_6_663C *)a1)->f6();
}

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

// 0x80370B34, size 0x8, hkpConvexListShape::@20@getChildShape: made by the compiler from the class definition
// 0x80370B3C, size 0x8, hkpConvexListShape::@20@getCollisionFilterInfo: made by the compiler from the class definition
// 0x80370B44, size 0x8, hkpConvexListShape::@20@getNextKey: made by the compiler from the class definition
// 0x80370B4C, size 0x8, hkpConvexListShape::@20@getFirstKey: made by the compiler from the class definition
// 0x80370B54, size 0x8, hkpConvexListShape::@20@getNumChildShapes: made by the compiler from the class definition
// 0x80370B5C, size 0x8, hkpConvexListShape::@20@destructor: made by the compiler from the class definition
