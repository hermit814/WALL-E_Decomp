// hkpWorldLinearCaster.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0010[21]; const unsigned char pool_0010[21] = { 104, 107, 112, 87, 111, 114, 108, 100, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 101, 114, 0 };
extern const unsigned char pool_0028[27]; const unsigned char pool_0028[27] __attribute__((aligned(4))) = { 104, 107, 112, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 67, 97, 115, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);
#ifdef NON_MATCHING
struct VObj_0_1_0600 { virtual void f0(); virtual int f1(int, int); };
#endif

#ifdef NON_MATCHING
// 0x8039C8C4, size 0xE4, hkpWorldLinearCaster::addBroadPhaseHandle. Compiles, but does not match the original code.
extern "C" float addBroadPhaseHandle__20hkpWorldLinearCasterFPC19hkpBroadPhaseHandlei(void *a0, const hkpBroadPhaseHandle *a1, int a2) {
    int t1 = *(int *)((char *)a1 + ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset);
    if (!t1 || (unsigned int)*(int *)((char *)a0 + 0x14) == (unsigned int)((char *)a1 + ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset)) {
        return *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x4);
    }
    void *t2 = *(void **)((char *)a0 + 0x8);
    if ((signed char)((unsigned int)((VObj_0_1_0600 *)t2)->f1(*(int *)((char *)a0 + 0x14), (int)((char *)a1 + ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset)) >> 24) != 0) {
        (*(void (**)(int, int, void *, int, int))((char *)(*(int *)((char *)a0 + 0x20) + *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x20) + (*(int *)((char *)a0 + 0x18) << 5) + *(int *)((char *)t1 + 0xc)) + 0x1a0) * 20) + 0x9ac))(*(int *)((char *)a0 + 0x14), (int)((char *)a1 + ((hkpTypedBroadPhaseHandle *)a1)->m_ownerOffset), (void *)((char *)a0 + 0x20), *(int *)((char *)a0 + 0xc), *(int *)((char *)a0 + 0x10));
    }
    return *(float *)((char *)*(void **)((char *)a0 + 0xc) + 0x4);
}
#endif

// 0x8039C9A8, size 0x24C, TODO: linearCast__20hkpWorldLinearCasterFRC13hkpBroadPhasePC13hkpCollidableRC18hkpLinearCastInputPC29hkpCollidableCollidableFilterRC17hkpCollisionInputP2...
// 0x8039CBF4, size 0x40, hkpWorldLinearCaster::destructor
extern "C" void *__dt__20hkpWorldLinearCasterFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
