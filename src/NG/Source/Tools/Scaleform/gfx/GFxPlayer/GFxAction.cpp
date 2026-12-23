// GFxAction.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_24_79DC { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual bool f24(GASEnvironment *, int, int, int); };
struct VObj_C_25_634D { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual bool f25(GASEnvironment *, int, GASValue *); };
struct VObj_C_26_B530 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual bool f26(GASStringContext *, int, GASMember *); };
struct VObj_C_27_55A7 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual bool f27(GASStringContext *, int); };
struct VObj_C_28_F813 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual bool f28(GASStringContext *, int, int); };
struct VObj_C_29_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); };
struct VObj_C_30_F813 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual bool f30(GASStringContext *, int, int); };
struct VObj_C_31_428D { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual bool f31(GASStringContext *, int, int, int); };
struct VObj_C_32_1A5B { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual bool f32(GASStringContext *, int, GASValue *); };
void GAS_ASnativeMouseButtonStates(const GASFnCall &);
namespace GFxRandom { unsigned long NextRandom(); }
extern "C" void *__ct__17GASFunctionObjectFPFRC9GASFnCall_v(void *, void *);
extern "C" void *__ct__9GASObjectFP16GASStringContext(void *, void *);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__Q218GASObjectInterface13MemberVisitor[];
extern "C" double acos(double);
extern "C" double asin(double);
extern "C" double atan(double);
extern "C" double atan2(double, double);
extern "C" double ceil(double);
extern "C" double cos(double);
extern "C" double exp(double);
extern "C" double floor(double);
extern "C" double log(double);
extern "C" double pow(double, double);
extern "C" double sin(double);
extern "C" double sqrt(double);
extern "C" double tan(double);
#ifdef NON_MATCHING
struct VObj_0_10_AC4A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(GASStringContext *, int *, GASValue *, int *); };
struct VObj_0_11_6BFE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual int f11(GASStringContext *, int, GASValue *); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_3_C5F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(GASEnvironment *, int, int, int *); };
struct VObj_0_4_C7E1 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(GASEnvironment *, int, GASValue *); };
struct VObj_0_9_353B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(GASStringContext *, int, int); };
bool GAS_Invoke(const GASValue &, GASValue *, GASObjectInterface *, GASEnvironment *, int, int);
void GAS_Math_acos(const GASFnCall &);
void GAS_Math_asin(const GASFnCall &);
void GAS_Math_atan2(const GASFnCall &);
void GAS_Math_atan(const GASFnCall &);
void GAS_Math_ceil(const GASFnCall &);
void GAS_Math_cos(const GASFnCall &);
void GAS_Math_exp(const GASFnCall &);
void GAS_Math_fabs(const GASFnCall &);
void GAS_Math_floor(const GASFnCall &);
void GAS_Math_log(const GASFnCall &);
void GAS_Math_max(const GASFnCall &);
void GAS_Math_min(const GASFnCall &);
void GAS_Math_pow(const GASFnCall &);
void GAS_Math_random(const GASFnCall &);
void GAS_Math_round(const GASFnCall &);
void GAS_Math_sin(const GASFnCall &);
void GAS_Math_sqrt(const GASFnCall &);
void GAS_Math_tan(const GASFnCall &);
namespace GASNumberUtil { double NaN(); }
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" void *__ct__8GASValueFP9GASObject(void *, void *);
extern "C" void *__ct__8GASValueFPFRC9GASFnCall_v(void *, void *);
extern "C" void *__ct__9GASObjectFP16GASStringContextP9GASObject(void *, void *, void *);
extern "C" int __vt__11GASDoAction[];
extern "C" int __vt__14GASKeyAsObject[];
extern "C" int __vt__15GASActionBuffer[];
extern "C" int __vt__15GASDoInitAction[];
extern "C" int __vt__19GASActionBufferData[];
extern "C" int __vt__9GASFnCall[];
extern "C" int __vt__Q214GASKeyAsObject11KeyListener[];
extern "C" int _current_locale;
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern "C" char *strchr(const char *, int);
extern "C" unsigned long strlen(const char *);
extern "C" char *strrchr(const char *, int);
extern "C" double strtod(const char *, char **);
extern "C" long strtol(const char *, void *, int);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x8045C900, size 0x118, line 117. Compiles, but does not match the original code.
bool GAS_Invoke(const GASValue &a0, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv, int nargs, int firstArgBottomIndex) {
    GASFunctionRef func = a0.ToFunction();
    if (presult) {
        presult->SetUndefined();
    }
    if (func.operator!=(0)) {
        int tmp1;
        presult = (GASValue *)&tmp1;
        tmp1 = (int)__vt__9GASFnCall;
        int tmp2;
        ((GASFunctionRefBase *)&tmp2)->Init(0, 0);
        {
            func.operator()(*(const GASFnCall *)presult);
            if (&presult->V.FunctionValue.Flags) {
                ((GASFunctionRefBase *)&presult->V.FunctionValue.Flags)->DropRefs();
            }
        }
        return true;
    }
    if (penv) {
        if (penv->IsVerboseActionErrors()) {
            penv->LogScriptError("Error: Invoked method is not a function\n");
        }
    }
    return false;
}
#endif

