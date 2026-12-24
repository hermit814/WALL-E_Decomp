// hkQuaternion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkQuaternion_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 1.0f; *f = 0.001f;
}
extern const unsigned char pool_000C[12]; const unsigned char pool_000C[12] = { 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0 };
void pool_seed_hkQuaternion_1(volatile float *f, volatile double *d) {
    *f = 0.0f; *d = 0.0; *f = -1.0f; *f = 0.999f; *f = 3.1415927f; *f = -0.001f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 2.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" float quaternionFromRotatation__FR10hkQuadRealRC10hkRotation(hkQuadReal *a0, const hkRotation *a1);
extern "C" double cos(double);
extern "C" double sin(double);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
typedef struct xE16 { char b[16]; } xE16;

inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x80354960, size 0x84, hkQuaternion::setAxisAngle
namespace hkMath { inline float sinI(float a) { return (float)::sin(a); } inline float cosI(float a) { return (float)::cos(a); } }
void hkQuaternion::setAxisAngle(const hkVector4 &axis, float angle) {
    float half = 0.5f * angle;
    m_vec.setMul4(hkMath::sinI(half), axis);
    m_vec(3) = (float)cos(half);
}

#ifdef NON_MATCHING
// 0x803549E4, size 0x204, quaternionFromRotatation. Compiles, but does not match the original code.
extern "C" float quaternionFromRotatation__FR10hkQuadRealRC10hkRotation(hkQuadReal *a0, const hkRotation *a1) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    int arr_6113[3] = { 1, 2 };
    if (*(float *)((char *)a1 + 0x28) + (*(float *)a1 + *(float *)((char *)a1 + 0x14)) > 0.0f) {
        float t1 = hkMath::sqrt(1.0f + (*(float *)((char *)a1 + 0x28) + (*(float *)a1 + *(float *)((char *)a1 + 0x14))));
        *((float *)&tmp2) = 0.5f / t1 * (*(float *)((char *)a1 + 0x18) - *(float *)((char *)a1 + 0x24));
        *(float *)((char *)&tmp2 + 0x4) = 0.5f / t1 * (*(float *)((char *)a1 + 0x20) - *(float *)((char *)a1 + 0x8));
        *(float *)((char *)&tmp2 + 0x8) = 0.5f / t1 * (*(float *)((char *)a1 + 0x4) - *(float *)((char *)a1 + 0x10));
        *(float *)((char *)&tmp2 + 0xc) = 0.5f * t1;
    } else {
        int v3 = 0;
        *((int *)&tmp1) = arr_6113[0];
        *(int *)((char *)&tmp1 + 0x4) = arr_6113[1];
        *(int *)((char *)&tmp1 + 0x8) = arr_6113[2];
        if (*(float *)((char *)a1 + 0x14) > *(float *)a1) {
            v3 = 1;
        }
        if (*(float *)((char *)a1 + 0x28) > ((float *)((char *)&((xE16 *)a1)[v3]))[v3]) {
            v3 = 2;
        }
        float t2 = hkMath::sqrt(1.0f + (((float *)((char *)&((xE16 *)a1)[v3]))[v3] - (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]])));
        ((float *)&tmp2)[v3] = 0.5f * t2;
        *(float *)((char *)&tmp2 + 0xc) = 0.5f / t2 * (((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[((int *)&tmp1)[((int *)&tmp1)[v3]]] - ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[((int *)&tmp1)[v3]]);
        ((float *)&tmp2)[((int *)&tmp1)[v3]] = 0.5f / t2 * (((float *)((char *)&((xE16 *)a1)[v3]))[((int *)&tmp1)[v3]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[v3]]))[v3]);
        ((float *)&tmp2)[((int *)&tmp1)[((int *)&tmp1)[v3]]] = 0.5f / t2 * (((float *)((char *)&((xE16 *)a1)[v3]))[((int *)&tmp1)[((int *)&tmp1)[v3]]] + ((float *)((char *)&((xE16 *)a1)[((int *)&tmp1)[((int *)&tmp1)[v3]]]))[v3]);
    }
    ((hkVector4 *)a0)->operator=(tmp2);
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
    tmp1.setZero4();
    ((float *)&tmp1)[v3] = ((float *)a1)[v4];
    ((float *)&tmp1)[v4] = -(((float *)a1)[v3]);
    float t1 = tmp1.lengthInverse3();
    __vec2x32float__ t2 = ps_muls0(tmp1.m_quad.m_a, t1);
    tmp1.m_quad.m_b = ps_muls0(tmp1.m_quad.m_b, t1);
    *(float *)((char *)&tmp1 + 0xc) = 0.0f;
    a0->m_vec.m_quad.m_a = t2;
    a0->m_vec.m_quad.m_b = tmp1.m_quad.m_b;
    tmp1.m_quad.m_a = t2;
    return ps_float(t2);
}
#endif

// 0x80354CFC, size 0x2C, TODO: __sinit_\hkQuaternion_cpp
