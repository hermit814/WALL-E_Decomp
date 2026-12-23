// GFxNumber.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern const unsigned char GFxNEGATIVE_ZERO_Bytes[8];
extern unsigned char GFxPOSITIVE_ZERO_Bytes[8];
namespace GASNumberUtil { bool IsNEGATIVE_ZERO(double); }
namespace GASNumberUtil { bool IsPOSITIVE_ZERO(double); }
namespace GASNumberUtil { char *ToString(double, GFxString &, int); }
extern "C" void *__ct__9GASObjectFP16GASStringContext(void *, void *);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__15GASNumberObject[];
extern "C" int memcmp(const void *, const void *, unsigned long);
#ifdef NON_MATCHING
extern const GASNameNumberFunc GASNumberConstTable[6];
extern "C" int __vt__21GASNumberCtorFunction[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x80509040, size 0x30, TODO: NaN__13GASNumberUtilFv
// 0x80509070, size 0x30, TODO: POSITIVE_INFINITY__13GASNumberUtilFv
// 0x805090A0, size 0x30, TODO: NEGATIVE_INFINITY__13GASNumberUtilFv
// 0x805090D0, size 0x30, TODO: MIN_VALUE__13GASNumberUtilFv
// 0x80509100, size 0x30, TODO: MAX_VALUE__13GASNumberUtilFv
// 0x80509130, size 0x38, line 82
bool GASNumberUtil::IsPOSITIVE_ZERO(double v) {
    return memcmp(&v, GFxPOSITIVE_ZERO_Bytes, 8) == 0;
}

// 0x80509170, size 0x38, line 87
bool GASNumberUtil::IsNEGATIVE_ZERO(double v) {
    return memcmp(&v, GFxNEGATIVE_ZERO_Bytes, 8) == 0;
}

// 0x805091B0, size 0x2B4, TODO: ToString__13GASNumberUtilFdR9GFxStringi
// 0x80509470, size 0xC, TODO: GetTextValue__15GASNumberObjectCFP14GASEnvironment
// 0x80509480, size 0x34, line 193
void GASNumberObject::SetValue(GASEnvironment *a0, const GASValue &a1) {
    this->Value = a1.ToNumber(a0);
}

// 0x805094C0, size 0x14, line 198
GASValue GASNumberObject::GetValue() const {
    GASValue ret_;
    ret_.NV.NumberValue = this->Value;
    ret_.T.Type = 3;
    return ret_;
}

// 0x805094E0, size 0x14, line 203
char *GASNumberObject::ToString(GFxString &a0, int a1) const {
    double t1 = this->Value;
    return GASNumberUtil::ToString(t1, a0, a1);
}

#ifdef NON_MATCHING
// 0x80509500, size 0x118, line 234. Compiles, but does not match the original code.
void GAS_NumberToString(const GASFnCall &fn) {
    GASNumberObject *c1 = static_cast<GASNumberObject *>(fn.ThisPtr);
    int radix = 10;
    GFxString str;
    if (fn.NArgs > 0) {
        GASValue &t1 = fn.Arg(0);
        radix = (int)t1.ToNumber(fn.Env);
        int t2 = (int)t1.ToNumber(fn.Env);
    }
    fn.Result->SetString(fn.Env->CreateString(GASNumberUtil::ToString(c1->Value, str, radix)));
}
#endif

// 0x80509620, size 0x9C, line 249
void GAS_NumberValueOf(const GASFnCall &fn) {
    GASNumberObject *c1 = static_cast<GASNumberObject *>(fn.ThisPtr);
    GASValue tmp1 = c1->GetValue();
    GASEnvironment *t1 = fn.Env;
    fn.Result->SetNumber(tmp1.ToNumber(t1));
}

#ifdef NON_MATCHING
// 0x805096C0, size 0x318, line 265. Compiles, but does not match the original code.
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
GASNumberProto::GASNumberProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASNumberObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, NumberFunctionTable, prototype);
}
#endif

