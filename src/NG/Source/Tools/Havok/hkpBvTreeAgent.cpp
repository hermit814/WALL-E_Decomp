// hkpBvTreeAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[4]; const unsigned char pool_0000[4] = { 192, 0, 0, 0 };
extern const unsigned char pool_0004[4]; const unsigned char pool_0004[4] = { 62, 204, 204, 205 };
extern const unsigned char pool_0008[8]; const unsigned char pool_0008[8] = { 127, 127, 255, 238, 127, 127, 255, 238 };
void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 0.0f;
}
extern const unsigned char pool_0018[8]; const unsigned char pool_0018[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0020[34]; const unsigned char pool_0020[34] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 66, 118, 84, 114, 101, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0044[44]; const unsigned char pool_0044[44] __attribute__((aligned(4))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 66, 118, 84, 114, 101, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0070[15]; const unsigned char pool_0070[15] = { 104, 107, 112, 66, 118, 84, 114, 101, 101, 65, 103, 101, 110, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtBvTree");
    pool_use_string("StQueryTree");
    pool_use_string("StNarrowPhase");
    pool_use_string("lt");
    pool_use_string("BvTreeAgt");
    pool_use_string("AgentPtrs");
    pool_use_string("Agent");
}
// Functions and globals defined in other units, or later in this one
typedef struct xE12 { char b[12]; } xE12;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_10_58D7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(hkpCollisionInput *, float, float); };
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
struct VObj_0_7_D7D9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpConstraintOwner *); };
struct VObj_0_9_ED30 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpCollisionInput *); };
extern "C" void *__ct__14hkpBvTreeAgentFP13hkpContactMgr(void *, hkpContactMgr *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" int s_instance__8hkMemory[];
extern "C" void staticGetClosestPoints__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
typedef struct xE20 { char b[20]; } xE20;
typedef struct xS12_b873 { int x0; char p4[8]; } xS12_b873;
typedef struct xS32_a7fc { unsigned char x0; char p1[31]; } xS32_a7fc;
struct VObj_0_0_DDC2 { virtual int f0(const hkpCollisionInput *, const hkpCdBody *, const hkpCdBody *, int, int); };
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_3_A26F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int); };
struct VObj_0_5_6945 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, int *); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_0_8_6DEF { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(const hkpCdBody *, int *, const hkpCollisionInput *, hkpConstraintOwner *); };
extern "C" int getNullAgent__12hkpNullAgentFv(void);
#endif

// 0x80360C68, size 0x4C, TODO: __ct__14hkpBvTreeAgentFP13hkpContactMgr
// 0x80360CB4, size 0xF8, TODO: registerAgent__14hkpBvTreeAgentFP22hkpCollisionDispatcher
// 0x80360DAC, size 0x6C, TODO: createBvTreeShapeAgent__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x80360E18, size 0x20C, hkpBvTreeAgent::destructor
extern "C" void *__dt__14hkpBvTreeAgentFv(void *self, int a1) {
    if (self) {
        hkArrayDtor<12, -1>(((char *)self + 0xc));
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
        }
    }
    return self;
}

// 0x80361024, size 0x54, hkpBvTreeAgent::createShapeBvAgent
extern "C" void createShapeBvAgent__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 64, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 64;
    if (t2) {
        __ct__14hkpBvTreeAgentFP13hkpContactMgr((void *)t2, (hkpContactMgr *)a3);
    }
}

// 0x80361078, size 0xB4, TODO: createBvBvAgent__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x8036112C, size 0xA4, hkpBvTreeAgent::cleanup
extern "C" void cleanup__14hkpBvTreeAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    void *v1 = *(void **)((char *)a0 + 0xc);
    for (char *t1 = (char *)((xE12 *)v1 + *(int *)((char *)a0 + 0x10)); v1 != (void *)t1; v1 = (void *)((char *)v1 + 0xc)) {
        void **t2 = (void **)((char *)v1 + 0x8);
        if (*t2) {
            ((VObj_0_7_D7D9 *)*t2)->f7(a1);
        }
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}

