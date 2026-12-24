// GFxStringObject.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__9GASObjectFP16GASStringContext(void *, void *);
extern "C" void *__ct__9GFxStringFPCcUl(void *, void *, unsigned long);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__15GASStringObject[];
extern "C" int __vt__21GASStringCtorFunction[];
#ifdef NON_MATCHING
namespace GASNumberUtil { double NaN(); }
extern "C" unsigned long strlen(const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x80554700, size 0xC, line 46
char *GASStringObject::GetTextValue(GASEnvironment *a0) const {
    return this->Value.pNode->pData;
}

// 0x80554710, size 0x128, line 51
bool GASStringObject::GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) {
    GASGlobalContext *t1 = psc->pContext;
    bool v1;
    if (psc->SWFVersion > 6) {
        bool t2 = t1->Builtins[129].pNode == name.pNode;
        v1 = t2;
    } else {
        name.pNode->ResolveLowercase();
        bool t3 = t1->Builtins[129].pNode->pLower == name.pNode->pLower;
        v1 = t3;
    }
    if (v1) {
        if (!this->GASObject::GetMemberRaw(psc, name, val) || val->T.Type == 9) {
            val->SetInt(this->Value.GetLength());
        }
        return true;
    }
    bool t4 = this->GASObject::GetMemberRaw(psc, name, val);
    return t4;
}

// 0x80554840, size 0x68, line 67
void GASStringObject::SetValue(GASEnvironment *penv, const GASValue &a1) {
    GASString s = a1.ToString(penv, -1);
    this->Value.operator=(s.ToCStr());
}

// 0x805548B0, size 0x20, line 73
GASValue GASStringObject::GetValue() const {
    GASValue ret_;
    ret_.T.Type = 4;
    ret_.V.pStringNode = this->Value.pNode;
    this->Value.pNode->RefCount++;
    return ret_;
}

// 0x805548D0, size 0x150, TODO: StringCharAt__14GASStringProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x80554A20, size 0x110, line 95. Compiles, but does not match the original code.
void GASStringProto::StringCharCodeAt(const GASFnCall &fn) {
    GASStringProto *c1 = static_cast<GASStringProto *>(fn.ThisPtr);
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        int index = (int)t1.ToNumber(fn.Env);
        if (index >= 0) {
            if (index < (int)c1->Value.GetLength()) {
                GASValue *t2 = fn.Result;
                double t3 = (double)c1->Value.GetCharAt(index);
                if (t2->T.Type >= 4) {
                    t2->DropRefs();
                }
                t2->T.Type = 3;
                t2->NV.NumberValue = t3;
                return;
            }
        }
    }
    double t4 = GASNumberUtil::NaN();
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}
#endif

// 0x80554B30, size 0x13C, line 113
void GASStringProto::StringConcat(const GASFnCall &fn) {
    GASStringNode *t1 = static_cast<GASStringProto *>(fn.ThisPtr)->Value.pNode;
    int t2 = t1->Size;
    GFxString retVal(t1->pData, t2);
    t2 = 0;
    for (; t2 < fn.NArgs; t2++) {
        GASString s = fn.Arg(t2).ToString(fn.Env, -1);
        retVal.operator+=(s.ToCStr());
    }
    fn.Result->SetString(fn.Env->CreateString(retVal));
}

// 0x80554C70, size 0x298, TODO: StringIndexOf__14GASStringProtoFRC9GASFnCall
// 0x80554F10, size 0x284, TODO: StringLastIndexOf__14GASStringProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x805551A0, size 0x160, line 258. Compiles, but does not match the original code.
void GASStringProto::StringSlice(const GASFnCall &fn) {
    if (fn.ThisPtr) {
    }
    int start = 0;
    int length = -1;
    int tmp1[6];
    if (fn.NArgs >= 1) {
        fn.Arg(0).ToNumber(fn.Env);
        start = tmp1[3];
    }
    if (fn.NArgs >= 2) {
        fn.Arg(1).ToNumber(fn.Env);
        int end = tmp1[3];
        if (end < start) {
            GASValue *t1 = fn.Result;
            GASGlobalContext *t2 = fn.Env->StringContext.pContext;
            if (t1->T.Type >= 4) {
                t1->DropRefs();
            }
            t1->T.Type = 4;
            t1->V.pStringNode = t2->Builtins[0].pNode;
            t2->Builtins[0].pNode->RefCount++;
            return;
        }
        length = end - start;
    }
    ((GASStringProto *)tmp1)->StringSubstring((static_cast<GASStringProto *>(fn.ThisPtr))->Value, start, length);
    GASValue *t3 = fn.Result;
    if (t3->T.Type >= 4) {
        t3->DropRefs();
    }
    t3->T.Type = 4;
    t3->V.pStringNode = (GASStringNode *)tmp1[0];
    (*(int *)((char *)tmp1[0] + 0xc))++;
    int t4 = *(int *)((char *)tmp1[0] + 0xc);
    (*(int *)((char *)tmp1[0] + 0xc))--;
    if (!*(int *)((char *)tmp1[0] + 0xc)) {
        ((GASStringNode *)tmp1[0])->ReleaseNode();
    }
}
#endif

