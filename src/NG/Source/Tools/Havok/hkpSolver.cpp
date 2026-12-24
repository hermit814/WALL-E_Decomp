// hkpSolver.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[16]; const unsigned char pool_0000[16] = { 73, 116, 36, 0, 73, 116, 36, 0, 73, 116, 36, 0, 73, 116, 36, 0 };
void pool_seed_hkpSolver_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *(volatile __vec2x32float__ *)d = 0.0f; *d = 4503601774854144.0; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
// Functions and globals defined in other units, or later in this one
typedef struct xE48 { char b[48]; } xE48;
#ifdef NON_MATCHING
extern "C" void applyImpulse__8hkSolverFRCfRC19hkp1Lin2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorR17hkpSolverElemTemp(const float *a0, void *a1, void *a2, void *a3, void *a4);
extern "C" int getAccumulatorOffsetsBase__32hkpJacobianBallSocketChainSchemaFv(void *a0);
extern "C" int getAccumulator__28hkpVelocityAccumulatorOffsetFP22hkpVelocityAccumulator(void *a0, void *a1);
extern "C" int getJacobians__32hkpJacobianBallSocketChainSchemaFP17hkpJacobianSchema(void *self, void *a1);
extern "C" float getLinearDv0UserTau__8hkSolverFRC19hkp1Lin2AngJacobianRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorRC13hkpSolverInfoff(void *a0, void *a1, void *a2, const hkpSolverInfo *a3, float a4, float a5);
extern "C" int getMatrixBuffer__32hkpJacobianBallSocketChainSchemaFv(void *a0);
extern "C" int getTempBuffer__32hkpJacobianBallSocketChainSchemaFv(void *a0);
extern "C" void loadVelocityAccumulators__8hkSolverFRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulator(void *a1, void *a2);
extern "C" void popVelocityAccumulators__8hkSolverFv(void);
extern "C" void storeVelocityAccumulators__8hkSolverFR22hkpVelocityAccumulatorR22hkpVelocityAccumulator(void *a1, void *a2);
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }

extern "C" int hkTransformIdentity[];
extern "C" int maxVelf[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803A832C, size 0x4
extern "C" void hkSolveUpload(void) {
}

// 0x803A8330, size 0x4, hkDebugPrintfAccumulators
extern "C" void hkDebugPrintfAccumulators__FiRC13hkpSolverInfoP22hkpVelocityAccumulatorP22hkpVelocityAccumulator(int a1, const hkpSolverInfo *a2, void *a3, void *a4) {
}

// 0x803A8334, size 0x58C, TODO: hkSolver_solveStiffSpringChain
// 0x803A88C0, size 0xC, hkpVelocityAccumulatorOffset::getAccumulator
extern "C" int getAccumulator__28hkpVelocityAccumulatorOffsetFP22hkpVelocityAccumulator(void *a0, void *a1) {
    return (int)((char *)a1 + *(int *)a0);
}

// 0x803A88CC, size 0x4, hkSolver::loadVelocityAccumulators
extern "C" void loadVelocityAccumulators__8hkSolverFRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulator(void *a1, void *a2) {
}

#ifdef NON_MATCHING
// 0x803A88D0, size 0x300, hkSolver::getLinearDv0UserTau. Compiles, but does not match the original code.
extern "C" float getLinearDv0UserTau__8hkSolverFRC19hkp1Lin2AngJacobianRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorRC13hkpSolverInfoff(void *a0, void *a1, void *a2, const hkpSolverInfo *a3, float a4, float a5) {
    hkVector4 tmp1[5];
    int tmp2[2];
    int tmp3[2];
    int tmp4[2];
    int tmp5[6];
    hkVector4 tmp6[14];
    ((hkAt<0x10, hkVector4> *)tmp1)->m.setSub4(((const hkAt<0x10, hkVector4> *)a1)->m, ((const hkAt<0x40, hkVector4> *)a1)->m);
    float t1 = *(float *)((char *)a0 + 0xc);
    ((hkAt<0x20, hkVector4> *)tmp1)->m.setSub4(((const hkAt<0x20, hkVector4> *)a1)->m, ((const hkAt<0x50, hkVector4> *)a1)->m);
    ((hkAt<0x30, hkVector4> *)tmp1)->m.setSub4(((const hkAt<0x10, hkVector4> *)a2)->m, ((const hkAt<0x40, hkVector4> *)a2)->m);
    ((hkAt<0x40, hkVector4> *)tmp1)->m.setSub4(((const hkAt<0x20, hkVector4> *)a2)->m, ((const hkAt<0x50, hkVector4> *)a2)->m);
    int t2 = *(int *)((char *)a1 + 0x50);
    int t3 = *(int *)((char *)a1 + 0x54);
    int t4 = *(int *)((char *)a1 + 0x58);
    int t5 = *(int *)((char *)a1 + 0x5c);
    int t6 = *(int *)((char *)a2 + 0x50);
    int t7 = *(int *)((char *)a2 + 0x54);
    int t8 = *(int *)((char *)a2 + 0x58);
    int t9 = *(int *)((char *)a2 + 0x5c);
    *(int *)((char *)tmp6 + 0x10) = *(int *)((char *)a1 + 0x40);
    *(int *)((char *)tmp6 + 0x14) = *(int *)((char *)a1 + 0x44);
    *(int *)((char *)tmp6 + 0x30) = *(int *)((char *)a2 + 0x40);
    *(int *)((char *)tmp6 + 0x34) = *(int *)((char *)a2 + 0x44);
    *(int *)((char *)tmp6 + 0x18) = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)tmp6 + 0x1c) = *(int *)((char *)a1 + 0x4c);
    *(int *)((char *)tmp6 + 0x38) = *(int *)((char *)a2 + 0x48);
    *(int *)((char *)tmp6 + 0x3c) = *(int *)((char *)a2 + 0x4c);
    ((hkVector4 *)(tmp5 + 2))->setMul4(((const hkAt<0x40, hkVector4> *)tmp1)->m, ((const hkAt<0x20, hkVector4> *)a0)->m);
    *(__vec2x32float__ *)tmp2 = (*(__vec2x32float__ *)((char *)a1 + 0x10) - *(__vec2x32float__ *)((char *)a1 + 0x40) - (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a2 + 0x40))) * *(__vec2x32float__ *)a0;
    *(__vec2x32float__ *)tmp3 = (*(__vec2x32float__ *)((char *)a1 + 0x18) - *(__vec2x32float__ *)((char *)a1 + 0x48) - (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a2 + 0x48))) * *(__vec2x32float__ *)((char *)a0 + 0x8);
    *(__vec2x32float__ *)tmp4 = (*(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x50)) * *(__vec2x32float__ *)((char *)a0 + 0x10) + (*(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x50)) * *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)tmp5 = (*(__vec2x32float__ *)((char *)a1 + 0x28) - *(__vec2x32float__ *)((char *)a1 + 0x58)) * *(__vec2x32float__ *)((char *)a0 + 0x18) + (*(__vec2x32float__ *)((char *)a2 + 0x28) - *(__vec2x32float__ *)((char *)a2 + 0x58)) * *(__vec2x32float__ *)((char *)a0 + 0x28);
    *(int *)((char *)tmp6 + 0x20) = t2;
    *(int *)((char *)tmp6 + 0x24) = t3;
    *(int *)((char *)tmp6 + 0x28) = t4;
    *(int *)((char *)tmp6 + 0x2c) = t5;
    *(int *)((char *)tmp6 + 0x40) = t6;
    *(int *)((char *)tmp6 + 0x44) = t7;
    *(int *)((char *)tmp6 + 0x48) = t8;
    *(int *)((char *)tmp6 + 0x4c) = t9;
    *(__vec2x32float__ *)((char *)tmp6 + 0x78) = *(__vec2x32float__ *)((char *)tmp6 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x28);
    *(__vec2x32float__ *)((char *)tmp6 + 0x70) = *(__vec2x32float__ *)((char *)tmp6 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(__vec2x32float__ *)((char *)tmp6 + 0x50) = (*(__vec2x32float__ *)((char *)tmp6 + 0x10) - *(__vec2x32float__ *)((char *)tmp6 + 0x30)) * *(__vec2x32float__ *)a0;
    float t10 = a4 * *(float *)((char *)a3 + 0x40);
    tmp1->m_quad.m_a = ps_muls0((*(__vec2x32float__ *)((char *)a1 + 0x20) - *(__vec2x32float__ *)((char *)a1 + 0x50)) * *(__vec2x32float__ *)((char *)a0 + 0x10) + (*(__vec2x32float__ *)((char *)a2 + 0x20) - *(__vec2x32float__ *)((char *)a2 + 0x50)) * *(__vec2x32float__ *)((char *)a0 + 0x20) + (*(__vec2x32float__ *)((char *)a1 + 0x10) - *(__vec2x32float__ *)((char *)a1 + 0x40) - (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a2 + 0x40))) * *(__vec2x32float__ *)a0, (float)(double)a5);
    *(__vec2x32float__ *)((char *)tmp6 + 0x58) = (*(__vec2x32float__ *)((char *)tmp6 + 0x18) - *(__vec2x32float__ *)((char *)tmp6 + 0x38)) * *(__vec2x32float__ *)((char *)a0 + 0x8);
    *(__vec2x32float__ *)((char *)tmp6 + 0x60) = *(__vec2x32float__ *)((char *)tmp6 + 0x20) * *(__vec2x32float__ *)((char *)a0 + 0x10) + *(__vec2x32float__ *)((char *)tmp6 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x20);
    tmp6->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)tmp6 + 0x20) * *(__vec2x32float__ *)((char *)a0 + 0x10) + *(__vec2x32float__ *)((char *)tmp6 + 0x40) * *(__vec2x32float__ *)((char *)a0 + 0x20) + (*(__vec2x32float__ *)((char *)tmp6 + 0x10) - *(__vec2x32float__ *)((char *)tmp6 + 0x30)) * *(__vec2x32float__ *)a0, t10);
    *(__vec2x32float__ *)((char *)tmp6 + 0x68) = *(__vec2x32float__ *)((char *)tmp6 + 0x28) * *(__vec2x32float__ *)((char *)a0 + 0x18) + *(__vec2x32float__ *)((char *)tmp6 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x28);
    tmp6->m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)tmp6 + 0x28) * *(__vec2x32float__ *)((char *)a0 + 0x18) + *(__vec2x32float__ *)((char *)tmp6 + 0x48) * *(__vec2x32float__ *)((char *)a0 + 0x28) + (*(__vec2x32float__ *)((char *)tmp6 + 0x18) - *(__vec2x32float__ *)((char *)tmp6 + 0x38)) * *(__vec2x32float__ *)((char *)a0 + 0x8), t10);
    tmp1->m_quad.m_b = ps_muls0((*(__vec2x32float__ *)((char *)a1 + 0x28) - *(__vec2x32float__ *)((char *)a1 + 0x58)) * *(__vec2x32float__ *)((char *)a0 + 0x18) + (*(__vec2x32float__ *)((char *)a2 + 0x28) - *(__vec2x32float__ *)((char *)a2 + 0x58)) * *(__vec2x32float__ *)((char *)a0 + 0x28) + (*(__vec2x32float__ *)((char *)a1 + 0x18) - *(__vec2x32float__ *)((char *)a1 + 0x48) - (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a2 + 0x48))) * *(__vec2x32float__ *)((char *)a0 + 0x8), (float)(double)a5);
    ((hkAt<0x80, hkVector4> *)tmp6)->m.setAdd4(tmp6[0], tmp1[0]);
    return t1 * a4 - ps_float(((hkAt<0x80, hkVector4> *)tmp6)->m.horizontalAdd3());
}
#endif

// 0x803A8BD0, size 0x4, hkSolver::popVelocityAccumulators
extern "C" void popVelocityAccumulators__8hkSolverFv(void) {
}

#ifdef NON_MATCHING
// 0x803A8BD4, size 0x13C, hkSolver::applyImpulse. Compiles, but does not match the original code.
extern "C" void applyImpulse__8hkSolverFRCfRC19hkp1Lin2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorR17hkpSolverElemTemp(const float *a0, void *a1, void *a2, void *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    __vec2x32float__ t1 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), *a0);
    __vec2x32float__ t2 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), *a0);
    tmp2.m_quad.m_b = t1;
    tmp1.m_quad.m_b = t2;
    __vec2x32float__ t3 = (__vec2x32float__)*(float *)((char *)&tmp2 + 0xc) * *(__vec2x32float__ *)a1;
    __vec2x32float__ t4 = (__vec2x32float__)*(float *)((char *)&tmp2 + 0xc) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    __vec2x32float__ t5 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc);
    tmp4.m_quad.m_a = t3;
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a2 + 0x10) + t3;
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a2 + 0x18) + t4;
    __vec2x32float__ t6 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x10);
    tmp4.m_quad.m_b = t4;
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) - t5 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) - t5 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x20);
    tmp3.m_quad.m_a = t5 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a2 + 0x20) + t6;
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a2 + 0x28) + t1 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    tmp3.m_quad.m_b = t5 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + t7;
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t2 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    tmp2.m_quad.m_a = t6;
    tmp2.m_quad.m_b = t1 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(float *)a4 += *a0;
    tmp1.m_quad.m_a = t7;
    tmp1.m_quad.m_b = t2 * *(__vec2x32float__ *)((char *)a1 + 0x28);
}
#endif

// 0x803A8D10, size 0x4, hkSolver::storeVelocityAccumulators
extern "C" void storeVelocityAccumulators__8hkSolverFR22hkpVelocityAccumulatorR22hkpVelocityAccumulator(void *a1, void *a2) {
}

