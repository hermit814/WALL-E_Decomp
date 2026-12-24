// hkpSimpleContactConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpSimpleContactConstraintData_0(volatile float *f, volatile double *d) {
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
extern "C" int __vt__30hkpSimpleContactConstraintData[];
extern "C" int allocateAtom__34hkpSimpleContactConstraintAtomUtilFiiii(int, int, int, int);
extern "C" void collisionResponseBeginCallback__36hkpMassChangerModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, void *, void *, void *, void *);
extern "C" void collisionResponseBeginCallback__36hkpSoftContactModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, void *, void *, void *, void *);
extern "C" void collisionResponseBeginCallback__38hkpMovingSurfaceModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, void *, void *, void *, void *);
extern "C" void collisionResponseEndCallback__36hkpMassChangerModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, float, void *, void *, void *, void *);
extern "C" void collisionResponseEndCallback__36hkpSoftContactModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, float, void *, void *, void *, void *);
extern "C" void collisionResponseEndCallback__38hkpMovingSurfaceModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *, const hkContactPoint *, float, void *, void *, void *, void *);
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE32 { char b[32]; } xE32;
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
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
extern "C" int allocateContactPoint__30hkpSimpleContactConstraintDataFR18hkpConstraintOwnerPP14hkContactPointPP25hkpContactPointProperties(hkpSimpleContactConstraintData *a0, hkpConstraintOwner *a1, hkContactPoint **a2, hkpContactPointProperties **a3) {
    int t4;
    unsigned short t3;
    hkpSimpleContactConstraintAtom *t2;
    unsigned char t13;
    int v3;
    int v6;
    int v2;
    int v5;
    hkpSimpleContactConstraintAtom *t1;
    int t5;
    int t6;
    int t7;
    int t8;
    int v1;
    int t9;
    int v4;
    hkpConstraintInstance *t10;
    int v7;
    int v8;
    hkConstraintInternal *t11;
    int v9;
    int t12;
    int v10;
    int i;
    int t14;
    t1 = a0->m_atom;
    t1->m_info.m_flags |= 4;
    t2 = a0->m_atom;
    t3 = t1->m_numContactPoints;
    t4 = expandOne__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtom(t2);
    a0->m_atom = (hkpSimpleContactConstraintAtom *)t4;
    t5 = -(*(unsigned char *)((char *)t4 + 0xa));
    t6 = t4 + 48 + (*(unsigned short *)((char *)t4 + 0x6) << 5) + t3 * *(unsigned char *)((char *)t4 + 0xa);
    t7 = t4 + 48 + (t3 << 5);
    *(float *)t6 = 0.0f;
    t8 = t6 + t5;
    *(float *)((char *)t6 + 0x4) = 0.0f;
    *(unsigned char *)((char *)t6 + 0xf) = 1;
    if (t3 > 0 && !(*(unsigned char *)((char *)t8 + 0xf) & 2) && !*(unsigned char *)((char *)t8 + 0xe)) {
        *(unsigned char *)((char *)t6 + 0xf) |= 2;
    }
    *a2 = (hkContactPoint *)t7;
    *a3 = (hkpContactPointProperties *)t6;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    t9 = ((t3 + 1) >> 1) * 112 + ((t3 + 1) & 1) * 48 + 160;
    if ((int)t3 == 1) {
        v1 = 32;
        v2 = 1;
        v3 = 1;
    }
    if ((t3 + 1) & 1) {
        v4 = v1 + 48;
        v5 = v2 + 1;
        v6 = v3 + 1;
    } else {
        v4 = v1 + 64;
        v5 = v2 + 1;
        v6 = v3 + 1;
    }
    t10 = a0->m_constraint;
    if (t10->m_internal) {
        if (a1->m_constraintInfo.m_maxSizeOfSchema > t9) {
            v7 = a1->m_constraintInfo.m_maxSizeOfSchema;
        } else {
            v7 = t9;
        }
        a1->m_constraintInfo.m_maxSizeOfSchema = v7;
        if (v7 > v4) {
            v8 = v7;
        } else {
            v8 = v4;
        }
        a1->m_constraintInfo.m_maxSizeOfSchema = v8;
        a1->m_constraintInfo.m_sizeOfSchemas += v4;
        a1->m_constraintInfo.m_numSolverResults += v5;
        a1->m_constraintInfo.m_numSolverElemTemps += v6;
        t11 = t10->m_internal;
        t11->m_numSolverResults += v5;
        t11->m_numSolverElemTemps += v6;
        t11->m_sizeOfSchemas += v4;
        if (a1->m_constraintInfo.m_maxSizeOfSchema > t10->m_internal->m_sizeOfSchemas) {
            v9 = a1->m_constraintInfo.m_maxSizeOfSchema;
        } else {
            v9 = t10->m_internal->m_sizeOfSchemas;
        }
        a1->m_constraintInfo.m_maxSizeOfSchema = v9;
    }
    if (t2 != a0->m_atom) {
        updateFatherOfMovedAtom__22hkpWorldConstraintUtilFP21hkpConstraintInstancePC17hkpConstraintAtomPC17hkpConstraintAtomi(a0->m_constraint, t2, a0->m_atom, *(unsigned short *)((char *)t4 + 0x2));
        a0->m_atomSize = *(unsigned short *)((char *)t4 + 0x2);
    }
    t12 = ((const hkpSimpleContactConstraintData *)a0)->m_idMgrA.m_values.m_size - 1;
    v10 = t12;
    for (i = 0; i < t12 + 1; i++) {
        if (a0->m_idMgrA.m_values.m_data[v10] != 255) {
            v10--;
        }
        t13 = (unsigned char)t3;
        if (a0->m_idMgrA.m_values.m_size == (a0->m_idMgrA.m_values.m_capacityAndFlags & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(&a0->m_idMgrA, 1);
        }
        t14 = a0->m_idMgrA.m_values.m_size;
        a0->m_idMgrA.m_values.m_data[t14] = t13;
        a0->m_idMgrA.m_values.m_size++;
        v10 = a0->m_idMgrA.m_values.m_size - 1;
        lab29_1:;
        return (unsigned short)v10;
        }
        a0->m_idMgrA.m_values.m_data[v10] = t3;
        goto lab29_1;
}
#endif

// 0x803C9888, size 0xCC, hkpSimpleContactConstraintData::constructor
extern "C" void *__ct__30hkpSimpleContactConstraintDataFP21hkpConstraintInstanceP12hkpRigidBodyP12hkpRigidBody(hkpSimpleContactConstraintData *a0, hkpConstraintInstance *a1, hkpRigidBody *a2, hkpRigidBody *a3) {
    a0->m_referenceCount = 1;
    a0->m_userData = 0;
    *(int *)a0 = (int)__vt__30hkpSimpleContactConstraintData;
    hkInplaceArray<unsigned char, 8> &t1 = a0->m_idMgrA.m_values;
    t1.m_data = t1.m_storage;
    t1.m_size = 0;
    t1.m_capacityAndFlags = 0x80000008;
    a0->m_constraint = a1;
    int t2 = (a2->m_numUserDatasInContactPointProperties + a3->m_numUserDatasInContactPointProperties << 2) + 20;
    t2 = allocateAtom__34hkpSimpleContactConstraintAtomUtilFiiii(1, a2->m_numUserDatasInContactPointProperties, a3->m_numUserDatasInContactPointProperties, (unsigned short)(5120 / t2));
    a0->m_atom = (hkpSimpleContactConstraintAtom *)t2;
    *(unsigned short *)((char *)t2 + 0x10) = 0;
    *(unsigned short *)((char *)t2 + 0x12) = 3;
    *(int *)((char *)t2 + 0x14) = 0;
    *(int *)((char *)t2 + 0x1c) = *(int *)((char *)t2 + 0x18) = 0;
    *(int *)((char *)t2 + 0x24) = *(int *)((char *)t2 + 0x20) = 0;
    *(int *)((char *)t2 + 0x2c) = *(int *)((char *)t2 + 0x28) = 0;
    a0->m_atomSize = a0->m_atom->m_sizeOfAllAtoms;
    return a0;
}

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
    void *t1 = *(void **)((char *)a1 + 0x48);
    unsigned short t2 = a2->m_numReservedContactPoints;
    void *t3 = *(void **)((char *)t1 + 0x14);
    void *t4 = *(void **)((char *)t1 + 0x18);
    unsigned char t5 = a2->m_contactPointPropertiesStriding;
    int t6 = a2->m_numContactPoints - 1;
    void *v9 = (void *)((char *)a2 + 0x30);
    char *v10 = ((char *)&((xE32 *)((char *)a2 + 0x30))[t2]);
    for (int v11 = t6; v11 >= 0; v11--) {
        if (v10[15] & 1) {
            int t7 = *(int *)((char *)a1 + 0x30) + 64;
            int t8 = *(int *)((char *)a1 + 0x34) + 64;
            __vec2x32float__ t9 = (__vec2x32float__)*(float *)((char *)t3 + 0x1b8);
            float t10 = *(float *)((char *)t4 + 0x1b8);
            float tmp5;
            *((__vec2x32float__ *)&tmp5) = *(__vec2x32float__ *)((char *)v9 + 0x8) - *(__vec2x32float__ *)((char *)t7 + 0x8);
            hkVector4 tmp2[3];
            *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)v9 + 0x8) - *(__vec2x32float__ *)((char *)t8 + 0x8);
            __vec2x32float__ t11 = (__vec2x32float__)tmp5;
            __vec2x32float__ t12 = (__vec2x32float__)*(float *)((char *)tmp2 + 0x28);
            int tmp4[2];
            *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t7;
            __vec2x32float__ t13 = ps_msub(*(__vec2x32float__ *)((char *)t3 + 0x1b0), t11, (*(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t7) * t9);
            __vec2x32float__ t14 = ps_msub(*(__vec2x32float__ *)((char *)t4 + 0x1b0), t12, (*(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t8) * (__vec2x32float__)t10);
            *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t8;
            __vec2x32float__ t15 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)t3 + 0x1b0), ps_merge10(*(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t7, *(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t7), ps_muls0(*(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t7, *(__vec2x32float__ *)((char *)t3 + 0x1b0))), t13));
            hkpContactPointConfirmedEvent tmp8;
            tmp8.m_collidableA = (hkpCollidable *)((char *)t3 + 0x10);
            __vec2x32float__ t16 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)t4 + 0x1b0), ps_merge10(*(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t8, *(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t8), ps_muls0(*(__vec2x32float__ *)v9 - *(__vec2x32float__ *)t8, *(__vec2x32float__ *)((char *)t4 + 0x1b0))), t14));
            tmp8.m_collidableB = (hkpCollidable *)((char *)t4 + 0x10);
            tmp8.m_contactPoint = (hkContactPoint *)v9;
            tmp8.m_contactPointProperties = (hkpContactPointProperties *)v10;
            hkVector4 tmp6;
            tmp6.m_quad.m_a = ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0);
            tmp8.m_rotateNormal = 0.0f;
            tmp8.m_type.m_storage = 1;
            tmp8.m_contactData = a0;
            tmp6.m_quad.m_b = t15 + *(__vec2x32float__ *)((char *)t3 + 0x1a8);
            hkVector4 tmp3;
            tmp3.m_quad.m_a = ps_merge11(t14, t16) + *(__vec2x32float__ *)((char *)t4 + 0x1a0);
            tmp3.m_quad.m_b = t16 + *(__vec2x32float__ *)((char *)t4 + 0x1a8);
            ((hkVector4 *)((char *)tmp2 + 0x10))->setSub4(tmp6, tmp3);
            tmp8.m_projectedVelocity = ps_float(ps_sum0((t15 + *(__vec2x32float__ *)((char *)t3 + 0x1a8) - (t16 + *(__vec2x32float__ *)((char *)t4 + 0x1a8))) * *(__vec2x32float__ *)((char *)v9 + 0x18) + (ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0) - (ps_merge11(t14, t16) + *(__vec2x32float__ *)((char *)t4 + 0x1a0))) * *(__vec2x32float__ *)((char *)v9 + 0x10), (ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0) - (ps_merge11(t14, t16) + *(__vec2x32float__ *)((char *)t4 + 0x1a0))) * *(__vec2x32float__ *)((char *)v9 + 0x10), (ps_merge11(t13, t15) + *(__vec2x32float__ *)((char *)t3 + 0x1a0) - (ps_merge11(t14, t16) + *(__vec2x32float__ *)((char *)t4 + 0x1a0))) * *(__vec2x32float__ *)((char *)v9 + 0x10)));
            void *t17 = *(void **)((char *)t3 + 0x8);
            fireContactPointConfirmed__20hkpWorldCallbackUtilFP8hkpWorldR29hkpContactPointConfirmedEvent((hkpWorld *)t17, &tmp8);
            if (*(unsigned short *)((char *)t3 + 0x1f4)) {
                fireContactPointConfirmedInternal__21hkpEntityCallbackUtilFP9hkpEntityR29hkpContactPointConfirmedEvent((hkpEntity *)t3, &tmp8);
            }
            if (*(unsigned short *)((char *)t4 + 0x1f4)) {
                fireContactPointConfirmedInternal__21hkpEntityCallbackUtilFP9hkpEntityR29hkpContactPointConfirmedEvent((hkpEntity *)t4, &tmp8);
            }
            float t18 = 0.0078125f * (float)v10[13];
            if (tmp8.m_projectedVelocity < -(*(float *)((char *)*(void **)((char *)*(void **)((char *)t17 + 0x6c) + 0x64) + 0x70)) && t18 > 0.3f) {
                hkVector4 tmp7;
                tmp7.operator=(*(const hkVector4 *)((char *)v9 + 0x10));
                if (v10[14]) {
                }
                hkVector4 tmp1;
                solveSingleContact2__26hkpSimpleCollisionResponseFP30hkpSimpleContactConstraintDataRC14hkContactPointR36hkpSimpleConstraintUtilCollideParamsP12hkpRigidBodyP12hkpRigidBodyP22hkpVelocityAccumulatorP22hkpVelocityAccumulatorRQ226hkpSimpleCollisionResponse18SolveSingleOutput2(a0, (const hkContactPoint *)v9, &tmp7, (hkpRigidBody *)t3, (hkpRigidBody *)t4, (void *)*(int *)((char *)a1 + 0x30), (void *)*(int *)((char *)a1 + 0x34), &tmp1);
                char loc_a8[8];
                if (loc_a8[0] != 0) {
                    *(int *)tmp2 = 1;
                    *(int *)((char *)tmp2 + 0x4) = *(int *)((char *)a1 + 0x48);
                    *(char **)((char *)tmp2 + 0x8) = v10;
                    *(void **)((char *)tmp2 + 0xc) = v9;
                    fireContactImpulseLimitBreached__20hkpWorldCallbackUtilFP8hkpWorldPC42hkpContactImpulseLimitBreachedListenerInfoi((hkpWorld *)t17, tmp2, 1);
                }
                *(float *)v10 = 0.0f;
                *(float *)((char *)v10 + 0x10) = *(float *)((char *)v9 + 0x1c);
            } else {
                float t19 = *(float *)a1;
                *(float *)v10 = -0.2f * (1.0f / (1e-10f + (*(float *)((char *)t3 + 0x19c) + *(float *)((char *)t4 + 0x19c)))) * tmp8.m_projectedVelocity * (1.0f + 0.0078125f * (float)v10[13]);
                float t20 = tmp8.m_projectedVelocity * (0.0078125f * (float)v10[13]) * t19 * -1.3f;
                *(float *)((char *)v10 + 0x4) = t20;
                *(float *)((char *)v10 + 0x10) = t20 + *(float *)((char *)v9 + 0x1c);
            }
            v10[15] &= 254;
        }
        v9 = (void *)((char *)v9 + 0x20);
        v10 += t5;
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
