// GThreads.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__14GWaitConditionFv(void *, int);
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" void *__dt__6GMutexFv(void *, int);
extern "C" void *__dt__9GWaitableFv(void *, int);
extern "C" int __vt__9GWaitable[];
#ifdef NON_MATCHING
extern "C" void OSInitMutex(OSMutex *);
extern "C" void __dl__16GNewOverrideBaseFPv(void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

#ifdef NON_MATCHING
// 0x805D3F50, size 0xB4, line 38. Compiles, but does not match the original code.
GWaitable::GWaitable(bool enable) {
    this->SetRefCountMode(1);
    void *v1;
    if (enable) {
        void *t1 = GMemory::Alloc(40);
        if (t1) {
            *(int *)((char *)t1 + 0x4) = 0;
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0xc) = 0;
            OSInitMutex((int)((char *)t1 + 0x10));
            *(int *)t1 = 1;
        }
        v1 = t1;
    } else {
        v1 = 0;
    }
    this->pHandlers = (GWaitable::HandlerArray *)v1;
    if (v1) {
        *(int *)((char *)v1 + 0xc) = (*(int *)((char *)v1 + 0xc) & 0x3fffffff) | 0x40000000;
    }
}
#endif

// 0x805D40C0, size 0x84, line 57
GWaitable::~GWaitable() {
    if (this->pHandlers) {
        this->pHandlers->Release();
    }
    if (this) {
    }
}

#ifdef NON_MATCHING
// 0x805D4150, size 0x60, line 105. Compiles, but does not match the original code.
void GWaitable::HandlerArray::Release() {
    if (!(GAtomic_ExchangeAdd((unsigned long *)this, 0xffffffff) - 1) && this) {
        this->Handlers.~garray();
        GNewOverrideBase::operator delete(this);
    }
}
#endif

// 0x805D41B0, size 0x27C, TODO: CallWaitHandlers__Q29GWaitable12HandlerArrayFv
// 0x805D4430, size 0x14, line 136
void GWaitable::CallWaitHandlers() {
    if (!this->pHandlers) {
        return;
    }
    this->pHandlers->CallWaitHandlers();
}

// 0x805D4450, size 0x8, line 225
bool GWaitable::IsSignaled() const {
    return true;
}

// 0x805D4460, size 0x4, line 231
GAcquireInterface *GWaitable::GetAcquireInterface() {
    return ((GDefaultAcquireInterface *)this)->GetDefaultAcquireInterface();
}

// 0x805D4470, size 0x28, TODO: GetDefaultAcquireInterface__24GDefaultAcquireInterfaceFv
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

// 0x805D4520, size 0xF8, TODO: __ct__6GEventFbb
// 0x805D4620, size 0x74, line 551. Does not match the original code yet.
GEvent::~GEvent() {
}

// 0x805D46A0, size 0xC4, line 556. Does not match the original code yet.
bool GEvent::Wait(unsigned int delay) {
    this->StateMutex.Lock();
    if ((int)delay) {
        if (delay == 0xffffffff) {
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

// 0x805D4770, size 0x8C, line 589. Does not match the original code yet.
void GEvent::SetEvent() {
    this->StateMutex.Lock();
    this->State = true;
    this->Temporary = false;
    this->StateWaitCondition.NotifyAll();
    GWaitable::CallableHandlers handlers;
    handlers.pArray.pObject = 0;
    if (this->pHandlers) {
        ((GPtr<GWaitable::HandlerArray> *)&handlers)->operator=(this->pHandlers);
    }
    this->StateMutex.Unlock();
    if (handlers.pArray.pObject) {
        handlers.pArray.pObject->CallWaitHandlers();
    }
}

// 0x805D4860, size 0x6C, TODO: __as__32GPtr<Q29GWaitable12HandlerArray>FPQ29GWaitable12HandlerArray
// 0x805D48D0, size 0x8, line 628
bool GEvent::IsSignaled() const {
    return this->State;
}

// 0x805D48E0, size 0x10, line 634. Does not match the original code yet.
GAcquireInterface *GEvent::GetAcquireInterface() {
    if (!this) {
        return this;
    }
    return (GAcquireInterface *)((char *)this + 0x14);
}

// 0x805D48F0, size 0x10, line 640
bool GEvent::CanAcquire() {
    return this->IsSignaled();
}

// 0x805D4900, size 0x10, line 644
bool GEvent::TryAcquire() {
    return this->IsSignaled();
}

// 0x805D4910, size 0x60, line 648. Does not match the original code yet.
bool GEvent::TryAcquireCommit() {
    this->StateMutex.Lock();
    if (this->Temporary) {
        this->Temporary = false;
        this->State = false;
    }
    this->StateMutex.Unlock();
    return true;
}

// 0x805D4970, size 0x8, line 658
bool GEvent::TryAcquireCancel() {
    return true;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x805D4010, size 0xB0
#pragma dont_inline on
void emit_1(std::garray<GWaitable::HandlerStruct> *p) { p->std::garray<GWaitable::HandlerStruct>::~garray(); }
#pragma dont_inline reset
void flush_1() {}

// 0x805D44A0, size 0x40
#pragma dont_inline on
void emit_2(GDefaultAcquireInterface *p) { p->GDefaultAcquireInterface::~GDefaultAcquireInterface(); }
#pragma dont_inline reset
void flush_2() {}

// 0x805D4800, size 0x60
#pragma dont_inline on
void emit_3(GPtr<GWaitable::HandlerArray> *p) { p->GPtr<GWaitable::HandlerArray>::~GPtr(); }
#pragma dont_inline reset
void flush_3() {}

// virtual table of GEvent
void emit_vt_4(GEvent *p) { p->GEvent::~GEvent(); }

// virtual table of GDefaultAcquireInterface
void emit_vt_5(GDefaultAcquireInterface *p) { p->GDefaultAcquireInterface::~GDefaultAcquireInterface(); }
