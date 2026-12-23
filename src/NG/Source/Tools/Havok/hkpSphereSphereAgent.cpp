// hkpSphereSphereAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *f = 0.5f;
}
extern const unsigned char pool_000C[21]; const unsigned char pool_000C[21] = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 83, 112, 104, 101, 114, 101, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0024[28]; const unsigned char pool_0024[28] __attribute__((aligned(4))) = { 104, 107, 112, 73, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0040[18]; const unsigned char pool_0040[18] = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0054[19]; const unsigned char pool_0054[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0068[13]; const unsigned char pool_0068[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtSphereSphere");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void createSphereSphereAgent__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4);
extern "C" void staticGetClosestPoints__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" int __vt__20hkpSphereSphereAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void staticGetPenetrations__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
extern "C" int hkTransformIdentity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x80392C48, size 0x34, hkpSphereSphereAgent::initAgentFunc
extern "C" void initAgentFunc__20hkpSphereSphereAgentFRQ222hkpCollisionDispatcher10AgentFuncs(void *a0, hkpCollisionDispatcher::AgentFuncs *a1) {
    *(void (**)(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *))a0 = createSphereSphereAgent__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr;
    *(void (**)(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *))((char *)a0 + 0x4) = staticGetPenetrations__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector;
    *(void (**)(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *))((char *)a0 + 0x8) = staticGetClosestPoints__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector;
    *(void (**)(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))((char *)a0 + 0xc) = staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector;
}

// 0x80392C7C, size 0x50, TODO: registerAgent__20hkpSphereSphereAgentFP22hkpCollisionDispatcher
// 0x80392CCC, size 0x70, hkpSphereSphereAgent::createSphereSphereAgent
extern "C" void createSphereSphereAgent__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 16, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 16;
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(const hkpCollisionInput **)((char *)t2 + 0x8) = a3;
        *(int *)t2 = (int)__vt__20hkpSphereSphereAgent;
        *(unsigned short *)((char *)t2 + 0xc) = 65535;
    }
}

// 0x80392D3C, size 0x7C, hkpSphereSphereAgent::cleanup
extern "C" void cleanup__20hkpSphereSphereAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(unsigned short *)((char *)self + 0xc) != 65535) {
        ((VObj_0_5_D846 *)*(int *)((char *)self + 0x8))->f5(*(unsigned short *)((char *)self + 0xc), a1);
        *(unsigned short *)((char *)self + 0xc) = 65535;
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x80392DB8, size 0x54, hkpSphereSphereAgent::destructor
extern "C" void *__dt__20hkpSphereSphereAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x80392E0C, size 0x2A0, TODO: processCollision__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
#ifdef NON_MATCHING
// 0x803930AC, size 0x23C, hkpSphereSphereAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1[3];
    hkVector4 tmp2;
    HK_TIMER_B("TtSphereSphere");
    *(const hkpCdBody **)((char *)tmp1 + 0x20) = a1;
    *(const hkpCdBody **)((char *)tmp1 + 0x24) = a2;
    hkpShape *t1 = a1->m_shape;
    hkpShape *t2 = a2->m_shape;
    __vec2x32float__ t3 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x30) - *(__vec2x32float__ *)((char *)a2->m_motion + 0x30);
    __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x38) - *(__vec2x32float__ *)((char *)a2->m_motion + 0x38);
    tmp2.m_quad.m_a = t3;
    tmp2.m_quad.m_b = t4;
    char v4;
    if (ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) < ((int)*(float *)((char *)a3 + 0x4) + (((hkpSphereShape *)t1)->m_radius + ((hkpSphereShape *)t2)->m_radius)) * ((int)*(float *)((char *)a3 + 0x4) + (((hkpSphereShape *)t1)->m_radius + ((hkpSphereShape *)t2)->m_radius))) {
        float v3 = 0.0f;
        if (ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) > v3) {
            *(__vec2x32float__ *)((char *)tmp1 + 0x10) = ps_muls0(t3, (1.0f - ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))));
            v3 = ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) * ((1.0f - ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))));
            *(__vec2x32float__ *)((char *)tmp1 + 0x18) = ps_muls0(t4, (1.0f - ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))));
        } else {
            *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)hkTransformIdentity;
            *(__vec2x32float__ *)((char *)tmp1 + 0x18) = ps_merge01(*(__vec2x32float__ *)((char *)hkTransformIdentity + 0x8), *(__vec2x32float__ *)((char *)tmp1 + 0x18));
        }
        v4 = 1;
        __vec2x32float__ t5 = ps_merge00(((hkpSphereShape *)t2)->m_radius, ((hkpSphereShape *)t2)->m_radius);
        *(float *)((char *)tmp1 + 0x1c) = v3 - (((hkpSphereShape *)t1)->m_radius + ((hkpSphereShape *)t2)->m_radius);
        tmp1->m_quad.m_a = *(__vec2x32float__ *)((char *)tmp1 + 0x10) * t5 + *(__vec2x32float__ *)((char *)a2->m_motion + 0x30);
        tmp1->m_quad.m_b = *(__vec2x32float__ *)((char *)tmp1 + 0x18) * t5 + *(__vec2x32float__ *)((char *)a2->m_motion + 0x38);
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        ((VObj_0_1_34C7 *)a4)->f1(tmp1);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x803932E8, size 0x23C, hkpSphereSphereAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1[3];
    hkVector4 tmp2;
    HK_TIMER_B("TtSphereSphere");
    *(void **)((char *)tmp1 + 0x20) = a0;
    *(const hkpCdBody **)((char *)tmp1 + 0x24) = a1;
    void *t1 = *(void **)a0;
    hkpShape *t2 = a1->m_shape;
    __vec2x32float__ t3 = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x8) + 0x30) - *(__vec2x32float__ *)((char *)a1->m_motion + 0x30);
    __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)*(void **)((char *)a0 + 0x8) + 0x38) - *(__vec2x32float__ *)((char *)a1->m_motion + 0x38);
    tmp2.m_quad.m_a = t3;
    tmp2.m_quad.m_b = t4;
    char v4;
    if (ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) < (*(float *)((char *)a2 + 0x4) + (*(float *)((char *)t1 + 0x10) + ((hkpSphereShape *)t2)->m_radius)) * (*(float *)((char *)a2 + 0x4) + (*(float *)((char *)t1 + 0x10) + ((hkpSphereShape *)t2)->m_radius))) {
        float v3 = 0.0f;
        if (ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) > v3) {
            *(__vec2x32float__ *)((char *)tmp1 + 0x10) = ps_muls0(t3, (1.0f - ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))));
            v3 = ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) * ((1.0f - ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))));
            *(__vec2x32float__ *)((char *)tmp1 + 0x18) = ps_muls0(t4, (1.0f - ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t4 * t4 + t3 * t3, t3 * t3, t3 * t3))));
        } else {
            *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)hkTransformIdentity;
            *(__vec2x32float__ *)((char *)tmp1 + 0x18) = ps_merge01(*(__vec2x32float__ *)((char *)hkTransformIdentity + 0x8), *(__vec2x32float__ *)((char *)tmp1 + 0x18));
        }
        v4 = 1;
        __vec2x32float__ t5 = ps_merge00(((hkpSphereShape *)t2)->m_radius, ((hkpSphereShape *)t2)->m_radius);
        *(float *)((char *)tmp1 + 0x1c) = v3 - (*(float *)((char *)t1 + 0x10) + ((hkpSphereShape *)t2)->m_radius);
        tmp1->m_quad.m_a = *(__vec2x32float__ *)((char *)tmp1 + 0x10) * t5 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x30);
        tmp1->m_quad.m_b = *(__vec2x32float__ *)((char *)tmp1 + 0x18) * t5 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x38);
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        ((VObj_0_1_34C7 *)a3)->f1(tmp1);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x80393524, size 0x14, hkpSphereSphereAgent::getPenetrations
extern "C" void getPenetrations__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x80393538, size 0x148, TODO: staticGetPenetrations__20hkpSphereSphereAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
