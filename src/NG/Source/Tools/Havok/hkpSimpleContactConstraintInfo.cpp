// hkpSimpleContactConstraintInfo.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *f = 0.99f; *f = 0.9999f; *f = 0.1f; *f = 0.9f; *f = 1e-06f; *d = 4503601774854144.0;
    *d = 0.0; *f = 1.1920929e-07f; *f = 2.0f; *f = -1.1920929e-07f; *f = 0.5f;
}
extern const unsigned char pool_0040[8]; const unsigned char pool_0040[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0048[4]; const unsigned char pool_0048[4] = { 0, 0, 0, 0 };
extern const unsigned char pool_004C[4]; const unsigned char pool_004C[4] = { 0, 0, 0, 0 };
extern const unsigned char pool_0050[4]; const unsigned char pool_0050[4] = { 0, 0, 0, 0 };
// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
typedef struct xE32 { char b[32]; } xE32;
extern "C" int hkUFloat8_intToReal[];
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" int HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY[];
extern "C" int HK_CONTACT_LINEAR_ERROR_RECOVERY_VELOCITY[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803A5C1C, size 0x74C, TODO: hkSimpleContactConstraintDataBuildJacobian
// 0x803A6368, size 0x8, hkpSimpleContactConstraintAtom::getContactPoints
extern "C" int getContactPoints__30hkpSimpleContactConstraintAtomCFv(hkpSimpleContactConstraintAtom *self) {
    return (int)((char *)self + 0x30);
}

// 0x803A6370, size 0x14, hkpSimpleContactConstraintAtom::getContactPointPropertiesStream
extern "C" int getContactPointPropertiesStream__30hkpSimpleContactConstraintAtomCFv(hkpSimpleContactConstraintAtom *a0) {
    return (int)((char *)&((xE32 *)((char *)a0 + 0x30))[a0->m_numReservedContactPoints]);
}

// 0x803A6384, size 0x8, hkpSimpleContactConstraintAtom::getContactPointPropertiesStriding
extern "C" int getContactPointPropertiesStriding__30hkpSimpleContactConstraintAtomCFv(hkpSimpleContactConstraintAtom *self) {
    return self->m_contactPointPropertiesStriding;
}

// 0x803A638C, size 0x20, hkpJacobianHeaderSchema::initHeader
extern "C" void initHeader__23hkpJacobianHeaderSchemaFP21hkpConstraintInstanceiiP16hkpSolverResultsi(void *self, hkpConstraintInstance *a1, int a2, int a3, hkpSolverResults *a4, int a5) {
    *(unsigned char *)((char *)self + 0x3) = 1;
    *(unsigned short *)((char *)self + 0x4) = a2;
    *(unsigned short *)((char *)self + 0x6) = a3;
    *(hkpSolverResults **)((char *)self + 0x8) = a4;
    *(hkpConstraintInstance **)((char *)self + 0xc) = a1;
    *(unsigned char *)((char *)self + 0x1) = a5;
}

// 0x803A63AC, size 0x4, hkpContactPointPropertiesStream::asProperties
extern "C" void asProperties__31hkpContactPointPropertiesStreamFv(void) {
}

// 0x803A63B0, size 0x4, hkJacobianBuilder::initBuilder
extern "C" void initBuilder__17hkJacobianBuilderFPC22hkpVelocityAccumulatorPC22hkpVelocityAccumulatorf(void *a1, void *a2, float a3) {
}

#ifdef NON_MATCHING
// 0x803A63B4, size 0x27C, hkJacobianBuilder::buildLinearBegin. Compiles, but does not match the original code.
extern "C" void buildLinearBegin__17hkJacobianBuilderFPC22hkpVelocityAccumulatorPC22hkpVelocityAccumulatorRC9hkVector4RC9hkVector4fR19hkp1Lin2AngJacobian(void *a0, void *a1, const hkVector4 *a2, const hkVector4 *a3, float a4, void *a5) {
    hkVector4 tmp3[3];
    hkVector4 tmp2;
    hkVector4 tmp1[3];
    char t1 = *(char *)((char *)a0 + 0x1);
    *(__vec2x32float__ *)((char *)tmp3 + 0x28) = a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x48);
    __vec2x32float__ t2 = a3->m_quad.m_a * ps_merge00(*(float *)((char *)tmp3 + 0x28), *(float *)((char *)tmp3 + 0x28));
    *(__vec2x32float__ *)((char *)tmp3 + 0x20) = a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x40);
    __vec2x32float__ t3 = ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x40), ps_merge00(*(float *)((char *)a3 + 0x8), *(float *)((char *)a3 + 0x8)), t2);
    *(__vec2x32float__ *)a5 = a3->m_quad.m_a;
    *(__vec2x32float__ *)((char *)a5 + 0x8) = a3->m_quad.m_b;
    *(__vec2x32float__ *)((char *)tmp3 + 0x10) = a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a1 + 0x40);
    *(__vec2x32float__ *)((char *)tmp3 + 0x18) = a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a1 + 0x48);
    __vec2x32float__ t4 = ps_neg(ps_merge10(ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x40), ps_merge10(a3->m_quad.m_a, a3->m_quad.m_a), ps_muls0(a3->m_quad.m_a, a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x40))), t3));
    tmp3->m_quad.m_b = t4;
    __vec2x32float__ t5 = ps_merge11(t3, t4);
    tmp3->m_quad.m_a = t5;
    if (t1 != 0) {
        *(__vec2x32float__ *)((char *)a5 + 0x10) = t5;
        *(__vec2x32float__ *)((char *)a5 + 0x18) = t4;
    } else {
        __vec2x32float__ t6 = ps_merge00(t5, t5);
        __vec2x32float__ t7 = ps_merge11(t5, t5);
        __vec2x32float__ t8 = ps_merge00(*(float *)((char *)tmp3 + 0x8), *(float *)((char *)tmp3 + 0x8));
        *(__vec2x32float__ *)((char *)a5 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0x70) * t8 + (*(__vec2x32float__ *)((char *)a0 + 0x60) * t7 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x50), t6));
        *(__vec2x32float__ *)((char *)a5 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0x78) * t8 + (*(__vec2x32float__ *)((char *)a0 + 0x68) * t7 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x58), t6));
    }
    __vec2x32float__ t9 = ps_msub(a3->m_quad.m_a, ps_merge00(*(float *)((char *)tmp3 + 0x18), *(float *)((char *)tmp3 + 0x18)), *(__vec2x32float__ *)((char *)tmp3 + 0x10) * ps_merge00(*(float *)((char *)a3 + 0x8), *(float *)((char *)a3 + 0x8)));
    bool t10 = *(char *)((char *)a1 + 0x1) != 0;
    __vec2x32float__ t11 = ps_neg(ps_merge10(ps_msub(a3->m_quad.m_a, ps_merge10(*(__vec2x32float__ *)((char *)tmp3 + 0x10), *(__vec2x32float__ *)((char *)tmp3 + 0x10)), ps_muls0(*(__vec2x32float__ *)((char *)tmp3 + 0x10), a3->m_quad.m_a)), t9));
    tmp2.m_quad.m_b = t11;
    __vec2x32float__ t12 = ps_merge11(t9, t11);
    tmp2.m_quad.m_a = t12;
    if (t10) {
        *(__vec2x32float__ *)((char *)a5 + 0x20) = t12;
        *(__vec2x32float__ *)((char *)a5 + 0x28) = t11;
    } else {
        __vec2x32float__ t13 = ps_merge00(t12, t12);
        __vec2x32float__ t14 = ps_merge11(t12, t12);
        __vec2x32float__ t15 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
        *(__vec2x32float__ *)((char *)a5 + 0x20) = *(__vec2x32float__ *)((char *)a1 + 0x70) * t15 + (*(__vec2x32float__ *)((char *)a1 + 0x60) * t14 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x50), t13));
        *(__vec2x32float__ *)((char *)a5 + 0x28) = *(__vec2x32float__ *)((char *)a1 + 0x78) * t15 + (*(__vec2x32float__ *)((char *)a1 + 0x68) * t14 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x58), t13));
    }
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)a5 + 0x28) * *(__vec2x32float__ *)((char *)a5 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30);
    __vec2x32float__ t16 = ps_merge01(*(__vec2x32float__ *)((char *)a5 + 0x18) * *(__vec2x32float__ *)((char *)a5 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a5 + 0x28) * *(__vec2x32float__ *)((char *)a5 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38), *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a1 + 0x38));
    tmp1->m_quad.m_a = *(__vec2x32float__ *)((char *)a5 + 0x10) * *(__vec2x32float__ *)((char *)a5 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)tmp1 + 0x20) = *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)tmp1 + 0x28) = *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a1 + 0x38);
    tmp1->m_quad.m_b = t16;
    *(float *)((char *)a5 + 0x2c) = 1.1920929e-07f + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a5 + 0x10) * *(__vec2x32float__ *)((char *)a5 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + t16, *(__vec2x32float__ *)((char *)a5 + 0x10) * *(__vec2x32float__ *)((char *)a5 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + t16, *(__vec2x32float__ *)((char *)a5 + 0x10) * *(__vec2x32float__ *)((char *)a5 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a5 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + t16));
    *(float *)((char *)a5 + 0x1c) = a4 / *(float *)((char *)a5 + 0x2c);
}
#endif

