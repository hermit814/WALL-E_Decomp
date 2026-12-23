// hkpCapsuleTriangleAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0004[53]; const unsigned char pool_0004[53] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 67, 97, 112, 115, 117, 108, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0040[24]; const unsigned char pool_0040[24] __attribute__((aligned(8))) = { 104, 107, 112, 67, 97, 112, 115, 117, 108, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtCapsTriangle");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" int createCapsuleTriangleAgent__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4);
extern "C" void staticGetClosestPoints__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4);
extern "C" void staticGetPenetrations__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4);
extern "C" void staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
typedef struct xE2 { char b[2]; } xE2;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_24B9 { virtual void f0(); virtual void f1(void *, const hkpCdBody *); };
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" int __vt__23hkpCapsuleTriangleAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void hkCollideCapsuleUtilCapsVsTri(int, int, int, int, int, float, float, float);
extern "C" float setupPointTriangleDistanceCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil26PointTriangleDistanceCache(const hkVector4 *, void *);
#endif

// 0x80368F54, size 0x40, hkpCapsuleTriangleAgent::initAgentFunc
extern "C" void initAgentFunc__23hkpCapsuleTriangleAgentFRQ222hkpCollisionDispatcher10AgentFuncs(hkpCollisionDispatcher::AgentFuncs *a0) {
    a0->m_createFunc = (hkpCollisionAgent *(*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpContactMgr *))createCapsuleTriangleAgent__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr;
    a0->m_getPenetrationsFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpCdBodyPairCollector *))staticGetPenetrations__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector;
    a0->m_getClosestPointFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpCdPointCollector *))staticGetClosestPoints__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector;
    a0->m_linearCastFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector;
    a0->m_isFlipped.m_bool = 0;
    a0->m_isPredictive.m_bool = 0;
}