// 0x8045CA20, size 0x5C
#pragma dont_inline on
void emit_1(GASFnCall *p) { p->GASFnCall::~GASFnCall(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8045CA80, size 0x40
#pragma dont_inline on
void emit_2(GFxLogBase<GASFnCall> *p) { p->GFxLogBase<GASFnCall>::~GFxLogBase(); }
#pragma dont_inline reset
void flush_2() {}

// 0x8045CAC0, size 0x54
#pragma dont_inline on
void emit_3(GASFunctionRef *p) { p->GASFunctionRef::~GASFunctionRef(); }
#pragma dont_inline reset
void flush_3() {}

// 0x8045CB20, size 0xE4, TODO: LogScriptError__28GFxLogBase<14GASEnvironment>CFPCce
// 0x8045CC10, size 0x14C, TODO: GAS_Invoke__FRC8GASValueP8GASValueRC8GASValueP14GASEnvironmentii
// 0x8045CD60, size 0x620, TODO: GAS_InvokeParsed__FPCcP8GASValueP18GASObjectInterfaceP14GASEnvironmentPCcP16__va_list_struct
// 0x8045D380, size 0x68
#pragma dont_inline on
void emit_4(GASString *p) { p->GASString::~GASString(); }
#pragma dont_inline reset
void flush_4() {}

// 0x8045D3F0, size 0x60
#pragma dont_inline on
void emit_5(GASValue *p) { p->GASValue::~GASValue(); }
#pragma dont_inline reset
void flush_5() {}

// 0x8045D450, size 0x21C
#pragma dont_inline on
void emit_6(GASPagedStack<GASValue, 32> *p, unsigned int a0) { p->GASPagedStack<GASValue, 32>::Pop(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x8045D670, size 0xC
#pragma dont_inline on
void emit_7(const GASEnvironment *p, const wchar_t *a0) { p->GASEnvironment::CreateString(a0); }
#pragma dont_inline reset
void flush_7() {}

// 0x8045D680, size 0x8
#pragma dont_inline on
void emit_8(GASStringBuiltinManager *p, const wchar_t *a0) { p->GASStringBuiltinManager::CreateString(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x8045D690, size 0x44
#pragma dont_inline on
void emit_9(GASStringManager *p, const wchar_t *a0) { p->GASStringManager::CreateString(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x8045D6E0, size 0x1E8
#pragma dont_inline on
void emit_10(GASPagedStack<GASValue, 32> *p, const GASString &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x8045D8D0, size 0xC
#pragma dont_inline on
void emit_11(const GASEnvironment *p, const char *a0) { p->GASEnvironment::CreateString(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x8045D8E0, size 0x8
#pragma dont_inline on
void emit_12(GASStringBuiltinManager *p, const char *a0) { p->GASStringBuiltinManager::CreateString(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x8045D8F0, size 0x44
#pragma dont_inline on
void emit_13(GASStringManager *p, const char *a0) { p->GASStringManager::CreateString(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x8045D940, size 0x1DC
#pragma dont_inline on
void emit_14(GASPagedStack<GASValue, 32> *p, const double &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x8045DB20, size 0x1DC
#pragma dont_inline on
void emit_15(GASPagedStack<GASValue, 32> *p, const bool &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x8045DD00, size 0x1D4
#pragma dont_inline on
void emit_16(GASPagedStack<GASValue, 32> *p, const GASValue::type &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_16() {}

// 0x8045DEE0, size 0x1D4
#pragma dont_inline on
void emit_17(GASPagedStack<GASValue, 32> *p, const GASValue &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x8045E0C0, size 0x1F8
#pragma dont_inline on
void emit_18(GASPagedStack<GASValue, 32> *p, const int &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_18() {}

// 0x8045E2C0, size 0xC
#pragma dont_inline on
void emit_19(const GASEnvironment *p, const char *a0) { p->GASEnvironment::CreateConstString(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x8045E2D0, size 0x8
#pragma dont_inline on
void emit_20(GASStringBuiltinManager *p, const char *a0) { p->GASStringBuiltinManager::CreateConstString(a0); }
#pragma dont_inline reset
void flush_20() {}

// 0x8045E2E0, size 0x6C
#pragma dont_inline on
void emit_21(GASStringManager *p, const char *a0) { p->GASStringManager::CreateConstString(a0); }
#pragma dont_inline reset
void flush_21() {}

#ifdef NON_MATCHING
// 0x8045E350, size 0x218, line 337. Compiles, but does not match the original code.
bool GAS_Invoke(const char *pmethodName, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv, int numArgs, int firstArgBottomIndex) {
    if (!pmethodName || !*pmethodName) {
        return false;
    }
    GFxASCharacter *pnewTarget;
    pnewTarget = 0;
    GASValue owner;
    GASValue method;
    method.T.Type = 0;
    owner.T.Type = 0;
    bool t1 = penv->GetVariable(penv->CreateConstString(pmethodName), &method, 0, &pnewTarget, &owner, 0) == 0;
    if (t1) {
        {
            penv->LogScriptError("Error: Can't find method '%s' to invoke.\n", pmethodName);
        }
        return false;
    }
    GASFunctionRef func = method.ToFunction();
    if (func.operator==(0)) {
        {
            penv->LogScriptError("Error: Invoked method '%s' is not a function\n", pmethodName);
        }
        return false;
    }
    if ((unsigned char)(owner.T.Type + 251) <= 1) {
        pthis = owner.ToObjectInterface(penv);
    } else if (pnewTarget) {
        GASObjectInterface *c1 = static_cast<GASObjectInterface *>(pnewTarget);
        pthis = c1;
    }
    bool t2 = GAS_Invoke(method, presult, pthis, penv, numArgs, firstArgBottomIndex);
    return t2;
}
#endif

// 0x8045E570, size 0x70, line 394
void GAS_Math_fabs(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    fn.Result->SetNumber(__fabs(t1.ToNumber(t2)));
}

// 0x8045E5E0, size 0x6C, line 395
void GAS_Math_acos(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = acos(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E650, size 0x6C, line 396
void GAS_Math_asin(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = asin(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E6C0, size 0x6C, line 397
void GAS_Math_atan(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = atan(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E730, size 0x6C, line 398
void GAS_Math_ceil(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = ceil(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E7A0, size 0x6C, line 399
void GAS_Math_cos(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = cos(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E810, size 0x6C, line 400
void GAS_Math_exp(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = exp(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E880, size 0x6C, line 401
void GAS_Math_floor(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = floor(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E8F0, size 0x6C, line 402
void GAS_Math_log(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = log(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E960, size 0x6C, line 403
void GAS_Math_sin(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = sin(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E9D0, size 0x6C, line 404
void GAS_Math_sqrt(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = sqrt(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045EA40, size 0x6C, line 405
void GAS_Math_tan(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = tan(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045EAB0, size 0x8C, line 417
void GAS_Math_atan2(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    GASValue &t4 = fn.Arg(1);
    GASEnvironment *t5 = fn.Env;
    double t6 = t4.ToNumber(t5);
    double t7 = atan2(t3, t6);
    GASValue *t8 = fn.Result;
    if (t8->T.Type >= 4) {
        t8->DropRefs();
    }
    t8->T.Type = 3;
    t8->NV.NumberValue = t7;
}

// 0x8045EB40, size 0x98, line 418
void GAS_Math_max(const GASFnCall &fn) {
    double t3 = fn.Arg(0).ToNumber(fn.Env);
    double t6 = fn.Arg(1).ToNumber(fn.Env);
    GASValue *t7 = fn.Result;
    if (t7->T.Type >= 4) {
        t7->DropRefs();
    }
    t7->T.Type = 3;
    double t1 = t6;
    t7->NV.NumberValue = t1 = t3 > t6 ? t3 : t1;
}

// 0x8045EBE0, size 0x98, line 419
void GAS_Math_min(const GASFnCall &fn) {
    double t3 = fn.Arg(0).ToNumber(fn.Env);
    double t6 = fn.Arg(true).ToNumber(fn.Env);
    GASValue *t7 = fn.Result;
    if (t7->T.Type >= 4) {
        t7->DropRefs();
    }
    t7->T.Type = 3;
    t7->NV.NumberValue = t6 = t3 < t6 ? t3 : t6;
}

// 0x8045EC80, size 0x8C, line 420
void GAS_Math_pow(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    GASValue &t4 = fn.Arg(1);
    GASEnvironment *t5 = fn.Env;
    double t6 = t4.ToNumber(t5);
    double t7 = pow(t3, t6);
    GASValue *t8 = fn.Result;
    if (t8->T.Type >= 4) {
        t8->DropRefs();
    }
    t8->T.Type = 3;
    t8->NV.NumberValue = t7;
}

// 0x8045ED10, size 0x78, line 423
void GAS_Math_random(const GASFnCall &fn) {
    unsigned long t1 = GFxRandom::NextRandom();
    GASValue *t2 = fn.Result;
    double t3 = (double)t1;
    double t4 = t3 / 4294967295.0;
    if (t2->T.Type >= 4) {
        t2->DropRefs();
    }
    t2->T.Type = 3;
    t2->NV.NumberValue = t4;
}

// 0x8045ED90, size 0x74, line 432
void GAS_Math_round(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = 0.5 + t1.ToNumber(t2);
    double t4 = floor(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

#ifdef NON_MATCHING
// 0x8045EE10, size 0x11EC, line 439. Compiles, but does not match the original code.
GASObject *GFxAction_CreateMathGlobalObject(GASStringContext *psc) {
    void *t1 = GMemory::Alloc(48);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v105 = t1;
    if (t1) {
        v105 = __ct__9GASObjectFP16GASStringContext(t1, 0);
    }
    GASValue tmp104;
    tmp104.T.Type = 3;
    tmp104.NV.NumberValue = 2.718281828459045;
    GASString tmp77 = psc->CreateConstString("E");
    int tmp78;
    tmp78 = (int)tmp77.pNode;
    tmp77.pNode->RefCount++;
    int tmp26;
    *((unsigned char *)&tmp26) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp78, &tmp104, &tmp26);
    int t2 = *(int *)((char *)tmp78 + 0xc);
    (*(int *)((char *)tmp78 + 0xc))--;
    if (!*(int *)((char *)tmp78 + 0xc)) {
        ((GASStringNode *)tmp78)->ReleaseNode();
    }
    unsigned long t3 = tmp77.pNode->RefCount;
    tmp77.pNode->RefCount--;
    if (!tmp77.pNode->RefCount) {
        tmp77.pNode->ReleaseNode();
    }
    if (tmp104.T.Type >= 4) {
        tmp104.DropRefs();
    }
    GASValue tmp103;
    tmp103.T.Type = 3;
    tmp103.NV.NumberValue = 0.6931471805599453;
    GASString tmp75 = psc->CreateConstString("LN2");
    int tmp76;
    tmp76 = (int)tmp75.pNode;
    tmp75.pNode->RefCount++;
    int tmp25;
    *((unsigned char *)&tmp25) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp76, &tmp103, &tmp25);
    int t4 = *(int *)((char *)tmp76 + 0xc);
    (*(int *)((char *)tmp76 + 0xc))--;
    if (!*(int *)((char *)tmp76 + 0xc)) {
        ((GASStringNode *)tmp76)->ReleaseNode();
    }
    unsigned long t5 = tmp75.pNode->RefCount;
    tmp75.pNode->RefCount--;
    if (!tmp75.pNode->RefCount) {
        tmp75.pNode->ReleaseNode();
    }
    if (tmp103.T.Type >= 4) {
        tmp103.DropRefs();
    }
    GASValue tmp102;
    tmp102.T.Type = 3;
    tmp102.NV.NumberValue = 1.4426950408889634;
    GASString tmp73 = psc->CreateConstString("LOG2E");
    int tmp74;
    tmp74 = (int)tmp73.pNode;
    tmp73.pNode->RefCount++;
    int tmp24;
    *((unsigned char *)&tmp24) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp74, &tmp102, &tmp24);
    int t6 = *(int *)((char *)tmp74 + 0xc);
    (*(int *)((char *)tmp74 + 0xc))--;
    if (!*(int *)((char *)tmp74 + 0xc)) {
        ((GASStringNode *)tmp74)->ReleaseNode();
    }
    unsigned long t7 = tmp73.pNode->RefCount;
    tmp73.pNode->RefCount--;
    if (!tmp73.pNode->RefCount) {
        tmp73.pNode->ReleaseNode();
    }
    if (tmp102.T.Type >= 4) {
        tmp102.DropRefs();
    }
    GASValue tmp101;
    tmp101.T.Type = 3;
    tmp101.NV.NumberValue = 2.302585092994046;
    GASString tmp71 = psc->CreateConstString("LN10");
    int tmp72;
    tmp72 = (int)tmp71.pNode;
    tmp71.pNode->RefCount++;
    int tmp23;
    *((unsigned char *)&tmp23) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp72, &tmp101, &tmp23);
    int t8 = *(int *)((char *)tmp72 + 0xc);
    (*(int *)((char *)tmp72 + 0xc))--;
    if (!*(int *)((char *)tmp72 + 0xc)) {
        ((GASStringNode *)tmp72)->ReleaseNode();
    }
    unsigned long t9 = tmp71.pNode->RefCount;
    tmp71.pNode->RefCount--;
    if (!tmp71.pNode->RefCount) {
        tmp71.pNode->ReleaseNode();
    }
    if (tmp101.T.Type >= 4) {
        tmp101.DropRefs();
    }
    GASValue tmp100;
    tmp100.T.Type = 3;
    tmp100.NV.NumberValue = 0.4342944819032518;
    GASString tmp69 = psc->CreateConstString("LOG10E");
    int tmp70;
    tmp70 = (int)tmp69.pNode;
    tmp69.pNode->RefCount++;
    int tmp22;
    *((unsigned char *)&tmp22) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp70, &tmp100, &tmp22);
    int t10 = *(int *)((char *)tmp70 + 0xc);
    (*(int *)((char *)tmp70 + 0xc))--;
    if (!*(int *)((char *)tmp70 + 0xc)) {
        ((GASStringNode *)tmp70)->ReleaseNode();
    }
    unsigned long t11 = tmp69.pNode->RefCount;
    tmp69.pNode->RefCount--;
    if (!tmp69.pNode->RefCount) {
        tmp69.pNode->ReleaseNode();
    }
    if (tmp100.T.Type >= 4) {
        tmp100.DropRefs();
    }
    GASValue tmp99;
    tmp99.T.Type = 3;
    tmp99.NV.NumberValue = 3.141592653589793;
    GASString tmp67 = psc->CreateConstString("PI");
    int tmp68;
    tmp68 = (int)tmp67.pNode;
    tmp67.pNode->RefCount++;
    int tmp21;
    *((unsigned char *)&tmp21) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp68, &tmp99, &tmp21);
    int t12 = *(int *)((char *)tmp68 + 0xc);
    (*(int *)((char *)tmp68 + 0xc))--;
    if (!*(int *)((char *)tmp68 + 0xc)) {
        ((GASStringNode *)tmp68)->ReleaseNode();
    }
    unsigned long t13 = tmp67.pNode->RefCount;
    tmp67.pNode->RefCount--;
    if (!tmp67.pNode->RefCount) {
        tmp67.pNode->ReleaseNode();
    }
    if (tmp99.T.Type >= 4) {
        tmp99.DropRefs();
    }
    GASValue tmp98;
    tmp98.T.Type = 3;
    tmp98.NV.NumberValue = 0.7071067811865476;
    GASString tmp65 = psc->CreateConstString("SQRT1_2");
    int tmp66;
    tmp66 = (int)tmp65.pNode;
    tmp65.pNode->RefCount++;
    int tmp20;
    *((unsigned char *)&tmp20) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp66, &tmp98, &tmp20);
    int t14 = *(int *)((char *)tmp66 + 0xc);
    (*(int *)((char *)tmp66 + 0xc))--;
    if (!*(int *)((char *)tmp66 + 0xc)) {
        ((GASStringNode *)tmp66)->ReleaseNode();
    }
    unsigned long t15 = tmp65.pNode->RefCount;
    tmp65.pNode->RefCount--;
    if (!tmp65.pNode->RefCount) {
        tmp65.pNode->ReleaseNode();
    }
    if (tmp98.T.Type >= 4) {
        tmp98.DropRefs();
    }
    GASValue tmp97;
    tmp97.T.Type = 3;
    tmp97.NV.NumberValue = 1.4142135623730951;
    GASString tmp63 = psc->CreateConstString("SQRT2");
    int tmp64;
    tmp64 = (int)tmp63.pNode;
    tmp63.pNode->RefCount++;
    int tmp19;
    *((unsigned char *)&tmp19) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp64, &tmp97, &tmp19);
    int t16 = *(int *)((char *)tmp64 + 0xc);
    (*(int *)((char *)tmp64 + 0xc))--;
    if (!*(int *)((char *)tmp64 + 0xc)) {
        ((GASStringNode *)tmp64)->ReleaseNode();
    }
    unsigned long t17 = tmp63.pNode->RefCount;
    tmp63.pNode->RefCount--;
    if (!tmp63.pNode->RefCount) {
        tmp63.pNode->ReleaseNode();
    }
    if (tmp97.T.Type >= 4) {
        tmp97.DropRefs();
    }
    GASValue tmp96((void *)GAS_Math_fabs);
    GASString tmp61 = psc->CreateConstString("abs");
    int tmp62;
    tmp62 = (int)tmp61.pNode;
    tmp61.pNode->RefCount++;
    int tmp18;
    *((unsigned char *)&tmp18) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp62, &tmp96, &tmp18);
    int t18 = *(int *)((char *)tmp62 + 0xc);
    (*(int *)((char *)tmp62 + 0xc))--;
    if (!*(int *)((char *)tmp62 + 0xc)) {
        ((GASStringNode *)tmp62)->ReleaseNode();
    }
    unsigned long t19 = tmp61.pNode->RefCount;
    tmp61.pNode->RefCount--;
    if (!tmp61.pNode->RefCount) {
        tmp61.pNode->ReleaseNode();
    }
    if (tmp96.T.Type >= 4) {
        tmp96.DropRefs();
    }
    GASValue tmp95((void *)GAS_Math_acos);
    GASString tmp59 = psc->CreateConstString("acos");
    int tmp60;
    tmp60 = (int)tmp59.pNode;
    tmp59.pNode->RefCount++;
    int tmp17;
    *((unsigned char *)&tmp17) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp60, &tmp95, &tmp17);
    int t20 = *(int *)((char *)tmp60 + 0xc);
    (*(int *)((char *)tmp60 + 0xc))--;
    if (!*(int *)((char *)tmp60 + 0xc)) {
        ((GASStringNode *)tmp60)->ReleaseNode();
    }
    unsigned long t21 = tmp59.pNode->RefCount;
    tmp59.pNode->RefCount--;
    if (!tmp59.pNode->RefCount) {
        tmp59.pNode->ReleaseNode();
    }
    if (tmp95.T.Type >= 4) {
        tmp95.DropRefs();
    }
    GASValue tmp94((void *)GAS_Math_asin);
    GASString tmp57 = psc->CreateConstString("asin");
    int tmp58;
    tmp58 = (int)tmp57.pNode;
    tmp57.pNode->RefCount++;
    int tmp16;
    *((unsigned char *)&tmp16) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp58, &tmp94, &tmp16);
    int t22 = *(int *)((char *)tmp58 + 0xc);
    (*(int *)((char *)tmp58 + 0xc))--;
    if (!*(int *)((char *)tmp58 + 0xc)) {
        ((GASStringNode *)tmp58)->ReleaseNode();
    }
    unsigned long t23 = tmp57.pNode->RefCount;
    tmp57.pNode->RefCount--;
    if (!tmp57.pNode->RefCount) {
        tmp57.pNode->ReleaseNode();
    }
    if (tmp94.T.Type >= 4) {
        tmp94.DropRefs();
    }
    GASValue tmp93((void *)GAS_Math_atan);
    GASString tmp55 = psc->CreateConstString("atan");
    int tmp56;
    tmp56 = (int)tmp55.pNode;
    tmp55.pNode->RefCount++;
    int tmp15;
    *((unsigned char *)&tmp15) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp56, &tmp93, &tmp15);
    int t24 = *(int *)((char *)tmp56 + 0xc);
    (*(int *)((char *)tmp56 + 0xc))--;
    if (!*(int *)((char *)tmp56 + 0xc)) {
        ((GASStringNode *)tmp56)->ReleaseNode();
    }
    unsigned long t25 = tmp55.pNode->RefCount;
    tmp55.pNode->RefCount--;
    if (!tmp55.pNode->RefCount) {
        tmp55.pNode->ReleaseNode();
    }
    if (tmp93.T.Type >= 4) {
        tmp93.DropRefs();
    }
    GASValue tmp92((void *)GAS_Math_ceil);
    GASString tmp53 = psc->CreateConstString("ceil");
    int tmp54;
    tmp54 = (int)tmp53.pNode;
    tmp53.pNode->RefCount++;
    int tmp14;
    *((unsigned char *)&tmp14) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp54, &tmp92, &tmp14);
    int t26 = *(int *)((char *)tmp54 + 0xc);
    (*(int *)((char *)tmp54 + 0xc))--;
    if (!*(int *)((char *)tmp54 + 0xc)) {
        ((GASStringNode *)tmp54)->ReleaseNode();
    }
    unsigned long t27 = tmp53.pNode->RefCount;
    tmp53.pNode->RefCount--;
    if (!tmp53.pNode->RefCount) {
        tmp53.pNode->ReleaseNode();
    }
    if (tmp92.T.Type >= 4) {
        tmp92.DropRefs();
    }
    GASValue tmp91((void *)GAS_Math_cos);
    GASString tmp51 = psc->CreateConstString("cos");
    int tmp52;
    tmp52 = (int)tmp51.pNode;
    tmp51.pNode->RefCount++;
    int tmp13;
    *((unsigned char *)&tmp13) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp52, &tmp91, &tmp13);
    int t28 = *(int *)((char *)tmp52 + 0xc);
    (*(int *)((char *)tmp52 + 0xc))--;
    if (!*(int *)((char *)tmp52 + 0xc)) {
        ((GASStringNode *)tmp52)->ReleaseNode();
    }
    unsigned long t29 = tmp51.pNode->RefCount;
    tmp51.pNode->RefCount--;
    if (!tmp51.pNode->RefCount) {
        tmp51.pNode->ReleaseNode();
    }
    if (tmp91.T.Type >= 4) {
        tmp91.DropRefs();
    }
    GASValue tmp90((void *)GAS_Math_exp);
    GASString tmp49 = psc->CreateConstString("exp");
    int tmp50;
    tmp50 = (int)tmp49.pNode;
    tmp49.pNode->RefCount++;
    int tmp12;
    *((unsigned char *)&tmp12) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp50, &tmp90, &tmp12);
    int t30 = *(int *)((char *)tmp50 + 0xc);
    (*(int *)((char *)tmp50 + 0xc))--;
    if (!*(int *)((char *)tmp50 + 0xc)) {
        ((GASStringNode *)tmp50)->ReleaseNode();
    }
    unsigned long t31 = tmp49.pNode->RefCount;
    tmp49.pNode->RefCount--;
    if (!tmp49.pNode->RefCount) {
        tmp49.pNode->ReleaseNode();
    }
    if (tmp90.T.Type >= 4) {
        tmp90.DropRefs();
    }
    GASValue tmp89((void *)GAS_Math_floor);
    GASString tmp47 = psc->CreateConstString("floor");
    int tmp48;
    tmp48 = (int)tmp47.pNode;
    tmp47.pNode->RefCount++;
    int tmp11;
    *((unsigned char *)&tmp11) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp48, &tmp89, &tmp11);
    int t32 = *(int *)((char *)tmp48 + 0xc);
    (*(int *)((char *)tmp48 + 0xc))--;
    if (!*(int *)((char *)tmp48 + 0xc)) {
        ((GASStringNode *)tmp48)->ReleaseNode();
    }
    unsigned long t33 = tmp47.pNode->RefCount;
    tmp47.pNode->RefCount--;
    if (!tmp47.pNode->RefCount) {
        tmp47.pNode->ReleaseNode();
    }
    if (tmp89.T.Type >= 4) {
        tmp89.DropRefs();
    }
    GASValue tmp88((void *)GAS_Math_log);
    GASString tmp45 = psc->CreateConstString("log");
    int tmp46;
    tmp46 = (int)tmp45.pNode;
    tmp45.pNode->RefCount++;
    int tmp10;
    *((unsigned char *)&tmp10) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp46, &tmp88, &tmp10);
    int t34 = *(int *)((char *)tmp46 + 0xc);
    (*(int *)((char *)tmp46 + 0xc))--;
    if (!*(int *)((char *)tmp46 + 0xc)) {
        ((GASStringNode *)tmp46)->ReleaseNode();
    }
    unsigned long t35 = tmp45.pNode->RefCount;
    tmp45.pNode->RefCount--;
    if (!tmp45.pNode->RefCount) {
        tmp45.pNode->ReleaseNode();
    }
    if (tmp88.T.Type >= 4) {
        tmp88.DropRefs();
    }
    GASValue tmp87((void *)GAS_Math_random);
    GASString tmp43 = psc->CreateConstString("random");
    int tmp44;
    tmp44 = (int)tmp43.pNode;
    tmp43.pNode->RefCount++;
    int tmp9;
    *((unsigned char *)&tmp9) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp44, &tmp87, &tmp9);
    int t36 = *(int *)((char *)tmp44 + 0xc);
    (*(int *)((char *)tmp44 + 0xc))--;
    if (!*(int *)((char *)tmp44 + 0xc)) {
        ((GASStringNode *)tmp44)->ReleaseNode();
    }
    unsigned long t37 = tmp43.pNode->RefCount;
    tmp43.pNode->RefCount--;
    if (!tmp43.pNode->RefCount) {
        tmp43.pNode->ReleaseNode();
    }
    if (tmp87.T.Type >= 4) {
        tmp87.DropRefs();
    }
    GASValue tmp86((void *)GAS_Math_round);
    GASString tmp41 = psc->CreateConstString("round");
    int tmp42;
    tmp42 = (int)tmp41.pNode;
    tmp41.pNode->RefCount++;
    int tmp8;
    *((unsigned char *)&tmp8) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp42, &tmp86, &tmp8);
    int t38 = *(int *)((char *)tmp42 + 0xc);
    (*(int *)((char *)tmp42 + 0xc))--;
    if (!*(int *)((char *)tmp42 + 0xc)) {
        ((GASStringNode *)tmp42)->ReleaseNode();
    }
    unsigned long t39 = tmp41.pNode->RefCount;
    tmp41.pNode->RefCount--;
    if (!tmp41.pNode->RefCount) {
        tmp41.pNode->ReleaseNode();
    }
    if (tmp86.T.Type >= 4) {
        tmp86.DropRefs();
    }
    GASValue tmp85((void *)GAS_Math_sin);
    GASString tmp39 = psc->CreateConstString("sin");
    int tmp40;
    tmp40 = (int)tmp39.pNode;
    tmp39.pNode->RefCount++;
    int tmp7;
    *((unsigned char *)&tmp7) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp40, &tmp85, &tmp7);
    int t40 = *(int *)((char *)tmp40 + 0xc);
    (*(int *)((char *)tmp40 + 0xc))--;
    if (!*(int *)((char *)tmp40 + 0xc)) {
        ((GASStringNode *)tmp40)->ReleaseNode();
    }
    unsigned long t41 = tmp39.pNode->RefCount;
    tmp39.pNode->RefCount--;
    if (!tmp39.pNode->RefCount) {
        tmp39.pNode->ReleaseNode();
    }
    if (tmp85.T.Type >= 4) {
        tmp85.DropRefs();
    }
    GASValue tmp84((void *)GAS_Math_sqrt);
    GASString tmp37 = psc->CreateConstString("sqrt");
    int tmp38;
    tmp38 = (int)tmp37.pNode;
    tmp37.pNode->RefCount++;
    int tmp6;
    *((unsigned char *)&tmp6) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp38, &tmp84, &tmp6);
    int t42 = *(int *)((char *)tmp38 + 0xc);
    (*(int *)((char *)tmp38 + 0xc))--;
    if (!*(int *)((char *)tmp38 + 0xc)) {
        ((GASStringNode *)tmp38)->ReleaseNode();
    }
    unsigned long t43 = tmp37.pNode->RefCount;
    tmp37.pNode->RefCount--;
    if (!tmp37.pNode->RefCount) {
        tmp37.pNode->ReleaseNode();
    }
    if (tmp84.T.Type >= 4) {
        tmp84.DropRefs();
    }
    GASValue tmp83((void *)GAS_Math_tan);
    GASString tmp35 = psc->CreateConstString("tan");
    int tmp36;
    tmp36 = (int)tmp35.pNode;
    tmp35.pNode->RefCount++;
    int tmp5;
    *((unsigned char *)&tmp5) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp36, &tmp83, &tmp5);
    int t44 = *(int *)((char *)tmp36 + 0xc);
    (*(int *)((char *)tmp36 + 0xc))--;
    if (!*(int *)((char *)tmp36 + 0xc)) {
        ((GASStringNode *)tmp36)->ReleaseNode();
    }
    unsigned long t45 = tmp35.pNode->RefCount;
    tmp35.pNode->RefCount--;
    if (!tmp35.pNode->RefCount) {
        tmp35.pNode->ReleaseNode();
    }
    if (tmp83.T.Type >= 4) {
        tmp83.DropRefs();
    }
    GASValue tmp82((void *)GAS_Math_atan2);
    GASString tmp33 = psc->CreateConstString("atan2");
    int tmp34;
    tmp34 = (int)tmp33.pNode;
    tmp33.pNode->RefCount++;
    int tmp4;
    *((unsigned char *)&tmp4) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp34, &tmp82, &tmp4);
    int t46 = *(int *)((char *)tmp34 + 0xc);
    (*(int *)((char *)tmp34 + 0xc))--;
    if (!*(int *)((char *)tmp34 + 0xc)) {
        ((GASStringNode *)tmp34)->ReleaseNode();
    }
    unsigned long t47 = tmp33.pNode->RefCount;
    tmp33.pNode->RefCount--;
    if (!tmp33.pNode->RefCount) {
        tmp33.pNode->ReleaseNode();
    }
    if (tmp82.T.Type >= 4) {
        tmp82.DropRefs();
    }
    GASValue tmp81((void *)GAS_Math_max);
    GASString tmp31 = psc->CreateConstString("max");
    int tmp32;
    tmp32 = (int)tmp31.pNode;
    tmp31.pNode->RefCount++;
    int tmp3;
    *((unsigned char *)&tmp3) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp32, &tmp81, &tmp3);
    int t48 = *(int *)((char *)tmp32 + 0xc);
    (*(int *)((char *)tmp32 + 0xc))--;
    if (!*(int *)((char *)tmp32 + 0xc)) {
        ((GASStringNode *)tmp32)->ReleaseNode();
    }
    unsigned long t49 = tmp31.pNode->RefCount;
    tmp31.pNode->RefCount--;
    if (!tmp31.pNode->RefCount) {
        tmp31.pNode->ReleaseNode();
    }
    if (tmp81.T.Type >= 4) {
        tmp81.DropRefs();
    }
    GASValue tmp80((void *)GAS_Math_min);
    GASString tmp29 = psc->CreateConstString("min");
    int tmp30;
    tmp30 = (int)tmp29.pNode;
    tmp29.pNode->RefCount++;
    int tmp2;
    *((unsigned char *)&tmp2) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp30, &tmp80, &tmp2);
    int t50 = *(int *)((char *)tmp30 + 0xc);
    (*(int *)((char *)tmp30 + 0xc))--;
    if (!*(int *)((char *)tmp30 + 0xc)) {
        ((GASStringNode *)tmp30)->ReleaseNode();
    }
    unsigned long t51 = tmp29.pNode->RefCount;
    tmp29.pNode->RefCount--;
    if (!tmp29.pNode->RefCount) {
        tmp29.pNode->ReleaseNode();
    }
    if (tmp80.T.Type >= 4) {
        tmp80.DropRefs();
    }
    GASValue tmp79((void *)GAS_Math_pow);
    GASString tmp27 = psc->CreateConstString("pow");
    int tmp28;
    tmp28 = (int)tmp27.pNode;
    tmp27.pNode->RefCount++;
    int tmp1;
    *((unsigned char *)&tmp1) = 0;
    ((VObj_0_10_AC4A *)((char *)v105 + 0x10))->f10(psc, &tmp28, &tmp79, &tmp1);
    int t52 = *(int *)((char *)tmp28 + 0xc);
    (*(int *)((char *)tmp28 + 0xc))--;
    if (!*(int *)((char *)tmp28 + 0xc)) {
        ((GASStringNode *)tmp28)->ReleaseNode();
    }
    unsigned long t53 = tmp27.pNode->RefCount;
    tmp27.pNode->RefCount--;
    if (!tmp27.pNode->RefCount) {
        tmp27.pNode->ReleaseNode();
    }
    if (tmp79.T.Type >= 4) {
        tmp79.DropRefs();
    }
    return (GASObject *)v105;
}
#endif

// 0x80460000, size 0xC
#pragma dont_inline on
void emit_22(const GASStringContext *p, const char *a0) { p->GASStringContext::CreateConstString(a0); }
#pragma dont_inline reset
void flush_22() {}

#ifdef NON_MATCHING
// 0x80460010, size 0x178, line 707. Compiles, but does not match the original code.
void GASKeyAsObject::KeyAddListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: KeyAddListener needs one Argument (the listener object)\n");
        return;
    }
    GRefCountBaseImpl *listenerRef;
    if (fn.Arg(0).T.Type == 5) {
        GASValue &t1 = fn.Arg(0);
        listenerRef = t1.ToObject();
    } else {
        listenerRef = 0;
    }
    GASValue &t2 = fn.Arg(0);
    GFxASCharacter *listenerChar = t2.ToASCharacter(fn.Env);
    GRefCountBaseImpl *v3;
    if (listenerRef) {
        v3 = listenerRef;
        if (listenerRef) {
            v3 = (GRefCountBaseImpl *)((char *)listenerRef + 0x10);
        }
    } else {
        v3 = listenerChar;
        if (listenerChar) {
            v3 = (GRefCountBaseImpl *)((char *)listenerChar + 0x64);
        }
        listenerRef = listenerChar;
    }
    if (!v3) {
        fn.LogScriptError("Error: KeyAddListener passed a NULL object; ignored\n");
        return;
    }
    GASKeyAsObject *c1 = static_cast<GASKeyAsObject *>(fn.ThisPtr);
    GASObjectInterface *tmp1;
    tmp1 = (GASObjectInterface *)v3;
    c1->CleanupListeners();
    unsigned long t3 = c1->Listeners.size();
    unsigned int v5;
    for (v5 = 0; v5 < t3; v5++) {
        if (c1->Listeners.operator[](v5) != tmp1) {
        } else {
            return;
        }
    }
    c1->Listeners.push_back(tmp1);
    GWeakPtr<GRefCountBaseImpl> tmp2(listenerRef);
    c1->ListenerWeakRefs.push_back(tmp2);
}
#endif

// 0x80460190, size 0x74
#pragma dont_inline on
void emit_23(GWeakPtr<GRefCountBaseImpl> *p) { p->GWeakPtr<GRefCountBaseImpl>::~GWeakPtr(); }
#pragma dont_inline reset
void flush_23() {}

// 0x80460210, size 0x224
#pragma dont_inline on
void emit_24(std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > > *p, const GWeakPtr<GRefCountBaseImpl> &a0) { p->std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > >::push_back(a0); }
#pragma dont_inline reset
void flush_24() {}

// 0x80460440, size 0xA8
#pragma dont_inline on
void emit_25(GWeakPtr<GRefCountBaseImpl> *p, GRefCountBaseImpl *a0) { ::new (p) GWeakPtr<GRefCountBaseImpl>(a0); }
#pragma dont_inline reset
void flush_25() {}

// 0x804604F0, size 0x168
#pragma dont_inline on
void emit_26(std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> > *p, GASObjectInterface *const &a0) { p->std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> >::push_back(a0); }
#pragma dont_inline reset
void flush_26() {}

// 0x80460660, size 0x10
#pragma dont_inline on
void emit_27(std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> > *p, unsigned long a0) { p->std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> >::operator[](a0); }
#pragma dont_inline reset
void flush_27() {}

// 0x80460670, size 0x8
#pragma dont_inline on
void emit_28(const std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> > *p) { p->std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> >::size(); }
#pragma dont_inline reset
void flush_28() {}

// 0x80460680, size 0x220, TODO: CleanupListeners__14GASKeyAsObjectFv
// 0x804608A0, size 0xE4
#pragma dont_inline on
void emit_29(const GFxLogBase<GASFnCall> *p, const char *a0) { p->GFxLogBase<GASFnCall>::LogScriptError(a0); }
#pragma dont_inline reset
void flush_29() {}

// 0x80460990, size 0x80, line 744
void GASKeyAsObject::KeyGetAscii(const GASFnCall &a0) {
    if (a0.ThisPtr) {
    }
    a0.Result->SetInt((static_cast<GASKeyAsObject *>(a0.ThisPtr))->LastAsciiCode);
}

// 0x80460A10, size 0x80, line 753
void GASKeyAsObject::KeyGetCode(const GASFnCall &a0) {
    if (a0.ThisPtr) {
    }
    a0.Result->SetInt((static_cast<GASKeyAsObject *>(a0.ThisPtr))->LastKeyCode);
}

// 0x80460A90, size 0xF8, TODO: KeyIsDown__14GASKeyAsObjectFRC9GASFnCall
// 0x80460B90, size 0x9C
#pragma dont_inline on
void emit_30(GWeakPtr<GFxKeyboardState> *p) { p->GWeakPtr<GFxKeyboardState>::operator GPtr<GFxKeyboardState>(); }
#pragma dont_inline reset
void flush_30() {}

// 0x80460C30, size 0xF8, TODO: KeyIsToggled__14GASKeyAsObjectFRC9GASFnCall
#ifdef NON_MATCHING
// 0x80460D30, size 0x144, line 797. Compiles, but does not match the original code.
static inline void KeyRemoveListener_l1(GASKeyAsObject *c2, void *v2) {
    c2->CleanupListeners();
    int t3 = c2->Listeners.size() - 1;
    int v4;
    for (v4 = t3; v4 >= 0; v4--) {
        if (c2->Listeners.operator[](v4) == v2) {
            c2->Listeners.remove(v4);
            c2->ListenerWeakRefs.remove(v4);
        }
    }
}
void GASKeyAsObject::KeyRemoveListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: KeyRemoveListener needs one Argument (the listener object)\n");
        return;
    }
    GASObject *v1;
    if (fn.Arg(0).T.Type == 5) {
        GASValue &t1 = fn.Arg(0);
        v1 = t1.ToObject();
    } else {
        v1 = 0;
    }
    GASValue &t2 = fn.Arg(0);
    GFxASCharacter *listenerChar = t2.ToASCharacter(fn.Env);
    void *v2;
    if (v1) {
        v2 = (void *)((char *)v1 + 0x10);
    } else {
        GASObjectInterface *c1 = static_cast<GASObjectInterface *>(listenerChar);
        v2 = c1;
    }
    if (!v2) {
        fn.LogScriptError("Error: KeyRemoveListener passed a NULL object; ignored\n");
        return;
    }
    GASKeyAsObject *c2 = static_cast<GASKeyAsObject *>(fn.ThisPtr);
    KeyRemoveListener_l1(c2, v2);
}
#endif

// 0x80460E80, size 0x148
#pragma dont_inline on
void emit_31(std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > > *p, unsigned long a0) { p->std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > >::remove(a0); }
#pragma dont_inline reset
void flush_31() {}

// 0x80460FD0, size 0xB0
#pragma dont_inline on
void emit_32(std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> > *p, unsigned long a0) { p->std::garray_base<GASObjectInterface *, std::garray<GASObjectInterface *> >::remove(a0); }
#pragma dont_inline reset
void flush_32() {}

#ifdef NON_MATCHING
// 0x80461080, size 0x1214, line 834. Compiles, but does not match the original code.
GASObject *GASKeyAsObject::CreateGlobalObject(GASStringContext *psc, GFxMovieRoot *root) {
    if (root->pKeyboardState.pObject) {
        root->pKeyboardState.pObject->pRefCountImpl->pAddRef(root->pKeyboardState.pObject);
    }
    GFxKeyboardState *t1 = root->pKeyboardState.pObject;
    void *t2 = GMemory::Alloc(96);
    if (t2) {
        *(int *)t2 = 0x56471e89;
        *(int *)((char *)t2 + 0x4) = 0x9fe1234a;
    }
    GFxKeyboardState *v97;
    if (t2) {
        __ct__9GASObjectFP16GASStringContext(t2, 0);
        *(int *)((char *)t2 + 0xc) = (int)__vt__14GASKeyAsObject;
        *(int *)((char *)t2 + 0x10) = (int)(__vt__14GASKeyAsObject + 3);
        *(int *)((char *)t2 + 0x30) = 0;
        *(int *)((char *)t2 + 0x34) = 0;
        *(int *)((char *)t2 + 0x38) = 0;
        *(int *)((char *)t2 + 0x3c) = 0;
        *(int *)((char *)t2 + 0x40) = 0;
        *(int *)((char *)t2 + 0x44) = 0;
        *(int *)((char *)t2 + 0x48) = 0;
        *(unsigned char *)((char *)t2 + 0x4c) = 0;
        *(int *)((char *)t2 + 0x50) = 0;
        *(int *)((char *)t2 + 0x54) = 0;
        *(GFxKeyboardState **)((char *)t2 + 0x58) = t1;
        if (t1) {
            GWeakPtrProxy *t3 = t1->CreateWeakProxy();
            int t4 = *(int *)((char *)t2 + 0x54);
            if (t4) {
                int t5 = *(int *)t4;
                (*(int *)t4)--;
                if (!*(int *)t4) {
                    GMemory::Free((void *)t4);
                }
            }
            *(GWeakPtrProxy **)((char *)t2 + 0x54) = t3;
        } else {
            int t6 = *(int *)((char *)t2 + 0x54);
            if (t6) {
                int t7 = *(int *)t6;
                (*(int *)t6)--;
                if (!*(int *)t6) {
                    GMemory::Free((void *)t6);
                }
            }
            *(int *)((char *)t2 + 0x54) = 0;
        }
        *(int *)((char *)t2 + 0x5c) = 0;
        void *t8 = GMemory::Alloc(20);
        v97 = t1;
        root = (GFxMovieRoot *)t8;
        if (t8) {
            *(int *)t8 = 0x56471e89;
            *(int *)((char *)t8 + 0x4) = 0x9fe1234a;
        }
        if (t8) {
            __ct__17GRefCountBaseImplFv(root);
            *(int *)((char *)root + 0xc) = (int)__vt__Q214GASKeyAsObject11KeyListener;
            *(int *)((char *)root + 0x10) = (int)t2;
        }
        if (*(int *)((char *)t2 + 0x5c)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x5c) + 0x4) + 0x4))();
        }
        *(GFxMovieRoot **)((char *)t2 + 0x5c) = root;
    } else {
        v97 = t1;
    }
    GASValue tmp96;
    tmp96.T.Type = 3;
    tmp96.NV.NumberValue = 8.0;
    GASString tmp71 = psc->CreateConstString("BACKSPACE");
    int tmp72;
    tmp72 = (int)tmp71.pNode;
    tmp71.pNode->RefCount++;
    int tmp24;
    *((unsigned char *)&tmp24) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp72, &tmp96, &tmp24);
    int t9 = *(int *)((char *)tmp72 + 0xc);
    (*(int *)((char *)tmp72 + 0xc))--;
    if (!*(int *)((char *)tmp72 + 0xc)) {
        ((GASStringNode *)tmp72)->ReleaseNode();
    }
    unsigned long t10 = tmp71.pNode->RefCount;
    tmp71.pNode->RefCount--;
    if (!tmp71.pNode->RefCount) {
        tmp71.pNode->ReleaseNode();
    }
    if (tmp96.T.Type >= 4) {
        tmp96.DropRefs();
    }
    GASValue tmp95;
    tmp95.T.Type = 3;
    tmp95.NV.NumberValue = 20.0;
    GASString tmp69 = psc->CreateConstString("CAPSLOCK");
    int tmp70;
    tmp70 = (int)tmp69.pNode;
    tmp69.pNode->RefCount++;
    int tmp23;
    *((unsigned char *)&tmp23) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp70, &tmp95, &tmp23);
    int t11 = *(int *)((char *)tmp70 + 0xc);
    (*(int *)((char *)tmp70 + 0xc))--;
    if (!*(int *)((char *)tmp70 + 0xc)) {
        ((GASStringNode *)tmp70)->ReleaseNode();
    }
    unsigned long t12 = tmp69.pNode->RefCount;
    tmp69.pNode->RefCount--;
    if (!tmp69.pNode->RefCount) {
        tmp69.pNode->ReleaseNode();
    }
    if (tmp95.T.Type >= 4) {
        tmp95.DropRefs();
    }
    GASValue tmp94;
    tmp94.T.Type = 3;
    tmp94.NV.NumberValue = 17.0;
    GASString tmp67 = psc->CreateConstString("CONTROL");
    int tmp68;
    tmp68 = (int)tmp67.pNode;
    tmp67.pNode->RefCount++;
    int tmp22;
    *((unsigned char *)&tmp22) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp68, &tmp94, &tmp22);
    int t13 = *(int *)((char *)tmp68 + 0xc);
    (*(int *)((char *)tmp68 + 0xc))--;
    if (!*(int *)((char *)tmp68 + 0xc)) {
        ((GASStringNode *)tmp68)->ReleaseNode();
    }
    unsigned long t14 = tmp67.pNode->RefCount;
    tmp67.pNode->RefCount--;
    if (!tmp67.pNode->RefCount) {
        tmp67.pNode->ReleaseNode();
    }
    if (tmp94.T.Type >= 4) {
        tmp94.DropRefs();
    }
    GASValue tmp93;
    tmp93.T.Type = 3;
    tmp93.NV.NumberValue = 46.0;
    GASString tmp65 = psc->CreateConstString("DELETEKEY");
    int tmp66;
    tmp66 = (int)tmp65.pNode;
    tmp65.pNode->RefCount++;
    int tmp21;
    *((unsigned char *)&tmp21) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp66, &tmp93, &tmp21);
    int t15 = *(int *)((char *)tmp66 + 0xc);
    (*(int *)((char *)tmp66 + 0xc))--;
    if (!*(int *)((char *)tmp66 + 0xc)) {
        ((GASStringNode *)tmp66)->ReleaseNode();
    }
    unsigned long t16 = tmp65.pNode->RefCount;
    tmp65.pNode->RefCount--;
    if (!tmp65.pNode->RefCount) {
        tmp65.pNode->ReleaseNode();
    }
    if (tmp93.T.Type >= 4) {
        tmp93.DropRefs();
    }
    GASValue tmp92;
    tmp92.T.Type = 3;
    tmp92.NV.NumberValue = 40.0;
    GASString tmp63 = psc->CreateConstString("DOWN");
    int tmp64;
    tmp64 = (int)tmp63.pNode;
    tmp63.pNode->RefCount++;
    int tmp20;
    *((unsigned char *)&tmp20) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp64, &tmp92, &tmp20);
    int t17 = *(int *)((char *)tmp64 + 0xc);
    (*(int *)((char *)tmp64 + 0xc))--;
    if (!*(int *)((char *)tmp64 + 0xc)) {
        ((GASStringNode *)tmp64)->ReleaseNode();
    }
    unsigned long t18 = tmp63.pNode->RefCount;
    tmp63.pNode->RefCount--;
    if (!tmp63.pNode->RefCount) {
        tmp63.pNode->ReleaseNode();
    }
    if (tmp92.T.Type >= 4) {
        tmp92.DropRefs();
    }
    GASValue tmp91;
    tmp91.T.Type = 3;
    tmp91.NV.NumberValue = 35.0;
    GASString tmp61 = psc->CreateConstString("END");
    int tmp62;
    tmp62 = (int)tmp61.pNode;
    tmp61.pNode->RefCount++;
    int tmp19;
    *((unsigned char *)&tmp19) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp62, &tmp91, &tmp19);
    int t19 = *(int *)((char *)tmp62 + 0xc);
    (*(int *)((char *)tmp62 + 0xc))--;
    if (!*(int *)((char *)tmp62 + 0xc)) {
        ((GASStringNode *)tmp62)->ReleaseNode();
    }
    unsigned long t20 = tmp61.pNode->RefCount;
    tmp61.pNode->RefCount--;
    if (!tmp61.pNode->RefCount) {
        tmp61.pNode->ReleaseNode();
    }
    if (tmp91.T.Type >= 4) {
        tmp91.DropRefs();
    }
    GASValue tmp90;
    tmp90.T.Type = 3;
    tmp90.NV.NumberValue = 13.0;
    GASString tmp59 = psc->CreateConstString("ENTER");
    int tmp60;
    tmp60 = (int)tmp59.pNode;
    tmp59.pNode->RefCount++;
    int tmp18;
    *((unsigned char *)&tmp18) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp60, &tmp90, &tmp18);
    int t21 = *(int *)((char *)tmp60 + 0xc);
    (*(int *)((char *)tmp60 + 0xc))--;
    if (!*(int *)((char *)tmp60 + 0xc)) {
        ((GASStringNode *)tmp60)->ReleaseNode();
    }
    unsigned long t22 = tmp59.pNode->RefCount;
    tmp59.pNode->RefCount--;
    if (!tmp59.pNode->RefCount) {
        tmp59.pNode->ReleaseNode();
    }
    if (tmp90.T.Type >= 4) {
        tmp90.DropRefs();
    }
    GASValue tmp89;
    tmp89.T.Type = 3;
    tmp89.NV.NumberValue = 27.0;
    GASString tmp57 = psc->CreateConstString("ESCAPE");
    int tmp58;
    tmp58 = (int)tmp57.pNode;
    tmp57.pNode->RefCount++;
    int tmp17;
    *((unsigned char *)&tmp17) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp58, &tmp89, &tmp17);
    int t23 = *(int *)((char *)tmp58 + 0xc);
    (*(int *)((char *)tmp58 + 0xc))--;
    if (!*(int *)((char *)tmp58 + 0xc)) {
        ((GASStringNode *)tmp58)->ReleaseNode();
    }
    unsigned long t24 = tmp57.pNode->RefCount;
    tmp57.pNode->RefCount--;
    if (!tmp57.pNode->RefCount) {
        tmp57.pNode->ReleaseNode();
    }
    if (tmp89.T.Type >= 4) {
        tmp89.DropRefs();
    }
    GASValue tmp88;
    tmp88.T.Type = 3;
    tmp88.NV.NumberValue = 36.0;
    GASString tmp55 = psc->CreateConstString("HOME");
    int tmp56;
    tmp56 = (int)tmp55.pNode;
    tmp55.pNode->RefCount++;
    int tmp16;
    *((unsigned char *)&tmp16) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp56, &tmp88, &tmp16);
    int t25 = *(int *)((char *)tmp56 + 0xc);
    (*(int *)((char *)tmp56 + 0xc))--;
    if (!*(int *)((char *)tmp56 + 0xc)) {
        ((GASStringNode *)tmp56)->ReleaseNode();
    }
    unsigned long t26 = tmp55.pNode->RefCount;
    tmp55.pNode->RefCount--;
    if (!tmp55.pNode->RefCount) {
        tmp55.pNode->ReleaseNode();
    }
    if (tmp88.T.Type >= 4) {
        tmp88.DropRefs();
    }
    GASValue tmp87;
    tmp87.T.Type = 3;
    tmp87.NV.NumberValue = 45.0;
    GASString tmp53 = psc->CreateConstString("INSERT");
    int tmp54;
    tmp54 = (int)tmp53.pNode;
    tmp53.pNode->RefCount++;
    int tmp15;
    *((unsigned char *)&tmp15) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp54, &tmp87, &tmp15);
    int t27 = *(int *)((char *)tmp54 + 0xc);
    (*(int *)((char *)tmp54 + 0xc))--;
    if (!*(int *)((char *)tmp54 + 0xc)) {
        ((GASStringNode *)tmp54)->ReleaseNode();
    }
    unsigned long t28 = tmp53.pNode->RefCount;
    tmp53.pNode->RefCount--;
    if (!tmp53.pNode->RefCount) {
        tmp53.pNode->ReleaseNode();
    }
    if (tmp87.T.Type >= 4) {
        tmp87.DropRefs();
    }
    GASValue tmp86;
    tmp86.T.Type = 3;
    tmp86.NV.NumberValue = 37.0;
    GASString tmp51 = psc->CreateConstString("LEFT");
    int tmp52;
    tmp52 = (int)tmp51.pNode;
    tmp51.pNode->RefCount++;
    int tmp14;
    *((unsigned char *)&tmp14) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp52, &tmp86, &tmp14);
    int t29 = *(int *)((char *)tmp52 + 0xc);
    (*(int *)((char *)tmp52 + 0xc))--;
    if (!*(int *)((char *)tmp52 + 0xc)) {
        ((GASStringNode *)tmp52)->ReleaseNode();
    }
    unsigned long t30 = tmp51.pNode->RefCount;
    tmp51.pNode->RefCount--;
    if (!tmp51.pNode->RefCount) {
        tmp51.pNode->ReleaseNode();
    }
    if (tmp86.T.Type >= 4) {
        tmp86.DropRefs();
    }
    GASValue tmp85;
    tmp85.T.Type = 3;
    tmp85.NV.NumberValue = 34.0;
    GASString tmp49 = psc->CreateConstString("PGDN");
    int tmp50;
    tmp50 = (int)tmp49.pNode;
    tmp49.pNode->RefCount++;
    int tmp13;
    *((unsigned char *)&tmp13) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp50, &tmp85, &tmp13);
    int t31 = *(int *)((char *)tmp50 + 0xc);
    (*(int *)((char *)tmp50 + 0xc))--;
    if (!*(int *)((char *)tmp50 + 0xc)) {
        ((GASStringNode *)tmp50)->ReleaseNode();
    }
    unsigned long t32 = tmp49.pNode->RefCount;
    tmp49.pNode->RefCount--;
    if (!tmp49.pNode->RefCount) {
        tmp49.pNode->ReleaseNode();
    }
    if (tmp85.T.Type >= 4) {
        tmp85.DropRefs();
    }
    GASValue tmp84;
    tmp84.T.Type = 3;
    tmp84.NV.NumberValue = 33.0;
    GASString tmp47 = psc->CreateConstString("PGUP");
    int tmp48;
    tmp48 = (int)tmp47.pNode;
    tmp47.pNode->RefCount++;
    int tmp12;
    *((unsigned char *)&tmp12) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp48, &tmp84, &tmp12);
    int t33 = *(int *)((char *)tmp48 + 0xc);
    (*(int *)((char *)tmp48 + 0xc))--;
    if (!*(int *)((char *)tmp48 + 0xc)) {
        ((GASStringNode *)tmp48)->ReleaseNode();
    }
    unsigned long t34 = tmp47.pNode->RefCount;
    tmp47.pNode->RefCount--;
    if (!tmp47.pNode->RefCount) {
        tmp47.pNode->ReleaseNode();
    }
    if (tmp84.T.Type >= 4) {
        tmp84.DropRefs();
    }
    GASValue tmp83;
    tmp83.T.Type = 3;
    tmp83.NV.NumberValue = 39.0;
    GASString tmp45 = psc->CreateConstString("RIGHT");
    int tmp46;
    tmp46 = (int)tmp45.pNode;
    tmp45.pNode->RefCount++;
    int tmp11;
    *((unsigned char *)&tmp11) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp46, &tmp83, &tmp11);
    int t35 = *(int *)((char *)tmp46 + 0xc);
    (*(int *)((char *)tmp46 + 0xc))--;
    if (!*(int *)((char *)tmp46 + 0xc)) {
        ((GASStringNode *)tmp46)->ReleaseNode();
    }
    unsigned long t36 = tmp45.pNode->RefCount;
    tmp45.pNode->RefCount--;
    if (!tmp45.pNode->RefCount) {
        tmp45.pNode->ReleaseNode();
    }
    if (tmp83.T.Type >= 4) {
        tmp83.DropRefs();
    }
    GASValue tmp82;
    tmp82.T.Type = 3;
    tmp82.NV.NumberValue = 16.0;
    GASString tmp43 = psc->CreateConstString("SHIFT");
    int tmp44;
    tmp44 = (int)tmp43.pNode;
    tmp43.pNode->RefCount++;
    int tmp10;
    *((unsigned char *)&tmp10) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp44, &tmp82, &tmp10);
    int t37 = *(int *)((char *)tmp44 + 0xc);
    (*(int *)((char *)tmp44 + 0xc))--;
    if (!*(int *)((char *)tmp44 + 0xc)) {
        ((GASStringNode *)tmp44)->ReleaseNode();
    }
    unsigned long t38 = tmp43.pNode->RefCount;
    tmp43.pNode->RefCount--;
    if (!tmp43.pNode->RefCount) {
        tmp43.pNode->ReleaseNode();
    }
    if (tmp82.T.Type >= 4) {
        tmp82.DropRefs();
    }
    GASValue tmp81;
    tmp81.T.Type = 3;
    tmp81.NV.NumberValue = 32.0;
    GASString tmp41 = psc->CreateConstString("SPACE");
    int tmp42;
    tmp42 = (int)tmp41.pNode;
    tmp41.pNode->RefCount++;
    int tmp9;
    *((unsigned char *)&tmp9) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp42, &tmp81, &tmp9);
    int t39 = *(int *)((char *)tmp42 + 0xc);
    (*(int *)((char *)tmp42 + 0xc))--;
    if (!*(int *)((char *)tmp42 + 0xc)) {
        ((GASStringNode *)tmp42)->ReleaseNode();
    }
    unsigned long t40 = tmp41.pNode->RefCount;
    tmp41.pNode->RefCount--;
    if (!tmp41.pNode->RefCount) {
        tmp41.pNode->ReleaseNode();
    }
    if (tmp81.T.Type >= 4) {
        tmp81.DropRefs();
    }
    GASValue tmp80;
    tmp80.T.Type = 3;
    tmp80.NV.NumberValue = 9.0;
    GASString tmp39 = psc->CreateConstString("TAB");
    int tmp40;
    tmp40 = (int)tmp39.pNode;
    tmp39.pNode->RefCount++;
    int tmp8;
    *((unsigned char *)&tmp8) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp40, &tmp80, &tmp8);
    int t41 = *(int *)((char *)tmp40 + 0xc);
    (*(int *)((char *)tmp40 + 0xc))--;
    if (!*(int *)((char *)tmp40 + 0xc)) {
        ((GASStringNode *)tmp40)->ReleaseNode();
    }
    unsigned long t42 = tmp39.pNode->RefCount;
    tmp39.pNode->RefCount--;
    if (!tmp39.pNode->RefCount) {
        tmp39.pNode->ReleaseNode();
    }
    if (tmp80.T.Type >= 4) {
        tmp80.DropRefs();
    }
    GASValue tmp79;
    tmp79.T.Type = 3;
    tmp79.NV.NumberValue = 38.0;
    GASString tmp37 = psc->CreateConstString("UP");
    int tmp38;
    tmp38 = (int)tmp37.pNode;
    tmp37.pNode->RefCount++;
    int tmp7;
    *((unsigned char *)&tmp7) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp38, &tmp79, &tmp7);
    int t43 = *(int *)((char *)tmp38 + 0xc);
    (*(int *)((char *)tmp38 + 0xc))--;
    if (!*(int *)((char *)tmp38 + 0xc)) {
        ((GASStringNode *)tmp38)->ReleaseNode();
    }
    unsigned long t44 = tmp37.pNode->RefCount;
    tmp37.pNode->RefCount--;
    if (!tmp37.pNode->RefCount) {
        tmp37.pNode->ReleaseNode();
    }
    if (tmp79.T.Type >= 4) {
        tmp79.DropRefs();
    }
    GASValue tmp78((void *)GASKeyAsObject::KeyAddListener);
    GASString tmp35 = psc->CreateConstString("addListener");
    int tmp36;
    tmp36 = (int)tmp35.pNode;
    tmp35.pNode->RefCount++;
    int tmp6;
    *((unsigned char *)&tmp6) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp36, &tmp78, &tmp6);
    int t45 = *(int *)((char *)tmp36 + 0xc);
    (*(int *)((char *)tmp36 + 0xc))--;
    if (!*(int *)((char *)tmp36 + 0xc)) {
        ((GASStringNode *)tmp36)->ReleaseNode();
    }
    unsigned long t46 = tmp35.pNode->RefCount;
    tmp35.pNode->RefCount--;
    if (!tmp35.pNode->RefCount) {
        tmp35.pNode->ReleaseNode();
    }
    if (tmp78.T.Type >= 4) {
        tmp78.DropRefs();
    }
    GASValue tmp77((void *)GASKeyAsObject::KeyGetAscii);
    GASString tmp33 = psc->CreateConstString("getAscii");
    int tmp34;
    tmp34 = (int)tmp33.pNode;
    tmp33.pNode->RefCount++;
    int tmp5;
    *((unsigned char *)&tmp5) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp34, &tmp77, &tmp5);
    int t47 = *(int *)((char *)tmp34 + 0xc);
    (*(int *)((char *)tmp34 + 0xc))--;
    if (!*(int *)((char *)tmp34 + 0xc)) {
        ((GASStringNode *)tmp34)->ReleaseNode();
    }
    unsigned long t48 = tmp33.pNode->RefCount;
    tmp33.pNode->RefCount--;
    if (!tmp33.pNode->RefCount) {
        tmp33.pNode->ReleaseNode();
    }
    if (tmp77.T.Type >= 4) {
        tmp77.DropRefs();
    }
    GASValue tmp76((void *)GASKeyAsObject::KeyGetCode);
    GASString tmp31 = psc->CreateConstString("getCode");
    int tmp32;
    tmp32 = (int)tmp31.pNode;
    tmp31.pNode->RefCount++;
    int tmp4;
    *((unsigned char *)&tmp4) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp32, &tmp76, &tmp4);
    int t49 = *(int *)((char *)tmp32 + 0xc);
    (*(int *)((char *)tmp32 + 0xc))--;
    if (!*(int *)((char *)tmp32 + 0xc)) {
        ((GASStringNode *)tmp32)->ReleaseNode();
    }
    unsigned long t50 = tmp31.pNode->RefCount;
    tmp31.pNode->RefCount--;
    if (!tmp31.pNode->RefCount) {
        tmp31.pNode->ReleaseNode();
    }
    if (tmp76.T.Type >= 4) {
        tmp76.DropRefs();
    }
    GASValue tmp75((void *)GASKeyAsObject::KeyIsDown);
    GASString tmp29 = psc->CreateConstString("isDown");
    int tmp30;
    tmp30 = (int)tmp29.pNode;
    tmp29.pNode->RefCount++;
    int tmp3;
    *((unsigned char *)&tmp3) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp30, &tmp75, &tmp3);
    int t51 = *(int *)((char *)tmp30 + 0xc);
    (*(int *)((char *)tmp30 + 0xc))--;
    if (!*(int *)((char *)tmp30 + 0xc)) {
        ((GASStringNode *)tmp30)->ReleaseNode();
    }
    unsigned long t52 = tmp29.pNode->RefCount;
    tmp29.pNode->RefCount--;
    if (!tmp29.pNode->RefCount) {
        tmp29.pNode->ReleaseNode();
    }
    if (tmp75.T.Type >= 4) {
        tmp75.DropRefs();
    }
    GASValue tmp74((void *)GASKeyAsObject::KeyIsToggled);
    GASString tmp27 = psc->CreateConstString("isToggled");
    int tmp28;
    tmp28 = (int)tmp27.pNode;
    tmp27.pNode->RefCount++;
    int tmp2;
    *((unsigned char *)&tmp2) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp28, &tmp74, &tmp2);
    int t53 = *(int *)((char *)tmp28 + 0xc);
    (*(int *)((char *)tmp28 + 0xc))--;
    if (!*(int *)((char *)tmp28 + 0xc)) {
        ((GASStringNode *)tmp28)->ReleaseNode();
    }
    unsigned long t54 = tmp27.pNode->RefCount;
    tmp27.pNode->RefCount--;
    if (!tmp27.pNode->RefCount) {
        tmp27.pNode->ReleaseNode();
    }
    if (tmp74.T.Type >= 4) {
        tmp74.DropRefs();
    }
    GASValue tmp73((void *)GASKeyAsObject::KeyRemoveListener);
    GASString tmp25 = psc->CreateConstString("removeListener");
    int tmp26;
    tmp26 = (int)tmp25.pNode;
    tmp25.pNode->RefCount++;
    int tmp1;
    *((unsigned char *)&tmp1) = 0;
    ((VObj_0_10_AC4A *)((char *)t2 + 0x10))->f10(psc, &tmp26, &tmp73, &tmp1);
    int t55 = *(int *)((char *)tmp26 + 0xc);
    (*(int *)((char *)tmp26 + 0xc))--;
    if (!*(int *)((char *)tmp26 + 0xc)) {
        ((GASStringNode *)tmp26)->ReleaseNode();
    }
    unsigned long t56 = tmp25.pNode->RefCount;
    tmp25.pNode->RefCount--;
    if (!tmp25.pNode->RefCount) {
        tmp25.pNode->ReleaseNode();
    }
    if (tmp73.T.Type >= 4) {
        tmp73.DropRefs();
    }
    v97->AddListener((GFxKeyboardState::IListener *)*(int *)((char *)t2 + 0x5c));
    if (v97) {
        v97->pRefCountImpl->pRelease(v97, 0);
    }
    return (GASObject *)t2;
}
#endif

