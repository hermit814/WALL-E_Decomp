// hkpConvexTranslateShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpConvexTranslateShape_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0008[24]; const unsigned char pool_0008[24] __attribute__((aligned(8))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 84, 114, 97, 110, 115, 108, 97, 116, 101, 83, 104, 97, 112, 101, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcConvTransl");
    pool_use_string("Et");
    pool_use_string("CvxTranslate");
    pool_use_string("Child");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_3_100F { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" int __vt__23hkpConvexTranslateShape[];
extern "C" int __vt__23hkpSingleShapeContainer[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#ifdef NON_MATCHING
typedef struct xE16 { char b[16]; } xE16;
struct VObj_0_10_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
struct VObj_0_4_F230 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkVector4 *, hkVector4 *); };
struct VObj_0_8_90F7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(hkVector4 *, hkpShapeRayCastOutput *); };
struct VObj_0_9_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
#endif

// 0x80371F98, size 0x7C, hkpConvexTranslateShape::constructor
hkpConvexTranslateShape::hkpConvexTranslateShape(const hkpConvexShape *childShape, const hkVector4 &translation) : hkpConvexShape(HK_SHAPE_CONVEX_TRANSLATE, childShape->m_radius), m_childShape(childShape) {
    m_translation = translation;
    m_translation(3) = 0.0f;
    m_childShapeSize = 0;
}

// 0x80372014, size 0xEC, hkpConvexTranslateShape::getAabbImpl
struct GAI__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void f(const hkTransform &, float, hkAabb &) const; };
void hkpConvexTranslateShape::getAabbImpl(const hkTransform &localToWorld, float tolerance, hkAabb &out) const {
    ((const GAI__ *)m_childShape.m_childShape)->f(localToWorld, tolerance, out);
    hkVector4 wt;
    wt._setRotatedDir(localToWorld.getRotation(), m_translation);
    out.m_min.add4(wt);
    out.m_max.add4(wt);
}

// 0x80372100, size 0x6C, hkpConvexTranslateShape::getMaximumProjection
extern "C" float getMaximumProjection__23hkpConvexTranslateShapeCFRC9hkVector4(void *a0, const hkVector4 *a1) {
    float f = ((VObj_0_3_100F *)*(void **)((char *)a0 + 0x18))->f3();
    return f + a1->dot3(((const hkAt<0x20, hkVector4> *)a0)->m);
}

// 0x8037216C, size 0x94, hkpConvexTranslateShape::calcSizeForSpu
extern "C" int calcSizeForSpu__23hkpConvexTranslateShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(void *a0, void *a1, int a2) {
    int t1 = a2 - 48;
    void *t2 = *(void **)((char *)a0 + 0x18);
    int t3 = ((VObj_0_6_E327 *)t2)->f6(a1, t1);
    if (t3 < 0) {
        return -1;
    }
    if (t3 > t1) {
        return -1;
    }
    if ((unsigned int)((char *)a0 + 0x30) == (unsigned int)*(int *)((char *)a0 + 0x18)) {
        *(int *)((char *)a0 + 0x1c) = 0;
        return t3 + 48;
    }
    *(int *)((char *)a0 + 0x1c) = t3;
    return 48;
}

#ifdef NON_MATCHING
// 0x80372200, size 0x1D0, hkpConvexTranslateShape::castRayImpl. Compiles, but does not match the original code.
extern "C" void castRayImpl__23hkpConvexTranslateShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(void *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    hkVector4 tmp1[3];
    HK_TIMER_B("TtrcConvTransl");
    *tmp1 = a1->m_from;
    *(int *)((char *)tmp1 + 0x10) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)tmp1 + 0x14) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)tmp1 + 0x18) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)tmp1 + 0x1c) = *(int *)((char *)a1 + 0x1c);
    *(int *)((char *)tmp1 + 0x20) = a1->m_filterInfo;
    *(hkpRayShapeCollectionFilter **)((char *)tmp1 + 0x24) = a1->m_rayShapeCollectionFilter;
    a1->m_from.distanceTo3(((const hkAt<0x20, hkVector4> *)a0)->m);
    ((hkAt<0x10, hkVector4> *)tmp1)->m.setSub4(a1->m_to, ((const hkAt<0x20, hkVector4> *)a0)->m);
    a2->m_shapeKeyIndex++;
    int t1 = a2->m_shapeKeyIndex;
    signed char t2 = (signed char)((unsigned int)((VObj_0_8_90F7 *)*(void **)((char *)a0 + 0x18))->f8(tmp1, a2) >> 24);
    a2->m_shapeKeyIndex--;
    if (t2 != 0) {
        a2->m_shapeKeys[a2->m_shapeKeyIndex] = 0;
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x803723D0, size 0xFC, hkpConvexTranslateShape::castRayWithCollector. Compiles, but does not match the original code.
extern "C" void castRayWithCollector__23hkpConvexTranslateShapeCFRC20hkpShapeRayCastInputRC9hkpCdBodyR18hkpRayHitCollector(void *a0, const hkpShapeRayCastInput *a1, const hkpCdBody *a2, hkpRayHitCollector *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    *tmp2 = a1->m_from;
    *(int *)((char *)tmp2 + 0x10) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)tmp2 + 0x14) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)tmp2 + 0x18) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)tmp2 + 0x1c) = *(int *)((char *)a1 + 0x1c);
    *(int *)((char *)tmp2 + 0x20) = a1->m_filterInfo;
    *(hkpRayShapeCollectionFilter **)((char *)tmp2 + 0x24) = a1->m_rayShapeCollectionFilter;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a2;
    ((hkVector4 *)tmp2)->setSub4(a1->m_from, ((const hkAt<0x20, hkVector4> *)a0)->m);
    ((hkAt<0x10, hkVector4> *)tmp2)->m.setSub4(a1->m_to, ((const hkAt<0x20, hkVector4> *)a0)->m);
    *(void **)((char *)&tmp1 + 0x8) = a2->m_motion;
    *((void * *)&tmp1) = *(void **)((char *)a0 + 0x18);
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_4_F230 *)*(void **)((char *)a0 + 0x18))->f4(tmp2, &tmp1);
}
#endif

