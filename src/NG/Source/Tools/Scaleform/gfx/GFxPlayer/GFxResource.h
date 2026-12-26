#ifndef INC_GFXRESOURCE_H
#define INC_GFXRESOURCE_H

#include "GDebug.h"
#include "GTypes.h"
#include "GRefCount.h"
#include "GAtomic.h"
#include "GTLTypes.h"
#include "GThreads.h"
#include "GMemory.h"
#include "GFxString.h"

struct GFxResource;
struct GFxResourceWeakLib;

struct GFxResourceKey {
    struct KeyInterface;
    enum KeyType { Key_None, Key_Unique, Key_File, Key_Gradient };
    struct HashOp {
        UPInt operator()(const GFxResourceKey &key) { return key.pKeyInterface ? key.pKeyInterface->GetHashCode(key.hKeyData) : 0; }
    };
    struct KeyInterface {
        virtual ~KeyInterface() {}
        virtual void AddRef(void *hdata) = 0;
        virtual void Release(void *hdata) = 0;
        virtual KeyType GetKeyType(void *hdata) const = 0;
        virtual UPInt GetHashCode(void *hdata) const = 0;
        virtual bool KeyEquals(void *hdata, const GFxResourceKey &other) = 0;
        virtual const char *GetFileURL(void *hdata) const { return 0; }
    };
    typedef void *KeyHandle;
    GFxResourceKey::KeyInterface *pKeyInterface;
    void *hKeyData;
    GFxResourceKey() { pKeyInterface = 0; hKeyData = 0; }
    GFxResourceKey(GFxResourceKey::KeyInterface *pkeyInterface, void *hkeyData) {
        if (pkeyInterface) pkeyInterface->AddRef(hkeyData);
        pKeyInterface = pkeyInterface;
        hKeyData = hkeyData;
    }
    GFxResourceKey(const GFxResourceKey &src) {
        if (src.pKeyInterface) src.pKeyInterface->AddRef(src.hKeyData);
        pKeyInterface = src.pKeyInterface;
        hKeyData = src.hKeyData;
    }
    ~GFxResourceKey() { if (pKeyInterface) pKeyInterface->Release(hKeyData); }
    GFxResourceKey &operator=(const GFxResourceKey &src) {
        if (src.pKeyInterface) src.pKeyInterface->AddRef(src.hKeyData);
        if (pKeyInterface) pKeyInterface->Release(hKeyData);
        pKeyInterface = src.pKeyInterface;
        hKeyData = src.hKeyData;
        return *this;
    }
    GFxResourceKey::KeyInterface *GetKeyInterface() const { return pKeyInterface; }
    void *GetKeyData() const { return hKeyData; }
    bool operator==(const GFxResourceKey &other) const {
        if (pKeyInterface && other.pKeyInterface) return pKeyInterface->KeyEquals(hKeyData, other);
        return false;
    }
};
//? GFxResourceKey::GFxResourceKey(GFxResourceKey::KeyInterface *, void *)  debug 0x6c  debug GFxFontResource
//? GFxResourceKey::HashOp::operator()(const GFxResourceKey &)  debug 0x28  debug GFxResource
//? GFxResourceKey::KeyInterface::KeyInterface()  debug 0x10  debug GFxFontResource

struct GFxResourceLibBase : public GRefCountBase<GFxResourceLibBase> {
    GFxResourceLibBase() {}
    virtual void RemoveResourceOnRelease(GFxResource *pres) = 0;
    virtual void PinResource(GFxResource *pres) = 0;
    virtual void UnpinResource(GFxResource *pres) = 0;
};
//? GFxResourceLibBase::~GFxResourceLibBase()  debug 0x58  debug GFxResource

