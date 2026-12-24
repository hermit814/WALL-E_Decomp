// hkpGeomConvexHullBuilder.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpGeomConvexHullBuilder_0(volatile float *f, volatile double *d) {
    *f = 4e-06f; *f = 0.001f; *f = 2e-07f; *f = 1e-06f; *f = 2e-05f; *f = 1e-05f; *f = 0.05f; *f = 1e-08f;
    *f = 0.0001f; *f = 0.0f; *f = 2.0f; *f = 4.0f; *f = 1.0f; *f = -3.40282e+38f; *f = -2.0f; *f = 3.40282e+38f;
    *f = -1.0f; *f = 0.5f; *d = 0.0; *f = 0.01f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.1920929e-07f; *f = 1.1f; *f = 1e-07f;
    *f = 8.0f; *f = 1.70141e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("%d(%d)");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
namespace hkpGeomConvexHullBuilder { void getAabb(const hkArray<hkVector4> &, hkAabb &); }
#ifdef NON_MATCHING
extern "C" float getPlaneEquationZaxis__24hkpGeomConvexHullBuilderFRC9hkVector4RC9hkVector4R9hkVector4(const hkVector4 *a0, const hkVector4 *a1, hkVector4 *a2);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS12_86f1 { int x0; int x4; int x8; } xS12_86f1;
typedef struct xS16_071e { __vec2x32float__ x0; __vec2x32float__ x8; } xS16_071e;
typedef struct xS8_46e9 { unsigned short x0; char p2[6]; } xS8_46e9;
typedef struct xS8_76e7 { unsigned short x0; char p2[2]; unsigned short x4; char p6[2]; } xS8_76e7;
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
namespace hkpGeomConvexHullBuilder { void createBevelPlane(const hkVector4 &, const hkVector4 &, const hkVector4 &, const hkVector4 &, hkArray<hkVector4> &); }
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

extern "C" int initializeWithEdge__11hkpGeomHullFii(void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
namespace hkpGeomConvexHullBuilder { void removeFlaggedVertices(hkArray<hkVector4> &); }
namespace hkpGeomConvexHullBuilder { void removeUnusedVertices(hkpGeomHull &, hkArray<hkVector4> &); }
#endif

// 0x80416E84, size 0x408, TODO: generateConvexHull__24hkpGeomConvexHullBuilderFPC9hkVector4iR11hkpGeomHullR19hkArray<9hkVector4>21hkpGeomConvexHullMode
// 0x8041728C, size 0x60, hkpGeomConvexHullTolerances::constructor
extern "C" void *__ct__27hkpGeomConvexHullTolerancesFv(void *self) {
    *(unsigned char *)self = 1;
    *(float *)((char *)self + 0x4) = 2e-05f;
    *(float *)((char *)self + 0x8) = 4e-06f;
    *(float *)((char *)self + 0xc) = 1e-06f;
    *(float *)((char *)self + 0x10) = 1e-05f;
    *(float *)((char *)self + 0x14) = 0.05f;
    *(float *)((char *)self + 0x18) = 1e-06f;
    *(float *)((char *)self + 0x1c) = 1e-06f;
    *(float *)((char *)self + 0x20) = 1e-08f;
    *(float *)((char *)self + 0x24) = 1e-06f;
    *(float *)((char *)self + 0x28) = 0.0001f;
    *(float *)((char *)self + 0x2c) = 1e-05f;
    *(float *)((char *)self + 0x30) = 2e-05f;
    return self;
}

// 0x804172EC, size 0x1C, TODO: quickSort<9hkVector4,PFR9hkVector4R9hkVector4_6hkBool>__11hkAlgorithmFP9hkVector4iPFR9hkVector4R9hkVector4_6hkBool_v
// 0x80417308, size 0x17C, TODO: quickSortRecursive<9hkVector4,PFR9hkVector4R9hkVector4_6hkBool>__11hkAlgorithmFP9hkVector4iiPFR9hkVector4R9hkVector4_6hkBool_v
// 0x80417484, size 0x1C, hkInplaceArrayAligned16<..>::constructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x804174A0, size 0x340, hkInplaceArrayAligned16<..>::destructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x804177E0, size 0xC, hkArray<..>::clear: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x804177EC, size 0x1C, hkInplaceArrayAligned16<..>::constructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x80417808, size 0x340, hkInplaceArrayAligned16<..>::destructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x80417B48, size 0x3C, hkpGeomConvexHullBuilder::getPseudoAngle
extern "C" float getPseudoAngle__24hkpGeomConvexHullBuilderFff(float a1, float a2) {
    float v2;
    if (a1 < 0.0f) {
        v2 = 2.0f - a2;
    } else {
        float v1;
        if (a2 > 0.0f) {
            v1 = a2;
        } else {
            v1 = 4.0f - a2;
        }
        v2 = v1;
    }
    return v2;
}

// 0x80417B84, size 0x5BC, TODO: generateHullFromPlanarPoints__24hkpGeomConvexHullBuilderFRC9hkVector4PC9hkVector4iR19hkArray<9hkVector4>R19hkArray<9hkVector4>
// 0x80418140, size 0x13C, hkArray<..>::constructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041827C, size 0x5C, hkArray<..>::expandOne: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x804182D8, size 0x124, hkpGeomConvexHullBuilder::getAabb
void hkpGeomConvexHullBuilder::getAabb(const hkArray<hkVector4> &a0, hkAabb &a1) {
    if (a0.m_size <= 0) {
        return;
    }
    a1.m_min.operator=(*a0.m_data);
    a1.m_max.operator=(*a0.m_data);
    for (int v1 = 0; v1 < a0.m_size; v1++) {
        float v2 = *(float *)&a1 < *(float *)&a0.m_data[v1] ? *(float *)&a1 : *(float *)&a0.m_data[v1];
        *(float *)&a1 = v2;
        float *t1 = (float *)((char *)&a1 + 0x10);
        *t1 = v2 = *t1 > *(float *)&a0.m_data[v1] ? *t1 : *(float *)&a0.m_data[v1];
        t1 = (float *)((char *)&a1 + 0x4);
        v2 = *t1 < *(float *)((char *)&a0.m_data[v1] + 0x4) ? (float)*t1 : *(float *)((char *)&a0.m_data[v1] + 0x4);
        float *t2 = (float *)((char *)&a0.m_data[v1] + 0x4);
        *t1 = v2;
        t1 = (float *)((char *)&a1 + 0x14);
        *t1 = v2 = *t1 > *t2 ? *t1 : *t2;
        t1 = (float *)((char *)&a1 + 0x8);
        *t1 = *t1 < *(float *)((char *)&a0.m_data[v1] + 0x8) ? *t1 : *(float *)((char *)&a0.m_data[v1] + 0x8);
        t1 = (float *)((char *)&a1 + 0x18);
        v2 = *t1 > *(float *)((char *)&a0.m_data[v1] + 0x8) ? *t1 : *(float *)((char *)&a0.m_data[v1] + 0x8);
        *t1 = v2;
    }
}

// 0x804183FC, size 0x1A0, TODO: weldXsortedVertices__24hkpGeomConvexHullBuilderFfR19hkArray<9hkVector4>Ri
// 0x8041859C, size 0x68, hkArray<..>::setSize: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
#ifdef NON_MATCHING
// 0x80418604, size 0xDC, hkpGeomConvexHullBuilder::buildGeometry. Compiles, but does not match the original code.
extern "C" void buildGeometry__24hkpGeomConvexHullBuilderFR11hkpGeomHullR10hkGeometry(void *a0, hkGeometry *a1) {
    void *t1 = *(void **)((char *)a0 + 0x4);
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x8); v1++) {
        unsigned short t2 = *(unsigned short *)(*(int *)((char *)a0 + 0x4) + v1 * 8);
        unsigned short t3 = ((xS8_76e7 *)t1)[*(unsigned short *)((char *)(*(int *)((char *)a0 + 0x4) + v1 * 8) + 0x4)].x4;
        if (v1 < *(unsigned short *)((char *)(*(int *)((char *)a0 + 0x4) + v1 * 8) + 0x4) && v1 < t3) {
            int t4 = a1->m_triangles.m_size;
            int v2 = t4 + 1;
            int t5 = a1->m_triangles.m_capacityAndFlags & 0x3fffffff;
            unsigned short t6 = ((xS8_76e7 *)t1)[*(unsigned short *)((char *)(*(int *)((char *)a0 + 0x4) + v1 * 8) + 0x4)].x0;
            unsigned short t7 = ((xS8_76e7 *)t1)[((xS8_76e7 *)t1)[*(unsigned short *)((char *)(*(int *)((char *)a0 + 0x4) + v1 * 8) + 0x4)].x4].x0;
            if (t5 < v2) {
                int t8 = t5 << 1;
                if (v2 < t8) {
                    v2 = t8;
                }
                _reserve__11hkArrayUtilFPvii(&a1->m_triangles, v2, 12);
            }
            a1->m_triangles.m_size++;
            ((xS12_86f1 *)a1->m_triangles.m_data)[t4].x0 = t2;
            ((xS12_86f1 *)a1->m_triangles.m_data)[t4].x4 = t7;
            ((xS12_86f1 *)a1->m_triangles.m_data)[t4].x8 = t6;
        }
    }
}
#endif

