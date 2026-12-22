// GThreads.cpp
#define UNIT_GThreads
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GThreads.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"

// 0x805D3F50, size 0xB4, line 38
// TODO: GWaitable::GWaitable(bool)

#ifdef NON_MATCHING
// 0x805D40C0, size 0x84, line 57. Compiles, but does not match the original code.
GWaitable::~GWaitable() {
}
#endif

// 0x805D4150, size 0x60, line 105
// TODO: void GWaitable::HandlerArray::Release()

// 0x805D41B0, size 0x27C, line 111
// TODO: void GWaitable::HandlerArray::CallWaitHandlers()
//   locals: std::garray<GWaitable::HandlerStruct> handlersCopy; unsigned long i

// 0x805D4430, size 0x14, line 136
// TODO: void GWaitable::CallWaitHandlers()

// 0x805D4450, size 0x8, line 225
bool GWaitable::IsSignaled() const {
    return true;
}

// 0x805D4460, size 0x4, line 231
GAcquireInterface *GWaitable::GetAcquireInterface() {
    return ((GDefaultAcquireInterface *)this)->GetDefaultAcquireInterface();
}

// 0x805D4470, size 0x28, line 241
// TODO: GDefaultAcquireInterface * GDefaultAcquireInterface::GetDefaultAcquireInterface()

// 0x805D44E0, size 0x8, line 248
bool GAcquireInterface::CanAcquire() {
    return true;
}

// 0x805D44F0, size 0x8, line 255
bool GAcquireInterface::TryAcquire() {
    return true;
}

// 0x805D4500, size 0x8, line 261
bool GAcquireInterface::TryAcquireCommit() {
    return true;
}

// 0x805D4510, size 0x8, line 266
bool GAcquireInterface::TryAcquireCancel() {
    return true;
}

// 0x805D4520, size 0xF8, line 543
// TODO: GEvent::GEvent(bool, bool)

#ifdef NON_MATCHING
// 0x805D4620, size 0x74, line 551. Compiles, but does not match the original code.
GEvent::~GEvent() {
}
#endif

#ifdef NON_MATCHING
// 0x805D46A0, size 0xC4, line 556. Compiles, but does not match the original code.
bool GEvent::Wait(unsigned int delay) {
    this->StateMutex.Lock();
    if (delay) {
        if (delay + 0x10000 == 65535) {
            while (!this->State) {
                this->StateWaitCondition.Wait(&this->StateMutex, -1);
            }
        } else {
            if (!this->State) {
                this->StateWaitCondition.Wait(&this->StateMutex, delay);
            }
        }
    }
    bool t2 = this->State;
    if (this->Temporary) {
        this->Temporary = false;
        this->State = false;
    }
    this->StateMutex.Unlock();
    return t2;
}
#endif

// 0x805D4770, size 0x8C, line 589
// TODO: void GEvent::SetEvent()
//   locals: CallableHandlers handlers

// 0x805D48D0, size 0x8, line 628
bool GEvent::IsSignaled() const {
    return this->State;
}

// 0x805D48E0, size 0x10, line 634
// TODO: GAcquireInterface * GEvent::GetAcquireInterface()

// 0x805D48F0, size 0x10, line 640
// TODO: bool GEvent::CanAcquire()

// 0x805D4900, size 0x10, line 644
// TODO: bool GEvent::TryAcquire()

#ifdef NON_MATCHING
// 0x805D4910, size 0x60, line 648. Compiles, but does not match the original code.
bool GEvent::TryAcquireCommit() {
    this->StateMutex.Lock();
    if (this->Temporary) {
        this->Temporary = false;
        this->State = false;
    }
    this->StateMutex.Unlock();
    return true;
}
#endif

// 0x805D4970, size 0x8, line 658
bool GEvent::TryAcquireCancel() {
    return true;
}

// Functions without line information
// 0x805D4980, size 0x8
// TODO: @20@TryAcquireCancel__6GEventFv

// 0x805D4990, size 0x8
// TODO: @20@TryAcquireCommit__6GEventFv

// 0x805D49A0, size 0x8
// TODO: @20@TryAcquire__6GEventFv

// 0x805D49B0, size 0x8
// TODO: @20@CanAcquire__6GEventFv

// 0x805D49C0, size 0x8
// TODO: @20@__dt__6GEventFv

