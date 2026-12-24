// hkpSphereTriangleAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[52]; const unsigned char pool_0000[52] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 83, 112, 104, 101, 114, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0034[23]; const unsigned char pool_0034[23] = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 0 };
void pool_seed_hkpSphereTriangleAgent_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtSphereTri");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
extern "C" int closestPointTriangle__22hkpCollideTriangleUtilFRC9hkVector4PC9hkVector4RCQ222hkpCollideTriangleUtil25ClosestPointTriangleCacheRQ222hkpCollideTriangleUtil26ClosestPointTriangleResult(void *, const hkVector4 *, const hkVector4 *, void *, void *);
extern "C" float setupClosestPointTriangleCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointTriangleCache(const hkVector4 *, void *);
#endif

// 0x80393680, size 0x40, hkpSphereTriangleAgent::initAgentFunc
void hkpSphereTriangleAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs &f) {
    f.m_createFunc = createSphereTriangleAgent;
    f.m_getPenetrationsFunc = staticGetPenetrations;
    f.m_getClosestPointFunc = staticGetClosestPoints;
    f.m_linearCastFunc = hkpIterativeLinearCastAgent::staticLinearCast;
    f.m_isFlipped = false;
    f.m_isPredictive = false;
}

// 0x803936C0, size 0x44, hkpSphereTriangleAgent::initAgentFuncInverse
void hkpSphereTriangleAgent::initAgentFuncInverse(hkpCollisionDispatcher::AgentFuncs &f) {
    f.m_createFunc = createTriangleSphereAgent;
    f.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetPenetrations;
    f.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetClosestPoints;
    f.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticLinearCast;
    f.m_isFlipped = true;
    f.m_isPredictive = false;
}

// 0x80393704, size 0x7C, hkpSphereTriangleAgent::registerAgent2
void hkpSphereTriangleAgent::registerAgent2(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        initAgentFuncInverse(af);
        dispatcher->registerCollisionAgent2(af, HK_SHAPE_TRIANGLE, HK_SHAPE_SPHERE);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        initAgentFunc(af);
        dispatcher->registerCollisionAgent2(af, HK_SHAPE_SPHERE, HK_SHAPE_TRIANGLE);
    }
}

// 0x80393780, size 0xA4, hkpSphereTriangleAgent::createTriangleSphereAgent
hkpCollisionAgent *hkpSphereTriangleAgent::createTriangleSphereAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>(bodyA, bodyB, input, mgr);
}

