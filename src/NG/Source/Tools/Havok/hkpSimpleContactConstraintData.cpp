// hkpSimpleContactConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 0.0078125f; *f = 0.3f; *f = 3.40282e+38f; *f = 1.0f; *f = 1e-10f; *f = -0.2f; *f = -1.3f;
    *d = 4503599627370496.0;
}
extern const unsigned char pool_0028[31]; const unsigned char pool_0028[31] = { 104, 107, 112, 83, 105, 109, 112, 108, 101, 67, 111, 110, 116, 97, 99, 116, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0048[18]; const unsigned char pool_0048[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_005C[19]; const unsigned char pool_005C[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0070[13]; const unsigned char pool_0070[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0080[4]; const unsigned char pool_0080[4] __attribute__((aligned(4))) = { 62, 153, 153, 154 };
extern const unsigned char pool_0084[4]; const unsigned char pool_0084[4] = { 0, 0, 20, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void collisionResponseBeginCallback__36hkpMassChangerModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, void *, void *, void *, void *);
extern "C" void collisionResponseBeginCallback__36hkpSoftContactModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, void *, void *, void *, void *);
extern "C" void collisionResponseBeginCallback__38hkpMovingSurfaceModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, void *, void *, void *, void *);
extern "C" void collisionResponseEndCallback__36hkpMassChangerModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, float, void *, void *, void *, void *);
extern "C" void collisionResponseEndCallback__36hkpSoftContactModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, float, void *, void *, void *, void *);
extern "C" void collisionResponseEndCallback__38hkpMovingSurfaceModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, float, void *, void *, void *, void *);
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE32 { char b[32]; } xE32;
extern "C" int __vt__30hkpSimpleContactConstraintData[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int allocateAtom__34hkpSimpleContactConstraintAtomUtilFiiii(int, int, int, int);
extern "C" int expandOne__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtom(hkpSimpleContactConstraintAtom *);
extern "C" void fireContactImpulseLimitBreached__20hkpWorldCallbackUtilFP8hkpWorldPC42hkpContactImpulseLimitBreachedListenerInfoi(hkpWorld *, void *, int);
extern "C" void fireContactPointConfirmedInternal__21hkpEntityCallbackUtilFP9hkpEntityR29hkpContactPointConfirmedEvent(hkpEntity *, hkpContactPointConfirmedEvent *);
extern "C" void fireContactPointConfirmed__20hkpWorldCallbackUtilFP8hkpWorldR29hkpContactPointConfirmedEvent(hkpWorld *, hkpContactPointConfirmedEvent *);
extern "C" int hkUFloat8_intToReal[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void solveSingleContact2__26hkpSimpleCollisionResponseFP30hkpSimpleContactConstraintDataRC14hkContactPointR36hkpSimpleConstraintUtilCollideParamsP12hkpRigidBodyP12hkpRigidBodyP22hkpVelocityAccumulatorP22hkpVelocityAccumulatorRQ226hkpSimpleCollisionResponse18SolveSingleOutput2(hkpSimpleContactConstraintData *, const hkContactPoint *, void *, hkpRigidBody *, hkpRigidBody *, void *, void *, void *);
extern "C" void updateFatherOfMovedAtom__22hkpWorldConstraintUtilFP21hkpConstraintInstancePC17hkpConstraintAtomPC17hkpConstraintAtomi(hkpConstraintInstance *, const hkpConstraintAtom *, const hkpConstraintAtom *, int);
#endif

#ifdef NON_MATCHING
// 0x803C95B8, size 0x2D0, hkpSimpleContactConstraintData::allocateContactPoint. Compiles, but does not match the original code.
extern "C" int allocateContactPoint__30hkpSimpleContactConstraintDataFR18hkpConstraintOwnerPP14hkContactPointPP25hkpContactPointProperties(hkpSimpleContactConstraintData *self, hkpConstraintOwner *a1, hkContactPoint **a2, hkpContactPointProperties **a3) {
    int t4;
    unsigned short t3;
    hkpSimpleContactConstraintAtom *t2;
    unsigned char t27;
    unsigned char t30;
    hkpSimpleContactConstraintAtom *t1;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    hkpConstraintInstance *t15;
    int v1;
    int v2;
    int t16;
    int t17;
    int t18;
    int t19;
    hkConstraintInternal *t20;
    unsigned short t21;
    int t22;
    int t23;
    int v3;
    int t24;
    int t25;
    int v4;
    int t28;
    int t29;
    int t31;
    unsigned short t32;
    t1 = self->m_atom;
    t1->m_info.m_flags = t1->m_info.m_flags | 4;
    t2 = self->m_atom;
    t3 = t1->m_numContactPoints;
    t4 = expandOne__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtom(t2);
    self->m_atom = (hkpSimpleContactConstraintAtom *)t4;
    t5 = t4 + 48;
    t6 = -(*(unsigned char *)((char *)t4 + 0xa));
    t7 = t5 + (*(unsigned short *)((char *)t4 + 0x6) << 5) + t3 * *(unsigned char *)((char *)t4 + 0xa);
    t8 = t5 + (t3 << 5);
    *(float *)t7 = 0.0f;
    t9 = t7 + t6;
    *(float *)((char *)t7 + 0x4) = 0.0f;
    *(unsigned char *)((char *)t7 + 0xf) = 1;
    if (t3 > 0 && !(*(unsigned char *)((char *)t9 + 0xf) & 2) && !*(unsigned char *)((char *)t9 + 0xe)) {
        *(unsigned char *)((char *)t7 + 0xf) = *(unsigned char *)((char *)t7 + 0xf) | 2;
    }
    t10 = t3 + 1;
    t11 = t10 >> 1;
    *a2 = (hkContactPoint *)t8;
    t12 = t10 & 1;
    t13 = t11 * 112;
    *a3 = (hkpContactPointProperties *)t7;
    t14 = t13 + t12 * 48 + 160;
    if ((int)t3 != 1) {
    }
    if (!(t10 & 1)) {
    }
    t15 = self->m_constraint;
    if (t15->m_internal) {
        if (a1->m_constraintInfo.m_maxSizeOfSchema > t14) {
            v1 = a1->m_constraintInfo.m_maxSizeOfSchema;
        } else {
            v1 = t14;
        }
        a1->m_constraintInfo.m_maxSizeOfSchema = v1;
        if (v1 > 64) {
            v2 = v1;
        } else {
            v2 = 64;
        }
        t16 = a1->m_constraintInfo.m_sizeOfSchemas + 64;
        t17 = a1->m_constraintInfo.m_numSolverElemTemps;
        t18 = a1->m_constraintInfo.m_numSolverResults + 1;
        a1->m_constraintInfo.m_maxSizeOfSchema = v2;
        t19 = t17 + 1;
        a1->m_constraintInfo.m_sizeOfSchemas = t16;
        a1->m_constraintInfo.m_numSolverResults = t18;
        a1->m_constraintInfo.m_numSolverElemTemps = t19;
        t20 = t15->m_internal;
        t21 = t20->m_sizeOfSchemas;
        t22 = t20->m_numSolverElemTemps + 1;
        t20->m_numSolverResults = t20->m_numSolverResults + 1;
        t23 = t21 + 64;
        t20->m_numSolverElemTemps = t22;
        t20->m_sizeOfSchemas = t23;
        if (a1->m_constraintInfo.m_maxSizeOfSchema > t15->m_internal->m_sizeOfSchemas) {
            v3 = a1->m_constraintInfo.m_maxSizeOfSchema;
        } else {
            v3 = t15->m_internal->m_sizeOfSchemas;
        }
        a1->m_constraintInfo.m_maxSizeOfSchema = v3;
    }
    if (t2 != self->m_atom) {
        updateFatherOfMovedAtom__22hkpWorldConstraintUtilFP21hkpConstraintInstancePC17hkpConstraintAtomPC17hkpConstraintAtomi(self->m_constraint, t2, self->m_atom, *(unsigned short *)((char *)t4 + 0x2));
        self->m_atomSize = *(unsigned short *)((char *)t4 + 0x2);
    }
    t24 = self->m_idMgrA.m_values.m_size - 1;
    t25 = t24 + 1;
    if (t24 >= 0) {
        v4 = t24;
        for (int i26 = 0; i26 < t25; i26++) {
            if (((unsigned char *)self->m_idMgrA.m_values.m_data)[v4] == 255) {
                ((unsigned char *)self->m_idMgrA.m_values.m_data)[v4] = t3;
                goto lab29_1;
            }
            v4--;
        }
        t27 = (unsigned char)t3;
        if (self->m_idMgrA.m_values.m_size == (self->m_idMgrA.m_values.m_capacityAndFlags & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(&self->m_idMgrA, 1);
        }
        t28 = self->m_idMgrA.m_values.m_size + 1;
        ((unsigned char *)self->m_idMgrA.m_values.m_data)[self->m_idMgrA.m_values.m_size] = t27;
        t29 = t28 - 1;
        self->m_idMgrA.m_values.m_size = t28;
        v4 = t29;
        lab29_1:;
        return (unsigned short)v4;
    } else {
        t30 = (unsigned char)t3;
        if (self->m_idMgrA.m_values.m_size == (self->m_idMgrA.m_values.m_capacityAndFlags & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(&self->m_idMgrA, 1);
        }
        t31 = self->m_idMgrA.m_values.m_size + 1;
        ((unsigned char *)self->m_idMgrA.m_values.m_data)[self->m_idMgrA.m_values.m_size] = t30;
        t32 = t31 - 1;
        self->m_idMgrA.m_values.m_size = t31;
        return t32;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C9888, size 0xCC, hkpSimpleContactConstraintData::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__30hkpSimpleContactConstraintDataFP21hkpConstraintInstanceP12hkpRigidBodyP12hkpRigidBody(hkpSimpleContactConstraintData *self, hkpConstraintInstance *a1, hkpRigidBody *a2, hkpRigidBody *a3) {
    self->m_referenceCount = 1;
    self->m_userData = 0;
    *(int *)self = (int)__vt__30hkpSimpleContactConstraintData;
    self->m_idMgrA.m_values.m_data = (hkpAction **)self->m_idMgrA.m_values.m_storage;
    self->m_idMgrA.m_values.m_size = 0;
    self->m_idMgrA.m_values.m_capacityAndFlags = 0x80000008;
    self->m_constraint = a1;
    unsigned char t1 = a2->m_numUserDatasInContactPointProperties;
    unsigned char t2 = a3->m_numUserDatasInContactPointProperties;
    unsigned short t3 = (unsigned short)(5120 / (((t1 + t2) << 2) + 20));
    int t4 = allocateAtom__34hkpSimpleContactConstraintAtomUtilFiiii(1, t1, t2, t3);
    self->m_atom = (hkpSimpleContactConstraintAtom *)t4;
    *(unsigned short *)((char *)t4 + 0x10) = 0;
    *(unsigned short *)((char *)t4 + 0x12) = 3;
    *(int *)((char *)t4 + 0x14) = 0;
    *(int *)((char *)t4 + 0x18) = 0;
    *(int *)((char *)t4 + 0x1c) = 0;
    *(int *)((char *)t4 + 0x20) = 0;
    *(int *)((char *)t4 + 0x24) = 0;
    *(int *)((char *)t4 + 0x28) = 0;
    *(int *)((char *)t4 + 0x2c) = 0;
    self->m_atomSize = self->m_atom->m_sizeOfAllAtoms;
    return self;
}
#endif

// 0x803C9954, size 0x10, hkpSimpleContactConstraintData::getConstraintInfo
extern "C" void getConstraintInfo__30hkpSimpleContactConstraintDataCFRQ217hkpConstraintData14ConstraintInfo(hkpSimpleContactConstraintData *self, void *a1) {
    getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(self->m_atom, self->m_atom->m_sizeOfAllAtoms, a1);
}

// 0x803C9964, size 0x10, hkpSimpleContactConstraintData::getRuntimeInfo
extern "C" void getRuntimeInfo__30hkpSimpleContactConstraintDataCF6hkBoolRQ217hkpConstraintData11RuntimeInfo(hkpSimpleContactConstraintData *self, hkBool a1, void *a2) {
    *(int *)a2 = 0;
    *(int *)((char *)a2 + 0x4) = 0;
}

// 0x803C9974, size 0x8, hkpSimpleContactConstraintData::getSolverResults
extern "C" int getSolverResults__30hkpSimpleContactConstraintDataFPv(hkpSimpleContactConstraintData *self, void *a1) {
    return 0;
}

#ifdef NON_MATCHING
// 0x803C997C, size 0x4F8, hkSimpleContactConstraintData_fireCallbacks. Compiles, but does not match the original code.
extern "C" void hkSimpleContactConstraintData_fireCallbacks__FP30hkpSimpleContactConstraintDataPC20hkpConstraintQueryInP30hkpSimpleContactConstraintAtom(hkpSimpleContactConstraintData *a0, void *a1, hkpSimpleContactConstraintAtom *a2) {
    hkpContactPointConfirmedEvent tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    float tmp5;
    int tmp4[2];
    hkVector4 tmp3;
    hkVector4 tmp2[3];
    hkVector4 tmp1;
    void *t1 = *(void **)((char *)a1 + 0x48);
    void *t2 = *(void **)((char *)t1 + 0x14);
    void *t3 = *(void **)((char *)t1 + 0x18);
    unsigned char t4 = a2->m_contactPointPropertiesStriding;
    char *v9 = ((char *)&((xE32 *)((char *)a2 + 0x30))[a2->m_numReservedContactPoints]);
    int t5 = a2->m_numContactPoints - 1;
    void *v10 = (void *)((char *)a2 + 0x30);
    for (int v11 = t5; v11 >= 0; v11--) {
        if (v9[15] & 1) {
            int t6 = *(int *)((char *)a1 + 0x30) + 64;
            float t7 = *(float *)((char *)t2 + 0x1b8);
            int t8 = *(int *)((char *)a1 + 0x34) + 64;
            float t9 = *(float *)((char *)t3 + 0x1b8);
            *((__vec2x32float__ *)&tmp5) = *(__vec2x32float__ *)((char *)v10 + 0x8) - *(__vec2x32float__ *)((char *)t6 + 0x8);
            *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)v10 + 0x8) - *(__vec2x32float__ *)((char *)t8 + 0x8);
            float t10 = tmp5;
            float t11 = *(float *)((char *)tmp2 + 0x28);
            *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t6;
            __vec2x32float__ t12 = ps_msub(*(__vec2x32float__ *)((char *)t2 + 0x1b0), ps_merge00(t10, t10), (*(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t6) * ps_merge00(t7, t7));
            __vec2x32float__ t13 = ps_msub(*(__vec2x32float__ *)((char *)t3 + 0x1b0), ps_merge00(t11, t11), (*(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t8) * ps_merge00(t9, t9));
            *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t8;
            __vec2x32float__ t14 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)t2 + 0x1b0), ps_merge10(*(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t6, *(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t6), ps_muls0(*(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t6, *(__vec2x32float__ *)((char *)t2 + 0x1b0))), t12));
            tmp8.m_collidableA = (hkpCollidable *)((char *)t2 + 0x10);
            __vec2x32float__ t15 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)t3 + 0x1b0), ps_merge10(*(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t8, *(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t8), ps_muls0(*(__vec2x32float__ *)v10 - *(__vec2x32float__ *)t8, *(__vec2x32float__ *)((char *)t3 + 0x1b0))), t13));
            tmp8.m_collidableB = (hkpCollidable *)((char *)t3 + 0x10);
            tmp8.m_contactPoint = (hkContactPoint *)v10;
            tmp8.m_contactPointProperties = (hkpContactPointProperties *)v9;
            tmp6.m_quad.m_a = ps_merge11(t12, t14) + *(__vec2x32float__ *)((char *)t2 + 0x1a0);
            tmp8.m_rotateNormal = 0.0f;
            tmp8.m_type.m_storage = 1;
            tmp8.m_contactData = a0;
            tmp6.m_quad.m_b = t14 + *(__vec2x32float__ *)((char *)t2 + 0x1a8);
            tmp3.m_quad.m_a = ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0);
            tmp3.m_quad.m_b = t15 + *(__vec2x32float__ *)((char *)t3 + 0x1a8);
            *(__vec2x32float__ *)((char *)tmp2 + 0x10) = ps_merge11(t12, t14) + *(__vec2x32float__ *)((char *)t2 + 0x1a0) - (ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0));
            tmp8.m_projectedVelocity = ps_float(ps_sum0((t14 + *(__vec2x32float__ *)((char *)t2 + 0x1a8) - (t15 + *(__vec2x32float__ *)((char *)t3 + 0x1a8))) * *(__vec2x32float__ *)((char *)v10 + 0x18) + (ps_merge11(t12, t14) + *(__vec2x32float__ *)((char *)t2 + 0x1a0) - (ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0))) * *(__vec2x32float__ *)((char *)v10 + 0x10), (ps_merge11(t12, t14) + *(__vec2x32float__ *)((char *)t2 + 0x1a0) - (ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0))) * *(__vec2x32float__ *)((char *)v10 + 0x10), (ps_merge11(t12, t14) + *(__vec2x32float__ *)((char *)t2 + 0x1a0) - (ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0))) * *(__vec2x32float__ *)((char *)v10 + 0x10)));
            void *t16 = *(void **)((char *)t2 + 0x8);
            *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t14 + *(__vec2x32float__ *)((char *)t2 + 0x1a8) - (t15 + *(__vec2x32float__ *)((char *)t3 + 0x1a8));
            fireContactPointConfirmed__20hkpWorldCallbackUtilFP8hkpWorldR29hkpContactPointConfirmedEvent((hkpWorld *)t16, &tmp8);
            if (*(unsigned short *)((char *)t2 + 0x1f4)) {
                fireContactPointConfirmedInternal__21hkpEntityCallbackUtilFP9hkpEntityR29hkpContactPointConfirmedEvent((hkpEntity *)t2, &tmp8);
            }
            if (*(unsigned short *)((char *)t3 + 0x1f4)) {
                fireContactPointConfirmedInternal__21hkpEntityCallbackUtilFP9hkpEntityR29hkpContactPointConfirmedEvent((hkpEntity *)t3, &tmp8);
            }
            float t17 = 0.0078125f * (float)v9[13];
            if (tmp8.m_projectedVelocity < -(*(float *)((char *)*(void **)((char *)*(void **)((char *)t16 + 0x6c) + 0x64) + 0x70)) && t17 > 0.3f) {
                tmp7.m_quad.m_a = *(__vec2x32float__ *)((char *)v10 + 0x10);
                tmp7.m_quad.m_b = *(__vec2x32float__ *)((char *)v10 + 0x18);
                if (v9[14]) {
                }
                solveSingleContact2__26hkpSimpleCollisionResponseFP30hkpSimpleContactConstraintDataRC14hkContactPointR36hkpSimpleConstraintUtilCollideParamsP12hkpRigidBodyP12hkpRigidBodyP22hkpVelocityAccumulatorP22hkpVelocityAccumulatorRQ226hkpSimpleCollisionResponse18SolveSingleOutput2(a0, (const hkContactPoint *)v10, &tmp7, (hkpRigidBody *)t2, (hkpRigidBody *)t3, (void *)*(int *)((char *)a1 + 0x30), (void *)*(int *)((char *)a1 + 0x34), &tmp1);
                char loc_a8[8];
                if (loc_a8[0] != 0) {
                    *(int *)tmp2 = 1;
                    *(int *)((char *)tmp2 + 0x4) = *(int *)((char *)a1 + 0x48);
                    *(void **)((char *)tmp2 + 0xc) = v10;
                    *(char **)((char *)tmp2 + 0x8) = v9;
                    fireContactImpulseLimitBreached__20hkpWorldCallbackUtilFP8hkpWorldPC42hkpContactImpulseLimitBreachedListenerInfoi((hkpWorld *)t16, tmp2, 1);
                }
                *(float *)v9 = 0.0f;
                *(float *)((char *)v9 + 0x10) = *(float *)((char *)v10 + 0x1c);
            } else {
                float t18 = *(float *)a1;
                *(float *)v9 = -0.2f * (1.0f / (1e-10f + (*(float *)((char *)t2 + 0x19c) + *(float *)((char *)t3 + 0x19c)))) * tmp8.m_projectedVelocity * (1.0f + 0.0078125f * (float)v9[13]);
                float t19 = tmp8.m_projectedVelocity * (0.0078125f * (float)v9[13]) * t18 * -1.3f;
                *(float *)((char *)v9 + 0x4) = t19;
                *(float *)((char *)v9 + 0x10) = t19 + *(float *)((char *)v10 + 0x1c);
            }
            v9[15] &= 254;
        }
        v9 += t4;
        v10 = (void *)((char *)v10 + 0x20);
    }
    *(unsigned char *)((char *)*(void **)((char *)t1 + 0x28) + 0x12) &= 254;
}
#endif

