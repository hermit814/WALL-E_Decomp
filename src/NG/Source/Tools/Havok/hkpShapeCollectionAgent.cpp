// hkpShapeCollectionAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtShapeCollection");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_10_58D7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(hkpCollisionInput *, float, float); };
struct VObj_0_7_D7D9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpConstraintOwner *); };
struct VObj_0_9_ED30 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpCollisionInput *); };
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#ifdef NON_MATCHING
typedef struct xE20 { char b[20]; } xE20;
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS32_a7fc { unsigned char x0; char p1[31]; } xS32_a7fc;
typedef struct xS8_7376 { int x0; int x4; } xS8_7376;
struct VObj_0_0_E2D5 { virtual int f0(const hkpCdBody *, const hkpCdBody *, void *, int, int); };
struct VObj_0_0_DDC2 { virtual int f0(const hkpCollisionInput *, const hkpCdBody *, const hkpCdBody *, int, int); };
struct VObj_0_0_24C9 { virtual int f0(const hkpCollisionInput *, const hkpCdBody *, const hkpCdBody *, int, unsigned int); };
struct VObj_0_0_7418 { virtual int f0(const hkpLinearCastCollisionInput *, const hkpCdBody *, const hkpCdBody *, int, int); };
struct VObj_0_1_005A { virtual void f0(); virtual int f1(); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_3_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int); };
struct VObj_0_3_53E6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(unsigned int); };
struct VObj_0_3_89A3 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *); };
struct VObj_0_4_8EDC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *); };
struct VObj_0_5_6945 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, int *); };
struct VObj_0_5_E0BD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, hkVector4 *); };
struct VObj_0_5_D42F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(unsigned int, hkVector4 *); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_0_5_EB5F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *); };
struct VObj_0_6_394B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(int *, const hkpCdBody *, const hkpProcessCollisionInput *, hkpProcessCollisionOutput *); };
struct VObj_0_8_336B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(hkVector4 *, const hkpCdBody *, const hkpCollisionInput *, hkpConstraintOwner *); };
extern "C" int __vt__23hkpShapeCollectionAgent[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
#endif

// 0x8038CB4C, size 0xCC, TODO: registerAgent__23hkpShapeCollectionAgentFP22hkpCollisionDispatcher
// 0x8038CC18, size 0x84, hkpShapeCollectionAgent::createListAAgent
extern "C" void createListAAgent__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 56, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 56;
    if (t2) {
        __ct__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr((void *)t2, (const hkpCdBody *)self, a1, (const hkpCollisionInput *)a2, (hkpContactMgr *)a3);
    }
}

// 0x8038CC9C, size 0x7C, TODO: createListBAgent__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x8038CD18, size 0x210, hkpShapeCollectionAgent::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[32];
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(hkpContactMgr **)((char *)a0 + 0x8) = a4;
    *(int *)a0 = (int)__vt__23hkpShapeCollectionAgent;
    *(void **)((char *)a0 + 0xc) = (void *)((char *)a0 + 0x18);
    *(int *)((char *)a0 + 0x10) = 0;
    *(int *)((char *)a0 + 0x14) = 0x80000004;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a1;
    *(void **)((char *)&tmp1 + 0x8) = a1->m_motion;
    hkpShape *t1 = a1->m_shape;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    int t3 = ((VObj_0_1_005A *)t2)->f1();
    if ((*(int *)((char *)a0 + 0x14) & 0x3fffffff) < t3) {
        int v3;
        if (t3 < (*(int *)((char *)a0 + 0x14) & 0x3fffffff) << 1) {
            v3 = (*(int *)((char *)a0 + 0x14) & 0x3fffffff) << 1;
        } else {
            v3 = t3;
        }
        _reserve__11hkArrayUtilFPvii((void *)((char *)a0 + 0xc), v3, 8);
    }
    int v4 = ((VObj_0_2_005A *)t2)->f2();
    for (int v5 = 0; v5 < t3; v5++) {
        *((int *)&tmp1) = ((VObj_0_5_E0BD *)t2)->f5(v4, tmp2);
        *(int *)((char *)&tmp1 + 0x4) = v4;
        if ((signed char)((unsigned int)((VObj_0_0_DDC2 *)a3->m_filter.m_storage)->f0(a3, a2, a1, t2, v4) >> 24) != 0) {
            int t5 = *(int *)((char *)a0 + 0xc) + ((*(int *)((char *)a0 + 0x10))++ << 3);
            hkpCollisionDispatcher *t6 = a3->m_dispatcher.m_storage;
            void *v6;
            if (a3->m_createPredictiveAgents.m_storage) {
                v6 = (void *)((char *)t6 + 0x5a0);
            } else {
                v6 = (void *)((char *)t6 + 0x1a0);
            }
            *(int *)((char *)t5 + 0x4) = (*(int (**)(hkVector4 *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *))((char *)&((xE20 *)t6)[((xS32_a7fc *)((char *)v6 + a2->m_shape->m_type.m_storage))[*(int *)((char *)*((void * *)&tmp1) + 0xc)].x0] + 0x9a0))(&tmp1, a2, a3, a4);
            *(int *)t5 = v4;
        }
        v4 = ((VObj_0_3_E2EA *)t2)->f3(v4);
    }
    return a0;
}
#endif

