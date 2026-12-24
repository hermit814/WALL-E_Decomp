// hkpExtendedMeshShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpExtendedMeshShape_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *(volatile __vec2x32float__ *)d = 1.0f; *(volatile __vec2x32float__ *)d = -3.40282e+38f; *f = 0.0f; *(volatile __vec2x32float__ *)d = 3.40282e+38f; *f = 1.0f; *f = 0.001f;
}
extern const unsigned char pool_0030[21]; const unsigned char pool_0030[21] = { 104, 107, 112, 69, 120, 116, 101, 110, 100, 101, 100, 77, 101, 115, 104, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0048[19]; const unsigned char pool_0048[19] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 0 };
extern const unsigned char pool_005C[18]; const unsigned char pool_005C[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 110, 116, 97, 105, 110, 101, 114, 0 };
extern const unsigned char pool_0070[18]; const unsigned char pool_0070[18] __attribute__((aligned(4))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0084[9]; const unsigned char pool_0084[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0090[19]; const unsigned char pool_0090[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00A4[13]; const unsigned char pool_00A4[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00B4[4]; const unsigned char pool_00B4[4] __attribute__((aligned(4))) = { 0, 0, 0, 128 };
extern const unsigned char pool_00B8[4]; const unsigned char pool_00B8[4] = { 0, 0, 0, 128 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("MeshShape");
    pool_use_string("TriangleSubParts");
    pool_use_string("ShapeSubParts");
}
// Functions and globals defined in other units, or later in this one
extern "C" void freeShapesSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self);
extern "C" void freeTriangleSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self);
extern "C" int getMeshMaterial__20hkpExtendedMeshShapeCFUi(hkpExtendedMeshShape *a0, unsigned int a1);
struct VObj_0_0_E649 { virtual int f0(int, int, int); };
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_C6C7 { virtual void f0(); virtual void f1(char *, int, hkpExtendedMeshShape *); };
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
struct VObj_0_2_F2A4 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpExtendedMeshShape::ShapesSubpart *, int, int); };
struct VObj_0_2_8EB0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpExtendedMeshShape::TrianglesSubpart *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void *__ct__18hkpShapeCollectionF12hkpShapeType(hkpShapeCollection *, int);
extern "C" int __vt__20hkpExtendedMeshShape[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
extern "C" void calcAabbExtents__FRCQ220hkpExtendedMeshShape13ShapesSubpartR6hkAabb(const hkpExtendedMeshShape::ShapesSubpart *a0, hkAabb *a1);
extern "C" void calcAabbExtents__FRCQ220hkpExtendedMeshShape16TrianglesSubpartR9hkVector4R6hkAabb(const hkpExtendedMeshShape::TrianglesSubpart *a0, hkVector4 *a1, hkAabb *a2);
extern "C" int expandOneShapesSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self);
extern "C" int expandOneTriangleSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self);
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS32_9bcd { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; } xS32_9bcd;
struct VObj_0_23_CAE7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(unsigned int); };
struct VObj_0_24_00C8 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(unsigned int, char (*)[512]); };
struct VObj_0_6_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *, int); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
extern "C" void *__ct__23hkpConvexTransformShapeFPC14hkpConvexShapeRC11hkTransform(hkpConvexTransformShape *, const hkpConvexShape *, const hkTransform *);
extern "C" void *__ct__23hkpConvexTranslateShapeFPC14hkpConvexShapeRC9hkVector4(void *, const hkpConvexShape *, const hkVector4 *);
extern "C" int __vt__16hkpTriangleShape[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int hkConvexShapeDefaultRadius[];
extern "C" int hkDefaultTriangleDegeneracyTolerance[];
extern "C" int hkTransformIdentity[];
extern "C" int isDegenerate__15hkpTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4f(const hkVector4 *, const hkVector4 *, const hkVector4 *, float);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4(hkVector4 *, const hkTransform *, const hkVector4 *);
extern "C" void set__10hkRotationFRC12hkQuaternion(hkRotation *, const hkQuaternion *);
#endif

// 0x80376A58, size 0x100, hkpExtendedMeshShape::constructor
hkpExtendedMeshShape::hkpExtendedMeshShape(float radius, int numBits) : hkpShapeCollection(HK_SHAPE_EXTENDED_MESH) {
    m_scaling.setAll(1.0f);
    m_triangleRadius = radius;
    m_numBitsForSubpartIndex = numBits;
    m_weldingType.m_storage = 6;
    m_trianglesSubparts = 0;
    m_numTrianglesSubparts = 0;
    m_shapesSubparts = 0;
    m_numShapesSubparts = 0;
    m_aabbHalfExtents.setAll(-3.40282e+38f);
    m_aabbCenter.setZero4();
}

// 0x80376B58, size 0x2C0, hkpExtendedMeshShape::destructor
hkpExtendedMeshShape::~hkpExtendedMeshShape() {
    for (int i = 0; i < m_numShapesSubparts; i++) {
        ShapesSubpart &part = m_shapesSubparts[i];
        for (int j = 0; j < part.m_numChildShapes; j++) part.m_childShapes[j]->removeReference();
        hkDeallocateChunk(part.m_childShapes, part.m_numChildShapes, HK_MEMORY_CLASS_CDINFO);
    }
    freeTriangleSubparts();
    freeShapesSubparts();
}

#ifdef NON_MATCHING
// 0x80376E18, size 0x1A8, hkpExtendedMeshShape::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__20hkpExtendedMeshShapeF24hkFinishLoadedObjectFlag(hkpExtendedMeshShape *a0, int a1) {
    int t1 = *(int *)a1;
    a0->m_referenceCount = 1;
    a0->m_type.m_storage = 8;
    *(int *)a0 = (int)__vt__20hkpExtendedMeshShape;
    *(int *)((char *)a0 + 0x10) = (int)(__vt__20hkpExtendedMeshShape + 11);
    if (t1) {
        for (int v1 = 0; v1 < a0->m_numTrianglesSubparts; v1++) {
            if ((signed char)(a0->m_trianglesSubparts[v1].m_materialIndexStridingType.m_storage == 0)) {
                a0->m_trianglesSubparts[v1].m_materialIndexStridingType.m_storage = 1;
            }
        }
        for (int v2 = 0; v2 < a0->m_numShapesSubparts; v2++) {
            if ((signed char)(a0->m_shapesSubparts[v2].m_materialIndexStridingType.m_storage == 0)) {
                a0->m_shapesSubparts[v2].m_materialIndexStridingType.m_storage = 1;
            }
        }
        int t2 = a0->m_numTrianglesSubparts;
        if (t2 == 1) {
            memCpy__8hkStringFPvPCvi(&a0->m_embeddedTrianglesSubpart, a0->m_trianglesSubparts, 64);
            a0->m_trianglesSubparts = &a0->m_embeddedTrianglesSubpart;
        } else if (t2 > 1) {
            int t3 = t2 << 6;
            hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
            int t5 = ((VObj_0_0_E649 *)t4)->f0(64, t3, 37);
            memCpy__8hkStringFPvPCvi((void *)t5, a0->m_trianglesSubparts, a0->m_numTrianglesSubparts << 6);
            a0->m_trianglesSubparts = (hkpExtendedMeshShape::TrianglesSubpart *)t5;
        }
        if (a0->m_numShapesSubparts > 0) {
            int t6 = a0->m_numShapesSubparts << 6;
            hkThreadMemory *t7 = hkThreadMemory__s_threadMemoryInstance;
            int t8 = ((VObj_0_0_E649 *)t7)->f0(64, t6, 37);
            memCpy__8hkStringFPvPCvi((void *)t8, a0->m_shapesSubparts, a0->m_numShapesSubparts << 6);
            a0->m_shapesSubparts = (hkpExtendedMeshShape::ShapesSubpart *)t8;
        }
    }
    a0->m_type.m_storage = 15;
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x80376FC0, size 0xEC, hkpExtendedMeshShape::getFirstKey. Compiles, but does not match the original code.
extern "C" void getFirstKey__20hkpExtendedMeshShapeCFv(hkpExtendedMeshShape *a0) {
    hkVector4 tmp1[32];
    if (!(a0->m_numTrianglesSubparts + a0->m_numShapesSubparts)) {
        return;
    }
    int v2 = 0x80000000;
    if (a0->m_numTrianglesSubparts) {
        v2 = 0;
    }
    int t1 = ((VObj_0_24_00C8 *)a0)->f24(v2, (char (*)[512])tmp1);
    if (*(int *)((char *)t1 + 0xc) != 4) {
        return;
    }
    if (!((signed char)((unsigned int)isDegenerate__15hkpTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4f((const hkVector4 *)(t1 + 32), (const hkVector4 *)(t1 + 48), (const hkVector4 *)(t1 + 64), *(float *)hkDefaultTriangleDegeneracyTolerance) >> 24) != 0)) {
        return;
    }
    ((VObj_0_23_CAE7 *)a0)->f23(v2);
}
#endif

#ifdef NON_MATCHING
// 0x803770AC, size 0x16C, hkpExtendedMeshShape::getNextKey. Compiles, but does not match the original code.
extern "C" int getNextKey__20hkpExtendedMeshShapeCFUi(hkpExtendedMeshShape *a0, unsigned int a1) {
    hkVector4 tmp1[32];
    unsigned int v2 = (a1 & 0x7fffffff) >> 32 - a0->m_numBitsForSubpartIndex;
    unsigned int v3 = a1 & (-1 >> a0->m_numBitsForSubpartIndex);
    int v4;
    int v5;
    do {
        unsigned int v6;
        if (!(a1 & 0x80000000)) {
            v3++;
            if ((int)v3 >= a0->m_trianglesSubparts[v2].m_numTriangleShapes) {
                v2++;
                v3 = 0;
                if (v2 >= a0->m_numTrianglesSubparts) {
                    if (!a0->m_numShapesSubparts) {
                        return -1;
                    }
                    v2 = 0;
                    v3 = -1;
                    continue;
                }
                unsigned int t1 = (v3 | (a1 & 0x80000000)) | (v2 << 32 - a0->m_numBitsForSubpartIndex);
                int t2 = ((VObj_0_24_00C8 *)a0)->f24(t1, (char (*)[512])tmp1);
                if (*(int *)((char *)t2 + 0xc) != 4) {
                    return t1;
                }
                v5 = t2;
                v6 = t1;
            } else {
                unsigned int t3 = (v3 | (a1 & 0x80000000)) | (v2 << 32 - a0->m_numBitsForSubpartIndex);
                int t4 = ((VObj_0_24_00C8 *)a0)->f24(t3, (char (*)[512])tmp1);
                if (*(int *)((char *)t4 + 0xc) != 4) {
                    return t3;
                }
                v5 = t4;
                v6 = t3;
            }
        } else {
            v3++;
            if ((int)v3 >= a0->m_shapesSubparts[v2].m_numChildShapes) {
                v2++;
                if (v2 >= a0->m_numShapesSubparts) {
                    return -1;
                }
                v3 = 0;
            }
            unsigned int t5 = (v3 | (a1 & 0x80000000)) | (v2 << 32 - a0->m_numBitsForSubpartIndex);
            int t6 = ((VObj_0_24_00C8 *)a0)->f24(t5, (char (*)[512])tmp1);
            if (*(int *)((char *)t6 + 0xc) != 4) {
                return t5;
            }
            v5 = t6;
            v6 = t5;
        }
        v4 = v6;
    } while ((signed char)((unsigned int)isDegenerate__15hkpTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4f((const hkVector4 *)(v5 + 32), (const hkVector4 *)(v5 + 48), (const hkVector4 *)(v5 + 64), *(float *)hkDefaultTriangleDegeneracyTolerance) >> 24) != 0);
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x80377218, size 0x4F4, hkpExtendedMeshShape::getChildShape. Compiles, but does not match the original code.
extern "C" int getChildShape__20hkpExtendedMeshShapeCFUiRA512_c(hkpExtendedMeshShape *a0, unsigned int a1, char (*a2)[512]) {
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    int tmp3[17];
    int tmp2[32];
    int tmp1[16];
    char (*v7)[512] = a2;
    unsigned int t1 = (a1 & 0x7fffffff) >> 32 - a0->m_numBitsForSubpartIndex;
    unsigned int t2 = a1 & (-1 >> a0->m_numBitsForSubpartIndex);
    int v8;
    if (!(a1 & 0x80000000)) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    if (!v8) {
        hkpExtendedMeshShape::TrianglesSubpart *v12;
        if (a0->m_numTrianglesSubparts == 1) {
            v12 = &a0->m_embeddedTrianglesSubpart;
        } else {
            hkpExtendedMeshShape::TrianglesSubpart *t3 = a0->m_trianglesSubparts;
            int v9 = (unsigned int)tmp3 & 0xffffffc0;
            hkpExtendedMeshShape::TrianglesSubpart *v11 = &t3[t1];
            for (int v10 = 4; v10 > 0; v10--) {
                *(int *)v9 = *(int *)v11;
                *(void **)((char *)v9 + 0x4) = v11->m_materialIndexBase;
                *(int *)((char *)v9 + 0x8) = *(int *)((char *)v11 + 0x8);
                *(hkpMeshMaterial **)((char *)v9 + 0xc) = v11->m_materialBase;
                v9 += 16;
                v11 = (hkpExtendedMeshShape::TrianglesSubpart *)&v11->m_numTriangleShapes;
            }
            v12 = (hkpExtendedMeshShape::TrianglesSubpart *)((unsigned int)tmp3 & 0xffffffc0);
        }
        unsigned int t4 = t2 & v12->m_flipAlternateTriangles;
        unsigned short v13;
        unsigned short v14;
        unsigned short v15;
        if ((signed char)((__cntlzw(v12->m_stridingType.m_storage - 1) >> 5) & 255) != 0) {
            v13 = *(unsigned short *)((char *)v12->m_indexBase + (t2 * v12->m_indexStriding));
            v14 = *(unsigned short *)((char *)&((xE2 *)v12->m_indexBase)[(short)(t4 + 1)] + (t2 * v12->m_indexStriding));
            v15 = *(unsigned short *)((char *)&((xE2 *)v12->m_indexBase)[(short)((t4 ^ 1) + 1)] + (t2 * v12->m_indexStriding));
        } else {
            v13 = *(int *)((char *)v12->m_indexBase + (t2 * v12->m_indexStriding));
            v14 = *(int *)((char *)&((xE4 *)v12->m_indexBase)[(short)(t4 + 1)] + (t2 * v12->m_indexStriding));
            v15 = *(int *)((char *)&((xE4 *)v12->m_indexBase)[(short)((t4 ^ 1) + 1)] + (t2 * v12->m_indexStriding));
        }
        float *t5 = v12->m_vertexBase;
        int t6 = v12->m_vertexStriding;
        if (a2) {
            int t7 = *(float *)hkConvexShapeDefaultRadius;
            *(unsigned short *)((char *)a2 + 0x6) = 1;
            *(int *)((char *)a2 + 0x8) = 0;
            *(int *)((char *)a2 + 0xc) = 4;
            *(float *)((char *)a2 + 0x10) = t7;
            *(int *)a2 = (int)__vt__16hkpTriangleShape;
            *(unsigned short *)((char *)a2 + 0x14) = 0;
            *(unsigned char *)((char *)a2 + 0x16) = 6;
            ((hkAt<0x50, hkVector4> *)a2)->m.setZero4();
            *(unsigned char *)((char *)a2 + 0x17) = 0;
        }
        *(int *)((char *)a2 + 0xc) = 4;
        *(float *)((char *)a2 + 0x10) = a0->m_triangleRadius;
        *(unsigned char *)((char *)a2 + 0x16) = a0->m_weldingType.m_storage;
        *(bool *)((char *)a2 + 0x17) = ps_float(v12->m_extrusion.dot3(v12->m_extrusion)) > 0.0f;
        ((hkAt<0x50, hkQuaternion> *)a2)->m.operator=(*(const hkQuaternion *)&v12->m_extrusion);
        unsigned short v16;
        if (!a0->m_weldingInfo.m_size) {
            v16 = 0;
        } else {
            v16 = a0->m_weldingInfo.m_data[v12->m_triangleOffset + t2];
        }
        *(unsigned short *)((char *)a2 + 0x14) = v16;
        float t8 = *(float *)((char *)t5 + (t6 * v13) + 0x4);
        float t9 = *(float *)((char *)t5 + (t6 * v13) + 0x8);
        float t10 = *(float *)((char *)t5 + (t6 * v13) + 0xc);
        *((float *)&tmp6) = *(float *)((char *)t5 + (t6 * v13));
        *(float *)((char *)&tmp6 + 0x4) = t8;
        float t11 = *(float *)((char *)t5 + (t6 * v14));
        float t12 = *(float *)((char *)t5 + (t6 * v14) + 0x4);
        float t13 = *(float *)((char *)t5 + (t6 * v14) + 0x8);
        float t14 = *(float *)((char *)t5 + (t6 * v14) + 0xc);
        *(float *)((char *)&tmp6 + 0x8) = t9;
        float t15 = *(float *)((char *)t5 + (t6 * v15));
        float t16 = *(float *)((char *)t5 + (t6 * v15) + 0x4);
        float t17 = *(float *)((char *)t5 + (t6 * v15) + 0x8);
        float t18 = *(float *)((char *)t5 + (t6 * v15) + 0xc);
        *(float *)((char *)&tmp6 + 0xc) = t10;
        *((float *)&tmp5) = t11;
        *(float *)((char *)&tmp5 + 0x4) = t12;
        *(float *)((char *)&tmp5 + 0x8) = t13;
        *(float *)((char *)&tmp5 + 0xc) = t14;
        *((float *)&tmp4) = t15;
        *(float *)((char *)&tmp4 + 0x4) = t16;
        *(float *)((char *)&tmp4 + 0x8) = t17;
        *(float *)((char *)&tmp4 + 0xc) = t18;
        tmp6.mul4(a0->m_scaling);
        tmp5.mul4(a0->m_scaling);
        tmp4.mul4(a0->m_scaling);
        ((hkAt<0x20, hkQuaternion> *)a2)->m.operator=(*(const hkQuaternion *)&tmp6);
        ((hkAt<0x30, hkQuaternion> *)a2)->m.operator=(*(const hkQuaternion *)&tmp5);
        ((hkAt<0x40, hkQuaternion> *)a2)->m.operator=(*(const hkQuaternion *)&tmp4);
        return (int)v7;
    }
    int v17 = (unsigned int)tmp2 & 0xffffffc0;
    hkpExtendedMeshShape::ShapesSubpart *v19 = &a0->m_shapesSubparts[t1];
    for (int v18 = 4; v18 > 0; v18--) {
        *(int *)v17 = *(int *)v19;
        *(void **)((char *)v17 + 0x4) = v19->m_materialIndexBase;
        *(int *)((char *)v17 + 0x8) = *(int *)((char *)v19 + 0x8);
        *(hkpMeshMaterial **)((char *)v17 + 0xc) = v19->m_materialBase;
        v17 += 16;
        v19 = (hkpExtendedMeshShape::ShapesSubpart *)&v19->m_childShapes;
    }
    int t19 = (*(int **)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x10))[t2];
    if (!(*(const char *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x18) != 0) && !(*(char *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x19) != 0)) {
        return t19;
    }
    if (!(*(char *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x19) != 0) && *(char *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x18) != 0) {
        if (a2) {
            v7 = (char (*)[512])__ct__23hkpConvexTranslateShapeFPC14hkpConvexShapeRC9hkVector4(v7, (const hkpConvexShape *)t19, (const hkVector4 *)(((unsigned int)tmp2 & 0xffffffc0) + 48));
        }
    } else {
        int t20 = *(int *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x30);
        tmp1[13] = *(int *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x34);
        tmp1[12] = t20;
        int t21 = *(int *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x38);
        tmp1[15] = *(int *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x3c);
        tmp1[14] = t21;
        set__10hkRotationFRC12hkQuaternion((hkRotation *)tmp1, (const hkQuaternion *)(((unsigned int)tmp2 & 0xffffffc0) + 32));
        if (v7) {
            v7 = (char (*)[512])__ct__23hkpConvexTransformShapeFPC14hkpConvexShapeRC11hkTransform((hkpConvexTransformShape *)v7, (const hkpConvexShape *)t19, (const hkTransform *)tmp1);
        }
    }
    hkRemoveReference((const void *)t19);
    return (int)v7;
}
#endif

#ifdef NON_MATCHING
// 0x8037770C, size 0xA0, hkpExtendedMeshShape::getMeshMaterial. Compiles, but does not match the original code.
extern "C" int getMeshMaterial__20hkpExtendedMeshShapeCFUi(hkpExtendedMeshShape *a0, unsigned int a1) {
    unsigned int t1 = (a1 & 0x7fffffff) >> 32 - a0->m_numBitsForSubpartIndex;
    unsigned int t2 = a1 & (-1 >> a0->m_numBitsForSubpartIndex);
    hkpExtendedMeshShape::TrianglesSubpart *v1;
    if (!(a1 & 0x80000000)) {
        if (a0->m_numTrianglesSubparts == 1) {
            v1 = &a0->m_embeddedTrianglesSubpart;
        } else {
            v1 = &a0->m_trianglesSubparts[t1];
        }
    } else {
        v1 = (hkpExtendedMeshShape::TrianglesSubpart *)&a0->m_shapesSubparts[t1];
    }
    void *t3 = v1->m_materialIndexBase;
    signed char t4 = v1->m_materialIndexStridingType.m_storage;
    unsigned short t5 = v1->m_materialIndexStriding;
    hkpMeshMaterial *t6 = v1->m_materialBase;
    short t7 = v1->m_materialStriding;
    if (!t3) {
        return 0;
    }
    unsigned int t8 = t2 * t5;
    unsigned char v2;
    if (t4 == 1) {
        v2 = ((unsigned char *)t3)[t8];
    } else {
        v2 = *(unsigned short *)((char *)t3 + t8);
    }
    return (int)((char *)t6 + (v2 * t7));
}
#endif

// 0x803777AC, size 0x34, hkpExtendedMeshShape::getCollisionFilterInfo
extern "C" int getCollisionFilterInfo__20hkpExtendedMeshShapeCFUi(hkpExtendedMeshShape *self, unsigned int a1) {
    int t1 = getMeshMaterial__20hkpExtendedMeshShapeCFUi(self, a1);
    if (t1) {
        return *(int *)t1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x803777E0, size 0x294, hkpExtendedMeshShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" void getAabbImpl__20hkpExtendedMeshShapeCFRC11hkTransformfR6hkAabb(hkpExtendedMeshShape *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    int tmp3[2];
    int tmp4[2];
    hkVector4 tmp5[2];
    hkVector4 tmp6[4];
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    float t1 = *(float *)((char *)a0 + 0x34);
    float t2 = *(float *)((char *)a0 + 0x38);
    __vec2x32float__ t3 = ps_abs((__vec2x32float__)t1 * a1->m_rotation.m_col1.m_quad.m_a);
    __vec2x32float__ t4 = ps_abs((__vec2x32float__)*(float *)((char *)a0 + 0x30) * a1->m_rotation.m_col0.m_quad.m_a);
    int t5 = *(int *)((char *)a3 + 0x10);
    __vec2x32float__ t6 = ps_abs((__vec2x32float__)t1 * a1->m_rotation.m_col1.m_quad.m_b);
    int t7 = *(int *)((char *)a3 + 0x14);
    __vec2x32float__ t8 = ps_abs((__vec2x32float__)*(float *)((char *)a0 + 0x30) * a1->m_rotation.m_col0.m_quad.m_b);
    __vec2x32float__ t9 = ps_merge11(a0->m_aabbCenter.m_quad.m_a, a0->m_aabbCenter.m_quad.m_a);
    int t10 = *(int *)((char *)a3 + 0x18);
    int t11 = *(int *)((char *)a3 + 0x1c);
    __vec2x32float__ t12 = ps_merge00(a0->m_aabbCenter.m_quad.m_a, a0->m_aabbCenter.m_quad.m_a);
    __vec2x32float__ t13 = (__vec2x32float__)*(float *)((char *)a0 + 0x48);
    tmp7.setAll(*(float *)((char *)a0 + 0x30));
    tmp8.setAll(t1);
    tmp9.setAll(t2);
    tmp1.m_quad.m_a = t4;
    tmp1.m_quad.m_b = t8;
    tmp2->m_quad.m_a = t3;
    tmp2->m_quad.m_b = t6;
    tmp3[0] = t5;
    tmp3[1] = t7;
    tmp4[0] = t10;
    tmp4[1] = t11;
    *tmp5 = a3->m_min;
    ((hkAt<0x10, hkVector4> *)tmp5)->m.setAll(a2);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)a2;
    ((hkVector4 *)tmp6)->_setTransformedPos(*a1, a0->m_aabbCenter);
    a3->m_max.m_quad.m_a = t4 + t3 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)a2) + (a1->m_rotation.m_col2.m_quad.m_a * t13 + (a1->m_rotation.m_col1.m_quad.m_a * t9 + (a1->m_rotation.m_col0.m_quad.m_a * t12 + a1->m_translation.m_quad.m_a)));
    a3->m_max.m_quad.m_b = t8 + t6 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)a2) + (a1->m_rotation.m_col2.m_quad.m_b * t13 + (a1->m_rotation.m_col1.m_quad.m_b * t9 + (a1->m_rotation.m_col0.m_quad.m_b * t12 + a1->m_translation.m_quad.m_b)));
    a3->m_min.m_quad.m_a = ps_neg(t4 + t3 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)a2)) + (a1->m_rotation.m_col2.m_quad.m_a * t13 + (a1->m_rotation.m_col1.m_quad.m_a * t9 + (a1->m_rotation.m_col0.m_quad.m_a * t12 + a1->m_translation.m_quad.m_a)));
    a3->m_min.m_quad.m_b = ps_neg(t8 + t6 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)a2)) + (a1->m_rotation.m_col2.m_quad.m_b * t13 + (a1->m_rotation.m_col1.m_quad.m_b * t9 + (a1->m_rotation.m_col0.m_quad.m_b * t12 + a1->m_translation.m_quad.m_b)));
    *(__vec2x32float__ *)tmp3 = t4 + t3 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_a) + (__vec2x32float__)a2) + (a1->m_rotation.m_col2.m_quad.m_a * t13 + (a1->m_rotation.m_col1.m_quad.m_a * t9 + (a1->m_rotation.m_col0.m_quad.m_a * t12 + a1->m_translation.m_quad.m_a)));
    *(__vec2x32float__ *)tmp4 = t8 + t6 + (ps_abs((__vec2x32float__)t2 * a1->m_rotation.m_col2.m_quad.m_b) + (__vec2x32float__)a2) + (a1->m_rotation.m_col2.m_quad.m_b * t13 + (a1->m_rotation.m_col1.m_quad.m_b * t9 + (a1->m_rotation.m_col0.m_quad.m_b * t12 + a1->m_translation.m_quad.m_b)));
    ((hkVector4 *)tmp5)->operator=(a3->m_min);
}
#endif

