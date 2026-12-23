// hkpMeshShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.007812501848093234; *f = 0.0f; *d = 0.0; *f = 3.40282e+38f; *f = -3.40282e+38f;
}
extern const unsigned char pool_0020[13]; const unsigned char pool_0020[13] = { 104, 107, 112, 77, 101, 115, 104, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0030[18]; const unsigned char pool_0030[18] __attribute__((aligned(4))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0044[19]; const unsigned char pool_0044[19] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0058[18]; const unsigned char pool_0058[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 110, 116, 97, 105, 110, 101, 114, 0 };
extern const unsigned char pool_006C[9]; const unsigned char pool_006C[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0078[19]; const unsigned char pool_0078[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_008C[13]; const unsigned char pool_008C[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("MeshShape");
    pool_use_string("SubParts");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_22_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual int f22(int); };
struct VObj_0_23_E0BD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(int, hkVector4 *); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int hkDefaultTriangleDegeneracyTolerance[];
extern "C" int hkQuadReal0000[];
extern "C" int isDegenerate__15hkpTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4f(const hkVector4 *, const hkVector4 *, const hkVector4 *, float);
#ifdef NON_MATCHING
extern "C" void meshShape_addToAabb__FR6hkAabbRC11hkTransformPCfRC9hkVector4(hkAabb *a0, const hkTransform *a1, const float *a2, const hkVector4 *a3);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_23_D42F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(unsigned int, hkVector4 *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__12hkpMeshShape[];
extern "C" int __vt__16hkpTriangleShape[];
extern "C" void setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4(hkVector4 *, const hkTransform *, const hkVector4 *);
#endif

#ifdef NON_MATCHING
// 0x80380EB8, size 0x80, hkpMeshShape::constructor. Compiles, but does not match the original code.
extern "C" void __ct__12hkpMeshShapeF24hkFinishLoadedObjectFlag(void *a0, int a1) {
    int t1 = *(int *)a1;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0xc) = 8;
    *(int *)a0 = (int)__vt__12hkpMeshShape;
    *(int *)((char *)a0 + 0x10) = (int)(__vt__12hkpMeshShape + 11);
    if (t1) {
        int v1 = 0;
        while (v1 < *(int *)((char *)a0 + 0x38)) {
            int t2 = *(int *)((char *)a0 + 0x34) + v1 * 56;
            if ((signed char)(*(char *)((char *)t2 + 0x11) == 0)) {
                *(unsigned char *)((char *)t2 + 0x11) = 1;
            }
            v1++;
        }
    }
    *(int *)((char *)a0 + 0xc) = 22;
}
#endif

// 0x80380F38, size 0xC0, hkpMeshShape::getFirstKey
extern "C" int getFirstKey__12hkpMeshShapeCFv(void *a0) {
    if (!*(int *)((char *)a0 + 0x38)) {
        return -1;
    }
    hkVector4 tmp1[32];
    unsigned int t1 = ((VObj_0_23_E0BD *)a0)->f23(0, tmp1);
    return ((signed char)(__cntlzw((signed char)((unsigned int)isDegenerate__15hkpTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4f((const hkVector4 *)(t1 + 32), (const hkVector4 *)(t1 + 48), (const hkVector4 *)(t1 + 64), *(float *)hkDefaultTriangleDegeneracyTolerance) >> 24)) >> 5 & 255) ? true : false) ? 0 : ((VObj_0_22_E2EA *)a0)->f22(0);
}

#ifdef NON_MATCHING
// 0x80380FF8, size 0x100, hkpMeshShape::getNextKey. Compiles, but does not match the original code.
extern "C" int getNextKey__12hkpMeshShapeCFUi(void *a0, unsigned int a1) {
    hkVector4 tmp1[32];
    unsigned int v2 = a1 >> 32 - *(int *)((char *)a0 + 0x30);
    unsigned int v3 = v2 * 56;
    unsigned int v5 = a1 & (-1 >> *(int *)((char *)a0 + 0x30));
    int v4;
    unsigned int v6;
    int t3;
    do {
        if ((int)(v5 + 1) >= *(int *)((char *)(*(int *)((char *)a0 + 0x34) + v3) + 0x1c)) {
            v2++;
            v3 += 56;
            if (v2 >= *(int *)((char *)a0 + 0x38)) {
                return -1;
            }
            v6 = 0;
        } else {
            v6 = v5 + 1;
        }
        unsigned int t2 = v6 | (v2 << 32 - *(int *)((char *)a0 + 0x30));
        t3 = ((VObj_0_23_D42F *)a0)->f23(t2, tmp1);
        v4 = t2;
        v5 = v6;
    } while (!((signed char)((__cntlzw((signed char)((unsigned int)isDegenerate__15hkpTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4f((const hkVector4 *)(t3 + 32), (const hkVector4 *)(t3 + 48), (const hkVector4 *)(t3 + 64), *(float *)hkDefaultTriangleDegeneracyTolerance) >> 24)) >> 5) & 255) != 0));
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x803810F8, size 0x258, hkpMeshShape::getChildShape. Compiles, but does not match the original code.
extern "C" int getChildShape__12hkpMeshShapeCFUiRA512_c(void *a0, unsigned int a1, char (*a2)[512]) {
    unsigned int t1 = a1 & (-1 >> *(int *)((char *)a0 + 0x30));
    unsigned int t2 = *(int *)((char *)a0 + 0x34) + (a1 >> 32 - *(int *)((char *)a0 + 0x30)) * 56;
    unsigned int t3 = t1 & *(int *)((char *)t2 + 0x18);
    void *v6;
    void *v4;
    void *v5;
    if ((signed char)((__cntlzw(*(char *)((char *)t2 + 0x10) - 1) >> 5) & 255) != 0) {
        v4 = (void *)(*(int *)t2 + *(int *)((char *)t2 + 0x4) * *(unsigned short *)((char *)*(void **)((char *)t2 + 0xc) + (*(int *)((char *)t2 + 0x14) * t1)));
        v5 = (void *)(*(int *)t2 + *(int *)((char *)t2 + 0x4) * ((unsigned short *)((char *)*(void **)((char *)t2 + 0xc) + (*(int *)((char *)t2 + 0x14) * t1)))[t3 + 1]);
        v6 = (void *)(*(int *)t2 + *(int *)((char *)t2 + 0x4) * ((unsigned short *)((char *)*(void **)((char *)t2 + 0xc) + (*(int *)((char *)t2 + 0x14) * t1)))[(t3 ^ 1) + 1]);
    } else {
        v4 = (void *)(*(int *)t2 + *(int *)((char *)t2 + 0x4) * *(int *)((char *)*(void **)((char *)t2 + 0xc) + (*(int *)((char *)t2 + 0x14) * t1)));
        v5 = (void *)(*(int *)t2 + *(int *)((char *)t2 + 0x4) * ((int *)((char *)*(void **)((char *)t2 + 0xc) + (*(int *)((char *)t2 + 0x14) * t1)))[t3 + 1]);
        v6 = (void *)(*(int *)t2 + *(int *)((char *)t2 + 0x4) * ((int *)((char *)*(void **)((char *)t2 + 0xc) + (*(int *)((char *)t2 + 0x14) * t1)))[(t3 ^ 1) + 1]);
    }
    hkVector4 tmp3;
    tmp3.m_quad.m_b = ps_merge00(*(float *)((char *)v4 + 0x8) * *(float *)((char *)a0 + 0x28), 0.0f);
    hkVector4 tmp2;
    tmp2.m_quad.m_b = ps_merge00(*(float *)((char *)v5 + 0x8) * *(float *)((char *)a0 + 0x28), 0.0f);
    tmp3.m_quad.m_a = ps_merge00(*(float *)v4 * *(float *)((char *)a0 + 0x20), *(float *)((char *)v4 + 0x4) * *(float *)((char *)a0 + 0x24));
    tmp2.m_quad.m_a = ps_merge00(*(float *)v5 * *(float *)((char *)a0 + 0x20), *(float *)((char *)v5 + 0x4) * *(float *)((char *)a0 + 0x24));
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_merge00(*(float *)v6 * *(float *)((char *)a0 + 0x20), *(float *)((char *)v6 + 0x4) * *(float *)((char *)a0 + 0x24));
    tmp1.m_quad.m_b = ps_merge00(*(float *)((char *)v6 + 0x8) * *(float *)((char *)a0 + 0x28), 0.0f);
    unsigned short v7;
    if (!*(int *)((char *)a0 + 0x44)) {
        v7 = 0;
    } else {
        v7 = (*(unsigned short **)((char *)a0 + 0x40))[*(int *)((char *)t2 + 0x34) + t1];
    }
    if (a2) {
        *(unsigned short *)((char *)a2 + 0x6) = 1;
        *(int *)((char *)a2 + 0x8) = 0;
        *(int *)((char *)a2 + 0xc) = 4;
        *(float *)((char *)a2 + 0x10) = *(float *)((char *)a0 + 0x50);
        *(int *)a2 = (int)__vt__16hkpTriangleShape;
        *(unsigned short *)((char *)a2 + 0x14) = v7;
        *(unsigned char *)((char *)a2 + 0x16) = *(unsigned char *)((char *)a0 + 0x4c);
        *(__vec2x32float__ *)((char *)a2 + 0x50) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)a2 + 0x58) = *(__vec2x32float__ *)"";
        *(unsigned char *)((char *)a2 + 0x17) = 0;
    }
    *(__vec2x32float__ *)((char *)a2 + 0x20) = tmp3.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a2 + 0x28) = tmp3.m_quad.m_b;
    *(__vec2x32float__ *)((char *)a2 + 0x30) = tmp2.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a2 + 0x38) = tmp2.m_quad.m_b;
    *(__vec2x32float__ *)((char *)a2 + 0x40) = tmp1.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a2 + 0x48) = tmp1.m_quad.m_b;
    return (int)a2;
}
#endif

