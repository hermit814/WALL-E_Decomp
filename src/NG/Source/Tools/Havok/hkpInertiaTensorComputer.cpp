// hkpInertiaTensorComputer.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpInertiaTensorComputer_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 0.4f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.0f; *f = 4.1887903f; *f = 8.0f; *f = 1e-05f; *f = 12.0f;
    *f = 9.0f; *f = 0.5f; *d = 0.0; *f = 0.33333334f; *d = 4503601774854144.0; *f = 0.99999f; *f = 3.1415927f; *f = 0.25f;
    *f = 3.0f; *f = 0.375f; *f = -0.375f; *f = 5e-06f; *f = 2.0f; *f = 4.0f; *f = 6.0f; *f = 20.0f;
    *f = -6.0f; *f = -12.0f; *f = -20.0f; *f = 24.0f; *f = 60.0f; *f = -60.0f; *(volatile __vec2x32float__ *)d = 3.40282e+38f; *f = 0.1f;
}
extern const unsigned char pool_009C[4]; const unsigned char pool_009C[4] = { 40, 128, 0, 0 };
void pool_seed_hkpInertiaTensorComputer_1(volatile float *f, volatile double *d) {
    *f = -1.0f;
}
extern const unsigned char pool_00A4[4]; const unsigned char pool_00A4[4] = { 55, 39, 197, 172 };
extern const unsigned char pool_00A8[4]; const unsigned char pool_00A8[4] = { 55, 39, 197, 172 };
// Functions and globals defined in other units, or later in this one
typedef struct xE16 { char b[16]; } xE16;
struct VObj_0_10_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(void *); };
struct VObj_0_9_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
extern "C" double acos(double);

