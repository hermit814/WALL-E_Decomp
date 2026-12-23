// hkpMultiSphereTriangleAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[57]; const unsigned char pool_0000[57] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_003C[28]; const unsigned char pool_003C[28] __attribute__((aligned(4))) = { 104, 107, 112, 77, 117, 108, 116, 105, 83, 112, 104, 101, 114, 101, 84, 114, 105, 97, 110, 103, 108, 101, 65, 103, 101, 110, 116, 0 };
void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtMultiSphereTriangle");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__27hkpMultiSphereTriangleAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" float setupClosestPointTriangleCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointTriangleCache(const hkVector4 *, void *);
#ifdef NON_MATCHING
typedef struct xE2 { char b[2]; } xE2;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#endif

// 0x803890C4, size 0xCC, TODO: registerAgent__27hkpMultiSphereTriangleAgentFP22hkpCollisionDispatcher
// 0x80389190, size 0xC0, TODO: createTriangleMultiSphereAgent__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x80389250, size 0x54, hkpMultiSphereTriangleAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__27hkpMultiSphereTriangleAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}
#endif

// 0x803892A4, size 0xB8, hkpMultiSphereTriangleAgent::createMultiSphereTriangleAgent
static inline int createMultiSphereTriangleAgent__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_inl1() {
    unsigned int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, 44, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 44;
    return t2;
}
extern "C" int createMultiSphereTriangleAgent__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    int t2 = createMultiSphereTriangleAgent__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr_inl1();
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(const hkpCollisionInput **)((char *)t2 + 0x8) = a3;
        *(int *)t2 = (int)__vt__27hkpMultiSphereTriangleAgent;
        *(unsigned short *)((char *)t2 + 0x1e) = *(unsigned short *)((char *)t2 + 0x1c) = 65535;
        *(unsigned short *)((char *)t2 + 0x20) = 65535;
        *(unsigned short *)((char *)t2 + 0x24) = *(unsigned short *)((char *)t2 + 0x22) = 65535;
        *(unsigned short *)((char *)t2 + 0x26) = 65535;
        *(unsigned short *)((char *)t2 + 0x2a) = *(unsigned short *)((char *)t2 + 0x28) = 65535;
        setupClosestPointTriangleCache__22hkpCollideTriangleUtilFPC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointTriangleCache((const hkVector4 *)((char *)a1->m_shape + 0x20), (void *)(t2 + 12));
    }
    return t2;
}

#ifdef NON_MATCHING
// 0x8038935C, size 0xA0, hkpMultiSphereTriangleAgent::cleanup. Compiles, but does not match the original code.
extern "C" void cleanup__27hkpMultiSphereTriangleAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    for (int v1 = 0; v1 < 8; v1++) {
        if (*(unsigned short *)((char *)&((xE2 *)a0)[v1] + 0x1c) != 65535) {
            ((VObj_0_5_663C *)*(void **)((char *)a0 + 0x8))->f5();
        }
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}
#endif

// 0x803893FC, size 0x444, TODO: getClosestPoints__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x80389840, size 0x448, TODO: staticGetClosestPoints__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x80389C88, size 0x344, TODO: getPenetrations__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x80389FCC, size 0x34C, TODO: staticGetPenetrations__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x8038A318, size 0x4D0, TODO: processCollision__27hkpMultiSphereTriangleAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8038A7E8, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpMultiSphereTriangleAgent below
// 0x8038A830, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpMultiSphereTriangleAgent below
// 0x8038A878, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpMultiSphereTriangleAgent below
// 0x8038A8C4, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpMultiSphereTriangleAgent below
// 0x8038A910, size 0x1BC, TODO: staticLinearCast__58hkpSymmetricAgentLinearCast<27hkpMultiSphereTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPoint...
// 0x8038AACC, size 0x608, TODO: processCollision__58hkpSymmetricAgentLinearCast<27hkpMultiSphereTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCol...
// 0x8038B0D4, size 0x4, TODO: updateShapeCollectionFilter__58hkpSymmetricAgentLinearCast<27hkpMultiSphereTriangleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstr...
// 0x8038B0D8, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, made by instances_hkpMultiSphereTriangleAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMultiSphereTriangleAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *)p)->~hkpSymmetricAgentLinearCast();
}
#pragma dont_inline reset
