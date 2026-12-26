#include "GFxAction.h"

#include "GFxArray.h"
#include "GFxAsBroadcaster.h"
#include "GFxBitmapData.h"
#include "GFxBoolean.h"
#include "GFxButton.h"
#include "GFxCapabilities.h"
#include "GFxCharacter.h"
#include "GFxColor.h"
#include "GFxColorTransform.h"
#include "GFxDate.h"
#include "GFxDlist.h"
#include "GFxExternalInterface.h"
#include "GFxFunction.h"
#include "GFxLoadProcess.h"
#include "GFxLoadVars.h"
#include "GFxLog.h"
#include "GFxMatrix.h"
#include "GFxMouse.h"
#include "GFxMovieClipLoader.h"
#include "GFxNumber.h"
#include "GFxObjectProto.h"
#include "GFxPlayerImpl.h"
#include "GFxPoint.h"
#include "GFxRandom.h"
#include "GFxRectangle.h"
#include "GFxSelection.h"
#include "GFxSoundObject.h"
#include "GFxSprite.h"
#include "GFxStage.h"
#include "GFxStringObject.h"
#include "GFxText.h"
#include "GFxTextFormat.h"
#include "GFxTimers.h"
#include "GFxTransform.h"

#include "GMath.h"

// ***** Function calls

// Calls a method with arguments that are already on the stack
bool GAS_Invoke(const GASValue &method, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv, int nargs, int firstArgBottomIndex) {
    GASFunctionRef func = method.ToFunction();
    if (presult) presult->SetUndefined();

    if (func != 0) {
        func(GASFnCall(presult, pthis, penv, nargs, firstArgBottomIndex));
        return true;
    } else {
        if (penv && penv->IsVerboseActionErrors()) penv->LogScriptError("Error: Invoked method is not a function\n");
    }
    return false;
}

bool GAS_Invoke(const GASValue &method, GASValue *presult, const GASValue &pthis, GASEnvironment *penv, int nargs, int firstArgBottomIndex) {
    GASFunctionRef func = method.ToFunction();
    if (presult) presult->SetUndefined();

    if (func != 0) {
        func(GASFnCall(presult, pthis, penv, nargs, firstArgBottomIndex));
        return true;
    } else {
        if (penv && penv->IsVerboseActionErrors()) penv->LogScriptError("Error: Invoked method is not a function\n");
    }
    return false;
}

// Calls a method with arguments as in printf: %d %u (undefined) %n (null) %b %f %hf %s %ls
bool GAS_InvokeParsed(const char *pmethodName, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv, const char *pmethodArgFmt, va_list args) {
    GASSERT(penv);
    if (!pmethodName || pmethodName[0] == '\0') return false;

    GFxLog *plog = penv->GetLog();

    GFxASCharacter *pnewTarget = 0;
    GASValue method, owner;
    if (!penv->GetVariable(penv->CreateConstString(pmethodName), &method, 0, &pnewTarget, &owner)) {
        penv->LogScriptError("Error: Can't find method '%s' to invoke.\n", pmethodName);
        return false;
    }

    GASFunctionRef func = method.ToFunction();
    if (func == 0) {
        penv->LogScriptError("Error: Invoked method '%s' is not a function\n", pmethodName);
        return false;
    }

    int nargs = 0;
    if (pmethodArgFmt) {
        UInt startingIndex = penv->GetTopIndex();
        const char *p = pmethodArgFmt;
        for (;;) {
            char c = *p++;
            if (c == 0) break;

            if (c == '%') {
                c = *p++;
                if (c == 'd') {
                    penv->Push(va_arg(args, int));
                } else if (c == 'u') {
                    penv->Push(GASValue());
                } else if (c == 'n') {
                    penv->Push(GASValue::NULLTYPE);
                } else if (c == 'b') {
                    penv->Push(va_arg(args, int) != 0);
                } else if (c == 'f') {
                    penv->Push((double)va_arg(args, double));
                } else if (c == 'h') {
                    c = *p++;
                    if (c == 'f') {
                        // A float comes as a double, too
                        penv->Push((double)va_arg(args, double));
                    } else {
                        if (plog) plog->LogScriptError("Error: InvokeParsed('%s','%s') - invalid format '%%h%c'\n", pmethodName, pmethodArgFmt, c);
                    }
                } else if (c == 's') {
                    penv->Push(penv->CreateString(va_arg(args, const char *)));
                } else if (c == 'l') {
                    c = *p++;
                    if (c == 's') {
                        penv->Push(penv->CreateString(va_arg(args, const wchar_t *)));
                    } else {
                        if (plog) plog->LogScriptError("Error: InvokeParsed('%s','%s') - invalid format '%%l%c'\n", pmethodName, pmethodArgFmt, c);
                    }
                } else {
                    if (plog) plog->LogScriptError("Error: InvokeParsed('%s','%s') - invalid format '%%%c'\n", pmethodName, pmethodArgFmt, c);
                }
            } else {
                if (plog) plog->LogScriptError("Error: InvokeParsed('%s','%s') - invalid char '%c'\n", pmethodName, pmethodArgFmt, c);
            }

            // Between the arguments
            c = *p;
            while (c && (c == ' ' || c == '\t' || c == ',')) c = *(++p);
        }

        nargs = penv->GetTopIndex() - startingIndex;

        // The first argument must be on the top
        for (int i = 0; i < (nargs >> 1); i++) {
            int i0 = startingIndex + 1 + i;
            int i1 = startingIndex + nargs - i;
            GASSERT(i0 < i1);
            std::gswap(penv->Bottom(i0), penv->Bottom(i1));
        }
    }

    // The object that has the method
    if (owner.IsObject() || owner.IsCharacter()) {
        pthis = owner.ToObjectInterface(penv);
    } else if (pnewTarget) {
        pthis = pnewTarget;
    }

    bool retVal = GAS_Invoke(method, presult, pthis, penv, nargs, penv->GetTopIndex());
    penv->Drop(nargs);
    return retVal;
}

bool GAS_Invoke(const char *pmethodName, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv, int numArgs, int firstArgBottomIndex) {
    if (!pmethodName || pmethodName[0] == '\0') return false;

    GFxASCharacter *pnewTarget = 0;
    GASValue method, owner;
    if (!penv->GetVariable(penv->CreateConstString(pmethodName), &method, 0, &pnewTarget, &owner)) {
        penv->LogScriptError("Error: Can't find method '%s' to invoke.\n", pmethodName);
        return false;
    }

    GASFunctionRef func = method.ToFunction();
    if (func == 0) {
        penv->LogScriptError("Error: Invoked method '%s' is not a function\n", pmethodName);
        return false;
    }

    if (owner.IsObject() || owner.IsCharacter()) {
        pthis = owner.ToObjectInterface(penv);
    } else if (pnewTarget) {
        pthis = pnewTarget;
    }

    return GAS_Invoke(method, presult, pthis, penv, numArgs, firstArgBottomIndex);
}

// ***** Math

#define GASMATH_WRAP_FUNC1(funcname)                       \
    void GAS_Math_##funcname(const GASFnCall &fn) {        \
        Double arg = fn.Arg(0).ToNumber(fn.Env);           \
        fn.Result->SetNumber((GASNumber)funcname(arg));    \
    }

GASMATH_WRAP_FUNC1(fabs);
GASMATH_WRAP_FUNC1(acos);
GASMATH_WRAP_FUNC1(asin);
GASMATH_WRAP_FUNC1(atan);
GASMATH_WRAP_FUNC1(ceil);
GASMATH_WRAP_FUNC1(cos);
GASMATH_WRAP_FUNC1(exp);
GASMATH_WRAP_FUNC1(floor);
GASMATH_WRAP_FUNC1(log);
GASMATH_WRAP_FUNC1(sin);
GASMATH_WRAP_FUNC1(sqrt);
GASMATH_WRAP_FUNC1(tan);

#define GASMATH_WRAP_FUNC2_EXP(funcname, expr)             \
    void GAS_Math_##funcname(const GASFnCall &fn) {        \
        Double arg0 = fn.Arg(0).ToNumber(fn.Env);          \
        Double arg1 = fn.Arg(1).ToNumber(fn.Env);          \
        fn.Result->SetNumber((GASNumber)(expr));           \
    }

GASMATH_WRAP_FUNC2_EXP(atan2, (atan2(arg0, arg1)));
GASMATH_WRAP_FUNC2_EXP(max, (arg0 > arg1 ? arg0 : arg1));
GASMATH_WRAP_FUNC2_EXP(min, (arg0 < arg1 ? arg0 : arg1));
GASMATH_WRAP_FUNC2_EXP(pow, (pow(arg0, arg1)));

// A number from 0 up to 1
void GAS_Math_random(const GASFnCall &fn) { fn.Result->SetNumber(GFxRandom::NextRandom() / double(UInt32(0xFFFFFFFF))); }

void GAS_Math_round(const GASFnCall &fn) {
    // Halves are rounded up
    Double arg0 = fn.Arg(0).ToNumber(fn.Env);
    fn.Result->SetNumber((GASNumber)floor(arg0 + 0.5));
}

GASObject *GFxAction_CreateMathGlobalObject(GASStringContext *psc) {
    GASObject *pmath = new GASObject;

    pmath->SetConstMemberRaw(psc, "E", GASValue((GASNumber)2.7182818284590452354));
    pmath->SetConstMemberRaw(psc, "LN2", GASValue((GASNumber)0.69314718055994530942));
    pmath->SetConstMemberRaw(psc, "LOG2E", GASValue((GASNumber)1.4426950408889634074));
    pmath->SetConstMemberRaw(psc, "LN10", GASValue((GASNumber)2.30258509299404568402));
    pmath->SetConstMemberRaw(psc, "LOG10E", GASValue((GASNumber)0.43429448190325182765));
    pmath->SetConstMemberRaw(psc, "PI", GASValue((GASNumber)3.14159265358979323846));
    pmath->SetConstMemberRaw(psc, "SQRT1_2", GASValue((GASNumber)0.70710678118654752440));
    pmath->SetConstMemberRaw(psc, "SQRT2", GASValue((GASNumber)1.41421356237309504880));

    pmath->SetConstMemberRaw(psc, "abs", GASValue(GAS_Math_fabs));
    pmath->SetConstMemberRaw(psc, "acos", GASValue(GAS_Math_acos));
    pmath->SetConstMemberRaw(psc, "asin", GASValue(GAS_Math_asin));
    pmath->SetConstMemberRaw(psc, "atan", GASValue(GAS_Math_atan));
    pmath->SetConstMemberRaw(psc, "ceil", GASValue(GAS_Math_ceil));
    pmath->SetConstMemberRaw(psc, "cos", GASValue(GAS_Math_cos));
    pmath->SetConstMemberRaw(psc, "exp", GASValue(GAS_Math_exp));
    pmath->SetConstMemberRaw(psc, "floor", GASValue(GAS_Math_floor));
    pmath->SetConstMemberRaw(psc, "log", GASValue(GAS_Math_log));
    pmath->SetConstMemberRaw(psc, "random", GASValue(GAS_Math_random));
    pmath->SetConstMemberRaw(psc, "round", GASValue(GAS_Math_round));
    pmath->SetConstMemberRaw(psc, "sin", GASValue(GAS_Math_sin));
    pmath->SetConstMemberRaw(psc, "sqrt", GASValue(GAS_Math_sqrt));
    pmath->SetConstMemberRaw(psc, "tan", GASValue(GAS_Math_tan));
    pmath->SetConstMemberRaw(psc, "atan2", GASValue(GAS_Math_atan2));
    pmath->SetConstMemberRaw(psc, "max", GASValue(GAS_Math_max));
    pmath->SetConstMemberRaw(psc, "min", GASValue(GAS_Math_min));
    pmath->SetConstMemberRaw(psc, "pow", GASValue(GAS_Math_pow));

    return pmath;
}

// ***** Key

// The Key object of ActionScript tells its listeners about the keyboard
class GASKeyAsObject : public GASObject {
    // Weak references to the listeners; the second array has the same order
    std::garray<GWeakPtr<GRefCountBaseImpl> > ListenerWeakRefs;
    std::garray<GASObjectInterface *> Listeners;

    int LastKeyCode;
    UByte LastAsciiCode;
    UInt32 LastWcharCode;

    // The keyboard state calls this
    class KeyListener : public GFxKeyboardState::IListener {
        GASKeyAsObject *pOwner;

    public:
        KeyListener(GASKeyAsObject *powner) : pOwner(powner) {}
        virtual void OnKeyDown(GASStringContext *psc, int code, UByte ascii, UInt32 wcharCode) { pOwner->NotifyListeners(psc, code, ascii, wcharCode, GFxEventId::Event_KeyDown); }
        virtual void OnKeyUp(GASStringContext *psc, int code, UByte ascii, UInt32 wcharCode) { pOwner->NotifyListeners(psc, code, ascii, wcharCode, GFxEventId::Event_KeyUp); }
    };

    GWeakPtr<GFxKeyboardState> Keyboard;
    GPtr<KeyListener> pDelegateKeyListener;

public:
    GASKeyAsObject(GFxKeyboardState *pstate) : LastKeyCode(0), LastAsciiCode(0), LastWcharCode(0), Keyboard(pstate) { pDelegateKeyListener = *new KeyListener(this); }

    virtual ObjectType GetObjectType() const { return Object_Key; }

    KeyListener *GetDelegateListener() const { return pDelegateKeyListener; }

    bool IsKeyDown(int code) {
        GPtr<GFxKeyboardState> keyboard = Keyboard;
        if (keyboard) return keyboard->IsKeyDown(code);
        else return false;
    }

    bool IsKeyToggled(int code) {
        GPtr<GFxKeyboardState> keyboard = Keyboard;
        if (keyboard) return keyboard->IsKeyToggled(code);
        else return false;
    }

    void NotifyListeners(GASStringContext *psc, int code, UByte ascii, UInt32 wcharCode, int eventId) {
        LastKeyCode = code;
        LastAsciiCode = ascii;
        LastWcharCode = wcharCode;

        if (Listeners.size() == 0) return;

        // The listeners can change while they are called
        std::garray<GWeakPtr<GRefCountBaseImpl> > listenerWeakRefsCopy(ListenerWeakRefs);
        std::garray<GASObjectInterface *> listenersCopy(Listeners);
        for (UPInt n = listenersCopy.size(), i = 0; i < n; ++i) {
            GPtr<GRefCountBaseImpl> listenerRef = listenerWeakRefsCopy[i];
            if (listenerRef) {
                GASValue method;
                GASObjectInterface *listener = listenersCopy[i];
                GASStringContext *plistenerSC = psc;
                if (listener->IsASCharacter()) plistenerSC = listener->ToASCharacter()->GetASEnvironment()->GetSC();
                if (listener && listener->GetMemberRaw(plistenerSC, GFxEventId(UByte(eventId)).GetFunctionName(plistenerSC), &method)) GAS_Invoke(method, 0, listener, 0, 0, 0);
            }
        }
    }

    // Removes the listeners that don't exist any more
    void CleanupListeners() {
        for (int i = (int)ListenerWeakRefs.size() - 1; i >= 0; i--) {
            if (ListenerWeakRefs[i] == 0) {
                Listeners.remove(i);
                ListenerWeakRefs.remove(i);
            }
        }
    }

    void AddListener(GRefCountBaseImpl *listenerRef, GASObjectInterface *listener) {
        CleanupListeners();

        for (UPInt i = 0, n = Listeners.size(); i < n; ++i) {
            if (Listeners[i] == listener) return;
        }
        Listeners.push_back(listener);
        ListenerWeakRefs.push_back(listenerRef);
    }

    void RemoveListener(GRefCountBaseImpl *listenerRef, GASObjectInterface *listener) {
        CleanupListeners();

        for (int i = (int)Listeners.size() - 1; i >= 0; i--) {
            if (Listeners[i] == listener) {
                Listeners.remove(i);
                ListenerWeakRefs.remove(i);
            }
        }
    }

    virtual bool GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
        if (penv && name == penv->GetBuiltin(GASBuiltin__listeners)) {
            // Makes an array of the listeners
            GPtr<GASObject> obj = penv->OperatorNew(penv->GetBuiltin(GASBuiltin_Array));
            GASArrayObject *arrObj = static_cast<GASArrayObject *>(obj.GetPtr());
            if (arrObj) {
                for (UPInt i = 0, n = Listeners.size(); i < n; ++i) {
                    GPtr<GRefCountBaseImpl> listernerRef = ListenerWeakRefs[i];
                    if (listernerRef) {
                        GASObjectInterface *listener = Listeners[i];
                        GASValue v;
                        if (!listener->IsASCharacter()) v.SetAsObject(static_cast<GASObject *>(listener));
                        else v.SetAsCharacter(listener->ToASCharacter());
                        arrObj->PushBack(v);
                    }
                }
            }
            val->SetAsObject(obj);
        }
        return GASObject::GetMember(penv, name, val);
    }

    int GetLastKeyCode() const { return LastKeyCode; }
    int GetLastAsciiCode() const { return LastAsciiCode; }

    static void KeyAddListener(const GASFnCall &fn);
    static void KeyGetAscii(const GASFnCall &fn);
    static void KeyGetCode(const GASFnCall &fn);
    static void KeyIsDown(const GASFnCall &fn);
    static void KeyIsToggled(const GASFnCall &fn);
    static void KeyRemoveListener(const GASFnCall &fn);

    static GASObject *CreateGlobalObject(GASStringContext *psc, GFxMovieRoot *proot);
};

void GASKeyAsObject::KeyAddListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: KeyAddListener needs one Argument (the listener object)\n");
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
        fn.LogScriptError("Error: KeyAddListener passed a NULL object; ignored\n");
        return;
    }

    GASKeyAsObject *ko = (GASKeyAsObject *)fn.ThisPtr;
    GASSERT(ko);
    ko->AddListener(listenerRef, listener);
}

void GASKeyAsObject::KeyGetAscii(const GASFnCall &fn) {
    GASKeyAsObject *ko = (GASKeyAsObject *)fn.ThisPtr;
    GASSERT(ko);
    fn.Result->SetInt(ko->GetLastAsciiCode());
}

void GASKeyAsObject::KeyGetCode(const GASFnCall &fn) {
    GASKeyAsObject *ko = (GASKeyAsObject *)fn.ThisPtr;
    GASSERT(ko);
    fn.Result->SetInt(ko->GetLastKeyCode());
}

void GASKeyAsObject::KeyIsDown(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: KeyIsDown needs one Argument (the key code)\n");
        return;
    }

    int code = fn.Arg(0).ToInt32(fn.Env);
    GASKeyAsObject *ko = (GASKeyAsObject *)fn.ThisPtr;
    GASSERT(ko);
    fn.Result->SetBool(ko->IsKeyDown(code));
}

void GASKeyAsObject::KeyIsToggled(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: KeyIsToggled needs one Argument (the key code)\n");
        return;
    }

    int code = fn.Arg(0).ToInt32(fn.Env);
    GASKeyAsObject *ko = (GASKeyAsObject *)fn.ThisPtr;
    GASSERT(ko);
    fn.Result->SetBool(ko->IsKeyToggled(code));
}

void GASKeyAsObject::KeyRemoveListener(const GASFnCall &fn) {
    if (fn.NArgs < 1) {
        fn.LogScriptError("Error: KeyRemoveListener needs one Argument (the listener object)\n");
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
        fn.LogScriptError("Error: KeyRemoveListener passed a NULL object; ignored\n");
        return;
    }

    GASKeyAsObject *ko = (GASKeyAsObject *)fn.ThisPtr;
    GASSERT(ko);
    ko->RemoveListener(listenerRef, listener);
}

