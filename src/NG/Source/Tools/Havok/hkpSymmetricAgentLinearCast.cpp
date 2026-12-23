// hkpSymmetricAgentLinearCast.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[35]; const unsigned char pool_0000[35] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 70, 108, 105, 112, 66, 111, 100, 121, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_0024[35]; const unsigned char pool_0024[35] __attribute__((aligned(2))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 70, 108, 105, 112, 67, 97, 115, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_0048[31]; const unsigned char pool_0048[31] __attribute__((aligned(2))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 70, 108, 105, 112, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge01(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge01 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
#endif

#ifdef NON_MATCHING
// 0x80397774, size 0xBC, hkpSymmetricAgentFlipCollector::addCdPoint. Compiles, but does not match the original code.
extern "C" void addCdPoint__30hkpSymmetricAgentFlipCollectorFRC10hkpCdPoint(void *a0, const hkpCdPoint *a1) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a1 + 0x1c), *(float *)((char *)a1 + 0x1c));
    tmp1.m_quad.m_a = a1->m_contact.m_separatingNormal.m_quad.m_a * t1 + a1->m_contact.m_position.m_quad.m_a;
    tmp1.m_quad.m_b = a1->m_contact.m_separatingNormal.m_quad.m_b * t1 + a1->m_contact.m_position.m_quad.m_b;
    *(__vec2x32float__ *)((char *)&tmp1 + 0x10) = ps_neg(a1->m_contact.m_separatingNormal.m_quad.m_a);
    *(__vec2x32float__ *)((char *)&tmp1 + 0x18) = ps_merge01(ps_neg(a1->m_contact.m_separatingNormal.m_quad.m_b), a1->m_contact.m_separatingNormal.m_quad.m_b);
    tmp2.m_quad.m_a = t1;
    tmp2.m_quad.m_b = t1;
    ((VObj_0_1_34C7 *)*(void **)((char *)a0 + 0x8))->f1(&tmp1);
    *(float *)((char *)a0 + 0x4) = *(float *)((char *)*(void **)((char *)a0 + 0x8) + 0x4);
}
#endif

#ifdef NON_MATCHING
// 0x80397830, size 0xC0, hkpSymmetricAgentFlipCastCollector::addCdPoint. Compiles, but does not match the original code.
extern "C" void addCdPoint__34hkpSymmetricAgentFlipCastCollectorFRC10hkpCdPoint(void *a0, const hkpCdPoint *a1) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    __vec2x32float__ t1 = ps_merge00(*(float *)((char *)a1 + 0x1c), *(float *)((char *)a1 + 0x1c));
    tmp2.m_quad.m_a = ps_neg(a1->m_contact.m_separatingNormal.m_quad.m_a);
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x10) * t1 + a1->m_contact.m_position.m_quad.m_a;
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x18) * t1 + a1->m_contact.m_position.m_quad.m_b;
    tmp2.m_quad.m_b = ps_merge01(ps_neg(a1->m_contact.m_separatingNormal.m_quad.m_b), a1->m_contact.m_separatingNormal.m_quad.m_b);
    ((VObj_0_1_34C7 *)*(void **)((char *)a0 + 0x20))->f1(&tmp1);
    *(float *)((char *)a0 + 0x4) = *(float *)((char *)*(void **)((char *)a0 + 0x20) + 0x4);
}
#endif

// 0x803978F0, size 0x54, hkpSymmetricAgentFlipBodyCollector::addCdBodyPair
extern "C" int addCdBodyPair__34hkpSymmetricAgentFlipBodyCollectorFRC9hkpCdBodyRC9hkpCdBody(void *self, const hkpCdBody *a1, const hkpCdBody *a2) {
    ((VObj_0_1_3309 *)*(int *)((char *)self + 0x8))->f1(a2, a1);
    int t1 = *(int *)((char *)self + 0x8);
    *(unsigned char *)((char *)self + 0x4) = *(unsigned char *)((char *)t1 + 0x4);
    return t1;
}

// 0x80397944, size 0x314, hkpSymmetricAgentFlipCollector::destructor
extern "C" void *__dt__30hkpSymmetricAgentFlipCollectorFv(void *self, int a1) {
    if (self) {
        if (self) {
            hkDeleteIf<8>(self, 0);
        }
        if (a1 > 0) {
            hkOpDelete<8>(self);
        }
    }
    return self;
}

// 0x80397C58, size 0x314, hkpSymmetricAgentFlipCastCollector::destructor
extern "C" void *__dt__34hkpSymmetricAgentFlipCastCollectorFv(void *self, int a1) {
    if (self) {
        if (self) {
            hkDeleteIf<8>(self, 0);
        }
        if (a1 > 0) {
            hkOpDelete<48>(self);
        }
    }
    return self;
}

// 0x80397F6C, size 0x314, hkpSymmetricAgentFlipBodyCollector::destructor
extern "C" void *__dt__34hkpSymmetricAgentFlipBodyCollectorFv(void *self, int a1) {
    if (self) {
        if (self) {
            hkDeleteIf<8>(self, 0);
        }
        if (a1 > 0) {
            hkOpDelete<12>(self);
        }
    }
    return self;
}