#ifdef NON_MATCHING
// 0x80377A74, size 0x324, calcAabbExtents. Compiles, but does not match the original code.
extern "C" void calcAabbExtents__FRCQ220hkpExtendedMeshShape16TrianglesSubpartR9hkVector4R6hkAabb(const hkpExtendedMeshShape::TrianglesSubpart *a0, hkVector4 *a1, hkAabb *a2) {
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    a2->m_min.setAll(3.40282e+38f);
    a2->m_max.setNeg4(a2->m_min);
    for (int v7 = 0; v7 < a0->m_numTriangleShapes; v7++) {
        char *v8;
        char *v9;
        char *v10;
        if ((signed char)((__cntlzw(a0->m_stridingType.m_storage - 1) >> 5) & 255) != 0) {
            v8 = ((char *)a0->m_vertexBase + (a0->m_vertexStriding * *(unsigned short *)((char *)a0->m_indexBase + (a0->m_indexStriding * v7))));
            v9 = ((char *)a0->m_vertexBase + (a0->m_vertexStriding * *(unsigned short *)((char *)a0->m_indexBase + (a0->m_indexStriding * v7) + 0x2)));
            v10 = ((char *)a0->m_vertexBase + (a0->m_vertexStriding * *(unsigned short *)((char *)a0->m_indexBase + (a0->m_indexStriding * v7) + 0x4)));
        } else {
            v8 = ((char *)a0->m_vertexBase + (a0->m_vertexStriding * *(int *)((char *)a0->m_indexBase + (a0->m_indexStriding * v7))));
            v9 = ((char *)a0->m_vertexBase + (a0->m_vertexStriding * *(int *)((char *)a0->m_indexBase + (a0->m_indexStriding * v7) + 0x4)));
            v10 = ((char *)a0->m_vertexBase + (a0->m_vertexStriding * *(int *)((char *)a0->m_indexBase + (a0->m_indexStriding * v7) + 0x8)));
        }
        ((hkQuaternion *)&tmp5)->set(*(float *)v8 * *(float *)a1, *(float *)((char *)v8 + 0x4) * *(float *)((char *)a1 + 0x4), *(float *)((char *)v8 + 0x8) * *(float *)((char *)a1 + 0x8), 0.0f);
        setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp6, (const hkTransform *)hkTransformIdentity, &tmp5);
        a2->m_min.setMin4(a2->m_min, tmp6);
        a2->m_max.setMax4(a2->m_max, tmp6);
        ((hkQuaternion *)&tmp3)->set(*(float *)v9 * *(float *)a1, *(float *)((char *)v9 + 0x4) * *(float *)((char *)a1 + 0x4), *(float *)((char *)v9 + 0x8) * *(float *)((char *)a1 + 0x8), 0.0f);
        setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp4, (const hkTransform *)hkTransformIdentity, &tmp3);
        a2->m_min.setMin4(a2->m_min, tmp4);
        a2->m_max.setMax4(a2->m_max, tmp4);
        ((hkQuaternion *)&tmp1)->set(*(float *)v10 * *(float *)a1, *(float *)((char *)v10 + 0x4) * *(float *)((char *)a1 + 0x4), *(float *)((char *)v10 + 0x8) * *(float *)((char *)a1 + 0x8), 0.0f);
        setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp2, (const hkTransform *)hkTransformIdentity, &tmp1);
        a2->m_min.setMin4(a2->m_min, tmp2);
        a2->m_max.setMax4(a2->m_max, tmp2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80377D98, size 0x140, calcAabbExtents. Compiles, but does not match the original code.
extern "C" void calcAabbExtents__FRCQ220hkpExtendedMeshShape13ShapesSubpartR6hkAabb(const hkpExtendedMeshShape::ShapesSubpart *a0, hkAabb *a1) {
    int tmp3[16];
    hkVector4 tmp2;
    hkVector4 tmp1;
    a1->m_min.setAll(3.40282e+38f);
    a1->m_max.setNeg4(a1->m_min);
    tmp3[13] = *(int *)((char *)a0 + 0x34);
    tmp3[12] = *(int *)((char *)a0 + 0x30);
    tmp3[15] = *(int *)((char *)a0 + 0x3c);
    tmp3[14] = *(int *)((char *)a0 + 0x38);
    set__10hkRotationFRC12hkQuaternion((hkRotation *)tmp3, &a0->m_rotation);
    for (int v4 = 0; v4 < a0->m_numChildShapes; v4++) {
        ((VObj_0_7_8DB7 *)a0->m_childShapes[v4])->f7((const hkTransform *)tmp3, 0.0f, (hkAabb *)&tmp1);
        a1->m_min.setMin4(a1->m_min, tmp1);
        a1->m_max.setMax4(a1->m_max, tmp2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80377ED8, size 0x244, hkpExtendedMeshShape::recalcAabbExtents. Compiles, but does not match the original code.
extern "C" void recalcAabbExtents__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *a0) {
    hkAabb tmp1;
    hkAabb tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    float t1 = a0->m_triangleRadius;
    __vec2x32float__ t2 = (__vec2x32float__)t1;
    tmp3.setAll(3.40282e+38f);
    tmp4.setNeg4(tmp3);
    tmp5.setAll(t1);
    for (int v6 = 0; v6 < a0->m_numTrianglesSubparts; v6++) {
        calcAabbExtents__FRCQ220hkpExtendedMeshShape16TrianglesSubpartR9hkVector4R6hkAabb(&a0->m_trianglesSubparts[v6], &a0->m_scaling, &tmp2);
        tmp2.m_min.m_quad.m_a = tmp2.m_min.m_quad.m_a - t2;
        tmp3.m_quad.m_a = ps_sel(tmp2.m_min.m_quad.m_a - t2 - tmp3.m_quad.m_a, tmp3.m_quad.m_a, tmp2.m_min.m_quad.m_a - t2);
        tmp3.m_quad.m_b = ps_sel(tmp2.m_min.m_quad.m_b - t2 - tmp3.m_quad.m_b, tmp3.m_quad.m_b, tmp2.m_min.m_quad.m_b - t2);
        tmp2.m_min.m_quad.m_b = tmp2.m_min.m_quad.m_b - t2;
        tmp2.m_max.m_quad.m_a = tmp2.m_max.m_quad.m_a + t2;
        tmp2.m_max.m_quad.m_b = tmp2.m_max.m_quad.m_b + t2;
        tmp4.setMax4(tmp4, tmp2.m_max);
    }
    for (int v7 = 0; v7 < a0->m_numShapesSubparts; v7++) {
        calcAabbExtents__FRCQ220hkpExtendedMeshShape13ShapesSubpartR6hkAabb(&a0->m_shapesSubparts[v7], &tmp1);
        tmp3.setMin4(tmp3, tmp1.m_min);
        tmp4.setMax4(tmp4, tmp1.m_max);
    }
    a0->m_aabbHalfExtents.setSub4(tmp4, tmp3);
    a0->m_aabbCenter.setAdd4(tmp3, tmp4);
    a0->m_aabbHalfExtents.mul4(0.5f);
    a0->m_aabbCenter.mul4(0.5f);
}
#endif

// 0x8037811C, size 0x14, hkpExtendedMeshShape::setScaling
extern "C" void setScaling__20hkpExtendedMeshShapeFRC9hkVector4(hkpExtendedMeshShape *a0, const hkVector4 *a1) {
    a0->m_scaling.m_quad.m_a = a1->m_quad.m_a;
    a0->m_scaling.m_quad.m_b = a1->m_quad.m_b;
}

#ifdef NON_MATCHING
// 0x80378130, size 0x204, hkpExtendedMeshShape::addTrianglesSubpart. Compiles, but does not match the original code.
extern "C" void addTrianglesSubpart__20hkpExtendedMeshShapeFRCQ220hkpExtendedMeshShape16TrianglesSubpart(hkpExtendedMeshShape *a0, const hkpExtendedMeshShape::TrianglesSubpart *a1) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkAabb tmp1;
    int t1 = expandOneTriangleSubparts__20hkpExtendedMeshShapeFv(a0);
    *(unsigned char *)t1 = a1->m_type.m_storage;
    *(unsigned char *)((char *)t1 + 0x1) = a1->m_materialIndexStridingType.m_storage;
    *(unsigned short *)((char *)t1 + 0x2) = a1->m_materialStriding;
    *(void **)((char *)t1 + 0x4) = a1->m_materialIndexBase;
    *(unsigned short *)((char *)t1 + 0x8) = a1->m_materialIndexStriding;
    *(unsigned short *)((char *)t1 + 0xa) = a1->m_numMaterials;
    *(hkpMeshMaterial **)((char *)t1 + 0xc) = a1->m_materialBase;
    *(int *)((char *)t1 + 0x10) = a1->m_numTriangleShapes;
    *(float **)((char *)t1 + 0x14) = a1->m_vertexBase;
    *(int *)((char *)t1 + 0x18) = a1->m_vertexStriding;
    *(int *)((char *)t1 + 0x1c) = a1->m_numVertices;
    *(__vec2x32float__ *)((char *)t1 + 0x20) = a1->m_extrusion.m_quad.m_a;
    *(__vec2x32float__ *)((char *)t1 + 0x28) = a1->m_extrusion.m_quad.m_b;
    *(void **)((char *)t1 + 0x30) = a1->m_indexBase;
    *(int *)((char *)t1 + 0x34) = a1->m_indexStriding;
    *(unsigned char *)((char *)t1 + 0x38) = a1->m_stridingType.m_storage;
    *(unsigned char *)((char *)t1 + 0x39) = a1->m_flipAlternateTriangles;
    *(int *)((char *)t1 + 0x3c) = a1->m_triangleOffset;
    tmp2.m_quad.m_a = a0->m_aabbCenter.m_quad.m_a - a0->m_aabbHalfExtents.m_quad.m_a;
    tmp2.m_quad.m_b = a0->m_aabbCenter.m_quad.m_b - a0->m_aabbHalfExtents.m_quad.m_b;
    tmp3.m_quad.m_a = a0->m_aabbCenter.m_quad.m_a + a0->m_aabbHalfExtents.m_quad.m_a;
    tmp3.m_quad.m_b = a0->m_aabbCenter.m_quad.m_b + a0->m_aabbHalfExtents.m_quad.m_b;
    calcAabbExtents__FRCQ220hkpExtendedMeshShape16TrianglesSubpartR9hkVector4R6hkAabb((const hkpExtendedMeshShape::TrianglesSubpart *)t1, &a0->m_scaling, &tmp1);
    __vec2x32float__ t2 = ps_merge00(a0->m_triangleRadius, a0->m_triangleRadius);
    tmp1.m_min.m_quad.m_a = tmp1.m_min.m_quad.m_a - t2;
    __vec2x32float__ t3 = ps_sel(tmp1.m_min.m_quad.m_a - t2 - tmp2.m_quad.m_a, tmp2.m_quad.m_a, tmp1.m_min.m_quad.m_a - t2);
    tmp1.m_min.m_quad.m_b = tmp1.m_min.m_quad.m_b - t2;
    __vec2x32float__ t4 = ps_sel(tmp1.m_min.m_quad.m_b - t2 - tmp2.m_quad.m_b, tmp2.m_quad.m_b, tmp1.m_min.m_quad.m_b - t2);
    __vec2x32float__ t5 = ps_sel(tmp3.m_quad.m_a - (tmp1.m_max.m_quad.m_a + t2), tmp3.m_quad.m_a, tmp1.m_max.m_quad.m_a + t2);
    tmp1.m_max.m_quad.m_a = tmp1.m_max.m_quad.m_a + t2;
    tmp1.m_max.m_quad.m_b = tmp1.m_max.m_quad.m_b + t2;
    __vec2x32float__ t6 = ps_sel(tmp3.m_quad.m_b - (tmp1.m_max.m_quad.m_b + t2), tmp3.m_quad.m_b, tmp1.m_max.m_quad.m_b + t2);
    tmp4.m_quad.m_a = t2;
    a0->m_aabbHalfExtents.m_quad.m_a = t5 - t3;
    tmp4.m_quad.m_b = t2;
    a0->m_aabbHalfExtents.m_quad.m_b = t6 - t4;
    tmp2.m_quad.m_a = t3;
    tmp2.m_quad.m_b = t4;
    a0->m_aabbHalfExtents.m_quad.m_a = ps_muls0(t5 - t3, 0.5f);
    a0->m_aabbHalfExtents.m_quad.m_b = ps_muls0(t6 - t4, 0.5f);
    a0->m_aabbCenter.m_quad.m_a = t3 + t5;
    a0->m_aabbCenter.m_quad.m_b = t4 + t6;
    tmp3.m_quad.m_a = t5;
    tmp3.m_quad.m_b = t6;
    a0->m_aabbCenter.m_quad.m_a = ps_muls0(t3 + t5, 0.5f);
    a0->m_aabbCenter.m_quad.m_b = ps_muls0(t4 + t6, 0.5f);
}
#endif

#ifdef NON_MATCHING
// 0x80378334, size 0x2AC, hkpExtendedMeshShape::addShapesSubpart. Compiles, but does not match the original code.
extern "C" void addShapesSubpart__20hkpExtendedMeshShapeFRCQ220hkpExtendedMeshShape13ShapesSubpart(hkpExtendedMeshShape *a0, const hkpExtendedMeshShape::ShapesSubpart *a1) {
    hkAabb tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    int t1 = expandOneShapesSubparts__20hkpExtendedMeshShapeFv(a0);
    *(unsigned char *)t1 = a1->m_type.m_storage;
    *(unsigned char *)((char *)t1 + 0x1) = a1->m_materialIndexStridingType.m_storage;
    *(unsigned short *)((char *)t1 + 0x2) = a1->m_materialStriding;
    *(void **)((char *)t1 + 0x4) = a1->m_materialIndexBase;
    *(unsigned short *)((char *)t1 + 0x8) = a1->m_materialIndexStriding;
    *(unsigned short *)((char *)t1 + 0xa) = a1->m_numMaterials;
    *(hkpMeshMaterial **)((char *)t1 + 0xc) = a1->m_materialBase;
    *(hkpConvexShape ***)((char *)t1 + 0x10) = a1->m_childShapes;
    *(int *)((char *)t1 + 0x14) = a1->m_numChildShapes;
    *(unsigned char *)((char *)t1 + 0x18) = a1->m_offsetSet.m_bool;
    *(unsigned char *)((char *)t1 + 0x19) = a1->m_rotationSet.m_bool;
    ((hkQuaternion *)(t1 + 32))->operator=(a1->m_rotation);
    ((hkQuaternion *)(t1 + 48))->operator=(*(const hkQuaternion *)&a1->m_translation);
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = *(int *)((char *)t1 + 0x14) << 2;
    int t4 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, t3, 39);
    *(int *)((char *)t1 + 0x10) = t4;
    if ((a1->m_numChildShapes & 0x3fffffff) > 0) {
        if ((unsigned int)(a1->m_numChildShapes & 0x3fffffff) >> 3) {
            int v4 = t4;
            int i;
            for (i = 0; i < (int)((unsigned int)(a1->m_numChildShapes & 0x3fffffff) >> 3); i++) {
                *(int *)v4 = ((xS32_9bcd *)a1->m_childShapes)[i].x0;
                *(int *)((char *)v4 + 0x4) = ((xS32_9bcd *)a1->m_childShapes)[i].x4;
                *(int *)((char *)v4 + 0x8) = ((xS32_9bcd *)a1->m_childShapes)[i].x8;
                *(int *)((char *)v4 + 0xc) = ((xS32_9bcd *)a1->m_childShapes)[i].xc;
                *(int *)((char *)v4 + 0x10) = ((xS32_9bcd *)a1->m_childShapes)[i].x10;
                *(int *)((char *)v4 + 0x14) = ((xS32_9bcd *)a1->m_childShapes)[i].x14;
                *(int *)((char *)v4 + 0x18) = ((xS32_9bcd *)a1->m_childShapes)[i].x18;
                *(int *)((char *)v4 + 0x1c) = ((xS32_9bcd *)a1->m_childShapes)[i].x1c;
                v4 += 32;
            }
            if ((a1->m_numChildShapes & 0x3fffffff) & 7) {
                int v6 = v4;
                int v5;
                int i1;
                for (i1 = 0; i1 < ((a1->m_numChildShapes & 0x3fffffff) & 7); i1++) {
                    *(int *)v6 = *(int *)v5;
                    v5 += 4;
                    v6 += 4;
                }
            }
        } else {
            int v7 = t4;
            int i2;
            for (i2 = 0; i2 < (a1->m_numChildShapes & 0x3fffffff); i2++) {
                *(hkpConvexShape **)v7 = a1->m_childShapes[i2];
                v7 += 4;
            }
        }
    }
    for (int v8 = 0; v8 < *(int *)((char *)t1 + 0x14); v8++) {
        if (*(unsigned short *)((char *)(*(int **)((char *)t1 + 0x10))[v8] + 0x4)) {
            *(unsigned short *)((char *)(*(int **)((char *)t1 + 0x10))[v8] + 0x6) = *(short *)((char *)(*(int **)((char *)t1 + 0x10))[v8] + 0x6) + 1;
        }
    }
    tmp2.setSub4(a0->m_aabbCenter, a0->m_aabbHalfExtents);
    tmp3.setAdd4(a0->m_aabbCenter, a0->m_aabbHalfExtents);
    calcAabbExtents__FRCQ220hkpExtendedMeshShape13ShapesSubpartR6hkAabb((const hkpExtendedMeshShape::ShapesSubpart *)t1, &tmp1);
    tmp2.setMin4(tmp2, tmp1.m_min);
    a0->m_aabbHalfExtents.m_quad.m_a = ps_sel(tmp3.m_quad.m_a - tmp1.m_max.m_quad.m_a, tmp3.m_quad.m_a, tmp1.m_max.m_quad.m_a) - ps_sel(tmp1.m_min.m_quad.m_a - tmp2.m_quad.m_a, tmp2.m_quad.m_a, tmp1.m_min.m_quad.m_a);
    a0->m_aabbHalfExtents.m_quad.m_b = ps_sel(tmp3.m_quad.m_b - tmp1.m_max.m_quad.m_b, tmp3.m_quad.m_b, tmp1.m_max.m_quad.m_b) - ps_sel(tmp1.m_min.m_quad.m_b - tmp2.m_quad.m_b, tmp2.m_quad.m_b, tmp1.m_min.m_quad.m_b);
    tmp3.setMax4(tmp3, tmp1.m_max);
    a0->m_aabbHalfExtents.mul4(0.5f);
    a0->m_aabbCenter.setAdd4(tmp2, tmp3);
    a0->m_aabbCenter.mul4(0.5f);
}
#endif

// 0x803785E0, size 0x230, hkpExtendedMeshShape::ShapesSubpart::destructor
extern "C" void *__dt__Q220hkpExtendedMeshShape13ShapesSubpartFv(hkpExtendedMeshShape::ShapesSubpart *a0, int a1) {
    if (a0) {
        for (int v1 = 0; v1 < a0->m_numChildShapes; v1++) {
            hkpConvexShape *t1 = a0->m_childShapes[v1];
            if (t1->m_memSizeAndFlags) {
                t1->m_referenceCount--;
                if (!t1->m_referenceCount && t1) {
                    ((VObj_0_0_E8EA *)t1)->f0(1);
                }
            }
        }
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0->m_childShapes, a0->m_numChildShapes << 2, 39);
        if (a1 > 0) {
            hkOpDelete<64>(a0);
        }
    }
    return a0;
}

