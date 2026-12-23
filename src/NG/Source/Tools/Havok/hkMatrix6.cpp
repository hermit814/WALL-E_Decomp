// hkMatrix6.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0; *f = 1.0f;
}
// Functions and globals defined in other units, or later in this one
extern "C" void setInvert__9hkMatrix6FRC9hkMatrix6(void *a0, void *a1);
extern "C" float setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *, const hkMatrix3 *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
typedef struct xE48 { char b[48]; } xE48;
typedef struct xE96 { char b[96]; } xE96;
extern "C" void hkMatrix3_setMulMat3Mat3(int, void *, int);
#endif

// 0x8034DC0C, size 0x214, TODO: hkMatrix6Sub
#ifdef NON_MATCHING
// 0x8034DE20, size 0x120. Compiles, but does not match the original code.
extern "C" void hkMatrix6SetMul(int a0, int a1, int a2) {
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    for (int v4 = 0; v4 < 2; v4++) {
        for (int v5 = 0; v5 < 2; v5++) {
            hkMatrix3_setMulMat3Mat3((int)&tmp1, (void *)(a1 + v4 * 96), a2 + v5 * 48);
            hkMatrix3_setMulMat3Mat3(v5 * 48 + (a0 + v4 * 96), (void *)(a1 + v4 * 96 + 48), a2 + v5 * 48 + 96);
            *(__vec2x32float__ *)((char *)(a0 + v4 * 96) + (v5 * 48)) = *(__vec2x32float__ *)((char *)(a0 + v4 * 96) + (v5 * 48)) + tmp1.m_quad.m_a;
            *(__vec2x32float__ *)((char *)(a0 + v4 * 96) + ((v5 * 48) + 0x8)) = *(__vec2x32float__ *)((char *)(a0 + v4 * 96) + ((v5 * 48) + 0x8)) + tmp1.m_quad.m_b;
            *(__vec2x32float__ *)((char *)(a0 + v4 * 96) + ((v5 * 48) + 0x10)) = *(__vec2x32float__ *)((char *)(a0 + v4 * 96) + ((v5 * 48) + 0x10)) + tmp2.m_quad.m_a;
            *(__vec2x32float__ *)((char *)(v5 * 48 + (a0 + v4 * 96) + 16) + 0x8) = *(__vec2x32float__ *)((char *)(v5 * 48 + (a0 + v4 * 96) + 16) + 0x8) + tmp2.m_quad.m_b;
            *(__vec2x32float__ *)((char *)(a0 + v4 * 96) + ((v5 * 48) + 0x20)) = *(__vec2x32float__ *)((char *)(a0 + v4 * 96) + ((v5 * 48) + 0x20)) + tmp3.m_quad.m_a;
            *(__vec2x32float__ *)((char *)(v5 * 48 + (a0 + v4 * 96) + 32) + 0x8) = *(__vec2x32float__ *)((char *)(v5 * 48 + (a0 + v4 * 96) + 32) + 0x8) + tmp3.m_quad.m_b;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8034DF40, size 0x2A0. Compiles, but does not match the original code.
extern "C" void hkMatrix6SetMulV(void *a0, void *a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    __vec2x32float__ t1 = ps_merge11(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t2 = ps_merge11(*(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10));
    __vec2x32float__ t3 = ps_merge00(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t4 = ps_merge11(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t5 = ps_merge11(*(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10));
    __vec2x32float__ t6 = ps_merge00(*(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10));
    __vec2x32float__ t7 = ps_merge00(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
    __vec2x32float__ t8 = ps_merge00(*(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10));
    __vec2x32float__ t9 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    __vec2x32float__ t10 = ps_merge00(*(float *)((char *)a2 + 0x18), *(float *)((char *)a2 + 0x18));
    __vec2x32float__ t11 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    __vec2x32float__ t12 = ps_merge00(*(float *)((char *)a2 + 0x18), *(float *)((char *)a2 + 0x18));
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x28) * t9 + (*(__vec2x32float__ *)((char *)a1 + 0x18) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x8), t3));
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x20) * t9 + (*(__vec2x32float__ *)((char *)a1 + 0x10) * t1 + ps_muls0(*(__vec2x32float__ *)a1, t3));
    *(__vec2x32float__ *)a0 = *(__vec2x32float__ *)((char *)a1 + 0x50) * t10 + (*(__vec2x32float__ *)((char *)a1 + 0x40) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x30), t6)) + (*(__vec2x32float__ *)((char *)a1 + 0x20) * t9 + (*(__vec2x32float__ *)((char *)a1 + 0x10) * t1 + ps_muls0(*(__vec2x32float__ *)a1, t3)));
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x80) * t11 + (*(__vec2x32float__ *)((char *)a1 + 0x70) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x60), t7));
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x88) * t11 + (*(__vec2x32float__ *)((char *)a1 + 0x78) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x68), t7));
    *(__vec2x32float__ *)((char *)a0 + 0x8) = *(__vec2x32float__ *)((char *)a1 + 0x58) * t10 + (*(__vec2x32float__ *)((char *)a1 + 0x48) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x38), t6)) + (*(__vec2x32float__ *)((char *)a1 + 0x28) * t9 + (*(__vec2x32float__ *)((char *)a1 + 0x18) * t1 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x8), t3)));
    *(__vec2x32float__ *)((char *)a0 + 0x10) = *(__vec2x32float__ *)((char *)a1 + 0xb0) * t12 + (*(__vec2x32float__ *)((char *)a1 + 0xa0) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x90), t8)) + (*(__vec2x32float__ *)((char *)a1 + 0x80) * t11 + (*(__vec2x32float__ *)((char *)a1 + 0x70) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x60), t7)));
    *(__vec2x32float__ *)((char *)a0 + 0x18) = *(__vec2x32float__ *)((char *)a1 + 0xb8) * t12 + (*(__vec2x32float__ *)((char *)a1 + 0xa8) * t5 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x98), t8)) + (*(__vec2x32float__ *)((char *)a1 + 0x88) * t11 + (*(__vec2x32float__ *)((char *)a1 + 0x78) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a1 + 0x68), t7)));
}
#endif

