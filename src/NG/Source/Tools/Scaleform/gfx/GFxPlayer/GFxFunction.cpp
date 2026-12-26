// GFxFunction.cpp - ActionScript functions: C++ functions, functions from the movie and references to them

#include "GFxFunction.h"
#include "GFxArray.h"
#include "GFxAction.h"
#include "GFxCharacter.h"
#include "GFxPlayerImpl.h"
#include "GFxObjectProto.h"
#include "GFxValue.h"

// ***** GASCFunctionDef

void GASCFunctionDef::Invoke(const GASFnCall &fn, GASLocalFrame *localFrame, GASEnvironment *penv) {
    if (pFunction) {
        GASObjectInterface *pthis = fn.ThisPtr;
        if (pthis && pthis->IsSuper()) {
            GASObjectInterface *prealThis = static_cast<GASSuperObject *>(pthis)->GetRealThis();
            GASFnCall fn2(fn.Result, prealThis, fn.Env, fn.NArgs, fn.FirstArgBottomIndex);
            pFunction(fn2);
            static_cast<GASSuperObject *>(pthis)->ResetAltProto();
        } else {
            pFunction(fn);
        }
    }
}

bool GASCFunctionDef::operator==(const GASFunctionDef &f) const {
    if (f.IsCFunction()) return pFunction == static_cast<const GASCFunctionDef &>(f).pFunction;
    return false;
}

bool GASCFunctionDef::operator!=(const GASFunctionDef &f) const {
    if (f.IsCFunction()) return pFunction != static_cast<const GASCFunctionDef &>(f).pFunction;
    return false;
}

GASEnvironment *GASCFunctionDef::GetEnvironment(const GASFnCall &fn, GPtr<GFxASCharacter> *ptargetCh) { return fn.Env; }

// ***** GASAsFunctionDef

GASAsFunctionDef::GASAsFunctionDef(GASActionBuffer *ab, GASEnvironment *env, int start, const std::garray<GASWithStackEntry> &withStack, GASActionBuffer::ExecuteType execType)
    : pActionBuffer(ab), WithStack(withStack), StartPc(start), Length(0), ExecType((UByte)execType), LocalRegisterCount(0), Function2Flags(0), Args(ArgSpec(0, env->GetBuiltin(GASBuiltin_empty_))) {
    GASSERT(pActionBuffer);
    GASSERT(StartPc < (int)pActionBuffer->GetLength());
    if (env && execType != GASActionBuffer::Exec_Event) {
        GASAsFunctionContext *pcontext = new GASAsFunctionContext;
        GFxASCharacter *ptarget = env->GetTarget();
        pcontext->TargetHandle = ptarget->GetCharacterHandle();
        pcontext->pMovieRoot = ptarget->GetMovieRoot();
        pContextData = pcontext;
    } else {
        pContextData = 0;
    }
}

GASAsFunctionDef::~GASAsFunctionDef() {
    if (pContextData) delete pContextData;
}

GFxASCharacter *GASAsFunctionDef::GetTargetCharacter() {
    GASAsFunctionContext *pcontext = pContextData;
    if (!pcontext) return 0;
    GPtr<GFxMovieRoot> proot = pcontext->pMovieRoot;
    if (!proot) return 0;
    return pcontext->TargetHandle->ResolveCharacter(proot);
}

GASEnvironment *GASAsFunctionDef::GetEnvironment(const GASFnCall &fn, GPtr<GFxASCharacter> *ptargetCh) {
    GPtr<GFxASCharacter> ptarget = GetTargetCharacter();
    GASEnvironment *pourEnv = 0;
    if (ptarget) pourEnv = ptarget->GetASEnvironment();
    if (ptargetCh) *ptargetCh = ptarget;
    return pourEnv ? pourEnv : fn.Env;
}

