// hkpBoxBoxCollisionDetection.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[4]; const unsigned char pool_0000[4] = { 63, 115, 51, 51 };
extern const unsigned char pool_0004[4]; const unsigned char pool_0004[4] = { 63, 122, 225, 72 };
extern const unsigned char pool_0008[4]; const unsigned char pool_0008[4] = { 63, 115, 51, 51 };
extern const unsigned char pool_000C[4]; const unsigned char pool_000C[4] = { 52, 0, 0, 0 };
extern const unsigned char pool_0010[4]; const unsigned char pool_0010[4] = { 0, 0, 0, 8 };
extern const unsigned char pool_0014[4]; const unsigned char pool_0014[4] = { 52, 0, 0, 0 };
extern const unsigned char pool_0020[128]; const unsigned char pool_0020[128] __attribute__((aligned(16))) = { 63, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 0, 0, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 191, 128, 0, 0, 0, 0, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 191, 128, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_00A0[14]; const unsigned char pool_00A0[14] = { 0, 160, 0, 192, 0, 96, 0, 128, 0, 64, 0, 32, 0, 0 };
void pool_seed_hkpBoxBoxCollisionDetection_0(volatile float *f, volatile double *d) {
    *f = 0.999f; *f = 1.1920929e-07f; *f = 0.0f; *f = 1.0f; *f = 0.5f; *f = -1.0f; *(volatile __vec2x32float__ *)d = -1e-05f; *(volatile __vec2x32float__ *)d = 1e-05f;
    *(volatile __vec2x32float__ *)d = 0.0f; *f = -3.40282e+38f; *f = 2.0f; *f = -2.0f; *f = 4.0f; *f = 0.9999999f; *d = 0.0; *f = 0.05f;
    *f = 0.00859375f; *f = 0.95f; *d = 4503601774854144.0; *f = 0.98f;
}
extern const unsigned char pool_011C[4]; const unsigned char pool_011C[4] = { 68, 121, 255, 255 };
extern const unsigned char pool_0120[4]; const unsigned char pool_0120[4] = { 219, 177, 162, 188 };
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" int anyIsSet__19hkVector4ComparisonCFQ219hkVector4Comparison4Mask(void *self, int a1);
extern "C" int checkIntersection__27hkpBoxBoxCollisionDetectionCFRC9hkVector4(void *a0, const hkVector4 *a1);
extern "C" int getColumn__9hkMatrix3CFi(hkMatrix3 *a0, int a1);
extern "C" void rsqrtAll3__13hkBoxBoxUtilsFR9hkVector4(hkVector4 *a0);
extern "C" void selectIfGT3__13hkBoxBoxUtilsFR9hkVector4RCfRC9hkVector4RCf(hkVector4 *a1, const float *a2, const hkVector4 *a3, const float *a4);
extern "C" void setvdProj__27hkpBoxBoxCollisionDetectionCFRC10hkRotationiiR9hkVector4(void *a0, const hkRotation *a1, int a2, int a3, hkVector4 *a4);
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS16_071e { __vec2x32float__ x0; __vec2x32float__ x8; } xS16_071e;
typedef struct xS4_4ac3 { unsigned char x0; char p1[1]; unsigned short x2; } xS4_4ac3;
struct VObj_0_3_6318 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int, int, int, int, int, void *); };
struct VObj_0_5_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, int); };
extern "C" void *__ct__10hkRotationFv(hkRotation *);
extern "C" void *__ct__17hkpBoxBoxManifoldFv(void *);
extern "C" int addPoint__17hkpBoxBoxManifoldFRC9hkpCdBodyRC9hkpCdBodyR22hkpFeatureContactPoint(void *, const hkpCdBody *, const hkpCdBody *, void *);

extern "C" int findClosestPoint__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifoldR22hkpFeatureContactPointRQ227hkpBoxBoxCollisionDetection20hkpFeaturePointCache(void *, void *, void *, void *);
extern "C" int m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection[];
extern "C" int packQuaternionIntoInt32__13hkVector4UtilFRC9hkVector4(const hkVector4 *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" int removePoint__17hkpBoxBoxManifoldFi(void *, int);
extern "C" void setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *, const hkRotation *, const hkVector4 *);
extern "C" void setTranspose__9hkMatrix3FRC9hkMatrix3(hkMatrix3 *, const hkMatrix3 *);
extern "C" int vertexSignArray[];
#endif

