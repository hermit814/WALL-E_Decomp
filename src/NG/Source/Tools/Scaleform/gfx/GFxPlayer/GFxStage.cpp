// GFxStage.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__14GASStageObjectFP14GASEnvironment(void *, void *);
extern "C" int __vt__14GASStageObject[];

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x8054C880, size 0xA0, line 29
GASStageObject::GASStageObject(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)18);
    this->Set__proto__(&penv->StringContext, tmp1.pObject);
}

// 0x8054C920, size 0x38, line 37
void GFx_StageFuncStub(const GASFnCall &a0) {
    GASValue *t1 = a0.Result;
    t1->DropRefs();
    t1->T.Type = 0;
}

#ifdef NON_MATCHING
// 0x8054C960, size 0x2F4, line 50. Compiles, but does not match the original code.
extern const GASNameFunction GASArrayFunctionTable[];
extern const GASNameFunction GAS_AsBcFunctionTable[];
extern const GASNameFunction GAS_BooleanFunctionTable[];
extern const GASNameFunction GAS_ButtonFunctionTable[];
extern const GASNameFunction GAS_ColorFunctionTable[];
extern const GASNameFunction GAS_DateFunctionTable[];
extern const GASNameFunction GAS_FunctionObjectTable[];
extern const GASNameFunction GAS_MatrixFunctionTable[];
extern const GASNameFunction GAS_MouseFunctionTable[];
extern const GASNameFunction GAS_MovieClipLoaderFuncTable[];
extern const GASNameFunction GAS_SoundFunctionTable[];
extern const GASNameFunction GAS_StringFunctionTable[];
extern const GASNameFunction GAS_TextFieldExtFunctionTable[];
extern const GASNameFunction GAS_TextFieldFunctionTable[];
extern const GASNameFunction GAS_TextFormatFunctionTable[];
extern const GASNameFunction GFx_BitmapDataFunctionTable[];
extern const GASNameFunction GFx_StageFunctionTable[];
extern const GASNameFunction MovieClipFunctionTable[];
extern const GASNameFunction NumberFunctionTable[];
GASStageProto::GASStageProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASStageObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GFx_StageFunctionTable, prototype);
}
#endif

// 0x8054CC60, size 0xBC, TODO: __dt__47GASPrototype<14GASStageObject,14GASEnvironment>Fv
// 0x8054CD20, size 0xB0, TODO: __dt__14GASStageObjectFv
// 0x8054CDD0, size 0x9C, line 56
void GASStageProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(48);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v1 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v1 = __ct__14GASStageObjectFP14GASEnvironment(t1, t2);
    }
    fn.Result->SetAsObject((GASObject *)v1);
    if (v1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(v1, 0);
    }
}

// 0x8054CE70, size 0x36C, TODO: __ct__20GASStageCtorFunctionFP16GASStringContextP12GFxMovieRoot
// 0x8054D1E0, size 0x544, TODO: GetMemberRaw__20GASStageCtorFunctionFP16GASStringContextRC9GASStringP8GASValue
// 0x8054D730, size 0x5A0, TODO: SetMember__20GASStageCtorFunctionFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
#ifdef NON_MATCHING
// 0x8054DCD0, size 0x118, line 188. Compiles, but does not match the original code.
bool GASStageCtorFunction::SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    GASGlobalContext *t1 = psc->pContext;
    bool v2;
    GASStringNode *v1;
    if (psc->SWFVersion > 6) {
        v1 = name.pNode;
        bool t2 = t1->Builtins[105].pNode == v1;
        v2 = t2;
    } else {
        if (!name.pNode->pLower) {
            name.pNode->ResolveLowercase_Impl();
        }
        v1 = name.pNode;
        bool t3 = t1->Builtins[105].pNode->pLower == v1->pLower;
        v2 = t3;
    }
    if (v2) {
        return true;
    }
    GASGlobalContext *t4 = psc->pContext;
    bool v3;
    if (psc->SWFVersion > 6) {
        bool t5 = t4->Builtins[106].pNode == v1;
        v3 = t5;
    } else {
        if (!v1->pLower) {
            v1->ResolveLowercase_Impl();
        }
        bool t6 = t4->Builtins[106].pNode->pLower == name.pNode->pLower;
        v3 = t6;
    }
    if (v3) {
        return true;
    }
    return this->GASObject::SetMemberRaw(psc, name, val, flags);
}
#endif

