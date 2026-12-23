// GFxMouse.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_1_8C6A { char pad[12]; virtual void f0(); virtual void f1(GFxMovieRoot *, int *); };
extern "C" void *__ct__8GASMouseFP14GASEnvironment(void *, void *);
extern "C" int __vt__8GASMouse[];
#ifdef NON_MATCHING
template<class T0> double PixelsToTwips(double);
template<class T0> int PixelsToTwips(int);
extern "C" void *__ct__8GASValueFPFRC9GASFnCall_v(void *, void *);
extern "C" int __vt__20GASMouseCtorFunction[];
extern "C" void *memmove(void *, const void *, unsigned long);
extern "C" int strcmp(const char *, const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804F4830, size 0x60, line 30
GASMouse::GASMouse(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    this->commonInit(penv);
}

// 0x804F4890, size 0x7C, line 35
void GASMouse::commonInit(GASEnvironment *penv) {
    GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)26);
    this->Set__proto__(&penv->StringContext, tmp1.pObject);
}

// 0x804F4910, size 0x38, line 42
void GFx_MouseFuncStub(const GASFnCall &a0) {
    GASValue *t1 = a0.Result;
    t1->DropRefs();
    t1->T.Type = 0;
}

#ifdef NON_MATCHING
// 0x804F4950, size 0x2F4, line 56. Compiles, but does not match the original code.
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
GASMouseProto::GASMouseProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASMouse, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_MouseFunctionTable, prototype);
}
#endif

// 0x804F4C50, size 0xBC, TODO: __dt__40GASPrototype<8GASMouse,14GASEnvironment>Fv
// 0x804F4D10, size 0xB0, TODO: __dt__8GASMouseFv
// 0x804F4DC0, size 0x9C, line 62
void GASMouseProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(48);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v1 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v1 = __ct__8GASMouseFP14GASEnvironment(t1, t2);
    }
    fn.Result->SetAsObject((GASObject *)v1);
    if (v1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(v1, 0);
    }
}

#ifdef NON_MATCHING
// 0x804F4E60, size 0x1BC, line 78. Compiles, but does not match the original code.
GASMouseCtorFunction::GASMouseCtorFunction(GASStringContext *psc, GFxMovieRoot *proot) : GASFunctionObject(GASMouseProto::GlobalCtor) {
    this->ListenerWeakRefs.Buffer = 0;
    this->ListenerWeakRefs.Size = 0;
    this->ListenerWeakRefs.BufferSize = 0;
    this->Listeners.Buffer = 0;
    this->Listeners.Size = 0;
    this->Listeners.BufferSize = 0;
    this->SetCursorTypeFunc.Init(0, 0);
    GASMouseCtorFunction *v7 = this;
    if (this) {
        v7 = (GASMouseCtorFunction *)((char *)this + 0x34);
    }
    proot->pASMouseListener = v7;
    const GASNameFunction *v8 = GASMouseCtorFunction::StaticFunctionTable;
    while (v8->Name) {
        {
            GASValue tmp6((void (*)(const GASFnCall &))v8->Function);
            GASPropFlags loc_8;
            loc_8.Flags = 7;
            this->SetConstMemberRaw(psc, v8->Name, tmp6, loc_8);
        }
        v8 = (const GASNameFunction *)((char *)v8 + 0x8);
    }
    GASValue tmp5(GASMouseCtorFunction::SetCursorType);
    this->SetCursorTypeFunc.operator=(tmp5.ToFunction());
}
#endif

