// GFxArray.cpp - ActionScript Array class

#include "GFxArray.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxLog.h"
#include "GFxValue.h"
#include "GStd.h"
#include "ctype.h"
#include "stdlib.h"

// Counts how deep the array functions call each other
class GASRecursionGuard {
    const GASArrayObject *pThis;

public:
    GASRecursionGuard(const GASArrayObject *pthis) : pThis(pthis) { pThis->CallProlog(); }
    ~GASRecursionGuard() { pThis->CallEpilog(); }
};

// ***** Sorting

// The whole string has to be a number
static bool GAS_ParseNumber(const char *str, double *val) {
    if (str && *str) {
        if ((*str >= '0' && *str <= '9') || *str == '+' || *str == '-' || *str == '.') {
            char *tail;
            *val = strtod(str, &tail);
            if (!tail || !*tail) return true;
        }
    }
    return false;
}

int GASArraySortFunctor::Compare(const GASValue *a, const GASValue *b) const {
    GASValue dummy;
    if (a == 0) a = &dummy;
    if (b == 0) b = &dummy;
    int cmpVal = 0;
    if (Func != 0) {
        GASValue retVal;

        Env->Push(*b);
        Env->Push(*a);

        GASFnCall fn(&retVal, This, Env, 2, Env->GetTopIndex());
        Func(fn);
        Env->Drop(2);

        if (fn.Result) {
            cmpVal = (int)fn.Result->ToNumber(Env);
            if (Flags & SortFlags_Descending) cmpVal = -cmpVal;
            return cmpVal;
        }
    } else {
        bool numericA = false;
        bool numericB = false;
        double valA = 0;
        double valB = 0;

        if (Flags & SortFlags_Numeric) {
            if (a->GetType() == GASValue::NUMBER) {
                valA = a->ToNumber(Env);
                numericA = true;
            } else {
                GASString sa(a->ToString(Env));
                numericA = GAS_ParseNumber(sa.ToCStr(), &valA);
            }

            if (b->GetType() == GASValue::NUMBER) {
                valB = b->ToNumber(Env);
                numericB = true;
            } else {
                GASString sb(b->ToString(Env));
                numericB = GAS_ParseNumber(sb.ToCStr(), &valB);
            }
        }

        if (numericA && numericB) {
            if (valA < valB) cmpVal = -1;
            if (valB < valA) cmpVal = 1;
            if (Flags & SortFlags_Descending) cmpVal = -cmpVal;
            return cmpVal;
        }

        GASString sa(a->ToString(Env));
        GASString sb(b->ToString(Env));
        cmpVal = (Flags & SortFlags_CaseInsensitive) ? GFxString::CompareNoCase(sa.ToCStr(), sb.ToCStr()) : gfc_strcmp(sa.ToCStr(), sb.ToCStr());
        return (Flags & SortFlags_Descending) ? -cmpVal : cmpVal;
    }
    return 0;
}

GASArraySortOnFunctor::GASArraySortOnFunctor(GASObjectInterface *pthis, const std::garray_cc<GASString> &fieldArray, const std::garray<int> &flagsArray,
                                             GASEnvironment *env, const GFxLog *log)
    : This(pthis), FieldArray(fieldArray), Env(env), LogPtr(log) {
    FunctorArray.resize(flagsArray.size());
    UInt i;
    for (i = 0; i < FunctorArray.size(); i++) FunctorArray[i] = GASArraySortFunctor(pthis, flagsArray[i], 0, env, log);
}

int GASArraySortOnFunctor::Compare(const GASValue *a, const GASValue *b) const {
    GASValue dummy;
    if (a == 0) a = &dummy;
    if (b == 0) b = &dummy;
    int cmpVal = 0;
    GASStringContext *psc = Env->GetSC();
    UInt i;
    for (i = 0; i < FunctorArray.size(); i++) {
        GASObjectInterface *objA = a->ToObjectInterface(Env);
        GASObjectInterface *objB = b->ToObjectInterface(Env);
        if (objA && objB) {
            GASValue valA;
            GASValue valB;
            const GASString &field = FieldArray[i];
            if (objA->GetMemberRaw(psc, field, &valA) && objB->GetMemberRaw(psc, field, &valB)) {
                cmpVal = FunctorArray[i].Compare(&valA, &valB);
                if (cmpVal) return cmpVal;
            }
        }
    }
    return 0;
}