#ifdef NON_MATCHING
// 0x803A8D14, size 0x34C. Compiles, but does not match the original code.
extern "C" void hkSolver_solveBallAndSocketChain(int a0, int a1, int a2, void *a3, int a4) {
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    float tmp3;
    float tmp2;
    float tmp1;
    unsigned short t1 = *(unsigned short *)a3;
    int t2 = getJacobians__32hkpJacobianBallSocketChainSchemaFP17hkpJacobianSchema(a3);
    int t3 = getAccumulatorOffsetsBase__32hkpJacobianBallSocketChainSchemaFv(a3);
    int t4 = getMatrixBuffer__32hkpJacobianBallSocketChainSchemaFv(a3);
    int t5 = getTempBuffer__32hkpJacobianBallSocketChainSchemaFv(a3) + 16;
    setZero4__9hkVector4Fv((hkVector4 *)(t5 - 16));
    int v8 = t2;
    int v9 = t3;
    int v10 = t4;
    int v11 = t5;
    for (int v12 = 0; v12 < t1; v12++) {
        int t6 = getAccumulator__28hkpVelocityAccumulatorOffsetFP22hkpVelocityAccumulator((void *)v9, (void *)a2);
        int t7 = t3 + ((v12 + 1) << 2);
        int t8 = getAccumulator__28hkpVelocityAccumulatorOffsetFP22hkpVelocityAccumulator((void *)t7, (void *)a2);
        loadVelocityAccumulators__8hkSolverFRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulator((void *)t6, (void *)t8);
        float t9 = *(float *)((char *)a3 + 0x8);
        float t10 = *(float *)((char *)a3 + 0xc);
        float t11 = getLinearDv0UserTau__8hkSolverFRC19hkp1Lin2AngJacobianRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorRC13hkpSolverInfoff((void *)v8, (void *)t6, (void *)t8, (const hkpSolverInfo *)a0, t9, t10);
        *__cl__9hkVector4Fi(&tmp7, 0) = t11;
        float t12 = *(float *)((char *)a3 + 0x8);
        float t13 = *(float *)((char *)a3 + 0xc);
        float t14 = getLinearDv0UserTau__8hkSolverFRC19hkp1Lin2AngJacobianRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorRC13hkpSolverInfoff((void *)(v8 + 48), (void *)t6, (void *)t8, (const hkpSolverInfo *)a0, t12, t13);
        *__cl__9hkVector4Fi(&tmp7, 1) = t14;
        float t15 = *(float *)((char *)a3 + 0x8);
        float t16 = *(float *)((char *)a3 + 0xc);
        float t17 = getLinearDv0UserTau__8hkSolverFRC19hkp1Lin2AngJacobianRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorRC13hkpSolverInfoff((void *)(v8 + 96), (void *)t6, (void *)t8, (const hkpSolverInfo *)a0, t15, t16);
        *__cl__9hkVector4Fi(&tmp7, 2) = t17;
        *__cl__9hkVector4Fi(&tmp7, 3) = 0.0f;
        popVelocityAccumulators__8hkSolverFv();
        _setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4(&tmp6, (const hkMatrix3 *)v10, (const hkVector4 *)(t5 + ((v12 - 1) << 4)));
        setSub4__9hkVector4FRC9hkVector4RC9hkVector4(&tmp6, &tmp7, &tmp6);
        _setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4((hkVector4 *)v11, (const hkMatrix3 *)(v10 + 48), &tmp6);
        v8 += 144;
        v9 += 4;
        v10 += 144;
        v11 += 16;
    }
    setZero4__9hkVector4Fv(&tmp5);
    int t18 = getJacobians__32hkpJacobianBallSocketChainSchemaFP17hkpJacobianSchema(a3);
    int t19 = t1 - 1;
    int t20 = (t19 << 2) - t19;
    int t21 = t3 + (t19 << 2);
    int t23 = t20 << 2;
    int t24 = t20 * 48;
    int t25 = t4 + t19 * 144;
    int v14 = t20;
    int v15 = t21;
    int v16 = t5 + (t19 << 4);
    int v17 = t23;
    int v18 = t24;
    int v19 = t25;
    for (int v13 = t19; v13 >= 0; v13--) {
        int t26 = getAccumulator__28hkpVelocityAccumulatorOffsetFP22hkpVelocityAccumulator((void *)v15, (void *)a2);
        int t27 = t3 + ((v13 + 1) << 2);
        int t28 = getAccumulator__28hkpVelocityAccumulatorOffsetFP22hkpVelocityAccumulator((void *)t27, (void *)a2);
        _setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4(&tmp4, (const hkMatrix3 *)(v19 + 96), &tmp5);
        setSub4__9hkVector4FRC9hkVector4RC9hkVector4(&tmp5, (const hkVector4 *)v16, &tmp4);
        loadVelocityAccumulators__8hkSolverFRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulator((void *)t26, (void *)t28);
        tmp3 = getSimdAt__9hkVector4CFi(&tmp5, 0);
        applyImpulse__8hkSolverFRCfRC19hkp1Lin2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorR17hkpSolverElemTemp(&tmp3, (void *)(t18 + v18), (void *)t26, (void *)t28, (void *)(a4 + v17));
        tmp2 = getSimdAt__9hkVector4CFi(&tmp5, 1);
        applyImpulse__8hkSolverFRCfRC19hkp1Lin2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorR17hkpSolverElemTemp(&tmp2, (void *)(t18 + (v14 + 1) * 48), (void *)t26, (void *)t28, (void *)(a4 + ((v14 + 1) << 2)));
        tmp1 = getSimdAt__9hkVector4CFi(&tmp5, 2);
        applyImpulse__8hkSolverFRCfRC19hkp1Lin2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorR17hkpSolverElemTemp(&tmp1, (void *)(t18 + (v14 + 2) * 48), (void *)t26, (void *)t28, (void *)(a4 + ((v14 + 2) << 2)));
        storeVelocityAccumulators__8hkSolverFR22hkpVelocityAccumulatorR22hkpVelocityAccumulator((void *)t26, (void *)t28);
        v14 -= 3;
        v15 -= 4;
        v16 -= 16;
        v17 -= 12;
        v18 -= 144;
        v19 -= 144;
    }
}
#endif

// 0x803A9060, size 0x8, hkpJacobianBallSocketChainSchema::getJacobians
extern "C" int getJacobians__32hkpJacobianBallSocketChainSchemaFP17hkpJacobianSchema(void *self, void *a1) {
    return (int)((char *)self + 0x10);
}

#ifdef NON_MATCHING
// 0x803A9068, size 0x30, hkpJacobianBallSocketChainSchema::getAccumulatorOffsetsBase. Compiles, but does not match the original code.
extern "C" int getAccumulatorOffsetsBase__32hkpJacobianBallSocketChainSchemaFv(void *a0) {
    return (int)((char *)&((xE48 *)a0)[(*(unsigned short *)a0 << 2) - *(unsigned short *)a0]) + (*(unsigned short *)a0 * 144) + ((*(unsigned short *)a0 + 1) << 4) + 16;
}
#endif

#ifdef NON_MATCHING
// 0x803A9098, size 0x24, hkpJacobianBallSocketChainSchema::getTempBuffer. Compiles, but does not match the original code.
extern "C" int getTempBuffer__32hkpJacobianBallSocketChainSchemaFv(void *a0) {
    return (int)((char *)&((xE48 *)a0)[(*(unsigned short *)a0 << 2) - *(unsigned short *)a0]) + (*(unsigned short *)a0 * 144) + 16;
}
#endif

// 0x803A90BC, size 0x1C, hkpJacobianBallSocketChainSchema::getMatrixBuffer
extern "C" int getMatrixBuffer__32hkpJacobianBallSocketChainSchemaFv(void *a0) {
    return (int)((char *)&((xE48 *)((char *)a0 + 0x10))[(*(unsigned short *)a0 << 2) - *(unsigned short *)a0]);
}

// 0x803A90D8, size 0x674, TODO: hkSolver_solvePoweredChain
// 0x803A974C, size 0x8, hkpChainSolverInfo::constructor
extern "C" void *__ct__18hkpChainSolverInfoFRC13hkpSolverInfo(void *self, const hkpSolverInfo *a1) {
    *(const hkpSolverInfo **)self = a1;
    return self;
}

// 0x803A9754, size 0x8, hkpJacobianPoweredChainSchema::getLinearJacobians
extern "C" int getLinearJacobians__29hkpJacobianPoweredChainSchemaFP17hkpJacobianSchema(void *self, void *a1) {
    return (int)((char *)self + 0x20);
}

// 0x803A975C, size 0x18, hkpJacobianPoweredChainSchema::getAngularJacobians
extern "C" int getAngularJacobians__29hkpJacobianPoweredChainSchemaFP17hkpJacobianSchemai(void *a0, int a1) {
    return (int)((char *)&((xE48 *)((char *)a0 + 0x20))[(a1 << 2) - a1]);
}

#ifdef NON_MATCHING
// 0x803A9774, size 0x38, hkpJacobianPoweredChainSchema::getAccumulatorOffsetsBase. Compiles, but does not match the original code.
extern "C" int getAccumulatorOffsetsBase__29hkpJacobianPoweredChainSchemaFv(void *a0) {
    int t1 = *(unsigned short *)((char *)a0 + 0x4) << 5;
    int t2 = (*(unsigned short *)((char *)a0 + 0x4) << 2) - *(unsigned short *)((char *)a0 + 0x4);
    return (int)(((char *)&((xE48 *)a0)[t2]) + (t2 << 5) + *(unsigned short *)((char *)a0 + 0x4) * 960 + t1 + t1 + 64);
}
#endif

#ifdef NON_MATCHING
// 0x803A97AC, size 0x34, hkpJacobianPoweredChainSchema::getVelocityBuffer. Compiles, but does not match the original code.
extern "C" int getVelocityBuffer__29hkpJacobianPoweredChainSchemaFv(void *a0) {
    int t1 = (*(unsigned short *)((char *)a0 + 0x4) << 2) - *(unsigned short *)((char *)a0 + 0x4);
    return (int)(((char *)&((xE48 *)a0)[t1]) + (t1 << 5) + *(unsigned short *)((char *)a0 + 0x4) * 960 + (*(unsigned short *)((char *)a0 + 0x4) << 5) + 64);
}
#endif

// 0x803A97E0, size 0x2C, hkpJacobianPoweredChainSchema::getTempBuffer
extern "C" int getTempBuffer__29hkpJacobianPoweredChainSchemaFv(void *a0) {
    unsigned short *t2 = (unsigned short *)((char *)a0 + 0x4);
    int t1 = (*t2 << 2) - *t2;
    return (int)((char *)((xE48 *)a0 + t1) + 32 + (t1 << 5) + *t2 * 960);
}

#ifdef NON_MATCHING
// 0x803A980C, size 0x24, hkpJacobianPoweredChainSchema::getMatrixBuffer. Compiles, but does not match the original code.
extern "C" int getMatrixBuffer__29hkpJacobianPoweredChainSchemaFv(void *a0) {
    return (int)((char *)&((xE48 *)a0)[(*(unsigned short *)((char *)a0 + 0x4) << 2) - *(unsigned short *)((char *)a0 + 0x4)]) + (((*(unsigned short *)((char *)a0 + 0x4) << 2) - *(unsigned short *)((char *)a0 + 0x4)) << 5) + 32;
}
#endif

#ifdef NON_MATCHING
// 0x803A9830, size 0x3C, hkpJacobianPoweredChainSchema::getChildConstraintStatusBase. Compiles, but does not match the original code.
extern "C" int getChildConstraintStatusBase__29hkpJacobianPoweredChainSchemaFv(void *a0) {
    return (int)((char *)&((xE48 *)a0)[(*(unsigned short *)((char *)a0 + 0x4) << 2) - *(unsigned short *)((char *)a0 + 0x4)]) + (((*(unsigned short *)((char *)a0 + 0x4) << 2) - *(unsigned short *)((char *)a0 + 0x4)) << 5) + *(unsigned short *)((char *)a0 + 0x4) * 960 + (*(unsigned short *)((char *)a0 + 0x4) << 5) + (*(unsigned short *)((char *)a0 + 0x4) << 5) + (*(unsigned short *)((char *)a0 + 0x4) << 2) + 68;
}
#endif

// 0x803A986C, size 0x8, hkp2AngJacobian::getAngularRhs
extern "C" float getAngularRhs__15hkp2AngJacobianCFv(void *self) {
    return *(float *)((char *)self + 0x1c);
}

// 0x803A9874, size 0x8, hkp2AngJacobian::setAngularRhs
extern "C" void setAngularRhs__15hkp2AngJacobianFf(void *self, float a1) {
    *(float *)((char *)self + 0x1c) = a1;
}

// 0x803A987C, size 0x8, hkPadSpu<..>::__opi: instance of a class template, emitted by instances_hkpSolver below
// 0x803A9884, size 0x14, hkp3dAngularMotorSolverInfo::getState
extern "C" int getState__27hkp3dAngularMotorSolverInfoCFi(void *self, int a1) {
    return (*(unsigned char *)self >> (a1 << 1)) & 3;
}

// 0x803A9898, size 0x20, hkVector8::setZero8
extern "C" void setZero8__9hkVector8Fv(void *a0) {
    ((hkVector4 *)a0)->setZero4();
    ((hkAt<0x10, hkVector4> *)a0)->m.operator=(*(const hkVector4 *)a0);
}

