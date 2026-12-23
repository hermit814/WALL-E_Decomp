// hkpSphereTriangleAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[52]; const unsigned char pool_0000[52] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 83, 112, 104, 101, 114, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0034[23]; const unsigned char pool_0034[23] = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 0 };
void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtSphereTri");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" int createSphereTriangleAgent__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4);
extern "C" void staticGetClosestPoints__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" int __vt__22hkpSphereTriangleAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" float setupClosestPointTriangleCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointTriangleCache(const hkVector4 *, void *);
extern "C" void staticGetPenetrations__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_1_75F4 { virtual void f0(); virtual void f1(int *); };
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
extern "C" int closestPointTriangle__22hkpCollideTriangleUtilFRC9hkVector4PC9hkVector4RCQ222hkpCollideTriangleUtil25ClosestPointTriangleCacheRQ222hkpCollideTriangleUtil26ClosestPointTriangleResult(void *, const hkVector4 *, const hkVector4 *, void *, void *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#endif

// 0x80393680, size 0x40, hkpSphereTriangleAgent::initAgentFunc
extern "C" void initAgentFunc__22hkpSphereTriangleAgentFRQ222hkpCollisionDispatcher10AgentFuncs(hkpCollisionDispatcher::AgentFuncs *a0) {
    a0->m_createFunc = (hkpCollisionAgent *(*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpContactMgr *))createSphereTriangleAgent__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr;
    a0->m_getPenetrationsFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpCdBodyPairCollector *))staticGetPenetrations__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector;
    a0->m_getClosestPointFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpCdPointCollector *))staticGetClosestPoints__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector;
    a0->m_linearCastFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector;
    a0->m_isFlipped.m_bool = 0;
    a0->m_isPredictive.m_bool = 0;
}

// 0x803936C0, size 0x44, TODO: initAgentFuncInverse__22hkpSphereTriangleAgentFRQ222hkpCollisionDispatcher10AgentFuncs
// 0x80393704, size 0x7C, TODO: registerAgent2__22hkpSphereTriangleAgentFP22hkpCollisionDispatcher
// 0x80393780, size 0xA4, TODO: createTriangleSphereAgent__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x80393824, size 0x54, hkpSphereTriangleAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__22hkpSphereTriangleAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}
#endif

// 0x80393878, size 0x9C, hkpSphereTriangleAgent::createSphereTriangleAgent
static inline void *createSphereTriangleAgent__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_inl1(unsigned short *t1) {
    void *t3;
    *t1 = 1;
    return t3;
}
static inline int createSphereTriangleAgent__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_inl2() {
    unsigned int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 32, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 32;
    return t2;
}
extern "C" int createSphereTriangleAgent__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    int t2 = createSphereTriangleAgent__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_inl2();
    if (false != t2) {
        void *t3 = createSphereTriangleAgent__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_inl1((unsigned short *)((char *)t2 + 0x6));
        *(const hkpCollisionInput **)((char *)t2 + 0x8) = a3;
        *(int *)t2 = (int)__vt__22hkpSphereTriangleAgent;
        *(unsigned short *)((char *)t2 + 0xc) = 65535;
        t3 = (void *)(t2 + 16);
        setupClosestPointTriangleCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointTriangleCache((const hkVector4 *)((char *)a1->m_shape + 0x20), t3);
    }
    return t2;
}