#ifdef NON_MATCHING
extern "C" void compFaceIntegrals__29InternalInertiaTensorComputerFPC9hkVector4RC9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2);
extern "C" int compProjectionIntegrals__29InternalInertiaTensorComputerFPC9hkVector4(void *a0, const hkVector4 *a1);
extern "C" float compVolumeIntegrals__29InternalInertiaTensorComputerFPC10hkGeometryRC9hkVector4(void *a0, const hkGeometry *a1, const hkVector4 *a2);
extern "C" int computeBoxVolumeMassProperties__24hkpInertiaTensorComputerFRC9hkVector4fR17hkpMassProperties(const hkVector4 *a0, float a1, void *a2);
extern "C" void computeGeometryVolumeMassProperties__24hkpInertiaTensorComputerFPC10hkGeometryfR17hkpMassProperties(const hkGeometry *a0, float a1, void *a2);
extern "C" float computeInertialTensorInternal__29InternalInertiaTensorComputerFffR9hkVector4R9hkMatrix3(void *a0, float a1, float a2, hkVector4 *a3, hkMatrix3 *a4);
extern "C" void computeShapeVolumeMassProperties__24hkpInertiaTensorComputerFPC8hkpShapefR17hkpMassProperties(const hkpShape *a0, float a1, void *a2);
extern "C" void scaleMassProperties__FfR17hkpMassProperties(float a0, void *a1);
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS16_45bb { float x0; float x4; float x8; char pc[4]; } xS16_45bb;
typedef struct xS16_a340 { float x0; char p4[12]; } xS16_a340;
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" float compGeometryAabb__29InternalInertiaTensorComputerFPC9hkVector4iR9hkVector4R9hkVector4(const hkVector4 *, int, hkVector4 *, hkVector4 *);
extern "C" void computeRecursiveShapeVolumeMassProperties__FPC8hkpShapeRC11hkTransformR17hkpMassProperties(const hkpShape *, const hkTransform *, void *);
namespace hkpGeometryUtility { void createConvexGeometry(const hkStridedVertices &, hkGeometry &, hkArray<hkVector4> &, hkpGeomConvexHullMode); }
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void mul__9hkMatrix3FRCf(hkMatrix3 *, const float *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x80443994, size 0xC4, hkpInertiaTensorComputer::computeSphereVolumeMassProperties. Compiles, but does not match the original code.
extern "C" int computeSphereVolumeMassProperties__24hkpInertiaTensorComputerFffR17hkpMassProperties(float a0, float a1, void *a2) {
    hkVector4 tmp1;
    if (a1 <= 0.0f) {
        return 1;
    }
    if (a0 <= 0.0f) {
        return 1;
    }
    ((hkVector4 *)((char *)a2 + 0x20))->setZero4();
    *(__vec2x32float__ *)((char *)a2 + 0x30) = (__vec2x32float__)0.0f;
    *(__vec2x32float__ *)((char *)a2 + 0x48) = (__vec2x32float__)0.0f;
    tmp1.setZero4();
    ((hkVector4 *)((char *)a2 + 0x38))->operator=(*(const hkVector4 *)((char *)a2 + 0x28));
    *(float *)((char *)a2 + 0x20) = 0.4f * (a0 * (a1 * a0));
    *(float *)((char *)a2 + 0x34) = 0.4f * (a0 * (a1 * a0));
    *(float *)((char *)a2 + 0x48) = 0.4f * (a0 * (a1 * a0));
    ((hkVector4 *)((char *)a2 + 0x10))->operator=(*(const hkVector4 *)((char *)a2 + 0x40));
    *(float *)a2 = a0 * (4.1887903f * a0 * a0);
    *(float *)((char *)a2 + 0x4) = a1;
    return 0;
}
#endif

// 0x80443A58, size 0xB90, TODO: computeTriangleSurfaceMassProperties__24hkpInertiaTensorComputerFRC9hkVector4RC9hkVector4RC9hkVector4ffR17hkpMassProperties
// 0x804445E8, size 0x10, hkGeometry::Triangle::set
extern "C" void set__Q210hkGeometry8TriangleFiii(void *self, int a1, int a2, int a3) {
    *(int *)self = a1;
    *(int *)((char *)self + 0x4) = a2;
    *(int *)((char *)self + 0x8) = a3;
}

// 0x804445F8, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
// 0x80444614, size 0x7C, hkArray<..>::expandBy: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
#ifdef NON_MATCHING
// 0x80444690, size 0xD8, hkpInertiaTensorComputer::computeBoxVolumeMassProperties. Compiles, but does not match the original code.
extern "C" int computeBoxVolumeMassProperties__24hkpInertiaTensorComputerFRC9hkVector4fR17hkpMassProperties(const hkVector4 *a0, float a1, void *a2) {
    hkVector4 tmp1;
    if (a1 <= 0.0f) {
        return 1;
    }
    float t1 = *(float *)a0 * *(float *)a0;
    float t2 = *(float *)((char *)a0 + 0x4) * *(float *)((char *)a0 + 0x4);
    ((hkAt<0x20, hkVector4> *)a2)->m.setZero4();
    *(__vec2x32float__ *)((char *)a2 + 0x30) = (__vec2x32float__)0.0f;
    *(__vec2x32float__ *)((char *)a2 + 0x48) = (__vec2x32float__)0.0f;
    tmp1.setZero4();
    ((hkAt<0x38, hkQuaternion> *)a2)->m.operator=(((const hkAt<0x28, hkQuaternion> *)a2)->m);
    *(float *)((char *)a2 + 0x20) = 0.33333334f * a1 * (t2 + *(float *)((char *)a0 + 0x8) * *(float *)((char *)a0 + 0x8));
    *(float *)((char *)a2 + 0x34) = 0.33333334f * a1 * (t1 + *(float *)((char *)a0 + 0x8) * *(float *)((char *)a0 + 0x8));
    *(float *)((char *)a2 + 0x48) = 0.33333334f * a1 * (t1 + t2);
    ((hkAt<0x10, hkQuaternion> *)a2)->m.operator=(((const hkAt<0x40, hkQuaternion> *)a2)->m);
    *(float *)a2 = 8.0f * (*(float *)((char *)a0 + 0x8) * (*(float *)a0 * *(float *)((char *)a0 + 0x4)));
    *(float *)((char *)a2 + 0x4) = a1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80444768, size 0xA40, hkpInertiaTensorComputer::computeVertexHullVolumeMassProperties. Compiles, but does not match the original code.
extern "C" int computeVertexHullVolumeMassProperties__24hkpInertiaTensorComputerFPCfiifR17hkpMassProperties(const float *a0, int a1, int a2, float a3, void *a4) {
    hkStridedVertices tmp2;
    hkGeometry tmp4;
    if (a3 <= 0.0f) {
        return 1;
    }
    hkArray<int> tmp3;
    if ((0x80000000 & 0x3fffffff) < a2) {
        int v5;
        if (a2 < (0x80000000 & 0x3fffffff) << 1) {
            v5 = (0x80000000 & 0x3fffffff) << 1;
        } else {
            v5 = a2;
        }
        _reserve__11hkArrayUtilFPvii((int *)&tmp3, v5, 16);
    }
    tmp3.m_size = a2;
    int v6 = a2;
    if (a2 > 0) {
        if ((unsigned int)a2 >> 2) {
            const float *v7 = a0;
            int v8 = 0;
            int i;
            for (i = 0; i < (int)((unsigned int)a2 >> 2); i++) {
                *(float *)((char *)tmp3.m_data + v8) = *v7;
                float t1 = v7[2];
                float t2 = *(float *)((char *)v7 + a1);
                *(float *)((char *)((int)tmp3.m_data + v8) + 0x4) = v7[1];
                float t3 = *(float *)((char *)v7 + a1 + 0x4);
                *(float *)((char *)((int)tmp3.m_data + v8) + 0x8) = t1;
                float t4 = *(float *)((char *)v7 + a1 + 0x8);
                *(float *)((char *)tmp3.m_data + (v8 + 16)) = t2;
                float t5 = *(float *)((int)((char *)v7 + a1) + a1);
                *(float *)((char *)((int)tmp3.m_data + (v8 + 16)) + 0x4) = t3;
                float t6 = *(float *)((char *)((int)((char *)v7 + a1) + a1) + 0x4);
                *(float *)((char *)((int)tmp3.m_data + (v8 + 16)) + 0x8) = t4;
                float t7 = *(float *)((char *)((int)((char *)v7 + a1) + a1) + 0x8);
                *(float *)((char *)tmp3.m_data + (v8 + 16 + 16)) = t5;
                float t8 = *(float *)((int)((char *)v7 + a1) + a1 + a1);
                *(float *)((char *)((int)tmp3.m_data + (v8 + 16 + 16)) + 0x4) = t6;
                float t9 = *(float *)((char *)((int)((char *)v7 + a1) + a1 + a1) + 0x4);
                *(float *)((char *)((int)tmp3.m_data + (v8 + 16 + 16)) + 0x8) = t7;
                float t10 = *(float *)((char *)((int)((char *)v7 + a1) + a1 + a1) + 0x8);
                *(float *)((char *)tmp3.m_data + (v8 + 16 + 16 + 16)) = t8;
                *(float *)((char *)((int)tmp3.m_data + (v8 + 16 + 16 + 16)) + 0x4) = t9;
                *(float *)((char *)((int)tmp3.m_data + (v8 + 16 + 16 + 16)) + 0x8) = t10;
                v7 = (const float *)((int)((char *)v7 + a1) + a1 + a1 + a1);
                v8 = v8 + 16 + 16 + 16 + 16;
            }
            v6 = a2 & 3;
            if (v6) {
                const float *v9 = v7;
                int v10 = v8;
                int i1;
                for (i1 = 0; i1 < v6; i1++) {
                    *(float *)((char *)tmp3.m_data + v10) = *v9;
                    float t11 = v9[2];
                    *(float *)((char *)((int)tmp3.m_data + v10) + 0x4) = v9[1];
                    *(float *)((char *)((int)tmp3.m_data + v10) + 0x8) = t11;
                    v9 = (const float *)((char *)v9 + a1);
                    v10 += 16;
                }
            }
        } else {
            const float *v11 = a0;
            int i2;
            for (i2 = 0; i2 < v6; i2++) {
                ((xS16_a340 *)(int)tmp3.m_data)[i2].x0 = *v11;
                float t12 = v11[2];
                *(float *)((char *)((int)tmp3.m_data + i2 * 16) + 0x4) = v11[1];
                *(float *)((char *)((int)tmp3.m_data + i2 * 16) + 0x8) = t12;
                v11 = (const float *)((char *)v11 + a1);
            }
        }
    }
    tmp2.m_striding = 16;
    tmp2.m_numVertices = a2;
    tmp2.m_vertices = (float *)(int)tmp3.m_data;
    tmp4.m_vertices.m_data = 0;
    tmp4.m_vertices.m_size = 0;
    tmp4.m_vertices.m_capacityAndFlags = 0x80000000;
    tmp4.m_triangles.m_data = 0;
    tmp4.m_triangles.m_size = 0;
    tmp4.m_triangles.m_capacityAndFlags = 0x80000000;
    hkArray<hkVector4> tmp1;
    tmp1.m_data = 0;
    tmp1.m_size = 0;
    tmp1.m_capacityAndFlags = 0x80000000;
    hkpGeometryUtility::createConvexGeometry(tmp2, tmp4, tmp1, (hkpGeomConvexHullMode)1);
    computeGeometryVolumeMassProperties__24hkpInertiaTensorComputerFPC10hkGeometryfR17hkpMassProperties(&tmp4, a3, a4);
    *(float *)((char *)a4 + 0x4) = a3;
    if (&tmp1) {
        tmp1.releaseMemory();
        if (-1 > 0 && &tmp1) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp1, 12, (HK_MEMORY_CLASS)0);
        }
    }
    if (&tmp4) {
        if (&tmp4.m_triangles) {
            if (!(((const hkGeometry &)tmp4).m_triangles.m_capacityAndFlags & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, tmp4.m_triangles.m_data, (tmp4.m_triangles.m_capacityAndFlags & 0x3fffffff) * 12, 23);
            }
            if (-1 > 0 && &tmp4.m_triangles) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4.m_triangles, 12, (HK_MEMORY_CLASS)0);
            }
        }
        if (&tmp4) {
            tmp4.m_vertices.releaseMemory();
            if (-1 > 0 && &tmp4) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4, 12, (HK_MEMORY_CLASS)0);
            }
        }
        if (-1 > 0 && &tmp4) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp4, 24, (HK_MEMORY_CLASS)0);
        }
    }
    return 0;
}
#endif