#ifdef NON_MATCHING
// 0x803A98B8, size 0x44, hkVector8::setSub8. Compiles, but does not match the original code.
extern "C" void setSub8__9hkVector8FRC9hkVector8RC9hkVector8(void *a0, void *a1, void *a2) {
    ((hkVector4 *)a0)->setSub4(*(const hkVector4 *)a1, *(const hkVector4 *)a2);
    ((hkAt<0x10, hkVector4> *)a0)->m.setSub4(((const hkAt<0x10, hkVector4> *)a1)->m, ((const hkAt<0x10, hkVector4> *)a2)->m);
}
#endif

#ifdef NON_MATCHING
// 0x803A98FC, size 0xB4, hkSolver::applyAngularImpulse. Compiles, but does not match the original code.
extern "C" void applyAngularImpulse__8hkSolverFRCfRC15hkp2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorR17hkpSolverElemTemp(const float *a0, void *a1, void *a2, void *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    __vec2x32float__ t1 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), *a0) * *(__vec2x32float__ *)a1;
    __vec2x32float__ t2 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    __vec2x32float__ t3 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a2 + 0x20) + t1;
    __vec2x32float__ t4 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a2 + 0x28) + t2;
    tmp2.m_quad.m_a = t1;
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + t3;
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t4;
    float t5 = *(float *)a4;
    tmp2.m_quad.m_b = t2;
    float t6 = t5 + *a0;
    tmp1.m_quad.m_a = t3;
    *(float *)a4 = t6;
    tmp1.m_quad.m_b = t4;
}
#endif

// 0x803A99B0, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99B8, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99C0, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99C8, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99D0, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99D8, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99E0, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99E8, size 0x8, hkPadSpu<..>::__as: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99F0, size 0x8, hkPadSpu<..>::__opP15hkp2AngJacobian: instance of a class template, emitted by instances_hkpSolver below
// 0x803A99F8, size 0x8, hkPadSpu<..>::__opP27hkp3dAngularMotorSolverInfo: instance of a class template, emitted by instances_hkpSolver below
// 0x803A9A00, size 0x8, hkPadSpu<..>::__opP9hkVector8: instance of a class template, emitted by instances_hkpSolver below
// 0x803A9A08, size 0x8, hkPadSpu<..>::__opP31hkpConstraintChainMatrix6Triple: instance of a class template, emitted by instances_hkpSolver below
// 0x803A9A10, size 0x8, hkPadSpu<..>::__opP28hkpVelocityAccumulatorOffset: instance of a class template, emitted by instances_hkpSolver below
// 0x803A9A18, size 0x8, hkPadSpu<..>::__opP19hkp1Lin2AngJacobian: instance of a class template, emitted by instances_hkpSolver below
// 0x803A9A20, size 0x700, TODO: hkSolveStepJacobians
#ifdef NON_MATCHING
// 0x803AA120, size 0x224, hkSolver::solveSingleContact. Compiles, but does not match the original code.
extern "C" void solveSingleContact__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC30hkpJacobianSingleContactSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp1;
    hkVector4 tmp2[4];
    hkVector4 tmp3;
    hkVector4 tmp4;
    float t1 = *(float *)((char *)a2 + 0xc);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    ((hkAt<0x30, hkVector4> *)tmp2)->m.setMul4(((const hkAt<0x20, hkVector4> *)a4)->m, ((const hkAt<0x20, hkVector4> *)a2)->m);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    int v5 = hkMath::isNegative(t1 - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2 + (*(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8)), *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2, *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2)));
    if (!v5) {
        float t2 = (t1 - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2 + (*(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8)), *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2, *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2))) * *(float *)((char *)a2 + 0x1c);
        __vec2x32float__ t3 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), t2);
        __vec2x32float__ t4 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t2);
        tmp2->m_quad.m_b = t3;
        float t5 = *(float *)((char *)tmp2 + 0xc);
        tmp1.m_quad.m_b = t4;
        __vec2x32float__ t6 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc);
        tmp4.m_quad.m_a = (__vec2x32float__)t5 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) + (__vec2x32float__)t5 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) + (__vec2x32float__)t5 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        tmp4.m_quad.m_b = (__vec2x32float__)t5 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - t6 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - t6 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        tmp3.m_quad.m_a = t6 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t2) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t3 * *(__vec2x32float__ *)((char *)a2 + 0x18);
        tmp3.m_quad.m_b = t6 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t2) * *(__vec2x32float__ *)((char *)a2 + 0x20);
        *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t4 * *(__vec2x32float__ *)((char *)a2 + 0x28);
        float t7 = *(float *)a5;
        tmp2->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t2) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        tmp2->m_quad.m_b = t3 * *(__vec2x32float__ *)((char *)a2 + 0x18);
        tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t2) * *(__vec2x32float__ *)((char *)a2 + 0x20);
        tmp1.m_quad.m_b = t4 * *(__vec2x32float__ *)((char *)a2 + 0x28);
        *(float *)a5 += t2;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803AA344, size 0x150, hkSolver::applyImpulse0. Compiles, but does not match the original code.
extern "C" float applyImpulse0__8hkSolverFRCfRC19hkp1Lin2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorR17hkpSolverElemTemp(const float *a0, void *a1, void *a2, void *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    __vec2x32float__ t1 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), *a0);
    tmp1.m_quad.m_b = t1;
    __vec2x32float__ t2 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), *a0);
    tmp2->m_quad.m_b = t2;
    __vec2x32float__ t3 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc) * *(__vec2x32float__ *)a1;
    __vec2x32float__ t4 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    __vec2x32float__ t5 = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t3;
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a2 + 0x10) + t3;
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a2 + 0x18) + t4;
    __vec2x32float__ t6 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t4;
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) - t5 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) - t5 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t5 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a2 + 0x20) + t6;
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a2 + 0x28) + t1 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t5 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + t7;
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t2 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    tmp1.m_quad.m_a = t6;
    float t8 = *(float *)a4 + *a0;
    tmp1.m_quad.m_b = t1 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(float *)a4 = t8;
    tmp2->m_quad.m_a = t7;
    tmp2->m_quad.m_b = t2 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    return t8;
}
#endif

#ifdef NON_MATCHING
// 0x803AA494, size 0x238, hkSolver::solveSingleLimitContact. Compiles, but does not match the original code.
extern "C" void solveSingleLimitContact__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC30hkpJacobianSingleContactSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2[4];
    hkVector4 tmp1;
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x30) = *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    float t1 = *(float *)((char *)a2 + 0xc) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2 + (*(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8)), *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2, *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2));
    int v5;
    if (t1 < 0.0f) {
        v5 = 8;
    } else {
        v5 = 0;
    }
    if (!v5) {
        float t2 = *(float *)a5;
        float t3 = t1 * *(float *)((char *)a2 + 0x1c);
        float t4 = *(float *)((char *)a2 + 0x2c);
        float v6;
        if (t2 + t3 > t4) {
            v6 = t4 - t2;
        } else {
            v6 = t3;
        }
        __vec2x32float__ t5 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v6);
        tmp2->m_quad.m_b = t5;
        __vec2x32float__ t6 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), (float)(double)v6);
        tmp1.m_quad.m_b = t6;
        __vec2x32float__ t7 = ps_merge00(*(float *)((char *)tmp2 + 0xc), *(float *)((char *)tmp2 + 0xc));
        __vec2x32float__ t8 = ps_merge00(*(float *)((char *)&tmp1 + 0xc), *(float *)((char *)&tmp1 + 0xc));
        *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) + t7 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) + t7 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        tmp4.m_quad.m_a = t7 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - t8 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - t8 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        tmp4.m_quad.m_b = t7 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v6) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t5 * *(__vec2x32float__ *)((char *)a2 + 0x18);
        tmp3.m_quad.m_a = t8 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v6) * *(__vec2x32float__ *)((char *)a2 + 0x20);
        *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t6 * *(__vec2x32float__ *)((char *)a2 + 0x28);
        tmp3.m_quad.m_b = t8 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        tmp2->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v6) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        tmp2->m_quad.m_b = t5 * *(__vec2x32float__ *)((char *)a2 + 0x18);
        tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v6) * *(__vec2x32float__ *)((char *)a2 + 0x20);
        tmp1.m_quad.m_b = t6 * *(__vec2x32float__ *)((char *)a2 + 0x28);
        *(float *)a5 += (float)(double)v6;
    }
}
#endif

// 0x803AA6CC, size 0x1A8, TODO: solvePairContact__8hkSolverFRC13hkpSolverInfoRC28hkpJacobianPairContactSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTemp...
#ifdef NON_MATCHING
// 0x803AA874, size 0x1AC, hkSolver::getDv01. Compiles, but does not match the original code.
extern "C" void getDv01__8hkSolverFPC19hkp1Lin2AngJacobianRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorRC13hkpSolverInfoR9hkVector4(void *a0, void *a1, void *a2, const hkpSolverInfo *a3, hkVector4 *a4) {
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    tmp6.setMul4(((const hkAt<0x20, hkVector4> *)a2)->m, ((const hkAt<0x20, hkVector4> *)a0)->m);
    tmp4.m_quad.m_a = (*(__vec2x32float__ *)((char *)a1 + 0x10) - *(__vec2x32float__ *)((char *)a2 + 0x10)) * *(__vec2x32float__ *)a0;
    tmp4.m_quad.m_b = (*(__vec2x32float__ *)((char *)a1 + 0x18) - *(__vec2x32float__ *)((char *)a2 + 0x18)) * *(__vec2x32float__ *)((char *)a0 + 0x8);
    tmp5.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x20) * *(__vec2x32float__ *)((char *)a0 + 0x10) + *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a0 + 0x20) + (*(__vec2x32float__ *)((char *)a1 + 0x10) - *(__vec2x32float__ *)((char *)a2 + 0x10)) * *(__vec2x32float__ *)a0;
    tmp5.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x28) * *(__vec2x32float__ *)((char *)a0 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a0 + 0x28) + (*(__vec2x32float__ *)((char *)a1 + 0x18) - *(__vec2x32float__ *)((char *)a2 + 0x18)) * *(__vec2x32float__ *)((char *)a0 + 0x8);
    *(float *)a4 = *(float *)((char *)a0 + 0xc) - ps_float(tmp5.horizontalAdd3());
    tmp3.setMul4(((const hkAt<0x20, hkVector4> *)a2)->m, ((const hkAt<0x50, hkVector4> *)a0)->m);
    tmp1.m_quad.m_a = (*(__vec2x32float__ *)((char *)a1 + 0x10) - *(__vec2x32float__ *)((char *)a2 + 0x10)) * *(__vec2x32float__ *)((char *)a0 + 0x30);
    tmp1.m_quad.m_b = (*(__vec2x32float__ *)((char *)a1 + 0x18) - *(__vec2x32float__ *)((char *)a2 + 0x18)) * *(__vec2x32float__ *)((char *)a0 + 0x38);
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x20) * *(__vec2x32float__ *)((char *)a0 + 0x40) + *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a0 + 0x50) + (*(__vec2x32float__ *)((char *)a1 + 0x10) - *(__vec2x32float__ *)((char *)a2 + 0x10)) * *(__vec2x32float__ *)((char *)a0 + 0x30);
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x28) * *(__vec2x32float__ *)((char *)a0 + 0x48) + *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a0 + 0x58) + (*(__vec2x32float__ *)((char *)a1 + 0x18) - *(__vec2x32float__ *)((char *)a2 + 0x18)) * *(__vec2x32float__ *)((char *)a0 + 0x38);
    *(float *)((char *)a4 + 0x4) = *(float *)((char *)a0 + 0x3c) - ps_float(tmp2.horizontalAdd3());
}
#endif

// 0x803AAA20, size 0x8, hkp1Lin2AngJacobian::getUserValue
extern "C" float getUserValue__19hkp1Lin2AngJacobianCFv(void *self) {
    return *(float *)((char *)self + 0x2c);
}

#ifdef NON_MATCHING
// 0x803AAA28, size 0x2A8, hkSolver::applyImpulse01. Compiles, but does not match the original code.
extern "C" float applyImpulse01__8hkSolverFRCfRCfPC19hkp1Lin2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTemp(const float *a0, const float *a1, void *a2, void *a3, void *a4, void *a5) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    __vec2x32float__ t1 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), *a0);
    tmp4.m_quad.m_b = t1;
    __vec2x32float__ t2 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), *a0);
    tmp3.m_quad.m_b = t2;
    __vec2x32float__ t3 = (__vec2x32float__)*(float *)((char *)&tmp4 + 0xc) * *(__vec2x32float__ *)a2;
    __vec2x32float__ t4 = (__vec2x32float__)*(float *)((char *)&tmp4 + 0xc) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    __vec2x32float__ t5 = (__vec2x32float__)*(float *)((char *)&tmp3 + 0xc);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) + t3;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) + t4;
    __vec2x32float__ t6 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - t5 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - t5 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + t6;
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t1 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t5 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + t7;
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t2 * *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t3;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t4;
    *(float *)a5 += *a0;
    __vec2x32float__ t8 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), *a1);
    __vec2x32float__ t9 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), *a1);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t5 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp4.m_quad.m_a = t6;
    tmp4.m_quad.m_b = t1 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp3.m_quad.m_a = t7;
    tmp3.m_quad.m_b = t2 * *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp2->m_quad.m_b = t8;
    tmp1.m_quad.m_b = t9;
    __vec2x32float__ t10 = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc) * *(__vec2x32float__ *)((char *)a2 + 0x30);
    __vec2x32float__ t11 = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc) * *(__vec2x32float__ *)((char *)a2 + 0x38);
    __vec2x32float__ t12 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc) * *(__vec2x32float__ *)((char *)a2 + 0x30);
    __vec2x32float__ t13 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc) * *(__vec2x32float__ *)((char *)a2 + 0x38);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) + t10;
    __vec2x32float__ t14 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), *a1) * *(__vec2x32float__ *)((char *)a2 + 0x40);
    __vec2x32float__ t15 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), *a1) * *(__vec2x32float__ *)((char *)a2 + 0x50);
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) + t11;
    tmp6.m_quad.m_a = t10;
    *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - t12;
    *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - t13;
    tmp6.m_quad.m_b = t11;
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + t14;
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t8 * *(__vec2x32float__ *)((char *)a2 + 0x48);
    tmp5.m_quad.m_a = t12;
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + t15;
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t9 * *(__vec2x32float__ *)((char *)a2 + 0x58);
    tmp5.m_quad.m_b = t13;
    float t16 = *(float *)((char *)a5 + 0x4) + *a1;
    tmp2->m_quad.m_a = t14;
    *(float *)((char *)a5 + 0x4) = t16;
    tmp2->m_quad.m_b = t8 * *(__vec2x32float__ *)((char *)a2 + 0x48);
    tmp1.m_quad.m_a = t15;
    tmp1.m_quad.m_b = t9 * *(__vec2x32float__ *)((char *)a2 + 0x58);
    return t16;
}
#endif

