// hkStreamReader.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
struct VObj_0_4_321F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int *, int); };
#endif

#ifdef NON_MATCHING
// 0x8035645C, size 0x84, hkStreamReader::skip. Compiles, but does not match the original code.
extern "C" void skip__14hkStreamReaderFi(void *a0, int a1) {
    int v2;
    int t1;
    for (v2 = a1; v2; v2 -= t1) {
        int v3 = 512;
        if (v2 <= 512) {
            v3 = v2;
        }
        int tmp1[131];
        t1 = ((VObj_0_4_321F *)a0)->f4(tmp1, v3);
        if (!t1) {
            break;
        }
    }
}
#endif

// 0x803564E0, size 0x8, hkStreamReader::markSupported
extern "C" int markSupported__14hkStreamReaderCFv(void *self) {
    return 0;
}

// 0x803564E8, size 0x8, hkStreamReader::setMark
extern "C" int setMark__14hkStreamReaderFi(void *self, int a1) {
    return 1;
}

// 0x803564F0, size 0x8, hkStreamReader::rewindToMark
extern "C" int rewindToMark__14hkStreamReaderFv(void *self) {
    return 1;
}