struct GFxResource : public GNewOverrideBase {
    enum ResourceType {
        RT_None,
        RT_Image,
        RT_Font,
        RT_MovieDef,
        RT_CharacterDef_Bit = 0x80,
        RT_MovieDataDef = RT_CharacterDef_Bit,
        RT_ButtonDef,
        RT_TextDef,
        RT_EditTextDef,
        RT_SpriteDef,
        RT_ShapeDef,
        RT_TypeCode_Mask = 0xff00,
        RT_TypeCode_Shift = 8
    };
    enum ResourceUse { Use_None = 0, Use_Bitmap = 1, Use_Gradient = 2, Use_FontTexture = 3, Use_TypeCode_Mask = 255 };
    GAtomicInt<long> RefCount;
    GFxResourceLibBase *pLib;
    virtual ~GFxResource() {}
    virtual GFxResourceKey GetKey() { return GFxResourceKey(0, 0); }
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_None); }
    void AddRef();
    void Release();
    GFxResource() { RefCount.Value = 1; pLib = 0; }
    bool AddRef_NotZero();
    SInt32 GetRefCount() const { return RefCount; }
    static UInt MakeTypeCode(ResourceType rtype, ResourceUse ruse = Use_None) { return (rtype << RT_TypeCode_Shift) | ruse; }
    ResourceType GetResourceType() const { return (ResourceType)((GetResourceTypeCode() & RT_TypeCode_Mask) >> RT_TypeCode_Shift); }
    ResourceUse GetResourceUse() const { return (ResourceUse)(GetResourceTypeCode() & Use_TypeCode_Mask); }
    void PinResource() { if (pLib) pLib->PinResource(this); }
    void SetOwnerResourceLib(GFxResourceLibBase *plib) { GASSERT((pLib == 0) || (plib == 0)); pLib = plib; }
};
//? GFxResource::AddRef_NotZero()  debug 0x5c  debug GFxResource

struct GFxResourceId {
    struct HashOp;
    enum IdTypeConstants { InvalidId = 0x40000, IdType_InternalConstant = 0x10000, IdType_GradientImage = 0x50000, IdType_FontImage = 0x60000, IdType_DynFontImage = 0x90000, IdType_TypeMask = 0x0fff0000, IdType_IndexMask = 0xffff };
    struct HashOp {
        UPInt operator()(const GFxResourceId &id) { return id.Id ^ (id.Id >> 8); }
    };
    UPInt Id;
    GFxResourceId(const GFxResourceId &src) : Id(src.Id) {}
    GFxResourceId operator=(const GFxResourceId &src) { Id = src.Id; return *this; }
    UInt GetIdIndex() const { return (UInt16)Id; }
    GFxResourceId() : Id(0x40000) {}
    GFxResourceId(UPInt id) : Id(id) {}
    bool operator==(const GFxResourceId &other) const { return Id == other.Id; }
    UPInt GetIdType() const { return Id & IdType_TypeMask; }
    UPInt GetIdValue() const { return Id; }
    bool operator==(UPInt otherId) const { return Id == otherId; }
    bool operator!=(UPInt otherId) const { return !operator==(otherId); }
    GFxResourceId GenerateNextId() {
        GFxResourceId result(*this);
        GASSERT(Id != InvalidId);
        Id++;
        GASSERT((Id & IdType_IndexMask) != IdType_IndexMask);
        return result;
    }
};
//? GFxResourceId::HashOp::operator()(const GFxResourceId &)  debug 0x10  GFxMovieDef