// 0x804451A8, size 0x538, TODO: computeCapsuleVolumeMassProperties__24hkpInertiaTensorComputerFRC9hkVector4RC9hkVector4ffR17hkpMassProperties
// 0x804456E0, size 0x60, hkMath::acos
static inline float acos__6hkMathFf_inl1(float p2354) {
    float p121;
    p121 = p2354 = 0.0f;
    return p2354;
}
extern "C" float acos__6hkMathFf(const float a0) {
    float p1623;
    float p5;
    if (fabsf(a0) >= (float)1.0f) {
        if (a0 > 0.0f) {
            p5 = acos__6hkMathFf_inl1(p5);
        } else {
            float p2241 = 3.1415927f;
            p5 = 3.1415927f;
        }
        return p5;
    } else {
        return (float)acos(a0);
    }
}

// 0x80445740, size 0xD0, hkpMassElement::constructor: defined inline in the class, emitted by instances_hkpInertiaTensorComputer below
// 0x80445810, size 0x11C, TODO: __ct__34hkInplaceArray<14hkpMassElement,3>Fi
// 0x8044592C, size 0x1D4, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
// 0x80445B00, size 0x344, hkInplaceArray<..>::destructor: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
// 0x80445E44, size 0x110, hkArray<..>::pushBack: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
// 0x80445F54, size 0x78, hkpMassProperties::__as: defined inline in the class, emitted by instances_hkpInertiaTensorComputer below
// 0x80445FCC, size 0x870, TODO: computeCylinderVolumeMassProperties__24hkpInertiaTensorComputerFRC9hkVector4RC9hkVector4ffR17hkpMassProperties
// 0x8044683C, size 0x2A4, TODO: combineMassProperties__24hkpInertiaTensorComputerFRC25hkArray<14hkpMassElement>R17hkpMassProperties
#ifdef NON_MATCHING
// 0x80446AE0, size 0xEC, hkpInertiaTensorComputer::setShapeVolumeMassProperties. Compiles, but does not match the original code.
extern "C" void setShapeVolumeMassProperties__24hkpInertiaTensorComputerFPC8hkpShapefR17hkpRigidBodyCinfo(const hkpShape *a0, float a1, hkpRigidBodyCinfo *a2) {
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    int tmp3;
    int tmp2;
    hkVector4 tmp1;
    *((float *)&tmp1) = 0.0f;
    *(float *)((char *)&tmp1 + 0x4) = 0.0f;
    *((__vec2x32float__ *)&tmp2) = (__vec2x32float__)0.0f;
    *((__vec2x32float__ *)&tmp3) = (__vec2x32float__)0.0f;
    tmp7.setZero4();
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&tmp7);
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp4);
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp5);
    computeShapeVolumeMassProperties__24hkpInertiaTensorComputerFPC8hkpShapefR17hkpMassProperties(a0, a1, &tmp1);
    a2->m_mass = *(float *)((char *)&tmp1 + 0x4);
    a2->m_centerOfMass.m_quad.m_a = *((__vec2x32float__ *)&tmp2);
    a2->m_centerOfMass.m_quad.m_b = *((__vec2x32float__ *)&tmp3);
    ((hkQuaternion *)&a2->m_inertiaTensor.m_col0)->operator=(*(const hkQuaternion *)&tmp4);
    ((hkQuaternion *)&a2->m_inertiaTensor.m_col1)->operator=(*(const hkQuaternion *)&tmp5);
    ((hkQuaternion *)&a2->m_inertiaTensor.m_col2)->operator=(*(const hkQuaternion *)&tmp6);
}
#endif

#ifdef NON_MATCHING
// 0x80446BCC, size 0x1D0, hkpInertiaTensorComputer::computeShapeVolumeMassProperties. Compiles, but does not match the original code.
extern "C" void computeShapeVolumeMassProperties__24hkpInertiaTensorComputerFPC8hkpShapefR17hkpMassProperties(const hkpShape *a0, float a1, void *a2) {
    hkVector4 tmp1;
    int tmp2;
    int tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkTransform tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11;
    hkVector4 tmp12;
    tmp7.m_rotation.m_col0.m_quad.m_a = (__vec2x32float__)0.0f;
    tmp7.m_rotation.m_col1.m_quad.m_a = (__vec2x32float__)0.0f;
    tmp7.m_rotation.m_col2.m_quad.m_b = (__vec2x32float__)0.0f;
    *((float *)&tmp7) = 1.0f;
    *(float *)((char *)&tmp7 + 0x14) = 1.0f;
    *(float *)((char *)&tmp7 + 0x28) = 1.0f;
    tmp7.m_rotation.m_col0.m_quad.m_a = (__vec2x32float__)0.0f;
    tmp7.m_rotation.m_col1.m_quad.m_a = (__vec2x32float__)0.0f;
    tmp7.m_rotation.m_col2.m_quad.m_b = (__vec2x32float__)0.0f;
    tmp11.setZero4();
    ((hkQuaternion *)&tmp12)->operator=(*(const hkQuaternion *)&tmp11);
    *((__vec2x32float__ *)&tmp2) = (__vec2x32float__)0.0f;
    *((__vec2x32float__ *)&tmp3) = (__vec2x32float__)0.0f;
    ((hkQuaternion *)&tmp10)->operator=(*(const hkQuaternion *)&tmp12);
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&tmp10);
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp4);
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp5);
    *(float *)((char *)&tmp1 + 0x4) = 0.0f;
    *((float *)&tmp1) = 0.0f;
    ((hkQuaternion *)&tmp9)->operator=(*(const hkQuaternion *)&tmp6);
    tmp7.m_rotation.m_col0.m_quad.m_b = (__vec2x32float__)0.0f;
    ((hkQuaternion *)&tmp7.m_rotation.m_col1.m_quad.m_b)->operator=(*(const hkQuaternion *)&tmp7.m_rotation.m_col0.m_quad.m_b);
    *((float *)&tmp7) = 1.0f;
    *(float *)((char *)&tmp7 + 0x14) = 1.0f;
    *(float *)((char *)&tmp7 + 0x28) = 1.0f;
    ((hkQuaternion *)&tmp7.m_translation)->operator=(*(const hkQuaternion *)&tmp7.m_rotation.m_col2);
    computeRecursiveShapeVolumeMassProperties__FPC8hkpShapeRC11hkTransformR17hkpMassProperties(a0, &tmp7, &tmp1);
    float t1 = *((float *)&tmp1);
    if (0.0f == t1) {
        *((__vec2x32float__ *)&tmp2) = (__vec2x32float__)0.0f;
        *((__vec2x32float__ *)&tmp3) = (__vec2x32float__)0.0f;
        tmp4.setZero4();
        ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp4);
        ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp5);
        ((hkQuaternion *)&tmp8)->operator=(*(const hkQuaternion *)&tmp6);
        *(float *)((char *)&tmp1 + 0x4) = 0.0f;
        *((float *)&tmp1) = 0.0f;
    } else {
        scaleMassProperties__FfR17hkpMassProperties(a1 / t1, &tmp1);
        *(float *)a2 = *((float *)&tmp1);
        *(float *)((char *)a2 + 0x4) = *(float *)((char *)&tmp1 + 0x4);
        *(__vec2x32float__ *)((char *)a2 + 0x10) = *((__vec2x32float__ *)&tmp2);
        *(__vec2x32float__ *)((char *)a2 + 0x18) = *((__vec2x32float__ *)&tmp3);
        ((hkAt<0x20, hkQuaternion> *)a2)->m.operator=(*(const hkQuaternion *)&tmp4);
        ((hkAt<0x30, hkQuaternion> *)a2)->m.operator=(*(const hkQuaternion *)&tmp5);
        ((hkAt<0x40, hkQuaternion> *)a2)->m.operator=(*(const hkQuaternion *)&tmp6);
    }
}
#endif

