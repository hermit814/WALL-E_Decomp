// hkpCylinderShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 0.01f; *f = 1.1f; *f = 1.0f; *f = 0.8f; *f = 0.1f; *f = 0.707f; *d = 4503601774854144.0;
    *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0038[8]; const unsigned char pool_0038[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 1.4210855e-14f; *f = 0.05f; *f = 4.0f; *f = 0.70710677f; *f = 1.01f; *f = 3.40282e+38f; *f = 1.1920929e-07f; *f = -1.0f;
}
extern const unsigned char pool_0060[17]; const unsigned char pool_0060[17] = { 104, 107, 112, 67, 121, 108, 105, 110, 100, 101, 114, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0074[15]; const unsigned char pool_0074[15] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0084[18]; const unsigned char pool_0084[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 82, 101, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0098[9]; const unsigned char pool_0098[9] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_00A4[19]; const unsigned char pool_00A4[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00B8[13]; const unsigned char pool_00B8[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtrcCylinder");
    pool_use_string("Et");
    pool_use_string("Cylinder");
}
// Functions and globals defined in other units, or later in this one
extern "C" float presetPerpendicularVector__16hkpCylinderShapeFv(void *a0);
extern "C" void setCylinderRadius__16hkpCylinderShapeFf(void *self, float a1);
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__16hkpCylinderShape[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int s_intRoundUpThreshold__16hkpCylinderShape[];
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS128_cbc6 { __vec2x32float__ x0; __vec2x32float__ x8; __vec2x32float__ x10; __vec2x32float__ x18; __vec2x32float__ x20; __vec2x32float__ x28; __vec2x32float__ x30; __vec2x32float__ x38; __vec2x32float__ x40; __vec2x32float__ x48; __vec2x32float__ x50; __vec2x32float__ x58; __vec2x32float__ x60; __vec2x32float__ x68; __vec2x32float__ x70; __vec2x32float__ x78; } xS128_cbc6;
typedef struct xS16_de86 { int x0; int x4; int x8; int xc; } xS16_de86;

extern "C" int hkInfinity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x80374F84, size 0xF4, hkpCylinderShape::constructor
extern "C" void *__ct__16hkpCylinderShapeFRC9hkVector4RC9hkVector4ff(void *a0, const hkVector4 *a1, const hkVector4 *a2, float a3, float a4) {
    float v1;
    float v2;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = 3;
    *(float *)((char *)a0 + 0x10) = a4;
    *(int *)a0 = (int)__vt__16hkpCylinderShape;
    if (*(float *)s_intRoundUpThreshold__16hkpCylinderShape < 0.0f) {
        v1 = 0.0f;
        while (v1 < 1.1f) {
            if ((int)v1) {
                v2 = v1;
                goto lab7_1;
            }
            v1 += 0.01f;
        }
        v2 = 1.0f;
        lab7_1:;
        *(float *)s_intRoundUpThreshold__16hkpCylinderShape = 1.0f - v2;
    }
    *(__vec2x32float__ *)((char *)a0 + 0x20) = a1->m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x28) = a1->m_quad.m_b;
    *(__vec2x32float__ *)((char *)a0 + 0x30) = a2->m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x38) = a2->m_quad.m_b;
    setCylinderRadius__16hkpCylinderShapeFf(a0, a3);
    presetPerpendicularVector__16hkpCylinderShapeFv(a0);
    *(float *)((char *)a0 + 0x18) = 0.8f;
    return a0;
}

#ifdef NON_MATCHING
// 0x80375078, size 0x98, hkpCylinderShape::constructor. Compiles, but does not match the original code.
extern "C" void __ct__16hkpCylinderShapeF24hkFinishLoadedObjectFlag(void *a0, int a1) {
    float v1;
    float v2;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0xc) = 1;
    *(int *)a0 = (int)__vt__16hkpCylinderShape;
    if (*(int *)a1 && *(float *)s_intRoundUpThreshold__16hkpCylinderShape < 0.0f) {
        v1 = 0.0f;
        while (v1 < 1.1f) {
            if ((int)v1) {
                v2 = v1;
                goto lab8_1;
            }
            v1 += 0.01f;
        }
        v2 = 1.0f;
        lab8_1:;
        *(float *)s_intRoundUpThreshold__16hkpCylinderShape = 1.0f - v2;
    }
    *(int *)((char *)a0 + 0xc) = 3;
}
#endif

// 0x80375110, size 0x4, assertRoundUpThreshold
extern "C" void assertRoundUpThreshold__Ff(float a1) {
}

#ifdef NON_MATCHING
// 0x80375114, size 0x1AC, hkpCylinderShape::presetPerpendicularVector. Compiles, but does not match the original code.
extern "C" float presetPerpendicularVector__16hkpCylinderShapeFv(void *a0) {
    int v2 = 0;
    int v3 = 1;
    int v4 = 2;
    hkVector4 tmp1;
    tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20), (float)__fsel((1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))), (1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))), 0.0));
    tmp1.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28), (float)__fsel((1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))), (1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20))))), 0.0));
    float v5;
    if (fabsf(*(float *)((char *)&tmp1 + 0x4)) < fabsf(*((float *)&tmp1))) {
        v3 = 0;
        v2 = 1;
        v5 = fabsf(*(float *)((char *)&tmp1 + 0x4));
    } else {
        v5 = fabsf(*((float *)&tmp1));
    }
    if (fabsf(*(float *)((char *)&tmp1 + 0x8)) < v5) {
        v4 = v2;
    }
    *(__vec2x32float__ *)((char *)a0 + 0x40) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x48) = *(__vec2x32float__ *)"";
    *(float *)((char *)&((xE4 *)a0)[v3] + 0x40) = ((float *)&tmp1)[v4];
    *(float *)((char *)&((xE4 *)a0)[v4] + 0x40) = -(((float *)&tmp1)[v3]);
    __vec2x32float__ t1 = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x40), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))), 0.0));
    *(__vec2x32float__ *)((char *)a0 + 0x40) = t1;
    *(__vec2x32float__ *)((char *)a0 + 0x48) = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x48), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x40)))), 0.0));
    __vec2x32float__ t2 = ps_msub(tmp1.m_quad.m_a, ps_merge00(*(float *)((char *)a0 + 0x48), *(float *)((char *)a0 + 0x48)), t1 * ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8)));
    __vec2x32float__ t3 = ps_neg(ps_merge10(ps_msub(tmp1.m_quad.m_a, ps_merge10(t1, t1), ps_muls0(t1, tmp1.m_quad.m_a)), t2));
    *(__vec2x32float__ *)((char *)a0 + 0x50) = ps_merge11(t2, t3);
    *(__vec2x32float__ *)((char *)a0 + 0x58) = t3;
    return ps_float(t2);
}
#endif

