// GFxMatrix.cpp - ActionScript Matrix class

#include "GFxMatrix.h"
#include "GFxPoint.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GRenderer.h"

// ***** GASMatrixObject

GASMatrixObject::GASMatrixObject(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Matrix));
    SetMatrix(penv, GMatrix2D());
}

GASMatrixObject::ValuesArray *GASMatrixObject::GetMatrixAsValuesArray(GASStringContext *psc, ValuesArray *marr) {
    if (!GetConstMemberRaw(psc, "a", &(*marr)[0])) (*marr)[0] = GASValue(1.0);
    if (!GetConstMemberRaw(psc, "b", &(*marr)[1])) (*marr)[1] = GASValue(0.0);
    if (!GetConstMemberRaw(psc, "c", &(*marr)[2])) (*marr)[2] = GASValue(0.0);
    if (!GetConstMemberRaw(psc, "d", &(*marr)[3])) (*marr)[3] = GASValue(1.0);
    if (!GetConstMemberRaw(psc, "tx", &(*marr)[4])) (*marr)[4] = GASValue(0.0);
    if (!GetConstMemberRaw(psc, "ty", &(*marr)[5])) (*marr)[5] = GASValue(0.0);
    return marr;
}

GMatrix2D GASMatrixObject::GetMatrix(GASEnvironment *penv) {
    GMatrix2D m;
    GASStringContext *psc = penv->GetSC();
    GASValue v;
    if (GetConstMemberRaw(psc, "a", &v)) m.M_[0][0] = (Float)v.ToNumber(penv);
    else m.M_[0][0] = 1.0f;
    if (GetConstMemberRaw(psc, "b", &v)) m.M_[1][0] = (Float)v.ToNumber(penv);
    else m.M_[1][0] = 0.0f;
    if (GetConstMemberRaw(psc, "c", &v)) m.M_[0][1] = (Float)v.ToNumber(penv);
    else m.M_[0][1] = 0.0f;
    if (GetConstMemberRaw(psc, "d", &v)) m.M_[1][1] = (Float)v.ToNumber(penv);
    else m.M_[1][1] = 1.0f;
    if (GetConstMemberRaw(psc, "tx", &v)) m.M_[0][2] = (Float)v.ToNumber(penv);
    else m.M_[0][2] = 0.0f;
    if (GetConstMemberRaw(psc, "ty", &v)) m.M_[1][2] = (Float)v.ToNumber(penv);
    else m.M_[1][2] = 0.0f;
    return m;
}

void GASMatrixObject::SetMatrix(GASEnvironment *penv, const GMatrix2D &m) {
    GASStringContext *psc = penv->GetSC();
    SetConstMemberRaw(psc, "a", GASValue(m.M_[0][0]));
    SetConstMemberRaw(psc, "b", GASValue(m.M_[1][0]));
    SetConstMemberRaw(psc, "c", GASValue(m.M_[0][1]));
    SetConstMemberRaw(psc, "d", GASValue(m.M_[1][1]));
    SetConstMemberRaw(psc, "tx", GASValue(m.M_[0][2]));
    SetConstMemberRaw(psc, "ty", GASValue(m.M_[1][2]));
}

void GASMatrixObject::SetMatrixTwips(GASStringContext *psc, const GMatrix2D &m) {
    SetConstMemberRaw(psc, "a", GASValue(m.M_[0][0]));
    SetConstMemberRaw(psc, "b", GASValue(m.M_[1][0]));
    SetConstMemberRaw(psc, "c", GASValue(m.M_[0][1]));
    SetConstMemberRaw(psc, "d", GASValue(m.M_[1][1]));
    SetConstMemberRaw(psc, "tx", GASValue(TwipsToPixels((double)m.M_[0][2])));
    SetConstMemberRaw(psc, "ty", GASValue(TwipsToPixels((double)m.M_[1][2])));
}

// ***** Matrix prototype

void GASMatrixProto::ToString(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (!pthis) return;

    GASValue matrix[6];
    pthis->GetMatrixAsValuesArray(fn.Env->GetSC(), &matrix);
    GASString mxs[6] = {matrix[0].ToPrimitive(fn.Env).ToString(fn.Env, 6),
                        matrix[1].ToPrimitive(fn.Env).ToString(fn.Env, 6),
                        matrix[2].ToPrimitive(fn.Env).ToString(fn.Env, 6),
                        matrix[3].ToPrimitive(fn.Env).ToString(fn.Env, 6),
                        matrix[4].ToPrimitive(fn.Env).ToString(fn.Env, 6),
                        matrix[5].ToPrimitive(fn.Env).ToString(fn.Env, 6)};
    GFxString str;
    str += "(a=";
    str += mxs[0].ToCStr();
    str += ", b=";
    str += mxs[1].ToCStr();
    str += ", c=";
    str += mxs[2].ToCStr();
    str += ", d=";
    str += mxs[3].ToCStr();
    str += ", tx=";
    str += mxs[4].ToCStr();
    str += ", ty=";
    str += mxs[5].ToCStr();
    str += ")";
    fn.Result->SetString(fn.Env->CreateString(str));
}