// 0x803611D0, size 0x78, hkpBvTreeAgent::invalidateTim
extern "C" void invalidateTim__14hkpBvTreeAgentFR17hkpCollisionInput(void *a0, hkpCollisionInput *a1) {
    void *v1 = *(void **)((char *)a0 + 0xc);
    for (xE12 *t1 = (xE12 *)v1 + *(int *)((char *)a0 + 0x10); v1 != (void *)(char *)t1; v1 = (void *)((char *)v1 + 0xc)) {
        void **t2 = (void **)((char *)v1 + 0x8);
        if (*t2) {
            ((VObj_0_9_ED30 *)*t2)->f9(a1);
        }
    }
}

// 0x80361248, size 0x98, hkpBvTreeAgent::warpTime
extern "C" void warpTime__14hkpBvTreeAgentFffR17hkpCollisionInput(void *a0, float a1, float a2, hkpCollisionInput *a3) {
    void *v1 = *(void **)((char *)a0 + 0xc);
    for (char *t1 = (char *)((xE12 *)v1 + *(int *)((char *)a0 + 0x10)); v1 != (void *)t1; v1 = (void *)((char *)v1 + 0xc)) {
        void **t2 = (void **)((char *)v1 + 0x8);
        if (*t2) {
            ((VObj_0_10_58D7 *)*t2)->f10(a3, a1, a2);
        }
    }
}

// 0x803612E0, size 0x8, hkpCdBody::getShape
extern "C" int getShape__9hkpCdBodyCFv(hkpCdBody *self) {
    return (int)self->m_shape;
}

// 0x803612E8, size 0x8, hkPadSpu<..>::__opf: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x803612F0, size 0x10, hkpShape::getAabb
extern "C" void getAabb__8hkpShapeCFRC11hkTransformfR6hkAabb(hkpShape *self, const hkTransform *a1, float a2, hkAabb *a3) {
    ((VObj_0_7_8DB7 *)self)->f7(a1, a2, a3);
}

// 0x80361300, size 0xC, hkMemory::getInstance
extern "C" int getInstance__8hkMemoryFv(void) {
    return s_instance__8hkMemory[0];
}

