// GFxValue.cpp - ActionScript values

#include "GFxValue.h"
#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxArray.h"
#include "GFxCharacter.h"
#include "GFxNumber.h"
#include "GStd.h"

// Number in a text: hexadecimal, octal, decimal or with a fraction. Returns false when there is something else in the text
static bool StringToNumber(double *result, const char *str) {
    char *tail = 0;
    size_t len = strlen(str);
    if (str[0] == '0' && tolower(str[1]) == 'x') {
        *result = strtol(str, &tail, 0);
    } else if (len != strcspn(str, ".Ee")) {
        *result = strtod(str, &tail);
    } else {
        size_t plen = len;
        const char *positive = str;
        int sign = 1;
        if (str[0] == '-') {
            ++positive;
            --plen;
            sign = -1;
        } else if (str[0] == '+') {
            ++positive;
            --plen;
        }
        if (positive[0] == '0' && plen == strspn(positive, "01234567")) *result = sign * strtol(positive, &tail, 8);
        else *result = sign * strtol(positive, &tail, 10);
    }
    if (tail == str || *tail != 0) return false;
    return true;
}

// ***** GASValueProperty

GASValueProperty::GASValueProperty(const GASFunctionRef &getterMethod, const GASFunctionRef &setterMethod) : GetterMethod(getterMethod), SetterMethod(setterMethod) {}

// ***** GASValue

GASValue::GASValue(const GASValue &v) {
    T.Type = v.T.Type;
    switch (v.T.Type) {
    case BOOLEAN:
        V.BooleanValue = v.V.BooleanValue;
        break;
    case STRING:
        V.pStringNode = v.V.pStringNode;
        V.pStringNode->AddRef();
        break;
    case NUMBER:
        NV.NumberValue = v.NV.NumberValue;
        break;
    case OBJECT:
        if (v.V.pObjectValue) {
            if (v.V.pObjectValue->IsFunction()) {
                T.Type = FUNCTION;
                V.FunctionValue.Init(v.V.pObjectValue->ToFunction(), 0);
            } else {
                V.pObjectValue = v.V.pObjectValue;
                V.pObjectValue->AddRef();
            }
        } else {
            V.pObjectValue = 0;
        }
        break;
    case CHARACTER:
        V.pCharHandle = v.V.pCharHandle;
        if (V.pCharHandle) V.pCharHandle->AddRef();
        break;
    case FUNCTION:
        V.FunctionValue.Init(v.V.FunctionValue, 0);
        break;
    case PROPERTY:
        V.pProperty = v.V.pProperty;
        V.pProperty->AddRef();
        break;
    }
}

void GASValue::operator=(const GASValue &v) {
    if (T.Type >= STRING) DropRefs();
    T.Type = v.T.Type;
    switch (v.T.Type) {
    case BOOLEAN:
        V.BooleanValue = v.V.BooleanValue;
        break;
    case STRING:
        V.pStringNode = v.V.pStringNode;
        V.pStringNode->AddRef();
        break;
    case NUMBER:
        NV.NumberValue = v.NV.NumberValue;
        break;
    case OBJECT:
        if (v.V.pObjectValue) {
            if (v.V.pObjectValue->IsFunction()) {
                T.Type = FUNCTION;
                V.FunctionValue.Init(v.V.pObjectValue->ToFunction(), 0);
            } else {
                V.pObjectValue = v.V.pObjectValue;
                V.pObjectValue->AddRef();
            }
        } else {
            V.pObjectValue = 0;
        }
        break;
    case CHARACTER:
        V.pCharHandle = v.V.pCharHandle;
        if (V.pCharHandle) V.pCharHandle->AddRef();
        break;
    case FUNCTION:
        V.FunctionValue.Init(v.V.FunctionValue, 0);
        break;
    case PROPERTY:
        V.pProperty = v.V.pProperty;
        V.pProperty->AddRef();
        break;
    }
}

