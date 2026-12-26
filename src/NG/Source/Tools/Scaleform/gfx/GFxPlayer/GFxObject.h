#ifndef INC_GFXOBJECT_H
#define INC_GFXOBJECT_H

#include "GRefCount.h"
#include "GTLTypes.h"
#include "GFxASString.h"
#include "GFxStringHash.h"
#include "GFxStringBuiltins.h"
#include "GFxValue.h"

struct GASFunctionDef;
struct GASFunctionObject;
struct GASObject;
struct GFxSprite;

struct GASPropFlags {
    enum { PropFlag_DontEnum = 0x01, PropFlag_DontDelete = 0x02, PropFlag_ReadOnly = 0x04, PropFlag_Mask = 0x07 };
    UByte Flags;
    GASPropFlags(UByte flags) : Flags(flags) {}
    GASPropFlags() : Flags(0) {}
    bool GetDontEnum() const { return (Flags & PropFlag_DontEnum) != 0; }
    bool GetDontDelete() const { return (Flags & PropFlag_DontDelete) != 0; }
    bool GetReadOnly() const { return (Flags & PropFlag_ReadOnly) != 0; }
    UByte GetFlags() const { return Flags; }
    void SetFlags(UByte flags) { Flags = flags; }
    UByte SetFlags(const UByte setTrue, const UByte setFalse) {
        Flags &= ~setFalse;
        return Flags |= setTrue;
    }
    GASPropFlags &operator=(const GASPropFlags &src) { Flags = src.Flags; return *this; }
    GASPropFlags(const GASPropFlags &flags) : Flags(flags.Flags) {}
};

struct GASMember {
    GASValue Value;
    ~GASMember() {}
    void operator=(const GASMember &src) {
        Value = src.Value;
        Value.SetPropFlags(src.Value.GetPropFlags());
    }
    GASMember(const GASMember &src) : Value(src.Value) { Value.SetPropFlags(src.Value.GetPropFlags()); }
    const GASValue &GetMemberValue() const { return Value; }
    GASMember() { Value.SetPropFlags(0); }
    GASMember(const GASValue &val, GASPropFlags flags) : Value(val) { Value.SetPropFlags(flags.GetFlags()); }
    GASPropFlags GetMemberFlags() const { return GASPropFlags(Value.GetPropFlags()); }
    void SetMemberFlags(const GASPropFlags &flags) { Value.SetPropFlags(flags.GetFlags()); }
    void SetMemberValue(const GASValue &val) { Value = val; }
};

