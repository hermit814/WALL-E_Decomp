// GFxPoint.cpp - ActionScript Point class

#include "GFxPoint.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxNumber.h"
#include "GMath.h"

// Values of new points and of points that cannot be calculated
static GASValue GFxPoint_DefaultParams[] = {GASValue(0.0), GASValue(0.0)};
static GASValue GFxPoint_NanParams[] = {GASValue(GASNumberUtil::NaN()), GASValue(GASNumberUtil::NaN())};

// x and y of any object
void GFxObject_GetPointProperties(GASEnvironment *penv, GASObject *pobj, GASValue *params) {
    GASStringContext *psc = penv->GetSC();
    pobj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), &params[0]);
    pobj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), &params[1]);
}

void GFxObject_GetPointProperties(GASEnvironment *penv, GASObject *pobj, GASPoint &pt) {
    GASValue params[2];
    GASStringContext *psc = penv->GetSC();
    pobj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), &params[0]);
    pobj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), &params[1]);
    pt.SetPoint(params[0].ToNumber(penv), params[1].ToNumber(penv));
}

// ***** GASPointObject

GASPointObject::GASPointObject(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Point));
    SetProperties(penv->GetSC(), GFxPoint_DefaultParams);
}

bool GASPointObject::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    bool ret;
    if (name == penv->GetBuiltin(GASBuiltin_length)) {
        GASPoint pt;
        GetProperties(penv, pt);
        *val = GASValue(pt.Distance());
        ret = true;
    } else {
        ret = GASObject::GetMember(penv, name, val);
    }
    return ret;
}

void GASPointObject::GetProperties(GASStringContext *psc, GASValue *params) {
    GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), &params[0]);
    GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), &params[1]);
}

void GASPointObject::GetProperties(GASEnvironment *penv, GASPoint &pt) {
    GASValue params[2];
    GASStringContext *psc = penv->GetSC();
    GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), &params[0]);
    GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), &params[1]);
    pt.SetPoint(params[0].ToNumber(penv), params[1].ToNumber(penv));
}

void GASPointObject::SetProperties(GASStringContext *psc, const GASValue *params) {
    SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), params[0]);
    SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), params[1]);
}

void GASPointObject::SetProperties(GASEnvironment *penv, const GASPoint &pt) {
    GASStringContext *psc = penv->GetSC();
    SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_x), GASValue(pt.x));
    SetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_y), GASValue(pt.y));
}

// ***** Point prototype

const GASNameFunction GASPointProto::FunctionTable[] = {
    {"add", GASPointProto::Add},
    {"clone", GASPointProto::Clone},
    {"equals", GASPointProto::Equals},
    {"normalize", GASPointProto::Normalize},
    {"offset", GASPointProto::Offset},
    {"subtract", GASPointProto::Subtract},
    {"toString", GASPointProto::ToString},
    {0, 0},
};