// 0x803724CC, size 0x68, hkpConvexTranslateShape::getSupportingVertexImpl
struct GSV__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void f(const hkVector4 &, hkpCdVertex &) const; };
void hkpConvexTranslateShape::getSupportingVertexImpl(const hkVector4 &direction, hkpCdVertex &supportingVertex) const {
    ((const GSV__ *)m_childShape.m_childShape)->f(direction, supportingVertex);
    supportingVertex.add3clobberW(m_translation);
}

// 0x80372534, size 0x154, TODO: convertVertexIdsToVerticesImpl__23hkpConvexTranslateShapeCFPCUsiP11hkpCdVertex
// 0x80372688, size 0x68, hkpConvexTranslateShape::getCentreImpl
struct GCE__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(hkVector4 &) const; };
void hkpConvexTranslateShape::getCentreImpl(hkVector4 &centreOut) const {
    ((const GCE__ *)m_childShape.m_childShape)->f(centreOut);
    centreOut.add4(m_translation);
}

// 0x803726F0, size 0x68, hkpConvexTranslateShape::getFirstVertex
struct GFV__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void f(hkVector4 &) const; };
void hkpConvexTranslateShape::getFirstVertex(hkVector4 &v) const {
    ((const GFV__ *)m_childShape.m_childShape)->f(v);
    v.add4(m_translation);
}

// 0x80372758, size 0x14, hkpConvexTranslateShape::getNumCollisionSpheresImpl
extern "C" void getNumCollisionSpheresImpl__23hkpConvexTranslateShapeCFv(void *self) {
    ((VObj_0_9_663C *)*(int *)((char *)self + 0x18))->f9();
}

#ifdef NON_MATCHING
// 0x8037276C, size 0x15C, hkpConvexTranslateShape::getCollisionSpheresImpl. Compiles, but does not match the original code.
extern "C" int getCollisionSpheresImpl__23hkpConvexTranslateShapeCFP8hkSphere(void *a0, void *a1) {
    void *t1 = *(void **)((char *)a0 + 0x18);
    int t2 = ((VObj_0_10_005A *)t1)->f10();
    void *t3 = *(void **)((char *)a0 + 0x18);
    int t4 = ((VObj_0_9_005A *)t3)->f9();
    if (t4 > 0) {
        if ((unsigned int)t4 >> 2) {
            void *v1 = (void *)(t2);
            void *v2 = a1;
            int i;
            for (i = 0; i < (int)((unsigned int)t4 >> 2); i++) {
                ((hkVector4 *)v2)->setAdd4(*(const hkVector4 *)(int)v1, ((const hkAt<0x20, hkVector4> *)a0)->m);
                ((hkAt<0x10, hkVector4> *)v2)->m.setAdd4(*(const hkVector4 *)((int)v1 + 16), ((const hkAt<0x20, hkVector4> *)a0)->m);
                ((hkAt<0x20, hkVector4> *)v2)->m.setAdd4(*(const hkVector4 *)((int)v1 + 16 + 16), ((const hkAt<0x20, hkVector4> *)a0)->m);
                ((hkAt<0x30, hkVector4> *)v2)->m.setAdd4(*(const hkVector4 *)((int)v1 + 16 + 16 + 16), ((const hkAt<0x20, hkVector4> *)a0)->m);
                v1 = (void *)((int)v1 + 16 + 16 + 16 + 16);
                v2 = (void *)((char *)v2 + 0x40);
            }
            if (t4 & 3) {
                int v3 = (int)v1;
                int i1;
                for (i1 = 0; i1 < (t4 & 3); i1++) {
                    ((hkVector4 *)((char *)&((xE16 *)v2)[i1]))->setAdd4(*(const hkVector4 *)v3, ((const hkAt<0x20, hkVector4> *)a0)->m);
                    v3 += 16;
                }
            }
        } else {
            int v4 = t2;
            int i2;
            for (i2 = 0; i2 < t4; i2++) {
                ((hkVector4 *)((char *)&((xE16 *)a1)[i2]))->setAdd4(*(const hkVector4 *)v4, ((const hkAt<0x20, hkVector4> *)a0)->m);
                v4 += 16;
            }
        }
    }
    return (int)a1;
}
#endif

// 0x803728C8, size 0x98, hkpConvexTranslateShape::calcStatistics
extern "C" void calcStatistics__23hkpConvexTranslateShapeCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("CvxTranslate", 1, self);
    ((VObj_0_3_B4DB *)a1)->f3("Child", 1, *(int *)((char *)self + 0x18));
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x80372960, size 0x8, hkpConvexTranslateShape::getContainer
extern "C" int getContainer__23hkpConvexTranslateShapeCFv(void *self) {
    return (int)((char *)self + 0x14);
}

// 0x80372968, size 0xB4, hkpConvexTranslateShape::destructor
struct SSC__ { void *vt; hkpShape *m_childShape; };
static inline void SSC_dt__(SSC__ *s) {
    if (s) {
        s->vt = (void *)__vt__23hkpSingleShapeContainer;
        hkRemoveReference(s->m_childShape);
    }
}
extern "C" void *__dt__23hkpConvexTranslateShapeFv(void *a0, int a1) {
    if (a0) {
        SSC_dt__((SSC__ *)((char *)a0 + 0x14));
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0, *(unsigned short *)((char *)a0 + 0x4), 39);
        }
    }
    return a0;
}