#ifdef NON_MATCHING
// 0x80381350, size 0xAC, hkpMeshShape::getCollisionFilterInfo. Compiles, but does not match the original code.
extern "C" int getCollisionFilterInfo__12hkpMeshShapeCFUi(void *a0, unsigned int a1) {
    int t1 = *(int *)((char *)a0 + 0x30);
    int t2 = *(int *)((char *)a0 + 0x34);
    int t3 = 32 - t1;
    unsigned int t4 = t2 + (a1 >> t3) * 56;
    int t5 = *(int *)((char *)t4 + 0x20);
    unsigned char v1;
    if (t5) {
        unsigned int t6 = (a1 & (-1 >> t1)) * *(int *)((char *)t4 + 0x24);
        if ((signed char)(*(char *)((char *)t4 + 0x11) == 1)) {
            v1 = ((unsigned char *)t5)[t6];
        } else {
            v1 = *(unsigned short *)((char *)t5 + t6);
        }
    } else {
        v1 = -1;
    }
    void *v2;
    if (v1 != -1) {
        v2 = (void *)(*(int *)((char *)(t2 + (a1 >> t3) * 56) + 0x28) + *(int *)((char *)(t2 + (a1 >> t3) * 56) + 0x2c) * v1);
    } else {
        v2 = 0;
    }
    if (v2) {
        return *(int *)v2;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x803813FC, size 0xE8, meshShape_addToAabb. Compiles, but does not match the original code.
extern "C" void meshShape_addToAabb__FR6hkAabbRC11hkTransformPCfRC9hkVector4(hkAabb *a0, const hkTransform *a1, const float *a2, const hkVector4 *a3) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    tmp2.m_quad.m_b = ps_merge00(a2[2] * *(float *)((char *)a3 + 0x8), 0.0f);
    tmp2.m_quad.m_a = ps_merge00(*a2 * *(float *)a3, a2[1] * *(float *)((char *)a3 + 0x4));
    setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp1, a1, &tmp2);
    a0->m_min.m_quad.m_a = ps_sel(tmp1.m_quad.m_a - a0->m_min.m_quad.m_a, a0->m_min.m_quad.m_a, tmp1.m_quad.m_a);
    a0->m_min.m_quad.m_b = ps_sel(tmp1.m_quad.m_b - a0->m_min.m_quad.m_b, a0->m_min.m_quad.m_b, tmp1.m_quad.m_b);
    a0->m_max.m_quad.m_a = ps_sel(a0->m_max.m_quad.m_a - tmp1.m_quad.m_a, a0->m_max.m_quad.m_a, tmp1.m_quad.m_a);
    a0->m_max.m_quad.m_b = ps_sel(a0->m_max.m_quad.m_b - tmp1.m_quad.m_b, a0->m_max.m_quad.m_b, tmp1.m_quad.m_b);
}
#endif