// ***** GASArrayObject

GASArrayObject::GASArrayObject(GASEnvironment *penv) : LogPtr(penv->GetLog()), RecursionCount(0) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Array));
}

GASArrayObject::GASArrayObject(GASStringContext *psc) : LogPtr(0), RecursionCount(0) {}

GASArrayObject::~GASArrayObject() { Resize(0); }

bool GASArrayObject::RecursionLimitReached() const {
    if (RecursionCount >= RecursionCountLimit) {
        GetLogPtr()->LogScriptError("256 levels of recursion is reached\n");
        return true;
    }
    return false;
}

void GASArrayObject::Resize(int size) {
    if (size < 0) size = 0;

    UPInt i;
    UPInt newSize = (UPInt)size;
    UPInt oldSize = Elements.size();
    for (i = newSize; i < oldSize; i++) delete Elements[i];
    Elements.resize(newSize);
    for (i = oldSize; i < newSize; i++) Elements[i] = 0;
}

// The elements belong to both arrays until one of them gets a deep copy or is detached
void GASArrayObject::ShallowCopyFrom(const GASArrayObject &ao) {
    Elements.resize(ao.Elements.size());
    UPInt i, n = Elements.size();
    for (i = 0; i < n; i++) Elements[i] = ao.Elements[i];
}

void GASArrayObject::MakeDeepCopy() {
    for (UPInt i = 0; i < Elements.size(); i++) {
        if (Elements[i]) Elements[i] = new GASValue(*Elements[i]);
    }
}

void GASArrayObject::DetachAll() { Elements.clear(); }

const char *GASArrayObject::JoinToString(GASEnvironment *penv, const char *pdelimiter) const {
    StringValue = "";
    GASValue undefined;
    for (UInt i = 0; i < Elements.size(); i++) {
        if (i > 0) StringValue += pdelimiter;
        if (Elements[i]) {
            GASString s(Elements[i]->ToString(penv));
            StringValue += s.ToCStr();
        } else {
            GASString s(undefined.ToString(penv));
            StringValue += s.ToCStr();
        }
    }
    return StringValue.ToCStr();
}

void GASArrayObject::Concat(const GASValue &val) {
    GASRecursionGuard guard(this);
    if (RecursionLimitReached()) return;

    GASObject *pObj = val.ToObject();
    if (pObj && pObj->GetObjectType() == Object_Array) {
        GASArrayObject *pArray = static_cast<GASArrayObject *>(pObj);
        if (pArray->Elements.size()) {
            UInt oldSize = (UInt)Elements.size();
            Resize(oldSize + (int)pArray->Elements.size());
            for (UPInt i = 0; i < pArray->Elements.size(); i++) {
                Elements[oldSize++] = new GASValue(*pArray->Elements[i]);
            }
        }
    } else {
        Elements.push_back(new GASValue(val));
    }
}

void GASArrayObject::PushBack(const GASValue &val) { Elements.push_back(new GASValue(val)); }

void GASArrayObject::PushBack() { Elements.push_back(0); }

void GASArrayObject::PopBack() {
    if (Elements.size()) Resize((int)Elements.size() - 1);
}

void GASArrayObject::RemoveElements(int start, int count) {
    if (Elements.size()) {
        int i;
        for (i = 0; i < count; i++) delete Elements[start + i];
        for (i = start + count; i < (int)Elements.size(); i++) {
            Elements[i - count] = Elements[i];
            Elements[i] = 0;
        }
        Elements.resize(Elements.size() - count);
    }
}

void GASArrayObject::InsertEmpty(int pos, int count) {
    int oldSize = (int)Elements.size();
    Elements.resize(oldSize + count);
    if (oldSize) {
        for (int i = (int)Elements.size() - 1; i >= pos + count; --i) Elements[i] = Elements[i - count];
    }
    for (int i = 0; i < count; ++i) Elements[pos + i] = 0;
}

void GASArrayObject::PopFront() {
    if (Elements.size()) {
        delete Elements[0];
        for (UInt i = 1; i < Elements.size(); i++) Elements[int(i - 1)] = Elements[i];
        Elements[Elements.size() - 1] = 0;
        Elements.resize(Elements.size() - 1);
    }
}

