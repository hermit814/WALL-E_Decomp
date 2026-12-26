#include "GRefCount.h"
#include "GAtomic.h"

// Objects on the stack or inside of others are not counted
static void AddRef_Null(GRefCountBaseImpl *prefCount) {}
static void Release_Null(GRefCountBaseImpl *prefCount, UInt flags) {}

GRefCountImpl RefCountImpl_Null = { AddRef_Null, Release_Null };

static void AddRef_Normal(GRefCountBaseImpl *prefCount) {
    prefCount->RefCount++;
}

static void Release_Normal(GRefCountBaseImpl *prefCount, UInt flags) {
    prefCount->RefCount--;
    if (prefCount->RefCount == 0) delete prefCount;
}

GRefCountImpl RefCountImpl_Normal = { AddRef_Normal, Release_Normal };

static void AddRef_ThreadSafe(GRefCountBaseImpl *prefCount) {
    GAtomicOps<int>::ExchangeAdd_NoSync(&prefCount->RefCount, 1);
}

static void Release_ThreadSafe(GRefCountBaseImpl *prefCount, UInt flags) {
    if (GAtomicOps<int>::ExchangeAdd_NoSync(&prefCount->RefCount, -1) - 1 == 0) delete prefCount;
}

GRefCountImpl RefCountImpl_ThreadSafe = { AddRef_ThreadSafe, Release_ThreadSafe };

GRefCountBaseImpl::GRefCountBaseImpl() {
    pWeakProxy = 0;
    // operator new leaves a mark
    if (RefCount == 0x56471E89 && pRefCountImpl == (GRefCountImpl *)0x9FE1234A) {
        RefCount = 1;
        pRefCountImpl = &RefCountImpl_Normal;
    } else {
        RefCount = 0;
        pRefCountImpl = &RefCountImpl_Null;
    }
}

GRefCountBaseImpl::~GRefCountBaseImpl() {
    if (pWeakProxy) {
        pWeakProxy->NotifyObjectDied();
        pWeakProxy->Release();
    }
}

bool GRefCountBaseImpl::SetRefCountMode(UInt flags) {
    if (pRefCountImpl == &RefCountImpl_Null) return false;
    switch (flags) {
    case RefCount_ThreadUnsafe:
        pRefCountImpl = &RefCountImpl_Normal;
        return true;
    case RefCount_ThreadSafe:
        pRefCountImpl = &RefCountImpl_ThreadSafe;
        return true;
    }
    return false;
}

GWeakPtrProxy *GRefCountBaseImpl::CreateWeakProxy() const {
    if (!pWeakProxy) {
        if ((pWeakProxy = new GWeakPtrProxy) == 0) return 0;
    }
    pWeakProxy->AddRef();
    return pWeakProxy;
}
