// hkNativeFileSystem.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// 0x8034F0CC, size 0x9C, TODO: nativeHavokToPlatformConvertPath__18hkNativeFileSystemFPCcR10hkArray<c>
// 0x8034F168, size 0xC, hkBool::constructor
extern "C" void *__ct__6hkBoolFRC6hkBool(hkBool *self, const hkBool *a1) {
    self->m_bool = a1->m_bool;
    return self;
}
