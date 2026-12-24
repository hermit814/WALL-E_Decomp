// hkpPredGskCylinderAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpPredGskCylinderAgent3_0(volatile float *f, volatile double *d) {
    *f = 0.002f; *f = 1.0f; *f = 0.5f; *d = 0.0; *f = 0.1f; *f = 0.0f; *f = 0.05f; *f = 0.01f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtPredGskf3");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" int create__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *, hkpAgentEntry *, void *);
#endif

// 0x8043C02C, size 0xFC, hkPredGskCylinderAgent3::registerAgent3
void hkPredGskCylinderAgent3::registerAgent3(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::Agent3Funcs af;
    af.m_createFunc = create;
    af.m_processFunc = process;
    af.m_sepNormalFunc = hkPredGskAgent3::sepNormal;
    af.m_cleanupFunc = hkPredGskAgent3::cleanup;
    af.m_removePointFunc = hkPredGskAgent3::removePoint;
    af.m_commitPotentialFunc = hkPredGskAgent3::commitPotential;
    af.m_createZombieFunc = hkPredGskAgent3::createZombie;
    af.m_destroyFunc = hkPredGskAgent3::destroy;
    af.m_isPredictive = true;
    af.m_ignoreSymmetricVersion = true;
    dispatcher->registerAgent3(af, HK_SHAPE_CYLINDER, HK_SHAPE_CONVEX);
    af.m_reusePreviousEntry = true;
    dispatcher->registerAgent3(af, HK_SHAPE_CONVEX, HK_SHAPE_CYLINDER);
}

#ifdef NON_MATCHING
// 0x8043C128, size 0x80, hkPredGskCylinderAgent3::create. Compiles, but does not match the original code.
extern "C" void create__23hkPredGskCylinderAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a0, hkpAgentEntry *a1, void *a2) {
    create__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(a0, a1, a2);
    unsigned char t1 = *(unsigned char *)((char *)a2 + 0xb);
    *(unsigned char *)((char *)a2 + 0xb) &= 240;
    if ((int)a0->m_bodyA.m_storage->m_shape->m_type.m_storage == 3) {
        *(unsigned char *)((char *)a2 + 0xb) = *(unsigned char *)((char *)a2 + 0xb) | 5;
    }
    if ((int)a0->m_bodyB.m_storage->m_shape->m_type.m_storage == 3) {
        *(unsigned char *)((char *)a2 + 0xb) |= 10;
    }
}
#endif

// 0x8043C1A8, size 0x35C, TODO: separatingDistanceUsingCapsuleRepresentations__FRC21hkpAgent3ProcessInputP13hkpAgentEntryPv
// 0x8043C504, size 0xBD4, TODO: process__23hkPredGskCylinderAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
