// hkpCollisionDispatcher.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpCollisionDispatcher_0(volatile float *f, volatile double *d) {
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
extern "C" int create__12hkNullAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a1, hkpAgentEntry *a2, void *a3);
extern "C" void destroy__12hkNullAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5);
extern "C" int process__12hkNullAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3ProcessInput *a1, hkpAgentEntry *a2, void *a3, hkVector4 *a4, hkpProcessCollisionOutput *a5);
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS8_7376 { int x0; int x4; } xS8_7376;
extern "C" int __vt__22hkpCollisionDispatcher[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" hkpCollisionAgent *createNullAgent__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *);
extern "C" void registerAgent3__14hkAgent3BridgeFP22hkpCollisionDispatcher(void *, void *);
extern "C" void resetCreationFunctions__22hkpCollisionDispatcherFv(void *);
extern "C" void staticGetClosestPoints__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__12hkpNullAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
extern "C" void updateHasAlternateType__22hkpCollisionDispatcherF12hkpShapeType12hkpShapeTypei(void *, int, int, int);
#ifdef NON_MATCHING
extern "C" void internalRegisterCollisionAgent__22hkpCollisionDispatcherFPA32_Uci12hkpShapeType12hkpShapeType12hkpShapeType12hkpShapeTypePA32_A32_Q222hkpCollisionDispatcher10DebugEntryi(void *a0, void *a1, int a2, int a3, int a4, int a5, int a6, void *a7, int a8);
typedef struct xE96 { char b[96]; } xE96;

extern "C" int hkGetShapeTypeName__F12hkpShapeType(int);
extern "C" int snprintf__8hkStringFPciPCce(void *, char *, int, const char *, ...);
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

// 0x8036B490, size 0x2D0, hkpCollisionDispatcher::resetCreationFunctions
void hkpCollisionDispatcher::resetCreationFunctions() {
    m_numAgent2Types = 1;
    m_numAgent3Types = 1;
    for (int i = 0; i < 32; i++) {
        for (int j = 0; j < 32; j++) {
            if (m_debugAgent2Table) {
                (*m_debugAgent2Table)[i][j].m_priority = 100;
                (*m_debugAgent2TablePred)[i][j].m_priority = 100;
                (*m_debugAgent3Table)[i][j].m_priority = 100;
                (*m_debugAgent3TablePred)[i][j].m_priority = 100;
            }
            m_agent2Types[i][j] = 0;
            m_agent3Types[i][j] = 0;
            m_agent2TypesPred[i][j] = 0;
            m_agent3TypesPred[i][j] = 0;
        }
    }
    m_agent2Func[0].m_createFunc = hkpNullAgent::createNullAgent;
    m_agent2Func[0].m_getPenetrationsFunc = hkpNullAgent::staticGetPenetrations;
    m_agent2Func[0].m_getClosestPointFunc = hkpNullAgent::staticGetClosestPoints;
    m_agent2Func[0].m_linearCastFunc = hkpNullAgent::staticLinearCast;
    m_agent2Func[0].m_isFlipped = false;
    m_agent2Func[0].m_isPredictive = true;
    m_agent3Func[0].m_createFunc = hkNullAgent3::create;
    m_agent3Func[0].m_destroyFunc = hkNullAgent3::destroy;
    m_agent3Func[0].m_cleanupFunc = 0;
    m_agent3Func[0].m_removePointFunc = 0;
    m_agent3Func[0].m_commitPotentialFunc = 0;
    m_agent3Func[0].m_createZombieFunc = 0;
    m_agent3Func[0].m_updateFilterFunc = 0;
    m_agent3Func[0].m_calcStatisticsFunc = 0;
    m_agent3Func[0].m_sepNormalFunc = 0;
    m_agent3Func[0].m_invalidateTimFunc = 0;
    m_agent3Func[0].m_warpTimeFunc = 0;
    m_agent3Func[0].m_processFunc = hkNullAgent3::process;
    m_agent3Func[0].m_symmetric = IS_SYMMETRIC;
    hkAgent3Bridge::registerAgent3(this);
    m_agentRegistered = false;
    if (m_debugAgent3Table) {
        for (int i = 0; i < 32; i++) {
            for (int j = 0; j < 32; j++) {
                (*m_debugAgent3Table)[i][j].m_priority = 100;
                (*m_debugAgent3TablePred)[i][j].m_priority = 100;
            }
        }
    }
}

// 0x8036B760, size 0x294, hkpCollisionDispatcher::constructor
hkpCollisionDispatcher::hkpCollisionDispatcher(CreateFunc defaultCollisionAgent, hkpContactMgrFactory *defaultContactMgrFactory) : m_defaultCollisionAgent(defaultCollisionAgent) {
    m_debugAgent2Table = 0;
    m_debugAgent2TablePred = 0;
    m_debugAgent3Table = 0;
    m_debugAgent3TablePred = 0;
    m_agentRegistered = false;
    m_checkEnabled = true;
    m_numAgent3Types = 0;
    m_midphaseAgent3Registered = false;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            m_contactMgrFactory[i][j] = defaultContactMgrFactory;
            if (defaultContactMgrFactory) defaultContactMgrFactory->addReference();
        }
    }
    for (int i = 0; i < 32; i++) m_hasAlternateType[i] = 1 << i;
    resetCreationFunctions();
    m_agent3Registered = false;
}

