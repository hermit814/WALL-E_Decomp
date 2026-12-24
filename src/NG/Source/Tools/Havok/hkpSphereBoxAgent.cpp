// hkpSphereBoxAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpSphereBoxAgent_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0018[47]; const unsigned char pool_0018[47] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 83, 112, 104, 101, 114, 101, 66, 111, 120, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0048[18]; const unsigned char pool_0048[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 66, 111, 120, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_005C[28]; const unsigned char pool_005C[28] __attribute__((aligned(4))) = { 104, 107, 112, 73, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0078[23]; const unsigned char pool_0078[23] = { 104, 107, 112, 67, 100, 66, 111, 100, 121, 80, 97, 105, 114, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_0090[18]; const unsigned char pool_0090[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_00A4[20]; const unsigned char pool_00A4[20] __attribute__((aligned(4))) = { 104, 107, 112, 67, 100, 80, 111, 105, 110, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_00B8[19]; const unsigned char pool_00B8[19] = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00CC[13]; const unsigned char pool_00CC[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_seed_hkpSphereBoxAgent_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtSphereBox");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void staticGetPenetrations__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
struct VObj_0_3_A59B { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(const hkpCdBody *, const hkpCdBody *, const hkpProcessCollisionInput *, hkpProcessCollisionOutput *, int, hkpProcessCdPoint *); };
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(hkVector4 *, const hkTransform *, const hkVector4 *);
#endif

// 0x8038F0C4, size 0xCC, hkpSphereBoxAgent::registerAgent
void hkpSphereBoxAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createBoxSphereAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = false;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_BOX, HK_SHAPE_SPHERE);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createSphereBoxAgent;
        af.m_getPenetrationsFunc = staticGetPenetrations;
        af.m_getClosestPointFunc = staticGetClosestPoints;
        af.m_linearCastFunc = hkpIterativeLinearCastAgent::staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = false;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_SPHERE, HK_SHAPE_BOX);
    }
}

// 0x8038F190, size 0x70, hkpSphereBoxAgent::createBoxSphereAgent
hkpCollisionAgent *hkpSphereBoxAgent::createBoxSphereAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>(mgr);
}

// 0x8038F200, size 0x54, hkpSphereBoxAgent::destructor
extern "C" void *__dt__17hkpSphereBoxAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8038F254, size 0x70, hkpSphereBoxAgent::createSphereBoxAgent
hkpCollisionAgent *hkpSphereBoxAgent::createSphereBoxAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSphereBoxAgent(mgr);
}