#ifdef NON_MATCHING
// 0x803AACD0, size 0x150, hkSolver::applyImpulse1. Compiles, but does not match the original code.
extern "C" float applyImpulse1__8hkSolverFRCfRC19hkp1Lin2AngJacobianR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorR17hkpSolverElemTemp(const float *a0, void *a1, void *a2, void *a3, void *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    __vec2x32float__ t1 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), *a0);
    tmp1.m_quad.m_b = t1;
    __vec2x32float__ t2 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), *a0);
    tmp2->m_quad.m_b = t2;
    __vec2x32float__ t3 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc) * *(__vec2x32float__ *)a1;
    __vec2x32float__ t4 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    __vec2x32float__ t5 = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t3;
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a2 + 0x10) + t3;
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a2 + 0x18) + t4;
    __vec2x32float__ t6 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t4;
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) - t5 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) - t5 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), *a0) * *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t5 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a2 + 0x20) + t6;
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a2 + 0x28) + t1 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t5 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + t7;
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t2 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    tmp1.m_quad.m_a = t6;
    float t8 = *(float *)a4 + *a0;
    tmp1.m_quad.m_b = t1 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(float *)a4 = t8;
    tmp2->m_quad.m_a = t7;
    tmp2->m_quad.m_b = t2 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    return t8;
}
#endif

// 0x803AAE20, size 0x8, hkp1Lin2AngJacobian::getInvJacDiag
extern "C" float getInvJacDiag__19hkp1Lin2AngJacobianCFv(void *self) {
    return *(float *)((char *)self + 0x1c);
}

#ifdef NON_MATCHING
// 0x803AAE28, size 0x598, hkSolver::solve3dFriction. Compiles, but does not match the original code.
extern "C" float solve3dFriction__8hkSolverFRC13hkpSolverInfoRC27hkpJacobian3dFrictionSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void **a5) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    hkVector4 tmp3;
    hkVector4 tmp4[15];
    hkVector4 tmp5;
    hkVector4 tmp6;
    ((hkAt<0x30, hkVector4> *)tmp4)->m.setMul4(((const hkAt<0x20, hkVector4> *)a3)->m, ((const hkAt<0x20, hkVector4> *)a1)->m);
    *(__vec2x32float__ *)((char *)tmp4 + 0x50) = (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1;
    float t1 = *(float *)((char *)a1 + 0xc) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x10) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1 + (*(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x18) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x28) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x8)), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x10) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x10) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1));
    *(__vec2x32float__ *)((char *)tmp4 + 0x58) = (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)tmp4 + 0x40) = *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x10) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)tmp4 + 0x48) = *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x18) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x28) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(float *)((char *)tmp4 + 0xb0) = t1;
    ((hkAt<0x60, hkVector4> *)tmp4)->m.setMul4(((const hkAt<0x20, hkVector4> *)a3)->m, ((const hkAt<0x50, hkVector4> *)a1)->m);
    *(__vec2x32float__ *)((char *)tmp4 + 0x80) = (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)tmp4 + 0x88) = (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)tmp4 + 0x70) = *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)tmp4 + 0x78) = *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x48) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x58) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x38);
    float t2 = (*(float *)((char *)a1 + 0x3c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (*(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x48) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x58) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x38)), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30)))) * *(float *)((char *)a1 + 0x80) + *(float *)((char *)tmp4 + 0xb0) * *(float *)((char *)a1 + 0x2c);
    float t3 = *(float *)((char *)a1 + 0x84);
    float t4 = *(float *)((char *)a1 + 0x7c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x60) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x70) + (*(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x68) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x78)), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x60) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x70), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x60) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x70)));
    *(float *)((char *)tmp4 + 0xb4) = *(float *)((char *)a1 + 0x3c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (*(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x48) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x58) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x38)), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30)));
    float t5 = *(float *)((char *)tmp4 + 0xb0) * *(float *)((char *)a1 + 0x80) + (*(float *)((char *)a1 + 0x3c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (*(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x48) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x58) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x38)), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30)))) * *(float *)((char *)a1 + 0x5c);
    float t6 = t4 * *(float *)((char *)a1 + 0x6c);
    *(__vec2x32float__ *)((char *)tmp4 + 0x98) = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x78);
    *(__vec2x32float__ *)((char *)tmp4 + 0x90) = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x70);
    *(__vec2x32float__ *)((char *)tmp4 + 0xa0) = *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x60) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x70);
    *(__vec2x32float__ *)((char *)tmp4 + 0xa8) = *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x68) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x78);
    *(float *)((char *)tmp4 + 0xb8) = t4;
    float v7;
    float v8;
    float v9;
    if (t6 * t6 + (t2 * t2 + t5 * t5) > t3 * t3) {
        *(float *)((char *)a4 + 0xc) = t3 * ((1.0f - (t6 * t6 + (t2 * t2 + t5 * t5)) * ((float)__frsqrte(t6 * t6 + (t2 * t2 + t5 * t5)) * (float)__frsqrte(t6 * t6 + (t2 * t2 + t5 * t5)))) * (0.5f * (float)__frsqrte(t6 * t6 + (t2 * t2 + t5 * t5))) + (float)__frsqrte(t6 * t6 + (t2 * t2 + t5 * t5)));
        float t7 = t2 * *(float *)((char *)a4 + 0xc);
        float t8 = t5 * *(float *)((char *)a4 + 0xc);
        float t9 = t6 * *(float *)((char *)a4 + 0xc);
        v7 = t9;
        v8 = t8;
        v9 = t7;
    } else {
        *(float *)((char *)a4 + 0xc) = 1.0f;
        v7 = t6;
        v8 = t5;
        v9 = t2;
    }
    __vec2x32float__ t10 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), (float)(double)v9);
    tmp1.m_quad.m_b = t10;
    __vec2x32float__ t11 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v9);
    float t12 = *(float *)((char *)&tmp1 + 0xc);
    tmp2->m_quad.m_b = t11;
    __vec2x32float__ t13 = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc) * *(__vec2x32float__ *)a1;
    __vec2x32float__ t14 = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a2 + 0x10) + (__vec2x32float__)t12 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a2 + 0x18) + (__vec2x32float__)t12 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) - t13;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) - t14;
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = (__vec2x32float__)t12 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a2 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v9) * *(__vec2x32float__ *)((char *)a1 + 0x10);
    float t15 = *(float *)((char *)a1 + 0x88);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a2 + 0x28) + t10 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = (__vec2x32float__)t12 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v9) * *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t11 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    float t16 = *(float *)a4;
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t13;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t14;
    *(float *)a4 += (float)(double)v9;
    __vec2x32float__ t17 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), (float)(double)v8);
    tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v9) * *(__vec2x32float__ *)((char *)a1 + 0x10);
    __vec2x32float__ t18 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v8);
    tmp1.m_quad.m_b = t10 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    tmp2->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v9) * *(__vec2x32float__ *)((char *)a1 + 0x20);
    tmp2->m_quad.m_b = t11 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    tmp3.m_quad.m_b = t17;
    float t19 = *(float *)((char *)&tmp3 + 0xc);
    tmp4->m_quad.m_b = t18;
    __vec2x32float__ t20 = (__vec2x32float__)*(float *)((char *)tmp4 + 0xc);
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a2 + 0x10) + (__vec2x32float__)t19 * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a2 + 0x18) + (__vec2x32float__)t19 * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)tmp4 + 0x20) = t20 * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) - t20 * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) - t20 * *(__vec2x32float__ *)((char *)a1 + 0x30);
    tmp3.m_quad.m_b = t17 * *(__vec2x32float__ *)((char *)a1 + 0x48);
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a2 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v8) * *(__vec2x32float__ *)((char *)a1 + 0x40);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a2 + 0x28) + t17 * *(__vec2x32float__ *)((char *)a1 + 0x48);
    *(__vec2x32float__ *)((char *)tmp4 + 0x28) = t20 * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v8) * *(__vec2x32float__ *)((char *)a1 + 0x50);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t18 * *(__vec2x32float__ *)((char *)a1 + 0x58);
    float t21 = *(float *)((char *)a4 + 0x4);
    tmp3.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v8) * *(__vec2x32float__ *)((char *)a1 + 0x40);
    tmp4->m_quad.m_b = t18 * *(__vec2x32float__ *)((char *)a1 + 0x58);
    *(float *)((char *)a4 + 0x4) += (float)(double)v8;
    *(__vec2x32float__ *)((char *)tmp4 + 0x18) = (__vec2x32float__)t19 * *(__vec2x32float__ *)((char *)a1 + 0x38);
    tmp4->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v8) * *(__vec2x32float__ *)((char *)a1 + 0x50);
    tmp6.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v7 * t15) * *(__vec2x32float__ *)((char *)a1 + 0x60);
    tmp6.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), (float)(double)v7 * t15) * *(__vec2x32float__ *)((char *)a1 + 0x68);
    ((hkAt<0x20, hkVector4> *)a2)->m.add4(tmp6);
    *(__vec2x32float__ *)((char *)tmp4 + 0x10) = (__vec2x32float__)t19 * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v7 * t15) * *(__vec2x32float__ *)((char *)a1 + 0x70);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v7 * t15) * *(__vec2x32float__ *)((char *)a1 + 0x78);
    float t22 = *(float *)((char *)a4 + 0x8);
    tmp5.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v7 * t15) * *(__vec2x32float__ *)((char *)a1 + 0x70);
    tmp5.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v7 * t15) * *(__vec2x32float__ *)((char *)a1 + 0x78);
    *(float *)((char *)a4 + 0x8) += (float)(double)v7 * t15;
    return *(float *)((char *)a4 + 0x8);
}
#endif

