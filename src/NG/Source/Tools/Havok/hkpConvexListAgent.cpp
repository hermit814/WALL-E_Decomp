// hkpConvexListAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = -1.0f; *f = 3.40282e+38f; *f = 0.0f; *f = 2.0f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0020[38]; const unsigned char pool_0020[38] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 67, 111, 110, 118, 101, 120, 76, 105, 115, 116, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0048[48]; const unsigned char pool_0048[48] __attribute__((aligned(4))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 67, 111, 110, 118, 101, 120, 76, 105, 115, 116, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0078[43]; const unsigned char pool_0078[43] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_00A4[53]; const unsigned char pool_00A4[53] __attribute__((aligned(2))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_00DC[33]; const unsigned char pool_00DC[33] __attribute__((aligned(4))) = { 104, 107, 112, 77, 97, 112, 80, 111, 105, 110, 116, 115, 84, 111, 83, 117, 98, 83, 104, 97, 112, 101, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_0100[19]; const unsigned char pool_0100[19] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 118, 101, 120, 76, 105, 115, 116, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0114[17]; const unsigned char pool_0114[17] __attribute__((aligned(2))) = { 104, 107, 112, 80, 114, 101, 100, 71, 115, 107, 102, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0128[13]; const unsigned char pool_0128[13] __attribute__((aligned(4))) = { 104, 107, 112, 71, 115, 107, 102, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0138[16]; const unsigned char pool_0138[16] __attribute__((aligned(4))) = { 104, 107, 112, 71, 115, 107, 66, 97, 115, 101, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0148[28]; const unsigned char pool_0148[28] = { 104, 107, 112, 73, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0168[24]; const unsigned char pool_0168[24] __attribute__((aligned(8))) = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0180[23]; const unsigned char pool_0180[23] = { 104, 107, 112, 67, 100, 66, 111, 100, 121, 80, 97, 105, 114, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_0198[18]; const unsigned char pool_0198[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_01AC[20]; const unsigned char pool_01AC[20] __attribute__((aligned(4))) = { 104, 107, 112, 67, 100, 80, 111, 105, 110, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_01C0[14]; const unsigned char pool_01C0[14] = { 104, 107, 112, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_01D0[19]; const unsigned char pool_01D0[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_01E4[13]; const unsigned char pool_01E4[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtCvxList");
    pool_use_string("StcheckHull");
    pool_use_string("Stchildren");
    pool_use_string("lt");
    pool_use_string("LtCvsListAgent");
    pool_use_string("Stchild");
    pool_use_string("LtCvxLst");
    pool_use_string("StTim");
    pool_use_string("StGsk");
    pool_use_string("StStream");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_8_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" void calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(void *, const hkpCollisionInput *, hkStatisticsCollector *);
extern "C" void commitPotential__12hkpGskfAgentFUs(void *, unsigned short);
extern "C" void createZombie__12hkpGskfAgentFUs(void *, unsigned short);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void hkAgent1nMachine_Destroy(void *, int, int, int);
extern "C" void hkAgent1nMachine_InvalidateTim(void *, void *);
extern "C" void hkAgent1nMachine_WarpTime(void *, void *, float, float);
extern "C" void hkGskManifold_cleanup(void *, void *, int);
extern "C" void invalidateTim__15hkpGskBaseAgentFR17hkpCollisionInput(void *, hkpCollisionInput *);
extern "C" void removePoint__12hkpGskfAgentFUs(void *, unsigned short);
extern "C" void staticGetClosestPoints__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
extern "C" void warpTime__15hkpGskBaseAgentFffR17hkpCollisionInput(void *, float, float, hkpCollisionInput *);
#ifdef NON_MATCHING
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
extern "C" void *__ct__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, hkpContactMgr *);
extern "C" int __vt__18hkpConvexListAgent[];
extern "C" void hkAgent1nMachine_Create(void *);
extern "C" void hkAgent1nMachine_UpdateShapeCollectionFilter(int, int);
extern "C" void init__11hkpGskCacheFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform(hkpGskCache *, const hkpConvexShape *, const hkpConvexShape *, const hkTransform *);
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#endif

