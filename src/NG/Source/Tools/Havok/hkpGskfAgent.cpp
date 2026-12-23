// hkpGskfAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtGskAgent");
    pool_use_string("StTim");
    pool_use_string("StGsk");
    pool_use_string("lt");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, hkpContactMgr *a3);
typedef struct xE8 { char b[8]; } xE8;
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__ct__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, hkpContactMgr *);
extern "C" int __vt__12hkpGskfAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void hkGskManifold_cleanup(void *, void *, int);
extern "C" void hkGskManifold_removePoint(void *, int);
#ifdef NON_MATCHING
extern "C" void processCollisionNoTim__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" void hkGskAgentUtil_processCollisionNoTim__FRC14hkpAgent3InputP13hkpAgentEntryPvR11hkpGskCacheR14hkpGskManifoldR9hkVector4R25hkpProcessCollisionOutput(const hkpAgent3Input *, hkpAgentEntry *, void *, hkpGskCache *, void *, hkVector4 *, hkpProcessCollisionOutput *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#endif

// 0x8037AA00, size 0x44, hkpGskfAgent::constructor
extern "C" void *__ct__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, hkpContactMgr *a3) {
    __ct__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr(self, a1, a2, a3);
    *(int *)self = (int)__vt__12hkpGskfAgent;
    *(int *)((char *)self + 0x30) = 0;
    return self;
}

// 0x8037AA44, size 0xB4, hkpGskfAgent::createGskfAgent
extern "C" void createGskfAgent__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    if (a3) {
        hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
        int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 128, 31);
        *(unsigned short *)((char *)t2 + 0x4) = 128;
        if (t2) {
            __ct__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr((void *)t2, (const hkpCdBody *)self, a1, (hkpContactMgr *)a3);
        }
    } else {
        hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
        int t4 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t3, 48, 31);
        *(unsigned short *)((char *)t4 + 0x4) = 48;
        if (t4) {
            __ct__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyP13hkpContactMgr((void *)t4, (const hkpCdBody *)self, a1, (hkpContactMgr *)a3);
        }
    }
}

// 0x8037AAF8, size 0x58, hkpGskfAgent::cleanup
extern "C" void cleanup__12hkpGskfAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    hkGskManifold_cleanup(((char *)self + 0x30), (void *)*(int *)((char *)self + 0x8), (int)a1);
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8037AB50, size 0x40, hkpGskfAgent::removePoint
extern "C" void removePoint__12hkpGskfAgentFUs(void *a0, unsigned short a1) {
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x32);
    int v1 = 0;
    for (int i2 = 0; i2 < t1; i2++) {
        if (a1 == (unsigned int)*(unsigned short *)((char *)&((xE8 *)a0)[v1] + 0x36)) {
            hkGskManifold_removePoint((void *)((char *)a0 + 0x30), v1);
            return;
        }
        v1++;
    }
}

// 0x8037AB90, size 0x44, hkpGskfAgent::commitPotential
extern "C" void commitPotential__12hkpGskfAgentFUs(void *a0, unsigned short a1) {
    int v1 = 0;
    for (int i1 = 0; i1 < *(unsigned char *)((char *)a0 + 0x32); i1++) {
        if (*(unsigned short *)((char *)&((xE8 *)a0)[v1] + 0x36) == 65535) {
            *(unsigned short *)((char *)&((xE8 *)a0)[v1] + 0x36) = a1;
            return;
        }
        v1++;
    }
}

// 0x8037ABD4, size 0x3C, hkpGskfAgent::createZombie
extern "C" void createZombie__12hkpGskfAgentFUs(void *a0, unsigned short a1) {
    void *v1 = (void *)((char *)a0 + 0x34);
    int i;
    for (i = 0; i < *(unsigned char *)((char *)a0 + 0x32); i++) {
        if (*(unsigned short *)((char *)v1 + 0x2) == (unsigned int)a1) {
            *(unsigned char *)v1 = 0;
            *(unsigned char *)((char *)v1 + 0x1) = 0;
            return;
        }
        v1 = (void *)((char *)v1 + 0x8);
    }
}

#ifdef NON_MATCHING
// 0x8037AC10, size 0x88, hkpGskfAgent::processCollisionNoTim. Compiles, but does not match the original code.
extern "C" void processCollisionNoTim__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
    hkpAgentEntry tmp1;
    int tmp2[3];
    hkpAgent3Input tmp3;
    tmp3.m_bodyA.m_storage = (hkpCollisionDispatcher *)a1;
    tmp3.m_bodyB.m_storage = (hkpCollisionDispatcher *)a2;
    tmp3.m_contactMgr.m_storage = (hkpCollisionDispatcher *)*(int *)((char *)a0 + 0x8);
    tmp3.m_input.m_storage = (hkpCollisionDispatcher *)a3;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp3.m_aTb, (const hkTransform *)a1->m_motion, (const hkTransform *)a2->m_motion);
    hkGskAgentUtil_processCollisionNoTim__FRC14hkpAgent3InputP13hkpAgentEntryPvR11hkpGskCacheR14hkpGskManifoldR9hkVector4R25hkpProcessCollisionOutput(&tmp3, &tmp1, tmp2, (hkpGskCache *)((char *)a0 + 0xc), (void *)((char *)a0 + 0x30), (hkVector4 *)((char *)a0 + 0x20), a4);
}
#endif

