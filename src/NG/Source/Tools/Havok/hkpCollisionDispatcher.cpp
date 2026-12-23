// hkpCollisionDispatcher.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = -2.0f; *f = -1.0f; *f = 3.40282e+38f; *f = -1e+20f; *f = 0.1f; *f = 0.05f; *f = 1.0f;
    *f = -0.6f; *f = -0.19999999f; *f = -0.3f; *f = -0.13999999f; *f = 5.0f; *f = 0.005f; *f = -0.5f; *f = -0.16666667f;
    *f = -0.25f; *f = -0.11666667f; *f = -0.4f; *f = -0.031578947f; *f = -0.2f; *f = -0.022105264f;
}
extern const unsigned char pool_0058[23]; const unsigned char pool_0058[23] = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 68, 105, 115, 112, 97, 116, 99, 104, 101, 114, 0 };
extern const unsigned char pool_0070[19]; const unsigned char pool_0070[19] __attribute__((aligned(2))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0084[13]; const unsigned char pool_0084[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0094[4]; const unsigned char pool_0094[4] __attribute__((aligned(4))) = { 64, 160, 0, 0 };
extern const unsigned char pool_0098[4]; const unsigned char pool_0098[4] = { 0, 0, 0, 3 };
extern const unsigned char pool_009C[4]; const unsigned char pool_009C[4] = { 63, 25, 153, 154 };
extern const unsigned char pool_00A0[4]; const unsigned char pool_00A0[4] = { 0, 0, 0, 4 };
extern const unsigned char pool_00A4[4]; const unsigned char pool_00A4[4] = { 63, 0, 0, 0 };
extern const unsigned char pool_00A8[4]; const unsigned char pool_00A8[4] = { 0, 0, 0, 20 };
extern const unsigned char pool_00AC[4]; const unsigned char pool_00AC[4] = { 62, 204, 204, 205 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first");
    pool_use_string("hkpCollisionDispatcher::debugPrintTable");
    pool_use_string("\nEntries for (continuous)");
    pool_use_string("hkpCollisionDispatcher.cpp");
    pool_use_string("vs %30s <%i:%s-%s>");
    pool_use_string("\nEntries for (discrete)");
    pool_use_string("DebugTable");
    pool_use_string("shapeInheritanceArray");
    pool_use_string("contactMgrFactory");
}
// Functions and globals defined in other units, or later in this one
extern "C" void disableDebugging__22hkpCollisionDispatcherFv(void *self);
extern "C" void updateHasAlternateType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeTypei(void *a0, int a1, int a2, int a3);
typedef struct xE32 { char b[32]; } xE32;
typedef struct xE4 { char b[4]; } xE4;
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__22hkpCollisionDispatcher[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *, void *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
extern "C" int create__12hkNullAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a1, hkpAgentEntry *a2, void *a3);
extern "C" void destroy__12hkNullAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5);
extern "C" void internalRegisterCollisionAgent__22hkpCollisionDispatcherFPA32_Uci12hkpShapeType12hkpShapeType12hkpShapeType12hkpShapeTypePA32_A32_Q222hkpCollisionDispatcher10DebugEntryi(void *a0, void *a1, int a2, int a3, int a4, int a5, int a6, void *a7, int a8);
extern "C" int process__12hkNullAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3ProcessInput *a1, hkpAgentEntry *a2, void *a3, hkVector4 *a4, hkpProcessCollisionOutput *a5);
extern "C" void resetCreationFunctions__22hkpCollisionDispatcherFv(void *a0);
typedef struct xE96 { char b[96]; } xE96;
typedef struct xS32_bed9 { char p0[12]; void *xc; char p10[16]; } xS32_bed9;
typedef struct xS8_7376 { int x0; int x4; } xS8_7376;
struct VObj_0_1_DA29 { virtual void f0(); virtual void f1(int, int, void *); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void addAllocated__21hkStatisticsCollectorFPCcQ221hkStatisticsCollector14StatisticClassPCv(hkStatisticsCollector *, const char *, int, const void *);
extern "C" int createNullAgent__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *);

extern "C" int hkGetShapeTypeName__F12hkpShapeType(int);
extern "C" void registerAgent3__14hkAgent3BridgeFP22hkpCollisionDispatcher(void *, void *);
extern "C" void snprintf__8hkStringFPciPCce(void *, char *, int, const char *, ...);
extern "C" void staticGetClosestPoints__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#endif

// 0x8036B474, size 0x10, hkNullAgent3::create
extern "C" int create__12hkNullAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a1, hkpAgentEntry *a2, void *a3) {
    a2->m_streamCommand = 0;
    return (int)a3;
}

// 0x8036B484, size 0x4, hkNullAgent3::destroy
extern "C" void destroy__12hkNullAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5) {
}

// 0x8036B488, size 0x8, hkNullAgent3::process
extern "C" int process__12hkNullAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3ProcessInput *a1, hkpAgentEntry *a2, void *a3, hkVector4 *a4, hkpProcessCollisionOutput *a5) {
    return (int)a3;
}