// 0x804F5020, size 0x220, TODO: CleanupListeners__20GASMouseCtorFunctionFv
// 0x804F5240, size 0x548, TODO: NotifyListeners__20GASMouseCtorFunctionCFP14GASEnvironment14GASBuiltinTypePC9GASStringUii
// 0x804F5790, size 0x250
#pragma dont_inline on
void emit_1(std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > > *p, const std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > > &a0) { ::new (p) std::garray_base<GWeakPtr<GRefCountBaseImpl>, std::garray<GWeakPtr<GRefCountBaseImpl> > >(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x804F59E0, size 0x14, line 188
void GASMouseCtorFunction::OnMouseMove(GASEnvironment *a0) const {
    this->NotifyListeners(a0, (GASBuiltinType)89, 0, 0, 0);
}

#ifdef NON_MATCHING
// 0x804F5A00, size 0xB0, line 193. Compiles, but does not match the original code.
void GASMouseCtorFunction::OnMouseDown(GASEnvironment *penv, unsigned int button, GFxASCharacter *a2) const {
    if (a2) {
        a2->GetCharacterHandle();
        GASString stringVal(a2->GetCharacterHandle()->NamePath.pNode);
        this->NotifyListeners(penv, (GASBuiltinType)87, &stringVal, button, 0);
    } else {
        this->NotifyListeners(penv, (GASBuiltinType)87, 0, button, 0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804F5AB0, size 0xB0, line 204. Compiles, but does not match the original code.
void GASMouseCtorFunction::OnMouseUp(GASEnvironment *penv, unsigned int button, GFxASCharacter *a2) const {
    if (a2) {
        a2->GetCharacterHandle();
        GASString stringVal(a2->GetCharacterHandle()->NamePath.pNode);
        this->NotifyListeners(penv, (GASBuiltinType)88, &stringVal, button, 0);
    } else {
        this->NotifyListeners(penv, (GASBuiltinType)88, 0, button, 0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804F5B60, size 0xB0, line 215. Compiles, but does not match the original code.
void GASMouseCtorFunction::OnMouseWheel(GASEnvironment *penv, int sdelta, GFxASCharacter *a2) const {
    if (a2) {
        a2->GetCharacterHandle();
        GASString stringVal(a2->GetCharacterHandle()->NamePath.pNode);
        this->NotifyListeners(penv, (GASBuiltinType)90, &stringVal, 0, sdelta);
    } else {
        this->NotifyListeners(penv, (GASBuiltinType)90, 0, 0, sdelta);
    }
}
#endif

// 0x804F5C10, size 0x4D4, TODO: AddListener__20GASMouseCtorFunctionFRC9GASFnCall
#ifdef NON_MATCHING
// 0x804F60F0, size 0x298, line 274. Compiles, but does not match the original code.
void GASMouseCtorFunction::RemoveListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: Mouse.removeListener needs one Argument (the listener object)\n");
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
    GASEnvironment *t3 = fn.Env;
    GFxASCharacter *listenerChar = t2.ToASCharacter(t3);
    if (v1) {
        if (v1) {
            v1 = (GASObject *)((char *)v1 + 0x10);
        }
    } else {
        v1 = (GASObject *)listenerChar;
        if (listenerChar) {
            v1 = (GASObject *)((char *)listenerChar + 0x64);
        }
    }
    if (!v1) {
        fn.LogScriptError("Error: Mouse.removeListener passed a NULL object; ignored\n");
        return;
    }
    GASMouseCtorFunction *mo;
    GASObjectInterface *v2 = fn.ThisPtr;
    if (v2) {
        v2 = (GASObjectInterface *)((char *)v2 + -0x10);
    }
    ((GASMouseCtorFunction *)v2)->CleanupListeners();
    long i = *(int *)((char *)v2 + 0x48) - 1;
    int v3 = i << 2;
    int v4;
    unsigned int v5;
    for (v4 = i << 3; i >= 0; v4 -= 8) {
        mo = (GASMouseCtorFunction *)*(int *)((char *)v2 + 0x44);
        listenerChar = (GFxASCharacter *)((char *)mo + v3);
        if ((unsigned int)*(int *)((char *)mo + v3) == (unsigned int)v1) {
            int t4 = *(int *)((char *)v2 + 0x48);
            if ((unsigned int)t4 == 1) {
                *(int *)((char *)v2 + 0x48) = 0;
                if ((unsigned int)*(int *)((char *)v2 + 0x4c) >> 30) {
                    if (!(((unsigned int)*(int *)((char *)v2 + 0x4c) >> 30) & 2) && !(((unsigned int)*(int *)((char *)v2 + 0x4c) >> 30) & 1)) {
                        *(int *)((char *)v2 + 0x4c) &= 0xc0000000;
                        if (*(int *)((char *)v2 + 0x44)) {
                            GASValue::operator delete((void *)*(int *)((char *)v2 + 0x44));
                        }
                        *(int *)((char *)v2 + 0x44) = 0;
                    }
                } else {
                    int t5 = *(int *)((char *)v2 + 0x4c);
                    *(int *)((char *)v2 + 0x4c) &= 0xc0000000;
                    int t6 = *(int *)((char *)v2 + 0x44);
                    if (t6) {
                        GASValue::operator delete((void *)t6);
                    }
                    *(int *)((char *)v2 + 0x44) = 0;
                }
            } else {
                memmove(listenerChar, &listenerChar->pRefCountImpl, (t4 - 1 - i) << 2);
                (*(int *)((char *)v2 + 0x48))--;
            }
            int t7 = *(int *)((char *)v2 + 0x3c);
            if ((unsigned int)t7 == 1) {
                *(int *)((char *)v2 + 0x3c) = 0;
                for (v5 = 0; v5 < t7; v5++) {
                    if (*(int *)((char *)v2 + 0x38) + v5 * 8 && *(int *)((char *)v2 + 0x38) + v5 * 8 && *(int *)(*(int *)((char *)v2 + 0x38) + v5 * 8)) {
                        ((GWeakPtrProxy *)*(int *)(*(int *)((char *)v2 + 0x38) + v5 * 8))->Release();
                    }
                }
                if ((unsigned int)*(int *)((char *)v2 + 0x40) >> 30) {
                    if (!(((unsigned int)*(int *)((char *)v2 + 0x40) >> 30) & 2) && !(((unsigned int)*(int *)((char *)v2 + 0x40) >> 30) & 1)) {
                        *(int *)((char *)v2 + 0x40) &= 0xc0000000;
                        if (*(int *)((char *)v2 + 0x38)) {
                            GASValue::operator delete((void *)*(int *)((char *)v2 + 0x38));
                        }
                        *(int *)((char *)v2 + 0x38) = 0;
                    }
                } else {
                    int t8 = *(int *)((char *)v2 + 0x40);
                    *(int *)((char *)v2 + 0x40) &= 0xc0000000;
                    int t9 = *(int *)((char *)v2 + 0x38);
                    if (t9) {
                        GASValue::operator delete((void *)t9);
                    }
                    *(int *)((char *)v2 + 0x38) = 0;
                }
            } else {
                if (*(int *)((char *)v2 + 0x38) + v4 && *(int *)((char *)v2 + 0x38) + v4 && *(int *)(*(int *)((char *)v2 + 0x38) + v4)) {
                    ((GWeakPtrProxy *)*(int *)(*(int *)((char *)v2 + 0x38) + v4))->Release();
                }
                memmove((void *)(*(int *)((char *)v2 + 0x38) + v4), (const void *)(*(int *)((char *)v2 + 0x38) + v4 + 8), (*(int *)((char *)v2 + 0x3c) - 1 - i) << 3);
                (*(int *)((char *)v2 + 0x3c))--;
            }
        }
        i--;
        v3 -= 4;
    }
}
#endif

// 0x804F6390, size 0x94, line 319
void GASMouseCtorFunction::Show(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GASEnvironment *t1 = fn.Env;
    GFxMovieRoot *proot = t1->GetMovieRoot();
    if (proot->pUserEventHandler.pObject) {
        int tmp1;
        tmp1 = 10;
        ((VObj_C_1_8C6A *)proot->pUserEventHandler.pObject)->f1(proot, &tmp1);
    } else {
        fn.LogScriptWarning("Warning: no user event handler interface is installed; Mouse.show failed.\n");
    }
}

// 0x804F6430, size 0x94, line 329
void GASMouseCtorFunction::Hide(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GASEnvironment *t1 = fn.Env;
    GFxMovieRoot *proot = t1->GetMovieRoot();
    if (proot->pUserEventHandler.pObject) {
        int tmp1;
        tmp1 = 11;
        ((VObj_C_1_8C6A *)proot->pUserEventHandler.pObject)->f1(proot, &tmp1);
    } else {
        fn.LogScriptWarning("Warning: no user event handler interface is installed; Mouse.hide failed.\n");
    }
}

// 0x804F64D0, size 0xA4, line 339
void GASMouseCtorFunction::SetCursorType(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GASEnvironment *t1 = fn.Env;
    GFxMovieRoot *proot = t1->GetMovieRoot();
    int cursorShapeId = 0;
    if (fn.NArgs > 0) {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        cursorShapeId = (int)t2.ToNumber(t3);
    }
    if (!GASMouseCtorFunction::SetCursorType(proot, cursorShapeId)) {
        fn.LogScriptWarning("Warning: no user event handler interface is installed; Mouse.setCursorType failed.\n");
    }
}

#ifdef NON_MATCHING
// 0x804F6580, size 0x64, line 350. Compiles, but does not match the original code.
bool GASMouseCtorFunction::SetCursorType(GFxMovieRoot *proot, unsigned int a1) {
    if (proot->pUserEventHandler.pObject) {
        int tmp1[2];
        tmp1[1] = a1;
        tmp1[0] = 12;
        ((VObj_C_1_8C6A *)proot->pUserEventHandler.pObject)->f1(proot, tmp1);
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x804F65F0, size 0x1E0, line 363. Compiles, but does not match the original code.
void GASMouseCtorFunction::GetTopMostEntity(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->DropRefs();
    t1->T.Type = 0;
    GASEnvironment *t2 = fn.Env;
    GFxMovieRoot *t3 = t2->GetMovieRoot();
    GFxMovieRoot *proot = t3;
    GPoint<float> mousePos;
    bool testAll;
    GFxASCharacter *ptopCh;
    if (fn.NArgs < 2) {
        int x;
        int y;
        int buttons;
        t3->GetMouseState(&x, &y, &buttons);
        int t4 = x;
        mousePos.x = (float)PixelsToTwips<int>(t4);
        int t5 = y;
        mousePos.y = (float)PixelsToTwips<int>(t5);
        if (fn.NArgs == 1) {
            GASValue &t6 = fn.Arg(0);
            GASEnvironment *t7 = fn.Env;
            testAll = t6.ToBool(t7);
        } else {
            testAll = true;
        }
        GFxASCharacter *t8 = proot->GetTopMostEntity(mousePos, testAll);
        ptopCh = t8;
        if (t8) {
            fn.Result->SetAsCharacter(ptopCh);
        }
    } else {
        GASValue &t9 = fn.Arg(0);
        GASEnvironment *t10 = fn.Env;
        double t11 = t9.ToNumber(t10);
        float x_2 = (float)PixelsToTwips<double>(t11);
        GASValue &t12 = fn.Arg(1);
        GASEnvironment *t13 = fn.Env;
        double t14 = t12.ToNumber(t13);
        float y_2 = (float)PixelsToTwips<double>(t14);
        bool v1;
        if (fn.NArgs >= 3) {
            GASValue &t15 = fn.Arg(2);
            GASEnvironment *t16 = fn.Env;
            bool t17 = t15.ToBool(t16);
            v1 = t17;
        } else {
            v1 = true;
        }
        GFxSprite *t18 = proot->pLevel0Movie;
        testAll = v1;
        if (t18) {
            GMatrix2D m;
            m.SetIdentity();
            t18->GetWorldMatrix(&m);
            GPoint<float> a;
            a.x = x_2;
            a.y = y_2;
            m.Transform(&mousePos, a);
            GFxASCharacter *t19 = proot->GetTopMostEntity(mousePos, testAll);
            ptopCh = t19;
            if (t19) {
                fn.Result->SetAsCharacter(ptopCh);
            }
        }
    }
}
#endif

// 0x804F67D0, size 0x8
#pragma dont_inline on
void emit_2(int a0) { PixelsToTwips<int>(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x804F67E0, size 0x98, line 415
bool GASMouseCtorFunction::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name.pNode == penv->StringContext.pContext->Builtins[114].pNode && penv->StringContext.pContext->GFxExtensions.Value == 1) {
        this->SetCursorTypeFunc.operator=(val.ToFunction());
    }
    return this->GASObject::SetMember(penv, name, val, flags);
}

#ifdef NON_MATCHING
// 0x804F6880, size 0x21C, line 428. Compiles, but does not match the original code.
bool GASMouseCtorFunction::GetMember(GASEnvironment *penv, const GASString &name, GASValue *pval) {
    GASGlobalContext *t1 = penv->StringContext.pContext;
    if (t1->GFxExtensions.Value == 1) {
        GASStringNode *t2 = name.pNode;
        if (t2 == t1->Builtins[114].pNode) {
            pval->SetAsFunction(this->SetCursorTypeFunc);
            return true;
        }
        if (t2 == t1->Builtins[115].pNode) {
            pval->SetNumber(1.0);
        } else if (t2 == t1->Builtins[116].pNode) {
            pval->SetNumber(2.0);
        } else if (t2 == t1->Builtins[117].pNode) {
            pval->SetNumber(3.0);
        } else if (t2 == t1->Builtins[118].pNode) {
            pval->SetNumber(0.0);
        } else if (t2 == t1->Builtins[119].pNode) {
            pval->SetNumber(1.0);
        } else if (t2 == t1->Builtins[120].pNode) {
            pval->SetNumber(2.0);
        } else if (name.operator==("getTopMostEntity")) {
            {
                GASValue tmp1;
                __ct__8GASValueFPFRC9GASFnCall_v(&tmp1, (void *)GASMouseCtorFunction::GetTopMostEntity);
                pval->operator=(tmp1);
            }
            return true;
        }
    }
    return this->GASObject::GetMember(penv, name, pval);
}
#endif

// 0x804F6AA0, size 0xE4
#pragma dont_inline on
void emit_3(GASMouseCtorFunction *p) { p->GASMouseCtorFunction::~GASMouseCtorFunction(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804F6B90, size 0xA4
#pragma dont_inline on
void emit_4(GASMouseProto *p) { p->GASMouseProto::~GASMouseProto(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804F6C40, size 0x104
#pragma dont_inline on
void emit_5(const GASPrototype<GASMouse, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASMouse, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_5() {}

// 0x804F6D50, size 0x300
#pragma dont_inline on
void emit_6(GASPrototype<GASMouse, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASMouse, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_6() {}

// 0x804F7050, size 0x260
#pragma dont_inline on
void emit_7(GASPrototype<GASMouse, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASMouse, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x804F72B0, size 0xC
#pragma dont_inline on
void emit_8(GASPrototype<GASMouse, GASEnvironment> *p) { p->GASPrototype<GASMouse, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_8() {}

// 0x804F72C0, size 0x14
#pragma dont_inline on
void emit_9(GASPrototype<GASMouse, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASMouse, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_9() {}

// 0x804F72E0, size 0x10, line 83
bool GASMouseCtorFunction::IsEmpty() const {
    return this->Listeners.Size == 0;
}

// 0x804F72F0, size 0x8, TODO: @16@__dt__8GASMouseFv
// 0x804F7300, size 0x8, TODO: @16@__dt__40GASPrototype<8GASMouse,14GASEnvironment>Fv
// 0x804F7310, size 0x8, TODO: @16@AddInterface__40GASPrototype<8GASMouse,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804F7320, size 0x8, TODO: @16@GetMemberRaw__40GASPrototype<8GASMouse,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804F7330, size 0x8, TODO: @16@GetMember__40GASPrototype<8GASMouse,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804F7340, size 0x8, TODO: @16@__dt__13GASMouseProtoFv
// 0x804F7350, size 0x8, TODO: @16@GetMember__20GASMouseCtorFunctionFP14GASEnvironmentRC9GASStringP8GASValue
// 0x804F7360, size 0x8, TODO: @16@SetMember__20GASMouseCtorFunctionFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x804F7370, size 0x8, TODO: @16@__dt__20GASMouseCtorFunctionFv
// 0x804F7380, size 0x8, TODO: @52@IsEmpty__20GASMouseCtorFunctionCFv
// 0x804F7390, size 0x8, TODO: @52@OnMouseWheel__20GASMouseCtorFunctionCFP14GASEnvironmentiP14GFxASCharacter
// 0x804F73A0, size 0x8, TODO: @52@OnMouseUp__20GASMouseCtorFunctionCFP14GASEnvironmentUiP14GFxASCharacter
// 0x804F73B0, size 0x8, TODO: @52@OnMouseDown__20GASMouseCtorFunctionCFP14GASEnvironmentUiP14GFxASCharacter
// 0x804F73C0, size 0x8, TODO: @52@OnMouseMove__20GASMouseCtorFunctionCFP14GASEnvironment
// 0x804F73D0, size 0x8, TODO: @52@__dt__20GASMouseCtorFunctionFv
