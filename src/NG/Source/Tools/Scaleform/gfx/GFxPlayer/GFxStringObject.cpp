// GFxStringObject.cpp - ActionScript String class

#include "GFxStringObject.h"
#include "GFxArray.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxNumber.h"
#include "GUTF8Util.h"
#include "GTLTypes.h"

// ***** GASStringObject

const char *GASStringObject::GetTextValue(GASEnvironment *penv) const {
    return Value.ToCStr();
}

bool GASStringObject::GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) {
    // The length of the text, unless the script has set the member
    if (name.CompareBuiltIn_CaseCheck(psc->GetBuiltin(GASBuiltin_length), psc->IsCaseSensitive())) {
        if (!GASObject::GetMemberRaw(psc, name, val) || !val->IsSet()) val->SetInt(Value.GetLength());
        return true;
    }
    return GASObject::GetMemberRaw(psc, name, val);
}

void GASStringObject::SetValue(GASEnvironment *penv, const GASValue &v) {
    GASString s(v.ToString(penv));
    Value = s.ToCStr();
}

GASValue GASStringObject::GetValue() const {
    return GASValue(Value);
}

// ***** String prototype

void GASStringProto::StringCharAt(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);
    const GASString &str = pThis->GetString();

    GASString retVal(fn.Env->GetBuiltin(GASBuiltin_empty_));
    int index = (int)fn.Arg(0).ToNumber(fn.Env);
    if (index >= 0 && index < (int)str.GetLength()) retVal = retVal.AppendChar(str.GetCharAt(index));
    fn.Result->SetString(retVal);
}

void GASStringProto::StringCharCodeAt(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);
    const GASString &str = pThis->GetString();

    if (fn.NArgs >= 1) {
        int index = (int)fn.Arg(0).ToNumber(fn.Env);
        if (index >= 0 && index < (int)str.GetLength()) {
            fn.Result->SetNumber(str.GetCharAt(index));
            return;
        }
    }
    fn.Result->SetNumber(GASNumberUtil::NaN());
}

void GASStringProto::StringConcat(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);

    GFxString retVal(pThis->GetString().ToCStr(), pThis->GetString().GetSize());
    for (int i = 0; i < fn.NArgs; ++i) {
        GASString s(fn.Arg(i).ToString(fn.Env));
        retVal += s.ToCStr();
    }
    fn.Result->SetString(fn.Env->CreateString(retVal));
}

void GASStringProto::StringIndexOf(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);

    if (fn.NArgs < 1) {
        fn.Result->SetNumber(-1);
        return;
    }

    GASString searchAddRef(fn.Arg(0).ToString(fn.Env));
    if (searchAddRef.GetLength() == 0) {
        fn.Result->SetNumber(0);
        return;
    }

    const char *search = searchAddRef.ToCStr();
    const char *str = pThis->GetString().ToCStr();
    int start = 0;
    if (fn.NArgs > 1) start = (int)fn.Arg(1).ToNumber(fn.Env);

    // Looks for the first character, then compares the rest
    UInt32 chr;
    UInt32 first = GUTF8Util::DecodeNextChar(&search);
    for (int i = 0; (chr = GUTF8Util::DecodeNextChar(&str)) != 0; i++) {
        if (i >= start && chr == first) {
            const char *s1 = str;
            const char *s2 = search;
            UInt32 c1, c2;
            do {
                c1 = GUTF8Util::DecodeNextChar(&s1);
                c2 = GUTF8Util::DecodeNextChar(&s2);
            } while (c1 && c2 && c1 == c2);
            if (c2 == 0) {
                fn.Result->SetInt(i);
                return;
            }
            if (c1 == 0) {
                fn.Result->SetNumber(-1);
                return;
            }
        }
    }
    fn.Result->SetNumber(-1);
}

