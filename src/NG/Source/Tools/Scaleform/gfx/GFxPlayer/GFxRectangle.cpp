// GFxRectangle.cpp - ActionScript Rectangle class

#include "GFxRectangle.h"
#include "GFxPoint.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GFxNumber.h"

// Values of new rectangles and of rectangles that cannot be calculated
static GASValue GFxRectangle_DefaultParams[] = {GASValue(0.0), GASValue(0.0), GASValue(0.0), GASValue(0.0)};
static GASValue GFxRectangle_NaNParams[] = {GASValue(GASNumberUtil::NaN()), GASValue(GASNumberUtil::NaN()), GASValue(GASNumberUtil::NaN()),
                                            GASValue(GASNumberUtil::NaN())};

// x, y, width and height of any object
void GFxObject_GetRectangleProperties(GASEnvironment *penv, GASObject *pobj, GASValue *params) {
    GASStringContext *psc = penv->GetSC();
    pobj->GetConstMemberRaw(psc, "x", &params[0]);
    pobj->GetConstMemberRaw(psc, "y", &params[1]);
    pobj->GetConstMemberRaw(psc, "width", &params[2]);
    pobj->GetConstMemberRaw(psc, "height", &params[3]);
}

// Points for the calculated members
static GASValue GFxRectangle_ComputeTopLeft(GASEnvironment *penv, GASRect r) {
    GPtr<GASPointObject> pobj = *new GASPointObject(penv);
    GASPoint pt(r.TopLeft());
    pobj->SetProperties(penv, pt);
    return GASValue(pobj.GetPtr());
}

static GASValue GFxRectangle_ComputeBottomRight(GASEnvironment *penv, GASRect r) {
    GPtr<GASPointObject> pobj = *new GASPointObject(penv);
    GASPoint pt(r.BottomRight());
    pobj->SetProperties(penv, pt);
    return GASValue(pobj.GetPtr());
}

static GASValue GFxRectangle_ComputeSize(GASEnvironment *penv, GASRect r) {
    GPtr<GASPointObject> pobj = *new GASPointObject(penv);
    GASPoint pt(r.Width(), r.Height());
    pobj->SetProperties(penv, pt);
    return GASValue(pobj.GetPtr());
}

static void GFxRectangle_SetTopLeft(GASEnvironment *penv, const GASValue &val, GASRect &r) {
    if (!val.ToObject()) return;
    GASPoint pt;
    GFxObject_GetPointProperties(penv, val.ToObject(), pt);
    r.SetTopLeft(pt);
}

static void GFxRectangle_SetBottomRight(GASEnvironment *penv, const GASValue &val, GASRect &r) {
    if (!val.ToObject()) return;
    GASPoint pt;
    GFxObject_GetPointProperties(penv, val.ToObject(), pt);
    r.SetBottomRight(pt);
}

static void GFxRectangle_SetSize(GASEnvironment *penv, const GASValue &val, GASRect &r) {
    if (!val.ToObject()) return;
    GASPoint pt;
    GFxObject_GetPointProperties(penv, val.ToObject(), pt);
    r.SetSize(pt.x, pt.y);
}

// ***** GASRectangleObject

GASRectangleObject::GASRectangleObject(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Rectangle));
    SetProperties(penv->GetSC(), GFxRectangle_DefaultParams);
}

bool GASRectangleObject::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    if (name == "left") {
        GASRect r;
        GetProperties(penv, r);
        *val = GASValue(r.Left);
        return true;
    } else if (name == "right") {
        GASRect r;
        GetProperties(penv, r);
        *val = GASValue(r.Right);
        return true;
    } else if (name == "top") {
        GASRect r;
        GetProperties(penv, r);
        *val = GASValue(r.Top);
        return true;
    } else if (name == "bottom") {
        GASRect r;
        GetProperties(penv, r);
        *val = GASValue(r.Bottom);
        return true;
    } else if (name == "topLeft") {
        GASRect r;
        GetProperties(penv, r);
        *val = GFxRectangle_ComputeTopLeft(penv, r);
        return true;
    } else if (name == "bottomRight") {
        GASRect r;
        GetProperties(penv, r);
        *val = GFxRectangle_ComputeBottomRight(penv, r);
        return true;
    } else if (name == "size") {
        GASRect r;
        GetProperties(penv, r);
        *val = GFxRectangle_ComputeSize(penv, r);
        return true;
    }
    return GASObject::GetMember(penv, name, val);
}

