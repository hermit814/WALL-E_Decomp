#ifndef INC_GATOMIC_H
#define INC_GATOMIC_H

#include "GTypes.h"

extern "C" {
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;

typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef struct OSMutexLink {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLink;
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    SInt32 count;
    OSMutexLink link;
};

void OSInitMutex(OSMutex *mutex);
void OSLockMutex(OSMutex *mutex);
void OSUnlockMutex(OSMutex *mutex);
int OSTryLockMutex(OSMutex *mutex);
}

// Memory barriers around an operation
struct GAtomicOpsRawBase {
    struct FullSync {
        inline FullSync() { __sync(); }
        inline ~FullSync() { __isync(); }
    };
    struct AcquireSync {
        inline AcquireSync() {}
        inline ~AcquireSync() { __isync(); }
    };
    struct ReleaseSync {
        inline ReleaseSync() { asm { sync } }
    };
};

// Operations other threads can not interrupt
struct GAtomicOpsRaw_4ByteImpl : public GAtomicOpsRawBase {
    typedef UInt32 T;

    static inline T Exchange_NoSync(register volatile T *p, register T val) {
        register T oldval;
        asm {
        again:
            lwarx oldval, 0, p
            stwcx. val, 0, p
            bne- again
        }
        return oldval;
    }
    static inline T ExchangeAdd_NoSync(register volatile T *p, register T val) {
        register T newval, oldval;
        asm {
        again:
            lwarx oldval, 0, p
            add newval, oldval, val
            stwcx. newval, 0, p
            bne- again
        }
        return oldval;
    }
    static inline bool CompareAndSet_NoSync(register volatile T *p, register T c, register T val) {
        register T result;
        asm {
        again:
            lwarx result, 0, p
            cmpw result, c
            mfcr result
            bne done
            stwcx. val, 0, p
            bne- again
        done:
        }
        return (result & 0x20000000) ? 1 : 0;
    }
};

// Adds the variants with barriers
template<class O> struct GAtomicOpsRaw_DefImpl : public O {
    typedef typename O::T O_T;
    typedef typename O::FullSync O_FullSync;
    typedef typename O::AcquireSync O_AcquireSync;
    typedef typename O::ReleaseSync O_ReleaseSync;

    static inline O_T Exchange_Sync(volatile O_T *p, O_T val) {
        O_FullSync sync;
        return O::Exchange_NoSync(p, val);
    }
    static inline O_T ExchangeAdd_Sync(volatile O_T *p, O_T val) {
        O_FullSync sync;
        return O::ExchangeAdd_NoSync(p, val);
    }
    static inline O_T ExchangeAdd_Acquire(volatile O_T *p, O_T val) {
        O_AcquireSync sync;
        return O::ExchangeAdd_NoSync(p, val);
    }
    static inline O_T ExchangeAdd_Release(volatile O_T *p, O_T val) {
        O_ReleaseSync sync;
        return O::ExchangeAdd_NoSync(p, val);
    }
    static inline bool CompareAndSet_Sync(volatile O_T *p, O_T c, O_T val) {
        O_FullSync sync;
        return O::CompareAndSet_NoSync(p, c, val);
    }
    static inline O_T Load_Acquire(volatile O_T *p) {
        O_AcquireSync sync;
        return *p;
    }
    static inline void Store_Release(volatile O_T *p, O_T val) {
        O_ReleaseSync sync;
        *p = val;
    }
};

template<int Size> struct GAtomicOpsRaw : public GAtomicOpsRawBase {};
template<> struct GAtomicOpsRaw<4> : public GAtomicOpsRaw_DefImpl<GAtomicOpsRaw_4ByteImpl> {};

