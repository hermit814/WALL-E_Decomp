// GFxRectangle.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern GASValue GFxRectangle_DefaultParams[4];
extern "C" void *__ct__14GASPointObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__8GASValueFP9GASObject(void *, void *);
extern "C" int __vt__18GASRectangleObject[];
#ifdef NON_MATCHING
struct VObj_0_10_CB3B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(GASStringContext *, int *, void *, int *); };
struct VObj_0_10_AC4A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(GASStringContext *, int *, GASValue *, int *); };
struct VObj_0_11_AB76 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(GASStringContext *, int *, void *); };
struct VObj_0_11_B9B7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(GASStringContext *, int *, GASValue *); };
extern "C" void *__ct__18GASRectangleObjectFP14GASEnvironment(void *, void *);
extern "C" int __vt__17GASRectangleProto[];

#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x80526560, size 0xD4, line 71
GASValue GFxRectangle_ComputeTopLeft(GASEnvironment *penv, GRect<double> r) {
    GPoint<double> tmp1;
    void *t1 = GMemory::Alloc(48);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *t2 = t1;
    if (t2) {
        t2 = __ct__14GASPointObjectFP14GASEnvironment(t2, penv);
    }
    double t3 = (double)r.Top;
    tmp1.x = r.Left;
    tmp1.y = t3;
    ((GASPointObject *)t2)->SetProperties(penv, tmp1);
    GASValue ret_ = GASValue((GASObject *)t2);
    if (t2) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x4))(t2, 0);
    }
    return ret_;
}

#ifdef NON_MATCHING
// 0x80526640, size 0xD4, line 82. Compiles, but does not match the original code.
GASValue GFxRectangle_ComputeBottomRight(GASEnvironment *penv, GRect<double> r) {
    GPoint<double> tmp1;
    void *t1 = GMemory::Alloc(48);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v2;
    if (t1) {
        void *t2 = __ct__14GASPointObjectFP14GASEnvironment(t1, penv);
        v2 = t2;
    } else {
        v2 = t1;
    }
    double t3 = r.Bottom;
    tmp1.x = r.Right;
    tmp1.y = t3;
    ((GASPointObject *)v2)->SetProperties(penv, tmp1);
    GASValue ret_ = GASValue((GASObject *)(v2));
    if (v2) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v2 + 0x4) + 0x4))(v2, 0);
    }
    return ret_;
}
#endif

// 0x80526720, size 0xE4, line 93
GASValue GFxRectangle_ComputeSize(GASEnvironment *penv, GRect<double> r) {
    GASPointObject *v2 = new GASPointObject(penv);
    GPoint<double> tmp1;
    tmp1.y = r.Bottom - r.Top;
    tmp1.x = r.Right - r.Left;
    ((GASPointObject *)v2)->SetProperties(penv, tmp1);
    GASValue ret_ = GASValue((GASObject *)(v2));
    if (v2) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v2 + 0x4) + 0x4))(v2, 0);
    }
    return ret_;
}

// 0x80526810, size 0xB4, line 146
GASRectangleObject::GASRectangleObject(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    {
        GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)15);
        this->Set__proto__(&penv->StringContext, tmp1.pObject);
    }
    this->SetProperties(&penv->StringContext, GFxRectangle_DefaultParams);
}