#ifdef NON_MATCHING
// 0x803FD7A4, size 0x38C, hkpBoxBoxCollisionDetection::checkCompleteness. Compiles, but does not match the original code.
extern "C" void checkCompleteness__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifoldii(void *a0, void *a1, int a2, int a3) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x21);
    if ((int)t1 >= 3) {
        if (*(unsigned char *)((char *)a1 + 0x20) >= 4) {
            *(unsigned char *)((char *)a1 + 0x22) = 1;
        } else {
            int v1;
            if (((a2 >> 4) & 8) != 0) {
                v1 = 0;
            } else {
                v1 = -(((a2 >> 4) >> 2) & 1) + 2;
            }
            int v2;
            if (((a3 >> 4) & 8) != 0) {
                v2 = 0;
            } else {
                v2 = -(((a3 >> 4) >> 2) & 1) + 2;
            }
            int v26;
            int v27;
            if (t1 > 0) {
                void *v3 = a1;
                int v4 = 0;
                int v5 = 0;
                for (int i2 = 0; i2 < t1; i2++) {
                    unsigned char t3 = *(unsigned char *)v3;
                    int v24;
                    int v25;
                    if (t3 <= 2) {
                        int t4 = *(unsigned char *)((char *)v3 + 0x1) >> 4;
                        bool t5 = (t4 & 8) == 0;
                        bool t6 = (t4 & 4) == 0;
                        bool t7 = (t4 & 2) == 0;
                        int v6;
                        if (v2 != 0 && (((1 << ((t6 + (t7 << 1)) << 1)) << 1) & v5) == 0) {
                            v6 = v5 + (1 << ((t6 + (t7 << 1)) << 1));
                        } else {
                            v6 = v5;
                        }
                        int v7;
                        if (v2 != 1 && (((1 << ((t5 + (t7 << 1) + 4) << 1)) << 1) & v6) == 0) {
                            v7 = v6 + (1 << ((t5 + (t7 << 1) + 4) << 1));
                        } else {
                            v7 = v6;
                        }
                        int v8;
                        if (v2 != 2 && (((1 << ((t5 + (t6 << 1) + 8) << 1)) << 1) & v7) == 0) {
                            v8 = v7 + (1 << ((t5 + (t6 << 1) + 8) << 1));
                        } else {
                            v8 = v7;
                        }
                        v24 = v8;
                        v25 = v4;
                    } else {
                        int v22;
                        int v23;
                        if (t3 <= 6) {
                            int t8 = *(unsigned char *)((char *)v3 + 0x1) >> 4;
                            bool t9 = (t8 & 8) == 0;
                            bool t10 = (t8 & 4) == 0;
                            bool t11 = (t8 & 2) == 0;
                            int v9;
                            if (v1 != 0 && (((1 << ((t10 + (t11 << 1)) << 1)) << 1) & v4) == 0) {
                                v9 = v4 + (1 << ((t10 + (t11 << 1)) << 1));
                            } else {
                                v9 = v4;
                            }
                            int v10;
                            if (v1 != 1 && (((1 << ((t9 + (t11 << 1) + 4) << 1)) << 1) & v9) == 0) {
                                v10 = v9 + (1 << ((t9 + (t11 << 1) + 4) << 1));
                            } else {
                                v10 = v9;
                            }
                            int v11;
                            if (v1 != 2 && (((1 << ((t9 + (t10 << 1) + 8) << 1)) << 1) & v10) == 0) {
                                v11 = v10 + (1 << ((t9 + (t10 << 1) + 8) << 1));
                            } else {
                                v11 = v10;
                            }
                            v22 = v5;
                            v23 = v11;
                        } else {
                            int t12 = t3 & 15;
                            bool t13 = ((t3 >> 4) & 8) == 0;
                            bool t14 = ((t3 >> 4) & 4) == 0;
                            bool t15 = ((t3 >> 4) & 2) == 0;
                            int v16;
                            if (t12 == 0) {
                                int t16 = 1 << ((t14 + (t15 << 1)) << 1);
                                int v12;
                                if (((t16 << 1) & v4) == 0) {
                                    v12 = v4 + t16;
                                } else {
                                    v12 = v4;
                                }
                                v16 = v12;
                            } else {
                                int v15;
                                if (t12 == 1) {
                                    int t17 = 1 << ((t13 + (t15 << 1) + 4) << 1);
                                    int v13;
                                    if (((t17 << 1) & v4) == 0) {
                                        v13 = v4 + t17;
                                    } else {
                                        v13 = v4;
                                    }
                                    v15 = v13;
                                } else {
                                    int t18 = 1 << ((t13 + (t14 << 1) + 8) << 1);
                                    int v14;
                                    if (((t18 << 1) & v4) == 0) {
                                        v14 = v4 + t18;
                                    } else {
                                        v14 = v4;
                                    }
                                    v15 = v14;
                                }
                                v16 = v15;
                            }
                            int t19 = *(unsigned char *)((char *)v3 + 0x1) & 15;
                            int t20 = *(unsigned char *)((char *)v3 + 0x1) >> 4;
                            bool t21 = (t20 & 8) == 0;
                            bool t22 = (t20 & 4) == 0;
                            bool t23 = (t20 & 2) == 0;
                            int v21;
                            if (t19 == 0) {
                                int t24 = 1 << ((t22 + (t23 << 1)) << 1);
                                int v17;
                                if (((t24 << 1) & v5) == 0) {
                                    v17 = v5 + t24;
                                } else {
                                    v17 = v5;
                                }
                                v21 = v17;
                            } else {
                                int v20;
                                if (t19 == 1) {
                                    int t25 = 1 << ((t21 + (t23 << 1) + 4) << 1);
                                    int v18;
                                    if (((t25 << 1) & v5) == 0) {
                                        v18 = v5 + t25;
                                    } else {
                                        v18 = v5;
                                    }
                                    v20 = v18;
                                } else {
                                    int t26 = 1 << ((t21 + (t22 << 1) + 8) << 1);
                                    int v19;
                                    if (((t26 << 1) & v5) == 0) {
                                        v19 = v5 + t26;
                                    } else {
                                        v19 = v5;
                                    }
                                    v20 = v19;
                                }
                                v21 = v20;
                            }
                            v22 = v21;
                            v23 = v16;
                        }
                        v24 = v22;
                        v25 = v23;
                    }
                    v3 = ((char *)v3 + 0x4);
                    v4 = v25;
                    v5 = v24;
                }
                v26 = v4;
                v27 = v5;
            } else {
                v26 = 0;
                v27 = 0;
            }
            int v28;
            if ((v26 & 0x555555) <= 0 && (v27 & 0x555555) <= 0) {
                v28 = 0;
            } else {
                v28 = 1;
            }
            *(unsigned char *)((char *)a1 + 0x22) = v28 == 0;
        }
    }
}
#endif

// 0x803FDB30, size 0x8, hkpBoxBoxManifold::getNumPoints
extern "C" int getNumPoints__17hkpBoxBoxManifoldFv(void *self) {
    return *(unsigned char *)((char *)self + 0x21);
}

// 0x803FDB38, size 0xC, hkpBoxBoxManifold::setComplete
extern "C" void setComplete__17hkpBoxBoxManifoldF6hkBool(void *self, hkBool a1) {
    *(unsigned char *)((char *)self + 0x22) = a1.m_bool;
}

