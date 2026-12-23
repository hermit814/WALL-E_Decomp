// hkpCapsuleShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 9.536743e-07f; *f = 3.40282e+38f; *f = 1.1920929e-07f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0020[8]; const unsigned char pool_0020[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = -1.0f; *f = 100.0f;
}
extern const unsigned char pool_0030[16]; const unsigned char pool_0030[16] = { 104, 107, 112, 67, 97, 112, 115, 117, 108, 101, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0040[15]; const unsigned char pool_0040[15] = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0050[18]; const unsigned char pool_0050[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0064[9]; const unsigned char pool_0064[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0070[19]; const unsigned char pool_0070[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0084[13]; const unsigned char pool_0084[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcCapsule");
    pool_use_string("CapsuleShape");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" int __vt__15hkpCapsuleShape[];

inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x80367DC0, size 0x54, hkpCapsuleShape::constructor. Compiles, but does not match the original code.
extern "C" void __ct__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4f(void *a0, const hkVector4 *a1, const hkVector4 *a2, float a3) {
    *(__vec2x32float__ *)((char *)a0 + 0x28) = a1->m_quad.m_b;
    *(__vec2x32float__ *)((char *)a0 + 0x38) = a2->m_quad.m_b;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = 6;
    *(float *)((char *)a0 + 0x10) = a3;
    *(int *)a0 = (int)__vt__15hkpCapsuleShape;
    *(__vec2x32float__ *)((char *)a0 + 0x20) = a1->m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x30) = a2->m_quad.m_a;
    *(float *)((char *)a0 + 0x2c) = a3;
    *(float *)((char *)a0 + 0x3c) = a3;
}
#endif

#ifdef NON_MATCHING
// 0x80367E14, size 0x98, hkpCapsuleShape::getSupportingVertexImpl. Compiles, but does not match the original code.
extern "C" int getSupportingVertexImpl__15hkpCapsuleShapeCFRC9hkVector4R11hkpCdVertex(void *a0, const hkVector4 *a1, void *a2) {
    hkVector4 tmp1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20);
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28);
    int v2;
    if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * a1->m_quad.m_b + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * a1->m_quad.m_a, (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * a1->m_quad.m_a, (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * a1->m_quad.m_a)) < 0.0f) {
        *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)((char *)a0 + 0x20);
        *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x28);
        v2 = 0;
    } else {
        *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)((char *)a0 + 0x30);
        *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x38);
        v2 = 16;
    }
    *(int *)((char *)a2 + 0xc) = v2 | 0x3f000000;
    return (int)a0;
}
#endif

// 0x80367EAC, size 0xE8, TODO: convertVertexIdsToVerticesImpl__15hkpCapsuleShapeCFPCUsiP11hkpCdVertex
#ifdef NON_MATCHING
// 0x80367F94, size 0x3C, hkpCapsuleShape::getCentreImpl. Compiles, but does not match the original code.
extern "C" int getCentreImpl__15hkpCapsuleShapeCFR9hkVector4(void *a0, hkVector4 *a1) {
    a1->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x20) + *(__vec2x32float__ *)((char *)a0 + 0x30);
    a1->m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28) + *(__vec2x32float__ *)((char *)a0 + 0x38);
    a1->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x20) + *(__vec2x32float__ *)((char *)a0 + 0x30), 0.5f);
    a1->m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x28) + *(__vec2x32float__ *)((char *)a0 + 0x38), 0.5f);
    return (int)a0;
}
#endif

// 0x80367FD0, size 0x14, TODO: getFirstVertex__15hkpCapsuleShapeCFR9hkVector4
// 0x80367FE4, size 0x8, hkpCapsuleShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__15hkpCapsuleShapeCFv(void *self) {
    return 2;
}

// 0x80367FEC, size 0x28, hkpCapsuleShape::getCollisionSpheresImpl
extern "C" int getCollisionSpheresImpl__15hkpCapsuleShapeCFP8hkSphere(void *a0, void *a1) {
    *(__vec2x32float__ *)a1 = *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)((char *)a1 + 0x8) = *(__vec2x32float__ *)((char *)a0 + 0x28);
    *(__vec2x32float__ *)((char *)a1 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0x30);
    *(__vec2x32float__ *)((char *)a1 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0x38);
    return (int)a1;
}