GASObject *GASKeyAsObject::CreateGlobalObject(GASStringContext *psc, GFxMovieRoot *proot) {
    GPtr<GFxKeyboardState> keyboardState = proot->pKeyboardState;
    GASKeyAsObject *keyObj = new GASKeyAsObject(keyboardState);

    // Codes of the keys
    keyObj->SetConstMemberRaw(psc, "BACKSPACE", GASValue((GASNumber)GFxKey::Backspace));
    keyObj->SetConstMemberRaw(psc, "CAPSLOCK", GASValue((GASNumber)GFxKey::CapsLock));
    keyObj->SetConstMemberRaw(psc, "CONTROL", GASValue((GASNumber)GFxKey::Control));
    keyObj->SetConstMemberRaw(psc, "DELETEKEY", GASValue((GASNumber)GFxKey::Delete));
    keyObj->SetConstMemberRaw(psc, "DOWN", GASValue((GASNumber)GFxKey::Down));
    keyObj->SetConstMemberRaw(psc, "END", GASValue((GASNumber)GFxKey::End));
    keyObj->SetConstMemberRaw(psc, "ENTER", GASValue((GASNumber)GFxKey::Return));
    keyObj->SetConstMemberRaw(psc, "ESCAPE", GASValue((GASNumber)GFxKey::Escape));
    keyObj->SetConstMemberRaw(psc, "HOME", GASValue((GASNumber)GFxKey::Home));
    keyObj->SetConstMemberRaw(psc, "INSERT", GASValue((GASNumber)GFxKey::Insert));
    keyObj->SetConstMemberRaw(psc, "LEFT", GASValue((GASNumber)GFxKey::Left));
    keyObj->SetConstMemberRaw(psc, "PGDN", GASValue((GASNumber)GFxKey::PageDown));
    keyObj->SetConstMemberRaw(psc, "PGUP", GASValue((GASNumber)GFxKey::PageUp));
    keyObj->SetConstMemberRaw(psc, "RIGHT", GASValue((GASNumber)GFxKey::Right));
    keyObj->SetConstMemberRaw(psc, "SHIFT", GASValue((GASNumber)GFxKey::Shift));
    keyObj->SetConstMemberRaw(psc, "SPACE", GASValue((GASNumber)GFxKey::Space));
    keyObj->SetConstMemberRaw(psc, "TAB", GASValue((GASNumber)GFxKey::Tab));
    keyObj->SetConstMemberRaw(psc, "UP", GASValue((GASNumber)GFxKey::Up));

    keyObj->SetConstMemberRaw(psc, "addListener", GASValue(GASKeyAsObject::KeyAddListener));
    keyObj->SetConstMemberRaw(psc, "getAscii", GASValue(GASKeyAsObject::KeyGetAscii));
    keyObj->SetConstMemberRaw(psc, "getCode", GASValue(GASKeyAsObject::KeyGetCode));
    keyObj->SetConstMemberRaw(psc, "isDown", GASValue(GASKeyAsObject::KeyIsDown));
    keyObj->SetConstMemberRaw(psc, "isToggled", GASValue(GASKeyAsObject::KeyIsToggled));
    keyObj->SetConstMemberRaw(psc, "removeListener", GASValue(GASKeyAsObject::KeyRemoveListener));

    keyboardState->AddListener(keyObj->GetDelegateListener());
    return keyObj;
}

// ***** Global functions

// Writes a text into the log
static void GAS_GlobalTrace(const GASFnCall &fn) {
    GASSERT(fn.NArgs >= 1);

    // An object can have its own toString
    GASObjectInterface *piobj = fn.Arg(0).ToObjectInterface(fn.Env);
    if (piobj) {
        GASValue method;
        if (piobj->GetMemberRaw(fn.Env->GetSC(), fn.Env->GetBuiltin(GASBuiltin_toString), &method) && method.IsFunction()) {
            GASValue result;
            GAS_Invoke0(method, &result, piobj, fn.Env);
            GASString traceStr(result.ToString(fn.Env));
            fn.LogScriptMessage("%s\n", traceStr.ToCStr());
            return;
        }
    }

    GASString arg0(fn.Arg(0).ToString(fn.Env));
    char buffStr[2048];
    if (arg0.GetSize() < sizeof(buffStr)) {
        // Every \r becomes a \n
        gfc_strncpy(buffStr, sizeof(buffStr), arg0.ToCStr(), arg0.GetSize() + 1);
        for (char *p = buffStr; *p; ++p) {
            if (*p == '\r') *p = '\n';
        }
        fn.LogScriptMessage("%s\n", buffStr);
    } else {
        fn.LogScriptMessage("%s\n", arg0.ToCStr());
    }
}

static void GAS_GlobalParseInt(const GASFnCall &fn) {
    if (fn.NArgs < 1) return;

    int radix = 10;
    GASString str = fn.Arg(0).ToString(fn.Env);
    UInt size = str.GetSize();
    UInt offset = 0;

    if (fn.NArgs >= 2) {
        radix = fn.Arg(1).ToInt32(fn.Env);
        if (radix < 2 || radix > 36) {
            fn.Result->SetNumber(GASNumberUtil::NaN());
            return;
        }
    } else {
        // A 0 in front makes an octal number, 0x a hexadecimal one
        if (size > 1 && str[0] == '0') {
            offset++;
            radix = 8;
            if (size > offset && (str[1] == 'x' || str[1] == 'X')) {
                radix = 16;
                offset++;
            }
        }
    }

    const char *pstart = str.ToCStr() + offset;
    char *pstop = 0;
    long result = strtol(str.ToCStr() + offset, &pstop, radix);
    // Only the 0 of an octal number is a number, too
    if (pstart != pstop || radix == 8) fn.Result->SetInt(result);
    else fn.Result->SetNumber(GASNumberUtil::NaN());
}

static void GAS_GlobalParseFloat(const GASFnCall &fn) {
    if (fn.NArgs < 1) return;

    GASString sa0 = fn.Arg(0).ToString(fn.Env);
    const char *pstart = sa0.ToCStr();
    char *pstop = 0;
    double result = strtod(sa0.ToCStr(), &pstop);
    fn.Result->SetNumber((pstart != pstop) ? result : GASNumberUtil::NaN());
}

static void GAS_GlobalIfFrameLoaded(const GASFnCall &fn) {
    if (fn.NArgs < 1) return;

    fn.Result->SetBool(false);
    GFxSprite *psprite = 0;
    if (fn.ThisPtr == 0) psprite = (GFxSprite *)fn.Env->GetTarget();
    else if (fn.ThisPtr->IsSprite()) psprite = (GFxSprite *)fn.ThisPtr;

    if (psprite) {
        int frame = fn.Arg(0).ToInt32(fn.Env);
        if (frame < (int)psprite->GetLoadingFrame()) fn.Result->SetBool(true);
    }
}

static void GAS_GlobalIsNaN(const GASFnCall &fn) {
    if (fn.NArgs < 1) fn.Result->SetBool(true);
    else fn.Result->SetBool(GASNumberUtil::IsNaN(fn.Arg(0).ToNumber(fn.Env)));
}

static void GAS_GlobalIsFinite(const GASFnCall &fn) {
    if (fn.NArgs < 1) fn.Result->SetBool(false);
    else {
        double val = fn.Arg(0).ToNumber(fn.Env);
        if (GASNumberUtil::IsNaN(val) || GASNumberUtil::IsNEGATIVE_INFINITY(val) || GASNumberUtil::IsPOSITIVE_INFINITY(val)) fn.Result->SetBool(false);
        else fn.Result->SetBool(true);
    }
}

// ASSetPropFlags(object, names, flags to set, flags to clear)
static void GAS_GlobalASSetPropFlags(const GASFnCall &fn) {
    const UInt version = fn.Env->GetVersion();
    GASSERT(fn.NArgs == 3 || fn.NArgs == 4);
    GASSERT((version == 5) ? (fn.NArgs == 3) : true);

    GASObjectInterface *obj = fn.Arg(0).ToObjectInterface(fn.Env);
    if (!obj) return;

    // The names: an array, a string with commas or null for all of them
    const GASValue &arg1 = fn.Arg(1);
    GPtr<GASArrayObject> props;

    if (arg1.IsString()) {
        props = GASStringProto::StringSplit(fn.Env, arg1.ToString(fn.Env), ",");
    } else if (arg1.IsObject()) {
        GASObject *_props = fn.Arg(1).ToObject();
        if (_props) {
            if (_props->GetObjectType() == GASObject::Object_Array) props = static_cast<GASArrayObject *>(_props);
            else if (_props->GetObjectType() == GASObject::Object_String) props = GASStringProto::StringSplit(fn.Env, arg1.ToString(fn.Env), ",");
            else return;
        }
    } else if (!arg1.IsNull()) {
        return;
    }

    UByte setTrue = UByte(fn.Arg(2).ToInt32(fn.Env) & GASPropFlags::PropFlag_Mask);
    // Version 5 has no fourth argument and clears all flags first
    UByte setFalse = UByte((fn.NArgs == 3 ? (version == 5 ? ~0 : 0) : fn.Arg(3).ToUInt32(fn.Env)) & GASPropFlags::PropFlag_Mask);

    GASStringContext *psc = fn.Env->GetSC();

    if (!props) {
        // All members of the object
        struct MemberVisitor : GASObjectInterface::MemberVisitor {
            GASObjectInterface *obj;
            GASStringContext *pStringContext;
            UByte setTrue;
            UByte setFalse;

            MemberVisitor(GASStringContext *psc, GASObjectInterface *_obj, UByte _setTrue, UByte _setFalse) : obj(_obj), pStringContext(psc), setTrue(_setTrue), setFalse(_setFalse) {}
            virtual void Visit(const GASString &name, const GASValue &val, UByte flags) {
                flags = UByte(flags & ~setFalse);
                flags |= setTrue;
                obj->SetMemberFlags(pStringContext, name, flags);
            }
        };
        MemberVisitor visitor(psc, obj, setTrue, setFalse);
        obj->VisitMembers(psc, &visitor, GASObjectInterface::VisitMember_DontEnum);
    } else {
        for (int i = 0, n = props->GetSize(); i < n; ++i) {
            GASValue *elem = props->GetElementPtr(i);
            if (elem) {
                GASString key = elem->ToString(fn.Env);
                GASMember member;
                if (obj->FindMember(psc, key, &member)) {
                    GASPropFlags flags(member.GetMemberFlags().GetFlags());
                    obj->SetMemberFlags(psc, key, flags.SetFlags(setTrue, setFalse));
                }
            }
        }
    }
}

// Asks for the state of the mouse buttons
static void GAS_ASnativeMouseButtonStates(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        UInt mask = fn.Arg(0).ToUInt32(fn.Env);
        fn.Result->SetBool((fn.Env->GetMovieRoot()->MouseButtons & mask) == mask);
    }
}

// Functions of the player that have only numbers
static void GAS_GlobalASnative(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs >= 2) {
        UInt classId = fn.Arg(0).ToUInt32(fn.Env);
        UInt funcId = fn.Arg(1).ToUInt32(fn.Env);
        if (classId == 800) {
            if (funcId == 2) {
                GPtr<GASFunctionObject> func = *new GASFunctionObject(GAS_ASnativeMouseButtonStates);
                fn.Result->SetAsFunction(GASFunctionRef(func));
            }
        }
    }
}

// Writes every character that has no bit in the mask as %xx
void GASGlobalContext::EscapeWithMask(const char *psrc, UPInt length, GFxString *pescapedStr, const UInt *escapeMask) {
    GASSERT(pescapedStr);

    char buf[100];
    char *pbuf = buf;
    char *endp = buf + sizeof(buf) - 1;

    for (UInt i = 0; i < length; ++i, ++psrc) {
        int ch = UByte(*psrc);
        if (pbuf + 4 >= endp) {
            *pbuf = '\0';
            *pescapedStr += buf;
            pbuf = buf;
        }

        if (ch < 128 && ((escapeMask[ch / 32] & (1u << (ch % 32))) != 0)) {
            *pbuf++ = (char)ch;
        } else {
            *pbuf++ = '%';
            int d1 = ch / 16;
            *pbuf++ = (char)(d1 + ((d1 <= 9) ? '0' : 'A' - 10));
            int d2 = ch % 16;
            *pbuf++ = (char)(d2 + ((d2 <= 9) ? '0' : 'A' - 10));
        }
    }
    *pbuf = '\0';
    *pescapedStr += buf;
}

void GASGlobalContext::Escape(const char *psrc, UPInt length, GFxString *pescapedStr) {
    // Digits and letters stay
    static const UInt mask[4] = {0, 0x03FF0000, 0x07FFFFFE, 0x07FFFFFE};
    EscapeWithMask(psrc, length, pescapedStr, mask);
}

void GASGlobalContext::EscapePath(const char *psrc, UPInt length, GFxString *pescapedStr) {
    static const UInt mask[4] = {0, 0x07FFC000, 0x17FFFFFE, 0x07FFFFFE};
    EscapeWithMask(psrc, length, pescapedStr, mask);
}

void GASGlobalContext::Unescape(const char *psrc, UPInt length, GFxString *punescapedStr) {
    GASSERT(punescapedStr);

    char buf[100];
    const char *endcstr = psrc + length;
    char *pbuf = buf;
    char *endp = buf + sizeof(buf) - 1;

    while (psrc < endcstr) {
        int ch = UByte(*psrc++);
        if (pbuf + 1 >= endp) {
            *pbuf = '\0';
            *punescapedStr += buf;
            pbuf = buf;
        }

        if (ch == '%') {
            int d1 = toupper(UByte(*psrc++));
            int d2 = toupper(UByte(*psrc++));
            d1 = (d1 - '0' > 9) ? d1 - 55 : d1 - '0';
            d2 = (d2 - '0' > 9) ? d2 - 55 : d2 - '0';
            if (d1 < 16 && d2 < 16) *pbuf++ = (char)(d1 * 16 + d2);
        } else {
            *pbuf++ = (char)ch;
        }
    }
    *pbuf = '\0';
    *punescapedStr += buf;
}

static void GAS_GlobalEscape(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs == 1) {
        GASString str(fn.Arg(0).ToString(fn.Env));
        GFxString escapedStr;
        GASGlobalContext::Escape(str.ToCStr(), str.GetSize(), &escapedStr);
        fn.Result->SetString(fn.Env->CreateString(escapedStr));
    }
}

static void GAS_GlobalUnescape(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs == 1) {
        GASString str(fn.Arg(0).ToString(fn.Env));
        GFxString unescapedStr;
        GASGlobalContext::Unescape(str.ToCStr(), str.GetSize(), &unescapedStr);
        fn.Result->SetString(fn.Env->CreateString(unescapedStr));
    }
}

static void GAS_GlobalEscapeSpecialHTML(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs == 1) {
        GASString str(fn.Arg(0).ToString(fn.Env));
        GFxString escapedStr;
        GFxString::EscapeSpecialHTML(str.ToCStr(), str.GetLength(), &escapedStr);
        fn.Result->SetString(fn.Env->CreateString(escapedStr));
    }
}

static void GAS_GlobalUnescapeSpecialHTML(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs == 1) {
        GASString str(fn.Arg(0).ToString(fn.Env));
        GFxString unescapedStr;
        GFxString::UnescapeSpecialHTML(str.ToCStr(), str.GetLength(), &unescapedStr);
        fn.Result->SetString(fn.Env->CreateString(unescapedStr));
    }
}

// The screen is always drawn again
static void GAS_GlobalUpdateAfterEvent(const GASFnCall &fn) {}

// Finds or makes the objects of a package like flash.geom
GASObject *GASGlobalContext::AddPackage(GASStringContext *psc, GASObject *pparent, GASObject *objProto, const char *const packageName) {
    GASSERT(packageName);

    char buf[256];
    size_t nameSz = strlen(packageName) + 1;
    const char *pname = packageName;
    GPtr<GASObject> parent = pparent;

    while (pname) {
        const char *p = strchr(pname, '.');
        size_t sz;
        if (p) {
            sz = p - pname + 1;
            ++p;
        } else {
            sz = nameSz - (pname - packageName);
        }
        if (sz > sizeof(buf)) sz = sizeof(buf);
        memcpy(buf, pname, sz - 1);
        buf[sz - 1] = 0;
        pname = p;

        GASValue pkgObjVal;
        GPtr<GASObject> pkgObj;
        GASString memberName(psc->CreateConstString(buf));
        if (parent->GetMemberRaw(psc, memberName, &pkgObjVal)) {
            pkgObj = pkgObjVal.ToObject();
        } else {
            pkgObj = *new GASObject(psc, objProto);
            parent->SetMemberRaw(psc, memberName, GASValue(pkgObj));
        }
        parent = pkgObj;
    }
    return parent;
}

// ***** Global object

class GASGlobalObject : public GASObject {
    GASGlobalContext *pGC;

public:
    GASGlobalObject(GASGlobalContext *pgc) : pGC(pgc) {}

    // gfxExtensions turns our own functions on and off
    virtual bool GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
        if (name == penv->GetBuiltin(GASBuiltin_gfxExtensions)) {
            if (pGC->GFxExtensions.IsDefined()) {
                val->SetBool(pGC->GFxExtensions.IsTrue());
                return true;
            } else {
                val->SetUndefined();
                return false;
            }
        }
        return GASObject::GetMember(penv, name, val);
    }

    virtual bool SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags()) {
        if (name == penv->GetBuiltin(GASBuiltin_gfxExtensions)) {
            pGC->GFxExtensions = val.ToBool(penv);
            if (pGC->GFxExtensions.IsTrue()) SetConstMemberRaw(penv->GetSC(), "gfxVersion", GASValue(pGC->CreateConstString("2.0.48")));
            else DeleteMember(penv->GetSC(), pGC->CreateConstString("gfxVersion"));
            // The member itself is only a mark
            return GASObject::SetMember(penv, name, GASValue(GASValue::UNSET), flags);
        }
        return GASObject::SetMember(penv, name, val, flags);
    }
};

// ***** GASGlobalContext

