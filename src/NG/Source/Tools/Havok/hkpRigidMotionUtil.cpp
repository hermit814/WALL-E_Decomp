// hkpRigidMotionUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.25f; *f = 0.010000001f; *f = 0.5f; *f = 0.4052847f; *f = 0.9f; *f = 0.822948f; *f = 0.130529f;
    *f = 0.044408f; *d = 0.0; *f = 3.1415927f; *f = 0.0f; *f = 0.00859375f; *d = 4503601774854144.0;
}
extern const unsigned char pool_0048[8]; const unsigned char pool_0048[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" int hkTransformIdentity[];
extern "C" int hkUFloat8_intToReal[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" float setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *, const hkMatrix3 *);
#endif

#ifdef NON_MATCHING
// 0x803C45B0, size 0xD8. Compiles, but does not match the original code.
extern "C" int hkRigidMotionUtilCanDeactivateFinal(int a0, void *a1, int a2, int a3) {
    int i;
    float v1;
    for (i = 0; i < a2 - 1 + 1; i++) {
        int t1 = ((int *)a1)[i] + a3;
        v1 = *(float *)((char *)t1 + 0xb0);
        if (1.0f < v1) {
            v1 = 1.0f;
        }
        float t2 = 0.25f * (ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(t1 + 208) + 0x8) * *(__vec2x32float__ *)((char *)(t1 + 208) + 0x8) + *(__vec2x32float__ *)((char *)t1 + 0xd0) * *(__vec2x32float__ *)((char *)t1 + 0xd0), *(__vec2x32float__ *)((char *)t1 + 0xd0) * *(__vec2x32float__ *)((char *)t1 + 0xd0), *(__vec2x32float__ *)((char *)t1 + 0xd0) * *(__vec2x32float__ *)((char *)t1 + 0xd0))) + ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(t1 + 224) + 0x8) * *(__vec2x32float__ *)((char *)(t1 + 224) + 0x8) + *(__vec2x32float__ *)((char *)t1 + 0xe0) * *(__vec2x32float__ *)((char *)t1 + 0xe0), *(__vec2x32float__ *)((char *)t1 + 0xe0) * *(__vec2x32float__ *)((char *)t1 + 0xe0), *(__vec2x32float__ *)((char *)t1 + 0xe0) * *(__vec2x32float__ *)((char *)t1 + 0xe0))) * (v1 * v1)) - 0.010000001f;
        if ((*(unsigned short *)((char *)t1 + 0xa) & 127) > (*(unsigned short *)((char *)t1 + 0xc) & 127)) {
            if (t2 > *(float *)((char *)t1 + 0xfc)) {
                return 0;
            }
        } else if (t2 > *(float *)((char *)t1 + 0x10c)) {
            return 0;
        }
    }
    return 1;
}
#endif