#ifdef NON_MATCHING
// 0x80368014, size 0x1DC, hkpCapsuleShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" void getAabbImpl__15hkpCapsuleShapeCFRC11hkTransformfR6hkAabb(void *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    int tmp6;
    hkVector4 tmp11;
    __vec2x32float__ t1 = ps_merge00(a2 + *(float *)((char *)a0 + 0x10), a2 + *(float *)((char *)a0 + 0x10));
    hkVector4 tmp10 = a1->m_rotation.m_col0;
    int v12 = 1;
    hkVector4 tmp9 = a1->m_rotation.m_col1;
    hkVector4 tmp8 = a1->m_rotation.m_col2;
    hkVector4 tmp7 = a1->m_translation;
    tmp11.m_quad.m_a = t1;
    tmp11.m_quad.m_b = t1;
    tmp3.m_quad.m_a = tmp10.m_quad.m_a;
    tmp3.m_quad.m_b = tmp10.m_quad.m_b;
    tmp4.m_quad.m_a = tmp9.m_quad.m_a;
    tmp4.m_quad.m_b = tmp9.m_quad.m_b;
    tmp5.m_quad.m_a = tmp8.m_quad.m_a;
    tmp5.m_quad.m_b = tmp8.m_quad.m_b;
    *((__vec2x32float__ *)&tmp6) = tmp7.m_quad.m_a;
    *(__vec2x32float__ *)((char *)&tmp6 + 0x8) = tmp7.m_quad.m_b;
    int v13 = 16;
    do {
        v12--;
        __vec2x32float__ t2 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v13), *(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v13));
        __vec2x32float__ t3 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v13), *(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v13));
        __vec2x32float__ t4 = ps_merge00(*(float *)((char *)((char *)a0 + 0x20) + v13 + 0x8), *(float *)((char *)((char *)a0 + 0x20) + v13 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp1 + v13) = tmp8.m_quad.m_a * t4 + (tmp9.m_quad.m_a * t2 + (tmp10.m_quad.m_a * t3 + tmp7.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp1 + v13 + 0x8) = tmp8.m_quad.m_b * t4 + (tmp9.m_quad.m_b * t2 + (tmp10.m_quad.m_b * t3 + tmp7.m_quad.m_b));
        v13 -= 16;
    } while (v12 - 1 >= 0);
    a3->m_min.m_quad.m_a = ps_sel(tmp2.m_quad.m_a - tmp1.m_quad.m_a, tmp1.m_quad.m_a, tmp2.m_quad.m_a) - tmp11.m_quad.m_a;
    a3->m_min.m_quad.m_b = ps_sel(tmp2.m_quad.m_b - tmp1.m_quad.m_b, tmp1.m_quad.m_b, tmp2.m_quad.m_b) - tmp11.m_quad.m_b;
    a3->m_max.m_quad.m_b = ps_sel(tmp1.m_quad.m_b - tmp2.m_quad.m_b, tmp1.m_quad.m_b, tmp2.m_quad.m_b) + tmp11.m_quad.m_b;
    a3->m_max.m_quad.m_a = ps_sel(tmp1.m_quad.m_a - tmp2.m_quad.m_a, tmp1.m_quad.m_a, tmp2.m_quad.m_a) + tmp11.m_quad.m_a;
}
#endif

#ifdef NON_MATCHING
// 0x803681F0, size 0x1A8, hkpCapsuleShape::closestInfLineSegInfLineSeg. Compiles, but does not match the original code.
extern "C" void closestInfLineSegInfLineSeg__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RfRfRfR9hkVector4R9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2, const hkVector4 *a3, const hkVector4 *a4, float *a5, float *a6, float *a7, hkVector4 *a8, hkVector4 *a9) {
    hkVector4 tmp2[2];
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = a2->m_quad.m_a - *(__vec2x32float__ *)a0;
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x8);
    __vec2x32float__ t1 = ps_sum0(a3->m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x8)) + a3->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0), a3->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0), a3->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0));
    float v5;
    if (fabsf(ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a)) * ps_float(ps_sum0(a3->m_quad.m_b * a3->m_quad.m_b + a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a)) - ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a)) * ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a))) > 9.536743e-07f * (ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a)) * ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a)) + fabsf(ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a)) * ps_float(ps_sum0(a3->m_quad.m_b * a3->m_quad.m_b + a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a))))) {
        *a5 = (ps_float(ps_sum0(a1->m_quad.m_b * (a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x8)) + a1->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0), a1->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0), a1->m_quad.m_a * (a2->m_quad.m_a - *(__vec2x32float__ *)a0))) * ps_float(ps_sum0(a3->m_quad.m_b * a3->m_quad.m_b + a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a)) - ps_float(t1) * ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a))) / (ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a)) * ps_float(ps_sum0(a3->m_quad.m_b * a3->m_quad.m_b + a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a)) - ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a)) * ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a)));
        v5 = ps_float(t1);
    } else {
        *a5 = 0.0f;
        v5 = ps_float(t1);
    }
    *a6 = (*a5 * ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a)) - v5) / ps_float(ps_sum0(a3->m_quad.m_b * a3->m_quad.m_b + a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a));
    __vec2x32float__ t2 = ps_merge00((*a5 * ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a)) - v5) / ps_float(ps_sum0(a3->m_quad.m_b * a3->m_quad.m_b + a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a)), (*a5 * ps_float(ps_sum0(a1->m_quad.m_b * a3->m_quad.m_b + a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a, a1->m_quad.m_a * a3->m_quad.m_a)) - v5) / ps_float(ps_sum0(a3->m_quad.m_b * a3->m_quad.m_b + a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a, a3->m_quad.m_a * a3->m_quad.m_a)));
    __vec2x32float__ t3 = ps_merge00(*a5, *a5);
    hkVector4 tmp1;
    tmp1.m_quad.m_a = a3->m_quad.m_a * t2 + a2->m_quad.m_a;
    *(__vec2x32float__ *)a7 = a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0;
    *(__vec2x32float__ *)((char *)a7 + 0x8) = a1->m_quad.m_b * t3 + *(__vec2x32float__ *)((char *)a0 + 0x8);
    a8->m_quad.m_a = a3->m_quad.m_a * t2 + a2->m_quad.m_a;
    a8->m_quad.m_b = a3->m_quad.m_b * t2 + a2->m_quad.m_b;
    tmp2->m_quad.m_a = a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0;
    tmp2->m_quad.m_b = a1->m_quad.m_b * t3 + *(__vec2x32float__ *)((char *)a0 + 0x8);
    *(float *)a4 = ps_float(ps_sum0((a1->m_quad.m_b * t3 + *(__vec2x32float__ *)((char *)a0 + 0x8) - (a3->m_quad.m_b * t2 + a2->m_quad.m_b)) * (a1->m_quad.m_b * t3 + *(__vec2x32float__ *)((char *)a0 + 0x8) - (a3->m_quad.m_b * t2 + a2->m_quad.m_b)) + (a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0 - (a3->m_quad.m_a * t2 + a2->m_quad.m_a)) * (a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0 - (a3->m_quad.m_a * t2 + a2->m_quad.m_a)), (a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0 - (a3->m_quad.m_a * t2 + a2->m_quad.m_a)) * (a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0 - (a3->m_quad.m_a * t2 + a2->m_quad.m_a)), (a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0 - (a3->m_quad.m_a * t2 + a2->m_quad.m_a)) * (a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0 - (a3->m_quad.m_a * t2 + a2->m_quad.m_a))));
    tmp1.m_quad.m_b = a3->m_quad.m_b * t2 + a2->m_quad.m_b;
    hkVector4 tmp4;
    tmp4.m_quad.m_a = a1->m_quad.m_a * t3 + *(__vec2x32float__ *)a0 - (a3->m_quad.m_a * t2 + a2->m_quad.m_a);
    tmp4.m_quad.m_b = a1->m_quad.m_b * t3 + *(__vec2x32float__ *)((char *)a0 + 0x8) - (a3->m_quad.m_b * t2 + a2->m_quad.m_b);
}
#endif