// Runs the function: arguments, this, super, _root, .. go into registers or local variables first
void GASAsFunctionDef::Invoke(const GASFnCall &fn, GASLocalFrame *localFrame, GASEnvironment *pourEnv) {
    GPtr<GFxASCharacter> ch;
    if (!pourEnv) pourEnv = GetEnvironment(fn, &ch);
    GASSERT(pourEnv);

    GPtr<GASLocalFrame> curLocalFrame;
    GASObjectInterface *pthis = fn.ThisPtr;
    int localStackTop = pourEnv->GetLocalFrameTop();
    if (IsFunction2() || GetExecType() == GASActionBuffer::Exec_Function) {
        curLocalFrame = pourEnv->CreateNewLocalFrame();
        curLocalFrame->PrevFrame = localFrame;
    } else {
        pourEnv->AddFrameBarrier();
    }

    // The object has to live as long as the function runs
    GASObjectInterface *passedThis = pthis;
    GPtr<GFxASCharacter> pthisCh;
    GPtr<GASObject> pthisObj;
    if (pthis) {
        if (pthis->IsASCharacter()) pthisCh = pthis->ToASCharacter();
        else if (pthis->IsASObject()) pthisObj = pthis->ToASObject();
    }
    if (pthis && pthis->IsSuper()) pthis = static_cast<GASSuperObject *>(pthis)->GetRealThis();

    if (!IsFunction2()) {
        int i;
        int version = pourEnv->GetVersion();
        if (pthis) {
            GASValue thisVal;
            thisVal.SetAsObjectInterface(pthis);
            pourEnv->AddLocal(pourEnv->GetBuiltin(GASBuiltin_this), thisVal);
        }
        if (version >= 6 && curLocalFrame) curLocalFrame->SuperThis = passedThis;
        if (version >= 5) {
            GASStringContext *psc = pourEnv->GetSC();
            GPtr<GASArrayObject> argArray = *new GASArrayObject(pourEnv);
            argArray->Resize(fn.NArgs);
            for (i = 0; i < fn.NArgs; ++i) argArray->SetElement(i, fn.Arg(i));
            pourEnv->AddLocal(psc->GetBuiltin(GASBuiltin_arguments), GASValue(argArray));
            argArray->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_callee), pourEnv->CallTop(0), GASPropFlags(GASPropFlags::PropFlag_Mask));
            argArray->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_caller), pourEnv->CallTop(1), GASPropFlags(GASPropFlags::PropFlag_Mask));
        }

        int nArgs = std::gmin<int>(fn.NArgs, (int)Args.size());
        for (i = 0; i < nArgs; i++) {
            GASSERT(Args[i].Register == 0);
            pourEnv->AddLocal(Args[i].Name, fn.Arg(i));
        }
        int n = (int)Args.size();
        for (; i < n; i++) {
            GASSERT(Args[i].Register == 0);
            pourEnv->AddLocal(Args[i].Name, GASValue());
        }
    } else {
        pourEnv->AddLocalRegisters(LocalRegisterCount);

        int i;
        int nArgs = std::gmin<int>(fn.NArgs, (int)Args.size());
        for (i = 0; i < nArgs; i++) {
            if (Args[i].Register == 0) {
                pourEnv->AddLocal(Args[i].Name, fn.Arg(i));
            } else {
                int reg = Args[i].Register;
                *pourEnv->LocalRegisterPtr(reg) = fn.Arg(i);
            }
        }
        {
            int n = (int)Args.size();
            for (; i < n; i++) {
                if (Args[i].Register == 0) pourEnv->AddLocal(Args[i].Name, GASValue());
            }
        }

        GPtr<GASObject> superObj;
        if ((Function2Flags & 0x10) || !(Function2Flags & 0x20)) {
            GPtr<GASObject> proto = passedThis->Get__proto__();
            if (proto) {
                GASFunctionRef __ctor__ = proto->Get__constructor__(pourEnv->GetSC());
                superObj = *new GASSuperObject(proto->Get__proto__(), pthis, __ctor__);
            }
        }

        int CurrentReg = 1;
        if (Function2Flags & 0x01) {
            if (pthis) pourEnv->LocalRegisterPtr(CurrentReg)->SetAsObjectInterface(pthis);
            else pourEnv->LocalRegisterPtr(CurrentReg)->SetUndefined();
            CurrentReg++;
        }
        if (Function2Flags & 0x02) {
        } else {
            GASValue pthisVal;
            if (pthis) pthisVal.SetAsObjectInterface(pthis);
            pourEnv->AddLocal(pourEnv->GetBuiltin(GASBuiltin_this), pthisVal);
        }

        GPtr<GASArrayObject> argArray;
        if ((Function2Flags & 0x04) || !(Function2Flags & 0x08)) {
            argArray = *new GASArrayObject(pourEnv);
            argArray->Resize(fn.NArgs);
            for (int i = 0; i < fn.NArgs; ++i) argArray->SetElement(i, fn.Arg(i));
        }
        if (Function2Flags & 0x04) {
            pourEnv->LocalRegisterPtr(CurrentReg)->SetAsObject(argArray);
            CurrentReg++;
        }
        if (Function2Flags & 0x08) {
        } else {
            pourEnv->AddLocal(pourEnv->GetBuiltin(GASBuiltin_arguments), GASValue(argArray));
            argArray->SetMemberRaw(pourEnv->GetSC(), pourEnv->GetBuiltin(GASBuiltin_callee), pourEnv->CallTop(0), GASPropFlags(GASPropFlags::PropFlag_Mask));
            argArray->SetMemberRaw(pourEnv->GetSC(), pourEnv->GetBuiltin(GASBuiltin_caller), pourEnv->CallTop(1), GASPropFlags(GASPropFlags::PropFlag_Mask));
        }

        if (Function2Flags & 0x10) {
            pourEnv->LocalRegisterPtr(CurrentReg)->SetAsObject(superObj);
            CurrentReg++;
        }
        if (Function2Flags & 0x20) {
        } else {
            GASValue superVal;
            superVal.SetAsObject(superObj);
            pourEnv->AddLocal(pourEnv->GetBuiltin(GASBuiltin_super), superVal);
        }

        if (Function2Flags & 0x40) {
            pourEnv->LocalRegisterPtr(CurrentReg)->SetAsCharacter(pourEnv->GetTarget()->GetASRootMovie());
            CurrentReg++;
        }
        if (Function2Flags & 0x80) {
            GASValue parent;
            pourEnv->GetVariable(pourEnv->GetBuiltin(GASBuiltin__parent), &parent, 0, 0, 0, 0);
            *pourEnv->LocalRegisterPtr(CurrentReg) = parent;
            CurrentReg++;
        }
        if (Function2Flags & 0x100) {
            pourEnv->LocalRegisterPtr(CurrentReg)->SetAsObject(pourEnv->GetGC()->pGlobal);
            CurrentReg++;
        }
    }

    pActionBuffer->Execute(pourEnv, StartPc, Length, fn.Result, WithStack, (GASActionBuffer::ExecuteType)ExecType);

    if (passedThis && passedThis->IsSuper()) static_cast<GASSuperObject *>(passedThis)->ResetAltProto();

    if (!IsFunction2() || !(Function2Flags & 0x02)) pourEnv->SetLocal(pourEnv->GetBuiltin(GASBuiltin_this), GASValue());
    if (!IsFunction2() || !(Function2Flags & 0x20)) pourEnv->SetLocal(pourEnv->GetBuiltin(GASBuiltin_super), GASValue());
    if (curLocalFrame) curLocalFrame->ReleaseFramesForLocalFuncs();
    pourEnv->SetLocalFrameTop(localStackTop);
    if (IsFunction2()) pourEnv->DropLocalRegisters(LocalRegisterCount);
}

