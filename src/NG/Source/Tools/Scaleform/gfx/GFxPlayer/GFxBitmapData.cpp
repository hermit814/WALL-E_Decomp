// GFxBitmapData.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
template<class T0> GASBitmapData *GFx_LoadBitmap(GASEnvironment *, const GFxString &);
extern "C" void *__ct__13GASBitmapDataFP14GASEnvironment(void *, void *);
extern "C" int __vt__13GASBitmapData[];
#ifdef NON_MATCHING
template<class T0> GASBitmapData *GFx_LoadBitmap(GASEnvironment *, const GASString &);
extern "C" void *__ct__18GASRectangleObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__8GASValueFP9GASObject(void *, void *);
extern "C" int __vt__25GASBitmapDataCtorFunction[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x80488CC0, size 0x68, line 29
GASBitmapData::GASBitmapData(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    this->pImageRes.pObject = 0;
    this->commonInit(penv);
}

// 0x80488D30, size 0x60
#pragma dont_inline on
void emit_1(GPtr<GFxImageResource> *p) { p->GPtr<GFxImageResource>::~GPtr(); }
#pragma dont_inline reset
void flush_1() {}

// 0x80488D90, size 0x7C, line 34
void GASBitmapData::commonInit(GASEnvironment *penv) {
    GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)29);
    this->Set__proto__(&penv->StringContext, tmp1.pObject);
}

// 0x80488E10, size 0x4, line 101
GASBitmapData *GASBitmapData::LoadBitmap(GASEnvironment *a0, const GFxString &a1) {
    return GFx_LoadBitmap<GFxString>((GASEnvironment *)this, *(const GFxString *)a0);
}

// 0x80488E20, size 0x418, TODO: GFx_LoadBitmap<9GFxString>__FP14GASEnvironmentRC9GFxString_P13GASBitmapData
// 0x80489240, size 0x64
#pragma dont_inline on
void emit_2(GFxResourceBindData *p) { p->GFxResourceBindData::~GFxResourceBindData(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804892B0, size 0x8, line 464
unsigned int GFxResource::GetResourceTypeCode() const {
    return 0;
}

// 0x804892C0, size 0xE4, TODO: LogScriptWarning__28GFxLogBase<14GASEnvironment>CFPCce
// 0x804893B0, size 0x44
#pragma dont_inline on
void emit_3(const GFxSharedState *p) { p->GFxSharedState::GetImageLoader(); }
#pragma dont_inline reset
void flush_3() {}

// 0x80489400, size 0x14, line 196
GFxMovieDefImpl *GFxCharacter::GetResourceMovieDef() const {
    GFxASCharacter *t1 = this->pParent;
    return t1->GetResourceMovieDef();
}

#ifdef NON_MATCHING
// 0x80489420, size 0x2EC, line 106. Compiles, but does not match the original code.
void GASBitmapData::SetImage(GASEnvironment *penv, GFxImageResource *pimg) {
    this->pImageRes.operator=(pimg);
    GASRectangleObject *v8 = new GASRectangleObject(penv);
    GASValue params[4];
    params[0].T.Type = 0;
    *(unsigned char *)((char *)params + 0x10) = 0;
    *(unsigned char *)((char *)params + 0x20) = 0;
    *(unsigned char *)((char *)params + 0x30) = 0;
    ((GASValue *)params)->operator=(GASValue(0.0));
    ((GASValue *)((char *)params + 0x10))->operator=(GASValue(0.0));
    unsigned int v9;
    if (pimg->pImageInfo.pObject) {
        v9 = pimg->pImageInfo.pObject->GetWidth();
    } else {
        v9 = 0;
    }
    ((GASValue *)((char *)params + 0x20))->operator=(GASValue((float)v9));
    unsigned int v10;
    if (pimg->pImageInfo.pObject) {
        v10 = pimg->pImageInfo.pObject->GetHeight();
    } else {
        v10 = 0;
    }
    ((GASValue *)((char *)params + 0x30))->operator=(GASValue((float)v10));
    ((GASRectangleObject *)v8)->SetProperties(&penv->StringContext, params);
    this->SetMember(penv, penv->CreateConstString("rectangle"), GASValue(v8), GASPropFlags(4));
    if (*(unsigned char *)((char *)params + 0x30) >= 4) {
        ((GASValue *)((char *)params + 0x30))->DropRefs();
    }
    if (*(unsigned char *)((char *)params + 0x20) >= 4) {
        ((GASValue *)((char *)params + 0x20))->DropRefs();
    }
    if (*(unsigned char *)((char *)params + 0x10) >= 4) {
        ((GASValue *)((char *)params + 0x10))->DropRefs();
    }
    if (params[0].T.Type >= 4) {
        ((GASValue *)params)->DropRefs();
    }
    if (v8) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v8 + 0x4) + 0x4))(v8, 0);
    }
}
#endif

// 0x80489710, size 0x70
#pragma dont_inline on
void emit_4(GPtr<GASRectangleObject> *p) { p->GPtr<GASRectangleObject>::~GPtr(); }
#pragma dont_inline reset
void flush_4() {}

