// GFxColorTransform.cpp - ActionScript ColorTransform class

#include "GFxColorTransform.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxNumber.h"

// The factors and offsets of any object
void GFxObject_GetColorTransformProperties(GASEnvironment *penv, GASObject *pobj, GASValue *params) {
    GASStringContext *psc = penv->GetSC();
    pobj->GetConstMemberRaw(psc, "redMultiplier", &params[0]);
    pobj->GetConstMemberRaw(psc, "greenMultiplier", &params[1]);
    pobj->GetConstMemberRaw(psc, "blueMultiplier", &params[2]);
    pobj->GetConstMemberRaw(psc, "alphaMultiplier", &params[3]);
    pobj->GetConstMemberRaw(psc, "redOffset", &params[4]);
    pobj->GetConstMemberRaw(psc, "greenOffset", &params[5]);
    pobj->GetConstMemberRaw(psc, "blueOffset", &params[6]);
    pobj->GetConstMemberRaw(psc, "alphaOffset", &params[7]);
}

// ***** GASColorTransformObject

GASColorTransformObject::GASColorTransformObject(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_ColorTransform));
}

bool GASColorTransformObject::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    if (name == "redMultiplier") {
        *val = GASValue(ColorTransform.M_[0][0]);
        return true;
    } else if (name == "greenMultiplier") {
        *val = GASValue(ColorTransform.M_[1][0]);
        return true;
    } else if (name == "blueMultiplier") {
        *val = GASValue(ColorTransform.M_[2][0]);
        return true;
    } else if (name == "alphaMultiplier") {
        *val = GASValue(ColorTransform.M_[3][0]);
        return true;
    } else if (name == "redOffset") {
        *val = GASValue(ColorTransform.M_[0][1]);
        return true;
    } else if (name == "greenOffset") {
        *val = GASValue(ColorTransform.M_[1][1]);
        return true;
    } else if (name == "blueOffset") {
        *val = GASValue(ColorTransform.M_[2][1]);
        return true;
    } else if (name == "alphaOffset") {
        *val = GASValue(ColorTransform.M_[3][1]);
        return true;
    } else if (name == "rgb") {
        GASValue ro, go, bo;
        UByte rc = (UByte)ColorTransform.M_[0][1];
        UByte gc = (UByte)ColorTransform.M_[1][1];
        UByte bc = (UByte)ColorTransform.M_[2][1];
        *val = GASValue((double)(UInt32)((rc << 16) | (gc << 8) | bc));
        return true;
    }
    return GASObject::GetMember(penv, name, val);
}

bool GASColorTransformObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name == "redMultiplier") {
        ColorTransform.M_[0][0] = (Float)val.ToNumber(penv);
        return true;
    } else if (name == "greenMultiplier") {
        ColorTransform.M_[1][0] = (Float)val.ToNumber(penv);
        return true;
    } else if (name == "blueMultiplier") {
        ColorTransform.M_[2][0] = (Float)val.ToNumber(penv);
        return true;
    } else if (name == "alphaMultiplier") {
        ColorTransform.M_[3][0] = (Float)val.ToNumber(penv);
        return true;
    } else if (name == "redOffset") {
        ColorTransform.M_[0][1] = (Float)val.ToNumber(penv);
        return true;
    } else if (name == "greenOffset") {
        ColorTransform.M_[1][1] = (Float)val.ToNumber(penv);
        return true;
    } else if (name == "blueOffset") {
        ColorTransform.M_[2][1] = (Float)val.ToNumber(penv);
        return true;
    } else if (name == "alphaOffset") {
        ColorTransform.M_[3][1] = (Float)val.ToNumber(penv);
        return true;
    } else if (name == "rgb") {
        ColorTransform.M_[0][0] = 0.0f;
        ColorTransform.M_[1][0] = 0.0f;
        ColorTransform.M_[2][0] = 0.0f;
        double n = val.ToNumber(penv);
        UInt32 p, rc = 0, gc = 0, bc = 0;
        if (!GASNumberUtil::IsNaN(n)) {
            p = (UInt32)val.ToNumber(penv);
            rc = (p >> 16) & 0xFF;
            gc = (p >> 8) & 0xFF;
            bc = p & 0xFF;
        }
        ColorTransform.M_[0][1] = (Float)rc;
        ColorTransform.M_[1][1] = (Float)gc;
        ColorTransform.M_[2][1] = (Float)bc;
        return true;
    }
    return GASObject::SetMember(penv, name, val, flags);
}

// ***** ColorTransform prototype

const GASNameFunction GASColorTransformProto::FunctionTable[] = {
    {"concat", GASColorTransformProto::Concat},
    {"toString", GASColorTransformProto::ToString},
    {0, 0},
};