// 0x803752C0, size 0x8, hkpCylinderShape::getCylinderRadius
extern "C" float getCylinderRadius__16hkpCylinderShapeCFv(void *self) {
    return *(float *)((char *)self + 0x14);
}

// 0x803752C8, size 0x18, hkpCylinderShape::setCylinderRadius
extern "C" void setCylinderRadius__16hkpCylinderShapeFf(void *self, float a1) {
    float t1 = *(float *)((char *)self + 0x10);
    *(float *)((char *)self + 0x14) = a1;
    float t2 = a1 + t1;
    *(float *)((char *)self + 0x2c) = t2;
    *(float *)((char *)self + 0x3c) = t2;
}

// 0x803752E0, size 0x330, TODO: getSupportingVertexImpl__16hkpCylinderShapeCFRC9hkVector4R11hkpCdVertex
// 0x80375610, size 0x1BC, TODO: convertVertexIdsToVerticesImpl__16hkpCylinderShapeCFPCUsiP11hkpCdVertex
#ifdef NON_MATCHING
// 0x803757CC, size 0x3C, hkpCylinderShape::getCentreImpl. Compiles, but does not match the original code.
extern "C" int getCentreImpl__16hkpCylinderShapeCFR9hkVector4(void *a0, hkVector4 *a1) {
    a1->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x20) + *(__vec2x32float__ *)((char *)a0 + 0x30);
    a1->m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28) + *(__vec2x32float__ *)((char *)a0 + 0x38);
    a1->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x20) + *(__vec2x32float__ *)((char *)a0 + 0x30), 0.5f);
    a1->m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x28) + *(__vec2x32float__ *)((char *)a0 + 0x38), 0.5f);
    return (int)a0;
}
#endif

