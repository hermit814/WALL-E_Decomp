// GFxMatrix.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int __vt__15GASMatrixObject[];
#ifdef NON_MATCHING
template<class T0> double TwipsToPixels(double);
extern "C" void *__ct__14GASPointObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__15GASMatrixObjectFP14GASEnvironment(void *, void *);
extern "C" double cos(double);
extern "C" double sin(double);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804E8560, size 0xB8, line 31
GASMatrixObject::GASMatrixObject(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    this->Set__proto__(&penv->StringContext, penv->GetPrototype((GASBuiltinType)13).pObject);
    GMatrix2D tmp2;
    this->SetMatrix(penv, tmp2);
}

// 0x804E8620, size 0x498, line 37
GASValue *GASMatrixObject::GetMatrixAsValuesArray(GASStringContext *psc, GASValue (*marr)[6]) {
    if (!this->GetConstMemberRaw(psc, "a", (GASValue *)marr)) {
        ((GASValue *)marr)-> operator=(GASValue(1.0));
    }
    char *t1 = (char *)marr;
    if (!this->GetConstMemberRaw(psc, "b", (GASValue *)(t1 + 0x10))) {
        ((GASValue *)((char *)marr+0x10))-> operator=(GASValue(0.0));
    }
    if (!this->GetConstMemberRaw(psc, "c", (GASValue *)(t1 + 0x20))) {
        ((GASValue *)((char *)marr+0x20))-> operator=(GASValue(0.0));
    }
    if (!this->GetConstMemberRaw(psc, "d", (GASValue *)(t1 + 0x30))) {
        ((GASValue *)((char *)marr+0x30))-> operator=(GASValue(1.0));
    }
    if (!this->GetConstMemberRaw(psc, "tx", (GASValue *)(t1 + 0x40))) {
        ((GASValue *)((char *)marr+0x40))-> operator=(GASValue(0.0));
    }
    if (!this->GetConstMemberRaw(psc, "ty", (GASValue *)(t1 + 0x50))) {
        ((GASValue *)((char *)marr+0x50))-> operator=(GASValue(0.0));
    }
    return (GASValue *)marr;
}

// 0x804E8AC0, size 0x44C, TODO: GetMatrix__15GASMatrixObjectFP14GASEnvironment
// 0x804E8F10, size 0x448, line 75
void GASMatrixObject::SetMatrix(GASEnvironment *a0, const GMatrix2D &m) {
    GASStringContext *t1 = &a0->StringContext;
    this->SetConstMemberRaw(t1, "a", GASValue(m.M_[0][0]));
    this->SetConstMemberRaw(t1, "b", GASValue(m.M_[1][0]));
    this->SetConstMemberRaw(t1, "c", GASValue(m.M_[0][1]));
    this->SetConstMemberRaw(t1, "d", GASValue(m.M_[1][1]));
    this->SetConstMemberRaw(t1, "tx", GASValue(m.M_[0][2]));
    this->SetConstMemberRaw(t1, "ty", GASValue(m.M_[1][2]));
}

#ifdef NON_MATCHING
// 0x804E9360, size 0x44C, line 92. Compiles, but does not match the original code.
void GASMatrixObject::SetMatrixTwips(GASStringContext *psc, const GMatrix2D &m) {
    {
        GASValue tmp24(m.M_[0][0]);
        this->SetConstMemberRaw(psc, "a", tmp24);
    }
    {
        GASValue tmp23(m.M_[1][0]);
        this->SetConstMemberRaw(psc, "b", tmp23);
    }
    {
        GASValue tmp22(m.M_[0][1]);
        this->SetConstMemberRaw(psc, "c", tmp22);
    }
    {
        GASValue tmp21(m.M_[1][1]);
        this->SetConstMemberRaw(psc, "d", tmp21);
    }
    TwipsToPixels<double>(m.M_[0][2]);
    {
        GASValue tmp20(TwipsToPixels<double>(m.M_[0][2]));
        this->SetConstMemberRaw(psc, "tx", tmp20);
    }
    TwipsToPixels<double>(m.M_[1][2]);
    GASValue tmp19(TwipsToPixels<double>(m.M_[1][2]));
    this->SetConstMemberRaw(psc, "ty", tmp19);
}
#endif

