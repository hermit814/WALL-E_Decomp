// GRefCount.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern GRefCountImpl RefCountImpl_Normal;
extern GRefCountImpl RefCountImpl_Null;
extern GRefCountImpl RefCountImpl_ThreadSafe;
extern "C" int __vt__17GRefCountBaseImpl[];
#ifdef NON_MATCHING
struct VObj_C_0_E8EA { char pad[12]; virtual void f0(int); };
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805D2460, size 0x4, line 34
void AddRef_Null(GRefCountBaseImpl *a0) {
}

// 0x805D2470, size 0x4, line 38
void Release_Null(GRefCountBaseImpl *a0, unsigned int a1) {
}

// 0x805D2480, size 0x10, line 51
void AddRef_Normal(GRefCountBaseImpl *a0) {
    a0->RefCount++;
}

#ifdef NON_MATCHING
// 0x805D2490, size 0x38, line 55. Compiles, but does not match the original code.
void Release_Normal(GRefCountBaseImpl *a0, unsigned int a1) {
    a0->RefCount--;
    if (a0->RefCount) {
        return;
    }
    if (!a0) {
        return;
    }
    ((VObj_C_0_E8EA *)a0)->f0(1);
}
#endif

#ifdef NON_MATCHING
// 0x805D24D0, size 0x14, line 72. Compiles, but does not match the original code.
void AddRef_ThreadSafe(GRefCountBaseImpl *a0) {
    ((GFxString::DataDesc *)((char *)a0 + -0x8))->AddRef();
}
#endif

#ifdef NON_MATCHING
// 0x805D24F0, size 0x38, line 76. Compiles, but does not match the original code.
void Release_ThreadSafe(GRefCountBaseImpl *a0, unsigned int a1) {
    if (GAtomic_ExchangeAdd((unsigned long *)a0, 0xffffffff) - 1) {
        return;
    }
    if (!a0) {
        return;
    }
    delete a0;
}
#endif

// 0x805D2530, size 0x5C, line 94
GRefCountBaseImpl::GRefCountBaseImpl() {
    this->pWeakProxy = 0;
    if ((unsigned int)this->RefCount == 0x56471e89 && (unsigned int)(int)this->pRefCountImpl == 0x9fe1234a) {
        this->RefCount = 1;
        this->pRefCountImpl = &RefCountImpl_Normal;
        return;
    }
    this->RefCount = 0;
    this->pRefCountImpl = &RefCountImpl_Null;
}

// 0x805D2590, size 0x88, line 126
GRefCountBaseImpl::~GRefCountBaseImpl() {
    if (this->pWeakProxy) {
        this->pWeakProxy->Alive = false;
        this->pWeakProxy->Release();
    }
}

// 0x805D2620, size 0x54, line 143
bool GRefCountBaseImpl::SetRefCountMode(unsigned int a0) {
    if (this->pRefCountImpl == &RefCountImpl_Null) {
        return false;
    }
    switch (a0) {
    case 0:
        this->pRefCountImpl = &RefCountImpl_Normal;
        return true;
    case 1:
        this->pRefCountImpl = &RefCountImpl_ThreadSafe;
        return true;
    default:
        return false;
    }
}

// 0x805D2680, size 0x74, TODO: CreateWeakProxy__17GRefCountBaseImplCFv