#ifdef NON_MATCHING
// 0x803AB3C0, size 0x494, hkSolver::solve2dFriction. Compiles, but does not match the original code.
extern "C" float solve2dFriction__8hkSolverFRC13hkpSolverInfoRC27hkpJacobian2dFrictionSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void **a5) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    hkVector4 tmp3;
    hkVector4 tmp4[13];
    float t1 = *(float *)((char *)a1 + 0xc);
    *(__vec2x32float__ *)((char *)tmp4 + 0x30) = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)tmp4 + 0x38) = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x28);
    *(__vec2x32float__ *)((char *)tmp4 + 0x50) = (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)tmp4 + 0x58) = (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)tmp4 + 0x40) = *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x10) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)tmp4 + 0x48) = *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x18) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x28) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(float *)((char *)tmp4 + 0x90) = t1 - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x10) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1 + (*(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x18) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x28) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x8)), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x10) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x10) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x20) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)a1));
    *(__vec2x32float__ *)((char *)tmp4 + 0x60) = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50);
    *(__vec2x32float__ *)((char *)tmp4 + 0x68) = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x58);
    *(__vec2x32float__ *)((char *)tmp4 + 0x80) = (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)tmp4 + 0x88) = (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)tmp4 + 0x70) = *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)tmp4 + 0x78) = *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x48) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x58) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(float *)((char *)tmp4 + 0x94) = *(float *)((char *)a1 + 0x3c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (*(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x48) + *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x58) + (*(__vec2x32float__ *)((char *)a2 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x18)) * *(__vec2x32float__ *)((char *)a1 + 0x38)), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30), *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x40) + *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x50) + (*(__vec2x32float__ *)((char *)a2 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x10)) * *(__vec2x32float__ *)((char *)a1 + 0x30)));
    float t2 = *(float *)((char *)tmp4 + 0x94) * *(float *)((char *)a1 + 0x60) + *(float *)((char *)tmp4 + 0x90) * *(float *)((char *)a1 + 0x2c);
    float t3 = *(float *)((char *)tmp4 + 0x90) * *(float *)((char *)a1 + 0x60) + *(float *)((char *)tmp4 + 0x94) * *(float *)((char *)a1 + 0x5c);
    float v5;
    float v6;
    if (t2 * t2 + t3 * t3 > *(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64)) {
        *(float *)((char *)a4 + 0x8) = (float)__fsel(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3), *(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3) * (float)__fsel((*(float *)((char *)maxVelf + 0x28) - *(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3) * ((float)__frsqrte(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3)) * (float)__frsqrte(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3)))) * (*(float *)((char *)maxVelf + 0x2c) * (float)__frsqrte(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3))) + (float)__frsqrte(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3)), (*(float *)((char *)maxVelf + 0x28) - *(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3) * ((float)__frsqrte(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3)) * (float)__frsqrte(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3)))) * (*(float *)((char *)maxVelf + 0x2c) * (float)__frsqrte(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3))) + (float)__frsqrte(*(float *)((char *)a1 + 0x64) * *(float *)((char *)a1 + 0x64) / (t2 * t2 + t3 * t3)), *(double *)((char *)maxVelf + 0x30)), *(float *)hkInfinity);
        float t4 = t2 * *(float *)((char *)a4 + 0x8);
        float t5 = t3 * *(float *)((char *)a4 + 0x8);
        v5 = t4;
        v6 = t5;
    } else {
        *(float *)((char *)a4 + 0x8) = *(float *)((char *)maxVelf + 0x28);
        v5 = t2;
        v6 = t3;
    }
    __vec2x32float__ t6 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), (float)(double)v5);
    tmp1.m_quad.m_b = t6;
    __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v5);
    float t8 = *(float *)((char *)&tmp1 + 0xc);
    tmp2->m_quad.m_b = t7;
    __vec2x32float__ t9 = ps_merge00(t8, t8);
    __vec2x32float__ t10 = ps_merge00(*(float *)((char *)tmp2 + 0xc), *(float *)((char *)tmp2 + 0xc));
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a2 + 0x10) + t9 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a2 + 0x18) + t9 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) - t10 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) - t10 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t9 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a2 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a2 + 0x28) + t6 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t9 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t7 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    float t11 = *(float *)a4;
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t10 * *(__vec2x32float__ *)a1;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t10 * *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(float *)a4 += (float)(double)v5;
    __vec2x32float__ t12 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x38), (float)(double)v6);
    __vec2x32float__ t13 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v6);
    tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a1 + 0x10);
    tmp1.m_quad.m_b = t6 * *(__vec2x32float__ *)((char *)a1 + 0x18);
    tmp2->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a1 + 0x20);
    tmp2->m_quad.m_b = t7 * *(__vec2x32float__ *)((char *)a1 + 0x28);
    tmp3.m_quad.m_b = t12;
    tmp4->m_quad.m_b = t13;
    __vec2x32float__ t14 = ps_merge00(*(float *)((char *)&tmp3 + 0xc), *(float *)((char *)&tmp3 + 0xc));
    __vec2x32float__ t15 = ps_merge00(*(float *)((char *)tmp4 + 0xc), *(float *)((char *)tmp4 + 0xc));
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a2 + 0x10) + t14 * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a2 + 0x18) + t14 * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) - t15 * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) - t15 * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)tmp4 + 0x10) = t14 * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a2 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v6) * *(__vec2x32float__ *)((char *)a1 + 0x40);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a2 + 0x28) + t12 * *(__vec2x32float__ *)((char *)a1 + 0x48);
    *(__vec2x32float__ *)((char *)tmp4 + 0x18) = t14 * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v6) * *(__vec2x32float__ *)((char *)a1 + 0x50);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t13 * *(__vec2x32float__ *)((char *)a1 + 0x58);
    float t16 = *(float *)((char *)a4 + 0x4);
    *(__vec2x32float__ *)((char *)tmp4 + 0x20) = t15 * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)tmp4 + 0x28) = t15 * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(float *)((char *)a4 + 0x4) += (float)(double)v6;
    tmp3.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x30), (float)(double)v6) * *(__vec2x32float__ *)((char *)a1 + 0x40);
    tmp3.m_quad.m_b = t12 * *(__vec2x32float__ *)((char *)a1 + 0x48);
    tmp4->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v6) * *(__vec2x32float__ *)((char *)a1 + 0x50);
    tmp4->m_quad.m_b = t13 * *(__vec2x32float__ *)((char *)a1 + 0x58);
    return *(float *)((char *)a4 + 0x4);
}
#endif

#ifdef NON_MATCHING
// 0x803AB854, size 0x144, hkSolver::solve1dAngFriction. Compiles, but does not match the original code.
extern "C" void solve1dAngFriction__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC34hkpJacobian1dAngularFrictionSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    float t1 = *(float *)((char *)a2 + 0x20);
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)a2 + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x8) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp4.m_quad.m_a = *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    float t2 = (*(float *)((char *)a2 + 0x1c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)a2 + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + (*(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x8) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18)), *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)a2 + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)a2 + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10)))) * *(float *)((char *)a2 + 0xc);
    float v5;
    if (fabsf(t2) > t1) {
        *(float *)((char *)a5 + 0x4) = t1 / fabsf(t2);
        v5 = t2 * (t1 / fabsf(t2));
    } else {
        *(float *)((char *)a5 + 0x4) = 1.0f;
        v5 = t2;
    }
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp2.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp2.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(float *)a5 += (float)(double)v5;
    tmp1.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x18);
}
#endif

#ifdef NON_MATCHING
// 0x803AB998, size 0x330, hkSolver::solve1dAngLimits. Compiles, but does not match the original code.
extern "C" void solve1dAngLimits__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC32hkpJacobian1dAngularLimitsSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2[4];
    hkVector4 tmp1[5];
    int t1 = *(int *)((char *)a3 + 0x50);
    int t2 = *(int *)((char *)a3 + 0x54);
    int t3 = *(int *)((char *)a3 + 0x58);
    int t4 = *(int *)((char *)a3 + 0x5c);
    *(__vec2x32float__ *)((char *)tmp1 + 0x48) = *(__vec2x32float__ *)((char *)a3 + 0x28) - *(__vec2x32float__ *)((char *)a3 + 0x58);
    ((hkAt<0x30, hkVector4> *)tmp1)->m.setSub4(((const hkAt<0x20, hkVector4> *)a4)->m, ((const hkAt<0x50, hkVector4> *)a4)->m);
    float t5 = *(float *)((char *)a2 + 0x28);
    *(__vec2x32float__ *)((char *)tmp1 + 0x40) = *(__vec2x32float__ *)((char *)a3 + 0x20) - *(__vec2x32float__ *)((char *)a3 + 0x50);
    float t6 = *(float *)((char *)a2 + 0x1c);
    ((hkAt<0x20, hkVector4> *)tmp1)->m.setMul4(((const hkAt<0x40, hkVector4> *)tmp1)->m, *(const hkVector4 *)a2);
    ((hkAt<0x10, hkVector4> *)tmp1)->m.setMul4(((const hkAt<0x30, hkVector4> *)tmp1)->m, ((const hkAt<0x10, hkVector4> *)a2)->m);
    *((int *)&tmp11) = t1;
    *(int *)((char *)&tmp11 + 0x4) = t2;
    *(int *)((char *)&tmp11 + 0x8) = t3;
    *(int *)((char *)&tmp11 + 0xc) = t4;
    __vec2x32float__ t7 = ps_muls0((*(__vec2x32float__ *)((char *)a3 + 0x20) - *(__vec2x32float__ *)((char *)a3 + 0x50)) * *(__vec2x32float__ *)a2 + (*(__vec2x32float__ *)((char *)a4 + 0x20) - *(__vec2x32float__ *)((char *)a4 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x10), a0->m_damping);
    __vec2x32float__ t8 = ps_muls0((*(__vec2x32float__ *)((char *)a3 + 0x28) - *(__vec2x32float__ *)((char *)a3 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x8) + (*(__vec2x32float__ *)((char *)a4 + 0x28) - *(__vec2x32float__ *)((char *)a4 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x18), a0->m_damping);
    *((int *)&tmp10) = *(int *)((char *)a4 + 0x50);
    float t9 = t5 * *(float *)((char *)a0 + 0x40);
    *(int *)((char *)&tmp10 + 0x4) = *(int *)((char *)a4 + 0x54);
    *(int *)((char *)&tmp10 + 0x8) = *(int *)((char *)a4 + 0x58);
    float t10 = *(float *)((char *)a2 + 0x20);
    *(int *)((char *)&tmp10 + 0xc) = *(int *)((char *)a4 + 0x5c);
    tmp2->m_quad.m_a = t7;
    __vec2x32float__ t11 = ps_muls0(tmp11.m_quad.m_a * *(__vec2x32float__ *)a2 + tmp10.m_quad.m_a * *(__vec2x32float__ *)((char *)a2 + 0x10), t9);
    tmp9.setMul4(tmp11, *(const hkVector4 *)a2);
    tmp8.m_quad.m_b = tmp10.m_quad.m_b * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp1->m_quad.m_a = t11;
    __vec2x32float__ t12 = ps_muls0(tmp11.m_quad.m_b * *(__vec2x32float__ *)((char *)a2 + 0x8) + tmp10.m_quad.m_b * *(__vec2x32float__ *)((char *)a2 + 0x18), t9);
    tmp8.m_quad.m_a = tmp10.m_quad.m_a * *(__vec2x32float__ *)((char *)a2 + 0x10);
    tmp1->m_quad.m_b = t12;
    tmp2->m_quad.m_b = t8;
    tmp7.setAdd4(tmp1[0], tmp2[0]);
    if (t6 * t5 - ps_float(ps_sum0(t11 + t7 + (t12 + t8), t11 + t7, t11 + t7)) - t10 > 0.0f) {
        float t13 = (t6 * t5 - ps_float(ps_sum0(t11 + t7 + (t12 + t8), t11 + t7, t11 + t7)) - t10) * *(float *)((char *)a2 + 0xc);
        tmp6.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t13) * *(__vec2x32float__ *)a2;
        tmp6.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), t13) * *(__vec2x32float__ *)((char *)a2 + 0x8);
        ((hkAt<0x20, hkVector4> *)a3)->m.add4(tmp6);
        tmp5.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t13) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t13) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t13) * *(__vec2x32float__ *)((char *)a2 + 0x18);
        float t14 = *(float *)a5;
        tmp5.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t13) * *(__vec2x32float__ *)((char *)a2 + 0x18);
        *(float *)a5 += t13;
        return;
    }
    if (t6 * t5 - ps_float(ps_sum0(t11 + t7 + (t12 + t8), t11 + t7, t11 + t7)) - *(float *)((char *)a2 + 0x24) < 0.0f) {
        float t15 = (t6 * t5 - ps_float(ps_sum0(t11 + t7 + (t12 + t8), t11 + t7, t11 + t7)) - *(float *)((char *)a2 + 0x24)) * *(float *)((char *)a2 + 0xc);
        tmp4.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t15) * *(__vec2x32float__ *)a2;
        tmp4.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), t15) * *(__vec2x32float__ *)((char *)a2 + 0x8);
        ((hkAt<0x20, hkVector4> *)a3)->m.add4(tmp4);
        tmp3.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t15) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t15) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t15) * *(__vec2x32float__ *)((char *)a2 + 0x18);
        float t16 = *(float *)a5;
        tmp3.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t15) * *(__vec2x32float__ *)((char *)a2 + 0x18);
        *(float *)a5 += t15;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803ABCC8, size 0x2A8, hkSolver::solve1dAngularMotor. Compiles, but does not match the original code.
