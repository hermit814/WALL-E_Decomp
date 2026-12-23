// hkpGskBaseAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0; *f = -1.0f; *f = 0.0f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtGsk");
    pool_use_string("Et");
    pool_use_string("LtGsk");
    pool_use_string("Sttim");
    pool_use_string("StSepNormal");
    pool_use_string("lt");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
typedef struct xE2 { char b[2]; } xE2;
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_13_FDF5 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, int, hkVector4 *); };
struct VObj_0_13_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(void *); };
struct VObj_0_13_4BDD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(hkpGskCache *); };
extern "C" int __vt__15hkpGskBaseAgent[];
extern "C" void convertFeatureToClosestDistance__6hkpGskFRC9hkVector4R9hkpGskOut(void *, const hkVector4 *, void *);
extern "C" void exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(void *, hkpGskCache *);
extern "C" int getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(void *, const hkpConvexShape *, const hkpConvexShape *, const hkTransform *, hkVector4 *);
extern "C" int getClosestPoint__6hkpGskFRCQ26hkpGsk21GetClosesetPointInputR11hkpGskCacheR9hkVector4R9hkVector4(void *, hkpGskCache *, hkVector4 *, hkVector4 *);
extern "C" void initTriangle__11hkpGskCacheFPC14hkpConvexShapePC16hkpTriangleShapeRC11hkTransform(hkpGskCache *, const hkpConvexShape *, const hkpTriangleShape *, const hkTransform *);
extern "C" void init__11hkpGskCacheFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform(hkpGskCache *, const hkpConvexShape *, const hkpConvexShape *, const hkTransform *);
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
extern "C" void setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4(hkVector4 *, const hkRotation *, const hkVector4 *);
#endif

// 0x80379CCC, size 0x4, hkpGskBaseAgent::processCollision
extern "C" void processCollision__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
}

#ifdef NON_MATCHING
// 0x80379CD0, size 0x11C, hkpGskBaseAgent::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, hkpContactMgr *a3) {
    hkTransform tmp1;
    *(int *)a0 = (int)__vt__15hkpGskBaseAgent;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(hkpContactMgr **)((char *)a0 + 0x8) = a3;
    hkpShape *t1 = a1->m_shape;
    hkpShape *t2 = a2->m_shape;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp1, (const hkTransform *)a1->m_motion, (const hkTransform *)a2->m_motion);
    if ((int)t2->m_type.m_storage == 4) {
        initTriangle__11hkpGskCacheFPC14hkpConvexShapePC16hkpTriangleShapeRC11hkTransform((hkpGskCache *)((char *)a0 + 0xc), (const hkpConvexShape *)t1, (const hkpTriangleShape *)t2, &tmp1);
    } else {
        init__11hkpGskCacheFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform((hkpGskCache *)((char *)a0 + 0xc), (const hkpConvexShape *)t1, (const hkpConvexShape *)t2, &tmp1);
    }
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
    *(float *)((char *)a0 + 0x2c) = -1.0f;
    *(float *)((char *)a0 + 0x18) = -1.0f;
    const hkpCdBody *v2 = a1;
    while (v2->m_parent) {
        v2 = v2->m_parent;
    }
    float t3 = ((hkpCollidable *)v2)->m_allowedPenetrationDepth;
    const hkpCdBody *v3 = a2;
    while (v3->m_parent) {
        v3 = v3->m_parent;
    }
    float v4;
    if (t3 < ((hkpCollidable *)v3)->m_allowedPenetrationDepth) {
        v4 = t3;
    } else {
        v4 = ((hkpCollidable *)v3)->m_allowedPenetrationDepth;
    }
    *(float *)((char *)a0 + 0x1c) = v4;
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x80379DEC, size 0x24, hkpGskBaseAgent::invalidateTim. Compiles, but does not match the original code.
extern "C" int invalidateTim__15hkpGskBaseAgentFR17hkpCollisionInput(void *a0, hkpCollisionInput *a1) {
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
    *(float *)((char *)a0 + 0x18) = -1.0f;
    return (int)a0;
}
#endif

