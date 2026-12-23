// hkpSolverExport.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.99f; *f = 1.5f; *d = 4503601774854144.0;
}
// Functions and globals defined in other units, or later in this one
extern "C" void exportImpulsesAndRhs__14hkSolverExportFRC13hkpSolverInfoPC17hkpSolverElemTempPC17hkpJacobianSchemaPC22hkpVelocityAccumulator(const hkpSolverInfo *, void *, void *, void *);
extern "C" int s_schemaNumSolverElemTemps__17hkpJacobianSchema[];
extern "C" int s_schemaSize__17hkpJacobianSchema[];
#ifdef NON_MATCHING
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE48 { char b[48]; } xE48;
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803AE724, size 0xB14, TODO: exportImpulsesAndRhs__14hkSolverExportFRC13hkpSolverInfoPC17hkpSolverElemTempPC17hkpJacobianSchemaPC22hkpVelocityAccumulator
// 0x803AF238, size 0xC, hkEnum<..>::__opQ217hkpJacobianSchema10SchemaType: instance of a class template, made by instances_hkpSolverExport below
// 0x803AF244, size 0xC, hkpJacobianSchema::getType
extern "C" int getType__17hkpJacobianSchemaFPC17hkpJacobianSchema(void *a1) {
    return *(unsigned char *)((char *)a1 + 0x3) << 24;
}

// 0x803AF250, size 0x8, TODO: hkAddByteOffsetConst<17hkpJacobianSchema>__FPC17hkpJacobianSchemaUl_PC17hkpJacobianSchema
// 0x803AF258, size 0x10, hkpJacobianHeaderSchema::getBodyA
extern "C" int getBodyA__23hkpJacobianHeaderSchemaCFPC22hkpVelocityAccumulator(void *a0, void *a1) {
    return (int)((char *)a1 + *(unsigned short *)((char *)a0 + 0x4) * 128);
}

// 0x803AF268, size 0x10, hkpJacobianHeaderSchema::getBodyB
extern "C" int getBodyB__23hkpJacobianHeaderSchemaCFPC22hkpVelocityAccumulator(void *a0, void *a1) {
    return (int)((char *)a1 + *(unsigned short *)((char *)a0 + 0x6) * 128);
}

// 0x803AF278, size 0x18, hkpJacobianSchema::getNumSolverElemTemps
extern "C" int getNumSolverElemTemps__17hkpJacobianSchemaFPC17hkpJacobianSchema(void *a0) {
    return ((unsigned char *)s_schemaNumSolverElemTemps__17hkpJacobianSchema)[*(char *)((char *)a0 + 0x3)];
}

// 0x803AF290, size 0x18, hkpJacobianSchema::getSize
extern "C" int getSize__17hkpJacobianSchemaFPC17hkpJacobianSchema(void *a0) {
    return ((unsigned char *)s_schemaSize__17hkpJacobianSchema)[*(char *)((char *)a0 + 0x3)];
}

// 0x803AF2A8, size 0x8, hkpJacobianShiftSolverResultsPointerSchema::getNumSolverResults
extern "C" int getNumSolverResults__42hkpJacobianShiftSolverResultsPointerSchemaCFv(void *self) {
    return *(unsigned char *)((char *)self + 0x4);
}

#ifdef NON_MATCHING
// 0x803AF2B0, size 0x228, hkSolverExport::integrateRhsPair. Compiles, but does not match the original code.
extern "C" void integrateRhsPair__14hkSolverExportFRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorPC19hkp1Lin2AngJacobianffRfRf(void *a0, void *a1, void *a2, float a3, float a4, float *a5, float *a6) {
    hkVector4 tmp5;
    tmp5.m_quad.m_a = (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)a2;
    hkVector4 tmp6;
    tmp6.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    tmp6.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    tmp5.m_quad.m_b = (*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a1 + 0x48)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    hkVector4 tmp4;
    tmp4.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)a2;
    hkVector4 tmp2;
    tmp2.m_quad.m_b = (*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a1 + 0x48)) * *(__vec2x32float__ *)((char *)a2 + 0x38);
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a1 + 0x48)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    *a5 = a3 * *(float *)((char *)a2 + 0xc) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)a2 + (*(__vec2x32float__ *)((char *)a0 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a1 + 0x48)) * *(__vec2x32float__ *)((char *)a2 + 0x8)), *(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)a2, *(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)a2)) * a4;
    hkVector4 tmp3;
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x50);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x58);
    tmp2.m_quad.m_a = (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)((char *)a2 + 0x30);
    hkVector4 tmp1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x40) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x50) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)((char *)a2 + 0x30);
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x48) + *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x58) + (*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a1 + 0x48)) * *(__vec2x32float__ *)((char *)a2 + 0x38);
    *a6 = a3 * *(float *)((char *)a2 + 0x3c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x40) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x50) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)((char *)a2 + 0x30) + (*(__vec2x32float__ *)((char *)a0 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x48) + *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x58) + (*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a1 + 0x48)) * *(__vec2x32float__ *)((char *)a2 + 0x38)), *(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x40) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x50) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)((char *)a2 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x40) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x50) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)((char *)a2 + 0x30))) * a4;
}
#endif