// 0x8036B9F4, size 0xC, hkpCollisionDispatcher::setEnableChecks
void hkpCollisionDispatcher::setEnableChecks(hkBool checkEnabled) {
    m_checkEnabled = checkEnabled;
}

// 0x8036BA00, size 0x80, hkpCollisionDispatcher::disableDebugging
void hkpCollisionDispatcher::disableDebugging() {
    if (m_debugAgent2Table) {
        hkThreadMemory::getInstance().deallocate(m_debugAgent2Table);
        hkThreadMemory::getInstance().deallocate(m_debugAgent2TablePred);
        hkThreadMemory::getInstance().deallocate(m_debugAgent3Table);
        hkThreadMemory::getInstance().deallocate(m_debugAgent3TablePred);
        m_debugAgent2Table = 0;
        m_debugAgent2TablePred = 0;
        m_debugAgent3Table = 0;
        m_debugAgent3TablePred = 0;
    }
}

// 0x8036BA80, size 0x284, hkpCollisionDispatcher::destructor
hkpCollisionDispatcher::~hkpCollisionDispatcher() {
    disableDebugging();
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (m_contactMgrFactory[i][j]) m_contactMgrFactory[i][j]->removeReference();
        }
    }
}

// 0x8036BD04, size 0x128, hkpCollisionDispatcher::registerCollisionAgent
void hkpCollisionDispatcher::registerCollisionAgent(AgentFuncs &f, hkpShapeType typeA, hkpShapeType typeB) {
    m_agent2Func[m_numAgent2Types] = f;
    internalRegisterCollisionAgent(m_agent3Types, 1, typeA, typeB, typeA, typeB, m_debugAgent3Table, 0);
    internalRegisterCollisionAgent(m_agent2Types, m_numAgent2Types, typeA, typeB, typeA, typeB, m_debugAgent2Table, 0);
    if (f.m_isPredictive) {
        internalRegisterCollisionAgent(m_agent3TypesPred, 1, typeA, typeB, typeA, typeB, m_debugAgent3TablePred, 0);
        internalRegisterCollisionAgent(m_agent2TypesPred, m_numAgent2Types, typeA, typeB, typeA, typeB, m_debugAgent2TablePred, 0);
    }
    m_numAgent2Types++;
}

// 0x8036BE2C, size 0xD8, hkpCollisionDispatcher::registerCollisionAgent2
void hkpCollisionDispatcher::registerCollisionAgent2(AgentFuncs &f, hkpShapeType typeA, hkpShapeType typeB) {
    m_agent2Func[m_numAgent2Types] = f;
    internalRegisterCollisionAgent(m_agent2Types, m_numAgent2Types, typeA, typeB, typeA, typeB, m_debugAgent2Table, 0);
    if (f.m_isPredictive) {
        internalRegisterCollisionAgent(m_agent2TypesPred, m_numAgent2Types, typeA, typeB, typeA, typeB, m_debugAgent2TablePred, 0);
    }
    m_numAgent2Types++;
}

