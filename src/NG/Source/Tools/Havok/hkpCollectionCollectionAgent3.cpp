// hkpCollectionCollectionAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[8]; const unsigned char pool_0000[8] = { 127, 127, 255, 238, 127, 127, 255, 238 };
extern const unsigned char pool_0008[8]; const unsigned char pool_0008[8] = { 255, 127, 255, 238, 255, 127, 255, 238 };
void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 1.0f; *d = 0.0; *d = 4503601774854144.0;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtCollColl3");
    pool_use_string("StInit");
    pool_use_string("ShapeKeyPairs");
    pool_use_string("StqueryTree");
    pool_use_string("aabbsFirst");
    pool_use_string("StConvertHitlist");
    pool_use_string("StSortHitList");
    pool_use_string("aabbsSecond");
    pool_use_string("St1-Axis");
    pool_use_string("StSortHits");
    pool_use_string("MiNumHits");
    pool_use_string("StNarrow");
    pool_use_string("lt");
    pool_use_string("hkpCollectionCollectionAgent3");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(void *, const hkpCollisionInput *, hkStatisticsCollector *);
extern "C" void hkAgent1nMachine_InvalidateTim(void *, void *);
extern "C" void hkAgent1nMachine_WarpTime(void *, void *, float, float);
extern "C" void hkAgentNmMachine_UpdateShapeCollectionFilter(int, int);

// 0x804040BC, size 0x78, TODO: initAgentFunc__29hkpCollectionCollectionAgent3FRQ222hkpCollisionDispatcher11Agent3Funcs
// 0x80404134, size 0xCC, TODO: registerAgent3__29hkpCollectionCollectionAgent3FP22hkpCollisionDispatcher
// 0x80404200, size 0x94C, TODO: hkCollectionBvTreeAgent3_extractCachedAabbsOrRecalculate__FPC9hkpCdBodyPC17hkpShapeContainerRC24hkpProcessCollisionInputPQ212hk1AxisSweep7AabbInti
// 0x80404B4C, size 0x3C, TODO: quickSort<Q212hk1AxisSweep7AabbInt>__11hkAlgorithmFPQ212hk1AxisSweep7AabbInti_v
// 0x80404B88, size 0x218, TODO: quickSortRecursive<Q212hk1AxisSweep7AabbInt,Q211hkAlgorithm30less<Q212hk1AxisSweep7AabbInt>>__11hkAlgorithmFPQ212hk1AxisSweep7AabbIntiiQ211hkAlgori...
// 0x80404DA0, size 0x988, TODO: process__29hkpCollectionCollectionAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
// 0x80405728, size 0x1C, hkpCollisionDispatcher::hasAlternateType
extern "C" int hasAlternateType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(void *self, int a1, int a2) {
    return (1 << a2) & *(int *)((char *)self + a1 * 4 + 0x110);
}

