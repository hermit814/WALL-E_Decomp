// hkpCapsuleTriangleAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtCapsTri3");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" int cleanup__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3);
extern "C" float setupPointTriangleDistanceCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil26PointTriangleDistanceCache(const hkVector4 *, void *);
#ifdef NON_MATCHING
extern "C" void commitPotential__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3);
extern "C" void createZombie__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3);
extern "C" int create__23hkCapsuleTriangleAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a0, hkpAgentEntry *a1, void *a2);
extern "C" int destroy__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5);
extern "C" int removePoint__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a1, void *a2, unsigned short a3);
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" int process__23hkCapsuleTriangleAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3ProcessInput *, hkpAgentEntry *, void *, hkVector4 *, hkpProcessCollisionOutput *);
extern "C" int registerAgent3__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher11Agent3Funcs12hkpShapeType12hkpShapeType(void *, hkpCollisionDispatcher::Agent3Funcs *, int, int);
extern "C" void sepNormal__23hkCapsuleTriangleAgent3FRC14hkpAgent3InputP13hkpAgentEntryPvR9hkVector4(const hkpAgent3Input *, hkpAgentEntry *, void *, hkVector4 *);
#endif

#ifdef NON_MATCHING
// 0x8040362C, size 0xCC, hkCapsuleTriangleAgent3::registerAgent3. Compiles, but does not match the original code.
extern "C" void registerAgent3__23hkCapsuleTriangleAgent3FP22hkpCollisionDispatcher(void *a0) {
    int tmp1;
    char loc_41[23];
    loc_41[0] = 0;
    loc_41[1] = 0;
    tmp1 = (int)create__23hkCapsuleTriangleAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv;
    char loc_40[1];
    loc_40[0] = 0;
    registerAgent3__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher11Agent3Funcs12hkpShapeType12hkpShapeType(a0, (hkpCollisionDispatcher::Agent3Funcs *)&tmp1, 6, 4);
}
#endif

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

// 0x80403754, size 0x310, TODO: sepNormal__23hkCapsuleTriangleAgent3FRC14hkpAgent3InputP13hkpAgentEntryPvR9hkVector4
#ifdef NON_MATCHING
// 0x80403A64, size 0x7C, hkCapsuleTriangleAgent3::cleanup. Compiles, but does not match the original code.
extern "C" int cleanup__23hkCapsuleTriangleAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3) {
    for (int v1 = 0; v1 < 3; v1++) {
        if (((unsigned short *)a1)[v1] != 65535) {
            ((VObj_0_5_663C *)a2)->f5();
            ((unsigned short *)a1)[v1] = 65535;
        }
    }
    return (int)((char *)a1 + 0x20);
}
#endif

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

// 0x80403B60, size 0x55C, TODO: process__23hkCapsuleTriangleAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
