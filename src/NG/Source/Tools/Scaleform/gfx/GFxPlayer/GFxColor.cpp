// GFxColor.cpp - ActionScript Color class

#include "GFxColor.h"
#include "GFxAction.h"
#include "GFxFunction.h"

void GASColorProto::SetTransform(const GASFnCall &fn) {
    GASColorObject *pthis = (GASColorObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (!pthis) return;
    GPtr<GFxASCharacter> pc = pthis->pCharacter;
    if (fn.NArgs < 1 || !pc) return;
    GASObjectInterface *pobj = fn.Arg(0).ToObjectInterface(fn.Env);
    if (!pobj) return;

    // Members that are missing keep their value
    GRenderer::Cxform c = pc->GetCxform();
    GASValue val;
    GASStringContext *psc = fn.Env->GetSC();
    if (pobj->GetConstMemberRaw(psc, "ba", &val)) c.M_[2][0] = (Float)val.ToNumber(fn.Env) / 100.0f;
    if (pobj->GetConstMemberRaw(psc, "ga", &val)) c.M_[1][0] = (Float)val.ToNumber(fn.Env) / 100.0f;
    if (pobj->GetConstMemberRaw(psc, "ra", &val)) c.M_[0][0] = (Float)val.ToNumber(fn.Env) / 100.0f;
    if (pobj->GetConstMemberRaw(psc, "aa", &val)) c.M_[3][0] = (Float)val.ToNumber(fn.Env) / 100.0f;
    if (pobj->GetConstMemberRaw(psc, "bb", &val)) c.M_[2][1] = (Float)val.ToNumber(fn.Env);
    if (pobj->GetConstMemberRaw(psc, "gb", &val)) c.M_[1][1] = (Float)val.ToNumber(fn.Env);
    if (pobj->GetConstMemberRaw(psc, "rb", &val)) c.M_[0][1] = (Float)val.ToNumber(fn.Env);
    if (pobj->GetConstMemberRaw(psc, "ab", &val)) c.M_[3][1] = (Float)val.ToNumber(fn.Env);
    pc->SetCxform(c);
    pc->SetAcceptAnimMoves(false);
}

void GASColorProto::GetTransform(const GASFnCall &fn) {
    GASColorObject *pthis = (GASColorObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (!pthis) return;
    GPtr<GFxASCharacter> pc = pthis->pCharacter;
    if (!pc) return;

    GRenderer::Cxform c = pc->GetCxform();
    GPtr<GASObject> pobj = *new GASObject();
    GASStringContext *psc = fn.Env->GetSC();
    pobj->SetConstMemberRaw(psc, "ba", GASValue(100.0f * c.M_[2][0]));
    pobj->SetConstMemberRaw(psc, "ga", GASValue(100.0f * c.M_[1][0]));
    pobj->SetConstMemberRaw(psc, "ra", GASValue(100.0f * c.M_[0][0]));
    pobj->SetConstMemberRaw(psc, "aa", GASValue(100.0f * c.M_[3][0]));
    pobj->SetConstMemberRaw(psc, "bb", GASValue(c.M_[2][1]));
    pobj->SetConstMemberRaw(psc, "gb", GASValue(c.M_[1][1]));
    pobj->SetConstMemberRaw(psc, "rb", GASValue(c.M_[0][1]));
    pobj->SetConstMemberRaw(psc, "ab", GASValue(c.M_[3][1]));
    fn.Result->SetAsObject(pobj.GetPtr());
}

void GASColorProto::SetRGB(const GASFnCall &fn) {
    GASColorObject *pthis = (GASColorObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (!pthis) return;
    GPtr<GFxASCharacter> pc = pthis->pCharacter;
    if (fn.NArgs < 1 || !pc) return;

    UInt32 colorVal = (UInt32)fn.Arg(0).ToNumber(fn.Env);
    GRenderer::Cxform c = pc->GetCxform();
    c.M_[0][0] = 0.0f;
    c.M_[0][1] = (Float)((colorVal >> 16) & 0xFF);
    c.M_[1][0] = 0.0f;
    c.M_[1][1] = (Float)((colorVal >> 8) & 0xFF);
    c.M_[2][0] = 0.0f;
    c.M_[2][1] = (Float)(colorVal & 0xFF);
    pc->SetCxform(c);
    pc->SetAcceptAnimMoves(false);
}

void GASColorProto::GetRGB(const GASFnCall &fn) {
    GASColorObject *pthis = (GASColorObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (!pthis) return;
    GPtr<GFxASCharacter> pc = pthis->pCharacter;
    if (!pc) return;

    GRenderer::Cxform c = pc->GetCxform();
    UInt32 colorVal = ((UInt32)c.M_[2][1] & 0xFF) | (((UInt32)c.M_[1][1] & 0xFF) << 8) | (((UInt32)c.M_[0][1] & 0xFF) << 16);
    fn.Result->SetUInt(colorVal);
}

static const GASNameFunction GAS_ColorFunctionTable[] = {
    {"setTransform", GASColorProto::SetTransform},
    {"getTransform", GASColorProto::GetTransform},
    {"setRGB", GASColorProto::SetRGB},
    {"getRGB", GASColorProto::GetRGB},
    {0, 0},
};

GASColorProto::GASColorProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASColorObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_ColorFunctionTable, pprototype);
}

void GASColorProto::GlobalCtor(const GASFnCall &fn) {
    GFxASCharacter *ptarget = 0;
    if (fn.NArgs >= 1) ptarget = fn.Env->FindTargetByValue(fn.Arg(0));
    GPtr<GASColorObject> pobj = *new GASColorObject(fn.Env, ptarget);
    fn.Result->SetAsObject(pobj.GetPtr());
}
