// hkpPoweredChainSolverUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0; *f = 0.0f; *f = 1.1920929e-07f; *f = 1.0f; *f = 1.05f;
}
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" void hkMatrix6SetMulV(void *, void *, void *);
extern "C" void hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(void *, void *, int, void *, void *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x803A3130, size 0x29C. Compiles, but does not match the original code.
extern "C" void hkPoweredChain_UpdateLuDecomposition(int a0, int a1, int a2, int a3) {
    int tmp1;
    int tmp2[19];
    hkVector4 tmp3[12];
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11;
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    int tmp16[2];
    int v17;
    if (a0 - 1 < 0) {
        v17 = 0;
    } else {
        v17 = a0 - 1;
    }
    hkVector4 *v18 = &tmp4;
    do {
        v18 = (hkVector4 *)((char *)v18 + 0x30);
    } while (v18 < (hkVector4 *)tmp16);
    if (v17) {
        hkVector4 *v19 = tmp3;
        do {
            v19 = (hkVector4 *)((char *)v19 + 0x30);
        } while (v19 < &tmp4);
        tmp4.m_quad.m_a = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960) + 0x300);
        tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 768) + 0x8);
        tmp5.m_quad.m_a = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960) + 0x310);
        tmp5.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 784) + 0x8);
        tmp6.m_quad.m_a = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960) + 0x320);
        tmp6.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 800) + 0x8);
        tmp7.m_quad.m_a = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960) + 0x330);
        tmp7.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 816) + 0x8);
        tmp8.m_quad.m_a = *(__vec2x32float__ *)(a3 + (v17 - 1) * 960 + 832);
        tmp8.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 832) + 0x8);
        tmp9.m_quad.m_a = *(__vec2x32float__ *)(a3 + (v17 - 1) * 960 + 848);
        tmp9.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 848) + 0x8);
        tmp10.m_quad.m_a = *(__vec2x32float__ *)(a3 + (v17 - 1) * 960 + 864);
        tmp10.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 864) + 0x8);
        tmp11.m_quad.m_a = *(__vec2x32float__ *)(a3 + (v17 - 1) * 960 + 880);
        tmp11.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 880) + 0x8);
        tmp12.m_quad.m_a = *(__vec2x32float__ *)(a3 + (v17 - 1) * 960 + 896);
        tmp12.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 896) + 0x8);
        tmp13.m_quad.m_a = *(__vec2x32float__ *)(a3 + (v17 - 1) * 960 + 912);
        tmp13.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 912) + 0x8);
        tmp14.m_quad.m_a = *(__vec2x32float__ *)(a3 + (v17 - 1) * 960 + 928);
        tmp14.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 928) + 0x8);
        tmp15.m_quad.m_a = *(__vec2x32float__ *)(a3 + (v17 - 1) * 960 + 944);
        tmp15.m_quad.m_b = *(__vec2x32float__ *)((char *)(a3 + (v17 - 1) * 960 + 944) + 0x8);
        tmp2[0] = a3 + (v17 - 1) * 960 + 384;
    } else {
        *(__vec2x32float__ *)((char *)tmp2 + 0xc) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)tmp2 + 0x14) = *(__vec2x32float__ *)"";
        tmp4.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp4.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp5.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp5.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp6.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp6.m_quad.m_b = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)tmp2 + 0x1c) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)tmp2 + 0x24) = *(__vec2x32float__ *)"";
        tmp7.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp7.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp8.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp8.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp9.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp9.m_quad.m_b = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)tmp2 + 0x2c) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)tmp2 + 0x34) = *(__vec2x32float__ *)"";
        tmp10.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp10.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp11.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp11.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp12.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp12.m_quad.m_b = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)tmp2 + 0x3c) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)tmp2 + 0x44) = *(__vec2x32float__ *)"";
        tmp13.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp13.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp14.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp14.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp15.m_quad.m_a = *(__vec2x32float__ *)"";
        tmp15.m_quad.m_b = *(__vec2x32float__ *)"";
        tmp2[0] = (int)&tmp4;
    }
    int v20 = v17 * 960;
    int v21 = v17 << 6;
    for (int v22 = v17; v22 < a1; v22++) {
        *((bool *)&tmp1) = a1 - 1 - v22 != 0;
        hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(&tmp1, (void *)(a3 + v20), a2 + v21, &tmp4, tmp2);
        v20 += 960;
        v21 += 64;
    }
}
#endif

