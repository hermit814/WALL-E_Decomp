// hkpConstraintAtom.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" int addModifierDataToConstraintInfo__25hkpModifierConstraintAtomCFR17hkpConstraintInfo(hkpModifierConstraintAtom *a0, hkpConstraintInfo *a1);
extern "C" void hkBridgeConstraintAtom_callData__FP17hkpConstraintDataRC20hkpConstraintQueryInR21hkpConstraintQueryOut(hkpConstraintData *a1, void *a2, void *a3);
struct VObj_0_8_205E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(void *, void *); };
extern "C" void mul__9hkMatrix3FRCf(hkMatrix3 *, const float *);
extern "C" int s_bodyVelocities[];
#ifdef NON_MATCHING
extern "C" void getConstraintInfo__31hkpIgnoreModifierConstraintAtomCFR17hkpConstraintInfo(void *a0, hkpConstraintInfo *a1);
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803B3690, size 0x10, hkBridgeConstraintAtom_callData
extern "C" void hkBridgeConstraintAtom_callData__FP17hkpConstraintDataRC20hkpConstraintQueryInR21hkpConstraintQueryOut(hkpConstraintData *a1, void *a2, void *a3) {
    ((VObj_0_8_205E *)a1)->f8(a2, a3);
}

// 0x803B36A0, size 0x14, hkpBridgeConstraintAtom::init
extern "C" void init__23hkpBridgeConstraintAtomFP17hkpConstraintData(void *self, hkpConstraintData *a1) {
    *(hkpConstraintData **)((char *)self + 0x8) = a1;
    *(void (**)(hkpConstraintData *, void *, void *))((char *)self + 0x4) = hkBridgeConstraintAtom_callData__FP17hkpConstraintDataRC20hkpConstraintQueryInR21hkpConstraintQueryOut;
}

// 0x803B36B4, size 0x1C, hkpSimpleContactConstraintAtom::constructor
extern "C" void *__ct__30hkpSimpleContactConstraintAtomF24hkFinishLoadedObjectFlag(hkpSimpleContactConstraintAtom *self, int a1) {
    self->m_contactPointPropertiesStriding = ((self->m_numUserDatasForBodyA + self->m_numUserDatasForBodyB) << 2) + 20;
    return self;
}

// 0x803B36D0, size 0x6C, hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback
extern "C" void collisionResponseBeginCallback__36hkpMassChangerModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *a0, const hkContactPoint *a1, void *a2, void *a3, void *a4, void *a5) {
    float tmp2;
    tmp2 = *(float *)((char *)a0 + 0x20);
    float tmp1;
    tmp1 = *(float *)((char *)a0 + 0x24);
    *(float *)((char *)a2 + 0x40) *= *(float *)((char *)a0 + 0x20);
    mul__9hkMatrix3FRCf((hkMatrix3 *)((char *)a2 + 0x10), &tmp2);
    *(float *)((char *)a4 + 0x40) *= tmp1;
    mul__9hkMatrix3FRCf((hkMatrix3 *)((char *)a4 + 0x10), &tmp1);
}

// 0x803B373C, size 0x4, hkpMassChangerModifierConstraintAtom::collisionResponseEndCallback
extern "C" void collisionResponseEndCallback__36hkpMassChangerModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *self, const hkContactPoint *a1, float a2, void *a3, void *a4, void *a5, void *a6) {
}

// 0x803B3740, size 0x4C, hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback
extern "C" void collisionResponseBeginCallback__36hkpSoftContactModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *a0, const hkContactPoint *a1, void *a2, void *a3, void *a4, void *a5) {
    *(__vec2x32float__ *)&s_bodyVelocities = *(__vec2x32float__ *)a3;
    *(__vec2x32float__ *)((char *)&s_bodyVelocities + 0x8) = *(__vec2x32float__ *)((char *)a3 + 0x8);
    *(__vec2x32float__ *)((char *)&s_bodyVelocities + 0x10) = *(__vec2x32float__ *)((char *)a3 + 0x10);
    *(__vec2x32float__ *)((char *)&s_bodyVelocities + 0x18) = *(__vec2x32float__ *)((char *)a3 + 0x18);
    *(__vec2x32float__ *)((char *)&s_bodyVelocities + 0x20) = *(__vec2x32float__ *)a5;
    *(__vec2x32float__ *)((char *)&s_bodyVelocities + 0x28) = *(__vec2x32float__ *)((char *)a5 + 0x8);
    *(__vec2x32float__ *)((char *)&s_bodyVelocities + 0x30) = *(__vec2x32float__ *)((char *)a5 + 0x10);
    *(__vec2x32float__ *)((char *)&s_bodyVelocities + 0x38) = *(__vec2x32float__ *)((char *)a5 + 0x18);
}

