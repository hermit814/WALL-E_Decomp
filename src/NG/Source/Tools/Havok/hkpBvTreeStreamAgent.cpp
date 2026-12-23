// hkpBvTreeStreamAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0;
}
extern const unsigned char pool_0008[43]; const unsigned char pool_0008[43] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0034[53]; const unsigned char pool_0034[53] __attribute__((aligned(2))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0070[40]; const unsigned char pool_0070[40] __attribute__((aligned(8))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 66, 118, 84, 114, 101, 101, 83, 116, 114, 101, 97, 109, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0098[50]; const unsigned char pool_0098[50] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 66, 118, 84, 114, 101, 101, 83, 116, 114, 101, 97, 109, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_00D0[24]; const unsigned char pool_00D0[24] __attribute__((aligned(8))) = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_00E8[21]; const unsigned char pool_00E8[21] = { 104, 107, 112, 66, 118, 84, 114, 101, 101, 83, 116, 114, 101, 97, 109, 65, 103, 101, 110, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtBvTree3");
    pool_use_string("StQueryTree");
    pool_use_string("StNarrow");
    pool_use_string("lt");
    pool_use_string("BvTreeAgt3");
    pool_use_string("SectorPtrs");
}
// Functions and globals defined in other units, or later in this one
extern "C" int __ct__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4);
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void hkAgent1nMachine_Destroy(void *, int, int, int);
extern "C" void hkAgent1nMachine_InvalidateTim(void *, void *);
extern "C" void hkAgent1nMachine_WarpTime(void *, void *, float, float);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void staticGetClosestPoints__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#ifdef NON_MATCHING
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
extern "C" int __vt__20hkpBvTreeStreamAgent[];
extern "C" void calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(void *, const hkpCollisionInput *, hkStatisticsCollector *);
extern "C" void hkAgent1nMachine_Create(void *);
extern "C" void hkAgent1nMachine_UpdateShapeCollectionFilter(int, int);
#endif

#ifdef NON_MATCHING
// 0x80364D24, size 0x88, hkpBvTreeStreamAgent::constructor. Compiles, but does not match the original code.
extern "C" int __ct__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(hkpContactMgr **)((char *)a0 + 0x8) = a4;
    *(int *)a0 = (int)__vt__20hkpBvTreeStreamAgent;
    *(int *)((char *)a0 + 0x30) = 0;
    *(int *)((char *)a0 + 0x34) = 0;
    *(int *)((char *)a0 + 0x38) = 0x80000000;
    *(hkpCollisionDispatcher **)((char *)a0 + 0xc) = a3->m_dispatcher.m_storage;
    *(__vec2x32float__ *)((char *)a0 + 0x10) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x18) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
    hkAgent1nMachine_Create((void *)((char *)a0 + 0x30));
    return (int)a0;
}
#endif

// 0x80364DAC, size 0xCC, TODO: registerAgent__20hkpBvTreeStreamAgentFP22hkpCollisionDispatcher
// 0x80364E78, size 0xCC, TODO: registerMultiRayAgent__20hkpBvTreeStreamAgentFP22hkpCollisionDispatcher
// 0x80364F44, size 0x378, hkpBvTreeStreamAgent::destructor
extern "C" void *__dt__20hkpBvTreeStreamAgentFv(void *self, int a1) {
    if (self) {
        hkArrayDtor2<4, 12, -1>(((char *)self + 0x30));
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
        }
    }
    return self;
}

#ifdef NON_MATCHING
// 0x803652BC, size 0x378, hkpShapeCollectionAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__23hkpShapeCollectionAgentFv(void *self, int a1) {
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

// 0x80365634, size 0x7C, TODO: createBvTreeShapeAgent__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x803656B0, size 0x84, hkpBvTreeStreamAgent::createShapeBvAgent
extern "C" void createShapeBvAgent__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 64, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 64;
    if (t2) {
        __ct__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr((void *)t2, (const hkpCdBody *)self, a1, (const hkpCollisionInput *)a2, (hkpContactMgr *)a3);
    }
}

// 0x80365734, size 0x14, hkpBvTreeStreamAgent::getPenetrations
extern "C" void getPenetrations__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x80365748, size 0x14, hkpBvTreeStreamAgent::getClosestPoints
extern "C" void getClosestPoints__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    staticGetClosestPoints__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(a1, a2, a3, a4);
}

// 0x8036575C, size 0x18, hkpBvTreeStreamAgent::linearCast
extern "C" void linearCast__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
    staticLinearCast__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(a1, a2, a3, a4, a5);
}

// 0x80365774, size 0x5C, hkpBvTreeStreamAgent::cleanup
extern "C" void cleanup__20hkpBvTreeStreamAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    hkAgent1nMachine_Destroy(((char *)self + 0x30), *(int *)((char *)self + 0xc), *(int *)((char *)self + 0x8), (int)a1);
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x803657D0, size 0x384, TODO: processCollision__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x80365B54, size 0x1C, hkMonitorStream::memoryAvailable
extern "C" hkBool memoryAvailable__15hkMonitorStreamFv(hkMonitorStream *self) {
    return self->m_end.m_storage < self->m_capacityMinus16.m_storage;
}