GASPointProto::GASPointProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASPointObject, GASEnvironment>(psc, pprototype, constructor) {
    const GASNameFunction *ftable = &FunctionTable[0];
    while (ftable->Name) {
        GASObject::SetMemberRaw(psc, psc->CreateConstString(ftable->Name), GASValue(GASFunctionRef(*new GASFunctionObject(psc, pprototype, ftable->Function))),
                                GASPropFlags(GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
    GASObject::SetMemberRaw(psc, psc->CreateConstString("length"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
}

void GASPointProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASPointObject> ppoint = *new GASPointObject(fn.Env);
    fn.Result->SetAsObject(ppoint.GetPtr());
    if (fn.NArgs > 0) {
        GASValue params[2];
        params[0] = fn.Arg(0);
        if (fn.NArgs > 1) params[1] = fn.Arg(1);
        ppoint->SetProperties(fn.Env->GetSC(), params);
    }
}

void GASPointProto::Add(const GASFnCall &fn) {
    GPtr<GASPointObject> pnewpt = *new GASPointObject(fn.Env);
    bool set = false;
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p) {
            GASPointObject *pthis = (GASPointObject *)fn.ThisPtr;
            GASSERT(pthis);
            GASPoint pt1, pt2;
            pthis->GetProperties(fn.Env, pt1);
            GFxObject_GetPointProperties(fn.Env, p, pt2);
            pt1 += pt2;
            pnewpt->SetProperties(fn.Env, pt1);
            set = true;
        }
    }
    if (!set) pnewpt->SetProperties(fn.Env->GetSC(), GFxPoint_NanParams);
    fn.Result->SetAsObject(pnewpt.GetPtr());
}

void GASPointProto::Clone(const GASFnCall &fn) {
    GASPointObject *pthis = (GASPointObject *)fn.ThisPtr;
    GASSERT(pthis);
    GPtr<GASPointObject> pnewpt = *new GASPointObject(fn.Env);
    GASValue params[2];
    GASStringContext *psc = fn.Env->GetSC();
    pthis->GetProperties(psc, params);
    pnewpt->SetProperties(psc, params);
    fn.Result->SetAsObject(pnewpt.GetPtr());
}

void GASPointProto::Equals(const GASFnCall &fn) {
    bool ret = false;
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p && p->GetObjectType() == GASObjectInterface::Object_Point) {
            GASPointObject *pthis = (GASPointObject *)fn.ThisPtr;
            GASSERT(pthis);
            GASPoint pt1, pt2;
            pthis->GetProperties(fn.Env, pt1);
            GFxObject_GetPointProperties(fn.Env, p, pt2);
            ret = (pt1 == pt2);
        }
    }
    fn.Result->SetBool(ret);
}

void GASPointProto::Normalize(const GASFnCall &fn) {
    GASPointObject *pthis = (GASPointObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (fn.NArgs > 0) {
        GASValue p(fn.Arg(0));
        GASPointObject *pthis = (GASPointObject *)fn.ThisPtr;
        GASSERT(pthis);
        GASPoint pt1;
        pthis->GetProperties(fn.Env, pt1);
        double m = p.ToNumber(fn.Env) / pt1.Distance();
        pt1.Mul(m);
        pthis->SetProperties(fn.Env, pt1);
    } else {
        pthis->SetProperties(fn.Env->GetSC(), GFxPoint_NanParams);
    }
}

void GASPointProto::Offset(const GASFnCall &fn) {
    GASPointObject *pthis = (GASPointObject *)fn.ThisPtr;
    GASSERT(pthis);
    GASValue dx, dy;
    if (fn.NArgs > 0) {
        dx = fn.Arg(0);
        if (fn.NArgs > 1) dy = fn.Arg(1);
    }
    GASPoint pt1;
    pthis->GetProperties(fn.Env, pt1);
    pt1.Offset(dx.ToNumber(fn.Env), dy.ToNumber(fn.Env));
    pthis->SetProperties(fn.Env, pt1);
}

void GASPointProto::Subtract(const GASFnCall &fn) {
    GPtr<GASPointObject> pnewpt = *new GASPointObject(fn.Env);
    bool set = false;
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p) {
            GASPointObject *pthis = (GASPointObject *)fn.ThisPtr;
            GASSERT(pthis);
            GASPoint pt1, pt2;
            pthis->GetProperties(fn.Env, pt1);
            GFxObject_GetPointProperties(fn.Env, p, pt2);
            pt1 -= pt2;
            pnewpt->SetProperties(fn.Env, pt1);
            set = true;
        }
    }
    if (!set) pnewpt->SetProperties(fn.Env->GetSC(), GFxPoint_NanParams);
    fn.Result->SetAsObject(pnewpt.GetPtr());
}

