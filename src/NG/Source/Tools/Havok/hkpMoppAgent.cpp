// hkpMoppAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f;
}
extern const unsigned char pool_0008[32]; const unsigned char pool_0008[32] __attribute__((aligned(8))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 77, 111, 112, 112, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0028[42]; const unsigned char pool_0028[42] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 77, 111, 112, 112, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0054[13]; const unsigned char pool_0054[13] __attribute__((aligned(4))) = { 104, 107, 112, 77, 111, 112, 112, 65, 103, 101, 110, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtMopp");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__14hkpBvTreeAgentFP13hkpContactMgr(void *, hkpContactMgr *);
extern "C" int __vt__12hkpMoppAgent[];
#ifdef NON_MATCHING
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

// 0x80381A68, size 0x3C, hkpMoppAgent::constructor
extern "C" void *__ct__12hkpMoppAgentFP13hkpContactMgr(void *self, hkpContactMgr *a1) {
    __ct__14hkpBvTreeAgentFP13hkpContactMgr(self, a1);
    *(int *)self = (int)__vt__12hkpMoppAgent;
    return self;
}

// 0x80381AA4, size 0xF8, TODO: registerAgent__12hkpMoppAgentFP22hkpCollisionDispatcher
// 0x80381B9C, size 0xBC, TODO: createBvBvAgent__12hkpMoppAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x80381C58, size 0x234, hkpMoppAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__12hkpMoppAgentFv(void *self, int a1) {
    if (self) {
        if (self) {
            hkArrayDtor<12, -1>(((char *)self + 0xc));
            hkBaseDtor(self);
            if (0 > 0) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
            }
        }
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
        }
    }
    return self;
}
#endif

// 0x80381E8C, size 0x288, TODO: staticLinearCast__12hkpMoppAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x80382114, size 0x1AC, TODO: linearCast__33hkpSymmetricAgent<12hkpMoppAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x803822C0, size 0x48, TODO: getPenetrations__43hkpSymmetricAgentLinearCast<12hkpMoppAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x80382308, size 0x48, TODO: staticGetPenetrations__43hkpSymmetricAgentLinearCast<12hkpMoppAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x80382350, size 0x4C, TODO: getClosestPoints__43hkpSymmetricAgentLinearCast<12hkpMoppAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x8038239C, size 0x4C, TODO: staticGetClosestPoints__43hkpSymmetricAgentLinearCast<12hkpMoppAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x803823E8, size 0x1BC, TODO: staticLinearCast__43hkpSymmetricAgentLinearCast<12hkpMoppAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkp...
// 0x803825A4, size 0x174, TODO: processCollision__43hkpSymmetricAgentLinearCast<12hkpMoppAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x80382718, size 0x10, TODO: updateShapeCollectionFilter__43hkpSymmetricAgentLinearCast<12hkpMoppAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner
// 0x80382728, size 0x284, TODO: __dt__33hkpSymmetricAgent<12hkpMoppAgent>Fv