GASValue::GASValue(GASObject *pobj) {
    if (pobj && pobj->IsFunction()) {
        T.Type = FUNCTION;
        V.FunctionValue.Init(pobj->ToFunction(), 0);
    } else {
        T.Type = OBJECT;
        V.pObjectValue = pobj;
        if (V.pObjectValue) V.pObjectValue->AddRef();
    }
}

GASValue::GASValue(GFxASCharacter *pcharacter) {
    T.Type = CHARACTER;
    if (pcharacter == 0) {
        V.pCharHandle = 0;
    } else {
        V.pCharHandle = pcharacter->GetCharacterHandle();
        if (V.pCharHandle) V.pCharHandle->AddRef();
    }
}

GASValue::GASValue(void (*func)(const GASFnCall &)) {
    T.Type = FUNCTION;
    V.FunctionValue.Init(*new GASFunctionObject(func), 0);
}

GASValue::GASValue(const GASFunctionRef &func) {
    T.Type = FUNCTION;
    V.FunctionValue.Init(func, 0);
}

GASValue::GASValue(const GASFunctionRef &getter, const GASFunctionRef &setter) {
    T.Type = PROPERTY;
    V.pProperty = new GASValueProperty(getter, setter);
}

GASString GASValue::ToStringImpl(GASEnvironment *penv, int precision, bool debug) const {
    GASString stringVal(penv->GetBuiltin(GASBuiltin_empty_));

    if (T.Type == STRING) {
        stringVal.AssignNode(V.pStringNode);
    } else if (T.Type == NUMBER) {
        GFxString stringValue;
        GASNumberUtil::ToString(NV.NumberValue, stringValue, (precision < 0) ? 10 : -precision);
        stringVal = penv->CreateString(stringValue);
    } else if (T.Type == UNDEFINED) {
        stringVal = penv->GetBuiltin(GASBuiltin_undefined);
    } else if (T.Type == NULLTYPE) {
        stringVal = penv->GetBuiltin(GASBuiltin_null);
    } else if (T.Type == BOOLEAN) {
        stringVal = penv->GetBuiltin(V.BooleanValue ? GASBuiltin_true : GASBuiltin_false);
    } else if (T.Type == OBJECT || T.Type == CHARACTER) {
        GASValue toStringFunc;
        GASObjectInterface *piobj = ToObjectInterface(penv);

        if (!debug && piobj && piobj->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin_toString), &toStringFunc)) {
            // toString can call itself: only one level is allowed
            if (penv->RecursionGuardStart(GASEnvironment::RG_ToString, piobj, 1)) {
                GASValue result;
                GAS_Invoke(toStringFunc, &result, piobj, penv, 0, 0);
                stringVal = result.ToString(penv);
                penv->RecursionGuardEnd(GASEnvironment::RG_ToString, piobj);
            } else {
                stringVal = penv->GetBuiltin(GASBuiltin_typeObject_);
            }
        } else {
            const char *ptext;
            if (T.Type == OBJECT && V.pObjectValue && (ptext = V.pObjectValue->GetTextValue(penv)) != 0) stringVal = penv->CreateString(ptext);
            else if (T.Type == CHARACTER && V.pCharHandle) stringVal = V.pCharHandle->GetNamePath();
            else stringVal = penv->GetBuiltin(GASBuiltin_objectObject_);
        }
    } else if (T.Type == FUNCTION) {
        stringVal = penv->GetBuiltin(GASBuiltin_typeFunction_);
    } else {
        stringVal = penv->GetBuiltin(GASBuiltin_badtype_);
    }
    return stringVal;
}

GASString GASValue::ToString(GASEnvironment *penv, int precision) const {
    return ToStringImpl(penv, precision, false);
}

GASString GASValue::ToDebugString(GASEnvironment *penv) const {
    return ToStringImpl(penv, -1, true);
}

GASString GASValue::ToStringVersioned(GASEnvironment *penv, UInt version) const {
    if (T.Type == UNDEFINED) {
        // An empty text up to Flash 6
        if (version > 0 && version <= 6) return penv->GetBuiltin(GASBuiltin_empty_);
        return penv->GetBuiltin(GASBuiltin_undefined);
    }
    return ToStringImpl(penv, -1, false);
}

