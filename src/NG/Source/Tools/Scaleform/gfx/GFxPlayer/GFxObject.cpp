// GFxObject.cpp - ActionScript objects and the functions of the class Object

#include "GFxObject.h"
#include "GFxValue.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxObjectProto.h"
#include "GFxCharacter.h"
#include "GFxSprite.h"
#include "GFxPlayerImpl.h"

// ***** GASObjectInterface

GASObjectInterface::GASObjectInterface() {}

GASObjectInterface::~GASObjectInterface() {}

GFxASCharacter *GASObjectInterface::ToASCharacter() { return IsASCharacter() ? static_cast<GFxASCharacter *>(this) : 0; }

GASObject *GASObjectInterface::ToASObject() { return IsASObject() ? static_cast<GASObject *>(this) : 0; }

GFxSprite *GASObjectInterface::ToSprite() { return IsSprite() ? static_cast<GFxSprite *>(this) : 0; }

const GFxSprite *GASObjectInterface::ToSprite() const { return IsSprite() ? static_cast<const GFxSprite *>(this) : 0; }

GASFunctionRef GASObjectInterface::ToFunction() { return GASFunctionRef(0); }

// The first object of the prototype chain that has the member itself
GASObject *GASObjectInterface::FindOwner(GASStringContext *psc, const GASString &name) {
    for (GASObjectInterface *proto = this; proto != 0; proto = proto->Get__proto__()) {
        if (proto->HasMember(psc, name, false)) return static_cast<GASObject *>(proto);
    }
    return 0;
}

// ***** GASObject

GASObject::GASObject(GASStringContext *psc) : pWatchpoints(0), ArePropertiesSet(false) {
    Init();
    pProto = 0;
}

GASObject::GASObject(GASStringContext *psc, GASObject *proto) : pWatchpoints(0), ArePropertiesSet(false) {
    Init();
    Set__proto__(psc, proto);
}

GASObject::GASObject(GASEnvironment *penv) : pWatchpoints(0), ArePropertiesSet(false) {
    Init();
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Object));
}

void GASObject::Init() { IsListenerSet = false; }

void GASObject::SetValue(GASEnvironment *penv, const GASValue &val) {}

GASValue GASObject::GetValue() const { return GASValue(); }

bool GASObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    static const GASValue notsetVal(GASValue::UNSET);
    GASPropFlags _flags;
    GASMember *pmember;
    MemberHash::iterator it = Members.find_CaseCheck(name, penv->IsCaseSensitive());

    // A property (getter and setter) of a prototype
    if (it == Members.end()) {
        for (GASObject *pproto = pProto; pproto != 0; pproto = pproto->pProto) {
            if (pproto->ArePropertiesSet) {
                MemberHash::iterator protoit = pproto->Members.find_CaseCheck(name, penv->IsCaseSensitive());
                if (!(protoit == pproto->Members.end())) {
                    if (protoit->second.GetMemberValue().IsProperty()) it = protoit;
                    break;
                }
            }
        }
    }

    if (!(it == Members.end())) {
        pmember = &it->second;
        _flags = pmember->GetMemberFlags();
        if (_flags.GetReadOnly()) return false;
        if (pmember->GetMemberValue().IsProperty()) {
            GASValue propVal(pmember->GetMemberValue());
            GPtr<GFxASCharacter> paschar = GetASCharacter();
            propVal.SetPropertyValue(penv, paschar ? static_cast<GASObjectInterface *>(paschar.GetPtr()) : static_cast<GASObjectInterface *>(this), val);
            return true;
        }
    } else {
        pmember = 0;
        _flags = flags;
    }

    GASValue newVal;
    const GASValue *pval = &val;
    if (penv && pWatchpoints) {
        if (InvokeWatchpoint(penv, name, val, &newVal)) pval = &newVal;
    }

    if (pmember == 0) return SetMemberRaw(penv->GetSC(), name, *pval, _flags);

    if (val.IsProperty()) ArePropertiesSet = true;
    if (penv->IsCaseSensitive()) {
        if (name == penv->GetBuiltin(GASBuiltin___proto__)) {
            if (val.IsSet()) Set__proto__(penv->GetSC(), val.ToObject());
            pval = &notsetVal;
        } else if (name == penv->GetBuiltin(GASBuiltin___resolve)) {
            if (val.IsSet()) ResolveHandler = val.ToFunction();
            pval = &notsetVal;
        }
    } else {
        name.ResolveLowercase();
        if (name.CompareBuiltIn_CaseInsensitive_Unchecked(penv->GetBuiltin(GASBuiltin___proto__))) {
            if (val.IsSet()) Set__proto__(penv->GetSC(), val.ToObject());
            pval = &notsetVal;
        } else if (name.CompareBuiltIn_CaseInsensitive_Unchecked(penv->GetBuiltin(GASBuiltin___resolve))) {
            if (val.IsSet()) ResolveHandler = val.ToFunction();
            pval = &notsetVal;
        }
    }
    pmember->Value = *pval;
    return true;
}

