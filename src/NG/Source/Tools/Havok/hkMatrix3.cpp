// hkMatrix3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" void setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(hkMatrix3 *a0, const hkMatrix3 *a1, const hkRotation *a2);
extern "C" void setMul__9hkMatrix3FRC9hkMatrix3RC9hkMatrix3(hkMatrix3 *a0, const hkMatrix3 *a1, const hkMatrix3 *a2);
#ifdef NON_MATCHING
extern "C" void setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *a0, const hkMatrix3 *a1);
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
#endif

// 0x8034D4B8, size 0x34, hkMatrix3::transpose
extern "C" void transpose__9hkMatrix3Fv(hkMatrix3 *a0) {
    float t1 = *(float *)((char *)a0 + 0x10);
    float t2 = *(float *)((char *)a0 + 0x20);
    float t3 = *(float *)((char *)a0 + 0x24);
    *(float *)((char *)a0 + 0x10) = *(float *)((char *)a0 + 0x4);
    *(float *)((char *)a0 + 0x4) = t1;
    *(float *)((char *)a0 + 0x20) = *(float *)((char *)a0 + 0x8);
    *(float *)((char *)a0 + 0x8) = t2;
    *(float *)((char *)a0 + 0x24) = *(float *)((char *)a0 + 0x18);
    *(float *)((char *)a0 + 0x18) = t3;
}

#ifdef NON_MATCHING
// 0x8034D4EC, size 0xA8. Compiles, but does not match the original code.
extern "C" void hkMatrix3_setMulMat3Mat3(int a0, void *a1, int a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    int v4 = 2;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)a1;
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x8);
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x10);
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x18);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x20);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x28);
    int v5 = 32;
    do {
        v4--;
        __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)(a2 + v5), *(__vec2x32float__ *)(a2 + v5));
        __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)(a2 + v5), *(__vec2x32float__ *)(a2 + v5));
        __vec2x32float__ t3 = ps_merge00(*(float *)((char *)(a2 + v5) + 0x8), *(float *)((char *)(a2 + v5) + 0x8));
        *(__vec2x32float__ *)(a0 + v5) = *(__vec2x32float__ *)((char *)a1 + 0x20) * t3 + (*(__vec2x32float__ *)((char *)a1 + 0x10) * t1 + ps_muls0(*(__vec2x32float__ *)a1, t2));
        *(__vec2x32float__ *)((char *)(a0 + v5) + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x28) * t3 + (*(__vec2x32float__ *)((char *)a1 + 0x18) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x8), t2));
        v5 -= 16;
    } while (v4 >= 0);
}
#endif

// 0x8034D594, size 0x60, hkMatrix3::setTranspose
extern "C" void setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *a0, const hkMatrix3 *a1) {
    *(float *)a0 = *(float *)a1;
    *(float *)((char *)a0 + 0x14) = *(float *)((char *)a1 + 0x14);
    *(float *)((char *)a0 + 0x28) = *(float *)((char *)a1 + 0x28);
    *(float *)((char *)a0 + 0xc) = 0.0f;
    *(float *)((char *)a0 + 0x1c) = 0.0f;
    *(float *)((char *)a0 + 0x2c) = 0.0f;
    *(float *)((char *)a0 + 0x4) = *(float *)((char *)a1 + 0x10);
    *(float *)((char *)a0 + 0x10) = *(float *)((char *)a1 + 0x4);
    *(float *)((char *)a0 + 0x8) = *(float *)((char *)a1 + 0x20);
    *(float *)((char *)a0 + 0x20) = *(float *)((char *)a1 + 0x8);
    *(float *)((char *)a0 + 0x18) = *(float *)((char *)a1 + 0x24);
    *(float *)((char *)a0 + 0x24) = *(float *)((char *)a1 + 0x18);
}

