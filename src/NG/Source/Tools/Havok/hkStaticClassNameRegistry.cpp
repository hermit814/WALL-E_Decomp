// hkStaticClassNameRegistry.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[26]; const unsigned char pool_0000[26] = { 104, 107, 83, 116, 97, 116, 105, 99, 67, 108, 97, 115, 115, 78, 97, 109, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void checkIfReady__25hkStaticClassNameRegistryCFv(hkStaticClassNameRegistry *self);
extern "C" int __vt__25hkStaticClassNameRegistry[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int getName__7hkClassCFv(hkClass *);
extern "C" void recomputeClassMemberOffsets__13hkVersionUtilFPCP7hkClassi(hkClass *const *, int);
extern "C" int strCmp__8hkStringFPCcPCc(const char *, const char *);

// 0x80457900, size 0x28, hkStaticClassNameRegistry::constructor
extern "C" void *__ct__25hkStaticClassNameRegistryFPCPC7hkClassiPCc(hkStaticClassNameRegistry *self, const hkClass *const *a1, int a2, const char *a3) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__25hkStaticClassNameRegistry;
    self->m_classes = (hkClass **)a1;
    self->m_classVersion = a2;
    self->m_ready = 1;
    self->m_name = (char *)a3;
    return self;
}

// 0x80457928, size 0x8, hkStaticClassNameRegistry::getName
extern "C" int getName__25hkStaticClassNameRegistryCFv(hkStaticClassNameRegistry *self) {
    return (int)self->m_name;
}

// 0x80457930, size 0x9C, TODO: getClasses__25hkStaticClassNameRegistryCFR19hkArray<PC7hkClass>
// 0x804579CC, size 0x98, hkStaticClassNameRegistry::getClassByName
extern "C" int getClassByName__25hkStaticClassNameRegistryCFPCc(hkStaticClassNameRegistry *a0, const char *a1) {
    checkIfReady__25hkStaticClassNameRegistryCFv(a0);
    int v1 = 0;
    while (a0->m_classes[v1]) {
        int t1 = getName__7hkClassCFv(a0->m_classes[v1]);
        if (!strCmp__8hkStringFPCcPCc(a1, (const char *)t1)) {
            return (int)a0->m_classes[v1];
        }
        v1++;
    }
    return 0;
}

// 0x80457A64, size 0x48, hkStaticClassNameRegistry::checkIfReady
extern "C" void checkIfReady__25hkStaticClassNameRegistryCFv(hkStaticClassNameRegistry *self) {
    if (!self->m_ready) {
        recomputeClassMemberOffsets__13hkVersionUtilFPCP7hkClassi(self->m_classes, self->m_classVersion);
        self->m_ready = 1;
    }
}

// 0x80457AAC, size 0x54, hkStaticClassNameRegistry::destructor
extern "C" void *__dt__25hkStaticClassNameRegistryFv(hkStaticClassNameRegistry *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 21);
    }
    return self;
}
