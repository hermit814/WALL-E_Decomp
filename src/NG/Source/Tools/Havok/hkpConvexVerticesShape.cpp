// hkpConvexVerticesShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0008[8]; const unsigned char pool_0008[8] __attribute__((aligned(8))) = { 255, 127, 255, 238, 255, 127, 255, 238 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = -1.0f; *d = 0.0;
}
extern const unsigned char pool_0020[23]; const unsigned char pool_0020[23] = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 86, 101, 114, 116, 105, 99, 101, 115, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0038[15]; const unsigned char pool_0038[15] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0048[18]; const unsigned char pool_0048[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_005C[9]; const unsigned char pool_005C[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0068[19]; const unsigned char pool_0068[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_007C[13]; const unsigned char pool_007C[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_008C[4]; const unsigned char pool_008C[4] __attribute__((aligned(4))) = { 255, 127, 255, 238 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcConvexVert");
    pool_use_string("Et");
    pool_use_string("CvxVerts");
    pool_use_string("Verts");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__22hkpConvexVerticesShape[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE48 { char b[48]; } xE48;
struct VObj_0_1_17B5 { virtual void f0(); virtual void f1(char *, int, hkpConvexVerticesShape *); };
struct VObj_0_2_D959 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkVector4 *, int, int); };
struct VObj_0_2_5C2C { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpAction **, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x80373734, size 0x23C, TODO: __ct__22hkpConvexVerticesShapeFRC17hkStridedVerticesRC19hkArray<9hkVector4>f
// 0x80373970, size 0x3FC, hkpConvexVerticesShape::destructor
extern "C" void *__dt__22hkpConvexVerticesShapeFv(hkpConvexVerticesShape *a0, int a1) {
    hkpConvexVerticesConnectivity *t1;
    int *t2;
    if (a0) {
        t1 = a0->m_connectivity;
        t2 = (int *)a0;
        int t3 = (int)__vt__22hkpConvexVerticesShape;
        *t2 = t3;
        if (t1 && t1->m_memSizeAndFlags) {
            t1->m_referenceCount--;
            if (!t1->m_referenceCount && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        hkArrayDtor<16, -1>(&a0->m_planeEquations);
        hkArrayDtor<48, -1>(&a0->m_rotatedVertices);
        hkBaseDtor(a0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0, a0->m_memSizeAndFlags, 39);
        }
    }
    return a0;
}

// 0x80373D6C, size 0xE4, TODO: getOriginalVertices__22hkpConvexVerticesShapeCFR19hkArray<9hkVector4>
// 0x80373E50, size 0x354, TODO: copyVertexData__22hkpConvexVerticesShapeFPCfii
// 0x803741A4, size 0x34, hkpConvexVerticesShape::getFirstVertex
extern "C" void getFirstVertex__22hkpConvexVerticesShapeCFR9hkVector4(hkpConvexVerticesShape *self, hkVector4 *a1) {
    *(float *)a1 = (float)*(float *)self->m_rotatedVertices.m_data;
    *(float *)((char *)a1 + 0x4) = (float)*(float *)((char *)self->m_rotatedVertices.m_data + 0x10);
    *(float *)((char *)a1 + 0x8) = (float)*(float *)((char *)self->m_rotatedVertices.m_data + 0x20);
    *(float *)((char *)a1 + 0xc) = 0.0f;
}

// 0x803741D8, size 0x8, hkpConvexVerticesShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__22hkpConvexVerticesShapeCFv(hkpConvexVerticesShape *self) {
    return self->m_numVertices;
}

// 0x803741E0, size 0x188, TODO: getCollisionSpheresImpl__22hkpConvexVerticesShapeCFP8hkSphere
// 0x80374368, size 0x29C, TODO: getAabbImpl__22hkpConvexVerticesShapeCFRC11hkTransformfR6hkAabb
// 0x80374604, size 0x2D0, TODO: getSupportingVertexImpl__22hkpConvexVerticesShapeCFRC9hkVector4R11hkpCdVertex
#ifdef NON_MATCHING
// 0x803748D4, size 0xF4, hkpConvexVerticesShape::convertVertexIdsToVerticesImpl. Compiles, but does not match the original code.
extern "C" void convertVertexIdsToVerticesImpl__22hkpConvexVerticesShapeCFPCUsiP11hkpCdVertex(hkpConvexVerticesShape *a0, const unsigned short *a1, int a2, void *a3) {
    int v1 = a2 - 1 + 1;
    if (a2 - 1 < 0) {
        return;
    }
    if ((unsigned int)v1 >> 1) {
        int i;
        unsigned short v2;
        int v3;
        int v4;
        int v5;
        for (i = 0; i < (int)((unsigned int)v1 >> 1); i++) {
            v2 = a1[1];
            v3 = (*a1 >> 2) * 48;
            v4 = (*a1 & 3) << 2;
            v5 = *a1 | 0x3f000000;
            a1 += 2;
            *(float *)a3 = *(float *)((char *)a0->m_rotatedVertices.m_data + v3 + v4);
            *(float *)((char *)a3 + 0x4) = *(float *)((char *)((int)((char *)a0->m_rotatedVertices.m_data + v3) + v4) + 0x10);
            *(float *)((char *)a3 + 0x8) = *(float *)((char *)((int)((char *)a0->m_rotatedVertices.m_data + v3) + v4) + 0x20);
            *(int *)((char *)a3 + 0xc) = v5;
            *(float *)((char *)a3 + 0x10) = ((float *)((char *)&((xE48 *)a0->m_rotatedVertices.m_data)[v2 >> 2]))[v2 & 3];
            *(float *)((char *)a3 + 0x14) = *(float *)((char *)((int)((char *)&((xE48 *)a0->m_rotatedVertices.m_data)[v2 >> 2]) + ((v2 & 3) << 2)) + 0x10);
            *(float *)((char *)a3 + 0x18) = *(float *)((char *)((int)((char *)&((xE48 *)a0->m_rotatedVertices.m_data)[v2 >> 2]) + ((v2 & 3) << 2)) + 0x20);
            *(int *)((char *)a3 + 0x1c) = v2 | 0x3f000000;
            a3 = (void *)((char *)a3 + 0x20);
        }
        v1 &= 1;
        if (!(v1 & 1)) {
            return;
        }
    }
    int i1;
    unsigned short v6;
    for (i1 = 0; i1 < v1; i1++) {
        v6 = *a1;
        a1++;
        *(float *)a3 = ((float *)((char *)&((xE48 *)a0->m_rotatedVertices.m_data)[v6 >> 2]))[v6 & 3];
        *(float *)((char *)a3 + 0x4) = *(float *)((char *)((int)((char *)&((xE48 *)a0->m_rotatedVertices.m_data)[v6 >> 2]) + ((v6 & 3) << 2)) + 0x10);
        *(float *)((char *)a3 + 0x8) = *(float *)((char *)((int)((char *)&((xE48 *)a0->m_rotatedVertices.m_data)[v6 >> 2]) + ((v6 & 3) << 2)) + 0x20);
        *(int *)((char *)a3 + 0xc) = v6 | 0x3f000000;
        a3 = (void *)((char *)a3 + 0x10);
    }
}
#endif

// 0x803749C8, size 0x14, hkpConvexVerticesShape::getCentreImpl
extern "C" void getCentreImpl__22hkpConvexVerticesShapeCFR9hkVector4(hkpConvexVerticesShape *a0, hkVector4 *a1) {
    a1->m_quad.m_a = a0->m_aabbCenter.m_quad.m_a;
    a1->m_quad.m_b = a0->m_aabbCenter.m_quad.m_b;
}

#ifdef NON_MATCHING
// 0x803749DC, size 0x308, hkpConvexVerticesShape::castRayImpl. Compiles, but does not match the original code.
extern "C" int castRayImpl__22hkpConvexVerticesShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput(hkpConvexVerticesShape *a0, const hkpShapeRayCastInput *a1, hkpShapeRayCastOutput *a2) {
    int tmp1;
    int tmp2;
    HK_TIMER_B("TtrcConvexVert");
    *((__vec2x32float__ *)&tmp1) = *(__vec2x32float__ *)"";
    float v3 = -1.0f;
    int t1 = a0->m_planeEquations.m_size - 1 + 1;
    *((__vec2x32float__ *)&tmp2) = *(__vec2x32float__ *)"";
    float v4 = a2->m_hitFraction;
    int v5 = (a0->m_planeEquations.m_size - 1) << 4;
    int i;
    for (i = 0; i < t1; i++) {
        __vec2x32float__ t2 = ps_sum0(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_to.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_to.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_to.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_to.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_to.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_to.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)));
        if (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)))) >= 0.0f) {
            if (ps_float(t2) >= 0.0f) {
                HK_TIMER_B("Et");
                return 0;
            }
            float t3 = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)))) / (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)))) - ps_float(t2));
            if (v3 <= t3) {
                v3 = t3;
                *((__vec2x32float__ *)&tmp1) = *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5);
                *((__vec2x32float__ *)&tmp2) = *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8);
            }
            if (v4 < v3) {
                HK_TIMER_B("Et");
                return 0;
            }
        } else if (ps_float(t2) >= 0.0f) {
            float t4 = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)))) / (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)), *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5) * a1->m_from.m_quad.m_a + ps_merge01(*(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8) * a1->m_from.m_quad.m_b, *(__vec2x32float__ *)((char *)a0->m_planeEquations.m_data + v5 + 0x8)))) - ps_float(t2));
            v4 = v4 < t4 ? v4 : t4;
            if (v4 < v3) {
                HK_TIMER_B("Et");
                return 0;
            }
        }
        v5 -= 16;
    }
    if (v3 < 0.0f) {
        HK_TIMER_B("Et");
        return 0;
    }
    a2->m_normal.m_quad.m_a = *((__vec2x32float__ *)&tmp1);
    a2->m_normal.m_quad.m_b = *((__vec2x32float__ *)&tmp2);
    a2->m_hitFraction = v3;
    a2->m_shapeKeys[a2->m_shapeKeyIndex] = -1;
    HK_TIMER_B("Et");
    return 0x1000000;
}
#endif