#ifdef NON_MATCHING
// 0x8036B490, size 0x2D0, hkpCollisionDispatcher::resetCreationFunctions. Compiles, but does not match the original code.
extern "C" void resetCreationFunctions__22hkpCollisionDispatcherFv(void *a0) {
    *(int *)((char *)a0 + 0x190) = 1;
    *(int *)((char *)a0 + 0xea0) = 1;
    for (int v1 = 0; v1 < 32; v1++) {
        int v2 = 0;
        int v3 = 0;
        int i;
        for (i = 0; i < 16; i++) {
            if (*(int *)((char *)a0 + 0x1d30)) {
                *(unsigned char *)((char *)(v3 - v2 + (*(int *)((char *)a0 + 0x1d30) + v1 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v3 - v2 + (*(int *)((char *)a0 + 0x1d34) + v1 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v3 - v2 + (*(int *)((char *)a0 + 0x1d38) + v1 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v3 - v2 + (*(int *)((char *)a0 + 0x1d3c) + v1 * 96)) + 0x2) = 100;
            }
            int t1 = v2 + 1;
            *(unsigned char *)((char *)((int)((char *)&((xE32 *)a0)[v1]) + v2) + 0x1a0) = 0;
            int t2 = v3 + 4;
            *(unsigned char *)((char *)((int)((char *)&((xE32 *)a0)[v1]) + v2) + 0xeb0) = 0;
            *(unsigned char *)((char *)((int)((char *)&((xE32 *)a0)[v1]) + v2) + 0x5a0) = 0;
            *(unsigned char *)((char *)((int)((char *)&((xE32 *)a0)[v1]) + v2) + 0x12b0) = 0;
            if (*(int *)((char *)a0 + 0x1d30)) {
                *(unsigned char *)((char *)(t2 - t1 + (*(int *)((char *)a0 + 0x1d30) + v1 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(t2 - t1 + (*(int *)((char *)a0 + 0x1d34) + v1 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(t2 - t1 + (*(int *)((char *)a0 + 0x1d38) + v1 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(t2 - t1 + (*(int *)((char *)a0 + 0x1d3c) + v1 * 96)) + 0x2) = 100;
            }
            *(unsigned char *)((char *)((int)((char *)&((xE32 *)a0)[v1]) + t1) + 0x1a0) = 0;
            *(unsigned char *)((char *)((int)((char *)&((xE32 *)a0)[v1]) + t1) + 0xeb0) = 0;
            *(unsigned char *)((char *)((int)((char *)&((xE32 *)a0)[v1]) + t1) + 0x5a0) = 0;
            *(unsigned char *)((char *)((int)((char *)&((xE32 *)a0)[v1]) + t1) + 0x12b0) = 0;
            v2 = t1 + 1;
            v3 = t2 + 4;
        }
    }
    *(int (**)(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *))((char *)a0 + 0x9a0) = createNullAgent__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr;
    *(void (**)(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *))((char *)a0 + 0x9a4) = staticGetPenetrations__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector;
    *(void (**)(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *))((char *)a0 + 0x9a8) = staticGetClosestPoints__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector;
    *(void (**)(void *, const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))((char *)a0 + 0x9ac) = staticLinearCast__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector;
    *(unsigned char *)((char *)a0 + 0x9b0) = 0;
    *(unsigned char *)((char *)a0 + 0x9b1) = 1;
    *(int (**)(const hkpAgent3Input *, hkpAgentEntry *, void *))((char *)a0 + 0x16b0) = create__12hkNullAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv;
    *(void (**)(hkpAgentEntry *, void *, hkpContactMgr *, hkpConstraintOwner *, void *))((char *)a0 + 0x16b4) = destroy__12hkNullAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher;
    *(int *)((char *)a0 + 0x16b8) = 0;
    *(int *)((char *)a0 + 0x16bc) = 0;
    *(int *)((char *)a0 + 0x16c0) = 0;
    *(int *)((char *)a0 + 0x16c4) = 0;
    *(int *)((char *)a0 + 0x16c8) = 0;
    *(int *)((char *)a0 + 0x16cc) = 0;
    *(int *)((char *)a0 + 0x16d0) = 0;
    *(int *)((char *)a0 + 0x16d4) = 0;
    *(int *)((char *)a0 + 0x16d8) = 0;
    *(int (**)(const hkpAgent3ProcessInput *, hkpAgentEntry *, void *, hkVector4 *, hkpProcessCollisionOutput *))((char *)a0 + 0x16dc) = process__12hkNullAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput;
    *(int *)((char *)a0 + 0x16e4) = 0;
    registerAgent3__14hkAgent3BridgeFP22hkpCollisionDispatcher(a0, (void *)process__12hkNullAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput);
    *(unsigned char *)((char *)a0 + 0x1d20) = 0;
    if (*(int *)((char *)a0 + 0x1d38)) {
        for (int v4 = 0; v4 < 32; v4++) {
            int v5 = 0;
            int v6 = 0;
            int i1;
            for (i1 = 0; i1 < 8; i1++) {
                *(unsigned char *)((char *)(v6 - v5 + (*(int *)((char *)a0 + 0x1d38) + v4 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v6 - v5 + (*(int *)((char *)a0 + 0x1d3c) + v4 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v6 + 4 - (v5 + 1) + (*(int *)((char *)a0 + 0x1d38) + v4 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v6 + 4 - (v5 + 1) + (*(int *)((char *)a0 + 0x1d3c) + v4 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v6 + 4 + 4 - (v5 + 1 + 1) + (*(int *)((char *)a0 + 0x1d38) + v4 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v6 + 4 + 4 - (v5 + 1 + 1) + (*(int *)((char *)a0 + 0x1d3c) + v4 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v6 + 4 + 4 + 4 - (v5 + 1 + 1 + 1) + (*(int *)((char *)a0 + 0x1d38) + v4 * 96)) + 0x2) = 100;
                *(unsigned char *)((char *)(v6 + 4 + 4 + 4 - (v5 + 1 + 1 + 1) + (*(int *)((char *)a0 + 0x1d3c) + v4 * 96)) + 0x2) = 100;
                v5 = v5 + 1 + 1 + 1 + 1;
                v6 = v6 + 4 + 4 + 4 + 4;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8036B760, size 0x294, hkpCollisionDispatcher::constructor. Compiles, but does not match the original code.
extern "C" void __ct__22hkpCollisionDispatcherFPFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_P17hkpCollisionAgentP20hkpContactMgrFactory(void *a0, void *a1, hkpContactMgrFactory *a2) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)a0 = (int)__vt__22hkpCollisionDispatcher;
    *(void **)((char *)a0 + 0x8) = a1;
    void *v1 = ((char *)a0 + 0x9a0);
    do {
        *(unsigned char *)((char *)v1 + 0x10) = 0;
        *(unsigned char *)((char *)v1 + 0x11) = 0;
        v1 = ((char *)v1 + 0x14);
    } while (((char *)v1 + 0x14) < ((char *)a0 + 0xea0));
    void *v2 = ((char *)a0 + 0x16b0);
    do {
        *(unsigned char *)((char *)v2 + 0x30) = 0;
        *(unsigned char *)((char *)v2 + 0x31) = 0;
        *(unsigned char *)((char *)v2 + 0x32) = 0;
        *(int *)((char *)v2 + 0x18) = 0;
        *(int *)((char *)v2 + 0x1c) = 0;
        *(int *)((char *)v2 + 0x20) = 0;
        *(int *)((char *)v2 + 0x24) = 0;
        *(int *)((char *)v2 + 0x28) = 0;
        v2 = ((char *)v2 + 0x40);
    } while (((char *)v2 + 0x40) < ((char *)a0 + 0x1ab0));
    void *v3 = ((char *)a0 + 0x1b20);
    do {
        v3 = ((char *)v3 + 0x40);
    } while (((char *)v3 + 0x40) < ((char *)a0 + 0x1d20));
    *(int *)((char *)a0 + 0x1d24) = 0;
    *(int *)((char *)a0 + 0x1d28) = 0;
    *(int *)((char *)a0 + 0x1d2c) = 0x80000000;
    *(int *)((char *)a0 + 0x1d30) = 0;
    *(int *)((char *)a0 + 0x1d34) = 0;
    *(int *)((char *)a0 + 0x1d38) = 0;
    *(int *)((char *)a0 + 0x1d3c) = 0;
    *(unsigned char *)((char *)a0 + 0x1d20) = 0;
    *(unsigned char *)((char *)a0 + 0x1d23) = 1;
    *(int *)((char *)a0 + 0xea0) = 0;
    *(unsigned char *)((char *)a0 + 0x1d22) = 0;
    int v4 = 0;
    do {
        int v5 = 0;
        int v6 = 0;
        for (int i1 = 0; i1 < 2; i1++) {
            *(hkpContactMgrFactory **)((char *)(((char *)&((xE32 *)a0)[v4]) + v6) + 0xc) = a2;
            if (a2 && a2->m_memSizeAndFlags) {
                a2->m_referenceCount = a2->m_referenceCount + 1;
            }
            int t2 = v6 + 4;
            *(hkpContactMgrFactory **)((char *)(((char *)&((xE32 *)a0)[v4]) + t2) + 0xc) = a2;
            if (a2 && a2->m_memSizeAndFlags) {
                a2->m_referenceCount = a2->m_referenceCount + 1;
            }
            int t3 = t2 + 4;
            *(hkpContactMgrFactory **)((char *)(((char *)&((xE32 *)a0)[v4]) + t3) + 0xc) = a2;
            if (a2 && a2->m_memSizeAndFlags) {
                a2->m_referenceCount = a2->m_referenceCount + 1;
            }
            int t4 = t3 + 4;
            *(hkpContactMgrFactory **)((char *)(((char *)&((xE32 *)a0)[v4]) + t4) + 0xc) = a2;
            if (a2 && a2->m_memSizeAndFlags) {
                a2->m_referenceCount = a2->m_referenceCount + 1;
            }
            v5 += 3;
            v6 = t4 + 4;
        }
        v4 = v4 + 1;
    } while (v4 < 8);
    int v7 = 0;
    int v8 = 0;
    for (int i6 = 0; i6 < 4; i6++) {
        int t7 = v7 + 4;
        *(int *)((char *)a0 + v7 + 0x110) = 1 << v8;
        int t8 = v8 + 1;
        int t9 = t7 + 4;
        *(int *)((char *)a0 + t7 + 0x110) = 1 << t8;
        int t10 = t8 + 1;
        int t11 = t9 + 4;
        *(int *)((char *)a0 + t9 + 0x110) = 1 << t10;
        int t12 = t10 + 1;
        int t13 = t11 + 4;
        *(int *)((char *)a0 + t11 + 0x110) = 1 << t12;
        int t14 = t12 + 1;
        int t15 = t13 + 4;
        *(int *)((char *)a0 + t13 + 0x110) = 1 << t14;
        int t16 = t14 + 1;
        int t17 = t15 + 4;
        *(int *)((char *)a0 + t15 + 0x110) = 1 << t16;
        int t18 = t16 + 1;
        int t19 = t17 + 4;
        *(int *)((char *)a0 + t17 + 0x110) = 1 << t18;
        int t20 = t18 + 1;
        *(int *)((char *)a0 + t19 + 0x110) = 1 << t20;
        v7 = t19 + 4;
        v8 = t20 + 1;
    }
    resetCreationFunctions__22hkpCollisionDispatcherFv(a0);
    *(unsigned char *)((char *)a0 + 0x1d21) = 0;
}
#endif

// 0x8036B9F4, size 0xC, hkpCollisionDispatcher::setEnableChecks
extern "C" void setEnableChecks__22hkpCollisionDispatcherF6hkBool(void *self, hkBool a1) {
    *(unsigned char *)((char *)self + 0x1d23) = a1.m_bool;
}

// 0x8036BA00, size 0x80, hkpCollisionDispatcher::disableDebugging
extern "C" void disableDebugging__22hkpCollisionDispatcherFv(void *self) {
    if (*(int *)((char *)self + 0x1d30)) {
        deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)self + 0x1d30));
        deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)self + 0x1d34));
        deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)self + 0x1d38));
        deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)self + 0x1d3c));
        *(int *)((char *)self + 0x1d30) = 0;
        *(int *)((char *)self + 0x1d34) = 0;
        *(int *)((char *)self + 0x1d38) = 0;
        *(int *)((char *)self + 0x1d3c) = 0;
    }
}

// 0x8036BA80, size 0x284, hkpCollisionDispatcher::destructor
static inline void *__dt__22hkpCollisionDispatcherFv_inl1(void *t2, int t3, int t4) {
    t3 = (int)(char *)((xE32 *)t2 + t3);
    void *t1 = *(void **)((char *)(t3 + t4 * 4) + 12);
    if (t1 && *(unsigned short *)((char *)t1 + 0x4)) {
        char *t5 = (char *)t1 + 0x6;
        t4 = *(short *)t5;
        *(unsigned short *)t5 = t4 - 1;
        if (!(short)(t4 - 1) && t1) {
            ((VObj_0_0_E8EA *)t1)->f0(1);
        }
    }
    return t1;
}
extern "C" void *__dt__22hkpCollisionDispatcherFv(void *a0, int a1) {
    if (a0) {
        *(int *)a0 = (int)__vt__22hkpCollisionDispatcher;
        disableDebugging__22hkpCollisionDispatcherFv(a0);
        for (int v2 = 0; v2 < 8; v2++) {
            for (int v3 = 0; v3 < 8; v3++) {
                void *t1 = __dt__22hkpCollisionDispatcherFv_inl1(a0, v2, v3);
            }
        }
        hkArrayDtor<8, -1>((void *)((char *)a0 + 0x1d24));
        hkBaseDtor(a0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0, *(unsigned short *)((char *)a0 + 0x4), 39);
        }
    }
    return a0;
}

// 0x8036BD04, size 0x128, TODO: registerCollisionAgent__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher10AgentFuncs12hkpShapeType12hkpShapeType
// 0x8036BE2C, size 0xD8, TODO: registerCollisionAgent2__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher10AgentFuncs12hkpShapeType12hkpShapeType
// 0x8036BF04, size 0x33C, TODO: registerAgent3__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher11Agent3Funcs12hkpShapeType12hkpShapeType
#ifdef NON_MATCHING
// 0x8036C240, size 0x238, hkpCollisionDispatcher::internalRegisterCollisionAgent. Compiles, but does not match the original code.
extern "C" void internalRegisterCollisionAgent__22hkpCollisionDispatcherFPA32_Uci12hkpShapeType12hkpShapeType12hkpShapeType12hkpShapeTypePA32_A32_Q222hkpCollisionDispatcher10DebugEntryi(void *a0, void *a1, int a2, int a3, int a4, int a5, int a6, void *a7, int a8) {
    int tmp1[262];
    *(unsigned char *)((char *)a0 + 0x1d20) = 1;
    for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x1d28); v2++) {
        int t1 = *(int *)((char *)a0 + 0x1d24) + v2 * 8;
        if (*(int *)((char *)t1 + 0x4) == a3) {
            internalRegisterCollisionAgent__22hkpCollisionDispatcherFPA32_Uci12hkpShapeType12hkpShapeType12hkpShapeType12hkpShapeTypePA32_A32_Q222hkpCollisionDispatcher10DebugEntryi(a0, a1, a2, *(int *)t1, a4, a5, a6, a7, a8 + 1);
        }
        if (*(int *)((char *)t1 + 0x4) == a4) {
            internalRegisterCollisionAgent__22hkpCollisionDispatcherFPA32_Uci12hkpShapeType12hkpShapeType12hkpShapeType12hkpShapeTypePA32_A32_Q222hkpCollisionDispatcher10DebugEntryi(a0, a1, a2, a3, *(int *)t1, a5, a6, a7, a8 + 1);
        }
    }
    tmp1[257] = a4;
    int v3 = a4 + 1;
    tmp1[256] = a3 + 1;
    int v4;
    int v5;
    if (a3 == -1) {
        tmp1[256] = 32;
        v4 = 1;
        v5 = a8 + 1;
    } else {
        v4 = a3;
        v5 = a8;
    }
    if (a4 == -1) {
        tmp1[257] = 1;
        v3 = 32;
        v5++;
    }
    tmp1[258] = (int)((char *)&((xE32 *)a1)[v4]);
    tmp1[259] = (tmp1[257] << 2) - tmp1[257];
    char *v6 = ((char *)&((xE96 *)a7)[v4]);
    for (int v7 = v4; v7 < tmp1[256]; v7++) {
        int t2 = tmp1[259];
        int t3 = tmp1[257];
        char *v9 = &v6[t2];
        int v10 = tmp1[258] + t3;
        for (int v8 = t3; v8 < v3; v8++) {
            *(unsigned char *)v10 = a2;
            if (a7) {
                if (*(char *)((char *)a0 + 0x1d23) && v5 > v9[2]) {
                    char t5 = *v9;
                    int t6 = hkGetShapeTypeName__F12hkpShapeType(t5);
                    char t7 = v9[1];
                    int t8 = hkGetShapeTypeName__F12hkpShapeType(t7);
                    int t9 = hkGetShapeTypeName__F12hkpShapeType(a3);
                    snprintf__8hkStringFPciPCce(tmp1, (char *)1000, (int)"Agent handling types <%s-%s> would override more specialized agent <%s-%s>\012Maybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first\000hkpCollisionDispatcher::debugPrintTable\000\012Entries for (continuous)\000hkpCollisionDispatcher.cpp\000vs %30s <%i:%s-%s>\000\012Entries for (discrete)\000DebugTable\000shapeInheritanceArray\000contactMgrFactory", (const char *)t9, hkGetShapeTypeName__F12hkpShapeType(a4), t6, t8);
                }
                v9[2] = v5;
                *v9 = a5;
                v9[1] = a6;
            }
            v9 += 3;
            v10++;
        }
        tmp1[258] += 32;
        v6 += 96;
    }
}
#endif

// 0x8036C478, size 0x94, hkpCollisionDispatcher::updateHasAlternateType
static inline int updateHasAlternateType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeTypei_inl1(void *t1, int t2, int t3, int t4, int t5) {
    int *t6 = (int *)((char *)t4 + 0x4);
    if (*t6 == t2) {
        updateHasAlternateType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeTypei(t1, *(int *)t4, *t6, t3 + 1);
    }
    t5++;
    return t5;
}
extern "C" void updateHasAlternateType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeTypei(void *a0, int a1, int a2, int a3) {
    *(int *)((char *)((xE4 *)a0 + a1) + 0x110) |= *(int *)((char *)((xE4 *)a0 + a2) + 0x110);
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x1d28); v1 = updateHasAlternateType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeTypei_inl1(a0, a1, a3, *(int *)((char *)a0 + 0x1d24) + v1 * 8, v1)) {
    }
}

