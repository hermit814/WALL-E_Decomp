// hkpBoxBoxAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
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
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
#endif

// 0x803FD250, size 0x68, TODO: initAgentFunc__14hkBoxBoxAgent3FRQ222hkpCollisionDispatcher11Agent3Funcs
// 0x803FD2B8, size 0x78, TODO: registerAgent3__14hkBoxBoxAgent3FP22hkpCollisionDispatcher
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
            ((VObj_0_5_663C *)a2)->f5();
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

// 0x803FD4B4, size 0x2F0, TODO: process__14hkBoxBoxAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
