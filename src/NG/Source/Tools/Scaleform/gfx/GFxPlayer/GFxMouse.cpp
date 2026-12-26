// GFxMouse.cpp - ActionScript Mouse class: cursor and listeners of the mouse

#include "GFxMouse.h"
#include "GFxAction.h"

GASMouse::GASMouse(GASEnvironment *penv) { commonInit(penv); }

void GASMouse::commonInit(GASEnvironment *penv) { Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Mouse)); }

// ***** Prototype

static void GFx_MouseFuncStub(const GASFnCall &fn) { fn.Result->SetUndefined(); }

static const GASNameFunction GAS_MouseFunctionTable[] = {
    {"addListener", &GFx_MouseFuncStub},
    {"removeListener", &GFx_MouseFuncStub},
    {"show", &GFx_MouseFuncStub},
    {"hide", &GFx_MouseFuncStub},
    {0, 0},
};

GASMouseProto::GASMouseProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : GASPrototype<GASMouse, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_MouseFunctionTable, pprototype);
}

void GASMouseProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASMouse> pobj = *new GASMouse(fn.Env);
    fn.Result->SetAsObject(pobj.GetPtr());
}

// ***** Mouse itself is the constructor function

const GASNameFunction GASMouseCtorFunction::StaticFunctionTable[] = {
    {"addListener", GASMouseCtorFunction::AddListener},
    {"removeListener", GASMouseCtorFunction::RemoveListener},
    {"show", GASMouseCtorFunction::Show},
    {"hide", GASMouseCtorFunction::Hide},
    {0, 0},
};

GASMouseCtorFunction::GASMouseCtorFunction(GASStringContext *psc, GFxMovieRoot *proot) : GASFunctionObject(GASMouseProto::GlobalCtor) {
    proot->pASMouseListener = this;

    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
    SetCursorTypeFunc = GASValue(GASMouseCtorFunction::SetCursorType).ToFunction();
}

// Removes the listeners that do not exist any more
void GASMouseCtorFunction::CleanupListeners() {
    for (int i = (int)ListenerWeakRefs.size() - 1; i >= 0; --i) {
        if (ListenerWeakRefs[i] == 0) {
            Listeners.remove(i);
            ListenerWeakRefs.remove(i);
        }
    }
}

void GASMouseCtorFunction::NotifyListeners(GASEnvironment *penv, GASBuiltinType eventName, const GASString *ptargetName, UInt button, int delta) const {
    if (Listeners.size() > 0) {
        // A handler can change the lists
        std::garray<GWeakPtr<GRefCountBaseImpl> > listenerWeakRefs(ListenerWeakRefs);
        std::garray<GASObjectInterface *> listeners(Listeners);

        for (UPInt i = 0, n = listeners.size(); i < n; ++i) {
            GPtr<GRefCountBaseImpl> listernerRef = listenerWeakRefs[i];
            if (listernerRef) {
                GASValue method;
                GASObjectInterface *listener = listeners[i];
                GASEnvironment *penvtemp = penv;
                if (listener->IsASCharacter()) penvtemp = listener->ToASCharacter()->GetASEnvironment();

                GASStringContext *psc = penvtemp->GetSC();
                if (listener && listener->GetMemberRaw(psc, psc->GetBuiltin(eventName), &method)) {
                    bool noExtraParams = false;
                    if (button > 0 && (eventName == GASBuiltin_onMouseDown || eventName == GASBuiltin_onMouseUp)) {
                        // Handlers without parameters get the events of the first button only
                        GASFunctionRef mfref = method.ToFunction();
                        if (!mfref.IsNull()) {
                            if (mfref->GetNumArgs() <= 0) {
                                if (button > 1) continue;
                                noExtraParams = true;
                            }
                        } else {
                            continue;
                        }
                    }

                    int nArgs = 0;
                    if (ptargetName && (eventName == GASBuiltin_onMouseWheel || !noExtraParams)) {
                        penvtemp->Push(*ptargetName);
                        ++nArgs;
                    }
                    switch (eventName) {
                        case GASBuiltin_onMouseWheel:
                            penvtemp->Push(delta);
                            ++nArgs;
                            break;
                        case GASBuiltin_onMouseDown:
                        case GASBuiltin_onMouseUp:
                            if (button > 0 && !noExtraParams) {
                                penvtemp->Push(Double(button));
                                ++nArgs;
                            }
                            break;
                        default: break;
                    }
                    GAS_Invoke(method, 0, listener, penvtemp, nArgs, penvtemp->GetTopIndex());
                    if (nArgs > 0) penvtemp->Drop(nArgs);
                }
            }
        }
    }
}

