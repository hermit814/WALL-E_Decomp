// GFxLoadVars.cpp - ActionScript LoadVars class: variables from URL encoded files

#include "GFxLoadVars.h"
#include "GFxAsBroadcaster.h"
#include "GFxPlayerImpl.h"

GASLoadVarsObject::GASLoadVarsObject(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_LoadVars));
    GASAsBroadcaster::Initialize(penv->GetSC(), this);
    CommonInit();
    GASAsBroadcaster::AddListener(penv, this, this);
    GASObject::SetMemberRaw(penv->GetSC(), penv->CreateConstString("contentType"), GASValue(penv->CreateConstString("application/x-www-form-urlencoded")),
                            GASPropFlags(GASPropFlags::PropFlag_DontEnum));
    GASObject::SetMemberRaw(penv->GetSC(), penv->CreateConstString("loaded"), GASValue(), GASPropFlags(GASPropFlags::PropFlag_DontEnum));
}

bool GASLoadVarsObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    // Members that are written are always enumerated
    GASObject::SetMemberFlags(penv->GetSC(), name, 0);
    return GASObject::SetMember(penv, name, val, GASPropFlags());
}

void GASLoadVarsObject::NotifyOnData(GASEnvironment *penv, GASString &data) {
    penv->Push(data);
    GASAsBroadcaster::BroadcastMessage(penv, this, penv->CreateConstString("onData"), 1, penv->GetTopIndex());
    penv->Drop1();
}

void GASLoadVarsObject::NotifyOnLoad(GASEnvironment *penv, bool success) {
    penv->Push(success);
    GASAsBroadcaster::BroadcastMessage(penv, this, penv->CreateConstString("onLoad"), 1, penv->GetTopIndex());
    penv->Drop1();
}

// ***** Prototype

const GASNameFunction GASLoadVarsProto::FunctionTable[] = {
    {"addRequestHeader", &GASLoadVarsProto::AddRequestHeader},
    {"decode", &GASLoadVarsProto::Decode},
    {"getBytesLoaded", &GASLoadVarsProto::GetBytesLoaded},
    {"getBytesTotal", &GASLoadVarsProto::GetBytesTotal},
    {"load", &GASLoadVarsProto::Load},
    {"send", &GASLoadVarsProto::Send},
    {"sendAndLoad", &GASLoadVarsProto::SendAndLoad},
    {"toString", &GASLoadVarsProto::ToString},
    {0, 0},
};

GASLoadVarsProto::GASLoadVarsProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : GASPrototype<GASLoadVarsObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, FunctionTable, pprototype);
    SetConstMemberRaw(psc, "onData", GASValue(GASLoadVarsProto::DefaultOnData), GASPropFlags(GASPropFlags::PropFlag_DontEnum));
}

void GASLoadVarsProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASLoadVarsObject> pobj = *new GASLoadVarsObject(fn.Env);
    fn.Result->SetAsObject(pobj.GetPtr());
}

void GASLoadVarsProto::AddRequestHeader(const GASFnCall &fn) {
    GFxLog *log = fn.GetLog();
    if (log) log->LogScriptError("LoadVars.addRequestHeader is not implemented.");
}

void GASLoadVarsProto::Decode(const GASFnCall &fn) {
    if (fn.NArgs > 0) {
        GASLoadVarsObject *pthis = (GASLoadVarsObject *)fn.ThisPtr;
        GASString urlStr = fn.Arg(0).ToString(fn.Env);
        GFxString data;
        GASGlobalContext::Unescape(urlStr.ToCStr(), urlStr.GetLength(), &data);
        LoadVariables(fn.Env, pthis, data);
    }
}

void GASLoadVarsProto::GetBytesLoaded(const GASFnCall &fn) {
    GASLoadVarsObject *pthis = (GASLoadVarsObject *)fn.ThisPtr;
    if (pthis->BytesLoadedCurrent < 0) fn.Result->SetUndefined();
    else fn.Result->SetNumber(pthis->BytesLoadedCurrent);
}