// 0x803A33CC, size 0x5E4, TODO: hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow
#ifdef NON_MATCHING
// 0x803A39B0, size 0x9C. Compiles, but does not match the original code.
extern "C" void hkPoweredChain_DisableMotorInMatrixRow_ThisConstraint(void *a0, void *a1, int a2, int a3) {
    if (!*(unsigned char *)a0) {
        return;
    }
    int v1 = a2 + 144;
    int i;
    for (i = 0; i < 3; i++) {
        if ((*(unsigned char *)a0 >> i * 2) & 3) {
            *(float *)((char *)(i * 4) + (a2 + 0x60)) = 0.0f;
            *(float *)((char *)(i * 4) + (a2 + 0x70)) = 0.0f;
            *(float *)((char *)(i * 4) + (a2 + 0x80)) = 0.0f;
            *(float *)((char *)(i * 4) + (a2 + 0x90)) = 0.0f;
            *(float *)((char *)(i * 4) + (a2 + 0xa0)) = 0.0f;
            *(float *)((char *)(i * 4) + (a2 + 0xb0)) = 0.0f;
            ((float *)v1)[i] = 1.0f;
            if (*(char *)a1) {
                *(float *)((char *)(i * 4) + (a3 + 0x60)) = 0.0f;
                *(float *)((char *)(i * 4) + (a3 + 0x70)) = 0.0f;
                *(float *)((char *)(i * 4) + (a3 + 0x80)) = 0.0f;
                *(float *)((char *)(i * 4) + (a3 + 0x90)) = 0.0f;
                *(float *)((char *)(i * 4) + (a3 + 0xa0)) = 0.0f;
                *(float *)((char *)(i * 4) + (a3 + 0xb0)) = 0.0f;
            }
        }
        v1 += 16;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803A3A4C, size 0xA0. Compiles, but does not match the original code.
extern "C" void hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(void *a0, void *a1) {
    if (!*(unsigned char *)a0) {
        return;
    }
    if ((*(unsigned char *)a0 >> 0) & 3) {
        *(__vec2x32float__ *)((char *)a1 + 0x30) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)a1 + 0x38) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)a1 + 0x90) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)a1 + 0x98) = *(__vec2x32float__ *)"";
    }
    if ((*(unsigned char *)a0 >> 2) & 3) {
        *(__vec2x32float__ *)((char *)a1 + 0x40) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)a1 + 0x48) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)a1 + 0xa0) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)a1 + 0xa8) = *(__vec2x32float__ *)"";
    }
    if (!((*(unsigned char *)a0 >> 4) & 3)) {
        return;
    }
    *(__vec2x32float__ *)((char *)a1 + 0x50) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a1 + 0x58) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a1 + 0xb0) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a1 + 0xb8) = *(__vec2x32float__ *)"";
}
#endif

