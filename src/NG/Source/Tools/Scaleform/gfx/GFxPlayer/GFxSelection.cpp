// GFxSelection.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int __vt__24GASSelectionCtorFunction[];
#ifdef NON_MATCHING
struct VObj_C_107_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91(); virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95(); virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99(); virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103(); virtual void f104(); virtual void f105(); virtual void f106(); virtual int f107(); };
struct VObj_C_32_9823 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual int f32(GASStringContext *, GASStringNodeHolder *, GASValue *); };
extern "C" void *__ct__8GASValueFP14GFxASCharacter(void *, void *);
extern "C" void *__ct__8GASValueFPFRC9GASFnCall_v(void *, void *);
extern "C" int strcmp(const char *, const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x8052DB60, size 0xBC
#pragma dont_inline on
void emit_1(GASPrototype<GASSelection, GASEnvironment> *p) { p->GASPrototype<GASSelection, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8052DC20, size 0xB0
#pragma dont_inline on
void emit_2(GASSelection *p) { p->GASSelection::~GASSelection(); }
#pragma dont_inline reset
void flush_2() {}

// 0x8052DCD0, size 0x144, line 85
GASSelectionCtorFunction::GASSelectionCtorFunction(GASStringContext *psc) : GASFunctionObject(GASObjectProto::GlobalCtor) {
    GASAsBroadcaster::Initialize(psc, this);
    const GASNameFunction *v6 = GASSelectionCtorFunction::StaticFunctionTable;
    while (v6->Name) {
        this->SetConstMemberRaw(psc, v6->Name, GASValue((void (*)(const GASFnCall &))v6->Function), GASPropFlags(7));
        v6 = (const GASNameFunction *)((char *)v6 + 0x8);
    }
}

#ifdef NON_MATCHING
// 0x8052DE20, size 0xC8, line 97. Compiles, but does not match the original code.
void GASSelectionCtorFunction::GetFocus(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->SetNull();
    if (fn.Env) {
        GPtr<GFxASCharacter> focusedChar = fn.Env->GetMovieRoot()->GetFocusedCharacter();
        if (focusedChar.pObject) {
            t1->SetString(focusedChar.pObject->GetCharacterHandle()->NamePath);
        }
    }
}
#endif

// 0x8052DEF0, size 0x7C, TODO: GetFocusedCharacter__12GFxMovieRootFv
#ifdef NON_MATCHING
// 0x8052DF70, size 0x25C, line 110. Compiles, but does not match the original code.
void GASSelectionCtorFunction::SetFocus(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->DropRefs();
    t1->T.Type = 2;
    GFxASCharacter *v2 = 0;
    t1->V.BooleanValue = (bool)v2;
    if (fn.NArgs < 1 || !fn.Env) {
        return;
    }
    if (fn.Arg(0).T.Type == 4) {
        GASValue val;
        val.T.Type = (unsigned char)v2;
        GASString tmp1 = fn.Arg(0).ToString(fn.Env, -1);
        GASEnvironment *t2 = fn.Env;
        bool t3 = t2->FindVariable(tmp1, &val, 0, 0, 0, false, 0);
        bool retVal = tmp1.pNode->RefCount - 1;
        tmp1.pNode->RefCount = retVal;
        if (!retVal) {
            tmp1.pNode->ReleaseNode();
        }
        if (t3 && val.T.Type == 6) {
            GASEnvironment *t4 = fn.Env;
            GFxASCharacter *t5 = val.ToASCharacter(t4);
            if (t5) {
                t5->AddRef();
            }
            if (v2) {
                ((void (*)(int, int))*(int *)((char *)*(int *)((char *)v2 + 0x4) + 0x4))(0, 0);
            }
            v2 = t5;
        }
    } else {
        GASValue &t6 = fn.Arg(0);
        GASEnvironment *t7 = fn.Env;
        GFxASCharacter *t8 = t6.ToASCharacter(t7);
        if (t8) {
            t8->AddRef();
        }
        if (v2) {
            v2->pRefCountImpl->pRelease(0, 0);
        }
        v2 = t8;
    }
    if (v2) {
        if (v2->IsFocusEnabled()) {
            GASEnvironment *t9 = fn.Env;
            t9->GetMovieRoot()->SetKeyboardFocusTo(v2);
            fn.Result->SetBool(true);
        }
    } else {
        GASEnvironment *t10 = fn.Env;
        t10->GetMovieRoot()->SetKeyboardFocusTo(0);
        fn.Result->SetBool(true);
    }
    if (v2) {
        v2->Release(0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8052E1D0, size 0x114, line 146. Compiles, but does not match the original code.
void GASSelectionCtorFunction::GetCaretIndex(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = -1.0;
    if (fn.Env) {
        GPtr<GFxASCharacter> focusedChar = fn.Env->GetMovieRoot()->GetFocusedCharacter();
        if (focusedChar.pObject) {
            if (focusedChar.pObject->GetObjectType() == 4) {
                GASValue *t2 = fn.Result;
                double t3 = (double)((VObj_C_107_005A *)focusedChar.pObject)->f107();
                if (t2->T.Type >= 4) {
                    t2->DropRefs();
                }
                t2->T.Type = 3;
                t2->NV.NumberValue = t3;
            }
        }
        if (focusedChar.pObject) {
            focusedChar.pObject->pRefCountImpl->pRelease(focusedChar.pObject, 0);
        }
    }
}
#endif

// 0x8052E2F0, size 0x108, line 160
void GASSelectionCtorFunction::SetSelection(const GASFnCall &fn) {
    int t2;
    fn.Result->SetUndefined();
    if (fn.Env) {
        GPtr<GFxASCharacter> focusedChar = fn.Env->GetMovieRoot()->GetFocusedCharacter();
        if (focusedChar.pObject) {
            if (focusedChar.pObject->GetObjectType() == 4) {
                GASTextField *ptextField = (GASTextField *)focusedChar.pObject;
                t2 = (int)fn.Arg(1).ToNumber(fn.Env);
                ptextField->SetSelection((int)fn.Arg(0).ToNumber(fn.Env), t2);
            }
        }
    }
}

// 0x8052E400, size 0x18C, line 175
void GASSelectionCtorFunction::CaptureFocus(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    bool v2;
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        v2 = t1.ToBool(t2);
    } else {
        v2 = true;
    }
    GASEnvironment *t3 = fn.Env;
    GFxMovieRoot *proot = t3->GetMovieRoot();
    GPtr<GFxASCharacter> focusedChar = proot->GetFocusedCharacter();
    if (!focusedChar.pObject) {
        proot->ActivateFocusCapture();
        focusedChar.operator=(proot->GetFocusedCharacter());
    }
    if (v2) {
        GFxASCharacter *t4 = focusedChar.pObject;
        if (t4) {
            if (t4->IsFocusEnabled()) {
                proot->SetKeyboardFocusTo(focusedChar.pObject);
            }
        }
    } else {
        proot->HideFocusRect();
    }
    if (focusedChar.pObject) {
        fn.Result->SetAsCharacter(focusedChar.pObject);
    }
}

#ifdef NON_MATCHING
// 0x8052E590, size 0x1DC, line 207. Compiles, but does not match the original code.
bool GASSelectionCtorFunction::GetMember(GASEnvironment *penv, const GASString &name, GASValue *pval) {
    if (penv->StringContext.pContext->GFxExtensions.Value == 1) {
        GFxMovieRoot *t1 = penv->GetMovieRoot();
        char *t2 = name.pNode->pData;
        if (!strcmp(t2, "captureFocus")) {
            GASValue tmp1;
            __ct__8GASValueFPFRC9GASFnCall_v(&tmp1, (void *)GASSelectionCtorFunction::CaptureFocus);
            pval->operator=(tmp1);
            if (tmp1.T.Type >= 4) {
                tmp1.DropRefs();
            }
            return true;
        }
        if (!strcmp(t2, "disableFocusAutoRelease")) {
            unsigned char t3 = t1->DisableFocusAutoRelease.Value;
            if (t3) {
                pval->DropRefs();
                pval->T.Type = 2;
                pval->V.BooleanValue = t3 == 1;
            } else {
                pval->DropRefs();
                pval->T.Type = 0;
            }
            return true;
        }
        if (!strcmp(t2, "alwaysEnableArrowKeys")) {
            unsigned char t4 = t1->AlwaysEnableFocusArrowKeys.Value;
            if (t4) {
                pval->DropRefs();
                pval->T.Type = 2;
                pval->V.BooleanValue = t4 == 1;
            } else {
                pval->DropRefs();
                pval->T.Type = 0;
            }
            return true;
        }
        if (!strcmp(t2, "disableFocusRolloverEvent")) {
            unsigned char t5 = t1->DisableFocusRolloverEvent.Value;
            if (t5) {
                pval->DropRefs();
                pval->T.Type = 2;
                pval->V.BooleanValue = t5 == 1;
            } else {
                pval->DropRefs();
                pval->T.Type = 0;
            }
            return true;
        }
    }
    return this->GASObject::GetMember(penv, name, pval);
}
#endif

#ifdef NON_MATCHING
// 0x8052E770, size 0x138, line 246. Compiles, but does not match the original code.
bool GASSelectionCtorFunction::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (penv->StringContext.pContext->GFxExtensions.Value == 1) {
        GFxMovieRoot *t1 = penv->GetMovieRoot();
        char *t2 = name.pNode->pData;
        if (!strcmp(t2, "disableFocusAutoRelease")) {
            bool t3 = val.ToBool(penv);
            int v1 = 2;
            if (t3) {
                v1 = 1;
            }
            t1->DisableFocusAutoRelease.Value = v1;
            return true;
        }
        if (!strcmp(t2, "alwaysEnableArrowKeys")) {
            bool t4 = val.ToBool(penv);
            int v2 = 2;
            if (t4) {
                v2 = 1;
            }
            t1->AlwaysEnableFocusArrowKeys.Value = v2;
            return true;
        }
        if (!strcmp(t2, "disableFocusRolloverEvent")) {
            bool t5 = val.ToBool(penv);
            int v3 = 2;
            if (t5) {
                v3 = 1;
            }
            t1->DisableFocusRolloverEvent.Value = v3;
            return true;
        }
    }
    return this->GASObject::SetMember(penv, name, val, flags);
}
#endif

#ifdef NON_MATCHING
// 0x8052E8B0, size 0x1AC, line 270. Compiles, but does not match the original code.
void GASSelection::BroadcastOnSetFocus(GASEnvironment *penv, GFxASCharacter *pOldFocus, GFxASCharacter *pNewFocus) {
    GASValue selectionCtorVal;
    selectionCtorVal.T.Type = 0;
    GASObject *t1 = penv->StringContext.pContext->pGlobal.pObject;
    if (((VObj_C_32_9823 *)t1)->f32(&penv->StringContext, &penv->StringContext.pContext->Builtins[21], &selectionCtorVal)) {
        GASObject *t2 = selectionCtorVal.ToObject();
        if (t2) {
        }
        GASObjectInterface *pselectionObj = static_cast<GASObjectInterface *>(t2);
        if (static_cast<GASObjectInterface *>(t2)) {
            if (pNewFocus) {
                GASValue tmp3;
                __ct__8GASValueFP14GFxASCharacter(&tmp3, pNewFocus);
                ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GASValue>(tmp3);
                if (tmp3.T.Type >= 4) {
                    tmp3.DropRefs();
                }
            } else {
                ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GASValue::type>(*(const GASValue::type *)"");
            }
            if (pOldFocus) {
                GASValue tmp2;
                __ct__8GASValueFP14GFxASCharacter(&tmp2, pOldFocus);
                ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GASValue>(tmp2);
                if (tmp2.T.Type >= 4) {
                    tmp2.DropRefs();
                }
            } else {
                ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GASValue::type>(*(const GASValue::type *)"");
            }
            int tmp1;
            ((GASEnvironment *)&tmp1)->CreateConstString((const char *)penv);
            GASAsBroadcaster::BroadcastMessage(penv, pselectionObj, *(const GASString *)&tmp1, 2, ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.Size - 1) << 5));
            ((GASStringNode *)tmp1)->Release();
            ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop(2);
        }
    }
    if (selectionCtorVal.T.Type >= 4) {
        selectionCtorVal.DropRefs();
    }
}
#endif

// 0x8052EA60, size 0x5C, line 292
void GASSelection::DoTransferFocus(const GASFnCall &fn) {
    GASEnvironment *t1 = fn.Env;
    GFxMovieRoot *proot = t1->GetMovieRoot();
    GASValue &t2 = fn.Arg(0);
    GASEnvironment *t3 = fn.Env;
    proot->TransferFocus(t2.ToASCharacter(t3));
}

// 0x8052EAC0, size 0x680, TODO: QueueSetFocus__12GASSelectionFP14GASEnvironmentP14GFxASCharacter
// 0x8052F140, size 0x58
#pragma dont_inline on
void emit_3(GASSelectionCtorFunction *p) { p->GASSelectionCtorFunction::~GASSelectionCtorFunction(); }
#pragma dont_inline reset
void flush_3() {}

// 0x8052F1A0, size 0xA4, TODO: __dt__17GASSelectionProtoFv
// 0x8052F250, size 0x104
#pragma dont_inline on
void emit_4(const GASPrototype<GASSelection, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASSelection, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_4() {}

// 0x8052F360, size 0x300
#pragma dont_inline on
void emit_5(GASPrototype<GASSelection, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASSelection, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x8052F660, size 0x260
#pragma dont_inline on
void emit_6(GASPrototype<GASSelection, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASSelection, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_6() {}

// 0x8052F8C0, size 0xC
#pragma dont_inline on
void emit_7(GASPrototype<GASSelection, GASEnvironment> *p) { p->GASPrototype<GASSelection, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_7() {}

// 0x8052F8D0, size 0x14
#pragma dont_inline on
void emit_8(GASPrototype<GASSelection, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASSelection, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_8() {}

// 0x8052F8F0, size 0x8, line 82
GASObject *GASSelectionCtorFunction::CreateNewObject(GASStringContext *a0) const {
    return 0;
}

// 0x8052F900, size 0x8, TODO: @16@__dt__12GASSelectionFv
// 0x8052F910, size 0x8, TODO: @16@__dt__45GASPrototype<12GASSelection,14GASEnvironment>Fv
// 0x8052F920, size 0x8, TODO: @16@AddInterface__45GASPrototype<12GASSelection,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8052F930, size 0x8, TODO: @16@GetMemberRaw__45GASPrototype<12GASSelection,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8052F940, size 0x8, TODO: @16@GetMember__45GASPrototype<12GASSelection,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8052F950, size 0x8, TODO: @16@__dt__17GASSelectionProtoFv
// 0x8052F960, size 0x8, TODO: @16@GetMember__24GASSelectionCtorFunctionFP14GASEnvironmentRC9GASStringP8GASValue
// 0x8052F970, size 0x8, TODO: @16@SetMember__24GASSelectionCtorFunctionFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8052F980, size 0x8, TODO: @16@__dt__24GASSelectionCtorFunctionFv
