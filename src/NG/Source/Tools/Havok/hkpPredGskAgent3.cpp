// hkpPredGskAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtPredGskf3");
}
// Functions and globals defined in other units, or later in this one
extern "C" int cleanup__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3);
#ifdef NON_MATCHING
typedef struct xE2 { char b[2]; } xE2;
typedef struct xS8_0890 { char p0[6]; unsigned short x6; } xS8_0890;
struct VObj_0_13_FDF5 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, int, hkVector4 *); };
struct VObj_0_13_61FB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(void *, int, hkVector4 *); };
extern "C" int exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(void *, hkpGskCache *);
extern "C" void getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(void *, const hkpConvexShape *, const hkpConvexShape *, const hkTransform *, hkVector4 *);
extern "C" void hkGskManifold_cleanup(void *, void *, int);
extern "C" void hkGskManifold_removePoint(void *, int);
extern "C" int initTriangle__11hkpGskCacheFPC14hkpConvexShapePC16hkpTriangleShapeRC11hkTransform(hkpGskCache *, const hkpConvexShape *, const hkpTriangleShape *, const hkTransform *);
extern "C" int init__11hkpGskCacheFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform(hkpGskCache *, const hkpConvexShape *, const hkpConvexShape *, const hkTransform *);
#endif

// 0x8043B5F8, size 0x6C, hkPredGskAgent3::initAgentFunc
void hkPredGskAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f) {
    f.m_createFunc = create;
    f.m_processFunc = process;
    f.m_sepNormalFunc = sepNormal;
    f.m_cleanupFunc = cleanup;
    f.m_removePointFunc = removePoint;
    f.m_commitPotentialFunc = commitPotential;
    f.m_createZombieFunc = createZombie;
    f.m_destroyFunc = destroy;
    f.m_isPredictive = true;
}

// 0x8043B664, size 0x90, hkPredGskAgent3::registerAgent3
void hkPredGskAgent3::registerAgent3(hkpCollisionDispatcher *dispatcher, hkpShapeType typeA, hkpShapeType typeB) {
    hkpCollisionDispatcher::Agent3Funcs af;
    initAgentFunc(af);
    dispatcher->registerAgent3(af, typeA, typeB);
}

#ifdef NON_MATCHING
// 0x8043B6F4, size 0xB0, hkPredGskAgent3::create. Compiles, but does not match the original code.
extern "C" int create__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPv(const hkpAgent3Input *a0, hkpAgentEntry *a1, void *a2) {
    hkpShape *t1 = a0->m_bodyB.m_storage->m_shape;
    hkpShape *t2 = a0->m_bodyA.m_storage->m_shape;
    if ((int)t1->m_type.m_storage == 4) {
        initTriangle__11hkpGskCacheFPC14hkpConvexShapePC16hkpTriangleShapeRC11hkTransform((hkpGskCache *)a2, (const hkpConvexShape *)t2, (const hkpTriangleShape *)t1, &a0->m_aTb);
    } else {
        init__11hkpGskCacheFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransform((hkpGskCache *)a2, (const hkpConvexShape *)t2, (const hkpConvexShape *)t1, &a0->m_aTb);
    }
    a1->m_numContactPoints = 0;
    *(int *)((char *)a2 + 0xc) = 0;
    *(unsigned char *)((char *)a2 + 0xb) &= -17;
    return (int)((char *)a2 + (((*(unsigned char *)((char *)a2 + 0xe) << 3) + ((*(unsigned char *)((char *)a2 + 0xc) + *(unsigned char *)((char *)a2 + 0xd)) << 1) + 31) & 0xfffffff0));
}
#endif

