// broadPhaseBatchAddUnitTest.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[22]; const unsigned char pool_0000[22] = { 104, 107, 112, 83, 105, 109, 112, 108, 101, 83, 104, 97, 112, 101, 80, 104, 97, 110, 116, 111, 109, 0 };
extern const unsigned char pool_0018[16]; const unsigned char pool_0018[16] __attribute__((aligned(4))) = { 104, 107, 112, 83, 104, 97, 112, 101, 80, 104, 97, 110, 116, 111, 109, 0 };
extern const unsigned char pool_0028[11]; const unsigned char pool_0028[11] = { 104, 107, 112, 80, 104, 97, 110, 116, 111, 109, 0 };
extern const unsigned char pool_0034[15]; const unsigned char pool_0034[15] __attribute__((aligned(2))) = { 104, 107, 112, 87, 111, 114, 108, 100, 79, 98, 106, 101, 99, 116, 0 };
// 0x8035BCDC, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_broadPhaseBatchAddUnitTest below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_broadPhaseBatchAddUnitTest(void *p) {
    ((hkArray<hkpPhantom *> *)p)->~hkArray();
}
#pragma dont_inline reset