template<class C> class GAtomicOps {
public:
    typedef GAtomicOpsRaw<sizeof(C)> Ops;
    typedef typename Ops::T T;
    typedef volatile typename Ops::T *PT;

    // The raw operations only know unsigned values
    union C2T_union {
        C c;
        T t;
    };

    static inline C Exchange_Sync(volatile C *p, C val) {
        C2T_union u;
        u.c = val;
        u.t = Ops::Exchange_Sync((PT)p, u.t);
        return u.c;
    }
    static inline C Exchange_NoSync(volatile C *p, C val) {
        C2T_union u;
        u.c = val;
        u.t = Ops::Exchange_NoSync((PT)p, u.t);
        return u.c;
    }
    static inline C ExchangeAdd_Sync(volatile C *p, C val) {
        C2T_union u;
        u.c = val;
        u.t = Ops::ExchangeAdd_Sync((PT)p, u.t);
        return u.c;
    }
    static inline C ExchangeAdd_Acquire(volatile C *p, C val) {
        C2T_union u;
        u.c = val;
        u.t = Ops::ExchangeAdd_Acquire((PT)p, u.t);
        return u.c;
    }
    static inline C ExchangeAdd_Release(volatile C *p, C val) {
        C2T_union u;
        u.c = val;
        u.t = Ops::ExchangeAdd_Release((PT)p, u.t);
        return u.c;
    }
    static inline C ExchangeAdd_NoSync(volatile C *p, C val) {
        C2T_union u;
        u.c = val;
        u.t = Ops::ExchangeAdd_NoSync((PT)p, u.t);
        return u.c;
    }
    static inline bool CompareAndSet_Sync(volatile C *p, C c, C val) {
        C2T_union u, uc;
        u.c = val;
        uc.c = c;
        return Ops::CompareAndSet_Sync((PT)p, uc.t, u.t);
    }
    static inline bool CompareAndSet_NoSync(volatile C *p, C c, C val) {
        C2T_union u, uc;
        u.c = val;
        uc.c = c;
        return Ops::CompareAndSet_NoSync((PT)p, uc.t, u.t);
    }
    static inline C Load_Acquire(volatile C *p) {
        C2T_union u;
        u.t = Ops::Load_Acquire((PT)p);
        return u.c;
    }
    static inline void Store_Release(volatile C *p, C val) {
        C2T_union u;
        u.c = val;
        Ops::Store_Release((PT)p, u.t);
    }
};

// Value that several threads work with
template<class T> class GAtomicValueBase {
protected:
    typedef GAtomicOps<T> Ops;

public:
    volatile T Value;

    inline GAtomicValueBase() {}
    explicit inline GAtomicValueBase(T val) { Ops::Store_Release(&Value, val); }

    inline operator T() const { return Value; }

    inline bool CompareAndSet_Sync(T c, T val) { return Ops::CompareAndSet_Sync(&Value, c, val); }
    inline bool CompareAndSet_NoSync(T c, T val) { return Ops::CompareAndSet_NoSync(&Value, c, val); }
    inline T Load_Acquire() { return Ops::Load_Acquire(&Value); }
    inline void Store_Release(T val) { Ops::Store_Release(&Value, val); }
};

template<class T> class GAtomicInt : public GAtomicValueBase<T> {
    typedef GAtomicOps<T> Ops;

public:
    inline GAtomicInt() : GAtomicValueBase<T>() {}
    explicit inline GAtomicInt(T val) : GAtomicValueBase<T>(val) {}

    inline T operator=(T val) {
        this->Store_Release(val);
        return val;
    }

    inline T ExchangeAdd_Sync(T val) { return Ops::ExchangeAdd_Sync(&this->Value, val); }
    inline T ExchangeAdd_Acquire(T val) { return Ops::ExchangeAdd_Acquire(&this->Value, val); }
    inline T ExchangeAdd_Release(T val) { return Ops::ExchangeAdd_Release(&this->Value, val); }
    inline T ExchangeAdd_NoSync(T val) { return Ops::ExchangeAdd_NoSync(&this->Value, val); }
    inline T Increment_NoSync() { return ExchangeAdd_NoSync(1); }

    inline T operator++(int) { return ExchangeAdd_Sync(1); }
    inline T operator--(int) { return ExchangeAdd_Sync((T)-1); }
};

// Simple lock
class GLock {
    OSMutex cs;

public:
    GLock(UInt spinCount = 0) { OSInitMutex(&cs); }
    void Lock() { OSLockMutex(&cs); }
    void Unlock() { OSUnlockMutex(&cs); }

    class Locker {
        GLock *pLock;

    public:
        Locker(GLock *plock) {
            pLock = plock;
            pLock->Lock();
        }
        ~Locker() { pLock->Unlock(); }
    };
};

#endif