// 0x804186E0, size 0x10, hkpGeomEdge::getNext
extern "C" int getNext__11hkpGeomEdgeCFP11hkpGeomEdge(void *a0, void *a1) {
    return (int)((char *)a1 + *(unsigned short *)((char *)a0 + 0x4) * 8);
}

// 0x804186F0, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
#ifdef NON_MATCHING
// 0x804186F8, size 0x24, hkpGeomEdge::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__11hkpGeomEdgeFRC11hkpGeomEdge(void *a0, void *a1) {
    unsigned short t1 = *(unsigned short *)((char *)a1 + 0x2);
    unsigned short t2 = *(unsigned short *)((char *)a1 + 0x4);
    unsigned short t3 = *(unsigned short *)((char *)a1 + 0x6);
    *(unsigned short *)a0 = *(unsigned short *)a1;
    *(unsigned short *)((char *)a0 + 0x2) = t1;
    *(unsigned short *)((char *)a0 + 0x4) = t2;
    *(unsigned short *)((char *)a0 + 0x6) = t3;
    return a0;
}
#endif

// 0x8041871C, size 0x208, TODO: buildPlaneEquations__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesR11hkpGeomHullRC19hkArray<9hkVector4>R19hkArray<9hkVector4>
// 0x80418924, size 0x490, TODO: removeCollinearVertices__24hkpGeomConvexHullBuilderFR19hkArray<9hkVector4>f
// 0x80418DB4, size 0xCB4, TODO: postFilterVertices__24hkpGeomConvexHullBuilderFR11hkpGeomHulliiRC27hkpGeomConvexHullTolerancesR6hkBool
// 0x80419A68, size 0x10, hkpGeomEdge::getMirror
extern "C" int getMirror__11hkpGeomEdgeCFP11hkpGeomEdge(void *a0, void *a1) {
    return (int)((char *)a1 + *(unsigned short *)((char *)a0 + 0x2) * 8);
}

// 0x80419A78, size 0x10, hkpGeomEdge::getVertex
extern "C" int getVertex__11hkpGeomEdgeCFPC9hkVector4(void *self, const hkVector4 *a1) {
    return (int)&a1[*(unsigned short *)self];
}

// 0x80419A88, size 0x7C, hkArray<..>::expandBy: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x80419B04, size 0xB60, TODO: buildPlaneEquations__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesR11hkpGeomHullRC19hkArray<9hkVector4>R9hkVector4R6hkBoolR19hkArray<9...
// 0x8041A664, size 0x20, hkVector4::dot4: defined inline in a header, emitted at the end of this file
// 0x8041A684, size 0x7C, hkArray<..>::expandBy: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041A700, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041A710, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041A718, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
#ifdef NON_MATCHING
// 0x8041A720, size 0x280, hkpGeomConvexHullBuilder::createBevelPlane. Compiles, but does not match the original code.
void hkpGeomConvexHullBuilder::createBevelPlane(const hkVector4 &a0, const hkVector4 &a1, const hkVector4 &a2, const hkVector4 &a3, hkArray<hkVector4> &a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    int t1 = a4.m_size;
    a4.reserve(t1 + 1);
    __vec2x32float__ t2 = (__vec2x32float__)*(float *)((char *)&a0 + 0x8);
    tmp3.m_quad.m_b = a1.m_quad.m_b - a2.m_quad.m_b;
    hkVector4 *t3 = a4.m_data;
    __vec2x32float__ t4 = (__vec2x32float__)*(float *)((char *)&tmp3 + 0x8);
    a4.m_size++;
    tmp3.m_quad.m_a = a1.m_quad.m_a - a2.m_quad.m_a;
    __vec2x32float__ t5 = ps_msub(a0.m_quad.m_a, t4, (a1.m_quad.m_a - a2.m_quad.m_a) * t2);
    tmp2.m_quad.m_b = a3.m_quad.m_b - a2.m_quad.m_b;
    tmp2.m_quad.m_a = a3.m_quad.m_a - a2.m_quad.m_a;
    __vec2x32float__ t6 = ps_neg(ps_merge10(ps_msub(a0.m_quad.m_a, ps_merge10(a1.m_quad.m_a - a2.m_quad.m_a, a1.m_quad.m_a - a2.m_quad.m_a), ps_muls0(a1.m_quad.m_a - a2.m_quad.m_a, a0.m_quad.m_a)), t5));
    t3[t1].m_quad.m_a = ps_merge11(t5, t6);
    t3[t1].m_quad.m_b = t6;
    if (ps_float(ps_sum0(t6 * (a3.m_quad.m_b - a2.m_quad.m_b) + t3[t1].m_quad.m_a * (a3.m_quad.m_a - a2.m_quad.m_a), t3[t1].m_quad.m_a * (a3.m_quad.m_a - a2.m_quad.m_a), t3[t1].m_quad.m_a * (a3.m_quad.m_a - a2.m_quad.m_a))) > 1e-06f) {
        t3[t1].m_quad.m_a = ps_neg(t3[t1].m_quad.m_a);
        t3[t1].m_quad.m_b = ps_neg(t6);
    }
    if (ps_float(t3[t1].dot3(t3[t1])) > 0.0001f) {
        float t7 = t3[t1].lengthInverse3();
        t3[t1].mul4(t7);
        *(float *)((char *)&t3[t1] + 0xc) = -ps_float(ps_sum0(ps_muls0(t3[t1].m_quad.m_b, t7) * a1.m_quad.m_b + t3[t1].m_quad.m_a * a1.m_quad.m_a, t3[t1].m_quad.m_a * a1.m_quad.m_a, t3[t1].m_quad.m_a * a1.m_quad.m_a));
        tmp1.m_quad.m_a = ps_muls0(a1.m_quad.m_a - a2.m_quad.m_a, 0.5f) + a2.m_quad.m_a;
        tmp1.m_quad.m_b = ps_muls0(a1.m_quad.m_b - a2.m_quad.m_b, 0.5f) + a2.m_quad.m_b;
        return;
    }
    int t8 = a4.m_size - 1;
    a4.reserve(t8);
    a4.m_size = t8;
}
#endif