#ifdef NON_MATCHING
// 0x803A3AEC, size 0x668. Compiles, but does not match the original code.
extern "C" void hkPoweredChain_CalculateVelocities(void *a0, int a1) {
    hkVector4 tmp1[5];
    hkVector4 tmp2[9];
    hkVector4 tmp3[8];
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    while (0 < *(int *)((char *)a0 + 0x4)) {
        int i;
        for (i = 0; i < 3; i++) {
            *(int *)((char *)tmp2 + 0x60) = *(int *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64);
            *(int *)((char *)tmp2 + 0x68) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64) + 0x8);
            *(int *)((char *)tmp2 + 0x6c) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64) + 0xc);
            *(int *)((char *)tmp2 + 0x50) = *(int *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80);
            *(int *)((char *)tmp2 + 0x64) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64) + 0x4);
            *(int *)((char *)tmp2 + 0x54) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x4);
            *(int *)((char *)tmp2 + 0x58) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8);
            *(__vec2x32float__ *)((char *)tmp3 + 0x70) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x10) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64);
            *(int *)((char *)tmp2 + 0x80) = *(int *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64);
            *(int *)((char *)tmp2 + 0x84) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64) + 0x4);
            *(int *)((char *)tmp2 + 0x88) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64) + 0x8);
            *(int *)((char *)tmp2 + 0x8c) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64) + 0xc);
            *(__vec2x32float__ *)((char *)tmp3 + 0x78) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x18) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64) + 0x8);
            *(__vec2x32float__ *)((char *)tmp3 + 0x60) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80);
            *(__vec2x32float__ *)((char *)tmp3 + 0x68) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x8);
            *(__vec2x32float__ *)((char *)tmp3 + 0x50) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x10) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64);
            *(__vec2x32float__ *)((char *)tmp3 + 0x58) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x18) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64) + 0x8);
            *(__vec2x32float__ *)((char *)tmp3 + 0x40) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80);
            *(__vec2x32float__ *)((char *)tmp3 + 0x48) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8);
            *(__vec2x32float__ *)((char *)tmp3 + 0x10) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x20);
            *(__vec2x32float__ *)((char *)tmp3 + 0x18) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x28);
            *(__vec2x32float__ *)((char *)tmp3 + 0x30) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x10) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64) - (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x10) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64))) * *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x10) + i * 48);
            *(__vec2x32float__ *)((char *)tmp3 + 0x38) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x18) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64) + 0x8) - (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x18) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64) + 0x8))) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x8);
            *(__vec2x32float__ *)((char *)tmp3 + 0x20) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x10) + (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x20);
            *(__vec2x32float__ *)((char *)tmp3 + 0x28) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x18) + (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x28);
            *(int *)((char *)tmp2 + 0x70) = *(int *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80);
            *(int *)((char *)tmp2 + 0x74) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x4);
            *(int *)((char *)tmp2 + 0x78) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x8);
            *(int *)((char *)tmp2 + 0x7c) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0xc);
            *(int *)((char *)tmp2 + 0x5c) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0xc);
            *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)((char *)tmp2 + 0x50) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x20);
            *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)tmp2 + 0x58) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x28);
            __vec2x32float__ t1 = ps_muls0((*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x10) + (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x20) + (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x10) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64) - (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x10) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64))) * *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x10) + i * 48), *(float *)((char *)a0 + 0xc));
            __vec2x32float__ t2 = ps_muls0((*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x18) + (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x28) + (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x18) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 64) + 0x8) - (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x18) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 64) + 0x8))) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x8), *(float *)((char *)a0 + 0xc));
            *(__vec2x32float__ *)((char *)tmp2 + 0x48) = (*(__vec2x32float__ *)((char *)tmp2 + 0x88) - *(__vec2x32float__ *)((char *)tmp2 + 0x68)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x8);
            __vec2x32float__ t3 = ps_muls0(*(__vec2x32float__ *)((char *)tmp2 + 0x70) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x10) + *(__vec2x32float__ *)((char *)tmp2 + 0x50) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x20) + (*(__vec2x32float__ *)((char *)tmp2 + 0x80) - *(__vec2x32float__ *)((char *)tmp2 + 0x60)) * *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x10) + i * 48), *(float *)((char *)a0 + 0x8) * *(float *)((char *)*(void **)a0 + 0x40));
            *(__vec2x32float__ *)((char *)tmp2 + 0x30) = *(__vec2x32float__ *)((char *)tmp2 + 0x70) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x10) + *(__vec2x32float__ *)((char *)tmp2 + 0x50) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x20);
            __vec2x32float__ t4 = ps_muls0(*(__vec2x32float__ *)((char *)tmp2 + 0x78) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x18) + *(__vec2x32float__ *)((char *)tmp2 + 0x58) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x28) + (*(__vec2x32float__ *)((char *)tmp2 + 0x88) - *(__vec2x32float__ *)((char *)tmp2 + 0x68)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x8), *(float *)((char *)a0 + 0x8) * *(float *)((char *)*(void **)a0 + 0x40));
            tmp3->m_quad.m_a = t3;
            tmp3->m_quad.m_b = t4;
            *(__vec2x32float__ *)((char *)tmp2 + 0x38) = *(__vec2x32float__ *)((char *)tmp2 + 0x78) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x18) + *(__vec2x32float__ *)((char *)tmp2 + 0x58) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0x28);
            *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t3 + t1;
            tmp4.m_quad.m_a = t1;
            *(__vec2x32float__ *)((char *)tmp2 + 0x40) = (*(__vec2x32float__ *)((char *)tmp2 + 0x80) - *(__vec2x32float__ *)((char *)tmp2 + 0x60)) * *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x10) + i * 48);
            tmp4.m_quad.m_b = t2;
            *(float *)(a1 + 0 + i * 4) = *(float *)((char *)(*(int *)((char *)a0 + 0x10) + i * 48) + 0xc) * *(float *)((char *)a0 + 0x8) - ps_float(ps_sum0(t3 + t1 + (t4 + t2), t3 + t1, t3 + t1));
            *(__vec2x32float__ *)((char *)tmp1 + 0x40) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80);
            *(__vec2x32float__ *)((char *)tmp1 + 0x48) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x8);
            *(__vec2x32float__ *)((char *)tmp1 + 0x30) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80);
            *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t4 + t2;
            *(__vec2x32float__ *)((char *)tmp1 + 0x38) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8);
            *(__vec2x32float__ *)((char *)tmp1 + 0x20) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80)) * *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x14) + i * 32);
            *(__vec2x32float__ *)((char *)tmp1 + 0x28) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x8);
            *(__vec2x32float__ *)((char *)tmp1 + 0x10) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x10);
            *((int *)&tmp9) = *(int *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80);
            __vec2x32float__ t5 = ps_muls0((*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80)) * *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x14) + i * 32) + (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x20) - *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x10), *(float *)((char *)(*(int *)((char *)a0 + 0x24) + 0 + i * 20) + 0x14));
            *(int *)((char *)&tmp9 + 0x4) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x4);
            __vec2x32float__ t6 = ps_muls0((*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0)) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x8) + (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x18), *(float *)((char *)(*(int *)((char *)a0 + 0x24) + 0 + i * 20) + 0x14));
            *(int *)((char *)&tmp8 + 0xc) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0xc);
            *(int *)((char *)&tmp8 + 0x8) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8);
            *(int *)((char *)&tmp9 + 0x8) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0x8);
            *(int *)((char *)&tmp9 + 0xc) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0) + 80) + 0xc);
            *((int *)&tmp8) = *(int *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80);
            *(int *)((char *)&tmp8 + 0x4) = *(int *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x4);
            *(__vec2x32float__ *)((char *)tmp1 + 0x18) = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1]) + 0x28) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[1] + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x18);
            tmp2->m_quad.m_a = t5;
            __vec2x32float__ t7 = ps_muls0(tmp9.m_quad.m_b * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x8) + tmp8.m_quad.m_b * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x18), *(float *)((char *)(*(int *)((char *)a0 + 0x24) + 0 + i * 20) + 0x10) * *(float *)((char *)*(void **)a0 + 0x40));
            tmp7.m_quad.m_a = tmp9.m_quad.m_a * *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x14) + i * 32);
            tmp7.m_quad.m_b = tmp9.m_quad.m_b * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x8);
            __vec2x32float__ t8 = ps_muls0(tmp9.m_quad.m_a * *(__vec2x32float__ *)(*(int *)((char *)a0 + 0x14) + i * 32) + tmp8.m_quad.m_a * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x10), *(float *)((char *)(*(int *)((char *)a0 + 0x24) + 0 + i * 20) + 0x10) * *(float *)((char *)*(void **)a0 + 0x40));
            tmp6.m_quad.m_a = tmp8.m_quad.m_a * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x10);
            tmp1->m_quad.m_a = t8;
            tmp1->m_quad.m_b = t7;
            tmp6.m_quad.m_b = tmp8.m_quad.m_b * *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x18);
            tmp2->m_quad.m_b = t6;
            tmp5.m_quad.m_a = t8 + t5;
            tmp5.m_quad.m_b = t7 + t6;
            *(float *)((char *)(a1 + 0 + i * 4) + 0x10) = *(float *)((char *)(*(int *)((char *)a0 + 0x14) + i * 32) + 0x1c) * *(float *)((char *)(*(int *)((char *)a0 + 0x24) + 0 + i * 20) + 0x10) - ps_float(ps_sum0(t8 + t5 + (t7 + t6), t8 + t5, t8 + t5));
        }
        *(float *)((char *)(a1 + 0) + 0xc) = 0.0f;
        *(float *)((char *)(a1 + 0) + 0x1c) = 0.0f;
    }
}
#endif