// 0x8036130C, size 0x3C, TODO: quickSort<Ui>__11hkAlgorithmFPUii_v
// 0x80361348, size 0x128, TODO: quickSortRecursive<Ui,Q211hkAlgorithm8less<Ui>>__11hkAlgorithmFPUiiiQ211hkAlgorithm8less<Ui>_v
// 0x80361470, size 0x1C, hkInplaceArray<..>::constructor: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x8036148C, size 0x340, hkInplaceArray<..>::destructor: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x803617CC, size 0x8, hkArray<..>::getSize: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x803617D4, size 0x400, TODO: fastUpdate__92hkpAgentDispatchUtil<Ui,Q214hkpBvTreeAgent19hkpBvAgentEntryInfo,25hkAgentDispatchUtilHelper>FR48hkArray<Q214hkpBvTreeAgent19hkpBvAgen...
// 0x80361BD4, size 0x828, TODO: update__92hkpAgentDispatchUtil<Ui,Q214hkpBvTreeAgent19hkpBvAgentEntryInfo,25hkAgentDispatchUtilHelper>FR48hkArray<Q214hkpBvTreeAgent19hkpBvAgentEnt...
#ifdef NON_MATCHING
// 0x803623FC, size 0x1F8, hkpBvTreeAgent::updateShapeCollectionFilter. Compiles, but does not match the original code.
extern "C" void updateShapeCollectionFilter__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpConstraintOwner *a4) {
    int tmp1[3];
    int tmp2;
    hkpShape *t1 = a2->m_shape;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    for (int v3 = 0; v3 < *(int *)((char *)a0 + 0x10); v3++) {
        int t3 = (*(xS12_b873 **)((char *)a0 + 0xc))[v3].x0;
        int t4 = ((VObj_0_5_6945 *)t2)->f5(t3, &tmp2);
        tmp1[2] = (int)a2->m_motion;
        tmp1[1] = (*(xS12_b873 **)((char *)a0 + 0xc))[v3].x0;
        tmp1[0] = t4;
        if ((signed char)((unsigned int)((VObj_0_0_DDC2 *)a3->m_filter.m_storage)->f0(a3, a1, a2, t2, (*(xS12_b873 **)((char *)a0 + 0xc))[v3].x0) >> 24) != 0) {
            int t5 = *(int *)((char *)a0 + 0xc) + v3 * 12;
            if ((unsigned int)*(int *)((char *)t5 + 0x8) == (unsigned int)getNullAgent__12hkpNullAgentFv()) {
                hkpCollisionDispatcher *t6 = a3->m_dispatcher.m_storage;
                void *v4;
                if (a3->m_createPredictiveAgents.m_storage) {
                    v4 = (void *)((char *)t6 + 0x5a0);
                } else {
                    v4 = (void *)((char *)t6 + 0x1a0);
                }
                *(int *)((char *)(*(int *)((char *)a0 + 0xc) + v3 * 12) + 0x8) = (*(int (**)(const hkpCdBody *, int *, const hkpCollisionInput *, int))((char *)&((xE20 *)t6)[((xS32_a7fc *)((char *)v4 + *(int *)((char *)tmp1[0] + 0xc)))[a1->m_shape->m_type.m_storage].x0] + 0x9a0))(a1, tmp1, a3, *(int *)((char *)a0 + 0x8));
            } else {
                ((VObj_0_8_6DEF *)*(void **)((char *)(*(int *)((char *)a0 + 0xc) + v3 * 12) + 0x8))->f8(a1, tmp1, a3, a4);
            }
        } else {
            int t7 = *(int *)((char *)a0 + 0xc) + v3 * 12;
            if ((unsigned int)*(int *)((char *)t7 + 0x8) != (unsigned int)getNullAgent__12hkpNullAgentFv()) {
                ((VObj_0_7_D7D9 *)*(void **)((char *)(*(int *)((char *)a0 + 0xc) + v3 * 12) + 0x8))->f7(a4);
                int t8 = *(int *)((char *)a0 + 0xc) + v3 * 12;
                *(int *)((char *)t8 + 0x8) = getNullAgent__12hkpNullAgentFv();
            }
        }
    }
}
#endif

// 0x803625F4, size 0x33C, TODO: processCollision__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
#ifdef NON_MATCHING
// 0x80362930, size 0xB8, hkSweptTransformUtil::calcTimInfo. Compiles, but does not match the original code.
extern "C" void calcTimInfo__20hkSweptTransformUtilFRC13hkMotionStateRC13hkMotionStatefR9hkVector4(const hkMotionState *a0, const hkMotionState *a1, float a2, hkVector4 *a3) {
    __vec2x32float__ t1 = ps_merge00(a2 * *(float *)((char *)a1 + 0x5c), a2 * *(float *)((char *)a1 + 0x5c));
    hkVector4 tmp2;
    tmp2.m_quad.m_a = a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a;
    tmp2.m_quad.m_b = a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b;
    hkVector4 tmp1;
    tmp1.m_quad.m_b = a1->m_sweptTransform.m_centerOfMass1.m_quad.m_b - a1->m_sweptTransform.m_centerOfMass0.m_quad.m_b;
    a3->m_quad.m_b = (a1->m_sweptTransform.m_centerOfMass1.m_quad.m_b - a1->m_sweptTransform.m_centerOfMass0.m_quad.m_b) * t1 + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_b - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_b, a2 * *(float *)((char *)a0 + 0x5c));
    a3->m_quad.m_a = (a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a - a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a) * t1 + ps_muls0(a0->m_sweptTransform.m_centerOfMass0.m_quad.m_a - a0->m_sweptTransform.m_centerOfMass1.m_quad.m_a, a2 * *(float *)((char *)a0 + 0x5c));
    *(float *)((char *)a3 + 0xc) = a0->m_objectRadius * (a2 * *(float *)((char *)a0 + 0x5c) * *(float *)((char *)a0 + 0x9c)) + a1->m_objectRadius * (a2 * *(float *)((char *)a1 + 0x5c) * *(float *)((char *)a1 + 0x9c));
    tmp1.m_quad.m_a = a1->m_sweptTransform.m_centerOfMass1.m_quad.m_a - a1->m_sweptTransform.m_centerOfMass0.m_quad.m_a;
}
#endif