// 0x8041A9A0, size 0x2BC, TODO: convertToUnitCube__24hkpGeomConvexHullBuilderFR19hkArray<9hkVector4>R9hkVector4R9hkVector4
// 0x8041AC5C, size 0x204, TODO: convertFromUnitCube__24hkpGeomConvexHullBuilderFR19hkArray<9hkVector4>R9hkVector4R9hkVector4
// 0x8041AE60, size 0x27C, TODO: buildConvexHull__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesPC9hkVector4iR11hkpGeomHullR19hkArray<9hkVector4>
// 0x8041B0DC, size 0x107C, TODO: buildConvexSubHull__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesR19hkArray<9hkVector4>iiR11hkpGeomHull
// 0x8041C158, size 0x56C, TODO: mergeHulls__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesR11hkpGeomHullR11hkpGeomHullR11hkpGeomHull
// 0x8041C6C4, size 0x34, hkDeallocateStack<61hkInplaceArray<Q224hkpGeomConvexHullBuilder12WeightedLine,16>>
template<> void hkDeallocateStack<hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> >(hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *a0) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    t1->m_stack.m_current = (char *)a0;
    if (a0 != (hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *)t1->m_stack.m_base) {
        return;
    }
    ((VObj_0_6_6D01 *)t1)->f6(a0);
}

