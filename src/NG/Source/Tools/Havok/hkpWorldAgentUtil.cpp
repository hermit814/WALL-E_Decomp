// hkpWorldAgentUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void removeAgent__17hkpWorldAgentUtilFP15hkpAgentNnEntry(hkpAgentNnEntry *a0);
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
struct VObj_0_10_734F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(hkpAgentNnEntry *); };
extern "C" void hkAgentNnMachine_InvalidateTimInAgent(void *, int);
#ifdef NON_MATCHING
typedef struct xE32 { char b[32]; } xE32;
struct VObj_0_3_0019 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(hkpLinkedCollidable *, hkpLinkedCollidable *, const hkpProcessCollisionInput *); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" int getIslandFromAgentEntry__17hkpWorldAgentUtilFP15hkpAgentNnEntryP19hkpSimulationIslandP19hkpSimulationIsland(hkpAgentNnEntry *, hkpSimulationIsland *, hkpSimulationIsland *);
extern "C" int hkAgentNnMachine_CreateAgent(int, void *, void *, int, void *, int);
extern "C" void hkAgentNnMachine_DestroyAgent(int, void *, int);
extern "C" void hkAgentNnMachine_GetAgentType(void *, void *, void *, void *, void *);
extern "C" void mergeIslands__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityP9hkpEntity(hkpWorld *, hkpEntity *, hkpEntity *);
#endif

#ifdef NON_MATCHING
// 0x803DC0E4, size 0x188, hkpWorldAgentUtil::addAgent. Compiles, but does not match the original code.
extern "C" void addAgent__17hkpWorldAgentUtilFP19hkpLinkedCollidableP19hkpLinkedCollidableRC24hkpProcessCollisionInput(hkpLinkedCollidable *a0, hkpLinkedCollidable *a1, const hkpProcessCollisionInput *a2) {
    int tmp2;
    int tmp1;
    hkpLinkedCollidable *v3 = a0;
    hkpLinkedCollidable *v4 = a1;
    int v5 = 0;
    signed char t1 = a0->m_ownerOffset;
    signed char t2 = a1->m_ownerOffset;
    int v6 = 0;
    if (!(signed char)(*(unsigned char *)((char *)a0 + t1 + 0xd8) == 7) && !(signed char)(*(unsigned char *)((char *)a1 + t2 + 0xd8) == 7)) {
        v5 = 1;
    }
    if (v5 && (unsigned int)*(int *)((char *)a0 + t1 + 0xb8) != (unsigned int)*(int *)((char *)a1 + t2 + 0xb8)) {
        v6 = 1;
    }
    if (v6) {
        mergeIslands__21hkpWorldOperationUtilFP8hkpWorldP9hkpEntityP9hkpEntity((hkpWorld *)*(int *)((char *)a0 + t1 + 0x8), (hkpEntity *)((char *)a0 + t1), (hkpEntity *)((char *)a1 + t2));
    }
    void *v7 = *(void **)((char *)a0 + t1 + 0xb8);
    void *t3 = *(void **)((char *)a1 + t2 + 0xb8);
    if ((signed char)((*(unsigned short *)((char *)v7 + 0x20) ^ 65535) == 0)) {
        if (!(signed char)((*(unsigned short *)((char *)t3 + 0x20) ^ 65535) == 0)) {
            v7 = t3;
        }
    }
    hkAgentNnMachine_GetAgentType(v3, v4, (void *)a2, &tmp2, &tmp1);
    if (tmp1) {
        hkpLinkedCollidable *v8 = v3;
        v3 = v4;
        v4 = v8;
    }
    hkAgentNnMachine_CreateAgent((int)((char *)v7 + 0x58), v3, v4, tmp2, (void *)a2, ((VObj_0_3_0019 *)*(void **)((char *)((int)((char *)&((xE32 *)a2->m_dispatcher.m_storage)[*(char *)((char *)a0 + t1 + 0x80)]) + (*(char *)((char *)a1 + t2 + 0x80) << 2)) + 0xc))->f3(v3, v4, a2));
}
#endif

