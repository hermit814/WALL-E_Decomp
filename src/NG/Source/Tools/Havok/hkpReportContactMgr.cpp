// hkpReportContactMgr.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[20]; const unsigned char pool_0000[20] = { 104, 107, 112, 82, 101, 112, 111, 114, 116, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_0014[29]; const unsigned char pool_0014[29] = { 104, 107, 112, 82, 101, 112, 111, 114, 116, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 58, 58, 70, 97, 99, 116, 111, 114, 121, 0 };
extern const unsigned char pool_0034[22]; const unsigned char pool_0034[22] __attribute__((aligned(4))) = { 104, 107, 112, 68, 121, 110, 97, 109, 105, 99, 115, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_004C[21]; const unsigned char pool_004C[21] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 70, 97, 99, 116, 111, 114, 121, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__19hkpReportContactMgr[];
extern "C" int __vt__Q219hkpReportContactMgr7Factory[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
extern "C" void *__ct__19hkpReportContactMgrFP8hkpWorldP12hkpRigidBodyP12hkpRigidBody(void *a0, hkpWorld *a1, hkpRigidBody *a2, hkpRigidBody *a3);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE4 { char b[4]; } xE4;
struct VObj_0_5_072B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpCollisionDispatcher *); };
struct VObj_0_8_180C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(hkpCollisionDispatcher *, hkpContactPointProperties *); };
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent(hkpEntity *, void *);
extern "C" void fireContactPointAdded__20hkpWorldCallbackUtilFP8hkpWorldR25hkpContactPointAddedEvent(void *, hkpWorld *, void *);
extern "C" void fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent(hkpEntity *, void *);
extern "C" void fireContactPointRemoved__20hkpWorldCallbackUtilFP8hkpWorldR27hkpContactPointRemovedEvent(hkpWorld *, void *);
extern "C" void fireContactProcessInternal__21hkpEntityCallbackUtilFP9hkpEntityR22hkpContactProcessEvent(hkpEntity *, hkpContactProcessEvent *);
extern "C" void fireContactProcess__20hkpWorldCallbackUtilFP8hkpWorldR22hkpContactProcessEvent(hkpWorld *, hkpContactProcessEvent *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803C21BC, size 0x40, hkpReportContactMgr::constructor
extern "C" void *__ct__19hkpReportContactMgrFP8hkpWorldP12hkpRigidBodyP12hkpRigidBody(void *a0, hkpWorld *a1, hkpRigidBody *a2, hkpRigidBody *a3) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0x8) = 1;
    *(int *)a0 = (int)__vt__19hkpReportContactMgr;
    unsigned short v1 = a3->m_processContactCallbackDelay;
    unsigned short t1 = a2->m_processContactCallbackDelay;
    if (t1 < (unsigned int)v1) {
        v1 = t1;
    }
    *(unsigned short *)((char *)a0 + 0x18) = v1;
    *(hkpWorld **)((char *)a0 + 0xc) = a1;
    *(hkpRigidBody **)((char *)a0 + 0x10) = a2;
    *(hkpRigidBody **)((char *)a0 + 0x14) = a3;
    return a0;
}