#ifdef NON_MATCHING
// 0x8036D074, size 0xB8, hkpConvexListAgent::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkTransform tmp1;
    __ct__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(a0, a1, a2, a4);
    *(int *)a0 = (int)__vt__18hkpConvexListAgent;
    *(hkpCollisionDispatcher **)((char *)a0 + 0x74) = a3->m_dispatcher.m_storage;
    *(unsigned char *)((char *)a0 + 0x78) = 1;
    *(unsigned char *)((char *)a0 + 0x79) = 0;
    hkpShape *t1 = a1->m_shape;
    hkpShape *t2 = a2->m_shape;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp1, (const hkTransform *)a1->m_motion, (const hkTransform *)a2->m_motion);
    init__11hkpGskCacheFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform((hkpGskCache *)((char *)a0 + 0xc), (const hkpConvexShape *)t1, (const hkpConvexShape *)t2, &tmp1);
    *(float *)((char *)a0 + 0x2c) = -1.0f;
    *(float *)((char *)a0 + 0x18) = -1.0f;
    return a0;
}
#endif

// 0x8036D12C, size 0x54, hkpGskfAgent::destructor
extern "C" void *__dt__12hkpGskfAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8036D180, size 0x54, hkpGskBaseAgent::destructor
extern "C" void *__dt__15hkpGskBaseAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8036D1D4, size 0x54, hkpPredGskfAgent::destructor
extern "C" void *__dt__16hkpPredGskfAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8036D228, size 0x194, TODO: createConvexConvexListAgent__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x8036D3BC, size 0x18C, TODO: createConvexListConvexAgent__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x8036D548, size 0x54, hkpConvexListAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__18hkpConvexListAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}
#endif

// 0x8036D59C, size 0x24C, TODO: createConvexListConvexListAgent__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x8036D7E8, size 0xF8, TODO: registerAgent__18hkpConvexListAgentFP22hkpCollisionDispatcher
#ifdef NON_MATCHING
// 0x8036D8E0, size 0x70, hkpConvexListAgent::updateShapeCollectionFilter. Compiles, but does not match the original code.
extern "C" void updateShapeCollectionFilter__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpConstraintOwner *a4) {
    int tmp1[9];
    if (!*(char *)((char *)a0 + 0x78)) {
        tmp1[0] = (int)a1;
        tmp1[1] = (int)a2;
        tmp1[4] = (int)a3;
        tmp1[5] = *(int *)((char *)a0 + 0x8);
        tmp1[6] = (int)a4;
        hkpShape *t1 = a2->m_shape;
        tmp1[3] = ((VObj_0_5_005A *)t1)->f5();
        hkAgent1nMachine_UpdateShapeCollectionFilter((int)((char *)a0 + 0x30), (int)tmp1);
    }
}
#endif

// 0x8036D950, size 0x20, hkpConvexListAgent::calcStatistics
extern "C" void calcStatistics__18hkpConvexListAgentFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    if (*(char *)((char *)self + 0x78)) {
        return;
    }
    calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(((char *)self + 0x30), (const hkpCollisionInput *)a1->m_clientData, a1);
}

// 0x8036D970, size 0x18, hkpConvexListAgent::invalidateTim
extern "C" void invalidateTim__18hkpConvexListAgentFR17hkpCollisionInput(void *self, hkpCollisionInput *a1) {
    if (*(char *)((char *)self + 0x78)) {
        invalidateTim__15hkpGskBaseAgentFR17hkpCollisionInput(self, a1);
        return;
    } else {
        hkAgent1nMachine_InvalidateTim(((char *)self + 0x30), a1);
        return;
    }
}

// 0x8036D988, size 0x18, hkpConvexListAgent::warpTime
extern "C" void warpTime__18hkpConvexListAgentFffR17hkpCollisionInput(void *self, float a1, float a2, hkpCollisionInput *a3) {
    if (*(char *)((char *)self + 0x78)) {
        warpTime__15hkpGskBaseAgentFffR17hkpCollisionInput(self, a1, a2, a3);
        return;
    } else {
        hkAgent1nMachine_WarpTime(((char *)self + 0x30), a3, a1, a2);
        return;
    }
}