// 0x80555300, size 0x178, TODO: StringSplit__14GASStringProtoFRC9GASFnCall
// 0x80555480, size 0x324, TODO: StringSplit__14GASStringProtoFP14GASEnvironmentRC9GASStringPCci
#ifdef NON_MATCHING
// 0x805557C0, size 0xC0, line 396. Compiles, but does not match the original code.
GASString GASStringProto::StringSubstring(const GASString &self, int start, int length) {
    if (!length) {
        return ((GASStringManager *)this)->CreateEmptyString();
    }
    if (start < 0) {
        start = 0;
    }
    unsigned int t1 = self.GetLength();
    if (start >= t1) {
        return ((GASStringManager *)this)->CreateEmptyString();
    }
    if (length < 0 || start + length > t1) {
        length = t1 - start;
    }
    return ((GASString *)this)->Substring((int)&self, start);
}
#endif

#ifdef NON_MATCHING
// 0x80555880, size 0x9C, line 416. Compiles, but does not match the original code.
GASString GASStringProto::CreateStringFromCStr(GASStringContext *psc, const char *start, const char *a2) {
    unsigned long v1;
    if (!start) {
        unsigned long t1 = strlen((const char *)psc);
        v1 = t1;
    } else {
        v1 = (int)start - (int)psc;
    }
    int len = v1;
    if ((int)v1 < 0) {
        len = 0;
    }
    if (len > 0) {
        GASString ret_ = ((GASStringContext *)this)->CreateString((const char *)psc, len);
        return ret_;
    }
    return GASString((GASStringNode *)*(int *)((char *)this->RefCount + 0x10));
}
#endif

#ifdef NON_MATCHING
// 0x80555920, size 0x134, line 427. Compiles, but does not match the original code.
void GASStringProto::StringSubstr(const GASFnCall &fn) {
    if (fn.ThisPtr) {
    }
    int start = 0;
    int length = -1;
    int tmp1[6];
    if (fn.NArgs >= 1) {
        fn.Arg(0).ToNumber(fn.Env);
        start = tmp1[3];
        if (start < 0) {
            start += (static_cast<GASStringProto *>(fn.ThisPtr))->Value.GetLength();
        }
    }
    if (fn.NArgs >= 2) {
        fn.Arg(1).ToNumber(fn.Env);
        length = tmp1[3];
        if (length < 0) {
            length = 0;
        }
    }
    ((GASStringProto *)tmp1)->StringSubstring((static_cast<GASStringProto *>(fn.ThisPtr))->Value, start, length);
    GASValue *t1 = fn.Result;
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 4;
    t1->V.pStringNode = (GASStringNode *)tmp1[0];
    (*(int *)((char *)tmp1[0] + 0xc))++;
    int t2 = *(int *)((char *)tmp1[0] + 0xc);
    (*(int *)((char *)tmp1[0] + 0xc))--;
    if (!*(int *)((char *)tmp1[0] + 0xc)) {
        ((GASStringNode *)tmp1[0])->ReleaseNode();
    }
}
#endif

#ifdef NON_MATCHING
// 0x80555A60, size 0x188, line 454. Compiles, but does not match the original code.
void GASStringProto::StringSubstring(const GASFnCall &fn) {
    if (fn.ThisPtr) {
    }
    int start = 0;
    int length = -1;
    int tmp1[6];
    if (fn.NArgs >= 1) {
        fn.Arg(0).ToNumber(fn.Env);
        start = tmp1[3];
    }
    if (fn.NArgs >= 2) {
        fn.Arg(1).ToNumber(fn.Env);
        int end = tmp1[3];
        if (end < start) {
            if (start >= (static_cast<GASStringProto *>(fn.ThisPtr))->Value.GetLength()) {
                GASValue *t1 = fn.Result;
                GASGlobalContext *t2 = fn.Env->StringContext.pContext;
                if (t1->T.Type >= 4) {
                    t1->DropRefs();
                }
                t1->T.Type = 4;
                t1->V.pStringNode = t2->Builtins[0].pNode;
                t2->Builtins[0].pNode->RefCount++;
                return;
            }
            int v3 = start;
            start = end;
            end = v3;
        }
        if (start < 0) {
            start = 0;
        }
        length = end - start;
    }
    ((GASStringProto *)tmp1)->StringSubstring((static_cast<GASStringProto *>(fn.ThisPtr))->Value, start, length);
    GASValue *t3 = fn.Result;
    if (t3->T.Type >= 4) {
        t3->DropRefs();
    }
    t3->T.Type = 4;
    t3->V.pStringNode = (GASStringNode *)tmp1[0];
    (*(int *)((char *)tmp1[0] + 0xc))++;
    int t4 = *(int *)((char *)tmp1[0] + 0xc);
    (*(int *)((char *)tmp1[0] + 0xc))--;
    if (!*(int *)((char *)tmp1[0] + 0xc)) {
        ((GASStringNode *)tmp1[0])->ReleaseNode();
    }
}
#endif