// 0x80378810, size 0xE4, hkpExtendedMeshShape::calcStatistics
extern "C" void calcStatistics__20hkpExtendedMeshShapeCFP21hkStatisticsCollector(hkpExtendedMeshShape *a0, hkStatisticsCollector *a1) {
    ((VObj_0_1_C6C7 *)a1)->f1((char *)"MeshShape", 1, a0);
    if (a0->m_trianglesSubparts != &a0->m_embeddedTrianglesSubpart) {
        ((VObj_0_2_8EB0 *)a1)->f2((char *)"TriangleSubParts", 1, a0->m_trianglesSubparts, a0->m_numTrianglesSubparts << 6, a0->m_numTrianglesSubparts << 6);
    }
    ((VObj_0_2_F2A4 *)a1)->f2((char *)"ShapeSubParts", 1, a0->m_shapesSubparts, a0->m_numShapesSubparts << 6, a0->m_numShapesSubparts << 6);
    ((VObj_0_6_663C *)a1)->f6();
}

#ifdef NON_MATCHING
// 0x803788F4, size 0xF8, hkpExtendedMeshShape::calcSizeForSpu. Compiles, but does not match the original code.
extern "C" void calcSizeForSpu__20hkpExtendedMeshShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(hkpExtendedMeshShape *a0, void *a1, int a2) {
    int v4;
    for (int v1 = 0; v1 < a0->m_numShapesSubparts; v1++) {
        hkpExtendedMeshShape::ShapesSubpart *t1 = a0->m_shapesSubparts;
        for (int v2 = 0; v2 < t1[v1].m_numChildShapes; v2++) {
            hkpConvexShape *t2 = t1[v1].m_childShapes[v2];
            int t3 = ((VObj_0_6_E327 *)t2)->f6(a1, 256);
            int v3;
            if (!t1[v1].m_offsetSet.m_bool && !t1[v1].m_rotationSet.m_bool) {
                v3 = 512;
            } else if (!t1[v1].m_rotationSet.m_bool && t1[v1].m_offsetSet.m_bool) {
                v3 = 464;
            } else {
                v3 = 416;
            }
            if (t3 < 0) {
                v4 = -1;
                return;
            }
            if (t3 > v3) {
                v4 = -1;
                return;
            }
        }
    }
    v4 = 192;
}
#endif