bool GASAsFunctionDef::operator==(const GASFunctionDef &f) const {
    if (f.IsAsFunction()) return false;
    return false;
}

bool GASAsFunctionDef::operator!=(const GASFunctionDef &f) const {
    if (f.IsAsFunction()) return false;
    return false;
}

// ***** GASFunctionObject

GASFunctionObject::GASFunctionObject(GASStringContext *psc) : Def(0) {}

GASFunctionObject::GASFunctionObject(GASEnvironment *penv, GASFunctionDef *func) : Def(func) {}

GASFunctionObject::GASFunctionObject(GASStringContext *psc, GASObject *pprototype, void (*func)(const GASFnCall &)) {
    Def = new GASCFunctionDef(func);
    Set__proto__(psc, 0);
}

GASFunctionObject::GASFunctionObject(void (*func)(const GASFnCall &)) { Def = new GASCFunctionDef(func); }

GASFunctionObject::GASFunctionObject(GASFunctionDef *func) : Def(func) {}

GASFunctionObject::~GASFunctionObject() { delete Def; }

void GASFunctionObject::SetProtoAndCtor(GASStringContext *psc, GASObject *pprototype) {
    Set__proto__(psc, pprototype);
    GASFunctionRef ctor = pprototype->Get_constructor(psc);
    if (!ctor.IsNull()) Set_constructor(psc, ctor);
}