// 0x803A4154, size 0x54
extern "C" void hkPoweredChain_OverwriteVelocityWithExplicitImpulse(int a0, int a1, int a2, int a3) {
    int t1 = a2 + (a0 << 6);
    int t2 = a3 + (a0 << 5);
    float v1;
    if (((*(unsigned char *)t1 >> (a1 << 1)) & 3) == 1) {
        v1 = *(float *)((char *)(t1 + a1 * 20) + 0x4);
    } else {
        v1 = *(float *)((char *)(t1 + a1 * 20) + 0x8);
    }
    *(float *)((char *)(t2 + (a1 << 2)) + 0x10) = v1;
}

#ifdef NON_MATCHING
// 0x803A41A8, size 0x1F8. Compiles, but does not match the original code.
extern "C" float hkPoweredChain_RestoreVelocityValue(int a0, int a1, void *a2, int a3) {
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1[5];
    int t1 = *(int *)((char *)a2 + 0x1c) + (*(int **)((char *)a2 + 0x18))[a0] + 80;
    int t2 = *(int *)((char *)a2 + 0x1c) + (*(int **)((char *)a2 + 0x18))[a0 + 1];
    int t3 = *(int *)((char *)a2 + 0x14) + ((a1 + ((a0 << 2) - a0)) << 5);
    __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)(*(int *)((char *)a2 + 0x1c) + (*(int **)((char *)a2 + 0x18))[a0]) + 0x28) - *(__vec2x32float__ *)((char *)t1 + 0x8);
    int t5 = *(int *)((char *)a2 + 0x24) + (a0 << 6) + a1 * 20;
    __vec2x32float__ t6 = (*(__vec2x32float__ *)((char *)(*(int *)((char *)a2 + 0x1c) + (*(int **)((char *)a2 + 0x18))[a0]) + 0x20) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a2 + 0x1c) + (*(int **)((char *)a2 + 0x18))[a0]) + 0x50)) * *(__vec2x32float__ *)t3;
    *(__vec2x32float__ *)((char *)tmp1 + 0x40) = *(__vec2x32float__ *)((char *)(*(int *)((char *)a2 + 0x1c) + (*(int **)((char *)a2 + 0x18))[a0]) + 0x20) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a2 + 0x1c) + (*(int **)((char *)a2 + 0x18))[a0]) + 0x50);
    float t7 = *(float *)((char *)t5 + 0x14);
    *(__vec2x32float__ *)((char *)tmp1 + 0x48) = t4;
    float t8 = *(float *)((char *)t5 + 0x10);
    *(__vec2x32float__ *)((char *)tmp1 + 0x30) = *(__vec2x32float__ *)((char *)t2 + 0x20) - *(__vec2x32float__ *)((char *)t2 + 0x50);
    void *t9 = *(void **)a2;
    *(__vec2x32float__ *)((char *)tmp1 + 0x38) = *(__vec2x32float__ *)((char *)t2 + 0x28) - *(__vec2x32float__ *)((char *)(t2 + 80) + 0x8);
    float t10 = *(float *)((char *)t3 + 0x1c);
    *(__vec2x32float__ *)((char *)tmp1 + 0x20) = t6;
    *(__vec2x32float__ *)((char *)tmp1 + 0x28) = t4 * *(__vec2x32float__ *)((char *)t3 + 0x8);
    int t11 = *(int *)((char *)t1 + 0x4);
    int t12 = *(int *)((char *)t1 + 0x8);
    int t13 = *(int *)((char *)t1 + 0xc);
    float t14 = *(float *)((char *)t9 + 0x40);
    __vec2x32float__ t15 = ps_muls0(t6 + (*(__vec2x32float__ *)((char *)t2 + 0x20) - *(__vec2x32float__ *)((char *)t2 + 0x50)) * *(__vec2x32float__ *)((char *)t3 + 0x10), t7);
    *((int *)&tmp7) = *(int *)t1;
    int t16 = *(int *)(t2 + 80);
    int t17 = *(int *)((char *)(t2 + 80) + 0x4);
    *(int *)((char *)&tmp7 + 0x4) = t11;
    int t18 = *(int *)((char *)(t2 + 80) + 0x8);
    __vec2x32float__ t19 = ps_muls0(t4 * *(__vec2x32float__ *)((char *)t3 + 0x8) + (*(__vec2x32float__ *)((char *)t2 + 0x28) - *(__vec2x32float__ *)((char *)(t2 + 80) + 0x8)) * *(__vec2x32float__ *)((char *)t3 + 0x18), t7);
    int t20 = *(int *)((char *)(t2 + 80) + 0xc);
    *(int *)((char *)&tmp7 + 0x8) = t12;
    *(int *)((char *)&tmp7 + 0xc) = t13;
    *((int *)&tmp6) = t16;
    *(int *)((char *)&tmp6 + 0x4) = t17;
    *(int *)((char *)&tmp6 + 0x8) = t18;
    *(int *)((char *)&tmp6 + 0xc) = t20;
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = (*(__vec2x32float__ *)((char *)t2 + 0x20) - *(__vec2x32float__ *)((char *)t2 + 0x50)) * *(__vec2x32float__ *)((char *)t3 + 0x10);
    __vec2x32float__ t21 = ps_muls0(tmp7.m_quad.m_a * *(__vec2x32float__ *)t3 + tmp6.m_quad.m_a * *(__vec2x32float__ *)((char *)t3 + 0x10), t8 * t14);
    tmp2.m_quad.m_a = t15;
    tmp1->m_quad.m_a = t21;
    tmp4.m_quad.m_b = tmp6.m_quad.m_b * *(__vec2x32float__ *)((char *)t3 + 0x18);
    __vec2x32float__ t22 = ps_muls0(tmp7.m_quad.m_b * *(__vec2x32float__ *)((char *)t3 + 0x8) + tmp6.m_quad.m_b * *(__vec2x32float__ *)((char *)t3 + 0x18), t8 * t14);
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = (*(__vec2x32float__ *)((char *)t2 + 0x28) - *(__vec2x32float__ *)((char *)(t2 + 80) + 0x8)) * *(__vec2x32float__ *)((char *)t3 + 0x18);
    tmp1->m_quad.m_b = t22;
    tmp5.m_quad.m_a = tmp7.m_quad.m_a * *(__vec2x32float__ *)t3;
    tmp5.m_quad.m_b = tmp7.m_quad.m_b * *(__vec2x32float__ *)((char *)t3 + 0x8);
    tmp4.m_quad.m_a = tmp6.m_quad.m_a * *(__vec2x32float__ *)((char *)t3 + 0x10);
    tmp2.m_quad.m_b = t19;
    tmp3.m_quad.m_a = t21 + t15;
    *(float *)((char *)(a3 + (a0 << 5) + (a1 << 2)) + 0x10) = t10 * t8 - ps_float(ps_sum0(t21 + t15 + (t22 + t19), t21 + t15, t21 + t15));
    tmp3.m_quad.m_b = t22 + t19;
    return ps_float(t22 + t19);
}
#endif