#ifdef NON_MATCHING
// 0x803FDB44, size 0x598, hkpBoxBoxCollisionDetection::addPoint. Compiles, but does not match the original code.
extern "C" int addPoint__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifoldRCQ227hkpBoxBoxCollisionDetection20hkpFeaturePointCacheR22hkpFeatureContactPoint(void *a0, void *a1, void *a2, void *a3) {
    int tmp4[10];
    int tmp3;
    int tmp2[2];
    int tmp1[2];
    switch (*(unsigned char *)a3) {
    case 0:
    case 1:
    case 2: {
        ((hkVector4 *)&tmp3)->_setTransformedPos(*(const hkTransform *)*(void **)((char *)a0 + 0x18), ((const hkAt<0x10, hkVector4> *)a2)->m);
        for (int v5 = 0; v5 < *(unsigned char *)((char *)a1 + 0x21); v5++) {
            if (((xS4_4ac3 *)a1)[v5].x0 <= 6) {
                __vec2x32float__ t1 = *((__vec2x32float__ *)&tmp3) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + v5 * 48) + 0x10);
                float t2 = 1.1920929e-07f + *(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0xb0);
                __vec2x32float__ t3 = *(__vec2x32float__ *)tmp4 - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + v5 * 48 + 16) + 0x8);
                *(__vec2x32float__ *)tmp1 = t1;
                *(__vec2x32float__ *)tmp2 = t3;
                if (ps_float(ps_sum0(t3 * t3 + t1 * t1, t1 * t1, t1 * t1)) <= t2) {
                    return 1;
                }
            }
        }
        break;
    }
    case 3:
    case 4:
    case 5:
    case 6: {
        __vec2x32float__ t4 = ps_merge11(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
        __vec2x32float__ t5 = ps_merge00(*(__vec2x32float__ *)a2, *(__vec2x32float__ *)a2);
        __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x14) + 0x20) * (__vec2x32float__)*(float *)((char *)a2 + 0x8) + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x14) + 0x10) * t4 + (*(__vec2x32float__ *)*(void **)((char *)a0 + 0x14) * t5 + *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x14) + 0x30)));
        *(__vec2x32float__ *)((char *)&tmp3 + 0x8) = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x14) + 0x28) * (__vec2x32float__)*(float *)((char *)a2 + 0x8) + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x14) + 0x18) * t4 + (*(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x14) + 0x8) * t5 + *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x14) + 0x38)));
        *((__vec2x32float__ *)&tmp3) = t6;
        for (int v6 = 0; v6 < *(unsigned char *)((char *)a1 + 0x21); v6++) {
            if (((xS4_4ac3 *)a1)[v6].x0 <= 6) {
                __vec2x32float__ t7 = *((__vec2x32float__ *)&tmp3) - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + v6 * 48) + 0x10);
                float t8 = 1.1920929e-07f + *(float *)((char *)a0 + 0xb0) * *(float *)((char *)a0 + 0xb0);
                __vec2x32float__ t9 = *(__vec2x32float__ *)tmp4 - *(__vec2x32float__ *)((char *)(*(int *)((char *)a0 + 0x10) + v6 * 48 + 16) + 0x8);
                *(__vec2x32float__ *)tmp1 = t7;
                *(__vec2x32float__ *)tmp2 = t9;
                if (ps_float(ps_sum0(t9 * t9 + t7 * t7, t7 * t7, t7 * t7)) <= t8) {
                    return 1;
                }
            }
        }
        break;
    }
    }
    if ((signed char)(*(unsigned char *)((char *)a1 + 0x21) >= 8) != 0) {
        return 1;
    }
    int t10 = *(int *)a0;
    int t11 = *(int *)((char *)a0 + 0x4);
    int t12 = addPoint__17hkpBoxBoxManifoldFRC9hkpCdBodyRC9hkpCdBodyR22hkpFeatureContactPoint(a1, (const hkpCdBody *)t10, (const hkpCdBody *)t11, a3);
    if (t12 >= 0) {
        int t13 = *(int *)((char *)a2 + 0x38);
        void *t14 = *(void **)*(void **)((char *)a0 + 0x10);
        if (t13 <= 2) {
            unsigned char t15 = *(unsigned char *)a3;
            *(int *)((char *)t14 + 0x20) = *(unsigned short *)((char *)a3 + 0x2);
            float t16 = *(float *)((char *)a2 + 0x30);
            ((hkVector4 *)t14)->_setTransformedPos(*(const hkTransform *)*(void **)((char *)a0 + 0x18), ((const hkAt<0x10, hkVector4> *)a2)->m);
            float t17 = *(float *)((char *)a2 + 0x34);
            float t18 = (float)-t16;
            ((hkAt<0x10, hkVector4> *)t14)->m.setMul4(t18, *(const hkVector4 *)(*(int *)((char *)a0 + 0x14) + (t15 << 4)));
            *(float *)((char *)t14 + 0x1c) = t17;
        } else if (t13 <= 6) {
            unsigned char t19 = *(unsigned char *)a3;
            *(int *)((char *)t14 + 0x20) = *(unsigned short *)((char *)a3 + 0x2);
            float t20 = *(float *)((char *)a2 + 0x30);
            ((hkVector4 *)t14)->_setTransformedPos(*(const hkTransform *)*(void **)((char *)a0 + 0x14), *(const hkVector4 *)a2);
            float t21 = *(float *)((char *)a2 + 0x34);
            float t22 = (float)-t20;
            ((hkAt<0x10, hkVector4> *)t14)->m.setMul4(t22, *(const hkVector4 *)(*(int *)((char *)a0 + 0x18) + ((t19 - 4) << 4)));
            *(float *)((char *)t14 + 0x1c) = t21;
        } else {
            *(int *)((char *)t14 + 0x20) = *(unsigned short *)((char *)a3 + 0x2);
            ((hkVector4 *)t14)->_setTransformedPos(*(const hkTransform *)*(void **)((char *)a0 + 0x14), *(const hkVector4 *)a2);
            float t23 = *(float *)((char *)a2 + 0x34);
            ((hkAt<0x10, hkVector4> *)t14)->m._setMul3(*(const hkMatrix3 *)*(void **)((char *)a0 + 0x14), ((const hkAt<0x20, hkVector4> *)a2)->m);
            *(float *)((char *)t14 + 0x1c) = t23;
        }
        if ((int)*(unsigned char *)((char *)a1 + 0x21) > 1 && ps_float(ps_sum0(*(__vec2x32float__ *)((char *)*(void **)*(void **)((char *)a0 + 0x10) - 0x18) * *(__vec2x32float__ *)((char *)t14 + 0x18) + *(__vec2x32float__ *)((char *)*(void **)*(void **)((char *)a0 + 0x10) - 0x20) * *(__vec2x32float__ *)((char *)t14 + 0x10), *(__vec2x32float__ *)((char *)*(void **)*(void **)((char *)a0 + 0x10) - 0x20) * *(__vec2x32float__ *)((char *)t14 + 0x10), *(__vec2x32float__ *)((char *)*(void **)*(void **)((char *)a0 + 0x10) - 0x20) * *(__vec2x32float__ *)((char *)t14 + 0x10))) <= 0.0f) {
            removePoint__17hkpBoxBoxManifoldFi(a1, t12);
            return 1;
        }
        void *t24 = *(void **)((char *)a0 + 0xc);
        int t25 = *(int *)((char *)a0 + 0x10);
        int t26 = *(int *)((char *)a0 + 0x8);
        int t27 = *(int *)((char *)a0 + 0x4);
        int t28 = *(int *)a0;
        int t29 = ((VObj_0_3_6318 *)t24)->f3(t28, t27, t26, t25, 0, t14);
        ((xS4_4ac3 *)a1)[t12].x2 = t29;
        if ((unsigned short)t29 == 65535) {
            removePoint__17hkpBoxBoxManifoldFi(a1, t12);
        } else {
            *(int *)*(void **)((char *)a0 + 0x10) += 48;
            *(unsigned short *)((char *)a3 + 0x2) = ((xS4_4ac3 *)a1)[t12].x2;
            *(int *)((char *)t14 + 0x20) = ((xS4_4ac3 *)a1)[t12].x2;
            if (*(unsigned char *)a3 <= 6) {
                (*(unsigned char *)((char *)a1 + 0x20))++;
            }
        }
    }
    return 0;
}
#endif

// 0x803FE0DC, size 0xC, hkMatrix3::getColumn
extern "C" int getColumn__9hkMatrix3CFi(hkMatrix3 *a0, int a1) {
    return (int)((char *)a0 + a1 * 16);
}