extern "C" void solve1dAngularMotor__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC31hkpJacobian1dAngularMotorSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2[7];
    hkVector4 tmp1[5];
    float t1 = *(float *)((char *)a5 + 0x8);
    float t2 = *(float *)((char *)a2 + 0x1c);
    float t3 = t1 + *(float *)((char *)a2 + 0x28) * *(float *)((char *)a1 + 0x4);
    *(float *)((char *)a5 + 0x8) = t3;
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x28) - *(__vec2x32float__ *)((char *)a3 + 0x58);
    int t4 = *(int *)((char *)a3 + 0x50);
    int t5 = *(int *)((char *)a3 + 0x54);
    int t6 = *(int *)((char *)a3 + 0x58);
    int t7 = *(int *)((char *)a3 + 0x5c);
    ((hkAt<0x20, hkVector4> *)tmp1)->m.setSub4(((const hkAt<0x20, hkVector4> *)a4)->m, ((const hkAt<0x50, hkVector4> *)a4)->m);
    float t8 = *(float *)((char *)a2 + 0x2c);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x20) - *(__vec2x32float__ *)((char *)a3 + 0x50);
    float t9 = *(float *)((char *)a2 + 0x30);
    ((hkAt<0x30, hkVector4> *)tmp1)->m.setMul4(((const hkAt<0x10, hkVector4> *)tmp1)->m, *(const hkVector4 *)a2);
    ((hkAt<0x40, hkVector4> *)tmp1)->m.setMul4(((const hkAt<0x20, hkVector4> *)tmp1)->m, ((const hkAt<0x10, hkVector4> *)a2)->m);
    *(int *)((char *)tmp2 + 0x10) = t4;
    *(int *)((char *)tmp2 + 0x14) = t5;
    *(int *)((char *)tmp2 + 0x18) = t6;
    *(int *)((char *)tmp2 + 0x1c) = t7;
    __vec2x32float__ t10 = ps_muls0((*(__vec2x32float__ *)((char *)a3 + 0x20) - *(__vec2x32float__ *)((char *)a3 + 0x50)) * *(__vec2x32float__ *)a2 + (*(__vec2x32float__ *)((char *)a4 + 0x20) - *(__vec2x32float__ *)((char *)a4 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x10), t9);
    __vec2x32float__ t11 = ps_muls0((*(__vec2x32float__ *)((char *)a3 + 0x28) - *(__vec2x32float__ *)((char *)a3 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x8) + (*(__vec2x32float__ *)((char *)a4 + 0x28) - *(__vec2x32float__ *)((char *)a4 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x18), t9);
    *(int *)((char *)tmp2 + 0x20) = *(int *)((char *)a4 + 0x50);
    float t12 = t8 * *(float *)((char *)a0 + 0x40);
    float t13 = *(float *)((char *)a2 + 0xc);
    *(int *)((char *)tmp2 + 0x24) = *(int *)((char *)a4 + 0x54);
    *(int *)((char *)tmp2 + 0x28) = *(int *)((char *)a4 + 0x58);
    *(int *)((char *)tmp2 + 0x2c) = *(int *)((char *)a4 + 0x5c);
    tmp1->m_quad.m_a = t10;
    float t14 = *(float *)((char *)a2 + 0x20);
    __vec2x32float__ t15 = ps_muls0(*(__vec2x32float__ *)((char *)tmp2 + 0x10) * *(__vec2x32float__ *)a2 + *(__vec2x32float__ *)((char *)tmp2 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10), t12);
    ((hkAt<0x30, hkVector4> *)tmp2)->m.setMul4(((const hkAt<0x10, hkVector4> *)tmp2)->m, *(const hkVector4 *)a2);
    *(__vec2x32float__ *)((char *)tmp2 + 0x48) = *(__vec2x32float__ *)((char *)tmp2 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp2->m_quad.m_a = t15;
    __vec2x32float__ t16 = ps_muls0(*(__vec2x32float__ *)((char *)tmp2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x8) + *(__vec2x32float__ *)((char *)tmp2 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18), t12);
    *(__vec2x32float__ *)((char *)tmp2 + 0x40) = *(__vec2x32float__ *)((char *)tmp2 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)tmp2 + 0x58) = t16 + t11;
    tmp2->m_quad.m_b = t16;
    tmp1->m_quad.m_b = t11;
    *(__vec2x32float__ *)((char *)tmp2 + 0x50) = t15 + t10;
    float v5 = ((t3 + t2) * t8 - ps_float(ps_sum0(t15 + t10 + (t16 + t11), t15 + t10, t15 + t10))) * t13;
    if (v5 > t14) {
        *(float *)((char *)a5 + 0x4) = t14 / v5;
        v5 = t14;
    } else {
        float t17 = *(float *)((char *)a2 + 0x24);
        if (v5 < t17) {
            *(float *)((char *)a5 + 0x4) = t17 / v5;
            v5 = t17;
        } else {
            *(float *)((char *)a5 + 0x4) = 1.0f;
        }
    }
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp4.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    float t18 = *(float *)a5;
    tmp4.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp3.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(float *)a5 += (float)(double)v5;
    tmp3.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x18);
}
#endif

#ifdef NON_MATCHING
// 0x803ABF70, size 0x14C, hkSolver::solve1dAngular. Compiles, but does not match the original code.
extern "C" void solve1dAngular__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC26hkpJacobian1dAngularSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    float t1 = *(float *)((char *)a2 + 0x1c);
    float t2 = *(float *)((char *)a2 + 0xc);
    tmp4.setMul4(((const hkAt<0x20, hkVector4> *)a4)->m, ((const hkAt<0x10, hkVector4> *)a2)->m);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)a2 + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x8) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    float t3 = (t1 - ps_float(tmp3.horizontalAdd3())) * t2;
    tmp2.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), t3) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp2.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t3) * *(__vec2x32float__ *)a2;
    ((hkAt<0x20, hkVector4> *)a3)->m.add4(tmp2);
    tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t3) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t3) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t3) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    float t4 = *(float *)a5;
    tmp1.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t3) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    *(float *)a5 += t3;
}
#endif

#ifdef NON_MATCHING
// 0x803AC0BC, size 0x28C, hkSolver::solve1dBilateral. Compiles, but does not match the original code.
extern "C" void solve1dBilateral__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC28hkpJacobian1dBilateralSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp1;
    hkVector4 tmp2[7];
    hkVector4 tmp3;
    hkVector4 tmp4;
    ((hkVector4 *)((char *)tmp2 + 0x30))->setMul4(*(const hkVector4 *)((char *)a4 + 0x20), *(const hkVector4 *)((char *)a2 + 0x20));
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    float t1 = (*(float *)((char *)a2 + 0xc) - ps_float(((hkVector4 *)((char *)tmp2 + 0x20))->horizontalAdd3())) * *(float *)((char *)a2 + 0x1c);
    __vec2x32float__ t2 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), t1);
    __vec2x32float__ t3 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t1);
    tmp2->m_quad.m_b = t2;
    tmp1.m_quad.m_b = t3;
    __vec2x32float__ t4 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc);
    tmp4.m_quad.m_a = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc) * *(__vec2x32float__ *)a2;
    tmp4.m_quad.m_b = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    ((hkVector4 *)((char *)a3 + 0x10))->add4(tmp4);
    tmp3.m_quad.m_a = t4 * *(__vec2x32float__ *)a2;
    tmp3.m_quad.m_b = t4 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    ((hkVector4 *)((char *)a4 + 0x10))->sub4(tmp3);
    tmp2->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t1) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t1) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t2 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp2->m_quad.m_b = t2 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t1) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t3 * *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t1) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    tmp1.m_quad.m_b = t3 * *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(float *)a5 += t1;
}
#endif

#ifdef NON_MATCHING
// 0x803AC348, size 0x480, hkSolver::solve1dBilateralUserTau. Compiles, but does not match the original code.
extern "C" float solve1dBilateralUserTau__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC35hkpJacobian1dBilateralUserTauSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    int tmp1[2];
    int tmp2[6];
    hkVector4 tmp3;
    hkVector4 tmp4[9];
    hkVector4 tmp5[3];
    int tmp6[2];
    int tmp7[18];
    hkVector4 tmp8[6];
    ((hkVector4 *)(tmp7 + 14))->setSub4(((const hkAt<0x10, hkVector4> *)a3)->m, ((const hkAt<0x40, hkVector4> *)a3)->m);
    ((hkVector4 *)(tmp7 + 6))->setSub4(((const hkAt<0x10, hkVector4> *)a4)->m, ((const hkAt<0x40, hkVector4> *)a4)->m);
    float t1 = *(float *)((char *)a2 + 0x34);
    ((hkVector4 *)(tmp7 + 10))->setSub4(((const hkAt<0x20, hkVector4> *)a3)->m, ((const hkAt<0x50, hkVector4> *)a3)->m);
    float t2 = *(float *)((char *)a2 + 0x30);
    ((hkVector4 *)(tmp7 + 2))->setSub4(((const hkAt<0x20, hkVector4> *)a4)->m, ((const hkAt<0x50, hkVector4> *)a4)->m);
    *(int *)((char *)tmp4 + 0x80) = *(int *)((char *)a3 + 0x40);
    *(int *)((char *)tmp4 + 0x84) = *(int *)((char *)a3 + 0x44);
    *(int *)((char *)tmp4 + 0x60) = *(int *)((char *)a4 + 0x40);
    *(int *)((char *)tmp4 + 0x64) = *(int *)((char *)a4 + 0x44);
    ((hkAt<0x10, hkVector4> *)tmp5)->m.setMul4(*(const hkVector4 *)(tmp7 + 2), ((const hkAt<0x20, hkVector4> *)a2)->m);
    *(__vec2x32float__ *)tmp6 = (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x40) - (*(__vec2x32float__ *)((char *)a4 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x40))) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)tmp7 = (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x48) - (*(__vec2x32float__ *)((char *)a4 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x48))) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp5 + 0x20) = (*(__vec2x32float__ *)((char *)a3 + 0x20) - *(__vec2x32float__ *)((char *)a3 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x10) + (*(__vec2x32float__ *)((char *)a4 + 0x20) - *(__vec2x32float__ *)((char *)a4 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)tmp5 + 0x28) = (*(__vec2x32float__ *)((char *)a3 + 0x28) - *(__vec2x32float__ *)((char *)a3 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x18) + (*(__vec2x32float__ *)((char *)a4 + 0x28) - *(__vec2x32float__ *)((char *)a4 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(int *)((char *)tmp4 + 0x88) = *(int *)((char *)a3 + 0x48);
    *(int *)((char *)tmp4 + 0x8c) = *(int *)((char *)a3 + 0x4c);
    *(int *)((char *)tmp4 + 0x70) = *(int *)((char *)a3 + 0x50);
    *(int *)((char *)tmp4 + 0x74) = *(int *)((char *)a3 + 0x54);
    *(int *)((char *)tmp4 + 0x78) = *(int *)((char *)a3 + 0x58);
    *(int *)((char *)tmp4 + 0x7c) = *(int *)((char *)a3 + 0x5c);
    *(int *)((char *)tmp4 + 0x68) = *(int *)((char *)a4 + 0x48);
    *(int *)((char *)tmp4 + 0x6c) = *(int *)((char *)a4 + 0x4c);
    *(int *)((char *)tmp4 + 0x50) = *(int *)((char *)a4 + 0x50);
    *(int *)((char *)tmp4 + 0x54) = *(int *)((char *)a4 + 0x54);
    *(int *)((char *)tmp4 + 0x58) = *(int *)((char *)a4 + 0x58);
    *(int *)((char *)tmp4 + 0x5c) = *(int *)((char *)a4 + 0x5c);
    tmp8->m_quad.m_a = ps_muls0((*(__vec2x32float__ *)((char *)a3 + 0x20) - *(__vec2x32float__ *)((char *)a3 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x10) + (*(__vec2x32float__ *)((char *)a4 + 0x20) - *(__vec2x32float__ *)((char *)a4 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x40) - (*(__vec2x32float__ *)((char *)a4 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x40))) * *(__vec2x32float__ *)a2, t1);
    float t3 = t2 * *(float *)((char *)a0 + 0x40);
    tmp5->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)tmp4 + 0x70) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)tmp4 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)tmp4 + 0x80) - *(__vec2x32float__ *)((char *)tmp4 + 0x60)) * *(__vec2x32float__ *)a2, t3);
    tmp5->m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)tmp4 + 0x78) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)tmp4 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)tmp4 + 0x88) - *(__vec2x32float__ *)((char *)tmp4 + 0x68)) * *(__vec2x32float__ *)((char *)a2 + 0x8), t3);
    *(__vec2x32float__ *)((char *)tmp4 + 0x28) = *(__vec2x32float__ *)((char *)tmp4 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(__vec2x32float__ *)((char *)tmp4 + 0x20) = *(__vec2x32float__ *)((char *)tmp4 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)tmp4 + 0x40) = (*(__vec2x32float__ *)((char *)tmp4 + 0x80) - *(__vec2x32float__ *)((char *)tmp4 + 0x60)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp4 + 0x48) = (*(__vec2x32float__ *)((char *)tmp4 + 0x88) - *(__vec2x32float__ *)((char *)tmp4 + 0x68)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp4 + 0x30) = *(__vec2x32float__ *)((char *)tmp4 + 0x70) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)tmp4 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    float t4 = (*(float *)((char *)a2 + 0xc) * t2 - ps_float(((hkAt<0x10, hkVector4> *)tmp4)->m.horizontalAdd3())) * *(float *)((char *)a2 + 0x1c);
    *(__vec2x32float__ *)((char *)tmp4 + 0x38) = *(__vec2x32float__ *)((char *)tmp4 + 0x78) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)tmp4 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp8->m_quad.m_b = ps_muls0((*(__vec2x32float__ *)((char *)a3 + 0x28) - *(__vec2x32float__ *)((char *)a3 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x18) + (*(__vec2x32float__ *)((char *)a4 + 0x28) - *(__vec2x32float__ *)((char *)a4 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x48) - (*(__vec2x32float__ *)((char *)a4 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x48))) * *(__vec2x32float__ *)((char *)a2 + 0x8), t1);
    __vec2x32float__ t5 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), t4);
    __vec2x32float__ t6 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t4);
    ((hkAt<0x10, hkVector4> *)tmp4)->m.setAdd4(tmp5[0], tmp8[0]);
    tmp4->m_quad.m_b = t5;
    tmp3.m_quad.m_b = t6;
    __vec2x32float__ t7 = (__vec2x32float__)*(float *)((char *)tmp4 + 0xc);
    __vec2x32float__ t8 = (__vec2x32float__)*(float *)((char *)&tmp3 + 0xc);
    *(__vec2x32float__ *)((char *)tmp2 + 0x8) = t7 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t7 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)tmp1 = t8 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) + t7 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) + t7 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)tmp2 = t8 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - t8 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - t8 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp4->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t4) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t4) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t5 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp4->m_quad.m_b = t5 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t4) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t6 * *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp3.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t4) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    tmp3.m_quad.m_b = t6 * *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(float *)a5 += t4;
    return ps_float(*(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t4) * *(__vec2x32float__ *)((char *)a2 + 0x20));
}
#endif

#ifdef NON_MATCHING
// 0x803AC7C8, size 0x22C, hkSolver::solve1dFriction. Compiles, but does not match the original code.
extern "C" void solve1dFriction__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC27hkpJacobian1dFrictionSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp1;
    hkVector4 tmp2[4];
    hkVector4 tmp3;
    hkVector4 tmp4;
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(__vec2x32float__ *)((char *)tmp2 + 0x30) = *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    float t1 = *(float *)((char *)a2 + 0x30);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    float t2 = (*(float *)((char *)a2 + 0xc) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2 + (*(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8)), *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2, *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2))) * *(float *)((char *)a2 + 0x1c);
    float v5;
    if (fabsf(t2) > t1) {
        *(float *)((char *)a5 + 0x4) = t1 / fabsf(t2);
        v5 = t2 * (t1 / fabsf(t2));
    } else {
        *(float *)((char *)a5 + 0x4) = 1.0f;
        v5 = t2;
    }
    __vec2x32float__ t3 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v5);
    tmp2->m_quad.m_b = t3;
    __vec2x32float__ t4 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), (float)(double)v5);
    tmp1.m_quad.m_b = t4;
    __vec2x32float__ t5 = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc) * *(__vec2x32float__ *)a2;
    __vec2x32float__ t6 = (__vec2x32float__)*(float *)((char *)tmp2 + 0xc) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    __vec2x32float__ t7 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) + t5;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) + t6;
    tmp4.m_quad.m_a = t5;
    *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - t7 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - t7 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp4.m_quad.m_b = t6;
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t3 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp3.m_quad.m_a = t7 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t4 * *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp3.m_quad.m_b = t7 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp2->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(float *)a5 += (float)(double)v5;
    tmp2->m_quad.m_b = t3 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v5) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    tmp1.m_quad.m_b = t4 * *(__vec2x32float__ *)((char *)a2 + 0x28);
}
#endif