// 0x803C21FC, size 0x54, hkpReportContactMgr::destructor
extern "C" void *__dt__19hkpReportContactMgrFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 34);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x803C2250, size 0x224, hkpReportContactMgr::addContactPointImpl. Compiles, but does not match the original code.
extern "C" int addContactPointImpl__19hkpReportContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputPC11hkpGskCacheR14hkContactPoint(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4, const hkpGskCache *a5, hkContactPoint *a6) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3[4];
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    void *t1 = *(void **)((char *)a0 + 0x10);
    void *t2 = *(void **)((char *)a0 + 0x14);
    tmp5.m_quad.m_b = a6->m_position.m_quad.m_b - *(__vec2x32float__ *)((char *)t1 + 0x138);
    tmp4.m_quad.m_b = a6->m_position.m_quad.m_b - *(__vec2x32float__ *)((char *)t2 + 0x138);
    __vec2x32float__ t3 = ps_msub(*(__vec2x32float__ *)((char *)t1 + 0x1b0), ps_merge00(*(float *)((char *)&tmp5 + 0x8), *(float *)((char *)&tmp5 + 0x8)), (a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x130)) * ps_merge00(*(float *)((char *)t1 + 0x1b8), *(float *)((char *)t1 + 0x1b8)));
    tmp5.m_quad.m_a = a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x130);
    tmp4.m_quad.m_a = a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x130);
    __vec2x32float__ t4 = ps_msub(*(__vec2x32float__ *)((char *)t2 + 0x1b0), ps_merge00(*(float *)((char *)&tmp4 + 0x8), *(float *)((char *)&tmp4 + 0x8)), (a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x130)) * ps_merge00(*(float *)((char *)t2 + 0x1b8), *(float *)((char *)t2 + 0x1b8)));
    __vec2x32float__ t5 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)t1 + 0x1b0), ps_merge10(a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x130), a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x130)), ps_muls0(a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t1 + 0x130), *(__vec2x32float__ *)((char *)t1 + 0x1b0))), t3));
    __vec2x32float__ t6 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)t2 + 0x1b0), ps_merge10(a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x130), a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x130)), ps_muls0(a6->m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x130), *(__vec2x32float__ *)((char *)t2 + 0x1b0))), t4));
    tmp2.m_quad.m_b = t5 + *(__vec2x32float__ *)((char *)t1 + 0x1a8);
    tmp2.m_quad.m_a = ps_merge11(t3, t5) + *(__vec2x32float__ *)((char *)t1 + 0x1a0);
    tmp1.m_quad.m_a = ps_merge11(t4, t6) + *(__vec2x32float__ *)((char *)t2 + 0x1a0);
    *(const hkpCdBody **)tmp3 = a1;
    *(const hkpCdBody **)((char *)tmp3 + 0x4) = a2;
    *(int *)((char *)tmp3 + 0x8) = 1;
    *(hkContactPoint **)((char *)tmp3 + 0x10) = a6;
    *(const hkpGskCache **)((char *)tmp3 + 0x14) = a5;
    *(int *)((char *)tmp3 + 0x18) = 0;
    *(void **)((char *)tmp3 + 0x24) = a0;
    *(float *)((char *)tmp3 + 0x1c) = ps_float(ps_sum0((t6 + *(__vec2x32float__ *)((char *)t2 + 0x1a8) - (t5 + *(__vec2x32float__ *)((char *)t1 + 0x1a8))) * a6->m_separatingNormal.m_quad.m_b + (ps_merge11(t4, t6) + *(__vec2x32float__ *)((char *)t2 + 0x1a0) - (ps_merge11(t3, t5) + *(__vec2x32float__ *)((char *)t1 + 0x1a0))) * a6->m_separatingNormal.m_quad.m_a, (ps_merge11(t4, t6) + *(__vec2x32float__ *)((char *)t2 + 0x1a0) - (ps_merge11(t3, t5) + *(__vec2x32float__ *)((char *)t1 + 0x1a0))) * a6->m_separatingNormal.m_quad.m_a, (ps_merge11(t4, t6) + *(__vec2x32float__ *)((char *)t2 + 0x1a0) - (ps_merge11(t3, t5) + *(__vec2x32float__ *)((char *)t1 + 0x1a0))) * a6->m_separatingNormal.m_quad.m_a));
    *(const hkpProcessCollisionInput **)((char *)tmp3 + 0x28) = a3;
    *(hkpProcessCollisionOutput **)((char *)tmp3 + 0x2c) = a4;
    *(int *)((char *)tmp3 + 0x20) = 0;
    *(unsigned short *)((char *)tmp3 + 0x30) = 0;
    *(unsigned short *)((char *)tmp3 + 0x32) = 0;
    tmp1.m_quad.m_b = t6 + *(__vec2x32float__ *)((char *)t2 + 0x1a8);
    tmp6.m_quad.m_a = ps_merge11(t4, t6) + *(__vec2x32float__ *)((char *)t2 + 0x1a0) - (ps_merge11(t3, t5) + *(__vec2x32float__ *)((char *)t1 + 0x1a0));
    tmp6.m_quad.m_b = t6 + *(__vec2x32float__ *)((char *)t2 + 0x1a8) - (t5 + *(__vec2x32float__ *)((char *)t1 + 0x1a8));
    fireContactPointAdded__20hkpWorldCallbackUtilFP8hkpWorldR25hkpContactPointAddedEvent((void *)*(int *)((char *)a0 + 0xc), (hkpWorld *)tmp3, (void *)a2);
    if (*(unsigned short *)((char *)t1 + 0x1f4)) {
        fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent((hkpEntity *)t1, tmp3);
    }
    if (*(unsigned short *)((char *)t2 + 0x1f4)) {
        fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent((hkpEntity *)t2, tmp3);
    }
    if (*(int *)((char *)tmp3 + 0x20) == 1) {
        ((VObj_0_5_072B *)a0)->f5(0, a4->m_constraintOwner.m_storage);
        return 65535;
    }
    *(unsigned short *)((char *)a0 + 0x18) = *(short *)((char *)tmp3 + 0x32);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x803C2474, size 0x104, hkpReportContactMgr::addToiImpl. Compiles, but does not match the original code.