// 0x803FE0E8, size 0x8, hkPadSpu<..>::__opP17hkpProcessCdPoint: instance of a class template, emitted by instances_hkpBoxBoxCollisionDetection below
// 0x803FE0F0, size 0xC, hkpFeatureContactPoint::constructor
extern "C" void *__ct__22hkpFeatureContactPointFv(void *self) {
    *(unsigned short *)((char *)self + 0x2) = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x803FE0FC, size 0xAE0, hkpBoxBoxCollisionDetection::checkIntersection. Compiles, but does not match the original code.
extern "C" int checkIntersection__27hkpBoxBoxCollisionDetectionCFRC9hkVector4(void *a0, const hkVector4 *a1) {
    hkRotation tmp23;
    hkRotation tmp22;
    hkVector4 tmp21;
    hkVector4 tmp20;
    hkVector4 tmp19;
    hkVector4 tmp18;
    hkVector4 tmp17;
    hkVector4 tmp16;
    hkVector4 tmp15;
    hkVector4 tmp14;
    hkVector4 tmp13;
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    static int FLT_MINPS = 0xdbb1a2bc;
    static int HK_EDGE_IGNORE_TOLERANCE = 0x4479ffff;
    __ct__10hkRotationFv(&tmp23);
    int t1 = getRotation__11hkTransformCFv((hkTransform *)((char *)a0 + 0x20));
    int t2 = getColumn__9hkMatrix3CFi((hkMatrix3 *)t1, 0);
    setAbs4__9hkVector4FRC9hkVector4((hkVector4 *)getColumn__9hkMatrix3Fi(&tmp23, 0), (const hkVector4 *)t2);
    int t3 = getRotation__11hkTransformCFv((hkTransform *)((char *)a0 + 0x20));
    int t4 = getColumn__9hkMatrix3CFi((hkMatrix3 *)t3, 1);
    setAbs4__9hkVector4FRC9hkVector4((hkVector4 *)getColumn__9hkMatrix3Fi(&tmp23, 1), (const hkVector4 *)t4);
    int t5 = getRotation__11hkTransformCFv((hkTransform *)((char *)a0 + 0x20));
    int t6 = getColumn__9hkMatrix3CFi((hkMatrix3 *)t5, 2);
    setAbs4__9hkVector4FRC9hkVector4((hkVector4 *)getColumn__9hkMatrix3Fi(&tmp23, 2), (const hkVector4 *)t6);
    _setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(&tmp21, &tmp23, (const hkVector4 *)((char *)a0 + 0x70));
    setAbs4__9hkVector4FRC9hkVector4(&tmp20, (const hkVector4 *)((char *)a0 + 0xc0));
    add4__9hkVector4FRC9hkVector4(&tmp21, (const hkVector4 *)((char *)a0 + 0x60));
    sub4__9hkVector4FRC9hkVector4(&tmp20, &tmp21);
    *((int *)&tmp5) = compareGreaterThan4__9hkVector4CFRC9hkVector4(&tmp20, a1);
    if (anyIsSet__19hkVector4ComparisonCFQ219hkVector4Comparison4Mask(&tmp5, 14)) {
        return 1;
    }
    __as__9hkVector4FRC9hkVector4((hkVector4 *)((char *)a0 + 0xe0), &tmp20);
    _setRotatedInverseDir__9hkVector4FRC10hkRotationRC9hkVector4(&tmp19, &tmp23, (const hkVector4 *)((char *)a0 + 0x60));
    setAbs4__9hkVector4FRC9hkVector4(&tmp18, (const hkVector4 *)((char *)a0 + 0xd0));
    add4__9hkVector4FRC9hkVector4(&tmp19, (const hkVector4 *)((char *)a0 + 0x70));
    sub4__9hkVector4FRC9hkVector4(&tmp18, &tmp19);
    tmp4 = compareGreaterThan4__9hkVector4CFRC9hkVector4(&tmp18, a1);
    if (anyIsSet__19hkVector4ComparisonCFQ219hkVector4Comparison4Mask(&tmp4, 14)) {
        return 1;
    }
    __as__9hkVector4FRC9hkVector4((hkVector4 *)((char *)a0 + 0xf0), &tmp18);
    __ct__10hkRotationFv(&tmp22);
    setTranspose__9hkMatrix3FRC9hkMatrix3(&tmp22, (const hkMatrix3 *)getRotation__11hkTransformCFv((hkTransform *)((char *)a0 + 0x20)));
    int t7 = getColumn__9hkMatrix3Fi(&tmp22, 0);
    int t8 = *(int *)t7;
    *(int *)((char *)&tmp17 + 0x4) = *(int *)((char *)t7 + 0x4);
    *((int *)&tmp17) = t8;
    int t9 = *(int *)((char *)t7 + 0x8);
    *(int *)((char *)&tmp17 + 0xc) = *(int *)((char *)t7 + 0xc);
    *(int *)((char *)&tmp17 + 0x8) = t9;
    int t10 = getColumn__9hkMatrix3Fi(&tmp22, 1);
    int t11 = *(int *)t10;
    *(int *)((char *)&tmp16 + 0x4) = *(int *)((char *)t10 + 0x4);
    *((int *)&tmp16) = t11;
    int t12 = *(int *)((char *)t10 + 0x8);
    *(int *)((char *)&tmp16 + 0xc) = *(int *)((char *)t10 + 0xc);
    *(int *)((char *)&tmp16 + 0x8) = t12;
    int t13 = getColumn__9hkMatrix3Fi(&tmp22, 2);
    int t14 = *(int *)t13;
    *(int *)((char *)&tmp15 + 0x4) = *(int *)((char *)t13 + 0x4);
    *((int *)&tmp15) = t14;
    int t15 = *(int *)((char *)t13 + 0x8);
    *(int *)((char *)&tmp15 + 0xc) = *(int *)((char *)t13 + 0xc);
    *(int *)((char *)&tmp15 + 0x8) = t15;
    mul4__9hkVector4FRC9hkVector4(&tmp17, &tmp17);
    mul4__9hkVector4FRC9hkVector4(&tmp16, &tmp16);
    mul4__9hkVector4FRC9hkVector4(&tmp15, &tmp15);
    setvdProj__27hkpBoxBoxCollisionDetectionCFRC10hkRotationiiR9hkVector4(a0, &tmp22, 1, 2, &tmp14);
    float t16 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 2);
    float t17 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 2) * t16;
    float t18 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 1);
    float t19 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 2) * t18 + t17;
    float t20 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 0);
    float t21 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 1) * t20 + t19;
    float t22 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 1);
    float t23 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 0) * t22 + t21;
    float t24 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 2);
    float t25 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 1) * t24;
    float t26 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 1);
    float t27 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 1) * t26 + t25;
    float t28 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 0);
    float t29 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 2) * t28 + t27;
    float t30 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 2);
    float t31 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 0) * t30 + t29;
    float t32 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 2);
    float t33 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 0) * t32;
    float t34 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 1);
    float t35 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 0) * t34 + t33;
    float t36 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 1);
    float t37 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 2) * t36 + t35;
    float t38 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 2);
    set__9hkVector4Fffff(&tmp13, *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 1) * t38 + t37, t31, t23, 0.0f);
    setAdd4__9hkVector4FRC9hkVector4RC9hkVector4(&tmp12, &tmp15, &tmp16);
    sub4__9hkVector4FRC9hkVector4(&tmp14, &tmp13);
    rsqrtAll3__13hkBoxBoxUtilsFR9hkVector4(&tmp12);
    setMul4__9hkVector4FRC9hkVector4RC9hkVector4(&tmp14, &tmp12, &tmp14);
    tmp3 = compareGreaterThan4__9hkVector4CFRC9hkVector4(&tmp14, (const hkVector4 *)((char *)a0 + 0x80));
    if (anyIsSet__19hkVector4ComparisonCFQ219hkVector4Comparison4Mask(&tmp3, 14)) {
        return 1;
    }
    selectIfGT3__13hkBoxBoxUtilsFR9hkVector4RCfRC9hkVector4RCf(&tmp14, (const float *)&FLT_MINPS, &tmp12, (const float *)&HK_EDGE_IGNORE_TOLERANCE);
    __as__9hkVector4FRC9hkVector4((hkVector4 *)((char *)a0 + 0x100), &tmp14);
    setvdProj__27hkpBoxBoxCollisionDetectionCFRC10hkRotationiiR9hkVector4(a0, &tmp22, 2, 0, &tmp11);
    float t39 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 2);
    float t40 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 2) * t39;
    float t41 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 0);
    float t42 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 2) * t41 + t40;
    float t43 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 0);
    float t44 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 1) * t43 + t42;
    float t45 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 1);
    float t46 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 0) * t45 + t44;
    float t47 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 2);
    float t48 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 1) * t47;
    float t49 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 0);
    float t50 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 1) * t49 + t48;
    float t51 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 0);
    float t52 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 2) * t51 + t50;
    float t53 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 2);
    float t54 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 0) * t53 + t52;
    float t55 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 2);
    float t56 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 0) * t55;
    float t57 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 0);
    float t58 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 0) * t57 + t56;
    float t59 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 1);
    float t60 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 2) * t59 + t58;
    float t61 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 2);
    set__9hkVector4Fffff(&tmp10, *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 1) * t61 + t60, t54, t46, 0.0f);
    setAdd4__9hkVector4FRC9hkVector4RC9hkVector4(&tmp9, &tmp15, &tmp17);
    sub4__9hkVector4FRC9hkVector4(&tmp11, &tmp10);
    rsqrtAll3__13hkBoxBoxUtilsFR9hkVector4(&tmp9);
    setMul4__9hkVector4FRC9hkVector4RC9hkVector4(&tmp11, &tmp9, &tmp11);
    tmp2 = compareGreaterThan4__9hkVector4CFRC9hkVector4(&tmp11, (const hkVector4 *)((char *)a0 + 0x80));
    if (anyIsSet__19hkVector4ComparisonCFQ219hkVector4Comparison4Mask(&tmp2, 14)) {
        return 1;
    }
    selectIfGT3__13hkBoxBoxUtilsFR9hkVector4RCfRC9hkVector4RCf(&tmp11, (const float *)&FLT_MINPS, &tmp9, (const float *)&HK_EDGE_IGNORE_TOLERANCE);
    __as__9hkVector4FRC9hkVector4((hkVector4 *)((char *)a0 + 0x110), &tmp11);
    setvdProj__27hkpBoxBoxCollisionDetectionCFRC10hkRotationiiR9hkVector4(a0, &tmp22, 0, 1, &tmp8);
    float t62 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 1);
    float t63 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 2) * t62;
    float t64 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 0);
    float t65 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 2) * t64 + t63;
    float t66 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 0);
    float t67 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 1) * t66 + t65;
    float t68 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 1);
    float t69 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 0) * t68 + t67;
    float t70 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 1);
    float t71 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 1) * t70;
    float t72 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 0);
    float t73 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 1) * t72 + t71;
    float t74 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 2);
    float t75 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 0) * t74 + t73;
    float t76 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 0);
    float t77 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 2) * t76 + t75;
    float t78 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 1);
    float t79 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 0, 0) * t78;
    float t80 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x60), 0);
    float t81 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 1, 0) * t80 + t79;
    float t82 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 1);
    float t83 = *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 2) * t82 + t81;
    float t84 = *__cl__9hkVector4CFi((hkVector4 *)((char *)a0 + 0x70), 2);
    set__9hkVector4Fffff(&tmp7, *(float *)__cl__9hkMatrix3Fii(&tmp23, 2, 1) * t84 + t83, t77, t69, 0.0f);
    setAdd4__9hkVector4FRC9hkVector4RC9hkVector4(&tmp6, &tmp16, &tmp17);
    sub4__9hkVector4FRC9hkVector4(&tmp8, &tmp7);
    rsqrtAll3__13hkBoxBoxUtilsFR9hkVector4(&tmp6);
    setMul4__9hkVector4FRC9hkVector4RC9hkVector4(&tmp8, &tmp6, &tmp8);
    tmp1 = compareGreaterThan4__9hkVector4CFRC9hkVector4(&tmp8, (const hkVector4 *)((char *)a0 + 0x80));
    if (anyIsSet__19hkVector4ComparisonCFQ219hkVector4Comparison4Mask(&tmp1, 14)) {
        return 1;
    }
    selectIfGT3__13hkBoxBoxUtilsFR9hkVector4RCfRC9hkVector4RCf(&tmp8, (const float *)&FLT_MINPS, &tmp6, (const float *)&HK_EDGE_IGNORE_TOLERANCE);
    __as__9hkVector4FRC9hkVector4((hkVector4 *)((char *)a0 + 0x120), &tmp8);
    return 0;
}
#endif