// 0x80379E10, size 0x20, hkpGskBaseAgent::cleanup
extern "C" void cleanup__15hkpGskBaseAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (!self) {
        return;
    }
    ((VObj_0_0_E8EA *)self)->f0(1);
}

#ifdef NON_MATCHING
// 0x80379E30, size 0x38, hkpGskBaseAgent::warpTime. Compiles, but does not match the original code.
extern "C" void warpTime__15hkpGskBaseAgentFffR17hkpCollisionInput(void *a0, float a1, float a2, hkpCollisionInput *a3) {
    if (*(float *)((char *)a0 + 0x18) == a1) {
        *(float *)((char *)a0 + 0x18) = a2;
        return;
    }
    *(float *)((char *)a0 + 0x18) = -1.0f;
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
}
#endif

#ifdef NON_MATCHING
// 0x80379E68, size 0xE8, hkpGskBaseAgent::calcSeparatingNormal. Compiles, but does not match the original code.
extern "C" void calcSeparatingNormal__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyfR6hkpGskR9hkVector4(const hkpCdBody *a0, const hkpCdBody *a1, float a2, void *a3, hkVector4 *a4) {
    hkpShape *t1 = a0->m_shape;
    hkpShape *t2 = a1->m_shape;
    hkTransform tmp2;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a0->m_motion, (const hkTransform *)a1->m_motion);
    hkVector4 tmp1;
    getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(a3, (const hkpConvexShape *)t1, (const hkpConvexShape *)t2, &tmp2, &tmp1);
    __vec2x32float__ t3 = ps_merge11(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
    __vec2x32float__ t4 = ps_merge00(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
    __vec2x32float__ t5 = ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8));
    a4->m_quad.m_b = *(__vec2x32float__ *)((char *)a0->m_motion + 0x28) * t5 + (*(__vec2x32float__ *)((char *)a0->m_motion + 0x18) * t3 + ps_muls0(*(__vec2x32float__ *)((char *)a0->m_motion + 0x8), t4));
    a4->m_quad.m_a = *(__vec2x32float__ *)((char *)a0->m_motion + 0x20) * t5 + (*(__vec2x32float__ *)((char *)a0->m_motion + 0x10) * t3 + ps_muls0(*(__vec2x32float__ *)a0->m_motion, t4));
    *(float *)((char *)a4 + 0xc) = (*(float *)((char *)&tmp1 + 0xc) - (int)*(float *)((char *)(hkMoppBvTreeShapeBase *)t1 + 0x10)) - (int)*(float *)((char *)(hkMoppBvTreeShapeBase *)t2 + 0x10);
}
#endif