// 0x803A6630, size 0x8, hkp1Lin2AngJacobian::setUserValue
extern "C" void setUserValue__19hkp1Lin2AngJacobianFf(void *self, float a1) {
    *(float *)((char *)self + 0x2c) = a1;
}

// 0x803A6638, size 0x18, hkContactPointMaterial::getFriction
extern "C" float getFriction__22hkContactPointMaterialCFv(hkContactPointMaterial *self) {
    return *(float *)&hkUFloat8_intToReal[self->m_friction.m_value];
}

#ifdef NON_MATCHING
// 0x803A6650, size 0x88, calculateRhs. Compiles, but does not match the original code.
extern "C" float calculateRhs__FPC14hkContactPointR25hkpContactPointPropertiesffRi(const hkContactPoint *a0, hkpContactPointProperties *a1, float a2, float a3, int *a4) {
    float t1 = a1->m_internalDataA;
    float t2 = a2 - t1;
    float t3 = a3 * *(float *)HK_CONTACT_LINEAR_ERROR_RECOVERY_VELOCITY;
    float t4 = t1 * -(*(float *)HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY);
    float t5 = -a1->m_internalSolverData - t2;
    float v1;
    if (t4 < t3) {
        v1 = t4;
    } else {
        v1 = t3;
    }
    float t6 = t1 + v1;
    float t7 = t2 - v1;
    float v2;
    float v3;
    if (t5 > t3 + 2.0f * v1) {
        v2 = t6 - t5;
        v3 = t7 + t5;
    } else {
        v2 = t6;
        v3 = t7;
    }
    float v4;
    if (v2 < -1.1920929e-07f) {
        v4 = v2;
    } else {
        v4 = -1.1920929e-07f;
    }
    a1->m_internalDataA = v4;
    return v3;
}
#endif