// 0x8041C6F8, size 0x1C, TODO: quickSort<Q224hkpGeomConvexHullBuilder12WeightedLine,PFRCQ224hkpGeomConvexHullBuilder12WeightedLineRCQ224hkpGeomConvexHullBuilder12WeightedLine_6hk...
// 0x8041C714, size 0x1EC, TODO: quickSortRecursive<Q224hkpGeomConvexHullBuilder12WeightedLine,PFRCQ224hkpGeomConvexHullBuilder12WeightedLineRCQ224hkpGeomConvexHullBuilder12Weighte...
// 0x8041C900, size 0x64, TODO: hkAllocateStack<61hkInplaceArray<Q224hkpGeomConvexHullBuilder12WeightedLine,16>>__FiPCc_P61hkInplaceArray<Q224hkpGeomConvexHullBuilder12WeightedLin...
// 0x8041C964, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041C980, size 0x344, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041CCC4, size 0x1C, TODO: expandByUnchecked__51hkArray<Q224hkpGeomConvexHullBuilder12WeightedLine>Fi
// 0x8041CCE0, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041CCFC, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D03C, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D058, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D398, size 0x8, hkInplaceArray<..>::__nw: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D3A0, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D3BC, size 0x6C, hkArray<..>::pushBack: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D428, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D438, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D454, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D794, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D79C, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D7A4, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D7AC, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D7B4, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041D7C4, size 0x344, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x8041DB08, size 0xC, hkArray<..>::clear: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
#ifdef NON_MATCHING
// 0x8041DB14, size 0x4D8, hkpGeomConvexHullBuilder::isSingleLine. Compiles, but does not match the original code.
extern "C" int isSingleLine__24hkpGeomConvexHullBuilderFfR11hkpGeomHullR11hkpGeomHullR11hkpGeomHull(float a0, void *a1, void *a2, void *a3) {
    hkVector4 tmp1[2];
    hkVector4 tmp2;
    int tmp3;
    int tmp4[2];
    hkVector4 tmp5;
    hkVector4 tmp6;
    void *t1 = *(void **)a1;
    if (*(int *)((char *)a1 + 0x8) >= 3 || *(const int *)((char *)a2 + 0x8) >= 3) {
        return 0;
    }
    unsigned short v7 = 0;
    int v8 = 3;
    unsigned short v9;
    unsigned short v11;
    unsigned short v12;
    if (*(int *)((char *)a1 + 0x8) == 2) {
        v9 = *(unsigned short *)*(void **)((char *)a1 + 0x4);
        if ((*(xS8_46e9 **)((char *)a1 + 0x4))[*(unsigned short *)((char *)*(void **)((char *)a1 + 0x4) + 0x2)].x0 < v9) {
            unsigned short v10 = v9;
            v9 = (*(xS8_46e9 **)((char *)a1 + 0x4))[*(unsigned short *)((char *)*(void **)((char *)a1 + 0x4) + 0x2)].x0;
            v11 = v10;
        } else {
            v11 = (*(xS8_46e9 **)((char *)a1 + 0x4))[*(unsigned short *)((char *)*(void **)((char *)a1 + 0x4) + 0x2)].x0;
        }
        v12 = *(unsigned short *)*(void **)((char *)a2 + 0x4);
        if (*(int *)((char *)a2 + 0x8) == 2) {
            v7 = (*(xS8_46e9 **)((char *)a2 + 0x4))[*(unsigned short *)((char *)*(void **)((char *)a2 + 0x4) + 0x2)].x0;
            if (v7 < v12) {
                unsigned short v13 = v7;
                v7 = v12;
                v12 = v13;
            }
            v8 = 4;
        }
    } else {
        if (*(const int *)((char *)a2 + 0x8) != 2) {
            initializeWithEdge__11hkpGeomHullFii(a3, *(unsigned short *)*(void **)((char *)a1 + 0x4), *(unsigned short *)*(void **)((char *)a2 + 0x4));
            return 0x1000000;
        }
        v9 = *(unsigned short *)*(void **)((char *)a1 + 0x4);
        v12 = *(unsigned short *)*(void **)((char *)a2 + 0x4);
        if ((*(xS8_46e9 **)((char *)a2 + 0x4))[*(unsigned short *)((char *)*(void **)((char *)a2 + 0x4) + 0x2)].x0 < v9) {
            unsigned short v14 = v9;
            v9 = (*(xS8_46e9 **)((char *)a2 + 0x4))[*(unsigned short *)((char *)*(void **)((char *)a2 + 0x4) + 0x2)].x0;
            v11 = v14;
        } else {
            v11 = (*(xS8_46e9 **)((char *)a2 + 0x4))[*(unsigned short *)((char *)*(void **)((char *)a2 + 0x4) + 0x2)].x0;
        }
    }
    float t2 = hkMath::sqrtInverse(ps_float(ps_sum0((((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8) * (((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8) + (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0), (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0), (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0))));
    float t3 = hkMath::sqrtInverse(ps_float(ps_sum0((((xS16_071e *)t1)[v12].x8 - ((xS16_071e *)t1)[v11].x8) * (((xS16_071e *)t1)[v12].x8 - ((xS16_071e *)t1)[v11].x8) + (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0), (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0), (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0))));
    __vec2x32float__ t4 = ps_muls0(((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0, t2);
    __vec2x32float__ t5 = ps_muls0(((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8, t2);
    __vec2x32float__ t6 = ps_muls0(((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0, t3);
    tmp5.m_quad.m_a = t4;
    tmp5.m_quad.m_b = t5;
    __vec2x32float__ t7 = ps_muls0(((xS16_071e *)t1)[v12].x8 - ((xS16_071e *)t1)[v11].x8, t3);
    *((__vec2x32float__ *)&tmp3) = t6;
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = t6 - t4;
    *(__vec2x32float__ *)((char *)&tmp3 + 0x8) = t7;
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = t7 - t5;
    float t8 = hkMath::sqrtInverse(ps_float(ps_sum0((((xS16_071e *)t1)[v9].x8 - ((xS16_071e *)t1)[v12].x8) * (((xS16_071e *)t1)[v9].x8 - ((xS16_071e *)t1)[v12].x8) + (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0), (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0), (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0))));
    tmp2.m_quad.m_a = ps_muls0(((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0, t8);
    __vec2x32float__ t9 = ps_sum0((((xS16_071e *)t1)[v12].x8 - ((xS16_071e *)t1)[v11].x8) * (((xS16_071e *)t1)[v12].x8 - ((xS16_071e *)t1)[v11].x8) + (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0), (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0), (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v12].x0 - ((xS16_071e *)t1)[v11].x0));
    tmp2.m_quad.m_b = ps_muls0(((xS16_071e *)t1)[v9].x8 - ((xS16_071e *)t1)[v12].x8, t8);
    __vec2x32float__ t10 = ps_sum0((((xS16_071e *)t1)[v9].x8 - ((xS16_071e *)t1)[v12].x8) * (((xS16_071e *)t1)[v9].x8 - ((xS16_071e *)t1)[v12].x8) + (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0), (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0), (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v12].x0));
    if (!(ps_float(ps_sum0((t7 - t5) * (t7 - t5) + (t6 - t4) * (t6 - t4), (t6 - t4) * (t6 - t4), (t6 - t4) * (t6 - t4))) < a0)) {
        return 0;
    }
    float v18;
    __vec2x32float__ v17;
    if (v8 == 4) {
        float t11 = hkMath::sqrtInverse(ps_float(ps_sum0((((xS16_071e *)t1)[v7].x8 - ((xS16_071e *)t1)[v11].x8) * (((xS16_071e *)t1)[v7].x8 - ((xS16_071e *)t1)[v11].x8) + (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0), (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0), (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0))));
        __vec2x32float__ t12 = ps_muls0(((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0, t11);
        __vec2x32float__ t13 = ps_muls0(((xS16_071e *)t1)[v7].x8 - ((xS16_071e *)t1)[v11].x8, t11);
        tmp1->m_quad.m_a = t12;
        tmp1->m_quad.m_b = t13;
        tmp6.m_quad.m_b = t7 - t13;
        tmp6.m_quad.m_a = t6 - t12;
        if (!(ps_float(ps_sum0((t7 - t13) * (t7 - t13) + (t6 - t12) * (t6 - t12), (t6 - t12) * (t6 - t12), (t6 - t12) * (t6 - t12))) < a0)) {
            return 0;
        }
        float v16;
        if (ps_float(ps_sum0((((xS16_071e *)t1)[v7].x8 - ((xS16_071e *)t1)[v11].x8) * (((xS16_071e *)t1)[v7].x8 - ((xS16_071e *)t1)[v11].x8) + (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0), (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0), (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0) * (((xS16_071e *)t1)[v7].x0 - ((xS16_071e *)t1)[v11].x0))) > ps_float(t9)) {
            *((__vec2x32float__ *)&tmp3) = t12;
            v16 = ps_float(t9);
            v12 = v7;
            *(__vec2x32float__ *)tmp4 = t13;
            tmp2.m_quad.m_b = ((xS16_071e *)t1)[v9].x8 - ((xS16_071e *)t1)[v7].x8;
            tmp2.m_quad.m_a = ((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v7].x0;
            v17 = ps_sum0((((xS16_071e *)t1)[v9].x8 - ((xS16_071e *)t1)[v7].x8) * (((xS16_071e *)t1)[v9].x8 - ((xS16_071e *)t1)[v7].x8) + (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v7].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v7].x0), (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v7].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v7].x0), (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v7].x0) * (((xS16_071e *)t1)[v9].x0 - ((xS16_071e *)t1)[v7].x0));
        } else {
            v16 = ps_float(t9);
            v17 = t10;
        }
        v18 = v16;
    } else {
        v18 = ps_float(t9);
        v17 = t10;
    }
    float v19;
    if (v18 > ps_float(v17)) {
        v19 = v18;
    } else {
        v19 = ps_float(v17);
    }
    if (ps_float(ps_sum0((((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8) * (((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8) + (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0), (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0), (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0))) > v19) {
        v19 = ps_float(ps_sum0((((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8) * (((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8) + (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0), (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0), (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0)));
    }
    if (ps_float(ps_sum0((((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8) * (((xS16_071e *)t1)[v11].x8 - ((xS16_071e *)t1)[v9].x8) + (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0), (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0), (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0) * (((xS16_071e *)t1)[v11].x0 - ((xS16_071e *)t1)[v9].x0))) == v19) {
        initializeWithEdge__11hkpGeomHullFii(a3, v9, v11);
    } else if (v18 == v19) {
        initializeWithEdge__11hkpGeomHullFii(a3, v11, v12);
    } else if (ps_float(v17) == v19) {
        initializeWithEdge__11hkpGeomHullFii(a3, v12, v9);
    }
    return 0x1000000;
}
#endif

#ifdef NON_MATCHING
// 0x8041DFEC, size 0xC4, hkpGeomConvexHullBuilder::removeFlaggedVertices. Compiles, but does not match the original code.
void hkpGeomConvexHullBuilder::removeFlaggedVertices(hkArray<hkVector4> &a0) {
    hkVector4 *t1 = a0.m_data;
    int t2 = a0.m_size - 1 + 1;
    hkVector4 *v1 = t1;
    int i;
    for (i = 0; i < t2; i++) {
        if (0.0f == *(float *)((char *)&t1[i] + 0xc)) {
            v1->operator=(t1[i]);
            v1 = (hkVector4 *)((char *)v1 + 0x10);
        }
    }
    int t3 = ((int)v1 - (int)a0.m_data) / 16;
    a0.reserve(t3);
    a0.m_size = t3;
}
#endif

#ifdef NON_MATCHING
// 0x8041E0B0, size 0x55C, hkpGeomConvexHullBuilder::removeUnusedVertices. Compiles, but does not match the original code.
void hkpGeomConvexHullBuilder::removeUnusedVertices(hkpGeomHull &a0, hkArray<hkVector4> &a1) {
    for (int v1 = 0; v1 < *(int *)((char *)&a0 + 0x8); v1++) {
        *(float *)((char *)&a1.m_data[(*(xS8_46e9 **)((char *)&a0 + 0x4))[v1].x0] + 0xc) = 2.0f;
    }
    int t1 = a1.m_size;
    hkLocalArray<int> loc_8(t1);
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = ((t1 << 2) + 16) & 0xfffffff0;
    loc_8.m_size = a1.m_size;
    int v3 = 0;
    int v4 = 0;
    for (int v5 = 0; v5 < a1.m_size; v5++) {
        if (2.0f == *(float *)((char *)&a1.m_data[v5] + 0xc)) {
            ((hkQuaternion *)((char *)a1.m_data + v4))->operator=(*(const hkQuaternion *)&a1.m_data[v5]);
            loc_8.m_data[v5] = v3;
            v3++;
            v4 += 16;
        } else {
            loc_8.m_data[v5] = -1;
        }
    }
    a1.reserve(v3);
    a1.m_size = v3;
    for (int v7 = 0; v7 < *(int *)((char *)&a0 + 0x8); v7++) {
        (*(xS8_46e9 **)((char *)&a0 + 0x4))[v7].x0 = loc_8.m_data[(*(xS8_46e9 **)((char *)&a0 + 0x4))[v7].x0];
    }
    for (int v8 = 0; v8 < *(int *)((char *)&a0 + 0x8); v8++) {
        *(float *)((char *)&a1.m_data[(*(xS8_46e9 **)((char *)&a0 + 0x4))[v8].x0] + 0xc) = 0.0f;
    }
}
#endif

// 0x8041E60C, size 0x178, TODO: appendAndReindexEdges__24hkpGeomConvexHullBuilderFR11hkpGeomHull6hkBoolR11hkpGeomHullR11hkArray<Us>
// 0x8041E784, size 0xAF4, TODO: stitchHulls__24hkpGeomConvexHullBuilderFR11hkpGeomHullR11hkpGeomHullR51hkArray<Q224hkpGeomConvexHullBuilder12WrappingLine>R11hkpGeomHull
#ifdef NON_MATCHING
// 0x8041F278, size 0x2AC, hkpGeomConvexHullBuilder::getPlaneEquationZaxis. Compiles, but does not match the original code.
extern "C" float getPlaneEquationZaxis__24hkpGeomConvexHullBuilderFRC9hkVector4RC9hkVector4R9hkVector4(const hkVector4 *a0, const hkVector4 *a1, hkVector4 *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    float t1 = *(float *)a0 - *(float *)a1;
    tmp4.m_quad.m_a = a0->m_quad.m_a - a1->m_quad.m_a;
    tmp4.m_quad.m_b = a0->m_quad.m_b - a1->m_quad.m_b;
    if (fabsf(t1) < 1e-06f && fabsf(*(float *)((char *)a0 + 0x4) - *(float *)((char *)a1 + 0x4)) < 1e-06f) {
        float t2 = *(float *)((char *)&tmp4 + 0x8);
        __vec2x32float__ t3 = ps_merge00(1.0f, 0.0f);
        tmp3.m_quad.m_a = t3;
        tmp3.m_quad.m_b = ps_merge00(0.0f, 0.0f);
        __vec2x32float__ t4 = ps_msub(a0->m_quad.m_a - a1->m_quad.m_a, ps_merge00(*(float *)((char *)&tmp3 + 0x8), *(float *)((char *)&tmp3 + 0x8)), t3 * ps_merge00(t2, t2));
        __vec2x32float__ t5 = ps_neg(ps_merge10(ps_msub(a0->m_quad.m_a - a1->m_quad.m_a, ps_merge10(t3, t3), ps_muls0(t3, a0->m_quad.m_a - a1->m_quad.m_a)), t4));
        __vec2x32float__ t6 = ps_merge11(t4, t5);
        __vec2x32float__ t7 = ps_muls0(t5, (float)__fsel((1.0f - ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)) * ((float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))) * (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)))) + (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))), (1.0f - ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)) * ((float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))) * (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)))) + (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))), 0.0));
        a2->m_quad.m_a = ps_muls0(t6, (float)__fsel((1.0f - ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)) * ((float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))) * (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)))) + (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))), (1.0f - ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)) * ((float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))) * (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)))) + (float)__frsqrte(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6))), 0.0));
        a2->m_quad.m_b = t7;
        return ps_float(t7);
    }
    tmp2.m_quad.m_b = ps_merge00(0.0f, 0.0f);
    __vec2x32float__ t8 = ps_merge00(0.0f, 1.0f);
    float t9 = *(float *)((char *)&tmp2 + 0x8);
    tmp2.m_quad.m_a = t8;
    __vec2x32float__ t10 = ps_muls0(tmp4.m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))), (1.0f - ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))), 0.0));
    tmp4.m_quad.m_b = ps_muls0(tmp4.m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))), (1.0f - ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp4.m_quad.m_b * tmp4.m_quad.m_b + tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a, tmp4.m_quad.m_a * tmp4.m_quad.m_a))), 0.0));
    float t11 = *(float *)((char *)&tmp4 + 0x8);
    tmp4.m_quad.m_a = t10;
    __vec2x32float__ t12 = ps_msub(t10, ps_merge00(t9, t9), t8 * ps_merge00(t11, t11));
    __vec2x32float__ t13 = ps_neg(ps_merge10(ps_msub(t10, ps_merge10(t8, t8), ps_muls0(t8, t10)), t12));
    a2->m_quad.m_b = t13;
    __vec2x32float__ t14 = ps_merge11(t12, t13);
    a2->m_quad.m_a = t14;
    if (ps_float(ps_sum0(t13 * t13 + t14 * t14, t14 * t14, t14 * t14)) < 1.1920929e-07f) {
        __vec2x32float__ t15 = ps_merge00(0.0f, 0.0f);
        float t16 = *(float *)((char *)&tmp4 + 0x8);
        tmp1.m_quad.m_a = t15;
        tmp1.m_quad.m_b = ps_merge00(1.0f, 0.0f);
        __vec2x32float__ t17 = ps_msub(t10, ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8)), t15 * ps_merge00(t16, t16));
        __vec2x32float__ t18 = ps_neg(ps_merge10(ps_msub(t10, ps_merge10(t15, t15), ps_muls0(t15, t10)), t17));
        a2->m_quad.m_b = t18;
        a2->m_quad.m_a = ps_merge11(t17, t18);
    }
    __vec2x32float__ t19 = ps_muls0(a2->m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))), (1.0f - ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))), 0.0));
    a2->m_quad.m_a = ps_muls0(a2->m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))), (1.0f - ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))), 0.0));
    a2->m_quad.m_b = t19;
    return ps_float(t19);
}
#endif