// 0x803629E8, size 0x6D0, TODO: calcAabbAndQueryTree__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC11hkTransformRC9hkVector4RC24hkpProcessCollisionInputP6hkAabbR11hkArray<Ui>
// 0x803630B8, size 0x18, hkpBvTreeAgent::linearCast
extern "C" void linearCast__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
    staticLinearCast__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(a1, a2, a3, a4, a5);
}

// 0x803630D0, size 0x6C4, TODO: staticLinearCast__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x80363794, size 0x14, hkpBvTreeAgent::getClosestPoints
extern "C" void getClosestPoints__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    staticGetClosestPoints__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(a1, a2, a3, a4);
}

// 0x803637A8, size 0x5B4, TODO: staticGetClosestPoints__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x80363D5C, size 0x14, hkpBvTreeAgent::getPenetrations
extern "C" void getPenetrations__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x80363D70, size 0x5CC, TODO: staticGetPenetrations__14hkpBvTreeAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
#ifdef NON_MATCHING
// 0x8036433C, size 0xF8, hkpBvTreeAgent::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__14hkpBvTreeAgentCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("BvTreeAgt\000AgentPtrs\000Agent", 8, self);
    if (!(*(int *)((char *)self + 0x14) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2("AgentPtrs\000Agent", 8, *(int *)((char *)self + 0xc), *(int *)((char *)self + 0x10) * 12, (*(int *)((char *)self + 0x14) & 0x3fffffff) * 12);
    }
    int t1 = *(int *)((char *)self + 0x10);
    void *t2 = *(void **)((char *)self + 0xc);
    void *v1 = t2;
    while (v1 != ((char *)&((xE12 *)t2)[t1])) {
        if (*(int *)((char *)v1 + 0x8)) {
            ((VObj_0_3_A26F *)a1)->f3("Agent", 8);
        }
        v1 = ((char *)v1 + 0xc);
    }
}
#endif

// 0x80364434, size 0x1AC, TODO: linearCast__35hkpSymmetricAgent<14hkpBvTreeAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x803645E0, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x80364628, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x80364670, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x803646BC, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x80364708, size 0x1BC, TODO: staticLinearCast__45hkpSymmetricAgentLinearCast<14hkpBvTreeAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19h...
// 0x803648C4, size 0x174, TODO: processCollision__45hkpSymmetricAgentLinearCast<14hkpBvTreeAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x80364A38, size 0x10, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, made by instances_hkpBvTreeAgent below
// 0x80364A48, size 0x25C, TODO: __dt__35hkpSymmetricAgent<14hkpBvTreeAgent>Fv
// 0x80364CA4, size 0x1C, TODO: __sinit_\hkpBvTreeAgent_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpBvTreeAgent(void *p) {
    ((const hkPadSpu<float> *)p)->operator float();
    new ((hkInst_ *)p) hkInplaceArray<unsigned int, 128>((int)1);
    ((hkInplaceArray<unsigned int, 128> *)p)->~hkInplaceArray();
    ((const hkArray<unsigned int> *)p)->getSize();
    ((hkpSymmetricAgentLinearCast<hkpBvTreeAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvTreeAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvTreeAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvTreeAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
}
#pragma dont_inline reset
