#ifndef INC_GFXOBJECTPROTO_H
#define INC_GFXOBJECTPROTO_H

#include "GFxObject.h"
#include "GFxValue.h"
#include "GFxAction.h"
#include "GFxFunction.h"

template<class BaseClass, class Env> struct GASPrototype : public BaseClass {
    GASFunctionWeakRef Constructor;
    GASFunctionWeakRef __Constructor__;
    std::garray<GWeakPtr<GASObject> > *pInterfaces;
    GASPrototype(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : BaseClass(psc), pInterfaces(0) {
        SetConstructor(psc, GASValue(constructor));
        Constructor->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_prototype), GASValue(this), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete));
        BaseClass::Set__proto__(psc, pprototype);
    }
    GASPrototype(GASStringContext *psc, const GASFunctionRef &constructor) : BaseClass(psc), pInterfaces(0) {
        SetConstructor(psc, GASValue(constructor));
        Constructor->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_prototype), GASValue(this), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete));
    }
    void InitFunctionMembers(GASStringContext *psc, const GASNameFunction *pfuncs) {
        for (UInt i = 0; pfuncs[i].Name; i++) {
            BaseClass::SetMemberRaw(psc, psc->CreateConstString(pfuncs[i].Name), GASValue(pfuncs[i].Function), GASPropFlags(GASPropFlags::PropFlag_DontEnum));
        }
    }
    void SetConstructor(GASStringContext *psc, const GASValue &ctor) {
        Constructor = ctor.ToFunction();
        BaseClass::SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_constructor), GASValue(GASValue::UNSET), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete));
    }
    void InitFunctionMembers(GASStringContext *psc, const GASNameFunction *pfuncs, GASObject *pproto) {
        for (UInt i = 0; pfuncs[i].Name; i++) {
            BaseClass::SetMemberRaw(psc, psc->CreateConstString(pfuncs[i].Name), GASValue(GASFunctionRef(*new GASFunctionObject(psc, pproto, pfuncs[i].Function))), GASPropFlags(GASPropFlags::PropFlag_DontEnum));
        }
    }
    virtual ~GASPrototype() {
        if (pInterfaces) delete pInterfaces;
    }
    GASFunctionRef GetConstructor() { return Constructor; }
    virtual bool GetMember(Env *penv, const GASString &name, GASValue *val) { return this->GetMemberRaw(penv->GetSC(), name, val); }
    virtual bool GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) {
        bool is__constructor__ = name.CompareBuiltIn_CaseCheck(psc->GetBuiltin((GASBuiltinType)64), psc->IsCaseSensitive());
        if (is__constructor__ || name.CompareBuiltIn_CaseCheck(psc->GetBuiltin((GASBuiltinType)63), psc->IsCaseSensitive())) {
            GASMember m;
            GASValue v((GASValue::type)9);
            if (GASObject::FindMember(psc, name, &m)) v = m.GetMemberValue();
            if (v.IsSet()) {
                *val = v;
            } else {
                GASFunctionRef ctor = GetConstructor();
                if (is__constructor__) ctor = __Constructor__;
                else ctor = GetConstructor();
                if (ctor.IsNull() && this->pProto) return this->pProto->GetMemberRaw(psc, name, val);
                val->SetAsFunction(ctor);
            }
            return true;
        }
        return BaseClass::GetMemberRaw(psc, name, val);
    }
    virtual void AddInterface(GASStringContext *psc, int index, GASFunctionObject *ctor) {
        if (pInterfaces == 0 && ctor == 0) {
            pInterfaces = new std::garray<GWeakPtr<GASObject> >(index);
        } else {
            GASValue prototype;
            if (ctor->GetMemberRaw(psc, psc->GetBuiltin((GASBuiltinType)61), &prototype)) {
                GPtr<GASObject> intf = prototype.ToObject();
                (*pInterfaces)[index] = intf;
            }
        }
    }
    virtual bool DoesImplement(Env *penv, const GASObject *prototype) const {
        if (this == prototype) return true;
        if (pInterfaces) {
            for (UPInt i = 0, n = pInterfaces->size(); i < n; ++i) {
                GPtr<GASObject> intf = (*pInterfaces)[i];
                if (intf && intf->InstanceOf(penv, prototype, true)) return true;
            }
        }
        return false;
    }
};

struct GASObjectProto : public GASPrototype<GASObject, GASEnvironment> {
    static void ValueOf(const GASFnCall &);
    static void ToString(const GASFnCall &);
    static void IsPrototypeOf(const GASFnCall &);
    static void IsPropertyEnumerable(const GASFnCall &);
    static void Unwatch(const GASFnCall &);
    static void Watch(const GASFnCall &);
    static void HasOwnProperty(const GASFnCall &);
    static void AddProperty(const GASFnCall &);
    GASObjectProto(GASStringContext *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASObjectProto::~GASObjectProto()  debug 0x58  GFxObject

struct GASFunctionProto : public GASPrototype<GASObject, GASEnvironment> {
    static void Call(const GASFnCall &);
    static void Apply(const GASFnCall &);
    GASFunctionProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor, bool initFuncs = true);
    static void GlobalCtor(const GASFnCall &);
};
//? GASFunctionProto::~GASFunctionProto()  debug 0x58  GFxFunction

// 'super' in a method: the members are those of the prototype of the base class
class GASSuperObject : public GASObject {
    GPtr<GASObject> SuperProto;
    GPtr<GASObject> SavedProto;
    GASObjectInterface *RealThis;
    GASFunctionRef Constructor;

public:
    GASSuperObject(GASObject *superProto, GASObjectInterface *_this, const GASFunctionRef &ctor) : SuperProto(superProto), RealThis(_this), Constructor(ctor) { pProto = superProto; }

    virtual bool SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags()) { return SuperProto->SetMember(penv, name, val, flags); }
    virtual bool GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) { return SuperProto->GetMember(penv, name, val); }
    virtual bool FindMember(GASStringContext *psc, const GASString &name, GASMember *pmember) { return SuperProto->FindMember(psc, name, pmember); }
    virtual bool DeleteMember(GASStringContext *psc, const GASString &name) { return SuperProto->DeleteMember(psc, name); }
    virtual bool SetMemberFlags(GASStringContext *psc, const GASString &name, UByte flags) { return SuperProto->SetMemberFlags(psc, name, flags); }
    virtual void VisitMembers(GASStringContext *psc, MemberVisitor *pvisitor, UInt visitFlags = 0) const { SuperProto->VisitMembers(psc, pvisitor, visitFlags); }
    virtual bool HasMember(GASStringContext *psc, const GASString &name, bool inclPrototypes) { return SuperProto->HasMember(psc, name, inclPrototypes); }
    virtual bool SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags()) { return SuperProto->SetMemberRaw(psc, name, val, flags); }
    virtual bool GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) { return SuperProto->GetMemberRaw(psc, name, val); }

    virtual bool IsSuper() const { return true; }
    virtual GASFunctionRef Get__constructor__(GASStringContext *psc) { return Constructor; }

    GASObject *GetSuperProto() { return SuperProto; }
    GASObjectInterface *GetRealThis() { return RealThis; }

    // Another prototype while a method of a base class runs
    void SetAltProto(GASObject *altProto) {
        GASSERT(altProto);
        if (altProto != SuperProto) {
            SavedProto = SuperProto;
            SuperProto = altProto;
            pProto = SuperProto;
        }
    }
    void ResetAltProto() {
        if (SavedProto) {
            SuperProto = SavedProto;
            SavedProto = 0;
            pProto = SuperProto;
        }
    }
};

#endif