// 0x80365B70, size 0xC, hkMonitorStream::TimerCommand::setTime
extern "C" void setTime__Q215hkMonitorStream12TimerCommandFv(hkMonitorStream::TimerCommand *self) {
    self->m_time0 = hkGetTimeBase();
}

// 0x80365B7C, size 0x8, hkMonitorStream::setEnd
extern "C" void setEnd__15hkMonitorStreamFPc(hkMonitorStream *self, char *a1) {
    self->m_end.m_storage = (hkpCollisionDispatcher *)a1;
}

// 0x80365B84, size 0x8, hkpCdBody::getMotionState
extern "C" int getMotionState__9hkpCdBodyCFv(hkpCdBody *self) {
    return (int)self->m_motion;
}

// 0x80365B8C, size 0x4, hkMotionState::getTransform
extern "C" int getTransform__13hkMotionStateCFv(hkMotionState *self) {
    return (int)self;
}

// 0x80365B90, size 0x4, hkpAgent3ProcessInput::constructor
extern "C" void *__ct__21hkpAgent3ProcessInputFv(hkpAgent3ProcessInput *self) {
    return self;
}

// 0x80365B94, size 0x8, hkPadSpu<..>::__as: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x80365B9C, size 0x8, hkPadSpu<..>::__as: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x80365BA4, size 0x8, hkPadSpu<..>::__as: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x80365BAC, size 0x20, hkArray<..>::pushBackUnchecked: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x80365BCC, size 0x8, hkArray<..>::getSize: instance of a class template, made by instances_hkpBvTreeStreamAgent below
#ifdef NON_MATCHING
// 0x80365BD4, size 0x98, hkpBvTreeStreamAgent::updateShapeCollectionFilter. Compiles, but does not match the original code.
extern "C" void updateShapeCollectionFilter__20hkpBvTreeStreamAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpConstraintOwner *a4) {
    int tmp1;
    *(__vec2x32float__ *)((char *)a0 + 0x10) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x18) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
    ((VObj_0_5_005A *)a2->m_shape)->f5();
    tmp1 = (int)a1;
    hkAgent1nMachine_UpdateShapeCollectionFilter((int)((char *)a0 + 0x30), (int)&tmp1);
}
#endif

// 0x80365C6C, size 0x8, hkpBvTreeStreamAgent::invalidateTim
extern "C" void invalidateTim__20hkpBvTreeStreamAgentFR17hkpCollisionInput(void *self, hkpCollisionInput *a1) {
    hkAgent1nMachine_InvalidateTim(((char *)self + 0x30), a1);
}

// 0x80365C74, size 0x8, hkpBvTreeStreamAgent::warpTime
extern "C" void warpTime__20hkpBvTreeStreamAgentFffR17hkpCollisionInput(void *self, float a1, float a2, hkpCollisionInput *a3) {
    hkAgent1nMachine_WarpTime(((char *)self + 0x30), a3, a1, a2);
}

#ifdef NON_MATCHING
// 0x80365C7C, size 0xAC, hkpBvTreeStreamAgent::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__20hkpBvTreeStreamAgentCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("BvTreeAgt3\000SectorPtrs", 8, self);
    if (!(*(int *)((char *)self + 0x38) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2("SectorPtrs", 8, *(int *)((char *)self + 0x30), *(int *)((char *)self + 0x34) << 2, *(int *)((char *)self + 0x38) << 2);
    }
    calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(((char *)self + 0x30), (const hkpCollisionInput *)a1->m_clientData, a1);
}
#endif

// 0x80365D28, size 0x1AC, TODO: linearCast__44hkpSymmetricAgent<23hkpShapeCollectionAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPoi...
// 0x80365ED4, size 0x1AC, TODO: linearCast__41hkpSymmetricAgent<20hkpBvTreeStreamAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointC...
// 0x80366080, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x803660C8, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x80366114, size 0x174, TODO: processCollision__54hkpSymmetricAgentLinearCast<23hkpShapeCollectionAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisi...
// 0x80366288, size 0x10, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x80366298, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x803662E0, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x8036632C, size 0x174, TODO: processCollision__51hkpSymmetricAgentLinearCast<20hkpBvTreeStreamAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionO...
// 0x803664A0, size 0x10, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, made by instances_hkpBvTreeStreamAgent below
// 0x803664B0, size 0x3C8, TODO: __dt__41hkpSymmetricAgent<20hkpBvTreeStreamAgent>Fv
// 0x80366878, size 0x3C8, TODO: __dt__44hkpSymmetricAgent<23hkpShapeCollectionAgent>Fv

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpBvTreeStreamAgent(void *p) {
    ((hkPadSpu<const hkpCdBody *> *)p)->operator=((const hkpCdBody *)p);
    ((hkPadSpu<hkpContactMgr *> *)p)->operator=((hkpContactMgr *)p);
    ((hkPadSpu<const hkpProcessCollisionInput *> *)p)->operator=((const hkpProcessCollisionInput *)p);
    ((hkArray<unsigned int> *)p)->pushBackUnchecked(*(const unsigned int *)p);
    ((const hkArray<hkpAgent1nSector *> *)p)->getSize();
    ((hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent> *)p)->hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent> *)p)->hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent> *)p)->hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
}
#pragma dont_inline reset