void GASArrayObject::SetElement(int idx, const GASValue &val) {
    if (idx < 0 || idx >= (int)Elements.size()) return;
    if (Elements[idx] == 0) Elements[idx] = new GASValue;
    *Elements[idx] = val;
}

void GASArrayObject::Reverse() {
    int i = 0;
    int j = (int)Elements.size() - 1;
    while (i < j) {
        std::gswap(Elements[i], Elements[j]);
        ++i;
        --j;
    }
}

// ***** Functions of the prototype

static void GAS_ArrayConcat(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);
    GPtr<GASArrayObject> ao = static_cast<GASArrayObject *>(fn.Env->OperatorNew(fn.Env->GetBuiltin(GASBuiltin_Array)).GetPtr());
    ao->Concat(pThis);
    for (int i = 0; i < fn.NArgs; i++) ao->Concat(fn.Arg(i));
    fn.Result->SetAsObject(ao);
}

static void GAS_ArrayJoin(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);
    const char *pjoin;
    if (fn.NArgs == 0) {
        pjoin = pThis->JoinToString(fn.Env, ",");
    } else {
        GASString sa0(fn.Arg(0).ToString(fn.Env));
        pjoin = pThis->JoinToString(fn.Env, sa0.ToCStr());
    }
    fn.Result->SetString(fn.Env->CreateString(pjoin));
}

static void GAS_ArrayPop(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);
    if (pThis->GetSize()) {
        const GASValue *val = pThis->GetElementPtr(pThis->GetSize() - 1);
        if (val) *fn.Result = *val;
        else fn.Result->SetUndefined();
        pThis->PopBack();
    } else {
        fn.Result->SetUndefined();
    }
}

static void GAS_ArrayPush(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);
    for (int i = 0; i < fn.NArgs; i++) pThis->PushBack(fn.Arg(i));
    fn.Result->SetInt(pThis->GetSize());
}

static void GAS_ArrayReverse(const GASFnCall &fn) {
    GASArrayObject *pthis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pthis);
    pthis->Reverse();
    fn.Result->SetAsObject(pthis);
}

static void GAS_ArrayShift(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);
    if (pThis->GetSize() == 0) {
        fn.Result->SetUndefined();
        return;
    }
    const GASValue *val = pThis->GetElementPtr(0);
    if (val) *fn.Result = *val;
    else fn.Result->SetUndefined();
    pThis->PopFront();
}

static void GAS_ArraySlice(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);

    int start = 0;
    int end = pThis->GetSize();

    if (fn.NArgs >= 1) {
        start = (int)fn.Arg(0).ToNumber(fn.Env);
        if (start < 0) start = pThis->GetSize() + start;
        if (start < 0) start = 0;
        if (start > pThis->GetSize()) start = pThis->GetSize();
    }

    if (fn.NArgs >= 2) {
        end = (int)fn.Arg(1).ToNumber(fn.Env);
        if (end < 0) end = pThis->GetSize() + end;
        if (end < 0) end = 0;
        if (end > pThis->GetSize()) end = pThis->GetSize();
    }

    GPtr<GASArrayObject> ao = static_cast<GASArrayObject *>(fn.Env->OperatorNew(fn.Env->GetBuiltin(GASBuiltin_Array)).GetPtr());
    for (int i = start; i < end; i++) {
        if (pThis->GetElementPtr(i)) ao->PushBack(*pThis->GetElementPtr(i));
        else ao->PushBack();
    }
    fn.Result->SetAsObject(ao);
}

