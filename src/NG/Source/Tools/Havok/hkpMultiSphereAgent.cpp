// hkpMultiSphereAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f;
}
extern const unsigned char pool_0004[39]; const unsigned char pool_0004[39] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_002C[49]; const unsigned char pool_002C[49] __attribute__((aligned(2))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0060[20]; const unsigned char pool_0060[20] __attribute__((aligned(4))) = { 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 65, 103, 101, 110, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_7_D7D9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpConstraintOwner *); };
extern "C" void *__ct__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#ifdef NON_MATCHING
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

// 0x80386620, size 0xCC, TODO: registerAgent__19hkpMultiSphereAgentFP22hkpCollisionDispatcher
// 0x803866EC, size 0x84, hkpMultiSphereAgent::createListAAgent
extern "C" void createListAAgent__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 56, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 56;
    if (t2) {
        __ct__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr((void *)t2, (const hkpCdBody *)self, a1, (const hkpCollisionInput *)a2, (hkpContactMgr *)a3);
    }
}

// 0x80386770, size 0x7C, TODO: createListBAgent__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x803867EC, size 0x378, hkpMultiSphereAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__19hkpMultiSphereAgentFv(void *self, int a1) {
    if (self) {
        if (((char *)self + 0xc)) {
            hkArrayDtor<8, 0>(((char *)self + 0xc));
            hkDeleteIf<44>(((char *)self + 0xc), -1);
        }
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
        }
    }
    return self;
}
#endif

// 0x80386B64, size 0x414, TODO: __ct__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x80386F78, size 0xA4, hkpMultiSphereAgent::cleanup
extern "C" void cleanup__19hkpMultiSphereAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x10)) {
        ((VObj_0_7_D7D9 *)*(int *)((char *)(*(int *)((char *)self + 0xc) + v1 * 8) + 0x4))->f7(a1);
        v1++;
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8038701C, size 0x370, TODO: processCollision__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8038738C, size 0x328, TODO: getClosestPoints__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x803876B4, size 0x33C, TODO: staticGetClosestPoints__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x803879F0, size 0x32C, TODO: linearCast__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x80387D1C, size 0x344, TODO: staticLinearCast__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x80388060, size 0x340, TODO: getPenetrations__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x803883A0, size 0x354, TODO: staticGetPenetrations__19hkpMultiSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x803886F4, size 0x1AC, TODO: linearCast__40hkpSymmetricAgent<19hkpMultiSphereAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCo...
// 0x803888A0, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpMultiSphereAgent below
// 0x803888E8, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpMultiSphereAgent below
// 0x80388930, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpMultiSphereAgent below
// 0x8038897C, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpMultiSphereAgent below
// 0x803889C8, size 0x1BC, TODO: staticLinearCast__50hkpSymmetricAgentLinearCast<19hkpMultiSphereAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollecto...
// 0x80388B84, size 0x174, TODO: processCollision__50hkpSymmetricAgentLinearCast<19hkpMultiSphereAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOu...
// 0x80388CF8, size 0x4, TODO: updateShapeCollectionFilter__50hkpSymmetricAgentLinearCast<19hkpMultiSphereAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner
// 0x80388CFC, size 0x3C8, TODO: __dt__40hkpSymmetricAgent<19hkpMultiSphereAgent>Fv

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMultiSphereAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
}
#pragma dont_inline reset
