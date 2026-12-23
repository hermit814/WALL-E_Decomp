// hkpPredGskAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtPredGskf3");
}
// Functions and globals defined in other units, or later in this one
extern "C" int cleanup__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4);
#ifdef NON_MATCHING
typedef struct xS8_0890 { char p0[6]; unsigned short x6; } xS8_0890;
extern "C" void hkGskManifold_cleanup(void *, void *, int);
extern "C" void hkGskManifold_removePoint(void *, int);
#endif

// 0x8043B5F8, size 0x6C, TODO: initAgentFunc__15hkPredGskAgent3FRQ222hkpCollisionDispatcher11Agent3Funcs
// 0x8043B664, size 0x90, TODO: registerAgent3__15hkPredGskAgent3FP22hkpCollisionDispatcher12hkpShapeType12hkpShapeType
// 0x8043B6F4, size 0xB0, TODO: create__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv
// 0x8043B7A4, size 0x170, TODO: sepNormal__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPvR9hkVector4
#ifdef NON_MATCHING
// 0x8043B914, size 0x3C, hkPredGskAgent3::removePoint. Compiles, but does not match the original code.
extern "C" void removePoint__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a0, void *a1, unsigned short a2) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0xe);
    int v1 = 0;
    for (int i2 = 0; i2 < t1; i2++) {
        if (a2 == (unsigned int)((xS8_0890 *)((char *)a1 + 0xc))[v1].x6) {
            hkGskManifold_removePoint((void *)((char *)a1 + 0xc), v1);
            return;
        }
        v1++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8043B950, size 0x48, hkPredGskAgent3::commitPotential. Compiles, but does not match the original code.
extern "C" void commitPotential__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a0, void *a1, unsigned short a2) {
    int v1 = 0;
    for (int i1 = 0; i1 < *(unsigned char *)((char *)a1 + 0xe); i1++) {
        if (((xS8_0890 *)((char *)a1 + 0xc))[v1].x6 == 65535) {
            ((xS8_0890 *)((char *)a1 + 0xc))[v1].x6 = a2;
            return;
        }
        v1++;
    }
}
#endif

// 0x8043B998, size 0x3C, hkPredGskAgent3::createZombie
extern "C" void createZombie__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a0, void *a1, unsigned short a2) {
    void *v1;
    v1 = (void *)((char *)a1 + 0x10);
    for (int i1 = 0; i1 < *(unsigned char *)((char *)a1 + 0xe); i1++) {
        if (*(unsigned short *)((char *)v1 + 0x2) == (unsigned int)a2) {
            *(unsigned char *)v1 = 0;
            *(unsigned char *)((char *)v1 + 0x1) = 0;
            return;
        }
        v1 = (void *)((char *)v1 + 0x8);
    }
}

#ifdef NON_MATCHING
// 0x8043B9D4, size 0x80, hkPredGskAgent3::cleanup. Compiles, but does not match the original code.
extern "C" int cleanup__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4) {
    hkGskManifold_cleanup(((char *)a2 + 0xc), a3, (int)a4);
    unsigned char t1 = *(unsigned char *)((char *)a2 + 0xe);
    int t2 = *(unsigned char *)((char *)a2 + 0xc) + *(unsigned char *)((char *)a2 + 0xd);
    a1->m_numContactPoints = 0;
    return (int)(((char *)a2 + (((t1 << 3) + (t2 << 1) + 31) & 0xfffffff0)));
}
#endif

// 0x8043BA54, size 0x4, hkPredGskAgent3::destroy
extern "C" int destroy__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5) {
    return cleanup__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(a1, a2, a3, a4);
}

// 0x8043BA58, size 0x5D4, TODO: process__15hkPredGskAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
