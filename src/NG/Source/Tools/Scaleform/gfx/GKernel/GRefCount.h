#ifndef INC_GREFCOUNT_H
#define INC_GREFCOUNT_H

#include "GTypes.h"
#include "GMemory.h"

class GRefCountBaseImpl;

// The two ways to count: with or without thread synchronization
class GRefCountImpl {
public:
    void (*pAddRef)(GRefCountBaseImpl *prefCount);
    void (*pRelease)(GRefCountBaseImpl *prefCount, UInt flags);
};

// Tells weak pointers whether their object still exists
class GWeakPtrProxy : public GNewOverrideBase {
public:
    GWeakPtrProxy() : RefCount(1), Alive(true) {}

    void AddRef() { RefCount++; }
    void Release() {
        if (--RefCount == 0) delete this;
    }
    bool IsAlive() const { return Alive; }
    void NotifyObjectDied() { Alive = false; }

private:
    GWeakPtrProxy(const GWeakPtrProxy &);
    void operator=(const GWeakPtrProxy &);

    int RefCount;
    bool Alive;
};

class GRefCountBaseImpl {
public:
    enum { RefCount_ThreadUnsafe = 0, RefCount_ThreadSafe = 1 };
    enum ReleaseFlags { Release_NoDelete = 1 };

    volatile int RefCount;
    GRefCountImpl *pRefCountImpl;
    mutable GWeakPtrProxy *pWeakProxy;

    GRefCountBaseImpl();
    virtual ~GRefCountBaseImpl();
    // Every object has its own count
    GRefCountBaseImpl &operator=(const GRefCountBaseImpl &) { return *this; }

    static void *operator new(UPInt size) {
        void *p = GALLOC(size);
        if (p) InitNewRefCountMem((GRefCountBaseImpl *)p);
        return p;
    }
    static void operator delete(void *p) { GFREE(p); }

    void AddRef() { pRefCountImpl->pAddRef(this); }
    void Release(UInt flags = 0) { pRefCountImpl->pRelease(this, flags); }
    int GetRefCount() const { return RefCount; }
    bool SetRefCountMode(UInt flags);
    GWeakPtrProxy *CreateWeakProxy() const;

    // Marks memory of objects that were created with new
    static void InitNewRefCountMem(GRefCountBaseImpl *p) {
        p->RefCount = 0x56471E89;
        p->pRefCountImpl = (GRefCountImpl *)0x9FE1234A;
    }
};

template<class C> class GRefCountBase : public GRefCountBaseImpl {
public:
    GRefCountBase() : GRefCountBaseImpl() {}
};

// Smart pointer; assigning a reference (*new T) takes over the first count
template<class C> class GPtr {
protected:
    C *pObject;

public:
    GPtr() : pObject(0) {}
    GPtr(C &robj) { pObject = &robj; }
    GPtr(C *pobj) {
        if (pobj) pobj->AddRef();
        pObject = pobj;
    }
    GPtr(const GPtr &src) {
        if (src.pObject) src.pObject->AddRef();
        pObject = src.pObject;
    }
    template<class R> GPtr(GPtr<R> &src) {
        if (src) src->AddRef();
        pObject = src;
    }
    ~GPtr() {
        if (pObject) pObject->Release();
    }
    bool operator==(const GPtr &other) const { return pObject == other.pObject; }
    bool operator!=(const GPtr &other) const { return pObject != other.pObject; }
    bool operator==(C *pother) const { return pObject == pother; }
    bool operator!=(C *pother) const { return pObject != pother; }
    template<class R> const GPtr &operator=(const GPtr<R> &src) {
        if (src) src->AddRef();
        if (pObject) pObject->Release();
        pObject = src;
        return *this;
    }
    const GPtr &operator=(const GPtr &src) {
        if (src) src->AddRef();
        if (pObject) pObject->Release();
        pObject = src;
        return *this;
    }
    const GPtr &operator=(C *psrc) {
        if (psrc) psrc->AddRef();
        if (pObject) pObject->Release();
        pObject = psrc;
        return *this;
    }
    const GPtr &operator=(C &src) {
        if (pObject) pObject->Release();
        pObject = &src;
        return *this;
    }
    C *GetPtr() const { return pObject; }
    C *&GetRawRef() { return pObject; }
    C &operator*() const { return *pObject; }
    C *operator->() const { return pObject; }
    operator C *() const { return pObject; }
};

// Pointer that does not keep its object alive
template<class C> class GWeakPtr {
protected:
    GPtr<GWeakPtrProxy> pProxy;
    C *pObject;

public:
    GWeakPtr() : pObject(0) {}
    GWeakPtr(C *pobj) { *this = pobj; }
    void CheckProxy() {
        if (pObject && !pProxy->IsAlive()) {
            pProxy = 0;
            pObject = 0;
        }
    }
    operator GPtr<C>() {
        CheckProxy();
        return GPtr<C>(pObject);
    }
    void operator=(C *pobj) {
        pObject = pobj;
        if (pobj) pProxy = *pobj->CreateWeakProxy();
        else pProxy = 0;
    }
    GWeakPtr &operator=(const GPtr<C> &src) {
        *this = src.GetPtr();
        return *this;
    }
    GWeakPtr &operator=(const GWeakPtr &src) {
        pProxy = src.pProxy;
        pObject = src.pObject;
        return *this;
    }
    bool operator==(C *pobj) {
        CheckProxy();
        return pObject == pobj;
    }
};

#endif
