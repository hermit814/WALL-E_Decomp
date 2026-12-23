// hkVersionCheckingUtils.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[27]; const unsigned char pool_0000[27] = { 104, 107, 82, 101, 110, 97, 109, 101, 100, 67, 108, 97, 115, 115, 78, 97, 109, 101, 82, 101, 103, 105, 115, 116, 114, 121, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };

// 0x80458530, size 0x108, TODO: __ct__26hkRenamedClassNameRegistryFPCQ217hkVersionRegistry11ClassRenamePC19hkClassNameRegistry
// 0x80458638, size 0x5C, TODO: registerRenames__26hkRenamedClassNameRegistryFPCQ217hkVersionRegistry11ClassRename
// 0x80458694, size 0x3B0, TODO: __dt__26hkRenamedClassNameRegistryFv
// 0x80458A44, size 0x60, TODO: getClassByName__26hkRenamedClassNameRegistryCFPCc
// 0x80458AA4, size 0x4, TODO: getWithDefault__49hkStringMap<PCQ217hkVersionRegistry11ClassAction>CFPCcPCQ217hkVersionRegistry11ClassAction
// 0x80458AA8, size 0x20, hkRenamedClassNameRegistry::getClasses
int hkRenamedClassNameRegistry::getClasses(hkArray<const hkClass *> &a0) const {
    int t1 = *(int *)((char *)this + 0x18);
    if (!t1) {
        return t1;
    }
    return ((VObj_0_5_005A *)t1)->f5();
}

// 0x80458AC8, size 0x24, hkRenamedClassNameRegistry::getName
extern "C" int getName__26hkRenamedClassNameRegistryCFv(void *self) {
    int t1 = *(int *)((char *)self + 0x18);
    if (t1) {
        return ((VObj_0_3_005A *)t1)->f3();
    } else {
        return 0;
    }
}

// 0x80458AEC, size 0x8, hkArray<..>::insertAt: instance of a class template, made by instances_hkVersionCheckingUtils below
// 0x80458AF4, size 0x280, hkArray<..>::insertAt: instance of a class template, made by instances_hkVersionCheckingUtils below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkVersionCheckingUtils(void *p) {
    ((hkArray<const hkVersionRegistry::ClassAction *> *)p)->insertAt((int)1, *(const hkVersionRegistry::ClassAction *const *)p);
    ((hkArray<const hkVersionRegistry::ClassAction *> *)p)->insertAt((int)1, (const hkVersionRegistry::ClassAction *const *)p, (int)1);
}
#pragma dont_inline reset