GASColorTransformProto::GASColorTransformProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASColorTransformObject, GASEnvironment>(psc, pprototype, constructor) {
    const GASNameFunction *ftable = &FunctionTable[0];
    while (ftable->Name) {
        GASObject::SetMemberRaw(psc, psc->CreateConstString(ftable->Name), GASValue(GASFunctionRef(*new GASFunctionObject(psc, pprototype, ftable->Function))),
                                GASPropFlags(GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
    GASObject::SetMemberRaw(psc, psc->CreateConstString("redMultiplier"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("greenMultiplier"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("blueMultiplier"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("alphaMultiplier"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("redOffset"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("greenOffset"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("blueOffset"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("alphaOffset"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("rgb"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
}

void GASColorTransformProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASColorTransformObject> pobj = *new GASColorTransformObject(fn.Env);
    fn.Result->SetAsObject(pobj.GetPtr());
    if (fn.NArgs > 7) {
        GRenderer::Cxform &ct = pobj->GetColorTransform();
        ct.M_[0][0] = (Float)fn.Arg(0).ToNumber(fn.Env);
        ct.M_[1][0] = (Float)fn.Arg(1).ToNumber(fn.Env);
        ct.M_[2][0] = (Float)fn.Arg(2).ToNumber(fn.Env);
        ct.M_[3][0] = (Float)fn.Arg(3).ToNumber(fn.Env);
        ct.M_[0][1] = (Float)fn.Arg(4).ToNumber(fn.Env);
        ct.M_[1][1] = (Float)fn.Arg(5).ToNumber(fn.Env);
        ct.M_[2][1] = (Float)fn.Arg(6).ToNumber(fn.Env);
        ct.M_[3][1] = (Float)fn.Arg(7).ToNumber(fn.Env);
    }
}

void GASColorTransformProto::Concat(const GASFnCall &fn) {
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p) {
            GASColorTransformObject *pthis = (GASColorTransformObject *)fn.ThisPtr;
            GASSERT(pthis);
            if (p->GetObjectType() == GASObjectInterface::Object_ColorTransform) {
                pthis->GetColorTransform().Concatenate(((GASColorTransformObject *)p)->GetColorTransform());
            } else {
                GASValue c[8];
                GFxObject_GetColorTransformProperties(fn.Env, p, c);
                GRenderer::Cxform ct;
                ct.M_[0][0] = (Float)c[0].ToNumber(fn.Env);
                ct.M_[1][0] = (Float)c[1].ToNumber(fn.Env);
                ct.M_[2][0] = (Float)c[2].ToNumber(fn.Env);
                ct.M_[3][0] = (Float)c[3].ToNumber(fn.Env);
                ct.M_[0][1] = (Float)c[4].ToNumber(fn.Env);
                ct.M_[1][1] = (Float)c[5].ToNumber(fn.Env);
                ct.M_[2][1] = (Float)c[6].ToNumber(fn.Env);
                ct.M_[3][1] = (Float)c[7].ToNumber(fn.Env);
                pthis->GetColorTransform().Concatenate(ct);
            }
        }
    }
}

void GASColorTransformProto::ToString(const GASFnCall &fn) {
    GASColorTransformObject *pthis = (GASColorTransformObject *)fn.ThisPtr;
    GASSERT(pthis);
    GRenderer::Cxform *ct = &pthis->GetColorTransform();
    GASString ps[8] = {GASValue(ct->M_[0][0]).ToString(fn.Env, 6),
                       GASValue(ct->M_[1][0]).ToString(fn.Env, 6),
                       GASValue(ct->M_[2][0]).ToString(fn.Env, 6),
                       GASValue(ct->M_[3][0]).ToString(fn.Env, 6),
                       GASValue(ct->M_[0][1]).ToString(fn.Env, 6),
                       GASValue(ct->M_[1][1]).ToString(fn.Env, 6),
                       GASValue(ct->M_[2][1]).ToString(fn.Env, 6),
                       GASValue(ct->M_[3][1]).ToString(fn.Env, 6)};
    GFxString str;
    str += "(redMultiplier=";
    str += ps[0].ToCStr();
    str += ", greenMultiplier=";
    str += ps[1].ToCStr();
    str += ", blueMultiplier=";
    str += ps[2].ToCStr();
    str += ", alphaMultiplier=";
    str += ps[3].ToCStr();
    str += ", redOffset=";
    str += ps[4].ToCStr();
    str += ", greenOffset=";
    str += ps[5].ToCStr();
    str += ", blueOffset=";
    str += ps[6].ToCStr();
    str += ", alphaOffset=";
    str += ps[7].ToCStr();
    str += ")";
    fn.Result->SetString(fn.Env->CreateString(str));
}
