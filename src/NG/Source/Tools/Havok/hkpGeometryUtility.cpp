// hkpGeometryUtility.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 2e-05f; *f = 4e-06f; *f = 1e-06f; *f = 1e-05f; *f = 0.05f; *f = 1e-08f; *f = 0.0001f; *f = 0.0f;
    *d = 0.0; *f = 1.0f; *f = 0.5f;
}
extern const unsigned char pool_0030[8]; const unsigned char pool_0030[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 9.0f; *f = 12.0f; *f = 2.0f; *f = -1.0f; *f = 0.01f; *f = 0.001f; *f = 1.001f;
}
extern const unsigned char pool_0058[8]; const unsigned char pool_0058[8] __attribute__((aligned(8))) = { 126, 204, 204, 191, 126, 204, 204, 191 };
extern const unsigned char pool_0060[8]; const unsigned char pool_0060[8] = { 254, 204, 204, 191, 254, 204, 204, 191 };
void pool_seed_2(volatile float *f, volatile double *d) {
    *f = 1.2f; *d = 5.0; *f = 5.0f; *f = 3.0f; *f = 1.1920929e-06f;
}
extern const unsigned char pool_0084[4]; const unsigned char pool_0084[4] = { 0, 0, 0, 3 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtCreateConvex");
    pool_use_string("StHull");
    pool_use_string("Stplanes");
    pool_use_string("lt");
}
// Functions and globals defined in other units, or later in this one
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);

// 0x8042383C, size 0x2D4, TODO: getConvexHullFromStriding__FRC17hkStridedVerticesR11hkpGeomHullR19hkArray<9hkVector4>21hkpGeomConvexHullMode
// 0x80423B10, size 0x664, TODO: createConvexGeometry__18hkpGeometryUtilityFRC17hkStridedVerticesR10hkGeometryR19hkArray<9hkVector4>21hkpGeomConvexHullMode
// 0x80424174, size 0x4, TODO: createVerticesFromPlaneEquations__18hkpGeometryUtilityFRC19hkArray<9hkVector4>R19hkArray<9hkVector4>
// 0x80424178, size 0x58, hkArray<..>::constructor
hkArray<hkVector4>::hkArray(int a0) {
    int t1 = a0 << 4;
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    this->m_data = (hkVector4 *)allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, t1, 23);
    this->m_size = a0;
    this->m_capacityAndFlags = a0;
}

// 0x804241D0, size 0xA4, hkLocalArray<..>::constructor: instance of a class template, made by instances_hkpGeometryUtility below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpGeometryUtility(void *p) {
    new ((hkInst_ *)p) hkLocalArray<hkVector4>((int)1);
}
#pragma dont_inline reset