GASGlobalContext::GASGlobalContext(GFxMovieRoot *pRoot) {
    GASStringContext sc(this, 8);

    pGlobal = *new GASGlobalObject(this);

    GASFunctionRef objCtor(*new GASObjectCtorFunction(&sc));
    GASFunctionRef arrayCtor(*new GASArrayCtorFunction(&sc));
    GASFunctionRef stringCtor(*new GASStringCtorFunction(&sc));
    GASFunctionRef numberCtor(*new GASNumberCtorFunction(&sc));
    GASFunctionRef boolCtor(*new GASBooleanCtorFunction(&sc));
    GASFunctionRef movieClipCtor(*new GASFunctionObject(GASMovieClipProto::GlobalCtor));
    GASFunctionRef functionCtor(*new GASFunctionCtorFunction(&sc));
    GASFunctionRef soundCtor(*new GASFunctionObject(GASSoundProto::GlobalCtor));
    GASFunctionRef buttonCtor(*new GASFunctionObject(GASButtonProto::GlobalCtor));
    GASFunctionRef textFieldCtor(*new GASFunctionObject(GASTextFieldProto::GlobalCtor));
    GASFunctionRef colorCtor(*new GASFunctionObject(GASColorProto::GlobalCtor));
    GASFunctionRef transformCtor(*new GASFunctionObject(GASTransformProto::GlobalCtor));
    GASFunctionRef matrixCtor(*new GASFunctionObject(GASMatrixProto::GlobalCtor));
    GASFunctionRef pointCtor(*new GASPointCtorFunction(&sc));
    GASFunctionRef rectangleCtor(*new GASFunctionObject(GASRectangleProto::GlobalCtor));
    GASFunctionRef colorTransformCtor(*new GASFunctionObject(GASColorTransformProto::GlobalCtor));
    GASFunctionRef stageCtor(*new GASStageCtorFunction(&sc, pRoot));
    GASFunctionRef selectionCtor(*new GASSelectionCtorFunction(&sc));
    GASFunctionRef broadcasterCtor(*new GASAsBroadcasterCtorFunction(&sc));
    GASFunctionRef dateCtor(*new GASDateCtorFunction(&sc));
    GASFunctionRef mouseCtor(*new GASMouseCtorFunction(&sc, pRoot));
    GASFunctionRef extIntfCtor(*new GASExternalInterfaceCtorFunction(&sc));
    GASFunctionRef movieClipLdrCtor(*new GASMovieClipLoaderCtorFunction(&sc));
    GASFunctionRef bmpDataCtor(*new GASBitmapDataCtorFunction(&sc));
    GASFunctionRef capabilitiesCtor(*new GASCapabilitiesCtorFunction(&sc));
    GASFunctionRef loadVarsCtor(*new GASFunctionObject(GASLoadVarsProto::GlobalCtor));
    GASFunctionRef textFormatCtor(*new GASTextFormatCtorFunction(&sc));

    GPtr<GASObject> objProto = *new GASObjectProto(&sc, objCtor);
    GPtr<GASObject> arrayProto = *new GASArrayProto(&sc, objProto, arrayCtor);
    GPtr<GASObject> stringProto = *new GASStringProto(&sc, objProto, stringCtor);
    GPtr<GASObject> numberProto = *new GASNumberProto(&sc, objProto, numberCtor);
    GPtr<GASObject> boolProto = *new GASBooleanProto(&sc, objProto, boolCtor);
    GPtr<GASObject> movieClipProto = *new GASMovieClipProto(&sc, objProto, movieClipCtor);
    GPtr<GASObject> functionProto = *new GASFunctionProto(&sc, objProto, functionCtor);
    GPtr<GASObject> soundProto = *new GASSoundProto(&sc, objProto, soundCtor);
    GPtr<GASObject> buttonProto = *new GASButtonProto(&sc, objProto, buttonCtor);
    GPtr<GASObject> textFieldProto = *new GASTextFieldProto(&sc, objProto, textFieldCtor);
    GPtr<GASObject> colorProto = *new GASColorProto(&sc, objProto, colorCtor);
    GPtr<GASObject> transformProto = *new GASTransformProto(&sc, objProto, transformCtor);
    GPtr<GASObject> matrixProto = *new GASMatrixProto(&sc, objProto, matrixCtor);
    GPtr<GASObject> pointProto = *new GASPointProto(&sc, objProto, pointCtor);
    GPtr<GASObject> rectangleProto = *new GASRectangleProto(&sc, objProto, rectangleCtor);
    GPtr<GASObject> colorTransformProto = *new GASColorTransformProto(&sc, objProto, colorTransformCtor);
    GPtr<GASObject> stageProto = *new GASStageProto(&sc, objProto, stageCtor);
    GPtr<GASObject> broadcasterProto = *new GASAsBroadcasterProto(&sc, objProto, broadcasterCtor);
    GPtr<GASObject> dateProto = *new GASDateProto(&sc, objProto, dateCtor);
    GPtr<GASObject> mouseProto = *new GASMouseProto(&sc, objProto, mouseCtor);
    GPtr<GASObject> extIntfProto = *new GASExternalInterfaceProto(&sc, objProto, extIntfCtor);
    GPtr<GASObject> movieClipLdrProto = *new GASMovieClipLoaderProto(&sc, objProto, movieClipLdrCtor);
    GPtr<GASObject> bmpDataProto = *new GASBitmapDataProto(&sc, objProto, bmpDataCtor);
    GPtr<GASObject> loadVarsProto = *new GASLoadVarsProto(&sc, objProto, loadVarsCtor);
    GPtr<GASObject> textFormatProto = *new GASTextFormatProto(&sc, objProto, textFormatCtor);

    // Function itself is a function, too
    functionCtor->Set__proto__(&sc, functionProto);

    Prototypes.add(GASBuiltin_Object, objProto);
    Prototypes.add(GASBuiltin_Array, arrayProto);
    Prototypes.add(GASBuiltin_String, stringProto);
    Prototypes.add(GASBuiltin_Number, numberProto);
    Prototypes.add(GASBuiltin_Boolean, boolProto);
    Prototypes.add(GASBuiltin_MovieClip, movieClipProto);
    Prototypes.add(GASBuiltin_Function, functionProto);
    Prototypes.add(GASBuiltin_Sound, soundProto);
    Prototypes.add(GASBuiltin_Button, buttonProto);
    Prototypes.add(GASBuiltin_TextField, textFieldProto);
    Prototypes.add(GASBuiltin_Color, colorProto);
    Prototypes.add(GASBuiltin_Transform, transformProto);
    Prototypes.add(GASBuiltin_Matrix, matrixProto);
    Prototypes.add(GASBuiltin_Point, pointProto);
    Prototypes.add(GASBuiltin_Rectangle, rectangleProto);
    Prototypes.add(GASBuiltin_ColorTransform, colorTransformProto);
    Prototypes.add(GASBuiltin_Stage, stageProto);
    Prototypes.add(GASBuiltin_AsBroadcaster, broadcasterProto);
    Prototypes.add(GASBuiltin_Date, dateProto);
    Prototypes.add(GASBuiltin_Mouse, mouseProto);
    Prototypes.add(GASBuiltin_ExternalInterface, extIntfProto);
    Prototypes.add(GASBuiltin_MovieClipLoader, movieClipLdrProto);
    Prototypes.add(GASBuiltin_BitmapData, bmpDataProto);
    Prototypes.add(GASBuiltin_LoadVars, loadVarsProto);
    Prototypes.add(GASBuiltin_TextFormat, textFormatProto);

    pGlobal->SetConstMemberRaw(&sc, "trace", GASValue(GAS_GlobalTrace));
    pGlobal->SetConstMemberRaw(&sc, "parseInt", GASValue(GAS_GlobalParseInt));
    pGlobal->SetConstMemberRaw(&sc, "parseFloat", GASValue(GAS_GlobalParseFloat));
    pGlobal->SetConstMemberRaw(&sc, "ifFrameLoaded", GASValue(GAS_GlobalIfFrameLoaded));
    pGlobal->SetConstMemberRaw(&sc, "isNaN", GASValue(GAS_GlobalIsNaN));
    pGlobal->SetConstMemberRaw(&sc, "isFinite", GASValue(GAS_GlobalIsFinite));

    pGlobal->SetConstMemberRaw(&sc, "$version", GASValue(CreateConstString("GFX 8,0,0,0")));

    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Object), GASValue(objCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_String), GASValue(stringCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Sound), GASValue(soundCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Array), GASValue(arrayCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Number), GASValue(numberCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Boolean), GASValue(boolCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Function), GASValue(functionCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Color), GASValue(colorCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_MovieClip), GASValue(movieClipCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Button), GASValue(buttonCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_TextField), GASValue(textFieldCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Stage), GASValue(stageCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Selection), GASValue(selectionCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_AsBroadcaster), GASValue(broadcasterCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Date), GASValue(dateCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_MovieClipLoader), GASValue(movieClipLdrCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_LoadVars), GASValue(loadVarsCtor));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_TextFormat), GASValue(textFormatCtor));

    pGlobal->SetConstMemberRaw(&sc, "ASSetPropFlags", GASValue(GAS_GlobalASSetPropFlags));
    pGlobal->SetConstMemberRaw(&sc, "ASnative", GASValue(GAS_GlobalASnative));

    GPtr<GASObject> math = *GFxAction_CreateMathGlobalObject(&sc);
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Math), GASValue(math));
    GPtr<GASObject> key = *GASKeyAsObject::CreateGlobalObject(&sc, pRoot);
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Key), GASValue(key));
    pGlobal->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Mouse), GASValue(mouseCtor));

    pGlobal->SetConstMemberRaw(&sc, "escape", GASValue(GAS_GlobalEscape));
    pGlobal->SetConstMemberRaw(&sc, "unescape", GASValue(GAS_GlobalUnescape));
    pGlobal->SetConstMemberRaw(&sc, "escapeSpecialHTML", GASValue(GAS_GlobalEscapeSpecialHTML));
    pGlobal->SetConstMemberRaw(&sc, "unescapeSpecialHTML", GASValue(GAS_GlobalUnescapeSpecialHTML));
    pGlobal->SetConstMemberRaw(&sc, "updateAfterEvent", GASValue(GAS_GlobalUpdateAfterEvent));

    pGlobal->SetConstMemberRaw(&sc, "setInterval", GASValue(GASIntervalTimer::SetInterval));
    pGlobal->SetConstMemberRaw(&sc, "clearInterval", GASValue(GASIntervalTimer::ClearInterval));
    pGlobal->SetConstMemberRaw(&sc, "setTimeout", GASValue(GASIntervalTimer::SetTimeout));
    pGlobal->SetConstMemberRaw(&sc, "clearTimeout", GASValue(GASIntervalTimer::ClearTimeout));

    // Packages
    GPtr<GASObject> flashGeomPkg = AddPackage(&sc, pGlobal, objProto, "flash.geom");
    flashGeomPkg->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Transform), GASValue(transformCtor));
    flashGeomPkg->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Matrix), GASValue(matrixCtor));
    flashGeomPkg->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Point), GASValue(pointCtor));
    flashGeomPkg->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Rectangle), GASValue(rectangleCtor));
    flashGeomPkg->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_ColorTransform), GASValue(colorTransformCtor));

    GPtr<GASObject> systemPkg = AddPackage(&sc, pGlobal, objProto, "System");
    systemPkg->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_Capabilities), GASValue(capabilitiesCtor));

    GPtr<GASObject> flashExternalPkg = AddPackage(&sc, pGlobal, objProto, "flash.external");
    flashExternalPkg->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_ExternalInterface), GASValue(extIntfCtor));

    GPtr<GASObject> flashDisplayPkg = AddPackage(&sc, pGlobal, objProto, "flash.display");
    flashDisplayPkg->SetMemberRaw(&sc, GetBuiltin(GASBuiltin_BitmapData), GASValue(bmpDataCtor));

    InitStandardMembers();

    // for..in must not show all this
    struct MemberVisitor : GASObjectInterface::MemberVisitor {
        GPtr<GASObject> obj;
        GASStringContext *pStringContext;

        MemberVisitor(GASStringContext *psc, GASObject *_obj) : obj(_obj), pStringContext(psc) {}
        virtual void Visit(const GASString &name, const GASValue &val, UByte flags) { obj->SetMemberFlags(pStringContext, name, (UByte)(flags | GASPropFlags::PropFlag_DontEnum)); }
    };
    MemberVisitor visitor(&sc, pGlobal);
    pGlobal->VisitMembers(&sc, &visitor, GASObjectInterface::VisitMember_DontEnum);
}

GASGlobalContext::~GASGlobalContext() {}

// For the debugger: the name that an object of the player has in _global
static GASString GAS_FindGlobalName(GASGlobalContext *pcontext, GASObjectInterface *pobj) {
    if (pobj->IsASCharacter()) pobj = pobj->ToASCharacter()->GetASObject();

    GASObject *pglobal = pcontext->pGlobal;
    for (GASStringHash<GASMember>::iterator it = pglobal->Members.begin(); it != pglobal->Members.end(); ++it) {
        GASObjectInterface *pmember = it->second.GetMemberValue().ToObject();
        if (pmember == pobj) return it->first;

        if (pmember && pmember->IsFunction()) {
            GASStringContext sc(pcontext, 8);
            GASValue prototypeVal;
            if (pmember->ToFunction().GetObjectPtr()->GetMemberRaw(&sc, pcontext->GetBuiltin(GASBuiltin_prototype), &prototypeVal)) {
                GASObjectInterface *pprototype = prototypeVal.ToObject();
                if (pprototype == pobj) return it->first + pcontext->CreateConstString(".prototype");
            }
        }
    }
    return pcontext->GetBuiltin(GASBuiltin_empty_);
}

void GASGlobalContext::InitStandardMembers() { GFxASCharacter::InitStandardMembers(this); }

bool GASGlobalContext::RegisterClass(GASStringContext *psc, const GASString &className, const GASFunctionRef &ctorFunction) {
    RegisteredClasses.set_CaseCheck(className, ctorFunction, psc->IsCaseSensitive());
    return true;
}

bool GASGlobalContext::UnregisterClass(GASStringContext *psc, const GASString &className) {
    if (!RegisteredClasses.get_CaseCheck(className, psc->IsCaseSensitive())) return false;
    RegisteredClasses.remove_CaseCheck(className, psc->IsCaseSensitive());
    return true;
}

bool GASGlobalContext::FindRegisteredClass(GASStringContext *psc, const GASString &className, GASFunctionRef *pctorFunction) {
    GASFunctionRef *ctor = RegisteredClasses.get_CaseCheck(className, psc->IsCaseSensitive());
    if (!ctor) return false;
    if (pctorFunction) *pctorFunction = *ctor;
    return true;
}

void GASGlobalContext::UnregisterAllClasses() { RegisteredClasses.resize(0); }

// ***** Tags with actions

// Actions of a frame
class GASDoAction : public GASExecuteTag {
public:
    GPtr<GASActionBufferData> pBuf;

    void Read(GFxStream *in) {
        pBuf = *new GASActionBufferData;
        pBuf->Read(in);
    }

    virtual void Execute(GFxSprite *m) {
        if (pBuf && !pBuf->IsNull()) {
            GPtr<GASActionBuffer> pbuff = *new GASActionBuffer(m->GetASEnvironment()->GetSC(), pBuf);
            m->AddActionBuffer(pbuff);
        }
    }

    virtual void ExecuteWithPriority(GFxSprite *m, GFxActionPriority::Priority prio) {
        if (pBuf && !pBuf->IsNull()) {
            GPtr<GASActionBuffer> pbuff = *new GASActionBuffer(m->GetASEnvironment()->GetSC(), pBuf);
            m->AddActionBuffer(pbuff, prio);
        }
    }

    virtual bool IsActionTag() const { return true; }
};

// Actions that initialize a sprite; they are executed only once
class GASDoInitAction : public GASDoAction {
public:
    virtual void Execute(GFxSprite *m) {
        if (pBuf && !pBuf->IsNull()) {
            GPtr<GASActionBuffer> pbuff = *new GASActionBuffer(m->GetASEnvironment()->GetSC(), pBuf);
            m->AddActionBuffer(pbuff, GFxActionPriority::AP_InitClip);
        }
    }

    virtual bool IsActionTag() const { return false; }
};

void GFx_DoActionLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    p->LogParse("tag %d: DoActionLoader\n", tagInfo.TagType);
    p->LogParseAction("-- actions in frame %d\n", p->GetDataDef()->GetLoadingFrame());

    GASSERT(tagInfo.TagType == GFxTag_DoAction);
    GASDoAction *da = p->AllocTag<GASDoAction>();
    da->Read(p->GetStream());
    p->AddExecuteTag(da);
}

void GFx_DoInitActionLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DoInitAction);
    int spriteCharacterId = p->ReadU16();

    p->LogParse("  tag %d: DoInitActionLoader\n", tagInfo.TagType);
    p->LogParseAction("  -- init actions for sprite %d\n", spriteCharacterId);

    GASDoAction *da = p->AllocTag<GASDoInitAction>();
    da->Read(p->GetStream());
    p->AddInitAction(GFxResourceId(spriteCharacterId), da);
}

// ***** Helpers

// Writes instructions as text into the log
class GFxDisasm {
    GFxLog *pLog;
    GFxLogConstants::LogMessageType MsgType;

public:
    GFxDisasm(GFxLog *plog, GFxLogConstants::LogMessageType msgType) {
        pLog = plog;
        MsgType = msgType;
    }

    void Log(const char *pfmt, ...) {
        va_list argList;
        va_start(argList, pfmt);
        pLog->LogMessageVarg(MsgType, pfmt, argList);
        va_end(argList);
    }

    void LogDisasm(const UByte *instructionData);
};

// Knows how much of the actions must be written into the log
struct GFxActionLogger : public GFxLogBase<GFxActionLogger> {
    GFxLog *pLog;
    bool VerboseAction;
    bool VerboseActionErrors;

    GFxActionLogger(GFxCharacter *ptarget) {
        GFxMovieRoot *proot = ptarget->GetMovieRoot();
        VerboseAction = proot->VerboseAction;
        VerboseActionErrors = !proot->SuppressActionErrors;
        pLog = proot->GetCachedLog();
    }

    GFxLog *GetLog() const { return pLog; }
    bool IsVerboseAction() const { return VerboseAction; }
    virtual bool IsVerboseActionErrors() const { return VerboseActionErrors; }

    void LogDisasm(const UByte *instructionData) {
        if (pLog && IsVerboseAction()) {
            GFxDisasm da(pLog, GFxLogConstants::Log_Action);
            da.LogDisasm(instructionData);
        }
    }
};

// ***** GASWithStackEntry

GASWithStackEntry::GASWithStackEntry(GASObject *pobj, int end) {
    pObjectOrChar = pobj;
    IsObject = true;
    BlockEndPc = end;
}

GASWithStackEntry::GASWithStackEntry(GFxASCharacter *pcharacter, int end) {
    pObjectOrChar = pcharacter;
    IsObject = false;
    BlockEndPc = end;
}

inline GASObjectInterface *GASWithStackEntry::GetObjectInterface() const {
    return IsObject ? (GASObjectInterface *)static_cast<GASObject *>(pObjectOrChar.GetPtr()) : (GASObjectInterface *)static_cast<GFxASCharacter *>(pObjectOrChar.GetPtr());
}

// ***** GASActionBufferData

void GASActionBufferData::Read(GFxStream *in) {
    for (;;) {
        UInt instructionStart = (UInt)Buffer.size();

        UByte actionId = in->ReadU8();
        Buffer.push_back(actionId);
        if (actionId & 0x80) {
            // This one has more data
            int length = in->ReadU16();
            Buffer.push_back(UByte(length & 0xFF));
            Buffer.push_back(UByte((length >> 8) & 0xFF));
            for (int i = 0; i < length; i++) {
                UByte b = in->ReadU8();
                Buffer.push_back(b);
            }
        }

        if (in->IsVerboseParseAction()) {
            in->LogParseAction("%4d\t", instructionStart);
            GFxDisasm da(in->GetLog(), GFxLogConstants::Log_ParseAction);
            da.LogDisasm(&Buffer[instructionStart]);
        }

        // The end
        if (actionId == 0) break;
    }
}

// ***** GASActionBuffer

// Reads the strings of the dictionary. Only the first one of a buffer counts.
void GASActionBuffer::ProcessDeclDict(GASStringContext *psc, UInt StartPc, UInt StopPc, GFxActionLogger &log) {
    GASSERT(StopPc <= GetLength());

    const UByte *pbuffer = GetBufferPtr();

    if (DeclDictProcessedAt == (int)StartPc) {
        // Nothing to do
        int count = pbuffer[StartPc + 3] | (pbuffer[StartPc + 4] << 8);
        GASSERT((int)Dictionary.size() == count);
        return;
    }

    if (DeclDictProcessedAt != -1) {
        if (log.IsVerboseActionErrors()) log.LogScriptError("Error: ProcessDeclDict(%d, %d) - DeclDict was already processed at %d\n", StartPc, StopPc, DeclDictProcessedAt);
        return;
    }

    DeclDictProcessedAt = (int)StartPc;

    UInt i = StartPc;
    UInt count = pbuffer[i + 3] | (pbuffer[i + 4] << 8);
    i += 2;
    Dictionary.resize(count);

    for (UInt ct = 0; ct < count; ct++) {
        Dictionary[ct] = psc->CreateString((const char *)&pbuffer[3 + i]);

        while (pbuffer[3 + i]) {
            if (i >= StopPc) {
                if (log.IsVerboseActionErrors()) log.LogScriptError("Error: Action buffer dict length exceeded\n");

                // Something for the rest of the entries
                while (ct < count) {
                    Dictionary[ct] = psc->CreateString("<invalid>");
                    ct++;
                }
                return;
            }
            i++;
        }
        i++;
    }
}

void GASActionBuffer::Execute(GASEnvironment *env) {
    std::garray<GASWithStackEntry> EmptyWithStack;
    Execute(env, 0, GetLength(), 0, EmptyWithStack, Exec_Unknown);
}

// The compiler needs more memory than usual to optimise this function
#pragma opt_usedef_mem_limit 300

// Output that is only written when the options of the movie ask for it
#define LOG_ACTION if (verboseAction) log.LogAction
#define LOG_SCRIPT_ERROR if (verboseActionErrors) log.LogScriptError

