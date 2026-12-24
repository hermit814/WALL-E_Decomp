// hkpSimpleWorldRayCaster.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[24]; const unsigned char pool_0000[24] = { 104, 107, 112, 83, 105, 109, 112, 108, 101, 87, 111, 114, 108, 100, 82, 97, 121, 67, 97, 115, 116, 101, 114, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtRayCastSimpl");
    pool_use_string("Et");
    pool_use_string("TtRayCstCchSim");
    pool_use_string("TtRayCstGrpSim");
    pool_use_string("TtRayCstFSPSim");
}
// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);
#ifdef NON_MATCHING
struct VObj_0_1_0600 { virtual void f0(); virtual int f1(int, int); };
struct VObj_0_21_AA93 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(hkVector4 *, void *, int, const char *); };
struct VObj_0_8_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
#endif

#ifdef NON_MATCHING
// 0x8038ECA0, size 0x264, hkpSimpleWorldRayCaster::addBroadPhaseHandle. Compiles, but does not match the original code.
extern "C" float addBroadPhaseHandle__23hkpSimpleWorldRayCasterFPC19hkpBroadPhaseHandlei(void *a0, const hkpBroadPhaseHandle *a1, int a2) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    signed char t1 = ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset;
    int t2 = *(int *)((char *)a1 + t1);
    if (t2) {
        if ((signed char)((unsigned int)((VObj_0_1_0600 *)*(void **)((char *)a0 + 0x8))->f1(*(int *)((char *)a0 + 0x4) + a2 * 48, (int)((char *)a1 + t1)) >> 24) != 0) {
            void *t3 = *(void **)((char *)a1 + t1 + 0x8);
            int t4 = *(int *)((char *)a0 + 0x4) + a2 * 48;
            tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)t4 + 0x8) - *(__vec2x32float__ *)((char *)t3 + 0x38);
            tmp2.m_quad.m_a = *(__vec2x32float__ *)t4 - *(__vec2x32float__ *)((char *)t3 + 0x30);
            ((hkAt<0x10, hkVector4> *)a0)->m._setRotatedInverseDir(*(const hkRotation *)t3, tmp2);
            tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)(t4 + 16) + 0x8) - *(__vec2x32float__ *)((char *)t3 + 0x38);
            tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)t4 + 0x10) - *(__vec2x32float__ *)((char *)t3 + 0x30);
            ((hkAt<0x20, hkVector4> *)a0)->m._setRotatedInverseDir(*(const hkRotation *)t3, tmp1);
            *(int *)((char *)a0 + 0x30) = *(int *)((char *)t4 + 0x24);
            if ((signed char)((unsigned int)((VObj_0_8_005A *)t2)->f8() >> 24) != 0) {
                *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x44) = (int)((char *)a1 + t1);
                void *t5 = *(void **)((char *)a0 + 0xc);
                ((hkVector4 *)t5)->_setMul3(*(const hkMatrix3 *)t3, *(const hkVector4 *)t5);
            }
        }
    }
    return *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x10);
}
#endif

#ifdef NON_MATCHING
// 0x8038EF04, size 0x180, hkpSimpleWorldRayCaster::castRay. Compiles, but does not match the original code.
extern "C" void castRay__23hkpSimpleWorldRayCasterFRC13hkpBroadPhaseRC20hkpWorldRayCastInputPC18hkpCollisionFilterPCcR21hkpWorldRayCastOutput(void *a0, const hkpBroadPhase *a1, const hkpWorldRayCastInput *a2, const hkpCollisionFilter *a3, const char *a4, hkpWorldRayCastOutput *a5) {
    hkVector4 tmp1;
    HK_TIMER_B("TtRayCstCchSim");
    *(const hkpWorldRayCastInput **)((char *)a0 + 0x4) = a2;
    const hkpCollisionFilter *v2 = a3;
    *(hkpWorldRayCastOutput **)((char *)a0 + 0xc) = a5;
    if (a3) {
        v2 = (const hkpCollisionFilter *)((char *)a3 + 0x14);
    }
    *(const hkpCollisionFilter **)((char *)a0 + 0x8) = v2;
    if (a2->m_enableShapeCollectionFilter.m_bool != 0) {
        if (a3) {
            a3 = (const hkpCollisionFilter *)((char *)a3 + 0x10);
        }
        *(const hkpCollisionFilter **)((char *)a0 + 0x34) = a3;
    } else {
        *(int *)((char *)a0 + 0x34) = 0;
    }
    tmp1.m_quad.m_a = a2->m_from.m_quad.m_a;
    tmp1.m_quad.m_b = a2->m_from.m_quad.m_b;
    ((VObj_0_21_AA93 *)a1)->f21(&tmp1, a0, 0, a4);
    HK_TIMER_B("Et");
}
#endif

// 0x8038F084, size 0x40, hkpSimpleWorldRayCaster::destructor
extern "C" void *__dt__23hkpSimpleWorldRayCasterFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
