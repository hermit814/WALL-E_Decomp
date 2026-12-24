// hkpNullAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[13]; const unsigned char pool_0000[13] = { 104, 107, 112, 78, 117, 108, 108, 65, 103, 101, 110, 116, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__12hkpNullAgent[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int hkNullAgentInstance[];

// 0x8038B12C, size 0x54, hkpNullAgent::destructor
extern "C" void *__dt__12hkpNullAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8038B180, size 0x20, hkpNullAgent::constructor
extern "C" void *__ct__12hkpNullAgentFv(void *self) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)self = (int)__vt__12hkpNullAgent;
    return self;
}

// 0x8038B1A0, size 0x4, hkpNullAgent::staticGetClosestPoints
extern "C" void staticGetClosestPoints__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
}

// 0x8038B1A4, size 0x4, hkpNullAgent::staticGetPenetrations
extern "C" void staticGetPenetrations__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
}

// 0x8038B1A8, size 0x4, hkpNullAgent::staticLinearCast
extern "C" void staticLinearCast__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
}

// 0x8038B1AC, size 0xC, hkpNullAgent::createNullAgent
extern "C" int createNullAgent__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    return (int)&hkNullAgentInstance;
}

// 0x8038B1B8, size 0xC, hkpNullAgent::getNullAgent
extern "C" int getNullAgent__12hkpNullAgentFv(void) {
    return (int)&hkNullAgentInstance;
}

// 0x8038B1C4, size 0x4, hkpNullAgent::cleanup
extern "C" void cleanup__12hkpNullAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
}

// 0x8038B1C8, size 0x4, hkpNullAgent::processCollision
extern "C" void processCollision__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
}

// 0x8038B1CC, size 0x4, hkpNullAgent::linearCast
extern "C" void linearCast__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
}

// 0x8038B1D0, size 0x4, hkpNullAgent::getClosestPoints
extern "C" void getClosestPoints__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
}

// 0x8038B1D4, size 0x4, hkpNullAgent::getPenetrations
extern "C" void getPenetrations__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
}

// 0x8038B1D8, size 0xC, TODO: __sinit_\hkpNullAgent_cpp