struct GFxResourceLib : public GRefCountBase<GFxResourceLib> {
    struct BindHandle;
    struct GFxResourcePtrHashFunc;
    struct ResourceSlot;
    enum ResolveState__v2 { Resolve_InProgress = 0, Resolve_Success = 1, Resolve_Fail = 2 };
    enum ResolveState { RS_Unbound, RS_Available, RS_WaitingResolve, RS_NeedsResolve, RS_Error };
    struct BindHandle {
        ResolveState State;
        union {
            GFxResource *pResource;
            GFxResourceLib::ResourceSlot *pSlot;
        };
        GFxResource *WaitForResolve();
        BindHandle() { State = RS_Unbound; pResource = 0; }
        ~BindHandle() {
            if (State == RS_Available) pResource->Release();
            else if (State >= RS_WaitingResolve) pSlot->Release();
        }
        void ResolveResource(GFxResource *pres) { GASSERT(State == RS_NeedsResolve); pSlot->Resolve(pres); }
        void CancelResolve(const char *perrorMessage) { GASSERT(State == RS_NeedsResolve); pSlot->CancelResolve(perrorMessage); }
        const char *GetResolveError() const {
            if (State >= RS_WaitingResolve) return pSlot->GetError();
            return "";
        }
        GFxResource *GetResource() const { return pResource; }
    };
    struct GFxResourcePtrHashFunc {
        UPInt operator()(GFxResource *const &a0) const { return ((UInt)a0 >> 6) ^ (int)a0; }
    };
    struct ResourceSlot : public GRefCountBase<GFxResourceLib::ResourceSlot> {
        enum ResolveState { Resolve_InProgress, Resolve_Success, Resolve_Fail };
        GPtr<GFxResourceWeakLib> pLib;
        volatile ResolveState State;
        GFxResource *volatile pResource;
        GFxResourceKey Key;
        GFxString ErrorMessage;
        GEvent ResolveComplete;
        virtual ~ResourceSlot();
        const char *GetError() const;
        void Resolve(GFxResource *);
        void CancelResolve(const char *);
        const GFxResourceKey &GetKey() const { return Key; }
        ResourceSlot(GFxResourceWeakLib *plib, const GFxResourceKey &key);
        GFxResource *WaitForResolve();
        bool IsResolved() const { return State != Resolve_InProgress; }
    };
    typedef std::ghash_set_uncached<GFxResource *, GFxResourcePtrHashFunc, GFxResourcePtrHashFunc> ResourcePtrSet;
    GFxResourceWeakLib *pWeakLib;
    std::ghash_set_uncached<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc> PinSet;
    virtual ~GFxResourceLib();
    GFxResourceLib();
    GFxResourceWeakLib *GetWeakLib() const { return pWeakLib; }
};
//? GFxResourceLib::GFxResourcePtrHashFunc::operator()(GFxResource * const &) const  debug 0x10  GFxResource
//? GFxResourceLib::ResourceSlot::ResourceSlot(GFxResourceWeakLib *, const GFxResourceKey &)  debug 0xbc  debug GFxResource
//? GFxResourceLib::ResourceSlot::WaitForResolve()  debug 0x4c  debug GFxResource

struct GFxResourceWeakLib : public GFxResourceLibBase {
    struct ResourceNode;
    struct ResourceNode {
        struct HashOp;
        enum NodeType { Node_Resource, Node_Resolver };
        struct HashOp {
            UPInt operator()(const GFxResourceWeakLib::ResourceNode &data) const {
                GFxResourceKey k = data.IsResource() ? data.pResource->GetKey() : data.pResolver->GetKey();
                return GFxResourceKey::HashOp()(k);
            }
            UPInt operator()(const GFxResourceKey &data) const { return GFxResourceKey::HashOp()(data); }
        };
        NodeType Type;
        union {
            GFxResourceLib::ResourceSlot *pResolver;
            GFxResource *pResource;
        };
        bool IsResource() const { return Type == Node_Resource; }
        ResourceNode &operator=(const ResourceNode &src) { Type = src.Type; pResource = src.pResource; return *this; }
        bool operator==(const GFxResourceKey &key) const {
            if (Type == Node_Resource) return pResource->GetKey() == key;
            else return pResolver->GetKey() == key;
        }
    };
    typedef std::ghash_set<ResourceNode, ResourceNode::HashOp, ResourceNode::HashOp, std::ghashset_cached_entry<ResourceNode, ResourceNode::HashOp> > ResourceSet;
    GFxResourceLib *pStrongLib;
    GLock ResourceLock;
    std::ghash_set<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp, GFxResourceWeakLib::ResourceNode::HashOp, std::ghashset_cached_entry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp> > Resources;
    virtual ~GFxResourceWeakLib();
    virtual void RemoveResourceOnRelease(GFxResource *);
    virtual void PinResource(GFxResource *);
    virtual void UnpinResource(GFxResource *);
    GFxResourceWeakLib(GFxResourceLib *);
    void UnpinAll();
    GFxResourceLib::ResolveState BindResourceKey(GFxResourceLib::BindHandle *phandle, const GFxResourceKey &k);
    GFxResource *GetResource(const GFxResourceKey &k);
};
//? GFxResourceWeakLib::GetResource(const GFxResourceKey &)  debug 0x9c  debug GFxResource
//? GFxResourceWeakLib::ResourceNode::HashOp::operator()(const GFxResourceKey &) const  debug 0x2c  debug GFxResource
//? GFxResourceWeakLib::ResourceNode::HashOp::operator()(const GFxResourceWeakLib::ResourceNode &) const  debug 0xbc  GFxResource
//? GFxResourceWeakLib::ResourceNode::operator=(const GFxResourceWeakLib::ResourceNode &)  debug 0x14  debug GFxResource

#endif
