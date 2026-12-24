// hkpBoxMotion.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpBoxMotion_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *(volatile __vec2x32float__ *)d = 0.0f;
}
extern const unsigned char pool_0010[13]; const unsigned char pool_0010[13] = { 104, 107, 112, 66, 111, 120, 77, 111, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0020[10]; const unsigned char pool_0020[10] __attribute__((aligned(4))) = { 104, 107, 112, 77, 111, 116, 105, 111, 110, 0 };
// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_20_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(hkVector4 *); };
struct VObj_0_4_6488 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(float); };
extern "C" void *__ct__9hkpMotionFRC9hkVector4RC12hkQuaternionb(hkpMotion *, const hkVector4 *, const hkQuaternion *, bool);
extern "C" int __vt__12hkpBoxMotion[];
extern "C" void changeBasis__9hkMatrix3FRC10hkRotation(hkMatrix3 *, const hkRotation *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void setMulInverse__9hkMatrix3FRC9hkMatrix3RC10hkRotation(hkMatrix3 *, const hkMatrix3 *, const hkRotation *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
#endif

// 0x803B17A4, size 0x64, hkpBoxMotion::constructor
extern "C" void *__ct__12hkpBoxMotionFRC9hkVector4RC12hkQuaternion(hkpMotion *a0, const hkVector4 *a1, const hkQuaternion *a2) {
    __ct__9hkpMotionFRC9hkVector4RC12hkQuaternionb(a0, a1, a2, false);
    *(int *)a0 = (int)__vt__12hkpBoxMotion;
    a0->m_inertiaAndMassInv.set(1.0f, 1.0f, 1.0f, 1.0f);
    *(unsigned char *)((char *)a0 + 0x8) = 4;
    return a0;
}

// 0x803B1808, size 0x54, hkpMotion::destructor
extern "C" void *__dt__9hkpMotionFv(hkpMotion *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 46);
    }
    return self;
}

// 0x803B185C, size 0x7C, hkpBoxMotion::getInertiaLocal
extern "C" void getInertiaLocal__12hkpBoxMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float x = 1.0f / a0->m_inertiaAndMassInv(0);
    float y = 1.0f / a0->m_inertiaAndMassInv(1);
    float z = 1.0f / a0->m_inertiaAndMassInv(2);
    a1.setDiagonal(x, y, z);
}

// 0x803B18D8, size 0x3C, hkpBoxMotion::setInertiaLocal
extern "C" void setInertiaLocal__12hkpBoxMotionFRC9hkMatrix3(hkpMotion *a0, const hkMatrix3 &a1) {
    float x = 1.0f / a1(0, 0);
    float y = 1.0f / a1(1, 1);
    float z = 1.0f / a1(2, 2);
    a0->m_inertiaAndMassInv.set(x, y, z, a0->m_inertiaAndMassInv(3));
}

// 0x803B1914, size 0x68, hkpBoxMotion::getInertiaInvLocal
extern "C" void getInertiaInvLocal__12hkpBoxMotionCFR9hkMatrix3(const hkpMotion *a0, hkMatrix3 &a1) {
    float x = a0->m_inertiaAndMassInv(0);
    float y = a0->m_inertiaAndMassInv(1);
    float z = a0->m_inertiaAndMassInv(2);
    a1.setDiagonal(x, y, z);
}

// 0x803B197C, size 0x28, hkpBoxMotion::setInertiaInvLocal
extern "C" void setInertiaInvLocal__12hkpBoxMotionFRC9hkMatrix3(hkpMotion *a0, const hkMatrix3 &a1) {
    a0->m_inertiaAndMassInv.set(a1(0, 0), a1(1, 1), a1(2, 2), a0->m_inertiaAndMassInv(3));
}

// 0x803B19A4, size 0xDC, hkpBoxMotion::getInertiaInvWorld
void hkpBoxMotion::getInertiaInvWorld(hkMatrix3 &inertiaInv) const {
    hkVector4 x, y, z; x.setBroadcast3clobberW(m_inertiaAndMassInv, 0); y.setBroadcast3clobberW(m_inertiaAndMassInv, 1); z.setBroadcast3clobberW(m_inertiaAndMassInv, 2);
    hkMatrix3 m;
    m.getColumn(0).setMul4(x, getTransform().getRotation().getColumn(0));
    m.getColumn(1).setMul4(y, getTransform().getRotation().getColumn(1));
    m.getColumn(2).setMul4(z, getTransform().getRotation().getColumn(2));
    inertiaInv.setMulInverse(m, getTransform().getRotation());
}

// 0x803B1A80, size 0x9C, hkpBoxMotion::getInertiaWorld
static inline void Gil__(const hkpMotion &m, hkMatrix3 &a) { float x = 1.0f / m.m_inertiaAndMassInv(0); float y = 1.0f / m.m_inertiaAndMassInv(1); float z = 1.0f / m.m_inertiaAndMassInv(2); a.setDiagonal(x, y, z); }
void hkpBoxMotion::getInertiaWorld(hkMatrix3 &inertia) const {
    float x = 1.0f / m_inertiaAndMassInv(0); float y = 1.0f / m_inertiaAndMassInv(1); float z = 1.0f / m_inertiaAndMassInv(2); inertia.setDiagonal(x, y, z);
    inertia.changeBasis(getTransform().getRotation());
}