void GASStringProto::StringLastIndexOf(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);

    if (fn.NArgs < 1) {
        fn.Result->SetNumber(-1);
        return;
    }

    GASString asStr(pThis->GetString());
    GASString searchAddRef(fn.Arg(0).ToString(fn.Env));
    if (searchAddRef.GetLength() == 0) {
        fn.Result->SetNumber(asStr.GetLength());
        return;
    }

    const char *str = asStr.ToCStr();
    const char *search = searchAddRef.ToCStr();
    int start = 0x7FFFFFF;
    if (fn.NArgs > 1) start = (int)fn.Arg(1).ToNumber(fn.Env);

    UInt32 chr;
    UInt32 first = GUTF8Util::DecodeNextChar(&search);
    int lastIndex = -1;
    for (int i = 0; (chr = GUTF8Util::DecodeNextChar(&str)) != 0; i++) {
        if (i <= start && chr == first) {
            const char *s1 = str;
            const char *s2 = search;
            UInt32 c1, c2;
            do {
                c1 = GUTF8Util::DecodeNextChar(&s1);
                c2 = GUTF8Util::DecodeNextChar(&s2);
            } while (c1 && c2 && c1 == c2);
            if (c2 == 0) lastIndex = i;
            if (c1 == 0) break;
        }
    }
    fn.Result->SetInt(lastIndex);
}

void GASStringProto::StringSlice(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);

    int start = 0;
    int length = -1;
    if (fn.NArgs >= 1) start = (int)fn.Arg(0).ToNumber(fn.Env);
    if (fn.NArgs >= 2) {
        int end = (int)fn.Arg(1).ToNumber(fn.Env);
        if (end < start) {
            fn.Result->SetString(fn.Env->GetBuiltin(GASBuiltin_empty_));
            return;
        }
        length = end - start;
    }
    fn.Result->SetString(StringSubstring(pThis->GetString(), start, length));
}

void GASStringProto::StringSplit(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);

    const char *psearch = 0;
    GASString str(fn.Env->GetBuiltin(GASBuiltin_empty_));
    if (fn.NArgs >= 1) {
        str = fn.Arg(0).ToString(fn.Env);
        psearch = str.ToCStr();
    }
    int limit = 0x3FFFFFFF;
    if (fn.NArgs >= 2) {
        limit = (int)fn.Arg(1).ToNumber(fn.Env);
        if (limit < 0) limit = 0;
    }
    GPtr<GASArrayObject> retVal = StringSplit(fn.Env, pThis->GetString(), psearch, limit);
    fn.Result->SetAsObject(retVal.GetPtr());
}

GPtr<GASArrayObject> GASStringProto::StringSplit(GASEnvironment *penv, const GASString &str, const char *delimiters, int limit) {
    GPtr<GASArrayObject> retVal = static_cast<GASArrayObject *>(penv->OperatorNew(penv->GetBuiltin(GASBuiltin_Array)).GetPtr());
    const char *search = delimiters;
    GASStringContext *psc = penv->GetSC();
    const char *pstr = str.ToCStr();
    if (limit < 0) limit = 0;

    UInt32 c1, c2;
    if (!delimiters) {
        // The whole text
        retVal->PushBack(GASValue(str));
        return retVal;
    }
    if (delimiters[0] == 0) {
        // Every character for itself
        GFxString tmpStr;
        while ((c1 = GUTF8Util::DecodeNextChar(&pstr)) != 0) {
            tmpStr.Clear();
            tmpStr.AppendChar(c1);
            retVal->PushBack(GASValue(psc->CreateString(tmpStr)));
        }
        return retVal;
    }

    int count = 0;
    const char *start = pstr;
    do {
        const char *delim = search;
        const char *pword = pstr;
        const char *pprev;
        const char *pnext = 0;
        do {
            pprev = pstr;
            c1 = GUTF8Util::DecodeNextChar(&pstr);
            c2 = GUTF8Util::DecodeNextChar(&delim);
            if (!pnext) pnext = pstr;
            if (!c1 || !c2) break;
            if (c1 != c2) {
                pstr = pnext;
                break;
            }
        } while (1);

        if (c2 == 0) {
            if (count >= limit) break;
            retVal->PushBack(GASValue(CreateStringFromCStr(psc, start, pword)));
            pstr = pprev;
            start = pprev;
            count++;
        }
        if (c1 == 0) {
            if (count < limit) retVal->PushBack(GASValue(CreateStringFromCStr(psc, start, pword)));
            break;
        }
    } while (1);
    return retVal;
}

GASString GASStringProto::StringSubstring(const GASString &self, int start, int length) {
    if (length == 0) return self.GetManager()->CreateEmptyString();
    if (start < 0) start = 0;
    int utf8Len = (int)self.GetLength();
    if (start >= utf8Len) return self.GetManager()->CreateEmptyString();
    if (length < 0 || start + length > utf8Len) length = utf8Len - start;
    return self.Substring(start, start + length);
}

