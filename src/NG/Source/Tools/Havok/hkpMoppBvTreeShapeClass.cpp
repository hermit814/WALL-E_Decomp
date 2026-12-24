// hkpMoppBvTreeShapeClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[5]; const unsigned char pool_0000[5] = { 99, 111, 100, 101, 0 };
extern const unsigned char pool_0008[9]; const unsigned char pool_0008[9] __attribute__((aligned(4))) = { 109, 111, 112, 112, 68, 97, 116, 97, 0 };
extern const unsigned char pool_0014[13]; const unsigned char pool_0014[13] __attribute__((aligned(4))) = { 109, 111, 112, 112, 68, 97, 116, 97, 83, 105, 122, 101, 0 };
extern const unsigned char pool_0024[13]; const unsigned char pool_0024[13] __attribute__((aligned(4))) = { 99, 111, 100, 101, 73, 110, 102, 111, 67, 111, 112, 121, 0 };
extern const unsigned char pool_0038[96]; const unsigned char pool_0038[96] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 25, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 4, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 4, 0, 0, 32, 0, 0, 0, 0 };
extern const unsigned char pool_0098[6]; const unsigned char pool_0098[6] = { 99, 104, 105, 108, 100, 0 };
extern const unsigned char pool_00A0[10]; const unsigned char pool_00A0[10] __attribute__((aligned(4))) = { 99, 104, 105, 108, 100, 83, 105, 122, 101, 0 };
extern const unsigned char pool_00B0[48]; const unsigned char pool_00B0[48] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 56, 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkMoppBvTreeShapeBase");
    pool_use_string("hkpMoppBvTreeShape");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__18hkpMoppBvTreeShape[];
extern "C" int __vt__23hkpSingleShapeContainer[];

#ifdef NON_MATCHING
// 0x80383414, size 0x64, finishLoadedObjecthkpMoppBvTreeShape. Compiles, but does not match the original code.
extern "C" int finishLoadedObjecthkpMoppBvTreeShape__FPv(void *a0) {
    if (!a0) {
        return (int)a0;
    }
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(int *)a0 = (int)__vt__18hkpMoppBvTreeShape;
    *(int *)((char *)a0 + 0x30) = (int)__vt__23hkpSingleShapeContainer;
    *(int *)((char *)a0 + 0xc) = 11;
    if (1 != 1) {
        return (int)a0;
    }
    void *t1 = *(void **)((char *)a0 + 0x10);
    *(__vec2x32float__ *)((char *)a0 + 0x20) = *(__vec2x32float__ *)((char *)t1 + 0x10);
    *(__vec2x32float__ *)((char *)a0 + 0x28) = *(__vec2x32float__ *)((char *)t1 + 0x18);
    *(int *)((char *)a0 + 0x14) = *(int *)((char *)t1 + 0x20);
    *(int *)((char *)a0 + 0x18) = *(int *)((char *)t1 + 0x24);
    return (int)a0;
}
#endif

// 0x80383478, size 0x14, cleanupLoadedObjecthkpMoppBvTreeShape
extern "C" void cleanupLoadedObjecthkpMoppBvTreeShape__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x8038348C, size 0x84, getVtablehkpMoppBvTreeShape
struct FLF__ { int m_finishing; };
struct Code__ { char p[0x10]; hkVector4 m_info; int m_data, m_size; };
struct MBT__ { void *vt; unsigned short ms, rc; int ud, m_type; Code__ *m_code; int m_moppData, m_moppDataSize, pad; hkVector4 m_codeInfoCopy; void *vt2; int c[3]; };
static inline void MBT_ct__(MBT__ *p, FLF__ f) {
    p->rc = 1;
    p->vt = (void *)__vt__18hkpMoppBvTreeShape;
    p->vt2 = (void *)__vt__23hkpSingleShapeContainer;
    p->m_type = 11;
    if (f.m_finishing == 1) {
        p->m_codeInfoCopy = p->m_code->m_info;
        p->m_moppData = p->m_code->m_data;
        p->m_moppDataSize = p->m_code->m_size;
    }
}
extern "C" void *getVtablehkpMoppBvTreeShape__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x40]; } u;
    FLF__ f;
    f.m_finishing = 0;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) MBT_ct__((MBT__ *)p, f);
    return u.ptr;
}

// 0x80383510, size 0xFC, TODO: __sinit_\hkpMoppBvTreeShapeClass_cpp
