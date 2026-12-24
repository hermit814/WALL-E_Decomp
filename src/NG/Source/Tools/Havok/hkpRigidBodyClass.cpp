// hkpRigidBodyClass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpRigidBody");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__ct__9hkpEntityF24hkFinishLoadedObjectFlag(hkpEntity *, int);
extern "C" int __vt__12hkpRigidBody[];

// 0x803C4404, size 0x4C, finishLoadedObjecthkpRigidBody
struct FLF__ { int m_finishing; };
extern "C" void finishLoadedObjecthkpRigidBody__FPv(char *p) {
    FLF__ f;
    f.m_finishing = 1;
    if (p) {
        ((void *(*)(void *, FLF__))__ct__9hkpEntityF24hkFinishLoadedObjectFlag)(p, f);
        *(int *)p = (int)__vt__12hkpRigidBody;
    }
}

// 0x803C4450, size 0x14, cleanupLoadedObjecthkpRigidBody
extern "C" void cleanupLoadedObjecthkpRigidBody__FPv(void *a1) {
    ((VObj_0_0_E8EA *)a1)->f0(-1);
}

// 0x803C4464, size 0x54, getVtablehkpRigidBody
extern "C" void *getVtablehkpRigidBody__Fv(void) {
    union { void *ptr __attribute__((aligned(16))); char buf[0x200]; } u;
    FLF__ f;
    f.m_finishing = 0;
    char *p = (char *)hkPlacementNew(u.buf);
    if (p) {
        ((void *(*)(void *, FLF__))__ct__9hkpEntityF24hkFinishLoadedObjectFlag)(p, f);
        *(int *)p = (int)__vt__12hkpRigidBody;
    }
    return u.ptr;
}

// 0x803C44B8, size 0x90, TODO: __sinit_\hkpRigidBodyClass_cpp
