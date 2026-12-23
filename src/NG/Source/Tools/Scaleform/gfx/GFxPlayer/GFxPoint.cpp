// GFxPoint.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern GASValue GFxPoint_DefaultParams[2];
extern "C" int __vt__14GASPointObject[];
extern "C" int __vt__20GASPointCtorFunction[];
#ifdef NON_MATCHING
struct VObj_C_31_C2B4 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(GASStringContext *, GASStringNodeHolder *, void *, int *); };
struct VObj_C_31_74CB { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(GASStringContext *, GASStringNodeHolder *, GASValue *, int *); };
struct VObj_C_32_6257 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(GASStringContext *, GASStringNodeHolder *, void *); };
struct VObj_C_32_DD38 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(GASStringContext *, GASStringNodeHolder *, GASValue *); };
extern GASValue GFxPoint_NanParams[2];
namespace GASNumberUtil { double NaN(); }
extern "C" void *__ct__14GASPointObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__8GASValueFRC8GASValue(void *, void *);
extern "C" int __vt__13GASPointProto[];

extern "C" double sqrt(double);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x80523110, size 0x88, line 39. Compiles, but does not match the original code.
void GFxObject_GetPointProperties(GASEnvironment *a0, GASObject *pobj, GASValue *params) {
    ((VObj_C_32_DD38 *)pobj)->f32(&a0->StringContext, &a0->StringContext.pContext->Builtins[108], params);
    ((VObj_C_32_6257 *)pobj)->f32(&a0->StringContext, &a0->StringContext.pContext->Builtins[109], (void *)((char *)params + 0x10));
}
#endif

#ifdef NON_MATCHING
// 0x805231A0, size 0xF4, line 46. Compiles, but does not match the original code.
void GFxObject_GetPointProperties(GASEnvironment *penv, GASObject *pobj, GPoint<double> &pt) {
    GASValue params[2];
    params[0].T.Type = 0;
    *(unsigned char *)((char *)params + 0x10) = 0;
    ((VObj_C_32_DD38 *)pobj)->f32(&penv->StringContext, &penv->StringContext.pContext->Builtins[108], params);
    ((VObj_C_32_6257 *)pobj)->f32(&penv->StringContext, &penv->StringContext.pContext->Builtins[109], (void *)((char *)params + 0x10));
    double t1 = ((GASValue *)((char *)params + 0x10))->ToNumber(penv);
    pt.x = ((GASValue *)params)->ToNumber(penv);
    pt.y = t1;
    if (*(unsigned char *)((char *)params + 0x10) >= 4) {
        ((GASValue *)((char *)params + 0x10))->DropRefs();
    }
    if (params[0].T.Type >= 4) {
        ((GASValue *)params)->DropRefs();
    }
}
#endif

// 0x805232A0, size 0xB4, line 58
GASPointObject::GASPointObject(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    {
        GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)14);
        this->Set__proto__(&penv->StringContext, tmp1.pObject);
    }
    this->SetProperties(&penv->StringContext, GFxPoint_DefaultParams);
}

// 0x80523360, size 0x94, TODO: GetMember__14GASPointObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x80523400, size 0x80, line 99
void GASPointObject::GetProperties(GASStringContext *psc, GASValue *params) {
    this->GetMemberRaw(psc, *(const GASString *)&psc->pContext->Builtins[108], params);
    this->GetMemberRaw(psc, *(const GASString *)&psc->pContext->Builtins[109], (GASValue *)((char *)params + 0x10));
}

#ifdef NON_MATCHING
// 0x80523480, size 0xF0, line 106. Compiles, but does not match the original code.
void GASPointObject::GetProperties(GASEnvironment *penv, GPoint<double> &pt) {
    GASValue params[2];
    params[0].T.Type = 0;
    *(unsigned char *)((char *)params + 0x10) = 0;
    ((VObj_C_32_DD38 *)this)->f32(&penv->StringContext, &penv->StringContext.pContext->Builtins[108], params);
    ((VObj_C_32_6257 *)this)->f32(&penv->StringContext, &penv->StringContext.pContext->Builtins[109], (void *)((char *)params + 0x10));
    double t1 = ((GASValue *)((char *)params + 0x10))->ToNumber(penv);
    pt.x = ((GASValue *)params)->ToNumber(penv);
    pt.y = t1;
    if (*(unsigned char *)((char *)params + 0x10) >= 4) {
        ((GASValue *)((char *)params + 0x10))->DropRefs();
    }
    if (params[0].T.Type >= 4) {
        ((GASValue *)params)->DropRefs();
    }
}
#endif

