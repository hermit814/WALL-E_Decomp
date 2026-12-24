// hkpHingeConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpHingeConstraintData_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.0f; *f = 0.5f; *d = 0.0; *f = 0.001f;
}
extern const unsigned char pool_001C[23]; const unsigned char pool_001C[23] = { 104, 107, 112, 72, 105, 110, 103, 101, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0034[18]; const unsigned char pool_0034[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0048[19]; const unsigned char pool_0048[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_005C[13]; const unsigned char pool_005C[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__22hkpHingeConstraintData[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
extern "C" int isOrthonormal__10hkRotationCFf(hkRotation *, float);
#ifdef NON_MATCHING

extern "C" void setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(hkVector4 *, const hkTransform *, const hkVector4 *);
#endif

// 0x803BCD3C, size 0x108, hkpHingeConstraintData::constructor
hkpHingeConstraintData::hkpHingeConstraintData() {
    m_atoms.m_transforms.m_transformA.setIdentity();
    m_atoms.m_transforms.m_transformB.setIdentity();
    m_atoms.m_2dAng.m_freeRotationAxis = 0;
}

#ifdef NON_MATCHING
// 0x803BCE44, size 0x48C, hkpHingeConstraintData::setInWorldSpace. Compiles, but does not match the original code.
extern "C" void setInWorldSpace__22hkpHingeConstraintDataFRC11hkTransformRC11hkTransformRC9hkVector4RC9hkVector4(hkpHingeConstraintData *a0, const hkTransform *a1, const hkTransform *a2, const hkVector4 *a3, const hkVector4 *a4) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    int v3 = 0;
    int v4 = 1;
    int v5 = 2;
    float v6;
    if (fabsf(*(float *)((char *)a4 + 0x4)) < fabsf(*(float *)a4)) {
        v4 = 0;
        v3 = 1;
        v6 = fabsf(*(float *)((char *)a4 + 0x4));
    } else {
        v6 = fabsf(*(float *)a4);
    }
    if (fabsf(*(float *)((char *)a4 + 0x8)) < v6) {
        v5 = v3;
    }
    tmp2.setZero4();
    ((float *)&tmp2)[v4] = ((float *)a4)[v5];
    ((float *)&tmp2)[v5] = -(((float *)a4)[v4]);
    tmp2.mul4(tmp2.lengthInverse3());
    tmp1.setCross(*a4, tmp2);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col0._setRotatedInverseDir(a1->m_rotation, *a4);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col1._setRotatedInverseDir(a1->m_rotation, tmp2);
    a0->m_atoms.m_transforms.m_transformA.m_rotation.m_col2._setRotatedInverseDir(a1->m_rotation, tmp1);
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&a0->m_atoms.m_transforms.m_transformA.m_translation, a1, a3);
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col0._setRotatedInverseDir(a2->m_rotation, *a4);
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col1._setRotatedInverseDir(a2->m_rotation, tmp2);
    a0->m_atoms.m_transforms.m_transformB.m_rotation.m_col2._setRotatedInverseDir(a2->m_rotation, tmp1);
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&a0->m_atoms.m_transforms.m_transformB.m_translation, a2, a3);
}
#endif

// 0x803BD2D0, size 0x30, hkpHingeConstraintData::getRuntimeInfo
extern "C" void getRuntimeInfo__22hkpHingeConstraintDataCF6hkBoolRQ217hkpConstraintData11RuntimeInfo(hkpHingeConstraintData *self, hkBool a1, void *a2) {
    if (a1.m_bool) {
        *(int *)((char *)a2 + 0x4) = 5;
        *(int *)a2 = 40;
        return;
    } else {
        *(int *)((char *)a2 + 0x4) = 0;
        *(int *)a2 = 0;
        return;
    }
}

// 0x803BD300, size 0x14, hkpHingeConstraintData::getConstraintInfo
extern "C" void getConstraintInfo__22hkpHingeConstraintDataCFRQ217hkpConstraintData14ConstraintInfo(hkpHingeConstraintData *a0, void *a1) {
    getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo((const hkpConstraintAtom *)&a0->m_atoms, (int)((char *)a0 + 0xa6) - (int)&a0->m_atoms, a1);
}

// 0x803BD314, size 0x78, hkpHingeConstraintData::isValid
extern "C" hkBool isValid__22hkpHingeConstraintDataCFv(hkpHingeConstraintData *self) {
    int v2 = 0;
    if ((signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)&self->m_atoms.m_transforms.m_transformA, 0.001f) >> 24) && (signed char)((unsigned int)isOrthonormal__10hkRotationCFf((hkRotation *)&self->m_atoms.m_transforms.m_transformB, 0.001f) >> 24)) {
        v2 = 1;
    }
    return v2;
}

// 0x803BD38C, size 0x8, hkpHingeConstraintData::getType
extern "C" int getType__22hkpHingeConstraintDataCFv(hkpHingeConstraintData *self) {
    return 1;
}

// 0x803BD394, size 0x54, hkpHingeConstraintData::destructor
extern "C" void *__dt__22hkpHingeConstraintDataFv(hkpHingeConstraintData *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 44);
    }
    return self;
}