// 0x803FEBDC, size 0xC, hkVector4Comparison::anyIsSet
extern "C" int anyIsSet__19hkVector4ComparisonCFQ219hkVector4Comparison4Mask(void *self, int a1) {
    return *(int *)self & a1;
}

#ifdef NON_MATCHING
// 0x803FEBE8, size 0x94, hkpBoxBoxCollisionDetection::setvdProj. Compiles, but does not match the original code.
extern "C" void setvdProj__27hkpBoxBoxCollisionDetectionCFRC10hkRotationiiR9hkVector4(void *a0, const hkRotation *a1, int a2, int a3, hkVector4 *a4) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    float t1 = *(float *)((char *)&((xE4 *)a0)[a3] + 0xc0);
    float t2 = *(float *)((char *)&((xE4 *)a0)[a2] + 0xc0);
    tmp2.setMul4(*(const float *)((char *)&((xE4 *)((char *)a0 + 0xc0))[a3]), *(const hkVector4 *)((char *)&((xE16 *)a1)[a2]));
    tmp1.setMul4(*(const float *)((char *)&((xE4 *)((char *)a0 + 0xc0))[a2]), *(const hkVector4 *)((char *)&((xE16 *)a1)[a3]));
    a4->m_quad.m_a = ps_abs(ps_muls0(((xS16_071e *)a1)[a2].x0, t1) - ps_muls0(((xS16_071e *)a1)[a3].x0, t2));
    a4->m_quad.m_b = ps_abs(ps_muls0(((xS16_071e *)a1)[a2].x8, t1) - ps_muls0(((xS16_071e *)a1)[a3].x8, t2));
}
#endif

#ifdef NON_MATCHING
// 0x803FEC7C, size 0x8C, hkBoxBoxUtils::rsqrtAll3. Compiles, but does not match the original code.
extern "C" void rsqrtAll3__13hkBoxBoxUtilsFR9hkVector4(hkVector4 *a0) {
    float t1 = *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xb4);
    float t2 = *(float *)((char *)a0 + 0x8);
    float t3 = t1 + *(float *)a0;
    float t4 = t1 + *(float *)((char *)a0 + 0x4);
    *(float *)((char *)a0 + 0xc) = *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xb8);
    float t5 = t1 + t2;
    float t6 = (float)__frsqrte(t3);
    float t7 = (float)__frsqrte(t4);
    float t8 = (float)__frsqrte(t5);
    float t9 = (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xbc) - t4 * (t7 * t7)) * (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xc0) * t7) + t7;
    float t10 = (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xbc) - t5 * (t8 * t8)) * (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xc0) * t8) + t8;
    *(float *)a0 = (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xbc) - t3 * (t6 * t6)) * (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xc0) * t6) + t6;
    *(float *)((char *)a0 + 0x4) = t9;
    *(float *)((char *)a0 + 0x8) = t10;
}
#endif

