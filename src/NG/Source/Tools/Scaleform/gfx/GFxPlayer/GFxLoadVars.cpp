// GFxLoadVars.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__17GASLoadVarsObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__17GASLoadVarsObject[];

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804E39F0, size 0x204, line 26
GASLoadVarsObject::GASLoadVarsObject(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    this->Set__proto__(&penv->StringContext, penv->GetPrototype((GASBuiltinType)30).pObject);
    GASAsBroadcaster::Initialize(&penv->StringContext, this);
    this->BytesLoadedCurrent = -1.0;
    this->BytesLoadedTotal = -1.0;
    GASAsBroadcaster::AddListener(penv, this, this);
    this->GASObject::SetMemberRaw(&penv->StringContext, penv->CreateConstString("contentType"), GASValue(penv->CreateConstString("application/x-www-form-urlencoded")), GASPropFlags(1));
    this->GASObject::SetMemberRaw(&penv->StringContext, penv->CreateConstString("loaded"), GASValue(), GASPropFlags(1));
}

// 0x804E3C00, size 0x78, line 45
bool GASLoadVarsObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &a3) {
    this->GASObject::SetMemberFlags(&penv->StringContext, name, 0);
    GASPropFlags tmp1;
    tmp1.Flags = 0;
    return this->GASObject::SetMember(penv, name, val, tmp1);
}

#ifdef NON_MATCHING
// 0x804E3C80, size 0xB8, line 56. Compiles, but does not match the original code.
void GASLoadVarsObject::NotifyOnData(GASEnvironment *penv, GASString &a1) {
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GASString>(a1);
    GASString tmp1 = penv->CreateConstString("onData");
    int t1 = ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.size() - 1) << 5);
    GASObjectInterface *c1 = static_cast<GASObjectInterface *>(this);
    GASAsBroadcaster::BroadcastMessage(penv, c1, tmp1, 1, t1);
    unsigned long t2 = tmp1.pNode->RefCount;
    tmp1.pNode->RefCount--;
    if (!tmp1.pNode->RefCount) {
        tmp1.pNode->ReleaseNode();
    }
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop1();
}
#endif

#ifdef NON_MATCHING
// 0x804E3D40, size 0xBC, line 76. Compiles, but does not match the original code.
void GASLoadVarsObject::NotifyOnLoad(GASEnvironment *penv, bool success) {
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<bool>(success);
    GASString tmp1 = penv->CreateConstString("onLoad");
    int t1 = ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.size() - 1) << 5);
    GASObjectInterface *c1 = static_cast<GASObjectInterface *>(this);
    GASAsBroadcaster::BroadcastMessage(penv, c1, tmp1, 1, t1);
    unsigned long t2 = tmp1.pNode->RefCount;
    tmp1.pNode->RefCount--;
    if (!tmp1.pNode->RefCount) {
        tmp1.pNode->ReleaseNode();
    }
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop1();
}
#endif

// 0x804E3E00, size 0x3AC, line 102
GASLoadVarsProto::GASLoadVarsProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASLoadVarsObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, FunctionTable, prototype);
    SetConstMemberRaw(psc, "onData", GASValue(DefaultOnData), GASPropFlags(1));
}

// 0x804E41B0, size 0xBC, TODO: __dt__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>Fv
// 0x804E4270, size 0xB0, TODO: __dt__17GASLoadVarsObjectFv
// 0x804E4320, size 0x9C, line 112
void GASLoadVarsProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(64);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v1 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v1 = __ct__17GASLoadVarsObjectFP14GASEnvironment(t1, t2);
    }
    fn.Result->SetAsObject((GASObject *)v1);
    if (v1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(v1, 0);
    }
}

#ifdef NON_MATCHING
// 0x804E43C0, size 0x3C, line 121. Compiles, but does not match the original code.
void GASLoadVarsProto::AddRequestHeader(const GASFnCall &a0) {
    GFxLog *t1 = ((GASFnCall *)this)->GetLog();
    if (t1) {
        ((GFxLogBase<GFxLog> *)((char *)t1 + 0x14))->LogScriptError("LoadVars.addRequestHeader is not implemented.");
    }
}
#endif

// 0x804E4400, size 0xF8, line 135
void GASLoadVarsProto::Decode(const GASFnCall &fn) {
    char *t1;
    if (fn.NArgs > 0) {
        GASObjectInterface *v1 = fn.ThisPtr;
        if (v1) {
            v1 = (GASObjectInterface *)((char *)v1 - 0x10);
        }
        GASString urlStr = fn.Arg(0).ToString(fn.Env, -1);
        GFxString data;
        t1 = urlStr.pNode->pData;
        GASGlobalContext::Unescape(t1, urlStr.GetLength(), &data);
        if (v1) {
            v1 = (GASObjectInterface *)((char *)v1 + 0x10);
        }
        GASLoadVarsProto::LoadVariables(fn.Env, v1, data);
    }
}

// 0x804E4500, size 0x88, line 150
void GASLoadVarsProto::GetBytesLoaded(const GASFnCall &a0) {
    if (a0.ThisPtr) {
    }
    double t1 = (static_cast<GASLoadVarsProto *>(a0.ThisPtr))->BytesLoadedCurrent;
    if (t1 < 0.0) {
        a0.Result->SetUndefined();
        return;
    }
    a0.Result->SetNumber(t1);
}