// 0x80374CE4, size 0x8, hkpConvexVerticesShape::getPlaneEquations
extern "C" int getPlaneEquations__22hkpConvexVerticesShapeCFv(hkpConvexVerticesShape *self) {
    return (int)&self->m_planeEquations;
}

#ifdef NON_MATCHING
// 0x80374CEC, size 0xF4, hkpConvexVerticesShape::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__22hkpConvexVerticesShapeCFP21hkStatisticsCollector(hkpConvexVerticesShape *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_17B5 *)a1)->f1("CvxVerts\000Verts", 1, self);
    if (!(self->m_rotatedVertices.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_5C2C *)a1)->f2("Verts", 1, self->m_rotatedVertices.m_data, self->m_rotatedVertices.m_size * 48, (self->m_rotatedVertices.m_capacityAndFlags & 0x3fffffff) * 48);
    }
    if (!(self->m_planeEquations.m_capacityAndFlags & 0x80000000)) {
        ((VObj_0_2_D959 *)a1)->f2("Verts", 1, self->m_planeEquations.m_data, self->m_planeEquations.m_size << 4, self->m_planeEquations.m_capacityAndFlags << 4);
    }
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

// 0x80374DE0, size 0x8, hkpConvexVerticesShape::calcSizeForSpu
extern "C" int calcSizeForSpu__22hkpConvexVerticesShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(hkpConvexVerticesShape *self, void *a1, int a2) {
    return 96;
}