// 0x803FED08, size 0x64, hkBoxBoxUtils::selectIfGT3
extern "C" void selectIfGT3__13hkBoxBoxUtilsFR9hkVector4RCfRC9hkVector4RCf(hkVector4 *a1, const float *a2, const hkVector4 *a3, const float *a4) {
    float v1;
    if (*(float *)a3 > *a4) {
        v1 = *a2;
    } else {
        v1 = *(float *)a1;
    }
    *(float *)a1 = v1;
    float v2;
    if (*(float *)((char *)a3 + 0x4) > *a4) {
        v2 = *a2;
    } else {
        v2 = *(float *)((char *)a1 + 0x4);
    }
    *(float *)((char *)a1 + 0x4) = v2;
    float v3;
    if (*(float *)((char *)a3 + 0x8) > *a4) {
        v3 = *a2;
    } else {
        v3 = *(float *)((char *)a1 + 0x8);
    }
    *(float *)((char *)a1 + 0x8) = v3;
}

// 0x803FED6C, size 0xCD8, TODO: findClosestPoint__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifoldR22hkpFeatureContactPointRQ227hkpBoxBoxCollisionDetection20hkpFeaturePointCache
#ifdef NON_MATCHING
// 0x803FFA44, size 0xA0, calcFaceFeatureBitSetFromAxisMap. Compiles, but does not match the original code.
extern "C" void calcFaceFeatureBitSetFromAxisMap__FRC9hkVector4f(const hkVector4 *a0, float a1) {
    int v1;
    if (*(float *)((char *)a0 + 0x4) < 0.0f) {
        v1 = 4;
    } else {
        v1 = 0;
    }
    int v2;
    if (*(float *)a0 < 0.0f) {
        v2 = 8;
    } else {
        v2 = 0;
    }
    int v3;
    if (*(float *)((char *)a0 + 0x8) < 0.0f) {
        v3 = 2;
    } else {
        v3 = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803FFAE4, size 0x3B4, hkpBoxBoxCollisionDetection::isValidEdgeEdge. Compiles, but does not match the original code.
extern "C" int isValidEdgeEdge__27hkpBoxBoxCollisionDetectionCFRQ227hkpBoxBoxCollisionDetection20hkpFeaturePointCache(void *a0, void *a1) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    int t1 = *(int *)((char *)a1 + 0x3c);
    int t2 = *(int *)((char *)a1 + 0x38);
    float t3 = *(float *)((char *)&((xE4 *)a0)[t1 & 15] + 0x70);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)&vertexSignArray + ((t1 >> 1) & 112) + 0x8) * *(__vec2x32float__ *)((char *)a0 + 0x78);
    __vec2x32float__ t4 = ps_merge00(*(float *)((char *)&tmp3 + 0x8), *(float *)((char *)&tmp3 + 0x8));
    __vec2x32float__ t5 = ps_muls0(((xS16_071e *)((char *)a0 + 0x20))[t1 & 15].x0, *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xe4) * t3);
    __vec2x32float__ t6 = ps_muls0(((xS16_071e *)((char *)a0 + 0x20))[t1 & 15].x8, *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xe4) * t3);
    __vec2x32float__ t7 = ps_merge11(*(__vec2x32float__ *)((char *)&vertexSignArray + ((t1 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x70), *(__vec2x32float__ *)((char *)&vertexSignArray + ((t1 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x70));
    __vec2x32float__ t8 = ps_merge00(*(__vec2x32float__ *)((char *)&vertexSignArray + ((t1 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x70), *(__vec2x32float__ *)((char *)&vertexSignArray + ((t1 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x70));
    tmp5.m_quad.m_a = t5;
    tmp6.m_quad.m_a = *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60);
    tmp6.m_quad.m_b = *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112) + 0x8) * *(__vec2x32float__ *)((char *)a0 + 0x68);
    tmp5.m_quad.m_b = t6;
    float t9 = *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xec) * (*(float *)((char *)&((xE4 *)a0)[t1 & 15] + 0x70) * *(float *)((char *)&((xE4 *)a0)[t1 & 15] + 0x70));
    float t10 = ((float *)&tmp5)[t2 & 15];
    float t11 = *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xe8) * *(float *)((char *)&((xE4 *)a0)[t2 & 15] + 0x60);
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50)));
    tmp4.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60);
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x48) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x58))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112) + 0x8) * *(__vec2x32float__ *)((char *)a0 + 0x68);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x48) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x58)));
    int v7;
    if (t11 * ((float *)&tmp4)[t2 & 15] * t9 - ps_float(ps_sum0(t6 * (*(__vec2x32float__ *)((char *)a0 + 0x48) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x58))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112) + 0x8) * *(__vec2x32float__ *)((char *)a0 + 0x68)) + t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)))) * (t11 * t10) > *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xb4) * fabsf(t11 * t11 * t9 - t11 * t10 * (t11 * t10)) && t11 * ((float *)&tmp4)[t2 & 15] * t9 - ps_float(ps_sum0(t6 * (*(__vec2x32float__ *)((char *)a0 + 0x48) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x58))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112) + 0x8) * *(__vec2x32float__ *)((char *)a0 + 0x68)) + t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)))) * (t11 * t10) < *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xf0) * fabsf(t11 * t11 * t9 - t11 * t10 * (t11 * t10))) {
        float t12 = (t11 * ((float *)&tmp4)[t2 & 15] * t9 - ps_float(ps_sum0(t6 * (*(__vec2x32float__ *)((char *)a0 + 0x48) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x58))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112) + 0x8) * *(__vec2x32float__ *)((char *)a0 + 0x68)) + t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)))) * (t11 * t10)) / fabsf(t11 * t11 * t9 - t11 * t10 * (t11 * t10));
        if (t12 * (t11 * t10) - ps_float(ps_sum0(t6 * (*(__vec2x32float__ *)((char *)a0 + 0x48) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x58))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112) + 0x8) * *(__vec2x32float__ *)((char *)a0 + 0x68)) + t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)))) > *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xb4) * t9 && t12 * (t11 * t10) - ps_float(ps_sum0(t6 * (*(__vec2x32float__ *)((char *)a0 + 0x48) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x28) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x58))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112) + 0x8) * *(__vec2x32float__ *)((char *)a0 + 0x68)) + t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)), t5 * (*(__vec2x32float__ *)((char *)a0 + 0x40) * t4 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x20) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x50))) - *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)) * *(__vec2x32float__ *)((char *)a0 + 0x60)))) < *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xf0) * t9) {
            tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
            float t13 = *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xc0) * t11;
            float t14 = *(float *)((char *)&tmp5 + 0x8);
            tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
            float t15 = ((float *)&tmp6)[t2 & 15];
            ((float *)&tmp1)[t2 & 15] = t13;
            ((float *)&tmp6)[t2 & 15] = t15 + t11 * t12;
            float t16 = *(float *)((char *)a0 + 0xb4);
            __vec2x32float__ t17 = ps_msub(tmp1.m_quad.m_a, ps_merge00(t14, t14), t5 * ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8)));
            __vec2x32float__ t18 = ps_neg(ps_merge10(ps_msub(tmp1.m_quad.m_a, ps_merge10(t5, t5), ps_muls0(t5, tmp1.m_quad.m_a)), t17));
            __vec2x32float__ t19 = ps_merge11(t17, t18);
            float t20 = (float)__fsel(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19)), ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19)) * (float)__fsel((*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xbc) - ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19)) * ((float)__frsqrte(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19))) * (float)__frsqrte(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19))))) * (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xc0) * (float)__frsqrte(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19)))) + (float)__frsqrte(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19))), (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xbc) - ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19)) * ((float)__frsqrte(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19))) * (float)__frsqrte(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19))))) * (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xc0) * (float)__frsqrte(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19)))) + (float)__frsqrte(ps_float(ps_sum0(t18 * t18 + t19 * t19, t19 * t19, t19 * t19))), *(double *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xf8)), *(float *)hkInfinity);
            __vec2x32float__ t21 = ps_muls0(t19, (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xbc) - __fres(t20) * t20) * __fres(t20) + __fres(t20));
            __vec2x32float__ t22 = ps_muls0(t18, (*(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xbc) - __fres(t20) * t20) * __fres(t20) + __fres(t20));
            tmp2.m_quad.m_a = t21;
            tmp2.m_quad.m_b = t22;
            if (t20 < t16) {
                v7 = 0;
            } else {
                if (ps_float(ps_sum0(t22 * *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112) + 0x8) + t21 * *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)), t21 * *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)), t21 * *(__vec2x32float__ *)((char *)&vertexSignArray + ((t2 >> 1) & 112)))) < *(float *)((char *)m_manifoldConsistencyCheckAngularCosTolerance__27hkpBoxBoxCollisionDetection + 0xb8)) {
                    tmp2.m_quad.m_a = ps_neg(t21);
                    tmp2.m_quad.m_b = ps_neg(t22);
                }
                if (ps_float(ps_sum0(tmp2.m_quad.m_b * tmp4.m_quad.m_b + tmp2.m_quad.m_a * tmp4.m_quad.m_a, tmp2.m_quad.m_a * tmp4.m_quad.m_a, tmp2.m_quad.m_a * tmp4.m_quad.m_a)) > *(float *)((char *)a0 + 0xb0)) {
                    v7 = 0;
                } else {
                    *(__vec2x32float__ *)a1 = tmp6.m_quad.m_a;
                    *(__vec2x32float__ *)((char *)a1 + 0x8) = tmp6.m_quad.m_b;
                    *(__vec2x32float__ *)((char *)a1 + 0x20) = ps_neg(tmp2.m_quad.m_a);
                    *(__vec2x32float__ *)((char *)a1 + 0x28) = ps_neg(tmp2.m_quad.m_b);
                    *(float *)((char *)a1 + 0x34) = ps_float(ps_sum0(tmp2.m_quad.m_b * tmp4.m_quad.m_b + tmp2.m_quad.m_a * tmp4.m_quad.m_a, tmp2.m_quad.m_a * tmp4.m_quad.m_a, tmp2.m_quad.m_a * tmp4.m_quad.m_a));
                    v7 = 0x1000000;
                }
            }
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    return v7;
}
#endif

