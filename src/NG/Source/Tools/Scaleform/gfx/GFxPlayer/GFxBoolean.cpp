#include "GFxBoolean.h"

#include "GFxPlayerImpl.h"

// ***** GASBooleanObject

const char *GASBooleanObject::GetTextValue(GASEnvironment *penv) const { return Value ? "true" : "false"; }

void GASBooleanObject::SetValue(GASEnvironment *penv, const GASValue &v) { Value = v.ToBool(penv); }

GASValue GASBooleanObject::GetValue() const { return GASValue(Value); }

// ***** Boolean prototype

static void GAS_BooleanToString(const GASFnCall &fn) {
    GASBooleanObject *pthis = (GASBooleanObject *)fn.ThisPtr;
    GASSERT(pthis);
    fn.Result->SetString(pthis->GetValue().ToString(fn.Env));
}

static void GAS_BooleanValueOf(const GASFnCall &fn) {
    GASBooleanObject *pthis = (GASBooleanObject *)fn.ThisPtr;
    GASSERT(pthis);
    fn.Result->SetBool(pthis->GetValue().ToBool(fn.Env));
}

static const GASNameFunction GAS_BooleanFunctionTable[] = {{"toString", GAS_BooleanToString}, {"valueOf", GAS_BooleanValueOf}, {0, 0}};

GASBooleanProto::GASBooleanProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : GASPrototype<GASBooleanObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_BooleanFunctionTable, pprototype);
}

// ***** Boolean constructor

GASBooleanCtorFunction::GASBooleanCtorFunction(GASStringContext *psc) : GASFunctionObject(GlobalCtor) {}

void GASBooleanCtorFunction::GlobalCtor(const GASFnCall &fn) {
    if (fn.NArgs == 0) fn.Result->SetBool(false);
    else fn.Result->SetBool(fn.Arg(0).ToBool(fn.Env));
}