// 0x805268D0, size 0x340, TODO: GetMember__18GASRectangleObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x80526C10, size 0x314, TODO: SetMember__18GASRectangleObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
#ifdef NON_MATCHING
// 0x80526F30, size 0x308, line 294. Compiles, but does not match the original code.
void GASRectangleObject::GetProperties(GASEnvironment *penv, GRect<double> &r) {
    GASValue params[4];
    params[0].T.Type = 0;
    *(unsigned char *)((char *)params + 0x10) = 0;
    *(unsigned char *)((char *)params + 0x20) = 0;
    *(unsigned char *)((char *)params + 0x30) = 0;
    {
        GASString tmp7 = penv->StringContext.CreateConstString("x");
        int tmp8[5];
        tmp8[0] = (int)tmp7.pNode;
        tmp7.pNode->RefCount++;
        this->GetMemberRaw(&penv->StringContext, *(const GASString *)tmp8, params);
        ((GASStringNode *)tmp8[0])->Release();
    }
    this->GetConstMemberRaw(&penv->StringContext, "y", (GASValue *)((char *)params + 0x10));
    this->GetConstMemberRaw(&penv->StringContext, "width", (GASValue *)((char *)params + 0x20));
    this->GetConstMemberRaw(&penv->StringContext, "height", (GASValue *)((char *)params + 0x30));
    double t1 = ((GASValue *)((char *)params + 0x30))->ToNumber(penv);
    double t2 = ((GASValue *)((char *)params + 0x20))->ToNumber(penv);
    double t3 = ((GASValue *)((char *)params + 0x10))->ToNumber(penv);
    double t4 = ((GASValue *)params)->ToNumber(penv);
    r.Left = t4;
    r.Top = t3;
    r.Right = t4 + t2;
    r.Bottom = t3 + t1;
    if (*(unsigned char *)((char *)params + 0x30) >= 4) {
        ((GASValue *)((char *)params + 0x30))->DropRefs();
    }
    if (*(unsigned char *)((char *)params + 0x20) >= 4) {
        ((GASValue *)((char *)params + 0x20))->DropRefs();
    }
    if (*(unsigned char *)((char *)params + 0x10) >= 4) {
        ((GASValue *)((char *)params + 0x10))->DropRefs();
    }
    if (params[0].T.Type >= 4) {
        ((GASValue *)params)->DropRefs();
    }
}
#endif

// 0x80527240, size 0x25C, line 311
void GASRectangleObject::SetProperties(GASStringContext *psc, const GASValue *params) {
    this->SetConstMemberRaw(psc, "x", *params);
    this->SetConstMemberRaw(psc, "y", *(const GASValue *)((char *)params + 0x10));
    this->SetConstMemberRaw(psc, "width", *(const GASValue *)((char *)params + 0x20));
    this->SetConstMemberRaw(psc, "height", *(const GASValue *)((char *)params + 0x30));
}

// 0x805274A0, size 0x300, line 319
static inline GASStringContext *SetProperties_inl1(GASEnvironment *t1) {
    return &t1->StringContext;
}
void GASRectangleObject::SetProperties(GASEnvironment *const a0, const GRect<double> &r) {
    this->SetConstMemberRaw(SetProperties_inl1(a0), "x", GASValue(r.Left));
    this->SetConstMemberRaw(SetProperties_inl1(a0), "y", GASValue(r.Top));
    this->SetConstMemberRaw(SetProperties_inl1(a0), "width", GASValue(r.Right - r.Left));
    this->SetConstMemberRaw(SetProperties_inl1(a0), "height", GASValue((double)r.Bottom - r.Top));
}

