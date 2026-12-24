// hkpCapsuleCapsuleAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[23]; const unsigned char pool_0000[23] = { 104, 107, 112, 67, 97, 112, 115, 117, 108, 101, 67, 97, 112, 115, 117, 108, 101, 65, 103, 101, 110, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtCapsCaps");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void staticGetPenetrations__22hkpCapsuleCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3);
typedef struct xE2 { char b[2]; } xE2;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
extern "C" int closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult(const hkVector4 *, const hkVector4 *, const hkVector4 *, const hkVector4 *, void *);
extern "C" int hkCollideCapsuleUtilClostestPointCapsVsCaps(void *, void *, void *, float, float, float);
#endif

// 0x80366C40, size 0x78, hkpCapsuleCapsuleAgent::createCapsuleCapsuleAgent
hkpCollisionAgent *hkpCapsuleCapsuleAgent::createCapsuleCapsuleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpCapsuleCapsuleAgent(mgr);
}

// 0x80366CB8, size 0x68, hkpCapsuleCapsuleAgent::registerAgent
void hkpCapsuleCapsuleAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::AgentFuncs af;
    af.m_createFunc = createCapsuleCapsuleAgent;
    af.m_getPenetrationsFunc = staticGetPenetrations;
    af.m_getClosestPointFunc = staticGetClosestPoints;
    af.m_linearCastFunc = hkpIterativeLinearCastAgent::staticLinearCast;
    af.m_isFlipped = false;
    af.m_isPredictive = false;
    dispatcher->registerCollisionAgent(af, HK_SHAPE_CAPSULE, HK_SHAPE_CAPSULE);
}

// 0x80366D20, size 0xA0, hkpCapsuleCapsuleAgent::cleanup
extern "C" void cleanup__22hkpCapsuleCapsuleAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    for (int v1 = 0; v1 < 3; v1++) {
        if (*(unsigned short *)((char *)&((xE2 *)a0)[v1] + 0xc) != 65535) {
            ((VObj_0_5_D846 *)*(void **)((char *)a0 + 0x8))->f5(*(unsigned short *)((char *)&((xE2 *)a0)[v1] + 0xc), a1);
        }
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}

