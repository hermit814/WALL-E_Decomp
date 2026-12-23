// hkpExtendedMeshShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0; *d = 0.007812501848093234;
}
extern const unsigned char pool_0010[8]; const unsigned char pool_0010[8] = { 255, 127, 255, 238, 255, 127, 255, 238 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0020[8]; const unsigned char pool_0020[8] __attribute__((aligned(8))) = { 127, 127, 255, 238, 127, 127, 255, 238 };
void pool_seed_2(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.001f;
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
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void memCpy__8hkStringFPvPCvi(void *, const void *, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
extern "C" int expandOneShapesSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self);
extern "C" int expandOneTriangleSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *self);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xS32_9bcd { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; } xS32_9bcd;
struct VObj_0_1_C6C7 { virtual void f0(); virtual void f1(char *, int, hkpExtendedMeshShape *); };
struct VObj_0_2_A26F { virtual void f0(); virtual void f1(); virtual void f2(char *, int); };
struct VObj_0_2_F2A4 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpExtendedMeshShape::ShapesSubpart *, int, int); };
struct VObj_0_23_53E6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(unsigned int); };
struct VObj_0_24_00C8 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(unsigned int, char (*)[512]); };
struct VObj_0_6_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void *__ct__23hkpConvexTransformShapeFPC14hkpConvexShapeRC11hkTransform(hkpConvexTransformShape *, const hkpConvexShape *, const hkTransform *);
extern "C" void *__ct__23hkpConvexTranslateShapeFPC14hkpConvexShapeRC9hkVector4(void *, const hkpConvexShape *, const hkVector4 *);
extern "C" int __vt__16hkpTriangleShape[];
extern "C" int __vt__20hkpExtendedMeshShape[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void calcAabbExtents__FRCQ220hkpExtendedMeshShape13ShapesSubpartR6hkAabb(const hkpExtendedMeshShape::ShapesSubpart *, hkAabb *);
extern "C" void calcAabbExtents__FRCQ220hkpExtendedMeshShape16TrianglesSubpartR9hkVector4R6hkAabb(const hkpExtendedMeshShape::TrianglesSubpart *, hkVector4 *, hkAabb *);
extern "C" int hkConvexShapeDefaultRadius[];
extern "C" int hkDefaultTriangleDegeneracyTolerance[];
extern "C" int isDegenerate__15hkpTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4f(const hkVector4 *, const hkVector4 *, const hkVector4 *, float);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" float set__10hkRotationFRC12hkQuaternion(hkRotation *, const hkQuaternion *);
#endif

// 0x80376A58, size 0x100, TODO: __ct__20hkpExtendedMeshShapeFfi
#ifdef NON_MATCHING
// 0x80376B58, size 0x2C0, hkpExtendedMeshShape::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *a0, int a1) {
    hkpExtendedMeshShape *v1 = a0;
    if (a0) {
        *(int *)a0 = (int)__vt__20hkpExtendedMeshShape;
        *(int *)((char *)a0 + 0x10) = (int)(__vt__20hkpExtendedMeshShape + 11);
        for (int v2 = 0; v2 < v1->m_numShapesSubparts; v2++) {
            hkpExtendedMeshShape::ShapesSubpart *t1 = v1->m_shapesSubparts;
            for (int v3 = 0; v3 < t1[v2].m_numChildShapes; v3++) {
                hkpConvexShape *t2 = t1[v2].m_childShapes[v3];
                if (t2->m_memSizeAndFlags) {
                    t2->m_referenceCount--;
                    if (!t2->m_referenceCount && t2) {
                        ((VObj_0_0_E8EA *)t2)->f0(1);
                    }
                }
            }
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t1[v2].m_childShapes, t1[v2].m_numChildShapes << 2, 39);
        }
        freeTriangleSubparts__20hkpExtendedMeshShapeFv(v1);
        freeShapesSubparts__20hkpExtendedMeshShapeFv(v1);
        if (&v1->m_weldingInfo) {
            if (!(v1->m_weldingInfo.m_capacityAndFlags & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1->m_weldingInfo.m_data, (v1->m_weldingInfo.m_capacityAndFlags & 0x3fffffff) << 1, 23);
            }
            hkDeleteIf<12>(&v1->m_weldingInfo, -1);
        }
        hkBaseDtor(v1);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, v1->m_memSizeAndFlags, 39);
        }
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x80376E18, size 0x1A8, hkpExtendedMeshShape::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__20hkpExtendedMeshShapeF24hkFinishLoadedObjectFlag(hkpExtendedMeshShape *self, int a1) {
    int t1 = *(int *)a1;
    self->m_referenceCount = 1;
    self->m_type.m_storage = 8;
    *(int *)self = (int)__vt__20hkpExtendedMeshShape;
    *(int *)((char *)self + 0x10) = (int)(__vt__20hkpExtendedMeshShape + 11);
    if (t1) {
        int v1 = 0;
        while (v1 < self->m_numTrianglesSubparts) {
            if ((signed char)(self->m_trianglesSubparts[v1].m_materialIndexStridingType.m_storage == 0)) {
                self->m_trianglesSubparts[v1].m_materialIndexStridingType.m_storage = 1;
            }
            v1++;
        }
        int v2 = 0;
        while (v2 < self->m_numShapesSubparts) {
            if ((signed char)(self->m_shapesSubparts[v2].m_materialIndexStridingType.m_storage == 0)) {
                self->m_shapesSubparts[v2].m_materialIndexStridingType.m_storage = 1;
            }
            v2++;
        }
        int t2 = self->m_numTrianglesSubparts;
        if (t2 == 1) {
            memCpy__8hkStringFPvPCvi(&self->m_embeddedTrianglesSubpart, self->m_trianglesSubparts, 64);
            self->m_trianglesSubparts = &self->m_embeddedTrianglesSubpart;
        } else {
            if (t2 > 1) {
                int t3 = t2 << 6;
                hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
                int t5 = ((VObj_0_0_E649 *)t4)->f0(64, t3, 37);
                memCpy__8hkStringFPvPCvi((void *)t5, self->m_trianglesSubparts, self->m_numTrianglesSubparts << 6);
                self->m_trianglesSubparts = (hkpExtendedMeshShape::TrianglesSubpart *)t5;
            }
        }
        if (self->m_numShapesSubparts > 0) {
            int t6 = self->m_numShapesSubparts << 6;
            hkThreadMemory *t7 = hkThreadMemory__s_threadMemoryInstance;
            int t8 = ((VObj_0_0_E649 *)t7)->f0(64, t6, 37);
            memCpy__8hkStringFPvPCvi((void *)t8, self->m_shapesSubparts, self->m_numShapesSubparts << 6);
            self->m_shapesSubparts = (hkpExtendedMeshShape::ShapesSubpart *)t8;
        }
    }
    self->m_type.m_storage = 15;
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x80376FC0, size 0xEC, hkpExtendedMeshShape::getFirstKey. Compiles, but does not match the original code.
extern "C" int getFirstKey__20hkpExtendedMeshShapeCFv(hkpExtendedMeshShape *a0) {
    if (!(a0->m_numTrianglesSubparts + a0->m_numShapesSubparts)) {
        return -1;
    }
    int v2;
    if (a0->m_numTrianglesSubparts) {
        v2 = 0;
    } else {
        v2 = 0x80000000;
    }
    hkVector4 tmp1[32];
    int t1 = ((VObj_0_24_00C8 *)a0)->f24(v2, (char (*)[512])tmp1);
    if (*(int *)((char *)t1 + 0xc) != 4) {
        return v2;
    }
    if (!((signed char)((unsigned int)isDegenerate__15hkpTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4f((const hkVector4 *)(t1 + 32), (const hkVector4 *)(t1 + 48), (const hkVector4 *)(t1 + 64), *(float *)hkDefaultTriangleDegeneracyTolerance) >> 24) != 0)) {
        return v2;
    }
    return ((VObj_0_23_53E6 *)a0)->f23(v2);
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
    int t4;
    int t5;
    int t6;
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
        int tmp3[17];
        void *v9 = (void *)((unsigned int)tmp3 & 0xffffffc0);
        if (a0->m_numTrianglesSubparts == 1) {
            v9 = (void *)((int)&a0->m_embeddedTrianglesSubpart);
        } else {
            int v10 = 4;
            hkpExtendedMeshShape::TrianglesSubpart *v11 = &a0->m_trianglesSubparts[t1];
            int v12 = (int)v9;
            do {
                v10--;
                *(int *)v12 = *(int *)v11;
                *(void **)((char *)v12 + 0x4) = v11->m_materialIndexBase;
                *(int *)((char *)v12 + 0x8) = *(int *)((char *)v11 + 0x8);
                hkpMeshMaterial *v13 = v11->m_materialBase;
                v11 = (hkpExtendedMeshShape::TrianglesSubpart *)&v11->m_numTriangleShapes;
                *(hkpMeshMaterial **)((char *)v12 + 0xc) = v13;
                v12 += 16;
            } while (v10 > 0);
        }
        unsigned int t3 = t2 & *(char *)((char *)v9 + 0x39);
        if ((signed char)((__cntlzw(*(char *)((char *)v9 + 0x38) - 1) >> 5) & 255) != 0) {
        } else {
            t4 = *(int *)((char *)*(int *)((char *)v9 + 0x30) + (t2 * *(int *)((char *)v9 + 0x34)));
            t5 = *(int *)((char *)(*(int *)((char *)v9 + 0x30) + ((short)(t3 + 1) << 2)) + (t2 * *(int *)((char *)v9 + 0x34)));
            t6 = *(int *)((char *)(*(int *)((char *)v9 + 0x30) + ((short)((t3 ^ 1) + 1) << 2)) + (t2 * *(int *)((char *)v9 + 0x34)));
        }
        int t7 = *(int *)((char *)v9 + 0x14);
        int t8 = *(int *)((char *)v9 + 0x18);
        if (a2) {
            int t9 = *(float *)hkConvexShapeDefaultRadius;
            *(unsigned short *)((char *)a2 + 0x6) = 1;
            *(int *)((char *)a2 + 0x8) = 0;
            *(int *)((char *)a2 + 0xc) = 4;
            *(float *)((char *)a2 + 0x10) = t9;
            *(int *)a2 = (int)__vt__16hkpTriangleShape;
            *(unsigned short *)((char *)a2 + 0x14) = 0;
            *(unsigned char *)((char *)a2 + 0x16) = 6;
            *(__vec2x32float__ *)((char *)a2 + 0x50) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)a2 + 0x58) = *(__vec2x32float__ *)"";
            *(unsigned char *)((char *)a2 + 0x17) = 0;
        }
        *(int *)((char *)a2 + 0xc) = 4;
        *(float *)((char *)a2 + 0x10) = a0->m_triangleRadius;
        *(unsigned char *)((char *)a2 + 0x16) = a0->m_weldingType.m_storage;
        *(bool *)((char *)a2 + 0x17) = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)((int)v9 + 32) + 0x8) * *(__vec2x32float__ *)((char *)((int)v9 + 32) + 0x8) + *(__vec2x32float__ *)((char *)v9 + 0x20) * *(__vec2x32float__ *)((char *)v9 + 0x20), *(__vec2x32float__ *)((char *)v9 + 0x20) * *(__vec2x32float__ *)((char *)v9 + 0x20), *(__vec2x32float__ *)((char *)v9 + 0x20) * *(__vec2x32float__ *)((char *)v9 + 0x20))) > 0.0f;
        *(__vec2x32float__ *)((char *)a2 + 0x50) = *(__vec2x32float__ *)((char *)v9 + 0x20);
        *(__vec2x32float__ *)((char *)a2 + 0x58) = *(__vec2x32float__ *)((char *)((int)v9 + 32) + 0x8);
        unsigned short v14;
        if (!a0->m_weldingInfo.m_size) {
            v14 = 0;
        } else {
            v14 = ((unsigned short *)a0->m_weldingInfo.m_data)[*(int *)((char *)v9 + 0x3c) + t2];
        }
        *(unsigned short *)((char *)a2 + 0x14) = v14;
        float t10 = *(float *)((char *)(t7 + t8 * t4) + 0x4);
        float t11 = *(float *)((char *)(t7 + t8 * t4) + 0x8);
        float t12 = *(float *)((char *)(t7 + t8 * t4) + 0xc);
        hkVector4 tmp6;
        *((float *)&tmp6) = *(float *)(t7 + t8 * t4);
        *(float *)((char *)&tmp6 + 0x4) = t10;
        float t13 = *(float *)(t7 + t8 * t5);
        float t14 = *(float *)((char *)(t7 + t8 * t5) + 0x4);
        float t15 = *(float *)((char *)(t7 + t8 * t5) + 0x8);
        float t16 = *(float *)((char *)(t7 + t8 * t5) + 0xc);
        *(float *)((char *)&tmp6 + 0x8) = t11;
        float t17 = *(float *)((char *)t7 + (t8 * t6));
        float t18 = *(float *)((char *)(t7 + t8 * t6) + 0x4);
        float t19 = *(float *)((char *)(t7 + t8 * t6) + 0x8);
        float t20 = *(float *)((char *)(t7 + t8 * t6) + 0xc);
        *(float *)((char *)&tmp6 + 0xc) = t12;
        hkVector4 tmp5;
        *((float *)&tmp5) = t13;
        *(float *)((char *)&tmp5 + 0x4) = t14;
        *(float *)((char *)&tmp5 + 0x8) = t15;
        *(float *)((char *)&tmp5 + 0xc) = t16;
        hkVector4 tmp4;
        *((float *)&tmp4) = t17;
        *(float *)((char *)&tmp4 + 0x4) = t18;
        *(float *)((char *)&tmp4 + 0x8) = t19;
        *(float *)((char *)&tmp4 + 0xc) = t20;
        tmp6.m_quad.m_a = tmp6.m_quad.m_a * a0->m_scaling.m_quad.m_a;
        tmp6.m_quad.m_b = tmp6.m_quad.m_b * a0->m_scaling.m_quad.m_b;
        tmp5.m_quad.m_a = tmp5.m_quad.m_a * a0->m_scaling.m_quad.m_a;
        tmp5.m_quad.m_b = tmp5.m_quad.m_b * a0->m_scaling.m_quad.m_b;
        tmp4.m_quad.m_a = tmp4.m_quad.m_a * a0->m_scaling.m_quad.m_a;
        tmp4.m_quad.m_b = tmp4.m_quad.m_b * a0->m_scaling.m_quad.m_b;
        *(__vec2x32float__ *)((char *)a2 + 0x20) = tmp6.m_quad.m_a * a0->m_scaling.m_quad.m_a;
        *(__vec2x32float__ *)((char *)a2 + 0x28) = tmp6.m_quad.m_b * a0->m_scaling.m_quad.m_b;
        *(__vec2x32float__ *)((char *)a2 + 0x30) = tmp5.m_quad.m_a * a0->m_scaling.m_quad.m_a;
        *(__vec2x32float__ *)((char *)a2 + 0x38) = tmp5.m_quad.m_b * a0->m_scaling.m_quad.m_b;
        *(__vec2x32float__ *)((char *)a2 + 0x40) = tmp4.m_quad.m_a * a0->m_scaling.m_quad.m_a;
        *(__vec2x32float__ *)((char *)a2 + 0x48) = tmp4.m_quad.m_b * a0->m_scaling.m_quad.m_b;
        return (int)v7;
    }
    hkpExtendedMeshShape::ShapesSubpart *t21 = a0->m_shapesSubparts;
    int v15 = 4;
    int tmp2[32];
    int v16 = (unsigned int)tmp2 & 0xffffffc0;
    hkpExtendedMeshShape::ShapesSubpart *v17 = &t21[t1];
    do {
        v15--;
        *(int *)v16 = *(int *)v17;
        *(void **)((char *)v16 + 0x4) = v17->m_materialIndexBase;
        *(int *)((char *)v16 + 0x8) = *(int *)((char *)v17 + 0x8);
        *(hkpMeshMaterial **)((char *)v16 + 0xc) = v17->m_materialBase;
        v16 += 16;
        v17 = (hkpExtendedMeshShape::ShapesSubpart *)&v17->m_childShapes;
    } while (v15 > 0);
    int t22 = (*(int **)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x10))[t2];
    if (!(*(char *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x18) != 0) && !(*(char *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x19) != 0)) {
        return t22;
    }
    if (!(*(char *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x19) != 0) && *(char *)((char *)((unsigned int)tmp2 & 0xffffffc0) + 0x18) != 0) {
        if (a2) {
            v7 = (char (*)[512])__ct__23hkpConvexTranslateShapeFPC14hkpConvexShapeRC9hkVector4(v7, (const hkpConvexShape *)t22, (const hkVector4 *)(((unsigned int)tmp2 & 0xffffffc0) + 48));
        }
    } else {
        hkRotation tmp1;
        set__10hkRotationFRC12hkQuaternion(&tmp1, (const hkQuaternion *)(((unsigned int)tmp2 & 0xffffffc0) + 32));
        if (v7) {
            v7 = (char (*)[512])__ct__23hkpConvexTransformShapeFPC14hkpConvexShapeRC11hkTransform((hkpConvexTransformShape *)v7, (const hkpConvexShape *)t22, (const hkTransform *)&tmp1);
        }
    }
    if (*(unsigned short *)((char *)t22 + 0x4)) {
        short t23 = *(short *)((char *)t22 + 0x6);
        *(unsigned short *)((char *)t22 + 0x6) = t23 - 1;
        if (!(short)(t23 - 1) && t22) {
            ((VObj_0_0_E8EA *)t22)->f0(1);
        }
    }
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

