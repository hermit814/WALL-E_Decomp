// GFxBoolean.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__9GASObjectFP16GASStringContext(void *, void *);
extern "C" int __vt__16GASBooleanObject[];
extern "C" int __vt__22GASBooleanCtorFunction[];

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x8048AB30, size 0x18, line 40
char *GASBooleanObject::GetTextValue(GASEnvironment *a0) const {
    if (!this->Value) {
        return "false";
    }
    return "true";
}

// 0x8048AB50, size 0x34, line 70
void GASBooleanObject::SetValue(GASEnvironment *a0, const GASValue &a1) {
    this->Value = a1.ToBool(a0);
}

// 0x8048AB90, size 0x14, line 75
GASValue GASBooleanObject::GetValue() const {
    GASValue ret_;
    bool t1 = this->Value;
    ret_.T.Type = 2;
    ret_.V.BooleanValue = t1;
    return ret_;
}

// 0x8048ABB0, size 0xC4, line 81
void GAS_BooleanToString(const GASFnCall &fn) {
    GASBooleanObject *c1 = static_cast<GASBooleanObject *>(fn.ThisPtr);
    GASValue tmp2 = c1->GetValue();
    fn.Result->SetString(tmp2.ToString(fn.Env, -1));
}

// 0x8048AC80, size 0x90, line 89
void GAS_BooleanValueOf(const GASFnCall &fn) {
    GASBooleanObject *c1 = static_cast<GASBooleanObject *>(fn.ThisPtr);
    GASValue tmp1 = c1->GetValue();
    GASEnvironment *t1 = fn.Env;
    fn.Result->SetBool(tmp1.ToBool(t1));
}

#ifdef NON_MATCHING
// 0x8048AD10, size 0x2F8, line 105. Compiles, but does not match the original code.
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
GASBooleanProto::GASBooleanProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASBooleanObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_BooleanFunctionTable, prototype);
}
#endif

// 0x8048B010, size 0xBC, TODO: __dt__49GASPrototype<16GASBooleanObject,14GASEnvironment>Fv
// 0x8048B0D0, size 0xB0, TODO: __dt__16GASBooleanObjectFv
// 0x8048B180, size 0x4C, line 111
GASBooleanCtorFunction::GASBooleanCtorFunction(GASStringContext *a0) : GASFunctionObject(GASBooleanCtorFunction::GlobalCtor) {
}

// 0x8048B1D0, size 0x88, line 117
void GASBooleanCtorFunction::GlobalCtor(const GASFnCall &fn) {
    if (!fn.NArgs) {
        GASValue *t1 = fn.Result;
        t1->DropRefs();
        t1->T.Type = 2;
        t1->V.BooleanValue = false;
    } else {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        bool t4 = t2.ToBool(t3);
        GASValue *t5 = fn.Result;
        t5->DropRefs();
        t5->T.Type = 2;
        t5->V.BooleanValue = t4;
    }
}

// 0x8048B260, size 0x58
#pragma dont_inline on
void emit_1(GASBooleanCtorFunction *p) { p->GASBooleanCtorFunction::~GASBooleanCtorFunction(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8048B2C0, size 0xA4
#pragma dont_inline on
void emit_2(GASBooleanProto *p) { p->GASBooleanProto::~GASBooleanProto(); }
#pragma dont_inline reset
void flush_2() {}

// 0x8048B370, size 0x104
#pragma dont_inline on
void emit_3(const GASPrototype<GASBooleanObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASBooleanObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x8048B480, size 0x300
#pragma dont_inline on
void emit_4(GASPrototype<GASBooleanObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASBooleanObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x8048B780, size 0x260
#pragma dont_inline on
void emit_5(GASPrototype<GASBooleanObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASBooleanObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x8048B9E0, size 0xC
#pragma dont_inline on
void emit_6(GASPrototype<GASBooleanObject, GASEnvironment> *p) { p->GASPrototype<GASBooleanObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_6() {}

// 0x8048B9F0, size 0x14
#pragma dont_inline on
void emit_7(GASPrototype<GASBooleanObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASBooleanObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x8048BA10, size 0x8, line 49
GASObjectInterface::ObjectType GASBooleanObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)9;
}

// 0x8048BA20, size 0x84, line 72
GASObject *GASBooleanCtorFunction::CreateNewObject(GASStringContext *a0) const {
    void *t1 = GMemory::Alloc(48);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__9GASObjectFP16GASStringContext(t1, 0);
        *(int *)((char *)t1 + 0xc) = (int)__vt__16GASBooleanObject;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__16GASBooleanObject + 3);
        *(unsigned char *)((char *)t1 + 0x2e) = 0;
    }
    return (GASObject *)t1;
}

// 0x8048BAB0, size 0x8, TODO: @16@__dt__16GASBooleanObjectFv
// 0x8048BAC0, size 0x8, TODO: @16@__dt__49GASPrototype<16GASBooleanObject,14GASEnvironment>Fv
// 0x8048BAD0, size 0x8, TODO: @16@AddInterface__49GASPrototype<16GASBooleanObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8048BAE0, size 0x8, TODO: @16@GetMemberRaw__49GASPrototype<16GASBooleanObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8048BAF0, size 0x8, TODO: @16@GetMember__49GASPrototype<16GASBooleanObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8048BB00, size 0x8, TODO: @16@GetObjectType__16GASBooleanObjectCFv
// 0x8048BB10, size 0x8, TODO: @16@GetTextValue__16GASBooleanObjectCFP14GASEnvironment
// 0x8048BB20, size 0x8, TODO: @16@__dt__15GASBooleanProtoFv
// 0x8048BB30, size 0x8, TODO: @16@__dt__22GASBooleanCtorFunctionFv