#ifdef NON_MATCHING
// 0x80368398, size 0xC8, hkpCapsuleShape::closestPointLineSeg. Compiles, but does not match the original code.
extern "C" void closestPointLineSeg__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4RC9hkVector4R9hkVector4(const hkVector4 *a0, const hkVector4 *a1, const hkVector4 *a2, hkVector4 *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    __vec2x32float__ t1 = a2->m_quad.m_a - a1->m_quad.m_a;
    __vec2x32float__ t2 = a2->m_quad.m_b - a1->m_quad.m_b;
    tmp2.m_quad.m_a = a1->m_quad.m_a - a0->m_quad.m_a;
    tmp2.m_quad.m_b = a1->m_quad.m_b - a0->m_quad.m_b;
    tmp1.m_quad.m_a = t1;
    tmp1.m_quad.m_b = t2;
    float t3 = (float)-ps_float(ps_sum0(t2 * (a1->m_quad.m_b - a0->m_quad.m_b) + t1 * (a1->m_quad.m_a - a0->m_quad.m_a), t1 * (a1->m_quad.m_a - a0->m_quad.m_a), t1 * (a1->m_quad.m_a - a0->m_quad.m_a)));
    if (t3 <= 0.0f) {
        a3->m_quad.m_a = a1->m_quad.m_a;
        a3->m_quad.m_b = a1->m_quad.m_b;
        return;
    }
    if (t3 >= ps_float(ps_sum0(t2 * t2 + t1 * t1, t1 * t1, t1 * t1))) {
        a3->m_quad.m_a = a2->m_quad.m_a;
        a3->m_quad.m_b = a2->m_quad.m_b;
        return;
    }
    __vec2x32float__ t4 = ps_merge00(t3 / ps_float(ps_sum0(t2 * t2 + t1 * t1, t1 * t1, t1 * t1)), t3 / ps_float(ps_sum0(t2 * t2 + t1 * t1, t1 * t1, t1 * t1)));
    a3->m_quad.m_a = t1 * t4 + a1->m_quad.m_a;
    a3->m_quad.m_b = t2 * t4 + a1->m_quad.m_b;
}
#endif

// 0x80368460, size 0x914, TODO: castRayImpl__15hkpCapsuleShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput
// 0x80368D74, size 0x64, hkpCapsuleShape::calcStatistics
extern "C" void calcStatistics__15hkpCapsuleShapeCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("CapsuleShape", 1, self);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x80368DD8, size 0x8, hkpCapsuleShape::calcSizeForSpu
extern "C" int calcSizeForSpu__15hkpCapsuleShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(void *self, void *a1, int a2) {
    return 64;
}

// 0x80368DE0, size 0x54, hkpCapsuleShape::destructor
extern "C" void *__dt__15hkpCapsuleShapeFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 39);
    }
    return self;
}