// 0x80366DC0, size 0x54, hkpCapsuleCapsuleAgent::destructor
extern "C" void *__dt__22hkpCapsuleCapsuleAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x80366E14, size 0x390, hkpCapsuleCapsuleAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__22hkpCapsuleCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1[2];
    hkVector4 tmp2[2];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11[3];
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    hkVector4 tmp16;
    hkVector4 tmp17;
    hkVector4 tmp18;
    hkVector4 tmp19;
    HK_TIMER_B("TtCapsCaps");
    *(const hkpCdBody **)((char *)tmp11 + 0x20) = a1;
    *(const hkpCdBody **)((char *)tmp11 + 0x24) = a2;
    hkpShape *t1 = a1->m_shape;
    *((int *)&tmp12) = *(int *)a1->m_motion;
    hkpShape *t2 = a2->m_shape;
    *(int *)((char *)&tmp12 + 0x4) = *(int *)((char *)a1->m_motion + 0x4);
    *(int *)((char *)&tmp12 + 0x8) = *(int *)((char *)a1->m_motion + 0x8);
    *(int *)((char *)&tmp12 + 0xc) = *(int *)((char *)a1->m_motion + 0xc);
    *((int *)&tmp13) = *(int *)((char *)a1->m_motion + 0x10);
    *(int *)((char *)&tmp13 + 0x4) = *(int *)((char *)a1->m_motion + 0x14);
    *(int *)((char *)&tmp13 + 0x8) = *(int *)((char *)a1->m_motion + 0x18);
    *(int *)((char *)&tmp13 + 0xc) = *(int *)((char *)a1->m_motion + 0x1c);
    *((int *)&tmp14) = *(int *)((char *)a1->m_motion + 0x20);
    *(int *)((char *)&tmp14 + 0x4) = *(int *)((char *)a1->m_motion + 0x24);
    *(int *)((char *)&tmp14 + 0x8) = *(int *)((char *)a1->m_motion + 0x28);
    *(int *)((char *)&tmp14 + 0xc) = *(int *)((char *)a1->m_motion + 0x2c);
    *((int *)&tmp15) = *(int *)((char *)a1->m_motion + 0x30);
    *(int *)((char *)&tmp15 + 0x4) = *(int *)((char *)a1->m_motion + 0x34);
    *(int *)((char *)&tmp15 + 0x8) = *(int *)((char *)a1->m_motion + 0x38);
    *(int *)((char *)&tmp15 + 0xc) = *(int *)((char *)a1->m_motion + 0x3c);
    ((hkQuaternion *)&tmp3)->operator=(*(const hkQuaternion *)&tmp12);
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&tmp13);
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp14);
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp15);
    int v20 = 1;
    int v21 = 16;
    do {
        __vec2x32float__ t3 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21));
        __vec2x32float__ t4 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21));
        __vec2x32float__ t5 = tmp14.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v21 + 0x8) + (tmp13.m_quad.m_b * t3 + (tmp12.m_quad.m_b * t4 + tmp15.m_quad.m_b));
        *(__vec2x32float__ *)((char *)tmp1 + v21) = tmp14.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v21 + 0x8) + (tmp13.m_quad.m_a * t3 + (tmp12.m_quad.m_a * t4 + tmp15.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp1 + v21 + 0x8) = t5;
        v20--;
        v21 -= 16;
    } while (v20 >= 0);
    *((int *)&tmp16) = *(int *)a2->m_motion;
    *(int *)((char *)&tmp16 + 0x4) = *(int *)((char *)a2->m_motion + 0x4);
    *(int *)((char *)&tmp16 + 0x8) = *(int *)((char *)a2->m_motion + 0x8);
    *(int *)((char *)&tmp16 + 0xc) = *(int *)((char *)a2->m_motion + 0xc);
    *((int *)&tmp17) = *(int *)((char *)a2->m_motion + 0x10);
    *(int *)((char *)&tmp17 + 0x4) = *(int *)((char *)a2->m_motion + 0x14);
    *(int *)((char *)&tmp17 + 0x8) = *(int *)((char *)a2->m_motion + 0x18);
    *(int *)((char *)&tmp17 + 0xc) = *(int *)((char *)a2->m_motion + 0x1c);
    *((int *)&tmp18) = *(int *)((char *)a2->m_motion + 0x20);
    *(int *)((char *)&tmp18 + 0x4) = *(int *)((char *)a2->m_motion + 0x24);
    *(int *)((char *)&tmp18 + 0x8) = *(int *)((char *)a2->m_motion + 0x28);
    *(int *)((char *)&tmp18 + 0xc) = *(int *)((char *)a2->m_motion + 0x2c);
    *((int *)&tmp19) = *(int *)((char *)a2->m_motion + 0x30);
    *(int *)((char *)&tmp19 + 0x4) = *(int *)((char *)a2->m_motion + 0x34);
    *(int *)((char *)&tmp19 + 0x8) = *(int *)((char *)a2->m_motion + 0x38);
    *(int *)((char *)&tmp19 + 0xc) = *(int *)((char *)a2->m_motion + 0x3c);
    ((hkQuaternion *)&tmp7)->operator=(*(const hkQuaternion *)&tmp16);
    ((hkQuaternion *)&tmp8)->operator=(*(const hkQuaternion *)&tmp17);
    ((hkQuaternion *)&tmp9)->operator=(*(const hkQuaternion *)&tmp18);
    ((hkQuaternion *)&tmp10)->operator=(*(const hkQuaternion *)&tmp19);
    int v22 = 16;
    int v23 = 1;
    do {
        __vec2x32float__ t6 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t2 + 0x20) + v22), *(__vec2x32float__ *)((char *)((char *)t2 + 0x20) + v22));
        __vec2x32float__ t7 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t2 + 0x20) + v22), *(__vec2x32float__ *)((char *)((char *)t2 + 0x20) + v22));
        __vec2x32float__ t8 = tmp18.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t2 + 0x20) + v22 + 0x8) + (tmp17.m_quad.m_b * t6 + (tmp16.m_quad.m_b * t7 + tmp19.m_quad.m_b));
        *(__vec2x32float__ *)((char *)tmp2 + v22) = tmp18.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t2 + 0x20) + v22 + 0x8) + (tmp17.m_quad.m_a * t6 + (tmp16.m_quad.m_a * t7 + tmp19.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp2 + v22 + 0x8) = t8;
        v22 -= 16;
        v23--;
    } while (v23 >= 0);
    if (!hkCollideCapsuleUtilClostestPointCapsVsCaps(tmp1, tmp2, tmp11, ((hkpConvexShape *)t1)->m_radius, ((hkpConvexShape *)t2)->m_radius, a3->m_tolerance.m_storage)) {
        ((VObj_0_1_34C7 *)a4)->f1(tmp11);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x803671A4, size 0x390, hkpCapsuleCapsuleAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__22hkpCapsuleCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1[2];
    hkVector4 tmp2[2];
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    hkVector4 tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11[3];
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    hkVector4 tmp15;
    hkVector4 tmp16;
    hkVector4 tmp17;
    hkVector4 tmp18;
    hkVector4 tmp19;
    HK_TIMER_B("TtCapsCaps");
    *(void **)((char *)tmp11 + 0x20) = a0;
    *(const hkpCdBody **)((char *)tmp11 + 0x24) = a1;
    void *t1 = *(void **)a0;
    *((int *)&tmp12) = *(int *)*(void **)((char *)a0 + 0x8);
    hkpShape *t2 = a1->m_shape;
    *(int *)((char *)&tmp12 + 0x4) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x4);
    *(int *)((char *)&tmp12 + 0x8) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x8);
    *(int *)((char *)&tmp12 + 0xc) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0xc);
    *((int *)&tmp13) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x10);
    *(int *)((char *)&tmp13 + 0x4) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x14);
    *(int *)((char *)&tmp13 + 0x8) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x18);
    *(int *)((char *)&tmp13 + 0xc) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x1c);
    *((int *)&tmp14) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x20);
    *(int *)((char *)&tmp14 + 0x4) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x24);
    *(int *)((char *)&tmp14 + 0x8) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x28);
    *(int *)((char *)&tmp14 + 0xc) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x2c);
    *((int *)&tmp15) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x30);
    *(int *)((char *)&tmp15 + 0x4) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x34);
    *(int *)((char *)&tmp15 + 0x8) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x38);
    *(int *)((char *)&tmp15 + 0xc) = *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x3c);
    ((hkQuaternion *)&tmp3)->operator=(*(const hkQuaternion *)&tmp12);
    ((hkQuaternion *)&tmp4)->operator=(*(const hkQuaternion *)&tmp13);
    ((hkQuaternion *)&tmp5)->operator=(*(const hkQuaternion *)&tmp14);
    ((hkQuaternion *)&tmp6)->operator=(*(const hkQuaternion *)&tmp15);
    int v20 = 1;
    int v21 = 16;
    do {
        __vec2x32float__ t3 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21));
        __vec2x32float__ t4 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v21));
        __vec2x32float__ t5 = tmp14.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v21 + 0x8) + (tmp13.m_quad.m_b * t3 + (tmp12.m_quad.m_b * t4 + tmp15.m_quad.m_b));
        *(__vec2x32float__ *)((char *)tmp1 + v21) = tmp14.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t1 + 0x20) + v21 + 0x8) + (tmp13.m_quad.m_a * t3 + (tmp12.m_quad.m_a * t4 + tmp15.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp1 + v21 + 0x8) = t5;
        v20--;
        v21 -= 16;
    } while (v20 >= 0);
    *((int *)&tmp16) = *(int *)a1->m_motion;
    *(int *)((char *)&tmp16 + 0x4) = *(int *)((char *)a1->m_motion + 0x4);
    *(int *)((char *)&tmp16 + 0x8) = *(int *)((char *)a1->m_motion + 0x8);
    *(int *)((char *)&tmp16 + 0xc) = *(int *)((char *)a1->m_motion + 0xc);
    *((int *)&tmp17) = *(int *)((char *)a1->m_motion + 0x10);
    *(int *)((char *)&tmp17 + 0x4) = *(int *)((char *)a1->m_motion + 0x14);
    *(int *)((char *)&tmp17 + 0x8) = *(int *)((char *)a1->m_motion + 0x18);
    *(int *)((char *)&tmp17 + 0xc) = *(int *)((char *)a1->m_motion + 0x1c);
    *((int *)&tmp18) = *(int *)((char *)a1->m_motion + 0x20);
    *(int *)((char *)&tmp18 + 0x4) = *(int *)((char *)a1->m_motion + 0x24);
    *(int *)((char *)&tmp18 + 0x8) = *(int *)((char *)a1->m_motion + 0x28);
    *(int *)((char *)&tmp18 + 0xc) = *(int *)((char *)a1->m_motion + 0x2c);
    *((int *)&tmp19) = *(int *)((char *)a1->m_motion + 0x30);
    *(int *)((char *)&tmp19 + 0x4) = *(int *)((char *)a1->m_motion + 0x34);
    *(int *)((char *)&tmp19 + 0x8) = *(int *)((char *)a1->m_motion + 0x38);
    *(int *)((char *)&tmp19 + 0xc) = *(int *)((char *)a1->m_motion + 0x3c);
    ((hkQuaternion *)&tmp7)->operator=(*(const hkQuaternion *)&tmp16);
    ((hkQuaternion *)&tmp8)->operator=(*(const hkQuaternion *)&tmp17);
    ((hkQuaternion *)&tmp9)->operator=(*(const hkQuaternion *)&tmp18);
    ((hkQuaternion *)&tmp10)->operator=(*(const hkQuaternion *)&tmp19);
    int v22 = 16;
    int v23 = 1;
    do {
        __vec2x32float__ t6 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t2 + 0x20) + v22), *(__vec2x32float__ *)((char *)((char *)t2 + 0x20) + v22));
        __vec2x32float__ t7 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t2 + 0x20) + v22), *(__vec2x32float__ *)((char *)((char *)t2 + 0x20) + v22));
        __vec2x32float__ t8 = tmp18.m_quad.m_b * (__vec2x32float__)*(float *)((char *)((char *)t2 + 0x20) + v22 + 0x8) + (tmp17.m_quad.m_b * t6 + (tmp16.m_quad.m_b * t7 + tmp19.m_quad.m_b));
        *(__vec2x32float__ *)((char *)tmp2 + v22) = tmp18.m_quad.m_a * (__vec2x32float__)*(float *)((char *)((char *)t2 + 0x20) + v22 + 0x8) + (tmp17.m_quad.m_a * t6 + (tmp16.m_quad.m_a * t7 + tmp19.m_quad.m_a));
        *(__vec2x32float__ *)((char *)tmp2 + v22 + 0x8) = t8;
        v22 -= 16;
        v23--;
    } while (v23 >= 0);
    if (!hkCollideCapsuleUtilClostestPointCapsVsCaps(tmp1, tmp2, tmp11, *(float *)((char *)t1 + 0x10), ((hkpConvexShape *)t2)->m_radius, *(float *)((char *)a2 + 0x4))) {
        ((VObj_0_1_34C7 *)a3)->f1(tmp11);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80367534, size 0x3E4, hkpCapsuleCapsuleAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__22hkpCapsuleCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3) {
    hkVector4 tmp23;
    hkVector4 tmp22;
    hkVector4 tmp21;
    hkVector4 tmp20;
    hkVector4 tmp19;
    hkVector4 tmp18;
    hkVector4 tmp17;
    hkVector4 tmp16;
    hkVector4 tmp15;
    hkVector4 tmp14;
    int tmp13;
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtCapsCaps");
    hkpShape *t1 = a0->m_shape;
    int t2 = *(int *)((char *)a0->m_motion + 0x4);
    int t3 = *(int *)((char *)a0->m_motion + 0x8);
    int t4 = *(int *)((char *)a0->m_motion + 0xc);
    int t5 = *(int *)((char *)a0->m_motion + 0x10);
    int t6 = *(int *)((char *)a0->m_motion + 0x14);
    int t7 = *(int *)((char *)a0->m_motion + 0x18);
    int t8 = *(int *)((char *)a0->m_motion + 0x1c);
    int t9 = *(int *)((char *)a0->m_motion + 0x20);
    int t10 = *(int *)((char *)a0->m_motion + 0x24);
    int t11 = *(int *)((char *)a0->m_motion + 0x28);
    int t12 = *(int *)((char *)a0->m_motion + 0x2c);
    int t13 = *(int *)((char *)a0->m_motion + 0x30);
    int t14 = *(int *)((char *)a0->m_motion + 0x34);
    int t15 = *(int *)((char *)a0->m_motion + 0x38);
    int t16 = *(int *)((char *)a0->m_motion + 0x3c);
    *((int *)&tmp21) = *(int *)a0->m_motion;
    hkpShape *t17 = a1->m_shape;
    *(int *)((char *)&tmp21 + 0x4) = t2;
    *(int *)((char *)&tmp18 + 0xc) = t16;
    *(int *)((char *)&tmp18 + 0x8) = t15;
    *(int *)((char *)&tmp21 + 0x8) = t3;
    *(int *)((char *)&tmp21 + 0xc) = t4;
    *((int *)&tmp20) = t5;
    *(int *)((char *)&tmp20 + 0x4) = t6;
    *(int *)((char *)&tmp20 + 0x8) = t7;
    *(int *)((char *)&tmp20 + 0xc) = t8;
    *((int *)&tmp19) = t9;
    *(int *)((char *)&tmp19 + 0x4) = t10;
    *(int *)((char *)&tmp19 + 0x8) = t11;
    *(int *)((char *)&tmp19 + 0xc) = t12;
    *((int *)&tmp18) = t13;
    *(int *)((char *)&tmp18 + 0x4) = t14;
    tmp9.m_quad.m_a = tmp21.m_quad.m_a;
    tmp9.m_quad.m_b = tmp21.m_quad.m_b;
    tmp10.m_quad.m_a = tmp20.m_quad.m_a;
    tmp10.m_quad.m_b = tmp20.m_quad.m_b;
    tmp11.m_quad.m_a = tmp19.m_quad.m_a;
    tmp11.m_quad.m_b = tmp19.m_quad.m_b;
    tmp12.m_quad.m_a = tmp18.m_quad.m_a;
    tmp12.m_quad.m_b = tmp18.m_quad.m_b;
    int v24 = 16;
    int v25 = 1;
    do {
        __vec2x32float__ t18 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v24), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v24));
        __vec2x32float__ t19 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v24), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v24));
        __vec2x32float__ t20 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v24 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v24 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp4 + v24) = tmp19.m_quad.m_a * t20 + (tmp20.m_quad.m_a * t18 + (tmp21.m_quad.m_a * t19 + tmp18.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp4 + v24 + 0x8) = tmp19.m_quad.m_b * t20 + (tmp20.m_quad.m_b * t18 + (tmp21.m_quad.m_b * t19 + tmp18.m_quad.m_b));
        v24 -= 16;
        v25--;
    } while (v25 >= 0);
    int t21 = *(int *)((char *)a1->m_motion + 0x4);
    int t22 = *(int *)((char *)a1->m_motion + 0x8);
    int t23 = *(int *)((char *)a1->m_motion + 0xc);
    int t24 = *(int *)((char *)a1->m_motion + 0x10);
    int t25 = *(int *)((char *)a1->m_motion + 0x14);
    int t26 = *(int *)((char *)a1->m_motion + 0x18);
    int t27 = *(int *)((char *)a1->m_motion + 0x1c);
    int t28 = *(int *)((char *)a1->m_motion + 0x20);
    int t29 = *(int *)((char *)a1->m_motion + 0x24);
    int t30 = *(int *)((char *)a1->m_motion + 0x28);
    int t31 = *(int *)((char *)a1->m_motion + 0x2c);
    int t32 = *(int *)((char *)a1->m_motion + 0x30);
    int t33 = *(int *)((char *)a1->m_motion + 0x34);
    int t34 = *(int *)((char *)a1->m_motion + 0x38);
    int t35 = *(int *)((char *)a1->m_motion + 0x3c);
    *((int *)&tmp17) = *(int *)a1->m_motion;
    *(int *)((char *)&tmp17 + 0x4) = t21;
    *(int *)((char *)&tmp17 + 0x8) = t22;
    *(int *)((char *)&tmp17 + 0xc) = t23;
    *((int *)&tmp16) = t24;
    *(int *)((char *)&tmp16 + 0x4) = t25;
    *(int *)((char *)&tmp16 + 0x8) = t26;
    *(int *)((char *)&tmp16 + 0xc) = t27;
    *((int *)&tmp15) = t28;
    *(int *)((char *)&tmp15 + 0x4) = t29;
    *(int *)((char *)&tmp15 + 0x8) = t30;
    *(int *)((char *)&tmp15 + 0xc) = t31;
    *((int *)&tmp14) = t32;
    *(int *)((char *)&tmp14 + 0x4) = t33;
    *(int *)((char *)&tmp14 + 0x8) = t34;
    *(int *)((char *)&tmp14 + 0xc) = t35;
    tmp5.m_quad.m_a = tmp17.m_quad.m_a;
    tmp5.m_quad.m_b = tmp17.m_quad.m_b;
    tmp6.m_quad.m_a = tmp16.m_quad.m_a;
    tmp6.m_quad.m_b = tmp16.m_quad.m_b;
    tmp7.m_quad.m_a = tmp15.m_quad.m_a;
    tmp7.m_quad.m_b = tmp15.m_quad.m_b;
    tmp8.m_quad.m_a = tmp14.m_quad.m_a;
    tmp8.m_quad.m_b = tmp14.m_quad.m_b;
    int v26 = 16;
    int v27 = 1;
    do {
        __vec2x32float__ t36 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v26), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v26));
        __vec2x32float__ t37 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v26), *(__vec2x32float__ *)((char *)((char *)t17 + 0x20) + v26));
        __vec2x32float__ t38 = ps_merge00(*(float *)((char *)((char *)t17 + 0x20) + v26 + 0x8), *(float *)((char *)((char *)t17 + 0x20) + v26 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp3 + v26) = tmp15.m_quad.m_a * t38 + (tmp16.m_quad.m_a * t36 + (tmp17.m_quad.m_a * t37 + tmp14.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp3 + v26 + 0x8) = tmp15.m_quad.m_b * t38 + (tmp16.m_quad.m_b * t36 + (tmp17.m_quad.m_b * t37 + tmp14.m_quad.m_b));
        v26 -= 16;
        v27--;
    } while (v27 >= 0);
    tmp2.m_quad.m_a = tmp23.m_quad.m_a - tmp4.m_quad.m_a;
    tmp2.m_quad.m_b = tmp23.m_quad.m_b - tmp4.m_quad.m_b;
    tmp1.m_quad.m_a = tmp22.m_quad.m_a - tmp3.m_quad.m_a;
    tmp1.m_quad.m_b = tmp22.m_quad.m_b - tmp3.m_quad.m_b;
    closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult(&tmp4, &tmp2, &tmp3, &tmp1, &tmp13);
    float loc_190[1];
    if (loc_190[0] < (((hkpConvexShape *)t1)->m_radius + ((hkpConvexShape *)t17)->m_radius) * (((hkpConvexShape *)t1)->m_radius + ((hkpConvexShape *)t17)->m_radius)) {
        ((VObj_0_1_3309 *)a3)->f1(a0, a1);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x80367918, size 0x14, hkpCapsuleCapsuleAgent::getPenetrations
extern "C" void getPenetrations__22hkpCapsuleCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__22hkpCapsuleCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x8036792C, size 0x494, TODO: processCollision__22hkpCapsuleCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
