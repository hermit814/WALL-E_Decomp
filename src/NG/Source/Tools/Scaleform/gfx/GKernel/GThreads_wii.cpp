#include "GThreads.h"

extern "C" {
typedef SInt64 OSTime;
typedef struct OSContext OSContext;
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(OSAlarm *alarm, OSContext *context);

typedef struct OSCond {
    OSThreadQueue queue;
} OSCond;

struct OSAlarm {
    OSAlarmHandler handler;
    UInt32 tag;
    OSTime fire;
    OSAlarm *prev;
    OSAlarm *next;
    OSTime period;
    OSTime start;
    void *userData;
};

OSTime OSGetTime(void);
void OSSetPeriodicAlarm(OSAlarm *alarm, OSTime start, OSTime period, OSAlarmHandler handler);
void OSCancelAlarm(OSAlarm *alarm);

void OSInitCond(OSCond *cond);
void OSWaitCond(OSCond *cond, OSMutex *mutex);
void OSSignalCond(OSCond *cond);
}

#define OS_BUS_CLOCK (*(UInt32 *)0x800000F8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
#define OSSecondsToTicks(sec) ((sec) * OS_TIMER_CLOCK)
#define OSMicrosecondsToTicks(usec) (((usec) * (OS_TIMER_CLOCK / 125000)) / 8)

#define OSSetAlarmUserData(alarm, data) ((alarm)->userData = (data))
#define OSGetAlarmUserData(alarm) ((alarm)->userData)

// Takes a mutex that belongs to the thread already
class GMutex_AreadyLockedAcquireInterface : public GAcquireInterface {
public:
    GMutex *pMutex;

    GMutex_AreadyLockedAcquireInterface() { pMutex = 0; }

    // Lives as long as the mutex
    virtual void AddRef() {}
    virtual void Release(UInt flags = 0) {}
    virtual bool SetRefCountMode(UInt flags) { return true; }

    virtual bool CanAcquire();
    virtual bool TryAcquire();
    virtual bool TryAcquireCommit();
    virtual bool TryAcquireCancel();
};

bool GMutex_AreadyLockedAcquireInterface::CanAcquire() {
    return true;
}

bool GMutex_AreadyLockedAcquireInterface::TryAcquire() {
    return pMutex->TryAcquire();
}

bool GMutex_AreadyLockedAcquireInterface::TryAcquireCommit() {
    return pMutex->TryAcquireCommit();
}

bool GMutex_AreadyLockedAcquireInterface::TryAcquireCancel() {
    return pMutex->TryAcquireCancel();
}

class GMutexImpl : public GNewOverrideBase {
    friend class GMutex;
    friend class GWaitConditionImpl;

    OSMutex Mutex;
    bool Recursive;
    UInt LockCount;
    GMutex_AreadyLockedAcquireInterface AreadyLockedAcquire;

public:
    GMutexImpl(GMutex *pmutex, bool recursive);
    ~GMutexImpl();

    void Lock() {
        OSLockMutex(&Mutex);
        LockCount++;
    }
    bool TryLock() {
        if (OSTryLockMutex(&Mutex)) {
            LockCount++;
            return true;
        }
        return false;
    }
    void Unlock(GMutex *pmutex);
    bool IsLockedByAnotherThread(GMutex *pmutex);
    bool IsSignaled() const { return LockCount == 0; }
    GAcquireInterface *GetAcquireInterface(GMutex *pmutex);
};

GMutexImpl::GMutexImpl(GMutex *pmutex, bool recursive) {
    AreadyLockedAcquire.pMutex = pmutex;
    Recursive = recursive;
    LockCount = 0;
    OSInitMutex(&Mutex);
}

GMutexImpl::~GMutexImpl() {}

void GMutexImpl::Unlock(GMutex *pmutex) {
    UInt lockCount;
    LockCount--;
    lockCount = LockCount;

    GWaitable::CallableHandlers handlers;
    pmutex->GetCallableHandlers(&handlers);
    OSUnlockMutex(&Mutex);

    if (lockCount == 0) handlers.CallWaitHandlers();
}

bool GMutexImpl::IsLockedByAnotherThread(GMutex *pmutex) {
    if (LockCount == 0) return false;
    if (!TryLock()) return true;
    Unlock(pmutex);
    return false;
}

GAcquireInterface *GMutexImpl::GetAcquireInterface(GMutex *pmutex) {
    if (LockCount && !IsLockedByAnotherThread(pmutex)) return &AreadyLockedAcquire;
    return pmutex;
}

GMutex::GMutex(bool recursive, bool multiWait) : GWaitable(multiWait) {
    pImpl = new GMutexImpl(this, recursive);
}

GMutex::~GMutex() {
    delete pImpl;
}

void GMutex::Lock() {
    pImpl->Lock();
}

bool GMutex::TryLock() {
    return pImpl->TryLock();
}

void GMutex::Unlock() {
    pImpl->Unlock(this);
}

bool GMutex::IsLockedByAnotherThread() {
    return pImpl->IsLockedByAnotherThread(this);
}