// 0x8038CF28, size 0xA4, hkpShapeCollectionAgent::cleanup
extern "C" void cleanup__23hkpShapeCollectionAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x10)) {
        ((VObj_0_7_D7D9 *)*(int *)((char *)(*(int *)((char *)self + 0xc) + v1 * 8) + 0x4))->f7(a1);
        v1++;
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8038CFCC, size 0x84, hkpShapeCollectionAgent::invalidateTim
extern "C" void invalidateTim__23hkpShapeCollectionAgentFR17hkpCollisionInput(void *self, hkpCollisionInput *a1) {
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x10)) {
        ((VObj_0_9_ED30 *)*(int *)((char *)(*(int *)((char *)self + 0xc) + v1 * 8) + 0x4))->f9(a1);
        v1++;
    }
}

// 0x8038D050, size 0xA4, hkpShapeCollectionAgent::warpTime
extern "C" void warpTime__23hkpShapeCollectionAgentFffR17hkpCollisionInput(void *self, float a1, float a2, hkpCollisionInput *a3) {
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x10)) {
        ((VObj_0_10_58D7 *)*(int *)((char *)(*(int *)((char *)self + 0xc) + v1 * 8) + 0x4))->f10(a3, a1, a2);
        v1++;
    }
}

#ifdef NON_MATCHING
// 0x8038D0F4, size 0x17C, hkpShapeCollectionAgent::processCollision. Compiles, but does not match the original code.
extern "C" void processCollision__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
    int tmp1;
    int tmp2;
    HK_TIMER_B("TtShapeCollection");
    hkpShape *t1 = a1->m_shape;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    void *t3 = *(void **)((char *)a0 + 0xc);
    int t4 = *(int *)((char *)a0 + 0x10) - 1;
    void *v4 = t3;
    for (int v3 = t4; v3 >= 0; v3--) {
        int t5 = *(int *)v4;
        tmp1 = ((VObj_0_5_6945 *)t2)->f5(t5, &tmp2);
        ((VObj_0_6_394B *)*(void **)((char *)v4 + 0x4))->f6(&tmp1, a2, a3, a4);
        v4 = (void *)((char *)v4 + 0x8);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038D270, size 0x17C, hkpShapeCollectionAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    int tmp1;
    int tmp2;
    HK_TIMER_B("TtShapeCollection");
    hkpShape *t1 = a1->m_shape;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    void *t3 = *(void **)((char *)a0 + 0xc);
    int t4 = *(int *)((char *)a0 + 0x10) - 1;
    void *v4 = t3;
    for (int v3 = t4; v3 >= 0; v3--) {
        int t5 = *(int *)v4;
        tmp1 = ((VObj_0_5_6945 *)t2)->f5(t5, &tmp2);
        ((VObj_0_4_8EDC *)*(void **)((char *)v4 + 0x4))->f4(&tmp1, a2, a3, a4);
        v4 = (void *)((char *)v4 + 0x8);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038D3EC, size 0x1F4, hkpShapeCollectionAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    int tmp1[3];
    int tmp2;
    HK_TIMER_B("TtShapeCollection");
    void *t1 = *(void **)a0;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    tmp1[2] = *(int *)((char *)a0 + 0x8);
    int v3 = ((VObj_0_2_005A *)t2)->f2();
    while ((unsigned int)v3 != 0xffffffff) {
        void *t4 = a2->m_motion;
        int t5 = ((VObj_0_0_E2D5 *)t4)->f0(a2, a1, a0, t2, v3);
        if ((signed char)((unsigned int)t5 >> 24) != 0) {
            int t6 = ((VObj_0_5_6945 *)t2)->f5(v3, &tmp2);
            tmp1[0] = t6;
            tmp1[1] = v3;
            (*(void (**)(int *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)a2->m_shape)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_shape)[*(int *)((char *)t6 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9a8))(tmp1, a1, a2, a3);
        }
        v3 = ((VObj_0_3_E2EA *)t2)->f3(v3);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038D5E0, size 0x184, hkpShapeCollectionAgent::linearCast. Compiles, but does not match the original code.
extern "C" void linearCast__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
    int tmp1;
    int tmp2;
    HK_TIMER_B("TtShapeCollection");
    hkpShape *t1 = a1->m_shape;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    void *t3 = *(void **)((char *)a0 + 0xc);
    int t4 = *(int *)((char *)a0 + 0x10) - 1;
    void *v4 = t3;
    for (int v3 = t4; v3 >= 0; v3--) {
        int t5 = *(int *)v4;
        tmp1 = ((VObj_0_5_6945 *)t2)->f5(t5, &tmp2);
        ((VObj_0_5_EB5F *)*(void **)((char *)v4 + 0x4))->f5(&tmp1, a2, a3, a4, a5);
        v4 = (void *)((char *)v4 + 0x8);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038D764, size 0x1FC, hkpShapeCollectionAgent::staticLinearCast. Compiles, but does not match the original code.
extern "C" void staticLinearCast__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpLinearCastCollisionInput *a2, hkpCdPointCollector *a3, hkpCdPointCollector *a4) {
    int tmp1[3];
    int tmp2;
    HK_TIMER_B("TtShapeCollection");
    hkpShape *t1 = a0->m_shape;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    tmp1[2] = (int)a0->m_motion;
    int v3 = ((VObj_0_2_005A *)t2)->f2();
    while ((unsigned int)v3 != 0xffffffff) {
        if ((signed char)((unsigned int)((VObj_0_0_7418 *)a2->m_filter.m_storage)->f0(a2, a1, a0, t2, v3) >> 24) != 0) {
            tmp1[0] = ((VObj_0_5_6945 *)t2)->f5(v3, &tmp2);
            tmp1[1] = v3;
            (*(void (**)(int *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))((char *)&((xE20 *)a2->m_dispatcher.m_storage)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_dispatcher.m_storage)[*(int *)((char *)tmp1[0] + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9ac))(tmp1, a1, a2, a3, a4);
        }
        v3 = ((VObj_0_3_E2EA *)t2)->f3(v3);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038D960, size 0x194, hkpShapeCollectionAgent::getPenetrations. Compiles, but does not match the original code.
extern "C" void getPenetrations__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    int tmp1;
    int tmp2;
    HK_TIMER_B("TtShapeCollection");
    hkpShape *t1 = a1->m_shape;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    void *t3 = *(void **)((char *)a0 + 0xc);
    int t4 = *(int *)((char *)a0 + 0x10) - 1;
    void *v4 = t3;
    for (int v3 = t4; v3 >= 0; v3--) {
        int t5 = *(int *)v4;
        tmp1 = ((VObj_0_5_6945 *)t2)->f5(t5, &tmp2);
        ((VObj_0_3_89A3 *)*(void **)((char *)v4 + 0x4))->f3(&tmp1, a2, a3, a4);
        if (!(a4->m_earlyOut.m_bool != 0)) {
        } else {
            break;
        }
        v4 = (void *)((char *)v4 + 0x8);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038DAF4, size 0x20C, hkpShapeCollectionAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    int tmp1[3];
    int tmp2;
    HK_TIMER_B("TtShapeCollection");
    void *t1 = *(void **)a0;
    int t2 = ((VObj_0_5_005A *)t1)->f5();
    tmp1[2] = *(int *)((char *)a0 + 0x8);
    int v3 = ((VObj_0_2_005A *)t2)->f2();
    while ((unsigned int)v3 != 0xffffffff) {
        void *t4 = a2->m_motion;
        int t5 = ((VObj_0_0_E2D5 *)t4)->f0(a2, a1, a0, t2, v3);
        if ((signed char)((unsigned int)t5 >> 24) != 0) {
            int t6 = ((VObj_0_5_6945 *)t2)->f5(v3, &tmp2);
            tmp1[0] = t6;
            tmp1[1] = v3;
            (*(void (**)(int *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)a2->m_shape)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_shape)[*(int *)((char *)t6 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9a4))(tmp1, a1, a2, a3);
            if (*(char *)((char *)a3 + 0x4) != 0) {
                break;
            }
        }
        v3 = ((VObj_0_3_E2EA *)t2)->f3(v3);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038DD00, size 0x298, hkpShapeCollectionAgent::updateShapeCollectionFilter. Compiles, but does not match the original code.
extern "C" void updateShapeCollectionFilter__23hkpShapeCollectionAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpConstraintOwner *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[32];
    int t3;
    int v5;
    int t2;
    unsigned int v3;
    int v4;
    hkpShape *t1;
    int t4;
    void *t5;
    hkpCollisionDispatcher *t6;
    void *v6;
    int t7;
    int t8;
    int t9;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a1;
    *(void **)((char *)&tmp1 + 0x8) = a1->m_motion;
    t1 = a1->m_shape;
    t2 = ((VObj_0_5_005A *)t1)->f5();
    t3 = ((VObj_0_1_005A *)t2)->f1();
    v3 = ((VObj_0_2_005A *)t2)->f2();
    v4 = 0;
    while (v4 < t3) {
        v5 = 0;
        while (v5 < *(int *)((char *)a0 + 0x10)) {
            if (v3 == (*(xS8_7376 **)((char *)a0 + 0xc))[v5].x0) {
                goto lab7_2;
            }
            v5++;
        }
        v5 = -1;
        lab7_2:;
        if ((signed char)((unsigned int)((VObj_0_0_24C9 *)a3->m_filter.m_storage)->f0(a3, a2, a1, t2, v3) >> 24) != 0) {
            *((int *)&tmp1) = ((VObj_0_5_D42F *)t2)->f5(v3, tmp2);
            *(int *)((char *)&tmp1 + 0x4) = v3;
            if (v5 == -1) {
                if (*(int *)((char *)a0 + 0x10) == (*(int *)((char *)a0 + 0x14) & 0x3fffffff)) {
                    _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0xc), 8);
                }
                t4 = *(int *)((char *)a0 + 0x10);
                t5 = *(void **)((char *)a0 + 0xc);
                (*(int *)((char *)a0 + 0x10))++;
                ((xS8_7376 *)t5)[t4].x0 = v3;
                t6 = a3->m_dispatcher.m_storage;
                if (a3->m_createPredictiveAgents.m_storage) {
                    v6 = (void *)((char *)t6 + 0x5a0);
                } else {
                    v6 = (void *)((char *)t6 + 0x1a0);
                }
                ((xS8_7376 *)t5)[t4].x4 = (*(int (**)(hkVector4 *, const hkpCdBody *, const hkpCollisionInput *, int))((char *)&((xE20 *)t6)[((xS32_a7fc *)((char *)v6 + a2->m_shape->m_type.m_storage))[*(int *)((char *)*((void * *)&tmp1) + 0xc)].x0] + 0x9a0))(&tmp1, a2, a3, *(int *)((char *)a0 + 0x8));
            } else {
                ((VObj_0_8_336B *)*(void **)((char *)(*(int *)((char *)a0 + 0xc) + (v5 << 3)) + 0x4))->f8(&tmp1, a2, a3, a4);
            }
        } else if (v5 != -1) {
            ((VObj_0_7_D7D9 *)*(void **)((char *)(*(int *)((char *)a0 + 0xc) + (v5 << 3)) + 0x4))->f7(a4);
            t7 = *(int *)((char *)a0 + 0x10);
            (*(int *)((char *)a0 + 0x10))--;
            t8 = *(int *)((char *)a0 + 0xc) + (v5 << 3);
            t9 = (*(int *)((char *)a0 + 0x10) << 3) + *(int *)((char *)a0 + 0xc);
            *(int *)t8 = *(int *)t9;
            *(int *)((char *)t8 + 0x4) = *(int *)((char *)t9 + 0x4);
        }
        v3 = ((VObj_0_3_53E6 *)t2)->f3(v3);
        v4++;
    }
}
#endif