#ifdef NON_MATCHING
// 0x803AC9F4, size 0x370, hkSolver::solve1dLinLimits. Compiles, but does not match the original code.
extern "C" void solve1dLinLimits__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC31hkpJacobian1dLinearLimitsSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    hkVector4 tmp3;
    hkVector4 tmp4[6];
    hkVector4 tmp5;
    hkVector4 tmp6;
    *(__vec2x32float__ *)((char *)tmp4 + 0x10) = (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp4 + 0x18) = (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    ((hkAt<0x30, hkVector4> *)tmp4)->m.setMul4(((const hkAt<0x20, hkVector4> *)a4)->m, ((const hkAt<0x20, hkVector4> *)a2)->m);
    *(__vec2x32float__ *)((char *)tmp4 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)tmp4 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    float t1 = *(float *)((char *)a2 + 0xc) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2 + (*(__vec2x32float__ *)((char *)a3 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a4 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x18)) * *(__vec2x32float__ *)((char *)a2 + 0x8)), *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2, *(__vec2x32float__ *)((char *)a3 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a4 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x10)) * *(__vec2x32float__ *)a2));
    if (t1 - *(float *)((char *)a2 + 0x30) > 0.0f) {
        float t2 = (t1 - *(float *)((char *)a2 + 0x30)) * *(float *)((char *)a2 + 0x1c);
        __vec2x32float__ t3 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), t2);
        __vec2x32float__ t4 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t2);
        tmp4->m_quad.m_b = t3;
        float t5 = *(float *)((char *)tmp4 + 0xc);
        tmp3.m_quad.m_b = t4;
        tmp4->m_quad.m_b = t3 * *(__vec2x32float__ *)((char *)a2 + 0x18);
        float t6 = *(float *)((char *)&tmp3 + 0xc);
        tmp4->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t2) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        *(__vec2x32float__ *)((char *)tmp2 + 0x20) = (__vec2x32float__)t5 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)tmp2 + 0x28) = (__vec2x32float__)t5 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        ((hkAt<0x10, hkVector4> *)a3)->m.add4(((const hkAt<0x20, hkVector4> *)tmp2)->m);
        *(__vec2x32float__ *)((char *)tmp2 + 0x10) = (__vec2x32float__)t6 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - (__vec2x32float__)t6 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - (__vec2x32float__)t6 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        *(__vec2x32float__ *)((char *)tmp2 + 0x18) = (__vec2x32float__)t6 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        ((hkAt<0x20, hkVector4> *)a3)->m.add4(tmp4[0]);
        tmp3.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t2) * *(__vec2x32float__ *)((char *)a2 + 0x20);
        *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t2) * *(__vec2x32float__ *)((char *)a2 + 0x20);
        *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t4 * *(__vec2x32float__ *)((char *)a2 + 0x28);
        float t7 = *(float *)a5;
        tmp3.m_quad.m_b = t4 * *(__vec2x32float__ *)((char *)a2 + 0x28);
        *(float *)a5 += t2;
    }
    if (t1 - *(float *)((char *)a2 + 0x34) < 0.0f) {
        float t8 = (t1 - *(float *)((char *)a2 + 0x34)) * *(float *)((char *)a2 + 0x1c);
        __vec2x32float__ t9 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), t8);
        __vec2x32float__ t10 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), t8);
        tmp2->m_quad.m_b = t9;
        float t11 = *(float *)((char *)tmp2 + 0xc);
        tmp1.m_quad.m_b = t10;
        __vec2x32float__ t12 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc);
        tmp6.m_quad.m_a = (__vec2x32float__)t11 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) + (__vec2x32float__)t11 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) + (__vec2x32float__)t11 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        tmp6.m_quad.m_b = (__vec2x32float__)t11 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - t12 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - t12 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        tmp5.m_quad.m_a = t12 * *(__vec2x32float__ *)a2;
        *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t8) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t9 * *(__vec2x32float__ *)((char *)a2 + 0x18);
        tmp5.m_quad.m_b = t12 * *(__vec2x32float__ *)((char *)a2 + 0x8);
        *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t8) * *(__vec2x32float__ *)((char *)a2 + 0x20);
        *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t10 * *(__vec2x32float__ *)((char *)a2 + 0x28);
        float t13 = *(float *)a5;
        tmp2->m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), t8) * *(__vec2x32float__ *)((char *)a2 + 0x10);
        tmp2->m_quad.m_b = t9 * *(__vec2x32float__ *)((char *)a2 + 0x18);
        tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), t8) * *(__vec2x32float__ *)((char *)a2 + 0x20);
        tmp1.m_quad.m_b = t10 * *(__vec2x32float__ *)((char *)a2 + 0x28);
        *(float *)a5 += t8;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803ACD64, size 0x440, hkSolver::solve1dLinearMotor. Compiles, but does not match the original code.
extern "C" void solve1dLinearMotor__8hkSolverFRC13hkpSolverInfoRCQ28hkSolver14SolverStepTempRC30hkpJacobian1dLinearMotorSchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpSolverElemTemp(const hkpSolverInfo *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void **a6) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3[5];
    int tmp4[2];
    int tmp5[10];
    hkVector4 tmp6[12];
    hkVector4 tmp7;
    hkVector4 tmp8;
    float t1 = *(float *)((char *)a2 + 0x40);
    float t2 = *(float *)((char *)a5 + 0x8) + *(float *)((char *)a2 + 0x38) * *(float *)((char *)a1 + 0x4);
    *(float *)((char *)a5 + 0x8) = t2;
    ((hkAt<0x10, hkVector4> *)tmp3)->m.setSub4(((const hkAt<0x10, hkVector4> *)a3)->m, ((const hkAt<0x40, hkVector4> *)a3)->m);
    float t3 = *(float *)((char *)a2 + 0x3c);
    ((hkAt<0x20, hkVector4> *)tmp3)->m.setSub4(((const hkAt<0x20, hkVector4> *)a3)->m, ((const hkAt<0x50, hkVector4> *)a3)->m);
    ((hkAt<0x30, hkVector4> *)tmp3)->m.setSub4(((const hkAt<0x10, hkVector4> *)a4)->m, ((const hkAt<0x40, hkVector4> *)a4)->m);
    ((hkAt<0x40, hkVector4> *)tmp3)->m.setSub4(((const hkAt<0x20, hkVector4> *)a4)->m, ((const hkAt<0x50, hkVector4> *)a4)->m);
    ((hkVector4 *)(tmp5 + 6))->setMul4(((const hkAt<0x40, hkVector4> *)tmp3)->m, ((const hkAt<0x20, hkVector4> *)a2)->m);
    *(__vec2x32float__ *)tmp4 = (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x40) - (*(__vec2x32float__ *)((char *)a4 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x40))) * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)tmp5 = (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x48) - (*(__vec2x32float__ *)((char *)a4 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x48))) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp5 + 0x8) = (*(__vec2x32float__ *)((char *)a3 + 0x20) - *(__vec2x32float__ *)((char *)a3 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x10) + (*(__vec2x32float__ *)((char *)a4 + 0x20) - *(__vec2x32float__ *)((char *)a4 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)tmp5 + 0x10) = (*(__vec2x32float__ *)((char *)a3 + 0x28) - *(__vec2x32float__ *)((char *)a3 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x18) + (*(__vec2x32float__ *)((char *)a4 + 0x28) - *(__vec2x32float__ *)((char *)a4 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    *(int *)((char *)tmp6 + 0x10) = *(int *)((char *)a3 + 0x40);
    *(int *)((char *)tmp6 + 0x14) = *(int *)((char *)a3 + 0x44);
    *(int *)((char *)tmp6 + 0x18) = *(int *)((char *)a3 + 0x48);
    *(int *)((char *)tmp6 + 0x1c) = *(int *)((char *)a3 + 0x4c);
    *(int *)((char *)tmp6 + 0x20) = *(int *)((char *)a3 + 0x50);
    *(int *)((char *)tmp6 + 0x24) = *(int *)((char *)a3 + 0x54);
    *(int *)((char *)tmp6 + 0x28) = *(int *)((char *)a3 + 0x58);
    *(int *)((char *)tmp6 + 0x2c) = *(int *)((char *)a3 + 0x5c);
    *(int *)((char *)tmp6 + 0x30) = *(int *)((char *)a4 + 0x40);
    *(int *)((char *)tmp6 + 0x34) = *(int *)((char *)a4 + 0x44);
    *(int *)((char *)tmp6 + 0x38) = *(int *)((char *)a4 + 0x48);
    *(int *)((char *)tmp6 + 0x3c) = *(int *)((char *)a4 + 0x4c);
    *(int *)((char *)tmp6 + 0x40) = *(int *)((char *)a4 + 0x50);
    *(int *)((char *)tmp6 + 0x44) = *(int *)((char *)a4 + 0x54);
    *(int *)((char *)tmp6 + 0x48) = *(int *)((char *)a4 + 0x58);
    *(int *)((char *)tmp6 + 0x4c) = *(int *)((char *)a4 + 0x5c);
    __vec2x32float__ t4 = ps_muls0((*(__vec2x32float__ *)((char *)a3 + 0x20) - *(__vec2x32float__ *)((char *)a3 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x10) + (*(__vec2x32float__ *)((char *)a4 + 0x20) - *(__vec2x32float__ *)((char *)a4 + 0x50)) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a3 + 0x10) - *(__vec2x32float__ *)((char *)a3 + 0x40) - (*(__vec2x32float__ *)((char *)a4 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x40))) * *(__vec2x32float__ *)a2, t1);
    __vec2x32float__ t5 = ps_muls0((*(__vec2x32float__ *)((char *)a3 + 0x28) - *(__vec2x32float__ *)((char *)a3 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x18) + (*(__vec2x32float__ *)((char *)a4 + 0x28) - *(__vec2x32float__ *)((char *)a4 + 0x58)) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a3 + 0x18) - *(__vec2x32float__ *)((char *)a3 + 0x48) - (*(__vec2x32float__ *)((char *)a4 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x48))) * *(__vec2x32float__ *)((char *)a2 + 0x8), t1);
    tmp3->m_quad.m_a = t4;
    float t6 = t3 * *(float *)((char *)a0 + 0x40);
    ((hkAt<0x70, hkVector4> *)tmp6)->m.setMul4(((const hkAt<0x40, hkVector4> *)tmp6)->m, ((const hkAt<0x20, hkVector4> *)a2)->m);
    *(__vec2x32float__ *)((char *)tmp6 + 0x50) = (*(__vec2x32float__ *)((char *)tmp6 + 0x10) - *(__vec2x32float__ *)((char *)tmp6 + 0x30)) * *(__vec2x32float__ *)a2;
    __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)tmp6 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)tmp6 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)tmp6 + 0x10) - *(__vec2x32float__ *)((char *)tmp6 + 0x30)) * *(__vec2x32float__ *)a2, t6);
    float t8 = *(float *)((char *)a2 + 0x30);
    *(__vec2x32float__ *)((char *)tmp6 + 0x58) = (*(__vec2x32float__ *)((char *)tmp6 + 0x18) - *(__vec2x32float__ *)((char *)tmp6 + 0x38)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    __vec2x32float__ t9 = ps_muls0(*(__vec2x32float__ *)((char *)tmp6 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)tmp6 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)tmp6 + 0x18) - *(__vec2x32float__ *)((char *)tmp6 + 0x38)) * *(__vec2x32float__ *)((char *)a2 + 0x8), t6);
    tmp6->m_quad.m_a = t7;
    *(__vec2x32float__ *)((char *)tmp6 + 0x60) = *(__vec2x32float__ *)((char *)tmp6 + 0x20) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)tmp6 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)tmp6 + 0x68) = *(__vec2x32float__ *)((char *)tmp6 + 0x28) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)tmp6 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp6->m_quad.m_b = t9;
    tmp3->m_quad.m_b = t5;
    ((hkAt<0x80, hkVector4> *)tmp6)->m.setAdd4(tmp6[0], tmp3[0]);
    float v9 = ((t2 + *(float *)((char *)a2 + 0xc)) * t3 - ps_float(ps_sum0(t7 + t4 + (t9 + t5), t7 + t4, t7 + t4))) * *(float *)((char *)a2 + 0x1c);
    if (v9 > t8) {
        *(float *)((char *)a5 + 0x4) = t8 / v9;
        v9 = t8;
    } else {
        float t10 = *(float *)((char *)a2 + 0x34);
        if (v9 < t10) {
            *(float *)((char *)a5 + 0x4) = t10 / v9;
            v9 = t10;
        } else {
            *(float *)((char *)a5 + 0x4) = 1.0f;
        }
    }
    __vec2x32float__ t11 = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x38), (float)(double)v9);
    tmp2.m_quad.m_b = t11;
    __vec2x32float__ t12 = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x38), (float)(double)v9);
    tmp1.m_quad.m_b = t12;
    __vec2x32float__ t13 = (__vec2x32float__)*(float *)((char *)&tmp2 + 0xc) * *(__vec2x32float__ *)a2;
    __vec2x32float__ t14 = (__vec2x32float__)*(float *)((char *)&tmp2 + 0xc) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    __vec2x32float__ t15 = (__vec2x32float__)*(float *)((char *)&tmp1 + 0xc);
    *(__vec2x32float__ *)((char *)a3 + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10) + t13;
    *(__vec2x32float__ *)((char *)a3 + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18) + t14;
    tmp8.m_quad.m_a = t13;
    *(__vec2x32float__ *)((char *)a4 + 0x10) = *(__vec2x32float__ *)((char *)a4 + 0x10) - t15 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x18) = *(__vec2x32float__ *)((char *)a4 + 0x18) - t15 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp8.m_quad.m_b = t14;
    *(__vec2x32float__ *)((char *)a3 + 0x20) = *(__vec2x32float__ *)((char *)a3 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v9) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(__vec2x32float__ *)((char *)a3 + 0x28) = *(__vec2x32float__ *)((char *)a3 + 0x28) + t11 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp7.m_quad.m_a = t15 * *(__vec2x32float__ *)a2;
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *(__vec2x32float__ *)((char *)a4 + 0x20) + ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v9) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *(__vec2x32float__ *)((char *)a4 + 0x28) + t12 * *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp7.m_quad.m_b = t15 * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp2.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a3 + 0x30), (float)(double)v9) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    *(float *)a5 += (float)(double)v9;
    tmp2.m_quad.m_b = t11 * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp1.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)a4 + 0x30), (float)(double)v9) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    tmp1.m_quad.m_b = t12 * *(__vec2x32float__ *)((char *)a2 + 0x28);
}
#endif

