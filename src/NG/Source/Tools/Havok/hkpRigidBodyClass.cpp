// hkpRigidBodyClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpRigidBody");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
#ifdef NON_MATCHING
extern "C" void *__ct__9hkpEntityF24hkFinishLoadedObjectFlag(hkpEntity *, int);
extern "C" int __vt__12hkpRigidBody[];
#endif

#ifdef NON_MATCHING
// 0x803C4404, size 0x4C, finishLoadedObjecthkpRigidBody. Compiles, but does not match the original code.
extern "C" void finishLoadedObjecthkpRigidBody__FPv(void *a0) {
    int tmp1;
    if (a0) {
        tmp1 = 1;
        __ct__9hkpEntityF24hkFinishLoadedObjectFlag((hkpEntity *)a0, (int)&tmp1);
        *(int *)a0 = (int)__vt__12hkpRigidBody;
    }
}
#endif

// 0x803C4450, size 0x14, cleanupLoadedObjecthkpRigidBody
extern "C" void cleanupLoadedObjecthkpRigidBody__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803C4464, size 0x54, TODO: getVtablehkpRigidBody__Fv
// 0x803C44B8, size 0x90, TODO: __sinit_\hkpRigidBodyClass_cpp