// 0x804622A0, size 0x5C
#pragma dont_inline on
void emit_33(GFxKeyboardState::IListener *p) { p->GFxKeyboardState::IListener::~IListener(); }
#pragma dont_inline reset
void flush_33() {}

// 0x80462300, size 0x58
#pragma dont_inline on
void emit_34(GRefCountBase<GFxKeyboardState::IListener> *p) { p->GRefCountBase<GFxKeyboardState::IListener>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_34() {}

// 0x80462360, size 0xB0
#pragma dont_inline on
void emit_35(std::garray<GASObjectInterface *> *p) { p->std::garray<GASObjectInterface *>::~garray(); }
#pragma dont_inline reset
void flush_35() {}

// 0x80462410, size 0xFC
#pragma dont_inline on
void emit_36(std::garray<GWeakPtr<GRefCountBaseImpl> > *p) { p->std::garray<GWeakPtr<GRefCountBaseImpl> >::~garray(); }
#pragma dont_inline reset
void flush_36() {}

// 0x80462510, size 0xF8
#pragma dont_inline on
void emit_37(std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > > *p) { p->std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > >::~garray_base(); }
#pragma dont_inline reset
void flush_37() {}

// 0x80462610, size 0xCC
#pragma dont_inline on
void emit_38(GASObject *p) { p->GASObject::~GASObject(); }
#pragma dont_inline reset
void flush_38() {}

// 0x804626E0, size 0x58
#pragma dont_inline on
void emit_39(GRefCountBase<GASObject> *p) { p->GRefCountBase<GASObject>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_39() {}

// 0x80462740, size 0x5C
#pragma dont_inline on
void emit_40(GASStringHash<GASMember> *p) { p->GASStringHash<GASMember>::~GASStringHash(); }
#pragma dont_inline reset
void flush_40() {}

// 0x804627A0, size 0xF0
#pragma dont_inline on
void emit_41(std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p) { p->std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::~ghash(); }
#pragma dont_inline reset
void flush_41() {}

// 0x80462890, size 0x64
#pragma dont_inline on
void emit_42(GASMember *p) { p->GASMember::~GASMember(); }
#pragma dont_inline reset
void flush_42() {}

// 0x80462900, size 0xEC
#pragma dont_inline on
void emit_43(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_43() {}

// 0x804629F0, size 0xF4
#pragma dont_inline on
void emit_44(std::ghash_uncached<GASString, GASMember, GASStringHashFunctor> *p) { p->std::ghash_uncached<GASString, GASMember, GASStringHashFunctor>::~ghash_uncached(); }
#pragma dont_inline reset
void flush_44() {}

// 0x80462AF0, size 0x4
#pragma dont_inline on
void emit_45(std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, void *a0) { std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::operator delete(a0); }
#pragma dont_inline reset
void flush_45() {}

// 0x80462B00, size 0x108
#pragma dont_inline on
void emit_46(std::ghash_uncached<GASString, GASObject::Watchpoint, GASStringHashFunctor> *p) { p->std::ghash_uncached<GASString, GASObject::Watchpoint, GASStringHashFunctor>::~ghash_uncached(); }
#pragma dont_inline reset
void flush_46() {}

// 0x80462C10, size 0x100
#pragma dont_inline on
void emit_47(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_47() {}

// 0x80462D10, size 0x104
#pragma dont_inline on
void emit_48(std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p) { p->std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::~ghash(); }
#pragma dont_inline reset
void flush_48() {}

// 0x80462E20, size 0x208, TODO: GAS_GlobalTrace__FRC9GASFnCall
// 0x80463030, size 0xB8
#pragma dont_inline on
void emit_49(const GFxLogBase<GASFnCall> *p, const char *a0) { p->GFxLogBase<GASFnCall>::LogScriptMessage(a0); }
#pragma dont_inline reset
void flush_49() {}

#ifdef NON_MATCHING
// 0x804630F0, size 0x208, line 922. Compiles, but does not match the original code.
void GAS_GlobalParseInt(const GASFnCall &fn) {
    int radix;
    unsigned int offset;
    char *pstart;
    char *pstop;
    long result;
    if (fn.NArgs >= 1) {
        radix = 10;
        GASString str = fn.Arg(0).ToString(fn.Env, -1);
        unsigned int t1 = str.pNode->Size;
        offset = 0;
        GASStringNode *t2 = str.pNode;
        if (fn.NArgs >= 2) {
            GASValue &t3 = fn.Arg(1);
            GASEnvironment *t4 = fn.Env;
            long t5 = t3.ToInt32(t4);
            radix = t5;
            if ((unsigned int)(t5 - 2) > 34) {
                fn.Result->SetNumber(GASNumberUtil::NaN());
            } else {
                pstart = &str.pNode->pData[offset];
                pstop = 0;
                result = (long)str.pNode->pData;
                offset = strtol((const char *)(result + offset), &pstop, radix);
                if (pstart == pstop && radix != 8) {
                    fn.Result->SetNumber(GASNumberUtil::NaN());
                } else {
                    fn.Result->SetInt(offset);
                }
            }
        } else {
            if (t1 > 1 && *t2->pData == 48) {
                offset = 1;
                radix = 8;
                if (t1 > offset) {
                    switch (t2->pData[1]) {
                    case 88:
                    case 120: {
                        radix = 16;
                        offset = 2;
                        break;
                    }
                    }
                }
            }
            pstart = &str.pNode->pData[offset];
            pstop = 0;
            result = (long)str.pNode->pData;
            offset = strtol((const char *)(result + offset), &pstop, radix);
            if (pstart == pstop && radix != 8) {
                fn.Result->SetNumber(GASNumberUtil::NaN());
            } else {
                fn.Result->SetInt(offset);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80463300, size 0xD4, line 983. Compiles, but does not match the original code.
void GAS_GlobalParseFloat(const GASFnCall &fn) {
    char *pstop;
    double result;
    if (fn.NArgs >= 1) {
        GASString sa0 = fn.Arg(0).ToString(fn.Env, -1);
        const char *t1 = sa0.ToCStr();
        pstop = 0;
        result = strtod(sa0.ToCStr(), &pstop);
        double v1;
        if (t1 != pstop) {
            v1 = result;
        } else {
            v1 = GASNumberUtil::NaN();
        }
        GASValue *t2 = fn.Result;
        t2->SetNumber(v1);
    }
}
#endif

// 0x804633E0, size 0xF8, line 996
void GAS_GlobalIfFrameLoaded(const GASFnCall &fn) {
    GFxSprite *psprite;
    if (fn.NArgs >= 1) {
        fn.Result->SetBool(false);
        GASObjectInterface *t1 = fn.ThisPtr;
        psprite = 0;
        if (!t1) {
            psprite = (GFxSprite *)fn.Env->Target;
        } else if (t1->IsSprite()) {
            psprite = static_cast<GFxSprite *>(fn.ThisPtr);
        }
        if (psprite) {
            GASValue &t2 = fn.Arg(0);
            GASEnvironment *t3 = fn.Env;
            long t4 = t2.ToInt32(t3);
            if (t4 < (int)psprite->GetLoadingFrame()) {
                fn.Result->SetBool(true);
            }
        }
    }
}

// 0x804634E0, size 0x8, line 210
GASObjectInterface::ObjectType GASObjectInterface::GetObjectType() const {
    return (GASObjectInterface::ObjectType)0;
}

#ifdef NON_MATCHING
// 0x804634F0, size 0xC4, line 1020. Compiles, but does not match the original code.
void GAS_GlobalIsNaN(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.Result->SetBool(true);
        return;
    }
    fn.Arg(0).ToNumber(fn.Env);
    int loc_8[2];
    fn.Result->SetBool(!((loc_8[0] & 0x7ff00000) ^ 0x7ff00000) && (loc_8[1] & -1) | (loc_8[0] & 0xfffff));
}
#endif

#ifdef NON_MATCHING
// 0x804635C0, size 0x11C, line 1029. Compiles, but does not match the original code.
void GAS_GlobalIsFinite(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        GASValue *t1 = fn.Result;
        t1->DropRefs();
        t1->T.Type = 2;
        t1->V.BooleanValue = false;
        return;
    }
    fn.Arg(0).ToNumber(fn.Env);
    int v1 = 0;
    int loc_8[6];
    if (!((loc_8[4] & 0x7ff00000) ^ 0x7ff00000) && (loc_8[5] & -1) | (loc_8[4] & 0xfffff)) {
        v1 = 1;
    }
    if ((v1 || !(loc_8[3] | (loc_8[2] ^ 0xfff00000))) || !(loc_8[1] | (loc_8[0] ^ 0x7ff00000))) {
        GASValue *t2 = fn.Result;
        t2->DropRefs();
        t2->T.Type = 2;
        t2->V.BooleanValue = false;
        return;
    }
    GASValue *t3 = fn.Result;
    t3->DropRefs();
    t3->T.Type = 2;
    t3->V.BooleanValue = true;
}
#endif

// 0x804636E0, size 0x40, TODO: __dt__32MemberVisitor$35568GFxAction_cppFv
// 0x80463720, size 0x40
#pragma dont_inline on
void emit_50(GASObjectInterface::MemberVisitor *p) { p->GASObjectInterface::MemberVisitor::~MemberVisitor(); }
#pragma dont_inline reset
void flush_50() {}

// 0x80463760, size 0x460, TODO: GAS_GlobalASSetPropFlags__FRC9GASFnCall
// 0x80463BC0, size 0x8, line 386
GASObjectInterface::ObjectType GASObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)5;
}

// 0x80463BD0, size 0x84, line 1148
void GAS_ASnativeMouseButtonStates(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        unsigned long t3 = t1.ToUInt32(t2);
        GASEnvironment *t4 = fn.Env;
        fn.Result->SetBool(t3 == (t3 & t4->GetMovieRoot()->MouseButtons));
    }
}

// 0x80463C60, size 0x114, line 1159
void GAS_GlobalASnative(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->DropRefs();
    t1->T.Type = 0;
    if (fn.NArgs >= 2) {
        unsigned long t4 = fn.Arg(0).ToUInt32(fn.Env);
        unsigned long t2 = fn.Arg(1).ToUInt32(fn.Env);
        if (t4 == 800 && t2 == 2) {
            void *t6 = GMemory::Alloc(52);
            if (t6) {
                *(int *)t6 = 0x56471e89;
                *(int *)((char *)t6 + 0x4) = 0x9fe1234a;
            }
            void *v2 = t6;
            if (t6) {
                v2 = __ct__17GASFunctionObjectFPFRC9GASFnCall_v(t6, (void *)GAS_ASnativeMouseButtonStates);
            }
            GASFunctionRefBase tmp1;
            tmp1.Init((GASFunctionObject *)v2, 0);
            fn.Result->SetAsFunction(tmp1);
            tmp1.DropRefs();
            if (v2) {
                ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v2 + 0x4) + 0x4))(v2, 0);
            }
        }
    }
}

