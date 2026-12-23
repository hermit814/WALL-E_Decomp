// hkpBoxBoxAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.999f; *f = 0.01f;
}
extern const unsigned char pool_0008[15]; const unsigned char pool_0008[15] = { 104, 107, 112, 66, 111, 120, 66, 111, 120, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0018[28]; const unsigned char pool_0018[28] __attribute__((aligned(2))) = { 104, 107, 112, 73, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0034[18]; const unsigned char pool_0034[18] = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtBoxBox");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
typedef struct xE4 { char b[4]; } xE4;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void staticGetClosestPoints__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
#ifdef NON_MATCHING
extern "C" void *__ct__17hkpBoxBoxManifoldFv(void *);
extern "C" int __vt__14hkpBoxBoxAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void createGskfAgent__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *);
#endif

// 0x8035D4DC, size 0x40, TODO: initAgentFunc__14hkpBoxBoxAgentFRQ222hkpCollisionDispatcher10AgentFuncs
// 0x8035D51C, size 0x50, TODO: registerAgent__14hkpBoxBoxAgentFP22hkpCollisionDispatcher
#ifdef NON_MATCHING
// 0x8035D56C, size 0xC4, hkpBoxBoxAgent::createBoxBoxAgent. Compiles, but does not match the original code.
extern "C" void createBoxBoxAgent__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkpShape *t1 = a1->m_shape;
    if (*(float *)((char *)a2 + 0x4) >= 1.999f * *(float *)((char *)*(void **)a0 + 0x2c) || *(float *)((char *)a2 + 0x4) >= 1.999f * *(float *)((char *)t1 + 0x2c)) {
        createGskfAgent__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr((const hkpCdBody *)a0, a1, (const hkpCollisionInput *)a2, (hkpContactMgr *)a3);
        return;
    }
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, 80, 31);
    *(unsigned short *)((char *)t3 + 0x4) = 80;
    if (t3) {
        *(unsigned short *)((char *)t3 + 0x6) = 1;
        *(const hkpCollisionInput **)((char *)t3 + 0x8) = a3;
        *(int *)t3 = (int)__vt__14hkpBoxBoxAgent;
        __ct__17hkpBoxBoxManifoldFv((void *)(t3 + 16));
    }
}
#endif

// 0x8035D630, size 0x54, hkpCollisionAgent::destructor
extern "C" void *__dt__17hkpCollisionAgentFv(hkpCollisionAgent *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 31);
    }
    return self;
}

// 0x8035D684, size 0xA0, hkpBoxBoxAgent::cleanup
extern "C" void cleanup__14hkpBoxBoxAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    for (int v1 = 0; v1 < *(unsigned char *)((char *)a0 + 0x31); v1++) {
        ((VObj_0_5_D846 *)*(void **)((char *)a0 + 0x8))->f5(*(unsigned short *)((char *)&((xE4 *)a0)[v1] + 0x12), a1);
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}

// 0x8035D724, size 0x54, hkpBoxBoxAgent::destructor
extern "C" void *__dt__14hkpBoxBoxAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8035D778, size 0x2F8, TODO: processCollision__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8035DA70, size 0x32C, TODO: staticGetClosestPoints__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x8035DD9C, size 0x14, hkpBoxBoxAgent::getClosestPoints
extern "C" void getClosestPoints__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    staticGetClosestPoints__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(a1, a2, a3, a4);
}

// 0x8035DDB0, size 0x3B4, TODO: staticGetPenetrations__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x8035E164, size 0x14, hkpBoxBoxAgent::getPenetrations
extern "C" void getPenetrations__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x8035E178, size 0x10, TODO: __sinit_\hkpBoxBoxAgent_cpp