#ifdef NON_MATCHING
// 0x8036C50C, size 0x11C, hkpCollisionDispatcher::registerAlternateShapeType. Compiles, but does not match the original code.
extern "C" void registerAlternateShapeType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeType(void *a0, int a1, int a2) {
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x1d28); v1++) {
        int t1 = *(int *)((char *)a0 + 0x1d24) + (v1 << 3);
        if ((*(xS8_7376 **)((char *)a0 + 0x1d24))[v1].x0 == a1 && *(int *)((char *)t1 + 0x4) == a2) {
            (*(int *)((char *)a0 + 0x1d28))--;
            for (int v2 = v1; v2 < *(int *)((char *)a0 + 0x1d28); v2++) {
                void *t2 = *(void **)((char *)a0 + 0x1d24);
                ((xS8_7376 *)t2)[v2].x0 = ((xS8_7376 *)t2)[v2 + 1].x0;
                ((xS8_7376 *)t2)[v2].x4 = ((xS8_7376 *)t2)[v2 + 1].x4;
            }
            v1--;
        }
    }
    updateHasAlternateType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeTypei(a0, a1, a2, 0);
    if (*(int *)((char *)a0 + 0x1d28) == (*(int *)((char *)a0 + 0x1d2c) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0x1d24), 8);
    }
    int t3 = *(int *)((char *)a0 + 0x1d28);
    void *t4 = *(void **)((char *)a0 + 0x1d24);
    (*(int *)((char *)a0 + 0x1d28))++;
    ((xS8_7376 *)t4)[t3].x0 = a1;
    ((xS8_7376 *)t4)[t3].x4 = a2;
}
#endif