// 0x803B378C, size 0xDC, TODO: collisionResponseEndCallback__36hkpSoftContactModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkp...
#ifdef NON_MATCHING
// 0x803B3868, size 0xAC, hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback. Compiles, but does not match the original code.
extern "C" void collisionResponseBeginCallback__38hkpMovingSurfaceModifierConstraintAtomFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *a0, const hkContactPoint *a1, void *a2, void *a3, void *a4, void *a5) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)a0 + 0x24);
    *((int *)&tmp2) = *(int *)((char *)a0 + 0x20);
    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)a0 + 0x28);
    *(int *)((char *)&tmp2 + 0xc) = *(int *)((char *)a0 + 0x2c);
    __vec2x32float__ t1 = ps_muls0(tmp2.m_quad.m_a, (float)ps_float(ps_sum0(tmp2.m_quad.m_b * a1->m_separatingNormal.m_quad.m_b + tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a, tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a, tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a)));
    __vec2x32float__ t2 = ps_muls0(tmp2.m_quad.m_b, (float)ps_float(ps_sum0(tmp2.m_quad.m_b * a1->m_separatingNormal.m_quad.m_b + tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a, tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a, tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a)));
    tmp1.m_quad.m_a = t1;
    tmp1.m_quad.m_b = t2;
    tmp2.m_quad.m_a = tmp2.m_quad.m_a - t1;
    *(__vec2x32float__ *)a5 = *(__vec2x32float__ *)a5 + (tmp2.m_quad.m_a - t1);
    *(__vec2x32float__ *)((char *)a5 + 0x8) = *(__vec2x32float__ *)((char *)a5 + 0x8) + (tmp2.m_quad.m_b - t2);
    tmp2.m_quad.m_b = tmp2.m_quad.m_b - t2;
}
#endif

#ifdef NON_MATCHING
// 0x803B3914, size 0xAC, hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback. Compiles, but does not match the original code.
extern "C" void collisionResponseEndCallback__38hkpMovingSurfaceModifierConstraintAtomFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *a0, const hkContactPoint *a1, float a2, void *a3, void *a4, void *a5, void *a6) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)a0 + 0x24);
    *((int *)&tmp2) = *(int *)((char *)a0 + 0x20);
    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)a0 + 0x28);
    *(int *)((char *)&tmp2 + 0xc) = *(int *)((char *)a0 + 0x2c);
    __vec2x32float__ t1 = ps_muls0(tmp2.m_quad.m_a, (float)ps_float(ps_sum0(tmp2.m_quad.m_b * a1->m_separatingNormal.m_quad.m_b + tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a, tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a, tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a)));
    __vec2x32float__ t2 = ps_muls0(tmp2.m_quad.m_b, (float)ps_float(ps_sum0(tmp2.m_quad.m_b * a1->m_separatingNormal.m_quad.m_b + tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a, tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a, tmp2.m_quad.m_a * a1->m_separatingNormal.m_quad.m_a)));
    tmp1.m_quad.m_a = t1;
    tmp1.m_quad.m_b = t2;
    tmp2.m_quad.m_a = tmp2.m_quad.m_a - t1;
    *(__vec2x32float__ *)a6 = *(__vec2x32float__ *)a6 - (tmp2.m_quad.m_a - t1);
    *(__vec2x32float__ *)((char *)a6 + 0x8) = *(__vec2x32float__ *)((char *)a6 + 0x8) - (tmp2.m_quad.m_b - t2);
    tmp2.m_quad.m_b = tmp2.m_quad.m_b - t2;
}
#endif

#ifdef NON_MATCHING
// 0x803B39C0, size 0x90, hkpIgnoreModifierConstraintAtom::getConstraintInfo. Compiles, but does not match the original code.
extern "C" void getConstraintInfo__31hkpIgnoreModifierConstraintAtomCFR17hkpConstraintInfo(void *a0, hkpConstraintInfo *a1) {
    unsigned short v2 = 0;
    void *v3 = a0;
    while ((int)*(unsigned short *)v3 >= 23) {
        v2 = *(unsigned short *)((char *)v3 + 0x12);
        v3 = *(void **)((char *)v3 + 0x14);
    }
    switch (*(unsigned short *)v3) {
    default:
        int tmp1[9];
        getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo((const hkpConstraintAtom *)v3, v2, tmp1);
        a1->m_numSolverElemTemps -= tmp1[3];
        a1->m_numSolverResults -= tmp1[2];
        a1->m_sizeOfSchemas -= tmp1[1];
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803B3A50, size 0x8C, hkpModifierConstraintAtom::addModifierDataToConstraintInfo. Compiles, but does not match the original code.
extern "C" int addModifierDataToConstraintInfo__25hkpModifierConstraintAtomCFR17hkpConstraintInfo(hkpModifierConstraintAtom *a0, hkpConstraintInfo *a1) {
    int v1 = 0;
    switch (a0->m_type.m_storage) {
    case 24:
        a1->m_sizeOfSchemas += 80;
        break;
    case 26:
        a1->m_sizeOfSchemas += 80;
        break;
    case 27: {
        v1 = getConstraintInfo__31hkpIgnoreModifierConstraintAtomCFR17hkpConstraintInfo(a0, a1);
        break;
    }
    }
    return v1;
}
#endif

// 0x803B3ADC, size 0x68, hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo
extern "C" int addAllModifierDataToConstraintInfo__25hkpModifierConstraintAtomFP25hkpModifierConstraintAtomR17hkpConstraintInfo(hkpModifierConstraintAtom *a0, hkpConstraintInfo *a1) {
    int v1 = 0;
    hkpModifierConstraintAtom *v2 = a0;
    while (true) {
        if ((int)v2->m_type.m_storage < 23) {
            break;
        }
        int v3 = addModifierDataToConstraintInfo__25hkpModifierConstraintAtomCFR17hkpConstraintInfo(v2, a1);
        v2 = (hkpModifierConstraintAtom *)v2->m_child;
        v1 |= v3;
    }
    return v1;
}

// 0x803B3B44, size 0x10, TODO: __sinit_\hkpConstraintAtom_cpp