#ifdef NON_MATCHING
// 0x803814E4, size 0x1F8, hkpMeshShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" void getAabbImpl__12hkpMeshShapeCFRC11hkTransformfR6hkAabb(void *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    a3->m_min.m_quad.m_a = ps_merge00(3.40282e+38f, 3.40282e+38f);
    a3->m_min.m_quad.m_b = ps_merge00(3.40282e+38f, 0.0f);
    a3->m_max.m_quad.m_a = ps_merge00(-3.40282e+38f, -3.40282e+38f);
    a3->m_max.m_quad.m_b = ps_merge00(-3.40282e+38f, 0.0f);
    for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x38); v2++) {
        int t1 = *(int *)((char *)a0 + 0x34) + v2 * 56;
        for (int v3 = 0; v3 < *(int *)((char *)t1 + 0x1c); v3++) {
            int v4;
            int v5;
            int v6;
            if ((signed char)((__cntlzw(*(char *)((char *)t1 + 0x10) - 1) >> 5) & 255) != 0) {
                v4 = *(int *)t1 + *(int *)((char *)t1 + 0x4) * *(unsigned short *)((char *)*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x14) * v3));
                v5 = *(int *)t1 + *(int *)((char *)t1 + 0x4) * *(unsigned short *)((char *)(*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x14) * v3) + 0x2);
                v6 = *(int *)t1 + *(int *)((char *)t1 + 0x4) * *(unsigned short *)((char *)(*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x14) * v3) + 0x4);
            } else {
                v4 = *(int *)t1 + *(int *)((char *)t1 + 0x4) * *(int *)((char *)*(int *)((char *)t1 + 0xc) + (*(int *)((char *)t1 + 0x14) * v3));
                v5 = *(int *)t1 + *(int *)((char *)t1 + 0x4) * *(int *)((char *)(*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x14) * v3) + 0x4);
                v6 = *(int *)t1 + *(int *)((char *)t1 + 0x4) * *(int *)((char *)(*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x14) * v3) + 0x8);
            }
            meshShape_addToAabb__FR6hkAabbRC11hkTransformPCfRC9hkVector4(a3, a1, (const float *)v4, (const hkVector4 *)((char *)a0 + 0x20));
            meshShape_addToAabb__FR6hkAabbRC11hkTransformPCfRC9hkVector4(a3, a1, (const float *)v5, (const hkVector4 *)((char *)a0 + 0x20));
            meshShape_addToAabb__FR6hkAabbRC11hkTransformPCfRC9hkVector4(a3, a1, (const float *)v6, (const hkVector4 *)((char *)a0 + 0x20));
        }
    }
    __vec2x32float__ t2 = ps_merge00(a2 + *(float *)((char *)a0 + 0x50), a2 + *(float *)((char *)a0 + 0x50));
    tmp1.m_quad.m_a = t2;
    tmp1.m_quad.m_b = t2;
    a3->m_min.m_quad.m_a = a3->m_min.m_quad.m_a - t2;
    a3->m_min.m_quad.m_b = a3->m_min.m_quad.m_b - t2;
    a3->m_max.m_quad.m_a = a3->m_max.m_quad.m_a + t2;
    a3->m_max.m_quad.m_b = a3->m_max.m_quad.m_b + t2;
}
#endif