// 0x803A66D8, size 0xC, hkJacobianBuilder::buildLinearEnd
extern "C" void buildLinearEnd__17hkJacobianBuilderFR19hkp1Lin2AngJacobianff(void *a1, float a2, float a3) {
    *(float *)((char *)a1 + 0xc) = a2 * a3;
}

#ifdef NON_MATCHING
// 0x803A66E4, size 0x44, hkJacobianBuilder::addLastPosition. Compiles, but does not match the original code.
extern "C" void addLastPosition__17hkJacobianBuilderFRC9hkVector4RC9hkVector4R9hkVector4R9hkVector4(const hkVector4 *a0, const hkVector4 *a1, hkVector4 *a2, hkVector4 *a3) {
    a2->m_quad.m_a = a2->m_quad.m_a + a0->m_quad.m_a;
    a2->m_quad.m_b = a2->m_quad.m_b + a0->m_quad.m_b;
    a3->m_quad.m_a = a3->m_quad.m_a + a1->m_quad.m_a;
    a3->m_quad.m_b = a3->m_quad.m_b + a1->m_quad.m_b;
}
#endif

// 0x803A6728, size 0x4, hkJacobianBuilder::copyJacRegToJac1Reg
extern "C" void copyJacRegToJac1Reg__17hkJacobianBuilderFv(void) {
}