// 0x803C4688, size 0x8, TODO: hkAddByteOffset<9hkpMotion>__FP9hkpMotionUl_P9hkpMotion
// 0x803C4690, size 0x7C8, TODO: hkRigidMotionUtilStep
// 0x803C4E58, size 0x75C, TODO: _stepMotionState__20hkSweptTransformUtilFRC10hkStepInfoR9hkVector4R9hkVector4R13hkMotionState
// 0x803C55B4, size 0x290, TODO: hkRigidMotionUtilApplyForcesAndStep
// 0x803C5844, size 0x8, hkEnum<..>::__opQ29hkpMotion10MotionType: instance of a class template, made by instances_hkpRigidMotionUtil below
#ifdef NON_MATCHING
// 0x803C584C, size 0x16C, hkSweptTransformUtil::_clipVelocities. Compiles, but does not match the original code.
extern "C" void _clipVelocities__20hkSweptTransformUtilFRC13hkMotionStateR9hkVector4R9hkVector4(const hkMotionState *a0, hkVector4 *a1, hkVector4 *a2) {
    float t1 = *(float *)&hkUFloat8_intToReal[a0->m_maxAngularVelocity.m_value] * *(float *)&hkUFloat8_intToReal[a0->m_maxAngularVelocity.m_value];
    if (ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a)) > *(float *)&hkUFloat8_intToReal[a0->m_maxLinearVelocity.m_value] * *(float *)&hkUFloat8_intToReal[a0->m_maxLinearVelocity.m_value] || ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a)) != ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a))) {
        float t2 = *(float *)&hkUFloat8_intToReal[a0->m_maxLinearVelocity.m_value] * ((1.0f - ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a))));
        a1->m_quad.m_a = ps_muls0(a1->m_quad.m_a, t2);
        a1->m_quad.m_b = ps_muls0(a1->m_quad.m_b, t2);
        if (ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a)) != ps_float(ps_sum0(a1->m_quad.m_b * a1->m_quad.m_b + a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a, a1->m_quad.m_a * a1->m_quad.m_a))) {
            a1->m_quad.m_a = *(__vec2x32float__ *)hkTransformIdentity;
            a1->m_quad.m_b = *(__vec2x32float__ *)((char *)hkTransformIdentity + 0x8);
        }
    }
    if (ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)) <= t1) {
        if (ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)) == ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))) {
            return;
        }
    }
    float t3 = *(float *)&hkUFloat8_intToReal[a0->m_maxAngularVelocity.m_value] * ((1.0f - ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))));
    a2->m_quad.m_a = ps_muls0(a2->m_quad.m_a, t3);
    a2->m_quad.m_b = ps_muls0(a2->m_quad.m_b, t3);
    if (ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a)) == ps_float(ps_sum0(a2->m_quad.m_b * a2->m_quad.m_b + a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a, a2->m_quad.m_a * a2->m_quad.m_a))) {
        return;
    }
    a2->m_quad.m_a = *(__vec2x32float__ *)hkTransformIdentity;
    a2->m_quad.m_b = *(__vec2x32float__ *)((char *)hkTransformIdentity + 0x8);
}
#endif