void GASActionBuffer::Execute(GASEnvironment *env, int StartPc, int ExecBytes, GASValue *retval, const std::garray<GASWithStackEntry> &initialWithStack, ExecuteType execType) {
    GASSERT(env);

    std::garray<GASWithStackEntry> WithStack(initialWithStack);

    // Some corner cases depend on the version of the SWF file
    UInt version = env->GetTarget()->GetVersion();
    bool isFunction2 = (execType == Exec_Function2);

    const UByte *pbuffer = GetBufferPtr();

    bool originalTargetIsValid = env->IsTargetValid();
    GFxASCharacter *poriginalTarget = env->Target;
    GFxActionLogger log(poriginalTarget);
    const bool verboseAction = log.IsVerboseAction();
    const bool verboseActionErrors = log.IsVerboseActionErrors();

    LOG_ACTION("\n");

    int StopPc = StartPc + ExecBytes;

    for (int pc = StartPc; pc < StopPc;) {
        // Remove the "with" blocks that end here
        while (WithStack.size() > 0 && pc >= WithStack.back().BlockEndPc) {
            WithStack.resize(WithStack.size() - 1);
        }

        int actionId = pbuffer[pc];

        if ((actionId & 0x80) == 0) {
            if (verboseAction) {
                log.LogAction("EX: %4.4X\t", pc);
                log.LogDisasm(&pbuffer[pc]);
            }

            // Simple action without more data
            switch (actionId) {
            default:
                break;

            case 0x00: // end of actions
                return;

            case 0x04: // next frame
                if (env->IsTargetValid()) env->GetTarget()->GotoFrame(env->GetTarget()->GetCurrentFrame() + 1);
                break;

            case 0x05: // previous frame
                if (env->IsTargetValid()) env->GetTarget()->GotoFrame(env->GetTarget()->GetCurrentFrame() - 1);
                break;

            case 0x06: // play
                if (env->IsTargetValid()) env->GetTarget()->SetPlayState(GFxMovie::Playing);
                break;

            case 0x07: // stop
                if (env->IsTargetValid()) env->GetTarget()->SetPlayState(GFxMovie::Stopped);
                break;

            case 0x08: // toggle quality
            case 0x09: // stop sounds
                break;

            case 0x0A: // add
                env->Top1().Add(env, env->Top());
                env->Drop1();
                break;

            case 0x0B: // subtract
                env->Top1().Sub(env, env->Top());
                env->Drop1();
                break;

            case 0x0C: // multiply
                env->Top1().Mul(env, env->Top());
                env->Drop1();
                break;

            case 0x0D: // divide
                env->Top1().Div(env, env->Top());
                env->Drop1();
                break;

            case 0x0E: // equal
                env->Top1().SetBool(env->Top1().IsEqual(env, env->Top()));
                env->Drop1();
                break;

            case 0x0F: // less than
                env->Top1() = env->Top1().Compare(env, env->Top(), -1);
                env->Drop1();
                break;

            case 0x10: // logical and
                env->Top1().SetBool(env->Top1().ToBool(env) && env->Top().ToBool(env));
                env->Drop1();
                break;

            case 0x11: // logical or
                env->Top1().SetBool(env->Top1().ToBool(env) || env->Top().ToBool(env));
                env->Drop1();
                break;

            case 0x12: { // logical not
                GASValue &topVal = env->Top();
                if (topVal.GetType() == GASValue::BOOLEAN) {
                    topVal.V.BooleanValue = !topVal.V.BooleanValue;
                } else if (topVal.GetType() == GASValue::UNDEFINED) {
                    topVal.T.Type = GASValue::BOOLEAN;
                    topVal.V.BooleanValue = true;
                } else {
                    topVal.SetBool(!topVal.ToBool(env));
                }
                break;
            }

            case 0x13: // string equal
                env->Top1().SetBool(env->Top1().ToStringVersioned(env, version) == env->Top().ToStringVersioned(env, version));
                env->Drop1();
                break;

            case 0x14: // string length
                env->Top().SetInt(env->Top().ToStringVersioned(env, version).GetLength());
                break;

            case 0x15: { // substring
                GASString retVal = GASStringProto::StringSubstring(env->Top(2).ToStringVersioned(env, version), env->Top1().ToInt32(env) - 1, env->Top().ToInt32(env));
                env->Drop2();
                env->Top().SetString(retVal);
                break;
            }

            case 0x17: // pop
                env->Drop1();
                break;

            case 0x18: // int
                env->Top().SetInt(env->Top().ToInt32(env));
                break;

            case 0x1C: { // get variable
                GASValue &topVal = env->Top();
                GASString varString(topVal.ToString(env));

                // Names of numbers
                if (env->IsCaseSensitive()) {
                    if (varString == env->GetBuiltin(GASBuiltin_NaN)) {
                        topVal.SetNumber(GASNumberUtil::NaN());
                    } else if (varString == env->GetBuiltin(GASBuiltin_Infinity)) {
                        topVal.SetNumber(GASNumberUtil::POSITIVE_INFINITY());
                    } else if (varString == env->GetBuiltin(GASBuiltin_minusInfinity_)) {
                        topVal.SetNumber(GASNumberUtil::NEGATIVE_INFINITY());
                    } else if (!env->GetVariable(varString, &topVal, &WithStack)) {
                        topVal.SetUndefined();
                    }
                } else {
                    if (varString.CompareBuiltIn_CaseInsensitive(env->GetBuiltin(GASBuiltin_NaN))) {
                        topVal.SetNumber(GASNumberUtil::NaN());
                    } else if (varString.CompareBuiltIn_CaseInsensitive(env->GetBuiltin(GASBuiltin_Infinity))) {
                        topVal.SetNumber(GASNumberUtil::POSITIVE_INFINITY());
                    } else if (varString.CompareBuiltIn_CaseInsensitive(env->GetBuiltin(GASBuiltin_minusInfinity_))) {
                        topVal.SetNumber(GASNumberUtil::NEGATIVE_INFINITY());
                    } else if (!env->GetVariable(varString, &topVal, &WithStack)) {
                        topVal.SetUndefined();
                    }
                }

                if (verboseAction) {
                    GASString sv(topVal.ToDebugString(env));
                    if (topVal.ToObjectInterface(env) == 0) log.LogAction("-- get var: %s=%s\n", varString.ToCStr(), sv.ToCStr());
                    else log.LogAction("-- get var: %s=%s at %p\n", varString.ToCStr(), sv.ToCStr(), topVal.ToObjectInterface(env));
                }
                break;
            }

            case 0x1D: // set variable
                env->SetVariable(env->Top1().ToString(env), env->Top(), &WithStack);
                if (verboseAction) {
                    GASString s1(env->Top1().ToDebugString(env));
                    log.LogAction("-- set var: %s \n", s1.ToCStr());
                }
                env->Drop2();
                break;

            case 0x20: { // set target, expression
                GFxASCharacter *target = 0;
                GASValue targetVal(env->Top());

                if (!targetVal.IsString() && !targetVal.IsCharacter()) targetVal.SetString(targetVal.ToStringVersioned(env, version));

                if (targetVal.IsString()) {
                    if (targetVal.ToString(env).IsEmpty()) {
                        // An empty string means the character that owns the actions
                        target = poriginalTarget;
                    } else {
                        GASValue val;
                        env->GetVariable(env->Top().ToString(env), &val, &WithStack, &target);
                        if (verboseAction) {
                            GASString s1(env->Top().ToDebugString(env));
                            if (target && target->IsASCharacter())
                                log.LogAction("-- ActionSetTarget2: %s (%d)\n", s1.ToCStr(), target->ToASCharacter()->GetId().GetIdIndex());
                            else log.LogAction("-- ActionSetTarget2: %s - no target found\n", s1.ToCStr());
                        }
                    }
                } else if (targetVal.IsCharacter()) {
                    target = env->Top().ToASCharacter(env);
                }

                if (!target) {
                    if (verboseActionErrors) {
                        GASString sv(targetVal.ToDebugString(env));
                        log.LogScriptError("Error: SetTarget2(tellTarget) with invalid target '%s'.\n", sv.ToCStr());
                    }
                    env->SetInvalidTarget(poriginalTarget);
                } else {
                    env->SetTarget(target);
                }
                env->Drop(1);
                break;
            }

            case 0x21: // string concat
                env->Top1().ConvertToStringVersioned(env, version);
                env->Top1().StringConcat(env, env->Top().ToStringVersioned(env, version));
                env->Drop1();
                break;

            case 0x22: { // get property
                GFxASCharacter *ptarget = env->FindTargetByValue(env->Top1());
                if (ptarget) {
                    GFxASCharacter::StandardMember member = (GFxASCharacter::StandardMember)env->Top().ToInt32(env);
                    ptarget->GetStandardMember(member, &env->Top1(), true);
                } else {
                    env->Top1() = GASValue(GASValue::UNDEFINED);
                }
                env->Drop1();
                break;
            }

            case 0x23: { // set property
                GFxASCharacter *ptarget = env->FindTargetByValue(env->Top(2));
                if (ptarget) {
                    GFxASCharacter::StandardMember member = (GFxASCharacter::StandardMember)env->Top1().ToInt32(env);
                    ptarget->SetStandardMember(member, env->Top(), true);
                }
                env->Drop3();
                break;
            }

            case 0x24: { // duplicate clip
                GFxASCharacter *ptarget = env->FindTargetByValue(env->Top(2));
                if (ptarget) ptarget->CloneDisplayObject(env->Top1().ToString(env), env->Top().ToInt32(env) + 16384, 0);
                env->Drop3();
                break;
            }

            case 0x25: { // remove clip
                GFxASCharacter *ptarget = env->FindTargetByValue(env->Top());
                if (ptarget) {
                    if (ptarget->GetDepth() < 16384) {
                        ptarget->LogScriptWarning("removeMovieClip(\"%s\") failed - depth must be >= 0\n", ptarget->GetName().ToCStr());
                        return;
                    }
                    ptarget->RemoveDisplayObject();
                }
                env->Drop1();
                break;
            }

            case 0x26: // trace
                GAS_GlobalTrace(GASFnCall(&env->Top(), 0, env, 1, env->GetTopIndex()));
                env->Drop1();
                break;

            case 0x27: { // start drag
                GFxMovieRoot::DragState st;
                bool lockCenter = env->Top1().ToBool(env);

                st.pCharacter = env->FindTargetByValue(env->Top());
                if (st.pCharacter == 0) {
                    if (verboseActionErrors) {
                        GASString s0(env->Top().ToDebugString(env));
                        log.LogScriptError("Error: StartDrag of invalid target '%s'.\n", s0.ToCStr());
                    }
                }

                st.Bound = env->Top(2).ToBool(env);
                if (st.Bound) {
                    st.BoundLT.x = PixelsToTwips((Float)env->Top(6).ToNumber(env));
                    st.BoundLT.y = PixelsToTwips((Float)env->Top(5).ToNumber(env));
                    st.BoundRB.x = PixelsToTwips((Float)env->Top(4).ToNumber(env));
                    st.BoundRB.y = PixelsToTwips((Float)env->Top(3).ToNumber(env));
                    env->Drop(4);
                }

                st.InitCenterDelta(lockCenter);

                env->Drop3();

                GFxMovieRoot *pmovieRoot = env->GetTarget()->GetMovieRoot();
                if (pmovieRoot && st.pCharacter) pmovieRoot->SetDragState(st);
                break;
            }

            case 0x28: { // stop drag
                GFxMovieRoot *pmovieRoot = env->GetTarget()->GetMovieRoot();
                GASSERT(pmovieRoot);
                pmovieRoot->StopDrag();
                break;
            }

            case 0x29: // string less than
                env->Top1().SetBool(env->Top1().ToStringVersioned(env, version) < env->Top().ToStringVersioned(env, version));
                env->Drop(1);
                break;

            case 0x2A: // throw
                LOG_SCRIPT_ERROR("Error: Unsupported opcode %02X\n", actionId);
                break;

            case 0x2B: { // cast
                const GASValue &objectVal = env->Top();
                const GASValue &ctorVal = env->Top1();
                GASValue rv(GASValue::NULLTYPE);

                if (ctorVal.IsFunction()) {
                    GASFunctionRef ctorFunc = ctorVal.ToFunction();
                    if (!ctorFunc.IsNull()) {
                        GASObjectInterface *obj = objectVal.ToObjectInterface(env);
                        if (obj) {
                            GASValue prototypeVal;
                            if (ctorFunc->GetMemberRaw(env->GetSC(), env->GetBuiltin(GASBuiltin_prototype), &prototypeVal)) {
                                GASObject *prototype = prototypeVal.ToObject();
                                if (obj->InstanceOf(env, prototype)) rv.SetAsObjectInterface(obj);
                            } else {
                                LOG_SCRIPT_ERROR("Error: The constructor function in 'cast' should have 'prototype'.\n");
                            }
                        }
                    }
                } else {
                    LOG_SCRIPT_ERROR("Error: The parameter of 'cast' should be a function.\n");
                }
                env->Drop2();
                env->Push(rv);
                break;
            }

            case 0x2C: { // implements
                GASValue ctorFuncVal(env->Top());
                int intfNum = env->Top1().ToInt32(env);
                env->Drop2();

                if (ctorFuncVal.IsFunction()) {
                    GASFunctionRef ctorFunc = ctorFuncVal.ToFunction();
                    if (!ctorFunc.IsNull()) {
                        GASValue protoVal;
                        if (ctorFunc->GetMemberRaw(env->GetSC(), env->GetBuiltin(GASBuiltin_prototype), &protoVal)) {
                            GASObject *proto = protoVal.ToObject();
                            if (proto) {
                                proto->AddInterface(env->GetSC(), intfNum, 0);
                                for (int i = 0; i < intfNum; i++) {
                                    GASValue &intfVal = env->Top(i);
                                    if (intfVal.IsFunction()) {
                                        GASFunctionRef intfFunc = intfVal.ToFunction();
                                        if (!intfFunc.IsNull()) proto->AddInterface(env->GetSC(), i, intfFunc.GetObjectPtr());
                                    }
                                }
                            }
                        } else {
                            LOG_SCRIPT_ERROR("Error: The constructor function in 'implements' should have 'prototype'.\n");
                        }
                    }
                } else {
                    LOG_SCRIPT_ERROR("Error: The parameter of 'implements' should be a function.\n");
                }
                env->Drop(intfNum);
                break;
            }

            case 0x30: { // random
                int max = env->Top().ToInt32(env);
                if (max < 1) max = 1;
                env->Top().SetInt(GFxRandom::NextRandom() % max);
                break;
            }

            case 0x31: { // length of a multibyte string
                int length = env->Top().ToStringVersioned(env, version).GetLength();
                env->Top().SetInt(length);
                break;
            }

            case 0x32: // ord
                env->Top().SetInt(env->Top().ToString(env).ToCStr()[0]);
                break;

            case 0x33: { // chr
                char buf[2];
                buf[0] = (char)env->Top().ToInt32(env);
                buf[1] = 0;
                env->Top().SetString(env->CreateString(buf));
                break;
            }

            case 0x34: // get timer
                env->Push((GASNumber)floorf(env->GetTarget()->GetMovieRoot()->GetTimer() * 1000.0f));
                break;

            case 0x35: { // substring of a multibyte string
                GASString retVal = GASStringProto::StringSubstring(env->Top(2).ToStringVersioned(env, version), env->Top1().ToInt32(env) - 1, env->Top().ToInt32(env));
                env->Drop2();
                env->Top().SetString(retVal);
                break;
            }

            case 0x36: { // ord of a multibyte string
                GASString s = env->Top().ToStringVersioned(env, version);
                env->Top().SetInt(s.IsEmpty() ? 0 : s.GetCharAt(0));
                break;
            }

            case 0x37: { // chr of a multibyte string
                wchar_t buff[2];
                buff[0] = (wchar_t)env->Top().ToUInt32(env);
                buff[1] = 0;
                env->Top().SetString(env->CreateString(buff));
                break;
            }

            case 0x3A: { // delete
                bool retVal = false;
                const GASValue &objVal = env->Top1();
                if (version <= 6 && (objVal.IsUndefined() || objVal.IsNull())) {
                    const GASString &varName = env->Top().ToString(env);
                    GASValue ownerVal;
                    if (env->FindOwnerOfMember(varName, &ownerVal, &WithStack)) {
                        GASObjectInterface *piobj = ownerVal.ToObjectInterface(env);
                        if (piobj) retVal = piobj->DeleteMember(env->GetSC(), varName);
                    }
                } else {
                    GASObjectInterface *piobj = env->Top1().ToObjectInterface(env);
                    if (piobj) retVal = piobj->DeleteMember(env->GetSC(), env->Top().ToString(env));
                }
                env->Drop1();
                env->Top().SetBool(retVal);
                break;
            }

            case 0x3B: { // delete, name only
                GASString memberName(env->Top().ToString(env));
                GASValue ownerVal;
                GASObjectInterface *piobj = 0;
                if (env->FindOwnerOfMember(memberName, &ownerVal, &WithStack)) {
                    piobj = ownerVal.ToObjectInterface(env);
                    if (piobj) env->Top().SetBool(piobj->DeleteMember(env->GetSC(), memberName));
                }
                if (!piobj) env->Top().SetBool(false);
                break;
            }

            case 0x3C: { // define local
                GASString varname(env->Top1().ToString(env));
                if (isFunction2 || execType == Exec_Function) env->SetLocal(varname, env->Top());
                else env->SetVariable(varname, env->Top(), &WithStack);
                env->Drop2();
                break;
            }

            case 0x3D: { // call function
                GASValue function;
                GASValue owner;

                if (env->Top().GetType() == GASValue::STRING) {
                    // The name of a function
                    GASString functionName(env->Top().ToString(env));
                    env->GetVariable(functionName, &function, &WithStack, 0, &owner);

                    if (!function.IsFunction()) {
                        // Maybe it is super
                        GPtr<GASObject> pobj;
                        if (function.IsObject() && (pobj = function.ToObject()) && pobj->IsSuper()) {
                            function = pobj->Get__constructor__(env->GetSC());
                            owner.SetAsObject(pobj);
                        } else {
                            LOG_SCRIPT_ERROR("Error: CallFunction - '%s' is not a function\n", functionName.ToCStr());
                        }
                    }
                } else {
                    // The function itself
                    function = env->Top();
                }
                GASObjectInterface *ownerObj = owner.ToObjectInterface(env);

                int nargs = (int)env->Top1().ToNumber(env);
                GASValue result;
                GAS_Invoke(function, &result, ownerObj, env, nargs, env->GetTopIndex() - 2);
                env->Drop(nargs + 1);
                env->Top() = result;
                break;
            }

            case 0x3E: // return
                if (retval) *retval = env->Top();
                env->Drop1();

                // Leaves the loop
                pc = StopPc;
                break;

            case 0x3F: { // modulo
                double result = 0;
                double y = env->Top().ToNumber(env);
                double x = env->Top1().ToNumber(env);
                if (y != 0) result = fmod(x, y);
                env->Drop2();
                env->Push(result);
                break;
            }

            case 0x40: { // new object
                GASString classname(env->Top().ToString(env));
                int nargs = (int)env->Top1().ToNumber(env);
                env->Drop2();
                LOG_ACTION("---new object: %s\n", classname.ToCStr());

                GPtr<GASObject> pnewObj;
                GASValue constructor;
                if (env->GetVariable(classname, &constructor, &WithStack) && constructor.IsFunction()) {
                    GASFunctionRef func = constructor.ToFunction();
                    pnewObj = env->OperatorNew(func, nargs);
                    if (!pnewObj) LOG_SCRIPT_ERROR("Error: can't create object with unknown class '%s'\n", classname.ToCStr());
                } else {
                    LOG_SCRIPT_ERROR("Error: can't create object with unknown class '%s'\n", classname.ToCStr());
                }

                env->Drop(nargs);
                env->Push(pnewObj);
                LOG_ACTION("New object %s at %p\n", classname.ToCStr(), pnewObj.GetPtr());
                break;
            }

            case 0x41: { // declare local
                GASString varname(env->Top().ToString(env));
                if (isFunction2 || execType == Exec_Function) env->DeclareLocal(varname);
                env->Drop1();
                break;
            }

            case 0x42: { // declare array
                int ArraySize = (int)env->Top().ToNumber(env);
                env->Drop1();

                GASValue result;
                GASArrayProto::DeclareArray(GASFnCall(&result, 0, env, ArraySize, env->GetTopIndex()));
                if (ArraySize > 0) env->Drop(ArraySize);
                env->Push(result);
                break;
            }

            case 0x43: { // declare object
                int argCount = (int)env->Top().ToNumber(env);
                GPtr<GASObject> pobj = env->OperatorNew(env->GetBuiltin(GASBuiltin_Object));
                env->Drop1();
                for (int i = 0; i < argCount; i++) {
                    if ((int)env->GetTopIndex() >= 1) {
                        if (env->Top1().GetType() == GASValue::STRING) pobj->SetMember(env, env->Top1().ToString(env), env->Top());
                        env->Drop2();
                    }
                }
                env->Push(pobj.GetPtr());
                break;
            }

            case 0x44: { // type of
                GASBuiltinType typeStrIndex = GASBuiltin_undefined;
                switch (env->Top().GetType()) {
                case GASValue::UNDEFINED:
                    break;
                case GASValue::STRING:
                    typeStrIndex = GASBuiltin_string;
                    break;
                case GASValue::NUMBER:
                    typeStrIndex = GASBuiltin_number;
                    break;
                case GASValue::BOOLEAN:
                    typeStrIndex = GASBuiltin_boolean;
                    break;
                case GASValue::CHARACTER: {
                    GFxASCharacter *pchar = env->Top().ToASCharacter(env);
                    if (!pchar || (pchar && pchar->IsSprite())) typeStrIndex = GASBuiltin_movieclip;
                    else typeStrIndex = GASBuiltin_object;
                    break;
                }
                case GASValue::OBJECT:
                    typeStrIndex = GASBuiltin_object;
                    break;
                case GASValue::NULLTYPE:
                    typeStrIndex = GASBuiltin_null;
                    break;
                case GASValue::FUNCTION:
                    typeStrIndex = GASBuiltin_function;
                    break;
                default:
                    LOG_SCRIPT_ERROR("Error: typeof unknown: %02X\n", env->Top().GetType());
                    break;
                }
                env->Top().SetString(env->GetBuiltin(typeStrIndex));
                break;
            }

            case 0x45: { // target path
                GFxASCharacter *pcharacter = env->Top().ToASCharacter(env);
                if (pcharacter) env->Top().SetString(pcharacter->GetCharacterHandle()->GetNamePath());
                else env->Top().SetUndefined();
                break;
            }

            case 0x46: // enumerate
            case 0x55: { // enumerate, the object itself
                GASObjectInterface *piobj = 0;
                GASValue varName(env->Top());
                env->Drop1();

                // Marks the end of the names
                GASValue nullvalue;
                nullvalue.SetNull();
                env->Push(nullvalue);

                if (actionId == 0x55) {
                    piobj = varName.ToObjectInterface(env);
                    if (!piobj) break;
                } else {
                    GASString varString(varName.ToString(env));
                    GASValue variable;
                    if (env->GetVariable(varString, &variable, &WithStack)) {
                        piobj = variable.ToObjectInterface(env);
                        if (!piobj) break;
                    } else {
                        break;
                    }
                }

                LOG_ACTION("---enumerate - Push: NULL\n");

                // Pushes the name of every member
                class EnumerateOpVisitor : public GASObjectInterface::MemberVisitor {
                public:
                    GASEnvironment *pEnv;
                    GFxActionLogger *pLog;

                    EnumerateOpVisitor(GASEnvironment *penv, GFxActionLogger *plog) {
                        pEnv = penv;
                        pLog = plog;
                    }

                    virtual void Visit(const GASString &name, const GASValue &val, UByte flags) {
                        pEnv->Push(name);
                        pLog->LogAction("---enumerate - Push: %s\n", name.ToCStr());
                    }
                };

                EnumerateOpVisitor memberVisitor(env, &log);
                piobj->VisitMembers(env->GetSC(), &memberVisitor, 3);
                break;
            }

            case 0x47: // add, with types
                env->Top1().Add(env, env->Top());
                env->Drop1();
                break;

            case 0x48: // less than, with types
                env->Top1() = env->Top1().Compare(env, env->Top(), -1);
                env->Drop1();
                break;

            case 0x49: // equal, with types
                env->Top1().SetBool(env->Top1().IsEqual(env, env->Top()));
                env->Drop1();
                break;

            case 0x4A: // to number
                env->Top().ConvertToNumber(env);
                break;

            case 0x4B: // to string
                env->Top().ConvertToStringVersioned(env, version);
                break;

            case 0x4C: // duplicate
                env->Push(env->Top());
                break;

            case 0x4D: { // swap
                GASValue temp = env->Top1();
                env->Top1() = env->Top();
                env->Top() = temp;
                break;
            }

            case 0x4E: { // get member
                GASValue &obj = env->Top1();
                GASObjectInterface *pobj = obj.ToObjectInterface(env);

                if (!pobj) {
                    // Numbers, strings and so on
                    GASValue objVal = env->PrimitiveToTempObject(1);
                    pobj = objVal.ToObject();
                    if (pobj) {
                        if (!pobj->GetMember(env, env->Top().ToString(env), &obj)) obj.SetUndefined();
                    } else {
                        obj.SetUndefined();
                    }
                } else {
                    // Keeps the object alive until the member is read
                    GPtr<GASObject> objectHolder;
                    if (obj.IsObject() || obj.IsFunction()) objectHolder = obj.ToObject();

                    obj.SetUndefined();
                    GASString member(env->Top().ToString(env));
                    pobj->GetMember(env, member, &obj);

                    if (verboseAction) {
                        GASString s1(obj.ToDebugString(env));
                        if (obj.ToObjectInterface(env) == 0) log.LogAction("-- GetMember %s=%s\n", member.ToCStr(), s1.ToCStr());
                        else log.LogAction("-- GetMember %s=%s at %p\n", member.ToCStr(), s1.ToCStr(), obj.ToObjectInterface(env));
                    }
                }
                env->Drop1();
                break;
            }

            case 0x4F: { // set member
                GASObjectInterface *piobj = env->Top(2).ToObjectInterface(env);
                if (piobj) {
                    GASString member(env->Top1().ToString(env));
                    piobj->SetMember(env, member, env->Top());

                    if (verboseAction) {
                        GASString s2(env->Top(2).ToDebugString(env));
                        GASString s0(env->Top().ToDebugString(env));
                        log.LogAction("-- SetMember %s.%s=%s\n", s2.ToCStr(), member.ToCStr(), s0.ToCStr());
                    }
                } else {
                    if (verboseAction) {
                        GASString s2(env->Top(2).ToDebugString(env));
                        GASString s1(env->Top1().ToDebugString(env));
                        GASString s0(env->Top().ToDebugString(env));
                        log.LogAction("- SetMember %s.%s=%s on invalid object\n", s2.ToCStr(), s1.ToCStr(), s0.ToCStr());
                    }
                }
                env->Drop3();
                break;
            }

            case 0x50: // increment
                env->Top().Add(env, GASValue(1));
                break;

            case 0x51: // decrement
                env->Top().Sub(env, GASValue(1));
                break;

            case 0x52: { // call method
                int nargs = (int)env->Top(2).ToNumber(env);
                GASValue result;
                GASString methodName(env->Top().ToString(env));
                GASObjectInterface *piobj;

                if (env->Top().GetType() == GASValue::UNDEFINED || methodName.IsEmpty()) {
                    // No name: the object is a function
                    GASValue function(env->Top1());
                    GPtr<GASObject> pobj;
                    GASValue thisVal;

                    if (function.IsObject() && (pobj = function.ToObject()) && pobj->IsSuper()) {
                        function = pobj->Get__constructor__(env->GetSC());
                        thisVal.SetAsObject(pobj);
                    } else {
                        env->GetVariable(env->GetBuiltin(GASBuiltin_this), &thisVal, &WithStack);
                    }

                    if (function.IsFunction()) GAS_Invoke(function, &result, thisVal, env, nargs, env->GetTopIndex() - 3);
                    else LOG_SCRIPT_ERROR("Error: CallMethod \"as a function\" - pushed object is not a function object\n");
                } else if (!env->Top1().IsFunction() && (piobj = env->Top1().ToObjectInterface(env)) != 0) {
                    GASValue method;

                    if (piobj->IsSuper()) {
                        // Finds the object of the prototype chain that owns the method
                        GPtr<GASSuperObject> superObj = static_cast<GASSuperObject *>(piobj);
                        GPtr<GASObject> powner = superObj->GetSuperProto()->FindOwner(env->GetSC(), methodName);
                        if (powner) {
                            superObj->SetAltProto(powner);
                        } else {
                            piobj = 0;
                        }
                    }

                    if (piobj) {
                        if (piobj->GetMember(env, methodName, &method)) {
                            if (!method.IsFunction()) {
                                LOG_SCRIPT_ERROR("Error: CallMethod - '%s' is not a method\n", methodName.ToCStr());
                            } else {
                                GAS_Invoke(method, &result, piobj, env, nargs, env->GetTopIndex() - 3);
                            }
                        } else {
                            LOG_SCRIPT_ERROR("Error: CallMethod - can't find method %s\n", methodName.ToCStr());
                        }
                    }
                } else if (env->Top1().IsFunction()) {
                    // Static method, or call, apply..
                    GASValue &obj = env->Top1();
                    piobj = obj.ToObject();
                    if (piobj) {
                        GASValue method;
                        if (piobj->GetMember(env, methodName, &method)) {
                            GAS_Invoke(method, &result, obj, env, nargs, env->GetTopIndex() - 3);
                        } else {
                            LOG_SCRIPT_ERROR("Error: Static method '%s' is not found.\n", methodName.ToCStr());
                        }
                    } else {
                        LOG_SCRIPT_ERROR("Error: Function is not an object for static method '%s'.\n", methodName.ToCStr());
                    }
                } else {
                    // Numbers, strings and so on
                    GASValue objVal = env->PrimitiveToTempObject(1);
                    if (objVal.IsObject()) {
                        piobj = objVal.ToObject();
                        GASValue method;
                        if (piobj->GetMember(env, methodName, &method)) {
                            if (method.GetType() != GASValue::FUNCTION) {
                                LOG_SCRIPT_ERROR("Error: CallMethod - '%s' is not a method\n", methodName.ToCStr());
                            } else {
                                GAS_Invoke(method, &result, piobj, env, nargs, env->GetTopIndex() - 3);
                            }
                        } else {
                            LOG_SCRIPT_ERROR("Error: CallMethod - can't find method %s\n", methodName.ToCStr());
                        }
                    } else {
                        LOG_SCRIPT_ERROR("Error: CallMethod - '%s' on invalid object.\n", methodName.ToCStr());
                    }
                }

                env->Drop(nargs + 2);
                env->Top() = result;
                break;
            }

            case 0x53: { // new method
                GASValue constructorName(env->Top());
                GASValue object(env->Top1());
                int nargs = (int)env->Top(2).ToNumber(env);
                env->Drop3();
                GASValue constructor;
                GASString constructorNameStr(constructorName.ToString(env));

                LOG_ACTION("---new method: %s\n", constructorNameStr.ToCStr());

                if (constructorName.GetType() == GASValue::UNDEFINED || (constructorName.IsString() && constructorNameStr.IsEmpty())) {
                    // Without a name the object is the constructor
                    constructor = object.ToFunction();
                } else {
                    GASObjectInterface *piobj = object.ToObjectInterface(env);
                    if (!piobj || !piobj->GetMember(env, constructorNameStr, &constructor)) LOG_SCRIPT_ERROR("Error: Method '%s' is not found.\n", constructorNameStr.ToCStr());
                }

                GPtr<GASObject> pnewObj;
                if (constructor.IsFunction()) {
                    GASFunctionRef func = constructor.ToFunction();
                    pnewObj = env->OperatorNew(func, nargs);
                } else {
                    LOG_SCRIPT_ERROR("Error: can't create object with unknown ctor\n");
                }

                env->Drop(nargs);
                env->Push(GASValue(pnewObj.GetPtr()));
                LOG_ACTION("New object created at %p\n", pnewObj.GetPtr());
                break;
            }

            case 0x54: { // instance of
                const GASValue &ctorVal = env->Top();
                const GASValue &objectVal = env->Top1();
                bool rv = false;

                if (ctorVal.IsFunction()) {
                    GASFunctionRef ctorFunc = ctorVal.ToFunction();
                    if (!ctorFunc.IsNull()) {
                        GASObjectInterface *obj = objectVal.ToObjectInterface(env);
                        if (obj) {
                            GASValue prototypeVal;
                            if (ctorFunc->GetMemberRaw(env->GetSC(), env->GetBuiltin(GASBuiltin_prototype), &prototypeVal)) {
                                GASObject *prototype = prototypeVal.ToObject();
                                rv = obj->InstanceOf(env, prototype);
                            } else {
                                LOG_SCRIPT_ERROR("Error: The constructor function in InstanceOf should have 'prototype'.\n");
                            }
                        }
                    }
                } else {
                    LOG_SCRIPT_ERROR("Error: The parameter of InstanceOf should be a function.\n");
                }
                env->Drop2();
                env->Push(rv);
                break;
            }

            case 0x60: // bitwise and
                env->Top1().And(env, env->Top());
                env->Drop1();
                break;

            case 0x61: // bitwise or
                env->Top1().Or(env, env->Top());
                env->Drop1();
                break;

            case 0x62: // bitwise xor
                env->Top1().Xor(env, env->Top());
                env->Drop1();
                break;

            case 0x63: // shift left
                env->Top1().Shl(env, env->Top());
                env->Drop1();
                break;

            case 0x64: // shift right, signed
                env->Top1().Asr(env, env->Top());
                env->Drop1();
                break;

            case 0x65: // shift right, unsigned
                env->Top1().Lsr(env, env->Top());
                env->Drop1();
                break;

            case 0x66: // strict equal
                if (env->Top1().GetType() != env->Top().GetType()) {
                    env->Top1().SetBool(false);
                    env->Drop1();
                } else {
                    env->Top1().SetBool(env->Top1().IsEqual(env, env->Top()));
                    env->Drop1();
                }
                break;

            case 0x67: // greater than, with types
                env->Top1() = env->Top1().Compare(env, env->Top(), 1);
                env->Drop1();
                break;

            case 0x68: // string greater than
                env->Top1().SetBool(env->Top1().ToStringVersioned(env, version) > env->Top().ToStringVersioned(env, version));
                env->Drop1();
                break;

            case 0x69: { // extends
                GASValue superClassCtorVal(env->Top());
                GASValue subClassCtorVal(env->Top1());
                GASFunctionRef superClassCtor = superClassCtorVal.ToFunction();
                GASFunctionRef subClassCtor = subClassCtorVal.ToFunction();

                if (!superClassCtor.IsNull() && !subClassCtor.IsNull()) {
                    GASValue superProtoVal;
                    if (!superClassCtor->GetMemberRaw(env->GetSC(), env->GetBuiltin(GASBuiltin_prototype), &superProtoVal) || !superProtoVal.IsObject()) {
                        LOG_SCRIPT_ERROR("Error: can't extends by the class w/o prototype.\n");
                    } else {
                        GPtr<GASObject> superProto = superProtoVal.ToObject();
                        GPtr<GASObject> proto = *new GASObject(env->GetSC(), superProto);

                        subClassCtor->SetMemberRaw(env->GetSC(), env->GetBuiltin(GASBuiltin_prototype), GASValue(proto));
                        proto->Set__constructor__(env->GetSC(), superClassCtor);
                    }
                } else {
                    if (superClassCtor.IsNull())
                        LOG_SCRIPT_ERROR("Error: can't extends with unknown super class.\n");
                    else
                        LOG_SCRIPT_ERROR("Error: can't extends the unknown class.\n");
                }
                env->Drop2();
                break;
            }
            }
            pc++; // The next action
        } else {
            LOG_ACTION("EX: %4.4X\t", pc);
            log.LogDisasm(&pbuffer[pc]);

            // Action with more data
            int length = pbuffer[pc + 1] | (pbuffer[pc + 2] << 8);
            int NextPc = pc + length + 3;

            switch (actionId) {
            default:
                break;

            case 0x81: // goto frame
                if (env->IsTargetValid()) {
                    int frame = pbuffer[pc + 3] | (pbuffer[pc + 4] << 8);
                    if (env->GetTarget()) env->GetTarget()->GotoFrame(frame);
                }
                break;

            case 0x83: { // get url
                const char *purl = (const char *)&pbuffer[pc + 3];
                UInt urlLen = (UInt)strlen(purl);
                const char *ptargetPath = (const char *)&pbuffer[pc + 3 + urlLen + 1];

                LOG_ACTION("GetURL - path: %s  URL: %s", ptargetPath, purl);

                if (gfc_strncmp(purl, "FSCommand:", 10) == 0) {
                    // Message for the application
                    GFxFSCommandHandler *phandler = poriginalTarget->GetMovieRoot()->pFSCommandHandler;
                    if (phandler) phandler->Callback(env->GetTarget()->GetMovieRoot(), purl + 10, ptargetPath);
                } else {
                    env->GetMovieRoot()->AddLoadQueueEntry(ptargetPath, purl, GFxLoadQueueEntry::LM_None);
                }
                break;
            }

            case 0x87: { // store register
                int reg = pbuffer[pc + 3];
                if (isFunction2) {
                    *(env->LocalRegisterPtr(reg)) = env->Top();

                    if (verboseAction) {
                        GASString s0(env->Top().ToDebugString(env));
                        log.LogAction("-------------- local register[%d] = '%s'", reg, s0.ToCStr());
                        GASObjectInterface *piobj = env->Top().ToObjectInterface(env);
                        if (piobj) log.LogAction(" at %p", piobj);
                        log.LogAction("\n");
                    }
                } else if (reg >= 0 && reg < 4) {
                    env->GetGlobalRegister(reg) = env->Top();

                    if (verboseAction) {
                        GASString s0(env->Top().ToDebugString(env));
                        log.LogAction("-------------- global register[%d] = '%s'", reg, s0.ToCStr());
                        GASObjectInterface *piobj = env->Top().ToObjectInterface(env);
                        if (piobj) log.LogAction(" at %p", piobj);
                        log.LogAction("\n");
                    }
                } else {
                    LOG_SCRIPT_ERROR("Error: StoreRegister[%d] - register out of bounds!", reg);
                }
                break;
            }

            case 0x88: // dictionary
                ProcessDeclDict(env->GetSC(), pc, NextPc, log);
                break;

            case 0x8A: { // wait for frame
                GFxSprite *psprite = env->IsTargetValid() ? env->GetTarget()->ToSprite() : 0;
                if (psprite) {
                    // If the frame isn't loaded yet, the next actions are skipped
                    UInt frame = pbuffer[pc + 3] | (pbuffer[pc + 4] << 8);
                    UInt skipCount = pbuffer[pc + 5];
                    UInt totalFrames = psprite->GetFrameCount();
                    if (totalFrames > 0 && frame >= totalFrames) frame = totalFrames - 1;

                    if (frame >= psprite->GetLoadingFrame()) {
                        UInt bufLen = GetLength();
                        UInt curpc = NextPc;
                        for (UInt i = 0; i < skipCount && curpc < bufLen; i++) {
                            UByte cmd = pbuffer[curpc++];
                            if (cmd & 0x80) {
                                curpc += pbuffer[curpc] | (pbuffer[curpc + 1] << 8);
                                curpc += 2;
                            }
                        }

                        if (curpc >= bufLen) {
                            LOG_SCRIPT_ERROR("Error: WaitForFrame branch to offset %d - this section only runs to %d\n", NextPc, StopPc);
                        } else {
                            NextPc = curpc;
                        }
                    }
                }
                break;
            }

            case 0x8B: { // set target
                const char *ptargetName = (const char *)&pbuffer[pc + 3];
                if (ptargetName[0] == 0) {
                    env->SetTarget(poriginalTarget);
                } else {
                    GASString targetName(env->CreateString(ptargetName));
                    GFxASCharacter *ptarget = env->FindTarget(targetName);
                    if (!ptarget) {
                        LOG_SCRIPT_ERROR("Error: SetTarget(tellTarget) with invalid target '%s'.\n", ptargetName);
                        env->SetInvalidTarget(poriginalTarget);
                    } else {
                        env->SetTarget(ptarget);
                    }
                }
                break;
            }

            case 0x8C: // go to labeled frame
                if (env->IsTargetValid()) {
                    const char *pframeLabel = (const char *)&pbuffer[pc + 3];
                    GFxSprite *psprite = env->GetTarget()->ToSprite();
                    if (psprite) psprite->GotoLabeledFrame(pframeLabel, 0);
                }
                break;

            case 0x8D: // wait for frame, expression
                env->Drop1();
                break;

            case 0x8E: { // function 2
                GASAsFunctionDef *func = new GASAsFunctionDef(this, env, NextPc, WithStack, Exec_Function);
                func->SetExecType(Exec_Function2);

                int i = pc;
                i += 3;

                GASString name(env->CreateString((const char *)&pbuffer[i]));
                i += name.GetSize() + 1;

                int nargs = pbuffer[i] | (pbuffer[i + 1] << 8);
                i += 2;

                // Number of registers that the function needs
                UByte registerCount = pbuffer[i];
                i += 1;
                func->SetLocalRegisterCount(registerCount);

                // Which registers get the implicit arguments
                UInt16 flags = pbuffer[i] | (pbuffer[i + 1] << 8);
                i += 2;
                func->SetFunction2Flags(flags);

                // Registers and names of the arguments
                for (int n = 0; n < nargs; n++) {
                    int ArgRegister = pbuffer[i];
                    i++;

                    UInt length = (UInt)strlen((const char *)&pbuffer[i]);
                    GASString argstr(env->CreateString((const char *)&pbuffer[i], length));
                    i += func->AddArg(ArgRegister, argstr).Name.GetSize() + 1;
                }

                // Length of the code
                int length = pbuffer[i] | (pbuffer[i + 1] << 8);
                i += 2;
                func->SetLength(length);

                // The code of the function isn't executed now
                NextPc += length;

                GPtr<GASFunctionObject> newFuncObj = *new GASCustomFunctionObject(env, func);
                GASFunctionRef funcRef(newFuncObj);
                GASLocalFrame *plocalFrame = env->GetTopLocalFrame(0);
                if (plocalFrame) {
                    funcRef.SetLocalFrame(plocalFrame, false);
                    plocalFrame->LocallyDeclaredFuncs.set(newFuncObj, 0);
                }

                GASValue FunctionValue(funcRef);

                // A function with a name becomes a member
                if (!name.IsEmpty()) env->GetTarget()->SetMemberRaw(env->GetSC(), name, FunctionValue);

                GASStringContext *psc = env->GetSC();
                GPtr<GASFunctionProto> pproto = *new GASFunctionProto(psc, env->GetPrototype(GASBuiltin_Object), funcRef, false);
                funcRef->SetProtoAndCtor(psc, env->GetPrototype(GASBuiltin_Function));
                newFuncObj->SetMemberRaw(psc, env->GetBuiltin(GASBuiltin_prototype), GASValue(pproto));

                if (name.IsEmpty()) env->Push(FunctionValue);
                break;
            }

            case 0x8F: // try
                LOG_SCRIPT_ERROR("Error: Unsupported opcode %02X\n", actionId);
                break;

            case 0x94: // with
                LOG_ACTION("-------------- with block start: stack size is %d\n", WithStack.size());
                if (WithStack.size() < 8) {
                    int BlockLength = pbuffer[pc + 3] | (pbuffer[pc + 4] << 8);
                    int BlockEnd = NextPc + BlockLength;
                    if (env->Top().IsCharacter()) {
                        GFxASCharacter *pwithChar = env->Top().ToASCharacter(env);
                        WithStack.push_back(GASWithStackEntry(pwithChar, BlockEnd));
                    } else {
                        GASObject *pwithObj = env->Top().ToObject();
                        WithStack.push_back(GASWithStackEntry(pwithObj, BlockEnd));
                    }
                }
                env->Drop1();
                break;

            case 0x96: { // push data
                int i = pc;
                do {
                    int type = pbuffer[3 + i];
                    i++;

                    if (type == 4) {
                        // Contents of a register
                        int reg = pbuffer[3 + i];
                        i++;
                        if (isFunction2) {
                            env->Push(*(env->LocalRegisterPtr(reg)));

                            if (verboseAction) {
                                GASString s0(env->Top().ToDebugString(env));
                                log.LogAction("-------------- pushed local register[%d] = '%s'", reg, s0.ToCStr());
                                GASObjectInterface *piobj = env->Top().ToObjectInterface(env);
                                if (piobj) log.LogAction(" at %p", piobj);
                                log.LogAction("\n");
                            }
                        } else if (reg < 0 || reg >= 4) {
                            env->Push(GASValue(GASValue::UNDEFINED));
                            LOG_SCRIPT_ERROR("Error: push register[%d] - register out of bounds\n", reg);
                        } else {
                            env->Push(env->GetGlobalRegister(reg));

                            if (verboseAction) {
                                GASString s0(env->Top().ToDebugString(env));
                                log.LogAction("-------------- pushed global register[%d] = '%s'", reg, s0.ToCStr());
                                GASObjectInterface *piobj = env->Top().ToObjectInterface(env);
                                if (piobj) log.LogAction(" at %p", piobj);
                                log.LogAction("\n");
                            }
                        }
                    } else if (type == 8) {
                        // Entry of the dictionary
                        UInt id = pbuffer[3 + i];
                        i++;
                        if (id < Dictionary.size()) {
                            env->Push(Dictionary[id]);
                            LOG_ACTION("-------------- pushed '%s'\n", Dictionary[id].ToCStr());
                        } else {
                            LOG_SCRIPT_ERROR("Error: DictLookup(%d) is out of bounds\n", id);
                            env->Push(GASValue(GASValue::UNDEFINED));
                            LOG_ACTION("-------------- pushed 0\n");
                        }
                    } else if (type == 0) {
                        // String
                        GASString str(env->CreateString((const char *)&pbuffer[3 + i]));
                        i += str.GetSize() + 1;
                        env->Push(str);
                        LOG_ACTION("-------------- pushed '%s'\n", str.ToCStr());
                    } else if (type == 1) {
                        // Float
                        union {
                            float F;
                            UPInt I;
                        } u;
                        memcpy(&u.I, &pbuffer[3 + i], 4);
                        u.I = GByteUtil::LEToSystem(u.I);
                        i += 4;
                        env->Push(u.F);
                        LOG_ACTION("-------------- pushed '%f'\n", u.F);
                    } else if (type == 2) {
                        // Null
                        GASValue nullValue;
                        nullValue.SetNull();
                        env->Push(nullValue);
                        LOG_ACTION("-------------- pushed NULL\n");
                    } else if (type == 3) {
                        // Undefined
                        env->Push(GASValue(GASValue::UNDEFINED));
                        LOG_ACTION("-------------- pushed UNDEFINED\n");
                    } else if (type == 5) {
                        // Bool
                        bool BoolVal = pbuffer[3 + i] ? true : false;
                        i++;
                        env->Push(BoolVal);
                        LOG_ACTION("-------------- pushed %s\n", BoolVal ? "true" : "false");
                    } else if (type == 6) {
                        // Double, the two halves are swapped
                        union {
                            double D;
                            UInt64 I;
                            struct {
                                UPInt Lo;
                                UPInt Hi;
                            } Sub;
                        } u;
                        memcpy(&u.Sub.Hi, &pbuffer[3 + i], 4);
                        memcpy(&u.Sub.Lo, &pbuffer[3 + i + 4], 4);
                        u.I = GByteUtil::LEToSystem(u.I);
                        i += 8;
                        env->Push((GASNumber)u.D);
                        LOG_ACTION("-------------- pushed double %f\n", u.D);
                    } else if (type == 7) {
                        // 32 bit integer
                        SInt32 val = pbuffer[3 + i] | (pbuffer[3 + i + 1] << 8) | (pbuffer[3 + i + 2] << 16) | (pbuffer[3 + i + 3] << 24);
                        i += 4;
                        env->Push(val);
                        LOG_ACTION("-------------- pushed int32 %d\n", val);
                    } else if (type == 9) {
                        // Entry of a big dictionary
                        UInt id = pbuffer[3 + i] | (pbuffer[3 + i + 1] << 8);
                        i += 2;
                        if (id < Dictionary.size()) {
                            env->Push(Dictionary[id]);
                            LOG_ACTION("-------------- pushed '%s'\n", Dictionary[id].ToCStr());
                        } else {
                            LOG_SCRIPT_ERROR("Error: DictLookup(%d) is out of bounds\n", id);
                            env->Push(GASValue(GASValue::UNDEFINED));
                            LOG_ACTION("-------------- pushed 0");
                        }
                    }
                } while (i - pc < length);
                break;
            }

            case 0x99: { // branch
                SInt16 offset = pbuffer[pc + 3] | (pbuffer[pc + 4] << 8);
                NextPc += offset;
                if ((UInt)NextPc >= GetLength()) {
                    env->SetTarget(poriginalTarget);
                    LOG_SCRIPT_ERROR(" Error: Branch destination %d is out of action buffer bounds!\n", NextPc);
                    return;
                }
                break;
            }

            case 0x9A: { // get url 2
                UByte method = pbuffer[pc + 3];

                GASString targetPath(env->Top().ToString(env));
                GASString url(env->Top1().ToString(env));

                LOG_ACTION("GetURL2 - path: %s  URL: %s", targetPath.ToCStr(), url.ToCStr());

                if (gfc_strncmp(url.ToCStr(), "FSCommand:", 10) == 0) {
                    // Message for the application
                    GFxFSCommandHandler *phandler = poriginalTarget->GetMovieRoot()->pFSCommandHandler;
                    if (phandler) phandler->Callback(env->GetTarget()->GetMovieRoot(), url.ToCStr() + 10, targetPath.ToCStr());
                } else {
                    GFxLoadQueueEntry::LoadMethod loadMethod = GFxLoadQueueEntry::LM_None;
                    switch (method & 3) {
                    case 1:
                        loadMethod = GFxLoadQueueEntry::LM_Get;
                        break;
                    case 2:
                        loadMethod = GFxLoadQueueEntry::LM_Post;
                        break;
                    }

                    // The path can be the name of a level
                    const char *ptail = "";
                    int level = GFxMovieRoot::ParseLevelName(targetPath.ToCStr(), &ptail, env->GetTarget()->IsCaseSensitive());

                    if (method & 0x80) {
                        // loadVariables
                        env->GetMovieRoot()->AddVarLoadQueueEntry(targetPath.ToCStr(), url.ToCStr(), loadMethod);
                    } else if ((method & 0x40) || (level != -1 && *ptail == 0)) {
                        env->GetMovieRoot()->AddLoadQueueEntry(targetPath.ToCStr(), url.ToCStr(), loadMethod);
                    }
                }

                env->Drop2();
                break;
            }

            case 0x9B: { // declare function
                GASAsFunctionDef *func = new GASAsFunctionDef(this, env, NextPc, WithStack, Exec_Function);

                int i = pc;
                i += 3;

                GASString name(env->CreateString((const char *)&pbuffer[i]));
                i += name.GetSize() + 1;

                int nargs = pbuffer[i] | (pbuffer[i + 1] << 8);
                i += 2;

                for (int n = 0; n < nargs; n++) {
                    GASString argstr(env->CreateString((const char *)&pbuffer[i]));
                    i += func->AddArg(0, argstr).Name.GetSize() + 1;
                }

                // Length of the code
                int length = pbuffer[i] | (pbuffer[i + 1] << 8);
                i += 2;
                func->SetLength(length);

                // The code of the function isn't executed now
                NextPc += length;

                GPtr<GASFunctionObject> newFuncObj = *new GASCustomFunctionObject(env, func);
                GASFunctionRef funcRef(newFuncObj);
                GASLocalFrame *plocalFrame = env->GetTopLocalFrame(0);
                if (plocalFrame) {
                    funcRef.SetLocalFrame(plocalFrame, false);
                    plocalFrame->LocallyDeclaredFuncs.set(newFuncObj, 0);
                }

                GASValue FunctionValue(funcRef);

                // A function with a name becomes a member
                if (!name.IsEmpty()) env->GetTarget()->SetMemberRaw(env->GetSC(), name, FunctionValue);

                GPtr<GASFunctionProto> pproto = *new GASFunctionProto(env->GetSC(), env->GetPrototype(GASBuiltin_Object), funcRef, false);
                funcRef->SetProtoAndCtor(env->GetSC(), env->GetPrototype(GASBuiltin_Function));
                newFuncObj->SetMemberRaw(env->GetSC(), env->GetBuiltin(GASBuiltin_prototype), GASValue(pproto));

                if (name.IsEmpty()) env->Push(FunctionValue);
                break;
            }

            case 0x9D: { // branch if true
                SInt16 offset = pbuffer[pc + 3] | (pbuffer[pc + 4] << 8);

                bool test = env->Top().ToBool(env);
                env->Drop1();
                if (test) {
                    NextPc += offset;
                    if (NextPc > StopPc) LOG_SCRIPT_ERROR("Error: branch to offset %d - this section only runs to %d\n", NextPc, StopPc);
                }
                break;
            }

            case 0x9E: // call frame
                if (env->IsTargetValid()) {
                    GFxSprite *psprite = env->GetTarget()->ToSprite();
                    if (psprite) psprite->CallFrameActions(env->Top());
                    env->Drop1();
                }
                break;

            case 0x9F: { // goto frame, expression
                UByte optionFlag = pbuffer[pc + 3];
                GFxMovie::PlayState state = (optionFlag & 1) ? GFxMovie::Playing : GFxMovie::Stopped;

                // Number of frames of the scenes before
                int sceneOffset = 0;
                if (optionFlag & 2) sceneOffset = pbuffer[pc + 4] | (pbuffer[pc + 5] << 8);

                GFxASCharacter *target = env->GetTarget();
                bool success = false;

                if (env->Top().GetType() == GASValue::STRING) {
                    // The label can have the path of a character in front of it
                    GASString str(env->Top().ToString(env));
                    int mbLength = str.GetLength();
                    int i = 0;
                    for (; i < mbLength; i++) {
                        if (str.GetCharAt(i) == ':') {
                            GASString targetStr = str.Substring(0, i);
                            target = env->FindTarget(targetStr);
                            if (target) {
                                if (i >= mbLength) {
                                    target = 0;
                                } else {
                                    str = str.Substring(i + 1, mbLength + 1);
                                    break;
                                }
                            }
                        }
                    }

                    UInt frameNumber = 0;
                    if (target && target->GetLabeledFrame(str.ToCStr(), &frameNumber, true)) {
                        target->GotoFrame(frameNumber + sceneOffset);
                        success = true;
                    }
                } else if (env->Top().GetType() == GASValue::OBJECT) {
                    // Nothing happens
                } else if (env->Top().GetType() == GASValue::NUMBER) {
                    int FrameNumber = (int)env->Top().ToNumber(env);
                    target->GotoFrame(FrameNumber + sceneOffset - 1);
                    success = true;
                }

                if (success) target->SetPlayState(state);
                env->Drop1();
                break;
            }
            }
            pc = NextPc;
        }

        LOG_ACTION("==== stack top index %d ====\n", env->GetTopIndex());
    }

    if (originalTargetIsValid) env->SetTarget(poriginalTarget);
    else env->SetInvalidTarget(poriginalTarget);

    LOG_ACTION("\n");
}