// 0x80489780, size 0x38, line 121
void GFx_BitmapDataFuncStub(const GASFnCall &a0) {
    GASValue *t1 = a0.Result;
    t1->DropRefs();
    t1->T.Type = 0;
}

#ifdef NON_MATCHING
// 0x804897C0, size 0x2F8, line 132. Compiles, but does not match the original code.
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
GASBitmapDataProto::GASBitmapDataProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASBitmapData, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GFx_BitmapDataFunctionTable, prototype);
}
#endif

// 0x80489AC0, size 0xC8, TODO: __dt__46GASPrototype<13GASBitmapData,14GASEnvironment>Fv
// 0x80489B90, size 0xC8, TODO: __dt__13GASBitmapDataFv
#ifdef NON_MATCHING
// 0x80489C60, size 0x12C, line 145. Compiles, but does not match the original code.
GASBitmapDataCtorFunction::GASBitmapDataCtorFunction(GASStringContext *psc) : GASFunctionObject(GASBitmapDataCtorFunction::GlobalCtor) {
    const GASNameFunction *v5 = GASBitmapDataCtorFunction::StaticFunctionTable;
    while (v5->Name) {
        {
            GASValue tmp4((void (*)(const GASFnCall &))v5->Function);
            GASPropFlags loc_8;
            loc_8.Flags = 7;
            this->SetConstMemberRaw(psc, v5->Name, tmp4, loc_8);
        }
        v5 = (const GASNameFunction *)((char *)v5 + 0x8);
    }
}
#endif

// 0x80489D90, size 0x9C, line 155
void GASBitmapDataCtorFunction::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(52);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v1 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v1 = __ct__13GASBitmapDataFP14GASEnvironment(t1, t2);
    }
    fn.Result->SetAsObject((GASObject *)v1);
    if (v1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(v1, 0);
    }
}

#ifdef NON_MATCHING
// 0x80489E30, size 0xCC, line 161. Compiles, but does not match the original code.
void GASBitmapDataCtorFunction::LoadBitmap(const GASFnCall &fn) {
    fn.Result->SetNull();
    if (fn.NArgs >= 1) {
        GASString linkageId = fn.Arg(0).ToString(fn.Env, -1);
        GASEnvironment *t1 = fn.Env;
        GPtr<GASBitmapData> t2 = *GFx_LoadBitmap<GASString>(t1, linkageId);
        if (t2) {
            fn.Result->SetAsObject(t2);
        }
    }
}
#endif

// 0x80489F00, size 0x3F0, TODO: GFx_LoadBitmap<9GASString>__FP14GASEnvironmentRC9GASString_P13GASBitmapData
// 0x8048A2F0, size 0x58
#pragma dont_inline on
void emit_5(GASBitmapDataCtorFunction *p) { p->GASBitmapDataCtorFunction::~GASBitmapDataCtorFunction(); }
#pragma dont_inline reset
void flush_5() {}

// 0x8048A350, size 0xA4
#pragma dont_inline on
void emit_6(GASBitmapDataProto *p) { p->GASBitmapDataProto::~GASBitmapDataProto(); }
#pragma dont_inline reset
void flush_6() {}

// 0x8048A400, size 0x104
#pragma dont_inline on
void emit_7(const GASPrototype<GASBitmapData, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASBitmapData, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_7() {}

// 0x8048A510, size 0x300
#pragma dont_inline on
void emit_8(GASPrototype<GASBitmapData, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASBitmapData, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_8() {}

// 0x8048A810, size 0x260
#pragma dont_inline on
void emit_9(GASPrototype<GASBitmapData, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASBitmapData, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_9() {}

// 0x8048AA70, size 0xC
#pragma dont_inline on
void emit_10(GASPrototype<GASBitmapData, GASEnvironment> *p) { p->GASPrototype<GASBitmapData, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_10() {}

// 0x8048AA80, size 0x14
#pragma dont_inline on
void emit_11(GASPrototype<GASBitmapData, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASBitmapData, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_11() {}

// 0x8048AAA0, size 0x8, line 50
GASObjectInterface::ObjectType GASBitmapData::GetObjectType() const {
    return (GASObjectInterface::ObjectType)24;
}

// 0x8048AAB0, size 0x8, TODO: @16@__dt__13GASBitmapDataFv
// 0x8048AAC0, size 0x8, TODO: @16@__dt__46GASPrototype<13GASBitmapData,14GASEnvironment>Fv
// 0x8048AAD0, size 0x8, TODO: @16@AddInterface__46GASPrototype<13GASBitmapData,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8048AAE0, size 0x8, TODO: @16@GetMemberRaw__46GASPrototype<13GASBitmapData,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8048AAF0, size 0x8, TODO: @16@GetMember__46GASPrototype<13GASBitmapData,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8048AB00, size 0x8, TODO: @16@GetObjectType__13GASBitmapDataCFv
// 0x8048AB10, size 0x8, TODO: @16@__dt__18GASBitmapDataProtoFv
// 0x8048AB20, size 0x8, TODO: @16@__dt__25GASBitmapDataCtorFunctionFv
