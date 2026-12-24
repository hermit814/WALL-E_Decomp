// hkpSimpleConstraintContactMgr.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpSimpleConstraintContactMgr_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.5f; *d = 0.0; *f = 128.0f; *f = 0.0f; *f = 0.0078125f; *f = 1e-10f; *f = -0.2f;
    *d = 4503599627370496.0;
}
extern const unsigned char pool_0030[30]; const unsigned char pool_0030[30] = { 104, 107, 112, 83, 105, 109, 112, 108, 101, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_0050[39]; const unsigned char pool_0050[39] __attribute__((aligned(4))) = { 104, 107, 112, 83, 105, 109, 112, 108, 101, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 58, 58, 70, 97, 99, 116, 111, 114, 121, 0 };
extern const unsigned char pool_0078[21]; const unsigned char pool_0078[21] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 70, 97, 99, 116, 111, 114, 121, 0 };
extern const unsigned char pool_0090[22]; const unsigned char pool_0090[22] __attribute__((aligned(4))) = { 104, 107, 112, 68, 121, 110, 97, 109, 105, 99, 115, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_00A8[14]; const unsigned char pool_00A8[14] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 116, 97, 99, 116, 77, 103, 114, 0 };
extern const unsigned char pool_00B8[19]; const unsigned char pool_00B8[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00CC[13]; const unsigned char pool_00CC[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("ContactAtom");
    pool_use_string("ContactIds");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_DA29 { virtual void f0(); virtual void f1(int, int, void *); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_13_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_2_8FC2 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, void *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void *__dt__21hkpConstraintInstanceFv(hkpConstraintInstance *, int);
extern "C" int __vt__29hkpSimpleConstraintContactMgr[];
extern "C" int __vt__30hkpSimpleContactConstraintData[];
extern "C" int __vt__Q229hkpSimpleConstraintContactMgr7Factory[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent(hkpEntity *, void *);
extern "C" void fireContactPointRemoved__20hkpWorldCallbackUtilFP8hkpWorldR27hkpContactPointRemovedEvent(hkpWorld *, void *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void removeConstraintImmediately__21hkpWorldOperationUtilFP8hkpWorldP21hkpConstraintInstanceQ221hkpWorldOperationUtil13FireCallbacks(hkpWorld *, hkpConstraintInstance *, int);
#ifdef NON_MATCHING
extern "C" int __ct__29hkpSimpleConstraintContactMgrFP8hkpWorldP12hkpRigidBodyP12hkpRigidBody(void *a0, hkpWorld *a1, hkpRigidBody *a2, hkpRigidBody *a3);
extern "C" int freeContactPoint__30hkpSimpleContactConstraintDataFR18hkpConstraintOwnerUs(hkpSimpleContactConstraintData *a0, hkpConstraintOwner *a1, unsigned short a2);
typedef struct xE10 { char b[10]; } xE10;
typedef struct xE32 { char b[32]; } xE32;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE64 { char b[64]; } xE64;
typedef struct xS32_b597 { __vec2x32float__ x0; __vec2x32float__ x8; __vec2x32float__ x10; __vec2x32float__ x18; } xS32_b597;
struct VObj_0_4_8AE4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkpConstraintInstance *); };
struct VObj_0_8_EA26 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(hkpConstraintOwner *, hkpContactPointProperties *); };
extern "C" void *__ct__21hkpConstraintInstanceFQ221hkpConstraintInstance18ConstraintPriority(hkpConstraintInstance *, int);
extern "C" void *__ct__30hkpSimpleContactConstraintDataFP21hkpConstraintInstanceP12hkpRigidBodyP12hkpRigidBody(hkpSimpleContactConstraintData *, hkpConstraintInstance *, hkpRigidBody *, hkpRigidBody *);
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent(hkpEntity *, void *);
extern "C" void fireContactPointAdded__20hkpWorldCallbackUtilFP8hkpWorldR25hkpContactPointAddedEvent(void *, hkpWorld *, void *);
extern "C" void fireContactProcessInternal__21hkpEntityCallbackUtilFP9hkpEntityR22hkpContactProcessEvent(hkpEntity *, hkpContactProcessEvent *);
extern "C" void fireContactProcess__20hkpWorldCallbackUtilFP8hkpWorldR22hkpContactProcessEvent(hkpWorld *, hkpContactProcessEvent *);
extern "C" int hkUFloat8_intToReal[];
extern "C" int optimizeCapacity__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtomi(hkpSimpleContactConstraintAtom *, int);
extern "C" int setPriority__21hkpConstraintInstanceFQ221hkpConstraintInstance18ConstraintPriority(hkpConstraintInstance *, int);
extern "C" void updateFatherOfMovedAtom__22hkpWorldConstraintUtilFP21hkpConstraintInstancePC17hkpConstraintAtomPC17hkpConstraintAtomi(hkpConstraintInstance *, const hkpConstraintAtom *, const hkpConstraintAtom *, int);
#endif

// 0x803C74F0, size 0xC, hkpContactPointConfirmedEvent::getContactMgr
extern "C" int getContactMgr__29hkpContactPointConfirmedEventCFv(hkpContactPointConfirmedEvent *self) {
    return (int)((char *)self->m_contactData + -0x14);
}

// 0x803C74FC, size 0x8, hkpSimpleConstraintContactMgr::getConstraintInstance
extern "C" int getConstraintInstance__29hkpSimpleConstraintContactMgrFv(void *self) {
    return (int)((char *)self + 0x44);
}

#ifdef NON_MATCHING
// 0x803C7504, size 0xC4, hkpSimpleConstraintContactMgr::constructor. Compiles, but does not match the original code.
extern "C" int __ct__29hkpSimpleConstraintContactMgrFP8hkpWorldP12hkpRigidBodyP12hkpRigidBody(void *a0, hkpWorld *a1, hkpRigidBody *a2, hkpRigidBody *a3) {
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)a0 = (int)__vt__29hkpSimpleConstraintContactMgr;
    __ct__30hkpSimpleContactConstraintDataFP21hkpConstraintInstanceP12hkpRigidBodyP12hkpRigidBody((hkpSimpleContactConstraintData *)((char *)a0 + 0x14), (hkpConstraintInstance *)((char *)a0 + 0x44), a2, a3);
    __ct__21hkpConstraintInstanceFQ221hkpConstraintInstance18ConstraintPriority((hkpConstraintInstance *)((char *)a0 + 0x44), 1);
    *(void **)((char *)a0 + 0x50) = (void *)((char *)a0 + 0x14);
    *(hkpRigidBody **)((char *)a0 + 0x58) = a2;
    *(hkpRigidBody **)((char *)a0 + 0x5c) = a3;
    *(hkpWorld **)((char *)a0 + 0xc) = a1;
    *(unsigned short *)((char *)a0 + 0x12) = 0;
    *(unsigned short *)((char *)a0 + 0x10) = 0;
    *(unsigned short *)((char *)a0 + 0x18) = 0;
    *(unsigned short *)((char *)a0 + 0x48) = 0;
    setPriority__21hkpConstraintInstanceFQ221hkpConstraintInstance18ConstraintPriority((hkpConstraintInstance *)((char *)a0 + 0x44), *(unsigned short *)((char *)&((xE64 *)a1->m_collisionDispatcher)[*(char *)((char *)((int)((char *)&((xE10 *)a1->m_collisionDispatcher)[a2->m_collidable.m_broadPhaseHandle.m_objectQualityType]) + a3->m_collidable.m_broadPhaseHandle.m_objectQualityType) + 0x1ab0)] + 0x1b58));
    return (int)a0;
}
#endif

// 0x803C75C8, size 0x514, hkpSimpleContactConstraintData::destructor: defined inline in the class, emitted by instances_hkpSimpleConstraintContactMgr below
// 0x803C7ADC, size 0x594, hkpSimpleConstraintContactMgr::destructor
hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr() {
    if (m_contactConstraintData.m_atom->m_numContactPoints) hkpWorldOperationUtil::removeConstraintImmediately(m_world, &m_constraint, hkpWorldOperationUtil::DO_NOT_FIRE_CALLBACKS);
    m_constraint.m_entities[0] = 0;
    m_constraint.m_entities[1] = 0;
    m_constraint.m_data = 0;
}

#ifdef NON_MATCHING
// 0x803C8070, size 0x3C, hkpSimpleConstraintContactMgr::reserveContactPointsImpl. Compiles, but does not match the original code.
extern "C" int reserveContactPointsImpl__29hkpSimpleConstraintContactMgrFi(void *a0, int a1) {
    int t1 = *(unsigned short *)((char *)a0 + 0x10) + a1;
    if (*(unsigned short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x4) + t1 > *(unsigned short *)((char *)*(void **)((char *)a0 + 0x3c) + 0xc) - 2) {
        return 1;
    }
    *(unsigned short *)((char *)a0 + 0x10) = (unsigned char)t1;
    return 0;
}
#endif

// 0x803C80AC, size 0x90, hkpSimpleConstraintContactMgr::removeToiImpl
extern "C" void removeToiImpl__29hkpSimpleConstraintContactMgrFR18hkpConstraintOwnerR25hkpContactPointProperties(void *a0, hkpConstraintOwner *a1, hkpContactPointProperties *a2) {
    void *t1 = *(void **)((char *)a0 + 0x58);
    void *t2 = *(void **)((char *)a0 + 0x5c);
    int tmp1[8];
    tmp1[3] = (int)t2;
    tmp1[6] = (int)a1;
    *(unsigned short *)tmp1 = 65535;
    tmp1[1] = (int)a2;
    tmp1[2] = (int)t1;
    tmp1[5] = (int)a0;
    fireContactPointRemoved__20hkpWorldCallbackUtilFP8hkpWorldR27hkpContactPointRemovedEvent((hkpWorld *)*(int *)((char *)a0 + 0xc), tmp1);
    if (*(unsigned short *)((char *)t1 + 0x1f4)) {
        fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent((hkpEntity *)t1, tmp1);
    }
    if (*(unsigned short *)((char *)t2 + 0x1f4)) {
        fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent((hkpEntity *)t2, tmp1);
    }
}

// 0x803C813C, size 0x164, TODO: confirmToi__29hkpSimpleConstraintContactMgrFR11hkpToiEventfR20hkArray<P9hkpEntity>
#ifdef NON_MATCHING
// 0x803C82A0, size 0x318, hkpSimpleConstraintContactMgr::addToiImpl. Compiles, but does not match the original code.
extern "C" int addToiImpl__29hkpSimpleConstraintContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputfR14hkContactPointPC11hkpGskCacheRfR25hkpContactPointProperties(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4, float a5, hkContactPoint *a6, const hkpGskCache *a7, float *a8, hkpContactPointProperties *a9) {
    void *t1 = *(void **)((char *)a0 + 0x58);
    void *t2 = *(void **)((char *)a0 + 0x5c);
    int *v2 = hkUFloat8_intToReal + 256;
    float t3 = hkMath::sqrt(*(float *)((char *)t1 + 0x84) * *(float *)((char *)t2 + 0x84));
    int *v3 = hkUFloat8_intToReal;
    int *v4 = hkUFloat8_intToReal + 128;
    int i;
    for (i = 0; i < 7; i++) {
        if (t3 > *v4) {
            v3 = v4;
        }
        if (t3 <= *v4) {
            v2 = v4;
        }
        v4 = (int *)(((unsigned int)v3 >> 1) + ((unsigned int)v2 >> 1));
    }
    if (t3 > *v4) {
        v4++;
    }
    a9->m_friction.m_value = ((int)v4 - (int)hkUFloat8_intToReal) / 4;
    const hkpCdBody *v5 = a1;
    int tmp1[18];
    a9->m_restitution = tmp1[14];
    a9->m_maxImpulse.m_value = 0;
    while (v5->m_parent) {
        v5 = v5->m_parent;
    }
    char *v6 = ((char *)v5 + ((hkpCollidable *)v5)->m_ownerOffset);
    if (*(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0x8) + *(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0x9)) {
        const hkpCdBody *v7;
        const hkpCdBody *v8;
        if (v6 == t1) {
            v7 = a1;
            v8 = a2;
        } else {
            v6 = (char *)t2;
            v7 = a2;
            v8 = a1;
        }
        unsigned char v9 = 7;
        if ((int)*(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0x8) < 7) {
            v9 = *(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0x8);
        }
        unsigned char v10;
        if (*(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0x9) < 7 - v9) {
            v10 = *(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0x9);
        } else {
            v10 = 7 - v9;
        }
        const hkpCdBody *v11 = v7;
        int v12 = 0;
        while (v11 && v12 < v9) {
            ((int *)((char *)a9 + 0x14))[v12] = v11->m_shapeKey;
            v11 = v11->m_parent;
            v12++;
        }
        const hkpCdBody *v13 = v8;
        int v14 = 0;
        while (v13 && v14 < v10) {
            ((int *)((char *)&((xE4 *)((char *)a9 + 0x14))[v9]))[v14] = v13->m_shapeKey;
            v13 = v13->m_parent;
            v14++;
        }
    }
    tmp1[0] = (int)a1;
    int t4 = (*(int *)((char *)a0 + 0x5c) ^ (int)v6) ^ *(int *)((char *)a0 + 0x58);
    *(float *)((char *)tmp1 + 0x1c) = *a8;
    tmp1[1] = (int)a2;
    tmp1[2] = 0;
    tmp1[4] = (int)a6;
    tmp1[5] = (int)a7;
    tmp1[6] = (int)a9;
    tmp1[9] = (int)a0;
    tmp1[10] = (int)a3;
    tmp1[11] = (int)a4;
    tmp1[8] = 0;
    *(float *)((char *)tmp1 + 0x30) = a5;
    fireContactPointAdded__20hkpWorldCallbackUtilFP8hkpWorldR25hkpContactPointAddedEvent((void *)*(int *)((char *)a0 + 0xc), (hkpWorld *)tmp1, (void *)a2);
    if (*(unsigned short *)((char *)v6 + 0x1f4)) {
        fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent((hkpEntity *)v6, tmp1);
    }
    if (*(unsigned short *)((char *)t4 + 0x1f4)) {
        fireContactPointAddedInternal__21hkpEntityCallbackUtilFP9hkpEntityR25hkpContactPointAddedEvent((hkpEntity *)t4, tmp1);
    }
    if (tmp1[8] != 1) {
        *a8 = *(float *)((char *)tmp1 + 0x1c);
        return tmp1[8];
    }
    ((VObj_0_8_EA26 *)a0)->f8(a4->m_constraintOwner.m_storage, a9);
    return tmp1[8];
}
#endif

// 0x803C85B8, size 0x6DC, TODO: addContactPointImpl__29hkpSimpleConstraintContactMgrFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutputPC11hkpGskCach...
#ifdef NON_MATCHING
// 0x803C8C94, size 0x2B4, hkpSimpleContactConstraintData::freeContactPoint. Compiles, but does not match the original code.
extern "C" int freeContactPoint__30hkpSimpleContactConstraintDataFR18hkpConstraintOwnerUs(hkpSimpleContactConstraintData *a0, hkpConstraintOwner *a1, unsigned short a2) {
    hkpAction **t1 = a0->m_idMgrA.m_values.m_data;
    hkpSimpleContactConstraintAtom *t2 = a0->m_atom;
    unsigned char t3 = ((unsigned char *)t1)[a2];
    ((unsigned char *)t1)[a2] = 255;
    unsigned short t4 = t2->m_numContactPoints;
    hkpSimpleContactConstraintAtom *t5 = a0->m_atom;
    if ((int)t4 != 2) {
    }
    if (!(t4 & 1)) {
    }
    unsigned short t6 = t2->m_numContactPoints;
    t2->m_numContactPoints--;
    int v1 = (int)((char *)&((xE32 *)((char *)t2 + 0x30))[t2->m_numReservedContactPoints]) + ((short)t2->m_contactPointPropertiesStriding * (short)t3);
    int i;
    int v2;
    int v3;
    int v4;
    for (i = 0; i < t2->m_numContactPoints - t3; i++) {
        ((xS32_b597 *)((char *)&((xE32 *)((char *)t2 + 0x30))[t3]))[i].x0 = *(__vec2x32float__ *)((char *)&((xE32 *)((char *)&((xE32 *)((char *)t2 + 0x30))[t3]))[i] + 0x20);
        ((xS32_b597 *)((char *)&((xE32 *)((char *)t2 + 0x30))[t3]))[i].x8 = *(__vec2x32float__ *)((char *)&((xE32 *)((char *)&((xE32 *)((char *)t2 + 0x30))[t3]))[i] + 0x28);
        ((xS32_b597 *)((char *)&((xE32 *)((char *)t2 + 0x30))[t3]))[i].x10 = *(__vec2x32float__ *)((char *)&((xE32 *)((char *)&((xE32 *)((char *)t2 + 0x30))[t3]))[i] + 0x30);
        ((xS32_b597 *)((char *)&((xE32 *)((char *)t2 + 0x30))[t3]))[i].x18 = *(__vec2x32float__ *)((char *)&((xE32 *)((char *)&((xE32 *)((char *)t2 + 0x30))[t3]))[i] + 0x38);
        v2 = v1;
        v4 = v1 + t2->m_contactPointPropertiesStriding;
        for (v3 = 0; v3 < t2->m_contactPointPropertiesStriding >> 2; v3++) {
            *(int *)v2 = *(int *)v4;
            v2 += 4;
            v4 += 4;
        }
        v1 += t2->m_contactPointPropertiesStriding;
    }
    *(unsigned char *)((char *)((int)((char *)&((xE32 *)((char *)t2 + 0x30))[t2->m_numReservedContactPoints]) + ((short)t2->m_contactPointPropertiesStriding * (short)t3)) + 0xf) &= -3;
    hkpSimpleContactConstraintAtom *t7 = a0->m_atom;
    int t8 = optimizeCapacity__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtomi(t7, 1);
    int t9 = a0->m_idMgrA.m_values.m_size;
    a0->m_atom = (hkpSimpleContactConstraintAtom *)t8;
    int v5 = t9 - 1;
    int i1;
    for (i1 = 0; i1 < t9 - 1 + 1; i1++) {
        if (((unsigned char *)a0->m_idMgrA.m_values.m_data)[v5] != 255 && ((unsigned char *)a0->m_idMgrA.m_values.m_data)[v5] > t3) {
            ((unsigned char *)a0->m_idMgrA.m_values.m_data)[v5] = ((unsigned char *)a0->m_idMgrA.m_values.m_data)[v5] - 1;
        }
        v5--;
    }
    if (a0->m_constraint->m_internal) {
        a1->m_constraintInfo.m_sizeOfSchemas -= 64;
        a1->m_constraintInfo.m_numSolverResults--;
        a1->m_constraintInfo.m_numSolverElemTemps--;
        a0->m_constraint->m_internal->m_numSolverResults--;
        a0->m_constraint->m_internal->m_numSolverElemTemps--;
        a0->m_constraint->m_internal->m_sizeOfSchemas -= 64;
    }
    if (t5 != a0->m_atom) {
        updateFatherOfMovedAtom__22hkpWorldConstraintUtilFP21hkpConstraintInstancePC17hkpConstraintAtomPC17hkpConstraintAtomi(a0->m_constraint, t5, a0->m_atom, a0->m_atom->m_sizeOfAllAtoms);
        a0->m_atomSize = a0->m_atom->m_sizeOfAllAtoms;
    }
    *(unsigned short *)((char *)t8 + 0x10) |= 5;
    return t4 - 1;
}
#endif

#ifdef NON_MATCHING
// 0x803C8F48, size 0xFC, hkpSimpleConstraintContactMgr::removeContactPointImpl. Compiles, but does not match the original code.
extern "C" void removeContactPointImpl__29hkpSimpleConstraintContactMgrFUsR18hkpConstraintOwner(void *a0, unsigned short a1, hkpConstraintOwner *a2) {
    void *t1 = *(void **)((char *)a0 + 0x58);
    void *t2 = *(void **)((char *)a0 + 0x5c);
    void *v2;
    if ((int)(*(unsigned char **)((char *)a0 + 0x20))[a1] == 255) {
        v2 = 0;
    } else {
        v2 = (void *)((int)((char *)&((xE32 *)*(void **)((char *)a0 + 0x3c))[*(unsigned short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x6)]) + ((short)*(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0xa) * (short)(*(unsigned char **)((char *)a0 + 0x20))[a1]) + 48);
    }
    int tmp1[9];
    *(unsigned short *)tmp1 = a1;
    tmp1[1] = (int)v2;
    tmp1[2] = (int)t1;
    tmp1[3] = (int)t2;
    tmp1[5] = (int)a0;
    tmp1[6] = (int)a2;
    fireContactPointRemoved__20hkpWorldCallbackUtilFP8hkpWorldR27hkpContactPointRemovedEvent((hkpWorld *)*(int *)((char *)a0 + 0xc), tmp1);
    if (*(unsigned short *)((char *)t1 + 0x1f4)) {
        fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent((hkpEntity *)t1, tmp1);
    }
    if (*(unsigned short *)((char *)t2 + 0x1f4)) {
        fireContactPointRemovedInternal__21hkpEntityCallbackUtilFP9hkpEntityR27hkpContactPointRemovedEvent((hkpEntity *)t2, tmp1);
    }
    if (!freeContactPoint__30hkpSimpleContactConstraintDataFR18hkpConstraintOwnerUs((hkpSimpleContactConstraintData *)((char *)a0 + 0x14), a2, a1)) {
        ((VObj_0_4_8AE4 *)a2)->f4((hkpConstraintInstance *)((char *)a0 + 0x44));
    }
}
#endif

#ifdef NON_MATCHING
// 0x803C9044, size 0x1C, hkpSimpleConstraintContactMgr::getContactPoint. Compiles, but does not match the original code.
extern "C" int getContactPoint__29hkpSimpleConstraintContactMgrFUs(void *a0, unsigned short a1) {
    return *(int *)((char *)a0 + 0x3c) + ((*(unsigned char **)((char *)a0 + 0x20))[a1] << 5) + 48;
}
#endif

#ifdef NON_MATCHING
// 0x803C9060, size 0x44, hkpSimpleConstraintContactMgr::getContactPointProperties. Compiles, but does not match the original code.
extern "C" int getContactPointProperties__29hkpSimpleConstraintContactMgrFUs(void *a0, unsigned short a1) {
    if ((int)(*(unsigned char **)((char *)a0 + 0x20))[a1] != 255) {
        return (int)(((char *)&((xE32 *)*(void **)((char *)a0 + 0x3c))[*(unsigned short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x6)]) + (short)*(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0xa) * (short)(*(unsigned char **)((char *)a0 + 0x20))[a1] + 48);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x803C90A4, size 0xA8, hkpSimpleConstraintContactMgr::getAllContactPointIds. Compiles, but does not match the original code.
void hkpSimpleConstraintContactMgr::getAllContactPointIds(hkArray<unsigned short> &a0) const {
    for (int v1 = 0; v1 < *(int *)((char *)this + 0x24); v1++) {
        if ((*(unsigned char **)((char *)this + 0x20))[v1] != 255) {
            unsigned short t1 = (unsigned short)v1;
            if (a0.m_size == (a0.m_capacityAndFlags & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi(&a0, 2);
            }
            int t2 = a0.m_size + 1;
            a0.m_data[a0.m_size] = t1;
            a0.m_size = t2;
        }
    }
}
#endif

// 0x803C914C, size 0x10, hkpSimpleConstraintContactMgr::toiCollisionResponseBeginCallback
extern "C" void toiCollisionResponseBeginCallback__29hkpSimpleConstraintContactMgrFRC14hkContactPointR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *self, const hkContactPoint *a1, void *a2, void *a3, void *a4, void *a5) {
    ((VObj_0_12_663C *)((char *)self + 0x14))->f12();
}

// 0x803C915C, size 0x10, hkpSimpleConstraintContactMgr::toiCollisionResponseEndCallback
extern "C" void toiCollisionResponseEndCallback__29hkpSimpleConstraintContactMgrFRC14hkContactPointfR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocityR32hkpSimpleConstraintInfoInitInputR15hkpBodyVelocity(void *self, const hkContactPoint *a1, float a2, void *a3, void *a4, void *a5, void *a6) {
    ((VObj_0_13_663C *)((char *)self + 0x14))->f13();
}

#ifdef NON_MATCHING
// 0x803C916C, size 0x25C, hkpSimpleConstraintContactMgr::processContactImpl. Compiles, but does not match the original code.
extern "C" void processContactImpl__29hkpSimpleConstraintContactMgrFRC13hkpCollidableRC13hkpCollidableRC24hkpProcessCollisionInputR23hkpProcessCollisionData(void *a0, const hkpCollidable *a1, const hkpCollidable *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionData *a4) {
    int t1 = *(unsigned short *)((char *)a0 + 0x12) - 1;
    unsigned short v4;
    if (!*(unsigned short *)((char *)a0 + 0x12)) {
        signed char t2 = a1->m_ownerOffset;
        signed char t3 = a2->m_ownerOffset;
        unsigned short v2;
        if (*(unsigned short *)((char *)a1 + t2 + 0x96) < (unsigned int)*(unsigned short *)((char *)a2 + t3 + 0x96)) {
            v2 = *(unsigned short *)((char *)a1 + t2 + 0x96);
        } else {
            v2 = *(unsigned short *)((char *)a2 + t3 + 0x96);
        }
        hkpContactProcessEvent tmp1;
        tmp1.m_collidableA = (hkpCollidable *)a1;
        tmp1.m_collidableB = (hkpCollidable *)a2;
        tmp1.m_collisionData = a4;
        tmp1.m_internalContactMgr = (hkpDynamicsContactMgr *)a0;
        hkpProcessCdPoint *t4 = a4->m_firstFreeContactPoint.m_storage;
        unsigned int i;
        void *v3;
        for (i = 0; i < ((int)((char *)t4 + 0x2f) - (int)a4->m_contactPoints) / 48; i++) {
            if ((int)(*(unsigned char **)((char *)a0 + 0x20))[a4->m_contactPoints[i].m_contactPointId.m_storage] == 255) {
                v3 = 0;
            } else {
                v3 = (void *)((int)((char *)&((xE32 *)((char *)*(void **)((char *)a0 + 0x3c) + 0x30))[*(unsigned short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x6)]) + ((short)*(unsigned char *)((char *)*(void **)((char *)a0 + 0x3c) + 0xa) * (short)(*(unsigned char **)((char *)a0 + 0x20))[a4->m_contactPoints[i].m_contactPointId.m_storage]));
            }
            tmp1.m_contactPointProperties[i] = (hkpContactPointProperties *)(int)v3;
        }
        fireContactProcess__20hkpWorldCallbackUtilFP8hkpWorldR22hkpContactProcessEvent((hkpWorld *)*(int *)((char *)a0 + 0xc), &tmp1);
        if (*(unsigned short *)((char *)a1 + t2 + 0x1f4)) {
            fireContactProcessInternal__21hkpEntityCallbackUtilFP9hkpEntityR22hkpContactProcessEvent((hkpEntity *)((char *)a1 + t2), &tmp1);
        }
        if (*(unsigned short *)((char *)a2 + t3 + 0x1f4)) {
            fireContactProcessInternal__21hkpEntityCallbackUtilFP9hkpEntityR22hkpContactProcessEvent((hkpEntity *)((char *)a2 + t3), &tmp1);
        }
        v4 = v2;
    } else {
        v4 = t1;
    }
    *(unsigned short *)((char *)a0 + 0x12) = v4;
    unsigned int t5 = ((int)((char *)a4->m_firstFreeContactPoint.m_storage + 0x2f) - (int)a4->m_contactPoints) / 48;
    if (a4->m_contactPoints < a4->m_firstFreeContactPoint.m_storage) {
        if (t5 >> 1) {
            hkpProcessCdPoint *v5 = a4->m_contactPoints;
            int i1;
            for (i1 = 0; i1 < (int)(t5 >> 1); i1++) {
                int t6 = *(int *)((char *)a0 + 0x3c) + 48 + ((*(unsigned char **)((char *)a0 + 0x20))[v5->m_contactPointId.m_storage] << 5);
                ((hkVector4 *)t6)->operator=(v5->m_contact.m_position);
                ((hkVector4 *)(t6 + 16))->operator=(v5->m_contact.m_separatingNormal);
                int t7 = *(int *)((char *)a0 + 0x3c) + 48 + ((*(unsigned char **)((char *)a0 + 0x20))[*(int *)((char *)v5 + 0x50)] << 5);
                ((hkVector4 *)t7)->operator=(((const hkAt<0x30, hkVector4> *)v5)->m);
                ((hkVector4 *)(t7 + 16))->operator=(((const hkAt<0x40, hkVector4> *)v5)->m);
                v5 = (hkpProcessCdPoint *)((char *)v5 + 0x60);
            }
            if (t5 & 1) {
                int i2;
                for (i2 = 0; i2 < (int)(t5 & 1); i2++) {
                    int t8 = *(int *)((char *)a0 + 0x3c) + 48 + ((*(unsigned char **)((char *)a0 + 0x20))[v5[i2].m_contactPointId.m_storage] << 5);
                    ((hkVector4 *)t8)->operator=(v5[i2].m_contact.m_position);
                    ((hkVector4 *)(t8 + 16))->operator=(v5[i2].m_contact.m_separatingNormal);
                }
            }
        } else {
            int i3;
            for (i3 = 0; i3 < (int)t5; i3++) {
                int t9 = *(int *)((char *)a0 + 0x3c) + 48 + ((*(unsigned char **)((char *)a0 + 0x20))[a4->m_contactPoints[i3].m_contactPointId.m_storage] << 5);
                ((hkVector4 *)t9)->operator=(a4->m_contactPoints[i3].m_contact.m_position);
                ((hkVector4 *)(t9 + 16))->operator=(a4->m_contactPoints[i3].m_contact.m_separatingNormal);
            }
        }
    }
}
#endif

// 0x803C93C8, size 0x1C, hkpSimpleConstraintContactMgr::Factory::constructor
extern "C" void *__ct__Q229hkpSimpleConstraintContactMgr7FactoryFP8hkpWorld(void *self, hkpWorld *a1) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__Q229hkpSimpleConstraintContactMgr7Factory;
    *(hkpWorld **)((char *)self + 0x8) = a1;
    return self;
}

#ifdef NON_MATCHING
// 0x803C93E4, size 0x84, hkpSimpleConstraintContactMgr::Factory::createContactMgr. Compiles, but does not match the original code.
extern "C" void createContactMgr__Q229hkpSimpleConstraintContactMgr7FactoryFRC13hkpCollidableRC13hkpCollidableRC17hkpCollisionInput(void *a0, const hkpCollidable *a1, const hkpCollidable *a2, const hkpCollisionInput *a3) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 128, 34);
    *(unsigned short *)((char *)t2 + 0x4) = 128;
    if (t2) {
        __ct__29hkpSimpleConstraintContactMgrFP8hkpWorldP12hkpRigidBodyP12hkpRigidBody((void *)t2, (hkpWorld *)*(int *)((char *)a0 + 0x8), (hkpRigidBody *)((char *)a1 + a1->m_ownerOffset), (hkpRigidBody *)((char *)a2 + a2->m_ownerOffset));
    }
}
#endif

