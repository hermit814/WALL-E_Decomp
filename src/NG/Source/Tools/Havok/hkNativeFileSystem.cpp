// hkNativeFileSystem.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" void strCpy__8hkStringFPcPCc(char *, const char *);
extern "C" int strLen__8hkStringFPCc(const char *);
#endif

#ifdef NON_MATCHING
// 0x8034F0CC, size 0x9C, hkNativeFileSystem::nativeHavokToPlatformConvertPath. Compiles, but does not match the original code.
int hkNativeFileSystem::nativeHavokToPlatformConvertPath(const char *a0, hkArray<char> &a1) {
    int t1 = strLen__8hkStringFPCc((const char *)this) + 1;
    if ((*(int *)((char *)a0 + 0x8) & 0x3fffffff) < t1) {
        int v1 = t1;
        if (t1 < (*(int *)((char *)a0 + 0x8) & 0x3fffffff) << 1) {
            v1 = (*(int *)((char *)a0 + 0x8) & 0x3fffffff) << 1;
        }
        _reserve__11hkArrayUtilFPvii((void *)a0, v1, 1);
    }
    *(int *)((char *)a0 + 0x4) = t1;
    strCpy__8hkStringFPcPCc((char *)*(int *)a0, (const char *)this);
    *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x4) + *(int *)a0) - 0x1) = 0;
    return *(int *)a0;
}
#endif

// 0x8034F168, size 0xC, hkBool::constructor
extern "C" void *__ct__6hkBoolFRC6hkBool(hkBool *self, const hkBool *a1) {
    self->m_bool = a1->m_bool;
    return self;
}