GASString GASStringProto::CreateStringFromCStr(GASStringContext *psc, const char *start, const char *end) {
    int len = (end == 0) ? (int)gfc_strlen(start) : (int)(end - start);
    if (len < 0) len = 0;
    if (len > 0) return psc->CreateString(start, len);
    return psc->GetBuiltin(GASBuiltin_empty_);
}

void GASStringProto::StringSubstr(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);

    int start = 0;
    int length = -1;
    if (fn.NArgs >= 1) {
        start = (int)fn.Arg(0).ToNumber(fn.Env);
        if (start < 0) start += (int)pThis->GetString().GetLength();
    }
    if (fn.NArgs >= 2) {
        length = (int)fn.Arg(1).ToNumber(fn.Env);
        if (length < 0) length = 0;
    }
    fn.Result->SetString(StringSubstring(pThis->GetString(), start, length));
}

void GASStringProto::StringSubstring(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);

    int start = 0;
    int length = -1;
    if (fn.NArgs >= 1) start = (int)fn.Arg(0).ToNumber(fn.Env);
    if (fn.NArgs >= 2) {
        int end = (int)fn.Arg(1).ToNumber(fn.Env);
        if (end < start) {
            int utf8Len = (int)pThis->GetString().GetLength();
            if (start >= utf8Len) {
                fn.Result->SetString(fn.Env->GetBuiltin(GASBuiltin_empty_));
                return;
            }
            std::gswap(start, end);
        }
        if (start < 0) start = 0;
        length = end - start;
    }
    fn.Result->SetString(StringSubstring(pThis->GetString(), start, length));
}

void GASStringProto::StringToLowerCase(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetString(pThis->GetString().ToLower());
}

void GASStringProto::StringToString(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetString(pThis->GetString());
}

void GASStringProto::StringToUpperCase(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetString(pThis->GetString().ToUpper());
}

void GASStringProto::StringValueOf(const GASFnCall &fn) {
    GASStringObject *pThis = (GASStringObject *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetString(pThis->GetString());
}

static const GASNameFunction GAS_StringFunctionTable[] = {
    {"charAt", GASStringProto::StringCharAt},
    {"charCodeAt", GASStringProto::StringCharCodeAt},
    {"concat", GASStringProto::StringConcat},
    {"indexOf", GASStringProto::StringIndexOf},
    {"lastIndexOf", GASStringProto::StringLastIndexOf},
    {"slice", GASStringProto::StringSlice},
    {"split", GASStringProto::StringSplit},
    {"substr", GASStringProto::StringSubstr},
    {"substring", GASStringProto::StringSubstring},
    {"toLowerCase", GASStringProto::StringToLowerCase},
    {"toString", GASStringProto::StringToString},
    {"toUpperCase", GASStringProto::StringToUpperCase},
    {"valueOf", GASStringProto::StringValueOf},
    {0, 0},
};

GASStringProto::GASStringProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASStringObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_StringFunctionTable, pprototype);
}

// ***** String constructor

const GASNameFunction GASStringCtorFunction::StaticFunctionTable[] = {
    {"fromCharCode", GASStringCtorFunction::StringFromCharCode},
    {0, 0},
};

GASStringCtorFunction::GASStringCtorFunction(GASStringContext *psc) : GASFunctionObject(GlobalCtor) {
    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function),
                          GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
}

void GASStringCtorFunction::StringFromCharCode(const GASFnCall &fn) {
    GFxString result;
    for (int i = 0; i < fn.NArgs; i++) {
        UInt32 c = (UInt32)fn.Arg(i).ToNumber(fn.Env);
        result.AppendChar(c);
    }
    fn.Result->SetString(fn.Env->CreateString(result));
}

GASObject *GASStringCtorFunction::CreateNewObject(GASStringContext *psc) const {
    GASObject *o = new GASStringObject(psc);
    // The length is calculated when it is read
    o->SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_length), GASValue(GASValue::UNSET));
    return o;
}

void GASStringCtorFunction::GlobalCtor(const GASFnCall &fn) {
    if (fn.NArgs == 0) fn.Result->SetString(fn.Env->GetBuiltin(GASBuiltin_empty_));
    else fn.Result->SetString(fn.Arg(0).ToString(fn.Env));
}
