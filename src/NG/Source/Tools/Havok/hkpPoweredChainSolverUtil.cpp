// hkpPoweredChainSolverUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpPoweredChainSolverUtil_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.0f; *f = 1.1920929e-07f; *f = 1.0f; *f = 1.05f;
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
    int tmp16[2];
    hkVector4 tmp15;
    hkVector4 tmp14;
    hkVector4 tmp13;
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3[12];
    int tmp2[19];
    int tmp1;
    int v17;
    if (a0 - 1 < 0) {
        v17 = 0;
    } else {
        v17 = a0 - 1;
    }
    hkVector4 *v18 = &tmp4;
    do {
        v18 = &((hkAt<0x30, hkVector4> *)v18)->m;
    } while (v18 < (hkVector4 *)tmp16);
    if (v17) {
        hkVector4 *v19 = tmp3;
        do {
            v19 = &((hkAt<0x30, hkVector4> *)v19)->m;
        } while (v19 < &tmp4);
        ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 768));
        ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 784));
        ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 800));
        ((hkQuaternion *)&tmp7)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 816));
        ((hkQuaternion *)&tmp8)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 832));
        ((hkQuaternion *)&tmp9)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 848));
        ((hkQuaternion *)&tmp10)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 864));
        ((hkQuaternion *)&tmp11)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 880));
        ((hkQuaternion *)&tmp12)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 896));
        ((hkQuaternion *)&tmp13)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 912));
        ((hkQuaternion *)&tmp14)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 928));
        ((hkQuaternion *)&tmp15)->operator=(*(const hkQuaternion *)(a3 + (v17 - 1) * 960 + 944));
        tmp2[0] = a3 + (v17 - 1) * 960 + 384;
    } else {
        ((hkVector4 *)(tmp2 + 3))->setZero4();
        ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)(tmp2 + 3));
        ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp4);
        ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp5);
        ((hkQuaternion *)(tmp2 + 7))->operator=(*(const hkQuaternion *)&tmp6);
        ((hkQuaternion *)&tmp7)->operator=(*(const hkQuaternion *)(tmp2 + 7));
        ((hkQuaternion *)&tmp8)->operator=(*(const hkQuaternion *)&tmp7);
        ((hkQuaternion *)&tmp9)->operator=(*(const hkQuaternion *)&tmp8);
        ((hkQuaternion *)(tmp2 + 11))->operator=(*(const hkQuaternion *)&tmp9);
        ((hkQuaternion *)&tmp10)->operator=(*(const hkQuaternion *)(tmp2 + 11));
        ((hkQuaternion *)&tmp11)->operator=(*(const hkQuaternion *)&tmp10);
        ((hkQuaternion *)&tmp12)->operator=(*(const hkQuaternion *)&tmp11);
        ((hkQuaternion *)(tmp2 + 15))->operator=(*(const hkQuaternion *)&tmp12);
        ((hkQuaternion *)&tmp13)->operator=(*(const hkQuaternion *)(tmp2 + 15));
        ((hkQuaternion *)&tmp14)->operator=(*(const hkQuaternion *)&tmp13);
        ((hkQuaternion *)&tmp15)->operator=(*(const hkQuaternion *)&tmp14);
        tmp2[0] = (int)&tmp4;
    }
    for (int v20 = v17; v20 < a1; v20++) {
        *((bool *)&tmp1) = a1 - 1 - v20 != 0;
        hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(&tmp1, (void *)(a3 + v20 * 960), a2 + v20 * 64, &tmp4, tmp2);
    }
}
#endif

// 0x803A33CC, size 0x5E4, TODO: hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow
// 0x803A39B0, size 0x9C
extern "C" void hkPoweredChain_DisableMotorInMatrixRow_ThisConstraint(void *a0, const void *a1, int a2, int a3) {
    if (*(unsigned char *)a0) {
        int t1 = a2 + 144;
        int v1 = t1;
        for (t1 = 0; t1 <= 2; v1 += 16) {
            int t2 = t1 * 2;
            t2 = *(unsigned char *)a0 >> t2 & 3;
            if (t2) {
                char *t3 = (char *)(t1 * 4);
                *(float *)(t3 + (a2 + 0x70)) = *(float *)(t3 + (a2 + 0x60)) = 0.0f;
                *(float *)(t3 + (a2 + 0x90)) = *(float *)(t3 + (a2 + 0x80)) = 0.0f;
                *(float *)(t3 + (a2 + 0xb0)) = *(float *)(t3 + (a2 + 0xa0)) = 0.0f;
                ((float *)v1)[t1] = 1.0f;
                if (*(char *)a1) {
                    *(float *)(a3 + 0x60 + t3) = 0.0f;
                    *(float *)(t3 + (a3 + 0x80)) = *(float *)(t3 + (a3 + 0x70)) = 0.0f;
                    *(float *)(t3 + (a3 + 0x90)) = 0.0f;
                    *(float *)(t3 + (a3 + 0xb0)) = *(float *)(t3 + a3 + 0xa0) = 0.0f;
                }
            }
            t1++;
        }
    }
}

