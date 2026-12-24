// hkpCapsuleTriangleAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpCapsuleTriangleAgent3_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtCapsTri3");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" int cleanup__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3);
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" float setupPointTriangleDistanceCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil26PointTriangleDistanceCache(const hkVector4 *, void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS32_286e { char p0[28]; float x1c; } xS32_286e;
struct VObj_0_3_CF48 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(hkpCdBody *, hkpCdBody *, hkpProcessCollisionInput *, hkpProcessCollisionOutput *, int, int); };
struct VObj_0_4_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int); };
extern "C" void hkCollideCapsuleUtilCapsVsTri(int, int, int, int, int, float, float, float);
#endif

// 0x8040362C, size 0xCC, hkCapsuleTriangleAgent3::registerAgent3
void hkCapsuleTriangleAgent3::registerAgent3(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::Agent3Funcs af;
    af.m_createFunc = create;
    af.m_processFunc = process;
    af.m_sepNormalFunc = sepNormal;
    af.m_cleanupFunc = cleanup;
    af.m_removePointFunc = removePoint;
    af.m_commitPotentialFunc = commitPotential;
    af.m_createZombieFunc = createZombie;
    af.m_updateFilterFunc = 0;
    af.m_destroyFunc = destroy;
    af.m_isPredictive = false;
    dispatcher->registerAgent3(af, HK_SHAPE_CAPSULE, HK_SHAPE_TRIANGLE);
}

// 0x804036F8, size 0x5C, hkCapsuleTriangleAgent3::create
extern "C" int create__23hkCapsuleTriangleAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a0, hkpAgentEntry *a1, void *a2) {
    int t1 = *(int *)*(void **)((char *)a0 + 0x4);
    *(unsigned char *)((char *)a1 + 0x2) = 0;
    int t2 = t1 + 32;
    *(unsigned short *)a2 = 65535;
    *(unsigned short *)((char *)a2 + 0x2) = 65535;
    *(unsigned short *)((char *)a2 + 0x4) = 65535;
    setupPointTriangleDistanceCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil26PointTriangleDistanceCache((const hkVector4 *)t2, ((char *)a2 + 0x8));
    return (int)((char *)a2 + 0x20);
}

