// hkTypeInfoRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[19]; const unsigned char pool_0000[19] = { 104, 107, 84, 121, 112, 101, 73, 110, 102, 111, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
extern const unsigned char pool_0018[32]; const unsigned char pool_0018[32] __attribute__((aligned(8))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 84, 121, 112, 101, 73, 110, 102, 111, 82, 101, 103, 105, 115, 116, 114, 121, 62, 0 };
// 0x8035964C, size 0x78, TODO: hkTypeInfoRegistrycreate__Fv
// 0x803596C4, size 0xA8, TODO: merge__18hkTypeInfoRegistryFRC18hkTypeInfoRegistry
// 0x8035976C, size 0x68, TODO: cleanupLoadedObject__18hkTypeInfoRegistryCFPvPCc
// 0x803597D4, size 0x70, TODO: finishLoadedObject__18hkTypeInfoRegistryCFPvPCc
// 0x80359844, size 0x10, TODO: registerTypeInfo__18hkTypeInfoRegistryFPC10hkTypeInfo
// 0x80359854, size 0x35C, hkTypeInfoRegistry::destructor: defined inline in the class, emitted by instances_hkTypeInfoRegistry below
// 0x80359BB0, size 0x34, TODO: __sinit_\hkTypeInfoRegistry_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkTypeInfoRegistry(void *p) {
    ((hkTypeInfoRegistry *)p)->hkTypeInfoRegistry::~hkTypeInfoRegistry();
}
#pragma dont_inline reset
