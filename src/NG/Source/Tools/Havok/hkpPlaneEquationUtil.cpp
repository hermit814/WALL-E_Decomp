// hkpPlaneEquationUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpPlaneEquationUtil_0(volatile float *f, volatile double *d) {
    *f = 1.1920929e-07f; *f = 0.0f; *f = 1.0f; *f = -1.1920929e-07f; *f = 3.40282e+38f; *f = 1e-08f; *f = 0.0001f; *f = -3.40282e+38f;
    *f = 0.9f; *f = 1e-05f; *f = 2e-05f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtplanesToVerts");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
namespace hkpPlaneEquationUtil { void calculateIntersectionLine(const hkArray<hkVector4> &, int, int, int, hkVector4 &); }
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#ifdef NON_MATCHING
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
namespace hkpPlaneEquationUtil { int findPlanarIntersections(const hkVector4 &, const hkArray<hkVector4> &, int, int, hkpPlaneEquationUtil::IntersectionPoint &, hkpPlaneEquationUtil::IntersectionPoint &); }
namespace hkpPlaneEquationUtil { int getConvexVerticesFromPlaneEquations(const hkArray<hkVector4> &, hkArray<hkVector4> &); }
namespace hkpPlaneEquationUtil { int getStartingPoint(const hkArray<hkVector4> &, int &, int &, hkpPlaneEquationUtil::IntersectionPoint &, hkpPlaneEquationUtil::IntersectionPoint &); }
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
namespace hkAlgorithm { template<class T0, class T1> void quickSortRecursive(hkVector4 *, int, int, hkBool (*)(hkVector4 &, hkVector4 &)); }
extern "C" int vectorLessAndMergeCoordinates__24hkpGeomConvexHullBuilderFR9hkVector4R9hkVector4(hkVector4 *, hkVector4 *);
namespace hkpPlaneEquationUtil { void walkAlongEdge(hkpPlaneEquationUtil::VisitedEdge &, const hkArray<hkVector4> &, hkArray<hkpPlaneEquationUtil::VisitedEdge> &, hkArray<hkVector4> &); }
namespace hkpGeomConvexHullBuilder { void weldXsortedVertices(float, hkArray<hkVector4> &, int &); }
#endif