// 0x80368F94, size 0x44, TODO: initAgentFuncInverse__23hkpCapsuleTriangleAgentFRQ222hkpCollisionDispatcher10AgentFuncs
// 0x80368FD8, size 0x7C, TODO: registerAgent__23hkpCapsuleTriangleAgentFP22hkpCollisionDispatcher
// 0x80369054, size 0xAC, TODO: createTriangleCapsuleAgent__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x80369100, size 0x54, hkpCapsuleTriangleAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__23hkpCapsuleTriangleAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x80369154, size 0xA4, hkpCapsuleTriangleAgent::createCapsuleTriangleAgent. Compiles, but does not match the original code.
extern "C" int createCapsuleTriangleAgent__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 40, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 40;
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(const hkpCollisionInput **)((char *)t2 + 0x8) = a3;
        hkpShape *t3 = a1->m_shape;
        *(int *)t2 = (int)__vt__23hkpCapsuleTriangleAgent;
        int t4 = t2 + 20;
        *(unsigned short *)((char *)t2 + 0xc) = 65535;
        *(unsigned short *)((char *)t2 + 0xe) = 65535;
        *(unsigned short *)((char *)t2 + 0x10) = 65535;
        setupPointTriangleDistanceCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil26PointTriangleDistanceCache((const hkVector4 *)((char *)t3 + 0x20), (void *)t4);
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x803691F8, size 0xA0, hkpCapsuleTriangleAgent::cleanup. Compiles, but does not match the original code.
extern "C" void cleanup__23hkpCapsuleTriangleAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    for (int v1 = 0; v1 < 3; v1++) {
        if (*(unsigned short *)((char *)&((xE2 *)a0)[v1] + 0xc) != 65535) {
            ((VObj_0_5_663C *)*(void **)((char *)a0 + 0x8))->f5();
        }
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80369298, size 0x420, hkpCapsuleTriangleAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp23;
    hkVector4 tmp22;
    hkVector4 tmp21;
    hkVector4 tmp20;
    hkVector4 tmp19;
    hkVector4 tmp18;
    hkVector4 tmp17;
    hkVector4 tmp16;
    hkVector4 tmp15;
    hkVector4 tmp14;
    hkVector4 tmp13;
    int tmp12;
    hkVector4 tmp11[3];
    hkVector4 tmp10[3];
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1[2];
    HK_TIMER_B("TtCapsTriangle");
    *(const hkpCdBody **)((char *)tmp11 + 0x20) = a1;
    *(const hkpCdBody **)((char *)tmp11 + 0x24) = a2;
    hkpShape *t1 = a1->m_shape;
    int t2 = *(int *)((char *)a1->m_motion + 0x8);
    int t3 = *(int *)((char *)a1->m_motion + 0xc);
    int t4 = *(int *)((char *)a1->m_motion + 0x18);
    int t5 = *(int *)((char *)a1->m_motion + 0x1c);
    int t6 = *(int *)a1->m_motion;
    int t7 = *(int *)((char *)a1->m_motion + 0x4);
    int t8 = *(int *)((char *)a1->m_motion + 0x10);
    int t9 = *(int *)((char *)a1->m_motion + 0x14);
    int t10 = *(int *)((char *)a1->m_motion + 0x20);
    int t11 = *(int *)((char *)a1->m_motion + 0x24);
    int t12 = *(int *)((char *)a1->m_motion + 0x28);
    int t13 = *(int *)((char *)a1->m_motion + 0x2c);
    int t14 = *(int *)((char *)a1->m_motion + 0x30);
    int t15 = *(int *)((char *)a1->m_motion + 0x34);
    int t16 = *(int *)((char *)a1->m_motion + 0x38);
    *(int *)((char *)&tmp17 + 0xc) = *(int *)((char *)a1->m_motion + 0x3c);
    *((int *)&tmp20) = t6;
    hkpShape *t17 = a2->m_shape;
    *(int *)((char *)&tmp20 + 0x4) = t7;
    *(int *)((char *)&tmp17 + 0x8) = t16;
    *(int *)((char *)&tmp20 + 0x8) = t2;
    *(int *)((char *)&tmp20 + 0xc) = t3;
    tmp6.m_quad.m_b = tmp20.m_quad.m_b;
    *(int *)((char *)&tmp19 + 0x8) = t4;
    *(int *)((char *)&tmp19 + 0xc) = t5;
    tmp7.m_quad.m_b = tmp19.m_quad.m_b;
    *(int *)((char *)&tmp18 + 0x8) = t12;
    *(int *)((char *)&tmp18 + 0xc) = t13;
    tmp8.m_quad.m_b = tmp18.m_quad.m_b;
    *((int *)&tmp19) = t8;
    *(int *)((char *)&tmp19 + 0x4) = t9;
    *((int *)&tmp18) = t10;
    *(int *)((char *)&tmp18 + 0x4) = t11;
    *((int *)&tmp17) = t14;
    *(int *)((char *)&tmp17 + 0x4) = t15;
    tmp6.m_quad.m_a = tmp20.m_quad.m_a;
    tmp7.m_quad.m_a = tmp19.m_quad.m_a;
    tmp8.m_quad.m_a = tmp18.m_quad.m_a;
    tmp9.m_quad.m_a = tmp17.m_quad.m_a;
    tmp9.m_quad.m_b = tmp17.m_quad.m_b;
    int v24 = 1;
    int v25 = 16;
    do {
        __vec2x32float__ t18 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v25), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v25));
        __vec2x32float__ t19 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v25), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v25));
        __vec2x32float__ t20 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v25 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v25 + 0x8));
        *(__vec2x32float__ *)((char *)tmp1 + v25) = tmp18.m_quad.m_a * t20 + (tmp19.m_quad.m_a * t18 + (tmp20.m_quad.m_a * t19 + tmp17.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp1 + v25 + 0x8) = tmp18.m_quad.m_b * t20 + (tmp19.m_quad.m_b * t18 + (tmp20.m_quad.m_b * t19 + tmp17.m_quad.m_b));
        v24--;
        v25 -= 16;
    } while (v24 >= 0);
    int t21 = *(int *)((char *)a2->m_motion + 0x8);
    int t22 = *(int *)((char *)a2->m_motion + 0xc);
    int t23 = *(int *)((char *)a2->m_motion + 0x18);
    int t24 = *(int *)((char *)a2->m_motion + 0x1c);
    int t25 = *(int *)((char *)a2->m_motion + 0x4);
    int t26 = *(int *)((char *)a2->m_motion + 0x10);
    int t27 = *(int *)((char *)a2->m_motion + 0x14);
    int t28 = *(int *)((char *)a2->m_motion + 0x20);
    int t29 = *(int *)((char *)a2->m_motion + 0x24);
    int t30 = *(int *)((char *)a2->m_motion + 0x28);
    int t31 = *(int *)((char *)a2->m_motion + 0x2c);
    int t32 = *(int *)((char *)a2->m_motion + 0x30);
    int t33 = *(int *)((char *)a2->m_motion + 0x34);
    int t34 = *(int *)((char *)a2->m_motion + 0x38);
    int t35 = *(int *)((char *)a2->m_motion + 0x3c);
    *((int *)&tmp16) = *(int *)a2->m_motion;
    *(int *)((char *)&tmp16 + 0x4) = t25;
    *(int *)((char *)&tmp16 + 0x8) = t21;
    *(int *)((char *)&tmp16 + 0xc) = t22;
    tmp2.m_quad.m_b = tmp16.m_quad.m_b;
    *(int *)((char *)&tmp15 + 0x8) = t23;
    *(int *)((char *)&tmp15 + 0xc) = t24;
    tmp3.m_quad.m_b = tmp15.m_quad.m_b;
    *((int *)&tmp15) = t26;
    *(int *)((char *)&tmp15 + 0x4) = t27;
    *((int *)&tmp14) = t28;
    *(int *)((char *)&tmp14 + 0x4) = t29;
    *(int *)((char *)&tmp14 + 0x8) = t30;
    *(int *)((char *)&tmp14 + 0xc) = t31;
    *((int *)&tmp13) = t32;
    *(int *)((char *)&tmp13 + 0x4) = t33;
    *(int *)((char *)&tmp13 + 0x8) = t34;
    *(int *)((char *)&tmp13 + 0xc) = t35;
    tmp2.m_quad.m_a = tmp16.m_quad.m_a;
    tmp3.m_quad.m_a = tmp15.m_quad.m_a;
    tmp4.m_quad.m_a = tmp14.m_quad.m_a;
    tmp4.m_quad.m_b = tmp14.m_quad.m_b;
    tmp5.m_quad.m_a = tmp13.m_quad.m_a;
    tmp5.m_quad.m_b = tmp13.m_quad.m_b;
    int v26 = 32;
    int v27 = 2;
    do {
        __vec2x32float__ t36 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v26), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v26));
        __vec2x32float__ t37 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v26), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v26));
        __vec2x32float__ t38 = ps_merge00(*(float *)((char *)((char *)t17 + 0x20) + v26 + 0x8), *(float *)((char *)((char *)t17 + 0x20) + v26 + 0x8));
        *(__vec2x32float__ *)((char *)tmp10 + v26) = tmp14.m_quad.m_a * t38 + (tmp15.m_quad.m_a * t36 + (tmp16.m_quad.m_a * t37 + tmp13.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp10 + v26 + 0x8) = tmp14.m_quad.m_b * t38 + (tmp15.m_quad.m_b * t36 + (tmp16.m_quad.m_b * t37 + tmp13.m_quad.m_b));
        v26 -= 16;
        v27--;
    } while (v27 >= 0);
    hkCollideCapsuleUtilCapsVsTri((int)tmp1, (int)tmp10, (int)((char *)a0 + 0x14), 0, (int)&tmp12, ((hkpTriangleShape *)t1)->m_radius, ((hkpTriangleShape *)t17)->m_radius, (float)*(float *)((char *)a3 + 0x4));
    float t39 = *(float *)((char *)&tmp23 + 0xc);
    int v28;
    if (*(float *)((char *)&tmp21 + 0xc) < t39) {
        if ((int)*(float *)((char *)&tmp21 + 0xc) < (int)*(float *)((char *)a3 + 0x4)) {
            v28 = 1;
            tmp11->m_quad.m_a = *((__vec2x32float__ *)&tmp12);
            xVec3 loc_194;
            tmp11->m_quad.m_b = *(__vec2x32float__ *)((char *)&loc_194 + 0x4);
            *(__vec2x32float__ *)((char *)tmp11 + 0x10) = tmp21.m_quad.m_a;
            *(__vec2x32float__ *)((char *)tmp11 + 0x18) = tmp21.m_quad.m_b;
        } else {
            v28 = 0;
        }
    } else if ((int)t39 < (int)*(float *)((char *)a3 + 0x4)) {
        v28 = 1;
        tmp11->m_quad.m_a = tmp22.m_quad.m_a;
        tmp11->m_quad.m_b = tmp22.m_quad.m_b;
        *(__vec2x32float__ *)((char *)tmp11 + 0x10) = tmp23.m_quad.m_a;
        *(__vec2x32float__ *)((char *)tmp11 + 0x18) = tmp23.m_quad.m_b;
    } else {
        v28 = 0;
    }
    if (v28) {
        ((VObj_0_1_34C7 *)a4)->f1(tmp11);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x803696B8, size 0x45C, hkpCapsuleTriangleAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp24;
    hkVector4 tmp23;
    hkVector4 tmp22;
    hkVector4 tmp21;
    hkVector4 tmp20;
    hkVector4 tmp19;
    hkVector4 tmp18;
    hkVector4 tmp17;
    hkVector4 tmp16;
    hkVector4 tmp15;
    hkVector4 tmp14;
    int tmp13;
    hkVector4 tmp12[2];
    hkVector4 tmp11[3];
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2[2];
    hkVector4 tmp1[2];
    HK_TIMER_B("TtCapsTriangle");
    setupPointTriangleDistanceCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil26PointTriangleDistanceCache((const hkVector4 *)((char *)a1->m_shape + 0x20), tmp2);
    void *t1 = *(void **)a0;
    int t2 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x8);
    int t3 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0xc);
    int t4 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x18);
    int t5 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x1c);
    int t6 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x4);
    int t7 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x10);
    int t8 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x14);
    int t9 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x20);
    int t10 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x24);
    int t11 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x28);
    int t12 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x2c);
    int t13 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x30);
    int t14 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x34);
    int t15 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x38);
    int t16 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x3c);
    *((int *)&tmp21) = *(int *)*(void **)((char *)a0 + 0x8);
    hkpShape *t17 = a1->m_shape;
    *(int *)((char *)&tmp21 + 0x4) = t6;
    *(int *)((char *)&tmp21 + 0x8) = t2;
    *(int *)((char *)&tmp21 + 0xc) = t3;
    tmp7.m_quad.m_b = tmp21.m_quad.m_b;
    *(int *)((char *)&tmp20 + 0x8) = t4;
    *(int *)((char *)&tmp20 + 0xc) = t5;
    tmp8.m_quad.m_b = tmp20.m_quad.m_b;
    *((int *)&tmp20) = t7;
    *(int *)((char *)&tmp20 + 0x4) = t8;
    *((int *)&tmp19) = t9;
    *(int *)((char *)&tmp19 + 0x4) = t10;
    *(int *)((char *)&tmp19 + 0x8) = t11;
    *(int *)((char *)&tmp19 + 0xc) = t12;
    *((int *)&tmp18) = t13;
    *(int *)((char *)&tmp18 + 0x4) = t14;
    *(int *)((char *)&tmp18 + 0x8) = t15;
    *(int *)((char *)&tmp18 + 0xc) = t16;
    tmp7.m_quad.m_a = tmp21.m_quad.m_a;
    tmp8.m_quad.m_a = tmp20.m_quad.m_a;
    tmp9.m_quad.m_a = tmp19.m_quad.m_a;
    tmp9.m_quad.m_b = tmp19.m_quad.m_b;
    tmp10.m_quad.m_a = tmp18.m_quad.m_a;
    tmp10.m_quad.m_b = tmp18.m_quad.m_b;
    int v25 = 1;
    int v26 = 16;
    do {
        __vec2x32float__ t18 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v26), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v26));
        __vec2x32float__ t19 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v26), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v26));
        __vec2x32float__ t20 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v26 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v26 + 0x8));
        *(__vec2x32float__ *)((char *)tmp1 + v26) = tmp19.m_quad.m_a * t20 + (tmp20.m_quad.m_a * t18 + (tmp21.m_quad.m_a * t19 + tmp18.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp1 + v26 + 0x8) = tmp19.m_quad.m_b * t20 + (tmp20.m_quad.m_b * t18 + (tmp21.m_quad.m_b * t19 + tmp18.m_quad.m_b));
        v25--;
        v26 -= 16;
    } while (v25 >= 0);
    int t21 = *(int *)((char *)a1->m_motion + 0x8);
    int t22 = *(int *)((char *)a1->m_motion + 0xc);
    int t23 = *(int *)((char *)a1->m_motion + 0x4);
    int t24 = *(int *)((char *)a1->m_motion + 0x10);
    int t25 = *(int *)((char *)a1->m_motion + 0x14);
    int t26 = *(int *)((char *)a1->m_motion + 0x18);
    int t27 = *(int *)((char *)a1->m_motion + 0x1c);
    int t28 = *(int *)((char *)a1->m_motion + 0x20);
    int t29 = *(int *)((char *)a1->m_motion + 0x24);
    int t30 = *(int *)((char *)a1->m_motion + 0x28);
    int t31 = *(int *)((char *)a1->m_motion + 0x2c);
    int t32 = *(int *)((char *)a1->m_motion + 0x30);
    int t33 = *(int *)((char *)a1->m_motion + 0x34);
    int t34 = *(int *)((char *)a1->m_motion + 0x38);
    int t35 = *(int *)((char *)a1->m_motion + 0x3c);
    *((int *)&tmp17) = *(int *)a1->m_motion;
    *(int *)((char *)&tmp17 + 0x4) = t23;
    *(int *)((char *)&tmp17 + 0x8) = t21;
    *(int *)((char *)&tmp17 + 0xc) = t22;
    tmp3.m_quad.m_b = tmp17.m_quad.m_b;
    *((int *)&tmp16) = t24;
    *(int *)((char *)&tmp16 + 0x4) = t25;
    *(int *)((char *)&tmp16 + 0x8) = t26;
    *(int *)((char *)&tmp16 + 0xc) = t27;
    *((int *)&tmp15) = t28;
    *(int *)((char *)&tmp15 + 0x4) = t29;
    *(int *)((char *)&tmp15 + 0x8) = t30;
    *(int *)((char *)&tmp15 + 0xc) = t31;
    *((int *)&tmp14) = t32;
    *(int *)((char *)&tmp14 + 0x4) = t33;
    *(int *)((char *)&tmp14 + 0x8) = t34;
    *(int *)((char *)&tmp14 + 0xc) = t35;
    tmp3.m_quad.m_a = tmp17.m_quad.m_a;
    tmp4.m_quad.m_a = tmp16.m_quad.m_a;
    tmp4.m_quad.m_b = tmp16.m_quad.m_b;
    tmp5.m_quad.m_a = tmp15.m_quad.m_a;
    tmp5.m_quad.m_b = tmp15.m_quad.m_b;
    tmp6.m_quad.m_a = tmp14.m_quad.m_a;
    tmp6.m_quad.m_b = tmp14.m_quad.m_b;
    int v27 = 32;
    int v28 = 2;
    do {
        __vec2x32float__ t36 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v27), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v27));
        __vec2x32float__ t37 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v27), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v27));
        __vec2x32float__ t38 = ps_merge00(*(float *)((char *)((char *)t17 + 0x20) + v27 + 0x8), *(float *)((char *)((char *)t17 + 0x20) + v27 + 0x8));
        *(__vec2x32float__ *)((char *)tmp11 + v27) = tmp15.m_quad.m_a * t38 + (tmp16.m_quad.m_a * t36 + (tmp17.m_quad.m_a * t37 + tmp14.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp11 + v27 + 0x8) = tmp15.m_quad.m_b * t38 + (tmp16.m_quad.m_b * t36 + (tmp17.m_quad.m_b * t37 + tmp14.m_quad.m_b));
        v27 -= 16;
        v28--;
    } while (v28 >= 0);
    hkCollideCapsuleUtilCapsVsTri((int)tmp1, (int)tmp11, (int)tmp2, 0, (int)&tmp13, *(float *)((char *)t1 + 0x10), ((hkpTriangleShape *)t17)->m_radius, *(float *)((char *)a2 + 0x4));
    float t39 = *(float *)((char *)&tmp24 + 0xc);
    int v29;
    if (*(float *)((char *)&tmp22 + 0xc) < t39) {
        if (*(float *)((char *)&tmp22 + 0xc) < *(float *)((char *)a2 + 0x4)) {
            v29 = 1;
            tmp12->m_quad.m_a = *((__vec2x32float__ *)&tmp13);
            xVec3 loc_1b4;
            tmp12->m_quad.m_b = *(__vec2x32float__ *)((char *)&loc_1b4 + 0x4);
            *(__vec2x32float__ *)((char *)tmp12 + 0x10) = tmp22.m_quad.m_a;
            *(__vec2x32float__ *)((char *)tmp12 + 0x18) = tmp22.m_quad.m_b;
        } else {
            v29 = 0;
        }
    } else if (t39 < *(float *)((char *)a2 + 0x4)) {
        v29 = 1;
        tmp12->m_quad.m_a = tmp23.m_quad.m_a;
        tmp12->m_quad.m_b = tmp23.m_quad.m_b;
        *(__vec2x32float__ *)((char *)tmp12 + 0x10) = tmp24.m_quad.m_a;
        *(__vec2x32float__ *)((char *)tmp12 + 0x18) = tmp24.m_quad.m_b;
    } else {
        v29 = 0;
    }
    if (v29) {
        ((VObj_0_1_34C7 *)a3)->f1(tmp12);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80369B14, size 0x3B8, hkpCapsuleTriangleAgent::getPenetrations. Compiles, but does not match the original code.
extern "C" void getPenetrations__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    hkVector4 tmp1[2];
    hkVector4 tmp2[3];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10;
    int tmp11;
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    hkVector4 tmp16;
    hkVector4 tmp17;
    hkVector4 tmp18;
    hkVector4 tmp19;
    HK_TIMER_B("TtCapsTriangle");
    hkpShape *t1 = a1->m_shape;
    int t2 = *(int *)((char *)a1->m_motion + 0x8);
    int t3 = *(int *)((char *)a1->m_motion + 0xc);
    int t4 = *(int *)((char *)a1->m_motion + 0x18);
    int t5 = *(int *)((char *)a1->m_motion + 0x1c);
    int t6 = *(int *)((char *)a1->m_motion + 0x28);
    int t7 = *(int *)((char *)a1->m_motion + 0x2c);
    int t8 = *(int *)a1->m_motion;
    int t9 = *(int *)((char *)a1->m_motion + 0x4);
    int t10 = *(int *)((char *)a1->m_motion + 0x10);
    int t11 = *(int *)((char *)a1->m_motion + 0x14);
    int t12 = *(int *)((char *)a1->m_motion + 0x20);
    int t13 = *(int *)((char *)a1->m_motion + 0x24);
    int t14 = *(int *)((char *)a1->m_motion + 0x34);
    int t15 = *(int *)((char *)a1->m_motion + 0x38);
    int t16 = *(int *)((char *)a1->m_motion + 0x3c);
    *((int *)&tmp15) = *(int *)((char *)a1->m_motion + 0x30);
    hkpShape *t17 = a2->m_shape;
    *(int *)((char *)&tmp12 + 0x4) = t9;
    *((int *)&tmp12) = t8;
    *(int *)((char *)&tmp15 + 0x4) = t14;
    *(int *)((char *)&tmp12 + 0x8) = t2;
    *(int *)((char *)&tmp12 + 0xc) = t3;
    tmp3.m_quad.m_b = tmp12.m_quad.m_b;
    *(int *)((char *)&tmp13 + 0x8) = t4;
    *(int *)((char *)&tmp13 + 0xc) = t5;
    tmp4.m_quad.m_b = tmp13.m_quad.m_b;
    *(int *)((char *)&tmp14 + 0x8) = t6;
    *(int *)((char *)&tmp14 + 0xc) = t7;
    tmp5.m_quad.m_b = tmp14.m_quad.m_b;
    *((int *)&tmp13) = t10;
    *(int *)((char *)&tmp13 + 0x4) = t11;
    *((int *)&tmp14) = t12;
    *(int *)((char *)&tmp14 + 0x4) = t13;
    *(int *)((char *)&tmp15 + 0x8) = t15;
    *(int *)((char *)&tmp15 + 0xc) = t16;
    tmp3.m_quad.m_a = tmp12.m_quad.m_a;
    tmp4.m_quad.m_a = tmp13.m_quad.m_a;
    tmp5.m_quad.m_a = tmp14.m_quad.m_a;
    tmp6.m_quad.m_a = tmp15.m_quad.m_a;
    tmp6.m_quad.m_b = tmp15.m_quad.m_b;
    int v20 = 1;
    int v21 = 16;
    do {
        __vec2x32float__ t18 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21));
        __vec2x32float__ t19 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21));
        __vec2x32float__ t20 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v21 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v21 + 0x8));
        *(__vec2x32float__ *)((char *)tmp1 + v21) = tmp14.m_quad.m_a * t20 + (tmp13.m_quad.m_a * t18 + (tmp12.m_quad.m_a * t19 + tmp15.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp1 + v21 + 0x8) = tmp14.m_quad.m_b * t20 + (tmp13.m_quad.m_b * t18 + (tmp12.m_quad.m_b * t19 + tmp15.m_quad.m_b));
        v20--;
        v21 -= 16;
    } while (v20 >= 0);
    int t21 = *(int *)((char *)a2->m_motion + 0x8);
    int t22 = *(int *)((char *)a2->m_motion + 0xc);
    int t23 = *(int *)((char *)a2->m_motion + 0x18);
    int t24 = *(int *)((char *)a2->m_motion + 0x1c);
    int t25 = *(int *)((char *)a2->m_motion + 0x4);
    int t26 = *(int *)((char *)a2->m_motion + 0x10);
    int t27 = *(int *)((char *)a2->m_motion + 0x14);
    int t28 = *(int *)((char *)a2->m_motion + 0x20);
    int t29 = *(int *)((char *)a2->m_motion + 0x24);
    int t30 = *(int *)((char *)a2->m_motion + 0x28);
    int t31 = *(int *)((char *)a2->m_motion + 0x2c);
    int t32 = *(int *)((char *)a2->m_motion + 0x30);
    int t33 = *(int *)((char *)a2->m_motion + 0x34);
    int t34 = *(int *)((char *)a2->m_motion + 0x38);
    int t35 = *(int *)((char *)a2->m_motion + 0x3c);
    *((int *)&tmp16) = *(int *)a2->m_motion;
    *(int *)((char *)&tmp16 + 0x4) = t25;
    *(int *)((char *)&tmp16 + 0x8) = t21;
    *(int *)((char *)&tmp16 + 0xc) = t22;
    tmp7.m_quad.m_b = tmp16.m_quad.m_b;
    *(int *)((char *)&tmp17 + 0x8) = t23;
    *(int *)((char *)&tmp17 + 0xc) = t24;
    tmp8.m_quad.m_b = tmp17.m_quad.m_b;
    *((int *)&tmp17) = t26;
    *(int *)((char *)&tmp17 + 0x4) = t27;
    *((int *)&tmp18) = t28;
    *(int *)((char *)&tmp18 + 0x4) = t29;
    *(int *)((char *)&tmp18 + 0x8) = t30;
    *(int *)((char *)&tmp18 + 0xc) = t31;
    *((int *)&tmp19) = t32;
    *(int *)((char *)&tmp19 + 0x4) = t33;
    *(int *)((char *)&tmp19 + 0x8) = t34;
    *(int *)((char *)&tmp19 + 0xc) = t35;
    tmp7.m_quad.m_a = tmp16.m_quad.m_a;
    tmp8.m_quad.m_a = tmp17.m_quad.m_a;
    tmp9.m_quad.m_a = tmp18.m_quad.m_a;
    tmp9.m_quad.m_b = tmp18.m_quad.m_b;
    tmp10.m_quad.m_a = tmp19.m_quad.m_a;
    tmp10.m_quad.m_b = tmp19.m_quad.m_b;
    int v22 = 32;
    int v23 = 2;
    do {
        __vec2x32float__ t36 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v22), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v22));
        __vec2x32float__ t37 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v22), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v22));
        __vec2x32float__ t38 = ps_merge00(*(float *)((char *)((char *)t17 + 0x20) + v22 + 0x8), *(float *)((char *)((char *)t17 + 0x20) + v22 + 0x8));
        *(__vec2x32float__ *)((char *)tmp2 + v22) = tmp18.m_quad.m_a * t38 + (tmp17.m_quad.m_a * t36 + (tmp16.m_quad.m_a * t37 + tmp19.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp2 + v22 + 0x8) = tmp18.m_quad.m_b * t38 + (tmp17.m_quad.m_b * t36 + (tmp16.m_quad.m_b * t37 + tmp19.m_quad.m_b));
        v22 -= 16;
        v23--;
    } while (v23 >= 0);
    hkCollideCapsuleUtilCapsVsTri((int)tmp1, (int)tmp2, (int)((char *)a0 + 0x14), 0, (int)&tmp11, ((hkpTriangleShape *)t1)->m_radius, ((hkpTriangleShape *)t17)->m_radius, (float)*(float *)((char *)a3 + 0x4));
    float loc_19c[1];
    float t39 = loc_19c[0];
    float loc_17c[1];
    if (loc_17c[0] < 0.0f || t39 < 0.0f) {
        ((VObj_0_1_3309 *)a4)->f1(a1, a2);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80369ECC, size 0x3F0, hkpCapsuleTriangleAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    hkVector4 tmp1[2];
    hkVector4 tmp2[2];
    hkVector4 tmp3[3];
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11;
    hkVector4 tmp12[8];
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    hkVector4 tmp16;
    hkVector4 tmp17;
    hkVector4 tmp18;
    hkVector4 tmp19;
    hkVector4 tmp20;
    HK_TIMER_B("TtCapsTriangle");
    setupPointTriangleDistanceCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil26PointTriangleDistanceCache((const hkVector4 *)((char *)a1->m_shape + 0x20), tmp2);
    void *t1 = *(void **)a0;
    int t2 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x8);
    int t3 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0xc);
    int t4 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x18);
    int t5 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x1c);
    int t6 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x4);
    int t7 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x10);
    int t8 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x14);
    int t9 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x20);
    int t10 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x24);
    int t11 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x28);
    int t12 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x2c);
    int t13 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x30);
    int t14 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x34);
    int t15 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x38);
    int t16 = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x3c);
    *((int *)&tmp13) = *(int *)*(void **)((char *)a0 + 0x8);
    hkpShape *t17 = a1->m_shape;
    *(int *)((char *)&tmp13 + 0x4) = t6;
    *(int *)((char *)&tmp16 + 0xc) = t16;
    *(int *)((char *)&tmp16 + 0x8) = t15;
    *(int *)((char *)&tmp13 + 0x8) = t2;
    *(int *)((char *)&tmp13 + 0xc) = t3;
    tmp4.m_quad.m_b = tmp13.m_quad.m_b;
    *(int *)((char *)&tmp14 + 0x8) = t4;
    *(int *)((char *)&tmp14 + 0xc) = t5;
    tmp5.m_quad.m_b = tmp14.m_quad.m_b;
    *((int *)&tmp14) = t7;
    *(int *)((char *)&tmp14 + 0x4) = t8;
    *((int *)&tmp15) = t9;
    *(int *)((char *)&tmp15 + 0x4) = t10;
    *(int *)((char *)&tmp15 + 0x8) = t11;
    *(int *)((char *)&tmp15 + 0xc) = t12;
    *((int *)&tmp16) = t13;
    *(int *)((char *)&tmp16 + 0x4) = t14;
    tmp4.m_quad.m_a = tmp13.m_quad.m_a;
    tmp5.m_quad.m_a = tmp14.m_quad.m_a;
    tmp6.m_quad.m_a = tmp15.m_quad.m_a;
    tmp6.m_quad.m_b = tmp15.m_quad.m_b;
    tmp7.m_quad.m_a = tmp16.m_quad.m_a;
    tmp7.m_quad.m_b = tmp16.m_quad.m_b;
    int v21 = 1;
    int v22 = 16;
    do {
        __vec2x32float__ t18 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v22), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v22));
        __vec2x32float__ t19 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v22), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v22));
        __vec2x32float__ t20 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v22 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v22 + 0x8));
        *(__vec2x32float__ *)((char *)tmp1 + v22) = tmp15.m_quad.m_a * t20 + (tmp14.m_quad.m_a * t18 + (tmp13.m_quad.m_a * t19 + tmp16.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp1 + v22 + 0x8) = tmp15.m_quad.m_b * t20 + (tmp14.m_quad.m_b * t18 + (tmp13.m_quad.m_b * t19 + tmp16.m_quad.m_b));
        v21--;
        v22 -= 16;
    } while (v21 >= 0);
    int t21 = *(int *)((char *)a1->m_motion + 0x8);
    int t22 = *(int *)((char *)a1->m_motion + 0xc);
    int t23 = *(int *)((char *)a1->m_motion + 0x18);
    int t24 = *(int *)((char *)a1->m_motion + 0x1c);
    int t25 = *(int *)((char *)a1->m_motion + 0x4);
    int t26 = *(int *)((char *)a1->m_motion + 0x10);
    int t27 = *(int *)((char *)a1->m_motion + 0x14);
    int t28 = *(int *)((char *)a1->m_motion + 0x20);
    int t29 = *(int *)((char *)a1->m_motion + 0x24);
    int t30 = *(int *)((char *)a1->m_motion + 0x28);
    int t31 = *(int *)((char *)a1->m_motion + 0x2c);
    int t32 = *(int *)((char *)a1->m_motion + 0x30);
    int t33 = *(int *)((char *)a1->m_motion + 0x34);
    int t34 = *(int *)((char *)a1->m_motion + 0x38);
    int t35 = *(int *)((char *)a1->m_motion + 0x3c);
    *((int *)&tmp17) = *(int *)a1->m_motion;
    *(int *)((char *)&tmp17 + 0x4) = t25;
    *(int *)((char *)&tmp17 + 0x8) = t21;
    *(int *)((char *)&tmp17 + 0xc) = t22;
    tmp8.m_quad.m_b = tmp17.m_quad.m_b;
    *(int *)((char *)&tmp18 + 0x8) = t23;
    *(int *)((char *)&tmp18 + 0xc) = t24;
    tmp9.m_quad.m_b = tmp18.m_quad.m_b;
    *((int *)&tmp18) = t26;
    *(int *)((char *)&tmp18 + 0x4) = t27;
    *((int *)&tmp19) = t28;
    *(int *)((char *)&tmp19 + 0x4) = t29;
    *(int *)((char *)&tmp19 + 0x8) = t30;
    *(int *)((char *)&tmp19 + 0xc) = t31;
    *((int *)&tmp20) = t32;
    *(int *)((char *)&tmp20 + 0x4) = t33;
    *(int *)((char *)&tmp20 + 0x8) = t34;
    *(int *)((char *)&tmp20 + 0xc) = t35;
    tmp8.m_quad.m_a = tmp17.m_quad.m_a;
    tmp9.m_quad.m_a = tmp18.m_quad.m_a;
    tmp10.m_quad.m_a = tmp19.m_quad.m_a;
    tmp10.m_quad.m_b = tmp19.m_quad.m_b;
    tmp11.m_quad.m_a = tmp20.m_quad.m_a;
    tmp11.m_quad.m_b = tmp20.m_quad.m_b;
    int v23 = 32;
    int v24 = 2;
    do {
        __vec2x32float__ t36 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v23), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v23));
        __vec2x32float__ t37 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v23), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v23));
        __vec2x32float__ t38 = ps_merge00(*(float *)((char *)((char *)t17 + 0x20) + v23 + 0x8), *(float *)((char *)((char *)t17 + 0x20) + v23 + 0x8));
        *(__vec2x32float__ *)((char *)tmp3 + v23) = tmp19.m_quad.m_a * t38 + (tmp18.m_quad.m_a * t36 + (tmp17.m_quad.m_a * t37 + tmp20.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp3 + v23 + 0x8) = tmp19.m_quad.m_b * t38 + (tmp18.m_quad.m_b * t36 + (tmp17.m_quad.m_b * t37 + tmp20.m_quad.m_b));
        v23 -= 16;
        v24--;
    } while (v24 >= 0);
    hkCollideCapsuleUtilCapsVsTri((int)tmp1, (int)tmp3, (int)tmp2, 0, (int)tmp12, *(float *)((char *)t1 + 0x10), ((hkpTriangleShape *)t17)->m_radius, *(float *)((char *)a2 + 0x4));
    float t39 = *(float *)((char *)tmp12 + 0x3c);
    if (*(float *)((char *)tmp12 + 0x1c) < 0.0f || t39 < 0.0f) {
        ((VObj_0_1_24B9 *)a3)->f1(a0, a1);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x8036A2BC, size 0x4A4, TODO: processCollision__23hkpCapsuleTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8036A760, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpCapsuleTriangleAgent below
// 0x8036A7A8, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpCapsuleTriangleAgent below
// 0x8036A7F0, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpCapsuleTriangleAgent below
// 0x8036A83C, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpCapsuleTriangleAgent below
// 0x8036A888, size 0x1BC, TODO: staticLinearCast__54hkpSymmetricAgentLinearCast<23hkpCapsuleTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointColl...
// 0x8036AA44, size 0x5EC, TODO: processCollision__54hkpSymmetricAgentLinearCast<23hkpCapsuleTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisi...
// 0x8036B030, size 0x4, TODO: updateShapeCollectionFilter__54hkpSymmetricAgentLinearCast<23hkpCapsuleTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraint...
// 0x8036B034, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, made by instances_hkpCapsuleTriangleAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpCapsuleTriangleAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent> *)p)->~hkpSymmetricAgentLinearCast();
}
#pragma dont_inline reset