#ifdef NON_MATCHING
// 0x80403754, size 0x310, hkCapsuleTriangleAgent3::sepNormal. Compiles, but does not match the original code.
extern "C" void sepNormal__23hkCapsuleTriangleAgent3FRC14hkpAgent3InputP13hkpAgentEntryPvR9hkVector4(const hkpAgent3Input *a0, hkpAgentEntry *a1, void *a2, hkVector4 *a3) {
    hkVector4 tmp1[2];
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10[3];
    hkVector4 tmp11[6];
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    hkVector4 tmp16;
    hkVector4 tmp17;
    hkVector4 tmp18;
    hkVector4 tmp19;
    hkpShape *t1 = a0->m_bodyA.m_storage->m_shape;
    int t2 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x4);
    int t3 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x8);
    int t4 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0xc);
    int t5 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x10);
    int t6 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x14);
    int t7 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x18);
    int t8 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x1c);
    int t9 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x20);
    int t10 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x24);
    int t11 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x28);
    int t12 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x2c);
    int t13 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x30);
    int t14 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x34);
    int t15 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x38);
    int t16 = *(int *)((char *)a0->m_bodyA.m_storage->m_motion + 0x3c);
    *((int *)&tmp19) = *(int *)a0->m_bodyA.m_storage->m_motion;
    hkpShape *t17 = a0->m_bodyB.m_storage->m_shape;
    *(int *)((char *)&tmp19 + 0x4) = t2;
    *(int *)((char *)&tmp19 + 0x8) = t3;
    *(int *)((char *)&tmp19 + 0xc) = t4;
    *((int *)&tmp18) = t5;
    *(int *)((char *)&tmp18 + 0x4) = t6;
    *(int *)((char *)&tmp18 + 0x8) = t7;
    *(int *)((char *)&tmp18 + 0xc) = t8;
    *((int *)&tmp17) = t9;
    *(int *)((char *)&tmp17 + 0x4) = t10;
    *(int *)((char *)&tmp17 + 0x8) = t11;
    *(int *)((char *)&tmp17 + 0xc) = t12;
    *((int *)&tmp16) = t13;
    *(int *)((char *)&tmp16 + 0x4) = t14;
    *(int *)((char *)&tmp16 + 0x8) = t15;
    *(int *)((char *)&tmp16 + 0xc) = t16;
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp19);
    ((hkQuaternion *)&tmp7)->operator=(*(const hkQuaternion *)&tmp18);
    ((hkQuaternion *)&tmp8)->operator=(*(const hkQuaternion *)&tmp17);
    ((hkQuaternion *)&tmp9)->operator=(*(const hkQuaternion *)&tmp16);
    int v20 = 1;
    int v21 = 16;
    do {
        __vec2x32float__ t18 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21));
        __vec2x32float__ t19 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21));
        __vec2x32float__ t20 = tmp17.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v21 + 0x8) + (tmp18.m_quad.m_b * t18 + (tmp19.m_quad.m_b * t19 + tmp16.m_quad.m_b));
        *(__vec2x32float__ *)((char *)tmp1 + v21) = tmp17.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v21 + 0x8) + (tmp18.m_quad.m_a * t18 + (tmp19.m_quad.m_a * t19 + tmp16.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp1 + v21 + 0x8) = t20;
        v20--;
        v21 -= 16;
    } while (v20 >= 0);
    int t21 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x4);
    int t22 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x8);
    int t23 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0xc);
    int t24 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x10);
    int t25 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x14);
    int t26 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x18);
    int t27 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x1c);
    int t28 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x20);
    int t29 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x24);
    int t30 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x28);
    int t31 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x2c);
    int t32 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x30);
    int t33 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x34);
    int t34 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x38);
    int t35 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x3c);
    *((int *)&tmp15) = *(int *)a0->m_bodyB.m_storage->m_motion;
    *(int *)((char *)&tmp15 + 0x4) = t21;
    *(int *)((char *)&tmp15 + 0x8) = t22;
    *(int *)((char *)&tmp15 + 0xc) = t23;
    *((int *)&tmp14) = t24;
    *(int *)((char *)&tmp14 + 0x4) = t25;
    *(int *)((char *)&tmp14 + 0x8) = t26;
    *(int *)((char *)&tmp14 + 0xc) = t27;
    *((int *)&tmp13) = t28;
    *(int *)((char *)&tmp13 + 0x4) = t29;
    *(int *)((char *)&tmp13 + 0x8) = t30;
    *(int *)((char *)&tmp13 + 0xc) = t31;
    *((int *)&tmp12) = t32;
    *(int *)((char *)&tmp12 + 0x4) = t33;
    *(int *)((char *)&tmp12 + 0x8) = t34;
    *(int *)((char *)&tmp12 + 0xc) = t35;
    ((hkQuaternion *)&tmp2)->operator=(*(const hkQuaternion *)&tmp15);
    ((hkQuaternion *)&tmp3)->operator=(*(const hkQuaternion *)&tmp14);
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&tmp13);
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp12);
    int v22 = 2;
    int v23 = 32;
    do {
        __vec2x32float__ t36 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v23), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v23));
        __vec2x32float__ t37 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v23), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v23));
        __vec2x32float__ t38 = tmp13.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t17 + 0x20) + v23 + 0x8) + (tmp14.m_quad.m_b * t36 + (tmp15.m_quad.m_b * t37 + tmp12.m_quad.m_b));
        *(__vec2x32float__ *)((char *)tmp10 + v23) = tmp13.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t17 + 0x20) + v23 + 0x8) + (tmp14.m_quad.m_a * t36 + (tmp15.m_quad.m_a * t37 + tmp12.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp10 + v23 + 0x8) = t38;
        v22--;
        v23 -= 16;
    } while (v22 >= 0);
    hkCollideCapsuleUtilCapsVsTri((int)tmp1, (int)tmp10, (int)((char *)a2 + 0x8), 0, (int)tmp11, ((hkpTriangleShape *)t1)->m_radius, ((hkpTriangleShape *)t17)->m_radius, 3.40282e+38f);
    if (*(float *)((char *)tmp11 + 0x1c) < *(float *)((char *)tmp11 + 0x3c)) {
        ((hkQuaternion *)a3)->operator=(((const hkAt<0x10, hkQuaternion> *)tmp11)->m);
        return;
    }
    ((hkQuaternion *)a3)->operator=(((const hkAt<0x30, hkQuaternion> *)tmp11)->m);
}
#endif