static void GAS_ArraySort(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);

    GASFunctionRef scriptFunctor;
    int flags = 0;

    if (fn.NArgs >= 1) {
        if (fn.Arg(0).IsFunction()) scriptFunctor = fn.Arg(0).ToFunction();
        else flags = (int)fn.Arg(0).ToNumber(fn.Env);
    }
    if (scriptFunctor != 0 && fn.NArgs >= 2) flags = (int)fn.Arg(1).ToNumber(fn.Env);

    GPtr<GASArrayObject> ao = static_cast<GASArrayObject *>(fn.Env->OperatorNew(fn.Env->GetBuiltin(GASBuiltin_Array)).GetPtr());
    ao->ShallowCopyFrom(*pThis);
    GASArraySortFunctor sortFunctor(ao, flags, scriptFunctor, fn.Env, pThis->GetLogPtr());
    ao->Sort(sortFunctor);

    // Equal elements make a unique sort fail
    bool uniqueSortFailed = false;
    if (flags & GASArraySortFunctor::SortFlags_UniqueSort) {
        for (int i = 1; i < ao->GetSize(); i++) {
            if (sortFunctor.Compare(ao->GetElementPtr(i - 1), ao->GetElementPtr(i)) == 0) {
                uniqueSortFailed = true;
                break;
            }
        }
    }

    if (uniqueSortFailed) {
        fn.Result->SetInt(0);
        ao->DetachAll();
        return;
    }

    if (flags & GASArraySortFunctor::SortFlags_ReturnIndexedArray) {
        // The array itself stays as it is
        ao->MakeDeepCopy();
        fn.Result->SetAsObject(ao);
    } else {
        pThis->ShallowCopyFrom(*ao);
        ao->DetachAll();
        fn.Result->SetAsObject(pThis);
    }
}

static void GAS_ArraySortOn(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);

    std::garray_cc<GASString> fieldNames(fn.Env->GetBuiltin(GASBuiltin_empty_));
    std::garray<int> fieldFlags;
    int commonFlags = 0;

    if (fn.NArgs == 0) {
        fn.Result->SetUndefined();
        return;
    }

    int i;
    GASString dummyName(fn.Env->GetBuiltin(GASBuiltin_undefined_));

    if (fn.NArgs >= 1) {
        // One name or an array of names
        GASObject *fields = fn.Arg(0).ToObject();
        if (fields && fields->GetObjectType() == GASObjectInterface::Object_Array) {
            GASArrayObject *pFieldArray = static_cast<GASArrayObject *>(fields);
            for (i = 0; i < pFieldArray->GetSize(); i++) {
                const GASValue *pNameVal = pFieldArray->GetElementPtr(i);
                fieldNames.push_back(pNameVal ? pNameVal->ToString(fn.Env) : dummyName);
            }
        } else {
            fieldNames.push_back(fn.Arg(0).ToString(fn.Env));
        }
    }

    for (i = 0; i < (int)fieldNames.size(); i++) fieldFlags.push_back(0);

    if (fn.NArgs >= 2) {
        // The flags for all names or an array of flags
        GASObject *flags = fn.Arg(1).ToObject();
        if (flags && flags->GetObjectType() == GASObjectInterface::Object_Array) {
            GASArrayObject *pFlagsArray = static_cast<GASArrayObject *>(flags);
            for (i = 0; i < pFlagsArray->GetSize() && i < (int)fieldNames.size(); i++) {
                const GASValue *pFlagsVal = pFlagsArray->GetElementPtr(i);
                if (pFlagsVal) fieldFlags[i] = (int)pFlagsVal->ToNumber(fn.Env);
            }
        } else {
            commonFlags = (int)fn.Arg(1).ToNumber(fn.Env);
            for (i = 0; i < (int)fieldNames.size(); i++) fieldFlags[i] = commonFlags;
        }
    }

    GPtr<GASArrayObject> ao = static_cast<GASArrayObject *>(fn.Env->OperatorNew(fn.Env->GetBuiltin(GASBuiltin_Array)).GetPtr());
    ao->ShallowCopyFrom(*pThis);
    GASArraySortOnFunctor sortFunctor(ao, fieldNames, fieldFlags, fn.Env, pThis->GetLogPtr());
    ao->Sort(sortFunctor);

    bool uniqueSortFailed = false;
    if (commonFlags & GASArraySortFunctor::SortFlags_UniqueSort) {
        for (int i = 1; i < ao->GetSize(); i++) {
            if (sortFunctor.Compare(ao->GetElementPtr(i - 1), ao->GetElementPtr(i)) == 0) {
                uniqueSortFailed = true;
                break;
            }
        }
    }

    if (uniqueSortFailed) {
        fn.Result->SetInt(0);
        return;
    }

    if (commonFlags & GASArraySortFunctor::SortFlags_ReturnIndexedArray) {
        ao->MakeDeepCopy();
        fn.Result->SetAsObject(ao);
    } else {
        pThis->ShallowCopyFrom(*ao);
        ao->DetachAll();
        fn.Result->SetAsObject(pThis);
    }
}