#ifdef NON_MATCHING
// 0x8034D5F4, size 0xA8, hkMatrix3::setMul. Compiles, but does not match the original code.
extern "C" void setMul__9hkMatrix3FRC9hkMatrix3RC9hkMatrix3(hkMatrix3 *a0, const hkMatrix3 *a1, const hkMatrix3 *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    int v4 = 2;
    tmp1.m_quad.m_a = a1->m_col0.m_quad.m_a;
    tmp1.m_quad.m_b = a1->m_col0.m_quad.m_b;
    tmp2.m_quad.m_a = a1->m_col1.m_quad.m_a;
    tmp2.m_quad.m_b = a1->m_col1.m_quad.m_b;
    tmp3.m_quad.m_a = a1->m_col2.m_quad.m_a;
    tmp3.m_quad.m_b = a1->m_col2.m_quad.m_b;
    int v5 = 32;
    do {
        v4--;
        __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)((char *)a2 + v5), *(__vec2x32float__ *)((char *)a2 + v5));
        __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)((char *)a2 + v5), *(__vec2x32float__ *)((char *)a2 + v5));
        __vec2x32float__ t3 = ps_merge00(*(float *)((char *)a2 + v5 + 0x8), *(float *)((char *)a2 + v5 + 0x8));
        *(__vec2x32float__ *)((char *)a0 + v5) = a1->m_col2.m_quad.m_a * t3 + (a1->m_col1.m_quad.m_a * t1 + ps_muls0(a1->m_col0.m_quad.m_a, t2));
        *(__vec2x32float__ *)((char *)a0 + v5 + 0x8) = a1->m_col2.m_quad.m_b * t3 + (a1->m_col1.m_quad.m_b * t1 + ps_muls0(a1->m_col0.m_quad.m_b, t2));
        v5 -= 16;
    } while (v4 >= 0);
}
#endif

// 0x8034D69C, size 0x64, hkMatrix3::changeBasis
extern "C" void changeBasis__9hkMatrix3FRC10hkRotation(hkMatrix3 *a0, const hkRotation *a1) {
    hkMatrix3 tmp1;
    setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(&tmp1, a0, a1);
    setMul__9hkMatrix3FRC9hkMatrix3RC9hkMatrix3(a0, a1, &tmp1);
}

#ifdef NON_MATCHING
// 0x8034D700, size 0xD8, hkMatrix3::setMulInverse. Compiles, but does not match the original code.
extern "C" void setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(hkMatrix3 *a0, const hkMatrix3 *a1, const hkRotation *a2) {
    hkMatrix3 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    setTranspose__9hkMatrix3FRC9hkMatrix3(&tmp1, a2);
    int v5 = 2;
    tmp2.m_quad.m_a = a1->m_col0.m_quad.m_a;
    tmp2.m_quad.m_b = a1->m_col0.m_quad.m_b;
    tmp3.m_quad.m_a = a1->m_col1.m_quad.m_a;
    tmp3.m_quad.m_b = a1->m_col1.m_quad.m_b;
    tmp4.m_quad.m_a = a1->m_col2.m_quad.m_a;
    tmp4.m_quad.m_b = a1->m_col2.m_quad.m_b;
    int v6 = 32;
    do {
        v5--;
        __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)((char *)&tmp1 + v6), *(__vec2x32float__ *)((char *)&tmp1 + v6));
        __vec2x32float__ t2 = ps_merge00(*(__vec2x32float__ *)((char *)&tmp1 + v6), *(__vec2x32float__ *)((char *)&tmp1 + v6));
        __vec2x32float__ t3 = ps_merge00(*(float *)((char *)&tmp1 + v6 + 0x8), *(float *)((char *)&tmp1 + v6 + 0x8));
        *(__vec2x32float__ *)((char *)a0 + v6) = a1->m_col2.m_quad.m_a * t3 + (a1->m_col1.m_quad.m_a * t1 + ps_muls0(a1->m_col0.m_quad.m_a, t2));
        *(__vec2x32float__ *)((char *)a0 + v6 + 0x8) = a1->m_col2.m_quad.m_b * t3 + (a1->m_col1.m_quad.m_b * t1 + ps_muls0(a1->m_col0.m_quad.m_b, t2));
        v6 -= 16;
    } while (v5 >= 0);
}
#endif