// 0x80403A64, size 0x7C, hkCapsuleTriangleAgent3::cleanup
extern "C" int cleanup__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3) {
    for (int v1 = 0; v1 < 3; v1++) {
        if (((unsigned short *)a1)[v1] != 65535) {
            ((VObj_0_5_D846 *)a2)->f5(((unsigned short *)a1)[v1], a3);
            ((unsigned short *)a1)[v1] = 65535;
        }
    }
    return (int)((char *)a1 + 0x20);
}

// 0x80403AE0, size 0x40, hkCapsuleTriangleAgent3::removePoint
extern "C" int removePoint__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
    void *v1 = a2;
    for (int v2 = 0; v2 < 3; v2++) {
        if (a3 == *(unsigned short *)v1) {
            *(unsigned short *)((char *)a2 + v2 * 2) = 65535;
            return 65535;
        }
        v1 = ((char *)v1 + 0x2);
    }
    return (int)v1;
}

// 0x80403B20, size 0x38, hkCapsuleTriangleAgent3::commitPotential
extern "C" void commitPotential__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
    void *v1 = a2;
    for (int v2 = 0; v2 < 3; v2++) {
        if (*(unsigned short *)v1 == 65535) {
            *(unsigned short *)((char *)a2 + v2 * 2) = a3;
            return;
        }
        v1 = ((char *)v1 + 0x2);
    }
}

// 0x80403B58, size 0x4, hkCapsuleTriangleAgent3::createZombie
extern "C" void createZombie__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
}

// 0x80403B5C, size 0x4, hkCapsuleTriangleAgent3::destroy
extern "C" int destroy__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5) {
    return cleanup__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(a1, a2, a3, a4);
}