static void GAS_ArraySplice(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);

    if (fn.NArgs == 0) {
        fn.Result->SetUndefined();
        return;
    }

    int start = (int)fn.Arg(0).ToNumber(fn.Env);
    if (start < 0) start = pThis->GetSize() + start;
    if (start < 0) start = 0;
    if (start > pThis->GetSize()) start = pThis->GetSize();

    int count = pThis->GetSize() - start;
    if (fn.NArgs >= 2) {
        count = (int)fn.Arg(1).ToNumber(fn.Env);
        if (count < 0) count = 0;
        if (start + count >= pThis->GetSize()) count = pThis->GetSize() - start;
    }

    // The removed elements are the result
    GPtr<GASArrayObject> ao = static_cast<GASArrayObject *>(fn.Env->OperatorNew(fn.Env->GetBuiltin(GASBuiltin_Array)).GetPtr());
    int i;
    for (i = 0; i < count; i++) {
        if (pThis->GetElementPtr(start + i)) ao->PushBack(*pThis->GetElementPtr(start + i));
        else ao->PushBack();
    }
    fn.Result->SetAsObject(ao);

    if (count) pThis->RemoveElements(start, count);

    if (fn.NArgs >= 3) {
        pThis->InsertEmpty(start, fn.NArgs - 2);
        for (i = 2; i < fn.NArgs; i++) pThis->SetElement(start + i - 2, fn.Arg(i));
    }
}

static void GAS_ArrayToString(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);
    GASRecursionGuard guard(pThis);
    if (pThis->RecursionLimitReached()) fn.Result->SetString(fn.Env->GetBuiltin(GASBuiltin_empty_));
    else fn.Result->SetString(fn.Env->CreateString(pThis->JoinToString(fn.Env, ",")));
}

static void GAS_ArrayUnshift(const GASFnCall &fn) {
    GASArrayObject *pThis = (GASArrayObject *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs > 0) {
        pThis->InsertEmpty(0, fn.NArgs);
        for (int i = 0; i < fn.NArgs; i++) pThis->SetElement(i, fn.Arg(i));
    }
    fn.Result->SetInt(pThis->GetSize());
}

static void GAS_ArrayValueOf(const GASFnCall &fn) { GAS_ArrayToString(fn); }

static const GASNameFunction GASArrayFunctionTable[] = {
    {"concat", GAS_ArrayConcat},
    {"join", GAS_ArrayJoin},
    {"pop", GAS_ArrayPop},
    {"push", GAS_ArrayPush},
    {"reverse", GAS_ArrayReverse},
    {"shift", GAS_ArrayShift},
    {"slice", GAS_ArraySlice},
    {"sort", GAS_ArraySort},
    {"sortOn", GAS_ArraySortOn},
    {"splice", GAS_ArraySplice},
    {"toString", GAS_ArrayToString},
    {"unshift", GAS_ArrayUnshift},
    {"valueOf", GAS_ArrayValueOf},
    {0, 0},
};

struct GASNameNumber {
    const char *Name;
    int Number;
};

static const GASNameNumber GASArrayConstTable[] = {
    {"CASEINSENSITIVE", 1},
    {"DESCENDING", 2},
    {"NUMERIC", 16},
    {"RETURNINDEXEDARRAY", 8},
    {"UNIQUESORT", 4},
    {0, 0},
};

// ***** Members with numbers as names

int GASArrayObject::ParseIndex(const GASString &name) {
    const char *str = name.ToCStr();
    const char *num = str;
    while (*num && *num >= '0' && *num <= '9') num++;
    if (*num) return -1;
    return atoi(str);
}

bool GASArrayObject::SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name.CompareBuiltIn_CaseCheck(psc->GetBuiltin(GASBuiltin_length), psc->IsCaseSensitive())) {
        int nlen = (int)val.ToNumber(0);
        Resize((nlen < 0) ? 0 : nlen);
        return GASObject::SetMemberRaw(psc, name, val, flags);
    }

    int index = ParseIndex(name);
    if (index >= 0) {
        if (index >= (int)Elements.size()) Resize(index + 1);
        if (Elements[index] == 0) Elements[index] = new GASValue;
        *Elements[index] = val;
        return true;
    }
    return GASObject::SetMemberRaw(psc, name, val, flags);
}