#ifdef NON_MATCHING
// 0x8041F524, size 0x230, hkpGeomConvexHullBuilder::getCommonTangent. Compiles, but does not match the original code.
extern "C" void getCommonTangent__24hkpGeomConvexHullBuilderFR11hkpGeomHullR11hkpGeomHullRQ224hkpGeomConvexHullBuilder12WeightedLineR9hkVector4(void *a0, void *a1, void *a2, hkVector4 *a3) {
    int t1 = *(int *)a0;
    void *t2 = *(void **)((char *)a0 + 0x4);
    *(void **)a2 = t2;
    void *t3 = *(void **)((char *)a1 + 0x4);
    *(void **)((char *)a2 + 0x4) = t3;
    *(int *)((char *)a2 + 0x8) = 0;
    *(float *)((char *)a2 + 0x10) = 0.0f;
    *(int *)((char *)a2 + 0xc) = -1;
    void *v5 = (void *)(t1 + (*(unsigned short *)*(void **)a2 << 4));
    void *v6 = (void *)(t1 + (*(unsigned short *)*(void **)((char *)a2 + 0x4) << 4));
    getPlaneEquationZaxis__24hkpGeomConvexHullBuilderFRC9hkVector4RC9hkVector4R9hkVector4((const hkVector4 *)(int)v5, (const hkVector4 *)(int)v6, a3);
    int t4 = (*(int *)((char *)a0 + 0x8) + *(int *)((char *)a1 + 0x8)) << 1;
    for (int v7 = 0; v7 < t4; v7++) {
        char v8 = 0;
        int t5 = *(int *)((char *)a0 + 0x8) - 1;
        for (int v9 = t5; v9 >= 0; v9--) {
            void *t6 = *(void **)((char *)a0 + 0x4);
            int t7 = t1 + (((xS8_46e9 *)t6)[v9].x0 << 4);
            int tmp3[2];
            *(__vec2x32float__ *)tmp3 = *(__vec2x32float__ *)t7 - *(__vec2x32float__ *)(int)v5;
            int tmp4[6];
            *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)((char *)t7 + 0x8) - *(__vec2x32float__ *)((char *)v5 + 0x8);
            if (ps_float(ps_sum0(a3->m_quad.m_b * (*(__vec2x32float__ *)((char *)t7 + 0x8) - *(__vec2x32float__ *)((char *)v5 + 0x8)) + a3->m_quad.m_a * (*(__vec2x32float__ *)t7 - *(__vec2x32float__ *)(int)v5), a3->m_quad.m_a * (*(__vec2x32float__ *)t7 - *(__vec2x32float__ *)(int)v5), a3->m_quad.m_a * (*(__vec2x32float__ *)t7 - *(__vec2x32float__ *)(int)v5))) > 1e-07f) {
                *(int *)a2 = (int)((char *)&((xE8 *)t6)[v9]);
                v5 = (void *)(t7);
                getPlaneEquationZaxis__24hkpGeomConvexHullBuilderFRC9hkVector4RC9hkVector4R9hkVector4((const hkVector4 *)t7, (const hkVector4 *)(int)v6, a3);
                v8 = 1;
            }
        }
        int t8 = *(int *)((char *)a1 + 0x8) - 1;
        for (int v10 = t8; v10 >= 0; v10--) {
            void *t9 = *(void **)((char *)a1 + 0x4);
            int t10 = t1 + (((xS8_46e9 *)t9)[v10].x0 << 4);
            int tmp1[2];
            *(__vec2x32float__ *)tmp1 = *(__vec2x32float__ *)t10 - *(__vec2x32float__ *)(int)v6;
            int tmp2[2];
            *(__vec2x32float__ *)tmp2 = *(__vec2x32float__ *)((char *)t10 + 0x8) - *(__vec2x32float__ *)((char *)v6 + 0x8);
            if (ps_float(ps_sum0(a3->m_quad.m_b * (*(__vec2x32float__ *)((char *)t10 + 0x8) - *(__vec2x32float__ *)((char *)v6 + 0x8)) + a3->m_quad.m_a * (*(__vec2x32float__ *)t10 - *(__vec2x32float__ *)(int)v6), a3->m_quad.m_a * (*(__vec2x32float__ *)t10 - *(__vec2x32float__ *)(int)v6), a3->m_quad.m_a * (*(__vec2x32float__ *)t10 - *(__vec2x32float__ *)(int)v6))) > 1e-07f) {
                *(int *)((char *)a2 + 0x4) = (int)((char *)&((xE8 *)t9)[v10]);
                v6 = (void *)(t10);
                getPlaneEquationZaxis__24hkpGeomConvexHullBuilderFRC9hkVector4RC9hkVector4R9hkVector4((const hkVector4 *)(int)v5, (const hkVector4 *)t10, a3);
                v8 = 1;
            }
        }
        if (!(v8 != 0)) {
            break;
        }
        getPlaneEquationZaxis__24hkpGeomConvexHullBuilderFRC9hkVector4RC9hkVector4R9hkVector4((const hkVector4 *)(int)v5, (const hkVector4 *)(int)v6, a3);
    }
}
#endif

