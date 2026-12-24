// GThreads_wii.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int OSTryLockMutex(OSMutex *);
extern "C" void *__dt__18GWaitConditionImplFv(void *, int);
extern "C" void *__dt__9GWaitableFv(void *, int);
extern "C" int __vt__6GMutex[];
#ifdef NON_MATCHING
extern "C" void OSInitMutex(OSMutex *);
extern "C" void OSLockMutex(OSMutex *);
extern "C" int __vt__35GMutex_AreadyLockedAcquireInterface[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x805D6460, size 0x8, line 60
bool GMutex_AreadyLockedAcquireInterface::CanAcquire() {
    return true;
}

// 0x805D6470, size 0x14, line 61
bool GMutex_AreadyLockedAcquireInterface::TryAcquire() {
    GMutex *t1 = this->pMutex;
    return t1->TryAcquire();
}

// 0x805D6490, size 0x14, line 62
bool GMutex_AreadyLockedAcquireInterface::TryAcquireCommit() {
    GMutex *t1 = this->pMutex;
    return t1->TryAcquireCommit();
}

// 0x805D64B0, size 0x14, line 63
bool GMutex_AreadyLockedAcquireInterface::TryAcquireCancel() {
    GMutex *t1 = this->pMutex;
    return t1->TryAcquireCancel();
}

// 0x805D6510, size 0xCC, TODO: Unlock__10GMutexImplFP6GMutex
// 0x805D65E0, size 0x8C, line 153
bool GMutexImpl::IsLockedByAnotherThread(GMutex *pmutex) {
    if (!(int)this->LockCount) {
        return false;
    }
    int v1;
    if (OSTryLockMutex((OSMutex *)this)) {
        v1 = 1;
        this->LockCount++;
    } else {
        v1 = 0;
    }
    if (!v1) {
        return true;
    }
    this->Unlock(pmutex);
    return false;
}

#ifdef NON_MATCHING
// 0x805D6670, size 0x64, line 173. Compiles, but does not match the original code.
static inline GAcquireInterface *GetAcquireInterface_inl1(char *t1, char *t2, GMutex *t3) {
    if (t3) {
        t2 = (char *)t3;
    }
    return t3;
}
GAcquireInterface *GMutexImpl::GetAcquireInterface(GMutex *pmutex) {
    char *t4;
    if ((int)this->LockCount && !this->IsLockedByAnotherThread(pmutex)) {
        return &this->AreadyLockedAcquire;
    }
    return GetAcquireInterface_inl1(t4 + 0x14, t4, pmutex);
}
#endif

#ifdef NON_MATCHING
// 0x805D66E0, size 0x94, line 186. Compiles, but does not match the original code.
GMutex::GMutex(bool recursive, bool a1) : GWaitable(a1) {
    void *t1 = GMemory::Alloc(40);
    if (t1) {
        *(GMutex **)((char *)t1 + 0x24) = this;
        *(bool *)((char *)t1 + 0x18) = recursive;
        *(int *)((char *)t1 + 0x1c) = 0;
        OSInitMutex((OSMutex *)t1);
    }
    this->pImpl = (GMutexImpl *)t1;
}
#endif

// 0x805D6780, size 0x84, line 193
GMutex::~GMutex() {
    if (this->pImpl) {
        GASValue::operator delete(this->pImpl);
    }
}

#ifdef NON_MATCHING
// 0x805D6810, size 0x3C, line 199. Compiles, but does not match the original code.
void GMutex::Lock() {
    GMutexImpl *t1 = this->pImpl;
    OSLockMutex((int)t1);
    t1->LockCount++;
}
#endif

// 0x805D6850, size 0xC, line 207
void GMutex::Unlock() {
    this->pImpl->Unlock(this);
}

#ifdef NON_MATCHING
// 0x805D6860, size 0xC, line 211. Compiles, but does not match the original code.
bool GMutex::IsLockedByAnotherThread() {
    GMutexImpl *t1 = this->pImpl;
    return t1->IsLockedByAnotherThread(this);
}
#endif

// 0x805D6870, size 0x14, line 215
bool GMutex::IsSignaled() const {
    return this->pImpl->LockCount == 0;
}

#ifdef NON_MATCHING
// 0x805D6890, size 0xC, line 220. Compiles, but does not match the original code.
GAcquireInterface *GMutex::GetAcquireInterface() {
    GMutexImpl *t1 = this->pImpl;
    return t1->GetAcquireInterface(this);
}
#endif

#ifdef NON_MATCHING
// 0x805D68A0, size 0x28, line 226. Compiles, but does not match the original code.
bool GMutex::CanAcquire() {
    return this->IsLockedByAnotherThread() == 0;
}
#endif

// 0x805D68D0, size 0x50, line 230
bool GMutex::TryAcquire() {
    GMutexImpl *t1 = this->pImpl;
    if (OSTryLockMutex((OSMutex *)t1)) {
        t1->LockCount++;
        return true;
    }
    return false;
}

// 0x805D6920, size 0x8, line 234
bool GMutex::TryAcquireCommit() {
    return true;
}

#ifdef NON_MATCHING
// 0x805D6930, size 0x24, line 239. Compiles, but does not match the original code.
bool GMutex::TryAcquireCancel() {
    this->Unlock();
    return true;
}
#endif

// 0x805D6960, size 0xF0, line 281
GWaitConditionImpl::~GWaitConditionImpl() {
    unsigned int i = 0;
    for (; i < this->WaitAlarms.Size; i++) {
        GASValue::operator delete(this->WaitAlarms.Buffer[i]);
    }
}

// 0x805D6A50, size 0x74, TODO: AlarmHandler__18GWaitConditionImplFP7OSAlarmP9OSContext
// 0x805D6AD0, size 0x4A8, TODO: Wait__18GWaitConditionImplFP6GMutexUi
// 0x805D6F80, size 0x78, TODO: __ct__14GWaitConditionFv
// 0x805D7000, size 0x5C, line 426
GWaitCondition::~GWaitCondition() {
    __dt__18GWaitConditionImplFv(this->pImpl, 1);
}

// 0x805D7060, size 0x8, line 431
bool GWaitCondition::Wait(GMutex *a0, unsigned int a1) {
    GWaitConditionImpl *t1 = this->pImpl;
    return t1->Wait(a0, a1);
}

// 0x805D7070, size 0x94, TODO: NotifyAll__14GWaitConditionFv
// 0x805D7110, size 0x4, line 53
void GMutex_AreadyLockedAcquireInterface::AddRef() {
}

// 0x805D7120, size 0x4, line 54
void GMutex_AreadyLockedAcquireInterface::Release(unsigned int a0) {
}

// 0x805D7130, size 0x8, line 55
bool GMutex_AreadyLockedAcquireInterface::SetRefCountMode(unsigned int a0) {
    return true;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x805D64D0, size 0x40
#pragma dont_inline on
void emit_1(GMutex_AreadyLockedAcquireInterface *p) { p->GMutex_AreadyLockedAcquireInterface::~GMutex_AreadyLockedAcquireInterface(); }
#pragma dont_inline reset
void flush_1() {}