// 0x80438EEC, size 0x1F8, TODO: findTriPlaneIntersectionPoint__20hkpPlaneEquationUtilFRC19hkArray<9hkVector4>iiiRQ220hkpPlaneEquationUtil17IntersectionPoint
// 0x804390E4, size 0x2A0, TODO: findPlanarIntersections__20hkpPlaneEquationUtilFRC9hkVector4RC19hkArray<9hkVector4>iiRQ220hkpPlaneEquationUtil17IntersectionPointRQ220hkpPlaneEquat...
// 0x80439384, size 0x288, TODO: isNextIntersectionPoint__20hkpPlaneEquationUtilFRC9hkVector4RC19hkArray<9hkVector4>iiR9hkVector4R52hkArray<Q220hkpPlaneEquationUtil17IntersectionPo...
#ifdef NON_MATCHING
// 0x8043960C, size 0xC40, hkpPlaneEquationUtil::getStartingPoint. Compiles, but does not match the original code.
int hkpPlaneEquationUtil::getStartingPoint(const hkArray<hkVector4> &a0, int &a1, int &a2, hkpPlaneEquationUtil::IntersectionPoint &a3, hkpPlaneEquationUtil::IntersectionPoint &a4) {
    int v9;
    int v6;
    int v7;
    float v8;
    int v10;
    int v11;
    int v12;
    int v14;
    int t2;
    char v13;
    int t4;
    int t5;
    int t6;
    __vec2x32float__ t7;
    __vec2x32float__ t8;
    v6 = 0;
    int tmp4[3];
    int tmp5[77];
    tmp4[0] = (int)tmp5;
    tmp4[1] = v6;
    tmp4[2] = 0x80000020;
    while (!v6) {
        v7 = -1;
        v8 = -3.40282e+38f;
        v9 = -1;
        v10 = 0;
        while (v10 < a0.m_size) {
            v11 = v10 + 1;
            while (v11 < a0.m_size) {
                if (ps_float(a0.m_data[v10].dot3(a0.m_data[v11])) > v8 && ps_float(a0.m_data[v10].dot3(a0.m_data[v11])) < 0.9f) {
                    v12 = 0;
                    for (int i1 = 0; i1 < tmp4[1]; i1++) {
                        t2 = tmp4[0] + v12 * 8;
                        v13 = 0;
                        if (((xS8_3ccd *)tmp4[0])[v12].x0 == v10 && *(int *)((char *)t2 + 0x4) == v11) {
                            v13 = 1;
                        }
                        if (v13 != 0) {
                            v14 = v12;
                            goto lab13_4;
                        }
                        v12++;
                    }
                    v14 = -1;
                    lab13_4:;
                    if (v14 == -1) {
                        a1 = v10;
                        v8 = ps_float(a0.m_data[v10].dot3(a0.m_data[v11]));
                        a2 = v11;
                        v7 = v10;
                        v9 = v11;
                    }
                }
                v11++;
            }
            v10++;
        }
        if (v7 == -1) {
            if (tmp4) {
                if (!(tmp4[2] & 0x80000000)) {
                    deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)tmp4[0], tmp4[2] << 3, 23);
                }
                if (0 > 0 && tmp4) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp4, 12, (HK_MEMORY_CLASS)0);
                }
                if (-1 > 0 && tmp4) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp4, 268, (HK_MEMORY_CLASS)0);
                }
            }
            return 1;
        }
        if (tmp4[1] == (tmp4[2] & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(tmp4, 8);
        }
        t4 = tmp4[0] + (tmp4[1]++ << 3);
        *(int *)t4 = v7;
        *(int *)((char *)t4 + 0x4) = v9;
        t5 = a1;
        t6 = a2;
        t7 = ps_msub(a0.m_data[t5].m_quad.m_a, (__vec2x32float__)*(float *)((char *)&a0.m_data[t6] + 0x8), a0.m_data[t6].m_quad.m_a * (__vec2x32float__)*(float *)((char *)&a0.m_data[t5] + 0x8));
        t8 = ps_neg(ps_merge10(ps_msub(a0.m_data[t5].m_quad.m_a, ps_merge10(a0.m_data[t6].m_quad.m_a, a0.m_data[t6].m_quad.m_a), ps_muls0(a0.m_data[t6].m_quad.m_a, a0.m_data[t5].m_quad.m_a)), t7));
        hkVector4 tmp3;
        tmp3.m_quad.m_a = ps_merge11(t7, t8);
        tmp3.m_quad.m_b = t8;
        if (hkpPlaneEquationUtil::findPlanarIntersections(tmp3, a0, t5, t6, a4, a3) != 1) {
            int tmp1[2];
            *(__vec2x32float__ *)tmp1 = *(__vec2x32float__ *)&a4 - *(__vec2x32float__ *)&a3;
            int tmp2[2];
            *(__vec2x32float__ *)tmp2 = *(__vec2x32float__ *)((char *)&a4 + 0x8) - *(__vec2x32float__ *)((char *)&a3 + 0x8);
            if (ps_float(ps_sum0(tmp3.m_quad.m_b * (*(__vec2x32float__ *)((char *)&a4 + 0x8) - *(__vec2x32float__ *)((char *)&a3 + 0x8)) + tmp3.m_quad.m_a * (*(__vec2x32float__ *)&a4 - *(__vec2x32float__ *)&a3), tmp3.m_quad.m_a * (*(__vec2x32float__ *)&a4 - *(__vec2x32float__ *)&a3), tmp3.m_quad.m_a * (*(__vec2x32float__ *)&a4 - *(__vec2x32float__ *)&a3))) > -1.1920929e-07f) {
                v6 = 1;
            }
        }
        if (tmp4) {
            if (!(tmp4[2] & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)tmp4[0], tmp4[2] << 3, 23);
            }
            if (0 > 0 && tmp4) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp4, 12, (HK_MEMORY_CLASS)0);
            }
            if (-1 > 0 && tmp4) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp4, 268, (HK_MEMORY_CLASS)0);
            }
        }
        return 0;
        }
        if (tmp4) {
            if (!(tmp4[2] & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)tmp4[0], tmp4[2] << 3, 23);
            }
            if (0 > 0 && tmp4) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp4, 12, (HK_MEMORY_CLASS)0);
            }
            if (-1 > 0 && tmp4) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp4, 268, (HK_MEMORY_CLASS)0);
            }
        }
        return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8043A24C, size 0xED0, hkpPlaneEquationUtil::getConvexVerticesFromPlaneEquations. Compiles, but does not match the original code.