void GASFunctionObject::Invoke(const GASFnCall &fn, GASLocalFrame *localFrame) const {
    if (Def) {
        GASEnvironment *penv = 0;
        GPtr<GFxASCharacter> targetCh;
        if (IsAsFunction()) {
            penv = Def->GetEnvironment(fn, &targetCh);
            if (penv) penv->CallPush(this);
        }
        Def->Invoke(fn, localFrame, penv);
        if (IsAsFunction() && penv) penv->CallPop();
    }
}

bool GASFunctionObject::operator==(const GASFunctionObject &f) const { return Def == f.Def; }

bool GASFunctionObject::operator!=(const GASFunctionObject &f) const { return Def != f.Def; }

bool GASFunctionObject::operator==(const GASFunctionDef &f) const {
    if (Def == 0) return false;
    return *Def == f;
}

bool GASFunctionObject::operator!=(const GASFunctionDef &f) const {
    if (Def == 0) return false;
    return *Def != f;
}

bool GASFunctionObject::IsCFunction() const { return Def ? Def->IsCFunction() : false; }

bool GASFunctionObject::IsAsFunction() const { return Def ? Def->IsAsFunction() : false; }

GASFunctionRef GASFunctionObject::ToFunction() { return GASFunctionRef(this); }

int GASFunctionObject::GetNumArgs() const {
    if (!Def || Def->IsCFunction()) return -1;
    return static_cast<GASAsFunctionDef *>(Def)->GetNumArgs();
}

// ***** GASFunctionRefBase

void GASFunctionRefBase::Init(GASFunctionObject *func, UByte flags) {
    Flags = flags;
    Function = func;
    if (!(Flags & FuncRef_Weak) && Function) Function->AddRef();
    LocalFrame = 0;
}

void GASFunctionRefBase::Init(GASFunctionObject &func, UByte flags) {
    Flags = flags;
    Function = &func;
    LocalFrame = 0;
}

void GASFunctionRefBase::Init(const GASFunctionRefBase &orig, UByte flags) {
    Flags = flags;
    Function = orig.Function;
    if (!(Flags & FuncRef_Weak) && Function) Function->AddRef();
    LocalFrame = 0;
    if (orig.LocalFrame) SetLocalFrame(orig.LocalFrame, (orig.Flags & FuncRef_Internal) != 0);
}

void GASFunctionRefBase::DropRefs() {
    if (!(Flags & FuncRef_Weak) && Function) Function->Release();
    Function = 0;
    if (!(Flags & FuncRef_Internal) && LocalFrame) LocalFrame->Release();
    LocalFrame = 0;
}

void GASFunctionRefBase::Assign(const GASFunctionRefBase &orig) {
    if (this != &orig) {
        GASFunctionObject *pprevFunction = Function;
        if (!(Flags & FuncRef_Weak) && pprevFunction && pprevFunction != orig.Function) pprevFunction->Release();
        Function = const_cast<GASFunctionRefBase &>(orig).Function;
        if (!(Flags & FuncRef_Weak) && Function && pprevFunction != orig.Function) Function->AddRef();
        if (orig.LocalFrame) SetLocalFrame(orig.LocalFrame, (orig.Flags & FuncRef_Internal) != 0);
        else SetLocalFrame(0, false);
    }
}

void GASFunctionRefBase::SetInternal(bool internal) {
    if (LocalFrame) {
        if ((bool)(Flags & FuncRef_Internal) != internal) {
            if (!(Flags & FuncRef_Internal)) LocalFrame->Release();
            else LocalFrame->AddRef();
        }
    }
    if (internal) Flags |= FuncRef_Internal;
    else Flags &= ~FuncRef_Internal;
}

void GASFunctionRefBase::SetLocalFrame(GASLocalFrame *localFrame, bool internal) {
    if (LocalFrame && !(Flags & FuncRef_Internal)) LocalFrame->Release();
    LocalFrame = localFrame;
    if (internal) Flags |= FuncRef_Internal;
    else Flags &= ~FuncRef_Internal;
    if (LocalFrame && !(Flags & FuncRef_Internal)) LocalFrame->AddRef();
}

void GASFunctionRefBase::operator()(const GASFnCall &fn) const {
    GASSERT(Function);
    Function->Invoke(fn, LocalFrame);
}

bool GASFunctionRefBase::operator==(const GASFunctionRefBase &f) const { return Function == f.Function; }