// 0x80446D9C, size 0x4DC, TODO: computeRecursiveShapeVolumeMassProperties__FPC8hkpShapeRC11hkTransformR17hkpMassProperties
// 0x80447278, size 0x10, hkpSphereRepShape::getNumCollisionSpheres
extern "C" int getNumCollisionSpheres__17hkpSphereRepShapeCFv(hkpSphereRepShape *self) {
    return ((VObj_0_9_005A *)self)->f9();
}

// 0x80447288, size 0x10, hkpSphereRepShape::getCollisionSpheres
extern "C" void getCollisionSpheres__17hkpSphereRepShapeCFP8hkSphere(hkpSphereRepShape *self, void *a1) {
    ((VObj_0_10_6D01 *)self)->f10(a1);
}

// 0x80447298, size 0x8, hkpBvShape::getChildShape
extern "C" int getChildShape__10hkpBvShapeCFv(void *self) {
    return *(int *)((char *)self + 0x18);
}

// 0x804472A0, size 0x8, hkpMultiSphereShape::getSpheres
extern "C" int getSpheres__19hkpMultiSphereShapeCFv(void *self) {
    return (int)((char *)self + 0x20);
}

// 0x804472A8, size 0x8, hkpMultiSphereShape::getNumSpheres
extern "C" int getNumSpheres__19hkpMultiSphereShapeCFv(void *self) {
    return *(int *)((char *)self + 0x10);
}

// 0x804472B0, size 0x10, hkpCapsuleShape::getVertex
extern "C" int getVertex__15hkpCapsuleShapeCFi(void *a0, int a1) {
    return (int)((char *)&((xE16 *)((char *)a0 + 0x20))[a1]);
}