struct GASObjectInterface {
    enum VisitMemberFlags { VisitMember_Prototype = 0x01, VisitMember_ChildClips = 0x02, VisitMember_DontEnum = 0x04 };
    enum ObjectType { Object_Unknown = 0, Object_BaseCharacter = 1, Object_Sprite = 2, Object_ASCharacter_Begin = 2, Object_Button = 3, Object_TextField = 4, Object_ASCharacter_End = 4, Object_ASObject = 5, Object_ASObject_Begin = 5, Object_Array = 6, Object_String = 7, Object_Number = 8, Object_Boolean = 9, Object_MovieClipObject = 10, Object_ButtonASObject = 11, Object_TextFieldASObject = 12, Object_Matrix = 13, Object_Point = 14, Object_Rectangle = 15, Object_ColorTransform = 16, Object_Capabilities = 17, Object_Transform = 18, Object_Color = 19, Object_Key = 20, Object_Function = 21, Object_Stage = 22, Object_MovieClipLoader = 23, Object_BitmapData = 24, Object_LoadVars = 25, Object_TextFormat = 26, Object_ASObject_End = 26 };
    struct MemberVisitor;
    struct MemberVisitor {
        virtual ~MemberVisitor() {}
        MemberVisitor() {}
        virtual void Visit(const GASString &name, const GASValue &val, UByte flags) = 0;
    };
    virtual ~GASObjectInterface();
    virtual const char *GetTextValue(GASEnvironment *penv) const { return 0; }
    virtual ObjectType GetObjectType() const { return Object_Unknown; }
    virtual bool SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags()) = 0;
    virtual bool GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) = 0;
    virtual bool FindMember(GASStringContext *psc, const GASString &name, GASMember *pmember) = 0;
    virtual bool DeleteMember(GASStringContext *psc, const GASString &name) = 0;
    virtual bool SetMemberFlags(GASStringContext *psc, const GASString &name, UByte flags) = 0;
    virtual void VisitMembers(GASStringContext *psc, MemberVisitor *pvisitor, UInt visitFlags = 0) const = 0;
    virtual bool HasMember(GASStringContext *psc, const GASString &name, bool inclPrototypes) = 0;
    virtual bool SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags()) = 0;
    virtual bool GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) = 0;
    virtual GASFunctionRef ToFunction();
    virtual void Set__proto__(GASStringContext *, GASObject *);
    virtual GASFunctionRef Get__constructor__(GASStringContext *psc) {
        GASValue val;
        if (GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin___constructor__), &val)) return val.ToFunction();
        return GASFunctionRef(0);
    }
    virtual bool IsSuper() const { return false; }
    virtual void AddInterface(GASStringContext *psc, int index, GASFunctionObject *ctor) {}
    virtual bool InstanceOf(GASEnvironment *penv, const GASObject *prototype, bool inclInterfaces = true) const { return false; }
    virtual bool Watch(GASStringContext *psc, const GASString &prop, const GASFunctionRef &callback, const GASValue &userData) { return false; }
    virtual bool Unwatch(GASStringContext *psc, const GASString &prop) { return false; }
    GPtr<GASObject> pProto;
    static bool IsTypeASCharacter(GASObjectInterface::ObjectType t) { return t >= Object_ASCharacter_Begin && t <= Object_ASCharacter_End; }
    GASFunctionRef Get_constructor(GASStringContext *psc) {
        GASValue val;
        if (GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_constructor), &val)) return val.ToFunction();
        return GASFunctionRef(0);
    }
    bool IsASCharacter() const { return IsTypeASCharacter(GetObjectType()); }
    GASObject *Get__proto__() { return pProto; }
    bool IsSprite() const { return GetObjectType() == 2; }
    GASObjectInterface();
    GFxASCharacter *ToASCharacter();
    GASObject *ToASObject();
    GFxSprite *ToSprite();
    const GFxSprite *ToSprite() const;
    GASObject *FindOwner(GASStringContext *, const GASString &);
    static bool IsTypeASObject(GASObjectInterface::ObjectType t) { return t >= Object_ASObject_Begin && t <= Object_ASObject_End; }
    bool IsASObject() const { return IsTypeASObject(GetObjectType()); }
    bool IsFunction() const { return GetObjectType() == Object_Function; }
    bool GetConstMemberRaw(GASStringContext *psc, const char *pmember, GASValue *val) { return GetMemberRaw(psc, GASString(psc->CreateConstString(pmember)), val); }
    bool SetConstMemberRaw(GASStringContext *psc, const char *pmember, const GASValue &val, const GASPropFlags &flags) { return SetMemberRaw(psc, GASString(psc->CreateConstString(pmember)), val, flags); }
    bool SetConstMemberRaw(GASStringContext *psc, const char *pmember, const GASValue &val) { return SetMemberRaw(psc, GASString(psc->CreateConstString(pmember)), val, GASPropFlags()); }
    void Set_constructor(GASStringContext *psc, const GASFunctionRef &ctor) { SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_constructor), GASValue(ctor), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete)); }
    void Set__constructor__(GASStringContext *psc, const GASFunctionRef &ctor) { SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin___constructor__), GASValue(ctor), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete)); }
};

