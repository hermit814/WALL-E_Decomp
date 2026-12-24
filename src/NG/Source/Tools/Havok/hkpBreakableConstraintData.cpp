// hkpBreakableConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpBreakableConstraintData_0(volatile float *f, volatile double *d) {
    *f = 10.0f; *f = 0.0f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0018[27]; const unsigned char pool_0018[27] = { 104, 107, 112, 66, 114, 101, 97, 107, 97, 98, 108, 101, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0034[18]; const unsigned char pool_0034[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0048[19]; const unsigned char pool_0048[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_005C[13]; const unsigned char pool_005C[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_11_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
extern "C" int __vt__26hkpBreakableConstraintData[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void hkBeginConstraints(void *, void *, int, int);
extern "C" int init__23hkpBridgeConstraintAtomFP17hkpConstraintData(void *, hkpConstraintData *);
#ifdef NON_MATCHING
extern "C" void buildNopJacobian__26hkpBreakableConstraintDataFRC20hkpConstraintQueryInR21hkpConstraintQueryOut(void *self, void *a1, void *a2);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
typedef struct xS8_e8d1 { float x0; char p4[4]; } xS8_e8d1;
struct VObj_0_0_34C7 { virtual void f0(hkVector4 *); };
struct VObj_0_11_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(int *); };
extern "C" void hkSimpleContactConstraintDataBuildJacobian(void *, int, int, int);
extern "C" void hkSolverBuildJacobianFromAtomsNotContact(int, int, int, int);
extern "C" int removeConstraint__8hkpWorldFP21hkpConstraintInstance(hkpWorld *, hkpConstraintInstance *);
#endif

// 0x803B1F9C, size 0x58, hkpBreakableConstraintData::constructor
hkpBreakableConstraintData::hkpBreakableConstraintData(hkFinishLoadedObjectFlag flag) : hkpConstraintData(flag), m_atoms(flag) {
    m_atoms.m_bridgeAtom.init(this);
}

// 0x803B1FF4, size 0xB0, hkpBreakableConstraintData::destructor
extern "C" void *__dt__26hkpBreakableConstraintDataFv(void *self, int a1) {
    if (self) {
        int t1 = *(int *)((char *)self + 0x18);
        *(int *)self = (int)__vt__26hkpBreakableConstraintData;
        if (*(unsigned short *)((char *)t1 + 0x4)) {
            int t2 = *(short *)((char *)t1 + 0x6) - 1;
            *(unsigned short *)((char *)t1 + 0x6) = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 44);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x803B20A4, size 0x414, hkpBreakableConstraintData::buildJacobianCallback. Compiles, but does not match the original code.
extern "C" void buildJacobianCallback__26hkpBreakableConstraintDataFRC20hkpConstraintQueryIn(void *a0, void *a1) {
    hkVector4 tmp5[3];
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    int t1 = *(int *)((char *)a1 + 0x4c);
    unsigned short t2 = *(unsigned short *)((char *)a0 + 0x1e);
    int t3 = t1 + *(unsigned short *)((char *)a0 + 0x1c);
    if (!(((char *)t1)[*(unsigned short *)((char *)a0 + 0x1c)] != 0)) {
        unsigned short v6 = t2;
        float v10;
        if (t2 > 0) {
            if (t2 >> 3) {
                float v7 = 0.0f;
                int v8 = 0;
                int i;
                for (i = 0; i < (int)(t2 >> 3); i++) {
                    v7 = v7 + *(float *)((char *)t1 + v8) * *(float *)((char *)t1 + v8) + *(float *)((char *)t1 + (v8 + 8)) * *(float *)((char *)t1 + (v8 + 8)) + *(float *)((char *)t1 + (v8 + 8 + 8)) * *(float *)((char *)t1 + (v8 + 8 + 8)) + *(float *)((char *)t1 + (v8 + 8 + 8 + 8)) * *(float *)((char *)t1 + (v8 + 8 + 8 + 8)) + *(float *)((char *)t1 + (v8 + 8 + 8 + 8 + 8)) * *(float *)((char *)t1 + (v8 + 8 + 8 + 8 + 8)) + *(float *)((char *)t1 + (v8 + 8 + 8 + 8 + 8 + 8)) * *(float *)((char *)t1 + (v8 + 8 + 8 + 8 + 8 + 8)) + *(float *)((char *)t1 + (v8 + 8 + 8 + 8 + 8 + 8 + 8)) * *(float *)((char *)t1 + (v8 + 8 + 8 + 8 + 8 + 8 + 8)) + *(float *)((char *)t1 + (v8 + 8 + 8 + 8 + 8 + 8 + 8 + 8)) * *(float *)((char *)t1 + (v8 + 8 + 8 + 8 + 8 + 8 + 8 + 8));
                    v8 = v8 + 8 + 8 + 8 + 8 + 8 + 8 + 8 + 8;
                }
                v6 = t2 & 7;
                if (v6) {
                    int v9 = v8;
                    v10 = v7;
                    int i1;
                    for (i1 = 0; i1 < v6; i1++) {
                        v10 += *(float *)((char *)t1 + v9) * *(float *)((char *)t1 + v9);
                        v9 += 8;
                    }
                } else {
                    v10 = v7;
                }
            } else {
                float v11 = 0.0f;
                int i2;
                for (i2 = 0; i2 < v6; i2++) {
                    v11 += ((xS8_e8d1 *)t1)[i2].x0 * ((xS8_e8d1 *)t1)[i2].x0;
                }
                v10 = v11;
            }
        } else {
            v10 = 0.0f;
        }
        if (v10 > *(float *)((char *)a0 + 0x20) * *(float *)((char *)a0 + 0x20)) {
            *(unsigned char *)t3 = 1;
            void *t4 = *(void **)((char *)a1 + 0x48);
            *(unsigned char *)((char *)*(void **)((char *)t4 + 0x28) + 0x12) &= -5;
            if (*(void **)((char *)a0 + 0x28)) {
                *(void **)tmp5 = t4;
                *(float *)((char *)tmp5 + 0x8) = hkMath::sqrt(v10);
                *(unsigned char *)((char *)tmp5 + 0xc) = *(unsigned char *)((char *)a0 + 0x24);
                *(void **)((char *)tmp5 + 0x4) = a0;
                ((VObj_0_0_34C7 *)*(void **)((char *)a0 + 0x28))->f0(tmp5);
            }
            if (*(char *)((char *)a0 + 0x25) != 0) {
                void *t5 = *(void **)((char *)a1 + 0x30);
                void *t6 = *(void **)((char *)a1 + 0x34);
                float t7 = *(float *)((char *)t3 + 0x18);
                float t8 = *(float *)((char *)t3 + 0x24);
                float t9 = *(float *)((char *)t3 + 0x20);
                float t10 = *(float *)((char *)a0 + 0x20) * ((1.0f - v10 * ((float)__frsqrte(v10) * (float)__frsqrte(v10))) * (0.5f * (float)__frsqrte(v10)) + (float)__frsqrte(v10));
                float t11 = *(float *)((char *)t3 + 0x1c);
                float t12 = *(float *)((char *)t3 + 0x14);
                float t13 = *(float *)((char *)t3 + 0x10);
                float t14 = *(float *)((char *)t3 + 0x30);
                float t15 = *(float *)((char *)t3 + 0x2c);
                float t16 = *(float *)((char *)t3 + 0x28);
                tmp4.set(*(float *)((char *)t3 + 0x4), *(float *)((char *)t3 + 0x8), *(float *)((char *)t3 + 0xc), 0.0f);
                tmp3.set(t13, t12, t7, 0.0f);
                ((hkAt<0x10, hkVector4> *)t5)->m.setInterpolate4(tmp4, ((const hkAt<0x10, hkVector4> *)t5)->m, t10);
                ((hkAt<0x10, hkVector4> *)t6)->m.setInterpolate4(tmp3, ((const hkAt<0x10, hkVector4> *)t6)->m, t10);
                tmp2.set(t11, t9, t8, 0.0f);
                *(__vec2x32float__ *)((char *)t5 + 0x20) = (__vec2x32float__)t10 * *(__vec2x32float__ *)((char *)t5 + 0x20) + ps_muls0(ps_merge00(t11, t9), 1.0f - t10);
                *(__vec2x32float__ *)((char *)t5 + 0x28) = (__vec2x32float__)t10 * *(__vec2x32float__ *)((char *)t5 + 0x28) + ps_muls0(ps_merge00(t8, 0.0f), 1.0f - t10);
                *(__vec2x32float__ *)((char *)t6 + 0x20) = (__vec2x32float__)t10 * *(__vec2x32float__ *)((char *)t6 + 0x20) + ps_muls0(ps_merge00(t16, t15), 1.0f - t10);
                tmp1.set(t16, t15, t14, 0.0f);
                *(__vec2x32float__ *)((char *)t6 + 0x28) = (__vec2x32float__)t10 * *(__vec2x32float__ *)((char *)t6 + 0x28) + ps_muls0(ps_merge00(t14, 0.0f), 1.0f - t10);
            }
        }
    }
    if (t2 > 0) {
        if (t2 >> 3) {
            int v12 = 0;
            int i3;
            for (i3 = 0; i3 < (int)(t2 >> 3); i3++) {
                *(float *)((char *)t1 + v12) = 0.0f;
                *(float *)((char *)t1 + (v12 + 8)) = 0.0f;
                *(float *)((char *)t1 + (v12 + 8 + 8)) = 0.0f;
                *(float *)((char *)t1 + (v12 + 8 + 8 + 8)) = 0.0f;
                *(float *)((char *)t1 + (v12 + 8 + 8 + 8 + 8)) = 0.0f;
                *(float *)((char *)t1 + (v12 + 8 + 8 + 8 + 8 + 8)) = 0.0f;
                *(float *)((char *)t1 + (v12 + 8 + 8 + 8 + 8 + 8 + 8)) = 0.0f;
                *(float *)((char *)t1 + (v12 + 8 + 8 + 8 + 8 + 8 + 8 + 8)) = 0.0f;
                v12 = v12 + 8 + 8 + 8 + 8 + 8 + 8 + 8 + 8;
            }
            if (t2 & 7) {
                int v13 = v12;
                int i4;
                for (i4 = 0; i4 < (t2 & 7); i4++) {
                    *(float *)((char *)t1 + v13) = 0.0f;
                    v13 += 8;
                }
            }
        } else {
            int i5;
            for (i5 = 0; i5 < t2; i5++) {
                ((xS8_e8d1 *)t1)[i5].x0 = 0.0f;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803B24B8, size 0x140, hkpBreakableConstraintData::buildJacobian. Compiles, but does not match the original code.
extern "C" void buildJacobian__26hkpBreakableConstraintDataFRC20hkpConstraintQueryInR21hkpConstraintQueryOut(void *a0, void *a1, void *a2) {
    int tmp1;
    int tmp2[9];
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x1c);
    void *t2 = *(void **)((char *)a1 + 0x4c);
    if (!((char *)t2)[t1]) {
        void *t3 = *(void **)((char *)a1 + 0x30);
        void *t4 = *(void **)((char *)a1 + 0x34);
        *(float *)((char *)t2 + t1 + 0x4) = *(float *)((char *)t3 + 0x10);
        *(float *)((char *)t2 + t1 + 0x8) = *(float *)((char *)t3 + 0x14);
        *(float *)((char *)t2 + t1 + 0xc) = *(float *)((char *)t3 + 0x18);
        *(float *)((char *)t2 + t1 + 0x10) = *(float *)((char *)t4 + 0x10);
        *(float *)((char *)t2 + t1 + 0x14) = *(float *)((char *)t4 + 0x14);
        *(float *)((char *)t2 + t1 + 0x18) = *(float *)((char *)t4 + 0x18);
        *(float *)((char *)t2 + t1 + 0x1c) = *(float *)((char *)t3 + 0x20);
        *(float *)((char *)t2 + t1 + 0x20) = *(float *)((char *)t3 + 0x24);
        *(float *)((char *)t2 + t1 + 0x24) = *(float *)((char *)t3 + 0x28);
        *(float *)((char *)t2 + t1 + 0x28) = *(float *)((char *)t4 + 0x20);
        *(float *)((char *)t2 + t1 + 0x2c) = *(float *)((char *)t4 + 0x24);
        *(float *)((char *)t2 + t1 + 0x30) = *(float *)((char *)t4 + 0x28);
        ((VObj_0_11_75F4 *)*(void **)((char *)a0 + 0x18))->f11(tmp2);
        int t5 = tmp2[4];
        int t6 = tmp2[5];
        if ((signed char)(*(unsigned short *)t5 == 22)) {
            *((unsigned char *)&tmp1) = 1;
            hkSimpleContactConstraintDataBuildJacobian((void *)t5, (int)a1, (int)&tmp1, (int)a2);
            return;
        }
        hkSolverBuildJacobianFromAtomsNotContact(t5, t6, (int)a1, (int)a2);
        return;
    }
    buildNopJacobian__26hkpBreakableConstraintDataFRC20hkpConstraintQueryInR21hkpConstraintQueryOut(a0, a1, a2);
    if (*(char *)((char *)a0 + 0x24)) {
        removeConstraint__8hkpWorldFP21hkpConstraintInstance((hkpWorld *)*(int *)((char *)*(void **)((char *)*(void **)((char *)a1 + 0x48) + 0x14) + 0x8), (hkpConstraintInstance *)*(void **)((char *)a1 + 0x48));
    }
}
#endif

// 0x803B25F8, size 0x14, hkpBreakableConstraintData::buildNopJacobian
extern "C" void buildNopJacobian__26hkpBreakableConstraintDataFRC20hkpConstraintQueryInR21hkpConstraintQueryOut(void *self, void *a1, void *a2) {
    hkBeginConstraints(a1, a2, 0, 8);
}

// 0x803B260C, size 0x5C, hkpBreakableConstraintData::getConstraintInfo
extern "C" void getConstraintInfo__26hkpBreakableConstraintDataCFRQ217hkpConstraintData14ConstraintInfo(void *a0, void *a1) {
    ((VObj_0_11_663C *)*(void **)((char *)a0 + 0x18))->f11();
    *(void **)((char *)a1 + 0x10) = (char *)a0 + 0xc;
    char *t1 = (char *)a0;
    *(int *)((char *)a1 + 0x14) = t1 + 0x18 - ((char *)a0 + 0xc);
}

// 0x803B2668, size 0x18, hkpBreakableConstraintData::getRuntimeInfo
extern "C" int getRuntimeInfo__26hkpBreakableConstraintDataCF6hkBoolRQ217hkpConstraintData11RuntimeInfo(void *self, hkBool a1, void *a2) {
    *(int *)((char *)a2 + 0x4) = *(unsigned short *)((char *)self + 0x1e);
    unsigned short t1 = *(unsigned short *)((char *)self + 0x1c);
    *(int *)a2 = t1 + 52;
    return t1;
}

// 0x803B2680, size 0x14, hkpBreakableConstraintData::isValid
extern "C" void isValid__26hkpBreakableConstraintDataCFv(void *self) {
    ((VObj_0_3_663C *)*(int *)((char *)self + 0x18))->f3();
}

// 0x803B2694, size 0x8, hkpBreakableConstraintData::getType
extern "C" int getType__26hkpBreakableConstraintDataCFv(void *self) {
    return 12;
}

// 0x803B269C, size 0x8, hkpBreakableConstraintData::isBuildJacobianCallbackRequired
extern "C" int isBuildJacobianCallbackRequired__26hkpBreakableConstraintDataCFv(void *self) {
    return 0x1000000;
}
