// hkpBoxBoxAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpBoxBoxAgent_0(volatile float *f, volatile double *d) {
    *f = 1.999f; *f = 0.01f;
}
extern const unsigned char pool_0008[15]; const unsigned char pool_0008[15] = { 104, 107, 112, 66, 111, 120, 66, 111, 120, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0018[28]; const unsigned char pool_0018[28] __attribute__((aligned(2))) = { 104, 107, 112, 73, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0034[18]; const unsigned char pool_0034[18] = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtBoxBox");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void staticGetClosestPoints__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdPointCollector *a3);
extern "C" void staticGetPenetrations__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3);
typedef struct xE4 { char b[4]; } xE4;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_1_75F4 { virtual void f0(); virtual void f1(int *); };
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
extern "C" int calcManifold__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold(void *, void *);
extern "C" int calculateClosestPoint__27hkpBoxBoxCollisionDetectionCFR14hkContactPoint(void *, hkContactPoint *);
extern "C" int checkIntersection__27hkpBoxBoxCollisionDetectionCFRC9hkVector4(void *, const hkVector4 *);
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#endif

// 0x8035D4DC, size 0x40, hkpBoxBoxAgent::initAgentFunc
void hkpBoxBoxAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs &f) {
    f.m_createFunc = createBoxBoxAgent;
    f.m_getPenetrationsFunc = staticGetPenetrations;
    f.m_getClosestPointFunc = staticGetClosestPoints;
    f.m_linearCastFunc = hkpIterativeLinearCastAgent::staticLinearCast;
    f.m_isFlipped = false;
    f.m_isPredictive = false;
}

// 0x8035D51C, size 0x50, hkpBoxBoxAgent::registerAgent
void hkpBoxBoxAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::AgentFuncs af;
    initAgentFunc(af);
    dispatcher->registerCollisionAgent(af, HK_SHAPE_BOX, HK_SHAPE_BOX);
}

// 0x8035D56C, size 0xC4, hkpBoxBoxAgent::createBoxBoxAgent
hkpCollisionAgent *hkpBoxBoxAgent::createBoxBoxAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    const hkpBoxShape *boxA = static_cast<const hkpBoxShape *>(bodyA.getShape());
    const hkpBoxShape *boxB = static_cast<const hkpBoxShape *>(bodyB.getShape());
    if (input.getTolerance() >= 1.999f * boxA->m_halfExtents(3) || input.getTolerance() >= 1.999f * boxB->m_halfExtents(3)) {
        return hkpGskfAgent::createGskfAgent(bodyA, bodyB, input, mgr);
    }
    return new hkpBoxBoxAgent(mgr);
}

// 0x8035D630, size 0x54, hkpCollisionAgent::destructor
extern "C" void *__dt__17hkpCollisionAgentFv(hkpCollisionAgent *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 31);
    }
    return self;
}

// 0x8035D684, size 0xA0, hkpBoxBoxAgent::cleanup
extern "C" void cleanup__14hkpBoxBoxAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    for (int v1 = 0; v1 < *(unsigned char *)((char *)a0 + 0x31); v1++) {
        ((VObj_0_5_D846 *)*(void **)((char *)a0 + 0x8))->f5(*(unsigned short *)((char *)&((xE4 *)a0)[v1] + 0x12), a1);
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}