// 0x80555BF0, size 0x94, line 502
void GASStringProto::StringToLowerCase(const GASFnCall &fn) {
    GASStringProto *c1 = static_cast<GASStringProto *>(fn.ThisPtr);
    fn.Result->SetString(c1->Value.ToLower());
}

// 0x80555C90, size 0x70, line 509
void GASStringProto::StringToString(const GASFnCall &a0) {
    GASStringProto *c1 = static_cast<GASStringProto *>(a0.ThisPtr);
    a0.Result->SetString(c1->Value);
}

// 0x80555D00, size 0x94, line 516
void GASStringProto::StringToUpperCase(const GASFnCall &fn) {
    GASStringProto *c1 = static_cast<GASStringProto *>(fn.ThisPtr);
    fn.Result->SetString(c1->Value.ToUpper());
}

// 0x80555DA0, size 0x70, line 523
void GASStringProto::StringValueOf(const GASFnCall &a0) {
    GASStringProto *c1 = static_cast<GASStringProto *>(a0.ThisPtr);
    a0.Result->SetString(c1->Value);
}

// 0x80555E10, size 0x320, line 548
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
GASStringProto::GASStringProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASStringObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_StringFunctionTable, prototype);
}

// 0x80556130, size 0xC8, TODO: __dt__48GASPrototype<15GASStringObject,14GASEnvironment>Fv
// 0x80556200, size 0xD0, TODO: __dt__15GASStringObjectFv
// 0x805562D0, size 0x12C, line 561
GASStringCtorFunction::GASStringCtorFunction(GASStringContext *psc) : GASFunctionObject(GASStringCtorFunction::GlobalCtor) {
    const GASNameFunction *v5 = GASStringCtorFunction::StaticFunctionTable;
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

// 0x80556400, size 0xFC, line 571
void GASStringCtorFunction::StringFromCharCode(const GASFnCall &fn) {
    GFxString result;
    int i = 0;
    for (; i < fn.NArgs; i++) {
        GASValue &t1 = fn.Arg(i);
        result.AppendChar((unsigned int)t1.ToNumber(fn.Env));
    }
    fn.Result->SetString(fn.Env->CreateString(result));
}

// 0x80556500, size 0xEC, line 587
GASObject *GASStringCtorFunction::CreateNewObject(GASStringContext *psc) const {
    void *t1=GASValue::operator new(52);
    GASObject *o = (GASObject *)t1;
    if (t1) {
        GRefCountBaseImpl::InitNewRefCountMem(&static_cast<GRefCountBaseImpl &>(*o));
    }
    if (t1) {
        __ct__9GASObjectFP16GASStringContext(o, 0);
        *(int *)((char *)o + 0xc) = (int)__vt__15GASStringObject;
        *(int *)((char *)o + 0x10) = (int)(__vt__15GASStringObject + 3);
        GASStringNodeHolder t2 = psc->pContext->Builtins[0];
        ((GASStringCtorFunction *)o)->Def = (GASFunctionDef *)t2.pNode;
        t2.pNode->RefCount++;
    }
    GASValue tmp2((GASValue::type)9);
    o->SetMemberRaw(psc, psc->GetBuiltin((GASBuiltinType)129), tmp2, GASPropFlags(0));
    return o;
}

// 0x805565F0, size 0xE8, line 594
void GASStringCtorFunction::GlobalCtor(const GASFnCall &fn) {
    if (!fn.NArgs) {
        fn.Result->SetString(*(const GASString *)fn.Env->StringContext.pContext->Builtins);
        return;
    }
    fn.Result->SetString(fn.Arg(0).ToString(fn.Env, -1));
}

// 0x805566E0, size 0x58, TODO: __dt__21GASStringCtorFunctionFv
// 0x80556740, size 0xA4, TODO: __dt__14GASStringProtoFv
// 0x805567F0, size 0x104, TODO: DoesImplement__48GASPrototype<15GASStringObject,14GASEnvironment>CFP14GASEnvironmentPC9GASObject
// 0x80556900, size 0x300, TODO: AddInterface__48GASPrototype<15GASStringObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x80556C00, size 0x330, TODO: GetMemberRaw__48GASPrototype<15GASStringObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x80556F30, size 0xC, TODO: GetConstructor__48GASPrototype<15GASStringObject,14GASEnvironment>Fv
// 0x80556F40, size 0x14, TODO: GetMember__48GASPrototype<15GASStringObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x80556F60, size 0x8, line 55
GASObjectInterface::ObjectType GASStringObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)7;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x805557B0, size 0xC
#pragma dont_inline on
void emit_1(const GASStringContext *p, const GFxString &a0) { p->GASStringContext::CreateString(a0); }
#pragma dont_inline reset
void flush_1() {}