// 0x8041F754, size 0x16C, TODO: findWeightedNeighbours__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesR11hkpGeomHullRC9hkVector4UsPC11hkpGeomEdgePC9hkVector4PC9hkVecto...
// 0x8041F8C0, size 0x168, TODO: quickSortRecursive<Q224hkpGeomConvexHullBuilder17WeightedNeighbour,PFRCQ224hkpGeomConvexHullBuilder17WeightedNeighbourRCQ224hkpGeomConvexHullBuilde...
// 0x8041FA28, size 0x4B4, TODO: removeCoPlanarNeighbours__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesR11hkpGeomHullRC9hkVector4PC11hkpGeomEdgePC9hkVector4PC9hkVecto...
// 0x8041FEDC, size 0x2E8, TODO: calculateNewNeighbours__24hkpGeomConvexHullBuilderFPC9hkVector4RC27hkpGeomConvexHullTolerancesfRC9hkVector4PC11hkpGeomEdgePC9hkVector4PC9hkVector4R...
// 0x804201C4, size 0x4EC, TODO: validateNeighbours__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesPC9hkVector4RC9hkVector4UsPQ224hkpGeomConvexHullBuilder12WeightedLine...
// 0x804206B0, size 0x3B8, TODO: addWrappingLines__24hkpGeomConvexHullBuilderFRC23hkpGeomConvexHullConfigPQ224hkpGeomConvexHullBuilder12WeightedLineR56hkArray<Q224hkpGeomConvexHull...
// 0x80420A68, size 0x1A8, TODO: findWrapping__24hkpGeomConvexHullBuilderFR11hkpGeomHullR11hkpGeomHullRC51hkArray<Q224hkpGeomConvexHullBuilder12WeightedLine>R51hkArray<Q224hkpGeomC...
// 0x80420C10, size 0x76C, TODO: isValidEdgeCheck__24hkpGeomConvexHullBuilderFR11hkpGeomHullP11hkpGeomEdgei
// 0x8042137C, size 0x4D4, TODO: isValidWrapping__24hkpGeomConvexHullBuilderFR11hkpGeomHullP11hkpGeomEdge6hkBoolR51hkArray<Q224hkpGeomConvexHullBuilder12WrappingLine>
#ifdef NON_MATCHING
// 0x80421850, size 0x2D4, hkpGeomConvexHullBuilder::getAngleBetweenVertexAndPlane. Compiles, but does not match the original code.
extern "C" float getAngleBetweenVertexAndPlane__24hkpGeomConvexHullBuilderFRC27hkpGeomConvexHullTolerancesRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2, const hkVector4 *a3, const hkVector4 *a4) {
    float t1 = *(float *)((char *)a0 + 0x8);
    hkVector4 tmp2;
    tmp2.setSub4(*a1, *a3);
    if (ps_float(ps_sum0((a1->m_quad.m_b - a3->m_quad.m_b) * (a1->m_quad.m_b - a3->m_quad.m_b) + (a1->m_quad.m_a - a3->m_quad.m_a) * (a1->m_quad.m_a - a3->m_quad.m_a), (a1->m_quad.m_a - a3->m_quad.m_a) * (a1->m_quad.m_a - a3->m_quad.m_a), (a1->m_quad.m_a - a3->m_quad.m_a) * (a1->m_quad.m_a - a3->m_quad.m_a))) < t1) {
        return 0.0f;
    }
    hkVector4 tmp1[2];
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = a3->m_quad.m_b - a4->m_quad.m_b;
    float t2 = *(float *)((char *)tmp1 + 0x18);
    __vec2x32float__ t3 = (__vec2x32float__)*(float *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = a3->m_quad.m_a - a4->m_quad.m_a;
    __vec2x32float__ t4 = ps_msub(a3->m_quad.m_a - a4->m_quad.m_a, t3, a2->m_quad.m_a * (__vec2x32float__)t2);
    __vec2x32float__ t5 = ps_neg(ps_merge10(ps_msub(a3->m_quad.m_a - a4->m_quad.m_a, ps_merge10(a2->m_quad.m_a, a2->m_quad.m_a), ps_muls0(a2->m_quad.m_a, a3->m_quad.m_a - a4->m_quad.m_a)), t4));
    __vec2x32float__ t6 = ps_merge11(t4, t5);
    float t7 = hkMath::sqrtInverse(ps_float(ps_sum0((a1->m_quad.m_b - a3->m_quad.m_b) * (a1->m_quad.m_b - a3->m_quad.m_b) + (a1->m_quad.m_a - a3->m_quad.m_a) * (a1->m_quad.m_a - a3->m_quad.m_a), (a1->m_quad.m_a - a3->m_quad.m_a) * (a1->m_quad.m_a - a3->m_quad.m_a), (a1->m_quad.m_a - a3->m_quad.m_a) * (a1->m_quad.m_a - a3->m_quad.m_a))));
    __vec2x32float__ t8 = ps_muls0(a1->m_quad.m_a - a3->m_quad.m_a, t7);
    __vec2x32float__ t9 = ps_muls0(a1->m_quad.m_b - a3->m_quad.m_b, t7);
    tmp2.mul4(t7);
    float t10 = hkMath::sqrtInverse(ps_float(ps_sum0(t5 * t5 + t6 * t6, t6 * t6, t6 * t6)));
    __vec2x32float__ t11 = ps_muls0(t6, t10);
    __vec2x32float__ t12 = ps_muls0(t5, t10);
    tmp1->m_quad.m_a = t11;
    tmp1->m_quad.m_b = t12;
    if (-ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8)) * -ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8)) + ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8)) * ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8)) < t1) {
        return 1.70141e+38f;
    }
    float t13 = *(float *)((char *)a0 + 0x30);
    float v3;
    if (fabsf(-ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8))) < 1e-06f && fabsf(ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8))) < 1e-07f) {
        if (ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8)) < 0.0f) {
            v3 = 4.0f;
        } else {
            v3 = 0.0f;
        }
    } else {
        float v9;
        if (fabsf(-ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8))) > fabsf(ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8)))) {
            float t14 = 2.0f - ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8)) / -ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8));
            float v4;
            if (-ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8)) < -1e-06f) {
                v4 = 4.0f;
            } else {
                v4 = 0.0f;
            }
            v9 = t14 + v4;
        } else {
            float t15 = -ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8)) / ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8));
            float v6;
            if (ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8)) < 1e-06f - 1.0f && fabsf(-ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8))) < 1e-06f) {
                v6 = 4.0f;
            } else {
                float v5;
                if (ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8)) < -1e-06f) {
                    v5 = 4.0f;
                } else {
                    v5 = 0.0f;
                }
                v6 = t15 + v5;
            }
            if (fabsf(v6) < t13) {
                v9 = 0.0f;
            } else {
                int v7 = 0;
                if (ps_float(ps_sum0(t12 * t9 + t11 * t8, t11 * t8, t11 * t8)) > 1e-06f && fabsf(-ps_float(ps_sum0(a2->m_quad.m_b * t9 + a2->m_quad.m_a * t8, a2->m_quad.m_a * t8, a2->m_quad.m_a * t8))) < 1e-07f) {
                    v7 = 1;
                }
                float v8;
                if (v7) {
                    v8 = 8.0f;
                } else {
                    v8 = 0.0f;
                }
                v9 = v6 + v8;
            }
        }
        v3 = v9;
    }
    if (v3 < -t13) {
        v3 += 8.0f;
    }
    if (v3 > 8.0f) {
        return 0.0f;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x80421B24, size 0x64, hkpGeomConvexHullBuilder::PlaneAndPoints::sort. Compiles, but does not match the original code.
extern "C" void sort__Q224hkpGeomConvexHullBuilder14PlaneAndPointsFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x10);
    if (*(unsigned short *)t1 > (unsigned int)*(unsigned short *)*(void **)((char *)a0 + 0x14)) {
        *(void **)((char *)a0 + 0x10) = *(void **)((char *)a0 + 0x14);
        *(void **)((char *)a0 + 0x14) = t1;
    }
    void *t2 = *(void **)((char *)a0 + 0x14);
    if (*(unsigned short *)t2 > (unsigned int)*(unsigned short *)*(void **)((char *)a0 + 0x18)) {
        *(void **)((char *)a0 + 0x14) = *(void **)((char *)a0 + 0x18);
        *(void **)((char *)a0 + 0x18) = t2;
    }
    void *t3 = *(void **)((char *)a0 + 0x10);
    if (*(unsigned short *)t3 <= (unsigned int)*(unsigned short *)*(void **)((char *)a0 + 0x14)) {
        return;
    }
    *(void **)((char *)a0 + 0x10) = *(void **)((char *)a0 + 0x14);
    *(void **)((char *)a0 + 0x14) = t3;
}
#endif

