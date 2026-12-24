// hkDefaultClassNameRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[27]; const unsigned char pool_0000[27] = { 104, 107, 68, 101, 102, 97, 117, 108, 116, 67, 108, 97, 115, 115, 78, 97, 109, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
extern const unsigned char pool_0020[40]; const unsigned char pool_0020[40] __attribute__((aligned(8))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 68, 101, 102, 97, 117, 108, 116, 67, 108, 97, 115, 115, 78, 97, 109, 101, 82, 101, 103, 105, 115, 116, 114, 121, 62, 0 };
extern const unsigned char pool_0048[27]; const unsigned char pool_0048[27] = { 104, 107, 68, 121, 110, 97, 109, 105, 99, 67, 108, 97, 115, 115, 78, 97, 109, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
extern const unsigned char pool_0064[20]; const unsigned char pool_0064[20] __attribute__((aligned(2))) = { 104, 107, 67, 108, 97, 115, 115, 78, 97, 109, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_5_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int *); };
struct VObj_0_7_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int, int); };
struct VObj_0_7_76FD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkClass *, int); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x8034B4D4, size 0x8C, TODO: hkDefaultClassNameRegistrycreate__Fv
// 0x8034B560, size 0x35C, hkDynamicClassNameRegistry::destructor: defined inline in the class, emitted by instances_hkDefaultClassNameRegistry below
// 0x8034B8BC, size 0x9C, TODO: merge__26hkDynamicClassNameRegistryFRC23hkStringMap<PC7hkClass>
// 0x8034B958, size 0x5C, TODO: registerClass__26hkDynamicClassNameRegistryFPC7hkClassPCc
// 0x8034B9B4, size 0x23C, hkDynamicClassNameRegistry::merge
extern "C" void merge__26hkDynamicClassNameRegistryFRC19hkClassNameRegistry(void *a0, const hkClassNameRegistry *a1) {
    hkArray<int> tmp1;
    ((VObj_0_5_75F4 *)a1)->f5((int *)&tmp1);
    for (int v2 = 0; v2 < tmp1.m_size; v2++) {
        ((VObj_0_7_C6DC *)a0)->f7(tmp1.m_data[v2], 0);
    }
}

// 0x8034BBF0, size 0x60, hkDynamicClassNameRegistry::registerList
extern "C" void registerList__26hkDynamicClassNameRegistryFPCPC7hkClass(void *a0, const hkClass *const *a1) {
    const hkClass *const *v1 = a1;
    while (*v1) {
        ((VObj_0_7_76FD *)a0)->f7(*v1, 0);
        v1++;
    }
}

// 0x8034BC50, size 0xA8, TODO: getClasses__26hkDynamicClassNameRegistryCFR19hkArray<PC7hkClass>
// 0x8034BCF8, size 0xC, TODO: getClassByName__26hkDynamicClassNameRegistryCFPCc
// 0x8034BD04, size 0x8, hkDynamicClassNameRegistry::setName
extern "C" void setName__26hkDynamicClassNameRegistryFPCc(void *self, const char *a1) {
    *(const char **)((char *)self + 0x8) = a1;
}

// 0x8034BD0C, size 0x8, hkDynamicClassNameRegistry::getName
extern "C" int getName__26hkDynamicClassNameRegistryCFv(void *self) {
    return *(int *)((char *)self + 0x8);
}

// 0x8034BD14, size 0x384, hkDefaultClassNameRegistry::destructor: defined inline in the class, emitted by instances_hkDefaultClassNameRegistry below
// 0x8034C098, size 0x34, TODO: __sinit_\hkDefaultClassNameRegistry_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkDefaultClassNameRegistry(void *p) {
    ((hkDynamicClassNameRegistry *)p)->hkDynamicClassNameRegistry::~hkDynamicClassNameRegistry();
    ((hkDefaultClassNameRegistry *)p)->hkDefaultClassNameRegistry::~hkDefaultClassNameRegistry();
}
#pragma dont_inline reset