// 0x803C59B8, size 0x350, TODO: hkRigidMotionUtilCheckDeactivation__FRC13hkpSolverInfoR9hkpMotion
// 0x803C5D08, size 0x14, TODO: min2<i>__6hkMathFii_i
#ifdef NON_MATCHING
// 0x803C5D1C, size 0x4AC. Compiles, but does not match the original code.
extern "C" void hkRigidMotionUtilApplyForcesAndBuildAccumulators(int a0, void *a1, int a2, int a3, int a4, float a5, float a6, float a7) {
    void *v4 = a1;
    int v5 = a4;
    for (int v6 = a2 - 1; v6 >= 0; v6--) {
        int t1 = *(int *)v4 + a3;
        hkVector4 tmp3;
        switch (*(unsigned char *)((char *)t1 + 0x8)) {
        case 0:
        case 4:
        case 5:
        case 8: {
            float t2 = *(float *)((char *)a0 + 0x8);
            float v7;
            if (0.0f > 1.0f - t2 * *(float *)((char *)t1 + 0xb4)) {
                v7 = 0.0f;
            } else {
                v7 = 1.0f - t2 * *(float *)((char *)t1 + 0xb4);
            }
            *(__vec2x32float__ *)((char *)t1 + 0xd0) = ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0xd0), (float)(double)v7);
            *(__vec2x32float__ *)((char *)(t1 + 208) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 208) + 0x8), (float)(double)v7);
            float v8;
            if (0.0f > 1.0f - t2 * *(float *)((char *)t1 + 0xb8)) {
                v8 = 0.0f;
            } else {
                v8 = 1.0f - t2 * *(float *)((char *)t1 + 0xb8);
            }
            *(__vec2x32float__ *)((char *)t1 + 0xe0) = ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0xe0), (float)(double)v8);
            *(__vec2x32float__ *)((char *)(t1 + 224) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 224) + 0x8), (float)(double)v8);
            setTranspose__9hkMatrix3FRC9hkMatrix3((hkMatrix3 *)(v5 + 80), (const hkMatrix3 *)(t1 + 16));
            *(unsigned char *)v5 = 0;
            float t3 = *(float *)a0;
            *(__vec2x32float__ *)((char *)v5 + 0x30) = *(__vec2x32float__ *)((char *)t1 + 0xc0);
            *(__vec2x32float__ *)((char *)v5 + 0x38) = *(__vec2x32float__ *)((char *)t1 + 0xc8);
            *(__vec2x32float__ *)((char *)v5 + 0x10) = *(__vec2x32float__ *)((char *)t1 + 0xd0);
            *(__vec2x32float__ *)((char *)v5 + 0x18) = *(__vec2x32float__ *)((char *)t1 + 0xd8);
            __vec2x32float__ t4 = ps_merge00((t3 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c), (t3 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c));
            __vec2x32float__ t5 = t4 * *(__vec2x32float__ *)((char *)(t1 + 96) + 0x8) + ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 80) + 0x8), 1.0f - (t3 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c));
            *(__vec2x32float__ *)((char *)v5 + 0x40) = t4 * *(__vec2x32float__ *)((char *)t1 + 0x60) + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x50), 1.0f - (t3 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c));
            *(__vec2x32float__ *)((char *)(v5 + 64) + 0x8) = t5;
            __vec2x32float__ t6 = ps_merge11(*(__vec2x32float__ *)((char *)t1 + 0xe0), *(__vec2x32float__ *)((char *)t1 + 0xe0));
            __vec2x32float__ t7 = ps_merge00(*(__vec2x32float__ *)((char *)t1 + 0xe0), *(__vec2x32float__ *)((char *)t1 + 0xe0));
            __vec2x32float__ t8 = ps_merge00(*(float *)((char *)t1 + 0xe8), *(float *)((char *)t1 + 0xe8));
            *(__vec2x32float__ *)((char *)v5 + 0x20) = *(__vec2x32float__ *)((char *)(v5 + 80) + 0x20) * t8 + (*(__vec2x32float__ *)((char *)(v5 + 80) + 0x10) * t6 + ps_muls0(*(__vec2x32float__ *)((char *)v5 + 0x50), t7));
            *(__vec2x32float__ *)((char *)(v5 + 32) + 0x8) = *(__vec2x32float__ *)((char *)(v5 + 80 + 32) + 0x8) * t8 + (*(__vec2x32float__ *)((char *)(v5 + 80 + 16) + 0x8) * t6 + ps_muls0(*(__vec2x32float__ *)((char *)(v5 + 80) + 0x8), t7));
            *(unsigned char *)((char *)v5 + 0x1) = 0;
            *(int *)((char *)v5 + 0x4) = *(unsigned char *)((char *)t1 + 0xbe);
            break;
        }
        case 9: {
            *(unsigned char *)v5 = 2;
            float t9 = *(float *)((char *)a0 + 0x8);
            float v9;
            if (0.0f > 1.0f - t9 * *(float *)((char *)t1 + 0xb4)) {
                v9 = 0.0f;
            } else {
                v9 = 1.0f - t9 * *(float *)((char *)t1 + 0xb4);
            }
            *(__vec2x32float__ *)((char *)t1 + 0xd0) = ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0xd0), (float)(double)v9);
            *(__vec2x32float__ *)((char *)(t1 + 208) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 208) + 0x8), (float)(double)v9);
            float v10;
            if (0.0f > 1.0f - t9 * *(float *)((char *)t1 + 0xb8)) {
                v10 = 0.0f;
            } else {
                v10 = 1.0f - t9 * *(float *)((char *)t1 + 0xb8);
            }
            float t10 = *(float *)a0;
            *(__vec2x32float__ *)((char *)t1 + 0xe0) = ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0xe0), (float)(double)v10);
            *(__vec2x32float__ *)((char *)(t1 + 224) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 224) + 0x8), (float)(double)v10);
            *(__vec2x32float__ *)((char *)v5 + 0x30) = *(__vec2x32float__ *)((char *)t1 + 0xc0);
            *(__vec2x32float__ *)((char *)v5 + 0x38) = *(__vec2x32float__ *)((char *)t1 + 0xc8);
            float t11 = (t10 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c);
            tmp3.m_quad.m_a = *(__vec2x32float__ *)"";
            tmp3.m_quad.m_b = *(__vec2x32float__ *)"";
            __vec2x32float__ t12 = ps_merge00(t11, t11);
            *(__vec2x32float__ *)((char *)v5 + 0x40) = t12 * *(__vec2x32float__ *)((char *)t1 + 0x60) + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x50), 1.0f - t11);
            *(__vec2x32float__ *)((char *)(v5 + 64) + 0x8) = t12 * *(__vec2x32float__ *)((char *)(t1 + 96) + 0x8) + ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 80) + 0x8), 1.0f - t11);
            *(__vec2x32float__ *)((char *)v5 + 0x20) = *(__vec2x32float__ *)((char *)t1 + 0xe0);
            *(__vec2x32float__ *)((char *)v5 + 0x28) = *(__vec2x32float__ *)((char *)t1 + 0xe8);
            *(__vec2x32float__ *)((char *)v5 + 0x10) = *(__vec2x32float__ *)((char *)t1 + 0xd0);
            *(__vec2x32float__ *)((char *)v5 + 0x18) = *(__vec2x32float__ *)((char *)t1 + 0xd8);
            *(__vec2x32float__ *)((char *)v5 + 0x50) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x10) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80 + 16) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x20) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80 + 32) + 0x8) = *(__vec2x32float__ *)"";
            *(float *)((char *)v5 + 0x50) = 1.0f;
            *(float *)((char *)v5 + 0x64) = 1.0f;
            *(float *)((char *)v5 + 0x78) = 1.0f;
            *(unsigned char *)((char *)v5 + 0x1) = 1;
            *(int *)((char *)v5 + 0x4) = *(unsigned char *)((char *)t1 + 0xbe);
            break;
        }
        case 2:
        case 3: {
            *(unsigned char *)v5 = 0;
            float t13 = *(float *)((char *)a0 + 0x8);
            float v11;
            if (0.0f > 1.0f - t13 * *(float *)((char *)t1 + 0xb4)) {
                v11 = 0.0f;
            } else {
                v11 = 1.0f - t13 * *(float *)((char *)t1 + 0xb4);
            }
            *(__vec2x32float__ *)((char *)t1 + 0xd0) = ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0xd0), (float)(double)v11);
            *(__vec2x32float__ *)((char *)(t1 + 208) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 208) + 0x8), (float)(double)v11);
            float v12;
            if (0.0f > 1.0f - t13 * *(float *)((char *)t1 + 0xb8)) {
                v12 = 0.0f;
            } else {
                v12 = 1.0f - t13 * *(float *)((char *)t1 + 0xb8);
            }
            float t14 = *(float *)a0;
            *(__vec2x32float__ *)((char *)t1 + 0xe0) = ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0xe0), (float)(double)v12);
            *(__vec2x32float__ *)((char *)(t1 + 224) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 224) + 0x8), (float)(double)v12);
            *(__vec2x32float__ *)((char *)v5 + 0x30) = *(__vec2x32float__ *)((char *)t1 + 0xc0);
            *(__vec2x32float__ *)((char *)v5 + 0x38) = *(__vec2x32float__ *)((char *)t1 + 0xc8);
            float t15 = (t14 - *(float *)((char *)t1 + 0x5c)) * *(float *)((char *)t1 + 0x6c);
            tmp3.m_quad.m_a = *(__vec2x32float__ *)"";
            tmp3.m_quad.m_b = *(__vec2x32float__ *)"";
            __vec2x32float__ t16 = ps_merge00(t15, t15);
            *(__vec2x32float__ *)((char *)v5 + 0x40) = t16 * *(__vec2x32float__ *)((char *)t1 + 0x60) + ps_muls0(*(__vec2x32float__ *)((char *)t1 + 0x50), 1.0f - t15);
            *(__vec2x32float__ *)((char *)(v5 + 64) + 0x8) = t16 * *(__vec2x32float__ *)((char *)(t1 + 96) + 0x8) + ps_muls0(*(__vec2x32float__ *)((char *)(t1 + 80) + 0x8), 1.0f - t15);
            *(__vec2x32float__ *)((char *)v5 + 0x20) = *(__vec2x32float__ *)((char *)t1 + 0xe0);
            *(__vec2x32float__ *)((char *)v5 + 0x28) = *(__vec2x32float__ *)((char *)t1 + 0xe8);
            *(__vec2x32float__ *)((char *)v5 + 0x10) = *(__vec2x32float__ *)((char *)t1 + 0xd0);
            *(__vec2x32float__ *)((char *)v5 + 0x18) = *(__vec2x32float__ *)((char *)t1 + 0xd8);
            *(__vec2x32float__ *)((char *)v5 + 0x50) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x10) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80 + 16) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x20) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80 + 32) + 0x8) = *(__vec2x32float__ *)"";
            *(float *)((char *)v5 + 0x50) = 1.0f;
            *(float *)((char *)v5 + 0x64) = 1.0f;
            *(float *)((char *)v5 + 0x78) = 1.0f;
            *(unsigned char *)((char *)v5 + 0x1) = 1;
            *(int *)((char *)v5 + 0x4) = *(unsigned char *)((char *)t1 + 0xbe);
            break;
        }
        case 7: {
            *(unsigned char *)v5 = 1;
            *(unsigned char *)((char *)v5 + 0x1) = 1;
            *(__vec2x32float__ *)((char *)v5 + 0x30) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x38) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x10) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x18) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x20) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x28) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x40) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 64) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x50) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x10) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80 + 16) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x20) = *(__vec2x32float__ *)"";
            hkVector4 tmp2;
            tmp2.m_quad.m_a = *(__vec2x32float__ *)"";
            tmp2.m_quad.m_b = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80 + 32) + 0x8) = *(__vec2x32float__ *)"";
            break;
        }
        case 6: {
            *(unsigned char *)v5 = 1;
            *(__vec2x32float__ *)((char *)v5 + 0x30) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x38) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)v5 + 0x40) = *(__vec2x32float__ *)((char *)t1 + 0x60);
            *(__vec2x32float__ *)((char *)(v5 + 64) + 0x8) = *(__vec2x32float__ *)((char *)(t1 + 96) + 0x8);
            *(__vec2x32float__ *)((char *)v5 + 0x20) = *(__vec2x32float__ *)((char *)t1 + 0xe0);
            *(__vec2x32float__ *)((char *)v5 + 0x28) = *(__vec2x32float__ *)((char *)t1 + 0xe8);
            *(__vec2x32float__ *)((char *)v5 + 0x10) = *(__vec2x32float__ *)((char *)t1 + 0xd0);
            *(__vec2x32float__ *)((char *)v5 + 0x18) = *(__vec2x32float__ *)((char *)t1 + 0xd8);
            *(__vec2x32float__ *)((char *)v5 + 0x50) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x10) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80 + 16) + 0x8) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80) + 0x20) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(v5 + 80 + 32) + 0x8) = *(__vec2x32float__ *)"";
            *(float *)((char *)v5 + 0x50) = 1.0f;
            *(float *)((char *)v5 + 0x64) = 1.0f;
            *(float *)((char *)v5 + 0x78) = 1.0f;
            hkVector4 tmp1;
            tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
            tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
            *(unsigned char *)((char *)v5 + 0x1) = 1;
            break;
        }
        }
        v4 = (void *)((char *)v4 + 0x4);
        v5 += 128;
    }
}
#endif

// 0x803C61C8, size 0x348, TODO: hkRigidMotionUtilApplyAccumulators
// 0x803C6510, size 0x8, hkpVelocityAccumulator::getSumLinearVel
extern "C" int getSumLinearVel__22hkpVelocityAccumulatorCFv(void *self) {
    return (int)((char *)self + 0x40);
}

// 0x803C6518, size 0x8, hkpVelocityAccumulator::getSumAngularVel
extern "C" int getSumAngularVel__22hkpVelocityAccumulatorCFv(void *self) {
    return (int)((char *)self + 0x50);
}

// 0x803C6520, size 0x18, hkEnum<..>::__eq: instance of a class template, made by instances_hkpRigidMotionUtil below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpRigidMotionUtil(void *p) {
    ((const hkEnum<hkpMotion::MotionType, unsigned char> *)p)->operator hkpMotion::MotionType();
    ((const hkEnum<hkpMotion::MotionType, unsigned char> *)p)->operator==(*(hkpMotion::MotionType *)p);
}
#pragma dont_inline reset
