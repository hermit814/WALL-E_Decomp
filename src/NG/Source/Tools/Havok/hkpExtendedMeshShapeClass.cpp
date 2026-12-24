// hkpExtendedMeshShapeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[16]; const unsigned char pool_0000[16] = { 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 86, 65, 76, 73, 68, 0 };
extern const unsigned char pool_0010[14]; const unsigned char pool_0010[14] = { 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 84, 49, 54, 0 };
extern const unsigned char pool_0020[14]; const unsigned char pool_0020[14] __attribute__((aligned(4))) = { 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 84, 51, 50, 0 };
extern const unsigned char pool_0030[15]; const unsigned char pool_0030[15] __attribute__((aligned(4))) = { 73, 78, 68, 73, 67, 69, 83, 95, 77, 65, 88, 95, 73, 68, 0 };
extern const unsigned char pool_0040[32]; const unsigned char pool_0040[32] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0 };
extern const unsigned char pool_0060[25]; const unsigned char pool_0060[25] = { 77, 65, 84, 69, 82, 73, 65, 76, 95, 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 86, 65, 76, 73, 68, 0 };
extern const unsigned char pool_007C[22]; const unsigned char pool_007C[22] __attribute__((aligned(4))) = { 77, 65, 84, 69, 82, 73, 65, 76, 95, 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 84, 56, 0 };
extern const unsigned char pool_0094[23]; const unsigned char pool_0094[23] __attribute__((aligned(4))) = { 77, 65, 84, 69, 82, 73, 65, 76, 95, 73, 78, 68, 73, 67, 69, 83, 95, 73, 78, 84, 49, 54, 0 };
extern const unsigned char pool_00B0[24]; const unsigned char pool_00B0[24] __attribute__((aligned(8))) = { 77, 65, 84, 69, 82, 73, 65, 76, 95, 73, 78, 68, 73, 67, 69, 83, 95, 77, 65, 88, 95, 73, 68, 0 };
extern const unsigned char pool_00C8[32]; const unsigned char pool_00C8[32] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0 };
extern const unsigned char pool_00E8[18]; const unsigned char pool_00E8[18] = { 83, 85, 66, 80, 65, 82, 84, 95, 84, 82, 73, 65, 78, 71, 76, 69, 83, 0 };
extern const unsigned char pool_00FC[14]; const unsigned char pool_00FC[14] __attribute__((aligned(4))) = { 83, 85, 66, 80, 65, 82, 84, 95, 83, 72, 65, 80, 69, 0 };
extern const unsigned char pool_0110[16]; const unsigned char pool_0110[16] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
extern const unsigned char pool_0120[18]; const unsigned char pool_0120[18] = { 73, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0134[26]; const unsigned char pool_0134[26] __attribute__((aligned(4))) = { 77, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0150[12]; const unsigned char pool_0150[12] __attribute__((aligned(4))) = { 83, 117, 98, 112, 97, 114, 116, 84, 121, 112, 101, 0 };
extern const unsigned char pool_015C[60]; const unsigned char pool_015C[60] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0198[5]; const unsigned char pool_0198[5] = { 116, 121, 112, 101, 0 };
extern const unsigned char pool_01A0[26]; const unsigned char pool_01A0[26] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_01BC[17]; const unsigned char pool_01BC[17] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_01D0[18]; const unsigned char pool_01D0[18] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 101, 120, 66, 97, 115, 101, 0 };
extern const unsigned char pool_01E4[22]; const unsigned char pool_01E4[22] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 73, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_01FC[13]; const unsigned char pool_01FC[13] __attribute__((aligned(4))) = { 110, 117, 109, 77, 97, 116, 101, 114, 105, 97, 108, 115, 0 };
extern const unsigned char pool_020C[13]; const unsigned char pool_020C[13] __attribute__((aligned(4))) = { 109, 97, 116, 101, 114, 105, 97, 108, 66, 97, 115, 101, 0 };
extern const unsigned char pool_021C[18]; const unsigned char pool_021C[18] __attribute__((aligned(4))) = { 110, 117, 109, 84, 114, 105, 97, 110, 103, 108, 101, 83, 104, 97, 112, 101, 115, 0 };
extern const unsigned char pool_0230[11]; const unsigned char pool_0230[11] __attribute__((aligned(4))) = { 118, 101, 114, 116, 101, 120, 66, 97, 115, 101, 0 };
extern const unsigned char pool_023C[15]; const unsigned char pool_023C[15] __attribute__((aligned(2))) = { 118, 101, 114, 116, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_024C[12]; const unsigned char pool_024C[12] __attribute__((aligned(2))) = { 110, 117, 109, 86, 101, 114, 116, 105, 99, 101, 115, 0 };
extern const unsigned char pool_0258[10]; const unsigned char pool_0258[10] = { 101, 120, 116, 114, 117, 115, 105, 111, 110, 0 };
extern const unsigned char pool_0264[10]; const unsigned char pool_0264[10] __attribute__((aligned(4))) = { 105, 110, 100, 101, 120, 66, 97, 115, 101, 0 };
extern const unsigned char pool_0270[14]; const unsigned char pool_0270[14] __attribute__((aligned(4))) = { 105, 110, 100, 101, 120, 83, 116, 114, 105, 100, 105, 110, 103, 0 };
extern const unsigned char pool_0280[13]; const unsigned char pool_0280[13] __attribute__((aligned(4))) = { 115, 116, 114, 105, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0290[23]; const unsigned char pool_0290[23] __attribute__((aligned(4))) = { 102, 108, 105, 112, 65, 108, 116, 101, 114, 110, 97, 116, 101, 84, 114, 105, 97, 110, 103, 108, 101, 115, 0 };
extern const unsigned char pool_02A8[15]; const unsigned char pool_02A8[15] __attribute__((aligned(2))) = { 116, 114, 105, 97, 110, 103, 108, 101, 79, 102, 102, 115, 101, 116, 0 };
extern const unsigned char pool_02B8[44]; const unsigned char pool_02B8[44] __attribute__((aligned(2))) = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 40, 255, 255, 255, 255 };
extern const unsigned char pool_02E4[12]; const unsigned char pool_02E4[12] = { 99, 104, 105, 108, 100, 83, 104, 97, 112, 101, 115, 0 };
extern const unsigned char pool_02F0[10]; const unsigned char pool_02F0[10] = { 111, 102, 102, 115, 101, 116, 83, 101, 116, 0 };
extern const unsigned char pool_02FC[12]; const unsigned char pool_02FC[12] __attribute__((aligned(4))) = { 114, 111, 116, 97, 116, 105, 111, 110, 83, 101, 116, 0 };
extern const unsigned char pool_0308[9]; const unsigned char pool_0308[9] = { 114, 111, 116, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0314[12]; const unsigned char pool_0314[12] __attribute__((aligned(4))) = { 116, 114, 97, 110, 115, 108, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_0320[120]; const unsigned char pool_0320[120] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 20, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0 };
extern const unsigned char pool_0398[23]; const unsigned char pool_0398[23] = { 110, 117, 109, 66, 105, 116, 115, 70, 111, 114, 83, 117, 98, 112, 97, 114, 116, 73, 110, 100, 101, 120, 0 };
extern const unsigned char pool_03B0[8]; const unsigned char pool_03B0[8] __attribute__((aligned(2))) = { 115, 99, 97, 108, 105, 110, 103, 0 };
extern const unsigned char pool_03B8[16]; const unsigned char pool_03B8[16] = { 97, 97, 98, 98, 72, 97, 108, 102, 69, 120, 116, 101, 110, 116, 115, 0 };
extern const unsigned char pool_03C8[11]; const unsigned char pool_03C8[11] = { 97, 97, 98, 98, 67, 101, 110, 116, 101, 114, 0 };
extern const unsigned char pool_03D4[18]; const unsigned char pool_03D4[18] __attribute__((aligned(2))) = { 116, 114, 105, 97, 110, 103, 108, 101, 115, 83, 117, 98, 112, 97, 114, 116, 115, 0 };
extern const unsigned char pool_03E8[15]; const unsigned char pool_03E8[15] __attribute__((aligned(4))) = { 115, 104, 97, 112, 101, 115, 83, 117, 98, 112, 97, 114, 116, 115, 0 };
extern const unsigned char pool_03F8[12]; const unsigned char pool_03F8[12] __attribute__((aligned(2))) = { 119, 101, 108, 100, 105, 110, 103, 73, 110, 102, 111, 0 };
extern const unsigned char pool_0404[12]; const unsigned char pool_0404[12] = { 119, 101, 108, 100, 105, 110, 103, 84, 121, 112, 101, 0 };
extern const unsigned char pool_0410[25]; const unsigned char pool_0410[25] = { 101, 109, 98, 101, 100, 100, 101, 100, 84, 114, 105, 97, 110, 103, 108, 101, 115, 83, 117, 98, 112, 97, 114, 116, 0 };
extern const unsigned char pool_042C[15]; const unsigned char pool_042C[15] __attribute__((aligned(4))) = { 116, 114, 105, 97, 110, 103, 108, 101, 82, 97, 100, 105, 117, 115, 0 };
extern const unsigned char pool_043C[6]; const unsigned char pool_043C[6] __attribute__((aligned(2))) = { 112, 97, 100, 49, 54, 0 };
extern const unsigned char pool_0448[48]; const unsigned char pool_0448[48] __attribute__((aligned(8))) = { 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 0, 0, 0, 44, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 6, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpExtendedMeshShapeSubpart");
    pool_use_string("hkpExtendedMeshShapeTrianglesSubpart");
    pool_use_string("hkpExtendedMeshShapeShapesSubpart");
    pool_use_string("hkpExtendedMeshShape");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__20hkpExtendedMeshShapeF24hkFinishLoadedObjectFlag(void *, hkFinishFlag_);
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__dt__Q220hkpExtendedMeshShape13ShapesSubpartFv(hkpExtendedMeshShape::ShapesSubpart *, int);

// 0x80378BA8, size 0x4, finishLoadedObjecthkpExtendedMeshShapeSubpart
extern "C" void finishLoadedObjecthkpExtendedMeshShapeSubpart__FPv(void *a1) {
}

// 0x80378BAC, size 0x4, cleanupLoadedObjecthkpExtendedMeshShapeSubpart
extern "C" void cleanupLoadedObjecthkpExtendedMeshShapeSubpart__FPv(void *a1) {
}

// 0x80378BB0, size 0x4, finishLoadedObjecthkpExtendedMeshShapeTrianglesSubpart
extern "C" void finishLoadedObjecthkpExtendedMeshShapeTrianglesSubpart__FPv(void *a1) {
}

// 0x80378BB4, size 0x4, cleanupLoadedObjecthkpExtendedMeshShapeTrianglesSubpart
extern "C" void cleanupLoadedObjecthkpExtendedMeshShapeTrianglesSubpart__FPv(void *a1) {
}

// 0x80378BB8, size 0x4, finishLoadedObjecthkpExtendedMeshShapeShapesSubpart
extern "C" void finishLoadedObjecthkpExtendedMeshShapeShapesSubpart__FPv(void *a1) {
}

// 0x80378BBC, size 0x8, cleanupLoadedObjecthkpExtendedMeshShapeShapesSubpart
extern "C" int cleanupLoadedObjecthkpExtendedMeshShapeShapesSubpart__FPv(void *a1) {
    return (int)__dt__Q220hkpExtendedMeshShape13ShapesSubpartFv((hkpExtendedMeshShape::ShapesSubpart *)a1, -1);
}

// 0x80378BC4, size 0x34, finishLoadedObjecthkpExtendedMeshShape
extern "C" void finishLoadedObjecthkpExtendedMeshShape__FPv(void *p) {
    hkFinishFlag_ f;
    f.m_finishing = 1;
    if (p) __ct__20hkpExtendedMeshShapeF24hkFinishLoadedObjectFlag(p, f);
}

// 0x80378BF8, size 0x14, cleanupLoadedObjecthkpExtendedMeshShape
extern "C" void cleanupLoadedObjecthkpExtendedMeshShape__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x80378C0C, size 0x48, getVtablehkpExtendedMeshShape
extern "C" void *getVtablehkpExtendedMeshShape__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0xc0]; } u;
    hkFinishFlag_ f;
    f.m_finishing = 0;
    void *p = hkPlacementNew(u.buf);
    if (p) __ct__20hkpExtendedMeshShapeF24hkFinishLoadedObjectFlag(p, f);
    return u.ptr;
}

// 0x80378C54, size 0x20C, TODO: __sinit_\hkpExtendedMeshShapeClass_cpp