#ifdef NON_MATCHING
// 0x80421B88, size 0x3F8, hkpGeomConvexHullBuilder::PlaneAndPoints::findPair. Compiles, but does not match the original code.
extern "C" int findPair__Q224hkpGeomConvexHullBuilder14PlaneAndPointsFP11hkpGeomEdgeP11hkpGeomEdgeP11hkpGeomEdgeP11hkpGeomEdgeP11hkpGeomEdgeRQ224hkpGeomConvexHullBuilder14PlaneAndPointsRQ224hkpGeomConvexHullBuilder14PlaneAndPoints(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) {
    int v1 = 0;
    if (a1 != a2 && *(unsigned short *)a1 == (unsigned int)*(unsigned short *)a2 && ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a1 + 0x2)].x0 != (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a2 + 0x2)].x0) {
        v1 = 1;
    }
    int v2 = 0;
    if (a3 != a4 && *(unsigned short *)a3 == (unsigned int)*(unsigned short *)a4 && ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a3 + 0x2)].x0 != (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a4 + 0x2)].x0) {
        v2 = 1;
    }
    int v3 = 0;
    if (v1 != 0 && v2 != 0) {
        v3 = 1;
    }
    if (v3 != 0) {
        int v4 = 0;
        int v5 = 0;
        if (a1 != a4 && *(unsigned short *)a1 == (unsigned int)*(unsigned short *)a4) {
            v5 = 1;
        }
        if (v5 != 0) {
            v4 = 1;
        }
        int v6 = 0;
        int v7 = v6;
        int v8 = v6;
        bool v9;
        if (v4 != 0) {
            v9 = ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a1 + 0x2)].x0 != ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a4 + 0x2)].x0;
        } else {
            v9 = true;
        }
        if ((signed char)v9 != 0 && a3 != a4 && *(unsigned short *)a3 == (unsigned int)*(unsigned short *)a4) {
            v8 = 1;
        }
        bool v10;
        if (v8 != 0) {
            v10 = ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a3 + 0x2)].x0 != ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a4 + 0x2)].x0;
        } else {
            v10 = true;
        }
        if ((signed char)v10 != 0 && *(unsigned short *)a4 == (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a1 + 0x2)].x0 && *(unsigned short *)a1 == (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a4 + 0x2)].x0) {
            v7 = 1;
        }
        bool v11;
        if (v7 != 0) {
            v11 = (void *)((char *)&((xE8 *)a0)[*(unsigned short *)((char *)a1 + 0x2)]) == a4;
        } else {
            v11 = true;
        }
        if ((signed char)v11 != 0 && *(unsigned short *)a4 == (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a3 + 0x2)].x0 && *(unsigned short *)a3 == (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a4 + 0x2)].x0) {
            v6 = 1;
        }
        bool v12;
        if (v6 != 0) {
            v12 = (void *)((char *)&((xE8 *)a0)[*(unsigned short *)((char *)a3 + 0x2)]) == a4;
        } else {
            v12 = true;
        }
        int v13 = 0;
        int v14 = 0;
        if (a1 != a2 && *(unsigned short *)a1 == (unsigned int)*(unsigned short *)a2) {
            v14 = 1;
        }
        if (v14 != 0) {
            v13 = 1;
        }
        int v15 = 0;
        int v16 = v15;
        int v17 = v15;
        bool v18;
        if (v13 != 0) {
            v18 = ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a1 + 0x2)].x0 != ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a2 + 0x2)].x0;
        } else {
            v18 = true;
        }
        if ((signed char)v18 != 0 && a3 != a2 && *(unsigned short *)a3 == (unsigned int)*(unsigned short *)a2) {
            v17 = 1;
        }
        bool v19;
        if (v17 != 0) {
            v19 = ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a3 + 0x2)].x0 != ((xS8_46e9 *)a0)[*(unsigned short *)((char *)a2 + 0x2)].x0;
        } else {
            v19 = true;
        }
        if ((signed char)v19 != 0 && *(unsigned short *)a2 == (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a1 + 0x2)].x0 && *(unsigned short *)a1 == (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a2 + 0x2)].x0) {
            v16 = 1;
        }
        bool v20;
        if (v16 != 0) {
            v20 = (void *)((char *)&((xE8 *)a0)[*(unsigned short *)((char *)a1 + 0x2)]) == a2;
        } else {
            v20 = true;
        }
        if ((signed char)v20 != 0 && *(unsigned short *)a2 == (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a3 + 0x2)].x0 && *(unsigned short *)a3 == (unsigned int)((xS8_46e9 *)a0)[*(unsigned short *)((char *)a2 + 0x2)].x0) {
            v15 = 1;
        }
        bool v21;
        if (v15 != 0) {
            v21 = (void *)((char *)&((xE8 *)a0)[*(unsigned short *)((char *)a3 + 0x2)]) == a2;
        } else {
            v21 = true;
        }
        v3 = 0;
        if ((signed char)v12 != 0 && (signed char)v21 != 0) {
            v3 = 1;
        }
    }
    return v3 << 24;
}
#endif