// 0x8035D724, size 0x54, hkpBoxBoxAgent::destructor
extern "C" void *__dt__14hkpBoxBoxAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x8035D778, size 0x2F8, hkpBoxBoxAgent::processCollision. Compiles, but does not match the original code.
extern "C" void processCollision__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
    hkTransform tmp1;
    hkVector4 tmp2[2];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7[13];
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    HK_TIMER_B("TtBoxBox");
    tmp15.setAll(((hkpBoxShape *)a1->m_shape)->m_radius);
    tmp14.setAdd4(((const hkAt<0x20, hkVector4> *)a1->m_shape)->m, tmp15);
    tmp13.setAll(((hkpBoxShape *)a2->m_shape)->m_radius);
    tmp12.setAdd4(((const hkAt<0x20, hkVector4> *)a2->m_shape)->m, tmp13);
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp1, (const hkTransform *)a1->m_motion, (const hkTransform *)a2->m_motion);
    hkVector4 tmp11 = tmp1.m_rotation.m_col0;
    *(const hkpCdBody **)tmp2 = a1;
    *(const hkpCdBody **)((char *)tmp2 + 0x4) = a2;
    *(const hkpProcessCollisionInput **)((char *)tmp2 + 0x8) = a3;
    *(int *)((char *)tmp2 + 0xc) = *(int *)((char *)a0 + 0x8);
    *(void **)((char *)tmp2 + 0x14) = a1->m_motion;
    *(hkpProcessCollisionOutput **)((char *)tmp2 + 0x10) = a4;
    *(void **)((char *)tmp2 + 0x18) = a2->m_motion;
    ((hkQuaternion *)&tmp3)->operator=(*(const hkQuaternion *)&tmp11);
    hkVector4 tmp10 = tmp1.m_rotation.m_col1;
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&tmp10);
    hkVector4 tmp9 = tmp1.m_rotation.m_col2;
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp9);
    hkVector4 tmp8 = tmp1.m_translation;
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp8);
    *tmp7 = tmp14;
    *(int *)((char *)tmp7 + 0x10) = *((int *)&tmp12);
    *(int *)((char *)tmp7 + 0x14) = *(int *)((char *)&tmp12 + 0x4);
    *(int *)((char *)tmp7 + 0x18) = *(int *)((char *)&tmp12 + 0x8);
    *(int *)((char *)tmp7 + 0x1c) = *(int *)((char *)&tmp12 + 0xc);
    *(float *)((char *)tmp7 + 0x50) = a3->m_tolerance.m_storage;
    *(float *)((char *)tmp7 + 0x54) = 0.01f;
    ((hkAt<0x20, hkVector4> *)tmp7)->m.setAll(a3->m_tolerance.m_storage);
    ((hkAt<0x30, hkVector4> *)tmp7)->m.setAdd4(((const hkAt<0x20, hkVector4> *)tmp7)->m, tmp7[0]);
    *(__vec2x32float__ *)((char *)tmp7 + 0x40) = (__vec2x32float__)a3->m_tolerance.m_storage + *(__vec2x32float__ *)((char *)tmp7 + 0x10);
    *(__vec2x32float__ *)((char *)tmp7 + 0x48) = (__vec2x32float__)a3->m_tolerance.m_storage + *(__vec2x32float__ *)((char *)tmp7 + 0x18);
    calcManifold__27hkpBoxBoxCollisionDetectionCFR17hkpBoxBoxManifold(tmp2, (void *)((char *)a0 + 0x10));
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8035DA70, size 0x32C, hkpBoxBoxAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdPointCollector *a3) {
    int tmp1[10];
    hkTransform tmp2;
    hkVector4 tmp3[2];
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8[13];
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    hkVector4 tmp16;
    HK_TIMER_B("TtBoxBox");
    tmp16.setAll(((hkpBoxShape *)a0->m_shape)->m_radius);
    tmp15.setAdd4(((const hkAt<0x20, hkVector4> *)a0->m_shape)->m, tmp16);
    tmp14.setAll(((hkpBoxShape *)a1->m_shape)->m_radius);
    tmp13.setAdd4(((const hkAt<0x20, hkVector4> *)a1->m_shape)->m, tmp14);
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a0->m_motion, (const hkTransform *)a1->m_motion);
    hkVector4 tmp12 = tmp2.m_rotation.m_col0;
    *(void **)((char *)tmp3 + 0x14) = a0->m_motion;
    *(void **)((char *)tmp3 + 0x18) = a1->m_motion;
    *(const hkpCdBody **)tmp3 = a0;
    *(const hkpCdBody **)((char *)tmp3 + 0x4) = a1;
    *(int *)((char *)tmp3 + 0x8) = 0;
    *(int *)((char *)tmp3 + 0xc) = 0;
    *(int *)((char *)tmp3 + 0x10) = 0;
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&tmp12);
    hkVector4 tmp11 = tmp2.m_rotation.m_col1;
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp11);
    hkVector4 tmp10 = tmp2.m_rotation.m_col2;
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp10);
    hkVector4 tmp9 = tmp2.m_translation;
    ((hkQuaternion *)&tmp7)->operator=(*(const hkQuaternion *)&tmp9);
    *tmp8 = tmp15;
    *(int *)((char *)tmp8 + 0x10) = *((int *)&tmp13);
    *(int *)((char *)tmp8 + 0x14) = *(int *)((char *)&tmp13 + 0x4);
    *(int *)((char *)tmp8 + 0x18) = *(int *)((char *)&tmp13 + 0x8);
    *(int *)((char *)tmp8 + 0x1c) = *(int *)((char *)&tmp13 + 0xc);
    *(float *)((char *)tmp8 + 0x50) = a2->m_tolerance.m_storage;
    *(float *)((char *)tmp8 + 0x54) = 0.01f;
    ((hkAt<0x20, hkVector4> *)tmp8)->m.setAll(a2->m_tolerance.m_storage);
    ((hkAt<0x30, hkVector4> *)tmp8)->m.setAdd4(((const hkAt<0x20, hkVector4> *)tmp8)->m, tmp8[0]);
    *(__vec2x32float__ *)((char *)tmp8 + 0x40) = (__vec2x32float__)a2->m_tolerance.m_storage + *(__vec2x32float__ *)((char *)tmp8 + 0x10);
    *(__vec2x32float__ *)((char *)tmp8 + 0x48) = (__vec2x32float__)a2->m_tolerance.m_storage + *(__vec2x32float__ *)((char *)tmp8 + 0x18);
    tmp1[8] = (int)a0;
    tmp1[9] = (int)a1;
    if ((signed char)((unsigned int)calculateClosestPoint__27hkpBoxBoxCollisionDetectionCFR14hkContactPoint(tmp3, (hkContactPoint *)tmp1) >> 24) != 0) {
        ((VObj_0_1_75F4 *)a3)->f1(tmp1);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x8035DD9C, size 0x14, hkpBoxBoxAgent::getClosestPoints
extern "C" void getClosestPoints__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    staticGetClosestPoints__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(a1, a2, a3, a4);
}