// 0x805099E0, size 0xC8, TODO: __dt__48GASPrototype<15GASNumberObject,14GASEnvironment>Fv
// 0x80509AB0, size 0xE0, TODO: __dt__15GASNumberObjectFv
#ifdef NON_MATCHING
// 0x80509B90, size 0x128, line 289. Compiles, but does not match the original code.
GASNumberCtorFunction::GASNumberCtorFunction(GASStringContext *psc) : GASFunctionObject(GASNumberCtorFunction::GlobalCtor) {
    const GASNameNumberFunc *v5 = GASNumberConstTable;
    while (v5->Name) {
        v5->Function();
        {
            GASValue tmp4(v5->Function());
            GASPropFlags loc_8;
            loc_8.Flags = 7;
            this->SetConstMemberRaw(psc, v5->Name, tmp4, loc_8);
        }
        v5 = (const GASNameNumberFunc *)((char *)v5 + 0x8);
    }
}
#endif

// 0x80509CC0, size 0xA0, line 299
void GASNumberCtorFunction::GlobalCtor(const GASFnCall &fn) {
    if (!fn.NArgs) {
        GASValue *t1 = fn.Result;
        if (t1->T.Type >= 4) {
            t1->DropRefs();
        }
        t1->T.Type = 3;
        t1->NV.NumberValue = 0.0;
    } else {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        double t4 = t2.ToNumber(t3);
        GASValue *t5 = fn.Result;
        if (t5->T.Type >= 4) {
            t5->DropRefs();
        }
        t5->T.Type = 3;
        t5->NV.NumberValue = t4;
    }
}

// 0x80509D60, size 0x58
#pragma dont_inline on
void emit_1(GASNumberCtorFunction *p) { p->GASNumberCtorFunction::~GASNumberCtorFunction(); }
#pragma dont_inline reset
void flush_1() {}

// 0x80509DC0, size 0xA4
#pragma dont_inline on
void emit_2(GASNumberProto *p) { p->GASNumberProto::~GASNumberProto(); }
#pragma dont_inline reset
void flush_2() {}

// 0x80509E70, size 0x104
#pragma dont_inline on
void emit_3(const GASPrototype<GASNumberObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASNumberObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x80509F80, size 0x300
#pragma dont_inline on
void emit_4(GASPrototype<GASNumberObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASNumberObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x8050A280, size 0x260
#pragma dont_inline on
void emit_5(GASPrototype<GASNumberObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASNumberObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x8050A4E0, size 0xC
#pragma dont_inline on
void emit_6(GASPrototype<GASNumberObject, GASEnvironment> *p) { p->GASPrototype<GASNumberObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_6() {}

// 0x8050A4F0, size 0x14
#pragma dont_inline on
void emit_7(GASPrototype<GASNumberObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASNumberObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x8050A510, size 0x8, line 162
GASObjectInterface::ObjectType GASNumberObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)8;
}

// 0x8050A520, size 0x8C, line 187
GASObject *GASNumberCtorFunction::CreateNewObject(GASStringContext *a0) const {
    void *t1 = GMemory::Alloc(64);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__9GASObjectFP16GASStringContext(t1, 0);
        *(int *)((char *)t1 + 0xc) = (int)__vt__15GASNumberObject;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__15GASNumberObject + 3);
        *(double *)((char *)t1 + 0x30) = 0.0;
        __ct__9GFxStringFv((void *)((char *)t1 + 0x38));
    }
    return (GASObject *)t1;
}

// 0x8050A5B0, size 0x8, TODO: @16@__dt__15GASNumberObjectFv
// 0x8050A5C0, size 0x8, TODO: @16@__dt__48GASPrototype<15GASNumberObject,14GASEnvironment>Fv
// 0x8050A5D0, size 0x8, TODO: @16@AddInterface__48GASPrototype<15GASNumberObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8050A5E0, size 0x8, TODO: @16@GetMemberRaw__48GASPrototype<15GASNumberObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8050A5F0, size 0x8, TODO: @16@GetMember__48GASPrototype<15GASNumberObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8050A600, size 0x8, TODO: @16@GetObjectType__15GASNumberObjectCFv
// 0x8050A610, size 0x8, TODO: @16@GetTextValue__15GASNumberObjectCFP14GASEnvironment
// 0x8050A620, size 0x8, TODO: @16@__dt__14GASNumberProtoFv
// 0x8050A630, size 0x8, TODO: @16@__dt__21GASNumberCtorFunctionFv