extern "C" void addToiImpl__19hkpReportContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputfR14hkContactPointPC11hkpGskCacheRfR25hkpContactPointProperties(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4, float a5, hkContactPoint *a6, const hkpGskCache *a7, float *a8, hkpContactPointProperties *a9) {
    a9->m_friction.m_value = 0;
    a9->m_maxImpulse.m_value = 0;
    a9->m_restitution = 0;
    a9->m_flags = 1;
    float t1 = *a8;
    int tmp1[6];
    tmp1[0] = (int)a1;
    tmp1[1] = (int)a2;
    tmp1[2] = 0;
    tmp1[4] = (int)a6;
    tmp1[5] = (int)a7;
    void *t2 = *(void **)((char *)a0 + 0x14);
    void *t3 = *(void **)((char *)a0 + 0x10);
    fireContactPointAdded__20hkpWorldCallbackUtilFP8hkpWorldR25hkpContactPointAddedEvent((void *)*(int *)((char *)a0 + 0xc), (hkpWorld *)tmp1, (void *)a2);
    if (*(unsigned short *)((char *)t3 + 0x1f4)) {
        fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent((hkpEntity *)t3, tmp1);
    }
    if (*(unsigned short *)((char *)t2 + 0x1f4)) {
        fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent((hkpEntity *)t2, tmp1);
    }
    if (0 == 1) {
        ((VObj_0_8_180C *)a0)->f8(a4->m_constraintOwner.m_storage, a9);
        return;
    }
    *a8 = t1;
}
#endif