// 0x804472C0, size 0x74, hkLocalBuffer<..>::constructor: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
// 0x80447334, size 0x1D4, hkLocalBuffer<..>::destructor: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
// 0x80447508, size 0x8, hkFixedArray<..>::begin: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
// 0x80447510, size 0x18, hkArray<..>::constructor: instance of a class template, emitted by instances_hkpInertiaTensorComputer below
#ifdef NON_MATCHING
// 0x80447528, size 0xD0, hkpInertiaTensorComputer::shiftInertiaToCom. Compiles, but does not match the original code.
extern "C" float shiftInertiaToCom__24hkpInertiaTensorComputerFR9hkVector4fR9hkMatrix3(hkVector4 *a0, float a1, hkMatrix3 *a2) {
    *(float *)a2 -= a1 * (*(float *)((char *)a0 + 0x4) * *(float *)((char *)a0 + 0x4) + *(float *)((char *)a0 + 0x8) * *(float *)((char *)a0 + 0x8));
    *(float *)((char *)a2 + 0x14) -= a1 * (*(float *)((char *)a0 + 0x8) * *(float *)((char *)a0 + 0x8) + *(float *)a0 * *(float *)a0);
    *(float *)((char *)a2 + 0x28) -= a1 * (*(float *)a0 * *(float *)a0 + *(float *)((char *)a0 + 0x4) * *(float *)((char *)a0 + 0x4));
    *(float *)((char *)a2 + 0x4) += a1 * *(float *)a0 * *(float *)((char *)a0 + 0x4);
    *(float *)((char *)a2 + 0x10) = *(float *)((char *)a2 + 0x4);
    *(float *)((char *)a2 + 0x18) += a1 * *(float *)((char *)a0 + 0x4) * *(float *)((char *)a0 + 0x8);
    *(float *)((char *)a2 + 0x24) = *(float *)((char *)a2 + 0x18);
    float t1 = a1 * *(float *)((char *)a0 + 0x8) * *(float *)a0;
    *(float *)((char *)a2 + 0x20) += t1;
    *(float *)((char *)a2 + 0x8) = *(float *)((char *)a2 + 0x20);
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x804475F8, size 0xD0, hkpInertiaTensorComputer::shiftInertiaFromCom. Compiles, but does not match the original code.
extern "C" float shiftInertiaFromCom__24hkpInertiaTensorComputerFR9hkVector4fR9hkMatrix3(hkVector4 *a0, float a1, hkMatrix3 *a2) {
    *(float *)a2 += a1 * (*(float *)((char *)a0 + 0x4) * *(float *)((char *)a0 + 0x4) + *(float *)((char *)a0 + 0x8) * *(float *)((char *)a0 + 0x8));
    *(float *)((char *)a2 + 0x14) += a1 * (*(float *)((char *)a0 + 0x8) * *(float *)((char *)a0 + 0x8) + *(float *)a0 * *(float *)a0);
    *(float *)((char *)a2 + 0x28) += a1 * (*(float *)a0 * *(float *)a0 + *(float *)((char *)a0 + 0x4) * *(float *)((char *)a0 + 0x4));
    *(float *)((char *)a2 + 0x4) -= a1 * *(float *)a0 * *(float *)((char *)a0 + 0x4);
    *(float *)((char *)a2 + 0x10) = *(float *)((char *)a2 + 0x4);
    *(float *)((char *)a2 + 0x18) -= a1 * *(float *)((char *)a0 + 0x4) * *(float *)((char *)a0 + 0x8);
    *(float *)((char *)a2 + 0x24) = *(float *)((char *)a2 + 0x18);
    float t1 = a1 * *(float *)((char *)a0 + 0x8) * *(float *)a0;
    *(float *)((char *)a2 + 0x20) -= t1;
    *(float *)((char *)a2 + 0x8) = *(float *)((char *)a2 + 0x20);
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x804476C8, size 0x3C, scaleMassProperties. Compiles, but does not match the original code.
extern "C" void scaleMassProperties__FfR17hkpMassProperties(float a0, void *a1) {
    float tmp1;
    tmp1 = a0;
    *(float *)((char *)a1 + 0x4) *= (float)(double)a0;
    mul__9hkMatrix3FRCf(&((hkAt<0x20, hkMatrix3> *)a1)->m, &tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x80447704, size 0x414, InternalInertiaTensorComputer::compProjectionIntegrals. Compiles, but does not match the original code.
extern "C" int compProjectionIntegrals__29InternalInertiaTensorComputerFPC9hkVector4(void *a0, const hkVector4 *a1) {
    *(float *)((char *)a0 + 0x30) = 0.0f;
    *(float *)((char *)a0 + 0x2c) = 0.0f;
    *(float *)((char *)a0 + 0x28) = 0.0f;
    *(float *)((char *)a0 + 0x24) = 0.0f;
    *(float *)((char *)a0 + 0x20) = 0.0f;
    *(float *)((char *)a0 + 0x1c) = 0.0f;
    *(float *)((char *)a0 + 0x18) = 0.0f;
    *(float *)((char *)a0 + 0x14) = 0.0f;
    *(float *)((char *)a0 + 0x10) = 0.0f;
    *(float *)((char *)a0 + 0xc) = 0.0f;
    float v10 = 0.0f;
    float v1;
    float v2;
    float v3;
    float v4;
    float v5;
    float v6;
    float v7;
    float v8;
    float v9;
    for (int v11 = 0; v11 < 3; v11++) {
        float t1 = *(float *)((char *)a0 + 0xc);
        float t2 = ((float *)&a1[v11])[*(int *)((char *)a0 + 0x4)];
        float t3 = ((float *)&a1[v11])[*(int *)a0];
        float t4 = *(float *)((char *)a0 + 0x10);
        float t5 = *(float *)((char *)a0 + 0x18);
        float t6 = *(float *)((char *)a0 + 0x24);
        *(float *)((char *)a0 + 0xc) += (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] - t2) * (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] + t3);
        *(float *)((char *)a0 + 0x10) += (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] - t2) * (t3 * t3 + ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] + t3));
        *(float *)((char *)a0 + 0x18) += (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] - t2) * (t3 * t3 * t3 + ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * (t3 * t3 + ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] + t3)));
        *(float *)((char *)a0 + 0x24) += (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] - t2) * (t3 * t3 * t3 * t3 + ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * (t3 * t3 * t3 + ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * (t3 * t3 + ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] + t3))));
        float t7 = *(float *)((char *)a0 + 0x14);
        float t8 = *(float *)((char *)a0 + 0x20);
        float t9 = *(float *)((char *)a0 + 0x30);
        float t10 = *(float *)((char *)a0 + 0x1c);
        float t11 = *(float *)((char *)a0 + 0x28);
        float t12 = *(float *)((char *)a0 + 0x2c);
        *(float *)((char *)a0 + 0x14) += (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] - t3) * (t2 * t2 + ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] + t2));
        *(float *)((char *)a0 + 0x20) += (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] - t3) * (t2 * t2 * t2 + ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (t2 * t2 + ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] + t2)));
        *(float *)((char *)a0 + 0x30) += (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] - t3) * (t2 * t2 * t2 * t2 + ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (t2 * t2 * t2 + ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (t2 * t2 + ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] + t2))));
        *(float *)((char *)a0 + 0x28) += (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] - t2) * (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (4.0f * (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0]) + t3 * (t3 * t3 + (3.0f * (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0]) + 2.0f * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * t3))) + t2 * (4.0f * (t3 * t3 * t3) + ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * (3.0f * (t3 * t3) + (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] + 2.0f * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * t3))));
        *(float *)((char *)a0 + 0x1c) += (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] - t2) * (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (t3 * t3 + (3.0f * (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0]) + 2.0f * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * t3)) + t2 * (3.0f * (t3 * t3) + (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] + 2.0f * ((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * t3)));
        *(float *)((char *)a0 + 0x2c) += (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] - t3) * (((float *)&a1[(v11 + 1) % 3])[*(int *)a0] * (t2 * t2 * t2 + (4.0f * (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)]) + 3.0f * (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)]) * t2 + 2.0f * ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (t2 * t2))) + t3 * (4.0f * (t2 * t2 * t2) + (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] + 2.0f * (((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)]) * t2 + 3.0f * ((float *)&a1[(v11 + 1) % 3])[*(int *)((char *)a0 + 0x4)] * (t2 * t2))));
        v1 = *(float *)((char *)a0 + 0x18);
        v2 = *(float *)((char *)a0 + 0x14);
        v3 = *(float *)((char *)a0 + 0x2c);
        v4 = *(float *)((char *)a0 + 0x10);
        v5 = *(float *)((char *)a0 + 0xc);
        v6 = *(float *)((char *)a0 + 0x28);
        v7 = *(float *)((char *)a0 + 0x1c);
        v8 = *(float *)((char *)a0 + 0x30);
        v9 = *(float *)((char *)a0 + 0x20);
        v10 = *(float *)((char *)a0 + 0x24);
    }
    *(float *)((char *)a0 + 0x10) = (float)(double)v4 / 6.0f;
    *(float *)((char *)a0 + 0x18) = (float)(double)v1 / 12.0f;
    *(float *)((char *)a0 + 0x2c) = (float)(double)v3 / -60.0f;
    *(float *)((char *)a0 + 0x24) = (float)(double)v10 / 20.0f;
    *(float *)((char *)a0 + 0x14) = (float)(double)v2 / -6.0f;
    *(float *)((char *)a0 + 0x20) = (float)(double)v9 / -12.0f;
    *(float *)((char *)a0 + 0x30) = (float)(double)v8 / -20.0f;
    *(float *)((char *)a0 + 0x1c) = (float)(double)v7 / 24.0f;
    *(float *)((char *)a0 + 0x28) = (float)(double)v6 / 60.0f;
    *(float *)((char *)a0 + 0xc) = (float)(double)v5 * 0.5f;
    return (int)a0;
}
#endif