#ifdef NON_MATCHING
// 0x80379F50, size 0x400, hkpGskBaseAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    hkpGskCache tmp3;
    hkVector4 tmp4[3];
    hkTransform tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7[2];
    hkVector4 tmp9[13];
    hkVector4 tmp10;
    hkVector4 tmp11;
    HK_TIMER_B("TtGsk");
    int t1 = *(int *)a0;
    hkpShape *t2 = a1->m_shape;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp5, (const hkTransform *)*(int *)((char *)a0 + 0x8), (const hkTransform *)a1->m_motion);
    if ((int)t2->m_type.m_storage == 4) {
        initTriangle__11hkpGskCacheFPC14hkpConvexShapePC16hkpTriangleShapeRC11hkTransform(&tmp3, (const hkpConvexShape *)t1, (const hkpTriangleShape *)t2, &tmp5);
    } else {
        init__11hkpGskCacheFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform(&tmp3, (const hkpConvexShape *)t1, (const hkpConvexShape *)t2, &tmp5);
    }
    void *t3 = *(void **)a0;
    hkpShape *t4 = a1->m_shape;
    *(int *)((char *)tmp7 + 0x10) = 0;
    *(int *)tmp7 = tmp3.m_dimA;
    *(int *)((char *)tmp7 + 0x4) = tmp3.m_dimB;
    *(int *)((char *)tmp7 + 0x8) = tmp3.m_maxDimA;
    *(int *)((char *)tmp7 + 0xc) = tmp3.m_maxDimB;
    *(int *)((char *)tmp7 + 0x14) = 0;
    ((VObj_0_13_4BDD *)t3)->f13(&tmp3);
    ((VObj_0_13_FDF5 *)t4)->f13((int)((char *)&((xE2 *)&tmp3)[*(int *)tmp7]), *(int *)((char *)tmp7 + 0x4), tmp9);
    char v12;
    float loc_e0[1];
    if (!getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(tmp7, (const hkpConvexShape *)t3, (const hkpConvexShape *)t4, &tmp5, &tmp1)) {
        convertFeatureToClosestDistance__6hkpGskFRC9hkVector4R9hkpGskOut(tmp7, &tmp1, &tmp6);
        setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4((hkVector4 *)((char *)&tmp6 + 0x40), (const hkRotation *)*(int *)((char *)a0 + 0x8), &tmp6);
        float t5 = loc_e0[0];
        float t6 = (t5 - *(float *)((char *)t3 + 0x10)) - (int)*(float *)((char *)(hkMoppBvTreeShapeBase *)t4 + 0x10);
        loc_e0[0] = t6;
        if (t6 < *(float *)((char *)a2 + 0x4)) {
            __vec2x32float__ t7 = ps_merge00((float)-t6, (float)-t6);
            __vec2x32float__ t8 = ps_merge00((float)-(*(float *)((char *)t3 + 0x10)), (float)-(*(float *)((char *)t3 + 0x10)));
            __vec2x32float__ t9 = ps_merge00(tmp6.m_quad.m_a * t7 + (tmp6.m_quad.m_a * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x10)) - tmp5.m_translation.m_quad.m_a, tmp6.m_quad.m_a * t7 + (tmp6.m_quad.m_a * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x10)) - tmp5.m_translation.m_quad.m_a);
            *(__vec2x32float__ *)((char *)tmp2 + 0x18) = tmp6.m_quad.m_b * t7 + (tmp6.m_quad.m_b * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x18)) - tmp5.m_translation.m_quad.m_b;
            v12 = 1;
            __vec2x32float__ t10 = ps_merge11(tmp6.m_quad.m_a * t7 + (tmp6.m_quad.m_a * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x10)) - tmp5.m_translation.m_quad.m_a, tmp6.m_quad.m_a * t7 + (tmp6.m_quad.m_a * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x10)) - tmp5.m_translation.m_quad.m_a);
            *(__vec2x32float__ *)((char *)&tmp6 + 0x10) = tmp6.m_quad.m_a * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x10);
            *(__vec2x32float__ *)((char *)&tmp6 + 0x18) = tmp6.m_quad.m_b * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x18);
            __vec2x32float__ t11 = ps_merge00(*(float *)((char *)tmp2 + 0x18), *(float *)((char *)tmp2 + 0x18));
            tmp2->m_quad.m_a = tmp6.m_quad.m_a * t7 + (tmp6.m_quad.m_a * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x10));
            tmp2->m_quad.m_b = tmp6.m_quad.m_b * t7 + (tmp6.m_quad.m_b * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x18));
            *(__vec2x32float__ *)((char *)tmp2 + 0x10) = tmp6.m_quad.m_a * t7 + (tmp6.m_quad.m_a * t8 + *(__vec2x32float__ *)((char *)&tmp6 + 0x10)) - tmp5.m_translation.m_quad.m_a;
            *(__vec2x32float__ *)((char *)&tmp6 + 0x30) = ps_merge00(tmp5.m_rotation.m_col0.m_quad.m_b, tmp5.m_rotation.m_col1.m_quad.m_b) * t11 + (ps_merge11(tmp5.m_rotation.m_col0.m_quad.m_a, tmp5.m_rotation.m_col1.m_quad.m_a) * t10 + ps_muls0(ps_merge00(tmp5.m_rotation.m_col0.m_quad.m_a, tmp5.m_rotation.m_col1.m_quad.m_a), t9));
            *(__vec2x32float__ *)((char *)&tmp6 + 0x38) = tmp5.m_rotation.m_col2.m_quad.m_b * t11 + (ps_merge10(tmp5.m_rotation.m_col2.m_quad.m_a, tmp5.m_rotation.m_col2.m_quad.m_a) * t10 + ps_muls0(tmp5.m_rotation.m_col2.m_quad.m_a, t9));
        } else {
            v12 = 0;
        }
    } else {
        v12 = 0;
    }
    if (v12 != 0) {
        *(void **)((char *)tmp4 + 0x20) = a0;
        *(const hkpCdBody **)((char *)tmp4 + 0x24) = a1;
        __vec2x32float__ t12 = ps_merge11(tmp10.m_quad.m_a, tmp10.m_quad.m_a);
        __vec2x32float__ t13 = ps_merge00(tmp10.m_quad.m_a, tmp10.m_quad.m_a);
        __vec2x32float__ t14 = ps_merge00(*(float *)((char *)&tmp10 + 0x8), *(float *)((char *)&tmp10 + 0x8));
        *(__vec2x32float__ *)((char *)tmp4 + 0x18) = tmp11.m_quad.m_b;
        tmp4->m_quad.m_a = *(__vec2x32float__ *)((char *)a1->m_motion + 0x20) * t14 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x10) * t12 + (*(__vec2x32float__ *)a1->m_motion * t13 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x30)));
        tmp4->m_quad.m_b = *(__vec2x32float__ *)((char *)a1->m_motion + 0x28) * t14 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x18) * t12 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x8) * t13 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x38)));
        *(__vec2x32float__ *)((char *)tmp4 + 0x10) = tmp11.m_quad.m_a;
        *(float *)((char *)tmp4 + 0x1c) = loc_e0[0];
        ((VObj_0_1_663C *)a3)->f1();
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8037A350, size 0x308, hkpGskBaseAgent::getPenetrations. Compiles, but does not match the original code.
extern "C" void getPenetrations__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    hkVector4 tmp1;
    hkTransform tmp2;
    hkVector4 tmp3[2];
    hkVector4 tmp5[11];
    HK_TIMER_B2("LtGsk", "Sttim");
    HK_TIMER_B("StSepNormal");
    hkpShape *t1 = a1->m_shape;
    hkpShape *t2 = a2->m_shape;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a1->m_motion, (const hkTransform *)a2->m_motion);
    *(int *)((char *)tmp3 + 0x10) = 1;
    *(int *)tmp3 = *(unsigned char *)((char *)a0 + 0x14);
    *(int *)((char *)tmp3 + 0x4) = *(unsigned char *)((char *)a0 + 0x15);
    *(int *)((char *)tmp3 + 0x8) = (*(unsigned char *)((char *)a0 + 0x16) >> 4) & 15;
    *(int *)((char *)tmp3 + 0xc) = *(unsigned char *)((char *)a0 + 0x16) & 15;
    *(int *)((char *)tmp3 + 0x14) = 0;
    ((VObj_0_13_6D01 *)t1)->f13((void *)((char *)a0 + 0xc));
    ((VObj_0_13_FDF5 *)t2)->f13((int)((char *)&((xE2 *)((char *)a0 + 0xc))[*(int *)tmp3]), *(int *)((char *)tmp3 + 0x4), tmp5);
    int t3 = getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(tmp3, (const hkpConvexShape *)t1, (const hkpConvexShape *)t2, &tmp2, &tmp1);
    if (*(int *)((char *)tmp3 + 0x14)) {
        exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(tmp3, (hkpGskCache *)((char *)a0 + 0xc));
    }
    if (!t3) {
        __vec2x32float__ t4 = ps_merge11(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
        __vec2x32float__ t5 = ps_merge00(tmp1.m_quad.m_a, tmp1.m_quad.m_a);
        __vec2x32float__ t6 = ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8));
        float t7 = (*(float *)((char *)&tmp1 + 0xc) - (int)*(float *)((char *)(hkMoppBvTreeShapeBase *)t1 + 0x10)) - (int)*(float *)((char *)(hkMoppBvTreeShapeBase *)t2 + 0x10);
        __vec2x32float__ t8 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x20) * t6 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x10) * t4 + ps_muls0(*(__vec2x32float__ *)a1->m_motion, t5));
        *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)((char *)a1->m_motion + 0x28) * t6 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x18) * t4 + ps_muls0(*(__vec2x32float__ *)((char *)a1->m_motion + 0x8), t5));
        *(__vec2x32float__ *)((char *)a0 + 0x20) = t8;
        *(float *)((char *)a0 + 0x2c) = t7;
        if (t7 < 0.0f) {
            ((VObj_0_1_3309 *)a4)->f1(a1, a2);
        }
    } else {
        *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
        *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
        ((VObj_0_1_3309 *)a4)->f1(a1, a2);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x8037A658, size 0x220, hkpGskBaseAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3) {
    HK_TIMER("TtGsk");
    hkpShape *t1 = a0->m_shape;
    hkpShape *t2 = a1->m_shape;
    hkTransform tmp3;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp3, (const hkTransform *)a0->m_motion, (const hkTransform *)a1->m_motion);
    hkpGskCache tmp2;
    if ((int)t2->m_type.m_storage == 4) {
        initTriangle__11hkpGskCacheFPC14hkpConvexShapePC16hkpTriangleShapeRC11hkTransform(&tmp2, (const hkpConvexShape *)t1, (const hkpTriangleShape *)t2, &tmp3);
    } else {
        init__11hkpGskCacheFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform(&tmp2, (const hkpConvexShape *)t1, (const hkpConvexShape *)t2, &tmp3);
    }
    hkVector4 tmp4[2];
    *(int *)tmp4 = tmp2.m_dimA;
    *(int *)((char *)tmp4 + 0x4) = tmp2.m_dimB;
    *(int *)((char *)tmp4 + 0x8) = tmp2.m_maxDimA;
    *(int *)((char *)tmp4 + 0xc) = tmp2.m_maxDimB;
    *(int *)((char *)tmp4 + 0x10) = 1;
    *(int *)((char *)tmp4 + 0x14) = 0;
    ((VObj_0_13_4BDD *)t1)->f13(&tmp2);
    hkVector4 tmp6[10];
    ((VObj_0_13_FDF5 *)t2)->f13((int)((char *)&((xE2 *)&tmp2)[*(int *)tmp4]), *(int *)((char *)tmp4 + 0x4), tmp6);
    hkVector4 tmp1;
    int t3 = getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(tmp4, (const hkpConvexShape *)t1, (const hkpConvexShape *)t2, &tmp3, &tmp1);
    HK_TIMER("Et");
    if (!t3) {
        if ((*(float *)((char *)&tmp1 + 0xc) - (int)*(float *)((char *)(hkMoppBvTreeShapeBase *)t1 + 0x10)) - (int)*(float *)((char *)(hkMoppBvTreeShapeBase *)t2 + 0x10) < 0.0f) {
            ((VObj_0_1_3309 *)a3)->f1(a0, a1);
        }
    } else {
        ((VObj_0_1_3309 *)a3)->f1(a0, a1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8037A878, size 0x188, hkpGskBaseAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3[2];
    hkVector4 tmp4[2];
    int tmp5;
    HK_TIMER_B("TtGsk");
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform((hkTransform *)&tmp5, (const hkTransform *)a1->m_motion, (const hkTransform *)a2->m_motion);
    *(hkpShape **)((char *)tmp3 + 0x8) = a1->m_shape;
    *(hkpShape **)((char *)tmp3 + 0xc) = a2->m_shape;
    *(int **)tmp3 = &tmp5;
    *(void **)((char *)tmp3 + 0x4) = a1->m_motion;
    *(float *)((char *)tmp3 + 0x10) = (float)*(float *)((char *)a3 + 0x4);
    if (!getClosestPoint__6hkpGskFRCQ26hkpGsk21GetClosesetPointInputR11hkpGskCacheR9hkVector4R9hkVector4(tmp3, (hkpGskCache *)((char *)a0 + 0xc), &tmp2, &tmp1)) {
        tmp4->m_quad.m_a = tmp1.m_quad.m_a;
        tmp4->m_quad.m_b = tmp1.m_quad.m_b;
        *(__vec2x32float__ *)((char *)tmp4 + 0x10) = tmp2.m_quad.m_a;
        *(__vec2x32float__ *)((char *)tmp4 + 0x18) = tmp2.m_quad.m_b;
        ((VObj_0_1_34C7 *)a4)->f1(tmp4);
    }
    HK_TIMER_B("Et");
}
#endif
