// hkString.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void strCpy__8hkStringFPcPCc(char *a1, const char *a2);
extern "C" int strLen__8hkStringFPCc(const char *a1);
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void *memmove(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int strcmp(const char *, const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned long strlen(const char *);
extern "C" int strncmp(const char *, const char *, unsigned long);
#ifdef NON_MATCHING
extern "C" void memCpy__8hkStringFPvPCvi(void *a0, const void *a1, int a2);
extern "C" int vsnprintf(char *, unsigned long, const char *, void *);
extern "C" int vsprintf(char *, const char *, void *);
#endif

// 0x803564F8, size 0x2C, hkString::toLower
extern "C" char toLower__8hkStringFc(char a0) {
    int v1 = 0;
    if ((unsigned char)(a0 - 65) <= 25) {
        v1 = 1;
    }
    if (!v1) {
        return a0;
    }
    return (signed char)(a0 + 32);
}

#ifdef NON_MATCHING
// 0x80356524, size 0x64, hkString::vsnprintf. Compiles, but does not match the original code.
extern "C" void vsnprintf__8hkStringFPciPCcPv(char *a0, int a1, const char *a2, void *a3) {
    int tmp1[7];
    memCpy__8hkStringFPvPCvi(tmp1, a3, 12);
    vsnprintf(a0, a1, a2, tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x80356588, size 0x8C, hkString::snprintf. Compiles, but does not match the original code.
extern "C" void snprintf__8hkStringFPciPCce(void *self, char *a1, int a2, const char *a3, ...) {
    __va_list_struct ap;
    __builtin_va_info(&ap);
    vsnprintf((char *)self, (unsigned long)a1, (const char *)a2, &ap);
}
#endif

#ifdef NON_MATCHING
// 0x80356614, size 0x8C, hkString::sprintf. Compiles, but does not match the original code.
extern "C" void sprintf__8hkStringFPcPCce(void *self, char *a1, const char *a2, ...) {
    __va_list_struct ap;
    __builtin_va_info(&ap);
    vsprintf((char *)self, a1, &ap);
}
#endif

// 0x803566A0, size 0x4, hkString::strCmp
extern "C" int strCmp__8hkStringFPCcPCc(const char *a1, const char *a2) {
    return strcmp(a1, a2);
}

// 0x803566A4, size 0x4, hkString::strNcmp
extern "C" int strNcmp__8hkStringFPCcPCci(const char *a1, const char *a2, int a3) {
    return strncmp(a1, a2, a3);
}

// 0x803566A8, size 0xCC, TODO: strCasecmp__8hkStringFPCcPCc
// 0x80356774, size 0x4, hkString::strCpy
extern "C" void strCpy__8hkStringFPcPCc(char *a1, const char *a2) {
    strcpy(a1, a2);
}

// 0x80356778, size 0x4, hkString::strLen
extern "C" int strLen__8hkStringFPCc(const char *a1) {
    return strlen(a1);
}

// 0x8035677C, size 0x58, hkString::strDup
extern "C" int strDup__8hkStringFPCc(const char *a1) {
    int t1 = strLen__8hkStringFPCc(a1) + 1;
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, t1, 22);
    strCpy__8hkStringFPcPCc((char *)t3, a1);
    return t3;
}

#ifdef NON_MATCHING
// 0x803567D4, size 0xC8, hkString::memCpy. Compiles, but does not match the original code.
extern "C" void memCpy__8hkStringFPvPCvi(void *a0, const void *a1, int a2) {
    if (a2 <= 0) {
        return;
    }
    int i;
    for (i = 0; i < a2; i++) {
        ((unsigned char *)a0)[i] = ((unsigned char *)a1)[i];
    }
}
#endif

// 0x8035689C, size 0x4, hkString::memMove
extern "C" void memMove__8hkStringFPvPCvi(void *a1, const void *a2, int a3) {
    memmove(a1, a2, a3);
}

// 0x803568A0, size 0x4, hkString::memSet
extern "C" void memSet__8hkStringFPvii(void *a1, int a2, int a3) {
    memset(a1, a2, a3);
}