// 0x80523570, size 0x9C, line 118
void GASPointObject::SetProperties(GASStringContext *psc, const GASValue *params) {
    int tmp2;
    *((unsigned char *)&tmp2) = 0;
    this->SetMemberRaw(psc, *(const GASString *)&psc->pContext->Builtins[108], *params, *(const GASPropFlags *)&tmp2);
    int tmp1;
    *((unsigned char *)&tmp1) = 0;
    this->SetMemberRaw(psc, *(const GASString *)&psc->pContext->Builtins[109], *(const GASValue *)((char *)params + 0x10), *(const GASPropFlags *)&tmp1);
}

#ifdef NON_MATCHING
// 0x80523610, size 0xE4, line 125. Compiles, but does not match the original code.
void GASPointObject::SetProperties(GASEnvironment *a0, const GPoint<double> &pt) {
    {
        GASValue tmp4(pt.x);
        GASPropFlags loc_c;
        loc_c.Flags = 0;
        this->SetMemberRaw(&a0->StringContext, *(const GASString *)&a0->StringContext.pContext->Builtins[108], tmp4, loc_c);
    }
    GASValue tmp3(pt.y);
    GASPropFlags loc_8;
    loc_8.Flags = 0;
    this->SetMemberRaw(&a0->StringContext, *(const GASString *)&a0->StringContext.pContext->Builtins[109], tmp3, loc_8);
}
#endif

#ifdef NON_MATCHING
// 0x80523700, size 0x364, line 150. Compiles, but does not match the original code.
GASPointProto::GASPointProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : GASPrototype<GASPointObject, GASEnvironment>(psc, pprototype, constructor) {
    const GASNameFunction *v16 = GASPointProto::FunctionTable;
    while (v16->Name) {
        this->GASObject::SetMemberRaw(psc, psc->CreateConstString(v16->Name), GASValue(GASFunctionRef(*new GASFunctionObject(psc, pprototype, (void (*)(const GASFnCall &))v16->Function))), GASPropFlags(6));
        v16 = (const GASNameFunction *)((char *)v16 + 0x8);
    }
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("length"), GASValue(0.0), GASPropFlags(2));
}
#endif