// ***** GASEnvironment

void GASEnvironment::SetTarget(GFxASCharacter *ptarget) {
    Target = ptarget;
    IsInvalidTarget = false;
    StringContext.UpdateVersion(ptarget->GetVersion());
}

void GASEnvironment::SetInvalidTarget(GFxASCharacter *ptarget) {
    Target = ptarget;
    IsInvalidTarget = true;
    StringContext.UpdateVersion(ptarget->GetVersion());
}

void GASEnvironment::SetTargetOnConstruct(GFxASCharacter *ptarget) {
    Target = ptarget;
    IsInvalidTarget = false;
    StringContext.UpdateVersion(ptarget->GetVersion());
    StringContext.pContext = ptarget->GetGC();
}

GFxLog *GASEnvironment::GetLog() const { return Target->GetLog(); }

bool GASEnvironment::IsVerboseAction() const { return Target->GetMovieRoot()->VerboseAction; }

bool GASEnvironment::IsVerboseActionErrors() const { return !Target->GetMovieRoot()->SuppressActionErrors; }

GFxMovieRoot *GASEnvironment::GetMovieRoot() const { return Target->GetMovieRoot(); }

// Value of a variable; the name can be a path
bool GASEnvironment::GetVariable(const GASString &varname, GASValue *presult, const std::garray<GASWithStackEntry> *pwithStack, GFxASCharacter **ppnewTarget, GASValue *powner, UInt excludeFlags) const {
    if (varname.IsNotPath() || !IsPath(varname)) {
        return GetVariableRaw(varname, presult, pwithStack, powner, excludeFlags);
    } else {
        GASValue owner;
        bool retVal = FindVariable(varname, presult, pwithStack, ppnewTarget, &owner);
        if (owner.IsUndefined()) {
            if (!(excludeFlags & NoErrors)) LogScriptError("Error: GetVariable failed: can't resolve the path \"%s\"\n", varname.ToCStr());
            return false;
        }
        if (powner) *powner = owner;
        return retVal;
    }
}

