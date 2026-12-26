#ifndef INC_GFXRESOURCEHANDLE_H
#define INC_GFXRESOURCEHANDLE_H

#include "GFxResource.h"

struct GFxLoadStates;
struct GFxMovieDefImpl;
struct GFxResourceBinding;

struct GFxResourceHandle {
    enum HandleType { RH_Pointer, RH_Index };
    HandleType HType;
    union {
        UInt BindIndex;
        GFxResource *pResource;
    };
    ~GFxResourceHandle() {
        if (HType == RH_Pointer && pResource) pResource->Release();
    }
    GFxResourceHandle &operator=(const GFxResourceHandle &other) {
        if (other.HType == RH_Pointer && other.pResource) other.pResource->AddRef();
        if (HType == RH_Pointer && pResource) pResource->Release();
        HType = other.HType;
        pResource = other.pResource;
        return *this;
    }
    GFxResourceHandle(const GFxResourceHandle &other) {
        HType = other.HType;
        pResource = other.pResource;
        if (HType == RH_Pointer && pResource) pResource->AddRef();
    }
    GFxResourceHandle() : HType(RH_Pointer) { pResource = 0; }
    GFxResourceHandle(GFxResource *presource) {
        HType = RH_Pointer;
        pResource = presource;
        if (pResource) pResource->AddRef();
    }
    GFxResourceHandle(HandleType htype, UInt index) {
        GASSERT(htype == RH_Index);
        HType = htype;
        pResource = 0;
        BindIndex = index;
    }
    bool IsNull() const { return HType == RH_Pointer && pResource == 0; }
    bool IsIndex() const { return HType == RH_Index; }
    UInt GetBindIndex() const { GASSERT(IsIndex()); return BindIndex; }
    GFxResource *GetResourcePtr() const { return (HType == RH_Pointer) ? pResource : 0; }
    GFxResource *GetResource(const GFxResourceBinding *pbinding) const;
    GFxResource *GetResourceAndBinding(GFxResourceBinding *pdefBinding, GFxResourceBinding **prefBinding) const;
    bool Equals(const GFxResourceHandle &other) const { return HType == other.HType && pResource == other.pResource; }
};
//? GFxResourceHandle::GFxResourceHandle(GFxResourceHandle::HandleType, UInt)  debug 0x20  debug GFxMovieDef
//? GFxResourceHandle::GetResource(const GFxResourceBinding *) const  debug 0x7c  debug GFxFontResource
//? GFxResourceHandle::GetResourceAndBinding(GFxResourceBinding *, GFxResourceBinding **) const  debug 0x94  debug GFxMovieDef

struct GFxResourceBindData {
    GPtr<GFxResource> pResource;
    GFxResourceBinding *pBinding;
    GFxResourceBindData() : pBinding(0) {}
    GFxResourceBindData &operator=(const GFxResourceBindData &src) {
        pResource = src.pResource;
        pBinding = src.pBinding;
        return *this;
    }
};
//? GFxResourceBindData::~GFxResourceBindData()  debug 0x58  GFxBitmapData

template<class C> struct GFxResourcePtr : public GFxResourceHandle {
    GFxResourcePtr() {}
    GFxResourcePtr(const GFxResourcePtr &src) : GFxResourceHandle(src) {}
    GFxResourcePtr(C *p) : GFxResourceHandle(p) {}
    void SetFromHandle(const GFxResourceHandle &src) { *((GFxResourceHandle *)this) = src; }
    const GFxResourcePtr &operator=(C *presource) {
        if (presource) presource->AddRef();
        if (HType == RH_Pointer && pResource) pResource->Release();
        HType = RH_Pointer;
        pResource = presource;
        return *this;
    }
    const GFxResourcePtr &operator=(const GFxResourcePtr &src) {
        GFxResourceHandle::operator=(src);
        return *this;
    }
    bool operator==(const GFxResourcePtr &p) const { return Equals(p); }
};