bool GASObject::SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    static const GASValue notsetVal(GASValue::UNSET);
    const GASValue *pval = &val;
    if (!IsListenerSet && val.IsObject() && name == psc->GetBuiltin(GASBuiltin__listeners)) {
        GASObject *pobject = val.ToObject();
        if (pobject && pobject->GetObjectType() == Object_Array) IsListenerSet = true;
    }

    MemberHash::iterator it;
    if (psc->IsCaseSensitive()) {
        if (name == psc->GetBuiltin(GASBuiltin___proto__)) {
            if (val.IsSet()) Set__proto__(psc, val.ToObject());
            pval = &notsetVal;
        } else if (name == psc->GetBuiltin(GASBuiltin___resolve)) {
            if (val.IsSet()) ResolveHandler = val.ToFunction();
            pval = &notsetVal;
        }
        it = Members.find(name);
    } else {
        name.ResolveLowercase();
        if (name.CompareBuiltIn_CaseInsensitive_Unchecked(psc->GetBuiltin(GASBuiltin___proto__))) {
            if (val.IsSet()) Set__proto__(psc, val.ToObject());
            pval = &notsetVal;
        } else if (name.CompareBuiltIn_CaseInsensitive_Unchecked(psc->GetBuiltin(GASBuiltin___resolve))) {
            if (val.IsSet()) ResolveHandler = val.ToFunction();
            pval = &notsetVal;
        }
        it = Members.find_CaseInsensitive(name);
    }

    if (val.IsProperty()) ArePropertiesSet = true;
    if (!(it == Members.end())) it->second.Value = *pval;
    else Members.set(name, GASMember(*pval, flags));
    return true;
}

bool GASObject::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    bool rv = GetMemberRaw(penv->GetSC(), name, val);
    if (rv && val->IsProperty()) {
        GPtr<GFxASCharacter> paschar = GetASCharacter();
        val->GetPropertyValue(penv, paschar ? static_cast<GASObjectInterface *>(paschar.GetPtr()) : static_cast<GASObjectInterface *>(this), val);
    }
    if (!rv && !ResolveHandler.IsNull()) {
        penv->Push(name);
        GPtr<GFxASCharacter> paschar = GetASCharacter();
        ResolveHandler(GASFnCall(val, paschar ? static_cast<GASObjectInterface *>(paschar.GetPtr()) : static_cast<GASObjectInterface *>(this), penv, 1, penv->GetTopIndex()));
        penv->Drop1();
        rv = true;
    }
    return rv;
}