#ifdef NON_MATCHING
// 0x8035DDB0, size 0x3B4, hkpBoxBoxAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3) {
    hkTransform tmp1;
    hkVector4 tmp2[2];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7[16];
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    HK_TIMER_B("TtBoxBox");
    tmp15.setAll(((hkpBoxShape *)a0->m_shape)->m_radius);
    tmp14.setAdd4(((const hkAt<0x20, hkVector4> *)a0->m_shape)->m, tmp15);
    tmp13.setAll(((hkpBoxShape *)a1->m_shape)->m_radius);
    tmp12.setAdd4(((const hkAt<0x20, hkVector4> *)a1->m_shape)->m, tmp13);
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp1, (const hkTransform *)a0->m_motion, (const hkTransform *)a1->m_motion);
    hkVector4 tmp11 = tmp1.m_rotation.m_col0;
    *(void **)((char *)tmp2 + 0x14) = a0->m_motion;
    *(void **)((char *)tmp2 + 0x18) = a1->m_motion;
    *(const hkpCdBody **)tmp2 = a0;
    *(const hkpCdBody **)((char *)tmp2 + 0x4) = a1;
    *(int *)((char *)tmp2 + 0x8) = 0;
    *(int *)((char *)tmp2 + 0xc) = 0;
    *(int *)((char *)tmp2 + 0x10) = 0;
    ((hkQuaternion *)&tmp3)->operator=(*(const hkQuaternion *)&tmp11);
    hkVector4 tmp10 = tmp1.m_rotation.m_col1;
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&tmp10);
    hkVector4 tmp9 = tmp1.m_rotation.m_col2;
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp9);
    hkVector4 tmp8 = tmp1.m_translation;
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp8);
    *tmp7 = tmp14;
    *(int *)((char *)tmp7 + 0x10) = *((int *)&tmp12);
    *(int *)((char *)tmp7 + 0x14) = *(int *)((char *)&tmp12 + 0x4);
    *(int *)((char *)tmp7 + 0x18) = *(int *)((char *)&tmp12 + 0x8);
    *(int *)((char *)tmp7 + 0x1c) = *(int *)((char *)&tmp12 + 0xc);
    __vec2x32float__ t1 = ps_merge00(tmp8.m_quad.m_a, tmp8.m_quad.m_a);
    *(__vec2x32float__ *)((char *)tmp2 + 0xc8) = tmp8.m_quad.m_b;
    __vec2x32float__ t2 = (__vec2x32float__)a2->m_tolerance.m_storage;
    __vec2x32float__ t3 = ps_merge11(tmp8.m_quad.m_a, tmp8.m_quad.m_a);
    *(float *)((char *)tmp7 + 0x50) = a2->m_tolerance.m_storage;
    __vec2x32float__ t4 = (__vec2x32float__)*(float *)((char *)tmp7 + 0x68);
    *(float *)((char *)tmp7 + 0x54) = 0.01f;
    ((hkAt<0x20, hkVector4> *)tmp7)->m.setAll(a2->m_tolerance.m_storage);
    ((hkAt<0x30, hkVector4> *)tmp7)->m.setAdd4(((const hkAt<0x20, hkVector4> *)tmp7)->m, tmp7[0]);
    *(__vec2x32float__ *)((char *)tmp7 + 0x40) = t2 + *(__vec2x32float__ *)((char *)tmp7 + 0x10);
    *(__vec2x32float__ *)((char *)tmp7 + 0x48) = t2 + *(__vec2x32float__ *)((char *)tmp7 + 0x18);
    *(__vec2x32float__ *)((char *)tmp2 + 0xc0) = tmp8.m_quad.m_a;
    *(__vec2x32float__ *)((char *)tmp2 + 0xd0) = ps_merge00(tmp11.m_quad.m_b, tmp10.m_quad.m_b) * t4 + (ps_merge11(tmp11.m_quad.m_a, tmp10.m_quad.m_a) * t3 + ps_muls0(ps_merge00(tmp11.m_quad.m_a, tmp10.m_quad.m_a), t1));
    *(__vec2x32float__ *)((char *)tmp2 + 0xd8) = tmp9.m_quad.m_b * t4 + (ps_merge10(tmp9.m_quad.m_a, tmp9.m_quad.m_a) * t3 + ps_muls0(tmp9.m_quad.m_a, t1));
    if ((signed char)((__cntlzw(checkIntersection__27hkpBoxBoxCollisionDetectionCFRC9hkVector4(tmp2, &((const hkAt<0x80, hkVector4> *)tmp2)->m)) >> 5) & 255) != 0) {
        ((VObj_0_1_3309 *)a3)->f1(a0, a1);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x8035E164, size 0x14, hkpBoxBoxAgent::getPenetrations
extern "C" void getPenetrations__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__14hkpBoxBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x8035E178, size 0x10, TODO: __sinit_\hkpBoxBoxAgent_cpp