bool GASRectangleObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (flags.GetReadOnly()) return false;
    if (name == "left") {
        GASRect r;
        GetProperties(penv, r);
        r.Left = val.ToNumber(penv);
        SetProperties(penv, r);
        return true;
    } else if (name == "top") {
        GASRect r;
        GetProperties(penv, r);
        r.Top = val.ToNumber(penv);
        SetProperties(penv, r);
        return true;
    } else if (name == "right") {
        GASRect r;
        GetProperties(penv, r);
        r.Right = val.ToNumber(penv);
        SetProperties(penv, r);
        return true;
    } else if (name == "bottom") {
        GASRect r;
        GetProperties(penv, r);
        r.Bottom = val.ToNumber(penv);
        SetProperties(penv, r);
        return true;
    } else if (name == "topLeft") {
        GASRect r;
        GetProperties(penv, r);
        GFxRectangle_SetTopLeft(penv, val, r);
        SetProperties(penv, r);
        return true;
    } else if (name == "bottomRight") {
        GASRect r;
        GetProperties(penv, r);
        GFxRectangle_SetBottomRight(penv, val, r);
        SetProperties(penv, r);
        return true;
    } else if (name == "size") {
        GASRect r;
        GetProperties(penv, r);
        GFxRectangle_SetSize(penv, val, r);
        SetProperties(penv, r);
        return true;
    }
    return GASObject::SetMember(penv, name, val, flags);
}

void GASRectangleObject::GetProperties(GASStringContext *psc, GASValue *params) {
    GetConstMemberRaw(psc, "x", &params[0]);
    GetConstMemberRaw(psc, "y", &params[1]);
    GetConstMemberRaw(psc, "width", &params[2]);
    GetConstMemberRaw(psc, "height", &params[3]);
}

void GASRectangleObject::GetProperties(GASEnvironment *penv, GASRect &r) {
    GASValue params[4];
    GASStringContext *psc = penv->GetSC();
    GetConstMemberRaw(psc, "x", &params[0]);
    GetConstMemberRaw(psc, "y", &params[1]);
    GetConstMemberRaw(psc, "width", &params[2]);
    GetConstMemberRaw(psc, "height", &params[3]);
    r.SetRect(params[0].ToNumber(penv), params[1].ToNumber(penv), GSize<double>(params[2].ToNumber(penv), params[3].ToNumber(penv)));
}

void GASRectangleObject::SetProperties(GASStringContext *psc, const GASValue *params) {
    SetConstMemberRaw(psc, "x", params[0]);
    SetConstMemberRaw(psc, "y", params[1]);
    SetConstMemberRaw(psc, "width", params[2]);
    SetConstMemberRaw(psc, "height", params[3]);
}

void GASRectangleObject::SetProperties(GASEnvironment *penv, const GASRect &r) {
    GASStringContext *psc = penv->GetSC();
    SetConstMemberRaw(psc, "x", GASValue(r.Left));
    SetConstMemberRaw(psc, "y", GASValue(r.Top));
    SetConstMemberRaw(psc, "width", GASValue(r.Width()));
    SetConstMemberRaw(psc, "height", GASValue(r.Height()));
}

// ***** Rectangle prototype

const GASNameFunction GASRectangleProto::FunctionTable[] = {
    {"clone", GASRectangleProto::Clone},
    {"contains", GASRectangleProto::Contains},
    {"containsPoint", GASRectangleProto::ContainsPoint},
    {"containsRectangle", GASRectangleProto::ContainsRectangle},
    {"equals", GASRectangleProto::Equals},
    {"inflate", GASRectangleProto::Inflate},
    {"inflatePoint", GASRectangleProto::InflatePoint},
    {"intersection", GASRectangleProto::Intersection},
    {"intersects", GASRectangleProto::Intersects},
    {"isEmpty", GASRectangleProto::IsEmpty},
    {"offset", GASRectangleProto::Offset},
    {"offsetPoint", GASRectangleProto::OffsetPoint},
    {"setEmpty", GASRectangleProto::SetEmpty},
    {"toString", GASRectangleProto::ToString},
    {"union", GASRectangleProto::Union},
    {0, 0},
};

