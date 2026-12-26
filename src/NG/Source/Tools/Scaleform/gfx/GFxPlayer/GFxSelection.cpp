// GFxSelection.cpp - ActionScript Selection class: keyboard focus and selected text

#include "GFxSelection.h"
#include "GFxAsBroadcaster.h"
#include "GFxPlayerImpl.h"
#include "GFxText.h"

// ***** Prototype

static void GAS_SelectionFuncStub(const GASFnCall &fn) { fn.Result->SetUndefined(); }

static const GASNameFunction GAS_SelectionFunctionTable[] = {
    {"addListener", &GAS_SelectionFuncStub},
    {"broadcastMessage", &GAS_SelectionFuncStub},
    {"getBeginIndex", &GAS_SelectionFuncStub},
    {"getCaretIndex", &GAS_SelectionFuncStub},
    {"getEndIndex", &GAS_SelectionFuncStub},
    {"getFocus", &GAS_SelectionFuncStub},
    {"setFocus", &GAS_SelectionFuncStub},
    {"setSelection", &GAS_SelectionFuncStub},
    {"removeListener", &GAS_SelectionFuncStub},
    {0, 0},
};

GASSelectionProto::GASSelectionProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : GASPrototype<GASSelection, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_SelectionFunctionTable, pprototype);
}

// ***** Selection itself is a function object

const GASNameFunction GASSelectionCtorFunction::StaticFunctionTable[] = {
    {"getCaretIndex", &GASSelectionCtorFunction::GetCaretIndex},
    {"getFocus", &GASSelectionCtorFunction::GetFocus},
    {"setFocus", &GASSelectionCtorFunction::SetFocus},
    {"setSelection", &GASSelectionCtorFunction::SetSelection},
    {0, 0},
};

GASSelectionCtorFunction::GASSelectionCtorFunction(GASStringContext *psc) : GASFunctionObject(GASObjectProto::GlobalCtor) {
    GASAsBroadcaster::Initialize(psc, this);

    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
}

void GASSelectionCtorFunction::GetFocus(const GASFnCall &fn) {
    fn.Result->SetNull();
    if (fn.Env == 0) return;

    GPtr<GFxASCharacter> focusedChar = fn.Env->GetMovieRoot()->GetFocusedCharacter();
    if (focusedChar) fn.Result->SetString(focusedChar->GetCharacterHandle()->GetNamePath());
}

void GASSelectionCtorFunction::SetFocus(const GASFnCall &fn) {
    fn.Result->SetBool(false);
    if (fn.NArgs < 1 || !fn.Env) return;

    GPtr<GFxASCharacter> newFocus;
    if (fn.Arg(0).IsString()) {
        GASValue val;
        bool retVal = fn.Env->FindVariable(fn.Arg(0).ToString(fn.Env), &val);
        if (retVal && val.IsCharacter()) newFocus = val.ToASCharacter(fn.Env);
    } else {
        newFocus = fn.Arg(0).ToASCharacter(fn.Env);
    }

    if (newFocus) {
        if (newFocus->IsFocusEnabled()) {
            fn.Env->GetMovieRoot()->SetKeyboardFocusTo(newFocus);
            fn.Result->SetBool(true);
        }
    } else {
        // null or undefined takes the focus away
        fn.Env->GetMovieRoot()->SetKeyboardFocusTo(0);
        fn.Result->SetBool(true);
    }
}

void GASSelectionCtorFunction::GetCaretIndex(const GASFnCall &fn) {
    fn.Result->SetInt(-1);
    if (fn.Env == 0) return;

    GPtr<GFxASCharacter> focusedChar = fn.Env->GetMovieRoot()->GetFocusedCharacter();
    if (focusedChar && focusedChar->GetObjectType() == GASObjectInterface::Object_TextField) {
        GASTextField *ptextField = static_cast<GASTextField *>(focusedChar.GetPtr());
        fn.Result->SetNumber(ptextField->GetCaretIndex());
    }
}

void GASSelectionCtorFunction::SetSelection(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.Env == 0) return;

    GPtr<GFxASCharacter> focusedChar = fn.Env->GetMovieRoot()->GetFocusedCharacter();
    if (focusedChar && focusedChar->GetObjectType() == GASObjectInterface::Object_TextField) {
        GASTextField *ptextField = static_cast<GASTextField *>(focusedChar.GetPtr());
        ptextField->SetSelection((int)fn.Arg(0).ToNumber(fn.Env), (int)fn.Arg(1).ToNumber(fn.Env));
    }
}