#ifdef NON_MATCHING
// 0x80403B60, size 0x55C, hkCapsuleTriangleAgent3::process. Compiles, but does not match the original code.
extern "C" int process__23hkCapsuleTriangleAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3ProcessInput *a0, hkpAgentEntry *a1, void *a2, hkVector4 *a3, hkpProcessCollisionOutput *a4) {
    hkVector4 tmp1[2];
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10[3];
    hkVector4 tmp11[7];
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    hkVector4 tmp16;
    hkVector4 tmp17;
    hkVector4 tmp18;
    hkVector4 tmp19;
    HK_TIMER_B("TtCapsTri3");
    void *t1 = a0->m_bodyA.m_storage->m_motion;
    *(hkpShape **)((char *)tmp11 + 0x60) = a0->m_bodyA.m_storage->m_shape;
    int t2 = *(int *)((char *)t1 + 0x8);
    int t3 = *(int *)((char *)t1 + 0xc);
    int t4 = *(int *)((char *)t1 + 0x18);
    int t5 = *(int *)((char *)t1 + 0x1c);
    int t6 = *(int *)((char *)tmp11 + 0x60) + 32;
    int t7 = *(int *)((char *)t1 + 0x28);
    int t8 = *(int *)((char *)t1 + 0x2c);
    int t9 = *(int *)t1;
    int t10 = *(int *)((char *)t1 + 0x4);
    int t11 = *(int *)((char *)t1 + 0x10);
    int t12 = *(int *)((char *)t1 + 0x14);
    int t13 = *(int *)((char *)t1 + 0x20);
    int t14 = *(int *)((char *)t1 + 0x24);
    int t15 = *(int *)((char *)t1 + 0x30);
    int t16 = *(int *)((char *)t1 + 0x34);
    int t17 = *(int *)((char *)t1 + 0x3c);
    *(int *)((char *)&tmp16 + 0x8) = *(int *)((char *)t1 + 0x38);
    *((int *)&tmp19) = t9;
    hkpShape *t18 = a0->m_bodyB.m_storage->m_shape;
    *(int *)((char *)&tmp19 + 0x4) = t10;
    *(int *)((char *)&tmp16 + 0xc) = t17;
    *(int *)((char *)&tmp19 + 0x8) = t2;
    *(int *)((char *)&tmp19 + 0xc) = t3;
    tmp6.m_quad.m_b = tmp19.m_quad.m_b;
    *(int *)((char *)&tmp18 + 0x8) = t4;
    *(int *)((char *)&tmp18 + 0xc) = t5;
    tmp7.m_quad.m_b = tmp18.m_quad.m_b;
    *(int *)((char *)&tmp17 + 0x8) = t7;
    *(int *)((char *)&tmp17 + 0xc) = t8;
    tmp8.m_quad.m_b = tmp17.m_quad.m_b;
    *((int *)&tmp18) = t11;
    *(int *)((char *)&tmp18 + 0x4) = t12;
    *((int *)&tmp17) = t13;
    *(int *)((char *)&tmp17 + 0x4) = t14;
    *((int *)&tmp16) = t15;
    *(int *)((char *)&tmp16 + 0x4) = t16;
    tmp6.m_quad.m_a = tmp19.m_quad.m_a;
    tmp7.m_quad.m_a = tmp18.m_quad.m_a;
    tmp8.m_quad.m_a = tmp17.m_quad.m_a;
    ((hkQuaternion *)&tmp9)->operator=(*(const hkQuaternion *)&tmp16);
    int v20 = 1;
    int v21 = 16;
    do {
        __vec2x32float__ t19 = ps_merge11(*(__vec2x32float__ *)(t6 + v21), *(__vec2x32float__ *)(t6 + v21));
        __vec2x32float__ t20 = ps_merge00(*(__vec2x32float__ *)(t6 + v21), *(__vec2x32float__ *)(t6 + v21));
        __vec2x32float__ t21 = tmp17.m_quad.m_b * (__vec2x32float__)*(float *)((char *)(t6 + v21) + 0x8) + (tmp18.m_quad.m_b * t19 + (tmp19.m_quad.m_b * t20 + tmp16.m_quad.m_b));
        *(__vec2x32float__ *)((char *)tmp1 + v21) = tmp17.m_quad.m_a * (__vec2x32float__)*(float *)((char *)(t6 + v21) + 0x8) + (tmp18.m_quad.m_a * t19 + (tmp19.m_quad.m_a * t20 + tmp16.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp1 + v21 + 0x8) = t21;
        v20--;
        v21 -= 16;
    } while (v20 >= 0);
    int t22 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x8);
    int t23 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0xc);
    int t24 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x18);
    int t25 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x1c);
    int t26 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x28);
    int t27 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x2c);
    int t28 = *(int *)a0->m_bodyB.m_storage->m_motion;
    int t29 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x4);
    int t30 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x10);
    int t31 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x14);
    int t32 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x20);
    int t33 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x24);
    int t34 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x30);
    int t35 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x38);
    int t36 = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x3c);
    *(int *)((char *)&tmp12 + 0x4) = *(int *)((char *)a0->m_bodyB.m_storage->m_motion + 0x34);
    *((int *)&tmp12) = t34;
    *(int *)((char *)&tmp15 + 0x8) = t22;
    *(int *)((char *)&tmp15 + 0xc) = t23;
    tmp2.m_quad.m_b = tmp15.m_quad.m_b;
    *(int *)((char *)&tmp14 + 0x8) = t24;
    *(int *)((char *)&tmp14 + 0xc) = t25;
    tmp3.m_quad.m_b = tmp14.m_quad.m_b;
    *(int *)((char *)&tmp13 + 0x8) = t26;
    *(int *)((char *)&tmp13 + 0xc) = t27;
    tmp4.m_quad.m_b = tmp13.m_quad.m_b;
    *((int *)&tmp15) = t28;
    *(int *)((char *)&tmp15 + 0x4) = t29;
    *((int *)&tmp14) = t30;
    *(int *)((char *)&tmp14 + 0x4) = t31;
    *((int *)&tmp13) = t32;
    *(int *)((char *)&tmp13 + 0x4) = t33;
    *(int *)((char *)&tmp12 + 0x8) = t35;
    *(int *)((char *)&tmp12 + 0xc) = t36;
    tmp2.m_quad.m_a = tmp15.m_quad.m_a;
    tmp3.m_quad.m_a = tmp14.m_quad.m_a;
    tmp4.m_quad.m_a = tmp13.m_quad.m_a;
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp12);
    int v22 = 2;
    int v23 = 32;
    do {
        __vec2x32float__ t37 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t18 + 0x20) + v23), *(__vec2x32float__ *)((char *)((char *)t18 + 0x20) + v23));
        __vec2x32float__ t38 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t18 + 0x20) + v23), *(__vec2x32float__ *)((char *)((char *)t18 + 0x20) + v23));
        __vec2x32float__ t39 = tmp13.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t18 + 0x20) + v23 + 0x8) + (tmp14.m_quad.m_b * t37 + (tmp15.m_quad.m_b * t38 + tmp12.m_quad.m_b));
        *(__vec2x32float__ *)((char *)tmp10 + v23) = tmp13.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t18 + 0x20) + v23 + 0x8) + (tmp14.m_quad.m_a * t37 + (tmp15.m_quad.m_a * t38 + tmp12.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp10 + v23 + 0x8) = t39;
        v22--;
        v23 -= 16;
    } while (v22 >= 0);
    hkCollideCapsuleUtilCapsVsTri((int)tmp1, (int)tmp10, (int)((char *)a2 + 0x8), 1, (int)tmp11, *(float *)((char *)*(void **)((char *)tmp11 + 0x60) + 0x10), ((hkpTriangleShape *)t18)->m_radius, 3.40282e+38f);
    int v24;
    if (*(float *)((char *)tmp11 + 0x1c) < *(float *)((char *)tmp11 + 0x3c)) {
        v24 = 0;
        ((hkQuaternion *)a3)->operator=(((const hkAt<0x10, hkQuaternion> *)tmp11)->m);
    } else {
        v24 = 1;
        ((hkQuaternion *)a3)->operator=(((const hkAt<0x30, hkQuaternion> *)tmp11)->m);
    }
    int v25 = 0;
    for (int v26 = 0; v26 < 3; v26++) {
        hkpProcessCollisionInput *t40 = a0->m_input.m_storage;
        unsigned short v27 = ((unsigned short *)a2)[v26];
        if (((xS32_286e *)tmp11)[v26].x1c < t40->m_tolerance.m_storage) {
            if (v27 == 65535) {
                if (a4->m_potentialContacts.m_storage) {
                    if (!((VObj_0_4_E2EA *)a0->m_contactMgr.m_storage)->f4(1)) {
                        ContactRef *t41 = a4->m_potentialContacts.m_storage->m_firstFreePotentialContact;
                        a4->m_potentialContacts.m_storage->m_firstFreePotentialContact = (ContactRef *)((char *)t41 + 0xc);
                        t41->m_contactPoint = a4->m_firstFreeContactPoint.m_storage;
                        t41->m_agentData = a2;
                        t41->m_agentEntry = a1;
                        hkpProcessCdPoint *t42 = a4->m_firstFreeContactPoint.m_storage;
                        a4->m_firstFreeContactPoint.m_storage = (hkpProcessCdPoint *)((char *)t42 + 0x30);
                        ((hkQuaternion *)&t42->m_contact.m_position)->operator=(*(const hkQuaternion *)((char *)&((xE32 *)tmp11)[v26]));
                        ((hkQuaternion *)&t42->m_contact.m_separatingNormal)->operator=(*(const hkQuaternion *)((char *)&((xE32 *)((char *)tmp11 + 0x10))[v26]));
                        t42->m_contactPointId.m_storage = v27;
                        if (v26 == v24 && a4->m_potentialContacts.m_storage) {
                            hkpProcessCdPoint **t43 = a4->m_potentialContacts.m_storage->m_firstFreeRepresentativeContact;
                            *t43 = t42;
                            a4->m_potentialContacts.m_storage->m_firstFreeRepresentativeContact++;
                        }
                        v25++;
                    } else if (v27 != 65535) {
                        hkpProcessCdPoint *t44 = a4->m_firstFreeContactPoint.m_storage;
                        a4->m_firstFreeContactPoint.m_storage = (hkpProcessCdPoint *)((char *)t44 + 0x30);
                        ((hkQuaternion *)&t44->m_contact.m_position)->operator=(*(const hkQuaternion *)((char *)&((xE32 *)tmp11)[v26]));
                        ((hkQuaternion *)&t44->m_contact.m_separatingNormal)->operator=(*(const hkQuaternion *)((char *)&((xE32 *)((char *)tmp11 + 0x10))[v26]));
                        t44->m_contactPointId.m_storage = v27;
                        if (v26 == v24 && a4->m_potentialContacts.m_storage) {
                            hkpProcessCdPoint **t45 = a4->m_potentialContacts.m_storage->m_firstFreeRepresentativeContact;
                            *t45 = t44;
                            a4->m_potentialContacts.m_storage->m_firstFreeRepresentativeContact++;
                        }
                        v25++;
                    }
                } else {
                    v27 = ((VObj_0_3_CF48 *)a0->m_contactMgr.m_storage)->f3(a0->m_bodyA.m_storage, a0->m_bodyB.m_storage, t40, a4, 0, (int)((char *)&((xE32 *)tmp11)[v26]));
                    if (v27 != 65535) {
                        hkpProcessCdPoint *t46 = a4->m_firstFreeContactPoint.m_storage;
                        a4->m_firstFreeContactPoint.m_storage = (hkpProcessCdPoint *)((char *)t46 + 0x30);
                        ((hkQuaternion *)&t46->m_contact.m_position)->operator=(*(const hkQuaternion *)((char *)&((xE32 *)tmp11)[v26]));
                        ((hkQuaternion *)&t46->m_contact.m_separatingNormal)->operator=(*(const hkQuaternion *)((char *)&((xE32 *)((char *)tmp11 + 0x10))[v26]));
                        t46->m_contactPointId.m_storage = v27;
                        if (v26 == v24 && a4->m_potentialContacts.m_storage) {
                            hkpProcessCdPoint **t47 = a4->m_potentialContacts.m_storage->m_firstFreeRepresentativeContact;
                            *t47 = t46;
                            a4->m_potentialContacts.m_storage->m_firstFreeRepresentativeContact++;
                        }
                        v25++;
                    }
                }
            } else if (v27 != 65535) {
                hkpProcessCdPoint *t48 = a4->m_firstFreeContactPoint.m_storage;
                a4->m_firstFreeContactPoint.m_storage = (hkpProcessCdPoint *)((char *)t48 + 0x30);
                ((hkQuaternion *)&t48->m_contact.m_position)->operator=(*(const hkQuaternion *)((char *)&((xE32 *)tmp11)[v26]));
                ((hkQuaternion *)&t48->m_contact.m_separatingNormal)->operator=(*(const hkQuaternion *)((char *)&((xE32 *)((char *)tmp11 + 0x10))[v26]));
                t48->m_contactPointId.m_storage = v27;
                if (v26 == v24 && a4->m_potentialContacts.m_storage) {
                    hkpProcessCdPoint **t49 = a4->m_potentialContacts.m_storage->m_firstFreeRepresentativeContact;
                    *t49 = t48;
                    a4->m_potentialContacts.m_storage->m_firstFreeRepresentativeContact++;
                }
                v25++;
            }
        } else if (v27 != 65535) {
            ((VObj_0_5_D846 *)a0->m_contactMgr.m_storage)->f5(v27, a4->m_constraintOwner.m_storage);
            v27 = 65535;
        }
        ((unsigned short *)a2)[v26] = v27;
    }
    a1->m_numContactPoints = v25;
    HK_TIMER_B("Et");
    return (int)((char *)a2 + 0x20);
}
#endif