// 0x803B1B1C, size 0x1C, hkpBoxMotion::setMass
extern "C" void setMass__12hkpBoxMotionFf(void *self, float a1) {
    ((VObj_0_4_6488 *)self)->f4(1.0f / a1);
}

#ifdef NON_MATCHING
// 0x803B1B38, size 0x1E0, hkpBoxMotion::applyPointImpulse. Compiles, but does not match the original code.
extern "C" void applyPointImpulse__12hkpBoxMotionFRC9hkVector4RC9hkVector4(void *a0, const hkVector4 *a1, const hkVector4 *a2) {
    hkVector4 tmp1[2];
    hkVector4 tmp2;
    hkVector4 tmp3[2];
    __vec2x32float__ t1 = (__vec2x32float__)*(float *)((char *)a1 + 0x8);
    *(__vec2x32float__ *)((char *)tmp3 + 0x18) = a2->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x68);
    __vec2x32float__ t2 = a1->m_quad.m_a * (__vec2x32float__)*(float *)((char *)tmp3 + 0x18);
    *(__vec2x32float__ *)((char *)tmp3 + 0x10) = a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60);
    __vec2x32float__ t3 = ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), t1, t2);
    ((hkVector4 *)tmp3)->setCross(((const hkAt<0x10, hkVector4> *)tmp3)->m, *a1);
    __vec2x32float__ t4 = ps_merge11(t3, ps_neg(ps_merge10(ps_msub(a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60), ps_merge10(a1->m_quad.m_a, a1->m_quad.m_a), ps_muls0(a1->m_quad.m_a, a2->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x60))), t3)));
    ((hkAt<0xd0, hkVector4> *)a0)->m.addMul4(*(const float *)((char *)a0 + 0xcc), *a1);
    float t5 = *(float *)((char *)tmp3 + 0x8);
    __vec2x32float__ t6 = ps_merge00(t4, t4);
    __vec2x32float__ t7 = ps_merge11(t4, t4);
    tmp2._setRotatedInverseDir(((const hkAt<0x10, hkRotation> *)a0)->m, tmp3[0]);
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = *(__vec2x32float__ *)((char *)a0 + 0xc8) * (*(__vec2x32float__ *)((char *)a0 + 0x38) * (__vec2x32float__)t5 + (ps_merge10(*(__vec2x32float__ *)((char *)a0 + 0x30), *(__vec2x32float__ *)((char *)a0 + 0x30)) * t7 + ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x30), t6)));
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = *(__vec2x32float__ *)((char *)a0 + 0xc0) * (ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x18), *(__vec2x32float__ *)((char *)a0 + 0x28)) * (__vec2x32float__)t5 + (ps_merge11(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)) * t7 + ps_muls0(ps_merge00(*(__vec2x32float__ *)((char *)a0 + 0x10), *(__vec2x32float__ *)((char *)a0 + 0x20)), t6)));
    ((hkVector4 *)tmp1)->_setMul3(((const hkAt<0x10, hkMatrix3> *)a0)->m, ((const hkAt<0x10, hkVector4> *)tmp1)->m);
    ((hkAt<0xe0, hkVector4> *)a0)->m.add4(tmp1[0]);
}
#endif

// 0x803B1D18, size 0x110, hkpBoxMotion::applyAngularImpulse
void hkpBoxMotion::applyAngularImpulse(const hkVector4 &imp) {
    hkVector4 ang;
    ang._setRotatedInverseDir(getTransform().getRotation(), imp);
    hkVector4 ang2;
    ang2.setMul4(m_inertiaAndMassInv, ang);
    hkVector4 d;
    d._setRotatedDir(getTransform().getRotation(), ang2);
    m_angularVelocity.add4(d);
}

// 0x803B1E28, size 0x60, hkpBoxMotion::applyForce
void hkpBoxMotion::applyForce(const float deltaTime, const hkVector4 &force) {
    hkVector4 impulse;
    impulse.setMul4(deltaTime, force);
    m_linearVelocity.addMul4(getMassInv(), impulse);
}

// 0x803B1E88, size 0x60, hkpBoxMotion::applyForce
struct VM__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(const hkVector4 &, const hkVector4 &); };
extern "C" void applyForce__12hkpBoxMotionFfRC9hkVector4RC9hkVector4(void *a0, float a1, const hkVector4 *a2, const hkVector4 *a3) {
    hkVector4 imp;
    imp.setMul4(a1, *a2);
    ((VM__ *)a0)->v19(imp, *a3);
}

// 0x803B1EE8, size 0x60, hkpBoxMotion::applyTorque
extern "C" void applyTorque__12hkpBoxMotionFfRC9hkVector4(void *a0, float a1, const hkVector4 *a2) {
    hkVector4 tmp1;
    tmp1.setMul4((float)(double)a1, *a2);
    ((VObj_0_20_34C7 *)a0)->f20(&tmp1);
}

// 0x803B1F48, size 0x54, hkpBoxMotion::destructor
extern "C" void *__dt__12hkpBoxMotionFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 46);
    }
    return self;
}