// 0x803C9468, size 0xD4, hkpSimpleConstraintContactMgr::calcStatistics
extern "C" void calcStatistics__29hkpSimpleConstraintContactMgrCFP21hkStatisticsCollector(void *a0, hkStatisticsCollector *a1) {
    ((VObj_0_1_DA29 *)a1)->f1(0, 8, a0);
    ((VObj_0_2_8FC2 *)a1)->f2((char *)"ContactAtom", 8, *(void **)((char *)a0 + 0x3c), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x2), 0);
    hkAddArray<1>(a1, "ContactIds", 8, &((const hkAt<0x20, hkArrayBase_> *)a0)->m);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x803C953C, size 0x8, hkpSimpleConstraintContactMgr::getType
extern "C" int getType__29hkpSimpleConstraintContactMgrCFv(void *self) {
    return 0;
}

// 0x803C9544, size 0x20, hkpSimpleConstraintContactMgr::cleanup
extern "C" void cleanup__29hkpSimpleConstraintContactMgrFv(void *self) {
    if (!self) {
        return;
    }
    ((VObj_0_0_E8EA *)self)->f0(1);
}

// 0x803C9564, size 0x54, hkpSimpleConstraintContactMgr::Factory::destructor
extern "C" void *__dt__Q229hkpSimpleConstraintContactMgr7FactoryFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 34);
    }
    return self;
}


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSimpleConstraintContactMgr(void *p) {
    ((hkpSimpleContactConstraintData *)p)->hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData();
}
#pragma dont_inline reset