// 0x803A672C, size 0xC, hkpJacobianSingleContactSchema::initSingleContact
extern "C" void initSingleContact__30hkpJacobianSingleContactSchemaFRC19hkp1Lin2AngJacobiani(void *self, void *a1, int a2) {
    *(unsigned char *)((char *)self + 0x3) = a2 + 15;
}

#ifdef NON_MATCHING
// 0x803A6738, size 0x1B8, hkJacobianBuilder::getInvJac01Optimized. Compiles, but does not match the original code.
extern "C" float getInvJac01Optimized__17hkJacobianBuilderFPC22hkpVelocityAccumulatorPC22hkpVelocityAccumulatorP19hkp1Lin2AngJacobianff(void *a0, void *a1, void *a2, float a3, float a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a0 + 0x3c), *(float *)((char *)a0 + 0x3c));
    __vec2x32float__ t2 = ps_merge00(*(float *)((char *)a1 + 0x3c), *(float *)((char *)a1 + 0x3c));
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2;
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8);
    tmp4.m_quad.m_a = t1;
    tmp4.m_quad.m_b = t1;
    tmp5.m_quad.m_a = t2;
    tmp5.m_quad.m_b = t2;
    tmp7.m_quad.m_a = t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2);
    tmp7.m_quad.m_b = t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8));
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38);
    tmp6.m_quad.m_a = t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2);
    tmp6.m_quad.m_b = t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8));
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2));
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)));
    *(float *)((char *)a2 + 0x2c) = *(float *)((char *)a2 + 0x5c) * (a3 / (*(float *)((char *)a2 + 0x2c) * *(float *)((char *)a2 + 0x5c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)) + (*(__vec2x32float__ *)((char *)a2 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)))), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)))) * a4 * (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)) + (*(__vec2x32float__ *)((char *)a2 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)))), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)))) * a4)));
    *(float *)((char *)a2 + 0x5c) = *(float *)((char *)a2 + 0x2c) * (a3 / (*(float *)((char *)a2 + 0x2c) * *(float *)((char *)a2 + 0x5c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)) + (*(__vec2x32float__ *)((char *)a2 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)))), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)))) * a4 * (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)) + (*(__vec2x32float__ *)((char *)a2 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)))), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)))) * a4)));
    return -(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)) + (*(__vec2x32float__ *)((char *)a2 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)))), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)))) * a4) * (a3 / (*(float *)((char *)a2 + 0x2c) * *(float *)((char *)a2 + 0x5c) - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)) + (*(__vec2x32float__ *)((char *)a2 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)))), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)))) * a4 * (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)) + (*(__vec2x32float__ *)((char *)a2 + 0x48) * *(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a0 + 0x38) + *(__vec2x32float__ *)((char *)a2 + 0x58) * *(__vec2x32float__ *)((char *)a2 + 0x28) * *(__vec2x32float__ *)((char *)a1 + 0x38) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x38) * *(__vec2x32float__ *)((char *)a2 + 0x8)))), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)), *(__vec2x32float__ *)((char *)a2 + 0x40) * *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a0 + 0x30) + *(__vec2x32float__ *)((char *)a2 + 0x50) * *(__vec2x32float__ *)((char *)a2 + 0x20) * *(__vec2x32float__ *)((char *)a1 + 0x30) + (t1 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2) + t2 * (*(__vec2x32float__ *)((char *)a2 + 0x30) * *(__vec2x32float__ *)a2)))) * a4)));
}
#endif

// 0x803A68F0, size 0x10, hkpJacobianPairContactSchema::initPairContact
extern "C" void initPairContact__28hkpJacobianPairContactSchemaFRC16hkpJacDouble2Bilfi(void *self, void *a1, float a2, int a3) {
    *(float *)((char *)self + 0x60) = a2;
    *(unsigned char *)((char *)self + 0x3) = a3 + 19;
}

// 0x803A6900, size 0x1C, hkVector4::setAbs4
extern "C" void setAbs4__9hkVector4FRC9hkVector4(hkVector4 *a0, const hkVector4 *a1) {
    a0->m_quad.m_a = ps_abs(a1->m_quad.m_a);
    a0->m_quad.m_b = ps_abs(a1->m_quad.m_b);
}