#ifdef NON_MATCHING
// 0x8034D7D8, size 0x2E4, hkMatrix3::isApproximatelyEqual. Compiles, but does not match the original code.
extern "C" int isApproximatelyEqual__9hkMatrix3CFRC9hkMatrix3f(hkMatrix3 *a0, const hkMatrix3 *a1, float a2) {
    hkVector4 tmp3[2];
    hkVector4 tmp2[2];
    hkVector4 tmp1[2];
    __vec2x32float__ t1 = ps_merge00(a2, a2);
    *(__vec2x32float__ *)((char *)tmp3 + 0x10) = t1;
    tmp3->m_quad.m_a = ps_abs(a0->m_col0.m_quad.m_a - a1->m_col0.m_quad.m_a);
    *(__vec2x32float__ *)((char *)tmp3 + 0x18) = t1;
    tmp3->m_quad.m_b = ps_abs(a0->m_col0.m_quad.m_b - a1->m_col0.m_quad.m_b);
    int v4;
    if (*(float *)((char *)tmp3 + 0x4) <= *(float *)((char *)tmp3 + 0x14)) {
        v4 = 4;
    } else {
        v4 = 0;
    }
    int v5;
    if (*(float *)tmp3 <= *(float *)((char *)tmp3 + 0x10)) {
        v5 = 8;
    } else {
        v5 = 0;
    }
    int v6;
    if (*(float *)((char *)tmp3 + 0x8) <= *(float *)((char *)tmp3 + 0x18)) {
        v6 = 2;
    } else {
        v6 = 0;
    }
    int v7;
    if (*(float *)((char *)tmp3 + 0xc) <= *(float *)((char *)tmp3 + 0x1c)) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    bool v8 = (((v7 | v4) | (v6 | v5)) & 14) == 14 != 0;
    if (v8) {
        __vec2x32float__ t2 = ps_merge00(a2, a2);
        *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t2;
        tmp2->m_quad.m_a = ps_abs(a0->m_col1.m_quad.m_a - a1->m_col1.m_quad.m_a);
        *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t2;
        tmp2->m_quad.m_b = ps_abs(a0->m_col1.m_quad.m_b - a1->m_col1.m_quad.m_b);
        int v9;
        if (*(float *)((char *)tmp2 + 0x4) <= *(float *)((char *)tmp2 + 0x14)) {
            v9 = 4;
        } else {
            v9 = 0;
        }
        int v10;
        if (*(float *)tmp2 <= *(float *)((char *)tmp2 + 0x10)) {
            v10 = 8;
        } else {
            v10 = 0;
        }
        int v11;
        if (*(float *)((char *)tmp2 + 0x8) <= *(float *)((char *)tmp2 + 0x18)) {
            v11 = 2;
        } else {
            v11 = 0;
        }
        int v12;
        if (*(float *)((char *)tmp2 + 0xc) <= *(float *)((char *)tmp2 + 0x1c)) {
            v12 = 1;
        } else {
            v12 = 0;
        }
        v8 = (((v12 | v9) | (v11 | v10)) & 14) == 14 != 0;
    }
    bool v13 = v8 != 0;
    if (v13) {
        __vec2x32float__ t3 = ps_merge00(a2, a2);
        *(__vec2x32float__ *)((char *)tmp1 + 0x10) = t3;
        tmp1->m_quad.m_a = ps_abs(a0->m_col2.m_quad.m_a - a1->m_col2.m_quad.m_a);
        *(__vec2x32float__ *)((char *)tmp1 + 0x18) = t3;
        tmp1->m_quad.m_b = ps_abs(a0->m_col2.m_quad.m_b - a1->m_col2.m_quad.m_b);
        int v14;
        if (*(float *)((char *)tmp1 + 0x4) <= *(float *)((char *)tmp1 + 0x14)) {
            v14 = 4;
        } else {
            v14 = 0;
        }
        int v15;
        if (*(float *)tmp1 <= *(float *)((char *)tmp1 + 0x10)) {
            v15 = 8;
        } else {
            v15 = 0;
        }
        int v16;
        if (*(float *)((char *)tmp1 + 0x8) <= *(float *)((char *)tmp1 + 0x18)) {
            v16 = 2;
        } else {
            v16 = 0;
        }
        int v17;
        if (*(float *)((char *)tmp1 + 0xc) <= *(float *)((char *)tmp1 + 0x1c)) {
            v17 = 1;
        } else {
            v17 = 0;
        }
        v13 = (((v17 | v14) | (v16 | v15)) & 14) == 14 != 0;
    }
    return v13 << 24;
}
#endif

