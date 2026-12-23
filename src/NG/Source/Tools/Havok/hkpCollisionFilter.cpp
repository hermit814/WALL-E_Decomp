// hkpCollisionFilter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[19]; const unsigned char pool_0000[19] = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_0014[28]; const unsigned char pool_0014[28] __attribute__((aligned(2))) = { 104, 107, 112, 82, 97, 121, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_0030[25]; const unsigned char pool_0030[25] = { 104, 107, 112, 83, 104, 97, 112, 101, 67, 111, 108, 108, 101, 99, 116, 105, 111, 110, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_004C[23]; const unsigned char pool_004C[23] __attribute__((aligned(4))) = { 104, 107, 112, 82, 97, 121, 67, 111, 108, 108, 105, 100, 97, 98, 108, 101, 70, 105, 108, 116, 101, 114, 0 };
extern const unsigned char pool_0064[30]; const unsigned char pool_0064[30] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 108, 108, 105, 100, 97, 98, 108, 101, 67, 111, 108, 108, 105, 100, 97, 98, 108, 101, 70, 105, 108, 116, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__18hkpCollisionFilter[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x8036CF30, size 0x40, hkpCollisionFilter::constructor
extern "C" void *__ct__18hkpCollisionFilterFv(hkpCollisionFilter *self) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__18hkpCollisionFilter;
    *(int *)((char *)self + 0x8) = (int)(__vt__18hkpCollisionFilter + 5);
    *(int *)((char *)self + 0xc) = (int)(__vt__18hkpCollisionFilter + 9);
    *(int *)((char *)self + 0x10) = (int)(__vt__18hkpCollisionFilter + 15);
    *(int *)((char *)self + 0x14) = (int)(__vt__18hkpCollisionFilter + 19);
    self->m_type.m_storage = 0;
    return self;
}

// 0x8036CF70, size 0x8, hkpCollisionFilter::numShapeKeyHitsLimitBreached
extern "C" int numShapeKeyHitsLimitBreached__18hkpCollisionFilterCFRC17hkpCollisionInputRC9hkpCdBodyRC9hkpCdBodyPC14hkpBvTreeShapeR6hkAabbPUii(hkpCollisionFilter *self, const hkpCollisionInput *a1, const hkpCdBody *a2, const hkpCdBody *a3, const hkpBvTreeShape *a4, hkAabb *a5, unsigned int *a6, int a7) {
    return a7;
}

// 0x8036CF78, size 0x54, hkpCollisionFilter::destructor
extern "C" void *__dt__18hkpCollisionFilterFv(hkpCollisionFilter *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
    }
    return self;
}

// 0x8036CFCC, size 0x8, TODO: @8@__dt__18hkpCollisionFilterFv
// 0x8036CFD4, size 0x8, TODO: @12@__dt__18hkpCollisionFilterFv
// 0x8036CFDC, size 0x8, TODO: @12@numShapeKeyHitsLimitBreached__18hkpCollisionFilterCFRC17hkpCollisionInputRC9hkpCdBodyRC9hkpCdBodyPC14hkpBvTreeShapeR6hkAabbPUii
// 0x8036CFE4, size 0x8, TODO: @16@__dt__18hkpCollisionFilterFv
// 0x8036CFEC, size 0x8, TODO: @20@__dt__18hkpCollisionFilterFv