#ifdef NON_MATCHING
// 0x80447B18, size 0x318, InternalInertiaTensorComputer::compFaceIntegrals. Compiles, but does not match the original code.
extern "C" void compFaceIntegrals__29InternalInertiaTensorComputerFPC9hkVector4RC9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2) {
    compProjectionIntegrals__29InternalInertiaTensorComputerFPC9hkVector4(a0, a1);
    *(float *)((char *)a0 + 0x34) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * *(float *)((char *)a0 + 0x10);
    *(float *)((char *)a0 + 0x38) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * *(float *)((char *)a0 + 0x14);
    *(float *)((char *)a0 + 0x40) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * *(float *)((char *)a0 + 0x18);
    *(float *)((char *)a0 + 0x4c) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * *(float *)((char *)a0 + 0x24);
    *(float *)((char *)a0 + 0x44) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * *(float *)((char *)a0 + 0x20);
    *(float *)((char *)a0 + 0x50) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * *(float *)((char *)a0 + 0x30);
    *(float *)((char *)a0 + 0x3c) = -(1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)])) * ((-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * *(float *)((char *)a0 + 0xc) + (*(float *)((char *)a0 + 0x10) * ((float *)a2)[*(int *)a0] + *(float *)((char *)a0 + 0x14) * ((float *)a2)[*(int *)((char *)a0 + 0x4)]));
    *(float *)((char *)a0 + 0x48) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)]) * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)]) * (*(float *)((char *)a0 + 0x20) * (((float *)a2)[*(int *)((char *)a0 + 0x4)] * ((float *)a2)[*(int *)((char *)a0 + 0x4)]) + (*(float *)((char *)a0 + 0x18) * (((float *)a2)[*(int *)a0] * ((float *)a2)[*(int *)a0]) + *(float *)((char *)a0 + 0x1c) * (2.0f * ((float *)a2)[*(int *)a0] * ((float *)a2)[*(int *)((char *)a0 + 0x4)])) + (-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * ((-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * *(float *)((char *)a0 + 0xc) + 2.0f * (*(float *)((char *)a0 + 0x10) * ((float *)a2)[*(int *)a0] + *(float *)((char *)a0 + 0x14) * ((float *)a2)[*(int *)((char *)a0 + 0x4)])));
    *(float *)((char *)a0 + 0x58) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * *(float *)((char *)a0 + 0x28);
    *(float *)((char *)a0 + 0x60) = 1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)]) * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)]) * (*(float *)((char *)a0 + 0x2c) * (((float *)a2)[*(int *)((char *)a0 + 0x4)] * ((float *)a2)[*(int *)((char *)a0 + 0x4)]) + (*(float *)((char *)a0 + 0x24) * (((float *)a2)[*(int *)a0] * ((float *)a2)[*(int *)a0]) + *(float *)((char *)a0 + 0x28) * (2.0f * ((float *)a2)[*(int *)a0] * ((float *)a2)[*(int *)((char *)a0 + 0x4)])) + (-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * ((-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * *(float *)((char *)a0 + 0x10) + 2.0f * (*(float *)((char *)a0 + 0x18) * ((float *)a2)[*(int *)a0] + *(float *)((char *)a0 + 0x1c) * ((float *)a2)[*(int *)((char *)a0 + 0x4)])));
    *(float *)((char *)a0 + 0x5c) = -(1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)])) * ((-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * *(float *)((char *)a0 + 0x20) + (*(float *)((char *)a0 + 0x2c) * ((float *)a2)[*(int *)a0] + *(float *)((char *)a0 + 0x30) * ((float *)a2)[*(int *)((char *)a0 + 0x4)]));
    *(float *)((char *)a0 + 0x54) = -(1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)] * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)]) * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)]) * (1.0f / ((float *)a2)[*(int *)((char *)a0 + 0x8)])) * ((-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * (-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * ((-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * *(float *)((char *)a0 + 0xc) + 3.0f * (*(float *)((char *)a0 + 0x10) * ((float *)a2)[*(int *)a0] + *(float *)((char *)a0 + 0x14) * ((float *)a2)[*(int *)((char *)a0 + 0x4)])) + (3.0f * (-(*(float *)a2) * *(float *)a1 - *(float *)((char *)a2 + 0x4) * *(float *)((char *)a1 + 0x4) - *(float *)((char *)a2 + 0x8) * *(float *)((char *)a1 + 0x8)) * (*(float *)((char *)a0 + 0x20) * (((float *)a2)[*(int *)((char *)a0 + 0x4)] * ((float *)a2)[*(int *)((char *)a0 + 0x4)]) + (*(float *)((char *)a0 + 0x18) * (((float *)a2)[*(int *)a0] * ((float *)a2)[*(int *)a0]) + *(float *)((char *)a0 + 0x1c) * (2.0f * ((float *)a2)[*(int *)a0] * ((float *)a2)[*(int *)((char *)a0 + 0x4)]))) + (*(float *)((char *)a0 + 0x30) * (((float *)a2)[*(int *)((char *)a0 + 0x4)] * (((float *)a2)[*(int *)((char *)a0 + 0x4)] * ((float *)a2)[*(int *)((char *)a0 + 0x4)])) + (*(float *)((char *)a0 + 0x24) * (((float *)a2)[*(int *)a0] * (((float *)a2)[*(int *)a0] * ((float *)a2)[*(int *)a0])) + *(float *)((char *)a0 + 0x28) * (3.0f * (((float *)a2)[*(int *)a0] * ((float *)a2)[*(int *)a0]) * ((float *)a2)[*(int *)((char *)a0 + 0x4)]) + *(float *)((char *)a0 + 0x2c) * (3.0f * ((float *)a2)[*(int *)a0] * (((float *)a2)[*(int *)((char *)a0 + 0x4)] * ((float *)a2)[*(int *)((char *)a0 + 0x4)]))))));
}
#endif

#ifdef NON_MATCHING
// 0x80447E30, size 0x5C8, InternalInertiaTensorComputer::compVolumeIntegrals. Compiles, but does not match the original code.
extern "C" float compVolumeIntegrals__29InternalInertiaTensorComputerFPC10hkGeometryRC9hkVector4(void *a0, const hkGeometry *a1, const hkVector4 *a2) {
    int t1 = a1->m_triangles.m_size;
    *(float *)((char *)a0 + 0x64) = 0.0f;
    *(float *)((char *)a0 + 0x68) = 0.0f;
    *(float *)((char *)a0 + 0x6c) = 0.0f;
    *(float *)((char *)a0 + 0x70) = 0.0f;
    *(float *)((char *)a0 + 0x74) = 0.0f;
    *(float *)((char *)a0 + 0x78) = 0.0f;
    *(float *)((char *)a0 + 0x7c) = 0.0f;
    *(float *)((char *)a0 + 0x80) = 0.0f;
    *(float *)((char *)a0 + 0x84) = 0.0f;
    *(float *)((char *)a0 + 0x88) = 0.0f;
    for (int v6 = 0; v6 < t1; v6++) {
        int t2 = a1->m_triangles.m_data[v6].m_a;
        hkVector4 tmp1[3];
        *(int *)((char *)tmp1 + 0x20) = t2;
        *(int *)((char *)tmp1 + 0x24) = a1->m_triangles.m_data[v6].m_b;
        *(int *)((char *)tmp1 + 0x28) = a1->m_triangles.m_data[v6].m_c;
        hkVector4 tmp3;
        tmp3.setAdd4(a1->m_vertices.m_data[*(int *)((char *)tmp1 + 0x20)], *a2);
        hkVector4 tmp4;
        tmp4.setAdd4(a1->m_vertices.m_data[*(int *)((char *)tmp1 + 0x24)], *a2);
        hkVector4 tmp5;
        tmp5.setAdd4(a1->m_vertices.m_data[*(int *)((char *)tmp1 + 0x28)], *a2);
        ((hkAt<0x10, hkVector4> *)tmp1)->m.setSub4(tmp4, tmp3);
        ((hkVector4 *)tmp1)->setSub4(tmp5, tmp3);
        __vec2x32float__ t3 = ps_msub(*(__vec2x32float__ *)((char *)tmp1 + 0x10), (__vec2x32float__)*(float *)((char *)tmp1 + 0x8), tmp1->m_quad.m_a * (__vec2x32float__)*(float *)((char *)tmp1 + 0x18));
        __vec2x32float__ t4 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)tmp1 + 0x10), ps_merge10(tmp1->m_quad.m_a, tmp1->m_quad.m_a), ps_muls0(tmp1->m_quad.m_a, *(__vec2x32float__ *)((char *)tmp1 + 0x10))), t3));
        hkVector4 tmp2;
        tmp2.m_quad.m_a = ps_merge11(t3, t4);
        tmp2.m_quad.m_b = t4;
        float t5 = hkMath::sqrt(ps_float(tmp2.dot3(tmp2)));
        if (t5 > 0.0f) {
            tmp2.mul4(1.0f / t5);
            if (fabsf(*((float *)&tmp2)) > fabsf(*(float *)((char *)&tmp2 + 0x4)) && fabsf(*((float *)&tmp2)) > fabsf(*(float *)((char *)&tmp2 + 0x8))) {
                *(int *)((char *)a0 + 0x8) = 0;
            } else {
                int v7;
                if (fabsf(*(float *)((char *)&tmp2 + 0x4)) > fabsf(*(float *)((char *)&tmp2 + 0x8))) {
                    v7 = 1;
                } else {
                    v7 = 2;
                }
                *(int *)((char *)a0 + 0x8) = v7;
            }
            *(int *)a0 = (*(int *)((char *)a0 + 0x8) + 1) % 3;
            *(int *)((char *)a0 + 0x4) = (*(int *)a0 + 1) % 3;
            compFaceIntegrals__29InternalInertiaTensorComputerFPC9hkVector4RC9hkVector4(a0, &tmp3, &tmp2);
            float v8;
            if (!*(const int *)a0) {
                v8 = *(float *)((char *)a0 + 0x34);
            } else if (!*(int *)((char *)a0 + 0x4)) {
                v8 = *(float *)((char *)a0 + 0x38);
            } else {
                v8 = *(float *)((char *)a0 + 0x3c);
            }
            *(float *)((char *)a0 + 0x64) += *((float *)&tmp2) * v8;
            *(float *)((char *)&((xE4 *)a0)[*(int *)a0] + 0x68) = *(float *)((char *)&((xE4 *)a0)[*(int *)a0] + 0x68) + *(float *)((char *)a0 + 0x40) * ((float *)&tmp2)[*(int *)a0];
            *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x4)] + 0x68) = *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x4)] + 0x68) + *(float *)((char *)a0 + 0x44) * ((float *)&tmp2)[*(const int *)((char *)a0 + 0x4)];
            *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x68) = *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x68) + *(float *)((char *)a0 + 0x48) * ((float *)&tmp2)[*(const int *)((char *)a0 + 0x8)];
            *(float *)((char *)&((xE4 *)a0)[*(int *)a0] + 0x74) = *(float *)((char *)&((xE4 *)a0)[*(int *)a0] + 0x74) + *(float *)((char *)a0 + 0x4c) * ((float *)&tmp2)[*(const int *)a0];
            *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x4)] + 0x74) = *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x4)] + 0x74) + *(float *)((char *)a0 + 0x50) * ((float *)&tmp2)[*(const int *)((char *)a0 + 0x4)];
            *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x74) = *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x74) + *(float *)((char *)a0 + 0x54) * ((float *)&tmp2)[*(const int *)((char *)a0 + 0x8)];
            *(float *)((char *)&((xE4 *)a0)[*(int *)a0] + 0x80) = *(float *)((char *)&((xE4 *)a0)[*(int *)a0] + 0x80) + *(float *)((char *)a0 + 0x58) * ((float *)&tmp2)[*(const int *)a0];
            *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x4)] + 0x80) = *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x4)] + 0x80) + *(float *)((char *)a0 + 0x5c) * ((float *)&tmp2)[*(const int *)((char *)a0 + 0x4)];
            *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x80) = *(float *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x80) + *(float *)((char *)a0 + 0x60) * ((float *)&tmp2)[*(const int *)((char *)a0 + 0x8)];
        }
    }
    *(float *)((char *)a0 + 0x68) *= 0.5f;
    *(float *)((char *)a0 + 0x6c) *= 0.5f;
    *(float *)((char *)a0 + 0x70) *= 0.5f;
    *(float *)((char *)a0 + 0x74) = *(float *)((char *)a0 + 0x74) / 3.0f;
    *(float *)((char *)a0 + 0x78) = *(float *)((char *)a0 + 0x78) / 3.0f;
    *(float *)((char *)a0 + 0x7c) = *(float *)((char *)a0 + 0x7c) / 3.0f;
    *(float *)((char *)a0 + 0x80) *= 0.5f;
    *(float *)((char *)a0 + 0x84) *= 0.5f;
    float t6 = *(float *)((char *)a0 + 0x88);
    *(float *)((char *)a0 + 0x88) *= 0.5f;
    return t6;
}
#endif

