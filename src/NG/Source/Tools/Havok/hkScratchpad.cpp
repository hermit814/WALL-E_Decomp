// hkScratchpad.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[17]; const unsigned char pool_0000[17] = { 104, 107, 70, 97, 107, 101, 83, 99, 114, 97, 116, 99, 104, 112, 97, 100, 0 };
extern const unsigned char pool_0014[13]; const unsigned char pool_0014[13] __attribute__((aligned(4))) = { 104, 107, 83, 99, 114, 97, 116, 99, 104, 112, 97, 100, 0 };
extern const unsigned char pool_0024[26]; const unsigned char pool_0024[26] __attribute__((aligned(4))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 83, 99, 114, 97, 116, 99, 104, 112, 97, 100, 62, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__16hkFakeScratchpad[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x80355278, size 0x6C, hkScratchpadcreate
extern "C" void hkScratchpadcreate__Fv(void) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 16416, 21);
    *(unsigned short *)((char *)t2 + 0x4) = 16416;
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(int *)((char *)t2 + 0x8) = t2 + 32;
        *(int *)((char *)t2 + 0xc) = 16384;
        *(unsigned char *)((char *)t2 + 0x10) = 0;
        *(int *)t2 = (int)__vt__16hkFakeScratchpad;
    }
}

// 0x803552E4, size 0x30, hkFakeScratchpad::constructor
extern "C" void *__ct__16hkFakeScratchpadFv(void *self) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(void **)((char *)self + 0x8) = ((char *)self + 0x20);
    *(int *)((char *)self + 0xc) = 16384;
    *(unsigned char *)((char *)self + 0x10) = 0;
    *(int *)self = (int)__vt__16hkFakeScratchpad;
    return self;
}

// 0x80355314, size 0x54, hkFakeScratchpad::destructor
extern "C" void *__dt__16hkFakeScratchpadFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}

// 0x80355368, size 0x34, TODO: __sinit_\hkScratchpad_cpp