void GASMatrixProto::Clone(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (!pthis) {
        fn.Result->SetUndefined();
        return;
    }
    GPtr<GASMatrixObject> pobj = *new GASMatrixObject(fn.Env);
    pobj->SetMatrix(fn.Env, pthis->GetMatrix(fn.Env));
    fn.Result->SetAsObject(pobj.GetPtr());
}

void GASMatrixProto::Concat(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis && fn.NArgs > 0) {
        GASObject *arg = fn.Arg(0).ToObject();
        if (arg->GetObjectType() == GASObjectInterface::Object_Matrix) {
            GMatrix2D m = pthis->GetMatrix(fn.Env);
            m.Append(((GASMatrixObject *)arg)->GetMatrix(fn.Env));
            pthis->SetMatrix(fn.Env, m);
        }
    }
}

void GASMatrixProto::CreateBox(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis && fn.NArgs > 1) {
        GMatrix2D m;
        Float sx = (Float)fn.Arg(0).ToNumber(fn.Env);
        Float sy = (Float)fn.Arg(1).ToNumber(fn.Env);
        Float r = 0.0f;
        Float tx = 0.0f;
        Float ty = 0.0f;
        if (fn.NArgs > 2) {
            r = (Float)fn.Arg(2).ToNumber(fn.Env);
            if (fn.NArgs > 3) {
                tx = (Float)fn.Arg(3).ToNumber(fn.Env);
                if (fn.NArgs > 4) ty = (Float)fn.Arg(4).ToNumber(fn.Env);
            }
        }
        m.AppendRotation(r);
        m.AppendScaling(sx, sy);
        m.AppendTranslation(tx, ty);
        pthis->SetMatrix(fn.Env, m);
    }
}

void GASMatrixProto::CreateGradientBox(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis && fn.NArgs > 1) {
        GMatrix2D m;
        Float w = (Float)fn.Arg(0).ToNumber(fn.Env);
        Float h = (Float)fn.Arg(1).ToNumber(fn.Env);
        Float r = 0.0f;
        Float tx = w / 2.0f;
        Float ty = h / 2.0f;
        if (fn.NArgs > 2) {
            r = (Float)fn.Arg(2).ToNumber(fn.Env);
            if (fn.NArgs > 3) {
                tx += (Float)fn.Arg(3).ToNumber(fn.Env);
                if (fn.NArgs > 4) ty += (Float)fn.Arg(4).ToNumber(fn.Env);
            }
        }
        // Gradients are 1638.4 pixels wide
        w *= 0.00061035156f;
        h *= 0.00061035156f;
        m.AppendRotation(r);
        m.AppendScaling(w, h);
        m.AppendTranslation(tx, ty);
        pthis->SetMatrix(fn.Env, m);
    }
}

void GASMatrixProto::Identity(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis) pthis->SetMatrix(fn.Env, GMatrix2D());
}

void GASMatrixProto::Invert(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis) pthis->SetMatrix(fn.Env, pthis->GetMatrix(fn.Env).Invert());
}

void GASMatrixProto::Rotate(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis && fn.NArgs > 0) {
        Float r = (Float)fn.Arg(0).ToNumber(fn.Env);
        GMatrix2D m = pthis->GetMatrix(fn.Env);
        m.AppendRotation(r);
        pthis->SetMatrix(fn.Env, m);
    }
}

void GASMatrixProto::Scale(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis && fn.NArgs > 1) {
        Float sx = (Float)fn.Arg(0).ToNumber(fn.Env);
        Float sy = (Float)fn.Arg(1).ToNumber(fn.Env);
        GMatrix2D m = pthis->GetMatrix(fn.Env);
        m.AppendScaling(sx, sy);
        pthis->SetMatrix(fn.Env, m);
    }
}

void GASMatrixProto::Translate(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis && fn.NArgs > 1) {
        Float tx = (Float)fn.Arg(0).ToNumber(fn.Env);
        Float ty = (Float)fn.Arg(1).ToNumber(fn.Env);
        GMatrix2D m = pthis->GetMatrix(fn.Env);
        m.AppendTranslation(tx, ty);
        pthis->SetMatrix(fn.Env, m);
    }
}