#ifdef NON_MATCHING
// 0x805277A0, size 0x608, line 354. Compiles, but does not match the original code.
GASRectangleProto::GASRectangleProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : GASPrototype<GASRectangleObject, GASEnvironment>(psc, pprototype, constructor) {
    const GASNameFunction *v34 = GASRectangleProto::FunctionTable;
    while (v34->Name) {
        this->GASObject::SetMemberRaw(psc, psc->CreateConstString(v34->Name), GASValue(GASFunctionRef(*new GASFunctionObject(psc, pprototype, (void (*)(const GASFnCall &))v34->Function))), GASPropFlags(6));
        v34 = (const GASNameFunction *)((char *)v34 + 0x8);
    }
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("left"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("top"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("right"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("bottom"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("topLeft"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("bottomRight"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("size"), GASValue(0.0), GASPropFlags(2));
}
#endif

// 0x80527DB0, size 0xBC, TODO: __dt__51GASPrototype<18GASRectangleObject,14GASEnvironment>Fv
// 0x80527E70, size 0xB0, TODO: __dt__18GASRectangleObjectFv
#ifdef NON_MATCHING
// 0x80527F20, size 0x3B8, line 378. Compiles, but does not match the original code.
void GASRectangleProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(48);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v13 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v13 = __ct__18GASRectangleObjectFP14GASEnvironment(t1, t2);
    }
    fn.Result->SetAsObject((GASObject *)v13);
    if (fn.NArgs > 0) {
        GASValue params[4];
        params[0].T.Type = 0;
        *(unsigned char *)((char *)params + 0x10) = 0;
        *(unsigned char *)((char *)params + 0x20) = 0;
        *(unsigned char *)((char *)params + 0x30) = 0;
        ((GASValue *)params)->operator=(fn.Arg(0));
        if (fn.NArgs > 1) {
            ((GASValue *)((char *)params + 0x10))->operator=(fn.Arg(1));
            if (fn.NArgs > 2) {
                ((GASValue *)((char *)params + 0x20))->operator=(fn.Arg(2));
                if (fn.NArgs > 3) {
                    ((GASValue *)((char *)params + 0x30))->operator=(fn.Arg(3));
                }
            }
        }
        GASString tmp11 = fn.Env->StringContext.CreateConstString("x");
        int tmp12;
        tmp12 = (int)tmp11.pNode;
        tmp11.pNode->RefCount++;
        int tmp4;
        *((unsigned char *)&tmp4) = 0;
        ((VObj_0_10_AC4A *)((char *)v13 + 0x10))->f10(&fn.Env->StringContext, &tmp12, params, &tmp4);
        int t3 = *(int *)((char *)tmp12 + 0xc);
        (*(int *)((char *)tmp12 + 0xc))--;
        if (!*(int *)((char *)tmp12 + 0xc)) {
            ((GASStringNode *)tmp12)->ReleaseNode();
        }
        unsigned long t4 = tmp11.pNode->RefCount;
        tmp11.pNode->RefCount--;
        if (!tmp11.pNode->RefCount) {
            tmp11.pNode->ReleaseNode();
        }
        GASString tmp9 = fn.Env->StringContext.CreateConstString("y");
        int tmp10;
        tmp10 = (int)tmp9.pNode;
        tmp9.pNode->RefCount++;
        int tmp3;
        *((unsigned char *)&tmp3) = 0;
        ((VObj_0_10_CB3B *)((char *)v13 + 0x10))->f10(&fn.Env->StringContext, &tmp10, (void *)((char *)params + 0x10), &tmp3);
        int t5 = *(int *)((char *)tmp10 + 0xc);
        (*(int *)((char *)tmp10 + 0xc))--;
        if (!*(int *)((char *)tmp10 + 0xc)) {
            ((GASStringNode *)tmp10)->ReleaseNode();
        }
        unsigned long t6 = tmp9.pNode->RefCount;
        tmp9.pNode->RefCount--;
        if (!tmp9.pNode->RefCount) {
            tmp9.pNode->ReleaseNode();
        }
        GASString tmp7 = fn.Env->StringContext.CreateConstString("width");
        int tmp8;
        tmp8 = (int)tmp7.pNode;
        tmp7.pNode->RefCount++;
        int tmp2;
        *((unsigned char *)&tmp2) = 0;
        ((VObj_0_10_CB3B *)((char *)v13 + 0x10))->f10(&fn.Env->StringContext, &tmp8, (void *)((char *)params + 0x20), &tmp2);
        int t7 = *(int *)((char *)tmp8 + 0xc);
        (*(int *)((char *)tmp8 + 0xc))--;
        if (!*(int *)((char *)tmp8 + 0xc)) {
            ((GASStringNode *)tmp8)->ReleaseNode();
        }
        unsigned long t8 = tmp7.pNode->RefCount;
        tmp7.pNode->RefCount--;
        if (!tmp7.pNode->RefCount) {
            tmp7.pNode->ReleaseNode();
        }
        GASString tmp5 = fn.Env->StringContext.CreateConstString("height");
        int tmp6;
        tmp6 = (int)tmp5.pNode;
        tmp5.pNode->RefCount++;
        int tmp1;
        *((unsigned char *)&tmp1) = 0;
        ((VObj_0_10_CB3B *)((char *)v13 + 0x10))->f10(&fn.Env->StringContext, &tmp6, (void *)((char *)params + 0x30), &tmp1);
        int t9 = *(int *)((char *)tmp6 + 0xc);
        (*(int *)((char *)tmp6 + 0xc))--;
        if (!*(int *)((char *)tmp6 + 0xc)) {
            ((GASStringNode *)tmp6)->ReleaseNode();
        }
        unsigned long t10 = tmp5.pNode->RefCount;
        tmp5.pNode->RefCount--;
        if (!tmp5.pNode->RefCount) {
            tmp5.pNode->ReleaseNode();
        }
        if (*(unsigned char *)((char *)params + 0x30) >= 4) {
            ((GASValue *)((char *)params + 0x30))->DropRefs();
        }
        if (*(unsigned char *)((char *)params + 0x20) >= 4) {
            ((GASValue *)((char *)params + 0x20))->DropRefs();
        }
        if (*(unsigned char *)((char *)params + 0x10) >= 4) {
            ((GASValue *)((char *)params + 0x10))->DropRefs();
        }
        if (params[0].T.Type >= 4) {
            ((GASValue *)params)->DropRefs();
        }
    }
    if (v13) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v13 + 0x4) + 0x4))(v13, 0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805282E0, size 0x540, line 409. Compiles, but does not match the original code.
void GASRectangleProto::Clone(const GASFnCall &fn) {
    GASRectangleProto *c1 = static_cast<GASRectangleProto *>(fn.ThisPtr);
    GPtr<GASRectangleObject> v22 = *new GASRectangleObject(fn.Env);
    GASValue params[4];
    params[0].T.Type = 0;
    *(unsigned char *)((char *)params + 0x10) = 0;
    *(unsigned char *)((char *)params + 0x20) = 0;
    *(unsigned char *)((char *)params + 0x30) = 0;
    GASEnvironment *t2 = fn.Env;
    c1->GetConstMemberRaw(&t2->StringContext, "x", params);
    c1->GetConstMemberRaw(&t2->StringContext, "y", (GASValue *)((char *)params + 0x10));
    c1->GetConstMemberRaw(&t2->StringContext, "width", (GASValue *)((char *)params + 0x20));
    c1->GetConstMemberRaw(&t2->StringContext, "height", (GASValue *)((char *)params + 0x30));
    GASEnvironment *t3 = fn.Env;
    ((GASObjectInterface *)((char *)v22.GetPtr() + 0x10))->SetConstMemberRaw(&t3->StringContext, "x", params[0]);
    ((GASObjectInterface *)((char *)v22.GetPtr() + 0x10))->SetConstMemberRaw(&t3->StringContext, "y", *(const GASValue *)((char *)params + 0x10));
    ((GASObjectInterface *)((char *)v22.GetPtr() + 0x10))->SetConstMemberRaw(&t3->StringContext, "width", *(const GASValue *)((char *)params + 0x20));
    ((GASObjectInterface *)((char *)v22.GetPtr() + 0x10))->SetConstMemberRaw(&t3->StringContext, "height", *(const GASValue *)((char *)params + 0x30));
    fn.Result->SetAsObject((GASObject *)v22.GetPtr());
    if (*(unsigned char *)((char *)params + 0x30) >= 4) {
        ((GASValue *)((char *)params + 0x30))->DropRefs();
    }
    if (*(unsigned char *)((char *)params + 0x20) >= 4) {
        ((GASValue *)((char *)params + 0x20))->DropRefs();
    }
    if (*(unsigned char *)((char *)params + 0x10) >= 4) {
        ((GASValue *)((char *)params + 0x10))->DropRefs();
    }
    if (params[0].T.Type >= 4) {
        ((GASValue *)params)->DropRefs();
    }
}
#endif

// 0x80528820, size 0x178, TODO: Contains__17GASRectangleProtoFRC9GASFnCall
// 0x805289A0, size 0x1CC, TODO: ContainsPoint__17GASRectangleProtoFRC9GASFnCall
// 0x80528B70, size 0x420, TODO: ContainsRectangle__17GASRectangleProtoFRC9GASFnCall
// 0x80528F90, size 0x144, TODO: Equals__17GASRectangleProtoFRC9GASFnCall
// 0x805290E0, size 0x3E0, TODO: Inflate__17GASRectangleProtoFRC9GASFnCall
// 0x805294C0, size 0x5D4, TODO: InflatePoint__17GASRectangleProtoFRC9GASFnCall
// 0x80529AA0, size 0x790, TODO: Intersection__17GASRectangleProtoFRC9GASFnCall
// 0x8052A230, size 0x474, TODO: Intersects__17GASRectangleProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x8052A6B0, size 0x3E4, line 694. Compiles, but does not match the original code.
void GASRectangleProto::IsEmpty(const GASFnCall &fn) {
    bool ret;
    GASRectangleProto *c1 = static_cast<GASRectangleProto *>(fn.ThisPtr);
    GASValue params[4];
    params[0].T.Type = 0;
    *(unsigned char *)((char *)params + 0x10) = 0;
    *(unsigned char *)((char *)params + 0x20) = 0;
    *(unsigned char *)((char *)params + 0x30) = 0;
    GASString tmp7 = fn.Env->StringContext.CreateConstString("x");
    int tmp8[9];
    tmp8[0] = (int)tmp7.pNode;
    tmp7.pNode->RefCount++;
    ((VObj_0_11_B9B7 *)((char *)c1 + 0x10))->f11(&fn.Env->StringContext, tmp8, params);
    int t1 = *(int *)((char *)tmp8[0] + 0xc);
    (*(int *)((char *)tmp8[0] + 0xc))--;
    if (!*(int *)((char *)tmp8[0] + 0xc)) {
        ((GASStringNode *)tmp8[0])->ReleaseNode();
    }
    unsigned long t2 = tmp7.pNode->RefCount;
    tmp7.pNode->RefCount--;
    if (!tmp7.pNode->RefCount) {
        tmp7.pNode->ReleaseNode();
    }
    GASString tmp5 = fn.Env->StringContext.CreateConstString("y");
    int tmp6;
    tmp6 = (int)tmp5.pNode;
    tmp5.pNode->RefCount++;
    ((VObj_0_11_AB76 *)((char *)c1 + 0x10))->f11(&fn.Env->StringContext, &tmp6, (void *)((char *)params + 0x10));
    int t3 = *(int *)((char *)tmp6 + 0xc);
    (*(int *)((char *)tmp6 + 0xc))--;
    if (!*(int *)((char *)tmp6 + 0xc)) {
        ((GASStringNode *)tmp6)->ReleaseNode();
    }
    unsigned long t4 = tmp5.pNode->RefCount;
    tmp5.pNode->RefCount--;
    if (!tmp5.pNode->RefCount) {
        tmp5.pNode->ReleaseNode();
    }
    GASString tmp3 = fn.Env->StringContext.CreateConstString("width");
    int tmp4;
    tmp4 = (int)tmp3.pNode;
    tmp3.pNode->RefCount++;
    ((VObj_0_11_AB76 *)((char *)c1 + 0x10))->f11(&fn.Env->StringContext, &tmp4, (void *)((char *)params + 0x20));
    int t5 = *(int *)((char *)tmp4 + 0xc);
    (*(int *)((char *)tmp4 + 0xc))--;
    if (!*(int *)((char *)tmp4 + 0xc)) {
        ((GASStringNode *)tmp4)->ReleaseNode();
    }
    unsigned long t6 = tmp3.pNode->RefCount;
    tmp3.pNode->RefCount--;
    if (!tmp3.pNode->RefCount) {
        tmp3.pNode->ReleaseNode();
    }
    GASString tmp1 = fn.Env->StringContext.CreateConstString("height");
    int tmp2;
    tmp2 = (int)tmp1.pNode;
    tmp1.pNode->RefCount++;
    ((VObj_0_11_AB76 *)((char *)c1 + 0x10))->f11(&fn.Env->StringContext, &tmp2, (void *)((char *)params + 0x30));
    int t7 = *(int *)((char *)tmp2 + 0xc);
    (*(int *)((char *)tmp2 + 0xc))--;
    if (!*(int *)((char *)tmp2 + 0xc)) {
        ((GASStringNode *)tmp2)->ReleaseNode();
    }
    unsigned long t8 = tmp1.pNode->RefCount;
    tmp1.pNode->RefCount--;
    if (!tmp1.pNode->RefCount) {
        tmp1.pNode->ReleaseNode();
    }
    ((GASValue *)((char *)params + 0x20))->ToNumber(fn.Env);
    int v10 = 0;
    if (!((tmp8[3] & 0x7ff00000) ^ 0x7ff00000) && (tmp8[4] & -1) | (tmp8[3] & 0xfffff)) {
        v10 = 1;
    }
    if (!v10) {
        ((GASValue *)((char *)params + 0x30))->ToNumber(fn.Env);
        int v11 = 0;
        if (!((tmp8[1] & 0x7ff00000) ^ 0x7ff00000) && (tmp8[2] & -1) | (tmp8[1] & 0xfffff)) {
            v11 = 1;
        }
        if (v11) {
            ret = true;
        } else {
            ((GASValue *)params)->ToNumber(fn.Env);
            ((GASValue *)((char *)params + 0x10))->ToNumber(fn.Env);
            GASEnvironment *t9 = fn.Env;
            double t10 = ((GASValue *)((char *)params + 0x30))->ToNumber(t9);
            GASEnvironment *t11 = fn.Env;
            ret = false;
            if (0.0 >= ((GASValue *)((char *)params + 0x20))->ToNumber(t11) || 0.0 >= t10) {
                ret = true;
            }
        }
    } else {
        ret = true;
    }
    GASValue *t12 = fn.Result;
    t12->DropRefs();
    t12->T.Type = 2;
    t12->V.BooleanValue = ret;
    if (*(unsigned char *)((char *)params + 0x30) >= 4) {
        ((GASValue *)((char *)params + 0x30))->DropRefs();
    }
    if (*(unsigned char *)((char *)params + 0x20) >= 4) {
        ((GASValue *)((char *)params + 0x20))->DropRefs();
    }
    if (*(unsigned char *)((char *)params + 0x10) >= 4) {
        ((GASValue *)((char *)params + 0x10))->DropRefs();
    }
    if (params[0].T.Type >= 4) {
        ((GASValue *)params)->DropRefs();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8052AAA0, size 0x5E4, line 723. Compiles, but does not match the original code.
void GASRectangleProto::Offset(const GASFnCall &fn) {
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
    GASRectangleProto *c1 = static_cast<GASRectangleProto *>(fn.ThisPtr);
    GASValue o1[4];
    o1[0].T.Type = 0;
    *(unsigned char *)((char *)o1 + 0x10) = 0;
    *(unsigned char *)((char *)o1 + 0x20) = 0;
    *(unsigned char *)((char *)o1 + 0x30) = 0;
    GASEnvironment *t1 = fn.Env;
    c1->GetConstMemberRaw(&t1->StringContext, "x", o1);
    c1->GetConstMemberRaw(&t1->StringContext, "y", (GASValue *)((char *)o1 + 0x10));
    c1->GetConstMemberRaw(&t1->StringContext, "width", (GASValue *)((char *)o1 + 0x20));
    c1->GetConstMemberRaw(&t1->StringContext, "height", (GASValue *)((char *)o1 + 0x30));
    dx.ToNumber(fn.Env);
    ((GASValue *)o1)->ToNumber(fn.Env);
    {
        GASValue tmp22(((GASValue *)o1)->ToNumber(fn.Env) + dx.ToNumber(fn.Env));
        ((GASValue *)o1)->operator=(tmp22);
    }
    dy.ToNumber(fn.Env);
    ((GASValue *)((char *)o1 + 0x10))->ToNumber(fn.Env);
    {
        GASValue tmp21(((GASValue *)((char *)o1 + 0x10))->ToNumber(fn.Env) + dy.ToNumber(fn.Env));
        ((GASValue *)((char *)o1 + 0x10))->operator=(tmp21);
    }
    GASEnvironment *t2 = fn.Env;
    c1->SetConstMemberRaw(&t2->StringContext, "x", o1[0]);
    c1->SetConstMemberRaw(&t2->StringContext, "y", *(const GASValue *)((char *)o1 + 0x10));
    c1->SetConstMemberRaw(&t2->StringContext, "width", *(const GASValue *)((char *)o1 + 0x20));
    c1->SetConstMemberRaw(&t2->StringContext, "height", *(const GASValue *)((char *)o1 + 0x30));
    if (*(unsigned char *)((char *)o1 + 0x30) >= 4) {
        ((GASValue *)((char *)o1 + 0x30))->DropRefs();
    }
    if (*(unsigned char *)((char *)o1 + 0x20) >= 4) {
        ((GASValue *)((char *)o1 + 0x20))->DropRefs();
    }
    if (*(unsigned char *)((char *)o1 + 0x10) >= 4) {
        ((GASValue *)((char *)o1 + 0x10))->DropRefs();
    }
    if (o1[0].T.Type >= 4) {
        ((GASValue *)o1)->DropRefs();
    }
}
#endif

// 0x8052B090, size 0xFD8, TODO: OffsetPoint__17GASRectangleProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x8052C070, size 0x314, line 794. Compiles, but does not match the original code.
void GASRectangleProto::SetEmpty(const GASFnCall &a0) {
    GASRectangleProto *c1 = static_cast<GASRectangleProto *>(a0.ThisPtr);
    GASEnvironment *t1 = a0.Env;
    {
        GASValue tmp13(0.0);
        c1->SetConstMemberRaw(&t1->StringContext, "x", tmp13);
    }
    {
        GASValue tmp14(0.0);
        c1->SetConstMemberRaw(&t1->StringContext, "y", tmp14);
    }
    {
        GASValue tmp15(0.0 - 0.0);
        c1->SetConstMemberRaw(&t1->StringContext, "width", tmp15);
    }
    GASValue tmp16(0.0 - 0.0);
    c1->SetConstMemberRaw(&t1->StringContext, "height", tmp16);
}
#endif

// 0x8052C390, size 0x470, TODO: ToString__17GASRectangleProtoFRC9GASFnCall
// 0x8052C800, size 0xA28, TODO: Union__17GASRectangleProtoFRC9GASFnCall
// 0x8052D230, size 0xA4
#pragma dont_inline on
void emit_1(GASRectangleProto *p) { p->GASRectangleProto::~GASRectangleProto(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8052D2E0, size 0x104
#pragma dont_inline on
void emit_2(const GASPrototype<GASRectangleObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASRectangleObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_2() {}

// 0x8052D3F0, size 0x300
#pragma dont_inline on
void emit_3(GASPrototype<GASRectangleObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASRectangleObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_3() {}

// 0x8052D6F0, size 0x260
#pragma dont_inline on
void emit_4(GASPrototype<GASRectangleObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASRectangleObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x8052D950, size 0xC
#pragma dont_inline on
void emit_5(GASPrototype<GASRectangleObject, GASEnvironment> *p) { p->GASPrototype<GASRectangleObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_5() {}

// 0x8052D960, size 0x14
#pragma dont_inline on
void emit_6(GASPrototype<GASRectangleObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASRectangleObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_6() {}

// 0x8052D980, size 0x8, line 50
GASObjectInterface::ObjectType GASRectangleObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)15;
}

// 0x8052D990, size 0x134, TODO: __sinit_\GFxRectangle_cpp
// 0x8052DAD0, size 0x8, TODO: @16@GetMember__18GASRectangleObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x8052DAE0, size 0x8, TODO: @16@__dt__18GASRectangleObjectFv
// 0x8052DAF0, size 0x8, TODO: @16@__dt__51GASPrototype<18GASRectangleObject,14GASEnvironment>Fv
// 0x8052DB00, size 0x8, TODO: @16@AddInterface__51GASPrototype<18GASRectangleObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8052DB10, size 0x8, TODO: @16@GetMemberRaw__51GASPrototype<18GASRectangleObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8052DB20, size 0x8, TODO: @16@GetMember__51GASPrototype<18GASRectangleObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8052DB30, size 0x8, TODO: @16@SetMember__18GASRectangleObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8052DB40, size 0x8, TODO: @16@GetObjectType__18GASRectangleObjectCFv
// 0x8052DB50, size 0x8, TODO: @16@__dt__17GASRectangleProtoFv