// 0x8034E1E0, size 0x5C
extern "C" void hkMatrix6SetTranspose(int a0, int a1) {
    setTranspose__9hkMatrix3FRC9hkMatrix3((hkMatrix3 *)a0, (const hkMatrix3 *)a1);
    setTranspose__9hkMatrix3FRC9hkMatrix3((hkMatrix3 *)(a0 + 48), (const hkMatrix3 *)(a1 + 96));
    setTranspose__9hkMatrix3FRC9hkMatrix3((hkMatrix3 *)(a0 + 96), (const hkMatrix3 *)(a1 + 48));
    setTranspose__9hkMatrix3FRC9hkMatrix3((hkMatrix3 *)(a0 + 144), (const hkMatrix3 *)(a1 + 144));
}

// 0x8034E23C, size 0x4
extern "C" void hkMatrix6SetInvert(int a0, int a1) {
    setInvert__9hkMatrix6FRC9hkMatrix6((void *)a0, (void *)a1);
}

#ifdef NON_MATCHING
// 0x8034E240, size 0x46C, hkMatrix6::setInvert. Compiles, but does not match the original code.
extern "C" void setInvert__9hkMatrix6FRC9hkMatrix6(void *a0, void *a1) {
    hkVector4 tmp1[6];
    hkVector4 tmp2[10];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    tmp1->m_quad.m_a = *(__vec2x32float__ *)a1;
    tmp1->m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(__vec2x32float__ *)((char *)tmp1 + 0x20) = *(__vec2x32float__ *)((char *)a1 + 0x20);
    *(__vec2x32float__ *)((char *)tmp1 + 0x28) = *(__vec2x32float__ *)((char *)a1 + 0x28);
    *(__vec2x32float__ *)((char *)tmp1 + 0x30) = *(__vec2x32float__ *)((char *)a1 + 0x30);
    *(__vec2x32float__ *)((char *)tmp1 + 0x38) = *(__vec2x32float__ *)((char *)a1 + 0x38);
    *(__vec2x32float__ *)((char *)tmp1 + 0x40) = *(__vec2x32float__ *)((char *)a1 + 0x40);
    *(__vec2x32float__ *)((char *)tmp1 + 0x48) = *(__vec2x32float__ *)((char *)a1 + 0x48);
    *(__vec2x32float__ *)((char *)tmp1 + 0x50) = *(__vec2x32float__ *)((char *)a1 + 0x50);
    *(__vec2x32float__ *)((char *)tmp1 + 0x58) = *(__vec2x32float__ *)((char *)a1 + 0x58);
    tmp2->m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x60);
    tmp2->m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x68);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = *(__vec2x32float__ *)((char *)a1 + 0x70);
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = *(__vec2x32float__ *)((char *)a1 + 0x78);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = *(__vec2x32float__ *)((char *)a1 + 0x80);
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = *(__vec2x32float__ *)((char *)a1 + 0x88);
    *(__vec2x32float__ *)((char *)tmp2 + 0x30) = *(__vec2x32float__ *)((char *)a1 + 0x90);
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = *(__vec2x32float__ *)((char *)a1 + 0x98);
    *(__vec2x32float__ *)((char *)tmp2 + 0x40) = *(__vec2x32float__ *)((char *)a1 + 0xa0);
    *(__vec2x32float__ *)a0 = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x8) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x10) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x18) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
    *(float *)a0 = 1.0f;
    *(float *)((char *)a0 + 0x14) = 1.0f;
    *(float *)((char *)a0 + 0x28) = 1.0f;
    *(__vec2x32float__ *)((char *)a0 + 0x30) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x38) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x40) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x48) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x50) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x58) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x60) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x68) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x70) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x78) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x80) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x88) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x90) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x98) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0xa0) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0xa8) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0xb0) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0xb8) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)tmp2 + 0x48) = *(__vec2x32float__ *)((char *)a1 + 0xa8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x50) = *(__vec2x32float__ *)((char *)a1 + 0xb0);
    *(__vec2x32float__ *)((char *)tmp2 + 0x58) = *(__vec2x32float__ *)((char *)a1 + 0xb8);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp3.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp4.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp4.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp5.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp5.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp6.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp6.m_quad.m_b = *(__vec2x32float__ *)"";
    *(float *)((char *)a0 + 0x90) = 1.0f;
    *(float *)((char *)a0 + 0xa4) = 1.0f;
    *(float *)((char *)a0 + 0xb8) = 1.0f;
    for (int v7 = 0; v7 < 2; v7++) {
        for (int v8 = 0; v8 < 3; v8++) {
            *(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)tmp1)[v7])) = ps_muls0(*(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)tmp1)[v7])), 1.0f / ((float *)(v8 * 16 + ((v7 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]);
            *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)tmp1)[v7])) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)tmp1)[v7])) + 0x8), 1.0f / ((float *)(v8 * 16 + ((v7 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]);
            *(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])) = ps_muls0(*(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])), 1.0f / ((float *)(v8 * 16 + ((v7 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]);
            *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])) + 0x8), 1.0f / ((float *)(v8 * 16 + ((v7 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]);
            *(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)tmp2)[v7])) = ps_muls0(*(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)tmp2)[v7])), 1.0f / ((float *)(v8 * 16 + ((v7 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]);
            *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])) + 0x60) = ps_muls0(*(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])) + 0x60), 1.0f / ((float *)(v8 * 16 + ((v7 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]);
            *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)tmp2)[v7])) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)tmp2)[v7])) + 0x8), 1.0f / ((float *)(v8 * 16 + ((v7 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]);
            *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7]) + 96) + 0x8) = ps_muls0(*(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7]) + 96) + 0x8), 1.0f / ((float *)(v8 * 16 + ((v7 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]);
            for (int v9 = 0; v9 < 2; v9++) {
                for (int v10 = 0; v10 < 3; v10++) {
                    if (v9 != v7 || v10 != v8) {
                        __vec2x32float__ t1 = ps_merge00((float)-(((float *)(v10 * 16 + ((v9 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]), (float)-(((float *)(v10 * 16 + ((v9 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]));
                        __vec2x32float__ t2 = ps_merge00((float)-(((float *)(v10 * 16 + ((v9 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]), (float)-(((float *)(v10 * 16 + ((v9 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]));
                        *(__vec2x32float__ *)((v10 * 16) + (int)((char *)&((xE48 *)tmp1)[v9])) = *(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)tmp1)[v7])) * t1 + *(__vec2x32float__ *)((v10 * 16) + (int)((char *)&((xE48 *)tmp1)[v9]));
                        *(__vec2x32float__ *)((v10 * 16) + (int)((char *)&((xE48 *)a0)[v9])) = *(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])) * t2 + *(__vec2x32float__ *)((v10 * 16) + (int)((char *)&((xE48 *)a0)[v9]));
                        __vec2x32float__ t3 = ps_merge00((float)-(((float *)(v10 * 16 + ((v9 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]), (float)-(((float *)(v10 * 16 + ((v9 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]));
                        __vec2x32float__ t4 = ps_merge00((float)-(((float *)(v10 * 16 + ((v9 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]), (float)-(((float *)(v10 * 16 + ((v9 * 48) + (int)((char *)&((xE96 *)tmp1)[v7]))))[v8]));
                        *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)tmp1)[v9])) + 0x8) = *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)tmp1)[v7])) + 0x8) * t1 + *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)tmp1)[v9])) + 0x8);
                        *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)a0)[v9])) + 0x8) = *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])) + 0x8) * t2 + *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)a0)[v9])) + 0x8);
                        *(__vec2x32float__ *)((v10 * 16) + (int)((char *)&((xE48 *)tmp2)[v9])) = *(__vec2x32float__ *)((v8 * 16) + (int)((char *)&((xE48 *)tmp2)[v7])) * t3 + *(__vec2x32float__ *)((v10 * 16) + (int)((char *)&((xE48 *)tmp2)[v9]));
                        *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)a0)[v9])) + 0x60) = *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7])) + 0x60) * t4 + *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)a0)[v9])) + 0x60);
                        *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)tmp2)[v9])) + 0x8) = *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)tmp2)[v7])) + 0x8) * t3 + *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)tmp2)[v9])) + 0x8);
                        *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)a0)[v9]) + 96) + 0x8) = *(__vec2x32float__ *)((char *)((v8 * 16) + (int)((char *)&((xE48 *)a0)[v7]) + 96) + 0x8) * t4 + *(__vec2x32float__ *)((char *)((v10 * 16) + (int)((char *)&((xE48 *)a0)[v9]) + 96) + 0x8);
                    }
                }
            }
        }
    }
}
#endif
