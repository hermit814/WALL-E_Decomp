// GThreads_wii.cpp
#define UNIT_GThreads_wii
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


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

// 0x805D6460, size 0x8, line 60
bool GMutex_AreadyLockedAcquireInterface::CanAcquire() {
    return true;
}

// 0x805D6470, size 0x14, line 61
// TODO: bool GMutex_AreadyLockedAcquireInterface::TryAcquire()

// 0x805D6490, size 0x14, line 62
// TODO: bool GMutex_AreadyLockedAcquireInterface::TryAcquireCommit()

// 0x805D64B0, size 0x14, line 63
// TODO: bool GMutex_AreadyLockedAcquireInterface::TryAcquireCancel()

// 0x805D6510, size 0xCC, line 127
// TODO: void GMutexImpl::Unlock(GMutex *)
//   locals: unsigned int lockCount; CallableHandlers handlers

// 0x805D65E0, size 0x8C, line 153
// TODO: bool GMutexImpl::IsLockedByAnotherThread(GMutex *)

// 0x805D6670, size 0x64, line 173
// TODO: GAcquireInterface * GMutexImpl::GetAcquireInterface(GMutex *)

// 0x805D66E0, size 0x94, line 186
// TODO: GMutex::GMutex(bool, bool)

#ifdef NON_MATCHING
// 0x805D6780, size 0x84, line 193. Compiles, but does not match the original code.
GMutex::~GMutex() {
}
#endif

// 0x805D6810, size 0x3C, line 199
// TODO: void GMutex::Lock()

// 0x805D6850, size 0xC, line 207
// TODO: void GMutex::Unlock()

// 0x805D6860, size 0xC, line 211
// TODO: bool GMutex::IsLockedByAnotherThread()

// 0x805D6870, size 0x14, line 215
// TODO: bool GMutex::IsSignaled() const

// 0x805D6890, size 0xC, line 220
// TODO: GAcquireInterface * GMutex::GetAcquireInterface()

// 0x805D68A0, size 0x28, line 226
bool GMutex::CanAcquire() {
    return this->IsLockedByAnotherThread() == 0;
}

// 0x805D68D0, size 0x50, line 230
// TODO: bool GMutex::TryAcquire()

// 0x805D6920, size 0x8, line 234
bool GMutex::TryAcquireCommit() {
    return true;
}

// 0x805D6930, size 0x24, line 239
bool GMutex::TryAcquireCancel() {
    this->Unlock();
    return true;
}

// 0x805D6960, size 0xF0, line 281
// TODO: GWaitConditionImpl::~GWaitConditionImpl()
//   locals: unsigned int i

// 0x805D6A50, size 0x74, line 287
// TODO: void GWaitConditionImpl::AlarmHandler(OSAlarm *, OSContext *)
//   locals: GWaitConditionImpl *pImpl

// 0x805D6AD0, size 0x4A8, line 297
// TODO: bool GWaitConditionImpl::Wait(GMutex *, unsigned int)
//   locals: bool result; unsigned int lockCount; OSAlarm *pwa; unsigned int wai; int a; unsigned int i; unsigned long nv; 
//           OSAlarm *palarm

// 0x805D6F80, size 0x78, line 422
// TODO: GWaitCondition::GWaitCondition()

#ifdef NON_MATCHING
// 0x805D7000, size 0x5C, line 426. Compiles, but does not match the original code.
GWaitCondition::~GWaitCondition() {
}
#endif

// 0x805D7060, size 0x8, line 431
// TODO: bool GWaitCondition::Wait(GMutex *, unsigned int)

// 0x805D7070, size 0x94, line 440
// TODO: void GWaitCondition::NotifyAll()

// Functions without line information
// 0x805D64D0, size 0x40
// TODO: __dt__35GMutex_AreadyLockedAcquireInterfaceFv

// 0x805D7140, size 0x8
// TODO: @20@TryAcquireCancel__6GMutexFv

// 0x805D7150, size 0x8
// TODO: @20@TryAcquireCommit__6GMutexFv

// 0x805D7160, size 0x8
// TODO: @20@TryAcquire__6GMutexFv

// 0x805D7170, size 0x8
// TODO: @20@CanAcquire__6GMutexFv

// 0x805D7180, size 0x8
// TODO: @20@__dt__6GMutexFv