double GASValue::ToNumber(GASEnvironment *penv) const {
    if (T.Type == NUMBER) {
        return NV.NumberValue;
    } else if (T.Type == STRING) {
        double num;
        if (!StringToNumber(&num, V.pStringNode->pData)) num = GASNumberUtil::NaN();
        return num;
    } else if (T.Type == NULLTYPE) {
        if (penv->GetVersion() <= 6) return 0;
        return GASNumberUtil::NaN();
    } else if (T.Type == BOOLEAN) {
        return V.BooleanValue ? 1.0 : 0.0;
    } else if (T.Type == CHARACTER) {
        return GASNumberUtil::NaN();
    } else if ((T.Type == OBJECT && V.pObjectValue) || T.Type == FUNCTION) {
        GASValue toValueFunc;
        GASObjectInterface *piobj = ToObjectInterface(penv);
        if (penv && piobj->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin_valueOf), &toValueFunc)) {
            double retVal;
            if (penv->RecursionGuardStart(GASEnvironment::RG_ValueOf, piobj, 1)) {
                GASValue result;
                GAS_Invoke(toValueFunc, &result, piobj, penv, 0, 0);
                retVal = result.ToNumber(penv);
                penv->RecursionGuardEnd(GASEnvironment::RG_ValueOf, piobj);
            } else {
                retVal = GASNumberUtil::NaN();
            }
            return retVal;
        }
        if (T.Type == CHARACTER) return GASNumberUtil::NaN();
        const char *ptextval = piobj->GetTextValue(penv);
        if (ptextval) return atof(ptextval);
        return 0;
    } else if (T.Type == UNDEFINED) {
        if (penv->GetVersion() > 0 && penv->GetVersion() <= 6) return 0;
        return GASNumberUtil::NaN();
    }
    return 0;
}

SInt32 GASValue::ToInt32(GASEnvironment *penv) const {
    double v = ToNumber(penv);
    if (0 == v || GASNumberUtil::IsNaNOrInfinity(v)) return 0;
    if (v >= -2147483648.0 && v <= 2147483647.0) return (SInt32)v;

    // Too large: the lower 32 bits
    double anv = fmod(floor(std::gabs(v)), 4294967296.0);
    UInt32 uv = (UInt32)anv;
    SInt32 rv = -(SInt32)(0UL - uv);
    if (v < 0) return -rv;
    return rv;
}

UInt32 GASValue::ToUInt32(GASEnvironment *penv) const {
    double v = ToNumber(penv);
    if (0 == v || GASNumberUtil::IsNaNOrInfinity(v)) return 0;
    if (v >= 0 && v <= 4294967295.0) return (UInt32)v;

    double anv = fmod(floor(std::gabs(v)), 4294967296.0);
    UInt32 uv = (UInt32)anv;
    if (v < 0) return 0 - uv;
    return uv;
}

bool GASValue::ToBool(const GASEnvironment *penv) const {
    if (T.Type == STRING) {
        if (V.pStringNode->Size == 0) return false;
        if (penv->GetVersion() <= 6) {
            // The text has to be a number other than 0 up to Flash 6
            double num;
            if (StringToNumber(&num, V.pStringNode->pData)) {
                if (GASNumberUtil::IsNaN(num)) return false;
                return num ? true : false;
            }
            return false;
        }
        return true;
    } else if (T.Type == NUMBER) {
        if (GASNumberUtil::IsNaN(NV.NumberValue)) return false;
        return 0 != NV.NumberValue;
    } else if (T.Type == BOOLEAN) {
        return V.BooleanValue;
    } else if (T.Type == OBJECT) {
        return V.pObjectValue != 0;
    } else if (T.Type == CHARACTER) {
        return ToASCharacter(penv) != 0;
    } else if (T.Type == FUNCTION) {
        return !V.FunctionValue.IsNull();
    }
    return false;
}

GASObject *GASValue::ToObject() const {
    if (T.Type == OBJECT) return V.pObjectValue;
    else if (T.Type == FUNCTION && !V.FunctionValue.IsNull()) return V.FunctionValue.GetObjectPtr();
    return 0;
}