struct GASObject : public GRefCountBase<GASObject>, public GASObjectInterface {
    struct Watchpoint;
    struct Watchpoint {
        GASFunctionRef Callback;
        GASValue UserData;
        Watchpoint() : Callback(0) {}
    };
    typedef GASStringHash<GASMember> MemberHash;
    GASStringHash<GASMember> Members;
    GASFunctionRef ResolveHandler;
    GASStringHash<GASObject::Watchpoint> *pWatchpoints;
    bool ArePropertiesSet;
    bool IsListenerSet;
    virtual ~GASObject() { if (pWatchpoints) delete pWatchpoints; }
    virtual const char *GetTextValue(GASEnvironment *penv) const { return 0; }
    virtual bool SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *);
    virtual bool FindMember(GASStringContext *, const GASString &, GASMember *);
    virtual bool DeleteMember(GASStringContext *, const GASString &);
    virtual bool SetMemberFlags(GASStringContext *, const GASString &, UByte);
    virtual void VisitMembers(GASStringContext *psc, GASObjectInterface::MemberVisitor *pvisitor, UInt visitFlags = 0) const;
    virtual bool HasMember(GASStringContext *, const GASString &, bool);
    virtual bool SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMemberRaw(GASStringContext *, const GASString &, GASValue *);
    virtual ObjectType GetObjectType() const { return Object_ASObject; }
    virtual void Set__proto__(GASStringContext *psc, GASObject *protoObj) {
        if (!pProto) SetMemberRaw(psc, psc->GetBuiltin((GASBuiltinType)62), GASValue((GASValue::type)9), GASPropFlags(3));
        pProto = protoObj;
    }
    virtual void SetValue(GASEnvironment *, const GASValue &);
    virtual GASValue GetValue() const;
    virtual bool InstanceOf(GASEnvironment *, const GASObject *, bool) const;
    virtual bool DoesImplement(GASEnvironment *penv, const GASObject *prototype) const { return this == prototype; }
    virtual bool Watch(GASStringContext *, const GASString &, const GASFunctionRef &, const GASValue &);
    virtual bool Unwatch(GASStringContext *, const GASString &);
    virtual GFxASCharacter *GetASCharacter() { return 0; }
    virtual GFxASCharacter *GetASCharacter() const { return 0; }
    GASObject(GASStringContext *psc = 0);
    void Init();
    GASObject(GASStringContext *, GASObject *);
    GASObject(GASEnvironment *);
    bool InvokeWatchpoint(GASEnvironment *, const GASString &, const GASValue &, GASValue *);
};
//? GASObject::Watchpoint::Watchpoint(const GASObject::Watchpoint &)  debug 0x48  GFxObject
//? GASObject::Watchpoint::operator=(const GASObject::Watchpoint &)  debug 0x48  GFxObject
//? GASObject::Watchpoint::~Watchpoint()  debug 0x68  debug GFxAction

struct GASNameFunction {
    char *Name;
    void (*Function)(const GASFnCall &fn);
};

struct GASFunctionObject : public GASObject {
    GASFunctionDef *Def;
    virtual ~GASFunctionObject();
    virtual ObjectType GetObjectType() const { return Object_Function; }
    virtual void Invoke(const GASFnCall &, GASLocalFrame *) const;
    virtual bool operator==(const GASFunctionObject &) const;
    virtual bool operator!=(const GASFunctionObject &) const;
    virtual bool operator==(const GASFunctionDef &) const;
    virtual bool operator!=(const GASFunctionDef &) const;
    virtual bool IsCFunction() const;
    virtual bool IsAsFunction() const;
    virtual GASObject *CreateNewObject(GASStringContext *psc) const { return 0; }
    virtual GASFunctionRef ToFunction();
    GASFunctionObject(GASStringContext *psc = 0);
    GASFunctionObject(GASEnvironment *, GASFunctionDef *);
    GASFunctionObject(GASStringContext *, GASObject *, void (*)(const GASFnCall &));
    GASFunctionObject(void (*)(const GASFnCall &));
    GASFunctionObject(GASFunctionDef *);
    void SetProtoAndCtor(GASStringContext *, GASObject *);
    int GetNumArgs() const;
    GASFunctionObject(GASEnvironment *penv) : Def(0) {}
};

struct GASObjectCtorFunction : public GASFunctionObject {
    static const GASNameFunction StaticFunctionTable[2];
    virtual GASObject *CreateNewObject(GASStringContext *psc) const { return 0; }
    static void RegisterClass(const GASFnCall &);
    GASObjectCtorFunction(GASStringContext *);
};
//? GASObjectCtorFunction::~GASObjectCtorFunction()  debug 0x58  GFxObject

// Function object of a function that a movie defines
struct GASCustomFunctionObject : public GASFunctionObject {
    GASCustomFunctionObject(GASEnvironment *penv, GASFunctionDef *pdef) : GASFunctionObject(penv, pdef) {}
    virtual GASObject *CreateNewObject(GASStringContext *psc) const { return new GASObject(); }
};

#endif