// 0x80375808, size 0x14, TODO: getFirstVertex__16hkpCylinderShapeCFR9hkVector4
// 0x8037581C, size 0x8, hkpCylinderShape::getNumCollisionSpheresImpl
extern "C" int getNumCollisionSpheresImpl__16hkpCylinderShapeCFv(void *self) {
    return 18;
}

#ifdef NON_MATCHING
// 0x80375824, size 0x3D8, hkpCylinderShape::getCollisionSpheresImpl. Compiles, but does not match the original code.
extern "C" void getCollisionSpheresImpl__16hkpCylinderShapeCFP8hkSphere(void *a0, void *a1) {
    float t1 = *(float *)((char *)a0 + 0x14);
    hkVector4 tmp7[6];
    *(__vec2x32float__ *)((char *)tmp7 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20);
    float v8 = 0.0f;
    *(__vec2x32float__ *)((char *)tmp7 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28);
    float v9;
    if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) * (*(__vec2x32float__ *)((char *)a0 + 0x38) - *(__vec2x32float__ *)((char *)a0 + 0x28)) + (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)), (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)) * (*(__vec2x32float__ *)((char *)a0 + 0x30) - *(__vec2x32float__ *)((char *)a0 + 0x20)))) >= 4.0f * t1 * t1) {
        v8 = t1;
        v9 = t1 * *(float *)((char *)a0 + 0x18);
    } else {
        v9 = t1;
    }
    hkVector4 tmp5;
    tmp5.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x48), (float)(double)v9);
    __vec2x32float__ t2 = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x40), (float)(double)v9);
    hkVector4 tmp4;
    tmp4.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x58), (float)(double)v9);
    hkVector4 tmp6;
    tmp6.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a0 + 0x58), 0.70710677f * (float)(double)v9);
    __vec2x32float__ t3 = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x40) + *(__vec2x32float__ *)((char *)a0 + 0x50), 0.70710677f * (float)(double)v9);
    __vec2x32float__ t4 = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), (float)(double)v9);
    tmp7->m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a0 + 0x58), 0.70710677f * (float)(double)v9);
    __vec2x32float__ t5 = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a0 + 0x50), 0.70710677f * (float)(double)v9);
    *(float *)((char *)&tmp5 + 0xc) = 0.0f;
    *(float *)((char *)&tmp4 + 0xc) = 0.0f;
    *(float *)((char *)tmp7 + 0xc) = 0.0f;
    *(float *)((char *)&tmp6 + 0xc) = 0.0f;
    float t6 = *(float *)((char *)a0 + 0x10);
    tmp7->m_quad.m_a = t3;
    tmp6.m_quad.m_a = t5;
    tmp5.m_quad.m_a = t2;
    tmp4.m_quad.m_a = t4;
    int i;
    for (i = 0; i < 2; i++) {
        int tmp3[2];
        tmp3[1] = ((xS16_de86 *)((char *)a0 + 0x20))[i].xc;
        int tmp2[2];
        tmp2[0] = ((xS16_de86 *)((char *)a0 + 0x20))[i].x0;
        tmp2[1] = ((xS16_de86 *)((char *)a0 + 0x20))[i].x4;
        tmp3[0] = ((xS16_de86 *)((char *)a0 + 0x20))[i].x8;
        *(float *)((char *)tmp3 + 0x4) = t6;
        ((xS128_cbc6 *)a1)[i].x0 = *(__vec2x32float__ *)tmp2 + t2;
        ((xS128_cbc6 *)a1)[i].x8 = *(__vec2x32float__ *)tmp3 + tmp5.m_quad.m_b;
        ((xS128_cbc6 *)a1)[i].x10 = *(__vec2x32float__ *)tmp2 + t3;
        ((xS128_cbc6 *)a1)[i].x18 = *(__vec2x32float__ *)tmp3 + tmp7->m_quad.m_b;
        ((xS128_cbc6 *)a1)[i].x20 = *(__vec2x32float__ *)tmp2 + t4;
        ((xS128_cbc6 *)a1)[i].x28 = *(__vec2x32float__ *)tmp3 + tmp4.m_quad.m_b;
        ((xS128_cbc6 *)a1)[i].x30 = *(__vec2x32float__ *)tmp2 - t5;
        ((xS128_cbc6 *)a1)[i].x38 = *(__vec2x32float__ *)tmp3 - tmp6.m_quad.m_b;
        ((xS128_cbc6 *)a1)[i].x40 = *(__vec2x32float__ *)tmp2 - t2;
        ((xS128_cbc6 *)a1)[i].x48 = *(__vec2x32float__ *)tmp3 - tmp5.m_quad.m_b;
        ((xS128_cbc6 *)a1)[i].x50 = *(__vec2x32float__ *)tmp2 - t3;
        ((xS128_cbc6 *)a1)[i].x58 = *(__vec2x32float__ *)tmp3 - tmp7->m_quad.m_b;
        ((xS128_cbc6 *)a1)[i].x60 = *(__vec2x32float__ *)tmp2 - t4;
        ((xS128_cbc6 *)a1)[i].x68 = *(__vec2x32float__ *)tmp3 - tmp4.m_quad.m_b;
        ((xS128_cbc6 *)a1)[i].x70 = *(__vec2x32float__ *)tmp2 + t5;
        ((xS128_cbc6 *)a1)[i].x78 = *(__vec2x32float__ *)tmp3 + tmp6.m_quad.m_b;
    }
    __vec2x32float__ t7 = ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x40), ps_merge00(*(float *)((char *)a0 + 0x58), *(float *)((char *)a0 + 0x58)), *(__vec2x32float__ *)((char *)a0 + 0x50) * ps_merge00(*(float *)((char *)a0 + 0x48), *(float *)((char *)a0 + 0x48)));
    __vec2x32float__ t8 = ps_merge00((float)-((float)(double)v8), (float)-((float)(double)v8));
    __vec2x32float__ t9 = ps_merge00((float)(double)v8, (float)(double)v8);
    __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x40), ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50)), ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x40))), t7));
    hkVector4 tmp1;
    tmp1.m_quad.m_b = t10;
    __vec2x32float__ t11 = ps_merge11(t7, t10);
    tmp1.m_quad.m_a = t11;
    *(__vec2x32float__ *)((char *)a1 + 0x108) = t10 * t9 + *(__vec2x32float__ *)((char *)a0 + 0x28);
    *(__vec2x32float__ *)((char *)a1 + 0x100) = t11 * t9 + *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(float *)((char *)a1 + 0x10c) = (float)(double)v8 + t6;
    *(__vec2x32float__ *)((char *)a1 + 0x118) = t10 * t8 + *(__vec2x32float__ *)((char *)a0 + 0x38);
    *(__vec2x32float__ *)((char *)a1 + 0x110) = t11 * t8 + *(__vec2x32float__ *)((char *)a0 + 0x30);
    *(float *)((char *)a1 + 0x11c) = (float)(double)v8 + t6;
}
#endif