#ifdef NON_MATCHING
// 0x803A3A4C, size 0xA0. Compiles, but does not match the original code.
extern "C" void hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(void *a0, void *a1) {
    if (!*(unsigned char *)a0) {
        return;
    }
    if ((*(unsigned char *)a0 >> 0) & 3) {
        ((hkAt<0x30, hkVector4> *)a1)->m.setZero4();
        ((hkAt<0x90, hkQuaternion> *)a1)->m.operator=(((const hkAt<0x30, hkQuaternion> *)a1)->m);
    }
    if ((*(unsigned char *)a0 >> 2) & 3) {
        ((hkAt<0x40, hkVector4> *)a1)->m.setZero4();
        ((hkAt<0xa0, hkQuaternion> *)a1)->m.operator=(((const hkAt<0x40, hkQuaternion> *)a1)->m);
    }
    if (!((*(unsigned char *)a0 >> 4) & 3)) {
        return;
    }
    ((hkAt<0x50, hkVector4> *)a1)->m.setZero4();
    ((hkAt<0xb0, hkQuaternion> *)a1)->m.operator=(((const hkAt<0x50, hkQuaternion> *)a1)->m);
}
#endif

#ifdef NON_MATCHING
// 0x803A3AEC, size 0x668. Compiles, but does not match the original code.
extern "C" void hkPoweredChain_CalculateVelocities(void *a0, int a1) {
    int v10 = *(int *)((char *)a0 + 0x10);
    int v11 = *(int *)((char *)a0 + 0x14);
    int v13 = 0;
    int v14 = 0;
    int v15 = 0;
    for (int v12 = 0; v12 < *(int *)((char *)a0 + 0x4); v12++) {
        int t1 = a1 + v14;
        int t2 = *(int *)((char *)a0 + 0x1c) + *(int *)((char *)*(void **)((char *)a0 + 0x18) + v15);
        int t3 = *(int *)((char *)a0 + 0x24) + v13;
        int t4 = *(int *)((char *)a0 + 0x1c) + (*(int **)((char *)a0 + 0x18))[v12 + 1];
        int i;
        for (i = 0; i < 3; i++) {
            int t5 = *(int *)((char *)(t4 + 64) + 0x8);
            int t6 = *(int *)((char *)(t4 + 64) + 0xc);
            int t7 = *(int *)(t4 + 80);
            int t8 = *(int *)((char *)(t4 + 80) + 0x4);
            hkVector4 tmp2[9];
            *(int *)((char *)tmp2 + 0x60) = *(int *)(t4 + 64);
            int t9 = *(int *)((char *)(t4 + 80) + 0x8);
            *(int *)((char *)tmp2 + 0x68) = t5;
            int t10 = *(int *)((char *)(t4 + 80) + 0xc);
            *(int *)((char *)tmp2 + 0x6c) = t6;
            int t11 = *(int *)(t2 + 64);
            int t12 = *(int *)((char *)(t2 + 64) + 0x4);
            int t13 = *(int *)((char *)(t2 + 64) + 0x8);
            int t14 = *(int *)((char *)(t2 + 64) + 0xc);
            int t15 = *(int *)((char *)(t4 + 64) + 0x4);
            int t16 = *(int *)(t2 + 80);
            *(int *)((char *)tmp2 + 0x50) = t7;
            *(int *)((char *)tmp2 + 0x64) = t15;
            int t17 = *(int *)((char *)(t2 + 80) + 0x4);
            *(int *)((char *)tmp2 + 0x54) = t8;
            int t18 = *(int *)((char *)(t2 + 80) + 0x8);
            int t19 = *(int *)((char *)(t2 + 80) + 0xc);
            *(int *)((char *)tmp2 + 0x58) = t9;
            hkVector4 tmp3[8];
            ((hkAt<0x70, hkVector4> *)tmp3)->m.setSub4(*(const hkVector4 *)(t2 + 16), *(const hkVector4 *)(t2 + 64));
            *(int *)((char *)tmp2 + 0x80) = t11;
            *(int *)((char *)tmp2 + 0x84) = t12;
            float t20 = *(float *)((char *)a0 + 0xc);
            *(int *)((char *)tmp2 + 0x88) = t13;
            float t21 = *(float *)((char *)a0 + 0x8);
            *(int *)((char *)tmp2 + 0x8c) = t14;
            void *t22 = *(void **)a0;
            float t23 = *(float *)((char *)(v10 + i * 48) + 0xc);
            ((hkAt<0x60, hkVector4> *)tmp3)->m.setSub4(*(const hkVector4 *)(t2 + 32), *(const hkVector4 *)(t2 + 80));
            ((hkAt<0x50, hkVector4> *)tmp3)->m.setSub4(*(const hkVector4 *)(t4 + 16), *(const hkVector4 *)(t4 + 64));
            ((hkAt<0x40, hkVector4> *)tmp3)->m.setSub4(*(const hkVector4 *)(t4 + 32), *(const hkVector4 *)(t4 + 80));
            ((hkAt<0x10, hkVector4> *)tmp3)->m.setMul4(((const hkAt<0x40, hkVector4> *)tmp3)->m, *(const hkVector4 *)(v10 + i * 48 + 32));
            *(__vec2x32float__ *)((char *)tmp3 + 0x30) = (*(__vec2x32float__ *)((char *)t2 + 0x10) - *(__vec2x32float__ *)(t2 + 64) - (*(__vec2x32float__ *)((char *)t4 + 0x10) - *(__vec2x32float__ *)(t4 + 64))) * *(__vec2x32float__ *)(v10 + i * 48);
            *(__vec2x32float__ *)((char *)tmp3 + 0x38) = (*(__vec2x32float__ *)((char *)t2 + 0x18) - *(__vec2x32float__ *)((char *)(t2 + 64) + 0x8) - (*(__vec2x32float__ *)((char *)t4 + 0x18) - *(__vec2x32float__ *)((char *)(t4 + 64) + 0x8))) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x8);
            *(__vec2x32float__ *)((char *)tmp3 + 0x20) = (*(__vec2x32float__ *)((char *)t2 + 0x20) - *(__vec2x32float__ *)(t2 + 80)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x10) + (*(__vec2x32float__ *)((char *)t4 + 0x20) - *(__vec2x32float__ *)(t4 + 80)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x20);
            *(__vec2x32float__ *)((char *)tmp3 + 0x28) = (*(__vec2x32float__ *)((char *)t2 + 0x28) - *(__vec2x32float__ *)((char *)(t2 + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x18) + (*(__vec2x32float__ *)((char *)t4 + 0x28) - *(__vec2x32float__ *)((char *)(t4 + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x28);
            *(int *)((char *)tmp2 + 0x5c) = t10;
            *(int *)((char *)tmp2 + 0x70) = t16;
            *(int *)((char *)tmp2 + 0x74) = t17;
            *(int *)((char *)tmp2 + 0x78) = t18;
            *(int *)((char *)tmp2 + 0x7c) = t19;
            ((hkAt<0x20, hkVector4> *)tmp2)->m.setMul4(((const hkAt<0x50, hkVector4> *)tmp2)->m, *(const hkVector4 *)(v10 + i * 48 + 32));
            float t24 = *(float *)((char *)t22 + 0x40);
            __vec2x32float__ t25 = ps_muls0((*(__vec2x32float__ *)((char *)t2 + 0x20) - *(__vec2x32float__ *)(t2 + 80)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x10) + (*(__vec2x32float__ *)((char *)t4 + 0x20) - *(__vec2x32float__ *)(t4 + 80)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x20) + (*(__vec2x32float__ *)((char *)t2 + 0x10) - *(__vec2x32float__ *)(t2 + 64) - (*(__vec2x32float__ *)((char *)t4 + 0x10) - *(__vec2x32float__ *)(t4 + 64))) * *(__vec2x32float__ *)(v10 + i * 48), t20);
            __vec2x32float__ t26 = ps_muls0((*(__vec2x32float__ *)((char *)t2 + 0x28) - *(__vec2x32float__ *)((char *)(t2 + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x18) + (*(__vec2x32float__ *)((char *)t4 + 0x28) - *(__vec2x32float__ *)((char *)(t4 + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x28) + (*(__vec2x32float__ *)((char *)t2 + 0x18) - *(__vec2x32float__ *)((char *)(t2 + 64) + 0x8) - (*(__vec2x32float__ *)((char *)t4 + 0x18) - *(__vec2x32float__ *)((char *)(t4 + 64) + 0x8))) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x8), t20);
            *(__vec2x32float__ *)((char *)tmp2 + 0x48) = (*(__vec2x32float__ *)((char *)tmp2 + 0x88) - *(__vec2x32float__ *)((char *)tmp2 + 0x68)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x8);
            __vec2x32float__ t27 = ps_muls0(*(__vec2x32float__ *)((char *)tmp2 + 0x70) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x10) + *(__vec2x32float__ *)((char *)tmp2 + 0x50) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x20) + (*(__vec2x32float__ *)((char *)tmp2 + 0x80) - *(__vec2x32float__ *)((char *)tmp2 + 0x60)) * *(__vec2x32float__ *)(v10 + i * 48), t21 * t24);
            *(__vec2x32float__ *)((char *)tmp2 + 0x30) = *(__vec2x32float__ *)((char *)tmp2 + 0x70) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x10) + *(__vec2x32float__ *)((char *)tmp2 + 0x50) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x20);
            __vec2x32float__ t28 = ps_muls0(*(__vec2x32float__ *)((char *)tmp2 + 0x78) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x18) + *(__vec2x32float__ *)((char *)tmp2 + 0x58) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x28) + (*(__vec2x32float__ *)((char *)tmp2 + 0x88) - *(__vec2x32float__ *)((char *)tmp2 + 0x68)) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x8), t21 * t24);
            tmp3->m_quad.m_a = t27;
            tmp3->m_quad.m_b = t28;
            *(__vec2x32float__ *)((char *)tmp2 + 0x38) = *(__vec2x32float__ *)((char *)tmp2 + 0x78) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x18) + *(__vec2x32float__ *)((char *)tmp2 + 0x58) * *(__vec2x32float__ *)((char *)(v10 + i * 48) + 0x28);
            *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t27 + t25;
            hkVector4 tmp4;
            tmp4.m_quad.m_a = t25;
            *(__vec2x32float__ *)((char *)tmp2 + 0x40) = (*(__vec2x32float__ *)((char *)tmp2 + 0x80) - *(__vec2x32float__ *)((char *)tmp2 + 0x60)) * *(__vec2x32float__ *)(v10 + i * 48);
            tmp4.m_quad.m_b = t26;
            *(float *)(t1 + i * 4) = t23 * t21 - ps_float(((hkAt<0x10, hkVector4> *)tmp2)->m.horizontalAdd3());
            hkVector4 tmp1[5];
            ((hkAt<0x40, hkVector4> *)tmp1)->m.setSub4(*(const hkVector4 *)(t2 + 32), *(const hkVector4 *)(t2 + 80));
            ((hkAt<0x30, hkVector4> *)tmp1)->m.setSub4(*(const hkVector4 *)(t4 + 32), *(const hkVector4 *)(t4 + 80));
            *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t28 + t26;
            float t29 = *(float *)((char *)(t3 + i * 20) + 0x14);
            float t30 = *(float *)((char *)(t3 + i * 20) + 0x10);
            float t31 = *(float *)((char *)(v11 + i * 32) + 0x1c);
            ((hkAt<0x20, hkVector4> *)tmp1)->m.setMul4(((const hkAt<0x40, hkVector4> *)tmp1)->m, *(const hkVector4 *)(v11 + i * 32));
            ((hkAt<0x10, hkVector4> *)tmp1)->m.setMul4(((const hkAt<0x30, hkVector4> *)tmp1)->m, *(const hkVector4 *)(v11 + i * 32 + 16));
            int t32 = *(int *)((char *)(t2 + 80) + 0x4);
            int t33 = *(int *)((char *)(t2 + 80) + 0x8);
            hkVector4 tmp9;
            *((int *)&tmp9) = *(int *)(t2 + 80);
            int t34 = *(int *)((char *)(t2 + 80) + 0xc);
            *(int *)((char *)&tmp9 + 0x4) = t32;
            int t35 = *(int *)(t4 + 80);
            int t36 = *(int *)((char *)(t4 + 80) + 0x4);
            int t37 = *(int *)((char *)(t4 + 80) + 0x8);
            float t38 = *(float *)((char *)t22 + 0x40);
            hkVector4 tmp8;
            *(int *)((char *)&tmp8 + 0xc) = *(int *)((char *)(t4 + 80) + 0xc);
            *(int *)((char *)&tmp8 + 0x8) = t37;
            *(int *)((char *)&tmp9 + 0x8) = t33;
            *(int *)((char *)&tmp9 + 0xc) = t34;
            *((int *)&tmp8) = t35;
            *(int *)((char *)&tmp8 + 0x4) = t36;
            tmp2->m_quad.m_a = ps_muls0((*(__vec2x32float__ *)((char *)t2 + 0x20) - *(__vec2x32float__ *)(t2 + 80)) * *(__vec2x32float__ *)(v11 + i * 32) + (*(__vec2x32float__ *)((char *)t4 + 0x20) - *(__vec2x32float__ *)(t4 + 80)) * *(__vec2x32float__ *)((char *)(v11 + i * 32) + 0x10), t29);
            hkVector4 tmp7;
            tmp7.setMul4(tmp9, *(const hkVector4 *)(v11 + i * 32));
            hkVector4 tmp6;
            tmp6.setMul4(tmp8, *(const hkVector4 *)(v11 + i * 32 + 16));
            tmp1->m_quad.m_a = ps_muls0(tmp9.m_quad.m_a * *(__vec2x32float__ *)(v11 + i * 32) + tmp8.m_quad.m_a * *(__vec2x32float__ *)((char *)(v11 + i * 32) + 0x10), t30 * t38);
            tmp1->m_quad.m_b = ps_muls0(tmp9.m_quad.m_b * *(__vec2x32float__ *)((char *)(v11 + i * 32) + 0x8) + tmp8.m_quad.m_b * *(__vec2x32float__ *)((char *)(v11 + i * 32) + 0x18), t30 * t38);
            tmp2->m_quad.m_b = ps_muls0((*(__vec2x32float__ *)((char *)t2 + 0x28) - *(__vec2x32float__ *)((char *)(t2 + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(v11 + i * 32) + 0x8) + (*(__vec2x32float__ *)((char *)t4 + 0x28) - *(__vec2x32float__ *)((char *)(t4 + 80) + 0x8)) * *(__vec2x32float__ *)((char *)(v11 + i * 32) + 0x18), t29);
            hkVector4 tmp5;
            tmp5.setAdd4(tmp1[0], tmp2[0]);
            *(float *)((char *)(t1 + i * 4) + 0x10) = t31 * t30 - ps_float(tmp5.horizontalAdd3());
        }
        *(float *)((char *)t1 + 0xc) = 0.0f;
        *(float *)((char *)t1 + 0x1c) = 0.0f;
        v13 += 64;
        v14 += 32;
        v15 += 4;
        v10 += 144;
        v11 += 96;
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
    int tmp4[5];
    int tmp3[2];
    int tmp2[2];
    int tmp1[2];
    ((hkVector4 *)(a1 + 32 + -32))->setZero4();
    ((hkQuaternion *)(a1 + 32 + -16))->operator=(*(const hkQuaternion *)(a1 + 32 + -32));
    for (int v5 = 0; v5 < *(int *)((char *)a0 + 0x4); v5++) {
        int t1 = *(int *)((char *)a0 + 0x2c) + v5 * 32;
        hkMatrix6SetMulV(tmp1, (void *)(*(int *)((char *)a0 + 0x20) + v5 * 960), (void *)(a1 + 32 + ((v5 - 1) << 5)));
        int t2 = *(int *)((char *)a0 + 0x20);
        *(__vec2x32float__ *)tmp1 = *(__vec2x32float__ *)t1 - *(__vec2x32float__ *)tmp1;
        *(__vec2x32float__ *)tmp2 = *(__vec2x32float__ *)((char *)t1 + 0x8) - *(__vec2x32float__ *)tmp2;
        *(__vec2x32float__ *)tmp3 = *(__vec2x32float__ *)((char *)t1 + 0x10) - *(__vec2x32float__ *)tmp3;
        *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)((char *)t1 + 0x18) - *(__vec2x32float__ *)tmp4;
        hkMatrix6SetMulV((void *)(a1 + 32 + v5 * 32), (void *)(t2 + v5 * 960 + 192), tmp1);
    }
}
#endif

// 0x803A44D0, size 0x270, TODO: hkPoweredChain_ScanAndDisableMotors
// 0x803A4740, size 0x6F0, TODO: hkPoweredChain_ScanAndEnableMotors