// 0x80405744, size 0x8, hkPadSpu<..>::__rf: instance of a class template, made by instances_hkpCollectionCollectionAgent3 below
// 0x8040574C, size 0x728, TODO: hkCollectionBvTreeAgent3_calcAabbs__FRC21hkpAgent3ProcessInputPC17hkpShapeContainerPC9hkpCdBodyPCUiiPQ212hk1AxisSweep7AabbInt
// 0x80405E74, size 0x8, TODO: hkAddByteOffset<v>__FPvUl_Pv
// 0x80405E7C, size 0x34, TODO: hkDeallocateStack<14hkShapeKeyPair>__FP14hkShapeKeyPair_v
// 0x80405EB0, size 0x8, TODO: hkAddByteOffset<15hkpAgent1nTrack>__FP15hkpAgent1nTrackUl_P15hkpAgent1nTrack
// 0x80405EB8, size 0x20, TODO: hkShrinkAllocatedStack<14hkShapeKeyPair>__FP14hkShapeKeyPairi_v
// 0x80405ED8, size 0x3C, TODO: quickSort<14hkShapeKeyPair>__11hkAlgorithmFP14hkShapeKeyPairi_v
// 0x80405F14, size 0x1C0, TODO: quickSortRecursive<14hkShapeKeyPair,Q211hkAlgorithm22less<14hkShapeKeyPair>>__11hkAlgorithmFP14hkShapeKeyPairiiQ211hkAlgorithm22less<14hkShapeKeyPa...
// 0x804060D4, size 0x34, TODO: hkDeallocateStack<Q212hk1AxisSweep7AabbInt>__FPQ212hk1AxisSweep7AabbInt_v
// 0x80406108, size 0x64, TODO: hkAllocateStack<Q212hk1AxisSweep7AabbInt>__FiPCc_PQ212hk1AxisSweep7AabbInt
// 0x8040616C, size 0x64, TODO: hkAllocateStack<14hkShapeKeyPair>__FiPCc_P14hkShapeKeyPair
// 0x804061D0, size 0x8, hkPadSpu<..>::__rf: instance of a class template, made by instances_hkpCollectionCollectionAgent3 below
// 0x804061D8, size 0x8, hkPadSpu<..>::__rf: instance of a class template, made by instances_hkpCollectionCollectionAgent3 below
// 0x804061E0, size 0x8, hkPadSpu<..>::val: instance of a class template, made by instances_hkpCollectionCollectionAgent3 below
// 0x804061E8, size 0x8, hkPadSpu<..>::__opPC9hkpCdBody: instance of a class template, made by instances_hkpCollectionCollectionAgent3 below
// 0x804061F0, size 0x8, hkPadSpu<..>::__opPC24hkpProcessCollisionInput: instance of a class template, made by instances_hkpCollectionCollectionAgent3 below
// 0x804061F8, size 0x8, hkPadSpu<..>::val: instance of a class template, made by instances_hkpCollectionCollectionAgent3 below
// 0x80406200, size 0x84, hkpCollectionCollectionAgent3::updateFilter
extern "C" void updateFilter__29hkpCollectionCollectionAgent3FP13hkpAgentEntryPvRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpCdBody *a2, hkpCdBody *a3, const hkpCollisionInput *a4, hkpContactMgr *a5, hkpConstraintOwner *a6) {
    hkpShape *t1 = a2->m_shape;
    hkpShape *t2 = a3->m_shape;
    int tmp1[8];
    tmp1[0] = (int)a2;
    tmp1[1] = (int)a3;
    tmp1[4] = (int)a4;
    tmp1[5] = (int)a5;
    tmp1[6] = (int)a6;
    tmp1[2] = ((VObj_0_5_005A *)t1)->f5();
    tmp1[3] = ((VObj_0_5_005A *)t2)->f5();
    hkAgentNmMachine_UpdateShapeCollectionFilter((int)a1, (int)tmp1);
}

// 0x80406284, size 0x84, hkpCollectionCollectionAgent3::calcStatistics
extern "C" void calcStatistics__29hkpCollectionCollectionAgent3FP13hkpAgentEntryPvRC17hkpCollisionInputP21hkStatisticsCollector(hkpAgentEntry *a1, void *a2, const hkpCollisionInput *a3, hkStatisticsCollector *a4) {
    ((VObj_0_4_D514 *)a4)->f4("hkpCollectionCollectionAgent3");
    calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(a2, a3, a4);
    ((VObj_0_5_663C *)a4)->f5();
}

// 0x80406308, size 0xC, hkpCollectionCollectionAgent3::invalidateTim
extern "C" void invalidateTim__29hkpCollectionCollectionAgent3FP13hkpAgentEntryPvR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, hkpCollisionInput *a3) {
    hkAgent1nMachine_InvalidateTim(a2, a3);
}

// 0x80406314, size 0xC, hkpCollectionCollectionAgent3::warpTime
extern "C" void warpTime__29hkpCollectionCollectionAgent3FP13hkpAgentEntryPvffR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, float a3, float a4, hkpCollisionInput *a5) {
    hkAgent1nMachine_WarpTime(a2, a5, a3, a4);
}


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpCollectionCollectionAgent3(void *p) {
    ((const hkPadSpu<const hkpProcessCollisionInput *> *)p)->operator->();
    ((const hkPadSpu<hkpCollisionDispatcher *> *)p)->operator->();
    ((const hkPadSpu<const hkpCdBody *> *)p)->operator->();
    ((const hkPadSpu<const hkpCdBody *> *)p)->val();
    ((const hkPadSpu<const hkpCdBody *> *)p)->operator const hkpCdBody *();
    ((const hkPadSpu<const hkpProcessCollisionInput *> *)p)->operator const hkpProcessCollisionInput *();
    ((const hkPadSpu<const hkpProcessCollisionInput *> *)p)->val();
}
#pragma dont_inline reset