// 0x804E97B0, size 0x420, TODO: ToString__14GASMatrixProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x804E9BD0, size 0xF4, line 146. Compiles, but does not match the original code.
void GASMatrixProto::Clone(const GASFnCall &fn) {
    GASMatrixObject *pthis = static_cast<GASMatrixObject *>(fn.ThisPtr);
    if (!pthis) {
        fn.Result->SetUndefined();
        return;
    }
    GPtr<GASMatrixObject> v2 = *new GASMatrixObject(fn.Env);
    ((GASMatrixObject *)v2.GetPtr())->SetMatrix(fn.Env, GASMatrixObject::GetMatrix((GASEnvironment *)pthis));
    fn.Result->SetAsObject((GASObject *)v2.GetPtr());
}
#endif

// 0x804E9CD0, size 0x70
#pragma dont_inline on
void emit_1(GPtr<GASMatrixObject> *p) { p->GPtr<GASMatrixObject>::~GPtr(); }
#pragma dont_inline reset
void flush_1() {}

#ifdef NON_MATCHING
// 0x804E9D40, size 0xC4, line 163. Compiles, but does not match the original code.
void GASMatrixProto::Concat(const GASFnCall &fn) {
    GASMatrixProto *c1 = static_cast<GASMatrixProto *>(fn.ThisPtr);
    if (c1 && fn.NArgs > 0) {
        GASValue &t1 = fn.Arg(0);
        GASObject *t2 = t1.ToObject();
        GASObject *arg = t2;
        if (t2->GetObjectType() == 13) {
            GMatrix2D m;
            m = GASMatrixObject::GetMatrix((GASEnvironment *)c1);
            m.Append(GASMatrixObject::GetMatrix((GASEnvironment *)arg));
            c1->SetMatrix(fn.Env, m);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804E9E10, size 0x208, line 182. Compiles, but does not match the original code.
void GASMatrixProto::CreateBox(const GASFnCall &fn) {
    GASMatrixObject *pthis = static_cast<GASMatrixObject *>(fn.ThisPtr);
    if (pthis && fn.NArgs > 1) {
        GMatrix2D m;
        GASValue &t1 = fn.Arg(0);
        float sx = (float)t1.ToNumber(fn.Env);
        GASValue &t2 = fn.Arg(1);
        float sy = (float)t2.ToNumber(fn.Env);
        float r = 0.0f;
        float tx = r;
        float ty = r;
        if (fn.NArgs > 2) {
            GASValue &t3 = fn.Arg(2);
            r = (float)t3.ToNumber(fn.Env);
            if (fn.NArgs > 3) {
                GASValue &t4 = fn.Arg(3);
                tx = (float)t4.ToNumber(fn.Env);
                if (fn.NArgs > 4) {
                    GASValue &t5 = fn.Arg(4);
                    ty = (float)t5.ToNumber(fn.Env);
                }
            }
        }
        float t6 = (float)cos(r);
        float t7 = (float)sin(r);
        GMatrix2D tmp1;
        tmp1.M_[0][0] = t6;
        tmp1.M_[0][2] = 0.0f;
        tmp1.M_[0][1] = -t7;
        tmp1.M_[1][0] = t7;
        tmp1.M_[1][1] = t6;
        tmp1.M_[1][2] = 0.0f;
        m.Append(tmp1);
        m.M_[0][0] *= sx;
        m.M_[0][1] *= sx;
        m.M_[1][0] *= sy;
        m.M_[1][1] *= sy;
        m.M_[0][2] = m.M_[0][2] * sx + tx;
        m.M_[1][2] = m.M_[1][2] * sy + ty;
        pthis->SetMatrix(fn.Env, m);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EA020, size 0x220, line 218. Compiles, but does not match the original code.
void GASMatrixProto::CreateGradientBox(const GASFnCall &fn) {
    GASMatrixObject *pthis = static_cast<GASMatrixObject *>(fn.ThisPtr);
    if (pthis && fn.NArgs > 1) {
        GMatrix2D m;
        GASValue &t1 = fn.Arg(0);
        float w = (float)t1.ToNumber(fn.Env);
        GASValue &t2 = fn.Arg(1);
        float h = (float)t2.ToNumber(fn.Env);
        float r = 0.0f;
        float tx = w * 0.5f;
        float ty = h * 0.5f;
        if (fn.NArgs > 2) {
            GASValue &t3 = fn.Arg(2);
            r = (float)t3.ToNumber(fn.Env);
            if (fn.NArgs > 3) {
                GASValue &t4 = fn.Arg(3);
                tx += (float)t4.ToNumber(fn.Env);
                if (fn.NArgs > 4) {
                    GASValue &t5 = fn.Arg(4);
                    ty += (float)t5.ToNumber(fn.Env);
                }
            }
        }
        w *= 0.00061035156f;
        h *= 0.00061035156f;
        float t6 = (float)cos(r);
        float t7 = (float)sin(r);
        GMatrix2D tmp1;
        tmp1.M_[0][0] = t6;
        tmp1.M_[0][2] = 0.0f;
        tmp1.M_[0][1] = -t7;
        tmp1.M_[1][0] = t7;
        tmp1.M_[1][1] = t6;
        tmp1.M_[1][2] = 0.0f;
        m.Append(tmp1);
        m.M_[0][0] *= w;
        m.M_[0][1] *= w;
        m.M_[1][0] *= h;
        m.M_[1][1] *= h;
        m.M_[0][2] = m.M_[0][2] * w + tx;
        m.M_[1][2] = m.M_[1][2] * h + ty;
        pthis->SetMatrix(fn.Env, m);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EA240, size 0x60, line 257. Compiles, but does not match the original code.
void GASMatrixProto::Identity(const GASFnCall &fn) {
    GMatrix2D tmp1;
    void *v2;
    if (fn.ThisPtr) {
        v2 = ((char *)fn.ThisPtr + -0x10);
    } else {
        v2 = fn.ThisPtr;
    }
    if (v2) {
        tmp1.SetIdentity();
        ((GASMatrixObject *)v2)->SetMatrix(fn.Env, tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EA2A0, size 0xB0, line 267. Compiles, but does not match the original code.
void GASMatrixProto::Invert(const GASFnCall &fn) {
    GASObjectInterface *v3 = fn.ThisPtr;
    if (v3) {
        v3 = (GASObjectInterface *)((char *)v3 + -0x10);
    }
    if (v3) {
        GMatrix2D tmp2 = GASMatrixObject::GetMatrix((GASEnvironment *)v3);
        GMatrix2D tmp1;
        tmp1.SetMatrix(tmp2);
        tmp2.SetInverse(tmp1);
        ((GASMatrixObject *)v3)->SetMatrix(fn.Env, tmp2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EA350, size 0xF0, line 277. Compiles, but does not match the original code.
void GASMatrixProto::Rotate(const GASFnCall &fn) {
    GASMatrixProto *c1 = static_cast<GASMatrixProto *>(fn.ThisPtr);
    if (c1 && fn.NArgs > 0) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        float r = (float)t1.ToNumber(t2);
        GMatrix2D m;
        m = GASMatrixObject::GetMatrix((GASEnvironment *)c1);
        float t3 = (float)cos(r);
        GMatrix2D tmp1;
        tmp1.M_[0][0] = t3;
        tmp1.M_[0][2] = 0.0f;
        tmp1.M_[0][1] = -((float)sin(r));
        tmp1.M_[1][0] = (float)sin(r);
        tmp1.M_[1][1] = t3;
        tmp1.M_[1][2] = 0.0f;
        m.Append(tmp1);
        c1->SetMatrix(fn.Env, m);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EA440, size 0x10C, line 295. Compiles, but does not match the original code.
void GASMatrixProto::Scale(const GASFnCall &fn) {
    GASMatrixProto *c1 = static_cast<GASMatrixProto *>(fn.ThisPtr);
    if (c1 && fn.NArgs > 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        float sx = (float)t1.ToNumber(t2);
        GASValue &t3 = fn.Arg(1);
        GASEnvironment *t4 = fn.Env;
        float sy = (float)t3.ToNumber(t4);
        GMatrix2D m;
        m = GASMatrixObject::GetMatrix((GASEnvironment *)c1);
        m.AppendScaling(sx, sy);
        c1->SetMatrix(fn.Env, m);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EA550, size 0xDC, line 340. Compiles, but does not match the original code.
void GASMatrixProto::Translate(const GASFnCall &fn) {
    GASMatrixProto *c1 = static_cast<GASMatrixProto *>(fn.ThisPtr);
    if (c1 && fn.NArgs > 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        float tx = (float)t1.ToNumber(t2);
        GASValue &t3 = fn.Arg(1);
        GASEnvironment *t4 = fn.Env;
        float ty = (float)t3.ToNumber(t4);
        GMatrix2D m;
        m = GASMatrixObject::GetMatrix((GASEnvironment *)c1);
        m.AppendTranslation(tx, ty);
        c1->SetMatrix(fn.Env, m);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EA630, size 0x3EC, line 359. Compiles, but does not match the original code.
void GASMatrixProto::TransformPoint(const GASFnCall &fn) {
    GASMatrixProto *c1 = static_cast<GASMatrixProto *>(fn.ThisPtr);
    GASObject *arg;
    if (c1 && fn.NArgs > 0) {
        GASValue &t1 = fn.Arg(0);
        GASObject *t2 = t1.ToObject();
        arg = t2;
        if (t2->GetObjectType() == 14) {
            GMatrix2D m;
            m = GASMatrixObject::GetMatrix((GASEnvironment *)c1);
            GASValue ptprop[2];
            ptprop[0].T.Type = 0;
            *(unsigned char *)((char *)ptprop + 0x10) = 0;
            ((GASPointObject *)arg)->GetProperties(&fn.Env->StringContext, ptprop);
            void *t3 = GMemory::Alloc(48);
            if (t3) {
                ((GASMatrixObject *)t3)->RefCount = 0x56471e89;
                ((GASMatrixObject *)t3)->pRefCountImpl = (GRefCountImpl *)0x9fe1234a;
            }
            arg = (GASObject *)t3;
            if (t3) {
                arg = (GASObject *)__ct__14GASPointObjectFP14GASEnvironment(t3, fn.Env);
            }
            GASValue nptprop[2];
            nptprop[0].T.Type = 0;
            *(unsigned char *)((char *)nptprop + 0x10) = 0;
            GASValue x1;
            x1.T.Type = 3;
            x1.NV.NumberValue = m.M_[0][0];
            GASEnvironment *t4 = fn.Env;
            double t6 = x1.ToNumber(t4) * ((GASValue *)ptprop)->ToNumber(t4);
            if (x1.T.Type >= 4) {
                x1.DropRefs();
            }
            x1.T.Type = 3;
            x1.NV.NumberValue = t6;
            GASValue x2;
            x2.T.Type = 3;
            x2.NV.NumberValue = m.M_[0][1];
            GASEnvironment *t7 = fn.Env;
            double t9 = x2.ToNumber(t7) * ((GASValue *)((char *)ptprop + 0x10))->ToNumber(t7);
            if (x2.T.Type >= 4) {
                x2.DropRefs();
            }
            x2.T.Type = 3;
            x2.NV.NumberValue = t9;
            GASValue tmp4;
            tmp4.T.Type = 3;
            tmp4.NV.NumberValue = m.M_[0][2];
            ((GASValue *)nptprop)->operator=(tmp4);
            if (tmp4.T.Type >= 4) {
                tmp4.DropRefs();
            }
            ((GASValue *)nptprop)->Add(fn.Env, x1);
            ((GASValue *)nptprop)->Add(fn.Env, x2);
            GASValue tmp3;
            tmp3.T.Type = 3;
            tmp3.NV.NumberValue = m.M_[1][0];
            x1.operator=(tmp3);
            if (tmp3.T.Type >= 4) {
                tmp3.DropRefs();
            }
            GASEnvironment *t10 = fn.Env;
            double t12 = x1.ToNumber(t10) * ((GASValue *)ptprop)->ToNumber(t10);
            if (x1.T.Type >= 4) {
                x1.DropRefs();
            }
            x1.T.Type = 3;
            x1.NV.NumberValue = t12;
            GASValue tmp2;
            tmp2.T.Type = 3;
            tmp2.NV.NumberValue = m.M_[1][1];
            x2.operator=(tmp2);
            if (tmp2.T.Type >= 4) {
                tmp2.DropRefs();
            }
            GASEnvironment *t13 = fn.Env;
            double t15 = x2.ToNumber(t13) * ((GASValue *)((char *)ptprop + 0x10))->ToNumber(t13);
            if (x2.T.Type >= 4) {
                x2.DropRefs();
            }
            x2.T.Type = 3;
            x2.NV.NumberValue = t15;
            GASValue tmp1;
            tmp1.T.Type = 3;
            tmp1.NV.NumberValue = m.M_[1][2];
            ((GASValue *)((char *)nptprop + 0x10))->operator=(tmp1);
            if (tmp1.T.Type >= 4) {
                tmp1.DropRefs();
            }
            ((GASValue *)((char *)nptprop + 0x10))->Add(fn.Env, x1);
            ((GASValue *)((char *)nptprop + 0x10))->Add(fn.Env, x2);
            ((GASPointObject *)arg)->SetProperties(&fn.Env->StringContext, nptprop);
            fn.Result->SetAsObject(arg);
            if (x2.T.Type >= 4) {
                x2.DropRefs();
            }
            if (x1.T.Type >= 4) {
                x1.DropRefs();
            }
            if (*(unsigned char *)((char *)nptprop + 0x10) >= 4) {
                ((GASValue *)((char *)nptprop + 0x10))->DropRefs();
            }
            if (nptprop[0].T.Type >= 4) {
                ((GASValue *)nptprop)->DropRefs();
            }
            if (arg) {
                arg->pRefCountImpl->pRelease(arg, 0);
            }
            if (*(unsigned char *)((char *)ptprop + 0x10) >= 4) {
                ((GASValue *)((char *)ptprop + 0x10))->DropRefs();
            }
            if (ptprop[0].T.Type >= 4) {
                ((GASValue *)ptprop)->DropRefs();
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EAA20, size 0x37C, line 404. Compiles, but does not match the original code.
void GASMatrixProto::DeltaTransformPoint(const GASFnCall &fn) {
    GASMatrixProto *c1 = static_cast<GASMatrixProto *>(fn.ThisPtr);
    GASObject *arg;
    if (c1 && fn.NArgs > 0) {
        GASValue &t1 = fn.Arg(0);
        GASObject *t2 = t1.ToObject();
        arg = t2;
        if (t2->GetObjectType() == 14) {
            GMatrix2D m;
            m = GASMatrixObject::GetMatrix((GASEnvironment *)c1);
            GASValue ptprop[2];
            ptprop[0].T.Type = 0;
            *(unsigned char *)((char *)ptprop + 0x10) = 0;
            ((GASPointObject *)arg)->GetProperties(&fn.Env->StringContext, ptprop);
            void *t3 = GMemory::Alloc(48);
            if (t3) {
                ((GASMatrixObject *)t3)->RefCount = 0x56471e89;
                ((GASMatrixObject *)t3)->pRefCountImpl = (GRefCountImpl *)0x9fe1234a;
            }
            arg = (GASObject *)t3;
            if (t3) {
                arg = (GASObject *)__ct__14GASPointObjectFP14GASEnvironment(t3, fn.Env);
            }
            GASValue nptprop[2];
            nptprop[0].T.Type = 0;
            *(unsigned char *)((char *)nptprop + 0x10) = 0;
            GASValue x1;
            x1.T.Type = 3;
            x1.NV.NumberValue = m.M_[0][0];
            GASEnvironment *t4 = fn.Env;
            double t6 = x1.ToNumber(t4) * ((GASValue *)ptprop)->ToNumber(t4);
            if (x1.T.Type >= 4) {
                x1.DropRefs();
            }
            x1.T.Type = 3;
            x1.NV.NumberValue = t6;
            GASValue tmp3;
            tmp3.T.Type = 3;
            tmp3.NV.NumberValue = m.M_[0][1];
            ((GASValue *)nptprop)->operator=(tmp3);
            if (tmp3.T.Type >= 4) {
                tmp3.DropRefs();
            }
            GASEnvironment *t7 = fn.Env;
            ((GASValue *)((char *)ptprop + 0x10))->ToNumber(t7);
            ((GASValue *)nptprop)->ToNumber(t7);
            if (nptprop[0].T.Type >= 4) {
                ((GASValue *)nptprop)->DropRefs();
            }
            nptprop[0].T.Type = 3;
            ((GASValue *)nptprop)->Add(fn.Env, x1);
            GASValue tmp2;
            tmp2.T.Type = 3;
            tmp2.NV.NumberValue = m.M_[1][0];
            x1.operator=(tmp2);
            if (tmp2.T.Type >= 4) {
                tmp2.DropRefs();
            }
            GASEnvironment *t8 = fn.Env;
            double t10 = x1.ToNumber(t8) * ((GASValue *)ptprop)->ToNumber(t8);
            if (x1.T.Type >= 4) {
                x1.DropRefs();
            }
            x1.T.Type = 3;
            x1.NV.NumberValue = t10;
            GASValue tmp1;
            tmp1.T.Type = 3;
            tmp1.NV.NumberValue = m.M_[1][1];
            ((GASValue *)((char *)nptprop + 0x10))->operator=(tmp1);
            if (tmp1.T.Type >= 4) {
                tmp1.DropRefs();
            }
            GASEnvironment *t11 = fn.Env;
            ((GASValue *)((char *)ptprop + 0x10))->ToNumber(t11);
            ((GASValue *)((char *)nptprop + 0x10))->ToNumber(t11);
            if (*(unsigned char *)((char *)nptprop + 0x10) >= 4) {
                ((GASValue *)((char *)nptprop + 0x10))->DropRefs();
            }
            *(unsigned char *)((char *)nptprop + 0x10) = 3;
            ((GASValue *)((char *)nptprop + 0x10))->Add(fn.Env, x1);
            ((GASPointObject *)arg)->SetProperties(&fn.Env->StringContext, nptprop);
            fn.Result->SetAsObject(arg);
            if (x1.T.Type >= 4) {
                x1.DropRefs();
            }
            if (*(unsigned char *)((char *)nptprop + 0x10) >= 4) {
                ((GASValue *)((char *)nptprop + 0x10))->DropRefs();
            }
            if (nptprop[0].T.Type >= 4) {
                ((GASValue *)nptprop)->DropRefs();
            }
            if (arg) {
                arg->pRefCountImpl->pRelease(arg, 0);
            }
            if (*(unsigned char *)((char *)ptprop + 0x10) >= 4) {
                ((GASValue *)((char *)ptprop + 0x10))->DropRefs();
            }
            if (ptprop[0].T.Type >= 4) {
                ((GASValue *)ptprop)->DropRefs();
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EADA0, size 0x2F4, line 468. Compiles, but does not match the original code.
extern const GASNameFunction GASArrayFunctionTable[];
extern const GASNameFunction GAS_AsBcFunctionTable[];
extern const GASNameFunction GAS_BooleanFunctionTable[];
extern const GASNameFunction GAS_ButtonFunctionTable[];
extern const GASNameFunction GAS_ColorFunctionTable[];
extern const GASNameFunction GAS_DateFunctionTable[];
extern const GASNameFunction GAS_FunctionObjectTable[];
extern const GASNameFunction GAS_MatrixFunctionTable[];
extern const GASNameFunction GAS_MouseFunctionTable[];
extern const GASNameFunction GAS_MovieClipLoaderFuncTable[];
extern const GASNameFunction GAS_SoundFunctionTable[];
extern const GASNameFunction GAS_StringFunctionTable[];
extern const GASNameFunction GAS_TextFieldExtFunctionTable[];
extern const GASNameFunction GAS_TextFieldFunctionTable[];
extern const GASNameFunction GAS_TextFormatFunctionTable[];
extern const GASNameFunction GFx_BitmapDataFunctionTable[];
extern const GASNameFunction GFx_StageFunctionTable[];
extern const GASNameFunction MovieClipFunctionTable[];
extern const GASNameFunction NumberFunctionTable[];
GASMatrixProto::GASMatrixProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASMatrixObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_MatrixFunctionTable, prototype);
}
#endif

// 0x804EB0A0, size 0xBC, TODO: __dt__48GASPrototype<15GASMatrixObject,14GASEnvironment>Fv
// 0x804EB160, size 0xB0, TODO: __dt__15GASMatrixObjectFv
// 0x804EB210, size 0x494, TODO: GlobalCtor__14GASMatrixProtoFRC9GASFnCall
// 0x804EB6B0, size 0xA4
#pragma dont_inline on
void emit_2(GASMatrixProto *p) { p->GASMatrixProto::~GASMatrixProto(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804EB760, size 0x104
#pragma dont_inline on
void emit_3(const GASPrototype<GASMatrixObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASMatrixObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x804EB870, size 0x300
#pragma dont_inline on
void emit_4(GASPrototype<GASMatrixObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASMatrixObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x804EBB70, size 0x260
#pragma dont_inline on
void emit_5(GASPrototype<GASMatrixObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASMatrixObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x804EBDD0, size 0xC
#pragma dont_inline on
void emit_6(GASPrototype<GASMatrixObject, GASEnvironment> *p) { p->GASPrototype<GASMatrixObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804EBDE0, size 0x14
#pragma dont_inline on
void emit_7(GASPrototype<GASMatrixObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASMatrixObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x804EBE00, size 0x8, line 59
GASObjectInterface::ObjectType GASMatrixObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)13;
}

// 0x804EBE10, size 0x8, TODO: @16@__dt__15GASMatrixObjectFv
// 0x804EBE20, size 0x8, TODO: @16@__dt__48GASPrototype<15GASMatrixObject,14GASEnvironment>Fv
// 0x804EBE30, size 0x8, TODO: @16@AddInterface__48GASPrototype<15GASMatrixObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804EBE40, size 0x8, TODO: @16@GetMemberRaw__48GASPrototype<15GASMatrixObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804EBE50, size 0x8, TODO: @16@GetMember__48GASPrototype<15GASMatrixObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804EBE60, size 0x8, TODO: @16@GetObjectType__15GASMatrixObjectCFv
// 0x804EBE70, size 0x8, TODO: @16@__dt__14GASMatrixProtoFv