bool GMutex::IsSignaled() const {
    return pImpl->IsSignaled();
}

GAcquireInterface *GMutex::GetAcquireInterface() {
    return pImpl->GetAcquireInterface(this);
}

bool GMutex::CanAcquire() {
    return !IsLockedByAnotherThread();
}

bool GMutex::TryAcquire() {
    return TryLock();
}

bool GMutex::TryAcquireCommit() {
    return true;
}

bool GMutex::TryAcquireCancel() {
    Unlock();
    return true;
}

// NotifyVar is 0 while nothing happened, 1 or 2 for a signal and otherwise the alarm that has run out
class GWaitConditionImpl : public GNewOverrideBase {
    OSMutex Mutex;
    OSCond Condv;
    GAtomicInt<UInt32> Waiters;
    GAtomicInt<UInt32> NotifyVar;
    std::garray<OSAlarm *> WaitAlarms;

public:
    GWaitConditionImpl() : Waiters(0), NotifyVar(0) {
        OSInitMutex(&Mutex);
        OSInitCond(&Condv);
    }
    ~GWaitConditionImpl();

    static void AlarmHandler(OSAlarm *alarm, OSContext *context);

    bool Wait(GMutex *pmutex, UInt delay);
    void NotifyAll();
};

GWaitConditionImpl::~GWaitConditionImpl() {
    for (UInt i = 0; i < WaitAlarms.size(); i++) GFREE(WaitAlarms[i]);
}

void GWaitConditionImpl::AlarmHandler(OSAlarm *alarm, OSContext *context) {
    GWaitConditionImpl *pImpl = (GWaitConditionImpl *)OSGetAlarmUserData(alarm);

    __sync();
    __isync();
    if (pImpl->Mutex.count) return;
    if (pImpl->NotifyVar.CompareAndSet_Sync(0, (UInt32)alarm)) OSSignalCond(&pImpl->Condv);
}

bool GWaitConditionImpl::Wait(GMutex *pmutex, UInt delay) {
    bool result = true;
    UInt lockCount = pmutex->pImpl->LockCount;

    // The mutex must be locked
    if (lockCount == 0) return false;

    OSLockMutex(&Mutex);

    if (pmutex->pImpl->Recursive) {
        pmutex->pImpl->LockCount = 0;
        for (UInt i = 0; i < lockCount; i++) OSUnlockMutex(&pmutex->pImpl->Mutex);
        pmutex->CallWaitHandlers();
    } else {
        pmutex->pImpl->LockCount = 0;
        OSUnlockMutex(&pmutex->pImpl->Mutex);
        pmutex->CallWaitHandlers();
    }

    Waiters++;

    OSAlarm *pwa = 0;
    UInt wai = (UInt)-1;
    int a;

    if (delay != GFC_WAIT_INFINITE) {
        pwa = (OSAlarm *)GALLOC(sizeof(OSAlarm));
        wai = WaitAlarms.size();
        memset(pwa, 0, sizeof(OSAlarm));
        OSSetAlarmUserData(pwa, this);
        OSSetPeriodicAlarm(pwa, OSGetTime() + OSSecondsToTicks(delay), OSMicrosecondsToTicks(20), AlarmHandler);
        WaitAlarms.push_back(pwa);
    }

    do {
        a = -1;
        OSWaitCond(&Condv, &Mutex);

        UInt32 nv = NotifyVar.Load_Acquire();
        if (nv > 2) {
            OSAlarm *palarm = (OSAlarm *)nv;
            for (UInt i = 0; i < WaitAlarms.size(); i++)
                if (palarm == WaitAlarms[i]) a = i;
        } else if (nv == 1) {
            NotifyVar = 0;
            a = -2;
        } else if (nv == 2) {
            a = -2;
        }
    } while (a >= -1 && a != wai);

    result = (a == -2);

    if (pwa) {
        if (!result) NotifyVar = 0;
        OSCancelAlarm(pwa);
    }

    Waiters--;
    if (Waiters == 0) {
        for (UInt i = 0; i < WaitAlarms.size(); i++) {
            OSCancelAlarm(WaitAlarms[i]);
            GFREE(WaitAlarms[i]);
        }
        WaitAlarms.clear();
        NotifyVar = 0;
    }

    OSUnlockMutex(&Mutex);

    // Take the mutex again
    for (UInt i = 0; i < lockCount; i++) pmutex->pImpl->Lock();

    return result;
}

void GWaitConditionImpl::NotifyAll() {
    OSLockMutex(&Mutex);
    while (!NotifyVar.CompareAndSet_Sync(0, 2)) {}
    OSSignalCond(&Condv);
    OSUnlockMutex(&Mutex);
}

GWaitCondition::GWaitCondition() {
    pImpl = new GWaitConditionImpl;
}

GWaitCondition::~GWaitCondition() {
    delete pImpl;
}

bool GWaitCondition::Wait(GMutex *pmutex, UInt delay) {
    return pImpl->Wait(pmutex, delay);
}

void GWaitCondition::NotifyAll() {
    pImpl->NotifyAll();
}