bool GASFunctionRefBase::operator!=(const GASFunctionRefBase &f) const { return Function != f.Function; }

bool GASFunctionRefBase::operator==(const GASFunctionRefBase *f) const {
    if (f == 0) return Function == 0;
    return Function == f->Function;
}

bool GASFunctionRefBase::operator!=(const GASFunctionRefBase *f) const {
    if (f == 0) return Function != 0;
    return Function != f->Function;
}

// ***** GASFunctionProto

static const GASNameFunction GAS_FunctionObjectTable[] = {
    {"apply", GASFunctionProto::Apply},
    {"call", GASFunctionProto::Call},
    {0, 0},
};

GASFunctionProto::GASFunctionProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor, bool initFuncs)
    : GASPrototype<GASObject, GASEnvironment>(psc, pprototype, constructor) {
    if (initFuncs) InitFunctionMembers(psc, GAS_FunctionObjectTable, pprototype);
}

void GASFunctionProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASFunctionObject> func = *new GASFunctionObject(fn.Env);
    fn.Result->SetAsObject(func.GetPtr());
}

void GASFunctionProto::Apply(const GASFnCall &fn) {
    GPtr<GASObject> thisObjHolder;
    GPtr<GFxASCharacter> thisChHolder;
    GASObjectInterface *thisObj = 0;
    int nArgs = 0;
    fn.Result->SetUndefined();
    GPtr<GASArrayObject> arr;
    if (fn.NArgs >= 1) {
        thisObj = fn.Arg(0).ToObjectInterface(fn.Env);
        if (thisObj) {
            if (thisObj->IsASCharacter()) thisChHolder = thisObj->ToASCharacter();
            else thisObjHolder = static_cast<GASObject *>(thisObj);
        }
    }
    if (fn.NArgs >= 2) {
        GASObject *args = fn.Arg(1).ToObject();
        if (args && args->GetObjectType() == GASObjectInterface::Object_Array) {
            arr = static_cast<GASArrayObject *>(args);
            nArgs = arr->GetSize();
            if (nArgs > 0) {
                for (int i = nArgs - 1; i >= 0; --i) fn.Env->Push(*arr->GetElementPtr(i));
            }
        }
    }
    GASValue result;
    if (!fn.ThisFunctionRef.IsNull()) {
        fn.ThisFunctionRef(GASFnCall(&result, thisObj, fn.Env, nArgs, fn.Env->GetTopIndex()));
    } else {
        GASSERT(fn.ThisPtr);
        GPtr<GASFunctionObject> func = static_cast<GASFunctionObject *>(fn.ThisPtr);
        func->Invoke(GASFnCall(&result, thisObj, fn.Env, nArgs, fn.Env->GetTopIndex()), 0);
    }
    if (nArgs > 0) fn.Env->Drop(nArgs);
    *fn.Result = result;
}

void GASFunctionProto::Call(const GASFnCall &fn) {
    GPtr<GASObject> thisObjHolder;
    GPtr<GFxASCharacter> thisChHolder;
    GASObjectInterface *thisObj = 0;
    int nArgs = 0;
    fn.Result->SetUndefined();
    GPtr<GASArrayObject> arr;
    if (fn.NArgs >= 1) {
        thisObj = fn.Arg(0).ToObjectInterface(fn.Env);
        if (thisObj) {
            if (thisObj->IsASCharacter()) thisChHolder = thisObj->ToASCharacter();
            else thisObjHolder = static_cast<GASObject *>(thisObj);
        }
    }
    if (fn.NArgs >= 2) nArgs = fn.NArgs - 1;
    GASValue result;
    if (!fn.ThisFunctionRef.IsNull()) {
        fn.ThisFunctionRef(GASFnCall(&result, thisObj, fn.Env, nArgs, fn.Env->GetTopIndex() - 4));
    } else {
        GASSERT(fn.ThisPtr);
        GPtr<GASFunctionObject> func = static_cast<GASFunctionObject *>(fn.ThisPtr);
        func->Invoke(GASFnCall(&result, thisObj, fn.Env, nArgs, fn.Env->GetTopIndex() - 4), 0);
    }
    *fn.Result = result;
}

GASFunctionCtorFunction::GASFunctionCtorFunction(GASStringContext *psc) : GASFunctionObject(GASFunctionProto::GlobalCtor) {}
