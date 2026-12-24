// hkpLimitedHingeConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpLimitedHingeConstraintData_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.0f; *f = -3.1415927f; *f = 3.1415927f; *f = 0.0f; *f = 0.5f; *d = 0.0; *f = 0.001f;
}
extern const unsigned char pool_002C[30]; const unsigned char pool_002C[30] = { 104, 107, 112, 76, 105, 109, 105, 116, 101, 100, 72, 105, 110, 103, 101, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_004C[18]; const unsigned char pool_004C[18] __attribute__((aligned(4))) = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0060[19]; const unsigned char pool_0060[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0074[13]; const unsigned char pool_0074[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__29hkpLimitedHingeConstraintData[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
extern "C" int isOrthonormal__10hkRotationCFf(hkRotation *, float);
#endif

// 0x803BDA98, size 0x178, hkpLimitedHingeConstraintData::constructor
hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData() {
    m_atoms.m_transforms.m_transformA.setIdentity();
    m_atoms.m_transforms.m_transformB.setIdentity();
    m_atoms.m_2dAng.m_freeRotationAxis = 0;
    m_atoms.m_angLimit.m_limitAxis = 0;
    m_atoms.m_angLimit.m_minAngle = -3.1415927f;
    m_atoms.m_angLimit.m_maxAngle = 3.1415927f;
    m_atoms.m_angLimit.m_angularLimitsTauFactor = 1.0f;
    m_atoms.m_angFriction.m_firstFrictionAxis = 0;
    m_atoms.m_angFriction.m_numFrictionAxes = 1;
    m_atoms.m_angFriction.m_maxFrictionTorque = 0.0f;
    m_atoms.m_angMotor.m_initializedOffset = 0x40;
    m_atoms.m_angMotor.m_previousTargetAngleOffset = 0x44;
    m_atoms.m_angMotor.m_correspondingAngLimitSolverResultOffset = 0x10;
    m_atoms.m_angMotor.m_isEnabled = false;
    m_atoms.m_angMotor.m_targetAngle = 0.0f;
    m_atoms.m_angMotor.m_motor = 0;
    m_atoms.m_angMotor.m_motorAxis = 0;
}

// 0x803BDC10, size 0xB8, hkpLimitedHingeConstraintData::destructor
hkpLimitedHingeConstraintData::~hkpLimitedHingeConstraintData() {
    if (m_atoms.m_angMotor.m_motor) m_atoms.m_angMotor.m_motor->removeReference();
}

#ifdef NON_MATCHING
// 0x803BDCC8, size 0x14, hkpLimitedHingeConstraintData::getConstraintInfo. Compiles, but does not match the original code.
extern "C" void getConstraintInfo__29hkpLimitedHingeConstraintDataCFRQ217hkpConstraintData14ConstraintInfo(void *a0, void *a1) {
    getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo((const hkpConstraintAtom *)((char *)a0 + 0x10), (int)((char *)a0 + 0xd6) - (int)((char *)a0 + 0x10), a1);
}
#endif

// 0x803BDCDC, size 0x14, hkpLimitedHingeConstraintData::getRuntimeInfo
extern "C" void getRuntimeInfo__29hkpLimitedHingeConstraintDataCF6hkBoolRQ217hkpConstraintData11RuntimeInfo(void *self, hkBool a1, void *a2) {
    *(int *)((char *)a2 + 0x4) = 8;
    *(int *)a2 = 80;
}

#ifdef NON_MATCHING
// 0x803BDCF0, size 0xDC, hkpLimitedHingeConstraintData::isValid. Compiles, but does not match the original code.
extern "C" int isValid__29hkpLimitedHingeConstraintDataCFv(void *a0) {
    int v1 = 0;
    int v2 = 0;
    if ((signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)((char *)a0 + 0x20), 0.001f) >> 24) != 0) {
        if ((signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)((char *)a0 + 0x60), 0.001f) >> 24) != 0) {
            v2 = 1;
        }
    }
    if (v2) {
        int v3 = 1;
        if (*(char *)((char *)a0 + 0xa2) != 0 && !*(unsigned char *)((char *)a0 + 0xc2)) {
            v3 = 0;
        }
        if (v3) {
            v1 = 1;
        }
    }
    return v1 << 24;
}
#endif

// 0x803BDDCC, size 0x8, hkpLimitedHingeConstraintData::getType
extern "C" int getType__29hkpLimitedHingeConstraintDataCFv(void *self) {
    return 2;
}