// 0x804E4590, size 0x88, line 166
void GASLoadVarsProto::GetBytesTotal(const GASFnCall &a0) {
    if (a0.ThisPtr) {
    }
    double t1 = (static_cast<GASLoadVarsProto *>(a0.ThisPtr))->BytesLoadedTotal;
    if (t1 < 0.0) {
        a0.Result->SetUndefined();
        return;
    }
    a0.Result->SetNumber(t1);
}

#ifdef NON_MATCHING
// 0x804E4620, size 0xE4, line 182. Compiles, but does not match the original code.
void GASLoadVarsProto::Load(const GASFnCall &fn) {
    if (!fn.NArgs) {
        GASValue *t1 = fn.Result;
        t1->DropRefs();
        t1->T.Type = 2;
        t1->V.BooleanValue = false;
    } else {
        void *v1;
        if (fn.ThisPtr) {
            v1 = ((char *)fn.ThisPtr + -0x10);
        } else {
            v1 = fn.ThisPtr;
        }
        GASString urlStr = fn.Arg(0).ToString(fn.Env, -1);
        ((GASLoadVarsObject *)v1)->BytesLoadedCurrent = 0.0;
        GASEnvironment *t2 = fn.Env;
        t2->GetMovieRoot()->AddVarLoadQueueEntry((GASLoadVarsObject *)v1, urlStr.ToCStr(), (GFxLoadQueueEntry::LoadMethod)0);
        GASValue *t3 = fn.Result;
        t3->DropRefs();
        t3->T.Type = 2;
        t3->V.BooleanValue = true;
        GASStringNode *t4 = urlStr.pNode;
        int t5 = t4->RefCount - 1;
        t4->RefCount = t5;
        if (!t5) {
            t4->ReleaseNode();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804E4710, size 0x3C, line 201. Compiles, but does not match the original code.
void GASLoadVarsProto::Send(const GASFnCall &a0) {
    GFxLog *t1 = ((GASFnCall *)this)->GetLog();
    if (t1) {
        ((GFxLogBase<GFxLog> *)((char *)t1 + 0x14))->LogScriptError("LoadVars.send is not implemented.");
    }
}
#endif

#ifdef NON_MATCHING
// 0x804E4750, size 0x3C, line 211. Compiles, but does not match the original code.
void GASLoadVarsProto::SendAndLoad(const GASFnCall &a0) {
    GFxLog *t1 = ((GASFnCall *)this)->GetLog();
    if (t1) {
        ((GFxLogBase<GFxLog> *)((char *)t1 + 0x14))->LogScriptError("LoadVars.sendAndLoad is not implemented.");
    }
}
#endif

// 0x804E4790, size 0x40, TODO: __dt__Q216GASLoadVarsProto34MemberVisitor$22566GFxLoadVars_cppFv
// 0x804E47D0, size 0x130, TODO: ToString__16GASLoadVarsProtoFRC9GASFnCall
// 0x804E4900, size 0x154, line 263
void GASLoadVarsProto::DefaultOnData(const GASFnCall &fn) {
    GASLoadVarsObject *pthis = static_cast<GASLoadVarsObject *>(fn.ThisPtr);
    GFxString str(fn.Arg(0).ToString(fn.Env, -1).pNode->pData);
    pthis->NotifyOnLoad(fn.Env, GASLoadVarsProto::LoadVariables(fn.Env, pthis, GFxString(fn.Arg(0).ToString(fn.Env, -1).ToCStr())));
}

#ifdef NON_MATCHING
// 0x804E4A60, size 0x300, line 275. Compiles, but does not match the original code.
bool GASLoadVarsProto::LoadVariables(GASEnvironment *penv, GASObjectInterface *pchar, const GFxString &data) {
    char c;
    {
        {
            GFxString name;
            GFxString value;
            if (!(int)data.GetLength()) {
                c = 0;
                return c;
            }
            bool parseName = true;
            unsigned long i = 0;
            for (; i < (data.pData->Size & 0x7fffffff); i++) {
                c = data.pData->Data[i];
                if (c == 13) {
                    c = 10;
                }
                if (c == 38) {
                    {
                        GASValue tmp8(penv->CreateString(value));
                        GASPropFlags loc_c(0);
                        pchar->SetMember(penv, penv->CreateString(name), tmp8, loc_c);
                    }
                    name.Clear();
                    value.Clear();
                    parseName = true;
                } else if (parseName) {
                    if (c == 61) {
                        parseName = false;
                    } else {
                        name.operator+=(c);
                    }
                } else {
                    value.operator+=(c);
                }
            }
            if ((int)name.GetLength()) {
                pchar->SetMember(penv, penv->CreateString(name), GASValue(penv->CreateString(value)), GASPropFlags(0));
            }
        }
    }
    c = 1;
    return c;
}
#endif

// 0x804E4D60, size 0xA4, TODO: __dt__16GASLoadVarsProtoFv
// 0x804E4E10, size 0x104, TODO: DoesImplement__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>CFP14GASEnvironmentPC9GASObject
// 0x804E4F20, size 0x300, TODO: AddInterface__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804E5220, size 0x260, TODO: GetMemberRaw__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804E5480, size 0xC, TODO: GetConstructor__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>Fv
// 0x804E5490, size 0x14, TODO: GetMember__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804E54B0, size 0x8, line 45
GASObjectInterface::ObjectType GASLoadVarsObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)25;
}

// 0x804E54C0, size 0x158, TODO: Visit__Q216GASLoadVarsProto34MemberVisitor$22566GFxLoadVars_cppFRC9GASStringRC8GASValueUc
