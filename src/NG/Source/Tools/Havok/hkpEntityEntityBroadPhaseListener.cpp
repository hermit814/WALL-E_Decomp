// hkpEntityEntityBroadPhaseListener.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[34]; const unsigned char pool_0000[34] = { 104, 107, 112, 69, 110, 116, 105, 116, 121, 69, 110, 116, 105, 116, 121, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int hkAgentNnMachine_FindAgent(void *, void *);
extern "C" void removeAgent__17hkpWorldAgentUtilFP15hkpAgentNnEntry(hkpAgentNnEntry *);
#ifdef NON_MATCHING
typedef struct xE10 { char b[10]; } xE10;
typedef struct xE64 { char b[64]; } xE64;
extern "C" void addAgent__17hkpWorldAgentUtilFP19hkpLinkedCollidableP19hkpLinkedCollidableRC24hkpProcessCollisionInput(hkpLinkedCollidable *, hkpLinkedCollidable *, const hkpProcessCollisionInput *);
#endif

// 0x803BCA1C, size 0x24, hkpEntityEntityBroadPhaseListener::constructor
hkpEntityEntityBroadPhaseListener::hkpEntityEntityBroadPhaseListener(hkpWorld *world) {
    m_world = world;
}

#ifdef NON_MATCHING
// 0x803BCA40, size 0x64, hkpEntityEntityBroadPhaseListener::addCollisionPair. Compiles, but does not match the original code.
extern "C" void addCollisionPair__33hkpEntityEntityBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair(hkpEntityEntityBroadPhaseListener *a0, void *a1) {
    void *t1 = *(void **)a1;
    void *t2 = *(void **)((char *)a1 + 0x4);
    char t3 = *(char *)((char *)t1 + 0x5);
    char t4 = *(char *)((char *)t2 + 0x5);
    hkpProcessCollisionInput *t5 = a0->m_world->m_collisionInput;
    char t6 = *(char *)((char *)((int)((char *)&((xE10 *)t5->m_dispatcher.m_storage)[*(unsigned short *)((char *)t1 + t3 + 0x1a)]) + *(unsigned short *)((char *)t2 + t4 + 0x1a)) + 0x1ab0);
    if (!t6) {
        return;
    }
    t5->m_createPredictiveAgents.m_storage = *(int *)((char *)&((xE64 *)t5->m_dispatcher.m_storage)[t6] + 0x1b30);
    addAgent__17hkpWorldAgentUtilFP19hkpLinkedCollidableP19hkpLinkedCollidableRC24hkpProcessCollisionInput((hkpLinkedCollidable *)((char *)t1 + t3), (hkpLinkedCollidable *)((char *)t2 + t4), t5);
}
#endif

// 0x803BCAA4, size 0x4C, hkpEntityEntityBroadPhaseListener::removeCollisionPair
struct hkpWorldAgentUtil {
    static void addAgent(hkpLinkedCollidable *collA, hkpLinkedCollidable *collB, const hkpProcessCollisionInput &input);
    static void removeAgent(hkpAgentNnEntry *entry);
};
static inline hkpLinkedCollidable *OwnerOf(const hkpTypedBroadPhaseHandle *h) { return (hkpLinkedCollidable *)((char *)h + h->m_ownerOffset); }
void hkpEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    hkpLinkedCollidable *collA = OwnerOf(pair.getElementA());
    hkpLinkedCollidable *collB = OwnerOf(pair.getElementB());
    hkpAgentNnEntry *entry = (hkpAgentNnEntry *)hkAgentNnMachine_FindAgent(collA, collB);
    if (entry) {
        hkpWorldAgentUtil::removeAgent(entry);
    }
}

// 0x803BCAF0, size 0x54, hkpEntityEntityBroadPhaseListener::destructor
extern "C" void *__dt__33hkpEntityEntityBroadPhaseListenerFv(hkpEntityEntityBroadPhaseListener *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 4);
    }
    return self;
}

// 0x803BCB44, size 0x8, TODO: @8@removeCollisionPair__33hkpEntityEntityBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
// 0x803BCB4C, size 0x8, TODO: @8@addCollisionPair__33hkpEntityEntityBroadPhaseListenerFR28hkpTypedBroadPhaseHandlePair
// 0x803BCB54, size 0x8, TODO: @8@__dt__33hkpEntityEntityBroadPhaseListenerFv