// 0x803816DC, size 0x104, hkpMeshShape::addSubpart
extern "C" void addSubpart__12hkpMeshShapeFRCQ212hkpMeshShape7Subpart(void *a0, const hkpMeshShape::Subpart *a1) {
    if (*(int *)((char *)a0 + 0x38) == (*(int *)((char *)a0 + 0x3c) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x34), 56);
    }
    int t2 = *(int *)((char *)a0 + 0x34) + (*(int *)((char *)a0 + 0x38))++ * 56;
    *(int *)t2 = *(int *)a1;
    *(void **)((char *)t2 + 0x4) = a1->m_materialIndexBase;
    *(int *)((char *)t2 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(hkpMeshMaterial **)((char *)t2 + 0xc) = a1->m_materialBase;
    *(unsigned char *)((char *)t2 + 0x10) = *(unsigned char *)((char *)a1 + 0x10);
    *(unsigned char *)((char *)t2 + 0x11) = *(unsigned char *)((char *)a1 + 0x11);
    *(int *)((char *)t2 + 0x14) = ((hkpExtendedMeshShape::ShapesSubpart *)a1)->m_numChildShapes;
    *(int *)((char *)t2 + 0x18) = ((hkpExtendedMeshShape::TrianglesSubpart *)a1)->m_vertexStriding;
    *(int *)((char *)t2 + 0x1c) = ((hkpExtendedMeshShape::TrianglesSubpart *)a1)->m_numVertices;
    *(int *)((char *)t2 + 0x20) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)t2 + 0x24) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)t2 + 0x28) = *(int *)((char *)a1 + 0x28);
    *(int *)((char *)t2 + 0x2c) = *(int *)((char *)a1 + 0x2c);
    *(void **)((char *)t2 + 0x30) = ((hkpExtendedMeshShape::TrianglesSubpart *)a1)->m_indexBase;
    *(int *)((char *)t2 + 0x34) = ((hkpExtendedMeshShape::TrianglesSubpart *)a1)->m_indexStriding;
    if (!*(int *)((char *)a1 + 0x20)) {
        *(int *)((char *)t2 + 0x30) = 1;
        *(int *)((char *)t2 + 0x28) = (int)hkQuadReal0000;
        *(int *)((char *)t2 + 0x20) = (int)hkQuadReal0000;
    }
}

#ifdef NON_MATCHING
// 0x803817E0, size 0xB4, hkpMeshShape::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__12hkpMeshShapeCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("MeshShape\000SubParts", 1, self);
    if (!(*(int *)((char *)self + 0x3c) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2("SubParts", 1, *(int *)((char *)self + 0x34), *(int *)((char *)self + 0x38) * 56, (*(int *)((char *)self + 0x3c) & 0x3fffffff) * 56);
    }
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

// 0x80381894, size 0x8, TODO: @16@getChildShape__12hkpMeshShapeCFUiRA512_c
// 0x8038189C, size 0x8, TODO: @16@__dt__12hkpMeshShapeFv