#ifdef NON_MATCHING
// 0x80375BFC, size 0x370, hkpCylinderShape::getAabbImpl. Compiles, but does not match the original code.
extern "C" float getAabbImpl__16hkpCylinderShapeCFRC11hkTransformfR6hkAabb(void *a0, const hkTransform *a1, float a2, hkAabb *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    int tmp7;
    hkVector4 tmp12;
    hkVector4 tmp11 = a1->m_rotation.m_col0;
    hkVector4 tmp10 = a1->m_rotation.m_col1;
    hkVector4 tmp9 = a1->m_rotation.m_col2;
    hkVector4 tmp8 = a1->m_translation;
    tmp4.m_quad.m_a = tmp11.m_quad.m_a;
    tmp4.m_quad.m_b = tmp11.m_quad.m_b;
    tmp5.m_quad.m_a = tmp10.m_quad.m_a;
    tmp5.m_quad.m_b = tmp10.m_quad.m_b;
    tmp6.m_quad.m_a = tmp9.m_quad.m_a;
    tmp6.m_quad.m_b = tmp9.m_quad.m_b;
    *((__vec2x32float__ *)&tmp7) = tmp8.m_quad.m_a;
    *(__vec2x32float__ *)((char *)&tmp7 + 0x8) = tmp8.m_quad.m_b;
    int v13 = 16;
    int v14 = 1;
    do {
        __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v13), *(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v13));
        __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v13), *(__vec2x32float__ *)((char *)((char *)a0 + 0x20) + v13));
        __vec2x32float__ t3 = ps_merge00(*(float *)((char *)((char *)a0 + 0x20) + v13 + 0x8), *(float *)((char *)((char *)a0 + 0x20) + v13 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp2 + v13) = tmp9.m_quad.m_a * t3 + (tmp10.m_quad.m_a * t1 + (tmp11.m_quad.m_a * t2 + tmp8.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp2 + v13 + 0x8) = tmp9.m_quad.m_b * t3 + (tmp10.m_quad.m_b * t1 + (tmp11.m_quad.m_b * t2 + tmp8.m_quad.m_b));
        v13 -= 16;
        v14--;
    } while (v14 >= 0);
    tmp1.m_quad.m_a = ps_muls0(tmp3.m_quad.m_a - tmp2.m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a))) * ((float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))) * (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a))))) + (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))), (1.0f - ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a))) * ((float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))) * (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a))))) + (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))), 0.0));
    tmp1.m_quad.m_b = ps_muls0(tmp3.m_quad.m_b - tmp2.m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a))) * ((float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))) * (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a))))) + (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))), (1.0f - ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a))) * ((float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))) * (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a))))) + (float)__frsqrte(ps_float(ps_sum0((tmp3.m_quad.m_b - tmp2.m_quad.m_b) * (tmp3.m_quad.m_b - tmp2.m_quad.m_b) + (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a), (tmp3.m_quad.m_a - tmp2.m_quad.m_a) * (tmp3.m_quad.m_a - tmp2.m_quad.m_a)))), 0.0));
    *((float *)&tmp1) = (float)__fsel(1.01f - *((float *)&tmp1) * *((float *)&tmp1), (1.01f - *((float *)&tmp1) * *((float *)&tmp1)) * (float)__fsel((1.0f - (1.01f - *((float *)&tmp1) * *((float *)&tmp1)) * ((float)__frsqrte(1.01f - *((float *)&tmp1) * *((float *)&tmp1)) * (float)__frsqrte(1.01f - *((float *)&tmp1) * *((float *)&tmp1)))) * (0.5f * (float)__frsqrte(1.01f - *((float *)&tmp1) * *((float *)&tmp1))) + (float)__frsqrte(1.01f - *((float *)&tmp1) * *((float *)&tmp1)), (1.0f - (1.01f - *((float *)&tmp1) * *((float *)&tmp1)) * ((float)__frsqrte(1.01f - *((float *)&tmp1) * *((float *)&tmp1)) * (float)__frsqrte(1.01f - *((float *)&tmp1) * *((float *)&tmp1)))) * (0.5f * (float)__frsqrte(1.01f - *((float *)&tmp1) * *((float *)&tmp1))) + (float)__frsqrte(1.01f - *((float *)&tmp1) * *((float *)&tmp1)), 0.0), *(float *)hkInfinity);
    *(float *)((char *)&tmp1 + 0x4) = (float)__fsel(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4), (1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)) * (float)__fsel((1.0f - (1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)) * ((float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)) * (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)))) * (0.5f * (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4))) + (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)), (1.0f - (1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)) * ((float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)) * (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)))) * (0.5f * (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4))) + (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x4) * *(float *)((char *)&tmp1 + 0x4)), 0.0), *(float *)hkInfinity);
    __vec2x32float__ t4 = ps_merge00(a2 + *(float *)((char *)a0 + 0x10), a2 + *(float *)((char *)a0 + 0x10));
    __vec2x32float__ t5 = ps_muls0(tmp1.m_quad.m_a, *(float *)((char *)a0 + 0x14));
    tmp12.m_quad.m_a = t4 + t5;
    a3->m_min.m_quad.m_a = ps_sel(tmp3.m_quad.m_a - tmp2.m_quad.m_a, tmp2.m_quad.m_a, tmp3.m_quad.m_a) - (t4 + t5);
    a3->m_max.m_quad.m_a = ps_sel(tmp2.m_quad.m_a - tmp3.m_quad.m_a, tmp2.m_quad.m_a, tmp3.m_quad.m_a) + (t4 + t5);
    *(float *)((char *)&tmp1 + 0x8) = (float)__fsel(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8), (1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)) * (float)__fsel((1.0f - (1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)) * ((float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)) * (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)))) * (0.5f * (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8))) + (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)), (1.0f - (1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)) * ((float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)) * (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)))) * (0.5f * (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8))) + (float)__frsqrte(1.01f - *(float *)((char *)&tmp1 + 0x8) * *(float *)((char *)&tmp1 + 0x8)), 0.0), *(float *)hkInfinity);
    __vec2x32float__ t6 = ps_muls0(tmp1.m_quad.m_b, *(float *)((char *)a0 + 0x14));
    tmp1.m_quad.m_a = t5;
    tmp1.m_quad.m_b = t6;
    tmp12.m_quad.m_b = t4 + t6;
    a3->m_min.m_quad.m_b = ps_sel(tmp3.m_quad.m_b - tmp2.m_quad.m_b, tmp2.m_quad.m_b, tmp3.m_quad.m_b) - (t4 + t6);
    a3->m_max.m_quad.m_b = ps_sel(tmp2.m_quad.m_b - tmp3.m_quad.m_b, tmp2.m_quad.m_b, tmp3.m_quad.m_b) + (t4 + t6);
    return ps_float(ps_sel(tmp3.m_quad.m_b - tmp2.m_quad.m_b, tmp2.m_quad.m_b, tmp3.m_quad.m_b) - (t4 + t6));
}
#endif

// 0x80375F6C, size 0x86C, TODO: castRayImpl__16hkpCylinderShapeCFRC20hkpShapeRayCastInputR21hkpShapeRayCastOutput
// 0x803767D8, size 0x64, hkpCylinderShape::calcStatistics
extern "C" void calcStatistics__16hkpCylinderShapeCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("Cylinder", 1, self);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x8037683C, size 0x8, hkpCylinderShape::calcSizeForSpu
extern "C" int calcSizeForSpu__16hkpCylinderShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(void *self, void *a1, int a2) {
    return 96;
}

// 0x80376844, size 0x54, hkpCylinderShape::destructor
extern "C" void *__dt__16hkpCylinderShapeFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 39);
    }
    return self;
}