// 0x80421F80, size 0x78, hkpGeomConvexHullBuilder::vectorLessAndMergeCoordinates
extern "C" int vectorLessAndMergeCoordinates__24hkpGeomConvexHullBuilderFR9hkVector4R9hkVector4(hkVector4 *a1, hkVector4 *a2) {
    if (*(float *)a1 < *(float *)a2) {
        return 0x1000000;
    } else {
        if (*(float *)a1 == *(float *)a2 && *(float *)((char *)a1 + 0x4) < *(float *)((char *)a2 + 0x4)) {
            return 0x1000000;
        } else {
            if (*(float *)a1 == *(float *)a2 && *(float *)((char *)a1 + 0x4) == *(float *)((char *)a2 + 0x4) && *(float *)((char *)a1 + 0x8) < *(float *)((char *)a2 + 0x8)) {
                return 0x1000000;
            } else {
                return 0;
            }
        }
    }
}

// 0x80421FF8, size 0x18, TODO: weightedNeighbourLess__FRCQ224hkpGeomConvexHullBuilder17WeightedNeighbourRCQ224hkpGeomConvexHullBuilder17WeightedNeighbour
// 0x80422010, size 0x18, TODO: weightedLineLess__FRCQ224hkpGeomConvexHullBuilder12WeightedLineRCQ224hkpGeomConvexHullBuilder12WeightedLine
// 0x80422028, size 0x260, hkInplaceArray<..>::__as: instance of a class template, emitted by instances_hkpGeomConvexHullBuilder below
// 0x80422288, size 0x10, TODO: __sinit_\hkpGeomConvexHullBuilder_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpGeomConvexHullBuilder(void *p) {
    new ((hkInst_ *)p) hkInplaceArrayAligned16<hkVector4, 64>((int)1);
    ((hkInplaceArrayAligned16<hkVector4, 64> *)p)->~hkInplaceArrayAligned16();
    ((hkArray<hkVector4> *)p)->clear();
    new ((hkInst_ *)p) hkInplaceArrayAligned16<hkpGeomConvexHullBuilder::PlaneAndPoints, 64>((int)1);
    ((hkInplaceArrayAligned16<hkpGeomConvexHullBuilder::PlaneAndPoints, 64> *)p)->~hkInplaceArrayAligned16();
    new ((hkInst_ *)p) hkArray<hkBool>((int)1, *(const hkBool *)p);
    ((hkArray<hkVector4> *)p)->expandOne();
    ((hkArray<hkVector4> *)p)->setSize((int)1);
    ((hkArray<hkpGeomEdge> *)p)->begin();
    ((hkArray<hkVector4> *)p)->expandBy((int)1);
    ((hkArray<hkpGeomConvexHullBuilder::PlaneAndPoints> *)p)->expandBy((int)1);
    ((hkArray<hkpGeomConvexHullBuilder::PlaneAndPoints> *)p)->operator[]((int)1);
    ((const hkArray<hkpGeomConvexHullBuilder::PlaneAndPoints> *)p)->getSize();
    ((const hkArray<hkVector4> *)p)->begin();
    new ((hkInst_ *)p) hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 1>((int)1);
    ((hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 1> *)p)->~hkInplaceArray();
    new ((hkInst_ *)p) hkInplaceArray<hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *, 64>((int)1);
    ((hkInplaceArray<hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *, 64> *)p)->~hkInplaceArray();
    new ((hkInst_ *)p) hkInplaceArray<hkpGeomConvexHullBuilder::WrappingLine, 128>((int)1);
    ((hkInplaceArray<hkpGeomConvexHullBuilder::WrappingLine, 128> *)p)->~hkInplaceArray();
    hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16>::operator new((unsigned long)1, (void *)p);
    new ((hkInst_ *)p) hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16>((int)1);
    ((hkArray<hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *> *)p)->pushBack(*(hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *const *)p);
    ((hkArray<hkpGeomConvexHullBuilder::WeightedLine> *)p)->operator[]((int)1);
    new ((hkInst_ *)p) hkInplaceArray<hkpGeomConvexHullBuilder::WeightedNeighbour, 64>((int)1);
    ((hkInplaceArray<hkpGeomConvexHullBuilder::WeightedNeighbour, 64> *)p)->~hkInplaceArray();
    ((const hkArray<hkpGeomConvexHullBuilder::WeightedLine> *)p)->getSize();
    ((hkArray<hkpGeomConvexHullBuilder::WeightedLine> *)p)->begin();
    ((const hkArray<hkpGeomConvexHullBuilder::WrappingLine> *)p)->getSize();
    ((const hkArray<hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *> *)p)->getSize();
    ((hkArray<hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *> *)p)->operator[]((int)1);
    ((hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *)p)->~hkInplaceArray();
    ((hkArray<hkInplaceArray<hkpGeomConvexHullBuilder::WeightedLine, 16> *> *)p)->clear();
    ((hkInplaceArray<hkpGeomEdge, 128> *)p)->operator=(*(const hkInplaceArray<hkpGeomEdge, 128> *)p);
}
#pragma dont_inline reset

// inline functions of the headers that the original unit emits
#pragma dont_inline on
void emit_0(const hkVector4 *p, const hkVector4 &a0) { p->hkVector4::dot4(a0); }
#pragma dont_inline reset
