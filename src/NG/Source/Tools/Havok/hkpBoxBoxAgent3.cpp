// hkpBoxBoxAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpBoxBoxAgent3_0(volatile float *f, volatile double *d) {
    *f = 0.01f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtBoxBox3");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" int cleanup__14hkBoxBoxAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3);
typedef struct xS4_d4a3 { char p0[2]; unsigned short x2; } xS4_d4a3;
extern "C" void *__ct__17hkpBoxBoxManifoldFv(void *);
#ifdef NON_MATCHING
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" int calcManifold__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold(void *, void *);
#endif

// 0x803FD250, size 0x68, hkBoxBoxAgent3::initAgentFunc
void hkBoxBoxAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f) {
    f.m_createFunc = create;
    f.m_processFunc = process;
    f.m_sepNormalFunc = 0;
    f.m_cleanupFunc = cleanup;
    f.m_removePointFunc = removePoint;
    f.m_commitPotentialFunc = commitPotential;
    f.m_createZombieFunc = createZombie;
    f.m_updateFilterFunc = 0;
    f.m_destroyFunc = destroy;
    f.m_isPredictive = false;
}

// 0x803FD2B8, size 0x78, hkBoxBoxAgent3::registerAgent3
void hkBoxBoxAgent3::registerAgent3(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::Agent3Funcs af;
    initAgentFunc(af);
    dispatcher->registerAgent3(af, HK_SHAPE_BOX, HK_SHAPE_BOX);
}

// 0x803FD330, size 0x3C, hkBoxBoxAgent3::create
extern "C" int create__14hkBoxBoxAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a1, hkpAgentEntry *a2, void *a3) {
    if (a3) {
        __ct__17hkpBoxBoxManifoldFv(a3);
    }
    return (int)((char *)a3 + 0x40);
}

#ifdef NON_MATCHING
// 0x803FD36C, size 0x88, hkBoxBoxAgent3::cleanup. Compiles, but does not match the original code.
extern "C" int cleanup__14hkBoxBoxAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3) {
    for (int v1 = 0; v1 < *(unsigned char *)((char *)a1 + 0x21); v1++) {
        if (((xS4_d4a3 *)a1)[v1].x2 != 65535) {
            ((VObj_0_5_D846 *)a2)->f5(((xS4_d4a3 *)a1)[v1].x2, a3);
        }
    }
    *(unsigned char *)((char *)a1 + 0x21) = 0;
    a0->m_numContactPoints = 0;
    return (int)((char *)a1 + 0x40);
}
#endif

// 0x803FD3F4, size 0x74, TODO: removePoint__14hkBoxBoxAgent3FP13hkpAgentEntryPvUs
// 0x803FD468, size 0x44, hkBoxBoxAgent3::commitPotential
extern "C" void commitPotential__14hkBoxBoxAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a0, void *a1, unsigned short a2) {
    int v1 = 0;
    for (int i1 = 0; i1 < *(unsigned char *)((char *)a1 + 0x21); i1++) {
        if (((xS4_d4a3 *)a1)[v1].x2 == 65535) {
            ((xS4_d4a3 *)a1)[v1].x2 = a2;
            return;
        }
        v1++;
    }
}

// 0x803FD4AC, size 0x4, hkBoxBoxAgent3::createZombie
extern "C" void createZombie__14hkBoxBoxAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3) {
}

// 0x803FD4B0, size 0x4, hkBoxBoxAgent3::destroy
extern "C" int destroy__14hkBoxBoxAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5) {
    return cleanup__14hkBoxBoxAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(a1, a2, a3, a4);
}