#ifdef NON_MATCHING
// 0x803AF4D8, size 0xC4, hkSolverExport::integrateRhs. Compiles, but does not match the original code.
extern "C" void integrateRhs__14hkSolverExportFRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorPC19hkp1Lin2AngJacobianff(void *a0, void *a1, void *a2, float a3, float a4) {
    hkVector4 tmp1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20);
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28);
    hkVector4 tmp2;
    tmp2.m_quad.m_a = (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)a2;
    tmp2.m_quad.m_b = (*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a1 + 0x48)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    hkVector4 tmp3;
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) + (*(__vec2x32float__ *)((char *)a0 + 0x48) - *(__vec2x32float__ *)((char *)a1 + 0x48)) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x10) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) + (*(__vec2x32float__ *)((char *)a0 + 0x40) - *(__vec2x32float__ *)((char *)a1 + 0x40)) * *(__vec2x32float__ *)a2;
}
#endif

// 0x803AF59C, size 0xC, hkSolverExportWriteResult64
extern "C" void hkSolverExportWriteResult64__FffP16hkpSolverResultsP20hkSpuDmaSparseWriter(float a1, float a2, hkpSolverResults *a3, void *a4) {
    a3->m_impulseApplied = a1;
    a3->m_internalSolverData = a2;
}

#ifdef NON_MATCHING
// 0x803AF5A8, size 0x10, hkpImpulseLimitBreachedHeader::getElem. Compiles, but does not match the original code.
extern "C" int getElem__29hkpImpulseLimitBreachedHeaderFi(void *self, int a1) {
    return (int)(((char *)&((xE16 *)self)[a1]) + 16);
}
#endif

// 0x803AF5B8, size 0x8, hkp1Lin2AngJacobian::getRHS
extern "C" int getRHS__19hkp1Lin2AngJacobianCFv(void *self) {
    return (int)((char *)self + 0xc);
}

// 0x803AF5C0, size 0x8, hkp1Lin2AngJacobian::setRHS
extern "C" void setRHS__19hkp1Lin2AngJacobianFf(void *self, float a1) {
    *(float *)((char *)self + 0xc) = a1;
}

// 0x803AF5C8, size 0x80, TODO: integrateAngularRhs__14hkSolverExportFRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorPC15hkp2AngJacobianff
#ifdef NON_MATCHING
// 0x803AF648, size 0xEC, hkSolverExport::integrateRhs2Lin2Ang. Compiles, but does not match the original code.
extern "C" void integrateRhs2Lin2Ang__14hkSolverExportFRC22hkpVelocityAccumulatorRC22hkpVelocityAccumulatorPC19hkp2Lin2AngJacobianff(void *a0, void *a1, void *a2, float a3, float a4) {
    hkVector4 tmp3;
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x30);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x38);
    hkVector4 tmp1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    hkVector4 tmp2;
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    hkVector4 tmp4;
    tmp4.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) + *(__vec2x32float__ *)((char *)a1 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x30) + (*(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)a2 - *(__vec2x32float__ *)((char *)a1 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10));
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18);
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x40) * *(__vec2x32float__ *)a2 - *(__vec2x32float__ *)((char *)a1 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10);
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) + *(__vec2x32float__ *)((char *)a1 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x38) + (*(__vec2x32float__ *)((char *)a0 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x8) - *(__vec2x32float__ *)((char *)a1 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18));
}
#endif

// 0x803AF734, size 0xC, hkpJacobian2dFrictionSchema::unpackSolverResultsPtr
extern "C" void unpackSolverResultsPtr__27hkpJacobian2dFrictionSchemaCFRP16hkpSolverResults(void *self, hkpSolverResults **a1) {
    *a1 = (hkpSolverResults *)*(int *)((char *)self + 0x68);
}

// 0x803AF740, size 0x14, hkSolverExportWriteResult128
extern "C" void hkSolverExportWriteResult128__FffffP16hkpSolverResultsP20hkSpuDmaSparseWriter(float a1, float a2, float a3, float a4, hkpSolverResults *a5, void *a6) {
    a5->m_impulseApplied = a1;
    a5->m_internalSolverData = a2;
    *(float *)((char *)a5 + 0x8) = a3;
    *(float *)((char *)a5 + 0xc) = a4;
}

// 0x803AF754, size 0xC, hkpJacobian3dFrictionSchema::unpackSolverResultsPtr
extern "C" void unpackSolverResultsPtr__27hkpJacobian3dFrictionSchemaCFRP16hkpSolverResults(void *self, hkpSolverResults **a1) {
    *a1 = (hkpSolverResults *)*(int *)((char *)self + 0x8c);
}

