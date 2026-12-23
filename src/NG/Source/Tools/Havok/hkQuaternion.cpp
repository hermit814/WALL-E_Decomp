// hkQuaternion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 1.0f; *f = 0.001f;
}
extern const unsigned char pool_000C[12]; const unsigned char pool_000C[12] = { 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 0.0f; *d = 0.0; *f = -1.0f; *f = 0.999f; *f = 3.1415927f; *f = -0.001f;
}
extern const unsigned char pool_0038[8]; const unsigned char pool_0038[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_2(volatile float *f, volatile double *d) {
    *f = 2.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" float quaternionFromRotatation__FR10hkQuadRealRC10hkRotation(hkQuadReal *a0, const hkRotation *a1);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE16 { char b[16]; } xE16;
extern "C" double cos(double);

extern "C" int hkInfinity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" double sin(double);
#endif

#ifdef NON_MATCHING
// 0x80354960, size 0x84, hkQuaternion::setAxisAngle. Compiles, but does not match the original code.
extern "C" void setAxisAngle__12hkQuaternionFRC9hkVector4f(hkQuaternion *a0, const hkVector4 *a1, float a2) {
    double t1 = sin(0.5f * a2);
    a0->m_vec.m_quad.m_a = ps_muls0(a1->m_quad.m_a, (float)t1);
    a0->m_vec.m_quad.m_b = ps_muls0(a1->m_quad.m_b, (float)t1);
    double t2 = cos(0.5f * a2);
    *(float *)((char *)a0 + 0xc) = (float)t2;
}
#endif

#ifdef NON_MATCHING
// 0x803549E4, size 0x204, quaternionFromRotatation. Compiles, but does not match the original code.
extern "C" float quaternionFromRotatation__FR10hkQuadRealRC10hkRotation(hkQuadReal *a0, const hkRotation *a1) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    int arr_6113[3] = { 1, 2 };
    float t1 = *(float *)a1;
    float t2 = *(float *)((char *)a1 + 0x14);
    float t3 = *(float *)((char *)a1 + 0x28) + (t1 + t2);
    if (t3 > 0.0f) {
        *((float *)&tmp2) = 0.5f / (float)__fsel(1.0f + t3, (1.0f + t3) * (float)__fsel((1.0f - (1.0f + t3) * ((float)__frsqrte(1.0f + t3) * (float)__frsqrte(1.0f + t3))) * (0.5f * (float)__frsqrte(1.0f + t3)) + (float)__frsqrte(1.0f + t3), (1.0f - (1.0f + t3) * ((float)__frsqrte(1.0f + t3) * (float)__frsqrte(1.0f + t3))) * (0.5f * (float)__frsqrte(1.0f + t3)) + (float)__frsqrte(1.0f + t3), 0.0), *(float *)hkInfinity) * (*(float *)((char *)a1 + 0x18) - *(float *)((char *)a1 + 0x24));
        *(float *)((char *)&tmp2 + 0x4) = 0.5f / (float)__fsel(1.0f + t3, (1.0f + t3) * (float)__fsel((1.0f - (1.0f + t3) * ((float)__frsqrte(1.0f + t3) * (float)__frsqrte(1.0f + t3))) * (0.5f * (float)__frsqrte(1.0f + t3)) + (float)__frsqrte(1.0f + t3), (1.0f - (1.0f + t3) * ((float)__frsqrte(1.0f + t3) * (float)__frsqrte(1.0f + t3))) * (0.5f * (float)__frsqrte(1.0f + t3)) + (float)__frsqrte(1.0f + t3), 0.0), *(float *)hkInfinity) * (*(float *)((char *)a1 + 0x20) - *(float *)((char *)a1 + 0x8));
        *(float *)((char *)&tmp2 + 0x8) = 0.5f / (float)__fsel(1.0f + t3, (1.0f + t3) * (float)__fsel((1.0f - (1.0f + t3) * ((float)__frsqrte(1.0f + t3) * (float)__frsqrte(1.0f + t3))) * (0.5f * (float)__frsqrte(1.0f + t3)) + (float)__frsqrte(1.0f + t3), (1.0f - (1.0f + t3) * ((float)__frsqrte(1.0f + t3) * (float)__frsqrte(1.0f + t3))) * (0.5f * (float)__frsqrte(1.0f + t3)) + (float)__frsqrte(1.0f + t3), 0.0), *(float *)hkInfinity) * (*(float *)((char *)a1 + 0x4) - *(float *)((char *)a1 + 0x10));
        *(float *)((char *)&tmp2 + 0xc) = 0.5f * (float)__fsel(1.0f + t3, (1.0f + t3) * (float)__fsel((1.0f - (1.0f + t3) * ((float)__frsqrte(1.0f + t3) * (float)__frsqrte(1.0f + t3))) * (0.5f * (float)__frsqrte(1.0f + t3)) + (float)__frsqrte(1.0f + t3), (1.0f - (1.0f + t3) * ((float)__frsqrte(1.0f + t3) * (float)__frsqrte(1.0f + t3))) * (0.5f * (float)__frsqrte(1.0f + t3)) + (float)__frsqrte(1.0f + t3), 0.0), *(float *)hkInfinity);
    } else {
        int v3 = 0;
        *((int *)&tmp1) = arr_6113[0];
        *(int *)((char *)&tmp1 + 0x4) = arr_6113[1];
        *(int *)((char *)&tmp1 + 0x8) = arr_6113[2];
        if (t2 > t1) {
            v3 = 1;
        }
        if (*(float *)((char *)a1 + 0x28) > ((float *)((char *)&((xE16 *)a1)[v3]))[v3]) {
            v3 = 2;
        }
        ((float *)&tmp2)[v3] = 0.5f * (float)__fsel(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])), (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__fsel((1.0f - (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * ((float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))))) * (0.5f * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])))) + (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))), (1.0f - (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * ((float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))))) * (0.5f * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])))) + (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))), 0.0), *(float *)hkInfinity);
        *(float *)((char *)&tmp2 + 0xc) = 0.5f / (float)__fsel(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])), (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__fsel((1.0f - (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * ((float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))))) * (0.5f * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])))) + (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))), (1.0f - (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * ((float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))))) * (0.5f * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])))) + (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))), 0.0), *(float *)hkInfinity) * (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]] - ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[v3]]);
        ((float *)&tmp2)[((int *)&tmp1)[v3]] = 0.5f / (float)__fsel(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])), (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__fsel((1.0f - (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * ((float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))))) * (0.5f * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])))) + (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))), (1.0f - (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * ((float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))))) * (0.5f * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])))) + (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))), 0.0), *(float *)hkInfinity) * (((float *)((char *)&((xE16 *)a1)[v3]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[v3]);
        ((float *)&tmp2)[((int *)&tmp1)[((int *)&tmp1)[v3]]] = 0.5f / (float)__fsel(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])), (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__fsel((1.0f - (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * ((float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))))) * (0.5f * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])))) + (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))), (1.0f - (1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * ((float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))) * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))))) * (0.5f * (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])))) + (float)__frsqrte(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]]))), 0.0), *(float *)hkInfinity) * (((float *)((char *)&((xE16 *)a1)[v3]))[((int *)&tmp1)[((int *)&tmp1)[v3]]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[v3]);
    }
    *(__vec2x32float__ *)a0 = tmp2.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x8) = tmp2.m_quad.m_b;
    return ps_float(tmp2.m_quad.m_a);
}
#endif