#ifdef NON_MATCHING
// 0x8054DDF0, size 0x84, line 199. Compiles, but does not match the original code.
void GASStageCtorFunction::NotifyOnResize(GASEnvironment *penv) {
    GASString tmp1 = penv->CreateConstString("onResize");
    GASObjectInterface *c1 = static_cast<GASObjectInterface *>(this);
    GASAsBroadcaster::BroadcastMessage(penv, c1, tmp1, 0, 0);
    unsigned long t1 = tmp1.pNode->RefCount;
    tmp1.pNode->RefCount--;
    if (!tmp1.pNode->RefCount) {
        tmp1.pNode->ReleaseNode();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8054DE80, size 0xE0, line 204. Compiles, but does not match the original code.
void GASStageCtorFunction::NotifyOnResize(const GASFnCall &fn) {
    GASValue stageCtorVal;
    stageCtorVal.T.Type = 0;
    GASObject *t1 = fn.Env->StringContext.pContext->pGlobal.pObject;
    if (t1->GetMemberRaw(&fn.Env->StringContext, *(const GASString *)&fn.Env->StringContext.pContext->Builtins[18], &stageCtorVal)) {
        GASObject *t2 = stageCtorVal.ToObject();
        GASObject *v2 = t2;
        if (t2) {
            v2 = (GASObject *)((char *)t2 + 0x10);
        }
        if (v2) {
            GASAsBroadcaster::BroadcastMessage(fn.Env, v2, fn.Env->CreateConstString("onResize"), 0, 0);
        }
    }
}
#endif

// 0x8054DF60, size 0x88
#pragma dont_inline on
void emit_1(GASStageCtorFunction *p) { p->GASStageCtorFunction::~GASStageCtorFunction(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8054DFF0, size 0xA4
#pragma dont_inline on
void emit_2(GASStageProto *p) { p->GASStageProto::~GASStageProto(); }
#pragma dont_inline reset
void flush_2() {}

// 0x8054E0A0, size 0x104
#pragma dont_inline on
void emit_3(const GASPrototype<GASStageObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASStageObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x8054E1B0, size 0x300
#pragma dont_inline on
void emit_4(GASPrototype<GASStageObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASStageObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x8054E4B0, size 0x260
#pragma dont_inline on
void emit_5(GASPrototype<GASStageObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASStageObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x8054E710, size 0xC
#pragma dont_inline on
void emit_6(GASPrototype<GASStageObject, GASEnvironment> *p) { p->GASPrototype<GASStageObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_6() {}

// 0x8054E720, size 0x14
#pragma dont_inline on
void emit_7(GASPrototype<GASStageObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASStageObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x8054E740, size 0x8, line 50
GASObjectInterface::ObjectType GASStageObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)22;
}

// 0x8054E750, size 0x8, TODO: @16@__dt__14GASStageObjectFv
// 0x8054E760, size 0x8, TODO: @16@__dt__47GASPrototype<14GASStageObject,14GASEnvironment>Fv
// 0x8054E770, size 0x8, TODO: @16@AddInterface__47GASPrototype<14GASStageObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8054E780, size 0x8, TODO: @16@GetMemberRaw__47GASPrototype<14GASStageObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8054E790, size 0x8, TODO: @16@GetMember__47GASPrototype<14GASStageObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8054E7A0, size 0x8, TODO: @16@GetObjectType__14GASStageObjectCFv
// 0x8054E7B0, size 0x8, TODO: @16@__dt__13GASStageProtoFv
// 0x8054E7C0, size 0x8, TODO: @16@GetMemberRaw__20GASStageCtorFunctionFP16GASStringContextRC9GASStringP8GASValue
// 0x8054E7D0, size 0x8, TODO: @16@SetMemberRaw__20GASStageCtorFunctionFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8054E7E0, size 0x8, TODO: @16@SetMember__20GASStageCtorFunctionFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8054E7F0, size 0x8, TODO: @16@__dt__20GASStageCtorFunctionFv