GFxASCharacter *GASValue::ToASCharacter(const GASEnvironment *penv) const {
    if (T.Type == CHARACTER && penv && V.pCharHandle) return V.pCharHandle->ResolveCharacter(penv->GetMovieRoot());
    return 0;
}

GASObjectInterface *GASValue::ToObjectInterface(const GASEnvironment *penv) const {
    if (T.Type == CHARACTER) return ToASCharacter(penv);
    return ToObject();
}

GASFunctionRef GASValue::ToFunction() const {
    if (T.Type == FUNCTION) return V.FunctionValue;
    return 0;
}

void GASValue::ConvertToNumber(GASEnvironment *penv) {
    SetNumber(ToNumber(penv));
}

void GASValue::ConvertToStringVersioned(GASEnvironment *pEnv, UInt version) {
    GASString str(ToStringVersioned(pEnv, version));
    DropRefs();
    T.Type = STRING;
    V.pStringNode = str.GetNode();
    V.pStringNode->AddRef();
}

void GASValue::SetAsObject(GASObject *obj) {
    if (obj && obj->IsFunction()) {
        SetAsFunction(obj->ToFunction());
    } else if (T.Type != OBJECT || V.pObjectValue != obj) {
        DropRefs();
        T.Type = OBJECT;
        V.pObjectValue = obj;
        if (V.pObjectValue) V.pObjectValue->AddRef();
    }
}

void GASValue::SetAsCharacterHandle(GFxCharacterHandle *pcharHandle) {
    if (T.Type != CHARACTER || V.pCharHandle != pcharHandle) {
        DropRefs();
        T.Type = CHARACTER;
        V.pCharHandle = pcharHandle;
        if (V.pCharHandle) V.pCharHandle->AddRef();
    }
}

void GASValue::SetAsCharacter(GFxASCharacter *pchar) {
    SetAsCharacterHandle(pchar ? pchar->GetCharacterHandle() : 0);
}

void GASValue::SetAsObjectInterface(GASObjectInterface *pobj) {
    if (pobj->IsASCharacter()) SetAsCharacter(static_cast<GFxASCharacter *>(pobj));
    else SetAsObject(static_cast<GASObject *>(pobj));
}

void GASValue::SetAsFunction(const GASFunctionRefBase &func) {
    if (T.Type != FUNCTION || V.FunctionValue != func) {
        DropRefs();
        T.Type = FUNCTION;
        V.FunctionValue.Init(func, 0);
    }
}

void GASValue::Add(GASEnvironment *penv, const GASValue &v) {
    GASValue pv1, pv2;
    pv1 = ToPrimitive(penv);
    pv2 = v.ToPrimitive(penv);

    if (pv1.IsString() || pv2.IsString()) {
        UInt version = penv->GetVersion();
        pv1.ConvertToStringVersioned(penv, version);
        pv1.StringConcat(penv, pv2.ToStringVersioned(penv, version));
        SetString(pv1.ToString(penv));
    } else {
        SetNumber(pv1.ToNumber(penv) + pv2.ToNumber(penv));
    }
}