// 0x803AF760, size 0x8, hkpVelocityAccumulator::getSumLinearVel
extern "C" int getSumLinearVel__22hkpVelocityAccumulatorFv(void *self) {
    return (int)((char *)self + 0x40);
}

// 0x803AF768, size 0x8, hkpJacobianStiffSpringChainSchema::getJacobians
extern "C" int getJacobians__33hkpJacobianStiffSpringChainSchemaFP17hkpJacobianSchema(void *self, void *a1) {
    return (int)((char *)self + 0x10);
}

#ifdef NON_MATCHING
// 0x803AF770, size 0x24, hkpJacobianStiffSpringChainSchema::getAccumulatorOffsetsBase. Compiles, but does not match the original code.
extern "C" int getAccumulatorOffsetsBase__33hkpJacobianStiffSpringChainSchemaFv(void *self) {
    return (int)(((char *)&((xE48 *)self)[*(unsigned short *)self]) + *(unsigned short *)self * 12 + (*(unsigned short *)self << 2) + 20);
}
#endif

// 0x803AF794, size 0xC, hkpVelocityAccumulatorOffset::getAccumulator
extern "C" int getAccumulator__28hkpVelocityAccumulatorOffsetFPC22hkpVelocityAccumulator(void *a0, void *a1) {
    return (int)((char *)a1 + *(int *)a0);
}

// 0x803AF7A0, size 0x8, hkp2AngJacobian::getInvJacDiag
extern "C" float getInvJacDiag__15hkp2AngJacobianCFv(void *self) {
    return *(float *)((char *)self + 0xc);
}

// 0x803AF7A8, size 0x8, hkSolverExportWriteRhs
extern "C" void hkSolverExportWriteRhs__FfP16hkpSolverResults(float a1, hkpSolverResults *a2) {
    a2->m_internalSolverData = a1;
}

// 0x803AF7B0, size 0x10, TODO: min2<f>__6hkMathFff_f
// 0x803AF7C0, size 0x10, TODO: max2<f>__6hkMathFff_f
// 0x803AF7D0, size 0x8, TODO: hkAddByteOffset<16hkpSolverResults>__FP16hkpSolverResultsUl_P16hkpSolverResults
// 0x803AF7D8, size 0x4, hkpVelocityAccumulator::constructor
extern "C" void *__ct__22hkpVelocityAccumulatorFv(void *self) {
    return self;
}

#ifdef NON_MATCHING
// 0x803AF7DC, size 0xB4, hkpVelocityAccumulator::__as. Compiles, but does not match the original code.
extern "C" void __as__22hkpVelocityAccumulatorFRC22hkpVelocityAccumulator(void *a0, void *a1) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x1);
    int t2 = *(int *)((char *)a1 + 0x4);
    *(unsigned char *)a0 = *(unsigned char *)a1;
    *(unsigned char *)((char *)a0 + 0x1) = t1;
    *(int *)((char *)a0 + 0x4) = t2;
    *(__vec2x32float__ *)((char *)a0 + 0x10) = *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)a0 + 0x18) = *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)((char *)a1 + 0x28);
    *(__vec2x32float__ *)((char *)a0 + 0x30) = *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)a0 + 0x38) = *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)a0 + 0x40) = *(__vec2x32float__ *)((char *)a1 + 0x40);
    *(__vec2x32float__ *)((char *)a0 + 0x48) = *(__vec2x32float__ *)((char *)a1 + 0x48);
    *(__vec2x32float__ *)((char *)a0 + 0x50) = *(__vec2x32float__ *)((char *)a1 + 0x50);
    *(__vec2x32float__ *)((char *)a0 + 0x58) = *(__vec2x32float__ *)((char *)a1 + 0x58);
    *(__vec2x32float__ *)((char *)a0 + 0x60) = *(__vec2x32float__ *)((char *)a1 + 0x60);
    *(__vec2x32float__ *)((char *)a0 + 0x68) = *(__vec2x32float__ *)((char *)a1 + 0x68);
    *(__vec2x32float__ *)((char *)a0 + 0x70) = *(__vec2x32float__ *)((char *)a1 + 0x70);
    *(__vec2x32float__ *)((char *)a0 + 0x78) = *(__vec2x32float__ *)((char *)a1 + 0x78);
}
#endif

// 0x803AF890, size 0x4
extern "C" void hkExportImpulsesAndRhs(int a0, int a1, int a2, int a3) {
    exportImpulsesAndRhs__14hkSolverExportFRC13hkpSolverInfoPC17hkpSolverElemTempPC17hkpJacobianSchemaPC22hkpVelocityAccumulator((const hkpSolverInfo *)a0, (void *)a1, (void *)a2, (void *)a3);
}


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSolverExport(void *p) {
    ((const hkEnum<hkpJacobianSchema::SchemaType, signed char> *)p)->operator hkpJacobianSchema::SchemaType();
}
#pragma dont_inline reset