bool GASObject::GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) {
    GASObject *current = this;
    if (psc->IsCaseSensitive()) {
        while (current) {
            if (name == psc->GetBuiltin(GASBuiltin___proto__)) {
                if (current->pProto) val->SetAsObject(current->pProto);
                else val->SetUndefined();
                return true;
            }
            if (name == psc->GetBuiltin(GASBuiltin___resolve)) {
                if (!current->ResolveHandler.IsNull()) val->SetAsFunction(current->ResolveHandler);
                else val->SetUndefined();
                return true;
            }
            MemberHash::iterator it = current->Members.find(name);
            if (!(it == current->Members.end())) {
                const GASValue &value = it->second.GetMemberValue();
                if (!value.IsSet() && current != this) return current->GetMemberRaw(psc, name, val);
                *val = value;
                return true;
            }
            current = current->pProto;
        }
    } else {
        name.ResolveLowercase();
        GASString::NoCaseKey ikey(name);
        while (current) {
            if (name.CompareBuiltIn_CaseInsensitive_Unchecked(psc->GetBuiltin(GASBuiltin___proto__))) {
                if (current->pProto) val->SetAsObject(current->pProto);
                else val->SetUndefined();
                return true;
            }
            if (name.CompareBuiltIn_CaseInsensitive_Unchecked(psc->GetBuiltin(GASBuiltin___resolve))) {
                if (!current->ResolveHandler.IsNull()) val->SetAsFunction(current->ResolveHandler);
                else val->SetUndefined();
                return true;
            }
            MemberHash::iterator it = current->Members.find_alt(ikey);
            if (!(it == current->Members.end())) {
                const GASValue &value = it->second.GetMemberValue();
                if (!value.IsSet() && current != this) return current->GetMemberRaw(psc, name, val);
                *val = value;
                return true;
            }
            current = current->pProto;
        }
    }
    return false;
}

bool GASObject::FindMember(GASStringContext *psc, const GASString &name, GASMember *pmember) {
    GASSERT(pmember != 0);
    return Members.get_CaseCheck(name, pmember, psc->IsCaseSensitive());
}

bool GASObject::DeleteMember(GASStringContext *psc, const GASString &name) {
    MemberHash::iterator it = Members.find_CaseCheck(name, psc->IsCaseSensitive());
    if (it == Members.end()) return false;
    if (it->second.GetMemberFlags().GetDontDelete()) return false;
    Members.remove(name);
    return true;
}

bool GASObject::SetMemberFlags(GASStringContext *psc, const GASString &name, UByte flags) {
    GASMember member;
    if (FindMember(psc, name, &member)) {
        member.SetMemberFlags(flags);
        Members.set(name, member);
        return true;
    }
    return false;
}

void GASObject::VisitMembers(GASStringContext *psc, MemberVisitor *pvisitor, UInt visitFlags) const {
    MemberHash::const_iterator it = Members.begin();
    while (!(it == Members.end())) {
        const GASPropFlags &memberFlags = it->second.GetMemberFlags();
        if (!memberFlags.GetDontEnum() || (visitFlags & VisitMember_DontEnum)) {
            const GASValue &val = it->second.GetMemberValue();
            if (val.IsSet()) {
                pvisitor->Visit(it->first, val, memberFlags.GetFlags());
            } else {
                GASValue value;
                const_cast<GASObject *>(this)->GetMemberRaw(psc, it->first, &value);
                pvisitor->Visit(it->first, value, memberFlags.GetFlags());
            }
        }
        ++it;
    }
    if ((visitFlags & VisitMember_Prototype) && pProto) pProto->VisitMembers(psc, pvisitor, visitFlags);
}

bool GASObject::HasMember(GASStringContext *psc, const GASString &name, bool inclPrototypes) {
    GASMember member;
    if (Members.get(name, &member)) return true;
    if (inclPrototypes && pProto) return pProto->HasMember(psc, name, true);
    return false;
}

bool GASObject::InstanceOf(GASEnvironment *penv, const GASObject *prototype, bool inclInterfaces) const {
    for (const GASObject *proto = this; proto != 0; proto = proto->pProto) {
        if (inclInterfaces) {
            if (proto->DoesImplement(penv, prototype)) return true;
        } else if (proto == prototype) {
            return true;
        }
    }
    return false;
}

bool GASObject::Watch(GASStringContext *psc, const GASString &prop, const GASFunctionRef &callback, const GASValue &userData) {
    Watchpoint wp;
    wp.Callback = callback;
    wp.UserData = userData;
    if (!pWatchpoints) pWatchpoints = new GASStringHash<Watchpoint>;
    pWatchpoints->set_CaseCheck(prop, wp, psc->IsCaseSensitive());
    return true;
}

bool GASObject::Unwatch(GASStringContext *psc, const GASString &prop) {
    if (pWatchpoints && pWatchpoints->get_CaseCheck(prop, psc->IsCaseSensitive())) {
        pWatchpoints->remove_CaseCheck(prop, psc->IsCaseSensitive());
        if (pWatchpoints->size() == 0) {
            delete pWatchpoints;
            pWatchpoints = 0;
        }
        return true;
    }
    return false;
}