#ifdef NON_MATCHING
// 0x8037AC98, size 0x25C, hkpGskfAgent::processCollision. Compiles, but does not match the original code.
extern "C" void processCollision__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B2("LtGskAgent", "StTim");
    if ((unsigned int)*(float *)((char *)a0 + 0x18) != (unsigned int)*(float *)((char *)a3 + 0x50)) {
        float t1 = (int)*(float *)((char *)a3 + 0x58) * *(float *)((char *)a1->m_motion + 0x5c);
        __vec2x32float__ t2 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x48) - *(__vec2x32float__ *)((char *)a1->m_motion + 0x58);
        __vec2x32float__ t3 = ps_merge00((int)*(float *)((char *)a3 + 0x58) * *(float *)((char *)a2->m_motion + 0x5c), (int)*(float *)((char *)a3 + 0x58) * *(float *)((char *)a2->m_motion + 0x5c));
        __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x40) - *(__vec2x32float__ *)((char *)a1->m_motion + 0x50);
        __vec2x32float__ t5 = *(__vec2x32float__ *)((char *)a2->m_motion + 0x58) - *(__vec2x32float__ *)((char *)a2->m_motion + 0x48);
        float t6 = *(float *)((char *)a1->m_motion + 0xa0) * (t1 * *(float *)((char *)a1->m_motion + 0x9c)) + *(float *)((char *)a2->m_motion + 0xa0) * ((int)*(float *)((char *)a3 + 0x58) * *(float *)((char *)a2->m_motion + 0x5c) * *(float *)((char *)a2->m_motion + 0x9c));
        float t7 = *(float *)((char *)a0 + 0x2c);
        __vec2x32float__ t8 = *(__vec2x32float__ *)((char *)a2->m_motion + 0x50) - *(__vec2x32float__ *)((char *)a2->m_motion + 0x40);
        tmp2.m_quad.m_a = t4;
        tmp1.m_quad.m_b = t5 * t3 + ps_muls0(t2, t1);
        tmp2.m_quad.m_b = t2;
        tmp3.m_quad.m_a = t8;
        tmp3.m_quad.m_b = t5;
        tmp1.m_quad.m_a = t8 * t3 + ps_muls0(t4, t1);
        *(float *)((char *)&tmp1 + 0xc) = t6;
        if ((int)t7 > (int)*(float *)((char *)a3 + 0x4)) {
            *(float *)((char *)a0 + 0x2c) -= ps_float(ps_sum0((t8 * t3 + ps_muls0(t4, t1)) * *(__vec2x32float__ *)((char *)a0 + 0x20) + ps_merge01(tmp1.m_quad.m_b * *(__vec2x32float__ *)((char *)a0 + 0x28), tmp1.m_quad.m_b), (t8 * t3 + ps_muls0(t4, t1)) * *(__vec2x32float__ *)((char *)a0 + 0x20) + ps_merge01(tmp1.m_quad.m_b * *(__vec2x32float__ *)((char *)a0 + 0x28), tmp1.m_quad.m_b), (t8 * t3 + ps_muls0(t4, t1)) * *(__vec2x32float__ *)((char *)a0 + 0x20) + ps_merge01(tmp1.m_quad.m_b * *(__vec2x32float__ *)((char *)a0 + 0x28), tmp1.m_quad.m_b)));
            if ((int)*(float *)((char *)a0 + 0x2c) <= (int)*(float *)((char *)a3 + 0x4)) {
                HK_TIMER_B("StGsk");
                *(float *)((char *)a0 + 0x18) = (float)*(float *)((char *)a3 + 0x54);
                processCollisionNoTim__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(a0, a1, a2, a3, a4);
            }
        } else {
            HK_TIMER_B("StGsk");
            *(float *)((char *)a0 + 0x18) = (float)*(float *)((char *)a3 + 0x54);
            processCollisionNoTim__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(a0, a1, a2, a3, a4);
        }
    } else {
        HK_TIMER_B("StGsk");
        *(float *)((char *)a0 + 0x18) = (float)*(float *)((char *)a3 + 0x54);
        processCollisionNoTim__12hkpGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(a0, a1, a2, a3, a4);
    }
    HK_TIMER_B("lt");
}
#endif
