// GFxAsBroadcaster.cpp - ActionScript AsBroadcaster class: objects that send messages to a list of listeners

#include "GFxAsBroadcaster.h"
#include "GFxArray.h"
#include "GFxAction.h"
#include "GFxFunction.h"

// ***** GASAsBroadcaster

GASAsBroadcaster::GASAsBroadcaster(GASEnvironment *penv) {
    commonInit(penv);
}

void GASAsBroadcaster::commonInit(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_AsBroadcaster));
}

// ***** AsBroadcaster prototype

void GASAsBroadcasterProto::AddListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) return;
    GASObjectInterface *plistener = fn.Arg(0).ToObjectInterface(fn.Env);
    GASAsBroadcaster::AddListener(fn.Env, fn.ThisPtr, plistener);
    fn.Result->SetBool(true);
}

void GASAsBroadcasterProto::BroadcastMessage(const GASFnCall &fn) {
    if (fn.NArgs < 1) return;
    GASString eventName(fn.Arg(0).ToString(fn.Env));
    GASAsBroadcaster::BroadcastMessage(fn.Env, fn.ThisPtr, eventName, fn.NArgs - 1, fn.Env->GetTopIndex() - 4);
    fn.Result->SetUndefined();
}

void GASAsBroadcasterProto::RemoveListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) return;
    GASObjectInterface *plistener = fn.Arg(0).ToObjectInterface(fn.Env);
    fn.Result->SetBool(GASAsBroadcaster::RemoveListener(fn.Env, fn.ThisPtr, plistener));
}

static const GASNameFunction GAS_AsBcFunctionTable[] = {
    {"addListener", GASAsBroadcasterProto::AddListener},
    {"broadcastMessage", GASAsBroadcasterProto::BroadcastMessage},
    {"removeListener", GASAsBroadcasterProto::RemoveListener},
    {0, 0},
};

GASAsBroadcasterProto::GASAsBroadcasterProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASAsBroadcaster, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_AsBcFunctionTable, pprototype);
}

void GASAsBroadcasterProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASAsBroadcaster> pobj = *new GASAsBroadcaster(fn.Env);
    fn.Result->SetAsObject(pobj.GetPtr());
}

// ***** AsBroadcaster constructor

const GASNameFunction GASAsBroadcasterCtorFunction::StaticFunctionTable[] = {
    {"initialize", GASAsBroadcasterCtorFunction::Initialize},
    {0, 0},
};

GASAsBroadcasterCtorFunction::GASAsBroadcasterCtorFunction(GASStringContext *psc) : GASFunctionObject(GASAsBroadcasterProto::GlobalCtor) {
    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function),
                          GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
}

void GASAsBroadcasterCtorFunction::Initialize(const GASFnCall &fn) {
    if (fn.NArgs < 1) return;
    GASObjectInterface *ptr = fn.Arg(0).ToObjectInterface(fn.Env);
    fn.Result->SetUndefined();
    GASAsBroadcaster::Initialize(fn.Env->GetSC(), ptr);
}

// ***** Functions for every object with a list of listeners

bool GASAsBroadcaster::Initialize(GASStringContext *psc, GASObjectInterface *pobj) {
    InitializeProto(psc, pobj);
    return InitializeInstance(psc, pobj);
}

bool GASAsBroadcaster::InitializeProto(GASStringContext *psc, GASObjectInterface *pobj) {
    if (pobj == 0) return false;
    const GASNameFunction *ftable = &GAS_AsBcFunctionTable[0];
    while (ftable->Name) {
        pobj->SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function), GASPropFlags(GASPropFlags::PropFlag_DontEnum));
        ftable++;
    }
    return true;
}

bool GASAsBroadcaster::InitializeInstance(GASStringContext *psc, GASObjectInterface *pobj) {
    if (pobj == 0) return false;
    GPtr<GASArrayObject> parray = *new GASArrayObject(psc);
    pobj->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin__listeners), GASValue(parray.GetPtr()), GASPropFlags(GASPropFlags::PropFlag_DontEnum));
    return true;
}

bool GASAsBroadcaster::AddListener(GASEnvironment *penv, GASObjectInterface *pthis, GASObjectInterface *plistener) {
    if (pthis == 0 || plistener == 0) return false;
    GASValue listenersVal;
    if (pthis->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin__listeners), &listenersVal)) {
        GASObject *pobj = listenersVal.ToObject();
        if (pobj && pobj->GetObjectType() == GASObjectInterface::Object_Array) {
            GPtr<GASArrayObject> parray = static_cast<GASArrayObject *>(pobj);
            // Every listener only once
            for (UInt i = 0, n = parray->GetSize(); i < n; ++i) {
                GASValue *pelem = parray->GetElementPtr(i);
                if (pelem && pelem->ToObjectInterface(penv) == plistener) return false;
            }
            GASValue val;
            val.SetAsObjectInterface(plistener);
            parray->PushBack(val);
        }
    }
    return true;
}

bool GASAsBroadcaster::RemoveListener(GASEnvironment *penv, GASObjectInterface *pthis, GASObjectInterface *plistener) {
    if (pthis == 0 || plistener == 0) return false;
    GASValue listenersVal;
    if (pthis->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin__listeners), &listenersVal)) {
        GASObject *pobj = listenersVal.ToObject();
        if (pobj && pobj->GetObjectType() == GASObjectInterface::Object_Array) {
            GPtr<GASArrayObject> parray = static_cast<GASArrayObject *>(pobj);
            for (int i = parray->GetSize() - 1; i >= 0; --i) {
                GASValue *pelem = parray->GetElementPtr(i);
                if (pelem && pelem->ToObjectInterface(penv) == plistener) {
                    parray->RemoveElements(i, 1);
                    return false;
                }
            }
        }
    }
    return true;
}

bool GASAsBroadcaster::BroadcastMessage(GASEnvironment *penv, GASObjectInterface *pthis, const GASString &eventName, int nArgs, int firstArgBottomIndex) {
    if (pthis == 0) return false;
    GASValue listenersVal;
    if (pthis->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin__listeners), &listenersVal)) {
        GASObject *pobj = listenersVal.ToObject();
        if (pobj && pobj->GetObjectType() == GASObjectInterface::Object_Array) {
            GPtr<GASArrayObject> parray = static_cast<GASArrayObject *>(pobj);
            for (UInt i = 0, n = parray->GetSize(); i < n; ++i) {
                GASValue *pelem = parray->GetElementPtr(i);
                if (pelem) {
                    GASObjectInterface *plistener = pelem->ToObjectInterface(penv);
                    if (plistener) {
                        // The listener stays alive until the function has returned
                        GPtr<GASObject> listenerObj;
                        GPtr<GFxASCharacter> listenerChar;
                        if (pelem->IsCharacter()) listenerChar = pelem->ToASCharacter(penv);
                        else listenerObj = pelem->ToObject();

                        GASValue methodVal;
                        if (plistener->GetMemberRaw(penv->GetSC(), eventName, &methodVal)) {
                            GASFunctionRef method = methodVal.ToFunction();
                            GASValue result;
                            method(GASFnCall(&result, plistener, penv, nArgs, firstArgBottomIndex));
                        }
                    }
                }
            }
        }
    }
    return true;
}
