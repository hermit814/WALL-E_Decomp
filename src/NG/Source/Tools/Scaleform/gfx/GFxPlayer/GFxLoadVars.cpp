// GFxLoadVars.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__17GASLoadVarsObjectFP14GASEnvironment(void *, void *);
extern "C" int __vt__17GASLoadVarsObject[];
#ifdef NON_MATCHING
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
extern "C" void *__ct__9GFxStringFv(void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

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
    int tmp1;
    ((GASEnvironment *)&tmp1)->CreateConstString((const char *)penv);
    if (this) {
    }
    GASAsBroadcaster::BroadcastMessage(penv, static_cast<GASObjectInterface *>(this), *(const GASString *)&tmp1, 1, ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.Size - 1) << 5));
    ((GASStringNode *)tmp1)->Release();
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop1();
}
#endif

#ifdef NON_MATCHING
// 0x804E3D40, size 0xBC, line 76. Compiles, but does not match the original code.
void GASLoadVarsObject::NotifyOnLoad(GASEnvironment *penv, bool success) {
    bool tmp1;
    tmp1 = success;
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<bool>(tmp1);
    int tmp2;
    ((GASEnvironment *)&tmp2)->CreateConstString((const char *)penv);
    if (this) {
    }
    GASAsBroadcaster::BroadcastMessage(penv, static_cast<GASObjectInterface *>(this), *(const GASString *)&tmp2, 1, ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.Size - 1) << 5));
    ((GASStringNode *)tmp2)->Release();
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop1();
}
#endif

// 0x804E3E00, size 0x3AC, TODO: __ct__16GASLoadVarsProtoFP16GASStringContextP9GASObjectRC14GASFunctionRef
// 0x804E41B0, size 0xBC
#pragma dont_inline on
void emit_1(GASPrototype<GASLoadVarsObject, GASEnvironment> *p) { p->GASPrototype<GASLoadVarsObject, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804E4270, size 0xB0
#pragma dont_inline on
void emit_2(GASLoadVarsObject *p) { p->GASLoadVarsObject::~GASLoadVarsObject(); }
#pragma dont_inline reset
void flush_2() {}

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

// 0x804E43C0, size 0x3C, TODO: AddRequestHeader__16GASLoadVarsProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x804E4400, size 0xF8, line 135. Compiles, but does not match the original code.
void GASLoadVarsProto::Decode(const GASFnCall &fn) {
    if (fn.NArgs > 0) {
        GASObjectInterface *v1 = fn.ThisPtr;
        if (v1) {
            v1 = (GASObjectInterface *)((char *)v1 + -0x10);
        }
        GASString urlStr = fn.Arg(0).ToString(fn.Env, -1);
        GFxString data;
        char *t1 = urlStr.pNode->pData;
        GASGlobalContext::Unescape(t1, urlStr.GetLength(), &data);
        if (v1) {
            v1 = (GASObjectInterface *)((char *)v1 + 0x10);
        }
        GASLoadVarsProto::LoadVariables(fn.Env, v1, data);
    }
}
#endif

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
        fn.Result->SetBool(false);
        return;
    }
    GASObjectInterface *v1 = fn.ThisPtr;
    if (v1) {
        v1 = (GASObjectInterface *)((char *)v1 + -0x10);
    }
    GASString urlStr = fn.Arg(0).ToString(fn.Env, -1);
    *(double *)((char *)v1 + 0x30) = 0.0;
    GASEnvironment *t1 = fn.Env;
    t1->GetMovieRoot()->AddVarLoadQueueEntry((GASLoadVarsObject *)v1, urlStr.pNode->pData, (GFxLoadQueueEntry::LoadMethod)0);
    fn.Result->SetBool(true);
}
#endif

// 0x804E4710, size 0x3C, TODO: Send__16GASLoadVarsProtoFRC9GASFnCall
// 0x804E4750, size 0x3C, TODO: SendAndLoad__16GASLoadVarsProtoFRC9GASFnCall
// 0x804E4790, size 0x40, TODO: __dt__Q216GASLoadVarsProto34MemberVisitor$22566GFxLoadVars_cppFv
// 0x804E47D0, size 0x130, TODO: ToString__16GASLoadVarsProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x804E4900, size 0x154, line 263. Compiles, but does not match the original code.
void GASLoadVarsProto::DefaultOnData(const GASFnCall &fn) {
    GASLoadVarsObject *pthis = static_cast<GASLoadVarsObject *>(fn.ThisPtr);
    GFxString str(fn.Arg(0).ToString(fn.Env, -1).pNode->pData);
    GASString tmp2 = fn.Arg(0).ToString(fn.Env, -1);
    pthis->NotifyOnLoad(fn.Env, GASLoadVarsProto::LoadVariables(fn.Env, pthis, GFxString(tmp2.ToCStr())));
}
#endif

#ifdef NON_MATCHING
// 0x804E4A60, size 0x300, line 275. Compiles, but does not match the original code.
bool GASLoadVarsProto::LoadVariables(GASEnvironment *penv, GASObjectInterface *pchar, const GFxString &data) {
    char c;
    {
        GFxString name;
        {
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

// 0x804E4D60, size 0xA4
#pragma dont_inline on
void emit_3(GASLoadVarsProto *p) { p->GASLoadVarsProto::~GASLoadVarsProto(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804E4E10, size 0x104
#pragma dont_inline on
void emit_4(const GASPrototype<GASLoadVarsObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASLoadVarsObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_4() {}

// 0x804E4F20, size 0x300
#pragma dont_inline on
void emit_5(GASPrototype<GASLoadVarsObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASLoadVarsObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x804E5220, size 0x260
#pragma dont_inline on
void emit_6(GASPrototype<GASLoadVarsObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASLoadVarsObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_6() {}

// 0x804E5480, size 0xC
#pragma dont_inline on
void emit_7(GASPrototype<GASLoadVarsObject, GASEnvironment> *p) { p->GASPrototype<GASLoadVarsObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_7() {}

// 0x804E5490, size 0x14
#pragma dont_inline on
void emit_8(GASPrototype<GASLoadVarsObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASLoadVarsObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_8() {}

// 0x804E54B0, size 0x8, line 45
GASObjectInterface::ObjectType GASLoadVarsObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)25;
}

// 0x804E54C0, size 0x158, TODO: Visit__Q216GASLoadVarsProto34MemberVisitor$22566GFxLoadVars_cppFRC9GASStringRC8GASValueUc
// 0x804E5620, size 0x8, TODO: @16@__dt__17GASLoadVarsObjectFv
// 0x804E5630, size 0x8, TODO: @16@__dt__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>Fv
// 0x804E5640, size 0x8, TODO: @16@AddInterface__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804E5650, size 0x8, TODO: @16@GetMemberRaw__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804E5660, size 0x8, TODO: @16@GetMember__50GASPrototype<17GASLoadVarsObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804E5670, size 0x8, TODO: @16@SetMember__17GASLoadVarsObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x804E5680, size 0x8, TODO: @16@GetObjectType__17GASLoadVarsObjectCFv
// 0x804E5690, size 0x8, TODO: @16@__dt__16GASLoadVarsProtoFv