// 0x80393824, size 0x54, hkpSphereTriangleAgent::destructor
extern "C" void *__dt__22hkpSphereTriangleAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x80393878, size 0x9C, hkpSphereTriangleAgent::createSphereTriangleAgent
hkpCollisionAgent *hkpSphereTriangleAgent::createSphereTriangleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSphereTriangleAgent(bodyA, bodyB, input, mgr);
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
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7[3];
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11;
    HK_TIMER_B("TtSphereTri");
    *(const hkpCdBody **)((char *)tmp7 + 0x20) = a1;
    *(const hkpCdBody **)((char *)tmp7 + 0x24) = a2;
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
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp10);
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp11);
    int v12 = 32;
    int v13 = 2;
    do {
        __vec2x32float__ t19 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v12), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v12));
        __vec2x32float__ t20 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v12), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v12));
        __vec2x32float__ t21 = tmp10.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v12 + 0x8) + (tmp9.m_quad.m_b * t19 + (tmp8.m_quad.m_b * t20 + tmp11.m_quad.m_b));
        *(__vec2x32float__ *)((char *)&tmp2 + v12) = tmp10.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v12 + 0x8) + (tmp9.m_quad.m_a * t19 + (tmp8.m_quad.m_a * t20 + tmp11.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp2 + v12 + 0x8) = t21;
        v12 -= 16;
        v13--;
    } while (v13 >= 0);
    int t22 = closestPointTriangle__22hkpCollideTriangleUtilFRC9hkVector4PC9hkVector4RCQ222hkpCollideTriangleUtil25ClosestPointTriangleCacheRQ222hkpCollideTriangleUtil26ClosestPointTriangleResult((void *)((char *)t17 + 0x30), &tmp2, &((const hkAt<0x10, hkVector4> *)a0)->m, &tmp1, (void *)t8);
    int v14;
    float loc_60[1];
    if (loc_60[0] < ((hkpSphereShape *)t18)->m_radius + ((hkpSphereShape *)t1)->m_radius + a3->m_tolerance.m_storage) {
        float t23 = ((hkpSphereShape *)t1)->m_radius - loc_60[0];
        float t24 = loc_60[0] - (((hkpSphereShape *)t18)->m_radius + ((hkpSphereShape *)t1)->m_radius);
        *(__vec2x32float__ *)((char *)tmp7 + 0x18) = tmp1.m_quad.m_b;
        *(__vec2x32float__ *)((char *)tmp7 + 0x10) = tmp1.m_quad.m_a;
        ((hkVector4 *)tmp7)->setAddMul4(((const hkAt<0x30, hkVector4> *)t17)->m, tmp1, t23);
        *(float *)((char *)tmp7 + 0x1c) = t24;
        if (!t22) {
            v14 = 1;
        } else {
            v14 = 2;
        }
    } else {
        v14 = 0;
    }
    if (v14) {
        ((VObj_0_1_34C7 *)a4)->f1(tmp7);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80393C68, size 0x310, hkpSphereTriangleAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8[4];
    hkVector4 tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11;
    hkVector4 tmp12;
    HK_TIMER_B("TtSphereTri");
    setupClosestPointTriangleCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointTriangleCache(&((const hkAt<0x20, hkVector4> *)a1->m_shape)->m, &tmp1);
    *(void **)((char *)tmp8 + 0x20) = a0;
    *(const hkpCdBody **)((char *)tmp8 + 0x24) = a1;
    hkpShape *t1 = a1->m_shape;
    void *t2 = *(void **)((char *)a0 + 0x8);
    int t3 = *(int *)((char *)a1->m_motion + 0x34);
    *(int *)((char *)&tmp12 + 0xc) = *(int *)((char *)a1->m_motion + 0x3c);
    *(int *)((char *)&tmp12 + 0x8) = *(int *)((char *)a1->m_motion + 0x38);
    *(int *)((char *)&tmp9 + 0x8) = *(int *)((char *)a1->m_motion + 0x8);
    *(int *)((char *)&tmp9 + 0xc) = *(int *)((char *)a1->m_motion + 0xc);
    tmp4.m_quad.m_b = tmp9.m_quad.m_b;
    *(int *)((char *)&tmp10 + 0x8) = *(int *)((char *)a1->m_motion + 0x18);
    *(int *)((char *)&tmp10 + 0xc) = *(int *)((char *)a1->m_motion + 0x1c);
    tmp5.m_quad.m_b = tmp10.m_quad.m_b;
    *((int *)&tmp9) = *(int *)a1->m_motion;
    *(int *)((char *)&tmp9 + 0x4) = *(int *)((char *)a1->m_motion + 0x4);
    *((int *)&tmp10) = *(int *)((char *)a1->m_motion + 0x10);
    *(int *)((char *)&tmp10 + 0x4) = *(int *)((char *)a1->m_motion + 0x14);
    *((int *)&tmp11) = *(int *)((char *)a1->m_motion + 0x20);
    *(int *)((char *)&tmp11 + 0x4) = *(int *)((char *)a1->m_motion + 0x24);
    *(int *)((char *)&tmp11 + 0x8) = *(int *)((char *)a1->m_motion + 0x28);
    *(int *)((char *)&tmp11 + 0xc) = *(int *)((char *)a1->m_motion + 0x2c);
    *((int *)&tmp12) = *(int *)((char *)a1->m_motion + 0x30);
    *(int *)((char *)&tmp12 + 0x4) = t3;
    tmp4.m_quad.m_a = tmp9.m_quad.m_a;
    tmp5.m_quad.m_a = tmp10.m_quad.m_a;
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp11);
    ((hkQuaternion *)&tmp7)->operator=(*(const hkQuaternion *)&tmp12);
    int v13 = 2;
    int v14 = 32;
    do {
        __vec2x32float__ t4 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14));
        __vec2x32float__ t5 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14));
        __vec2x32float__ t6 = tmp11.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v14 + 0x8) + (tmp10.m_quad.m_b * t4 + (tmp9.m_quad.m_b * t5 + tmp12.m_quad.m_b));
        *(__vec2x32float__ *)((char *)&tmp3 + v14) = tmp11.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v14 + 0x8) + (tmp10.m_quad.m_a * t4 + (tmp9.m_quad.m_a * t5 + tmp12.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp3 + v14 + 0x8) = t6;
        v13--;
        v14 -= 16;
    } while (v13 >= 0);
    int t7 = closestPointTriangle__22hkpCollideTriangleUtilFRC9hkVector4PC9hkVector4RCQ222hkpCollideTriangleUtil25ClosestPointTriangleCacheRQ222hkpCollideTriangleUtil26ClosestPointTriangleResult((void *)((char *)t2 + 0x30), &tmp3, &tmp1, &tmp2, (void *)t3);
    int v15;
    float loc_70[1];
    if (loc_70[0] < *(float *)((char *)*(void **)a0 + 0x10) + ((hkpSphereShape *)t1)->m_radius + *(float *)((char *)a2 + 0x4)) {
        float t8 = ((hkpSphereShape *)t1)->m_radius - loc_70[0];
        float t9 = loc_70[0] - (*(float *)((char *)*(void **)a0 + 0x10) + ((hkpSphereShape *)t1)->m_radius);
        *(__vec2x32float__ *)((char *)tmp8 + 0x18) = tmp2.m_quad.m_b;
        *(__vec2x32float__ *)((char *)tmp8 + 0x10) = tmp2.m_quad.m_a;
        ((hkVector4 *)tmp8)->setAddMul4(((const hkAt<0x30, hkVector4> *)t2)->m, tmp2, t8);
        *(float *)((char *)tmp8 + 0x1c) = t9;
        if (!t7) {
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
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a1->m_motion + 0x38) - *(__vec2x32float__ *)((char *)a2->m_motion + 0x38);
    hkpShape *t2 = a2->m_shape;
    hkpShape *t3 = a1->m_shape;
    tmp3.m_quad.m_a = t1;
    tmp1._setRotatedInverseDir(*(const hkRotation *)a2->m_motion, tmp3);
    closestPointTriangle__22hkpCollideTriangleUtilFRC9hkVector4PC9hkVector4RCQ222hkpCollideTriangleUtil25ClosestPointTriangleCacheRQ222hkpCollideTriangleUtil26ClosestPointTriangleResult(&tmp1, &((const hkAt<0x20, hkVector4> *)t2)->m, &((const hkAt<0x10, hkVector4> *)a0)->m, tmp2, a4);
    if (*(float *)((char *)tmp2 + 0x10) < ((hkpSphereShape *)t3)->m_radius + ((hkpSphereShape *)t2)->m_radius) {
        ((VObj_0_1_3309 *)a4)->f1(a1, a2);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x80394150, size 0x1F4, TODO: staticGetPenetrations__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x80394344, size 0x360, TODO: processCollision__22hkpSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x803946A4, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpSphereTriangleAgent below
// 0x803946EC, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpSphereTriangleAgent below
// 0x80394734, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpSphereTriangleAgent below
// 0x80394780, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpSphereTriangleAgent below
// 0x803947CC, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpSphereTriangleAgent below
// 0x80394988, size 0x49C, TODO: processCollision__53hkpSymmetricAgentLinearCast<22hkpSphereTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisio...
// 0x80394E24, size 0x4, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpSphereTriangleAgent below
// 0x80394E28, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, emitted by instances_hkpSphereTriangleAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSphereTriangleAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *)p)->~hkpSymmetricAgentLinearCast();
}
#pragma dont_inline reset