// 0x8038F2C4, size 0x70, hkpSphereBoxAgent::cleanup
extern "C" void cleanup__17hkpSphereBoxAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(unsigned short *)((char *)self + 0xc) != 65535) {
        ((VObj_0_5_D846 *)*(int *)((char *)self + 0x8))->f5(*(unsigned short *)((char *)self + 0xc), a1);
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

#ifdef NON_MATCHING
// 0x8038F334, size 0x57C, hkpSphereBoxAgent::processCollision. Compiles, but does not match the original code.
extern "C" void processCollision__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtSphereBox");
    void *t1 = a1->m_motion;
    hkpProcessCdPoint *t2 = a4->m_firstFreeContactPoint.m_storage;
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp1, (const hkTransform *)a2->m_motion, &((const hkAt<0x30, hkVector4> *)t1)->m);
    hkpShape *t3 = a2->m_shape;
    tmp2.m_quad.m_b = ps_abs(tmp1.m_quad.m_b);
    tmp2.m_quad.m_a = ps_abs(tmp1.m_quad.m_a);
    tmp3.setMin4(tmp2, ((const hkAt<0x20, hkVector4> *)t3)->m);
    tmp4.setSub4(tmp3, tmp2);
    int v5;
    if (*(float *)((char *)&tmp4 + 0x4) < 0.0f) {
        v5 = 4;
    } else {
        v5 = 0;
    }
    int v6 = hkMath::isNegative(*((float *)&tmp4));
    int v7;
    if (*(float *)((char *)&tmp4 + 0x8) < 0.0f) {
        v7 = 2;
    } else {
        v7 = 0;
    }
    int v8;
    if (*(float *)((char *)&tmp4 + 0xc) < 0.0f) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    char v9;
    if (((v8 | v5) | (v7 | v6)) & 14) {
        float t4 = hkMath::sqrt(ps_float(tmp4.dot3(tmp4)));
        float t5 = t4 - (((hkpBoxShape *)a1->m_shape)->m_radius + ((hkpBoxShape *)t3)->m_radius);
        tmp4.mul4((1.0f - __fres(t4) * t4) * __fres(t4) + __fres(t4));
        if (t5 > a3->m_tolerance.m_storage) {
            v9 = 0;
        } else {
            *((int *)&tmp4) ^= *((int *)&tmp1) & 0x80000000;
            *(int *)((char *)&tmp4 + 0x4) ^= *(int *)((char *)&tmp1 + 0x4) & 0x80000000;
            *(int *)((char *)&tmp4 + 0x8) ^= *(int *)((char *)&tmp1 + 0x8) & 0x80000000;
            *(int *)((char *)&tmp4 + 0xc) ^= *(int *)((char *)&tmp1 + 0xc) & 0x80000000;
            tmp4.setNeg4(tmp4);
            t2->m_contact.m_separatingNormal._setMul3(*(const hkMatrix3 *)a2->m_motion, tmp4);
            v9 = 1;
            float t6 = -t5 - ((hkpBoxShape *)a1->m_shape)->m_radius;
            t2->m_contact.m_position.setAddMul4(((const hkAt<0x30, hkVector4> *)t1)->m, t2->m_contact.m_separatingNormal, t6);
            *(float *)((char *)t2 + 0x1c) = t5;
        }
    } else {
        float t7 = *((float *)&tmp2) - *(float *)((char *)(hkpListShape *)t3 + 0x20);
        float t8 = *(float *)((char *)&tmp2 + 0x4) - *(float *)((char *)t3 + 0x24);
        float t9 = *(float *)((char *)&tmp2 + 0x8) - *(float *)((char *)t3 + 0x28);
        float v11;
        int v10;
        if (t7 > t8) {
            if (t7 > t9) {
                v10 = 0;
                t2->m_contact.m_separatingNormal.setXYZ(*(const hkVector4 *)a2->m_motion);
                v11 = t7;
            } else {
                t2->m_contact.m_separatingNormal.m_quad.m_a = *(__vec2x32float__ *)((char *)a2->m_motion + 0x20);
                v10 = 2;
                t2->m_contact.m_separatingNormal.m_quad.m_b = ps_merge01(*(__vec2x32float__ *)((char *)a2->m_motion + 0x28), t2->m_contact.m_separatingNormal.m_quad.m_b);
                v11 = t9;
            }
        } else {
            float v12;
            if (t8 > t9) {
                t2->m_contact.m_separatingNormal.m_quad.m_a = *(__vec2x32float__ *)((char *)a2->m_motion + 0x10);
                v10 = 1;
                t2->m_contact.m_separatingNormal.m_quad.m_b = ps_merge01(*(__vec2x32float__ *)((char *)a2->m_motion + 0x18), t2->m_contact.m_separatingNormal.m_quad.m_b);
                v12 = t8;
            } else {
                t2->m_contact.m_separatingNormal.m_quad.m_a = *(__vec2x32float__ *)((char *)a2->m_motion + 0x20);
                v10 = 2;
                t2->m_contact.m_separatingNormal.m_quad.m_b = ps_merge01(*(__vec2x32float__ *)((char *)a2->m_motion + 0x28), t2->m_contact.m_separatingNormal.m_quad.m_b);
                v12 = t9;
            }
            v11 = v12;
        }
        if (((float *)&tmp1)[v10] < 0.0f) {
            t2->m_contact.m_separatingNormal.setNeg4(t2->m_contact.m_separatingNormal);
        }
        float t10 = v11 - ((hkpBoxShape *)t3)->m_radius - ((hkpBoxShape *)a1->m_shape)->m_radius;
        v9 = 1;
        float t11 = -t10 - ((hkpBoxShape *)a1->m_shape)->m_radius;
        t2->m_contact.m_position.setAddMul4(((const hkAt<0x30, hkVector4> *)t1)->m, t2->m_contact.m_separatingNormal, t11);
        *(float *)((char *)t2 + 0x1c) = t10;
    }
    if (v9 != 0) {
        if (*(unsigned short *)((char *)a0 + 0xc) == 65535) {
            *(unsigned short *)((char *)a0 + 0xc) = ((VObj_0_3_A59B *)*(void **)((char *)a0 + 0x8))->f3(a1, a2, a3, a4, 0, t2);
        }
        if (*(unsigned short *)((char *)a0 + 0xc) != 65535) {
            t2->m_contactPointId.m_storage = *(unsigned short *)((char *)a0 + 0xc);
            a4->m_firstFreeContactPoint.m_storage = (hkpProcessCdPoint *)((char *)a4->m_firstFreeContactPoint.m_storage + 0x30);
        }
    } else if (*(unsigned short *)((char *)a0 + 0xc) != 65535) {
        ((VObj_0_5_D846 *)*(void **)((char *)a0 + 0x8))->f5(*(unsigned short *)((char *)a0 + 0xc), a4->m_constraintOwner.m_storage);
        *(unsigned short *)((char *)a0 + 0xc) = 65535;
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038F8B0, size 0x50C, hkpSphereBoxAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp5[4];
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtSphereBox");
    *(const hkpCdBody **)((char *)tmp5 + 0x20) = a1;
    *(const hkpCdBody **)((char *)tmp5 + 0x24) = a2;
    void *t1 = a1->m_motion;
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp1, (const hkTransform *)a2->m_motion, &((const hkAt<0x30, hkVector4> *)t1)->m);
    hkpShape *t2 = a2->m_shape;
    tmp2.m_quad.m_b = ps_abs(tmp1.m_quad.m_b);
    tmp2.m_quad.m_a = ps_abs(tmp1.m_quad.m_a);
    tmp3.setMin4(tmp2, ((const hkAt<0x20, hkVector4> *)t2)->m);
    tmp4.setSub4(tmp3, tmp2);
    int v6;
    if (*(float *)((char *)&tmp4 + 0x4) < 0.0f) {
        v6 = 4;
    } else {
        v6 = 0;
    }
    int v7 = hkMath::isNegative(*((float *)&tmp4));
    int v8;
    if (*(float *)((char *)&tmp4 + 0x8) < 0.0f) {
        v8 = 2;
    } else {
        v8 = 0;
    }
    int v9;
    if (*(float *)((char *)&tmp4 + 0xc) < 0.0f) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    char v10;
    if (((v9 | v6) | (v8 | v7)) & 14) {
        float t3 = hkMath::sqrt(ps_float(tmp4.dot3(tmp4)));
        float t4 = t3 - (((hkpBoxShape *)a1->m_shape)->m_radius + ((hkpBoxShape *)t2)->m_radius);
        tmp4.mul4((1.0f - __fres(t3) * t3) * __fres(t3) + __fres(t3));
        if (t4 > a3->m_tolerance.m_storage) {
            v10 = 0;
        } else {
            *((int *)&tmp4) ^= *((int *)&tmp1) & 0x80000000;
            *(int *)((char *)&tmp4 + 0x4) ^= *(int *)((char *)&tmp1 + 0x4) & 0x80000000;
            *(int *)((char *)&tmp4 + 0x8) ^= *(int *)((char *)&tmp1 + 0x8) & 0x80000000;
            *(int *)((char *)&tmp4 + 0xc) ^= *(int *)((char *)&tmp1 + 0xc) & 0x80000000;
            tmp4.setNeg4(tmp4);
            ((hkAt<0x10, hkVector4> *)tmp5)->m._setMul3(*(const hkMatrix3 *)a2->m_motion, tmp4);
            v10 = 1;
            float t5 = -t4 - ((hkpBoxShape *)a1->m_shape)->m_radius;
            *(float *)((char *)tmp5 + 0x1c) = t4;
            ((hkVector4 *)tmp5)->setAddMul4(((const hkAt<0x30, hkVector4> *)t1)->m, ((const hkAt<0x10, hkVector4> *)tmp5)->m, t5);
        }
    } else {
        float t6 = *((float *)&tmp2) - *(float *)((char *)(hkpListShape *)t2 + 0x20);
        float t7 = *(float *)((char *)&tmp2 + 0x4) - *(float *)((char *)t2 + 0x24);
        float t8 = *(float *)((char *)&tmp2 + 0x8) - *(float *)((char *)t2 + 0x28);
        float v12;
        int v11;
        if (t6 > t7) {
            if (t6 > t8) {
                v11 = 0;
                ((hkAt<0x10, hkVector4> *)tmp5)->m.setXYZ(*(const hkVector4 *)a2->m_motion);
                v12 = t6;
            } else {
                *(__vec2x32float__ *)((char *)tmp5 + 0x10) = *(__vec2x32float__ *)((char *)a2->m_motion + 0x20);
                v11 = 2;
                *(__vec2x32float__ *)((char *)tmp5 + 0x18) = ps_merge01(*(__vec2x32float__ *)((char *)a2->m_motion + 0x28), *(__vec2x32float__ *)((char *)tmp5 + 0x18));
                v12 = t8;
            }
        } else {
            float v13;
            if (t7 > t8) {
                *(__vec2x32float__ *)((char *)tmp5 + 0x10) = *(__vec2x32float__ *)((char *)a2->m_motion + 0x10);
                v11 = 1;
                *(__vec2x32float__ *)((char *)tmp5 + 0x18) = ps_merge01(*(__vec2x32float__ *)((char *)a2->m_motion + 0x18), *(__vec2x32float__ *)((char *)tmp5 + 0x18));
                v13 = t7;
            } else {
                *(__vec2x32float__ *)((char *)tmp5 + 0x10) = *(__vec2x32float__ *)((char *)a2->m_motion + 0x20);
                v11 = 2;
                *(__vec2x32float__ *)((char *)tmp5 + 0x18) = ps_merge01(*(__vec2x32float__ *)((char *)a2->m_motion + 0x28), *(__vec2x32float__ *)((char *)tmp5 + 0x18));
                v13 = t8;
            }
            v12 = v13;
        }
        if (((float *)&tmp1)[v11] < 0.0f) {
            ((hkAt<0x10, hkVector4> *)tmp5)->m.setNeg4(((const hkAt<0x10, hkVector4> *)tmp5)->m);
        }
        v10 = 1;
        float t9 = -(v12 - ((hkpBoxShape *)t2)->m_radius - ((hkpBoxShape *)a1->m_shape)->m_radius) - ((hkpBoxShape *)a1->m_shape)->m_radius;
        *(float *)((char *)tmp5 + 0x1c) = v12 - ((hkpBoxShape *)t2)->m_radius - ((hkpBoxShape *)a1->m_shape)->m_radius;
        ((hkVector4 *)tmp5)->setAddMul4(((const hkAt<0x30, hkVector4> *)t1)->m, ((const hkAt<0x10, hkVector4> *)tmp5)->m, t9);
    }
    if (v10 != 0) {
        ((VObj_0_1_34C7 *)a4)->f1(tmp5);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x8038FDBC, size 0x50C, hkpSphereBoxAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp5[4];
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtSphereBox");
    *(void **)((char *)tmp5 + 0x20) = a0;
    *(const hkpCdBody **)((char *)tmp5 + 0x24) = a1;
    void *t1 = *(void **)((char *)a0 + 0x8);
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp1, (const hkTransform *)a1->m_motion, &((const hkAt<0x30, hkVector4> *)t1)->m);
    hkpShape *t2 = a1->m_shape;
    tmp2.m_quad.m_b = ps_abs(tmp1.m_quad.m_b);
    tmp2.m_quad.m_a = ps_abs(tmp1.m_quad.m_a);
    void *t3 = *(void **)a0;
    tmp3.setMin4(tmp2, ((const hkAt<0x20, hkVector4> *)t2)->m);
    tmp4.setSub4(tmp3, tmp2);
    int v6;
    if (*(float *)((char *)&tmp4 + 0x4) < 0.0f) {
        v6 = 4;
    } else {
        v6 = 0;
    }
    int v7 = hkMath::isNegative(*((float *)&tmp4));
    int v8;
    if (*(float *)((char *)&tmp4 + 0x8) < 0.0f) {
        v8 = 2;
    } else {
        v8 = 0;
    }
    int v9;
    if (*(float *)((char *)&tmp4 + 0xc) < 0.0f) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    char v10;
    if (((v9 | v6) | (v8 | v7)) & 14) {
        float t4 = hkMath::sqrt(ps_float(tmp4.dot3(tmp4)));
        float t5 = t4 - (*(float *)((char *)t3 + 0x10) + ((hkpBoxShape *)t2)->m_radius);
        tmp4.mul4((1.0f - __fres(t4) * t4) * __fres(t4) + __fres(t4));
        if (t5 > *(float *)((char *)a2 + 0x4)) {
            v10 = 0;
        } else {
            *((int *)&tmp4) ^= *((int *)&tmp1) & 0x80000000;
            *(int *)((char *)&tmp4 + 0x4) ^= *(int *)((char *)&tmp1 + 0x4) & 0x80000000;
            *(int *)((char *)&tmp4 + 0x8) ^= *(int *)((char *)&tmp1 + 0x8) & 0x80000000;
            *(int *)((char *)&tmp4 + 0xc) ^= *(int *)((char *)&tmp1 + 0xc) & 0x80000000;
            tmp4.setNeg4(tmp4);
            ((hkAt<0x10, hkVector4> *)tmp5)->m._setMul3(*(const hkMatrix3 *)a1->m_motion, tmp4);
            v10 = 1;
            float t6 = -t5 - *(float *)((char *)t3 + 0x10);
            *(float *)((char *)tmp5 + 0x1c) = t5;
            ((hkVector4 *)tmp5)->setAddMul4(((const hkAt<0x30, hkVector4> *)t1)->m, ((const hkAt<0x10, hkVector4> *)tmp5)->m, t6);
        }
    } else {
        float t7 = *((float *)&tmp2) - *(float *)((char *)(hkpListShape *)t2 + 0x20);
        float t8 = *(float *)((char *)&tmp2 + 0x4) - *(float *)((char *)t2 + 0x24);
        float t9 = *(float *)((char *)&tmp2 + 0x8) - *(float *)((char *)t2 + 0x28);
        float v12;
        int v11;
        if (t7 > t8) {
            if (t7 > t9) {
                v11 = 0;
                ((hkAt<0x10, hkVector4> *)tmp5)->m.setXYZ(*(const hkVector4 *)a1->m_motion);
                v12 = t7;
            } else {
                *(__vec2x32float__ *)((char *)tmp5 + 0x10) = *(__vec2x32float__ *)((char *)a1->m_motion + 0x20);
                v11 = 2;
                *(__vec2x32float__ *)((char *)tmp5 + 0x18) = ps_merge01(*(__vec2x32float__ *)((char *)a1->m_motion + 0x28), *(__vec2x32float__ *)((char *)tmp5 + 0x18));
                v12 = t9;
            }
        } else {
            float v13;
            if (t8 > t9) {
                *(__vec2x32float__ *)((char *)tmp5 + 0x10) = *(__vec2x32float__ *)((char *)a1->m_motion + 0x10);
                v11 = 1;
                *(__vec2x32float__ *)((char *)tmp5 + 0x18) = ps_merge01(*(__vec2x32float__ *)((char *)a1->m_motion + 0x18), *(__vec2x32float__ *)((char *)tmp5 + 0x18));
                v13 = t8;
            } else {
                *(__vec2x32float__ *)((char *)tmp5 + 0x10) = *(__vec2x32float__ *)((char *)a1->m_motion + 0x20);
                v11 = 2;
                *(__vec2x32float__ *)((char *)tmp5 + 0x18) = ps_merge01(*(__vec2x32float__ *)((char *)a1->m_motion + 0x28), *(__vec2x32float__ *)((char *)tmp5 + 0x18));
                v13 = t9;
            }
            v12 = v13;
        }
        if (((float *)&tmp1)[v11] < 0.0f) {
            ((hkAt<0x10, hkVector4> *)tmp5)->m.setNeg4(((const hkAt<0x10, hkVector4> *)tmp5)->m);
        }
        v10 = 1;
        float t10 = -(v12 - ((hkpBoxShape *)t2)->m_radius - *(float *)((char *)t3 + 0x10)) - *(float *)((char *)t3 + 0x10);
        *(float *)((char *)tmp5 + 0x1c) = v12 - ((hkpBoxShape *)t2)->m_radius - *(float *)((char *)t3 + 0x10);
        ((hkVector4 *)tmp5)->setAddMul4(((const hkAt<0x30, hkVector4> *)t1)->m, ((const hkAt<0x10, hkVector4> *)tmp5)->m, t10);
    }
    if (v10 != 0) {
        ((VObj_0_1_34C7 *)a3)->f1(tmp5);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x803902C8, size 0x26C, hkpSphereBoxAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    HK_TIMER_B("TtSphereBox");
    void *t1 = a0->m_motion;
    hkpShape *t2 = a1->m_shape;
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp3, (const hkTransform *)a1->m_motion, &((const hkAt<0x30, hkVector4> *)t1)->m);
    __vec2x32float__ t3 = ps_abs(tmp3.m_quad.m_a);
    __vec2x32float__ t4 = ps_abs(tmp3.m_quad.m_b);
    tmp2.m_quad.m_a = ps_sel(*(__vec2x32float__ *)((char *)t2 + 0x20) - t3, t3, *(__vec2x32float__ *)((char *)t2 + 0x20));
    tmp2.m_quad.m_b = ps_sel(*(__vec2x32float__ *)((char *)t2 + 0x28) - t4, t4, *(__vec2x32float__ *)((char *)t2 + 0x28));
    *((int *)&tmp2) ^= *((int *)&tmp3) & 0x80000000;
    *(int *)((char *)&tmp2 + 0x4) ^= *(int *)((char *)&tmp3 + 0x4) & 0x80000000;
    *(int *)((char *)&tmp2 + 0x8) ^= *(int *)((char *)&tmp3 + 0x8) & 0x80000000;
    __vec2x32float__ t5 = ps_merge11(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t6 = ps_merge00(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t7 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x20) * (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x10) * t5 + (*(__vec2x32float__ *)a1->m_motion * t6 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x30))) - *(__vec2x32float__ *)((char *)t1 + 0x30);
    tmp1._setTransformedPos(*(const hkTransform *)a1->m_motion, tmp2);
    __vec2x32float__ t8 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x28) * (__vec2x32float__)*(float *)((char *)&tmp2 + 0x8) + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x18) * t5 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x8) * t6 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x38))) - *(__vec2x32float__ *)((char *)t1 + 0x38);
    float t9 = ((hkpBoxShape *)a0->m_shape)->m_radius + ((hkpBoxShape *)t2)->m_radius;
    tmp4.m_quad.m_a = t7;
    *(int *)((char *)&tmp2 + 0xc) ^= *(int *)((char *)&tmp3 + 0xc) & 0x80000000;
    tmp4.m_quad.m_b = t8;
    if (ps_float(ps_sum0(t8 * t8 + t7 * t7, t7 * t7, t7 * t7)) < t9 * t9) {
        ((VObj_0_1_3309 *)a3)->f1(a0, a1);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x80390534, size 0x14, hkpSphereBoxAgent::getPenetrations
extern "C" void getPenetrations__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x80390548, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpSphereBoxAgent below
// 0x80390590, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpSphereBoxAgent below
// 0x803905D8, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpSphereBoxAgent below
// 0x80390624, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpSphereBoxAgent below
// 0x80390670, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpSphereBoxAgent below
// 0x8039082C, size 0x174, hkpSymmetricAgentLinearCast<..>::processCollision: instance of a class template, emitted by instances_hkpSphereBoxAgent below
// 0x803909A0, size 0x4, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpSphereBoxAgent below
// 0x803909A4, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, emitted by instances_hkpSphereBoxAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSphereBoxAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::processCollision(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpProcessCollisionInput *)p, *(hkpProcessCollisionOutput *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *)p)->~hkpSymmetricAgentLinearCast();
}
#pragma dont_inline reset