#ifdef NON_MATCHING
// 0x803FFE98, size 0x3EC, hkpBoxBoxCollisionDetection::calculateClosestPoint. Compiles, but does not match the original code.
extern "C" int calculateClosestPoint__27hkpBoxBoxCollisionDetectionCFR14hkContactPoint(void *a0, hkContactPoint *a1) {
    int tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4[4];
    hkVector4 tmp5[4];
    int v6 = 0;
    __ct__17hkpBoxBoxManifoldFv(tmp5);
    *(unsigned short *)((char *)&tmp1 + 0x2) = v6;
    __vec2x32float__ t1 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50));
    __vec2x32float__ t2 = ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50));
    *(__vec2x32float__ *)((char *)a0 + 0xc8) = *(__vec2x32float__ *)((char *)a0 + 0x58);
    *(__vec2x32float__ *)((char *)a0 + 0xc0) = *(__vec2x32float__ *)((char *)a0 + 0x50);
    *(__vec2x32float__ *)((char *)a0 + 0xd0) = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x28), *(__vec2x32float__ *)((char *)a0 + 0x38)) * (__vec2x32float__)*(float *)((char *)a0 + 0xc8) + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x30)) * t2 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x30)), t1));
    *(__vec2x32float__ *)((char *)a0 + 0xd8) = *(__vec2x32float__ *)((char *)a0 + 0x48) * (__vec2x32float__)*(float *)((char *)a0 + 0xc8) + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40)) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x40), t1));
    if (!checkIntersection__27hkpBoxBoxCollisionDetectionCFRC9hkVector4(a0, &((const hkAt<0x80, hkVector4> *)a0)->m)) {
        if (findClosestPoint__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifoldR22hkpFeatureContactPointRQ227hkpBoxBoxCollisionDetection20hkpFeaturePointCache(a0, tmp5, &tmp1, tmp4) == 2) {
            int t3 = *(int *)((char *)tmp4 + 0x38);
            v6 = 1;
            if (t3 <= 2) {
                float t4 = (float)-(*(float *)((char *)tmp4 + 0x30));
                int t5 = *(int *)((char *)a0 + 0x14) + (*((unsigned char *)&tmp1) << 4);
                tmp2._setTransformedPos(*(const hkTransform *)*(void **)((char *)a0 + 0x18), ((const hkAt<0x10, hkVector4> *)tmp4)->m);
                float t6 = *(float *)((char *)tmp4 + 0x34);
                ((hkVector4 *)((char *)&tmp2 + 0x10))->setMul4(t4, *(const hkVector4 *)t5);
                *(float *)((char *)&tmp3 + 0xc) = t6;
            } else if (t3 <= 6) {
                float t7 = -(*(float *)((char *)tmp4 + 0x30));
                int t8 = *(int *)((char *)a0 + 0x18);
                int t9 = (*((unsigned char *)&tmp1) - 4) << 4;
                tmp2._setTransformedPos(*(const hkTransform *)*(void **)((char *)a0 + 0x14), tmp4[0]);
                float t10 = *(float *)((char *)tmp4 + 0x34);
                ((hkVector4 *)((char *)&tmp2 + 0x10))->setMul4((float)t7, *(const hkVector4 *)(t8 + t9));
                *(float *)((char *)&tmp3 + 0xc) = t10;
            } else {
                void *t11 = *(void **)((char *)a0 + 0x14);
                tmp2._setTransformedPos(*(const hkTransform *)*(const void **)((char *)a0 + 0x14), tmp4[0]);
                float t12 = *(float *)((char *)tmp4 + 0x34);
                ((hkVector4 *)((char *)&tmp2 + 0x10))->_setMul3(*(const hkMatrix3 *)t11, ((const hkAt<0x20, hkVector4> *)tmp4)->m);
                *(float *)((char *)&tmp3 + 0xc) = t12;
            }
            if (*((unsigned char *)&tmp1) > 2) {
                float t13 = (float)-(*(float *)((char *)&tmp3 + 0xc));
                tmp2.addMul4(t13, tmp3);
            }
            a1->m_separatingNormal.m_quad.m_b = tmp3.m_quad.m_b;
            float t14 = *(float *)((char *)&tmp3 + 0xc);
            a1->m_separatingNormal.m_quad.m_a = tmp3.m_quad.m_a;
            ((hkQuaternion *)&a1->m_position)->operator=(*(const hkQuaternion *)&tmp2);
            *(float *)((char *)a1 + 0x1c) = t14;
        }
    }
    return v6 << 24;
}
#endif