// 0x80463D80, size 0x70
#pragma dont_inline on
void emit_51(GPtr<GASFunctionObject> *p) { p->GPtr<GASFunctionObject>::~GPtr(); }
#pragma dont_inline reset
void flush_51() {}

#ifdef NON_MATCHING
// 0x80463DF0, size 0x138, line 1174. Compiles, but does not match the original code.
void GASGlobalContext::EscapeWithMask(const char *a0, unsigned long length, GFxString *pescapedStr, const unsigned int *escapeMask) {
    char buf[100];
    const char *v1 = a0;
    unsigned int i = 0;
    char *pbuf = buf;
    while (i < length) {
        char t1 = *v1;
        char *v2;
        if (pbuf + 4 >= buf + 99) {
            *pbuf = 0;
            pescapedStr->operator+=(buf);
            v2 = buf;
        } else {
            v2 = pbuf;
        }
        char *v4;
        if (t1 < 128 && (1 << t1 % 32) & escapeMask[t1 / 32]) {
            *v2 = t1;
            v4 = v2 + 1;
        } else {
            *v2 = 37;
            int t2 = t1 / 16;
            int v3;
            if (t2 <= 9) {
                v3 = 48;
            } else {
                v3 = 55;
            }
            v2[1] = t2 + v3;
            int t3 = t1 % 16;
            int ch;
            if (t3 <= 9) {
                ch = 48;
            } else {
                ch = 55;
            }
            v2[2] = t3 + ch;
            v4 = v2 + 3;
        }
        v1++;
        i++;
        pbuf = v4;
    }
    *pbuf = 0;
    pescapedStr->operator+=(buf);
}
#endif

// 0x80463F30, size 0xC, line 1208
void GASGlobalContext::Escape(const char *a0, unsigned long a1, GFxString *a2) {
    static const unsigned int mask[4] = { 0, 0x3ff0000, 0x7fffffe, 0x7fffffe };
    GASGlobalContext::EscapeWithMask((const char *)this, (unsigned long)a0, (GFxString *)a1, mask);
}

// 0x80463F40, size 0xC, line 1216
void GASGlobalContext::EscapePath(const char *a0, unsigned long a1, GFxString *a2) {
    static const unsigned int mask[4] = { 0, 0x7ffc000, 0x17fffffe, 0x7fffffe };
    GASGlobalContext::EscapeWithMask((const char *)this, (unsigned long)a0, (GFxString *)a1, mask);
}

#ifdef NON_MATCHING
// 0x80463F50, size 0x144, line 1224. Compiles, but does not match the original code.
void GASGlobalContext::Unescape(const char *psrc, unsigned long a1, GFxString *punescapedStr) {
    char buf[100];
    char *endcstr = (char *)&psrc[a1];
    char *pbuf = buf;
    char *endp = buf + 99;
    while (psrc < endcstr) {
        char v1 = *psrc;
        psrc++;
        if (pbuf + 1 >= endp) {
            *pbuf = 0;
            punescapedStr->operator+=(buf);
            pbuf = buf;
        }
        if (v1 == 37) {
            char t1 = *psrc;
            int ch;
            ch = 1;
            if (t1 <= 255) {
                ch = 0;
            }
            char v2;
            if (ch) {
                v2 = t1;
            } else {
                v2 = *(unsigned char *)((char *)*(int *)((char *)(&_current_locale)[14] + 0xc) + t1);
            }
            ch = 1;
            char v3 = psrc[1];
            psrc += 2;
            if (v3 <= 255) {
                ch = 0;
            }
            char v4;
            if (ch) {
                v4 = v3;
            } else {
                v4 = *(unsigned char *)((char *)*(int *)((char *)(&_current_locale)[14] + 0xc) + v3);
            }
            ch = v2 - 48;
            if (ch > 9) {
                ch = v2 - 55;
            }
            int v5 = v4 - 48;
            if (v5 > 9) {
                v5 = v4 - 55;
            }
            if (ch < 16 && v5 < 16) {
                *pbuf = v5 + (ch << 4);
                pbuf++;
            }
        } else {
            *pbuf = v1;
            pbuf++;
        }
    }
    *pbuf = 0;
    punescapedStr->operator+=(buf);
}
#endif

#ifdef NON_MATCHING
// 0x804640A0, size 0x134, line 1264. Compiles, but does not match the original code.
void GAS_GlobalEscape(const GASFnCall &fn) {
    static const unsigned int mask[4] = { 0, 0x3ff0000, 0x7fffffe, 0x7fffffe };
    GASValue *t1 = fn.Result;
    t1->SetUndefined();
    if (fn.NArgs == 1) {
        GASString str = fn.Arg(0).ToString(fn.Env, -1);
        GFxString escapedStr;
        GASGlobalContext::EscapeWithMask(str.ToCStr(), str.GetSize(), &escapedStr, mask);
        GASValue *t2 = fn.Result;
        t2->SetString(fn.Env->CreateString(escapedStr));
    }
}
#endif

// 0x804641E0, size 0x78
#pragma dont_inline on
void emit_52(GFxString *p) { p->GFxString::~GFxString(); }
#pragma dont_inline reset
void flush_52() {}

// 0x80464260, size 0xC
#pragma dont_inline on
void emit_53(const GASEnvironment *p, const GFxString &a0) { p->GASEnvironment::CreateString(a0); }
#pragma dont_inline reset
void flush_53() {}

// 0x80464270, size 0x8
#pragma dont_inline on
void emit_54(GASStringBuiltinManager *p, const GFxString &a0) { p->GASStringBuiltinManager::CreateString(a0); }
#pragma dont_inline reset
void flush_54() {}

// 0x80464280, size 0x50
#pragma dont_inline on
void emit_55(GASStringManager *p, const GFxString &a0) { p->GASStringManager::CreateString(a0); }
#pragma dont_inline reset
void flush_55() {}

#ifdef NON_MATCHING
// 0x804642D0, size 0x12C, line 1276. Compiles, but does not match the original code.
void GAS_GlobalUnescape(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->SetUndefined();
    if (fn.NArgs == 1) {
        GASString str = fn.Arg(0).ToString(fn.Env, -1);
        GFxString unescapedStr;
        GASGlobalContext::Unescape(str.ToCStr(), str.GetSize(), &unescapedStr);
        GASValue *t2 = fn.Result;
        t2->SetString(fn.Env->CreateString(unescapedStr));
    }
}
#endif

// 0x80464400, size 0x134, line 1289
void GAS_GlobalEscapeSpecialHTML(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs == 1) {
        GASString str = fn.Arg(0).ToString(fn.Env, -1);
        GFxString escapedStr;
        char *t1 = str.pNode->pData;
        GFxString::EscapeSpecialHTML(t1, str.GetLength(), &escapedStr);
        fn.Result->SetString(fn.Env->CreateString(escapedStr));
    }
}

// 0x80464540, size 0x134, line 1301
void GAS_GlobalUnescapeSpecialHTML(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs == 1) {
        GASString str = fn.Arg(0).ToString(fn.Env, -1);
        GFxString unescapedStr;
        char *t1 = str.pNode->pData;
        GFxString::UnescapeSpecialHTML(t1, str.GetLength(), &unescapedStr);
        fn.Result->SetString(fn.Env->CreateString(unescapedStr));
    }
}

// 0x80464680, size 0x4, line 1314
void GAS_GlobalUpdateAfterEvent(const GASFnCall &a0) {
}

#ifdef NON_MATCHING
// 0x80464690, size 0x2C0, line 1320. Compiles, but does not match the original code.
GASObject *GASGlobalContext::AddPackage(GASStringContext *psc, GASObject *pparent, GASObject *objProto, const char *packageName) {
    char buf[256];
    unsigned long nameSz = strlen(packageName) + 1;
    char *pname = (char *)packageName;
    if (pparent) {
        pparent->AddRef();
    }
    while (pname) {
        char *t1 = strchr(pname, 46);
        char *p = t1;
        unsigned long sz;
        if (t1) {
            p = t1 + 1;
            sz = (int)t1 - (int)pname + 1;
        } else {
            sz = nameSz - ((int)pname - (int)packageName);
        }
        if (sz > 256) {
            sz = 256;
        }
        memcpy(buf, pname, sz - 1);
        (&buf[sz])[-1] = 0;
        pname = p;
        GASValue pkgObjVal;
        pkgObjVal.T.Type = 0;
        sz = 0;
        GASObject *v3;
        {
            GASString memberName = psc->CreateConstString(buf);
            if (pparent->GetMemberRaw(psc, memberName, &pkgObjVal)) {
                GASObject *t2 = pkgObjVal.ToObject();
                if (t2) {
                    t2->AddRef();
                }
                if (sz) {
                    ((void (*)(int, int))*(int *)((char *)*(int *)((char *)sz + 0x4) + 0x4))(0, 0);
                }
                v3 = t2;
            } else {
                void *t3 = GRefCountBaseImpl::operator new(48);
                p = (char *)t3;
                if (t3) {
                    p = (char *)__ct__9GASObjectFP16GASStringContextP9GASObject(t3, psc, objProto);
                }
                if (sz) {
                    ((void (*)(int, int))*(int *)((char *)*(int *)((char *)sz + 0x4) + 0x4))(0, 0);
                }
                v3 = (GASObject *)p;
                GASValue tmp2;
                __ct__8GASValueFP9GASObject(&tmp2, p);
                GASPropFlags loc_8;
                loc_8.Flags = 0;
                pparent->SetMemberRaw(psc, memberName, tmp2, loc_8);
            }
            if (v3) {
                v3->AddRef();
            }
            if (pparent) {
                pparent->Release(0);
            }
            pparent = v3;
        }
        if (v3) {
            v3->Release(0);
        }
    }
    if (pparent) {
        pparent->Release(0);
    }
    return pparent;
}
#endif

// 0x80464950, size 0x70
#pragma dont_inline on
void emit_56(GPtr<GASObject> *p) { p->GPtr<GASObject>::~GPtr(); }
#pragma dont_inline reset
void flush_56() {}

// 0x804649C0, size 0x2DDC, TODO: __ct__16GASGlobalContextFP12GFxMovieRoot
// 0x804677A0, size 0x78, TODO: __dt__Q216GASGlobalContext32MemberVisitor$36791GFxAction_cppFv
// 0x80467820, size 0xD4
#pragma dont_inline on
void emit_57(std::ghash_uncached<GASString, signed char, GASStringHashFunctor> *p) { p->std::ghash_uncached<GASString, signed char, GASStringHashFunctor>::~ghash_uncached(); }
#pragma dont_inline reset
void flush_57() {}