// 0x803AD1A4, size 0x278, TODO: solvePulley__8hkSolverFRC13hkpSolverInfoRC25hkpJacobian1dPulleySchemaR22hkpVelocityAccumulatorR22hkpVelocityAccumulatorP17hkpSolverElemTempRP17hkpS...
// 0x803AD41C, size 0x9D8, TODO: hkSolveConstraints
#ifdef NON_MATCHING
// 0x803ADDF4, size 0x4F0, hkSolver::integrateVelocityAccumulator. Compiles, but does not match the original code.
extern "C" void integrateVelocityAccumulator__8hkSolverFRC13hkpSolverInfoP22hkpVelocityAccumulator(const hkpSolverInfo *a0, void *a1) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    int t1 = *(int *)((char *)a1 + 0x4);
    __vec2x32float__ t2 = (__vec2x32float__)a0->m_deactivationInfo[t1].m_angularVelocityThresholdInv;
    tmp1.setAbs4(((const hkAt<0x20, hkVector4> *)a1)->m);
    __vec2x32float__ t3 = ps_abs(*(__vec2x32float__ *)((char *)a1 + 0x20)) * t2 + ps_muls0(ps_abs(*(__vec2x32float__ *)((char *)a1 + 0x10)), a0->m_deactivationInfo[t1].m_linearVelocityThresholdInv);
    __vec2x32float__ t4 = ps_abs(*(__vec2x32float__ *)((char *)a1 + 0x28)) * t2 + ps_muls0(ps_abs(*(__vec2x32float__ *)((char *)a1 + 0x18)), a0->m_deactivationInfo[t1].m_linearVelocityThresholdInv);
    float t5 = *(float *)((char *)&tmp1 + 0x4);
    tmp2.setAbs4(((const hkAt<0x10, hkVector4> *)a1)->m);
    tmp3.m_quad.m_a = t3;
    tmp3.m_quad.m_b = t4;
    tmp5.setAll(a0->m_one);
    int v6;
    if (t5 < *(float *)((char *)maxVelf + 0x4)) {
        v6 = 4;
    } else {
        v6 = 0;
    }
    int v7;
    if (*((float *)&tmp1) < *(float *)maxVelf) {
        v7 = 8;
    } else {
        v7 = 0;
    }
    int v8;
    if (*(float *)((char *)&tmp1 + 0x8) < *(float *)((char *)maxVelf + 0x8)) {
        v8 = 2;
    } else {
        v8 = 0;
    }
    int v9;
    if (*(float *)((char *)&tmp1 + 0xc) < *(float *)((char *)maxVelf + 0xc)) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    int t6 = (v9 | v6) | (v8 | v7);
    int v10;
    if (*(float *)((char *)&tmp2 + 0x4) < *(float *)((char *)maxVelf + 0x4)) {
        v10 = 4;
    } else {
        v10 = 0;
    }
    int v11;
    if (*((float *)&tmp2) < *(float *)maxVelf) {
        v11 = 8;
    } else {
        v11 = 0;
    }
    int v12;
    if (*(float *)((char *)&tmp2 + 0x8) < *(float *)((char *)maxVelf + 0x8)) {
        v12 = 2;
    } else {
        v12 = 0;
    }
    int v13;
    if (*(float *)((char *)&tmp2 + 0xc) < *(float *)((char *)maxVelf + 0xc)) {
        v13 = 1;
    } else {
        v13 = 0;
    }
    int t7 = ((v13 | v10) | (v12 | v11)) & t6;
    int v14;
    if (*(float *)((char *)a1 + 0x24) == *(float *)((char *)a1 + 0x24)) {
        v14 = 4;
    } else {
        v14 = 0;
    }
    int v15;
    if (*(float *)((char *)a1 + 0x20) == *(float *)((char *)a1 + 0x20)) {
        v15 = 8;
    } else {
        v15 = 0;
    }
    int v16;
    if (*(float *)((char *)a1 + 0x28) == *(float *)((char *)a1 + 0x28)) {
        v16 = 2;
    } else {
        v16 = 0;
    }
    int v17;
    if (*(float *)((char *)a1 + 0x2c) == *(float *)((char *)a1 + 0x2c)) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    int t8 = (v17 | v14) | (v16 | v15);
    int v18;
    if (*(float *)((char *)a1 + 0x14) == *(float *)((char *)a1 + 0x14)) {
        v18 = 4;
    } else {
        v18 = 0;
    }
    int v19;
    if (*(float *)((char *)a1 + 0x10) == *(float *)((char *)a1 + 0x10)) {
        v19 = 8;
    } else {
        v19 = 0;
    }
    int v20;
    if (*(float *)((char *)a1 + 0x18) == *(float *)((char *)a1 + 0x18)) {
        v20 = 2;
    } else {
        v20 = 0;
    }
    int v21;
    if (*(float *)((char *)a1 + 0x1c) == *(float *)((char *)a1 + 0x1c)) {
        v21 = 1;
    } else {
        v21 = 0;
    }
    if ((((t7 & ((v21 | v18) | (v20 | v19))) & t8) & 14) != 14) {
        ((hkAt<0x10, hkQuaternion> *)a1)->m.operator=(*(const hkQuaternion *)hkTransformIdentity);
        ((hkAt<0x20, hkQuaternion> *)a1)->m.operator=(*(const hkQuaternion *)hkTransformIdentity);
    }
    if ((tmp3.compareLessThanEqual4(tmp5) & 14) == 14) {
        tmp4.setAll(a0->m_deactivationInfo[t1].m_relativeSleepVelocityThreshold);
        if ((tmp3.compareLessThanEqual4(tmp4) & 14) == 14) {
            ((hkAt<0x20, hkVector4> *)a1)->m.setZero4();
            ((hkAt<0x10, hkQuaternion> *)a1)->m.operator=(((const hkAt<0x20, hkQuaternion> *)a1)->m);
            return;
        }
        ((hkAt<0x20, hkVector4> *)a1)->m.mul4(a0->m_deactivationInfo[t1].m_slowObjectVelocityMultiplier);
        ((hkAt<0x10, hkVector4> *)a1)->m.mul4(a0->m_deactivationInfo[t1].m_slowObjectVelocityMultiplier);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803AE2E4, size 0x130, updateSumVelocities. Compiles, but does not match the original code.
extern "C" void updateSumVelocities__FRC13hkpSolverInfoRC9hkVector4bRC9hkVector4P22hkpVelocityAccumulator(const hkpSolverInfo *a0, const hkVector4 *a1, bool a2, const hkVector4 *a3, void *a4) {
    int tmp1;
    int tmp2;
    int tmp3;
    int tmp4;
    __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a0 + 0x30), *(float *)((char *)a0 + 0x30));
    __vec2x32float__ t2 = ps_merge00(*(float *)((char *)a0 + 0x30), *(float *)((char *)a0 + 0x30));
    __vec2x32float__ t3 = *(__vec2x32float__ *)((char *)a4 + 0x10) - *(__vec2x32float__ *)((char *)a4 + 0x40);
    __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)a4 + 0x18) - *(__vec2x32float__ *)((char *)a4 + 0x48);
    __vec2x32float__ t5 = t3 * t1 + *(__vec2x32float__ *)((char *)a4 + 0x40);
    __vec2x32float__ t6 = t4 * t1 + *(__vec2x32float__ *)((char *)a4 + 0x48);
    __vec2x32float__ t7 = *(__vec2x32float__ *)((char *)a4 + 0x20) - *(__vec2x32float__ *)((char *)a4 + 0x50);
    __vec2x32float__ t8 = *(__vec2x32float__ *)((char *)a4 + 0x28) - *(__vec2x32float__ *)((char *)a4 + 0x58);
    __vec2x32float__ t9 = t7 * t2 + *(__vec2x32float__ *)((char *)a4 + 0x50);
    *((__vec2x32float__ *)&tmp3) = t3;
    __vec2x32float__ t10 = t8 * t2 + *(__vec2x32float__ *)((char *)a4 + 0x58);
    *((__vec2x32float__ *)&tmp4) = t4;
    *((__vec2x32float__ *)&tmp1) = t7;
    *((__vec2x32float__ *)&tmp2) = t8;
    *(__vec2x32float__ *)((char *)a4 + 0x40) = t5;
    *(__vec2x32float__ *)((char *)a4 + 0x48) = t6;
    *(__vec2x32float__ *)((char *)a4 + 0x50) = t9;
    *(__vec2x32float__ *)((char *)a4 + 0x58) = t10;
    if (!a2) {
        *((__vec2x32float__ *)&tmp1) = t7 + t9;
        *((__vec2x32float__ *)&tmp2) = t8 + t10;
        *((__vec2x32float__ *)&tmp3) = t3 + t5 + a1->m_quad.m_a;
        *((__vec2x32float__ *)&tmp4) = t4 + t6 + a1->m_quad.m_b;
    } else {
        *(__vec2x32float__ *)((char *)a4 + 0x40) = t5 * a3->m_quad.m_a;
        *(__vec2x32float__ *)((char *)a4 + 0x48) = t6 * a3->m_quad.m_b;
        *(__vec2x32float__ *)((char *)a4 + 0x50) = t9 * a3->m_quad.m_a;
        *(__vec2x32float__ *)((char *)a4 + 0x58) = t10 * a3->m_quad.m_b;
    }
    *(__vec2x32float__ *)((char *)a4 + 0x10) = *((__vec2x32float__ *)&tmp3);
    *(__vec2x32float__ *)((char *)a4 + 0x18) = *((__vec2x32float__ *)&tmp4);
    *(__vec2x32float__ *)((char *)a4 + 0x20) = *((__vec2x32float__ *)&tmp1);
    *(__vec2x32float__ *)((char *)a4 + 0x28) = *((__vec2x32float__ *)&tmp2);
}
#endif

// 0x803AE414, size 0x10, TODO: __sinit_\hkpSolver_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSolver(void *p) {
    ((const hkPadSpu<int> *)p)->operator int();
    ((hkPadSpu<int> *)p)->operator=((int)1);
    ((hkPadSpu<hkp1Lin2AngJacobian *> *)p)->operator=((hkp1Lin2AngJacobian *)p);
    ((hkPadSpu<hkp2AngJacobian *> *)p)->operator=((hkp2AngJacobian *)p);
    ((hkPadSpu<hkpVelocityAccumulatorOffset *> *)p)->operator=((hkpVelocityAccumulatorOffset *)p);
    ((hkPadSpu<hkpVelocityAccumulator *> *)p)->operator=((hkpVelocityAccumulator *)p);
    ((hkPadSpu<hkpConstraintChainMatrix6Triple *> *)p)->operator=((hkpConstraintChainMatrix6Triple *)p);
    ((hkPadSpu<hkp3dAngularMotorSolverInfo *> *)p)->operator=((hkp3dAngularMotorSolverInfo *)p);
    ((hkPadSpu<hkVector8 *> *)p)->operator=((hkVector8 *)p);
    ((const hkPadSpu<hkp2AngJacobian *> *)p)->operator hkp2AngJacobian *();
    ((const hkPadSpu<hkp3dAngularMotorSolverInfo *> *)p)->operator hkp3dAngularMotorSolverInfo *();
    ((const hkPadSpu<hkVector8 *> *)p)->operator hkVector8 *();
    ((const hkPadSpu<hkpConstraintChainMatrix6Triple *> *)p)->operator hkpConstraintChainMatrix6Triple *();
    ((const hkPadSpu<hkpVelocityAccumulatorOffset *> *)p)->operator hkpVelocityAccumulatorOffset *();
    ((const hkPadSpu<hkp1Lin2AngJacobian *> *)p)->operator hkp1Lin2AngJacobian *();
}
#pragma dont_inline reset