void GASLoadVarsProto::GetBytesTotal(const GASFnCall &fn) {
    GASLoadVarsObject *pthis = (GASLoadVarsObject *)fn.ThisPtr;
    if (pthis->BytesLoadedTotal < 0) fn.Result->SetUndefined();
    else fn.Result->SetNumber(pthis->BytesLoadedTotal);
}

void GASLoadVarsProto::Load(const GASFnCall &fn) {
    if (fn.NArgs == 0) {
        fn.Result->SetBool(false);
        return;
    }
    GASLoadVarsObject *pthis = (GASLoadVarsObject *)fn.ThisPtr;
    GASString urlStr = fn.Arg(0).ToString(fn.Env);
    pthis->BytesLoadedCurrent = 0;
    fn.Env->GetMovieRoot()->AddVarLoadQueueEntry(pthis, urlStr.ToCStr(), GFxLoadQueueEntry::LM_None);
    fn.Result->SetBool(true);
}

void GASLoadVarsProto::Send(const GASFnCall &fn) {
    GFxLog *log = fn.GetLog();
    if (log) log->LogScriptError("LoadVars.send is not implemented.");
}

void GASLoadVarsProto::SendAndLoad(const GASFnCall &fn) {
    GFxLog *log = fn.GetLog();
    if (log) log->LogScriptError("LoadVars.sendAndLoad is not implemented.");
}

// All members as name=value&name=value
void GASLoadVarsProto::ToString(const GASFnCall &fn) {
    GASLoadVarsObject *pthis = (GASLoadVarsObject *)fn.ThisPtr;
    GFxString str;

    struct MemberVisitor : public GASObjectInterface::MemberVisitor {
        GASEnvironment *pEnv;
        GFxString *pString;

        MemberVisitor(GASEnvironment *penv, GFxString *pstr) : pEnv(penv), pString(pstr) {}
        virtual void Visit(const GASString &name, const GASValue &val, UByte flags) {
            GFxString tmp, str;
            tmp = name.ToCStr();
            GASGlobalContext::Escape(tmp.ToCStr(), tmp.GetSize(), &str);
            *pString += str;
            *pString += "=";
            str.Clear();
            tmp = val.ToString(pEnv).ToCStr();
            GASGlobalContext::Escape(tmp.ToCStr(), tmp.GetSize(), &str);
            *pString += str;
            *pString += "&";
        }
    };

    MemberVisitor visitor(fn.Env, &str);
    pthis->VisitMembers(fn.Env->GetSC(), &visitor, 0);
    str.Remove(str.GetLength() - 1, 1);
    fn.Result->SetString(fn.Env->CreateString(str));
}

// Standard handler of onData: reads the variables and calls onLoad
void GASLoadVarsProto::DefaultOnData(const GASFnCall &fn) {
    GASLoadVarsObject *pthis = (GASLoadVarsObject *)fn.ThisPtr;
    GFxString str(fn.Arg(0).ToString(fn.Env).ToCStr());
    pthis->NotifyOnLoad(fn.Env, LoadVariables(fn.Env, pthis, fn.Arg(0).ToString(fn.Env).ToCStr()));
}

bool GASLoadVarsProto::LoadVariables(GASEnvironment *penv, GASObjectInterface *pchar, const GFxString &data) {
    GFxString name, value;
    if (data.GetLength() == 0) return false;

    char c;
    bool parseName = true;
    for (UPInt i = 0; i < data.GetSize(); i++) {
        c = data[i];
        if (c == '\r') c = '\n';

        if (c == '&') {
            pchar->SetMember(penv, penv->CreateString(name), GASValue(penv->CreateString(value)));
            name.Clear();
            value.Clear();
            parseName = true;
        } else {
            if (parseName) {
                if (c == '=') parseName = false;
                else name += c;
            } else {
                value += c;
            }
        }
    }
    if (name.GetLength()) pchar->SetMember(penv, penv->CreateString(name), GASValue(penv->CreateString(value)));
    return true;
}
