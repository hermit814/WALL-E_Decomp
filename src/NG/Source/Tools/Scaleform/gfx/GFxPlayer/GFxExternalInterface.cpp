// GFxExternalInterface.cpp - ActionScript ExternalInterface class: calls functions of the program

#include "GFxExternalInterface.h"
#include "GFxPlayerImpl.h"

// ***** Prototype

static const GASNameFunction GFx_EIFunctionTable[] = {
    {0, 0},
};

GASExternalInterfaceProto::GASExternalInterfaceProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASExternalInterface, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GFx_EIFunctionTable, pprototype);
}

void GASExternalInterfaceProto::GlobalCtor(const GASFnCall &fn) { fn.Result->SetUndefined(); }

// ***** ExternalInterface itself is the constructor function

const GASNameFunction GASExternalInterfaceCtorFunction::StaticFunctionTable[] = {
    {"addCallback", &GASExternalInterfaceCtorFunction::AddCallback},
    {"call", &GASExternalInterfaceCtorFunction::Call},
    {0, 0},
};

GASExternalInterfaceCtorFunction::GASExternalInterfaceCtorFunction(GASStringContext *psc) : GASFunctionObject(GASExternalInterfaceProto::GlobalCtor) {
    SetConstMemberRaw(psc, "available", GASValue(GASValue::UNSET));

    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
}

bool GASExternalInterfaceCtorFunction::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    if (penv->GetSC()->CompareConstString_CaseCheck(name, "available")) {
        GFxMovieRoot *proot = penv->GetMovieRoot();
        val->SetBool(proot->pExtIntfHandler ? true : false);
        return true;
    }
    return GASObject::GetMember(penv, name, val);
}

void GASExternalInterfaceCtorFunction::AddCallback(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    fn.LogScriptWarning("Warning: ExternalInterface.addCallback is not implemented yet.\n");
}

// ExternalInterface.call(methodName[, parameters ..])
void GASExternalInterfaceCtorFunction::Call(const GASFnCall &fn) {
    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    if (proot->pExtIntfHandler) {
        UInt nArgs = 0;
        GASString methodName(fn.Env->GetBuiltin(GASBuiltin_empty_));
        if (fn.NArgs >= 1) {
            methodName = fn.Arg(0).ToString(fn.Env);
            nArgs = fn.NArgs - 1;
        }

        // Short argument lists stand on the stack
        void *argArrayOnStack[10 * sizeof(GFxValue) / sizeof(void *)];
        GFxValue *pargArray;
        if (nArgs > sizeof(argArrayOnStack) / sizeof(GFxValue)) pargArray = (GFxValue *)GALLOC(sizeof(GFxValue) * nArgs);
        else pargArray = (GFxValue *)argArrayOnStack;

        proot->pRetValHolder->ResetPos();
        for (UInt i = 0; i < nArgs; ++i) {
            const GASValue &val = fn.Arg(i + 1);
            std::gconstruct<GFxValue>(&pargArray[i]);
            proot->ASValue2GFxValue(fn.Env, val, &pargArray[i]);
        }

        proot->ExternalIntfRetVal.SetUndefined();
        proot->pExtIntfHandler->Callback(proot, methodName.IsEmpty() ? 0 : methodName.ToCStr(), pargArray, nArgs);
        *fn.Result = proot->ExternalIntfRetVal;

        if (nArgs > sizeof(argArrayOnStack) / sizeof(argArrayOnStack[0])) GFREE(pargArray);
    } else {
        fn.LogScriptWarning("Warning, ExternalInterface.call: handler is not installed.\n");
        fn.Result->SetUndefined();
    }
}