// 0x80354BE8, size 0x4, hkQuaternion::set
extern "C" float set__12hkQuaternionFRC10hkRotation(hkQuaternion *self, const hkRotation *a1) {
    return quaternionFromRotatation__FR10hkQuadRealRC10hkRotation((hkQuadReal *)self, a1);
}

#ifdef NON_MATCHING
// 0x80354BEC, size 0x110, hkQuaternion::setFlippedRotation. Compiles, but does not match the original code.
extern "C" float setFlippedRotation__12hkQuaternionFRC9hkVector4(hkQuaternion *a0, const hkVector4 *a1) {
    hkVector4 tmp1;
    int v2 = 0;
    int v3 = 1;
    int v4 = 2;
    float v5;
    if (fabsf(*(float *)((char *)a1 + 0x4)) < fabsf(*(float *)a1)) {
        v3 = 0;
        v2 = 1;
        v5 = fabsf(*(float *)((char *)a1 + 0x4));
    } else {
        v5 = fabsf(*(float *)a1);
    }
    if (fabsf(*(float *)((char *)a1 + 0x8)) < v5) {
        v4 = v2;
    }
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    ((float *)&tmp1)[v3] = ((float *)a1)[v4];
    ((float *)&tmp1)[v4] = -(((float *)a1)[v3]);
    __vec2x32float__ t1 = ps_muls0(tmp1.m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))), (1.0f - ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))), 0.0));
    tmp1.m_quad.m_b = ps_muls0(tmp1.m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))), (1.0f - ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp1.m_quad.m_b * tmp1.m_quad.m_b + tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a, tmp1.m_quad.m_a * tmp1.m_quad.m_a))), 0.0));
    *(float *)((char *)&tmp1 + 0xc) = 0.0f;
    a0->m_vec.m_quad.m_a = t1;
    a0->m_vec.m_quad.m_b = tmp1.m_quad.m_b;
    tmp1.m_quad.m_a = t1;
    return ps_float(t1);
}
#endif

// 0x80354CFC, size 0x2C, TODO: __sinit_\hkQuaternion_cpp
