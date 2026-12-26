#include "GThreads.h"

GWaitable::GWaitable(bool createHandlers) {
    SetRefCountMode(RefCount_ThreadSafe);

    pHandlers = createHandlers ? new HandlerArray : 0;
    if (pHandlers) pHandlers->Handlers.set_size_policy(std::garray<HandlerStruct>::Buffer_NoClear);
}

GWaitable::~GWaitable() {
    if (pHandlers) pHandlers->Release();
}

void GWaitable::HandlerArray::Release() {
    if (RefCount.ExchangeAdd_NoSync(-1) - 1 == 0) delete this;
}

void GWaitable::HandlerArray::CallWaitHandlers() {
    GLock::Locker lock(&HandlersLock);
    UPInt size = Handlers.size();

    if (size == 0) return;

    if (size == 1) {
        HandlerStruct handler(Handlers[0]);
        handler.Handler(handler.pUserData);
    } else {
        std::garray<HandlerStruct> handlersCopy(Handlers);
        for (UPInt i = 0; i < handlersCopy.size(); i++) handlersCopy[i].Handler(handlersCopy[i].pUserData);
    }
}

void GWaitable::CallWaitHandlers() {
    if (pHandlers) pHandlers->CallWaitHandlers();
}

bool GWaitable::IsSignaled() const {
    return true;
}

GAcquireInterface *GWaitable::GetAcquireInterface() {
    return GDefaultAcquireInterface::GetDefaultAcquireInterface();
}

GDefaultAcquireInterface *GDefaultAcquireInterface::GetDefaultAcquireInterface() {
    static GDefaultAcquireInterface di;
    return &di;
}

bool GAcquireInterface::CanAcquire() {
    return true;
}

bool GAcquireInterface::TryAcquire() {
    return true;
}

bool GAcquireInterface::TryAcquireCommit() {
    return true;
}

bool GAcquireInterface::TryAcquireCancel() {
    return true;
}

GEvent::GEvent(bool setInitially, bool multiWait) : GWaitable(multiWait) {
    State = setInitially;
    Temporary = false;
}

GEvent::~GEvent() {}

bool GEvent::Wait(UInt delay) {
    GMutex::Locker lock(&StateMutex);

    if (delay) {
        if (delay == GFC_WAIT_INFINITE) {
            while (!State) StateWaitCondition.Wait(&StateMutex);
        } else if (!State) {
            StateWaitCondition.Wait(&StateMutex, delay);
        }
    }

    bool state = State;
    // A pulse only lasts for one thread
    if (Temporary) {
        Temporary = false;
        State = false;
    }
    return state;
}

void GEvent::SetEvent() {
    StateMutex.Lock();
    State = true;
    Temporary = false;
    StateWaitCondition.NotifyAll();

    GWaitable::CallableHandlers handlers;
    GetCallableHandlers(&handlers);
    StateMutex.Unlock();

    handlers.CallWaitHandlers();
}

bool GEvent::IsSignaled() const {
    return State;
}

GAcquireInterface *GEvent::GetAcquireInterface() {
    return this;
}

bool GEvent::CanAcquire() {
    return IsSignaled();
}

bool GEvent::TryAcquire() {
    return IsSignaled();
}

bool GEvent::TryAcquireCommit() {
    GMutex::Locker lock(&StateMutex);
    if (Temporary) {
        Temporary = false;
        State = false;
    }
    return true;
}

bool GEvent::TryAcquireCancel() {
    return true;
}