// 0x80393914, size 0x70, hkpSphereTriangleAgent::cleanup
extern "C" void cleanup__22hkpSphereTriangleAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(unsigned short *)((char *)self + 0xc) != 65535) {
        ((VObj_0_5_D846 *)*(int *)((char *)self + 0x8))->f5(*(unsigned short *)((char *)self + 0xc), a1);
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

#ifdef NON_MATCHING
// 0x80393984, size 0x2E4, hkpSphereTriangleAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    int tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtSphereTri");
    hkpShape *t1 = a2->m_shape;
    int t2 = *(int *)((char *)a2->m_motion + 0x8);
    int t3 = *(int *)((char *)a2->m_motion + 0xc);
    int t4 = *(int *)((char *)a2->m_motion + 0x18);
    int t5 = *(int *)((char *)a2->m_motion + 0x1c);
    int t6 = *(int *)((char *)a2->m_motion + 0x4);
    int t7 = *(int *)((char *)a2->m_motion + 0x10);
    int t8 = *(int *)((char *)a2->m_motion + 0x14);
    int t9 = *(int *)((char *)a2->m_motion + 0x20);
    int t10 = *(int *)((char *)a2->m_motion + 0x24);
    int t11 = *(int *)((char *)a2->m_motion + 0x28);
    int t12 = *(int *)((char *)a2->m_motion + 0x2c);
    int t13 = *(int *)((char *)a2->m_motion + 0x30);
    int t14 = *(int *)((char *)a2->m_motion + 0x34);
    int t15 = *(int *)((char *)a2->m_motion + 0x38);
    int t16 = *(int *)((char *)a2->m_motion + 0x3c);
    void *t17 = a1->m_motion;
    *((int *)&tmp8) = *(int *)a2->m_motion;
    hkpShape *t18 = a1->m_shape;
    *(int *)((char *)&tmp8 + 0x4) = t6;
    *(int *)((char *)&tmp8 + 0x8) = t2;
    *(int *)((char *)&tmp8 + 0xc) = t3;
    tmp3.m_quad.m_b = tmp8.m_quad.m_b;
    *(int *)((char *)&tmp9 + 0x8) = t4;
    *(int *)((char *)&tmp9 + 0xc) = t5;
    tmp4.m_quad.m_b = tmp9.m_quad.m_b;
    *((int *)&tmp9) = t7;
    *(int *)((char *)&tmp9 + 0x4) = t8;
    *((int *)&tmp10) = t9;
    *(int *)((char *)&tmp10 + 0x4) = t10;
    *(int *)((char *)&tmp10 + 0x8) = t11;
    *(int *)((char *)&tmp10 + 0xc) = t12;
    *((int *)&tmp11) = t13;
    *(int *)((char *)&tmp11 + 0x4) = t14;
    *(int *)((char *)&tmp11 + 0x8) = t15;
    *(int *)((char *)&tmp11 + 0xc) = t16;
    tmp3.m_quad.m_a = tmp8.m_quad.m_a;
    tmp4.m_quad.m_a = tmp9.m_quad.m_a;
    tmp5.m_quad.m_a = tmp10.m_quad.m_a;
    tmp5.m_quad.m_b = tmp10.m_quad.m_b;
    tmp6.m_quad.m_a = tmp11.m_quad.m_a;
    tmp6.m_quad.m_b = tmp11.m_quad.m_b;
    int v12 = 32;
    int v13 = 2;
    do {
        __vec2x32float__ t19 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v12), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v12));
        __vec2x32float__ t20 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v12), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v12));
        __vec2x32float__ t21 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v12 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v12 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp2 + v12) = tmp10.m_quad.m_a * t21 + (tmp9.m_quad.m_a * t19 + (tmp8.m_quad.m_a * t20 + tmp11.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp2 + v12 + 0x8) = tmp10.m_quad.m_b * t21 + (tmp9.m_quad.m_b * t19 + (tmp8.m_quad.m_b * t20 + tmp11.m_quad.m_b));
        v12 -= 16;
        v13--;
    } while (v13 >= 0);
    int t22 = closestPointTriangle__22hkpCollideTriangleUtilFRC9hkVector4PC9hkVector4RCQ222hkpCollideTriangleUtil25ClosestPointTriangleCacheRQ222hkpCollideTriangleUtil26ClosestPointTriangleResult((void *)((char *)t17 + 0x30), &tmp2, (const hkVector4 *)((char *)a0 + 0x10), &tmp1, (void *)t8);
    int v14;
    float loc_60[1];
    if (loc_60[0] < (((hkpSphereShape *)t18)->m_radius + ((hkpSphereShape *)t1)->m_radius) + (int)*(float *)((char *)a3 + 0x4)) {
        __vec2x32float__ t23 = ps_merge00(((hkpSphereShape *)t1)->m_radius - loc_60[0], ((hkpSphereShape *)t1)->m_radius - loc_60[0]);
        *(__vec2x32float__ *)((char *)&tmp7 + 0x18) = tmp1.m_quad.m_b;
        *(__vec2x32float__ *)((char *)&tmp7 + 0x10) = tmp1.m_quad.m_a;
        *((__vec2x32float__ *)&tmp7) = tmp1.m_quad.m_a * t23 + *(__vec2x32float__ *)((char *)t17 + 0x30);
        *(__vec2x32float__ *)((char *)&tmp7 + 0x8) = tmp1.m_quad.m_b * t23 + *(__vec2x32float__ *)((char *)t17 + 0x38);
        if (!t22) {
            v14 = 1;
        } else {
            v14 = 2;
        }
    } else {
        v14 = 0;
    }
    if (v14) {
        ((VObj_0_1_75F4 *)a4)->f1(&tmp7);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80393C68, size 0x310, hkpSphereTriangleAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8[2];
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtSphereTri");
    setupClosestPointTriangleCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointTriangleCache((const hkVector4 *)((char *)a1->m_shape + 0x20), &tmp1);
    int v13 = 2;
    hkpShape *t1 = a1->m_shape;
    int t2 = *(int *)((char *)a1->m_motion + 0x8);
    int t3 = *(int *)((char *)a1->m_motion + 0xc);
    int t4 = *(int *)((char *)a1->m_motion + 0x18);
    void *t5 = *(void **)((char *)a0 + 0x8);
    int t6 = *(int *)((char *)a1->m_motion + 0x1c);
    int t7 = *(int *)a1->m_motion;
    int t8 = *(int *)((char *)a1->m_motion + 0x4);
    int t9 = *(int *)((char *)a1->m_motion + 0x10);
    int t10 = *(int *)((char *)a1->m_motion + 0x14);
    int t11 = *(int *)((char *)a1->m_motion + 0x20);
    int t12 = *(int *)((char *)a1->m_motion + 0x24);
    int t13 = *(int *)((char *)a1->m_motion + 0x28);
    int t14 = *(int *)((char *)a1->m_motion + 0x2c);
    int t15 = *(int *)((char *)a1->m_motion + 0x30);
    int t16 = *(int *)((char *)a1->m_motion + 0x34);
    int t17 = *(int *)((char *)a1->m_motion + 0x38);
    *(int *)((char *)&tmp12 + 0xc) = *(int *)((char *)a1->m_motion + 0x3c);
    void *t18 = *(void **)a0;
    *(int *)((char *)&tmp12 + 0x8) = t17;
    *(int *)((char *)&tmp9 + 0x8) = t2;
    *(int *)((char *)&tmp9 + 0xc) = t3;
    tmp4.m_quad.m_b = tmp9.m_quad.m_b;
    *(int *)((char *)&tmp10 + 0x8) = t4;
    *(int *)((char *)&tmp10 + 0xc) = t6;
    tmp5.m_quad.m_b = tmp10.m_quad.m_b;
    *((int *)&tmp9) = t7;
    *(int *)((char *)&tmp9 + 0x4) = t8;
    *((int *)&tmp10) = t9;
    *(int *)((char *)&tmp10 + 0x4) = t10;
    *((int *)&tmp11) = t11;
    *(int *)((char *)&tmp11 + 0x4) = t12;
    *(int *)((char *)&tmp11 + 0x8) = t13;
    *(int *)((char *)&tmp11 + 0xc) = t14;
    *((int *)&tmp12) = t15;
    *(int *)((char *)&tmp12 + 0x4) = t16;
    tmp4.m_quad.m_a = tmp9.m_quad.m_a;
    tmp5.m_quad.m_a = tmp10.m_quad.m_a;
    tmp6.m_quad.m_a = tmp11.m_quad.m_a;
    tmp6.m_quad.m_b = tmp11.m_quad.m_b;
    tmp7.m_quad.m_a = tmp12.m_quad.m_a;
    tmp7.m_quad.m_b = tmp12.m_quad.m_b;
    int v14 = 32;
    do {
        v13--;
        __vec2x32float__ t19 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14));
        __vec2x32float__ t20 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14));
        __vec2x32float__ t21 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v14 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v14 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp3 + v14) = tmp11.m_quad.m_a * t21 + (tmp10.m_quad.m_a * t19 + (tmp9.m_quad.m_a * t20 + tmp12.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp3 + v14 + 0x8) = tmp11.m_quad.m_b * t21 + (tmp10.m_quad.m_b * t19 + (tmp9.m_quad.m_b * t20 + tmp12.m_quad.m_b));
        v14 -= 16;
    } while (v13 >= 0);
    int t22 = closestPointTriangle__22hkpCollideTriangleUtilFRC9hkVector4PC9hkVector4RCQ222hkpCollideTriangleUtil25ClosestPointTriangleCacheRQ222hkpCollideTriangleUtil26ClosestPointTriangleResult((void *)((char *)t5 + 0x30), &tmp3, &tmp1, &tmp2, (void *)t16);
    int v15;
    float loc_70[1];
    if (loc_70[0] < *(float *)((char *)t18 + 0x10) + ((hkpSphereShape *)t1)->m_radius + *(float *)((char *)a2 + 0x4)) {
        float t23 = loc_70[0] - (*(float *)((char *)t18 + 0x10) + ((hkpSphereShape *)t1)->m_radius);
        __vec2x32float__ t24 = ps_merge00(((hkpSphereShape *)t1)->m_radius - loc_70[0], ((hkpSphereShape *)t1)->m_radius - loc_70[0]);
        *(__vec2x32float__ *)((char *)tmp8 + 0x18) = tmp2.m_quad.m_b;
        *(__vec2x32float__ *)((char *)tmp8 + 0x10) = tmp2.m_quad.m_a;
        tmp8->m_quad.m_a = tmp2.m_quad.m_a * t24 + *(__vec2x32float__ *)((char *)t5 + 0x30);
        tmp8->m_quad.m_b = tmp2.m_quad.m_b * t24 + *(__vec2x32float__ *)((char *)t5 + 0x38);
        *(float *)((char *)tmp8 + 0x1c) = t23;
        if (!t22) {
            v15 = 1;
        } else {
            v15 = 2;
        }
    } else {
        v15 = 0;
    }
    if (v15) {
        ((VObj_0_1_34C7 *)a3)->f1(tmp8);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80393F78, size 0x1D8, hkpSphereTriangleAgent::getPenetrations. Compiles, but does not match the original code.
extern "C" void getPenetrations__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[2];
    hkVector4 tmp3;
    HK_TIMER_B("TtSphereTri");
    __vec2x32float__ t1 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x30) - *(__vec2x32float__ *)((char *)a2->m_motion + 0x30);
    __vec2x32float__ t2 = ps_merge00(t1, t1);
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a1->m_motion + 0x38) - *(__vec2x32float__ *)((char *)a2->m_motion + 0x38);
    __vec2x32float__ t3 = ps_merge11(t1, t1);
    hkpShape *t4 = a2->m_shape;
    hkpShape *t5 = a1->m_shape;
    __vec2x32float__ t6 = ps_merge00(*(float *)((char *)&tmp3 + 0x8), *(float *)((char *)&tmp3 + 0x8));
    __vec2x32float__ t7 = ps_merge11(*(__vec2x32float__ *)a2->m_motion, *(__vec2x32float__ *)((char *)a2->m_motion + 0x10)) * t3 + ps_muls0(ps_merge00(*(__vec2x32float__ *)a2->m_motion, *(__vec2x32float__ *)((char *)a2->m_motion + 0x10)), t2);
    tmp3.m_quad.m_a = t1;
    __vec2x32float__ t8 = *(__vec2x32float__ *)((char *)a2->m_motion + 0x28) * t6 + (ps_merge10(*(__vec2x32float__ *)((char *)a2->m_motion + 0x20), *(__vec2x32float__ *)((char *)a2->m_motion + 0x20)) * t3 + ps_muls0(*(__vec2x32float__ *)((char *)a2->m_motion + 0x20), t2));
    tmp1.m_quad.m_a = ps_merge00(*(__vec2x32float__ *)((char *)a2->m_motion + 0x8), *(__vec2x32float__ *)((char *)a2->m_motion + 0x18)) * t6 + t7;
    tmp1.m_quad.m_b = t8;
    closestPointTriangle__22hkpCollideTriangleUtilFRC9hkVector4PC9hkVector4RCQ222hkpCollideTriangleUtil25ClosestPointTriangleCacheRQ222hkpCollideTriangleUtil26ClosestPointTriangleResult(&tmp1, (const hkVector4 *)((char *)t4 + 0x20), (const hkVector4 *)((char *)a0 + 0x10), tmp2, a4);
    if (*(float *)((char *)tmp2 + 0x10) < ((hkpSphereShape *)t5)->m_radius + ((hkpSphereShape *)t4)->m_radius) {
        ((VObj_0_1_3309 *)a4)->f1(a1, a2);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x80394150, size 0x1F4, TODO: staticGetPenetrations__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x80394344, size 0x360, TODO: processCollision__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x803946A4, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpSphereTriangleAgent below
// 0x803946EC, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpSphereTriangleAgent below
// 0x80394734, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpSphereTriangleAgent below
// 0x80394780, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpSphereTriangleAgent below
// 0x803947CC, size 0x1BC, TODO: staticLinearCast__53hkpSymmetricAgentLinearCast<22hkpSphereTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointColle...
// 0x80394988, size 0x49C, TODO: processCollision__53hkpSymmetricAgentLinearCast<22hkpSphereTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisio...
// 0x80394E24, size 0x4, TODO: updateShapeCollectionFilter__53hkpSymmetricAgentLinearCast<22hkpSphereTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintO...
// 0x80394E28, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, made by instances_hkpSphereTriangleAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSphereTriangleAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *)p)->~hkpSymmetricAgentLinearCast();
}
#pragma dont_inline reset