void GASPointProto::ToString(const GASFnCall &fn) {
    GASPointObject *pthis = (GASPointObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis) {
        GASValue params[2];
        pthis->GetProperties(fn.Env->GetSC(), params);

        GASString ps[2] = {params[0].ToString(fn.Env, 6), params[1].ToString(fn.Env, 6)};
        GFxString str;
        str += "(x=";
        str += ps[0].ToCStr();
        str += ", y=";
        str += ps[1].ToCStr();
        str += ")";
        fn.Result->SetString(fn.Env->CreateString(str));
    }
}

// ***** Point constructor

const GASNameFunction GASPointCtorFunction::StaticFunctionTable[] = {
    {"interpolate", GASPointCtorFunction::Interpolate},
    {"distance", GASPointCtorFunction::Distance},
    {"polar", GASPointCtorFunction::Polar},
    {0, 0},
};

GASPointCtorFunction::GASPointCtorFunction(GASStringContext *psc) : GASFunctionObject(GASPointProto::GlobalCtor) {
    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function),
                          GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
}

void GASPointCtorFunction::Distance(const GASFnCall &fn) {
    fn.Result->SetNumber(GASNumberUtil::NaN());
    if (fn.NArgs > 1) {
        GASObject *p1 = fn.Arg(0).ToObject();
        GASObject *p2 = fn.Arg(1).ToObject();
        if (p1 && p2) {
            if (p1->GetObjectType() != GASObjectInterface::Object_Point && p2->GetObjectType() != GASObjectInterface::Object_Point) {
                fn.Result->SetUndefined();
                return;
            }

            GASValue o1[2], o2[2];
            GFxObject_GetPointProperties(fn.Env, p1, o1);
            GFxObject_GetPointProperties(fn.Env, p2, o2);

            GASValue xd(o2[0]);
            xd.Sub(fn.Env, o1[0]);
            xd.Mul(fn.Env, xd);
            GASValue yd(o2[1]);
            yd.Sub(fn.Env, o1[1]);
            yd.Mul(fn.Env, yd);
            xd.Add(fn.Env, yd);
            double d = GASValue(sqrt(xd.ToNumber(fn.Env))).ToNumber(fn.Env);
            fn.Result->SetNumber(d);
        }
    }
}

void GASPointCtorFunction::Interpolate(const GASFnCall &fn) {
    GPtr<GASPointObject> pnewpt = *new GASPointObject(fn.Env);
    bool set = false;
    if (fn.NArgs > 2) {
        GASObject *p1 = fn.Arg(0).ToObject();
        GASObject *p2 = fn.Arg(1).ToObject();
        GASValue f(fn.Arg(2));
        if (p1 && p2) {
            GASPoint pt1, pt2;
            GFxObject_GetPointProperties(fn.Env, p1, pt1);
            GFxObject_GetPointProperties(fn.Env, p2, pt2);

            double ptf = f.ToNumber(fn.Env);
            GASPoint ip(pt2.x + ptf * (pt1.x - pt2.x), pt2.y + ptf * (pt1.y - pt2.y));
            pnewpt->SetProperties(fn.Env, ip);
            set = true;
        }
    }
    if (!set) pnewpt->SetProperties(fn.Env->GetSC(), GFxPoint_NanParams);
    fn.Result->SetAsObject(pnewpt.GetPtr());
}

void GASPointCtorFunction::Polar(const GASFnCall &fn) {
    GPtr<GASPointObject> pnewpt = *new GASPointObject(fn.Env);
    bool set = false;
    if (fn.NArgs > 1) {
        GASValue length(fn.Arg(0));
        GASValue angle(fn.Arg(1));
        double l = length.ToNumber(fn.Env);
        double a = angle.ToNumber(fn.Env);
        double sa = sin(a);
        double ca = cos(a);
        pnewpt->SetProperties(fn.Env, GASPoint(l * ca, l * sa));
        set = true;
    }
    if (!set) pnewpt->SetProperties(fn.Env->GetSC(), GFxPoint_NanParams);
    fn.Result->SetAsObject(pnewpt.GetPtr());
}
