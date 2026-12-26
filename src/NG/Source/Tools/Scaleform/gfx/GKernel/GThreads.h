#ifndef INC_GTHREADS_H
#define INC_GTHREADS_H

#include "GTypes.h"
#include "GAtomic.h"
#include "GRefCount.h"
#include "GTLTypes.h"

#define GFC_WAIT_INFINITE 0xFFFFFFFF

class GAcquireInterface;
class GMutexImpl;
class GWaitConditionImpl;

// How an object is taken when it gets free
class GAcquireInterface {
public:
    GAcquireInterface() {}
    virtual ~GAcquireInterface() {}

    virtual bool CanAcquire();
    virtual bool TryAcquire();
    virtual bool TryAcquireCommit();
    virtual bool TryAcquireCancel();
};

class GDefaultAcquireInterface : public GAcquireInterface {
public:
    GDefaultAcquireInterface() {}
    virtual ~GDefaultAcquireInterface() {}

    static GDefaultAcquireInterface *GetDefaultAcquireInterface();
};

// Object a thread can wait for
class GWaitable : public GRefCountBase<GWaitable> {
public:
    typedef void (*WaitHandler)(void *puserData);

protected:
    struct HandlerStruct {
        WaitHandler Handler;
        void *pUserData;

        HandlerStruct() {
            Handler = 0;
            pUserData = 0;
        }
    };

    // The list stays alive while its functions are called
    struct HandlerArray : public GNewOverrideBase {
        GAtomicInt<long> RefCount;
        std::garray<HandlerStruct> Handlers;
        GLock HandlersLock;

        HandlerArray() { RefCount.Value = 1; }

        void AddRef() { RefCount++; }
        void Release();
        void CallWaitHandlers();
    };

    HandlerArray *pHandlers;

public:
    // Copy of the list that can be used without a lock
    class CallableHandlers {
        friend class GWaitable;
        GPtr<HandlerArray> pArray;

    public:
        CallableHandlers() {}
        void CallWaitHandlers() {
            if (pArray) pArray->CallWaitHandlers();
        }
    };

    GWaitable(bool createHandlers = false);
    virtual ~GWaitable();

    virtual bool IsSignaled() const;
    virtual GAcquireInterface *GetAcquireInterface();

    void CallWaitHandlers();
    void GetCallableHandlers(CallableHandlers *phandlers) {
        if (pHandlers) phandlers->pArray = pHandlers;
    }
};

class GMutex : public GWaitable, public GAcquireInterface {
    friend class GWaitConditionImpl;
    friend class GMutexImpl;

    GMutexImpl *pImpl;

public:
    GMutex(bool recursive = true, bool multiWait = false);
    ~GMutex();

    void Lock();
    bool TryLock();
    void Unlock();
    bool IsLockedByAnotherThread();

    virtual bool IsSignaled() const;
    virtual GAcquireInterface *GetAcquireInterface();

    virtual bool CanAcquire();
    virtual bool TryAcquire();
    virtual bool TryAcquireCommit();
    virtual bool TryAcquireCancel();

    // Holds the mutex while it exists
    class Locker {
        GMutex *pMutex;

    public:
        Locker(GMutex *pmutex) {
            pMutex = pmutex;
            pMutex->Lock();
        }
        ~Locker() { pMutex->Unlock(); }
    };
};

class GWaitCondition {
    GWaitConditionImpl *pImpl;

public:
    GWaitCondition();
    ~GWaitCondition();

    bool Wait(GMutex *pmutex, UInt delay = GFC_WAIT_INFINITE);
    void Notify();
    void NotifyAll();
};

class GEvent : public GWaitable, public GAcquireInterface {
    volatile bool State;
    volatile bool Temporary;
    mutable GMutex StateMutex;
    GWaitCondition StateWaitCondition;

public:
    GEvent(bool setInitially = false, bool multiWait = false);
    ~GEvent();

    bool Wait(UInt delay = GFC_WAIT_INFINITE);
    void SetEvent();

    virtual bool IsSignaled() const;
    virtual GAcquireInterface *GetAcquireInterface();

    virtual bool CanAcquire();
    virtual bool TryAcquire();
    virtual bool TryAcquireCommit();
    virtual bool TryAcquireCancel();
};

#endif
