// hkpPrismaticConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0; *f = 1.0f; *f = -3.40282e+38f; *f = 3.40282e+38f; *f = 0.0f; *f = 0.5f;
}
extern const unsigned char pool_0020[8]; const unsigned char pool_0020[8] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 0.001f;
}
extern const unsigned char pool_002C[27]; const unsigned char pool_002C[27] = { 104, 107, 112, 80, 114, 105, 115, 109, 97, 116, 105, 99, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0048[18]; const unsigned char pool_0048[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 110, 115, 116, 114, 97, 105, 110, 116, 68, 97, 116, 97, 0 };
extern const unsigned char pool_005C[19]; const unsigned char pool_005C[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0070[13]; const unsigned char pool_0070[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__26hkpPrismaticConstraintData[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo(const hkpConstraintAtom *, int, void *);
extern "C" int isOrthonormal__10hkRotationCFf(hkRotation *, float);
#endif

#ifdef NON_MATCHING
// 0x803C13B8, size 0x178, hkpPrismaticConstraintData::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__26hkpPrismaticConstraintDataFv(void *a0) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x30) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x48) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x60) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x70) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x88) = *(__vec2x32float__ *)"";
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)a0 = (int)__vt__26hkpPrismaticConstraintData;
    *(unsigned short *)((char *)a0 + 0x10) = 2;
    *(unsigned short *)((char *)a0 + 0xa0) = 11;
    *(unsigned short *)((char *)a0 + 0xb0) = 10;
    *(unsigned char *)((char *)a0 + 0xb2) = 1;
    *(unsigned short *)((char *)a0 + 0xb8) = 13;
    *(unsigned short *)((char *)a0 + 0xbc) = 7;
    *(unsigned short *)((char *)a0 + 0xc0) = 7;
    *(unsigned short *)((char *)a0 + 0xc4) = 9;
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x38) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x40) = *(__vec2x32float__ *)"";
    *(float *)((char *)a0 + 0x20) = 1.0f;
    *(float *)((char *)a0 + 0x34) = 1.0f;
    *(float *)((char *)a0 + 0x48) = 1.0f;
    *(__vec2x32float__ *)((char *)a0 + 0x50) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x58) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x68) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x78) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x80) = *(__vec2x32float__ *)"";
    *(float *)((char *)a0 + 0x60) = 1.0f;
    *(float *)((char *)a0 + 0x74) = 1.0f;
    *(float *)((char *)a0 + 0x88) = 1.0f;
    *(__vec2x32float__ *)((char *)a0 + 0x90) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)a0 + 0x98) = *(__vec2x32float__ *)"";
    *(float *)((char *)a0 + 0xc8) = -3.40282e+38f;
    *(float *)((char *)a0 + 0xcc) = 3.40282e+38f;
    *(unsigned char *)((char *)a0 + 0xc6) = 0;
    *(float *)((char *)a0 + 0xb4) = 0.0f;
    *(unsigned char *)((char *)a0 + 0xb3) = 0;
    *(unsigned char *)((char *)a0 + 0xa2) = 0;
    *(float *)((char *)a0 + 0xa8) = 0.0f;
    *(int *)((char *)a0 + 0xac) = 0;
    *(unsigned char *)((char *)a0 + 0xa3) = 0;
    *(unsigned short *)((char *)a0 + 0xa4) = 64;
    *(unsigned short *)((char *)a0 + 0xa6) = 68;
    *(unsigned char *)((char *)a0 + 0xba) = 0;
    *(unsigned char *)((char *)a0 + 0xbb) = 3;
    *(unsigned char *)((char *)a0 + 0xbe) = 1;
    *(unsigned char *)((char *)a0 + 0xc2) = 2;
    tmp2.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp2.m_quad.m_b = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x803C1530, size 0xB8, hkpPrismaticConstraintData::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__26hkpPrismaticConstraintDataFv(void *self, int a1) {
    if (self) {
        void *t1 = *(void **)((char *)self + 0xac);
        *(int *)self = (int)__vt__26hkpPrismaticConstraintData;
        if (t1 && *(unsigned short *)((char *)t1 + 0x4)) {
            int t2 = *(short *)((char *)t1 + 0x6) - 1;
            *(unsigned short *)((char *)t1 + 0x6) = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 44);
        }
    }
    return self;
}
#endif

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
