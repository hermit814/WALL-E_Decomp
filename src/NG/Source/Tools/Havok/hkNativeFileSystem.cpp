#include "hk.h"

const char *hkNativeFileSystem::nativeHavokToPlatformConvertPath(const char *pathIn, hkArray<char> &pathOut) {
    pathOut.setSize(hkString::strLen(pathIn) + 1);
    hkString::strCpy(pathOut.begin(), pathIn);
    pathOut.back() = 0;
    return pathOut.begin();
}

// The original unit also holds the copy constructor of hkBool; nothing in this file calls it
struct hkPlacement {};
inline void *operator new(unsigned long, hkPlacement *p) { return p; }
#pragma dont_inline on
void copyBool(hkPlacement *p, const hkBool &b) { new (p) hkBool(b); }
#pragma dont_inline reset