GASRectangleProto::GASRectangleProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASRectangleObject, GASEnvironment>(psc, pprototype, constructor) {
    const GASNameFunction *ftable = &FunctionTable[0];
    while (ftable->Name) {
        GASObject::SetMemberRaw(psc, psc->CreateConstString(ftable->Name), GASValue(GASFunctionRef(*new GASFunctionObject(psc, pprototype, ftable->Function))),
                                GASPropFlags(GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
    GASObject::SetMemberRaw(psc, psc->CreateConstString("left"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("top"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("right"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("bottom"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("topLeft"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("bottomRight"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
    GASObject::SetMemberRaw(psc, psc->CreateConstString("size"), GASValue(0.0), GASPropFlags(GASPropFlags::PropFlag_DontDelete));
}

void GASRectangleProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASRectangleObject> prect = *new GASRectangleObject(fn.Env);
    fn.Result->SetAsObject(prect.GetPtr());
    if (fn.NArgs > 0) {
        GASValue params[4];
        params[0] = fn.Arg(0);
        if (fn.NArgs > 1) {
            params[1] = fn.Arg(1);
            if (fn.NArgs > 2) {
                params[2] = fn.Arg(2);
                if (fn.NArgs > 3) params[3] = fn.Arg(3);
            }
        }
        prect->SetProperties(fn.Env->GetSC(), params);
    }
}

void GASRectangleProto::Clone(const GASFnCall &fn) {
    GASRectangleObject *p_this = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(p_this);
    GPtr<GASRectangleObject> pnew = *new GASRectangleObject(fn.Env);
    GASValue params[4];
    p_this->GetProperties(fn.Env->GetSC(), params);
    pnew->SetProperties(fn.Env->GetSC(), params);
    fn.Result->SetAsObject(pnew.GetPtr());
}

void GASRectangleProto::Contains(const GASFnCall &fn) {
    if (fn.NArgs > 1) {
        GASValue px(fn.Arg(0));
        GASValue py(fn.Arg(1));
        GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
        GASSERT(pthis);
        GASRect r;
        pthis->GetProperties(fn.Env, r);
        double pxn = px.ToNumber(fn.Env);
        double pyn = py.ToNumber(fn.Env);
        // Points on the right and lower edge are outside
        if (pxn == r.Right) pxn += 1.0;
        if (pyn == r.Bottom) pyn += 1.0;
        fn.Result->SetBool(r.Contains(pxn, pyn));
    } else {
        fn.Result->SetBool(false);
    }
}

void GASRectangleProto::ContainsPoint(const GASFnCall &fn) {
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p) {
            GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
            GASSERT(pthis);
            GASRect r;
            GASValue ptv[2];
            pthis->GetProperties(fn.Env, r);
            GFxObject_GetPointProperties(fn.Env, p, ptv);
            if (p->GetObjectType() != GASObjectInterface::Object_Point && (ptv[0].IsUndefined() || ptv[1].IsUndefined())) return;
            GASPoint pt;
            ((GASPointObject *)p)->GetProperties(fn.Env, pt);
            if (pt.x == r.Right) pt.x += 1.0;
            if (pt.y == r.Bottom) pt.y += 1.0;
            fn.Result->SetBool(r.Contains(pt));
        }
    }
}

void GASRectangleProto::ContainsRectangle(const GASFnCall &fn) {
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p) {
            GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
            GASSERT(pthis);
            GASRect r1;
            GASValue r2v[4];
            pthis->GetProperties(fn.Env, r1);
            GFxObject_GetRectangleProperties(fn.Env, p, r2v);
            if (r2v[0].IsUndefined() || r2v[1].IsUndefined() || r2v[2].IsUndefined() || r2v[3].IsUndefined()) return;
            GASRect r2(r2v[0].ToNumber(fn.Env), r2v[1].ToNumber(fn.Env), GSize<double>(r2v[2].ToNumber(fn.Env), r2v[3].ToNumber(fn.Env)));
            fn.Result->SetBool(r1.Contains(r2));
        }
    }
}

void GASRectangleProto::Equals(const GASFnCall &fn) {
    bool ret = false;
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p && p->GetObjectType() == GASObjectInterface::Object_Rectangle) {
            GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
            GASSERT(pthis);
            GPtr<GASRectangleObject> pobj = (GASRectangleObject *)p;
            GASRect r1, r2;
            pthis->GetProperties(fn.Env, r1);
            pobj->GetProperties(fn.Env, r2);
            ret = (r1 == r2);
        }
    }
    fn.Result->SetBool(ret);
}

void GASRectangleProto::Inflate(const GASFnCall &fn) {
    GASValue dw, dh;
    if (fn.NArgs > 0) {
        dw = fn.Arg(0);
        if (fn.NArgs > 1) dh = fn.Arg(1);
    }
    GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(pthis);
    GASRect o1;
    pthis->GetProperties(fn.Env, o1);
    o1.Expand(dw.ToNumber(fn.Env), dh.ToNumber(fn.Env));
    pthis->SetProperties(fn.Env, o1);
}

void GASRectangleProto::InflatePoint(const GASFnCall &fn) {
    if (fn.NArgs > 0) {
        GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
        GASSERT(pthis);
        GASObject *p = fn.Arg(0).ToObject();
        if (!p) {
            pthis->SetProperties(fn.Env->GetSC(), GFxRectangle_NaNParams);
            return;
        }
        GASRect o1;
        GASPoint o2;
        pthis->GetProperties(fn.Env, o1);
        GFxObject_GetPointProperties(fn.Env, p, o2);
        o1.Expand(o2.x, o2.y);
        pthis->SetProperties(fn.Env, o1);
    }
}

void GASRectangleProto::Intersection(const GASFnCall &fn) {
    GASRect ret(0.0, 0.0, 0.0, 0.0);
    GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p) {
            GASRect o1;
            GASValue o2v[4];
            pthis->GetProperties(fn.Env, o1);
            GFxObject_GetRectangleProperties(fn.Env, p, o2v);
            GASRect o2(o2v[0].ToNumber(fn.Env), o2v[1].ToNumber(fn.Env), GSize<double>(o2v[2].ToNumber(fn.Env), o2v[3].ToNumber(fn.Env)));
            o1.IntersectRect(&ret, o2);
            if (0.0 == ret.Width() || 0.0 == ret.Height()) ret.SetRect(0.0, 0.0, 0.0, 0.0);
        }
    }
    GPtr<GASRectangleObject> pnew = *new GASRectangleObject(fn.Env);
    pnew->SetProperties(fn.Env, ret);
    fn.Result->SetAsObject(pnew.GetPtr());
}

void GASRectangleProto::Intersects(const GASFnCall &fn) {
    bool ret = false;
    GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (fn.NArgs > 0) {
        GASObject *p = fn.Arg(0).ToObject();
        if (p) {
            GASRect o1;
            GASValue o2v[4];
            pthis->GetProperties(fn.Env, o1);
            GFxObject_GetRectangleProperties(fn.Env, p, o2v);
            GASRect o2(o2v[0].ToNumber(fn.Env), o2v[1].ToNumber(fn.Env), GSize<double>(o2v[2].ToNumber(fn.Env), o2v[3].ToNumber(fn.Env)));
            GASRect r(0.0, 0.0, 0.0, 0.0);
            o1.IntersectRect(&r, o2);
            ret = true;
            if (0.0 == r.Width() || 0.0 == r.Height()) ret = false;
        }
    }
    fn.Result->SetBool(ret);
}

void GASRectangleProto::IsEmpty(const GASFnCall &fn) {
    bool ret;
    GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(pthis);
    GASValue params[4];
    pthis->GetProperties(fn.Env->GetSC(), params);
    if (GASNumberUtil::IsNaN(params[2].ToNumber(fn.Env)) || GASNumberUtil::IsNaN(params[3].ToNumber(fn.Env))) {
        ret = true;
    } else {
        // Only the size is used: the first two values are thrown away by the comma operator
        GASRect o1((params[0].ToNumber(fn.Env), params[1].ToNumber(fn.Env), GSize<double>(params[2].ToNumber(fn.Env), params[3].ToNumber(fn.Env))));
        ret = o1.IsEmpty();
    }
    fn.Result->SetBool(ret);
}

void GASRectangleProto::Offset(const GASFnCall &fn) {
    GASValue dx, dy;
    if (fn.NArgs > 0) {
        dx = fn.Arg(0);
        if (fn.NArgs > 1) dy = fn.Arg(1);
    }
    GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(pthis);
    GASValue o1[4];
    pthis->GetProperties(fn.Env->GetSC(), o1);
    o1[0] = GASValue(o1[0].ToNumber(fn.Env) + dx.ToNumber(fn.Env));
    o1[1] = GASValue(o1[1].ToNumber(fn.Env) + dy.ToNumber(fn.Env));
    pthis->SetProperties(fn.Env->GetSC(), o1);
}

void GASRectangleProto::OffsetPoint(const GASFnCall &fn) {
    if (fn.NArgs > 0) {
        GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
        GASSERT(pthis);
        GASObject *p = fn.Arg(0).ToObject();
        GASValue o1v[4];
        if (!p) {
            pthis->GetProperties(fn.Env->GetSC(), o1v);
            o1v[0] = GASValue(GASNumberUtil::NaN());
            o1v[1] = GASValue(GASNumberUtil::NaN());
            pthis->SetProperties(fn.Env->GetSC(), o1v);
            return;
        }
        GASValue o2v[2];
        GFxObject_GetPointProperties(fn.Env, p, o2v);
        if (p->GetObjectType() != GASObjectInterface::Object_Point && (o2v[0].IsUndefined() || o2v[1].IsUndefined())) {
            pthis->GetProperties(fn.Env->GetSC(), o1v);
            o1v[0] = GASValue(GASNumberUtil::NaN());
            o1v[1] = GASValue(GASNumberUtil::NaN());
            pthis->SetProperties(fn.Env->GetSC(), o1v);
            return;
        }
        pthis->GetProperties(fn.Env->GetSC(), o1v);
        o1v[0] = GASValue(o1v[0].ToNumber(fn.Env) + o2v[0].ToNumber(fn.Env));
        o1v[1] = GASValue(o1v[1].ToNumber(fn.Env) + o2v[1].ToNumber(fn.Env));
        pthis->SetProperties(fn.Env->GetSC(), o1v);
    }
}

void GASRectangleProto::SetEmpty(const GASFnCall &fn) {
    GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(pthis);
    pthis->SetProperties(fn.Env, GASRect(0.0, 0.0, 0.0, 0.0));
}

void GASRectangleProto::ToString(const GASFnCall &fn) {
    GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis) {
        GASValue params[4];
        pthis->GetProperties(fn.Env->GetSC(), params);
        GASString ps[4] = {params[0].ToString(fn.Env, 6), params[1].ToString(fn.Env, 6), params[2].ToString(fn.Env, 6), params[3].ToString(fn.Env, 6)};
        GFxString str;
        str += "(x=";
        str += ps[0].ToCStr();
        str += ", y=";
        str += ps[1].ToCStr();
        str += ", width=";
        str += ps[2].ToCStr();
        str += ", height=";
        str += ps[3].ToCStr();
        str += ")";
        fn.Result->SetString(fn.Env->CreateString(str));
    }
}