#ifdef NON_MATCHING
// 0x803A43A0, size 0x130. Compiles, but does not match the original code.
extern "C" void hkPoweredChain_SolveConstraintMatrix_ComputeVectorG(void *a0, int a1) {
    int tmp1[2];
    int tmp2[2];
    int tmp3[2];
    int tmp4[5];
    *(__vec2x32float__ *)((char *)(a1 + 32) - 0x20) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)(a1 + 32) - 0x18) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)(a1 + 32) - 0x10) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)(a1 + 32) - 0x8) = *(__vec2x32float__ *)"";
    for (int v5 = 0; v5 < *(int *)((char *)a0 + 0x4); v5++) {
        int t1 = *(int *)((char *)a0 + 0x2c) + v5 * 32;
        hkMatrix6SetMulV(tmp1, (void *)(*(int *)((char *)a0 + 0x20) + v5 * 960), (void *)(a1 + 32 + ((v5 - 1) << 5)));
        *(__vec2x32float__ *)tmp1 = *(__vec2x32float__ *)t1 - *(__vec2x32float__ *)tmp1;
        *(__vec2x32float__ *)tmp2 = *(__vec2x32float__ *)((char *)t1 + 0x8) - *(__vec2x32float__ *)tmp2;
        *(__vec2x32float__ *)tmp3 = *(__vec2x32float__ *)((char *)t1 + 0x10) - *(__vec2x32float__ *)tmp3;
        *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)((char *)t1 + 0x18) - *(__vec2x32float__ *)tmp4;
        hkMatrix6SetMulV((void *)(a1 + 32 + v5 * 32), (void *)(*(int *)((char *)a0 + 0x20) + v5 * 960 + 192), tmp1);
    }
}
#endif

// 0x803A44D0, size 0x270, TODO: hkPoweredChain_ScanAndDisableMotors
// 0x803A4740, size 0x6F0, TODO: hkPoweredChain_ScanAndEnableMotors