#ifdef NON_MATCHING
// 0x8034DABC, size 0x74, hkMatrix3::add. Compiles, but does not match the original code.
extern "C" void add__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *a0, const hkMatrix3 *a1) {
    a0->m_col0.m_quad.m_a = a0->m_col0.m_quad.m_a + a1->m_col0.m_quad.m_a;
    a0->m_col0.m_quad.m_b = a0->m_col0.m_quad.m_b + a1->m_col0.m_quad.m_b;
    a0->m_col1.m_quad.m_a = a0->m_col1.m_quad.m_a + a1->m_col1.m_quad.m_a;
    a0->m_col1.m_quad.m_b = a0->m_col1.m_quad.m_b + a1->m_col1.m_quad.m_b;
    a0->m_col2.m_quad.m_a = a0->m_col2.m_quad.m_a + a1->m_col2.m_quad.m_a;
    a0->m_col2.m_quad.m_b = a0->m_col2.m_quad.m_b + a1->m_col2.m_quad.m_b;
}
#endif

// 0x8034DB30, size 0x84, hkMatrix3::mul
extern "C" void mul__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *a0, hkMatrix3 *a1) {
    hkMatrix3 tmp1;
    setMul__9hkMatrix3FRC9hkMatrix3RC9hkMatrix3(&tmp1, a0, a1);
    hkQuadReal *t1 = &tmp1.m_col0.m_quad;
    a0->m_col0.m_quad.m_a = t1->m_a;
    a0->m_col0.m_quad.m_b = t1->m_b;
    t1 = &tmp1.m_col1.m_quad;
    a0->m_col1.m_quad.m_a = t1->m_a;
    hkQuadReal &t2 = tmp1.m_col2.m_quad;
    a0->m_col1.m_quad.m_b = t1->m_b;
    a0->m_col2.m_quad.m_a = t2.m_a;
    a0->m_col2.m_quad.m_b = t2.m_b;
}

#ifdef NON_MATCHING
// 0x8034DBB4, size 0x58, hkMatrix3::mul. Compiles, but does not match the original code.
extern "C" void mul__9hkMatrix3FRCf(hkMatrix3 *a0, const float *a1) {
    a0->m_col0.m_quad.m_a = ps_muls0(a0->m_col0.m_quad.m_a, *a1);
    a0->m_col0.m_quad.m_b = ps_muls0(a0->m_col0.m_quad.m_b, *a1);
    a0->m_col1.m_quad.m_a = ps_muls0(a0->m_col1.m_quad.m_a, *a1);
    a0->m_col1.m_quad.m_b = ps_muls0(a0->m_col1.m_quad.m_b, *a1);
    a0->m_col2.m_quad.m_a = ps_muls0(a0->m_col2.m_quad.m_a, *a1);
    a0->m_col2.m_quad.m_b = ps_muls0(a0->m_col2.m_quad.m_b, *a1);
}
#endif
