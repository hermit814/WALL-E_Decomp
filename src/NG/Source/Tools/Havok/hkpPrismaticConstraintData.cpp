// hkpPrismaticConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpPrismaticConstraintData_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.0f; *f = -3.40282e+38f; *f = 3.40282e+38f; *f = 0.0f; *f = 0.5f; *d = 0.0; *f = 0.001f;
}
extern const unsigned char pool_002C[27]; const unsigned char pool_002C[27] = { 104, 107, 112, 80, 114, 105, 115, 109, 97, 116, 105, 99, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0048[18]; const unsigned char pool_0048[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_005C[19]; const unsigned char pool_005C[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0070[13]; const unsigned char pool_0070[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__26hkpPrismaticConstraintData[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
extern "C" int isOrthonormal__10hkRotationCFf(hkRotation *, float);
#endif

// 0x803C13B8, size 0x178, hkpPrismaticConstraintData::constructor
hkpPrismaticConstraintData::hkpPrismaticConstraintData() {
    m_atoms.m_transforms.m_transformA.setIdentity();
    m_atoms.m_transforms.m_transformB.setIdentity();
    m_atoms.m_linLimit.m_min = -3.40282e+38f;
    m_atoms.m_linLimit.m_max = 3.40282e+38f;
    m_atoms.m_linLimit.m_axisIndex = 0;
    m_atoms.m_friction.m_maxFrictionForce = 0.0f;
    m_atoms.m_friction.m_frictionAxis = 0;
    m_atoms.m_motor.m_isEnabled = false;
    m_atoms.m_motor.m_targetPosition = 0.0f;
    m_atoms.m_motor.m_motor = 0;
    m_atoms.m_motor.m_motorAxis = 0;
    m_atoms.m_motor.m_initializedOffset = 0x40;
    m_atoms.m_motor.m_previousTargetPositionOffset = 0x44;
    m_atoms.m_ang.m_firstConstrainedAxis = 0;
    m_atoms.m_ang.m_numConstrainedAxes = 3;
    m_atoms.m_lin0.m_axisIndex = 1;
    m_atoms.m_lin1.m_axisIndex = 2;
}

// 0x803C1530, size 0xB8, hkpPrismaticConstraintData::destructor
hkpPrismaticConstraintData::~hkpPrismaticConstraintData() {
    if (m_atoms.m_motor.m_motor) m_atoms.m_motor.m_motor->removeReference();
}

#ifdef NON_MATCHING
// 0x803C15E8, size 0x14, hkpPrismaticConstraintData::getConstraintInfo. Compiles, but does not match the original code.
extern "C" void getConstraintInfo__26hkpPrismaticConstraintDataCFRQ217hkpConstraintData14ConstraintInfo(void *a0, void *a1) {
    getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo((const hkpConstraintAtom *)((char *)a0 + 0x10), (int)((char *)a0 + 0xd0) - (int)((char *)a0 + 0x10), a1);
}
#endif

// 0x803C15FC, size 0x14, hkpPrismaticConstraintData::getRuntimeInfo
extern "C" void getRuntimeInfo__26hkpPrismaticConstraintDataCF6hkBoolRQ217hkpConstraintData11RuntimeInfo(void *self, hkBool a1, void *a2) {
    *(int *)((char *)a2 + 0x4) = 8;
    *(int *)a2 = 72;
}

#ifdef NON_MATCHING
// 0x803C1610, size 0xBC, hkpPrismaticConstraintData::isValid. Compiles, but does not match the original code.
extern "C" int isValid__26hkpPrismaticConstraintDataCFv(void *a0) {
    int v1 = 0;
    int v2 = 0;
    if ((signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)((char *)a0 + 0x20), 0.001f) >> 24) != 0) {
        if ((signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)((char *)a0 + 0x60), 0.001f) >> 24) != 0) {
            v2 = 1;
        }
    }
    if (v2 && *(float *)((char *)a0 + 0xc8) <= *(float *)((char *)a0 + 0xcc)) {
        v1 = 1;
    }
    return v1 << 24;
}
#endif

// 0x803C16CC, size 0x8, hkpPrismaticConstraintData::getType
extern "C" int getType__26hkpPrismaticConstraintDataCFv(void *self) {
    return 6;
}