// Selection.captureFocus([capture]) - extension
void GASSelectionCtorFunction::CaptureFocus(const GASFnCall &fn) {
    fn.Result->SetUndefined();

    bool capture;
    if (fn.NArgs >= 1) capture = fn.Arg(0).ToBool(fn.Env);
    else capture = true;

    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    GPtr<GFxASCharacter> focusedChar = proot->GetFocusedCharacter();
    if (!focusedChar) {
        proot->ActivateFocusCapture();
        focusedChar = proot->GetFocusedCharacter();
    }
    if (capture) {
        if (focusedChar && focusedChar->IsFocusEnabled()) proot->SetKeyboardFocusTo(focusedChar);
    } else {
        proot->HideFocusRect();
    }
    if (focusedChar) fn.Result->SetAsCharacter(focusedChar);
}

bool GASSelectionCtorFunction::GetMember(GASEnvironment *penv, const GASString &name, GASValue *pval) {
    if (penv->CheckExtensions()) {
        GFxMovieRoot *proot = penv->GetMovieRoot();
        if (name == "captureFocus") {
            *pval = GASValue(GASSelectionCtorFunction::CaptureFocus);
            return true;
        } else if (name == "disableFocusAutoRelease") {
            if (proot->DisableFocusAutoRelease.IsDefined()) pval->SetBool(proot->DisableFocusAutoRelease.IsTrue());
            else pval->SetUndefined();
            return true;
        } else if (name == "alwaysEnableArrowKeys") {
            if (proot->AlwaysEnableFocusArrowKeys.IsDefined()) pval->SetBool(proot->AlwaysEnableFocusArrowKeys.IsTrue());
            else pval->SetUndefined();
            return true;
        } else if (name == "disableFocusRolloverEvent") {
            if (proot->DisableFocusRolloverEvent.IsDefined()) pval->SetBool(proot->DisableFocusRolloverEvent.IsTrue());
            else pval->SetUndefined();
            return true;
        }
    }
    return GASObject::GetMember(penv, name, pval);
}

bool GASSelectionCtorFunction::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (penv->CheckExtensions()) {
        GFxMovieRoot *proot = penv->GetMovieRoot();
        if (name == "disableFocusAutoRelease") {
            proot->DisableFocusAutoRelease = val.ToBool(penv);
            return true;
        } else if (name == "alwaysEnableArrowKeys") {
            proot->AlwaysEnableFocusArrowKeys = val.ToBool(penv);
            return true;
        } else if (name == "disableFocusRolloverEvent") {
            proot->DisableFocusRolloverEvent = val.ToBool(penv);
            return true;
        }
    }
    return GASObject::SetMember(penv, name, val, flags);
}

// ***** Changes of the focus

void GASSelection::BroadcastOnSetFocus(GASEnvironment *penv, GFxASCharacter *pOldFocus, GFxASCharacter *pNewFocus) {
    GASValue selectionCtorVal;
    if (penv->GetGC()->pGlobal->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin_Selection), &selectionCtorVal)) {
        GASObjectInterface *pselectionObj = selectionCtorVal.ToObject();
        if (pselectionObj) {
            if (pNewFocus) penv->Push(GASValue(pNewFocus));
            else penv->Push(GASValue::NULLTYPE);
            if (pOldFocus) penv->Push(GASValue(pOldFocus));
            else penv->Push(GASValue::NULLTYPE);
            GASAsBroadcaster::BroadcastMessage(penv, pselectionObj, penv->CreateConstString("onSetFocus"), 2, penv->GetTopIndex());
            penv->Drop(2);
        }
    }
}

void GASSelection::DoTransferFocus(const GASFnCall &fn) {
    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    proot->TransferFocus(fn.Arg(0).ToASCharacter(fn.Env));
}

void GASSelection::QueueSetFocus(GASEnvironment *penv, GFxASCharacter *pNewFocus) {
    std::garray<GASValue> params;
    if (pNewFocus) params.push_back(GASValue(pNewFocus));
    else params.push_back(GASValue(GASValue::NULLTYPE));

    penv->GetMovieRoot()->InsertEmptyAction()->SetAction(penv->GetMovieRoot()->GetLevelMovie(0), GASSelection::DoTransferFocus, &params);
}