#ifdef NON_MATCHING
// 0x804483F8, size 0x158, InternalInertiaTensorComputer::computeInertialTensorInternal. Compiles, but does not match the original code.
extern "C" float computeInertialTensorInternal__29InternalInertiaTensorComputerFffR9hkVector4R9hkMatrix3(void *a0, float a1, float a2, hkVector4 *a3, hkMatrix3 *a4) {
    *(float *)a3 = *(float *)((char *)a0 + 0x68) / *(float *)((char *)a0 + 0x64);
    *(float *)((char *)a3 + 0x4) = *(float *)((char *)a0 + 0x6c) / *(float *)((char *)a0 + 0x64);
    *(float *)((char *)a3 + 0x8) = *(float *)((char *)a0 + 0x70) / *(float *)((char *)a0 + 0x64);
    *(float *)a4 = a2 * (*(float *)((char *)a0 + 0x78) + *(float *)((char *)a0 + 0x7c));
    *(float *)((char *)a4 + 0x14) = a2 * (*(float *)((char *)a0 + 0x7c) + *(float *)((char *)a0 + 0x74));
    *(float *)((char *)a4 + 0x28) = a2 * (*(float *)((char *)a0 + 0x74) + *(float *)((char *)a0 + 0x78));
    *(float *)((char *)a4 + 0x4) = -a2 * *(float *)((char *)a0 + 0x80);
    *(float *)((char *)a4 + 0x10) = *(float *)((char *)a4 + 0x4);
    *(float *)((char *)a4 + 0x18) = -a2 * *(float *)((char *)a0 + 0x84);
    *(float *)((char *)a4 + 0x24) = *(float *)((char *)a4 + 0x18);
    *(float *)((char *)a4 + 0x20) = -a2 * *(float *)((char *)a0 + 0x88);
    *(float *)((char *)a4 + 0x8) = *(float *)((char *)a4 + 0x20);
    *(float *)a4 -= a1 * (*(float *)((char *)a3 + 0x4) * *(float *)((char *)a3 + 0x4) + *(float *)((char *)a3 + 0x8) * *(float *)((char *)a3 + 0x8));
    *(float *)((char *)a4 + 0x14) -= a1 * (*(float *)((char *)a3 + 0x8) * *(float *)((char *)a3 + 0x8) + *(float *)a3 * *(float *)a3);
    *(float *)((char *)a4 + 0x28) -= a1 * (*(float *)a3 * *(float *)a3 + *(float *)((char *)a3 + 0x4) * *(float *)((char *)a3 + 0x4));
    *(float *)((char *)a4 + 0x4) = *(float *)((char *)a4 + 0x10) + a1 * *(float *)a3 * *(float *)((char *)a3 + 0x4);
    *(float *)((char *)a4 + 0x10) = *(float *)((char *)a4 + 0x4);
    *(float *)((char *)a4 + 0x18) = *(float *)((char *)a4 + 0x24) + a1 * *(float *)((char *)a3 + 0x4) * *(float *)((char *)a3 + 0x8);
    *(float *)((char *)a4 + 0x24) = *(float *)((char *)a4 + 0x18);
    float t1 = a1 * *(float *)((char *)a3 + 0x8) * *(float *)a3;
    *(float *)((char *)a4 + 0x20) = *(float *)((char *)a4 + 0x8) + t1;
    *(float *)((char *)a4 + 0x8) = *(float *)((char *)a4 + 0x20);
    return t1;
}
#endif