void GASMouseCtorFunction::OnMouseMove(GASEnvironment *penv) const { NotifyListeners(penv, GASBuiltin_onMouseMove); }

void GASMouseCtorFunction::OnMouseDown(GASEnvironment *penv, UInt button, GFxASCharacter *ptarget) const {
    if (ptarget) {
        GASString stringVal = ptarget->GetCharacterHandle()->GetNamePath();
        NotifyListeners(penv, GASBuiltin_onMouseDown, &stringVal, button);
    } else {
        NotifyListeners(penv, GASBuiltin_onMouseDown, 0, button);
    }
}

void GASMouseCtorFunction::OnMouseUp(GASEnvironment *penv, UInt button, GFxASCharacter *ptarget) const {
    if (ptarget) {
        GASString stringVal = ptarget->GetCharacterHandle()->GetNamePath();
        NotifyListeners(penv, GASBuiltin_onMouseUp, &stringVal, button);
    } else {
        NotifyListeners(penv, GASBuiltin_onMouseUp, 0, button);
    }
}

void GASMouseCtorFunction::OnMouseWheel(GASEnvironment *penv, int sdelta, GFxASCharacter *ptarget) const {
    if (ptarget) {
        GASString stringVal = ptarget->GetCharacterHandle()->GetNamePath();
        NotifyListeners(penv, GASBuiltin_onMouseWheel, &stringVal, 0, sdelta);
    } else {
        NotifyListeners(penv, GASBuiltin_onMouseWheel, 0, 0, sdelta);
    }
}

// ***** Functions of Mouse

void GASMouseCtorFunction::AddListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: Mouse.addListener needs one argument (the listener object)\n");
        return;
    }

    GASObject *listenerObj = fn.Arg(0).IsObject() ? fn.Arg(0).ToObject() : 0;
    GFxASCharacter *listenerChar = fn.Arg(0).ToASCharacter(fn.Env);
    GASObjectInterface *listener;
    GRefCountBaseImpl *listenerRef;
    if (listenerObj) {
        listener = listenerObj;
        listenerRef = listenerObj;
    } else {
        listener = listenerChar;
        listenerRef = listenerChar;
    }
    if (listener == 0) {
        fn.LogScriptError("Error: Mouse.addListener passed a NULL object; ignored\n");
        return;
    }

    GASMouseCtorFunction *mo = (GASMouseCtorFunction *)fn.ThisPtr;
    mo->CleanupListeners();

    // Every object only once
    for (UPInt i = 0, n = mo->Listeners.size(); i < n; ++i) {
        if (mo->Listeners[i] == listener) return;
    }
    mo->Listeners.push_back(listener);
    mo->ListenerWeakRefs.push_back(GWeakPtr<GRefCountBaseImpl>(listenerRef));
}

void GASMouseCtorFunction::RemoveListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: Mouse.removeListener needs one Argument (the listener object)\n");
        return;
    }

    GASObject *listenerObj = fn.Arg(0).IsObject() ? fn.Arg(0).ToObject() : 0;
    GFxASCharacter *listenerChar = fn.Arg(0).ToASCharacter(fn.Env);
    GASObjectInterface *listener;
    if (listenerObj) listener = listenerObj;
    else listener = listenerChar;
    if (listener == 0) {
        fn.LogScriptError("Error: Mouse.removeListener passed a NULL object; ignored\n");
        return;
    }

    GASMouseCtorFunction *mo = (GASMouseCtorFunction *)fn.ThisPtr;
    mo->CleanupListeners();
    for (SPInt i = (SPInt)mo->Listeners.size() - 1; i >= 0; --i) {
        if (mo->Listeners[i] == listener) {
            mo->Listeners.remove(i);
            mo->ListenerWeakRefs.remove(i);
        }
    }
}