int hkpPlaneEquationUtil::getConvexVerticesFromPlaneEquations(const hkArray<hkVector4> &a0, hkArray<hkVector4> &a1) {
    hkVector4 tmp17;
    hkVector4 tmp16[256];
    hkVector4 tmp15;
    hkVector4 tmp14;
    hkVector4 tmp13;
    int tmp12[6];
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    int tmp3;
    int tmp2;
    int tmp1;
    HK_TIMER_B("TtplanesToVerts");
    int t1 = a0.m_size;
    hkArray<hkVector4> tmp4;
    tmp4.m_data = 0;
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    tmp4.m_size = 0;
    tmp4.m_capacityAndFlags = 0x80000000;
    char *v18 = t2->m_stack.m_current;
    if (&v18[((t1 << 4) + 16) & 0xfffffff0] <= t2->m_stack.m_end) {
        t2->m_stack.m_current = &v18[((t1 << 4) + 16) & 0xfffffff0];
    } else {
        v18 = (char *)((VObj_0_5_E2EA *)t2)->f5(((t1 << 4) + 16) & 0xfffffff0);
    }
    tmp4.m_data = (hkVector4 *)v18;
    tmp4.m_capacityAndFlags = t1 | 0x80000000;
    tmp4.m_size = a0.m_size;
    for (int v19 = 0; v19 < tmp4.m_size; v19++) {
        ((hkQuaternion *)&tmp4.m_data[v19])->operator=(*(const hkQuaternion *)&a0.m_data[v19]);
    }
    hkVector4 *t3 = tmp4.m_data;
    if (tmp4.m_size > 1) {
        hkAlgorithm::quickSortRecursive<hkVector4, hkBool (*)(hkVector4 &, hkVector4 &)>(t3, 0, tmp4.m_size - 1, (hkBool (*)(hkVector4 &, hkVector4 &))vectorLessAndMergeCoordinates__24hkpGeomConvexHullBuilderFR9hkVector4R9hkVector4);
    }
    if (hkpPlaneEquationUtil::getStartingPoint(tmp4, tmp2, tmp3, *(hkpPlaneEquationUtil::IntersectionPoint *)&tmp14, *(hkpPlaneEquationUtil::IntersectionPoint *)&tmp13) == 1) {
        HK_TIMER_B("Et");
        if (&tmp4) {
            hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
            t4->m_stack.m_current = v18;
            if (v18 == t4->m_stack.m_base) {
                ((VObj_0_6_6D01 *)t4)->f6(v18);
            }
            if (&tmp4) {
                tmp4.releaseMemory();
                if (0 > 0 && &tmp4) {
                    hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4, 12, (HK_MEMORY_CLASS)0);
                }
            }
            if (-1 > 0 && &tmp4) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4, 16, (HK_MEMORY_CLASS)0);
            }
        }
        return 1;
    }
    *((int *)&tmp15) = (int)tmp16;
    *(int *)((char *)&tmp15 + 0x4) = 0;
    *(int *)((char *)&tmp15 + 0x8) = 0x80000080;
    if (a1.m_size == (a1.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&a1, 16);
    }
    ((hkQuaternion *)&a1.m_data[a1.m_size++])->operator=(*(const hkQuaternion *)&tmp13);
    if (a1.m_size == (a1.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&a1, 16);
    }
    ((hkQuaternion *)&a1.m_data[a1.m_size++])->operator=(*(const hkQuaternion *)&tmp14);
    int loc_b8[1];
    int t7 = loc_b8[0];
    int t8 = *(int *)((char *)&tmp15 + 0x4);
    int loc_e0[3];
    int t9 = loc_e0[1];
    int t10 = *((int *)&tmp15) + (t8 << 5);
    int t11 = loc_e0[0];
    (*(int *)((char *)&tmp15 + 0x4))++;
    *(int *)t10 = t11;
    *(int *)((char *)t10 + 0x4) = t9;
    *(int *)((char *)t10 + 0x8) = t7;
    ((hkQuaternion *)(t10 + 16))->operator=(*(const hkQuaternion *)&tmp17);
    tmp12[4] = t11;
    tmp12[5] = t9;
    int loc_100[3];
    *((int *)&tmp11) = loc_100[0];
    *(int *)((char *)&tmp11 + 0x4) = loc_100[2];
    *(hkVector4 **)((char *)&tmp11 + 0x8) = &tmp14;
    hkpPlaneEquationUtil::calculateIntersectionLine(tmp4, loc_100[0], loc_100[2], loc_100[1], *(hkVector4 *)tmp12);
    hkpPlaneEquationUtil::walkAlongEdge(*(hkpPlaneEquationUtil::VisitedEdge *)&tmp11, tmp4, *(hkArray<hkpPlaneEquationUtil::VisitedEdge> *)&tmp15, a1);
    *((int *)&tmp9) = loc_100[1];
    *(int *)((char *)&tmp9 + 0x4) = loc_100[2];
    *(hkVector4 **)((char *)&tmp9 + 0x8) = &tmp14;
    hkpPlaneEquationUtil::calculateIntersectionLine(tmp4, loc_100[1], loc_100[2], loc_100[0], tmp10);
    hkpPlaneEquationUtil::walkAlongEdge(*(hkpPlaneEquationUtil::VisitedEdge *)&tmp9, tmp4, *(hkArray<hkpPlaneEquationUtil::VisitedEdge> *)&tmp15, a1);
    *((int *)&tmp7) = loc_e0[0];
    *(int *)((char *)&tmp7 + 0x4) = loc_e0[2];
    *(hkVector4 **)((char *)&tmp7 + 0x8) = &tmp13;
    hkpPlaneEquationUtil::calculateIntersectionLine(tmp4, loc_e0[0], loc_e0[2], loc_e0[1], tmp8);
    hkpPlaneEquationUtil::walkAlongEdge(*(hkpPlaneEquationUtil::VisitedEdge *)&tmp7, tmp4, *(hkArray<hkpPlaneEquationUtil::VisitedEdge> *)&tmp15, a1);
    *((int *)&tmp5) = loc_e0[1];
    *(int *)((char *)&tmp5 + 0x4) = loc_e0[2];
    *(hkVector4 **)((char *)&tmp5 + 0x8) = &tmp13;
    hkpPlaneEquationUtil::calculateIntersectionLine(tmp4, loc_e0[1], loc_e0[2], loc_e0[0], tmp6);
    hkpPlaneEquationUtil::walkAlongEdge(*(hkpPlaneEquationUtil::VisitedEdge *)&tmp5, tmp4, *(hkArray<hkpPlaneEquationUtil::VisitedEdge> *)&tmp15, a1);
    if (&tmp15) {
        ((hkArray<hkContactPoint> *)&tmp15)->releaseMemory();
        if (0 > 0 && &tmp15) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp15, 12, (HK_MEMORY_CLASS)0);
        }
        if (-1 > 0 && &tmp15) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp15, 4112, (HK_MEMORY_CLASS)0);
        }
    }
    hkVector4 *v20 = a1.m_data;
    hkVector4 *v21 = a1.m_data;
    for (int v22 = a1.m_size - 1; v22 >= 0; v22--) {
        char v23 = 1;
        int i;
        for (i = 0; i < tmp4.m_size; i++) {
            if (ps_float(tmp4.m_data[i].dot4xyz1(*v20)) > 1e-05f) {
                v23 = 0;
                break;
            }
        }
        if (v23 != 0) {
            ((hkQuaternion *)v21)->operator=(*(const hkQuaternion *)v20);
            v21 = &((hkAt<0x10, hkVector4> *)v21)->m;
        }
        v20 = &((hkAt<0x10, hkVector4> *)v20)->m;
    }
    int t12 = ((int)v21 - (int)a1.m_data) / 16;
    a1.reserve(t12);
    a1.m_size = t12;
    hkVector4 *t13 = a1.m_data;
    if (t12 > 1) {
        hkAlgorithm::quickSortRecursive<hkVector4, hkBool (*)(hkVector4 &, hkVector4 &)>(t13, 0, t12 - 1, (hkBool (*)(hkVector4 &, hkVector4 &))vectorLessAndMergeCoordinates__24hkpGeomConvexHullBuilderFR9hkVector4R9hkVector4);
    }
    hkpGeomConvexHullBuilder::weldXsortedVertices(2e-05f, a1, tmp1);
    HK_TIMER_B("Et");
    if (&tmp4) {
        hkThreadMemory *t14 = hkThreadMemory__s_threadMemoryInstance;
        t14->m_stack.m_current = v18;
        if (v18 == t14->m_stack.m_base) {
            ((VObj_0_6_6D01 *)t14)->f6(v18);
        }
        if (&tmp4) {
            tmp4.releaseMemory();
            if (0 > 0 && &tmp4) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4, 12, (HK_MEMORY_CLASS)0);
            }
        }
        if (-1 > 0 && &tmp4) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4, 16, (HK_MEMORY_CLASS)0);
        }
    }
    return 0;
}
#endif

// 0x8043B11C, size 0x9C, hkpPlaneEquationUtil::calculateIntersectionLine
void hkpPlaneEquationUtil::calculateIntersectionLine(const hkArray<hkVector4> &planes, int a, int b, int c, hkVector4 &dir) {
    dir.setCross(planes[a], planes[b]);
    if (dir.dot4xyz1(planes[c]) > 0.0f) {
        dir.setNeg4(dir);
    }
}

// 0x8043B1B8, size 0x440, TODO: walkAlongEdge__20hkpPlaneEquationUtilFRQ220hkpPlaneEquationUtil11VisitedEdgeRC19hkArray<9hkVector4>R46hkArray<Q220hkpPlaneEquationUtil11VisitedEdge...