bool GASEnvironment::IsAvailable(const GASString &varname, const std::garray<GASWithStackEntry> *pwithStack) const {
    GFxASCharacter *target;
    GASStringContext *psc = &StringContext;
    GASString path(GetBuiltin(GASBuiltin_empty_));
    GASString var(GetBuiltin(GASBuiltin_empty_));
    GASValue val;

    if (GetVariable(varname, &val, pwithStack, 0, 0, NoErrors)) return true;

    if (ParsePath(psc, varname, &path, &var)) {
        target = FindTarget(path, NoErrors);
        if (!target) return false;
        return target->GetMemberRaw(psc, var, &val);
    }

    // The with-stack
    if (pwithStack) {
        for (int i = (int)pwithStack->size() - 1; i >= 0; i--) {
            GASObjectInterface *obj = (*pwithStack)[i].GetObjectInterface();
            if (obj && obj->GetMemberRaw(psc, varname, &val)) return true;
        }
    }

    if (FindLocal(varname)) return true;

    if (Target && Target->GetMemberRaw(psc, varname, &val)) return true;

    // this, _root and _global
    if (IsCaseSensitive()) {
        if (GetBuiltin(GASBuiltin_this) == varname || GetBuiltin(GASBuiltin__root) == varname || GetBuiltin(GASBuiltin__global) == varname) return true;
    } else {
        varname.ResolveLowercase();
        if (varname.CompareBuiltIn_CaseInsensitive_Unchecked(GetBuiltin(GASBuiltin_this)) || varname.CompareBuiltIn_CaseInsensitive_Unchecked(GetBuiltin(GASBuiltin__root)) ||
            varname.CompareBuiltIn_CaseInsensitive_Unchecked(GetBuiltin(GASBuiltin__global)))
            return true;
    }

    // _level with a number
    if (varname[0] == '_') {
        const char *ptail = 0;
        int level = GFxMovieRoot::ParseLevelName(varname.ToCStr(), &ptail, IsCaseSensitive());
        if (level != -1 && *ptail == 0 && Target->GetLevelMovie(level)) return true;
    }

    if (GetGC()->pGlobal && GetGC()->pGlobal->GetMemberRaw(psc, varname, &val)) return true;

    return false;
}

