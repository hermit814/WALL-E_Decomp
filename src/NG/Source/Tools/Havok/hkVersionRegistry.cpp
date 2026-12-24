// hkVersionRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[18]; const unsigned char pool_0000[18] = { 104, 107, 86, 101, 114, 115, 105, 111, 110, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
extern const unsigned char pool_0014[31]; const unsigned char pool_0014[31] __attribute__((aligned(4))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 86, 101, 114, 115, 105, 111, 110, 82, 101, 103, 105, 115, 116, 114, 121, 62, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__17hkVersionRegistryFv(void *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int getDynamicClassNameRegistry__17hkVersionRegistryCFPCc(void *, const char *);
extern "C" int strCmp__8hkStringFPCcPCc(const char *, const char *);

// 0x80458D74, size 0x28, strEqual
extern "C" int strEqual__FPCcPCc(const char *a1, const char *a2) {
    return strCmp__8hkStringFPCcPCc(a1, a2) == 0;
}

// 0x80458D9C, size 0x90, hkVersionRegistry::constructor
hkVersionRegistry::hkVersionRegistry() : m_updaters(StaticLinkedUpdaters, getNumElements(StaticLinkedUpdaters), getNumElements(StaticLinkedUpdaters)) {

}

// 0x80458E2C, size 0x24, TODO: getNumElements<CQ217hkVersionRegistry7Updater>__FPPCQ217hkVersionRegistry7Updater_i
// 0x80458E50, size 0x598, hkVersionRegistry::destructor
hkVersionRegistry::~hkVersionRegistry() {
    for (Dummy *it = m_versionToClassNameRegistryMap.getIterator(); m_versionToClassNameRegistryMap.isValid(it); it = m_versionToClassNameRegistryMap.getNext(it)) {
        m_versionToClassNameRegistryMap.getValue(it)->removeReference();
    }
    m_versionToClassNameRegistryMap.clear();
}

// 0x804593E8, size 0x6C, hkArray<..>::pushBack: instance of a class template, emitted by instances_hkVersionRegistry below
// 0x80459454, size 0x2FC, TODO: getVersionPath__17hkVersionRegistryCFPCcPCcR40hkArray<PCQ217hkVersionRegistry7Updater>
// 0x80459750, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkVersionRegistry below
// 0x80459758, size 0x1F0, hkArray<..>::setSize: instance of a class template, emitted by instances_hkVersionRegistry below
// 0x80459948, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkVersionRegistry below
// 0x80459958, size 0xA4, TODO: getStaticClassRegistry__FPCcR38hkArray<PC25hkStaticClassNameRegistry>
// 0x804599FC, size 0x4, hkVersionRegistry::getClassNameRegistry
extern "C" int getClassNameRegistry__17hkVersionRegistryCFPCc(void *self, const char *a1) {
    return getDynamicClassNameRegistry__17hkVersionRegistryCFPCc(self, a1);
}

// 0x80459A00, size 0xAE4, TODO: getDynamicClassNameRegistry__17hkVersionRegistryCFPCc
// 0x8045A4E4, size 0x24, TODO: getNumElements<C25hkStaticClassNameRegistry>__FPPC25hkStaticClassNameRegistry_i
// 0x8045A508, size 0x44, hkVersionRegistrycreate
extern "C" void hkVersionRegistrycreate__Fv(void) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 36, 21);
    *(unsigned short *)((char *)t2 + 0x4) = 36;
    if (t2) {
        __ct__17hkVersionRegistryFv((void *)t2);
    }
}

// 0x8045A54C, size 0x34, TODO: __sinit_\hkVersionRegistry_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkVersionRegistry(void *p) {
    ((hkArray<const hkVersionRegistry::Updater *> *)p)->pushBack(*(const hkVersionRegistry::Updater *const *)p);
    ((const hkArray<const hkVersionRegistry::Updater *> *)p)->getSize();
    ((hkArray<int> *)p)->setSize((int)1, *(const int *)p);
    ((const hkArray<const hkVersionRegistry::Updater *> *)p)->operator[]((int)1);
}
#pragma dont_inline reset