// 0x8036BF04, size 0x33C, hkpCollisionDispatcher::registerAgent3
int hkpCollisionDispatcher::registerAgent3(Agent3Funcs &f, hkpShapeType typeA, hkpShapeType typeB) {
    m_agent3Registered = true;
    Agent3FuncsIntern fi(f);
    if (typeA != typeB && f.m_ignoreSymmetricVersion == false) {
        fi.m_symmetric = IS_NOT_SYMMETRIC_AND_FLIPPED;
        m_agent3Func[m_numAgent3Types] = fi;
        internalRegisterCollisionAgent(m_agent3Types, m_numAgent3Types, typeB, typeA, typeB, typeA, m_debugAgent3Table, 0);
        if (fi.m_isPredictive) internalRegisterCollisionAgent(m_agent3TypesPred, m_numAgent3Types, typeB, typeA, typeB, typeA, m_debugAgent3TablePred, 0);
        fi.m_symmetric = IS_NOT_SYMMETRIC;
        m_numAgent3Types++;
    }
    int agentType;
    if (!f.m_reusePreviousEntry) {
        agentType = m_numAgent3Types++;
        m_agent3Func[agentType] = fi;
    } else {
        agentType = m_numAgent3Types - 1;
    }
    internalRegisterCollisionAgent(m_agent3Types, agentType, typeA, typeB, typeA, typeB, m_debugAgent3Table, 0);
    if (fi.m_isPredictive) internalRegisterCollisionAgent(m_agent3TypesPred, agentType, typeA, typeB, typeA, typeB, m_debugAgent3TablePred, 0);
    return agentType;
}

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
        v4 = a8 + 1;
        v5 = 1;
    } else {
        v4 = a8;
        v5 = a3;
    }
    if (a4 == -1) {
        tmp1[257] = 1;
        v3 = 32;
        v4++;
    }
    tmp1[258] = (int)((char *)&((xE32 *)a1)[v5]);
    tmp1[259] = (tmp1[257] << 2) - tmp1[257];
    for (int v6 = v5; v6 < tmp1[256]; v6++) {
        int t2 = tmp1[257];
        int t4 = tmp1[258] + t2;
        int v8 = (int)((char *)&((xE96 *)a7)[v6]) + tmp1[259];
        int v9 = t4;
        for (int v7 = t2; v7 < v3; v7++) {
            *(unsigned char *)v9 = a2;
            if (a7) {
                if (*(char *)((char *)a0 + 0x1d23) && v4 > *(char *)((char *)v8 + 0x2)) {
                    char t5 = *(char *)v8;
                    int t6 = hkGetShapeTypeName__F12hkpShapeType(t5);
                    char t7 = *(char *)((char *)v8 + 0x1);
                    int t8 = hkGetShapeTypeName__F12hkpShapeType(t7);
                    int t9 = hkGetShapeTypeName__F12hkpShapeType(a3);
                    snprintf__8hkStringFPciPCce(tmp1, (char *)1000, (int)"Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first", (const char *)t9, hkGetShapeTypeName__F12hkpShapeType(a4), t6, t8);
                }
                *(unsigned char *)((char *)v8 + 0x2) = v4;
                *(unsigned char *)v8 = a5;
                *(unsigned char *)((char *)v8 + 0x1) = a6;
            }
            v8 += 3;
            v9++;
        }
        tmp1[258] += 32;
    }
}
#endif

// 0x8036C478, size 0x94, hkpCollisionDispatcher::updateHasAlternateType
void hkpCollisionDispatcher::updateHasAlternateType(hkpShapeType type, hkpShapeType alternateType, int recursionDepth) {
    m_hasAlternateType[type] |= m_hasAlternateType[alternateType];
    for (int i = 0; i < m_shapeInheritance.getSize(); i++) {
        ShapeInheritance &sin = m_shapeInheritance[i];
        if (sin.m_alternateType == type) updateHasAlternateType(sin.m_primaryType, sin.m_alternateType, recursionDepth + 1);
    }
}

// 0x8036C50C, size 0x11C, hkpCollisionDispatcher::registerAlternateShapeType
void hkpCollisionDispatcher::registerAlternateShapeType(hkpShapeType primaryType, hkpShapeType alternateType) {
    for (int i = 0; i < m_shapeInheritance.getSize(); i++) {
        ShapeInheritance &sin = m_shapeInheritance[i];
        if (sin.m_primaryType == primaryType && sin.m_alternateType == alternateType) {
            m_shapeInheritance.removeAtAndCopy(i);
            i--;
        }
    }
    updateHasAlternateType(primaryType, alternateType, 0);
    ShapeInheritance &sin = m_shapeInheritance.expandOne();
    sin.m_primaryType = primaryType;
    sin.m_alternateType = alternateType;
}

// 0x8036C628, size 0x120, hkpCollisionDispatcher::registerContactMgrFactoryWithAll
void hkpCollisionDispatcher::registerContactMgrFactoryWithAll(hkpContactMgrFactory *fac, int responseType) {
    for (int i = 0; i < 8; i++) {
        fac->addReference();
        m_contactMgrFactory[i][responseType]->removeReference();
        m_contactMgrFactory[i][responseType] = fac;
        fac->addReference();
        m_contactMgrFactory[responseType][i]->removeReference();
        m_contactMgrFactory[responseType][i] = fac;
    }
}

// 0x8036C748, size 0x154, hkpCollisionDispatcher::calcStatistics
void hkpCollisionDispatcher::calcStatistics(hkStatisticsCollector *collector) const {
    collector->beginObject(0, hkStatisticsCollector::MEMORY_INSTANCE, this);
    if (m_debugAgent2Table) {
        collector->addAllocated("DebugTable", hkStatisticsCollector::MEMORY_ENGINE, m_debugAgent2Table);
        collector->addAllocated("DebugTable", hkStatisticsCollector::MEMORY_ENGINE, m_debugAgent2TablePred);
        collector->addAllocated("DebugTable", hkStatisticsCollector::MEMORY_ENGINE, m_debugAgent3Table);
        collector->addAllocated("DebugTable", hkStatisticsCollector::MEMORY_ENGINE, m_debugAgent3TablePred);
    }
    collector->addArray("shapeInheritanceArray", hkStatisticsCollector::MEMORY_ENGINE, m_shapeInheritance);
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            collector->addChildObject("contactMgrFactory", hkStatisticsCollector::MEMORY_ENGINE, m_contactMgrFactory[i][j]);
        }
    }
    collector->endObject();
}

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