bool GASObject::InvokeWatchpoint(GASEnvironment *penv, const GASString &prop, const GASValue &newVal, GASValue *resultVal) {
    GASValue oldVal;
    GetMember(penv, prop, &oldVal);
    GASValue result;
    Watchpoint *wp = pWatchpoints->get_CaseCheck(prop, penv->IsCaseSensitive());
    if (wp && penv && pWatchpoints) {
        penv->Push(wp->UserData);
        penv->Push(newVal);
        penv->Push(oldVal);
        penv->Push(GASValue(prop));
        GPtr<GFxASCharacter> paschar = GetASCharacter();
        wp->Callback(GASFnCall(&result, paschar ? static_cast<GASObjectInterface *>(paschar.GetPtr()) : static_cast<GASObjectInterface *>(this), penv, 4, penv->GetTopIndex()));
        penv->Drop(4);
        *resultVal = result;
        return true;
    }
    return false;
}

// ***** GASObjectProto

static const GASNameFunction GAS_ObjectFunctionTable[] = {
    {"addProperty", GASObjectProto::AddProperty},
    {"hasOwnProperty", GASObjectProto::HasOwnProperty},
    {"watch", GASObjectProto::Watch},
    {"unwatch", GASObjectProto::Unwatch},
    {"isPropertyEnumerable", GASObjectProto::IsPropertyEnumerable},
    {"isPrototypeOf", GASObjectProto::IsPrototypeOf},
    {"toString", GASObjectProto::ToString},
    {"valueOf", GASObjectProto::ValueOf},
    {0, 0},
};

GASObjectProto::GASObjectProto(GASStringContext *psc, const GASFunctionRef &constructor) : GASPrototype<GASObject, GASEnvironment>(psc, constructor) { InitFunctionMembers(psc, GAS_ObjectFunctionTable); }

void GASObjectProto::AddProperty(const GASFnCall &fn) {
    GASSERT(fn.ThisPtr);
    if (fn.NArgs >= 2) {
        GASString propName(fn.Arg(0).ToString(fn.Env));
        GASFunctionRef getter = fn.Arg(1).ToFunction();
        if (!getter.IsNull()) {
            GASFunctionRef setter;
            if (fn.NArgs >= 3 && fn.Arg(2).IsFunction()) setter = fn.Arg(2).ToFunction();
            GASValue val(getter, setter);
            fn.ThisPtr->SetMemberRaw(fn.Env->GetSC(), propName, val);
            fn.Result->SetBool(true);
        } else {
            fn.Result->SetBool(false);
        }
    } else {
        fn.Result->SetBool(false);
    }
}

void GASObjectProto::HasOwnProperty(const GASFnCall &fn) {
    GASSERT(fn.ThisPtr);
    fn.Result->SetBool(fn.ThisPtr->HasMember(fn.Env->GetSC(), fn.Arg(0).ToString(fn.Env), false));
}

void GASObjectProto::Watch(const GASFnCall &fn) {
    GASSERT(fn.ThisPtr);
    if (fn.NArgs >= 2) {
        GASFunctionRef callback = fn.Arg(1).ToFunction();
        if (!callback.IsNull()) {
            GASValue userData;
            if (fn.NArgs >= 3) userData = fn.Arg(2);
            fn.Result->SetBool(fn.ThisPtr->Watch(fn.Env->GetSC(), fn.Arg(0).ToString(fn.Env), callback, userData));
        } else {
            fn.Result->SetBool(false);
        }
    } else {
        fn.Result->SetBool(false);
    }
}

void GASObjectProto::Unwatch(const GASFnCall &fn) {
    GASSERT(fn.ThisPtr);
    if (fn.NArgs >= 1) fn.Result->SetBool(fn.ThisPtr->Unwatch(fn.Env->GetSC(), fn.Arg(0).ToString(fn.Env)));
    else fn.Result->SetBool(false);
}