bool GASValue::IsEqual(GASEnvironment *penv, const GASValue &v) const {
    bool this_nullish = (T.Type == UNDEFINED || T.Type == NULLTYPE);
    bool v_nullish = (v.GetType() == UNDEFINED || v.GetType() == NULLTYPE);
    if (this_nullish || v_nullish) return this_nullish == v_nullish;

    switch (T.Type) {
    case STRING:
        if (v.T.Type == NUMBER) {
            return GASValue(ToNumber(penv)).IsEqual(penv, v);
        } else if (v.T.Type == BOOLEAN) {
            return IsEqual(penv, GASValue(v.ToNumber(penv)));
        } else if (v.IsFunction() || v.IsObject()) {
            GASValue primVal(v.ToPrimitive(penv));
            if (primVal.IsPrimitive()) return IsEqual(penv, primVal);
            return false;
        }
        return GASString(V.pStringNode) == v.ToString(penv);

    case NUMBER: {
        double pv;
        if (v.T.Type == BOOLEAN) {
            pv = v.ToNumber(penv);
        } else if (v.IsFunction() || v.IsObject()) {
            GASValue primVal(v.ToPrimitive(penv));
            if (primVal.IsPrimitive()) return IsEqual(penv, primVal);
            return false;
        } else {
            pv = v.ToNumber(penv);
        }
        if (GASNumberUtil::IsNaN(NV.NumberValue) && GASNumberUtil::IsNaN(pv)) return true;
        if (GASNumberUtil::IsNaN(NV.NumberValue) || GASNumberUtil::IsNaN(pv)) return false;
        return NV.NumberValue == pv;
    }

    case BOOLEAN:
        return GASValue(ToNumber(penv)).IsEqual(penv, v);

    case OBJECT:
    case FUNCTION:
        if (v.T.Type == STRING || v.T.Type == NUMBER || v.T.Type == BOOLEAN) {
            GASValue primVal(ToPrimitive(penv));
            if (primVal.IsPrimitive()) return primVal.IsEqual(penv, v);
            return false;
        } else if (T.Type == OBJECT && v.T.Type == OBJECT) {
            return V.pObjectValue == v.V.pObjectValue;
        } else if (T.Type == FUNCTION && v.T.Type == FUNCTION) {
            return V.FunctionValue == v.V.FunctionValue;
        }
        return false;

    case CHARACTER:
        // Characters are the same when their paths are the same
        if (!V.pCharHandle || !v.V.pCharHandle) return V.pCharHandle == v.V.pCharHandle;
        return V.pCharHandle->GetNamePath() == v.V.pCharHandle->GetNamePath();
    }
    return T.Type == v.T.Type;
}

// action 0: equal, < 0: less than, > 0: greater than
GASValue GASValue::Compare(GASEnvironment *penv, const GASValue &v, int action) const {
    if (action == 0) return GASValue(IsEqual(penv, v));

    GASValue pv1(ToPrimitive(penv));
    GASValue pv2(v.ToPrimitive(penv));
    bool result;
    if (pv1.IsString() && pv2.IsString()) {
        if (action < 0) return GASValue(pv1.ToString(penv) < pv2.ToString(penv).ToCStr());
        else return GASValue(pv1.ToString(penv) > pv2.ToString(penv).ToCStr());
    }
    if (penv->GetVersion() > 6 && (pv1.IsUndefined() || pv2.IsUndefined())) return GASValue();

    double val1, val2;
    if (action < 0) {
        val1 = pv1.ToNumber(penv);
        val2 = pv2.ToNumber(penv);
    } else {
        val2 = pv1.ToNumber(penv);
        val1 = pv2.ToNumber(penv);
    }
    if (GASNumberUtil::IsNaN(val1) || GASNumberUtil::IsNaN(val2)) return GASValue();
    if (val1 == val2) result = false;
    else if (GASNumberUtil::IsNEGATIVE_ZERO(val1) && GASNumberUtil::IsPOSITIVE_ZERO(val2)) result = false;
    else if (GASNumberUtil::IsNEGATIVE_ZERO(val2) && GASNumberUtil::IsPOSITIVE_ZERO(val1)) result = false;
    else if (GASNumberUtil::IsPOSITIVE_INFINITY(val1)) result = false;
    else if (GASNumberUtil::IsPOSITIVE_INFINITY(val2)) result = true;
    else if (GASNumberUtil::IsNEGATIVE_INFINITY(val2)) result = false;
    else if (GASNumberUtil::IsNEGATIVE_INFINITY(val1)) result = true;
    else result = (val1 < val2);
    return GASValue(result);
}

void GASValue::StringConcat(GASEnvironment *penv, const GASString &str) {
    GASString tempstr(ToString(penv) + str);
    DropRefs();
    T.Type = STRING;
    V.pStringNode = tempstr.GetNode();
    V.pStringNode->AddRef();
}

