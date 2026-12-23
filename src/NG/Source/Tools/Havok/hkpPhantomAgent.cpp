// hkpPhantomAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[16]; const unsigned char pool_0000[16] = { 104, 107, 112, 80, 104, 97, 110, 116, 111, 109, 65, 103, 101, 110, 116, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int createPhantomAgent__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4);
extern "C" void staticGetClosestPoints__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4);
extern "C" void staticGetPenetrations__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4);
extern "C" void staticLinearCast__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_24B9 { virtual void f0(); virtual void f1(void *, const hkpCdBody *); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_10_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int, int); };
extern "C" int __vt__15hkpPhantomAgent[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void registerCollisionAgent__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher10AgentFuncs12hkpShapeType12hkpShapeType(void *, hkpCollisionDispatcher::AgentFuncs *, int, int);
#ifdef NON_MATCHING
extern "C" void *__ct__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, hkpContactMgr *a3);
struct VObj_0_9_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(void *); };
struct VObj_0_9_11CE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(const hkpCdBody *, void *, const hkpCdBody *); };
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#endif

// 0x8038B31C, size 0x8C, hkpPhantomAgent::registerAgent
extern "C" void registerAgent__15hkpPhantomAgentFP22hkpCollisionDispatcher(void *a0) {
    hkpCollisionDispatcher::AgentFuncs tmp1;
    tmp1.m_isFlipped.m_bool = 0;
    tmp1.m_createFunc = (hkpCollisionAgent *(*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpContactMgr *))createPhantomAgent__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr;
    tmp1.m_getPenetrationsFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpCdBodyPairCollector *))staticGetPenetrations__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector;
    tmp1.m_getClosestPointFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpCollisionInput *, hkpCdPointCollector *))staticGetClosestPoints__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector;
    tmp1.m_linearCastFunc = (void (*)(hkpCdBody *, hkpCdBody *, hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))staticLinearCast__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector;
    tmp1.m_isPredictive.m_bool = 1;
    registerCollisionAgent__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher10AgentFuncs12hkpShapeType12hkpShapeType(a0, &tmp1, 29, -1);
    registerCollisionAgent__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher10AgentFuncs12hkpShapeType12hkpShapeType(a0, &tmp1, -1, 29);
}

// 0x8038B3A8, size 0x6C, hkpPhantomAgent::constructor
extern "C" void *__ct__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, hkpContactMgr *a3) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    const hkpCdBody *v1 = a1;
    *(hkpContactMgr **)((char *)a0 + 0x8) = a3;
    *(int *)a0 = (int)__vt__15hkpPhantomAgent;
    while (v1->m_parent) {
        v1 = v1->m_parent;
    }
    *(const hkpCdBody **)((char *)a0 + 0xc) = v1;
    const hkpCdBody *v2 = a2;
    while (v2->m_parent) {
        v2 = v2->m_parent;
    }
    *(const hkpCdBody **)((char *)a0 + 0x10) = v2;
    *(int *)((char *)a0 + 0x1c) = a1->m_shape->m_type.m_storage;
    *(int *)((char *)a0 + 0x20) = a2->m_shape->m_type.m_storage;
    return a0;
}

#ifdef NON_MATCHING
// 0x8038B414, size 0x12C, hkpPhantomAgent::createPhantomAgent. Compiles, but does not match the original code.
extern "C" int createPhantomAgent__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    void *v1 = a0;
    const hkpCdBody *v2 = a1;
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 36, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 36;
    void *v3 = (void *)(t2);
    if (t2) {
        v3 = (void *)((int)__ct__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr((void *)t2, (const hkpCdBody *)v1, v2, (hkpContactMgr *)a3));
    }
    if (*(int *)((char *)v3 + 0x1c) == 29) {
        void *t3 = *(void **)v1;
        void *v4 = v1;
        while (*(void **)((char *)v4 + 0xc)) {
            v4 = *(void **)((char *)v4 + 0xc);
        }
        const hkpCdBody *v5 = v2;
        while (v5->m_parent) {
            v5 = v5->m_parent;
        }
        ((VObj_0_9_6D01 *)t3)->f9(v4);
        *(void **)((char *)v3 + 0x14) = t3;
    }
    if (*(int *)((char *)v3 + 0x20) == 29) {
        hkpShape *t4 = v2->m_shape;
        while (v2->m_parent) {
            hkpShape *v6 = t4;
            v2 = v2->m_parent;
        }
        while (*(void **)((char *)v1 + 0xc)) {
            v1 = *(void **)((char *)v1 + 0xc);
        }
        ((VObj_0_9_11CE *)t4)->f9(v2, v1, a2);
        *(hkpShape **)((char *)v3 + 0x18) = t4;
    }
    return (int)v3;
}
#endif

// 0x8038B540, size 0x98, hkpPhantomAgent::cleanup
extern "C" void cleanup__15hkpPhantomAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(int *)((char *)self + 0x1c) == 29) {
        ((VObj_0_10_C6DC *)*(int *)((char *)self + 0x14))->f10(*(int *)((char *)self + 0xc), *(int *)((char *)self + 0x10));
    }
    if (*(int *)((char *)self + 0x20) == 29) {
        ((VObj_0_10_C6DC *)*(int *)((char *)self + 0x18))->f10(*(int *)((char *)self + 0x10), *(int *)((char *)self + 0xc));
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8038B5D8, size 0x54, hkpPhantomAgent::destructor
extern "C" void *__dt__15hkpPhantomAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8038B62C, size 0x4, hkpPhantomAgent::processCollision
extern "C" void processCollision__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
}

// 0x8038B630, size 0x14, hkpPhantomAgent::getPenetrations
extern "C" void getPenetrations__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    ((VObj_0_1_663C *)a4)->f1();
}

// 0x8038B644, size 0x20, hkpPhantomAgent::staticGetPenetrations
extern "C" void staticGetPenetrations__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    ((VObj_0_1_24B9 *)a3)->f1(self, a1);
}

// 0x8038B664, size 0x4, hkpPhantomAgent::getClosestPoints
extern "C" void getClosestPoints__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
}

// 0x8038B668, size 0x4, hkpPhantomAgent::staticGetClosestPoints
extern "C" void staticGetClosestPoints__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
}

// 0x8038B66C, size 0x4, hkpPhantomAgent::linearCast
extern "C" void linearCast__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
}

// 0x8038B670, size 0x4, hkpPhantomAgent::staticLinearCast
extern "C" void staticLinearCast__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
}