// 0x80523A70, size 0xBC, TODO: __dt__47GASPrototype<14GASPointObject,14GASEnvironment>Fv
// 0x80523B30, size 0xB0, TODO: __dt__14GASPointObjectFv
#ifdef NON_MATCHING
// 0x80523BE0, size 0x184, line 168. Compiles, but does not match the original code.
void GASPointProto::GlobalCtor(const GASFnCall &fn) {
    GASPointObject *v3 = new GASPointObject(fn.Env);
    fn.Result->SetAsObject((GASObject *)v3);
    if (fn.NArgs > 0) {
        GASValue params[2];
        params[0].T.Type = 0;
        *(unsigned char *)((char *)params + 0x10) = 0;
        ((GASValue *)params)->operator=(fn.Arg(0));
        if (fn.NArgs > 1) {
            ((GASValue *)((char *)params + 0x10))->operator=(fn.Arg(1));
        }
        GASEnvironment *t2 = fn.Env;
        int tmp1;
        *((unsigned char *)&tmp1) = 0;
        ((VObj_C_31_74CB *)v3)->f31(&t2->StringContext, &t2->StringContext.pContext->Builtins[108], params, &tmp1);
        int tmp2;
        *((unsigned char *)&tmp2) = 0;
        ((VObj_C_31_C2B4 *)v3)->f31(&t2->StringContext, &t2->StringContext.pContext->Builtins[109], (void *)((char *)params + 0x10), &tmp2);
        if (*(unsigned char *)((char *)params + 0x10) >= 4) {
            ((GASValue *)((char *)params + 0x10))->DropRefs();
        }
        if (params[0].T.Type >= 4) {
            ((GASValue *)params)->DropRefs();
        }
    }
    if (v3) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v3 + 0x4) + 0x4))(v3, 0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80523D70, size 0x374, line 190. Compiles, but does not match the original code.
void GASPointProto::Add(const GASFnCall &fn) {
    void *t1 = GRefCountBaseImpl::operator new(48);
    void *v11 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v11 = __ct__14GASPointObjectFP14GASEnvironment(t1, t2);
    }
    bool set = false;
    if (fn.NArgs > 0) {
        GASValue &t3 = fn.Arg(0);
        GASObject *t4 = t3.ToObject();
        GASObject *p = t4;
        if (t4) {
            GASPointProto *c1 = static_cast<GASPointProto *>(fn.ThisPtr);
            GASEnvironment *t5 = fn.Env;
            {
                GASValue tmp9;
                tmp9.T.Type = 0;
                {
                    GASValue tmp10;
                    tmp10.T.Type = 0;
                    c1->GetMemberRaw(&t5->StringContext, *(const GASString *)&t5->StringContext.pContext->Builtins[108], &tmp9);
                    c1->GetMemberRaw(&t5->StringContext, *(const GASString *)&t5->StringContext.pContext->Builtins[109], &tmp10);
                    tmp10.ToNumber(t5);
                    tmp9.ToNumber(t5);
                }
            }
            GASEnvironment *t6 = fn.Env;
            {
                GASValue tmp7;
                tmp7.T.Type = 0;
                {
                    GASValue tmp8;
                    tmp8.T.Type = 0;
                    p->GetMemberRaw(&t6->StringContext, *(const GASString *)&t6->StringContext.pContext->Builtins[108], &tmp7);
                    p->GetMemberRaw(&t6->StringContext, *(const GASString *)&t6->StringContext.pContext->Builtins[109], &tmp8);
                    tmp8.ToNumber(t6);
                    tmp7.ToNumber(t6);
                }
            }
            GASEnvironment *t7 = fn.Env;
            {
                GASValue tmp5;
                tmp5.T.Type = 3;
                int tmp3;
                *((unsigned char *)&tmp3) = 0;
                ((GASObject *)v11)->SetMemberRaw(&t7->StringContext, *(const GASString *)&t7->StringContext.pContext->Builtins[108], tmp5, *(const GASPropFlags *)&tmp3);
            }
            {
                GASValue tmp6;
                tmp6.T.Type = 3;
                int tmp4;
                *((unsigned char *)&tmp4) = 0;
                ((GASObject *)v11)->SetMemberRaw(&t7->StringContext, *(const GASString *)&t7->StringContext.pContext->Builtins[109], tmp6, *(const GASPropFlags *)&tmp4);
            }
            set = true;
        }
    }
    if (!set) {
        GASEnvironment *t8 = fn.Env;
        int tmp1;
        *((unsigned char *)&tmp1) = 0;
        ((GASObject *)v11)->SetMemberRaw(&t8->StringContext, *(const GASString *)&t8->StringContext.pContext->Builtins[108], GFxPoint_NanParams[0], *(const GASPropFlags *)&tmp1);
        int tmp2;
        *((unsigned char *)&tmp2) = 0;
        ((GASObject *)v11)->SetMemberRaw(&t8->StringContext, *(const GASString *)&t8->StringContext.pContext->Builtins[109], *(const GASValue *)((char *)GFxPoint_NanParams + 0x10), *(const GASPropFlags *)&tmp2);
    }
    fn.Result->SetAsObject((GASObject *)v11);
    if (v11) {
        ((GASObject *)v11)->Release(0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805240F0, size 0x188, line 223. Compiles, but does not match the original code.
void GASPointProto::Clone(const GASFnCall &fn) {
    GASPointObject *pthis = static_cast<GASPointObject *>(fn.ThisPtr);
    GPtr<GASPointObject> v3 = *new GASPointObject(fn.Env);
    GASEnvironment *t2 = fn.Env;
    GASValue params[2];
    params[0].T.Type = 0;
    *(unsigned char *)((char *)params + 0x10) = 0;
    pthis->GetMemberRaw(&t2->StringContext, t2->StringContext.GetBuiltin((GASBuiltinType)108), params);
    pthis->GetMemberRaw(&t2->StringContext, t2->StringContext.GetBuiltin((GASBuiltinType)109), (GASValue *)((char *)params + 0x10));
    ((GASPointObject *)v3.GetPtr())->SetMemberRaw(&t2->StringContext, t2->StringContext.GetBuiltin((GASBuiltinType)108), params[0], GASPropFlags(0));
    GASPropFlags loc_c(0);
    ((GASPointObject *)v3.GetPtr())->SetMemberRaw(&t2->StringContext, t2->StringContext.GetBuiltin((GASBuiltinType)109), *(const GASValue *)((char *)params + 0x10), loc_c);
    fn.Result->SetAsObject((GASObject *)v3.GetPtr());
    if (*(unsigned char *)((char *)params + 0x10) >= 4) {
        ((GASValue *)((char *)params + 0x10))->DropRefs();
    }
    if (params[0].T.Type >= 4) {
        ((GASValue *)params)->DropRefs();
    }
}
#endif

#ifdef NON_MATCHING
// 0x80524280, size 0x218, line 242. Compiles, but does not match the original code.
void GASPointProto::Equals(const GASFnCall &fn) {
    bool ret = false;
    if (fn.NArgs > 0) {
        GASValue &t1 = fn.Arg(0);
        GASObject *t2 = t1.ToObject();
        GASObject *p = t2;
        if (t2) {
            if (t2->GetObjectType() == 14) {
                GASObjectInterface *v5 = fn.ThisPtr;
                if (v5) {
                    v5 = (GASObjectInterface *)((char *)v5 + -0x10);
                }
                GASEnvironment *t3 = fn.Env;
                GASValue tmp3;
                tmp3.T.Type = 0;
                GASValue tmp4;
                tmp4.T.Type = 0;
                ((VObj_C_32_DD38 *)v5)->f32(&t3->StringContext, &t3->StringContext.pContext->Builtins[108], &tmp3);
                ((VObj_C_32_DD38 *)v5)->f32(&t3->StringContext, &t3->StringContext.pContext->Builtins[109], &tmp4);
                double t4 = tmp4.ToNumber(t3);
                double t5 = tmp3.ToNumber(t3);
                if (tmp4.T.Type >= 4) {
                    tmp4.DropRefs();
                }
                if (tmp3.T.Type >= 4) {
                    tmp3.DropRefs();
                }
                GASEnvironment *t6 = fn.Env;
                GASValue tmp1;
                tmp1.T.Type = 0;
                GASValue tmp2;
                tmp2.T.Type = 0;
                p->GetMemberRaw(&t6->StringContext, *(const GASString *)&t6->StringContext.pContext->Builtins[108], &tmp1);
                p->GetMemberRaw(&t6->StringContext, *(const GASString *)&t6->StringContext.pContext->Builtins[109], &tmp2);
                double t7 = tmp2.ToNumber(t6);
                double t8 = tmp1.ToNumber(t6);
                if (tmp2.T.Type >= 4) {
                    tmp2.DropRefs();
                }
                if (tmp1.T.Type >= 4) {
                    tmp1.DropRefs();
                }
                ret = false;
                if (t5 == t8 && t4 == t7) {
                    ret = true;
                }
            }
        }
    }
    fn.Result->SetBool(ret);
}
#endif

// 0x805244A0, size 0x2A8, TODO: Normalize__13GASPointProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x80524750, size 0x25C, line 293. Compiles, but does not match the original code.
void GASPointProto::Offset(const GASFnCall &fn) {
    GASPointObject *pthis = static_cast<GASPointObject *>(fn.ThisPtr);
    GASValue dy;
    GASValue dx;
    dx.T.Type = 0;
    dy.T.Type = 0;
    if (fn.NArgs > 0) {
        dx.operator=(fn.Arg(0));
        if (fn.NArgs > 1) {
            dy.operator=(fn.Arg(1));
        }
    }
    GASEnvironment *t1 = fn.Env;
    GASValue tmp5;
    tmp5.T.Type = 0;
    GASValue tmp6;
    tmp6.T.Type = 0;
    pthis->GetMemberRaw(&t1->StringContext, *(const GASString *)&t1->StringContext.pContext->Builtins[108], &tmp5);
    pthis->GetMemberRaw(&t1->StringContext, *(const GASString *)&t1->StringContext.pContext->Builtins[109], &tmp6);
    tmp6.ToNumber(t1);
    tmp5.ToNumber(t1);
    if (tmp6.T.Type >= 4) {
        tmp6.DropRefs();
    }
    if (tmp5.T.Type >= 4) {
        tmp5.DropRefs();
    }
    dy.ToNumber(fn.Env);
    dx.ToNumber(fn.Env);
    GASEnvironment *t2 = fn.Env;
    GASValue tmp3;
    tmp3.T.Type = 3;
    int tmp1;
    *((unsigned char *)&tmp1) = 0;
    pthis->SetMemberRaw(&t2->StringContext, *(const GASString *)&t2->StringContext.pContext->Builtins[108], tmp3, *(const GASPropFlags *)&tmp1);
    if (tmp3.T.Type >= 4) {
        tmp3.DropRefs();
    }
    GASValue tmp4;
    tmp4.T.Type = 3;
    int tmp2;
    *((unsigned char *)&tmp2) = 0;
    pthis->SetMemberRaw(&t2->StringContext, *(const GASString *)&t2->StringContext.pContext->Builtins[109], tmp4, *(const GASPropFlags *)&tmp2);
    if (tmp4.T.Type >= 4) {
        tmp4.DropRefs();
    }
    if (dy.T.Type >= 4) {
        dy.DropRefs();
    }
    if (dx.T.Type >= 4) {
        dx.DropRefs();
    }
}
#endif

#ifdef NON_MATCHING
// 0x805249B0, size 0x378, line 316. Compiles, but does not match the original code.
void GASPointProto::Subtract(const GASFnCall &fn) {
    void *t1 = GRefCountBaseImpl::operator new(48);
    void *v11 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v11 = __ct__14GASPointObjectFP14GASEnvironment(t1, t2);
    }
    bool set = false;
    if (fn.NArgs > 0) {
        GASValue &t3 = fn.Arg(0);
        GASObject *t4 = t3.ToObject();
        GASObject *p = t4;
        if (t4) {
            GASPointProto *c1 = static_cast<GASPointProto *>(fn.ThisPtr);
            GASEnvironment *t5 = fn.Env;
            {
                GASValue tmp9;
                tmp9.T.Type = 0;
                {
                    GASValue tmp10;
                    tmp10.T.Type = 0;
                    c1->GetMemberRaw(&t5->StringContext, *(const GASString *)&t5->StringContext.pContext->Builtins[108], &tmp9);
                    c1->GetMemberRaw(&t5->StringContext, *(const GASString *)&t5->StringContext.pContext->Builtins[109], &tmp10);
                    tmp10.ToNumber(t5);
                    tmp9.ToNumber(t5);
                }
            }
            GASEnvironment *t6 = fn.Env;
            {
                GASValue tmp7;
                tmp7.T.Type = 0;
                {
                    GASValue tmp8;
                    tmp8.T.Type = 0;
                    p->GetMemberRaw(&t6->StringContext, *(const GASString *)&t6->StringContext.pContext->Builtins[108], &tmp7);
                    p->GetMemberRaw(&t6->StringContext, *(const GASString *)&t6->StringContext.pContext->Builtins[109], &tmp8);
                    tmp8.ToNumber(t6);
                    tmp7.ToNumber(t6);
                }
            }
            GASEnvironment *t7 = fn.Env;
            {
                GASValue tmp5;
                tmp5.T.Type = 3;
                int tmp3;
                *((unsigned char *)&tmp3) = 0;
                ((GASObject *)v11)->SetMemberRaw(&t7->StringContext, *(const GASString *)&t7->StringContext.pContext->Builtins[108], tmp5, *(const GASPropFlags *)&tmp3);
            }
            {
                GASValue tmp6;
                tmp6.T.Type = 3;
                int tmp4;
                *((unsigned char *)&tmp4) = 0;
                ((GASObject *)v11)->SetMemberRaw(&t7->StringContext, *(const GASString *)&t7->StringContext.pContext->Builtins[109], tmp6, *(const GASPropFlags *)&tmp4);
            }
            set = true;
        }
    }
    if (!set) {
        GASEnvironment *t8 = fn.Env;
        int tmp1;
        *((unsigned char *)&tmp1) = 0;
        ((GASObject *)v11)->SetMemberRaw(&t8->StringContext, *(const GASString *)&t8->StringContext.pContext->Builtins[108], GFxPoint_NanParams[0], *(const GASPropFlags *)&tmp1);
        int tmp2;
        *((unsigned char *)&tmp2) = 0;
        ((GASObject *)v11)->SetMemberRaw(&t8->StringContext, *(const GASString *)&t8->StringContext.pContext->Builtins[109], *(const GASValue *)((char *)GFxPoint_NanParams + 0x10), *(const GASPropFlags *)&tmp2);
    }
    fn.Result->SetAsObject((GASObject *)v11);
    if (v11) {
        ((GASObject *)v11)->Release(0);
    }
}
#endif

// 0x80524D30, size 0x200, TODO: ToString__13GASPointProtoFRC9GASFnCall
// 0x80524F30, size 0x12C, line 389
GASPointCtorFunction::GASPointCtorFunction(GASStringContext *psc) : GASFunctionObject(GASPointProto::GlobalCtor) {
    const GASNameFunction *v5 = GASPointCtorFunction::StaticFunctionTable;
    while (v5->Name) {
        {
            GASValue tmp4((void (*)(const GASFnCall &))v5->Function);
            GASPropFlags loc_8;
            loc_8.Flags = 7;
            this->SetConstMemberRaw(psc, v5->Name, tmp4, loc_8);
        }
        v5 = (const GASNameFunction *)((char *)v5 + 0x8);
    }
}

#ifdef NON_MATCHING
// 0x80525060, size 0x3C4, line 402. Compiles, but does not match the original code.
void GASPointCtorFunction::Distance(const GASFnCall &fn) {
    double t1 = GASNumberUtil::NaN();
    GASValue *t2 = fn.Result;
    if (t2->T.Type >= 4) {
        t2->DropRefs();
    }
    t2->T.Type = 3;
    t2->NV.NumberValue = t1;
    if (fn.NArgs > 1) {
        GASValue &t3 = fn.Arg(0);
        GASObject *p1 = t3.ToObject();
        GASValue &t4 = fn.Arg(1);
        GASObject *t5 = t4.ToObject();
        GASObject *p2 = t5;
        if (p1 && t5) {
            if (p1->GetObjectType() != 14) {
                if (p2->GetObjectType() != 14) {
                    GASValue *t6 = fn.Result;
                    t6->DropRefs();
                    t6->T.Type = 0;
                    return;
                }
            }
            GASValue o1[2];
            GASValue o2[2];
            o1[0].T.Type = 0;
            *(unsigned char *)((char *)o1 + 0x10) = 0;
            o2[0].T.Type = 0;
            *(unsigned char *)((char *)o2 + 0x10) = 0;
            GASEnvironment *t7 = fn.Env;
            p1->GetMemberRaw(&t7->StringContext, t7->StringContext.GetBuiltin((GASBuiltinType)108), o1);
            p1->GetMemberRaw(&t7->StringContext, t7->StringContext.GetBuiltin((GASBuiltinType)109), (GASValue *)((char *)o1 + 0x10));
            GASEnvironment *t8 = fn.Env;
            p2->GetMemberRaw(&t8->StringContext, t8->StringContext.GetBuiltin((GASBuiltinType)108), o2);
            p2->GetMemberRaw(&t8->StringContext, t8->StringContext.GetBuiltin((GASBuiltinType)109), (GASValue *)((char *)o2 + 0x10));
            GASValue xd(*(const GASValue *)(o2));
            GASEnvironment *t9 = fn.Env;
            double t11 = xd.ToNumber(t9) - ((GASValue *)o1)->ToNumber(t9);
            if (xd.T.Type >= 4) {
                xd.DropRefs();
            }
            xd.T.Type = 3;
            xd.NV.NumberValue = t11;
            GASEnvironment *t12 = fn.Env;
            double t14 = xd.ToNumber(t12) * xd.ToNumber(t12);
            if (xd.T.Type >= 4) {
                xd.DropRefs();
            }
            xd.T.Type = 3;
            xd.NV.NumberValue = t14;
            GASValue yd(*(const GASValue *)((void *)((char *)o2 + 0x10)));
            GASEnvironment *t15 = fn.Env;
            double t17 = yd.ToNumber(t15) - ((GASValue *)((char *)o1 + 0x10))->ToNumber(t15);
            if (yd.T.Type >= 4) {
                yd.DropRefs();
            }
            yd.T.Type = 3;
            yd.NV.NumberValue = t17;
            GASEnvironment *t18 = fn.Env;
            double t20 = yd.ToNumber(t18) * yd.ToNumber(t18);
            if (yd.T.Type >= 4) {
                yd.DropRefs();
            }
            yd.T.Type = 3;
            yd.NV.NumberValue = t20;
            xd.Add(fn.Env, yd);
            GASEnvironment *t21 = fn.Env;
            double t22 = xd.ToNumber(t21);
            double t23 = sqrt(t22);
            GASValue tmp1;
            tmp1.T.Type = 3;
            tmp1.NV.NumberValue = t23;
            GASEnvironment *t24 = fn.Env;
            double t25 = tmp1.ToNumber(t24);
            if (tmp1.T.Type >= 4) {
                tmp1.DropRefs();
            }
            GASValue *t26 = fn.Result;
            if (t26->T.Type >= 4) {
                t26->DropRefs();
            }
            t26->T.Type = 3;
            t26->NV.NumberValue = t25;
            if (yd.T.Type >= 4) {
                yd.DropRefs();
            }
            if (xd.T.Type >= 4) {
                xd.DropRefs();
            }
            if (*(unsigned char *)((char *)o2 + 0x10) >= 4) {
                ((GASValue *)((char *)o2 + 0x10))->DropRefs();
            }
            if (o2[0].T.Type >= 4) {
                ((GASValue *)o2)->DropRefs();
            }
            if (*(unsigned char *)((char *)o1 + 0x10) >= 4) {
                ((GASValue *)((char *)o1 + 0x10))->DropRefs();
            }
            if (o1[0].T.Type >= 4) {
                ((GASValue *)o1)->DropRefs();
            }
        }
    }
}
#endif

// 0x80525430, size 0x3C8, TODO: Interpolate__20GASPointCtorFunctionFRC9GASFnCall
// 0x80525800, size 0x280, TODO: Polar__20GASPointCtorFunctionFRC9GASFnCall
// 0x80525A80, size 0x58
#pragma dont_inline on
void emit_1(GASPointCtorFunction *p) { p->GASPointCtorFunction::~GASPointCtorFunction(); }
#pragma dont_inline reset
void flush_1() {}

// 0x80525AE0, size 0xA4
#pragma dont_inline on
void emit_2(GASPointProto *p) { p->GASPointProto::~GASPointProto(); }
#pragma dont_inline reset
void flush_2() {}

// 0x80525B90, size 0x104
#pragma dont_inline on
void emit_3(const GASPrototype<GASPointObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASPointObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x80525CA0, size 0x300
#pragma dont_inline on
void emit_4(GASPrototype<GASPointObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASPointObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x80525FA0, size 0x260
#pragma dont_inline on
void emit_5(GASPrototype<GASPointObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASPointObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x80526200, size 0xC
#pragma dont_inline on
void emit_6(GASPrototype<GASPointObject, GASEnvironment> *p) { p->GASPrototype<GASPointObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_6() {}

// 0x80526210, size 0x14
#pragma dont_inline on
void emit_7(GASPrototype<GASPointObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASPointObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x80526230, size 0x8, line 51
GASObjectInterface::ObjectType GASPointObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)14;
}

// 0x80526240, size 0xC4, TODO: __sinit_\GFxPoint_cpp
// 0x80526310, size 0x8, TODO: @16@GetMember__14GASPointObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x80526320, size 0x8, TODO: @16@__dt__14GASPointObjectFv
// 0x80526330, size 0x8, TODO: @16@__dt__47GASPrototype<14GASPointObject,14GASEnvironment>Fv
// 0x80526340, size 0x8, TODO: @16@AddInterface__47GASPrototype<14GASPointObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x80526350, size 0x8, TODO: @16@GetMemberRaw__47GASPrototype<14GASPointObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x80526360, size 0x8, TODO: @16@GetMember__47GASPrototype<14GASPointObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x80526370, size 0x8, TODO: @16@GetObjectType__14GASPointObjectCFv
// 0x80526380, size 0x8, TODO: @16@__dt__13GASPointProtoFv
// 0x80526390, size 0x8, TODO: @16@__dt__20GASPointCtorFunctionFv