// An object with a list of listeners often is in its own list: takes it out when only that reference is left
static void GAS_CheckForListenersMemLeak(GASObject *pobjectValue) {
    if (pobjectValue->GetRefCount() == 2 && pobjectValue->IsListenerSet) {
        GASMember val;
        GASString::RawCompareKey rkey("_listeners", sizeof("_listeners") - 1);
        if (pobjectValue->Members.get_alt(rkey, &val)) {
            GASObject *pobj = val.GetMemberValue().ToObject();
            if (pobj && pobj->GetObjectType() == GASObjectInterface::Object_Array) {
                GASArrayObject *arrayObj = static_cast<GASArrayObject *>(pobj);
                for (int i = 0, n = arrayObj->GetSize(); i < n; ++i) {
                    GASValue *elem = arrayObj->GetElementPtr(i);
                    if (elem && elem->IsObject() && elem->ToObject() == pobjectValue) {
                        elem->V.pObjectValue->Release();
                        elem->V.pObjectValue = 0;
                        break;
                    }
                }
            }
        }
    }
}

void GASValue::DropRefs() {
    switch (T.Type) {
    case STRING:
        V.pStringNode->Release();
        break;
    case FUNCTION:
        if (V.FunctionValue != 0) V.FunctionValue.DropRefs();
        break;
    case OBJECT:
        if (V.pObjectValue) {
            GAS_CheckForListenersMemLeak(V.pObjectValue);
            V.pObjectValue->Release();
            V.pObjectValue = 0;
        }
        break;
    case CHARACTER:
        if (V.pCharHandle) {
            V.pCharHandle->Release();
            V.pCharHandle = 0;
        }
        break;
    case PROPERTY:
        if (V.pProperty) {
            V.pProperty->Release();
            V.pProperty = 0;
        }
        break;
    }
}

GASValue GASValue::ToPrimitive(GASEnvironment *penv, Hint hint) const {
    if (T.Type == OBJECT || T.Type == CHARACTER || T.Type == FUNCTION) {
        GASValue toValueFunc;
        GASObjectInterface *pobj = ToObjectInterface(penv);
        if (penv && pobj && pobj->GetMemberRaw(penv->GetSC(), penv->GetBuiltin(GASBuiltin_valueOf), &toValueFunc)) {
            GASValue result;
            GAS_Invoke(toValueFunc, &result, pobj, penv, 0, 0);
            return result;
        } else {
            GASValue ret;
            const char *pstr;
            if (T.Type == CHARACTER && V.pCharHandle) ret.SetString(V.pCharHandle->GetNamePath());
            else if (T.Type == OBJECT && V.pObjectValue && (pstr = V.pObjectValue->GetTextValue(penv)) != 0) ret.SetString(penv->CreateString(pstr));
            else ret.SetString(ToString(penv));
            return ret;
        }
    }
    return *this;
}

bool GASValue::GetPropertyValue(GASEnvironment *penv, GASObjectInterface *pthis, GASValue *value) {
    if (T.Type == PROPERTY && penv) {
        if (!V.pProperty->GetterMethod.IsNull()) {
            GASValue result;
            V.pProperty->GetterMethod(GASFnCall(&result, pthis, penv, 0, 0));
            *value = result;
            return true;
        }
        if (penv->IsVerboseActionErrors()) penv->LogScriptError("Error: getter method is null.");
    }
    return false;
}

void GASValue::SetPropertyValue(GASEnvironment *penv, GASObjectInterface *pthis, const GASValue &val) {
    if (T.Type == PROPERTY && penv) {
        if (!V.pProperty->SetterMethod.IsNull()) {
            GASValue result;
            penv->Push(val);
            V.pProperty->SetterMethod(GASFnCall(&result, pthis, penv, 1, penv->GetTopIndex()));
            penv->Drop(1);
        } else if (penv->IsVerboseActionErrors()) {
            penv->LogScriptError("Error: setter method is null.");
        }
    }
}

// ***** GASFnCall

GASValue &GASFnCall::Arg(int n) const {
    return Env->Bottom(FirstArgBottomIndex - n);
}

GFxLog *GASFnCall::GetLog() const {
    return Env->GetLog();
}

bool GASFnCall::IsVerboseActionErrors() const {
    return Env->IsVerboseActionErrors();
}
