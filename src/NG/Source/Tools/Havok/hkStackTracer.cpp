// hkStackTracer.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[14]; const unsigned char pool_0000[14] = { 104, 107, 83, 116, 97, 99, 107, 84, 114, 97, 99, 101, 114, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("No stack trace available");
}
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__13hkStackTracer[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x803554E4, size 0x18, hkStackTracer::constructor
extern "C" void *__ct__13hkStackTracerFv(void *self) {
    *(unsigned short *)((char *)self + 0x6) = 1;
    *(int *)self = (int)__vt__13hkStackTracer;
    return self;
}

// 0x803554FC, size 0x54, hkStackTracer::destructor
extern "C" void *__dt__13hkStackTracerFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}

// 0x80355550, size 0x18, hkStackTracer::dumpStackTrace
extern "C" void dumpStackTrace__13hkStackTracerFPCUliPFPCcPv_vPv(void *self, const unsigned long *a1, int a2, void *a3, void *a4) {
    ((void (*)(char *, void *))a3)("No stack trace available", a4);
}

// 0x80355568, size 0x8, hkStackTracer::getStackTrace
extern "C" int getStackTrace__13hkStackTracerFPUli(void *self, unsigned long *a1, int a2) {
    return 0;
}