// 0x803777E0, size 0x294, TODO: getAabbImpl__20hkpExtendedMeshShapeCFRC11hkTransformfR6hkAabb
// 0x80377A74, size 0x324, TODO: calcAabbExtents__FRCQ220hkpExtendedMeshShape16TrianglesSubpartR9hkVector4R6hkAabb
// 0x80377D98, size 0x140, TODO: calcAabbExtents__FRCQ220hkpExtendedMeshShape13ShapesSubpartR6hkAabb
// 0x80377ED8, size 0x244, TODO: recalcAabbExtents__20hkpExtendedMeshShapeFv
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
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkAabb tmp1;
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
    *(__vec2x32float__ *)((char *)t1 + 0x20) = a1->m_rotation.m_vec.m_quad.m_a;
    *(__vec2x32float__ *)((char *)t1 + 0x28) = a1->m_rotation.m_vec.m_quad.m_b;
    *(__vec2x32float__ *)((char *)t1 + 0x30) = a1->m_translation.m_quad.m_a;
    *(__vec2x32float__ *)((char *)t1 + 0x38) = a1->m_translation.m_quad.m_b;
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
                int v5 = v4;
                int v6;
                int i1;
                for (i1 = 0; i1 < ((a1->m_numChildShapes & 0x3fffffff) & 7); i1++) {
                    *(int *)v5 = *(int *)v6;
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
    tmp2.m_quad.m_a = a0->m_aabbCenter.m_quad.m_a - a0->m_aabbHalfExtents.m_quad.m_a;
    tmp2.m_quad.m_b = a0->m_aabbCenter.m_quad.m_b - a0->m_aabbHalfExtents.m_quad.m_b;
    tmp3.m_quad.m_a = a0->m_aabbCenter.m_quad.m_a + a0->m_aabbHalfExtents.m_quad.m_a;
    tmp3.m_quad.m_b = a0->m_aabbCenter.m_quad.m_b + a0->m_aabbHalfExtents.m_quad.m_b;
    calcAabbExtents__FRCQ220hkpExtendedMeshShape13ShapesSubpartR6hkAabb((const hkpExtendedMeshShape::ShapesSubpart *)t1, &tmp1);
    __vec2x32float__ t5 = ps_sel(tmp1.m_min.m_quad.m_a - tmp2.m_quad.m_a, tmp2.m_quad.m_a, tmp1.m_min.m_quad.m_a);
    __vec2x32float__ t6 = ps_sel(tmp3.m_quad.m_a - tmp1.m_max.m_quad.m_a, tmp3.m_quad.m_a, tmp1.m_max.m_quad.m_a);
    __vec2x32float__ t7 = ps_sel(tmp1.m_min.m_quad.m_b - tmp2.m_quad.m_b, tmp2.m_quad.m_b, tmp1.m_min.m_quad.m_b);
    tmp2.m_quad.m_a = t5;
    __vec2x32float__ t8 = ps_sel(tmp3.m_quad.m_b - tmp1.m_max.m_quad.m_b, tmp3.m_quad.m_b, tmp1.m_max.m_quad.m_b);
    a0->m_aabbHalfExtents.m_quad.m_a = t6 - t5;
    tmp2.m_quad.m_b = t7;
    a0->m_aabbHalfExtents.m_quad.m_b = t8 - t7;
    tmp3.m_quad.m_a = t6;
    tmp3.m_quad.m_b = t8;
    a0->m_aabbHalfExtents.m_quad.m_a = ps_muls0(t6 - t5, 0.5f);
    a0->m_aabbHalfExtents.m_quad.m_b = ps_muls0(t8 - t7, 0.5f);
    a0->m_aabbCenter.m_quad.m_a = t5 + t6;
    a0->m_aabbCenter.m_quad.m_b = t7 + t8;
    a0->m_aabbCenter.m_quad.m_a = ps_muls0(t5 + t6, 0.5f);
    a0->m_aabbCenter.m_quad.m_b = ps_muls0(t7 + t8, 0.5f);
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

#ifdef NON_MATCHING
// 0x80378810, size 0xE4, hkpExtendedMeshShape::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__20hkpExtendedMeshShapeCFP21hkStatisticsCollector(hkpExtendedMeshShape *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_C6C7 *)a1)->f1("MeshShape\000TriangleSubParts\000ShapeSubParts", 1, self);
    if (self->m_trianglesSubparts != &self->m_embeddedTrianglesSubpart) {
        ((VObj_0_2_A26F *)a1)->f2("TriangleSubParts\000ShapeSubParts", 1);
    }
    int t1 = self->m_numShapesSubparts << 6;
    ((VObj_0_2_F2A4 *)a1)->f2("ShapeSubParts", 1, self->m_shapesSubparts, t1, t1);
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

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

// 0x80378B80, size 0x8, TODO: @16@getChildShape__20hkpExtendedMeshShapeCFUiRA512_c
// 0x80378B88, size 0x8, TODO: @16@getCollisionFilterInfo__20hkpExtendedMeshShapeCFUi
// 0x80378B90, size 0x8, TODO: @16@getNextKey__20hkpExtendedMeshShapeCFUi
// 0x80378B98, size 0x8, TODO: @16@getFirstKey__20hkpExtendedMeshShapeCFv
// 0x80378BA0, size 0x8, TODO: @16@__dt__20hkpExtendedMeshShapeFv