// 0x80467900, size 0xCC
#pragma dont_inline on
void emit_58(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_58() {}

// 0x804679D0, size 0xE4
#pragma dont_inline on
void emit_59(std::ghash_uncached<GASString, GASFunctionRef, GASStringHashFunctor> *p) { p->std::ghash_uncached<GASString, GASFunctionRef, GASStringHashFunctor>::~ghash_uncached(); }
#pragma dont_inline reset
void flush_59() {}

// 0x80467AC0, size 0xDC
#pragma dont_inline on
void emit_60(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_60() {}

// 0x80467BA0, size 0xD8
#pragma dont_inline on
void emit_61(std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_61() {}

// 0x80467C80, size 0x58
#pragma dont_inline on
void emit_62(GRefCountBase<GASGlobalContext> *p) { p->GRefCountBase<GASGlobalContext>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_62() {}

// 0x80467CE0, size 0x220
#pragma dont_inline on
void emit_63(std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > *p, const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_ref &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_63() {}

// 0x80467F00, size 0x4
#pragma dont_inline on
void emit_64(std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_64() {}

// 0x80467F10, size 0x84
#pragma dont_inline on
void emit_65(std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > *p, const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_ref &a0) { p->std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::operator=(a0); }
#pragma dont_inline reset
void flush_65() {}

// 0x80467FA0, size 0x70
#pragma dont_inline on
void emit_66(std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf>(a0); }
#pragma dont_inline reset
void flush_66() {}

// 0x80468010, size 0x70
#pragma dont_inline on
void emit_67(const std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_67() {}

// 0x80468080, size 0x78
#pragma dont_inline on
void emit_68(std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > *p) { p->std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::~ghash_node(); }
#pragma dont_inline reset
void flush_68() {}

// 0x80468100, size 0x6C
#pragma dont_inline on
void emit_69(std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> *p, const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_69() {}

// 0x80468170, size 0x68
#pragma dont_inline on
void emit_70(std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > *p, const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_ref &a0) { ::new (p) std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >(a0); }
#pragma dont_inline reset
void flush_70() {}

// 0x804681E0, size 0x14
#pragma dont_inline on
void emit_71(const std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_71() {}

// 0x80468200, size 0x14
#pragma dont_inline on
void emit_72(std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_72() {}

// 0x80468220, size 0x81C
#pragma dont_inline on
void emit_73(std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_73() {}

// 0x80468A40, size 0x80
#pragma dont_inline on
void emit_74(GPtr<GASObject> *p, const GPtr<GASObject> &a0) { p->GPtr<GASObject>::operator=(a0); }
#pragma dont_inline reset
void flush_74() {}

// 0x80468AC0, size 0x68
#pragma dont_inline on
void emit_75(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf *p, const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > &a0) { p->std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_75() {}

// 0x80468B30, size 0x68
#pragma dont_inline on
void emit_76(std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > *p, const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > &a0) { ::new (p) std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >(a0); }
#pragma dont_inline reset
void flush_76() {}

// 0x80468BA0, size 0x714
#pragma dont_inline on
void emit_77(std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_77() {}

// 0x804692C0, size 0x10
#pragma dont_inline on
void emit_78(GRefCountBaseImpl *p) { p->GRefCountBaseImpl::AddRef(); }
#pragma dont_inline reset
void flush_78() {}

// 0x804692D0, size 0x8
#pragma dont_inline on
void emit_79(const GPtr<GASObject> *p) { p->GPtr<GASObject>::operator->(); }
#pragma dont_inline reset
void flush_79() {}

// 0x804692E0, size 0x8
#pragma dont_inline on
void emit_80(const GPtr<GASObject> *p) { p->GPtr<GASObject>::operator GASObject *(); }
#pragma dont_inline reset
void flush_80() {}

// 0x804692F0, size 0x68
#pragma dont_inline on
void emit_81(const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > *p) { p->std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::get_hash(); }
#pragma dont_inline reset
void flush_81() {}

// 0x80469360, size 0x60
#pragma dont_inline on
void emit_82(GPtr<GASObject> *p, const GPtr<GASObject> &a0) { ::new (p) GPtr<GASObject>(a0); }
#pragma dont_inline reset
void flush_82() {}

// 0x804693C0, size 0x60
#pragma dont_inline on
void emit_83(std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_83() {}

// 0x80469420, size 0x49C
#pragma dont_inline on
void emit_84(std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > *p, const std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_84() {}

// 0x804698C0, size 0xC
#pragma dont_inline on
void emit_85(std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> >(); }
#pragma dont_inline reset
void flush_85() {}

// 0x804698D0, size 0x18, TODO: gfchop__Ff
// 0x804698F0, size 0x2C
#pragma dont_inline on
void emit_86(float a0) { glog2f(a0); }
#pragma dont_inline reset
void flush_86() {}

// 0x80469920, size 0xB8
#pragma dont_inline on
void emit_87(std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_althashf, std::ghashset_entry<std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_87() {}

// 0x804699E0, size 0x10C
#pragma dont_inline on
void emit_88(std::gfixed_size_hash<GASBuiltinType> *p, const void *a0, unsigned long a1, unsigned long a2) { p->std::gfixed_size_hash<GASBuiltinType>::sdbm_hash(a0, a1, a2); }
#pragma dont_inline reset
void flush_88() {}

// 0x80469AF0, size 0x68
#pragma dont_inline on
void emit_89(const std::gfixed_size_hash<GASBuiltinType> *p, const GASBuiltinType &a0) { p->std::gfixed_size_hash<GASBuiltinType>::operator()(a0); }
#pragma dont_inline reset
void flush_89() {}

// 0x80469B60, size 0xC
#pragma dont_inline on
void emit_90(std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_ref *p, const GASBuiltinType &a0, const GPtr<GASObject> &a1) { ::new (p) std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_90() {}

#ifdef NON_MATCHING
// 0x80469B70, size 0xC4, line 398. Compiles, but does not match the original code.
void GASObject::Set__proto__(GASStringContext *a0, GASObject *protoObj) {
    if (!this->pProto.pObject) {
        GASValue tmp2;
        tmp2.T.Type = 9;
        int tmp1;
        *((unsigned char *)&tmp1) = 3;
        this->SetMemberRaw(a0, *(const GASString *)&a0->pContext->Builtins[62], tmp2, *(const GASPropFlags *)&tmp1);
        if (tmp2.T.Type >= 4) {
            tmp2.DropRefs();
        }
    }
    if (protoObj) {
        protoObj->pRefCountImpl->pAddRef(protoObj);
    }
    if (this->pProto.pObject) {
        this->pProto.pObject->pRefCountImpl->pRelease(this->pProto.pObject, 0);
    }
    this->pProto.pObject = protoObj;
}
#endif

// 0x80469C40, size 0x150, line 1631
GASGlobalContext::~GASGlobalContext() {
}

// 0x80469D90, size 0x8, line 491
GASObject *GFxASCharacter::GetASObject() {
    return 0;
}

// 0x80469DA0, size 0x4, line 1681
void GASGlobalContext::InitStandardMembers() {
    GFxASCharacter::InitStandardMembers(this);
}

// 0x80469DB0, size 0xBC, TODO: RegisterClass__16GASGlobalContextFP16GASStringContextRC9GASStringRC14GASFunctionRef
// 0x80469E70, size 0x54
#pragma dont_inline on
void emit_91(std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0, const GASFunctionRef &a1) { p->std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::add(a0, a1); }
#pragma dont_inline reset
void flush_91() {}

// 0x80469ED0, size 0x2AC
#pragma dont_inline on
void emit_92(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_ref &a0, unsigned long a1) { p->add(a0, a1); }
#pragma dont_inline reset
void flush_92() {}

// 0x8046A180, size 0x6D8
#pragma dont_inline on
void emit_93(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_93() {}

// 0x8046A860, size 0x5C
#pragma dont_inline on
void emit_94(GASString *p, GASStringNode *a0) { p->GASString::AssignNode(a0); }
#pragma dont_inline reset
void flush_94() {}

// 0x8046A8C0, size 0xC
#pragma dont_inline on
void emit_95(const std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_95() {}

// 0x8046A8D0, size 0x34
#pragma dont_inline on
void emit_96(GASFunctionRef *p, const GASFunctionRef &a0) { ::new (p) GASFunctionRef(a0); }
#pragma dont_inline reset
void flush_96() {}

// 0x8046A910, size 0x18
#pragma dont_inline on
void emit_97(GASString *p, const GASString &a0) { ::new (p) GASString(a0); }
#pragma dont_inline reset
void flush_97() {}

// 0x8046A930, size 0x6C
#pragma dont_inline on
void emit_98(std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_98() {}

// 0x8046A9A0, size 0x400
#pragma dont_inline on
void emit_99(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor> &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_99() {}

// 0x8046ADA0, size 0x14
#pragma dont_inline on
void emit_100(const std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_100() {}

// 0x8046ADC0, size 0x14
#pragma dont_inline on
void emit_101(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_101() {}

// 0x8046ADE0, size 0xC
#pragma dont_inline on
void emit_102(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_102() {}

// 0x8046ADF0, size 0xBC
#pragma dont_inline on
void emit_103(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_103() {}

// 0x8046AEB0, size 0xC
#pragma dont_inline on
void emit_104(const GASString *p) { p->GASString::GetHashFlags(); }
#pragma dont_inline reset
void flush_104() {}

// 0x8046AEC0, size 0x10
#pragma dont_inline on
void emit_105(const std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf *p, const std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_ref &a0) { p->std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_105() {}

// 0x8046AED0, size 0x30
#pragma dont_inline on
void emit_106(GASFunctionRef *p, const GASFunctionRef &a0) { p->GASFunctionRef::operator=(a0); }
#pragma dont_inline reset
void flush_106() {}

// 0x8046AF00, size 0x1C
#pragma dont_inline on
void emit_107(const std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::iterator *p) { p->std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::iterator::operator->(); }
#pragma dont_inline reset
void flush_107() {}

// 0x8046AF20, size 0xD0
#pragma dont_inline on
void emit_108(const std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::const_iterator *p, const std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::const_iterator &a0) { p->std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::const_iterator::operator!=(a0); }
#pragma dont_inline reset
void flush_108() {}

// 0x8046AFF0, size 0x20
#pragma dont_inline on
void emit_109(std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p) { p->std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::end(); }
#pragma dont_inline reset
void flush_109() {}

// 0x8046B010, size 0x14
#pragma dont_inline on
void emit_110(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::iterator *p, const std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::iterator &a0) { ::new (p) std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::iterator(a0); }
#pragma dont_inline reset
void flush_110() {}

// 0x8046B030, size 0x74
#pragma dont_inline on
void emit_111(GASStringHash<GASFunctionRef> *p, const GASString &a0, bool a1) { p->GASStringHash<GASFunctionRef>::find_CaseCheck(a0, a1); }
#pragma dont_inline reset
void flush_111() {}

// 0x8046B0B0, size 0x13C
#pragma dont_inline on
void emit_112(std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString::NoCaseKey &a0) { p->find_alt(a0); }
#pragma dont_inline reset
void flush_112() {}

// 0x8046B1F0, size 0x44
#pragma dont_inline on
void emit_113(GASString::NoCaseKey *p, const GASString &a0) { ::new (p) GASString::NoCaseKey(a0); }
#pragma dont_inline reset
void flush_113() {}

// 0x8046B240, size 0xE8
#pragma dont_inline on
void emit_114(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p, const GASString &a0) { p->find_alt(a0); }
#pragma dont_inline reset
void flush_114() {}

#ifdef NON_MATCHING
// 0x8046B330, size 0xA4, line 1692. Compiles, but does not match the original code.
bool GASGlobalContext::UnregisterClass(GASStringContext *psc, const GASString &className) {
    GASFunctionRef *v1;
    if (psc->SWFVersion > 6) {
        GASFunctionRef *t1 = this->RegisteredClasses.get(className);
        v1 = t1;
    } else {
        GASFunctionRef *t2 = this->RegisteredClasses.get_CaseInsensitive(className);
        v1 = t2;
    }
    if (v1) {
        if (psc->SWFVersion > 6) {
            this->RegisteredClasses.remove(className);
        } else {
            this->RegisteredClasses.remove_CaseInsensitive(className);
        }
        return true;
    }
    return false;
}
#endif

// 0x8046B3E0, size 0x200
#pragma dont_inline on
void emit_115(GASStringHash<GASFunctionRef> *p, const GASString &a0) { p->GASStringHash<GASFunctionRef>::remove_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_115() {}

// 0x8046B5E0, size 0x1D0
#pragma dont_inline on
void emit_116(std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0) { p->std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::remove(a0); }
#pragma dont_inline reset
void flush_116() {}

// 0x8046B7B0, size 0x60
#pragma dont_inline on
void emit_117(GASStringHash<GASFunctionRef> *p, const GASString &a0) { p->GASStringHash<GASFunctionRef>::get_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_117() {}

// 0x8046B810, size 0x124
#pragma dont_inline on
void emit_118(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p, const GASString::NoCaseKey &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_118() {}

// 0x8046B940, size 0xE4
#pragma dont_inline on
void emit_119(std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0) { p->std::ghash<GASString, GASFunctionRef, GASStringHashFunctor, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::get(a0); }
#pragma dont_inline reset
void flush_119() {}

#ifdef NON_MATCHING
// 0x8046BA30, size 0x7C, line 1700. Compiles, but does not match the original code.
bool GASGlobalContext::FindRegisteredClass(GASStringContext *a0, const GASString &a1, GASFunctionRef *pctorFunction) {
    GASFunctionRef *v1;
    if (a0->SWFVersion > 6) {
        v1 = this->RegisteredClasses.get(a1);
    } else {
        v1 = this->RegisteredClasses.get_CaseInsensitive(a1);
    }
    if (!v1) {
        return false;
    }
    if (pctorFunction) {
        pctorFunction->Assign(*v1);
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x8046BAB0, size 0xC, line 1711. Compiles, but does not match the original code.
void GASGlobalContext::UnregisterAllClasses() {
    ((std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *)&this->RegisteredClasses)->resize(0);
}
#endif

// 0x8046BAC0, size 0x54
#pragma dont_inline on
void emit_120(std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::resize(a0); }
#pragma dont_inline reset
void flush_120() {}

// 0x8046BB20, size 0x1C
#pragma dont_inline on
void emit_121(const std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>, std::ghash_node<GASString, GASFunctionRef, GASStringHashFunctor>::node_hashf> >::size(); }
#pragma dont_inline reset
void flush_121() {}

#ifdef NON_MATCHING
// 0x8046BB40, size 0x29C, line 1784. Compiles, but does not match the original code.
void GFx_DoActionLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("tag %d: DoActionLoader\n", tagInfo.TagType);
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParseAction("-- actions in frame %d\n", p->pDataDef->GetLoadingFrame());
    GFxMovieDataDef *t1 = p->pDataDef;
    unsigned char *v1;
    if (t1->TagMemAllocator.BytesLeft >= 8) {
        v1 = t1->TagMemAllocator.pCurrent;
        t1->TagMemAllocator.pCurrent = v1 + 8;
        t1->TagMemAllocator.BytesLeft -= 8;
    } else {
        v1 = (unsigned char *)t1->TagMemAllocator.OverflowAlloc(8);
    }
    if (v1) {
        *(int *)v1 = (int)__vt__11GASDoAction;
        *(int *)((char *)v1 + 0x4) = 0;
    }
    void *t2 = GRefCountBaseImpl::operator new(28);
    if (t2) {
        __ct__17GRefCountBaseImplFv(t2);
        *(int *)((char *)t2 + 0xc) = (int)__vt__19GASActionBufferData;
        *(int *)((char *)t2 + 0x10) = 0;
        *(int *)((char *)t2 + 0x14) = 0;
        *(int *)((char *)t2 + 0x18) = 0;
    }
    if (*(int *)((char *)v1 + 0x4)) {
        ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4) + 0x4))();
    }
    *(void **)((char *)v1 + 0x4) = t2;
    ((GASActionBufferData *)t2)->Read((GFxStream *)&p->ProcessInfo);
    p = (GFxLoadProcess *)((char *)p + p->LoadState * 12);
    p->FrameTags[0].push_back((GASExecuteTag *)v1);
}
#endif

// 0x8046BDE0, size 0x58
#pragma dont_inline on
void emit_122(GRefCountBase<GASActionBufferData> *p) { p->GRefCountBase<GASActionBufferData>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_122() {}

// 0x8046BE40, size 0x40
#pragma dont_inline on
void emit_123(GASExecuteTag *p) { p->GASExecuteTag::~GASExecuteTag(); }
#pragma dont_inline reset
void flush_123() {}

// 0x8046BE80, size 0xC8
#pragma dont_inline on
void emit_124(const GFxLogBase<GFxLoadProcess> *p, const char *a0) { p->GFxLogBase<GFxLoadProcess>::LogParseAction(a0); }
#pragma dont_inline reset
void flush_124() {}

// 0x8046BF50, size 0x8, line 373
unsigned int GFxMovieDataDef::GetLoadingFrame() const {
    return this->LoadingFrame;
}

// 0x8046BF60, size 0xC8
#pragma dont_inline on
void emit_125(const GFxLogBase<GFxLoadProcess> *p, const char *a0) { p->GFxLogBase<GFxLoadProcess>::LogParse(a0); }
#pragma dont_inline reset
void flush_125() {}

#ifdef NON_MATCHING
// 0x8046C030, size 0x2BC, line 1803. Compiles, but does not match the original code.
void GFx_DoInitActionLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  tag %d: DoInitActionLoader\n", tagInfo.TagType);
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParseAction("  -- init actions for sprite %d\n", (unsigned short)p->ReadU16());
    GFxMovieDataDef *t1 = p->pDataDef;
    GASDoAction *da = (GASDoAction *)t1->TagMemAllocator.BytesLeft;
    unsigned char *v1;
    if (da >= (GASDoAction *)8) {
        v1 = t1->TagMemAllocator.pCurrent;
        t1->TagMemAllocator.pCurrent = v1 + 8;
        t1->TagMemAllocator.BytesLeft -= 8;
    } else {
        v1 = (unsigned char *)t1->TagMemAllocator.OverflowAlloc(8);
    }
    if (v1) {
        da = 0;
        *(GASDoAction **)((char *)v1 + 0x4) = da;
        *(int *)v1 = (int)__vt__15GASDoInitAction;
    }
    void *t2 = GRefCountBaseImpl::operator new(28);
    if (t2) {
        __ct__17GRefCountBaseImplFv(t2);
        *(int *)((char *)(GASDoAction *)t2 + 0xc) = (int)__vt__19GASActionBufferData;
        *(int *)((char *)(GASDoAction *)t2 + 0x10) = 0;
        *(int *)((char *)(GASDoAction *)t2 + 0x14) = 0;
        *(int *)((char *)(GASDoAction *)t2 + 0x18) = 0;
    }
    if (*(int *)((char *)v1 + 0x4)) {
        ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4) + 0x4))();
    }
    *(void **)((char *)v1 + 0x4) = t2;
    ((GASActionBufferData *)t2)->Read((GFxStream *)&p->ProcessInfo);
    p->InitActionTags.push_back((GASExecuteTag *)v1);
}
#endif

// 0x8046C2F0, size 0x78
#pragma dont_inline on
void emit_126(GASDoAction *p) { p->GASDoAction::~GASDoAction(); }
#pragma dont_inline reset
void flush_126() {}

// 0x8046C370, size 0x98, line 1885
GASWithStackEntry::GASWithStackEntry(GASObject *pobj, int end) {
    this->pObjectOrChar.pObject = 0;
    if (pobj) {
        pobj->pRefCountImpl->pAddRef(pobj);
    }
    if (this->pObjectOrChar.pObject) {
        this->pObjectOrChar.pObject->pRefCountImpl->pRelease(this->pObjectOrChar.pObject, 0);
    }
    this->pObjectOrChar.pObject = pobj;
    this->IsObject = true;
    this->BlockEndPc = end;
}

// 0x8046C410, size 0x70, TODO: __dt__25GPtr<17GRefCountBaseImpl>Fv
// 0x8046C480, size 0x98, line 1891
GASWithStackEntry::GASWithStackEntry(GFxASCharacter *pcharacter, int end) {
    this->pObjectOrChar.pObject = 0;
    if (pcharacter) {
        pcharacter->pRefCountImpl->pAddRef(pcharacter);
    }
    if (this->pObjectOrChar.pObject) {
        this->pObjectOrChar.pObject->pRefCountImpl->pRelease(this->pObjectOrChar.pObject, 0);
    }
    this->pObjectOrChar.pObject = pcharacter;
    this->IsObject = false;
    this->BlockEndPc = end;
}

// 0x8046C520, size 0x578, TODO: Read__19GASActionBufferDataFP9GFxStream
// 0x8046CAA0, size 0xD8
#pragma dont_inline on
void emit_127(const GFxLogBase<GFxStream> *p, const char *a0) { p->GFxLogBase<GFxStream>::LogParseAction(a0); }
#pragma dont_inline reset
void flush_127() {}

// 0x8046CB80, size 0x3C8, TODO: ProcessDeclDict__15GASActionBufferFP16GASStringContextUiUiR15GFxActionLogger
// 0x8046CF50, size 0xC
#pragma dont_inline on
void emit_128(const GASStringContext *p, const char *a0) { p->GASStringContext::CreateString(a0); }
#pragma dont_inline reset
void flush_128() {}

// 0x8046CF60, size 0xE0
#pragma dont_inline on
void emit_129(const GFxLogBase<GFxActionLogger> *p, const char *a0) { p->GFxLogBase<GFxActionLogger>::LogScriptError(a0); }
#pragma dont_inline reset
void flush_129() {}

// 0x8046D040, size 0x8, line 1862
bool GFxActionLogger::IsVerboseActionErrors() const {
    return this->VerboseActionErrors;
}

// 0x8046D050, size 0x114, TODO: Execute__15GASActionBufferFP14GASEnvironment
// 0x8046D170, size 0xF8
#pragma dont_inline on
void emit_130(std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry> > *p) { p->std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry> >::~garray_base(); }
#pragma dont_inline reset
void flush_130() {}

// 0x8046D270, size 0x40
#pragma dont_inline on
void emit_131(GFxActionLogger *p) { p->GFxActionLogger::~GFxActionLogger(); }
#pragma dont_inline reset
void flush_131() {}

// 0x8046D2B0, size 0x40
#pragma dont_inline on
void emit_132(GFxLogBase<GFxActionLogger> *p) { p->GFxLogBase<GFxActionLogger>::~GFxLogBase(); }
#pragma dont_inline reset
void flush_132() {}

// 0x8046D2F0, size 0x40, TODO: __dt__Q215GASActionBuffer37EnumerateOpVisitor$46838GFxAction_cppFv
// 0x8046D330, size 0x50A8, TODO: Execute__15GASActionBufferFP14GASEnvironmentiiP8GASValueRCQ23std27garray<17GASWithStackEntry>Q215GASActionBuffer11ExecuteType
// 0x804723E0, size 0xC
#pragma dont_inline on
void emit_133(float a0) { PixelsToTwips<float>(a0); }
#pragma dont_inline reset
void flush_133() {}

// 0x804723F0, size 0x8, line 746
bool GFxASCharacter::GetLabeledFrame(const char *a0, unsigned int *a1, bool a2) {
    return false;
}

// 0x80472400, size 0x1F8
#pragma dont_inline on
void emit_134(GASPagedStack<GASValue, 32> *p, const long &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_134() {}

// 0x80472600, size 0xA8, TODO: SwapOrder__9GByteUtilFUx
// 0x804726B0, size 0x1DC
#pragma dont_inline on
void emit_135(GASPagedStack<GASValue, 32> *p, const float &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_135() {}

// 0x80472890, size 0x18, TODO: SwapOrder__9GByteUtilFUl
// 0x804728B0, size 0x90, TODO: __as__17GASWithStackEntryFRC17GASWithStackEntry
// 0x80472940, size 0x10
#pragma dont_inline on
void emit_136(std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry> > *p, unsigned long a0) { p->std::garray_base<GASWithStackEntry, std::garray<GASWithStackEntry> >::operator[](a0); }
#pragma dont_inline reset
void flush_136() {}

// 0x80472950, size 0x1C8, TODO: resize__Q23std68garray_base<17GASWithStackEntry,Q23std27garray<17GASWithStackEntry>>FUl
#ifdef NON_MATCHING
// 0x80472B20, size 0x3C, line 693. Compiles, but does not match the original code.
GPtr<GASObject> GASEnvironment::GetPrototype(GASBuiltinType a0) const {
    GPtr<GASObject> ret_;
    ret_.pObject = 0;
    GASBuiltinType tmp1;
    tmp1 = a0;
    this->StringContext.pContext->Prototypes.get(tmp1, &ret_);
    return ret_;
}
#endif

// 0x80472B60, size 0x274
#pragma dont_inline on
void emit_137(const std::ghash<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghashset_entry<GASBuiltinType, std::gfixed_size_hash<GASBuiltinType> > > *p, const GASBuiltinType &a0, GPtr<GASObject> *a1) { p->std::ghash<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType>, std::ghash_node<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> >, std::ghashset_entry<GASBuiltinType, std::gfixed_size_hash<GASBuiltinType> > >::get(a0, a1); }
#pragma dont_inline reset
void flush_137() {}

// 0x80472DE0, size 0x80, line 692
bool GFxASCharacter::SetMemberRaw(GASStringContext *a0, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    GASEnvironment *t1 = this->GetASEnvironment();
    return this->SetMember(t1, name, val, flags);
}

// 0x80472E60, size 0x290
#pragma dont_inline on
void emit_138(std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p, const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_ref &a0, unsigned long a1) { p->add(a0, a1); }
#pragma dont_inline reset
void flush_138() {}

// 0x804730F0, size 0x60C
#pragma dont_inline on
void emit_139(std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_139() {}

// 0x80473700, size 0x68
#pragma dont_inline on
void emit_140(const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> > *p) { p->std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::get_hash(); }
#pragma dont_inline reset
void flush_140() {}

// 0x80473770, size 0xAC
#pragma dont_inline on
void emit_141(std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_141() {}

// 0x80473820, size 0xC
#pragma dont_inline on
void emit_142(std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_142() {}

// 0x80473830, size 0x424
#pragma dont_inline on
void emit_143(std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p, const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> > &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_143() {}

// 0x80473C60, size 0x14
#pragma dont_inline on
void emit_144(const std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_144() {}

// 0x80473C80, size 0xC
#pragma dont_inline on
void emit_145(std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> >(); }
#pragma dont_inline reset
void flush_145() {}

// 0x80473C90, size 0x84
#pragma dont_inline on
void emit_146(std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_146() {}

// 0x80473D20, size 0x10C
#pragma dont_inline on
void emit_147(std::gfixed_size_hash<GASFunctionObject *> *p, const void *a0, unsigned long a1, unsigned long a2) { p->std::gfixed_size_hash<GASFunctionObject *>::sdbm_hash(a0, a1, a2); }
#pragma dont_inline reset
void flush_147() {}

// 0x80473E30, size 0x1C
#pragma dont_inline on
void emit_148(std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> > *p, const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_ref &a0) { p->std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::operator=(a0); }
#pragma dont_inline reset
void flush_148() {}

// 0x80473E50, size 0x14
#pragma dont_inline on
void emit_149(std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_149() {}

// 0x80473E70, size 0x158
#pragma dont_inline on
void emit_150(const std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p, const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_ref &a0, unsigned long a1) { p->find_index_core(a0, a1); }
#pragma dont_inline reset
void flush_150() {}

// 0x80473FD0, size 0x6C
#pragma dont_inline on
void emit_151(const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf *p, const std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_ref &a0) { p->std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_151() {}

// 0x80474040, size 0x5C
#pragma dont_inline on
void emit_152(GASString *p, const GASString &a0) { p->GASString::operator=(a0); }
#pragma dont_inline reset
void flush_152() {}

// 0x804740A0, size 0x18
#pragma dont_inline on
void emit_153(std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec> > *p) { p->std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec> >::back(); }
#pragma dont_inline reset
void flush_153() {}

// 0x804740C0, size 0x1D0
#pragma dont_inline on
void emit_154(std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec> > *p, unsigned long a0) { p->std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec> >::resize(a0); }
#pragma dont_inline reset
void flush_154() {}

// 0x80474290, size 0x8
#pragma dont_inline on
void emit_155(const std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec> > *p) { p->std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec> >::size(); }
#pragma dont_inline reset
void flush_155() {}

// 0x804742A0, size 0xC
#pragma dont_inline on
void emit_156(const GASEnvironment *p, const char *a0, unsigned long a1) { p->GASEnvironment::CreateString(a0, a1); }
#pragma dont_inline reset
void flush_156() {}

// 0x804742B0, size 0x8
#pragma dont_inline on
void emit_157(GASStringBuiltinManager *p, const char *a0, unsigned long a1) { p->GASStringBuiltinManager::CreateString(a0, a1); }
#pragma dont_inline reset
void flush_157() {}

#ifdef NON_MATCHING
// 0x804742C0, size 0x48, line 591. Compiles, but does not match the original code.
GASString GASStringManager::CreateString(const char *a0, unsigned long a1) {
    this->CreateStringNode(a0, a1);
    GASString ret_(this->CreateStringNode(a0, a1));
    return ret_;
}
#endif

// 0x80474310, size 0x8
#pragma dont_inline on
void emit_158(const GASActionBufferData *p) { p->GASActionBufferData::GetLength(); }
#pragma dont_inline reset
void flush_158() {}

// 0x80474320, size 0x8
#pragma dont_inline on
void emit_159(GASPropFlags *p, unsigned char a0) { ::new (p) GASPropFlags(a0); }
#pragma dont_inline reset
void flush_159() {}

// 0x80474330, size 0x14
#pragma dont_inline on
void emit_160(const GASStringContext *p, GASBuiltinType a0) { p->GASStringContext::GetBuiltin(a0); }
#pragma dont_inline reset
void flush_160() {}

// 0x80474350, size 0x1C
#pragma dont_inline on
void emit_161(GRefCountBaseImpl *p, GRefCountBaseImpl *a0) { GRefCountBaseImpl::InitNewRefCountMem(a0); }
#pragma dont_inline reset
void flush_161() {}

// 0x80474370, size 0x34
#pragma dont_inline on
void emit_162(const GASString *p, const char *a0) { p->GASString::operator>(a0); }
#pragma dont_inline reset
void flush_162() {}

// 0x804743B0, size 0x6C
#pragma dont_inline on
void emit_163(GASValue *p, int a0) { p->GASValue::SetInt(a0); }
#pragma dont_inline reset
void flush_163() {}

// 0x80474420, size 0x78
#pragma dont_inline on
void emit_164(GPtr<GASObject> *p, GASObject *a0) { p->GPtr<GASObject>::operator=(a0); }
#pragma dont_inline reset
void flush_164() {}

// 0x804744A0, size 0x10
GASObjectInterface::MemberVisitor::MemberVisitor() {
}

// 0x804744B0, size 0x1D4
#pragma dont_inline on
void emit_165(GASPagedStack<GASValue, 32> *p, GASObject *const &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_165() {}

// 0x80474690, size 0x1D4
#pragma dont_inline on
void emit_166(GASPagedStack<GASValue, 32> *p, const GPtr<GASObject> &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_166() {}

#ifdef NON_MATCHING
// 0x80474870, size 0xA4, line 290. Compiles, but does not match the original code.
GASFunctionRef GASObjectInterface::Get__constructor__(GASStringContext *a0) {
    GASValue val;
    GASFunctionRef ret_;
    if (this->GetMemberRaw(a0, a0->GetBuiltin((GASBuiltinType)64), &val)) {
        ret_ = val.ToFunction();
        if (val.T.Type >= 4) {
            val.DropRefs();
        }
    } else {
        ret_.Init(0, 0);
        if (val.T.Type >= 4) {
            val.DropRefs();
        }
    }
    return ret_;
}
#endif

// 0x80474920, size 0x8, line 314
bool GASObjectInterface::IsSuper() const {
    return false;
}

// 0x80474930, size 0x4, line 318
void GASObjectInterface::AddInterface(GASStringContext *a0, int a1, GASFunctionObject *a2) {
}

// 0x80474940, size 0x8, line 320
bool GASObjectInterface::InstanceOf(GASEnvironment *a0, const GASObject *a1, bool a2) const {
    return false;
}

// 0x80474950, size 0x2C
#pragma dont_inline on
void emit_167(const GASString *p, const char *a0) { p->GASString::operator<(a0); }
#pragma dont_inline reset
void flush_167() {}

// 0x80474980, size 0xC
#pragma dont_inline on
void emit_168(const GASString *p) { p->GASString::ToCStr(); }
#pragma dont_inline reset
void flush_168() {}

// 0x80474990, size 0x14
#pragma dont_inline on
void emit_169(GPoint<float> *p, const GPoint<float> &a0) { p->GPoint<float>::operator=(a0); }
#pragma dont_inline reset
void flush_169() {}

// 0x804749B0, size 0xC, TODO: __ct__9GPoint<f>Ff
// 0x804749C0, size 0x34
#pragma dont_inline on
void emit_170(GASFunctionRef *p, GASFunctionObject *a0) { ::new (p) GASFunctionRef(a0); }
#pragma dont_inline reset
void flush_170() {}

// 0x80474A00, size 0x10
#pragma dont_inline on
void emit_171(GFxLogBase<GASFnCall> *p) { ::new (p) GFxLogBase<GASFnCall>(); }
#pragma dont_inline reset
void flush_171() {}

// 0x80474A10, size 0x28
#pragma dont_inline on
void emit_172(const GASPagedStack<GASValue, 32> *p) { p->GASPagedStack<GASValue, 32>::TopIndex(); }
#pragma dont_inline reset
void flush_172() {}

// 0x80474A40, size 0xF8
#pragma dont_inline on
void emit_173(const GFxLogBase<GFxCharacter> *p, const char *a0) { p->GFxLogBase<GFxCharacter>::LogScriptWarning(a0); }
#pragma dont_inline reset
void flush_173() {}

// 0x80474B40, size 0xC4
#pragma dont_inline on
void emit_174(GASPagedStack<GASValue, 32> *p) { p->GASPagedStack<GASValue, 32>::Pop3(); }
#pragma dont_inline reset
void flush_174() {}

// 0x80474C10, size 0xC
#pragma dont_inline on
void emit_175(GFxResourceId *p, const GFxResourceId &a0) { ::new (p) GFxResourceId(a0); }
#pragma dont_inline reset
void flush_175() {}

#ifdef NON_MATCHING
// 0x80474C20, size 0x18, line 256. Compiles, but does not match the original code.
bool GASObjectInterface::IsTypeASCharacter(GASObjectInterface::ObjectType a0) {
    if (((char *)this + -0x2) > (void *)2) {
        return false;
    }
    return true;
}
#endif

// 0x80474C40, size 0x18
#pragma dont_inline on
void emit_176(const GASString *p) { p->GASString::ResolveLowercase(); }
#pragma dont_inline reset
void flush_176() {}

// 0x80474C60, size 0xC
#pragma dont_inline on
void emit_177(const GASStringBuiltinManager *p, GASBuiltinType a0) { p->GASStringBuiltinManager::GetBuiltinNodeHolder(a0); }
#pragma dont_inline reset
void flush_177() {}

// 0x80474C70, size 0x8
#pragma dont_inline on
void emit_178(const GASEnvironment *p) { p->GASEnvironment::GetGC(); }
#pragma dont_inline reset
void flush_178() {}

// 0x80474C80, size 0x10
#pragma dont_inline on
void emit_179(const GASStringContext *p) { p->GASStringContext::IsCaseSensitive(); }
#pragma dont_inline reset
void flush_179() {}

// 0x80474C90, size 0x10
#pragma dont_inline on
void emit_180(GASStringNode *p) { p->GASStringNode::AddRef(); }
#pragma dont_inline reset
void flush_180() {}

// 0x80474CA0, size 0x8
#pragma dont_inline on
void emit_181(const GASString *p) { p->GASString::GetNode(); }
#pragma dont_inline reset
void flush_181() {}

// 0x80474CB0, size 0xA4
#pragma dont_inline on
void emit_182(GASPagedStack<GASValue, 32> *p) { p->GASPagedStack<GASValue, 32>::Pop2(); }
#pragma dont_inline reset
void flush_182() {}

// 0x80474D60, size 0x50
#pragma dont_inline on
void emit_183(const GASPagedStack<GASValue, 32> *p, unsigned int a0) { p->GASPagedStack<GASValue, 32>::Top(a0); }
#pragma dont_inline reset
void flush_183() {}

// 0x80474DB0, size 0x18
#pragma dont_inline on
void emit_184(GASStringNode *p) { p->GASStringNode::Release(); }
#pragma dont_inline reset
void flush_184() {}

// 0x80474DD0, size 0x50
#pragma dont_inline on
void emit_185(GASValue *p, double a0) { p->GASValue::SetNumber(a0); }
#pragma dont_inline reset
void flush_185() {}

// 0x80474E20, size 0x208
#pragma dont_inline on
void emit_186(GASPagedStack<GASValue, 32> *p) { p->GASPagedStack<GASValue, 32>::Pop1(); }
#pragma dont_inline reset
void flush_186() {}

// 0x80475030, size 0x20
#pragma dont_inline on
void emit_187(const GASPagedStack<GASValue, 32> *p) { p->GASPagedStack<GASValue, 32>::Top1(); }
#pragma dont_inline reset
void flush_187() {}

// 0x80475050, size 0x4, line 750
void GFxASCharacter::SetPlayState(GFxMovie::PlayState a0) {
}

// 0x80475060, size 0x4, line 748
void GFxASCharacter::GotoFrame(unsigned int a0) {
}

// 0x80475070, size 0x8, line 744
unsigned int GFxASCharacter::GetCurrentFrame() const {
    return 0;
}

// 0x80475080, size 0xC
#pragma dont_inline on
void emit_188(GFxDisasm *p, GFxLog *a0, GFxLogConstants::LogMessageType a1) { ::new (p) GFxDisasm(a0, a1); }
#pragma dont_inline reset
void flush_188() {}

// 0x80475090, size 0x8
#pragma dont_inline on
void emit_189(const GFxActionLogger *p) { p->GFxActionLogger::IsVerboseAction(); }
#pragma dont_inline reset
void flush_189() {}

// 0x804750A0, size 0x1C8, TODO: resize_impl__Q23std27garray<17GASWithStackEntry>FUl
// 0x80475270, size 0xB8
#pragma dont_inline on
void emit_190(const GFxLogBase<GFxActionLogger> *p, const char *a0) { p->GFxLogBase<GFxActionLogger>::LogAction(a0); }
#pragma dont_inline reset
void flush_190() {}

// 0x80475330, size 0xA8, TODO: GetCachedLog__12GFxMovieRootCFv
// 0x804753E0, size 0x70
#pragma dont_inline on
void emit_191(GPtr<GFxLog> *p) { p->GPtr<GFxLog>::~GPtr(); }
#pragma dont_inline reset
void flush_191() {}

// 0x80475450, size 0x44
#pragma dont_inline on
void emit_192(const GFxSharedState *p) { p->GFxSharedState::GetLog(); }
#pragma dont_inline reset
void flush_192() {}

// 0x804754A0, size 0x14, line 188
GFxMovieRoot *GFxCharacter::GetMovieRoot() const {
    GFxASCharacter *t1 = this->pParent;
    return t1->GetMovieRoot();
}

// 0x804754C0, size 0x10
#pragma dont_inline on
void emit_193(GFxLogBase<GFxActionLogger> *p) { ::new (p) GFxLogBase<GFxActionLogger>(); }
#pragma dont_inline reset
void flush_193() {}

// 0x804754D0, size 0x3C
#pragma dont_inline on
void emit_194(const GASActionBufferData *p) { p->GASActionBufferData::GetBufferPtr(); }
#pragma dont_inline reset
void flush_194() {}

// 0x80475510, size 0x8
#pragma dont_inline on
void emit_195(const GPtr<GASActionBufferData> *p) { p->GPtr<GASActionBufferData>::operator->(); }
#pragma dont_inline reset
void flush_195() {}

// 0x80475520, size 0x260, TODO: __ct__Q23std68garray_base<17GASWithStackEntry,Q23std27garray<17GASWithStackEntry>>FRCQ23std68garray_base<17GASWithStackEntry,Q23std27garray<17GASWi...
// 0x80475780, size 0x40, line 4497
void GASEnvironment::SetTarget(GFxASCharacter *a0) {
    this->Target = a0;
    this->IsInvalidTarget = false;
    this->StringContext.SWFVersion = a0->GetVersion();
}

// 0x804757C0, size 0x40, line 4503
void GASEnvironment::SetInvalidTarget(GFxASCharacter *a0) {
    this->Target = a0;
    this->IsInvalidTarget = true;
    this->StringContext.SWFVersion = a0->GetVersion();
}

// 0x80475800, size 0x64, line 4511
void GASEnvironment::SetTargetOnConstruct(GFxASCharacter *ptarget) {
    this->Target = ptarget;
    this->IsInvalidTarget = false;
    this->StringContext.SWFVersion = ptarget->GetVersion();
    this->StringContext.pContext = ptarget->GetGC();
}

// 0x80475870, size 0x14, line 4518
// later functions of the unit expand this one
#pragma auto_inline on
inline GFxLog *GASEnvironment::GetLog() const { return Target->GetLog(); }
#pragma auto_inline off

// 0x80475890, size 0x34, line 4522
bool GASEnvironment::IsVerboseAction() const {
    return this->Target->GetMovieRoot()->VerboseAction;
}

// 0x804758D0, size 0x3C, line 4527
bool GASEnvironment::IsVerboseActionErrors() const {
    return this->Target->GetMovieRoot()->SuppressActionErrors == 0;
}

// 0x80475910, size 0x14, line 4532
GFxMovieRoot *GASEnvironment::GetMovieRoot() const {
    GFxASCharacter *t1 = this->Target;
    return t1->GetMovieRoot();
}

// 0x80475930, size 0x130, TODO: GetVariable__14GASEnvironmentCFRC9GASStringP8GASValuePCQ23std27garray<17GASWithStackEntry>PP14GFxASCharacterP8GASValueUi
#ifdef NON_MATCHING
// 0x80475A60, size 0x620, line 4573. Compiles, but does not match the original code.
bool GASEnvironment::IsAvailable(const GASString &varname, const std::garray<GASWithStackEntry> *pwithStack) const {
    GASString path(this->StringContext.pContext->Builtins[0].pNode);
    GASString var(this->StringContext.pContext->Builtins[0].pNode);
    GASValue val;
    val.T.Type = 0;
    if (this->GetVariable(varname, &val, pwithStack, 0, 0, 4)) {
        return true;
    }
    if (GASEnvironment::ParsePath((GASStringContext *)&this->StringContext, varname, &path, &var)) {
        bool t2;
        {
            GFxASCharacter *t1 = this->FindTarget(path, 4);
            if (!t1) {
                return false;
            }
            {
                t2 = t1->GetMemberRaw((GASStringContext *)&this->StringContext, var, &val);
            }
        }
        return t2;
    }
    if (pwithStack) {
        int i = pwithStack->Size - 1;
        int v1;
        int v2;
        for (v1 = i * 12; i >= 0; i--, v1 -= 12) {
            if (*(unsigned char *)((char *)pwithStack->Buffer + v1 + 0x4)) {
                v2 = *(int *)((char *)pwithStack->Buffer + v1);
                if (v2) {
                    v2 += 16;
                }
            } else {
                v2 = *(int *)((char *)pwithStack->Buffer + v1);
                if (v2) {
                    v2 += 100;
                }
            }
            if (v2) {
                if (((VObj_0_11_6BFE *)v2)->f11((GASStringContext *)&this->StringContext, (int)&varname, &val)) {
                    return true;
                }
            }
        }
    }
    if (this->FindLocal(varname)) {
        return true;
    }
    if (this->Target) {
        if (this->Target->GetMemberRaw((GASStringContext *)&this->StringContext, varname, &val)) {
            return true;
        }
    }
    GASStringNode *v3;
    if (this->StringContext.SWFVersion > 6) {
        v3 = varname.pNode;
        if ((this->StringContext.pContext->Builtins[47].pNode == v3 || this->StringContext.pContext->Builtins[50].pNode == v3) || this->StringContext.pContext->Builtins[49].pNode == v3) {
            return true;
        }
    } else {
        varname.pNode->ResolveLowercase();
        v3 = varname.pNode;
        if ((this->StringContext.pContext->Builtins[47].pNode->pLower == v3->pLower || this->StringContext.pContext->Builtins[50].pNode->pLower == v3->pLower) || this->StringContext.pContext->Builtins[49].pNode->pLower == v3->pLower) {
            return true;
        }
    }
    if (*v3->pData == 95) {
        char *ptail;
        ptail = 0;
        int level = (int)&ptail;
        char *t3 = varname.pNode->pData;
        int t4 = GFxMovieRoot::ParseLevelName(t3, (const char **)level, this->StringContext.IsCaseSensitive());
        if (t4 != -1 && !*ptail) {
            if (this->Target->GetLevelMovie(t4)) {
                return true;
            }
        }
    }
    if (this->StringContext.pContext->pGlobal.pObject) {
        if (this->StringContext.pContext->pGlobal.pObject->GetMemberRaw((GASStringContext *)&this->StringContext, varname, &val)) {
            return true;
        }
    }
    return false;
}
#endif

// 0x80476080, size 0x14, line 202
GFxASCharacter *GFxCharacter::GetLevelMovie(int a0) const {
    GFxASCharacter *t1 = this->pParent;
    return t1->GetLevelMovie(a0);
}

// 0x804760A0, size 0x70, line 696
bool GFxASCharacter::GetMemberRaw(GASStringContext *a0, const GASString &name, GASValue *val) {
    GASEnvironment *t1 = this->GetASEnvironment();
    return this->GetMember(t1, name, val);
}

// 0x80476110, size 0x8, line 685
bool GFxASCharacter::GetMember(GASEnvironment *a0, const GASString &a1, GASValue *a2) {
    return false;
}

// 0x80476120, size 0x79C, TODO: GetVariableRaw__14GASEnvironmentCFRC9GASStringP8GASValuePCQ23std27garray<17GASWithStackEntry>P8GASValueUi
// 0x804768C0, size 0xE4
#pragma dont_inline on
void emit_196(const GFxLogBase<GASEnvironment> *p, const char *a0) { p->GFxLogBase<GASEnvironment>::LogAction(a0); }
#pragma dont_inline reset
void flush_196() {}

// 0x804769B0, size 0x14, line 207
GFxASCharacter *GFxCharacter::GetASRootMovie() const {
    GFxASCharacter *t1 = this->pParent;
    return t1->GetASRootMovie();
}

#ifdef NON_MATCHING
// 0x804769D0, size 0x1E4, line 4819. Compiles, but does not match the original code.
bool GASEnvironment::FindOwnerOfMember(const GASString &varname, GASValue *presult, const std::garray<GASWithStackEntry> *pwithStack) const {
    if (!presult) {
        return false;
    }
    if (pwithStack) {
        int i = pwithStack->Size - 1;
        int v1;
        int v2;
        bool v3;
        for (v1 = i * 12; i >= 0; i--, v1 -= 12) {
            if (*(unsigned char *)((char *)pwithStack->Buffer + v1 + 0x4)) {
                v2 = *(int *)((char *)pwithStack->Buffer + v1);
                if (v2) {
                    v2 += 16;
                }
            } else {
                v2 = *(int *)((char *)pwithStack->Buffer + v1);
                if (v2) {
                    v2 += 100;
                }
            }
            if (v2) {
                if (((VObj_0_9_353B *)v2)->f9((GASStringContext *)&this->StringContext, (int)&varname, 0)) {
                    int t1 = ((VObj_0_2_005A *)v2)->f2();
                    v3 = false;
                    if ((unsigned int)(t1 - 2) <= 2) {
                        v3 = true;
                    }
                    if (v3) {
                        if (v2) {
                            v2 -= 100;
                        }
                        presult->SetAsCharacter((GFxASCharacter *)v2);
                    } else {
                        if (v2) {
                            v2 -= 16;
                        }
                        presult->SetAsObject((GASObject *)v2);
                    }
                    return true;
                }
            }
        }
    }
    if (!this->Target) {
        return false;
    }
    if (this->Target->HasMember((GASStringContext *)&this->StringContext, varname, false)) {
        presult->SetAsCharacter(this->Target);
        return true;
    }
    GASObject *t2 = this->StringContext.pContext->pGlobal.pObject;
    if (t2) {
        if (t2->HasMember((GASStringContext *)&this->StringContext, varname, false)) {
            presult->SetAsObject(t2);
            return true;
        }
    }
    return false;
}
#endif

// 0x80476BC0, size 0x24C, TODO: SetVariable__14GASEnvironmentFRC9GASStringRC8GASValuePCQ23std27garray<17GASWithStackEntry>b
#ifdef NON_MATCHING
// 0x80476E10, size 0x178, line 4913. Compiles, but does not match the original code.
static inline void *SetVariableRaw_l1(void *v3, const std::garray<GASWithStackEntry> *pwithStack, int i) {
    void *v4;
    if (pwithStack->Buffer[i].IsObject) {
        if (pwithStack->Buffer[i].pObjectOrChar.pObject) {
            v3 = (void *)((char *)pwithStack->Buffer[i].pObjectOrChar.pObject + 0x10);
        } else {
            v3 = pwithStack->Buffer[i].pObjectOrChar.pObject;
        }
    } else {
        if (pwithStack->Buffer[i].pObjectOrChar.pObject) {
            v4 = (void *)((char *)pwithStack->Buffer[i].pObjectOrChar.pObject + 0x64);
        } else {
            v4 = pwithStack->Buffer[i].pObjectOrChar.pObject;
        }
        v3 = v4;
    }
    return v3;
}
void GASEnvironment::SetVariableRaw(const GASString &varname, const GASValue &val, const std::garray<GASWithStackEntry> *pwithStack) {
    GASPropFlags loc_8;
    if (pwithStack) {
        int i = pwithStack->Size - 1;
        void *v3;
        for (; i >= 0; i--) {
            v3 = SetVariableRaw_l1(v3, pwithStack, i);
            GASValue dummy;
            if (v3) {
                if (((VObj_0_4_C7E1 *)v3)->f4(this, (int)&varname, &dummy)) {
                    int tmp2;
                    *((unsigned char *)&tmp2) = 0;
                    ((VObj_0_3_C5F2 *)v3)->f3(this, (int)&varname, (int)&val, &tmp2);
                    if (dummy.T.Type >= 4) {
                        dummy.DropRefs();
                        return;
                    }
                    return;
                }
            }
        }
        GASValue *t1 = this->FindLocal(varname);
        if (t1) {
            t1->operator=(val);
            return;
        }
        loc_8.Flags = 0;
        this->Target->SetMember(this, varname, val, loc_8);
    } else {
        GASValue *t2 = this->FindLocal(varname);
        if (t2) {
            t2->operator=(val);
            return;
        }
        loc_8.Flags = 0;
        this->Target->SetMember(this, varname, val, loc_8);
    }
}
#endif

// 0x80476F90, size 0x8C, line 4948
void GASEnvironment::SetLocal(const GASString &varname, const GASValue &val) {
    if (this->LocalFrames.Size && this->LocalFrames.Buffer[this->LocalFrames.Size - true].pObject) {
        GASValue *t1 = this->FindLocal(varname);
        if (!t1) {
            this->AddLocal(varname, val);
            return;
        }
        t1-> operator=(val);
    }
}

// 0x80477020, size 0x10C, TODO: AddLocal__14GASEnvironmentFRC9GASStringRC8GASValue
// 0x80477130, size 0x54
#pragma dont_inline on
void emit_197(std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0, const GASValue &a1) { p->std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::add(a0, a1); }
#pragma dont_inline reset
void flush_197() {}

// 0x80477190, size 0x2A0
#pragma dont_inline on
void emit_198(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_ref &a0, unsigned long a1) { p->add(a0, a1); }
#pragma dont_inline reset
void flush_198() {}

// 0x80477430, size 0x700
#pragma dont_inline on
void emit_199(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_199() {}

// 0x80477B30, size 0xC
#pragma dont_inline on
void emit_200(const std::ghash_node<GASString, GASValue, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, GASValue, GASStringHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_200() {}

// 0x80477B40, size 0xE8
#pragma dont_inline on
void emit_201(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_201() {}

// 0x80477C30, size 0x78
#pragma dont_inline on
void emit_202(std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_202() {}

// 0x80477CB0, size 0x400
#pragma dont_inline on
void emit_203(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GASValue, GASStringHashFunctor> &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_203() {}

// 0x804780B0, size 0x14
#pragma dont_inline on
void emit_204(const std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_204() {}

// 0x804780D0, size 0x14
#pragma dont_inline on
void emit_205(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_205() {}

// 0x804780F0, size 0xC
#pragma dont_inline on
void emit_206(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_206() {}

// 0x80478100, size 0xC8
#pragma dont_inline on
void emit_207(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_207() {}

// 0x804781D0, size 0x10
#pragma dont_inline on
void emit_208(const std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf *p, const std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_ref &a0) { p->std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_208() {}

// 0x804781E0, size 0x1C
#pragma dont_inline on
void emit_209(const std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::iterator *p) { p->std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::iterator::operator->(); }
#pragma dont_inline reset
void flush_209() {}

// 0x80478200, size 0xD0
#pragma dont_inline on
void emit_210(const std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::const_iterator *p, const std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::const_iterator &a0) { p->std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::const_iterator::operator!=(a0); }
#pragma dont_inline reset
void flush_210() {}

// 0x804782D0, size 0x20
#pragma dont_inline on
void emit_211(std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p) { p->std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::end(); }
#pragma dont_inline reset
void flush_211() {}

// 0x804782F0, size 0x14
#pragma dont_inline on
void emit_212(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::iterator *p, const std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::iterator &a0) { ::new (p) std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> >::iterator(a0); }
#pragma dont_inline reset
void flush_212() {}

// 0x80478310, size 0x74
#pragma dont_inline on
void emit_213(GASStringHash<GASValue> *p, const GASString &a0, bool a1) { p->GASStringHash<GASValue>::find_CaseCheck(a0, a1); }
#pragma dont_inline reset
void flush_213() {}

// 0x80478390, size 0x13C
#pragma dont_inline on
void emit_214(std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString::NoCaseKey &a0) { p->find_alt(a0); }
#pragma dont_inline reset
void flush_214() {}

// 0x804784D0, size 0xE8
#pragma dont_inline on
void emit_215(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p, const GASString &a0) { p->find_alt(a0); }
#pragma dont_inline reset
void flush_215() {}

// 0x804785C0, size 0x90, line 4995
void GASEnvironment::DeclareLocal(const GASString &varname) {
    if (this->LocalFrames.Size && this->LocalFrames.Buffer[this->LocalFrames.Size - true].pObject) {
        if (this->FindLocal(varname)) {
            return;
        }
        this->AddLocal(varname, GASValue());
    }
}

#ifdef NON_MATCHING
// 0x80478650, size 0x1C, line 5018. Compiles, but does not match the original code.
bool GASEnvironment::GetMember(const GASString &a0, GASValue *a1) const {
    if (this->StringContext.SWFVersion > 6) {
        return this->Variables.get(a0, a1);
    }
    return this->Variables.get_CaseInsensitive(a0, a1);
}
#endif

// 0x80478670, size 0x84
#pragma dont_inline on
void emit_216(const GASStringHash<GASValue> *p, const GASString &a0, GASValue *a1) { p->GASStringHash<GASValue>::get_CaseInsensitive(a0, a1); }
#pragma dont_inline reset
void flush_216() {}

// 0x80478700, size 0x124
#pragma dont_inline on
void emit_217(const std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p, const GASString::NoCaseKey &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_217() {}

// 0x80478830, size 0x114
#pragma dont_inline on
void emit_218(const std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0, GASValue *a1) { p->std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::get(a0, a1); }
#pragma dont_inline reset
void flush_218() {}

// 0x80478950, size 0x160, TODO: DeleteMember__14GASEnvironmentFRC9GASString
// 0x80478AB0, size 0x214
#pragma dont_inline on
void emit_219(GASStringHash<GASValue> *p, const GASString &a0) { p->GASStringHash<GASValue>::remove_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_219() {}

// 0x80478CD0, size 0x1E4
#pragma dont_inline on
void emit_220(std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0) { p->std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::remove(a0); }
#pragma dont_inline reset
void flush_220() {}

// 0x80478EC0, size 0x54
#pragma dont_inline on
void emit_221(GASStringHash<GASValue> *p, const GASString &a0) { p->GASStringHash<GASValue>::find_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_221() {}

// 0x80478F20, size 0x134
#pragma dont_inline on
void emit_222(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p, const GASString::NoCaseKey &a0) { p->find_alt(a0); }
#pragma dont_inline reset
void flush_222() {}

// 0x80479060, size 0xF4
#pragma dont_inline on
void emit_223(std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0) { p->std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::find(a0); }
#pragma dont_inline reset
void flush_223() {}

// 0x80479160, size 0x1EC, TODO: VisitMembers__14GASEnvironmentCFPQ218GASObjectInterface13MemberVisitorUi
#ifdef NON_MATCHING
// 0x80479350, size 0x64, line 5047. Compiles, but does not match the original code.
GASValue *GASEnvironment::LocalRegisterPtr(unsigned int a0) {
    unsigned long t1 = this->LocalRegister.Size;
    if (a0 >= t1) {
        this->LogError("Invalid local register %d, stack only has %d entries\n");
        return this->GlobalRegister;
    }
    GASValue *t2 = this->LocalRegister.Buffer;
    unsigned int t3 = t1 - a0 - 1;
    return &t2[t3];
}
#endif

// 0x804793C0, size 0xC8
#pragma dont_inline on
void emit_224(const GFxLogBase<GASEnvironment> *p, const char *a0) { p->GFxLogBase<GASEnvironment>::LogError(a0); }
#pragma dont_inline reset
void flush_224() {}

// 0x80479490, size 0x160, TODO: FindLocal__14GASEnvironmentCFRC9GASString
// 0x804795F0, size 0x60
#pragma dont_inline on
void emit_225(GASStringHash<GASValue> *p, const GASString &a0) { p->GASStringHash<GASValue>::get_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_225() {}

// 0x80479650, size 0x124
#pragma dont_inline on
void emit_226(std::ghash_set<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghash_node<GASString, GASValue, GASStringHashFunctor>::node_hashf> > *p, const GASString::NoCaseKey &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_226() {}

// 0x80479780, size 0xE4
#pragma dont_inline on
void emit_227(std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0) { p->std::ghash<GASString, GASValue, GASStringHashFunctor, std::ghash_node<GASString, GASValue, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::get(a0); }
#pragma dont_inline reset
void flush_227() {}

// 0x80479870, size 0x160, TODO: FindLocal__14GASEnvironmentFRC9GASString
// 0x804799D0, size 0x178, TODO: FindLocal__14GASEnvironmentCFRC9GASStringP8GASValue
// 0x80479B50, size 0x28, line 5126
GASLocalFrame *GASEnvironment::GetTopLocalFrame(int a0) const {
    unsigned int t1 = this->LocalFrames.Size - a0;
    if (t1) {
        return this->LocalFrames.Buffer[t1 - 1].pObject;
    }
    return 0;
}

// 0x80479B80, size 0x288, TODO: CreateNewLocalFrame__14GASEnvironmentFv
// 0x80479E10, size 0xF4
#pragma dont_inline on
void emit_228(GASStringHash<GASValue> *p) { p->GASStringHash<GASValue>::~GASStringHash(); }
#pragma dont_inline reset
void flush_228() {}

// 0x80479F10, size 0xF0
#pragma dont_inline on
void emit_229(std::ghash_uncached<GASString, GASValue, GASStringHashFunctor> *p) { p->std::ghash_uncached<GASString, GASValue, GASStringHashFunctor>::~ghash_uncached(); }
#pragma dont_inline reset
void flush_229() {}

// 0x8047A000, size 0x58
#pragma dont_inline on
void emit_230(GRefCountBase<GASLocalFrame> *p) { p->GRefCountBase<GASLocalFrame>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_230() {}

#ifdef NON_MATCHING
// 0x8047A060, size 0x1FC, line 5158. Compiles, but does not match the original code.
bool GASEnvironment::ParsePath(GASStringContext *psc, const GASString &varPath, GASString *ppath, GASString *pvar) {
    char *t1 = varPath.pNode->pData;
    int colonIndex = -1;
    char *t2 = strchr(t1, 58);
    if (t2) {
        colonIndex = (int)t2 - (int)t1;
    } else {
        char *t3 = strrchr(t1, 46);
        if (t3) {
            colonIndex = (int)t3 - (int)t1;
        } else if (!strrchr(t1, 47)) {
            return false;
        }
    }
    if (colonIndex >= 0) {
        pvar->operator=(psc->CreateString(&t1[colonIndex] + 1));
    } else {
        pvar->operator=(*(const GASString *)psc->pContext->Builtins);
    }
    if (colonIndex > 0 && (&varPath.pNode->pData[colonIndex])[-1] == 47) {
        colonIndex--;
    }
    if (colonIndex >= 0) {
        ppath->operator=(psc->CreateString(varPath.pNode->pData, colonIndex));
    } else {
        ppath->operator=(varPath);
    }
    return true;
}
#endif

// 0x8047A260, size 0xC
#pragma dont_inline on
void emit_231(const GASStringContext *p, const char *a0, unsigned long a1) { p->GASStringContext::CreateString(a0, a1); }
#pragma dont_inline reset
void flush_231() {}

// 0x8047A270, size 0xA8, TODO: IsPath__14GASEnvironmentFRC9GASString
// 0x8047A320, size 0xA8, line 5234
GFxASCharacter *GASEnvironment::FindTargetByValue(const GASValue &a0) {
    unsigned char t1 = a0.T.Type;
    if ((int)t1 == 6) {
        return a0.ToASCharacter(this);
    }
    if ((int)t1 == 4) {
        GFxASCharacter *t2 = this->FindTarget(a0.ToString(this, -1), 0);
        return t2;
    }
    this->LogError("Error: invalid path; neither string nor object\n");
    return 0;
}

// 0x8047A3D0, size 0x890, TODO: FindVariable__14GASEnvironmentCFRC9GASStringP8GASValuePCQ23std27garray<17GASWithStackEntry>PP14GFxASCharacterP8GASValuebP9GASString
// 0x8047AC60, size 0x18
#pragma dont_inline on
void emit_232(GASStringManager *p) { p->GASStringManager::CreateEmptyString(); }
#pragma dont_inline reset
void flush_232() {}

// 0x8047AC80, size 0x8, line 495
GFxASCharacter *GFxASCharacter::GetRelativeTarget(const GASString &a0) {
    return 0;
}

#ifdef NON_MATCHING
// 0x8047AC90, size 0x250, line 5525. Compiles, but does not match the original code.
GFxASCharacter *GASEnvironment::FindTarget(const GASString &path, unsigned int excludeFlags) const {
    char *v3;
    char *v4;
    GFxASCharacter *env;
    char *p;
    if (!(int)path.pNode->Size) {
        if (this->IsInvalidTarget) {
            return 0;
        }
        return this->Target;
    }
    env = this->Target;
    p = path.pNode->pData;
    GASString subpart(this->StringContext.pContext->Builtins[0].pNode);
    if (*p == 47) {
        env = env->GetASRootMovie();
        p++;
    }
    while (true) {
        for (v3 = p; *v3; v3++) {
            if (*v3 == 46 && v3[1] == 46) {
                v3++;
            } else if ((unsigned char)(*v3 - 46) <= 1) {
                v4 = v3;
                goto lab15_2;
            }
        }
        v4 = 0;
        lab15_2:;
        if (v4 == p) {
            if (!(excludeFlags & 4)) {
                this->LogError("Error: invalid path '%s'\n", path.pNode->pData);
                break;
            }
            break;
        }
        if (v4) {
            GASString tmp2 = this->CreateString(p, (int)v4 - (int)p);
            tmp2.pNode->RefCount++;
            subpart.pNode = tmp2.pNode;
        } else {
            GASString tmp1 = this->CreateString(p);
            tmp1.pNode->RefCount++;
            subpart.pNode = tmp1.pNode;
        }
        if ((int)subpart.pNode->Size) {
            env = env->GetRelativeTarget(subpart);
        }
        if (!env || !v4) {
            break;
        }
        p = v4 + 1;
    }
    return env;
}
#endif

// 0x8047AEE0, size 0x408, TODO: OperatorNew__14GASEnvironmentFRC14GASFunctionRefii
#ifdef NON_MATCHING
// 0x8047B2F0, size 0xA4, line 305. Compiles, but does not match the original code.
GASFunctionRef GASObjectInterface::Get_constructor(GASStringContext *a0) {
    GASValue val;
    GASFunctionRef ret_;
    if (this->GetMemberRaw(a0, a0->GetBuiltin((GASBuiltinType)63), &val)) {
        ret_ = val.ToFunction();
        if (val.T.Type >= 4) {
            val.DropRefs();
        }
    } else {
        ret_.Init(0, 0);
        if (val.T.Type >= 4) {
            val.DropRefs();
        }
    }
    return ret_;
}
#endif

// 0x8047B3A0, size 0x8, line 462
GASObject *GASFunctionObject::CreateNewObject(GASStringContext *a0) const {
    return 0;
}

// 0x8047B3B0, size 0xE4, TODO: OperatorNew__14GASEnvironmentFRC9GASStringii
#ifdef NON_MATCHING
// 0x8047B4A0, size 0xB4, line 5652. Compiles, but does not match the original code.
GASFunctionRef GASEnvironment::GetConstructor(GASBuiltinType a0) {
    GASValue ctor;
    GASFunctionRef ret_;
    if (this->StringContext.pContext->pGlobal.pObject->GetMemberRaw(&this->StringContext, *(const GASString *)&this->StringContext.pContext->Builtins[a0], &ctor) && ctor.T.Type == 7) {
        ret_ = ctor.ToFunction();
        if (ctor.T.Type >= 4) {
            ctor.DropRefs();
        }
    } else {
        ret_.Init(0, 0);
        if (ctor.T.Type >= 4) {
            ctor.DropRefs();
        }
    }
    return ret_;
}
#endif

// 0x8047B560, size 0x1C8, TODO: ForceReleaseLocalFrames__14GASEnvironmentFv
#ifdef NON_MATCHING
// 0x8047B730, size 0x118, line 5678. Compiles, but does not match the original code.
GASValue GASEnvironment::PrimitiveToTempObject(int index) {
    GASValue *t1 = this->Stack.pPageStart;
    int v2 = 0;
    int t2 = (this->Stack.Pages.Size - 1) << 5;
    int t3 = ((int)this->Stack.pCurrent - (int)t1) / 16 + t2;
    if ((unsigned int)index <= t3) {
        v2 = *(int *)((char *)this->Stack.Pages.Buffer + (((t3 - index) >> 3) & 0x1ffffffc)) + (((t3 - index) & 31) << 4);
    }
    GASValue *v4;
    GASValue ret_;
    switch (*(unsigned char *)v2) {
    default: {
        v4 = &ret_;
        index = 0;
        ret_.T.Type = index;
        break;
    }
    case 2:
    case 3:
    case 4: {
        int tmp1;
        ((GASEnvironment *)&tmp1)->OperatorNew(*(const GASString *)this, (int)&this->StringContext.pContext->Builtins[*(unsigned char *)v2], 1);
        __ct__8GASValueFP9GASObject(&ret_, (void *)tmp1);
        int t4 = tmp1;
        if (t4) {
            int t5 = ((int (*)())*(int *)((char *)*(int *)((char *)t4 + 0x4) + 0x4))();
            v4 = (GASValue *)t5;
        } else {
            v4 = (GASValue *)t4;
        }
        break;
    }
    }
    return ret_;
}
#endif

// 0x8047B850, size 0x348, TODO: RecursionGuardStart__14GASEnvironmentFQ214GASEnvironment13RecursionTypePCvi
// 0x8047BBA0, size 0xAC
#pragma dont_inline on
void emit_233(std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_233() {}

// 0x8047BC50, size 0x280
#pragma dont_inline on
void emit_234(std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> > *p, const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_ref &a0) { p->set(a0); }
#pragma dont_inline reset
void flush_234() {}

// 0x8047BED0, size 0x4
#pragma dont_inline on
void emit_235(std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_235() {}

// 0x8047BEE0, size 0x24
#pragma dont_inline on
void emit_236(std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> > *p, const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_ref &a0) { p->std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::operator=(a0); }
#pragma dont_inline reset
void flush_236() {}

// 0x8047BF10, size 0x24
#pragma dont_inline on
void emit_237(std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> *p, const std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf>(a0); }
#pragma dont_inline reset
void flush_237() {}

// 0x8047BF40, size 0xC
#pragma dont_inline on
void emit_238(const std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_238() {}

// 0x8047BF50, size 0x20
#pragma dont_inline on
void emit_239(std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> *p, const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> > &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_239() {}

// 0x8047BF70, size 0x24
#pragma dont_inline on
void emit_240(std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> > *p, const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_ref &a0) { ::new (p) std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >(a0); }
#pragma dont_inline reset
void flush_240() {}

// 0x8047BFA0, size 0x14
#pragma dont_inline on
void emit_241(const std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_241() {}

// 0x8047BFC0, size 0x14
#pragma dont_inline on
void emit_242(std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_242() {}

// 0x8047BFE0, size 0x7B4
#pragma dont_inline on
void emit_243(std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_243() {}

// 0x8047C7A0, size 0x8
#pragma dont_inline on
void emit_244(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf *p, const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> > &a0) { p->std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_244() {}

// 0x8047C7B0, size 0x1C
#pragma dont_inline on
void emit_245(std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> > *p, const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> > &a0) { ::new (p) std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >(a0); }
#pragma dont_inline reset
void flush_245() {}

// 0x8047C7D0, size 0x61C
#pragma dont_inline on
void emit_246(std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_246() {}

// 0x8047CDF0, size 0x8
#pragma dont_inline on
void emit_247(const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> > *p) { p->std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::get_hash(); }
#pragma dont_inline reset
void flush_247() {}

// 0x8047CE00, size 0x14, TODO: __ct__Q214GASEnvironment14RecursionDescrFRCQ214GASEnvironment14RecursionDescr
// 0x8047CE20, size 0xC
#pragma dont_inline on
void emit_248(std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_248() {}

// 0x8047CE30, size 0x3E8
#pragma dont_inline on
void emit_249(std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> > *p, const std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> > &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_249() {}

// 0x8047D220, size 0xC
#pragma dont_inline on
void emit_250(std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> >(); }
#pragma dont_inline reset
void flush_250() {}

// 0x8047D230, size 0x84
#pragma dont_inline on
void emit_251(std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_althashf, std::ghashset_entry<std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_251() {}

// 0x8047D2C0, size 0x8
#pragma dont_inline on
void emit_252(const std::gidentity_hash<const void *> *p, const void *const &a0) { p->std::gidentity_hash<const void *>::operator()(a0); }
#pragma dont_inline reset
void flush_252() {}

// 0x8047D2D0, size 0xC
#pragma dont_inline on
void emit_253(std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_ref *p, const void *const &a0, const GASEnvironment::RecursionDescr &a1) { ::new (p) std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_253() {}

// 0x8047D2E0, size 0x200, TODO: RecursionGuardEnd__14GASEnvironmentFQ214GASEnvironment13RecursionTypePCv
// 0x8047D4E0, size 0x18
#pragma dont_inline on
void emit_254(std::garray_base<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *, std::garray<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *> > *p) { p->std::garray_base<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *, std::garray<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *> >::back(); }
#pragma dont_inline reset
void flush_254() {}

// 0x8047D500, size 0x22C
#pragma dont_inline on
void emit_255(GASPagedStack<GPtr<GASFunctionObject>, 32> *p, unsigned int a0) { p->GASPagedStack<GPtr<GASFunctionObject>, 32>::Pop(a0); }
#pragma dont_inline reset
void flush_255() {}

// 0x8047D730, size 0x28
#pragma dont_inline on
void emit_256(const GASPagedStack<GPtr<GASFunctionObject>, 32> *p) { p->GASPagedStack<GPtr<GASFunctionObject>, 32>::TopIndex(); }
#pragma dont_inline reset
void flush_256() {}

// 0x8047D760, size 0x18
#pragma dont_inline on
void emit_257(std::garray_base<GASPagedStack<GASValue, 32>::Page *, std::garray<GASPagedStack<GASValue, 32>::Page *> > *p) { p->std::garray_base<GASPagedStack<GASValue, 32>::Page *, std::garray<GASPagedStack<GASValue, 32>::Page *> >::back(); }
#pragma dont_inline reset
void flush_257() {}

#ifdef NON_MATCHING
// 0x8047D780, size 0x30, line 5759. Compiles, but does not match the original code.
GASBuiltinType GFxEventId::GetFunctionNameBuiltinType() const {
    static GASBuiltinType functionTypes[30] = { (GASBuiltinType)74, (GASBuiltinType)75, (GASBuiltinType)76, (GASBuiltinType)77, (GASBuiltinType)78, (GASBuiltinType)79, (GASBuiltinType)80, (GASBuiltinType)81, (GASBuiltinType)82, (GASBuiltinType)83, (GASBuiltinType)84, (GASBuiltinType)85, (GASBuiltinType)86, (GASBuiltinType)87, (GASBuiltinType)88, (GASBuiltinType)89, (GASBuiltinType)91, (GASBuiltinType)92, (GASBuiltinType)93, (GASBuiltinType)94, (GASBuiltinType)95, (GASBuiltinType)96, (GASBuiltinType)97, (GASBuiltinType)98, (GASBuiltinType)99, (GASBuiltinType)100, (GASBuiltinType)101, (GASBuiltinType)102, (GASBuiltinType)103, (GASBuiltinType)104 };
    switch (this->Id) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
        return functionTypes[this->Id & 255];
    default:
        return (GASBuiltinType)32;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8047D7B0, size 0x50, line 5808. Compiles, but does not match the original code.
GASString GFxEventId::GetFunctionName(GASStringContext *a0) const {
    static GASBuiltinType functionTypes[30] = { (GASBuiltinType)74, (GASBuiltinType)75, (GASBuiltinType)76, (GASBuiltinType)77, (GASBuiltinType)78, (GASBuiltinType)79, (GASBuiltinType)80, (GASBuiltinType)81, (GASBuiltinType)82, (GASBuiltinType)83, (GASBuiltinType)84, (GASBuiltinType)85, (GASBuiltinType)86, (GASBuiltinType)87, (GASBuiltinType)88, (GASBuiltinType)89, (GASBuiltinType)91, (GASBuiltinType)92, (GASBuiltinType)93, (GASBuiltinType)94, (GASBuiltinType)95, (GASBuiltinType)96, (GASBuiltinType)97, (GASBuiltinType)98, (GASBuiltinType)99, (GASBuiltinType)100, (GASBuiltinType)101, (GASBuiltinType)102, (GASBuiltinType)103, (GASBuiltinType)104 };
    GASBuiltinType v1;
    switch (this->Id) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29: {
        v1 = functionTypes[this->Id & 255];
        break;
    }
    default: {
        v1 = (GASBuiltinType)32;
        break;
    }
    }
    return GASString(a0->pContext->Builtins[v1].pNode);
}
#endif

// 0x8047D800, size 0xB4, line 5814
int GFxEventId::ConvertToButtonKeyCode() const {
    int kc = 0;
    switch (this->KeyCode) {
    case 37: {
        kc = 1;
        break;
    }
    case 39: {
        kc = 2;
        break;
    }
    case 36: {
        kc = 3;
        break;
    }
    case 35: {
        kc = 4;
        break;
    }
    case 45: {
        kc = 5;
        break;
    }
    case 46: {
        kc = 6;
        break;
    }
    case 8: {
        kc = 8;
        break;
    }
    case 13: {
        kc = 13;
        break;
    }
    case 38: {
        kc = 14;
        break;
    }
    case 40: {
        kc = 15;
        break;
    }
    case 33: {
        kc = 16;
        break;
    }
    case 34: {
        kc = 17;
        break;
    }
    case 9: {
        kc = 18;
        break;
    }
    case 27: {
        kc = 19;
        break;
    }
    case 10:
    case 11:
    case 12:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 41:
    case 42:
    case 43:
    case 44:
    default: {
        if (this->AsciiCode >= 32) {
            kc = this->AsciiCode;
        }
        break;
    }
    }
    return kc;
}

// 0x8047D8C0, size 0x1FC, TODO: ReleaseFramesForLocalFuncs__13GASLocalFrameFv
// 0x8047DAC0, size 0x1E8
#pragma dont_inline on
void emit_258(std::ghash_set<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_althashf, std::ghashset_entry<std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >::node_hashf> > *p, GASFunctionObject *const &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_258() {}

// 0x8047DCB0, size 0x6F8, TODO: LogDisasm__9GFxDisasmFPCUc
// 0x8047E3B0, size 0xB0, line 1833
void GFxDisasm::Log(const char *a0, ...) {
    __va_list_struct argList[1];
    __builtin_va_info(argList);
    this->pLog->LogMessageVarg(this->MsgType, a0, argList);
}

// 0x8047E460, size 0x7C
#pragma dont_inline on
void emit_259(GASDoInitAction *p) { p->GASDoInitAction::~GASDoInitAction(); }
#pragma dont_inline reset
void flush_259() {}

// 0x8047E4E0, size 0xB0
#pragma dont_inline on
void emit_260(GASGlobalObject *p) { p->GASGlobalObject::~GASGlobalObject(); }
#pragma dont_inline reset
void flush_260() {}

// 0x8047E590, size 0x5C
#pragma dont_inline on
void emit_261(GASStringHash<GASObject::Watchpoint> *p) { p->GASStringHash<GASObject::Watchpoint>::~GASStringHash(); }
#pragma dont_inline reset
void flush_261() {}

// 0x8047E5F0, size 0x180
#pragma dont_inline on
void emit_262(GASKeyAsObject *p) { p->GASKeyAsObject::~GASKeyAsObject(); }
#pragma dont_inline reset
void flush_262() {}

// 0x8047E770, size 0x60
#pragma dont_inline on
void emit_263(GASKeyAsObject::KeyListener *p) { p->GASKeyAsObject::KeyListener::~KeyListener(); }
#pragma dont_inline reset
void flush_263() {}

// 0x8047E7D0, size 0x10C, TODO: __dt__14GASSuperObjectFv
// 0x8047E8E0, size 0x58, TODO: __dt__23GASCustomFunctionObjectFv
// 0x8047E940, size 0xE0
#pragma dont_inline on
void emit_264(const GFxLogBase<GFxLog> *p, const char *a0) { p->GFxLogBase<GFxLog>::LogScriptError(a0); }
#pragma dont_inline reset
void flush_264() {}

// 0x8047EA20, size 0x8
#pragma dont_inline on
void emit_265(const GFxLogBase<GFxLog> *p) { p->GFxLogBase<GFxLog>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_265() {}

// 0x8047EA30, size 0x8
#pragma dont_inline on
void emit_266(const GFxLogBase<GASFnCall> *p) { p->GFxLogBase<GASFnCall>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_266() {}

// 0x8047EA40, size 0x8
#pragma dont_inline on
void emit_267(const GFxLogBase<GFxActionLogger> *p) { p->GFxLogBase<GFxActionLogger>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_267() {}

// 0x8047EA50, size 0x4, line 343
void GFxKeyboardState::IListener::OnKeyDown(GASStringContext *a0, int a1, unsigned char a2, unsigned long a3) {
}

// 0x8047EA60, size 0x4, line 345
void GFxKeyboardState::IListener::OnKeyUp(GASStringContext *a0, int a1, unsigned char a2, unsigned long a3) {
}

// 0x8047EA70, size 0xD0
#pragma dont_inline on
void emit_268(GASActionBufferData *p) { p->GASActionBufferData::~GASActionBufferData(); }
#pragma dont_inline reset
void flush_268() {}

// 0x8047EB40, size 0x54, line 503
GASObject *GASCustomFunctionObject::CreateNewObject(GASStringContext *a0) const {
    void *t1 = GMemory::Alloc(48);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        void *t2 = __ct__9GASObjectFP16GASStringContext(t1, 0);
        return (GASObject *)t2;
    }
    return (GASObject *)t1;
}

// 0x8047EBA0, size 0x8, line 445
GASObjectInterface::ObjectType GASFunctionObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)21;
}

// 0x8047EBB0, size 0x10C
#pragma dont_inline on
void emit_269(GASLocalFrame *p) { p->GASLocalFrame::~GASLocalFrame(); }
#pragma dont_inline reset
void flush_269() {}

// 0x8047ECC0, size 0x2A8
#pragma dont_inline on
void emit_270(GASEnvironment *p) { p->GASEnvironment::~GASEnvironment(); }
#pragma dont_inline reset
void flush_270() {}

// 0x8047EF70, size 0x40
#pragma dont_inline on
void emit_271(GFxLogBase<GASEnvironment> *p) { p->GFxLogBase<GASEnvironment>::~GFxLogBase(); }
#pragma dont_inline reset
void flush_271() {}

// 0x8047EFB0, size 0x150
#pragma dont_inline on
void emit_272(GASPagedStack<GASValue, 32> *p) { p->GASPagedStack<GASValue, 32>::~GASPagedStack(); }
#pragma dont_inline reset
void flush_272() {}

// 0x8047F100, size 0xE8
#pragma dont_inline on
void emit_273(std::garray<GASValue> *p) { p->std::garray<GASValue>::~garray(); }
#pragma dont_inline reset
void flush_273() {}

// 0x8047F1F0, size 0x160
#pragma dont_inline on
void emit_274(GASPagedStack<GPtr<GASFunctionObject>, 32> *p) { p->GASPagedStack<GPtr<GASFunctionObject>, 32>::~GASPagedStack(); }
#pragma dont_inline reset
void flush_274() {}

// 0x8047F350, size 0x214
#pragma dont_inline on
void emit_275(GASPagedStack<GPtr<GASFunctionObject>, 32> *p) { p->GASPagedStack<GPtr<GASFunctionObject>, 32>::Pop1(); }
#pragma dont_inline reset
void flush_275() {}

// 0x8047F570, size 0x130
#pragma dont_inline on
void emit_276(std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > > > *p) { p->std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > > >::~garray(); }
#pragma dont_inline reset
void flush_276() {}

// 0x8047F6A0, size 0xF8
#pragma dont_inline on
void emit_277(std::garray<GPtr<GASLocalFrame> > *p) { p->std::garray<GPtr<GASLocalFrame> >::~garray(); }
#pragma dont_inline reset
void flush_277() {}

// 0x8047F7A0, size 0xB0
#pragma dont_inline on
void emit_278(std::garray<GASPagedStack<GASValue, 32>::Page *> *p) { p->std::garray<GASPagedStack<GASValue, 32>::Page *>::~garray(); }
#pragma dont_inline reset
void flush_278() {}

// 0x8047F850, size 0x10
#pragma dont_inline on
void emit_279(GASPagedStack<GASValue, 32> *p, GASPagedStack<GASValue, 32>::Page *a0) { p->GASPagedStack<GASValue, 32>::ReleasePage(a0); }
#pragma dont_inline reset
void flush_279() {}

// 0x8047F860, size 0x4
#pragma dont_inline on
void emit_280(GNewOverrideBase *p, void *a0) { GNewOverrideBase::operator delete(a0); }
#pragma dont_inline reset
void flush_280() {}

// 0x8047F870, size 0xB0
#pragma dont_inline on
void emit_281(std::garray<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *> *p) { p->std::garray<GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *>::~garray(); }
#pragma dont_inline reset
void flush_281() {}

// 0x8047F920, size 0x10
#pragma dont_inline on
void emit_282(GASPagedStack<GPtr<GASFunctionObject>, 32> *p, GASPagedStack<GPtr<GASFunctionObject>, 32>::Page *a0) { p->GASPagedStack<GPtr<GASFunctionObject>, 32>::ReleasePage(a0); }
#pragma dont_inline reset
void flush_282() {}

// 0x8047F930, size 0x130
#pragma dont_inline on
void emit_283(std::garray_base<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > >, std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > > > > *p) { p->std::garray_base<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > >, std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > > > >::~garray_base(); }
#pragma dont_inline reset
void flush_283() {}

// 0x8047FA60, size 0x8, line 256
bool GASSuperObject::IsSuper() const {
    return true;
}

// 0x8047FA70, size 0xC, line 264
GASFunctionRef GASSuperObject::Get__constructor__(GASStringContext *a0) {
    return GASFunctionRef(*(const GASFunctionRefBase *)((void *)((char *)this + 0x3c)));
}

// 0x8047FA80, size 0x14, line 228
bool GASSuperObject::GetMemberRaw(GASStringContext *a0, const GASString &a1, GASValue *a2) {
    int t1 = *(int *)((char *)this + 0x30);
    return ((VObj_C_32_1A5B *)t1)->f32(a0, (int)&a1, a2);
}

// 0x8047FAA0, size 0x14, line 220
bool GASSuperObject::SetMemberRaw(GASStringContext *a0, const GASString &a1, const GASValue &a2, const GASPropFlags &a3) {
    int t1 = *(int *)((char *)this + 0x30);
    return ((VObj_C_31_428D *)t1)->f31(a0, (int)&a1, (int)&a2, (int)&a3);
}

// 0x8047FAC0, size 0x14, line 248
bool GASSuperObject::HasMember(GASStringContext *a0, const GASString &a1, bool a2) {
    int t1 = *(int *)((char *)this + 0x30);
    return ((VObj_C_30_F813 *)t1)->f30(a0, (int)&a1, a2);
}

// 0x8047FAE0, size 0x14, line 244
void GASSuperObject::VisitMembers(GASStringContext *a0, GASObjectInterface::MemberVisitor *a1, unsigned int a2) const {
    ((VObj_C_29_663C *)*(int *)((char *)this + 0x30))->f29();
}

// 0x8047FB00, size 0x14, line 240
bool GASSuperObject::SetMemberFlags(GASStringContext *a0, const GASString &a1, unsigned char a2) {
    int t1 = *(int *)((char *)this + 0x30);
    return ((VObj_C_28_F813 *)t1)->f28(a0, (int)&a1, a2);
}

// 0x8047FB20, size 0x14, line 236
bool GASSuperObject::DeleteMember(GASStringContext *a0, const GASString &a1) {
    int t1 = *(int *)((char *)this + 0x30);
    return ((VObj_C_27_55A7 *)t1)->f27(a0, (int)&a1);
}

// 0x8047FB40, size 0x14, line 232
bool GASSuperObject::FindMember(GASStringContext *a0, const GASString &a1, GASMember *a2) {
    int t1 = *(int *)((char *)this + 0x30);
    return ((VObj_C_26_B530 *)t1)->f26(a0, (int)&a1, a2);
}

// 0x8047FB60, size 0x14, line 224
bool GASSuperObject::GetMember(GASEnvironment *a0, const GASString &a1, GASValue *a2) {
    int t1 = *(int *)((char *)this + 0x30);
    return ((VObj_C_25_634D *)t1)->f25(a0, (int)&a1, a2);
}

// 0x8047FB80, size 0x14, line 216
bool GASSuperObject::SetMember(GASEnvironment *a0, const GASString &a1, const GASValue &a2, const GASPropFlags &a3) {
    int t1 = *(int *)((char *)this + 0x30);
    return ((VObj_C_24_79DC *)t1)->f24(a0, (int)&a1, (int)&a2, (int)&a3);
}

// 0x8047FBA0, size 0x4, line 953
void GASExecuteTag::Execute(GFxSprite *a0) {
}

// 0x8047FBB0, size 0x10, line 954
void GASExecuteTag::ExecuteWithPriority(GFxSprite *a0, GFxActionPriority::Priority a1) {
    this->Execute(a0);
}

// 0x8047FBC0, size 0x8, line 959
bool GASExecuteTag::IsActionTag() const {
    return false;
}

// 0x8047FBD0, size 0x1CC, TODO: OnKeyDown__Q214GASKeyAsObject11KeyListenerFP16GASStringContextiUcUl
// 0x8047FDA0, size 0x1C
#pragma dont_inline on
void emit_284(GFxEventId *p, unsigned char a0, short a1, unsigned char a2, unsigned long a3) { ::new (p) GFxEventId(a0, a1, a2, a3); }
#pragma dont_inline reset
void flush_284() {}

// 0x8047FDC0, size 0x8
#pragma dont_inline on
void emit_285(const GASEnvironment *p) { p->GASEnvironment::GetSC(); }
#pragma dont_inline reset
void flush_285() {}

#ifdef NON_MATCHING
// 0x8047FDD0, size 0x40, line 259. Compiles, but does not match the original code.
bool GASObjectInterface::IsASCharacter() const {
    if ((unsigned int)(this->GetObjectType() - 2) > 2) {
        return false;
    }
    return true;
}
#endif

// 0x8047FE10, size 0xC
#pragma dont_inline on
void emit_286(GASValue *p) { ::new (p) GASValue(); }
#pragma dont_inline reset
void flush_286() {}

// 0x8047FE20, size 0x8
#pragma dont_inline on
void emit_287(const GPtr<GRefCountBaseImpl> *p) { p->GPtr<GRefCountBaseImpl>::operator GRefCountBaseImpl *(); }
#pragma dont_inline reset
void flush_287() {}

// 0x8047FE30, size 0x9C
#pragma dont_inline on
void emit_288(GWeakPtr<GRefCountBaseImpl> *p) { p->GWeakPtr<GRefCountBaseImpl>::operator GPtr<GRefCountBaseImpl>(); }
#pragma dont_inline reset
void flush_288() {}

// 0x8047FED0, size 0x10
#pragma dont_inline on
void emit_289(std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > > *p, unsigned long a0) { p->std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > >::operator[](a0); }
#pragma dont_inline reset
void flush_289() {}

// 0x8047FEE0, size 0x164
#pragma dont_inline on
void emit_290(std::garray<GASObjectInterface *> *p, const std::garray<GASObjectInterface *> &a0) { ::new (p) std::garray<GASObjectInterface *>(a0); }
#pragma dont_inline reset
void flush_290() {}

// 0x80480050, size 0x250
#pragma dont_inline on
void emit_291(std::garray<GWeakPtr<GRefCountBaseImpl> > *p, const std::garray<GWeakPtr<GRefCountBaseImpl> > &a0) { ::new (p) std::garray<GWeakPtr<GRefCountBaseImpl> >(a0); }
#pragma dont_inline reset
void flush_291() {}

// 0x804802A0, size 0x1CC, TODO: OnKeyUp__Q214GASKeyAsObject11KeyListenerFP16GASStringContextiUcUl
// 0x80480470, size 0x1AC, TODO: GetMember__14GASKeyAsObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x80480620, size 0x8, line 534
GASObjectInterface::ObjectType GASKeyAsObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)20;
}

// 0x80480630, size 0x34, TODO: Visit__32MemberVisitor$35568GFxAction_cppFRC9GASStringRC8GASValueUc
// 0x80480670, size 0x10, line 415
bool GASObject::DoesImplement(GASEnvironment *a0, const GASObject *a1) const {
    return this == a1;
}

// 0x80480680, size 0x8, line 424
GFxASCharacter *GASObject::GetASCharacter() const {
    return 0;
}

// 0x80480690, size 0x8, line 423
GFxASCharacter *GASObject::GetASCharacter() {
    return 0;
}

// 0x804806A0, size 0x98, line 1398
bool GASGlobalObject::GetMember(GASEnvironment *a0, const GASString &a1, GASValue *val) {
    if (a1.pNode == a0->StringContext.pContext->Builtins[57].pNode) {
        unsigned char t1 = this->pGC->GFxExtensions.Value;
        if (t1) {
            val->SetBool(t1 == 1);
            bool t2 = t1 == 1;
            return true;
        }
        val->SetUndefined();
        return false;
    }
    bool t3 = this->GASObject::GetMember(a0, a1, val);
    return t3;
}

// 0x80480740, size 0x200, TODO: SetMember__15GASGlobalObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x80480940, size 0x8, line 373
char *GASObject::GetTextValue(GASEnvironment *a0) const {
    return 0;
}

// 0x80480950, size 0x24, TODO: Visit__Q216GASGlobalContext32MemberVisitor$36791GFxAction_cppFRC9GASStringRC8GASValueUc
#ifdef NON_MATCHING
// 0x80480980, size 0x160, line 1732. Compiles, but does not match the original code.
void GASDoAction::Execute(GFxSprite *m) {
    if (this->pBuf.pObject) {
        bool v1 = this->pBuf.pObject->Buffer.Size < 1 || !*this->pBuf.pObject->Buffer.Buffer;
        if (!v1) {
            void *t1 = GMemory::Alloc(40);
            if (t1) {
                *(int *)t1 = 0x56471e89;
                *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
            }
            if (t1) {
                GASEnvironment *t2 = m->GetASEnvironment();
                GASActionBufferData *t3 = this->pBuf.pObject;
                __ct__17GRefCountBaseImplFv(t1);
                *(int *)((char *)t1 + 0xc) = (int)__vt__15GASActionBuffer;
                if (t3) {
                    t3->pRefCountImpl->pAddRef(t3);
                }
                *(GASActionBufferData **)((char *)t1 + 0x10) = t3;
                GASGlobalContext *t4 = t2->StringContext.pContext;
                *(int *)((char *)t1 + 0x14) = 0;
                *(int *)((char *)t1 + 0x18) = 0;
                *(int *)((char *)t1 + 0x1c) = 0;
                GASStringNode *t5 = t4->Builtins[0].pNode;
                *(GASStringNode **)((char *)t1 + 0x20) = t5;
                t5->RefCount++;
                *(int *)((char *)t1 + 0x24) = -1;
            }
            m->AddActionBuffer((GASActionBuffer *)t1, (GFxActionPriority::Priority)4);
            if (t1) {
                ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
            }
        }
    }
}
#endif

// 0x80480AE0, size 0x70
#pragma dont_inline on
void emit_292(GPtr<GASActionBuffer> *p) { p->GPtr<GASActionBuffer>::~GPtr(); }
#pragma dont_inline reset
void flush_292() {}

// 0x80480B50, size 0x114
#pragma dont_inline on
void emit_293(std::garray_cc<GASString> *p) { p->std::garray_cc<GASString>::~garray_cc(); }
#pragma dont_inline reset
void flush_293() {}

// 0x80480C70, size 0x58
#pragma dont_inline on
void emit_294(GRefCountBase<GASActionBuffer> *p) { p->GRefCountBase<GASActionBuffer>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_294() {}

// 0x80480CD0, size 0x8, line 316
GASEnvironment *GFxSprite::GetASEnvironment() {
    return &this->ASEnvironment;
}

// 0x80480CE0, size 0x8, line 1755
bool GASDoAction::IsActionTag() const {
    return true;
}

#ifdef NON_MATCHING
// 0x80480CF0, size 0x160, line 1768. Compiles, but does not match the original code.
void GASDoInitAction::Execute(GFxSprite *m) {
    if (this->pBuf.pObject) {
        bool v1 = this->pBuf.pObject->Buffer.Size < 1 || !*this->pBuf.pObject->Buffer.Buffer;
        if (!v1) {
            void *t1 = GMemory::Alloc(40);
            if (t1) {
                *(int *)t1 = 0x56471e89;
                *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
            }
            if (t1) {
                GASEnvironment *t2 = m->GetASEnvironment();
                GASActionBufferData *t3 = this->pBuf.pObject;
                __ct__17GRefCountBaseImplFv(t1);
                *(int *)((char *)t1 + 0xc) = (int)__vt__15GASActionBuffer;
                if (t3) {
                    t3->pRefCountImpl->pAddRef(t3);
                }
                *(GASActionBufferData **)((char *)t1 + 0x10) = t3;
                GASGlobalContext *t4 = t2->StringContext.pContext;
                *(int *)((char *)t1 + 0x14) = 0;
                *(int *)((char *)t1 + 0x18) = 0;
                *(int *)((char *)t1 + 0x1c) = 0;
                GASStringNode *t5 = t4->Builtins[0].pNode;
                *(GASStringNode **)((char *)t1 + 0x20) = t5;
                t5->RefCount++;
                *(int *)((char *)t1 + 0x24) = -1;
            }
            m->AddActionBuffer((GASActionBuffer *)t1, (GFxActionPriority::Priority)2);
            if (t1) {
                ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
            }
        }
    }
}
#endif

// 0x80480E50, size 0x8, line 1778
bool GASDoInitAction::IsActionTag() const {
    return false;
}

#ifdef NON_MATCHING
// 0x80480E60, size 0x154, line 1742. Compiles, but does not match the original code.
void GASDoAction::ExecuteWithPriority(GFxSprite *m, GFxActionPriority::Priority prio) {
    if (this->pBuf.pObject) {
        int v1 = 0;
        if (this->pBuf.pObject->Buffer.Size < 1 || !*this->pBuf.pObject->Buffer.Buffer) {
            v1 = 1;
        }
        if (!v1) {
            void *t1 = GMemory::Alloc(40);
            if (t1) {
                *(int *)t1 = 0x56471e89;
                *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
            }
            if (t1) {
                GASEnvironment *t2 = m->GetASEnvironment();
                GASActionBufferData *t3 = this->pBuf.pObject;
                __ct__17GRefCountBaseImplFv(t1);
                *(int *)((char *)t1 + 0xc) = (int)__vt__15GASActionBuffer;
                if (t3) {
                    t3->pRefCountImpl->pAddRef(t3);
                }
                *(GASActionBufferData **)((char *)t1 + 0x10) = t3;
                *(int *)((char *)t1 + 0x14) = 0;
                *(int *)((char *)t1 + 0x18) = 0;
                *(int *)((char *)t1 + 0x1c) = 0;
                *(GASStringNode **)((char *)t1 + 0x20) = t2->StringContext.pContext->Builtins[0].pNode;
                t2->StringContext.pContext->Builtins[0].pNode->RefCount++;
                *(int *)((char *)t1 + 0x24) = -1;
            }
            m->AddActionBuffer((GASActionBuffer *)t1, prio);
            if (t1) {
                ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
            }
        }
    }
}
#endif

// 0x80480FC0, size 0x4, line 955
void GASExecuteTag::ExecuteState(GFxSprite *a0) {
}

// 0x80480FD0, size 0x10, line 956
void GASExecuteTag::ExecuteStateReverse(GFxSprite *a0, int a1) {
    this->ExecuteState(a0);
}

// 0x80480FE0, size 0x8, line 958
bool GASExecuteTag::IsRemoveTag() const {
    return false;
}

// 0x80480FF0, size 0x8, line 960
bool GASExecuteTag::IsInitImportActionsTag() const {
    return false;
}

// 0x80481000, size 0x14, TODO: GetPlaceObject2_DepthId__13GASExecuteTagCFv
// 0x80481020, size 0x5C, TODO: Visit__Q215GASActionBuffer37EnumerateOpVisitor$46838GFxAction_cppFRC9GASStringRC8GASValueUc
// 0x80481080, size 0x158
#pragma dont_inline on
void emit_295(GASActionBuffer *p) { p->GASActionBuffer::~GASActionBuffer(); }
#pragma dont_inline reset
void flush_295() {}

// 0x804811E0, size 0x8, TODO: @16@ToFunction__17GASFunctionObjectFv
// 0x804811F0, size 0x8, TODO: @16@GetMember__9GASObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x80481200, size 0x8, TODO: @16@GetObjectType__17GASFunctionObjectCFv
// 0x80481210, size 0x8, TODO: @16@__dt__23GASCustomFunctionObjectFv
// 0x80481220, size 0x8, TODO: @16@IsSuper__14GASSuperObjectCFv
// 0x80481230, size 0x8, TODO: @16@Get__constructor____14GASSuperObjectFP16GASStringContext
// 0x80481240, size 0x8, TODO: @16@GetMemberRaw__14GASSuperObjectFP16GASStringContextRC9GASStringP8GASValue
// 0x80481250, size 0x8, TODO: @16@SetMemberRaw__14GASSuperObjectFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags
// 0x80481260, size 0x8, TODO: @16@HasMember__14GASSuperObjectFP16GASStringContextRC9GASStringb
// 0x80481270, size 0x8, TODO: @16@VisitMembers__14GASSuperObjectCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi
// 0x80481280, size 0x8, TODO: @16@SetMemberFlags__14GASSuperObjectFP16GASStringContextRC9GASStringUc
// 0x80481290, size 0x8, TODO: @16@DeleteMember__14GASSuperObjectFP16GASStringContextRC9GASString
// 0x804812A0, size 0x8, TODO: @16@FindMember__14GASSuperObjectFP16GASStringContextRC9GASStringP9GASMember
// 0x804812B0, size 0x8, TODO: @16@GetMember__14GASSuperObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x804812C0, size 0x8, TODO: @16@SetMember__14GASSuperObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x804812D0, size 0x8, TODO: @16@__dt__14GASSuperObjectFv
// 0x804812E0, size 0x8, TODO: @16@GetMember__14GASKeyAsObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x804812F0, size 0x8, TODO: @16@SetMember__9GASObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x80481300, size 0x8, TODO: @16@GetObjectType__14GASKeyAsObjectCFv
// 0x80481310, size 0x8, TODO: @16@__dt__14GASKeyAsObjectFv
// 0x80481320, size 0x8, TODO: @16@Unwatch__9GASObjectFP16GASStringContextRC9GASString
// 0x80481330, size 0x8, TODO: @16@Watch__9GASObjectFP16GASStringContextRC9GASStringRC14GASFunctionRefRC8GASValue
// 0x80481340, size 0x8, TODO: @16@InstanceOf__9GASObjectCFP14GASEnvironmentPC9GASObjectb
// 0x80481350, size 0x8, TODO: @16@Set__proto____9GASObjectFP16GASStringContextP9GASObject
// 0x80481360, size 0x8, TODO: @16@GetMemberRaw__9GASObjectFP16GASStringContextRC9GASStringP8GASValue
// 0x80481370, size 0x8, TODO: @16@SetMemberRaw__9GASObjectFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags
// 0x80481380, size 0x8, TODO: @16@HasMember__9GASObjectFP16GASStringContextRC9GASStringb
// 0x80481390, size 0x8, TODO: @16@VisitMembers__9GASObjectCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi
// 0x804813A0, size 0x8, TODO: @16@SetMemberFlags__9GASObjectFP16GASStringContextRC9GASStringUc
// 0x804813B0, size 0x8, TODO: @16@DeleteMember__9GASObjectFP16GASStringContextRC9GASString
// 0x804813C0, size 0x8, TODO: @16@FindMember__9GASObjectFP16GASStringContextRC9GASStringP9GASMember
// 0x804813D0, size 0x8, TODO: @16@GetMember__15GASGlobalObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x804813E0, size 0x8, TODO: @16@SetMember__15GASGlobalObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x804813F0, size 0x8, TODO: @16@GetObjectType__9GASObjectCFv
// 0x80481400, size 0x8, TODO: @16@GetTextValue__9GASObjectCFP14GASEnvironment
// 0x80481410, size 0x8, TODO: @16@__dt__15GASGlobalObjectFv