// 0x8036D9A0, size 0x14, hkpConvexListAgent::removePoint
extern "C" void removePoint__18hkpConvexListAgentFUs(void *self, unsigned short a1) {
    if (!*(char *)((char *)self + 0x78)) {
        return;
    }
    removePoint__12hkpGskfAgentFUs(self, a1);
}

// 0x8036D9B4, size 0x14, hkpConvexListAgent::commitPotential
extern "C" void commitPotential__18hkpConvexListAgentFUs(void *self, unsigned short a1) {
    if (!*(char *)((char *)self + 0x78)) {
        return;
    }
    commitPotential__12hkpGskfAgentFUs(self, a1);
}

// 0x8036D9C8, size 0x14, hkpConvexListAgent::createZombie
extern "C" void createZombie__18hkpConvexListAgentFUs(void *self, unsigned short a1) {
    if (!*(char *)((char *)self + 0x78)) {
        return;
    }
    createZombie__12hkpGskfAgentFUs(self, a1);
}

// 0x8036D9DC, size 0x2BC, TODO: staticGetClosestPoints__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x8036DC98, size 0x14, hkpConvexListAgent::getClosestPoints
extern "C" void getClosestPoints__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    staticGetClosestPoints__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(a1, a2, a3, a4);
}

// 0x8036DCAC, size 0x170, TODO: staticGetPenetrations__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x8036DE1C, size 0x14, hkpConvexListAgent::getPenetrations
extern "C" void getPenetrations__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x8036DE30, size 0x190, TODO: staticLinearCast__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x8036DFC0, size 0x18, hkpConvexListAgent::linearCast
extern "C" void linearCast__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
    staticLinearCast__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(a1, a2, a3, a4, a5);
}

#ifdef NON_MATCHING
// 0x8036DFD8, size 0x74, hkpConvexListAgent::switchToStreamMode. Compiles, but does not match the original code.
extern "C" void switchToStreamMode__18hkpConvexListAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    hkGskManifold_cleanup(((char *)self + 0x30), (void *)*(int *)((char *)self + 0x8), (int)a1);
    *(unsigned char *)((char *)self + 0x78) = 0;
    if (((char *)self + 0x30)) {
        *(int *)((char *)self + 0x30) = 0;
        *(int *)((char *)self + 0x34) = 0;
        *(int *)((char *)self + 0x38) = 0x80000000;
    }
    hkAgent1nMachine_Create(((char *)self + 0x30));
    *(float *)((char *)self + 0x3c) = 0.0f;
    *(unsigned short *)((char *)self + 0x7a) = 25;
}
#endif

#ifdef NON_MATCHING
// 0x8036E04C, size 0x4C, hkpConvexListAgent::switchToGskMode. Compiles, but does not match the original code.
extern "C" void switchToGskMode__18hkpConvexListAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    hkAgent1nMachine_Destroy(((char *)self + 0x30), *(int *)((char *)self + 0x74), *(int *)((char *)self + 0x8), (int)a1);
    *(int *)((char *)self + 0x30) = 0;
    *(unsigned char *)((char *)self + 0x78) = 1;
}
#endif

// 0x8036E098, size 0x7C, hkpConvexListAgent::cleanup
extern "C" void cleanup__18hkpConvexListAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(char *)((char *)self + 0x78)) {
        hkGskManifold_cleanup(((char *)self + 0x30), (void *)*(int *)((char *)self + 0x8), (int)a1);
    } else {
        hkAgent1nMachine_Destroy(((char *)self + 0x30), *(int *)((char *)self + 0x74), *(int *)((char *)self + 0x8), (int)a1);
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8036E114, size 0xC50, TODO: processCollision__18hkpConvexListAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8036ED64, size 0x54, hkpMapPointsToSubShapeContactMgr::destructor
extern "C" void *__dt__32hkpMapPointsToSubShapeContactMgrFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 34);
    }
    return self;
}