// Value of a variable without a path
bool GASEnvironment::GetVariableRaw(const GASString &varname, GASValue *presult, const std::garray<GASWithStackEntry> *pwithStack, GASValue *powner, UInt excludeFlags) const {
    if (!presult) return false;

    if (powner) *powner = GASValue(0);

    // The with-stack
    if (pwithStack) {
        for (int i = (int)pwithStack->size() - 1; i >= 0; i--) {
            GASObjectInterface *obj = (*pwithStack)[i].GetObjectInterface();
            if (!obj) return false;
            if (obj && obj->GetMember(const_cast<GASEnvironment *>(this), varname, presult)) {
                if (powner) {
                    if (obj->IsASCharacter()) powner->SetAsCharacter((GFxASCharacter *)obj);
                    else powner->SetAsObject((GASObject *)obj);
                }
                return true;
            }
        }
    }

    if (!(excludeFlags & NoLocals)) {
        if (FindLocal(varname, presult)) return true;

        // super is an object that starts with the prototype
        if (GetVersion() >= 6 && varname.CompareBuiltIn_CaseCheck(GetBuiltin(GASBuiltin_super), IsCaseSensitive())) {
            GASLocalFrame *pLocFr = GetTopLocalFrame(0);
            if (pLocFr && pLocFr->SuperThis) {
                GPtr<GASObject> superObj;
                GPtr<GASObject> proto = pLocFr->SuperThis->Get__proto__();
                if (proto) {
                    GASValue thisVal;
                    GetVariable(GetBuiltin(GASBuiltin_this), &thisVal, pwithStack);

                    GASFunctionRef __ctor__ = proto->Get__constructor__(GetSC());
                    superObj = *new GASSuperObject(proto->Get__proto__(), thisVal.ToObjectInterface(this), __ctor__);
                    presult->SetAsObject(superObj);
                    const_cast<GASEnvironment *>(this)->SetLocal(GetBuiltin(GASBuiltin_super), *presult);
                    return true;
                }
            }
        }

        if (varname.CompareBuiltIn_CaseCheck(GetBuiltin(GASBuiltin_this), IsCaseSensitive())) {
            presult->SetAsCharacter(Target);
            return true;
        }
    }

    // Members of the target
    if (!Target) return false;
    if (Target->GetMemberRaw(GetSC(), varname, presult)) {
        if (powner) *powner = GASValue(Target);
        return true;
    }

    GASObject *pglobal = GetGC()->pGlobal;

    if (!(excludeFlags & NoGlobals) && varname.GetLength() > 0 && varname[0] == '_') {
        if (IsCaseSensitive()) {
            if (GetBuiltin(GASBuiltin__root) == varname) {
                presult->SetAsCharacter(Target->GetASRootMovie());
                return true;
            }
            if (GetBuiltin(GASBuiltin__global) == varname) {
                presult->SetAsObject(pglobal);
                return true;
            }
        } else {
            if (varname.CompareBuiltIn_CaseInsensitive(GetBuiltin(GASBuiltin__root))) {
                presult->SetAsCharacter(Target->GetASRootMovie());
                return true;
            }
            if (varname.CompareBuiltIn_CaseInsensitive(GetBuiltin(GASBuiltin__global))) {
                presult->SetAsObject(pglobal);
                return true;
            }
        }

        const char *ptail = 0;
        int level = GFxMovieRoot::ParseLevelName(varname.ToCStr(), &ptail, IsCaseSensitive());
        if (level != -1 && *ptail == 0) {
            GFxASCharacter *lm = Target->GetLevelMovie(level);
            presult->SetAsCharacter(lm);
            return lm != 0;
        }
    }

    // Members of the global object
    if (pglobal && pglobal->GetMember(const_cast<GASEnvironment *>(this), varname, presult)) {
        if (powner) *powner = GASValue(pglobal);
        return true;
    }

    if (!(excludeFlags & NoErrors)) LogAction("GetVariableRaw(\"%s\") failed, returning UNDEFINED.\n", varname.ToCStr());
    return false;
}

// Finds the object that has the member
bool GASEnvironment::FindOwnerOfMember(const GASString &varname, GASValue *presult, const std::garray<GASWithStackEntry> *pwithStack) const {
    if (!presult) return false;

    if (pwithStack) {
        for (int i = (int)pwithStack->size() - 1; i >= 0; i--) {
            GASObjectInterface *obj = (*pwithStack)[i].GetObjectInterface();
            if (obj && obj->HasMember(GetSC(), varname, false)) {
                if (obj->IsASCharacter()) presult->SetAsCharacter((GFxASCharacter *)obj);
                else presult->SetAsObject((GASObject *)obj);
                return true;
            }
        }
    }

    if (!Target) return false;
    if (Target->HasMember(GetSC(), varname, false)) {
        presult->SetAsCharacter(Target);
        return true;
    }

    GASObject *pglobal = GetGC()->pGlobal;
    if (pglobal && pglobal->HasMember(GetSC(), varname, false)) {
        presult->SetAsObject(pglobal);
        return true;
    }
    return false;
}

bool GASEnvironment::SetVariable(const GASString &varname, const GASValue &val, const std::garray<GASWithStackEntry> *pwithStack, bool doDisplayErrors) {
    if (IsVerboseAction()) {
        GASString vs = GASValue(val).ToDebugString(this);
        LogAction("-------------- %s = %s\n", varname.ToCStr(), vs.ToCStr());
    }

    if (varname.IsNotPath() || !IsPath(varname)) {
        SetVariableRaw(varname, val, pwithStack);
        return true;
    } else {
        GASValue owner;
        GASString var(GetBuiltin(GASBuiltin_empty_));
        GASValue curval;
        FindVariable(varname, &curval, pwithStack, 0, &owner, false, &var);
        if (!owner.IsUndefined()) {
            GASObjectInterface *pobj = owner.ToObjectInterface(this);
            if (pobj) {
                pobj->SetMember(this, var, val);
                return true;
            }
        } else if (doDisplayErrors && IsVerboseActionErrors()) {
            LogScriptError("Error: SetVariable failed: can't resolve the path \"%s\"\n", varname.ToCStr());
        }
        return false;
    }
}

void GASEnvironment::SetVariableRaw(const GASString &varname, const GASValue &val, const std::garray<GASWithStackEntry> *pwithStack) {
    if (pwithStack) {
        for (int i = (int)pwithStack->size() - 1; i >= 0; i--) {
            GASObjectInterface *obj = (*pwithStack)[i].GetObjectInterface();
            GASValue dummy;
            if (obj && obj->GetMember(this, varname, &dummy)) {
                obj->SetMember(this, varname, val);
                return;
            }
        }
    }

    GASValue *value = FindLocal(varname);
    if (value) {
        *value = val;
        return;
    }

    GASSERT(Target);
    Target->SetMember(this, varname, val);
}

// Sets a local variable; makes it if there is none
void GASEnvironment::SetLocal(const GASString &varname, const GASValue &val) {
    if (LocalFrames.size() > 0 && LocalFrames[LocalFrames.size() - 1] != 0) {
        GASValue *pvalue = FindLocal(varname);
        if (!pvalue) {
            AddLocal(varname, val);
        } else {
            *pvalue = val;
        }
    }
}

void GASEnvironment::AddLocal(const GASString &varname, const GASValue &val) {
    GASSERT(LocalFrames.size() > 0);
    GPtr<GASLocalFrame> localFrame = LocalFrames[LocalFrames.size() - 1];
    if (localFrame) localFrame->Variables.set_CaseCheck(varname, val, IsCaseSensitive());
}

void GASEnvironment::DeclareLocal(const GASString &varname) {
    if (LocalFrames.size() > 0 && LocalFrames[LocalFrames.size() - 1] != 0) {
        GASValue *pvalue = FindLocal(varname);
        if (!pvalue) AddLocal(varname, GASValue());
    }
}

bool GASEnvironment::GetMember(const GASString &varname, GASValue *value) const { return Variables.get_CaseCheck(varname, value, IsCaseSensitive()); }

bool GASEnvironment::DeleteMember(const GASString &name) {
    GASStringHash<GASValue>::const_iterator it = Variables.find_CaseCheck(name, IsCaseSensitive());
    bool found = !(it == Variables.end());
    if (found) Variables.remove_CaseCheck(name, IsCaseSensitive());
    return found;
}

void GASEnvironment::VisitMembers(GASObjectInterface::MemberVisitor *pvisitor, UInt visitFlags) const {
    GASStringHash<GASValue>::const_iterator it = Variables.begin();
    while (!(it == Variables.end())) {
        pvisitor->Visit(it->first, it->second, 0);
        ++it;
    }
}

// The registers are counted from the end
GASValue *GASEnvironment::LocalRegisterPtr(UInt reg) {
    if (reg >= LocalRegister.size()) {
        LogError("Invalid local register %d, stack only has %d entries\n", reg, LocalRegister.size());
        return &GlobalRegister[0];
    }
    return &LocalRegister[LocalRegister.size() - reg - 1];
}

GASValue *GASEnvironment::FindLocal(const GASString &varname) const {
    if (LocalFrames.size() > 0) {
        GPtr<GASLocalFrame> localFrame = GetTopLocalFrame(0);
        if (!localFrame) return 0;
        do {
            GASValue *pvalue = localFrame->Variables.get_CaseCheck(varname, IsCaseSensitive());
            if (pvalue) return pvalue;
            localFrame = localFrame->PrevFrame;
        } while (localFrame);
    }
    return 0;
}

GASValue *GASEnvironment::FindLocal(const GASString &varname) {
    if (LocalFrames.size() > 0) {
        GPtr<GASLocalFrame> localFrame = GetTopLocalFrame(0);
        if (!localFrame) return 0;
        do {
            GASValue *pvalue = localFrame->Variables.get_CaseCheck(varname, IsCaseSensitive());
            if (pvalue) return pvalue;
            localFrame = localFrame->PrevFrame;
        } while (localFrame);
    }
    return 0;
}

bool GASEnvironment::FindLocal(const GASString &varname, GASValue *pvalue) const {
    if (LocalFrames.size() > 0) {
        GPtr<GASLocalFrame> localFrame = GetTopLocalFrame(0);
        if (!localFrame) return false;
        do {
            GASValue *pval = localFrame->Variables.get_CaseCheck(varname, IsCaseSensitive());
            if (pval) {
                if (pvalue) *pvalue = *pval;
                return true;
            }
            localFrame = localFrame->PrevFrame;
        } while (localFrame);
    }
    return false;
}

GASLocalFrame *GASEnvironment::GetTopLocalFrame(int off) const {
    if (LocalFrames.size() - off > 0) return LocalFrames[LocalFrames.size() - off - 1];
    return 0;
}

GASLocalFrame *GASEnvironment::CreateNewLocalFrame() {
    GPtr<GASLocalFrame> f = *new GASLocalFrame;
    LocalFrames.push_back(f);
    return f;
}

// Splits a path into the target and the name of the variable
bool GASEnvironment::ParsePath(GASStringContext *psc, const GASString &varPath, GASString *ppath, GASString *pvar) {
    int colonIndex = -1;
    const char *pvarPath = varPath.ToCStr();
    const char *p = strchr(pvarPath, ':');
    if (p) {
        colonIndex = int(p - pvarPath);
    } else {
        p = strrchr(pvarPath, '.');
        if (p) {
            colonIndex = int(p - pvarPath);
        } else {
            // Only a target
            p = strrchr(pvarPath, '/');
            if (!p) return false;
        }
    }

    if (colonIndex >= 0) *pvar = psc->CreateString(varPath.ToCStr() + colonIndex + 1);
    else *pvar = psc->GetBuiltin(GASBuiltin_empty_);

    // There can be a slash in front of the colon
    if (colonIndex > 0 && varPath[colonIndex - 1] == '/') colonIndex--;

    if (colonIndex >= 0) *ppath = psc->CreateString(varPath.ToCStr(), colonIndex);
    else *ppath = varPath;
    return true;
}

// The string remembers the answer
bool GASEnvironment::IsPath(const GASString &varPath) {
    if (varPath.GetHashFlags() & GASString::Flag_PathCheck) return true;

    const char *str = varPath.ToCStr();
    if (strchr(str, ':') || strchr(str, '/') || strchr(str, '.')) {
        varPath.SetPathFlags(GASString::Flag_PathCheck);
        return true;
    }
    varPath.SetPathFlags(GASString::Flag_PathCheck | GASString::Flag_NotPath);
    return false;
}

GFxASCharacter *GASEnvironment::FindTargetByValue(const GASValue &val) {
    if (val.GetType() == GASValue::CHARACTER) return val.ToASCharacter(this);
    else if (val.GetType() == GASValue::STRING) return FindTarget(val.ToString(this));
    else LogError("Error: invalid path; neither string nor object\n");
    return 0;
}

// Next . or / of a path; two dots belong to the name
static const char *GAS_NextSlashOrDot(const char *word) {
    for (const char *p = word; *p; p++) {
        if (*p == '.' && p[1] == '.') p++;
        else if (*p == '.' || *p == '/') return p;
    }
    return 0;
}

// Cuts a path into its parts
class StringTokenizer {
    const char *Str;
    const char *pEndStr;
    const char *Delimiters;
    GASString Token;

public:
    StringTokenizer(GASStringContext *psc, const char *str, UPInt length, const char *delimiters)
        : Str(str), pEndStr(str + length), Delimiters(delimiters), Token(psc->GetBuiltin(GASBuiltin_empty_)) {}

    const GASString &GetToken() const { return Token; }
    void SetDelimiters(const char *delimiters) { Delimiters = delimiters; }
    bool IsDelimiter(int c) const { return strchr(Delimiters, c) != 0; }

    bool NextToken(char *psep) {
        const char *start = Str;
        if (Str >= pEndStr) return false;

        while (Str < pEndStr) {
            if (IsDelimiter(*Str)) break;
            Str++;
        }
        *psep = *Str;
        if (start != Str && Str <= pEndStr) Token = Token.GetManager()->CreateString(start, Str - start);
        else Token = Token.GetManager()->CreateEmptyString();
        Str++;
        return true;
    }
};

inline bool GAS_IsRelativePathToken(GASStringContext *psc, const GASString &token) {
    return psc->GetBuiltin(GASBuiltin_dotdot_) == token || token.CompareBuiltIn_CaseCheck(psc->GetBuiltin(GASBuiltin__parent), psc->IsCaseSensitive());
}

// Finds a variable by its path. Colons and slashes separate the parts of old paths, dots and colons those of new ones.
bool GASEnvironment::FindVariable(const GASString &varPath, GASValue *presult, const std::garray<GASWithStackEntry> *pwithStack, GFxASCharacter **pplastTarget, GASValue *powner, bool onlyTargets,
                                  GASString *varName) const {
    static const char *onlySlashesDelim = ":/";
    static const char *const regularDelim = ":./";

    if (varPath.IsEmpty()) {
        if (presult) presult->SetAsCharacter(Target);
        return true;
    }

    GASValue current;
    bool currentFound = false;
    const char *p = varPath.ToCStr();
    UPInt plength = varPath.GetSize();
    const char *delim = regularDelim;

    if (powner) powner->SetUndefined();
    if (pplastTarget) *pplastTarget = 0;

    if (*p == '/') {
        // From the root on
        current.SetAsCharacter(Target->GetASRootMovie());
        delim = onlySlashesDelim;
        ++p;
        --plength;
        currentFound = true;
        if (powner) *powner = current;
    } else if (*p == '.') {
        // Most likely ../
        delim = onlySlashesDelim;
    }

    StringTokenizer parser(GetSC(), p, plength, delim);
    char sep;
    while (parser.NextToken(&sep)) {
        const GASString &token = parser.GetToken();
        if (!token.IsEmpty()) {
            if (varName) *varName = token;

            GASValue member;
            bool memberFound = false;

            // Parts that are characters
            if (current.IsCharacter() || (!currentFound && GAS_IsRelativePathToken(GetSC(), token))) {
                if (!currentFound) {
                    if (pwithStack && pwithStack->size() > 0) {
                        GASObjectInterface *withObj = pwithStack->back().GetObjectInterface();
                        if (withObj->IsASCharacter()) current.SetAsCharacter(withObj->ToASCharacter());
                    }
                    if (current.IsUndefined()) current.SetAsCharacter(Target);
                    currentFound = true;
                }
                GFxASCharacter *m = current.ToASCharacter(this)->GetRelativeTarget(token);
                if (m) {
                    member.SetAsCharacter(m);
                    memberFound = true;
                }
            }

            if (!memberFound) {
                if (!currentFound) {
                    // The first part can be any variable
                    memberFound = GetVariableRaw(token, &member, pwithStack);
                } else if (!(current.IsObject() || current.IsCharacter() || current.IsFunction())) {
                    member.SetUndefined();
                    memberFound = false;
                } else {
                    GASObjectInterface *iobj = current.ToObjectInterface(this);
                    if (iobj) {
                        memberFound = iobj->GetMember(const_cast<GASEnvironment *>(this), token, &member);
                        if (!memberFound) {
                            member.SetUndefined();
                            memberFound = false;
                        }
                    }
                }
            }

            if (powner) *powner = current;

            if ((onlyTargets && !member.IsCharacter()) || !memberFound) {
                current.SetUndefined();
                currentFound = false;

                // Only the last part may be missing
                if (parser.NextToken(&sep)) {
                    if (powner) powner->SetUndefined();
                    if (pplastTarget) *pplastTarget = 0;
                    if (varName) *varName = GetBuiltin(GASBuiltin_empty_);
                }
                break;
            }

            current = member;
            currentFound = memberFound;
        }

        if (delim == onlySlashesDelim) {
            if (sep == ':') {
                delim = regularDelim;
                parser.SetDelimiters(delim);
                if (pplastTarget && current.IsCharacter()) *pplastTarget = current.ToASCharacter(this);
            }
        } else {
            if (sep == '.') {
                if (pplastTarget && current.IsCharacter()) *pplastTarget = current.ToASCharacter(this);
            }
        }
        if (sep == '/') {
            delim = onlySlashesDelim;
            parser.SetDelimiters(delim);
        }
    }

    if (pplastTarget && current.IsCharacter()) *pplastTarget = current.ToASCharacter(this);

    // Only objects own something
    if (powner && !(powner->IsObject() || powner->IsCharacter() || powner->IsFunction())) powner->SetUndefined();

    if (!currentFound) return false;
    if (presult) *presult = current;
    return true;
}

// Finds a character by its path
GFxASCharacter *GASEnvironment::FindTarget(const GASString &path, UInt excludeFlags) const {
    if (path.IsEmpty()) {
        return !IsTargetValid() ? 0 : Target;
    }

    GASSERT(Target);
    GFxASCharacter *env = Target;
    GASSERT(env);
    const char *p = path.ToCStr();
    GASString subpart(GetBuiltin(GASBuiltin_empty_));

    if (*p == '/') {
        // From the root on
        env = env->GetASRootMovie();
        p++;
    }

    for (;;) {
        const char *nextSlash = GAS_NextSlashOrDot(p);
        if (nextSlash == p) {
            if (!(excludeFlags & NoErrors)) LogError("Error: invalid path '%s'\n", path.ToCStr());
            break;
        } else if (nextSlash) {
            subpart = CreateString(p, nextSlash - p);
        } else {
            subpart = CreateString(p);
        }

        if (!subpart.IsEmpty()) env = env->GetRelativeTarget(subpart);

        if (env == 0 || nextSlash == 0) break;
        p = nextSlash + 1;
    }
    return env;
}

