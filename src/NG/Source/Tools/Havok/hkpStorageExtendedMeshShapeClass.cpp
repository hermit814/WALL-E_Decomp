// hkpStorageExtendedMeshShapeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[9]; const unsigned char pool_0000[9] = { 118, 101, 114, 116, 105, 99, 101, 115, 0 };
extern const unsigned char pool_000C[10]; const unsigned char pool_000C[10] __attribute__((aligned(4))) = { 105, 110, 100, 105, 99, 101, 115, 49, 54, 0 };
extern const unsigned char pool_0018[10]; const unsigned char pool_0018[10] __attribute__((aligned(4))) = { 105, 110, 100, 105, 99, 101, 115, 51, 50, 0 };
extern const unsigned char pool_0028[16]; const unsigned char pool_0028[16] __attribute__((aligned(8))) = { 109, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 105, 99, 101, 115, 0 };
extern const unsigned char pool_0038[10]; const unsigned char pool_0038[10] = { 109, 97, 116, 101, 114, 105, 97, 108, 115, 0 };
extern const unsigned char pool_0044[18]; const unsigned char pool_0044[18] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 105, 99, 101, 115, 49, 54, 0 };
extern const unsigned char pool_0058[144]; const unsigned char pool_0058[144] __attribute__((aligned(4))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 12, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 6, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 8, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 4, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 8, 0, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 6, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0 };
extern const unsigned char pool_00E8[7]; const unsigned char pool_00E8[7] = { 115, 104, 97, 112, 101, 115, 0 };
extern const unsigned char pool_00F0[96]; const unsigned char pool_00F0[96] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 4, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 8, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 6, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0 };
extern const unsigned char pool_0150[12]; const unsigned char pool_0150[12] = { 109, 101, 115, 104, 115, 116, 111, 114, 97, 103, 101, 0 };
extern const unsigned char pool_015C[13]; const unsigned char pool_015C[13] = { 115, 104, 97, 112, 101, 115, 116, 111, 114, 97, 103, 101, 0 };
extern const unsigned char pool_0170[48]; const unsigned char pool_0170[48] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 20, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpStorageExtendedMeshShapeMeshSubpartStorage");
    pool_use_string("hkpStorageExtendedMeshShapeShapeSubpartStorage");
    pool_use_string("hkpStorageExtendedMeshShape");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__27hkpStorageExtendedMeshShapeF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
extern "C" void *__ct__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
extern "C" void *__ct__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };

// 0x80397444, size 0x34, finishLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage
extern "C" void finishLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageF24hkFinishLoadedObjectFlag(p, f);
}

// 0x80397478, size 0x14, cleanupLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage
extern "C" void cleanupLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x8039748C, size 0x48, getVtablehkpStorageExtendedMeshShapeMeshSubpartStorage
extern "C" void *getVtablehkpStorageExtendedMeshShapeMeshSubpartStorage__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x50]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x803974D4, size 0x34, finishLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage
extern "C" void finishLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageF24hkFinishLoadedObjectFlag(p, f);
}

// 0x80397508, size 0x14, cleanupLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage
extern "C" void cleanupLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x8039751C, size 0x48, getVtablehkpStorageExtendedMeshShapeShapeSubpartStorage
extern "C" void *getVtablehkpStorageExtendedMeshShapeShapeSubpartStorage__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x40]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x80397564, size 0x34, finishLoadedObjecthkpStorageExtendedMeshShape
extern "C" void finishLoadedObjecthkpStorageExtendedMeshShape__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__27hkpStorageExtendedMeshShapeF24hkFinishLoadedObjectFlag(p, f);
}

// 0x80397598, size 0x14, cleanupLoadedObjecthkpStorageExtendedMeshShape
extern "C" void cleanupLoadedObjecthkpStorageExtendedMeshShape__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803975AC, size 0x48, getVtablehkpStorageExtendedMeshShape
extern "C" void *getVtablehkpStorageExtendedMeshShape__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0xe0]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__27hkpStorageExtendedMeshShapeF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x803975F4, size 0x180, TODO: __sinit_\hkpStorageExtendedMeshShapeClass_cpp
