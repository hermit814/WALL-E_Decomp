// GFxResource.cpp - reference counted resources and the resource library

#include "GFxResource.h"

// ***** GFxResource

void GFxResource::AddRef() { RefCount.Increment_NoSync(); }

void GFxResource::Release() {
    if (RefCount.ExchangeAdd_Acquire(-1) - 1 == 0) {
        if (pLib) {
            pLib->RemoveResourceOnRelease(this);
            pLib = 0;
        }
        delete this;
    }
}

// Adds a reference unless the resource is already being destroyed
bool GFxResource::AddRef_NotZero() {
    while (1) {
        SInt32 refCount = RefCount;
        if (refCount == 0) return false;
        if (RefCount.CompareAndSet_NoSync(refCount, refCount + 1)) break;
    }
    return true;
}

// ***** GFxResourceLib

GFxResourceLib::GFxResourceLib() {
    SetRefCountMode(RefCount_ThreadSafe);
    pWeakLib = new GFxResourceWeakLib(this);
}

GFxResourceLib::~GFxResourceLib() {
    if (pWeakLib) {
        pWeakLib->UnpinAll();
        pWeakLib->Release();
    }
}

// ***** ResourceSlot

GFxResourceLib::ResourceSlot::ResourceSlot(GFxResourceWeakLib *plib, const GFxResourceKey &key) : ResolveComplete(0, 0) {
    SetRefCountMode(RefCount_ThreadSafe);
    pLib = plib;
    State = Resolve_InProgress;
    pResource = 0;
    Key = key;
}

GFxResourceLib::ResourceSlot::~ResourceSlot() {
    GLock::Locker lock(&pLib->ResourceLock);
    // The node is still there when the resource was never resolved
    if (State == Resolve_InProgress) pLib->Resources.remove(Key);
}

GFxResource *GFxResourceLib::ResourceSlot::WaitForResolve() {
    ResolveComplete.Wait();
    if (pResource) pResource->AddRef();
    return pResource;
}

const char *GFxResourceLib::ResourceSlot::GetError() const { return ErrorMessage; }

void GFxResourceLib::ResourceSlot::Resolve(GFxResource *pres) {
    GLock::Locker lock(&pLib->ResourceLock);
    pResource = pres;
    State = Resolve_Success;

    // The node now holds the resource itself
    GFxResourceWeakLib::ResourceNode *pnode = pLib->Resources.get(Key);
    GASSERT(pnode != 0);
    pnode->pResource = pres;
    pnode->Type = GFxResourceWeakLib::ResourceNode::Node_Resource;
    pres->SetOwnerResourceLib(pLib);

    ResolveComplete.SetEvent();
}

void GFxResourceLib::ResourceSlot::CancelResolve(const char *perrorMessage) {
    GLock::Locker lock(&pLib->ResourceLock);
    State = Resolve_Fail;
    ErrorMessage = perrorMessage;
    pLib->Resources.remove(Key);
    ResolveComplete.SetEvent();
}

// ***** BindHandle

GFxResource *GFxResourceLib::BindHandle::WaitForResolve() {
    GASSERT(State != RS_Unbound);

    if (State == RS_Available) {
        pResource->AddRef();
        return pResource;
    }
    if (State == RS_Error) return 0;

    ResourceSlot *pslot = pSlot;
    GFxResource *pres = pslot->WaitForResolve();
    if (pres) {
        State = RS_Available;
        pResource = pres;
        pslot->Release();
        return pres;
    }
    State = RS_Error;
    return 0;
}

// ***** GFxResourceWeakLib

GFxResourceWeakLib::GFxResourceWeakLib(GFxResourceLib *pstrongLib) {
    SetRefCountMode(RefCount_ThreadSafe);
    pStrongLib = pstrongLib;
}

GFxResourceWeakLib::~GFxResourceWeakLib() {
    GLock::Locker lock(&ResourceLock);
    // The resources live on without their library
    ResourceSet::iterator ihash;
    for (ihash = Resources.begin(); ihash != Resources.end(); ++ihash) {
        GASSERT(ihash->IsResource());
        ihash->pResource->SetOwnerResourceLib(0);
    }
}

GFxResource *GFxResourceWeakLib::GetResource(const GFxResourceKey &k) {
    GLock::Locker lock(&ResourceLock);
    ResourceNode *pnode = Resources.get(k);
    if (pnode && pnode->IsResource()) return pnode->pResource;
    return 0;
}

// Finds the resource, or makes a slot that the caller has to resolve
GFxResourceLib::ResolveState GFxResourceWeakLib::BindResourceKey(GFxResourceLib::BindHandle *phandle, const GFxResourceKey &k) {
    GLock::Locker lock(&ResourceLock);

    ResourceNode *pnode = Resources.get(k);
    if (pnode) {
        if (pnode->IsResource()) {
            if (pnode->pResource->AddRef_NotZero()) {
                phandle->pResource = pnode->pResource;
                phandle->State = GFxResourceLib::RS_Available;
                return GFxResourceLib::RS_Available;
            }
            // The last reference was just given back: replace the node
            Resources.remove(k);
        } else {
            phandle->pSlot = pnode->pResolver;
            phandle->State = GFxResourceLib::RS_WaitingResolve;
            phandle->pSlot->AddRef();
            return phandle->State;
        }
    }

    GFxResourceLib::ResourceSlot *presSlot = new GFxResourceLib::ResourceSlot(this, k);
    if (!presSlot) return GFxResourceLib::RS_Error;

    ResourceNode n;
    n.Type = ResourceNode::Node_Resolver;
    n.pResolver = presSlot;
    Resources.add(n);

    phandle->pSlot = presSlot;
    phandle->State = GFxResourceLib::RS_NeedsResolve;
    return GFxResourceLib::RS_NeedsResolve;
}

void GFxResourceWeakLib::PinResource(GFxResource *pres) {
    GLock::Locker lock(&ResourceLock);
    if (!pStrongLib) {
        GFC_DEBUG_WARNING(1, "GFxResource::PinResource failed - ResourceLib destroyed");
    } else {
        if (!pStrongLib->PinSet.get(pres)) {
            pStrongLib->PinSet.add(pres);
            pres->AddRef();
        }
    }
}

void GFxResourceWeakLib::UnpinResource(GFxResource *pres) {
    GLock::Locker lock(&ResourceLock);
    if (pStrongLib) {
        pStrongLib->PinSet.remove(pres);
        pres->Release();
    }
}

void GFxResourceWeakLib::UnpinAll() {
    GLock::Locker lock(&ResourceLock);
    if (pStrongLib) {
        for (GFxResourceLib::ResourcePtrSet::iterator ihash = pStrongLib->PinSet.begin(); ihash != pStrongLib->PinSet.end(); ++ihash) {
            (*ihash)->Release();
        }
        pStrongLib->PinSet.clear();
    }
}

void GFxResourceWeakLib::RemoveResourceOnRelease(GFxResource *pres) {
    GLock::Locker lock(&ResourceLock);
    ResourceNode *pnode = Resources.get(pres->GetKey());
    if (pnode && pnode->Type == ResourceNode::Node_Resource && pnode->pResource == pres) Resources.remove(pres->GetKey());
}