// 0x803C9E74, size 0xD4, hkpSimpleContactConstraintData::collisionResponseBeginCallback
extern "C" void collisionResponseBeginCallback__30hkpSimpleContactConstraintDataFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(hkpSimpleContactConstraintData *a0, const hkContactPoint *a1, void *a2, void *a3, void *a4, void *a5) {
    hkpModifierConstraintAtom *t1 = a0->m_constraint->m_constraintModifiers;
    if (t1) {
        hkpModifierConstraintAtom *v1 = t1;
        while ((int)v1->m_type.m_storage >= 23) {
            switch (v1->m_type.m_storage) {
            case 24:
                collisionResponseBeginCallback__36hkpMassChangerModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(v1, a1, a2, a3, a4, a5);
                break;
            case 23:
                collisionResponseBeginCallback__36hkpSoftContactModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(v1, a1, a2, a3, a4, a5);
                break;
            case 26:
                collisionResponseBeginCallback__38hkpMovingSurfaceModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(v1, a1, a2, a3, a4, a5);
                break;
            }
            v1 = (hkpModifierConstraintAtom *)v1->m_child;
        }
    }
}

// 0x803C9F48, size 0xEC, hkpSimpleContactConstraintData::collisionResponseEndCallback
extern "C" void collisionResponseEndCallback__30hkpSimpleContactConstraintDataFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(hkpSimpleContactConstraintData *a0, const hkContactPoint *a1, float a2, void *a3, void *a4, void *a5, void *a6) {
    hkpModifierConstraintAtom *t1 = a0->m_constraint->m_constraintModifiers;
    if (t1) {
        hkpModifierConstraintAtom *v1 = t1;
        while ((int)v1->m_type.m_storage >= 23) {
            switch (v1->m_type.m_storage) {
            case 24:
                collisionResponseEndCallback__36hkpMassChangerModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(v1, a1, a2, a3, a4, a5, a6);
                break;
            case 23:
                collisionResponseEndCallback__36hkpSoftContactModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(v1, a1, a2, a3, a4, a5, a6);
                break;
            case 26:
                collisionResponseEndCallback__38hkpMovingSurfaceModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(v1, a1, a2, a3, a4, a5, a6);
                break;
            }
            v1 = (hkpModifierConstraintAtom *)v1->m_child;
        }
    }
}

// 0x803CA034, size 0x8, hkpSimpleContactConstraintData::isValid
extern "C" int isValid__30hkpSimpleContactConstraintDataCFv(hkpSimpleContactConstraintData *self) {
    return 0x1000000;
}

// 0x803CA03C, size 0x8, hkpSimpleContactConstraintData::getType
extern "C" int getType__30hkpSimpleContactConstraintDataCFv(hkpSimpleContactConstraintData *self) {
    return 11;
}