// 0x803A691C, size 0x18, hkpJacobian2dFrictionSchema::init2dFriction
extern "C" void init2dFriction__27hkpJacobian2dFrictionSchemaFRC16hkpJacDouble2BilffP16hkpSolverResults(void *self, void *a1, float a2, float a3, hkpSolverResults *a4) {
    *(float *)((char *)self + 0x60) = a3;
    *(float *)((char *)self + 0x64) = a2;
    *(hkpSolverResults **)((char *)self + 0x68) = a4;
    *(unsigned char *)((char *)self + 0x3) = 21;
}

// 0x803A6934, size 0x1BC, TODO: buildAngularBegin__17hkJacobianBuilderFPC22hkpVelocityAccumulatorPC22hkpVelocityAccumulatorRC9hkVector4fR15hkp2AngJacobian
// 0x803A6AF0, size 0xC, hkJacobianBuilder::buildAngularEnd
extern "C" void buildAngularEnd__17hkJacobianBuilderFR15hkp2AngJacobianff(void *a1, float a2, float a3) {
    *(float *)((char *)a1 + 0x1c) = a2 * a3;
}

// 0x803A6AFC, size 0x10, hkJacobianBuilder::mulInvJacDiag
extern "C" void mulInvJacDiag__17hkJacobianBuilderFP15hkp2AngJacobianf(void *a1, float a2) {
    *(float *)((char *)a1 + 0xc) = a2 * *(float *)((char *)a1 + 0xc);
}

// 0x803A6B0C, size 0x1C, hkpJacobian3dFrictionSchema::init3dFriction
extern "C" void init3dFriction__27hkpJacobian3dFrictionSchemaFRC20hkpJacTriple2Bil1AngfffP16hkpSolverResults(void *self, void *a1, float a2, float a3, float a4, hkpSolverResults *a5) {
    *(float *)((char *)self + 0x80) = a3;
    *(float *)((char *)self + 0x84) = a2;
    *(float *)((char *)self + 0x88) = a4;
    *(hkpSolverResults **)((char *)self + 0x8c) = a5;
    *(unsigned char *)((char *)self + 0x3) = 22;
}

// 0x803A6B28, size 0x4, hkJacobianBuilder::exitBuilder
extern "C" void exitBuilder__17hkJacobianBuilderFv(void) {
}

// 0x803A6B2C, size 0x8, TODO: hkAddByteOffset<31hkpContactPointPropertiesStream>__FP31hkpContactPointPropertiesStreamUl_P31hkpContactPointPropertiesStream
// 0x803A6B34, size 0x8, hkPadSpu<..>::__opP17hkpJacobianSchema: instance of a class template, made by instances_hkpSimpleContactConstraintInfo below
// 0x803A6B3C, size 0x8, hkPadSpu<..>::__opPC22hkpVelocityAccumulator: instance of a class template, made by instances_hkpSimpleContactConstraintInfo below
// 0x803A6B44, size 0x8, hkPadSpu<..>::__opP21hkpConstraintInstance: instance of a class template, made by instances_hkpSimpleContactConstraintInfo below
// 0x803A6B4C, size 0x8, hkPadSpu<..>::__opUi: instance of a class template, made by instances_hkpSimpleContactConstraintInfo below
// 0x803A6B54, size 0x8, hkPadSpu<..>::__as: instance of a class template, made by instances_hkpSimpleContactConstraintInfo below
// 0x803A6B5C, size 0x18
extern "C" void hkSimpleContactConstraintDataAddALittleSurfaceViscosity(int a0) {
    *(float *)((char *)a0 + 0xc) = 0.0f;
    *(float *)((char *)a0 + 0x14) = 0.0f;
    *(float *)((char *)a0 + 0x1c) = 0.0f;
}


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSimpleContactConstraintInfo(void *p) {
    ((const hkPadSpu<hkpJacobianSchema *> *)p)->operator hkpJacobianSchema *();
    ((const hkPadSpu<const hkpVelocityAccumulator *> *)p)->operator const hkpVelocityAccumulator *();
    ((const hkPadSpu<hkpConstraintInstance *> *)p)->operator hkpConstraintInstance *();
    ((const hkPadSpu<unsigned int> *)p)->operator unsigned int();
    ((hkPadSpu<hkpJacobianSchema *> *)p)->operator=((hkpJacobianSchema *)p);
}
#pragma dont_inline reset