void GASMatrixProto::TransformPoint(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis && fn.NArgs > 0) {
        GASObject *arg = fn.Arg(0).ToObject();
        if (arg->GetObjectType() == GASObjectInterface::Object_Point) {
            GMatrix2D m = pthis->GetMatrix(fn.Env);
            GASValue ptprop[2];
            ((GASPointObject *)arg)->GetProperties(fn.Env->GetSC(), ptprop);
            GPtr<GASPointObject> pnewpt = *new GASPointObject(fn.Env);
            GASValue nptprop[2];
            // x
            GASValue x1(m.M_[0][0]);
            x1.Mul(fn.Env, ptprop[0]);
            GASValue x2(m.M_[0][1]);
            x2.Mul(fn.Env, ptprop[1]);
            nptprop[0] = GASValue(m.M_[0][2]);
            nptprop[0].Add(fn.Env, x1);
            nptprop[0].Add(fn.Env, x2);
            // y
            x1 = GASValue(m.M_[1][0]);
            x1.Mul(fn.Env, ptprop[0]);
            x2 = GASValue(m.M_[1][1]);
            x2.Mul(fn.Env, ptprop[1]);
            nptprop[1] = GASValue(m.M_[1][2]);
            nptprop[1].Add(fn.Env, x1);
            nptprop[1].Add(fn.Env, x2);
            pnewpt->SetProperties(fn.Env->GetSC(), nptprop);
            fn.Result->SetAsObject(pnewpt.GetPtr());
        }
    }
}

void GASMatrixProto::DeltaTransformPoint(const GASFnCall &fn) {
    GASMatrixObject *pthis = (GASMatrixObject *)fn.ThisPtr;
    GASSERT(pthis);
    if (pthis && fn.NArgs > 0) {
        GASObject *arg = fn.Arg(0).ToObject();
        if (arg->GetObjectType() == GASObjectInterface::Object_Point) {
            GMatrix2D m = pthis->GetMatrix(fn.Env);
            GASValue ptprop[2];
            ((GASPointObject *)arg)->GetProperties(fn.Env->GetSC(), ptprop);
            GPtr<GASPointObject> pnewpt = *new GASPointObject(fn.Env);
            GASValue nptprop[2];
            GASValue x1(m.M_[0][0]);
            x1.Mul(fn.Env, ptprop[0]);
            nptprop[0] = GASValue(m.M_[0][1]);
            nptprop[0].Mul(fn.Env, ptprop[1]);
            nptprop[0].Add(fn.Env, x1);
            x1 = GASValue(m.M_[1][0]);
            x1.Mul(fn.Env, ptprop[0]);
            nptprop[1] = GASValue(m.M_[1][1]);
            nptprop[1].Mul(fn.Env, ptprop[1]);
            nptprop[1].Add(fn.Env, x1);
            pnewpt->SetProperties(fn.Env->GetSC(), nptprop);
            fn.Result->SetAsObject(pnewpt.GetPtr());
        }
    }
}

static const GASNameFunction GAS_MatrixFunctionTable[] = {
    {"toString", GASMatrixProto::ToString},
    {"valueOf", GASMatrixProto::ToString},
    {"clone", GASMatrixProto::Clone},
    {"concat", GASMatrixProto::Concat},
    {"createBox", GASMatrixProto::CreateBox},
    {"createGradientBox", GASMatrixProto::CreateGradientBox},
    {"deltaTransformPoint", GASMatrixProto::DeltaTransformPoint},
    {"identity", GASMatrixProto::Identity},
    {"invert", GASMatrixProto::Invert},
    {"rotate", GASMatrixProto::Rotate},
    {"scale", GASMatrixProto::Scale},
    {"transformPoint", GASMatrixProto::TransformPoint},
    {"translate", GASMatrixProto::Translate},
    {0, 0},
};

GASMatrixProto::GASMatrixProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASMatrixObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_MatrixFunctionTable, pprototype);
}

void GASMatrixProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASMatrixObject> pobj = *new GASMatrixObject(fn.Env);
    fn.Result->SetAsObject(pobj.GetPtr());
    if (fn.NArgs > 0) {
        GASStringContext *psc = fn.Env->GetSC();
        pobj->SetConstMemberRaw(psc, "a", fn.Arg(0));
        if (fn.NArgs > 1) {
            pobj->SetConstMemberRaw(psc, "b", fn.Arg(1));
            if (fn.NArgs > 2) {
                pobj->SetConstMemberRaw(psc, "c", fn.Arg(2));
                if (fn.NArgs > 3) {
                    pobj->SetConstMemberRaw(psc, "d", fn.Arg(3));
                    if (fn.NArgs > 4) {
                        pobj->SetConstMemberRaw(psc, "tx", fn.Arg(4));
                        if (fn.NArgs > 5) pobj->SetConstMemberRaw(psc, "ty", fn.Arg(5));
                    }
                }
            }
        }
    }
}