void GASMouseCtorFunction::Show(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    if (proot->pUserEventHandler) proot->pUserEventHandler->HandleEvent(proot, GFxEvent(GFxEvent::DoShowMouse));
    else fn.LogScriptWarning("Warning: no user event handler interface is installed; Mouse.show failed.\n");
}

void GASMouseCtorFunction::Hide(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    if (proot->pUserEventHandler) proot->pUserEventHandler->HandleEvent(proot, GFxEvent(GFxEvent::DoHideMouse));
    else fn.LogScriptWarning("Warning: no user event handler interface is installed; Mouse.hide failed.\n");
}

void GASMouseCtorFunction::SetCursorType(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    int cursorShapeId = 0;
    if (fn.NArgs > 0) cursorShapeId = (int)fn.Arg(0).ToNumber(fn.Env);
    if (!SetCursorType(proot, cursorShapeId)) fn.LogScriptWarning("Warning: no user event handler interface is installed; Mouse.setCursorType failed.\n");
}

bool GASMouseCtorFunction::SetCursorType(GFxMovieRoot *proot, UInt cursorShapeId) {
    GASSERT(proot);
    if (proot->pUserEventHandler) proot->pUserEventHandler->HandleEvent(proot, GFxMouseCursorEvent(cursorShapeId));
    else return false;
    return true;
}

// Mouse.getTopMostEntity([testAll]) or Mouse.getTopMostEntity(x, y[, testAll])
void GASMouseCtorFunction::GetTopMostEntity(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    GPoint<Float> mousePos;
    bool testAll;

    if (fn.NArgs < 2) {
        int x, y, buttons;
        proot->GetMouseState(&x, &y, &buttons);
        mousePos.x = Float(PixelsToTwips(x));
        mousePos.y = Float(PixelsToTwips(y));
        if (fn.NArgs == 1) testAll = fn.Arg(0).ToBool(fn.Env);
        else testAll = true;
    } else {
        Float x = Float(PixelsToTwips(fn.Arg(0).ToNumber(fn.Env)));
        Float y = Float(PixelsToTwips(fn.Arg(1).ToNumber(fn.Env)));
        testAll = (fn.NArgs >= 3) ? fn.Arg(2).ToBool(fn.Env) : true;
        if (proot->pLevel0Movie) {
            GMatrix2D m = proot->pLevel0Movie->GetWorldMatrix();
            GPoint<Float> a(x, y);
            m.Transform(&mousePos, a);
        } else {
            return;
        }
    }

    GFxASCharacter *ptopCh = proot->GetTopMostEntity(mousePos, testAll);
    if (ptopCh) fn.Result->SetAsCharacter(ptopCh);
}

bool GASMouseCtorFunction::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name == penv->GetBuiltin(GASBuiltin_setCursorType) && penv->CheckExtensions()) SetCursorTypeFunc = val.ToFunction();
    return GASObject::SetMember(penv, name, val, flags);
}

bool GASMouseCtorFunction::GetMember(GASEnvironment *penv, const GASString &name, GASValue *pval) {
    if (penv->CheckExtensions()) {
        if (name == penv->GetBuiltin(GASBuiltin_setCursorType)) {
            pval->SetAsFunction(SetCursorTypeFunc);
            return true;
        } else if (name == penv->GetBuiltin(GASBuiltin_LEFT)) {
            pval->SetNumber(1);
        } else if (name == penv->GetBuiltin(GASBuiltin_RIGHT)) {
            pval->SetNumber(2);
        } else if (name == penv->GetBuiltin(GASBuiltin_MIDDLE)) {
            pval->SetNumber(3);
        } else if (name == penv->GetBuiltin(GASBuiltin_ARROW)) {
            pval->SetNumber(0);
        } else if (name == penv->GetBuiltin(GASBuiltin_HAND)) {
            pval->SetNumber(1);
        } else if (name == penv->GetBuiltin(GASBuiltin_IBEAM)) {
            pval->SetNumber(2);
        } else if (name == "getTopMostEntity") {
            *pval = GASValue(GASMouseCtorFunction::GetTopMostEntity);
            return true;
        }
    }
    return GASObject::GetMember(penv, name, pval);
}