#ifdef NON_MATCHING
// 0x803C2578, size 0x94, hkpReportContactMgr::removeToiImpl. Compiles, but does not match the original code.
extern "C" void removeToiImpl__19hkpReportContactMgrFR18hkpConstraintOwnerR25hkpContactPointProperties(void *a0, hkpConstraintOwner *a1, hkpContactPointProperties *a2) {
    int tmp1[2];
    void *t1 = *(void **)((char *)a0 + 0x10);
    void *t2 = *(void **)((char *)a0 + 0x14);
    int t3 = *(int *)((char *)t1 + 0x8);
    *(unsigned short *)tmp1 = 65535;
    tmp1[1] = (int)a2;
    fireContactPointRemoved__20hkpWorldCallbackUtilFP8hkpWorldR27hkpContactPointRemovedEvent((hkpWorld *)t3, tmp1);
    if (*(unsigned short *)((char *)t1 + 0x1f4)) {
        fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent((hkpEntity *)t1, tmp1);
    }
    if (*(unsigned short *)((char *)t2 + 0x1f4)) {
        fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent((hkpEntity *)t2, tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C260C, size 0x8C, hkpReportContactMgr::removeContactPointImpl. Compiles, but does not match the original code.
extern "C" void removeContactPointImpl__19hkpReportContactMgrFUsR18hkpConstraintOwner(void *a0, unsigned short a1, hkpConstraintOwner *a2) {
    int tmp1[2];
    void *t1 = *(void **)((char *)a0 + 0x10);
    *(unsigned short *)tmp1 = a1;
    tmp1[1] = 0;
    fireContactPointRemoved__20hkpWorldCallbackUtilFP8hkpWorldR27hkpContactPointRemovedEvent((hkpWorld *)*(int *)((char *)a0 + 0xc), tmp1);
    if (*(unsigned short *)((char *)t1 + 0x1f4)) {
        fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent((hkpEntity *)t1, tmp1);
    }
    if (*(unsigned short *)((char *)tmp1[1] + 0x1f4)) {
        fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent((hkpEntity *)tmp1[1], tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C2698, size 0x1B4, hkpReportContactMgr::processContactImpl. Compiles, but does not match the original code.
extern "C" void processContactImpl__19hkpReportContactMgrFRC13hkpCollidableRC13hkpCollidableRC24hkpProcessCollisionInputR23hkpProcessCollisionData(void *a0, const hkpCollidable *a1, const hkpCollidable *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionData *a4) {
    *(unsigned short *)((char *)a0 + 0x18) = *(short *)((char *)a0 + 0x18) - 1;
    if (!*(short *)((char *)a0 + 0x18)) {
        signed char t1 = a1->m_ownerOffset;
        signed char t2 = a2->m_ownerOffset;
        unsigned short v2 = *(unsigned short *)((char *)a2 + t2 + 0x96);
        if (*(unsigned short *)((char *)a1 + t1 + 0x96) < (unsigned int)v2) {
            v2 = *(unsigned short *)((char *)a1 + t1 + 0x96);
        }
        *(unsigned short *)((char *)a0 + 0x18) = v2;
        hkpContactProcessEvent tmp1;
        tmp1.m_collidableA = (hkpCollidable *)a1;
        tmp1.m_collidableB = (hkpCollidable *)a2;
        tmp1.m_collisionData = a4;
        tmp1.m_internalContactMgr = (hkpDynamicsContactMgr *)a0;
        if (((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 - 1 >= 0) {
            int v9;
            if (((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 > 8) {
                int v3 = 0;
                int v4 = 0;
                if (((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 - 1 > -1) {
                    v4 = 1;
                }
                if (v4) {
                    int v5 = 1;
                    if (!((((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 - 1) & 0x80000000) && ((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 & 0x80000000) {
                        v5 = 0;
                    }
                    if (v5) {
                        v3 = 1;
                    }
                }
                int v8;
                if (v3) {
                    char *v6 = ((char *)&((xE4 *)&tmp1)[((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 - 1]);
                    int v7 = ((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 - 1;
                    int i;
                    for (i = 0; i < (int)((unsigned int)(((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 - 1) >> 3); i++) {
                        *(int *)v6 = 0;
                        *(int *)((char *)v6 + 0x4) = 0;
                        *(int *)((char *)v6 + 0x8) = 0;
                        *(int *)((char *)v6 + 0xc) = 0;
                        *(int *)((char *)v6 + 0x10) = 0;
                        *(int *)((char *)v6 - 0x4) = 0;
                        *(int *)((char *)v6 - 0x8) = 0;
                        *(int *)((char *)v6 - 0xc) = 0;
                        v6 += -32;
                        v7 -= 8;
                    }
                    v8 = v7;
                } else {
                    v8 = ((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 - 1;
                }
                v9 = v8;
            } else {
                v9 = ((int)a4->m_firstFreeContactPoint.m_storage - (int)a4->m_contactPoints) / 48 - 1;
            }
            char *v10 = ((char *)&((xE4 *)&tmp1)[v9]);
            int i1;
            for (i1 = 0; i1 < v9 + 1; i1++) {
                *(int *)((char *)v10 + 0x10) = 0;
                v10 += -4;
            }
        }
        fireContactProcess__20hkpWorldCallbackUtilFP8hkpWorldR22hkpContactProcessEvent((hkpWorld *)*(int *)((char *)a0 + 0xc), &tmp1);
        if (*(unsigned short *)((char *)a1 + t1 + 0x1f4)) {
            fireContactProcessInternal__21hkpEntityCallbackUtilFP9hkpEntityR22hkpContactProcessEvent((hkpEntity *)((char *)a1 + t1), &tmp1);
        }
        if (*(unsigned short *)((char *)a2 + t2 + 0x1f4)) {
            fireContactProcessInternal__21hkpEntityCallbackUtilFP9hkpEntityR22hkpContactProcessEvent((hkpEntity *)((char *)a2 + t2), &tmp1);
        }
    }
}
#endif

// 0x803C284C, size 0xA4, TODO: confirmToi__19hkpReportContactMgrFR11hkpToiEventfR20hkArray<P9hkpEntity>
// 0x803C28F0, size 0x1C, hkpReportContactMgr::Factory::constructor
extern "C" void *__ct__Q219hkpReportContactMgr7FactoryFP8hkpWorld(void *self, hkpWorld *a1) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__Q219hkpReportContactMgr7Factory;
    *(hkpWorld **)((char *)self + 0x8) = a1;
    return self;
}

#ifdef NON_MATCHING
// 0x803C290C, size 0x84, hkpReportContactMgr::Factory::createContactMgr. Compiles, but does not match the original code.
extern "C" void createContactMgr__Q219hkpReportContactMgr7FactoryFRC13hkpCollidableRC13hkpCollidableRC17hkpCollisionInput(void *self, const hkpCollidable *a1, const hkpCollidable *a2, const hkpCollisionInput *a3) {
    signed char t1 = a1->m_ownerOffset;
    signed char t2 = a2->m_ownerOffset;
    hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
    int t4 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t3, 28, 34);
    *(unsigned short *)((char *)t4 + 0x4) = 28;
    if (t4) {
        __ct__19hkpReportContactMgrFP8hkpWorldP12hkpRigidBodyP12hkpRigidBody((void *)t4, (hkpWorld *)*(int *)((char *)self + 0x8), (hkpRigidBody *)((char *)a1 + t1), (hkpRigidBody *)((char *)a2 + t2));
    }
}
#endif

// 0x803C2990, size 0x4, hkpDynamicsContactMgr::toiCollisionResponseEndCallback
extern "C" void toiCollisionResponseEndCallback__21hkpDynamicsContactMgrFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(hkpDynamicsContactMgr *self, const hkContactPoint *a1, float a2, void *a3, void *a4, void *a5, void *a6) {
}

// 0x803C2994, size 0x4, hkpDynamicsContactMgr::toiCollisionResponseBeginCallback
extern "C" void toiCollisionResponseBeginCallback__21hkpDynamicsContactMgrFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(hkpDynamicsContactMgr *self, const hkContactPoint *a1, void *a2, void *a3, void *a4, void *a5) {
}

// 0x803C2998, size 0x8, hkpDynamicsContactMgr::getContactPoint
extern "C" int getContactPoint__21hkpDynamicsContactMgrFUs(hkpDynamicsContactMgr *self, unsigned short a1) {
    return 0;
}

// 0x803C29A0, size 0x8, hkpReportContactMgr::getType
extern "C" int getType__19hkpReportContactMgrCFv(void *self) {
    return 1;
}

// 0x803C29A8, size 0x20, hkpReportContactMgr::cleanup
extern "C" void cleanup__19hkpReportContactMgrFv(void *self) {
    if (!self) {
        return;
    }
    ((VObj_0_0_E8EA *)self)->f0(1);
}

// 0x803C29C8, size 0x8, hkpReportContactMgr::reserveContactPointsImpl
extern "C" int reserveContactPointsImpl__19hkpReportContactMgrFi(void *self, int a1) {
    return 0;
}

// 0x803C29D0, size 0x60, TODO: calcStatistics__20hkpContactMgrFactoryCFP21hkStatisticsCollector
// 0x803C2A30, size 0x54, hkpReportContactMgr::Factory::destructor
extern "C" void *__dt__Q219hkpReportContactMgr7FactoryFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 34);
    }
    return self;
}