// Makes an object like the operator new of ActionScript
GPtr<GASObject> GASEnvironment::OperatorNew(const GASFunctionRef &constructor, int nargs, int argsTopOff) {
    GASValue newObjVal;
    if (argsTopOff < 0) argsTopOff = GetTopIndex();

    GPtr<GASObject> pnewObj;
    GASValue prototypeVal;
    if (!constructor->GetMemberRaw(GetSC(), GetBuiltin(GASBuiltin_prototype), &prototypeVal)) prototypeVal.SetAsObject(GetPrototype(GASBuiltin_Object));

    // Built-in classes make their own objects
    pnewObj = *constructor->CreateNewObject(GetSC());
    if (pnewObj) {
        pnewObj->Set__proto__(GetSC(), prototypeVal.ToObject());
        pnewObj->Set__constructor__(GetSC(), constructor);
    }

    GASValue result;
    GAS_Invoke(constructor, &result, pnewObj, this, nargs, argsTopOff);

    if (!pnewObj) {
        // The function made the object
        pnewObj = result.ToObject();
        if (pnewObj) {
            GASFunctionRef ctor = pnewObj->Get_constructor(GetSC());
            if (ctor.IsNull() || ctor == constructor) {
                GPtr<GASObject> __proto__ = prototypeVal.ToObject();
                pnewObj->Set__proto__(GetSC(), __proto__);
                pnewObj->Set__constructor__(GetSC(), constructor);
            }
        }
    }

    if (pnewObj && result.IsPrimitive()) pnewObj->SetValue(this, result);
    return pnewObj;
}

GPtr<GASObject> GASEnvironment::OperatorNew(const GASString &className, int nargs, int argsTopOff) {
    GASObject *pgObj = GetGC()->pGlobal;
    GASSERT(pgObj);

    GASValue ctor;
    if (pgObj->GetMember(this, className, &ctor) && ctor.IsFunction()) return OperatorNew(ctor.ToFunction(), nargs, argsTopOff);
    return 0;
}

GASFunctionRef GASEnvironment::GetConstructor(GASBuiltinType className) {
    GASValue ctor;
    if (GetGC()->pGlobal->GetMemberRaw(GetSC(), GetBuiltin(className), &ctor) && ctor.IsFunction()) return ctor.ToFunction();
    return 0;
}

// Functions keep the frame they were made in; this breaks the circle
void GASEnvironment::ForceReleaseLocalFrames() {
    GASStringHash<GASValue>::iterator it = Variables.begin();
    for (; !(it == Variables.end()); ++it) {
        GASValue &value = it->second;
        if (value.IsFunction()) value.V.FunctionValue.SetLocalFrame(0, false);
    }
}

// An object for a method call on a number, string or bool
GASValue GASEnvironment::PrimitiveToTempObject(int index) {
    GASBuiltinType ctorName;

    switch (Top(index).GetType()) {
        case GASValue::NUMBER: ctorName = GASBuiltin_Number; break;
        case GASValue::BOOLEAN: ctorName = GASBuiltin_Boolean; break;
        case GASValue::STRING: ctorName = GASBuiltin_String; break;
        default: return GASValue();
    }

    GPtr<GASObject> newObj = OperatorNew(GetBuiltin(ctorName), 1, GetTopIndex() - index);
    return GASValue(newObj);
}

// Counts the nested calls for the same object
bool GASEnvironment::RecursionGuardStart(RecursionType type, const void *ptr, int maxRecursionAllowed) {
    if ((int)type >= (int)RecursionGuards.size()) RecursionGuards.resize(type + 1);

    RecursionDescr *descr = RecursionGuards[type].get(ptr);
    if (!descr) {
        RecursionGuards[type].set(ptr, RecursionDescr(maxRecursionAllowed));
    } else {
        if (descr->CurLevel >= descr->MaxRecursionLevel) return false;
        ++descr->CurLevel;
    }
    return true;
}

void GASEnvironment::RecursionGuardEnd(RecursionType type, const void *ptr) {
    GASSERT((int)type < (int)RecursionGuards.size());
    RecursionDescr *descr = RecursionGuards[type].get(ptr);
    GASSERT(descr);
    if (descr) {
        if (--descr->CurLevel == 0) RecursionGuards[type].remove(ptr);
    }
}

// Not used by the player
void GASEnvironment::Reset() {
    Stack.Reset();
    LocalRegister.resize(0);
    CallStack.Reset();
}

// ***** GFxEventId

// Name of the function that handles the event
GASBuiltinType GFxEventId::GetFunctionNameBuiltinType() const {
    static GASBuiltinType functionTypes[] = {
        GASBuiltin_INVALID,
        GASBuiltin_onPress,
        GASBuiltin_onRelease,
        GASBuiltin_onReleaseOutside,
        GASBuiltin_onRollOver,
        GASBuiltin_onRollOut,
        GASBuiltin_onDragOver,
        GASBuiltin_onDragOut,
        GASBuiltin_akeyPressa_,
        GASBuiltin_ainitializea_,
        GASBuiltin_onLoad,
        GASBuiltin_onUnload,
        GASBuiltin_onEnterFrame,
        GASBuiltin_onMouseDown,
        GASBuiltin_onMouseUp,
        GASBuiltin_onMouseMove,
        GASBuiltin_onKeyDown,
        GASBuiltin_onKeyUp,
        GASBuiltin_onData,
        GASBuiltin_aconstructa_,
        GASBuiltin_onLoadStart,
        GASBuiltin_onLoadError,
        GASBuiltin_onLoadProgress,
        GASBuiltin_onLoadInit,
        GASBuiltin_onSockClose,
        GASBuiltin_onSockConnect,
        GASBuiltin_onSockData,
        GASBuiltin_onSockXML,
        GASBuiltin_onXMLLoad,
        GASBuiltin_onXMLData,
    };
    if (Id > Event_Invalid && Id < sizeof(functionTypes) / sizeof(functionTypes[0])) return functionTypes[Id];
    return GASBuiltin_unknown_;
}

GASString GFxEventId::GetFunctionName(GASStringContext *psc) const { return psc->GetBuiltin(GetFunctionNameBuiltinType()); }

// Buttons have their own codes for the keys
int GFxEventId::ConvertToButtonKeyCode() const {
    int kc = 0;
    switch (KeyCode) {
        case GFxKey::Left: kc = 1; break;
        case GFxKey::Right: kc = 2; break;
        case GFxKey::Home: kc = 3; break;
        case GFxKey::End: kc = 4; break;
        case GFxKey::Insert: kc = 5; break;
        case GFxKey::Delete: kc = 6; break;
        case GFxKey::Backspace: kc = 8; break;
        case GFxKey::Return: kc = 13; break;
        case GFxKey::Up: kc = 14; break;
        case GFxKey::Down: kc = 15; break;
        case GFxKey::PageUp: kc = 16; break;
        case GFxKey::PageDown: kc = 17; break;
        case GFxKey::Tab: kc = 18; break;
        case GFxKey::Escape: kc = 19; break;
        default:
            if (AsciiCode >= 32) kc = AsciiCode;
    }
    return kc;
}

// ***** GASLocalFrame

// Functions declared here must not keep the frame alive
void GASLocalFrame::ReleaseFramesForLocalFuncs() {
    GASStringHash<GASValue>::iterator it = Variables.begin();
    for (; !(it == Variables.end()); ++it) {
        GASValue &value = it->second;
        if (value.IsFunction()) {
            if (LocallyDeclaredFuncs.get(value.V.FunctionValue.GetObjectPtr())) value.V.FunctionValue.SetInternal(true);
        }
    }
    SuperThis = 0;
}

// ***** GFxDisasm

// Writes one instruction with its arguments
void GFxDisasm::LogDisasm(const UByte *instructionData) {
    // Kinds of arguments
    enum ArgFormatType {
        ARG_NONE = 0,
        ARG_STR,
        // Only the bytes, for everything else
        ARG_HEX,
        ARG_U8,
        ARG_U16,
        ARG_S16,
        ARG_PUSH_DATA,
        ARG_DECL_DICT,
        ARG_FUNCTION,
        ARG_FUNCTION2
    };

    struct GASInstInfo {
        int ActionId;
        const char *Instruction;
        ArgFormatType ArgFormat;
    };

    static GASInstInfo InstructionTable[] = {
            {0x04, "next_frame", ARG_NONE},
            {0x05, "prev_frame", ARG_NONE},
            {0x06, "play", ARG_NONE},
            {0x07, "stop", ARG_NONE},
            {0x08, "toggle_qlty", ARG_NONE},
            {0x09, "stop_sounds", ARG_NONE},
            {0x0A, "add", ARG_NONE},
            {0x0B, "sub", ARG_NONE},
            {0x0C, "mul", ARG_NONE},
            {0x0D, "div", ARG_NONE},
            {0x0E, "equ", ARG_NONE},
            {0x0F, "lt", ARG_NONE},
            {0x10, "and", ARG_NONE},
            {0x11, "or", ARG_NONE},
            {0x12, "not", ARG_NONE},
            {0x13, "str_eq", ARG_NONE},
            {0x14, "str_len", ARG_NONE},
            {0x15, "substr", ARG_NONE},
            {0x17, "pop", ARG_NONE},
            {0x18, "floor", ARG_NONE},
            {0x1C, "get_var", ARG_NONE},
            {0x1D, "set_var", ARG_NONE},
            {0x20, "set_target2", ARG_NONE},
            {0x21, "str_cat", ARG_NONE},
            {0x22, "get_prop", ARG_NONE},
            {0x23, "set_prop", ARG_NONE},
            {0x24, "dup_sprite", ARG_NONE},
            {0x25, "rem_sprite", ARG_NONE},
            {0x26, "trace", ARG_NONE},
            {0x27, "start_drag", ARG_NONE},
            {0x28, "stop_drag", ARG_NONE},
            {0x29, "str_lt", ARG_NONE},
            {0x2A, "throw", ARG_NONE},
            {0x2B, "cast_object", ARG_NONE},
            {0x2C, "implements", ARG_NONE},
            {0x30, "random", ARG_NONE},
            {0x31, "mb_length", ARG_NONE},
            {0x32, "ord", ARG_NONE},
            {0x33, "chr", ARG_NONE},
            {0x34, "get_timer", ARG_NONE},
            {0x35, "substr_mb", ARG_NONE},
            {0x36, "ord_mb", ARG_NONE},
            {0x37, "chr_mb", ARG_NONE},
            {0x3A, "delete", ARG_NONE},
            {0x3B, "delete2", ARG_STR},
            {0x3C, "set_local", ARG_NONE},
            {0x3D, "call_func", ARG_NONE},
            {0x3E, "return", ARG_NONE},
            {0x3F, "mod", ARG_NONE},
            {0x40, "new", ARG_NONE},
            {0x41, "decl_local", ARG_NONE},
            {0x42, "decl_array", ARG_NONE},
            {0x43, "decl_obj", ARG_NONE},
            {0x44, "type_of", ARG_NONE},
            {0x45, "get_target", ARG_NONE},
            {0x46, "enumerate", ARG_NONE},
            {0x47, "add_t", ARG_NONE},
            {0x48, "lt_t", ARG_NONE},
            {0x49, "eq_t", ARG_NONE},
            {0x4A, "number", ARG_NONE},
            {0x4B, "string", ARG_NONE},
            {0x4C, "dup", ARG_NONE},
            {0x4D, "swap", ARG_NONE},
            {0x4E, "get_member", ARG_NONE},
            {0x4F, "set_member", ARG_NONE},
            {0x50, "inc", ARG_NONE},
            {0x51, "dec", ARG_NONE},
            {0x52, "call_method", ARG_NONE},
            {0x53, "new_method", ARG_NONE},
            {0x54, "is_inst_of", ARG_NONE},
            {0x55, "enum_object", ARG_NONE},
            {0x60, "bit_and", ARG_NONE},
            {0x61, "bit_or", ARG_NONE},
            {0x62, "bit_xor", ARG_NONE},
            {0x63, "shl", ARG_NONE},
            {0x64, "asr", ARG_NONE},
            {0x65, "lsr", ARG_NONE},
            {0x66, "eq_strict", ARG_NONE},
            {0x67, "gt_t", ARG_NONE},
            {0x68, "gt_str", ARG_NONE},
            {0x69, "extends", ARG_NONE},
            {0x81, "goto_frame", ARG_U16},
            {0x83, "get_url", ARG_STR},
            {0x87, "store_register", ARG_U8},
            {0x88, "decl_dict", ARG_DECL_DICT},
            {0x8A, "wait_for_frame", ARG_HEX},
            {0x8B, "set_target", ARG_STR},
            {0x8C, "goto_frame_lbl", ARG_STR},
            {0x8D, "wait_for_fr_exp", ARG_HEX},
            {0x8E, "function2", ARG_FUNCTION2},
            {0x8F, "try", ARG_NONE},
            {0x94, "with", ARG_U16},
            {0x96, "push_data", ARG_PUSH_DATA},
            {0x99, "goto", ARG_S16},
            {0x9A, "get_url2", ARG_HEX},
            {0x9B, "function", ARG_FUNCTION},
            {0x9D, "branch_if_true", ARG_S16},
            {0x9E, "call_frame", ARG_HEX},
            {0x9F, "goto_frame_exp", ARG_HEX},
            {0x00, "<end>", ARG_NONE},
    };

    int actionId = instructionData[0];
    GASInstInfo *info = 0;

    for (int i = 0;; i++) {
        if (InstructionTable[i].ActionId == actionId) info = &InstructionTable[i];
        // The end of the table
        if (InstructionTable[i].ActionId == 0) break;
    }

    ArgFormatType fmt = ARG_HEX;
    if (info == 0) {
        Log("<unknown>[0x%02X]", actionId);
    } else {
        Log("%-15s", info->Instruction);
        fmt = info->ArgFormat;
    }

    if (actionId & 0x80) {
        GASSERT(fmt != ARG_NONE);
        int length = instructionData[1] | (instructionData[2] << 8);

        switch (fmt) {
            case ARG_HEX:
                for (int i = 0; i < length; i++) Log(" 0x%02X", instructionData[3 + i]);
                Log("\n");
                break;

            case ARG_STR:
                Log(" \"");
                for (int i = 0; i < length; i++) Log("%c", instructionData[3 + i]);
                Log("\"\n");
                break;

            case ARG_U8: {
                int val = instructionData[3];
                Log(" %d\n", val);
                break;
            }

            case ARG_U16: {
                int val = instructionData[3] | (instructionData[4] << 8);
                Log(" %d\n", val);
                break;
            }

            case ARG_S16: {
                int val = instructionData[3] | (instructionData[4] << 8);
                if (val & 0x8000) val |= ~0x7FFF;
                Log(" %d\n", val);
                break;
            }

            case ARG_PUSH_DATA: {
                Log("\n");
                int i = 0;
                while (i < length) {
                    int type = instructionData[3 + i];
                    i++;
                    Log("\t\t");

                    if (type == 0) {
                        // String
                        Log("\"");
                        while (instructionData[3 + i]) {
                            Log("%c", instructionData[3 + i]);
                            i++;
                        }
                        i++;
                        Log("\"\n");
                    } else if (type == 1) {
                        // Float
                        union {
                            Float F;
                            UInt32 I;
                        } u;
                        memcpy(&u.I, instructionData + 3 + i, 4);
                        u.I = GByteUtil::LEToSystem(u.I);
                        i += 4;
                        Log("(Float) %f\n", u.F);
                    } else if (type == 2) {
                        Log("NULL\n");
                    } else if (type == 3) {
                        Log("undef\n");
                    } else if (type == 4) {
                        // Contents of a register
                        int reg = instructionData[3 + i];
                        i++;
                        Log("reg[%d]\n", reg);
                    } else if (type == 5) {
                        int boolVal = instructionData[3 + i];
                        i++;
                        Log("bool(%d)\n", boolVal);
                    } else if (type == 6) {
                        // The two halves of a double are the other way round
                        union {
                            double D;
                            UInt64 I;
                            struct {
                                UInt32 Lo;
                                UInt32 Hi;
                            } Sub;
                        } u;
                        memcpy(&u.Sub.Hi, instructionData + 3 + i, 4);
                        memcpy(&u.Sub.Lo, instructionData + 3 + i + 4, 4);
                        u.I = GByteUtil::LEToSystem(u.I);
                        i += 8;
                        Log("(double) %f\n", u.D);
                    } else if (type == 7) {
                        SInt32 val = instructionData[3 + i] | (instructionData[3 + i + 1] << 8) | (instructionData[3 + i + 2] << 16) | (instructionData[3 + i + 3] << 24);
                        i += 4;
                        Log("(int) %d\n", val);
                    } else if (type == 8) {
                        int id = instructionData[3 + i];
                        i++;
                        Log("DictLookup[%d]\n", id);
                    } else if (type == 9) {
                        int id = instructionData[3 + i] | (instructionData[3 + i + 1] << 8);
                        i += 2;
                        Log("DictLookupLg[%d]\n", id);
                    }
                }
                break;
            }

            case ARG_DECL_DICT: {
                int i = 0;
                int count = instructionData[3 + i] | (instructionData[3 + i + 1] << 8);
                i += 2;
                Log(" [%d]\n", count);

                for (int ct = 0; ct < count; ct++) {
                    Log("\t\t");
                    Log("\"");
                    while (instructionData[3 + i]) {
                        if (i >= length) {
                            Log("<disasm error -- length exceeded>\n");
                            break;
                        }
                        Log("%c", instructionData[3 + i]);
                        i++;
                    }
                    Log("\"\n");
                    i++;
                }
                break;
            }

            case ARG_FUNCTION2: {
                int i = 0;
                const char *functionName = (const char *)&instructionData[3 + i];
                i += (int)strlen(functionName) + 1;

                int argCount = instructionData[3 + i] | (instructionData[3 + i + 1] << 8);
                i += 2;
                int registerCount = instructionData[3 + i];
                i++;

                Log("\n\t\tname = '%s', ArgCount = %d, RegCount = %d\n", functionName, argCount, registerCount);

                UInt16 flags = (instructionData[3 + i]) | (instructionData[3 + i + 1] << 8);
                i += 2;

                bool preloadGlobal = (flags & 0x100) != 0;
                bool preloadParent = (flags & 0x80) != 0;
                bool preloadRoot = (flags & 0x40) != 0;
                bool suppressSuper = (flags & 0x20) != 0;
                bool preloadSuper = (flags & 0x10) != 0;
                bool suppressArgs = (flags & 0x08) != 0;
                bool preloadArgs = (flags & 0x04) != 0;
                bool suppressThis = (flags & 0x02) != 0;
                bool preloadThis = (flags & 0x01) != 0;

                Log("\t\t        pg = %d\n"
                    "\t\t        pp = %d\n"
                    "\t\t        pr = %d\n"
                    "\t\tss = %d, ps = %d\n"
                    "\t\tsa = %d, pa = %d\n"
                    "\t\tst = %d, pt = %d\n",
                    int(preloadGlobal), int(preloadParent), int(preloadRoot), int(suppressSuper), int(preloadSuper), int(suppressArgs), int(preloadArgs), int(suppressThis), int(preloadThis));

                for (int argi = 0; argi < argCount; argi++) {
                    int argRegister = instructionData[3 + i];
                    i++;
                    const char *argName = (const char *)&instructionData[3 + i];
                    i += (int)strlen(argName) + 1;
                    Log("\t\targ[%d] - reg[%d] - '%s'\n", argi, argRegister, argName);
                }

                int functionLength = instructionData[3 + i] | (instructionData[3 + i + 1] << 8);
                i += 2;
                Log("\t\tfunction length = %d\n", functionLength);
                break;
            }

            case ARG_FUNCTION: {
                int i = 0;
                const char *functionName = (const char *)&instructionData[3 + i];
                i += (int)strlen(functionName) + 1;

                int argCount = instructionData[3 + i] | (instructionData[3 + i + 1] << 8);
                i += 2;

                Log("\n\t\tname = '%s', ArgCount = %d\n", functionName, argCount);

                for (int argi = 0; argi < argCount; argi++) {
                    const char *argName = (const char *)&instructionData[3 + i];
                    i += (int)strlen(argName) + 1;
                    Log("\t\targ[%d] - '%s'\n", argi, argName);
                }

                int functionLength = instructionData[3 + i] | (instructionData[3 + i + 1] << 8);
                i += 2;
                Log("\t\tfunction length = %d\n", functionLength);
                break;
            }
        }
    } else {
        Log("\n");
    }
}
