// GFxFunction.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_43_C7D7 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(int, GASLocalFrame *); };
extern "C" void *__ct__9GASObjectFP16GASStringContext(void *, void *);
extern "C" void *__dt__14GASFunctionRefFv(void *, int);
extern "C" void *__dt__18GASObjectInterfaceFv(void *, int);
extern "C" int __vt__17GASFunctionObject[];
extern "C" int __vt__9GASObject[];
#ifdef NON_MATCHING
struct VObj_0_10_74CB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(GASStringContext *, GASStringNodeHolder *, GASValue *, int *); };
extern "C" void *__ct__8GASValueFP9GASObject(void *, void *);
extern "C" void *__ct__8GASValueFRC14GASFunctionRef(void *, void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804CF060, size 0x1B0, TODO: Invoke__15GASCFunctionDefFRC9GASFnCallP13GASLocalFrameP14GASEnvironment
// 0x804CF210, size 0x6C, line 57
bool GASCFunctionDef::operator==(const GASFunctionDef &f) const {
    if (f.IsCFunction()) {
        return this->pFunction == ((GASCFunctionDef *)&f)->pFunction;
    }
    return false;
}

// 0x804CF280, size 0x8, line 57
bool GASFunctionDef::IsCFunction() const {
    return false;
}

// 0x804CF290, size 0x70, line 66
bool GASCFunctionDef::operator!=(const GASFunctionDef &f) const {
    if (f.IsCFunction()) {
        return ((GASFunctionRefBase *)&this->pFunction)->operator!=(*(const GASFunctionRefBase *)&((GASCFunctionDef *)&f)->pFunction);
    }
    return false;
}

// 0x804CF300, size 0x8, line 75
GASEnvironment *GASCFunctionDef::GetEnvironment(const GASFnCall &a0, GPtr<GFxASCharacter> *a1) {
    return a0.Env;
}

// 0x804CF310, size 0x414, TODO: __ct__16GASAsFunctionDefFP15GASActionBufferP14GASEnvironmentiRCQ23std27garray<17GASWithStackEntry>Q215GASActionBuffer11ExecuteType
// 0x804CF920, size 0x1C8, TODO: __dt__16GASAsFunctionDefFv
// 0x804CFB90, size 0x180, TODO: GetEnvironment__16GASAsFunctionDefFRC9GASFnCallP22GPtr<14GFxASCharacter>
// 0x804CFD10, size 0x13D8, TODO: Invoke__16GASAsFunctionDefFRC9GASFnCallP13GASLocalFrameP14GASEnvironment
#ifdef NON_MATCHING
// 0x804D10F0, size 0x68, line 579. Compiles, but does not match the original code.
GASValue GASEnvironment::CallTop(int a0) const {
    GASValue ret_;
    if ((unsigned int)(((int)this->CallStack.pCurrent - (int)this->CallStack.pPageStart) / 4 + ((this->CallStack.Pages.Size - 1) << 5)) < a0) {
        ret_.T.Type = 1;
        return ret_;
    }
    int v1 = 0;
    if ((unsigned int)a0 <= ((int)this->CallStack.pCurrent - (int)this->CallStack.pPageStart) / 4 + ((this->CallStack.Pages.Size - 1) << 5)) {
        v1 = *(int *)((char *)this->CallStack.Pages.Buffer + (((((int)this->CallStack.pCurrent - (int)this->CallStack.pPageStart) / 4 + ((this->CallStack.Pages.Size - 1) << 5) - a0) >> 3) & 0x1ffffffc)) + (((((int)this->CallStack.pCurrent - (int)this->CallStack.pPageStart) / 4 + ((this->CallStack.Pages.Size - 1) << 5) - a0) & 31) << 2);
    }
    __ct__8GASValueFP9GASObject(&ret_, (void *)*(int *)v1);
    return ret_;
}
#endif

// 0x804D1160, size 0x34, line 451
bool GASAsFunctionDef::operator==(const GASFunctionDef &a0) const {
    a0.IsAsFunction();
    return false;
}

// 0x804D11A0, size 0x8, line 58
bool GASFunctionDef::IsAsFunction() const {
    return false;
}

// 0x804D11B0, size 0x34, line 461
bool GASAsFunctionDef::operator!=(const GASFunctionDef &a0) const {
    a0.IsAsFunction();
    return false;
}

// 0x804D11F0, size 0x50, line 474
GASFunctionObject::GASFunctionObject(GASStringContext *a0) : GASObject((GASStringContext *)0) {
    this->Def = 0;
}

// 0x804D1240, size 0x58, line 488
GASFunctionObject::GASFunctionObject(GASEnvironment *a0, GASFunctionDef *func) : GASObject((GASStringContext *)0) {
    this->Def = func;
}

// 0x804D12A0, size 0xA0, line 495
GASFunctionObject::GASFunctionObject(GASStringContext *psc, GASObject *prototype, void (*func)(const GASFnCall &)) : GASObject((GASStringContext *)0) {
    Def = new GASCFunctionDef(func);
    Set__proto__(psc, 0);
}

// 0x804D1340, size 0x78, line 505
GASFunctionObject::GASFunctionObject(void (*func)(const GASFnCall &)) : GASObject((GASStringContext *)0) {
    Def = new GASCFunctionDef(func);
}

// 0x804D13C0, size 0x58, line 510
GASFunctionObject::GASFunctionObject(GASFunctionDef *func) : GASObject((GASStringContext *)0) {
    this->Def = func;
}

// 0x804D1420, size 0xE8, line 515
GASFunctionObject::~GASFunctionObject() {
    delete this->Def;
    if (this) {
    }
}

#ifdef NON_MATCHING
// 0x804D1510, size 0xC4, line 520. Compiles, but does not match the original code.
void GASFunctionObject::SetProtoAndCtor(GASStringContext *psc, GASObject *pprototype) {
    this->Set__proto__(psc, pprototype);
    GASFunctionRef ctor = ((GASObjectInterface *)((char *)pprototype + 0x10))->Get_constructor(psc);
    if (ctor.Function) {
        GASValue tmp2;
        __ct__8GASValueFRC14GASFunctionRef(&tmp2, &ctor);
        int tmp1;
        *((unsigned char *)&tmp1) = 3;
        ((VObj_0_10_74CB *)((char *)this + 0x10))->f10(psc, &psc->pContext->Builtins[63], &tmp2, &tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804D15E0, size 0x12C, line 530. Compiles, but does not match the original code.
void GASFunctionObject::Invoke(const GASFnCall &fn, GASLocalFrame *localFrame) const {
    GASEnvironment *penv;
    GPtr<GFxASCharacter> targetCh;
    if (this->Def) {
        penv = 0;
        targetCh.pObject = (GFxASCharacter *)penv;
        if (this->IsAsFunction()) {
            GASFunctionDef *t1 = this->Def;
            GASEnvironment *t2 = t1->GetEnvironment(fn, &targetCh);
            penv = t2;
            if (t2) {
                penv->CallStack.Push<GPtr<GASFunctionObject> >(GPtr<GASFunctionObject>((GASFunctionObject *)this));
            }
        }
        this->Def->Invoke(fn, localFrame, penv);
        if (this->IsAsFunction() && penv) {
            penv->CallStack.Pop1();
        }
        if (targetCh.pObject) {
            targetCh.pObject->pRefCountImpl->pRelease(targetCh.pObject, 0);
        }
    }
}
#endif

// 0x804D1960, size 0x18, line 548
bool GASFunctionObject::operator==(const GASFunctionObject &a0) const {
    return this->Def == a0.Def;
}

// 0x804D1980, size 0x1C, line 553
bool GASFunctionObject::operator!=(const GASFunctionObject &a0) const {
    return ((GASFunctionRefBase *)&this->Def)->operator!=(*(const GASFunctionRefBase *)&a0.Def);
}

#ifdef NON_MATCHING
// 0x804D19A0, size 0x28, line 558. Compiles, but does not match the original code.
bool GASFunctionObject::operator==(const GASFunctionDef &a0) const {
    if (!this->Def) {
        return false;
    }
    return this->Def->operator==(a0);
}
#endif

#ifdef NON_MATCHING
// 0x804D19D0, size 0x28, line 564. Compiles, but does not match the original code.
bool GASFunctionObject::operator!=(const GASFunctionDef &a0) const {
    if (!this->Def) {
        return false;
    }
    return this->Def->operator!=(a0);
}
#endif

// 0x804D1A00, size 0x24, line 570
bool GASFunctionObject::IsCFunction() const {
    GASFunctionDef *t1 = this->Def;
    if (t1) {
        return t1->IsCFunction();
    }
    return false;
}

// 0x804D1A30, size 0x24, line 576
bool GASFunctionObject::IsAsFunction() const {
    GASFunctionDef *t1 = this->Def;
    if (t1) {
        return t1->IsAsFunction();
    }
    return false;
}

// 0x804D1A60, size 0x8, line 582
GASFunctionRef GASFunctionObject::ToFunction() {
    return GASFunctionRef((GASFunctionObject *)(this));
}

// 0x804D1A70, size 0x60, line 601
int GASFunctionObject::GetNumArgs() const {
    GASFunctionDef *t1 = this->Def;
    if (!t1 || t1->IsCFunction()) {
        return -1;
    }
    return ((GASAsFunctionDef *)this->Def)->Args.Size;
}

// 0x804D1AD0, size 0x5C, line 610
void GASFunctionRefBase::Init(GASFunctionObject *a0, unsigned char a1) {
    this->Flags = a1;
    this->Function = a0;
    if (!(a1 & 2) && this->Function) {
        this->Function->AddRef();
    }
    this->LocalFrame = 0;
}

// 0x804D1B30, size 0x14, line 619
void GASFunctionRefBase::Init(GASFunctionObject &a0, unsigned char a1) {
    this->Flags = a1;
    this->Function = &a0;
    this->LocalFrame = 0;
}

// 0x804D1B50, size 0x88, line 626
void GASFunctionRefBase::Init(const GASFunctionRefBase &orig, unsigned char a1) {
    this->Flags = a1;
    this->Function = orig.Function;
    if (!(a1 & 2) && orig.Function) {
        orig.Function->pRefCountImpl->pAddRef(orig.Function);
    }
    this->LocalFrame = 0;
    if (orig.LocalFrame) {
        this->SetLocalFrame(orig.LocalFrame, orig.Flags & 1);
    }
}

// 0x804D1BE0, size 0x90, line 637
void GASFunctionRefBase::DropRefs() {
    if (!(this->Flags & 2) && this->Function) {
        this->Function->pRefCountImpl->pRelease(this->Function, 0);
    }
    this->Function = 0;
    if (!(this->Flags & 1) && this->LocalFrame) {
        this->LocalFrame->pRefCountImpl->pRelease(this->LocalFrame, 0);
    }
    this->LocalFrame = 0;
}

#ifdef NON_MATCHING
// 0x804D1C70, size 0xE8, line 648. Compiles, but does not match the original code.
void GASFunctionRefBase::Assign(const GASFunctionRefBase &orig) {
    if (this != &orig) {
        GASFunctionObject *t1 = this->Function;
        if (!(this->Flags & 2) && t1 && t1 != orig.Function) {
            t1->pRefCountImpl->pRelease(t1, 0);
        }
        this->Function = orig.Function;
        if (!(this->Flags & 2) && orig.Function && t1 != orig.Function) {
            orig.Function->pRefCountImpl->pAddRef(orig.Function);
        }
        if (orig.LocalFrame) {
            this->SetLocalFrame(orig.LocalFrame, orig.Flags & 1);
            return;
        }
        this->SetLocalFrame(0, false);
    }
}
#endif

// 0x804D1D60, size 0xAC, line 668
void GASFunctionRefBase::SetInternal(bool internal) {
    GASLocalFrame *t1 = this->LocalFrame;
    if (t1 && (unsigned int)(this->Flags & 1) != internal) {
        if (!(this->Flags & 1)) {
            ((void (*)(GASLocalFrame *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
        } else {
            ((void (*)(GASLocalFrame *))*(int *)*(int *)((char *)t1 + 0x4))(t1);
        }
    }
    if (internal) {
        this->Flags |= 1;
    } else {
        this->Flags &= 254;
    }
}

// 0x804D1E10, size 0xC0, line 681
void GASFunctionRefBase::SetLocalFrame(GASLocalFrame *localFrame, bool internal) {
    if (this->LocalFrame && !(this->Flags & 1)) {
        this->LocalFrame->pRefCountImpl->pRelease(this->LocalFrame, 0);
    }
    this->LocalFrame = localFrame;
    if (internal) {
        this->Flags |= 1;
    } else {
        this->Flags &= 254;
    }
    if (this->LocalFrame && !(this->Flags & 1)) {
        this->LocalFrame->pRefCountImpl->pAddRef(this->LocalFrame);
    }
}

// 0x804D1ED0, size 0x1C, line 692
void GASFunctionRefBase::operator()(const GASFnCall &a0) const {
    ((VObj_C_43_C7D7 *)this->Function)->f43((int)&a0, this->LocalFrame);
}

// 0x804D1EF0, size 0x18, TODO: __eq__18GASFunctionRefBaseCFRC18GASFunctionRefBase
// 0x804D1F10, size 0x1C, TODO: __ne__18GASFunctionRefBaseCFRC18GASFunctionRefBase
// 0x804D1F30, size 0x30, line 720
bool GASFunctionRefBase::operator==(const GASFunctionRefBase *a0) const {
    if (a0 == 0) {
        return this->Function == 0;
    }
    return this->Function == a0->Function;
}

// 0x804D1F60, size 0x38, line 727
bool GASFunctionRefBase::operator!=(const GASFunctionRefBase *a0) const {
    if (a0 == 0) {
        return this->Function != 0;
    }
    return this->Function != a0->Function;
}

// 0x804D1FA0, size 0x4D4, TODO: __ct__16GASFunctionProtoFP16GASStringContextP9GASObjectRC14GASFunctionRefb
// 0x804D2650, size 0xB8, line 762
void GASFunctionProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(52);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__9GASObjectFP16GASStringContext(t1, 0);
        *(int *)((char *)t1 + 0xc) = (int)__vt__17GASFunctionObject;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__17GASFunctionObject + 3);
        *(int *)((char *)t1 + 0x30) = 0;
    }
    fn.Result->SetAsObject((GASObject *)t1);
    if (t1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
}

// 0x804D2710, size 0x4E8, TODO: Apply__16GASFunctionProtoFRC9GASFnCall
// 0x804D2C00, size 0x434, TODO: Call__16GASFunctionProtoFRC9GASFnCall
// 0x804D3040, size 0x88, line 888
GASFunctionCtorFunction::GASFunctionCtorFunction(GASStringContext *psc) : GASFunctionObject(GASFunctionProto::GlobalCtor) {

}

// 0x804D3180, size 0x58, TODO: __dt__23GASFunctionCtorFunctionFv
// 0x804D31E0, size 0x40, TODO: __dt__15GASCFunctionDefFv
// 0x804D39B0, size 0x100, TODO: GetConstructor__41GASPrototype<9GASObject,14GASEnvironment>Fv
// 0x804D3AD0, size 0x8, line 74
bool GASCFunctionDef::IsCFunction() const {
    return true;
}

// 0x804D3AE0, size 0x10, line 75
bool GASCFunctionDef::IsNull() const {
    return this->pFunction == 0;
}

// 0x804D3AF0, size 0x8, line 138
bool GASAsFunctionDef::IsAsFunction() const {
    return true;
}

// 0x804D3B00, size 0x8, line 139
bool GASAsFunctionDef::IsNull() const {
    return false;
}

// 0x804D3B10, size 0x84, line 491
GASObject *GASFunctionCtorFunction::CreateNewObject(GASStringContext *a0) const {
    void *t1 = GMemory::Alloc(52);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__9GASObjectFP16GASStringContext(t1, 0);
        *(int *)((char *)t1 + 0xc) = (int)__vt__17GASFunctionObject;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__17GASFunctionObject + 3);
        *(int *)((char *)t1 + 0x30) = 0;
    }
    return (GASObject *)t1;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804CF730, size 0x74
#pragma dont_inline on
void emit_1(GWeakPtr<GFxMovieRoot> *p) { p->GWeakPtr<GFxMovieRoot>::~GWeakPtr(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804CF7B0, size 0xF4
#pragma dont_inline on
void emit_2(std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec> > *p) { p->std::garray_base<GASAsFunctionDef::ArgSpec, std::garray_cc<GASAsFunctionDef::ArgSpec> >::~garray_base(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804CF8B0, size 0x70
#pragma dont_inline on
void emit_3(GASAsFunctionDef::ArgSpec *p) { p->GASAsFunctionDef::ArgSpec::~ArgSpec(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804CFAF0, size 0x9C
#pragma dont_inline on
void emit_4(GWeakPtr<GFxMovieRoot> *p) { p->GWeakPtr<GFxMovieRoot>::operator GPtr<GFxMovieRoot>(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804D1710, size 0x1F0
#pragma dont_inline on
void emit_5(GASPagedStack<GPtr<GASFunctionObject>, 32> *p, const GPtr<GASFunctionObject> &a0) { p->Push<GPtr<GASFunctionObject> >(a0); }
#pragma dont_inline reset
void flush_5() {}

// 0x804D1900, size 0x58
#pragma dont_inline on
void emit_6(GPtr<GASFunctionObject> *p, GASFunctionObject *a0) { ::new (p) GPtr<GASFunctionObject>(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x804D2480, size 0x1D0
#pragma dont_inline on
void emit_7(GASPrototype<GASObject, GASEnvironment> *p) { p->GASPrototype<GASObject, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_7() {}

// 0x804D30D0, size 0xA4
#pragma dont_inline on
void emit_8(GASFunctionProto *p) { p->GASFunctionProto::~GASFunctionProto(); }
#pragma dont_inline reset
void flush_8() {}

// 0x804D3220, size 0x104
#pragma dont_inline on
void emit_9(const GASPrototype<GASObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_9() {}

// 0x804D3330, size 0x300
#pragma dont_inline on
void emit_10(GASPrototype<GASObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_10() {}

// 0x804D3630, size 0x380
#pragma dont_inline on
void emit_11(GASPrototype<GASObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_11() {}

// 0x804D3AB0, size 0x14
#pragma dont_inline on
void emit_12(GASPrototype<GASObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_12() {}

// virtual table of GASFunctionProto
void emit_vt_13(GASFunctionProto *p) { p->GASFunctionProto::~GASFunctionProto(); }

// virtual table of GASAsFunctionDef
void emit_vt_14(GASAsFunctionDef *p) { p->GASAsFunctionDef::~GASAsFunctionDef(); }
