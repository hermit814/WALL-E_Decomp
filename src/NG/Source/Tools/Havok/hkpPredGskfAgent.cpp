// hkpPredGskfAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtGsk");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, hkpContactMgr *);
extern "C" void *__ct__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, hkpContactMgr *);
extern "C" int __vt__16hkpPredGskfAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#ifdef NON_MATCHING
extern "C" int createPredGskfAgent__16hkpPredGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, const hkpContactMgr *a4);
extern "C" void registerCollisionAgent__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher10AgentFuncs12hkpShapeType12hkpShapeType(void *, hkpCollisionDispatcher::AgentFuncs *, int, int);
extern "C" void staticGetClosestPoints__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#endif

#ifdef NON_MATCHING
// 0x8038B674, size 0x6C, hkpPredGskfAgent::registerAgent. Compiles, but does not match the original code.
extern "C" void registerAgent__16hkpPredGskfAgentFP22hkpCollisionDispatcher(void *a0, void *a1) {
    hkpCollisionDispatcher::AgentFuncs tmp1;
    tmp1.m_createFunc = (hkpCollisionAgent *(*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpContactMgr *))createPredGskfAgent__16hkpPredGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr;
    tmp1.m_getPenetrationsFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpCdBodyPairCollector *))staticGetPenetrations__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector;
    tmp1.m_getClosestPointFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpCdPointCollector *))staticGetClosestPoints__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector;
    tmp1.m_linearCastFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector;
    tmp1.m_isFlipped.m_bool = 0;
    tmp1.m_isPredictive.m_bool = 1;
    registerCollisionAgent__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher10AgentFuncs12hkpShapeType12hkpShapeType(a0, &tmp1, 1, 1);
}
#endif

// 0x8038B6E0, size 0xD0, hkpPredGskfAgent::createPredGskfAgent
static inline void *createPredGskfAgent__16hkpPredGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_inl1(int t1) {
    return (void *)t1;
}
extern "C" int createPredGskfAgent__16hkpPredGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, const hkpContactMgr *a4) {
    void *v1;
    if (a3) {
        int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 128, 31);
        *(unsigned short *)((char *)t2 + 0x4) = 128;
        if (v1 = createPredGskfAgent__16hkpPredGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_inl1(t2)) {
            __ct__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(v1, (const hkpCdBody *)a0, a1, (hkpContactMgr *)a3);
            *(int *)v1 = (int)__vt__16hkpPredGskfAgent;
        }
    } else {
        int t3 = 48;
        t3 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, t3, 31);
        *(unsigned short *)((char *)t3 + 0x4) = 48;
        v1 = t3 ? __ct__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr((void *)t3, (const hkpCdBody *)a0, a1, (hkpContactMgr *)a3) : (void *)t3;
        v1 = (void *)v1;
    }
    return (int)v1;
}

// 0x8038B7B0, size 0x78C, TODO: processCollision__16hkpPredGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