#ifdef NON_MATCHING
// 0x8036C628, size 0x120, hkpCollisionDispatcher::registerContactMgrFactoryWithAll. Compiles, but does not match the original code.
extern "C" void registerContactMgrFactoryWithAll__22hkpCollisionDispatcherFP20hkpContactMgrFactoryi(void *a0, hkpContactMgrFactory *a1, int a2) {
    for (int v1 = 0; v1 < 8; v1++) {
        if (a1->m_memSizeAndFlags) {
            a1->m_referenceCount++;
        }
        void *t1 = ((xS32_bed9 *)((char *)&((xE4 *)a0)[a2]))[v1].xc;
        if (*(unsigned short *)((char *)t1 + 0x4)) {
            *(unsigned short *)((char *)t1 + 0x6) = *(short *)((char *)t1 + 0x6) - 1;
            if (!(short)(*(short *)((char *)t1 + 0x6) - 1) && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        *(hkpContactMgrFactory **)((char *)&((xE32 *)((char *)&((xE4 *)a0)[a2]))[v1] + 0xc) = a1;
        if (a1->m_memSizeAndFlags) {
            a1->m_referenceCount++;
        }
        void *t2 = *(void **)((char *)&((xE4 *)((char *)&((xE32 *)a0)[a2]))[v1] + 0xc);
        if (*(unsigned short *)((char *)t2 + 0x4)) {
            *(unsigned short *)((char *)t2 + 0x6) = *(short *)((char *)t2 + 0x6) - 1;
            if (!(short)(*(short *)((char *)t2 + 0x6) - 1) && t2) {
                ((VObj_0_0_E8EA *)t2)->f0(1);
            }
        }
        *(hkpContactMgrFactory **)((char *)&((xE4 *)((char *)&((xE32 *)a0)[a2]))[v1] + 0xc) = a1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8036C748, size 0x154, hkpCollisionDispatcher::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__22hkpCollisionDispatcherCFP21hkStatisticsCollector(void *a0, hkStatisticsCollector *a1) {
    ((VObj_0_1_DA29 *)a1)->f1(0, 2, a0);
    if (*(int *)((char *)a0 + 0x1d30)) {
        addAllocated__21hkStatisticsCollectorFPCcQ221hkStatisticsCollector14StatisticClassPCv(a1, "DebugTable\000shapeInheritanceArray\000contactMgrFactory", 4, (const void *)*(int *)((char *)a0 + 0x1d30));
        addAllocated__21hkStatisticsCollectorFPCcQ221hkStatisticsCollector14StatisticClassPCv(a1, "DebugTable\000shapeInheritanceArray\000contactMgrFactory", 4, (const void *)*(int *)((char *)a0 + 0x1d34));
        addAllocated__21hkStatisticsCollectorFPCcQ221hkStatisticsCollector14StatisticClassPCv(a1, "DebugTable\000shapeInheritanceArray\000contactMgrFactory", 4, (const void *)*(int *)((char *)a0 + 0x1d38));
        addAllocated__21hkStatisticsCollectorFPCcQ221hkStatisticsCollector14StatisticClassPCv(a1, "DebugTable\000shapeInheritanceArray\000contactMgrFactory", 4, (const void *)*(int *)((char *)a0 + 0x1d3c));
    }
    if (!(*(int *)((char *)a0 + 0x1d2c) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2((char *)"shapeInheritanceArray\000contactMgrFactory", 4, *(int *)((char *)a0 + 0x1d24), *(int *)((char *)a0 + 0x1d28) << 3, *(int *)((char *)a0 + 0x1d2c) << 3);
    }
    for (int v1 = 0; v1 < 8; v1++) {
        for (int v2 = 0; v2 < 8; v2++) {
            ((VObj_0_3_B4DB *)a1)->f3((char *)"contactMgrFactory", 4, *(int *)((char *)&((xE4 *)((char *)&((xE32 *)a0)[v1]))[v2] + 0xc));
        }
    }
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

#ifdef NON_MATCHING
// 0x8036C89C, size 0x694, hkpCollisionDispatcher::initCollisionQualityInfo. Compiles, but does not match the original code.
extern "C" int initCollisionQualityInfo__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher24InitCollisionQualityInfo(void *a0, void *a1) {
    *(float *)((char *)a0 + 0x1d44) = *(float *)((char *)a1 + 0x8);
    *(float *)((char *)a0 + 0x1d40) = *(float *)((char *)a1 + 0xc);
    float t1 = *(float *)((char *)a1 + 0x8);
    float t2 = 0.5f * *(float *)a1;
    *(unsigned char *)((char *)a0 + 0x1b9a) = *(unsigned char *)((char *)a1 + 0x1b);
    *(float *)((char *)a0 + 0x1b60) = *(float *)((char *)a1 + 0x4);
    float t3 = t1 * (t2 * t1);
    *(float *)((char *)a0 + 0x1b64) = *(float *)((char *)a1 + 0x4);
    *(float *)((char *)a0 + 0x1b6c) = *(float *)((char *)a1 + 0x4);
    if (*(char *)((char *)a1 + 0x19) != 0) {
        *(float *)((char *)a0 + 0x1b6c) = -2.0f * t3;
    }
    *(float *)((char *)a0 + 0x1b68) = *(float *)((char *)a1 + 0x4);
    if (*(char *)((char *)a1 + 0x1a) != 0) {
        *(float *)((char *)a0 + 0x1b68) = -1.0f * t3;
    }
    *(float *)((char *)a0 + 0x1b90) = 3.40282e+38f;
    *(int *)((char *)a0 + 0x1b70) = 0;
    unsigned short t4 = *(unsigned short *)((char *)a1 + 0x10);
    *(unsigned short *)((char *)a0 + 0x1b98) = t4;
    *(float *)((char *)a0 + 0x1b74) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1b78) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1b84) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1b88) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1b8c) = fabsf(0.05f * -1e+20f);
    *(float *)((char *)a0 + 0x1b7c) = 1.0f;
    *(float *)((char *)a0 + 0x1b80) = 1.0f;
    *(float *)((char *)a0 + 0x1b94) = 1.0f;
    *(float *)((char *)a0 + 0x1ca0) = *(float *)((char *)a0 + 0x1b60);
    *(float *)((char *)a0 + 0x1ca4) = *(float *)((char *)a0 + 0x1b64);
    *(float *)((char *)a0 + 0x1ca8) = *(float *)((char *)a0 + 0x1b68);
    *(float *)((char *)a0 + 0x1cac) = *(float *)((char *)a0 + 0x1b6c);
    *(int *)((char *)a0 + 0x1cb0) = 0;
    *(float *)((char *)a0 + 0x1cb4) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1cb8) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1cbc) = 1.0f;
    *(float *)((char *)a0 + 0x1cc0) = 1.0f;
    *(float *)((char *)a0 + 0x1cc4) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1cc8) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1ccc) = fabsf(0.05f * -1e+20f);
    *(float *)((char *)a0 + 0x1cd0) = 3.40282e+38f;
    *(float *)((char *)a0 + 0x1cd4) = 1.0f;
    *(unsigned short *)((char *)a0 + 0x1cd8) = t4;
    *(unsigned char *)((char *)a0 + 0x1cda) = *(unsigned char *)((char *)a0 + 0x1b9a);
    *(float *)((char *)a0 + 0x1ba0) = *(float *)((char *)a0 + 0x1b60);
    *(float *)((char *)a0 + 0x1ba4) = *(float *)((char *)a0 + 0x1b64);
    *(float *)((char *)a0 + 0x1ba8) = *(float *)((char *)a0 + 0x1b68);
    *(float *)((char *)a0 + 0x1bac) = *(float *)((char *)a0 + 0x1b6c);
    *(int *)((char *)a0 + 0x1bb0) = 0;
    *(float *)((char *)a0 + 0x1bb4) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1bb8) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1bbc) = 1.0f;
    *(float *)((char *)a0 + 0x1bc0) = 1.0f;
    *(float *)((char *)a0 + 0x1bc4) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1bc8) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1bcc) = fabsf(0.05f * -1e+20f);
    *(float *)((char *)a0 + 0x1bd0) = 3.40282e+38f;
    *(float *)((char *)a0 + 0x1bd4) = 1.0f;
    *(unsigned short *)((char *)a0 + 0x1bd8) = t4;
    *(unsigned char *)((char *)a0 + 0x1bda) = *(unsigned char *)((char *)a0 + 0x1b9a);
    *(float *)((char *)a0 + 0x1be0) = *(float *)((char *)a0 + 0x1b60);
    *(float *)((char *)a0 + 0x1be4) = *(float *)((char *)a0 + 0x1b64);
    *(float *)((char *)a0 + 0x1be8) = *(float *)((char *)a0 + 0x1b68);
    *(float *)((char *)a0 + 0x1bec) = *(float *)((char *)a0 + 0x1b6c);
    *(int *)((char *)a0 + 0x1bf0) = 0;
    *(float *)((char *)a0 + 0x1bf4) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1bf8) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1bfc) = 1.0f;
    *(float *)((char *)a0 + 0x1c00) = 1.0f;
    *(float *)((char *)a0 + 0x1c04) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1c08) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1c0c) = fabsf(0.05f * -1e+20f);
    *(float *)((char *)a0 + 0x1c10) = 3.40282e+38f;
    *(float *)((char *)a0 + 0x1c14) = 1.0f;
    *(unsigned short *)((char *)a0 + 0x1c18) = t4;
    *(unsigned char *)((char *)a0 + 0x1c1a) = *(unsigned char *)((char *)a0 + 0x1b9a);
    *(float *)((char *)a0 + 0x1c20) = *(float *)((char *)a0 + 0x1b60);
    *(float *)((char *)a0 + 0x1c24) = *(float *)((char *)a0 + 0x1b64);
    *(float *)((char *)a0 + 0x1c28) = *(float *)((char *)a0 + 0x1b68);
    *(float *)((char *)a0 + 0x1c2c) = *(float *)((char *)a0 + 0x1b6c);
    *(int *)((char *)a0 + 0x1c30) = 0;
    *(float *)((char *)a0 + 0x1c34) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1c38) = 0.5f * -1e+20f;
    *(float *)((char *)a0 + 0x1c3c) = 1.0f;
    *(float *)((char *)a0 + 0x1c40) = 1.0f;
    *(float *)((char *)a0 + 0x1c44) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1c48) = 0.1f * -1e+20f;
    *(float *)((char *)a0 + 0x1c4c) = fabsf(0.05f * -1e+20f);
    *(float *)((char *)a0 + 0x1c50) = 3.40282e+38f;
    *(float *)((char *)a0 + 0x1c54) = 1.0f;
    *(unsigned short *)((char *)a0 + 0x1c58) = t4;
    *(unsigned char *)((char *)a0 + 0x1c5a) = *(unsigned char *)((char *)a0 + 0x1b9a);
    *(float *)((char *)a0 + 0x1cac) = *(float *)((char *)a1 + 0x4);
    *(float *)((char *)a0 + 0x1ca4) = *(float *)((char *)a1 + 0x4);
    *(float *)((char *)a0 + 0x1ca8) = *(float *)((char *)a1 + 0x4);
    if (*(char *)((char *)a1 + 0x18) != 0) {
        *(float *)((char *)a0 + 0x1bb4) = -0.6f;
        *(float *)((char *)a0 + 0x1bc4) = -0.3f;
        *(float *)((char *)a0 + 0x1bb8) = -0.19999999f;
        *(float *)((char *)a0 + 0x1bc8) = -0.13999999f;
        *(float *)((char *)a0 + 0x1bcc) = -0.3f * -0.13999999f;
        *(float *)((char *)a0 + 0x1bd0) = -1.0f * -0.19999999f;
        *(float *)((char *)a0 + 0x1bbc) = 5.0f / *(float *)((char *)a1 + 0xc);
        *(float *)((char *)a0 + 0x1bc0) = 0.005f / *(float *)((char *)a1 + 0xc);
        *(float *)((char *)a0 + 0x1bd4) = -2.0f * -0.19999999f / *(float *)((char *)a1 + 0xc);
        *(unsigned short *)((char *)a0 + 0x1bd8) = *(unsigned short *)((char *)a1 + 0x12);
        *(int *)((char *)a0 + 0x1bb0) = 1;
    }
    if (*(char *)((char *)a1 + 0x18) != 0) {
        *(float *)((char *)a0 + 0x1bf4) = -0.5f;
        *(float *)((char *)a0 + 0x1bf8) = -0.16666667f;
        *(float *)((char *)a0 + 0x1c04) = -0.25f;
        *(float *)((char *)a0 + 0x1c08) = -0.11666667f;
        *(float *)((char *)a0 + 0x1c0c) = -0.3f * -0.11666667f;
        *(float *)((char *)a0 + 0x1c10) = -1.0f * -0.16666667f;
        *(float *)((char *)a0 + 0x1bfc) = 5.0f / *(float *)((char *)a1 + 0xc);
        *(float *)((char *)a0 + 0x1c00) = 0.005f / *(float *)((char *)a1 + 0xc);
        *(float *)((char *)a0 + 0x1c14) = -1.0f * -0.16666667f / *(float *)((char *)a1 + 0xc);
        *(unsigned short *)((char *)a0 + 0x1c18) = *(unsigned short *)((char *)a1 + 0x14);
        *(int *)((char *)a0 + 0x1bf0) = 1;
    }
    *(float *)((char *)a0 + 0x1c20) = *(float *)((char *)a1 + 0x4);
    if (*(char *)((char *)a1 + 0x18) != 0) {
        *(float *)((char *)a0 + 0x1c34) = -0.4f;
        *(float *)((char *)a0 + 0x1c38) = -0.031578947f;
        *(float *)((char *)a0 + 0x1c44) = -0.2f;
        *(float *)((char *)a0 + 0x1c48) = -0.022105264f;
        *(float *)((char *)a0 + 0x1c4c) = -0.3f * -0.022105264f;
        *(float *)((char *)a0 + 0x1c50) = -1.0f * -0.031578947f;
        *(float *)((char *)a0 + 0x1c3c) = 5.0f / *(float *)((char *)a1 + 0xc);
        *(float *)((char *)a0 + 0x1c40) = 0.005f / *(float *)((char *)a1 + 0xc);
        *(float *)((char *)a0 + 0x1c54) = -1.0f * -0.031578947f / *(float *)((char *)a1 + 0xc);
        *(unsigned short *)((char *)a0 + 0x1c58) = *(unsigned short *)((char *)a1 + 0x16);
        *(int *)((char *)a0 + 0x1c30) = 1;
    }
    *(float *)((char *)a0 + 0x1c60) = *(float *)((char *)a0 + 0x1c20);
    *(float *)((char *)a0 + 0x1c64) = *(float *)((char *)a0 + 0x1c24);
    *(float *)((char *)a0 + 0x1c68) = *(float *)((char *)a0 + 0x1c28);
    *(float *)((char *)a0 + 0x1c6c) = *(float *)((char *)a0 + 0x1c2c);
    *(int *)((char *)a0 + 0x1c70) = *(int *)((char *)a0 + 0x1c30);
    *(float *)((char *)a0 + 0x1c74) = *(float *)((char *)a0 + 0x1c34);
    *(float *)((char *)a0 + 0x1c78) = *(float *)((char *)a0 + 0x1c38);
    *(float *)((char *)a0 + 0x1c7c) = *(float *)((char *)a0 + 0x1c3c);
    *(float *)((char *)a0 + 0x1c80) = *(float *)((char *)a0 + 0x1c40);
    *(float *)((char *)a0 + 0x1c84) = *(float *)((char *)a0 + 0x1c44);
    *(float *)((char *)a0 + 0x1c88) = *(float *)((char *)a0 + 0x1c48);
    *(float *)((char *)a0 + 0x1c8c) = *(float *)((char *)a0 + 0x1c4c);
    *(float *)((char *)a0 + 0x1c90) = *(float *)((char *)a0 + 0x1c50);
    *(float *)((char *)a0 + 0x1c94) = *(float *)((char *)a0 + 0x1c54);
    *(unsigned short *)((char *)a0 + 0x1c98) = *(unsigned short *)((char *)a0 + 0x1c58);
    *(unsigned char *)((char *)a0 + 0x1c9a) = *(unsigned char *)((char *)a0 + 0x1c5a);
    *(float *)((char *)a0 + 0x1c6c) = *(float *)((char *)a1 + 0x4);
    *(float *)((char *)a0 + 0x1c68) = *(float *)((char *)a1 + 0x4);
    int v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        *(unsigned char *)((char *)a0 + v1 + 0x1ab0) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab1) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab2) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab3) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab4) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab5) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab6) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab7) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab8) = 1;
        *(unsigned char *)((char *)a0 + v1 + 0x1ab9) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab0) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab1) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab2) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab3) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab4) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab5) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab6) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab7) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab8) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10) + 0x1ab9) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab0) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab1) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab2) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab3) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab4) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab5) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab6) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab7) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab8) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10) + 0x1ab9) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab0) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab1) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab2) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab3) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab4) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab5) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab6) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab7) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab8) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10) + 0x1ab9) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab0) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab1) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab2) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab3) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab4) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab5) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab6) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab7) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab8) = 1;
        *(unsigned char *)((char *)a0 + (v1 + 10 + 10 + 10 + 10) + 0x1ab9) = 1;
        v1 = v1 + 10 + 10 + 10 + 10 + 10;
    }
    *(unsigned char *)((char *)a0 + 0x1abb) = 0;
    *(unsigned char *)((char *)a0 + 0x1abc) = 0;
    *(unsigned char *)((char *)a0 + 0x1ac3) = 2;
    *(unsigned char *)((char *)a0 + 0x1abd) = 1;
    *(unsigned char *)((char *)a0 + 0x1abe) = 3;
    *(unsigned char *)((char *)a0 + 0x1abf) = 4;
    *(unsigned char *)((char *)a0 + 0x1ac0) = 3;
    *(unsigned char *)((char *)a0 + 0x1ac2) = 5;
    *(unsigned char *)((char *)a0 + 0x1ac5) = 0;
    *(unsigned char *)((char *)a0 + 0x1ac6) = 0;
    *(unsigned char *)((char *)a0 + 0x1acd) = 2;
    *(unsigned char *)((char *)a0 + 0x1ac7) = 1;
    *(unsigned char *)((char *)a0 + 0x1ac8) = 2;
    *(unsigned char *)((char *)a0 + 0x1ac9) = 2;
    *(unsigned char *)((char *)a0 + 0x1aca) = 2;
    *(unsigned char *)((char *)a0 + 0x1acc) = 2;
    *(unsigned char *)((char *)a0 + 0x1b0b) = 2;
    *(unsigned char *)((char *)a0 + 0x1b0c) = 2;
    *(unsigned char *)((char *)a0 + 0x1b13) = 2;
    *(unsigned char *)((char *)a0 + 0x1b0d) = 1;
    *(unsigned char *)((char *)a0 + 0x1b0e) = 2;
    *(unsigned char *)((char *)a0 + 0x1b0f) = 2;
    *(unsigned char *)((char *)a0 + 0x1b10) = 2;
    *(unsigned char *)((char *)a0 + 0x1b12) = 2;
    *(unsigned char *)((char *)a0 + 0x1acf) = 1;
    *(unsigned char *)((char *)a0 + 0x1ad0) = 1;
    *(unsigned char *)((char *)a0 + 0x1ad7) = 1;
    *(unsigned char *)((char *)a0 + 0x1ad1) = 1;
    *(unsigned char *)((char *)a0 + 0x1ad2) = 1;
    *(unsigned char *)((char *)a0 + 0x1ad3) = 1;
    *(unsigned char *)((char *)a0 + 0x1ad4) = 2;
    *(unsigned char *)((char *)a0 + 0x1ad6) = 1;
    *(unsigned char *)((char *)a0 + 0x1ad9) = 3;
    *(unsigned char *)((char *)a0 + 0x1ada) = 2;
    *(unsigned char *)((char *)a0 + 0x1ae1) = 2;
    *(unsigned char *)((char *)a0 + 0x1adb) = 1;
    *(unsigned char *)((char *)a0 + 0x1adc) = 1;
    *(unsigned char *)((char *)a0 + 0x1add) = 2;
    *(unsigned char *)((char *)a0 + 0x1ade) = 2;
    *(unsigned char *)((char *)a0 + 0x1ae0) = 2;
    *(unsigned char *)((char *)a0 + 0x1ae3) = 4;
    *(unsigned char *)((char *)a0 + 0x1ae4) = 2;
    *(unsigned char *)((char *)a0 + 0x1aeb) = 2;
    *(unsigned char *)((char *)a0 + 0x1ae5) = 1;
    *(unsigned char *)((char *)a0 + 0x1ae6) = 2;
    *(unsigned char *)((char *)a0 + 0x1ae7) = 2;
    *(unsigned char *)((char *)a0 + 0x1ae8) = 2;
    *(unsigned char *)((char *)a0 + 0x1aea) = 2;
    *(unsigned char *)((char *)a0 + 0x1aed) = 3;
    *(unsigned char *)((char *)a0 + 0x1aee) = 2;
    *(unsigned char *)((char *)a0 + 0x1af5) = 2;
    *(unsigned char *)((char *)a0 + 0x1aef) = 2;
    *(unsigned char *)((char *)a0 + 0x1af0) = 2;
    *(unsigned char *)((char *)a0 + 0x1af1) = 2;
    *(unsigned char *)((char *)a0 + 0x1af2) = 2;
    *(unsigned char *)((char *)a0 + 0x1af4) = 2;
    *(unsigned char *)((char *)a0 + 0x1b01) = 5;
    *(unsigned char *)((char *)a0 + 0x1b02) = 2;
    *(unsigned char *)((char *)a0 + 0x1b09) = 2;
    *(unsigned char *)((char *)a0 + 0x1b03) = 1;
    *(unsigned char *)((char *)a0 + 0x1b04) = 2;
    *(unsigned char *)((char *)a0 + 0x1b05) = 2;
    *(unsigned char *)((char *)a0 + 0x1b06) = 2;
    *(unsigned char *)((char *)a0 + 0x1b08) = 2;
    return (int)a0;
}
#endif