void GASRectangleProto::Union(const GASFnCall &fn) {
    GASRectangleObject *pthis = (GASRectangleObject *)fn.ThisPtr;
    GASSERT(pthis);
    GPtr<GASRectangleObject> pnew = *new GASRectangleObject(fn.Env);
    fn.Result->SetAsObject(pnew.GetPtr());
    if (fn.NArgs > 0) {
        GASRect ret(GASNumberUtil::NaN(), GASNumberUtil::NaN(), GASNumberUtil::NaN(), GASNumberUtil::NaN());
        GASObject *p = fn.Arg(0).ToObject();
        if (p) {
            GASRect o1;
            GASValue o2v[4];
            pthis->GetProperties(fn.Env, o1);
            GFxObject_GetRectangleProperties(fn.Env, p, o2v);
            GASRect o2(o2v[0].ToNumber(fn.Env), o2v[1].ToNumber(fn.Env), GSize<double>(o2v[2].ToNumber(fn.Env), o2v[3].ToNumber(fn.Env)));
            o1.UnionRect(&ret, o2);
            if (GASNumberUtil::IsNaN(o2v[0].ToNumber(fn.Env))) ret.Left = GASNumberUtil::NaN();
            if (GASNumberUtil::IsNaN(o2v[1].ToNumber(fn.Env))) ret.Top = GASNumberUtil::NaN();
        }
        pnew->SetProperties(fn.Env, ret);
    } else {
        pnew->SetProperties(fn.Env->GetSC(), GFxRectangle_NaNParams);
    }
}