#ifdef NON_MATCHING
// 0x80400284, size 0x88, hkpBoxBoxCollisionDetection::initWorkVariables. Compiles, but does not match the original code.
extern "C" void initWorkVariables__27hkpBoxBoxCollisionDetectionCFv(void *a0) {
    *(__vec2x32float__ *)((char *)a0 + 0xc8) = *(__vec2x32float__ *)((char *)a0 + 0x58);
    __vec2x32float__ t1 = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50));
    __vec2x32float__ t2 = ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x50), *(__vec2x32float__ *)((char *)a0 + 0x50));
    float t3 = *(float *)((char *)a0 + 0xc8);
    *(__vec2x32float__ *)((char *)a0 + 0xc0) = *(__vec2x32float__ *)((char *)a0 + 0x50);
    *(__vec2x32float__ *)((char *)a0 + 0xd0) = ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x28), *(__vec2x32float__ *)((char *)a0 + 0x38)) * (__vec2x32float__)t3 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x30)) * t2 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x30)), t1));
    *(__vec2x32float__ *)((char *)a0 + 0xd8) = *(__vec2x32float__ *)((char *)a0 + 0x48) * (__vec2x32float__)t3 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x40), *(__vec2x32float__ *)((char *)a0 + 0x40)) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x40), t1));
}
#endif

// 0x8040030C, size 0x23C, TODO: calcManifold__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold
// 0x80400548, size 0x758, TODO: refreshManifold__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold
// 0x80400CA0, size 0x21C, TODO: queryManifoldNormalConsistency__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold
// 0x80400EBC, size 0xC, hkpBoxBoxManifold::isComplete
extern "C" int isComplete__17hkpBoxBoxManifoldFv(void *self) {
    return *(unsigned char *)((char *)self + 0x22) << 24;
}

#ifdef NON_MATCHING
// 0x80400EC8, size 0xA8, hkpBoxBoxCollisionDetection::calcManifoldNormal. Compiles, but does not match the original code.
extern "C" void calcManifoldNormal__27hkpBoxBoxCollisionDetectionCFR9hkVector4RC22hkpFeatureContactPointRQ227hkpBoxBoxCollisionDetection20hkpFeaturePointCache6hkBool(void *a0, hkVector4 *a1, void *a2, void *a3, hkBool a4) {
    void *t1 = *(void **)((char *)a3 + 0x38);
    if (t1 <= (void *)2) {
        unsigned char t2 = *(unsigned char *)a2;
        a1->setZero4();
        ((float *)a1)[t2] = -(*(float *)((char *)a3 + 0x30));
        return;
    }
    if (t1 <= (void *)6) {
        float t3 = (float)-(*(float *)((char *)a3 + 0x30));
        a1->setMul4(t3, *(const hkVector4 *)((char *)&((xE16 *)((char *)a0 + 0x20))[*(unsigned char *)a2 - 4]));
        return;
    }
    if (!(a4.m_bool != 0)) {
        return;
    }
    ((hkQuaternion *)a1)->operator=(((const hkAt<0x20, hkQuaternion> *)a3)->m);
}
#endif

#ifdef NON_MATCHING
// 0x80400F70, size 0x22C, hkpBoxBoxCollisionDetection::checkManifoldNormalConsistency. Compiles, but does not match the original code.
extern "C" void checkManifoldNormalConsistency__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold(void *a0, void *a1) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(&tmp2, (const hkRotation *)*(int *)((char *)a0 + 0x14), &((const hkAt<0x30, hkVector4> *)a1)->m);
    int v3 = 0;
    int v4 = 0;
    int v5 = ((*(int *)*(void **)((char *)a0 + 0x10) - (int)((char *)*(void **)((char *)a0 + 0x10) + 0x10)) / 48 - *(unsigned char *)((char *)a1 + 0x21)) * 48;
    while (v3 < *(unsigned char *)((char *)a1 + 0x21)) {
        void *t2 = *(void **)((char *)a0 + 0x10);
        if (ps_float(((hkVector4 *)(((char *)t2 + v5) + 32))->dot3(tmp2)) < 0.95f) {
            void *t3 = *(void **)t2;
            *(__vec2x32float__ *)((char *)t2 + v5 + 0x10) = *(__vec2x32float__ *)((char *)t3 - 0x30);
            *(__vec2x32float__ *)((char *)(((char *)t2 + v5) + 16) + 0x8) = *(__vec2x32float__ *)((char *)t3 - 0x28);
            *(__vec2x32float__ *)((char *)(((char *)t2 + v5) + 16) + 0x10) = *(__vec2x32float__ *)((char *)t3 - 0x20);
            *(__vec2x32float__ *)((char *)(((char *)t2 + v5) + 16) + 0x18) = *(__vec2x32float__ *)((char *)t3 - 0x18);
            *(int *)((char *)t2 + v5 + 0x30) = *(int *)((char *)t3 - 0x10);
            if (((unsigned char *)a1)[v4] <= 6) {
                (*(unsigned char *)((char *)a1 + 0x20))--;
            }
            ((VObj_0_5_C6DC *)*(void **)((char *)a0 + 0xc))->f5(*(unsigned short *)((char *)a1 + v4 + 0x2), *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0x4));
            removePoint__17hkpBoxBoxManifoldFi(a1, v3);
            *(int *)*(void **)((char *)a0 + 0x10) -= 48;
        } else {
            v4 += 4;
            v5 += 48;
            v3++;
        }
    }
    if ((int)*(unsigned char *)((char *)a1 + 0x21) < 2) {
        *(unsigned char *)((char *)a1 + 0x23) = 0;
    } else {
        tmp1._setRotatedInverseDir(((const hkAt<0x20, hkRotation> *)a0)->m, ((const hkAt<0x30, hkVector4> *)a1)->m);
        *(int *)((char *)a1 + 0x24) = packQuaternionIntoInt32__13hkVector4UtilFRC9hkVector4(&tmp1);
        *(unsigned char *)((char *)a1 + 0x23) = 1;
    }
}
#endif

// 0x8040119C, size 0x280, TODO: findAdditionalManifoldPoints__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold22hkpFeatureContactPoint
// 0x8040141C, size 0x4C, getMaxPlaneMask3
extern "C" int getMaxPlaneMask3__FRC9hkVector4RC9hkVector4Ri(const hkVector4 *a1, const hkVector4 *a2, int *a3) {
    int v1;
    int v2;
    if (*(float *)a1 > *(float *)((char *)a1 + 0x4)) {
        v1 = 0;
        v2 = 128;
    } else {
        v1 = 1;
        v2 = 64;
    }
    int v3;
    int v4;
    if (*(float *)((char *)a1 + 0x8) > *(float *)((char *)a1 + v1 * 4)) {
        v3 = 2;
        v4 = 32;
    } else {
        v3 = v1;
        v4 = v2;
    }
    *a3 = v3;
    return v4;
}

// 0x80401468, size 0x884, TODO: tryToAddPointFaceA__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold22hkpFeatureContactPointUsf
// 0x80401CEC, size 0x8BC, TODO: tryToAddPointFaceB__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold22hkpFeatureContactPointUsf

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpBoxBoxCollisionDetection(void *p) {
    ((const hkPadSpu<hkpProcessCdPoint *> *)p)->operator hkpProcessCdPoint *();
}
#pragma dont_inline reset
