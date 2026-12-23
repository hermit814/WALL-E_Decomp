// hkpHingeConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0; *f = 1.0f; *f = 0.5f;
}
extern const unsigned char pool_0010[8]; const unsigned char pool_0010[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 0.001f;
}
extern const unsigned char pool_001C[23]; const unsigned char pool_001C[23] = { 104, 107, 112, 72, 105, 110, 103, 101, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0034[18]; const unsigned char pool_0034[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0048[19]; const unsigned char pool_0048[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_005C[13]; const unsigned char pool_005C[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
extern "C" int isOrthonormal__10hkRotationCFf(hkRotation *, float);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" int __vt__22hkpHingeConstraintData[];

inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(hkVector4 *, const hkTransform *, const hkVector4 *);
#endif

#ifdef NON_MATCHING
// 0x803BCD3C, size 0x108, hkpHingeConstraintData::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__22hkpHingeConstraintDataFv(hkpHingeConstraintData *a0) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col0.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col1.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col2.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_referenceCount = 1;
    a0->m_userData = 0;
    *(int *)a0 = (int)__vt__22hkpHingeConstraintData;
    a0->m_atoms.m_transforms.m_type.m_storage = 2;
    a0->m_atoms.m_2dAng.m_type.m_storage = 12;
    a0->m_atoms.m_ballSocket.m_type.m_storage = 5;
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)((char *)a0 + 0x20) = 1.0f;
    *(float *)((char *)a0 + 0x34) = 1.0f;
    *(float *)((char *)a0 + 0x48) = 1.0f;
    a0->m_atoms.m_transforms.m_transformA.m_translation.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformA.m_translation.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col0.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col1.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col2.m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)((char *)a0 + 0x60) = 1.0f;
    *(float *)((char *)a0 + 0x74) = 1.0f;
    *(float *)((char *)a0 + 0x88) = 1.0f;
    a0->m_atoms.m_transforms.m_transformB.m_translation.m_quad.m_a = *(__vec2x32float__ *)"";
    a0->m_atoms.m_transforms.m_transformB.m_translation.m_quad.m_b = *(__vec2x32float__ *)"";
    a0->m_atoms.m_2dAng.m_freeRotationAxis = 0;
    tmp2.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp2.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x803BCE44, size 0x48C, hkpHingeConstraintData::setInWorldSpace. Compiles, but does not match the original code.
extern "C" void setInWorldSpace__22hkpHingeConstraintDataFRC11hkTransformRC11hkTransformRC9hkVector4RC9hkVector4(hkpHingeConstraintData *a0, const hkTransform *a1, const hkTransform *a2, const hkVector4 *a3, const hkVector4 *a4) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    float v3 = fabsf(*(float *)a4);
    int v4 = 0;
    int v5 = 1;
    int v6 = 2;
    if (fabsf(*(float *)((char *)a4 + 0x4)) < v3) {
        v3 = fabsf(*(float *)((char *)a4 + 0x4));
        v5 = 0;
        v4 = 1;
    }
    if (fabsf(*(float *)((char *)a4 + 0x8)) < v3) {
        v6 = v4;
    }
    tmp2.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp2.m_quad.m_b = *(__vec2x32float__ *)"";
    ((float *)&tmp2)[v5] = ((float *)a4)[v6];
    ((float *)&tmp2)[v6] = -(((float *)a4)[v5]);
    __vec2x32float__ t1 = ps_muls0(tmp2.m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))), (1.0f - ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))), 0.0));
    tmp2.m_quad.m_a = t1;
    tmp2.m_quad.m_b = ps_muls0(tmp2.m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))), (1.0f - ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(tmp2.m_quad.m_b * tmp2.m_quad.m_b + tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a, tmp2.m_quad.m_a * tmp2.m_quad.m_a))), 0.0));
    __vec2x32float__ t2 = ps_msub(a4->m_quad.m_a, ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8)), t1 * ps_merge00(*(float *)((char *)a4 + 0x8), *(float *)((char *)a4 + 0x8)));
    __vec2x32float__ t3 = ps_neg(ps_merge10(ps_msub(a4->m_quad.m_a, ps_merge10(t1, t1), ps_muls0(t1, a4->m_quad.m_a)), t2));
    tmp1.m_quad.m_b = t3;
    __vec2x32float__ t4 = ps_merge11(t2, t3);
    tmp1.m_quad.m_a = t4;
    __vec2x32float__ t5 = ps_merge00(a4->m_quad.m_a, a4->m_quad.m_a);
    __vec2x32float__ t6 = ps_merge11(a4->m_quad.m_a, a4->m_quad.m_a);
    __vec2x32float__ t7 = ps_merge00(*(float *)((char *)a4 + 0x8), *(float *)((char *)a4 + 0x8));
    __vec2x32float__ t8 = ps_merge00(t1, t1);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col0.m_quad.m_a = ps_merge00(a1->m_rotation.m_col0.m_quad.m_b, a1->m_rotation.m_col1.m_quad.m_b) * t7 + (ps_merge11(a1->m_rotation.m_col0.m_quad.m_a, a1->m_rotation.m_col1.m_quad.m_a) * t6 + ps_muls0(ps_merge00(a1->m_rotation.m_col0.m_quad.m_a, a1->m_rotation.m_col1.m_quad.m_a), t5));
    __vec2x32float__ t9 = ps_merge11(t1, t1);
    __vec2x32float__ t10 = ps_merge00(t4, t4);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col0.m_quad.m_b = a1->m_rotation.m_col2.m_quad.m_b * t7 + (ps_merge10(a1->m_rotation.m_col2.m_quad.m_a, a1->m_rotation.m_col2.m_quad.m_a) * t6 + ps_muls0(a1->m_rotation.m_col2.m_quad.m_a, t5));
    __vec2x32float__ t11 = ps_merge11(t4, t4);
    __vec2x32float__ t12 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
    __vec2x32float__ t13 = ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8));
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col1.m_quad.m_a = ps_merge00(a1->m_rotation.m_col0.m_quad.m_b, a1->m_rotation.m_col1.m_quad.m_b) * t12 + (ps_merge11(a1->m_rotation.m_col0.m_quad.m_a, a1->m_rotation.m_col1.m_quad.m_a) * t9 + ps_muls0(ps_merge00(a1->m_rotation.m_col0.m_quad.m_a, a1->m_rotation.m_col1.m_quad.m_a), t8));
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col1.m_quad.m_b = a1->m_rotation.m_col2.m_quad.m_b * t12 + (ps_merge10(a1->m_rotation.m_col2.m_quad.m_a, a1->m_rotation.m_col2.m_quad.m_a) * t9 + ps_muls0(a1->m_rotation.m_col2.m_quad.m_a, t8));
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col2.m_quad.m_a = ps_merge00(a1->m_rotation.m_col0.m_quad.m_b, a1->m_rotation.m_col1.m_quad.m_b) * t13 + (ps_merge11(a1->m_rotation.m_col0.m_quad.m_a, a1->m_rotation.m_col1.m_quad.m_a) * t11 + ps_muls0(ps_merge00(a1->m_rotation.m_col0.m_quad.m_a, a1->m_rotation.m_col1.m_quad.m_a), t10));
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col2.m_quad.m_b = a1->m_rotation.m_col2.m_quad.m_b * t13 + (ps_merge10(a1->m_rotation.m_col2.m_quad.m_a, a1->m_rotation.m_col2.m_quad.m_a) * t11 + ps_muls0(a1->m_rotation.m_col2.m_quad.m_a, t10));
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&a0->m_atoms.m_transforms.m_transformA.m_translation, a1, a3);
    __vec2x32float__ t14 = ps_merge11(a4->m_quad.m_a, a4->m_quad.m_a);
    __vec2x32float__ t15 = ps_merge00(a4->m_quad.m_a, a4->m_quad.m_a);
    __vec2x32float__ t16 = ps_merge00(*(float *)((char *)a4 + 0x8), *(float *)((char *)a4 + 0x8));
    __vec2x32float__ t17 = ps_merge11(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col0.m_quad.m_a = ps_merge00(a2->m_rotation.m_col0.m_quad.m_b, a2->m_rotation.m_col1.m_quad.m_b) * t16 + (ps_merge11(a2->m_rotation.m_col0.m_quad.m_a, a2->m_rotation.m_col1.m_quad.m_a) * t14 + ps_muls0(ps_merge00(a2->m_rotation.m_col0.m_quad.m_a, a2->m_rotation.m_col1.m_quad.m_a), t15));
    __vec2x32float__ t18 = ps_merge11(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col0.m_quad.m_b = a2->m_rotation.m_col2.m_quad.m_b * t16 + (ps_merge10(a2->m_rotation.m_col2.m_quad.m_a, a2->m_rotation.m_col2.m_quad.m_a) * t14 + ps_muls0(a2->m_rotation.m_col2.m_quad.m_a, t15));
    __vec2x32float__ t19 = ps_merge00(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t20 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
    __vec2x32float__ t21 = ps_merge00(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
    __vec2x32float__ t22 = ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8));
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col1.m_quad.m_a = ps_merge00(a2->m_rotation.m_col0.m_quad.m_b, a2->m_rotation.m_col1.m_quad.m_b) * t20 + (ps_merge11(a2->m_rotation.m_col0.m_quad.m_a, a2->m_rotation.m_col1.m_quad.m_a) * t17 + ps_muls0(ps_merge00(a2->m_rotation.m_col0.m_quad.m_a, a2->m_rotation.m_col1.m_quad.m_a), t19));
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col1.m_quad.m_b = a2->m_rotation.m_col2.m_quad.m_b * t20 + (ps_merge10(a2->m_rotation.m_col2.m_quad.m_a, a2->m_rotation.m_col2.m_quad.m_a) * t17 + ps_muls0(a2->m_rotation.m_col2.m_quad.m_a, t19));
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col2.m_quad.m_a = ps_merge00(a2->m_rotation.m_col0.m_quad.m_b, a2->m_rotation.m_col1.m_quad.m_b) * t22 + (ps_merge11(a2->m_rotation.m_col0.m_quad.m_a, a2->m_rotation.m_col1.m_quad.m_a) * t18 + ps_muls0(ps_merge00(a2->m_rotation.m_col0.m_quad.m_a, a2->m_rotation.m_col1.m_quad.m_a), t21));
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col2.m_quad.m_b = a2->m_rotation.m_col2.m_quad.m_b * t22 + (ps_merge10(a2->m_rotation.m_col2.m_quad.m_a, a2->m_rotation.m_col2.m_quad.m_a) * t18 + ps_muls0(a2->m_rotation.m_col2.m_quad.m_a, t21));
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&a0->m_atoms.m_transforms.m_transformB.m_translation, a2, a3);
}
#endif