#ifdef NON_MATCHING
// 0x803DC26C, size 0x114, hkpWorldAgentUtil::removeAgent. Compiles, but does not match the original code.
extern "C" void removeAgent__17hkpWorldAgentUtilFP15hkpAgentNnEntry(hkpAgentNnEntry *a0) {
    hkpLinkedCollidable *t1 = a0->m_collidable[0];
    hkpLinkedCollidable *t2 = a0->m_collidable[1];
    signed char t3 = t1->m_ownerOffset;
    signed char t4 = t2->m_ownerOffset;
    void *t5 = *(void **)((char *)t1 + t3 + 0xb8);
    void *t6 = *(void **)((char *)t2 + t4 + 0xb8);
    void *v3;
    if (t5 == t6) {
        *(unsigned char *)((char *)t5 + 0x25) = (*(unsigned char *)((char *)t5 + 0x25) & 0xffffff3f) | ((1 & 0x3) << 6);
        v3 = t5;
    } else {
        if ((signed char)(*(unsigned char *)((char *)t1 + t3 + 0xd8) == 7)) {
            v3 = t6;
        } else {
            if ((signed char)(*(unsigned char *)((char *)t2 + t4 + 0xd8) == 7)) {
                v3 = t5;
            } else {
                int t7 = getIslandFromAgentEntry__17hkpWorldAgentUtilFP15hkpAgentNnEntryP19hkpSimulationIslandP19hkpSimulationIsland(a0, (hkpSimulationIsland *)t5, (hkpSimulationIsland *)t6);
                *(unsigned char *)((char *)*(void **)((char *)t1 + t3 + 0xb8) + 0x25) = (*(unsigned char *)((char *)*(void **)((char *)t1 + t3 + 0xb8) + 0x25) & 0xffffff3f) | ((1 & 0x3) << 6);
                *(unsigned char *)((char *)*(void **)((char *)t2 + t4 + 0xb8) + 0x25) = (*(unsigned char *)((char *)*(void **)((char *)t2 + t4 + 0xb8) + 0x25) & 0xffffff3f) | ((1 & 0x3) << 6);
                v3 = (void *)t7;
            }
        }
    }
    hkpContactMgr *t8 = a0->m_contactMgr;
    hkAgentNnMachine_DestroyAgent((int)((char *)v3 + 0x58), a0, *(int *)((char *)*(void **)((char *)v3 + 0x18) + 0x74));
    ((VObj_0_9_663C *)t8)->f9();
}
#endif

// 0x803DC380, size 0x60, hkpWorldAgentUtil::removeAgentAndItsToiEvents
extern "C" void removeAgentAndItsToiEvents__17hkpWorldAgentUtilFP15hkpAgentNnEntry(hkpAgentNnEntry *a1) {
    ((VObj_0_10_734F *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a1->m_collidable[0] + a1->m_collidable[0]->m_ownerOffset + 0xb8) + 0x18) + 0x8))->f10(a1);
    removeAgent__17hkpWorldAgentUtilFP15hkpAgentNnEntry(a1);
}

// 0x803DC3E0, size 0xA0, TODO: getIslandFromAgentEntry__17hkpWorldAgentUtilFP15hkpAgentNnEntryP19hkpSimulationIslandP19hkpSimulationIsland
// 0x803DC480, size 0x74, hkpWorldAgentUtil::invalidateTim
extern "C" void invalidateTim__17hkpWorldAgentUtilFP9hkpEntityR17hkpCollisionInput(hkpEntity *a1, hkpCollisionInput *a2) {
    int v1 = 0;
    while (v1 < a1->m_collidable.m_collisionEntries.m_size) {
        hkAgentNnMachine_InvalidateTimInAgent((void *)((xS8_3ccd *)a1->m_collidable.m_collisionEntries.m_data)[v1].x0, (int)a2);
        v1++;
    }
}

// 0x803DC4F4, size 0xAC, TODO: warpTime__17hkpWorldAgentUtilFP19hkpSimulationIslandffR17hkpCollisionInput