#ifdef NON_MATCHING
// 0x8043B7A4, size 0x170, hkPredGskAgent3::sepNormal. Compiles, but does not match the original code.
extern "C" float sepNormal__15hkPredGskAgent3FRC14hkpAgent3InputP13hkpAgentEntryPvR9hkVector4(const hkpAgent3Input *a0, hkpAgentEntry *a1, void *a2, hkVector4 *a3) {
    hkVector4 tmp4[10];
    hkVector4 tmp3[12];
    hkVector4 tmp2[2];
    hkVector4 tmp1;
    hkpShape *t1 = a0->m_bodyA.m_storage->m_shape;
    hkpShape *t2 = a0->m_bodyB.m_storage->m_shape;
    *(int *)((char *)tmp2 + 0x10) = 0;
    *(int *)tmp2 = *(unsigned char *)((char *)a2 + 0x8);
    *(int *)((char *)tmp2 + 0x4) = *(unsigned char *)((char *)a2 + 0x9);
    *(int *)((char *)tmp2 + 0x8) = (*(unsigned char *)((char *)a2 + 0xa) >> 4) & 15;
    *(int *)((char *)tmp2 + 0xc) = *(unsigned char *)((char *)a2 + 0xa) & 15;
    *(int *)((char *)tmp2 + 0x14) = 0;
    ((VObj_0_13_61FB *)t1)->f13(a2, *(unsigned char *)((char *)a2 + 0x8), tmp3);
    ((VObj_0_13_FDF5 *)t2)->f13((int)((char *)&((xE2 *)a2)[*(int *)tmp2]), *(int *)((char *)tmp2 + 0x4), tmp4);
    getClosestFeature__6hkpGskFPC14hkpConvexShapePC14hkpConvexShapeRC11hkTransformR9hkVector4(tmp2, (const hkpConvexShape *)t1, (const hkpConvexShape *)t2, &a0->m_aTb, &tmp1);
    if (*(int *)((char *)tmp2 + 0x14)) {
        exitAndExportCacheImpl__6hkpGskCFR11hkpGskCache(tmp2, (hkpGskCache *)a2);
    }
    a3->_setMul3(*(const hkMatrix3 *)a0->m_bodyA.m_storage->m_motion, tmp1);
    float t3 = ((hkpConvexShape *)t1)->m_radius + ((hkpConvexShape *)t2)->m_radius;
    *(float *)((char *)a3 + 0xc) = *(float *)((char *)&tmp1 + 0xc) - t3;
    return t3;
}
#endif

#ifdef NON_MATCHING
// 0x8043B914, size 0x3C, hkPredGskAgent3::removePoint. Compiles, but does not match the original code.
extern "C" void removePoint__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a0, void *a1, unsigned short a2) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0xe);
    int v1 = 0;
    for (int i2 = 0; i2 < t1; i2++) {
        if (a2 == (unsigned int)((xS8_0890 *)((char *)a1 + 0xc))[v1].x6) {
            hkGskManifold_removePoint((void *)((char *)a1 + 0xc), v1);
            return;
        }
        v1++;
    }
}
#endif

// 0x8043B950, size 0x48, hkPredGskAgent3::commitPotential
struct GCP__ { unsigned char h[6]; unsigned short m_id; };
struct GMan__ { unsigned char m_numVertsA, m_numVertsB, m_numContactPoints; };
extern "C" void commitPotential__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a0, void *a1, unsigned short a2) {
    GMan__ *m = (GMan__ *)((char *)a1 + 0xc);
    for (int i = 0; i < m->m_numContactPoints; i++) {
        if (((GCP__ *)m)[i].m_id == 0xffff) {
            ((GCP__ *)m)[i].m_id = a2;
            break;
        }
    }
}

// 0x8043B998, size 0x3C, hkPredGskAgent3::createZombie
extern "C" void createZombie__15hkPredGskAgent3FP13hkpAgentEntryPvUs(hkpAgentEntry *a0, void *a1, unsigned short a2) {
    void *v1;
    v1 = (void *)((char *)a1 + 0x10);
    for (int i1 = 0; i1 < *(unsigned char *)((char *)a1 + 0xe); i1++) {
        if (*(unsigned short *)((char *)v1 + 0x2) == (unsigned int)a2) {
            *(unsigned char *)v1 = 0;
            *(unsigned char *)((char *)v1 + 0x1) = 0;
            return;
        }
        v1 = (void *)((char *)v1 + 0x8);
    }
}

#ifdef NON_MATCHING
// 0x8043B9D4, size 0x80, hkPredGskAgent3::cleanup. Compiles, but does not match the original code.
extern "C" int cleanup__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpContactMgr *a2, hkpConstraintOwner *a3) {
    hkGskManifold_cleanup((void *)((char *)a1 + 0xc), a2, (int)a3);
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0xe);
    int t2 = *(unsigned char *)((char *)a1 + 0xc) + *(unsigned char *)((char *)a1 + 0xd);
    a0->m_numContactPoints = 0;
    return (int)((char *)a1 + (((t1 << 3) + (t2 << 1) + 31) & 0xfffffff0));
}
#endif

// 0x8043BA54, size 0x4, hkPredGskAgent3::destroy
extern "C" int destroy__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwnerP22hkpCollisionDispatcher(hkpAgentEntry *a1, void *a2, hkpContactMgr *a3, hkpConstraintOwner *a4, void *a5) {
    return cleanup__15hkPredGskAgent3FP13hkpAgentEntryPvP13hkpContactMgrR18hkpConstraintOwner(a1, a2, a3, a4);
}

// 0x8043BA58, size 0x5D4, TODO: process__15hkPredGskAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