// 0x803BD2D0, size 0x30, hkpHingeConstraintData::getRuntimeInfo
extern "C" void getRuntimeInfo__22hkpHingeConstraintDataCF6hkBoolRQ217hkpConstraintData11RuntimeInfo(hkpHingeConstraintData *self, hkBool a1, void *a2) {
    if (a1.m_bool) {
        *(int *)((char *)a2 + 0x4) = 5;
        *(int *)a2 = 40;
        return;
    } else {
        *(int *)((char *)a2 + 0x4) = 0;
        *(int *)a2 = 0;
        return;
    }
}

// 0x803BD300, size 0x14, hkpHingeConstraintData::getConstraintInfo
extern "C" void getConstraintInfo__22hkpHingeConstraintDataCFRQ217hkpConstraintData14ConstraintInfo(hkpHingeConstraintData *a0, void *a1) {
    getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo((const hkpConstraintAtom *)&a0->m_atoms, (int)((char *)a0 + 0xa6) - (int)&a0->m_atoms, a1);
}

// 0x803BD314, size 0x78, hkpHingeConstraintData::isValid
extern "C" hkBool isValid__22hkpHingeConstraintDataCFv(hkpHingeConstraintData *self) {
    int v2 = 0;
    if ((signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)&self->m_atoms.m_transforms.m_transformA, 0.001f) >> 24) && (signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)&self->m_atoms.m_transforms.m_transformB, 0.001f) >> 24)) {
        v2 = 1;
    }
    return v2;
}

// 0x803BD38C, size 0x8, hkpHingeConstraintData::getType
extern "C" int getType__22hkpHingeConstraintDataCFv(hkpHingeConstraintData *self) {
    return 1;
}

// 0x803BD394, size 0x54, hkpHingeConstraintData::destructor
extern "C" void *__dt__22hkpHingeConstraintDataFv(hkpHingeConstraintData *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 44);
    }
    return self;
}