struct GFxResourceData {
    struct DataInterface;
    struct DataInterface {
        virtual ~DataInterface() {}
        virtual void AddRef(void *hdata) { ((GRefCountBaseImpl *)hdata)->AddRef(); }
        virtual void Release(void *hdata) { ((GRefCountBaseImpl *)hdata)->Release(); }
        virtual bool CreateResource(void *hdata, GFxResourceBindData *pbindData, GFxLoadStates *pls) const = 0;
    };
    typedef void *DataHandle;
    GFxResourceData::DataInterface *pInterface;
    void *hData;
    GFxResourceData() { pInterface = 0; hData = 0; }
    GFxResourceData(GFxResourceData::DataInterface *pinterface, void *hdata) { if (pinterface) pinterface->AddRef(hdata); pInterface = pinterface; hData = hdata; }
    ~GFxResourceData() { if (pInterface) pInterface->Release(hData); }
    GFxResourceData &operator=(const GFxResourceData &src) { if (src.pInterface) src.pInterface->AddRef(src.hData); if (pInterface) pInterface->Release(hData); pInterface = src.pInterface; hData = src.hData; return *this; }
    bool IsValid() const { return pInterface != 0; }
    bool CreateResource(GFxResourceBindData *pbindData, GFxLoadStates *pls) const { return pInterface ? pInterface->CreateResource(hData, pbindData, pls) : 0; }
};
//? GFxResourceData::DataInterface::DataInterface()  debug 0x10  debug GFxLoadProcess
//? GFxResourceData::GFxResourceData(GFxResourceData::DataInterface *, void *)  debug 0x6c  debug GFxLoadProcess

struct GFxResourceBinding {
    volatile UInt ResourceCount;
    GFxResourceBindData *volatile pResources;
    GLock ResourceLock;
    bool Frozen;
    GFxMovieDefImpl *pOwnerDefImpl;
    GFxResourceBinding();
    ~GFxResourceBinding();
    void Destroy();
    void SetBindData(UInt, const GFxResourceBindData &);
    void GetResourceData_Locked(GFxResourceBindData *, UInt) const;
    GFxResourceBindData GetResourceData(const GFxResourceHandle &rh) {
        GFxResourceBindData bd;
        if (rh.HType == GFxResourceHandle::RH_Index) {
            GetResourceData(&bd, rh.BindIndex);
        } else {
            bd.pBinding = this;
            bd.pResource = rh.GetResourcePtr();
        }
        return bd;
    }
    GFxMovieDefImpl *GetOwnerDefImpl() const { return pOwnerDefImpl; }
    void SetOwnerDefImpl(GFxMovieDefImpl *a0) { pOwnerDefImpl = a0; }
    void Freeze() { Frozen = true; }
    void GetResourceData(GFxResourceBindData *pdata, UInt index) const {
        if (Frozen && index < ResourceCount) *pdata = pResources[index];
        else GetResourceData_Locked(pdata, index);
    }
    template<class C> C *operator[](const GFxResourcePtr<C> &ptr) const { return (C *)ptr.GetResource(this); }
};
//? GFxResourceBinding::__vc<16GFxImageResource>(const GFxResourcePtr<GFxImageResource> &) const  debug 0x10  debug GFxFontResource

inline GFxResource *GFxResourceHandle::GetResource(const GFxResourceBinding *pbinding) const {
    if (HType == RH_Pointer) return pResource;
    GFxResourceBindData bd;
    pbinding->GetResourceData(&bd, BindIndex);
    return bd.pResource;
}

inline GFxResource *GFxResourceHandle::GetResourceAndBinding(GFxResourceBinding *pdefBinding, GFxResourceBinding **prefBinding) const {
    if (HType == RH_Pointer) {
        *prefBinding = pdefBinding;
        return pResource;
    }
    GFxResourceBindData bd;
    pdefBinding->GetResourceData(&bd, BindIndex);
    *prefBinding = bd.pBinding;
    return bd.pResource;
}

#endif
