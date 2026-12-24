// hkBuiltinTypeRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[15]; const unsigned char pool_0000[15] = { 72, 97, 118, 111, 107, 45, 53, 46, 53, 46, 48, 45, 114, 49, 0 };
extern const unsigned char pool_0010[29]; const unsigned char pool_0010[29] __attribute__((aligned(2))) = { 104, 107, 68, 101, 102, 97, 117, 108, 116, 66, 117, 105, 108, 116, 105, 110, 84, 121, 112, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
extern const unsigned char pool_0030[22]; const unsigned char pool_0030[22] __attribute__((aligned(4))) = { 104, 107, 66, 117, 105, 108, 116, 105, 110, 84, 121, 112, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
extern const unsigned char pool_0048[35]; const unsigned char pool_0048[35] __attribute__((aligned(4))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 66, 117, 105, 108, 116, 105, 110, 84, 121, 112, 101, 82, 101, 103, 105, 115, 116, 114, 121, 62, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x80451E88, size 0xA4, TODO: addType__21hkBuiltinTypeRegistryFP10hkTypeInfoP7hkClass
// 0x80451F2C, size 0x118, TODO: hkCreateBuiltInTypeRegistry__Fv
// 0x80452044, size 0xC, TODO: getVtableClassRegistry__28hkDefaultBuiltinTypeRegistryFv
// 0x80452050, size 0xC, TODO: getClassNameRegistry__28hkDefaultBuiltinTypeRegistryFv
// 0x8045205C, size 0xC, TODO: getLoadedObjectRegistry__28hkDefaultBuiltinTypeRegistryFv
// 0x80452068, size 0x54, hkDefaultBuiltinTypeRegistry::destructor
extern "C" void *__dt__28hkDefaultBuiltinTypeRegistryFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
    }
    return self;
}

// 0x804520BC, size 0x70, TODO: __sinit_\hkBuiltinTypeRegistry_cpp
