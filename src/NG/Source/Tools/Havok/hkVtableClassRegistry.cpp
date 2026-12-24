// hkVtableClassRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[22]; const unsigned char pool_0000[22] = { 104, 107, 86, 116, 97, 98, 108, 101, 67, 108, 97, 115, 115, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
extern const unsigned char pool_0018[35]; const unsigned char pool_0018[35] __attribute__((aligned(4))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 86, 116, 97, 98, 108, 101, 67, 108, 97, 115, 115, 82, 101, 103, 105, 115, 116, 114, 121, 62, 0 };
// 0x8035A9E0, size 0x84, hkVtableClassRegistry::registerList
struct VM__ { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(const void *, const hkClass *); };
extern "C" void registerList__21hkVtableClassRegistryFPCPC10hkTypeInfoPCPC7hkClass(void *a0, const hkTypeInfo *const *a1, const hkClass *const *a2) {
    const hkTypeInfo *const *v1 = a1;
    const hkClass *const *v2 = a2;
    while (*v1 && *v2) {
        if ((*v1)->m_vtable) {
            ((VM__ *)a0)->v3((*v1)->m_vtable, *v2);
        }
        v1++;
        v2++;
    }
}

// 0x8035AA64, size 0x8, TODO: registerVtable__21hkVtableClassRegistryFPCvPC7hkClass
// 0x8035AA6C, size 0x6C, TODO: hkVtableClassRegistrycreate__Fv
// 0x8035AAD8, size 0x1EC, hkVtableClassRegistry::destructor: defined inline in the class, emitted by instances_hkVtableClassRegistry below
// 0x8035ACC4, size 0x34, TODO: __sinit_\hkVtableClassRegistry_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkVtableClassRegistry(void *p) {
    ((hkVtableClassRegistry *)p)->hkVtableClassRegistry::~hkVtableClassRegistry();
}
#pragma dont_inline reset