// 0x80448550, size 0x1EC, TODO: compGeometryAabb__29InternalInertiaTensorComputerFPC9hkVector4iR9hkVector4R9hkVector4
#ifdef NON_MATCHING
// 0x8044873C, size 0x2B8, hkpInertiaTensorComputer::computeGeometryVolumeMassProperties. Compiles, but does not match the original code.
extern "C" void computeGeometryVolumeMassProperties__24hkpInertiaTensorComputerFPC10hkGeometryfR17hkpMassProperties(const hkGeometry *a0, float a1, void *a2) {
    hkVector4 tmp11;
    hkVector4 tmp10[10];
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    int tmp6;
    int tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    float v12 = a1;
    if (a1 <= 0.0f) {
        v12 = 1.0f;
    }
    compGeometryAabb__29InternalInertiaTensorComputerFPC9hkVector4iR9hkVector4R9hkVector4(a0->m_vertices.m_data, a0->m_vertices.m_size, &tmp3, &tmp2);
    *((float *)&tmp4) = 0.0f;
    *(float *)((char *)&tmp4 + 0x4) = 0.0f;
    *((__vec2x32float__ *)&tmp5) = (__vec2x32float__)0.0f;
    *((__vec2x32float__ *)&tmp6) = (__vec2x32float__)0.0f;
    tmp11.setZero4();
    tmp7.operator=(tmp11);
    tmp8.operator=(tmp7);
    tmp9.operator=(tmp8);
    computeBoxVolumeMassProperties__24hkpInertiaTensorComputerFRC9hkVector4fR17hkpMassProperties(&tmp2, v12, &tmp4);
    *((__vec2x32float__ *)&tmp5) = tmp3.m_quad.m_a;
    tmp1.m_quad.m_a = ps_neg(tmp3.m_quad.m_a);
    *((__vec2x32float__ *)&tmp6) = tmp3.m_quad.m_b;
    tmp1.m_quad.m_b = ps_neg(tmp3.m_quad.m_b);
    compVolumeIntegrals__29InternalInertiaTensorComputerFPC10hkGeometryRC9hkVector4(tmp10, a0, &tmp1);
    float t1 = *(float *)((char *)tmp10 + 0x64);
    if (t1 <= 0.0f) {
        *(float *)a2 = *((float *)&tmp4);
        *(float *)((char *)a2 + 0x4) = *(float *)((char *)&tmp4 + 0x4);
        *(__vec2x32float__ *)((char *)a2 + 0x10) = *((__vec2x32float__ *)&tmp5);
        *(__vec2x32float__ *)((char *)a2 + 0x18) = *((__vec2x32float__ *)&tmp6);
        ((hkAt<0x20, hkVector4> *)a2)->m.operator=(tmp7);
        ((hkAt<0x30, hkVector4> *)a2)->m.operator=(tmp8);
        ((hkAt<0x40, hkVector4> *)a2)->m.operator=(tmp9);
    } else {
        *(float *)a2 = t1;
        *(float *)((char *)a2 + 0x4) = v12;
        computeInertialTensorInternal__29InternalInertiaTensorComputerFffR9hkVector4R9hkMatrix3(tmp10, v12, v12 / t1, &((hkAt<0x10, hkVector4> *)a2)->m, &((hkAt<0x20, hkMatrix3> *)a2)->m);
        ((hkAt<0x10, hkVector4> *)a2)->m.add4(tmp3);
        for (int v13 = 0; v13 < 3; v13++) {
            if (((float *)((char *)&((xE16 *)((char *)a2 + 0x20))[v13]))[v13] < 0.1f * ((float *)&(&tmp7)[v13])[v13]) {
                ((float *)((char *)&((xE16 *)((char *)a2 + 0x20))[v13]))[v13] = 0.1f * ((float *)&(&tmp7)[v13])[v13];
                *(float *)((char *)&((xE4 *)a2)[v13] + 0x10) = ((float *)&tmp3)[v13];
                if (0 != v13) {
                    float v14 = ((xS16_45bb *)((char *)a2 + 0x20))[v13].x0;
                    if (0.0f > v14) {
                        v14 = 0.0f;
                    }
                    ((float *)((char *)a2 + 0x20))[v13] = v14;
                    ((xS16_45bb *)((char *)a2 + 0x20))[v13].x0 = v14;
                }
                if (1 != v13) {
                    float v15 = ((xS16_45bb *)((char *)a2 + 0x20))[v13].x4;
                    if (0.0f > v15) {
                        v15 = 0.0f;
                    }
                    ((float *)((char *)a2 + 0x30))[v13] = v15;
                    ((xS16_45bb *)((char *)a2 + 0x20))[v13].x4 = v15;
                }
                if (2 != v13) {
                    float v16 = ((xS16_45bb *)((char *)a2 + 0x20))[v13].x8;
                    if (0.0f > v16) {
                        v16 = 0.0f;
                    }
                    ((float *)((char *)a2 + 0x40))[v13] = v16;
                    ((xS16_45bb *)((char *)a2 + 0x20))[v13].x8 = v16;
                }
            }
        }
    }
}
#endif


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpInertiaTensorComputer(void *p) {
    new ((hkInst_ *)p) hkInplaceArray<hkVector4, 6>((int)1);
    ((hkArray<hkGeometry::Triangle> *)p)->expandBy((int)1);
    new ((hkInst_ *)p) hkpMassElement;
    ((hkArray<hkpMassElement> *)p)->~hkArray();
    ((hkInplaceArray<hkpMassElement, 3> *)p)->~hkInplaceArray();
    ((hkArray<hkpMassElement> *)p)->pushBack(*(const hkpMassElement *)p);
    ((hkpMassProperties *)p)->hkpMassProperties::operator=(*(const hkpMassProperties *)p);
    new ((hkInst_ *)p) hkLocalBuffer<hkSphere>((int)1, (const char *)p);
    ((hkLocalBuffer<hkSphere> *)p)->~hkLocalBuffer();
    ((hkFixedArray<hkSphere> *)p)->begin();
    new ((hkInst_ *)p) hkArray<hkpMassElement>;
}
#pragma dont_inline reset