void GASObjectProto::IsPropertyEnumerable(const GASFnCall &fn) {
    GASSERT(fn.ThisPtr);
    if (fn.NArgs >= 1) {
        GASString prop(fn.Arg(0).ToString(fn.Env));
        bool rv = fn.ThisPtr->HasMember(fn.Env->GetSC(), prop, false);
        if (rv) {
            GASMember m;
            fn.ThisPtr->FindMember(fn.Env->GetSC(), prop, &m);
            if (m.GetMemberFlags().GetDontEnum()) rv = false;
        }
        fn.Result->SetBool(rv);
    } else {
        fn.Result->SetBool(false);
    }
}

void GASObjectProto::IsPrototypeOf(const GASFnCall &fn) {
    GASSERT(fn.ThisPtr);
    if (fn.NArgs >= 1 && !fn.ThisPtr->IsASCharacter()) {
        GASObject *pthis = static_cast<GASObject *>(fn.ThisPtr);
        GASObjectInterface *iobj = fn.Arg(0).ToObjectInterface(fn.Env);
        if (iobj) {
            fn.Result->SetBool(iobj->InstanceOf(fn.Env, pthis, false));
            return;
        }
    }
    fn.Result->SetBool(false);
}

void GASObjectProto::ToString(const GASFnCall &fn) {
    if (fn.ThisPtr->IsFunction()) {
        fn.Result->SetString(fn.Env->GetBuiltin(GASBuiltin_typeFunction_));
    } else if (fn.ThisPtr->IsASCharacter()) {
        fn.Result->SetString(static_cast<GFxASCharacter *>(fn.ThisPtr)->GetCharacterHandle()->GetNamePath());
    } else {
        fn.Result->SetString(fn.Env->GetBuiltin(GASBuiltin_objectObject_));
    }
}

void GASObjectProto::ValueOf(const GASFnCall &fn) {
    GASSERT(fn.ThisPtr);
    fn.Result->SetAsObjectInterface(fn.ThisPtr);
}

void GASObjectProto::GlobalCtor(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        const GASValue &arg0 = fn.Arg(0);
        GASValue res;
        if (arg0.IsNumber() || arg0.IsBoolean() || arg0.IsString()) res = fn.Env->PrimitiveToTempObject(0);
        else if (arg0.IsObject() || arg0.IsCharacter()) res = arg0;
        if (!res.IsUndefined()) {
            *fn.Result = res;
            return;
        }
    }
    GPtr<GASObject> o = *new GASObject(fn.Env);
    GASFunctionRef ctor = fn.Env->GetConstructor(GASBuiltin_Object);
    o->Set_constructor(fn.Env->GetSC(), ctor);
    fn.Result->SetAsObject(o.GetPtr());
}

// ***** GASObjectCtorFunction

const GASNameFunction GASObjectCtorFunction::StaticFunctionTable[] = {
    {"registerClass", GASObjectCtorFunction::RegisterClass},
    {0, 0},
};

GASObjectCtorFunction::GASObjectCtorFunction(GASStringContext *psc) : GASFunctionObject(GASObjectProto::GlobalCtor) {
    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetMemberRaw(psc, psc->CreateConstString(ftable->Name), GASValue(ftable->Function), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
}

void GASObjectCtorFunction::RegisterClass(const GASFnCall &fn) {
    fn.Result->SetBool(false);
    if (fn.NArgs < 2) {
        fn.Env->LogScriptError("Error: Too few parameters for Object.registerClass (%d)", fn.NArgs);
        return;
    }
    GASGlobalContext *gctxt = fn.Env->GetGC();
    GASSERT(gctxt);
    GASString classname(fn.Arg(0).ToString(fn.Env));
    if (fn.Arg(1).IsFunction()) {
        GASFunctionRef func = fn.Arg(1).ToFunction();
        fn.Result->SetBool(gctxt->RegisterClass(fn.Env->GetSC(), classname, func));
    } else if (fn.Arg(1).IsNull()) {
        fn.Result->SetBool(gctxt->UnregisterClass(fn.Env->GetSC(), classname));
    } else {
        GASString a1(fn.Arg(1).ToString(fn.Env));
        fn.Env->LogScriptError("Error: Second parameter of Object.registerClass(%s, %s) should be function or null\n", classname.ToCStr(), a1.ToCStr());
    }
}