// 0x803789EC, size 0xB4, hkpExtendedMeshShape::expandOneTriangleSubparts
extern "C" int expandOneTriangleSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self) {
    int t1 = self->m_numTrianglesSubparts;
    if (!t1) {
        self->m_trianglesSubparts = &self->m_embeddedTrianglesSubpart;
        self->m_numTrianglesSubparts = 1;
        return (int)&self->m_embeddedTrianglesSubpart;
    } else {
        hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
        int t3 = (t1 + 1) << 6;
        int t4 = ((VObj_0_0_E649 *)t2)->f0(64, t3, 37);
        memCpy__8hkStringFPvPCvi((void *)t4, self->m_trianglesSubparts, self->m_numTrianglesSubparts << 6);
        freeTriangleSubparts__20hkpExtendedMeshShapeFv(self);
        int t5 = self->m_numTrianglesSubparts;
        self->m_trianglesSubparts = (hkpExtendedMeshShape::TrianglesSubpart *)t4;
        int t6 = t5 + 1;
        int t7 = t6 - 1;
        self->m_numTrianglesSubparts = t6;
        int t8 = t4 + (t7 << 6);
        return t8;
    }
}

// 0x80378AA0, size 0x94, hkpExtendedMeshShape::expandOneShapesSubparts
extern "C" int expandOneShapesSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = (self->m_numShapesSubparts + 1) << 6;
    int t3 = ((VObj_0_0_E649 *)t1)->f0(64, t2, 37);
    memCpy__8hkStringFPvPCvi((void *)t3, self->m_shapesSubparts, self->m_numShapesSubparts << 6);
    freeShapesSubparts__20hkpExtendedMeshShapeFv(self);
    int t4 = self->m_numShapesSubparts;
    self->m_shapesSubparts = (hkpExtendedMeshShape::ShapesSubpart *)t3;
    int t5 = t4 + 1;
    int t6 = t5 - 1;
    self->m_numShapesSubparts = t5;
    return t3 + (t6 << 6);
}

// 0x80378B34, size 0x2C, hkpExtendedMeshShape::freeTriangleSubparts
extern "C" void freeTriangleSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self) {
    if (self->m_numTrianglesSubparts <= 1) {
        return;
    }
    ((VObj_0_1_6D01 *)hkThreadMemory__s_threadMemoryInstance)->f1(self->m_trianglesSubparts);
}

// 0x80378B60, size 0x20, hkpExtendedMeshShape::freeShapesSubparts
extern "C" void freeShapesSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self) {
    ((VObj_0_1_6D01 *)hkThreadMemory__s_threadMemoryInstance)->f1(self->m_shapesSubparts);
}

// 0x80378B80, size 0x8, hkpExtendedMeshShape::@16@getChildShape: made by the compiler from the class definition
// 0x80378B88, size 0x8, hkpExtendedMeshShape::@16@getCollisionFilterInfo: made by the compiler from the class definition
// 0x80378B90, size 0x8, hkpExtendedMeshShape::@16@getNextKey: made by the compiler from the class definition
// 0x80378B98, size 0x8, hkpExtendedMeshShape::@16@getFirstKey: made by the compiler from the class definition
// 0x80378BA0, size 0x8, hkpExtendedMeshShape::@16@destructor: made by the compiler from the class definition