bool GASArrayObject::GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) {
    int index = ParseIndex(name);
    if (index >= 0) {
        if (index >= (int)Elements.size() || !Elements[index]) {
            val->SetUndefined();
            return true;
        }
        *val = *Elements[index];
        return true;
    }

    if (name.CompareBuiltIn_CaseCheck(psc->GetBuiltin(GASBuiltin_length), psc->IsCaseSensitive())) {
        if (Elements.size() || !HasMember(psc, name, false)) {
            val->SetInt((int)Elements.size());
            return true;
        }
    }
    return GASObject::GetMemberRaw(psc, name, val);
}

bool GASArrayObject::DeleteMember(GASStringContext *psc, const GASString &name) {
    if (name.GetSize() && isdigit(name.ToCStr()[0])) {
        int index = ParseIndex(name);
        if (index >= 0) {
            SetElement(index, GASValue());
            return true;
        }
        return false;
    }
    return GASObject::DeleteMember(psc, name);
}

void GASArrayObject::VisitMembers(GASStringContext *psc, MemberVisitor *pvisitor, UInt visitFlags) const {
    GASObject::VisitMembers(psc, pvisitor, visitFlags);

    // The names of the first elements are built in
    UPInt size = Elements.size();
    UPInt fastSize = size > 7 ? 8 : size;
    UPInt i;
    for (i = 0; i < fastSize; i++) {
        if (Elements[i]) pvisitor->Visit(psc->GetBuiltin((GASBuiltinType)(GASBuiltin_0 + i)), *Elements[i], 0);
    }

    char buffer[20];
    for (; i < size; i++) {
        if (Elements[i]) {
            gfc_sprintf(buffer, sizeof(buffer), "%d", (int)i);
            pvisitor->Visit(psc->CreateString(buffer), *Elements[i], 0);
        }
    }
}

const char *GASArrayObject::GetTextValue(GASEnvironment *penv) const {
    GASRecursionGuard guard(this);
    if (RecursionLimitReached()) return "";
    return JoinToString(penv, ",");
}

GASObjectInterface::ObjectType GASArrayObject::GetObjectType() const { return Object_Array; }

// The arguments are the elements
void GASArrayObject::InitArray(const GASFnCall &fn) {
    GASValue index_number;
    for (int i = 0; i < fn.NArgs; i++) {
        index_number.SetInt(i);
        SetMemberRaw(fn.Env->GetSC(), index_number.ToString(fn.Env), fn.Arg(i));
    }
}

// ***** Prototype and constructor

GASArrayProto::GASArrayProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASArrayObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GASArrayFunctionTable, pprototype);
}

void GASArrayProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASArrayObject> ao = *new GASArrayObject(fn.Env);
    ao->SetMemberRaw(fn.Env->GetSC(), fn.Env->GetBuiltin(GASBuiltin_length), GASValue(0), GASPropFlags(GASPropFlags::PropFlag_DontEnum));

    if (fn.NArgs == 0) {
        // Empty array
    } else if (fn.NArgs == 1 && fn.Arg(0).GetType() == GASValue::NUMBER) {
        // Only the size
        ao->Resize((int)fn.Arg(0).ToNumber(fn.Env));
    } else {
        ao->InitArray(fn);
    }
    fn.Result->SetAsObject(ao);
}

// For array literals
void GASArrayProto::DeclareArray(const GASFnCall &fn) {
    GPtr<GASArrayObject> ao = *new GASArrayObject(fn.Env);
    ao->SetMemberRaw(fn.Env->GetSC(), fn.Env->GetBuiltin(GASBuiltin_length), GASValue(0), GASPropFlags(GASPropFlags::PropFlag_DontEnum));

    GASFunctionRef ctor = fn.Env->GetConstructor(GASBuiltin_Array);
    ao->Set_constructor(fn.Env->GetSC(), ctor);

    if (fn.NArgs == 0) {
        // Empty array
    } else {
        ao->InitArray(fn);
    }
    fn.Result->SetAsObject(ao);
}

GASArrayCtorFunction::GASArrayCtorFunction(GASStringContext *psc) : GASFunctionObject(GASArrayProto::GlobalCtor) {
    for (int i = 0; GASArrayConstTable[i].Name; i++) {
        SetConstMemberRaw(psc, GASArrayConstTable[i].Name, GASValue(GASArrayConstTable[i].Number),
                          GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete));
    }
}