#ifdef NON_MATCHING
// 0x803FD4B4, size 0x2F0, hkBoxBoxAgent3::process. Compiles, but does not match the original code.
extern "C" int process__14hkBoxBoxAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3ProcessInput *a0, hkpAgentEntry *a1, void *a2, hkVector4 *a3, hkpProcessCollisionOutput *a4) {
    hkVector4 tmp13;
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp6;
    hkVector4 tmp5[14];
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1[2];
    HK_TIMER_B("TtBoxBox3");
    hkpShape *t1 = a0->m_bodyA.m_storage->m_shape;
    hkpShape *t2 = a0->m_bodyB.m_storage->m_shape;
    float t3 = a0->m_input.m_storage->m_tolerance.m_storage;
    tmp13.setAll(((hkpBoxShape *)t1)->m_radius);
    tmp12.setAdd4(((const hkAt<0x20, hkVector4> *)t1)->m, tmp13);
    tmp11.setAll(((hkpBoxShape *)t2)->m_radius);
    tmp10.setAdd4(((const hkAt<0x20, hkVector4> *)t2)->m, tmp11);
    *(hkpCdBody **)tmp1 = a0->m_bodyA.m_storage;
    *(hkpCdBody **)((char *)tmp1 + 0x4) = a0->m_bodyB.m_storage;
    *(hkpProcessCollisionInput **)((char *)tmp1 + 0x8) = a0->m_input.m_storage;
    *(hkpContactMgr **)((char *)tmp1 + 0xc) = a0->m_contactMgr.m_storage;
    *(hkpProcessCollisionOutput **)((char *)tmp1 + 0x10) = a4;
    *(void **)((char *)tmp1 + 0x14) = a0->m_bodyA.m_storage->m_motion;
    *(void **)((char *)tmp1 + 0x18) = a0->m_bodyB.m_storage->m_motion;
    hkVector4 tmp9 = a0->m_aTb.m_rotation.m_col0;
    hkVector4 tmp8 = a0->m_aTb.m_rotation.m_col1;
    tmp2.operator=(tmp9);
    tmp3.operator=(tmp8);
    hkVector4 tmp7 = a0->m_aTb.m_rotation.m_col2;
    *((int *)&tmp6) = *(int *)((char *)a0 + 0x40);
    *(int *)((char *)&tmp6 + 0x4) = *(int *)((char *)a0 + 0x44);
    *(int *)((char *)&tmp6 + 0x8) = *(int *)((char *)a0 + 0x48);
    tmp4.operator=(tmp7);
    *(int *)((char *)&tmp6 + 0xc) = *(int *)((char *)a0 + 0x4c);
    ((hkVector4 *)tmp5)->operator=(tmp6);
    *(int *)((char *)tmp5 + 0x10) = *((int *)&tmp12);
    *(int *)((char *)tmp5 + 0x14) = *(int *)((char *)&tmp12 + 0x4);
    *(int *)((char *)tmp5 + 0x18) = *(int *)((char *)&tmp12 + 0x8);
    *(int *)((char *)tmp5 + 0x1c) = *(int *)((char *)&tmp12 + 0xc);
    *(int *)((char *)tmp5 + 0x20) = *((int *)&tmp10);
    *(int *)((char *)tmp5 + 0x24) = *(int *)((char *)&tmp10 + 0x4);
    *(int *)((char *)tmp5 + 0x28) = *(int *)((char *)&tmp10 + 0x8);
    *(int *)((char *)tmp5 + 0x2c) = *(int *)((char *)&tmp10 + 0xc);
    *(float *)((char *)tmp5 + 0x60) = t3;
    *(float *)((char *)tmp5 + 0x64) = 0.01f;
    ((hkAt<0x30, hkVector4> *)tmp5)->m.setAll(t3);
    ((hkAt<0x40, hkVector4> *)tmp5)->m.setAdd4(((const hkAt<0x30, hkVector4> *)tmp5)->m, ((const hkAt<0x10, hkVector4> *)tmp5)->m);
    *(__vec2x32float__ *)((char *)tmp5 + 0x50) = (__vec2x32float__)t3 + *(__vec2x32float__ *)((char *)tmp5 + 0x20);
    *(__vec2x32float__ *)((char *)tmp5 + 0x58) = (__vec2x32float__)t3 + *(__vec2x32float__ *)((char *)tmp5 + 0x28);
    calcManifold__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold(tmp1, a2);
    a1->m_numContactPoints = *(unsigned char *)((char *)a2 + 0x21);
    HK_TIMER_B("Et");
    return (int)((char *)a2 + 0x40);
}
#endif