// 0x8036EDB8, size 0x14, hkpMapPointsToSubShapeContactMgr::removeToiImpl
extern "C" void removeToiImpl__32hkpMapPointsToSubShapeContactMgrFR18hkpConstraintOwnerR25hkpContactPointProperties(void *self, hkpConstraintOwner *a1, hkpContactPointProperties *a2) {
    ((VObj_0_8_663C *)*(int *)((char *)self + 0xc))->f8();
}

// 0x8036EDCC, size 0x1D8, TODO: addToiImpl__32hkpMapPointsToSubShapeContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputfR14hkContactPointPC...
// 0x8036EFA4, size 0x14, hkpMapPointsToSubShapeContactMgr::cleanup
extern "C" void cleanup__32hkpMapPointsToSubShapeContactMgrFv(void *self) {
    ((VObj_0_9_663C *)*(int *)((char *)self + 0xc))->f9();
}

// 0x8036EFB8, size 0x14, hkpMapPointsToSubShapeContactMgr::processContactImpl
extern "C" void processContactImpl__32hkpMapPointsToSubShapeContactMgrFRC13hkpCollidableRC13hkpCollidableRC24hkpProcessCollisionInputR23hkpProcessCollisionData(void *self, const hkpCollidable *a1, const hkpCollidable *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionData *a4) {
    ((VObj_0_6_663C *)*(int *)((char *)self + 0xc))->f6();
}

// 0x8036EFCC, size 0x14, hkpMapPointsToSubShapeContactMgr::removeContactPointImpl
extern "C" void removeContactPointImpl__32hkpMapPointsToSubShapeContactMgrFUsR18hkpConstraintOwner(void *self, unsigned short a1, hkpConstraintOwner *a2) {
    ((VObj_0_5_663C *)*(int *)((char *)self + 0xc))->f5();
}

// 0x8036EFE0, size 0x14, hkpMapPointsToSubShapeContactMgr::reserveContactPointsImpl
extern "C" void reserveContactPointsImpl__32hkpMapPointsToSubShapeContactMgrFi(void *self, int a1) {
    ((VObj_0_4_663C *)*(int *)((char *)self + 0xc))->f4();
}

// 0x8036EFF4, size 0x1BC, TODO: addContactPointImpl__32hkpMapPointsToSubShapeContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputPC11hkpGskC...
// 0x8036F1B0, size 0x1AC, TODO: linearCast__39hkpSymmetricAgent<18hkpConvexListAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCol...
// 0x8036F35C, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpConvexListAgent below
// 0x8036F3A4, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpConvexListAgent below
// 0x8036F3EC, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpConvexListAgent below
// 0x8036F438, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpConvexListAgent below
// 0x8036F484, size 0x1BC, TODO: staticLinearCast__49hkpSymmetricAgentLinearCast<18hkpConvexListAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollector...
// 0x8036F640, size 0x174, TODO: processCollision__49hkpSymmetricAgentLinearCast<18hkpConvexListAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOut...
// 0x8036F7B4, size 0x10, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, made by instances_hkpConvexListAgent below
// 0x8036F7C4, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpConvexListAgent below
// 0x8036F80C, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpConvexListAgent below
// 0x8036F858, size 0x1BC, TODO: staticLinearCast__54hkpSymmetricAgentLinearCast<23hkpShapeCollectionAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointColl...
// 0x8036FA14, size 0x54, hkpSymmetricAgent<..>::destructor: instance of a class template, made by instances_hkpConvexListAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpConvexListAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpConvexListAgent> *)p)->hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpConvexListAgent> *)p)->hkpSymmetricAgentLinearCast<hkpConvexListAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpConvexListAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpConvexListAgent> *)p)->hkpSymmetricAgentLinearCast<hkpConvexListAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgent<hkpConvexListAgent> *)p)->~hkpSymmetricAgent();
}
#pragma dont_inline reset
