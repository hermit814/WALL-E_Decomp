// GFxColorTransform.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__23GASColorTransformObjectFP14GASEnvironment(void *, void *);
extern "C" int __vt__23GASColorTransformObject[];
#ifdef NON_MATCHING
void GFxObject_GetColorTransformProperties(GASEnvironment *, GASObject *, GASValue *);
extern "C" void *__ct__Q29GRenderer6CxformFv(void *);
extern "C" int __vt__22GASColorTransformProto[];

extern "C" int strcmp(const char *, const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804A5DF0, size 0x430, line 25
void GFxObject_GetColorTransformProperties(GASEnvironment *a0, GASObject *pobj, GASValue *params) {
    GASStringContext *t1 = &a0->StringContext;
    pobj->GetConstMemberRaw(t1, "redMultiplier", params);
    pobj->GetConstMemberRaw(t1, "greenMultiplier", (GASValue *)((char *)params + 0x10));
    pobj->GetConstMemberRaw(t1, "blueMultiplier", (GASValue *)((char *)params + 0x20));
    pobj->GetConstMemberRaw(t1, "alphaMultiplier", (GASValue *)((char *)params + 0x30));
    pobj->GetConstMemberRaw(t1, "redOffset", (GASValue *)((char *)params + 0x40));
    pobj->GetConstMemberRaw(t1, "greenOffset", (GASValue *)((char *)params + 0x50));
    pobj->GetConstMemberRaw(t1, "blueOffset", (GASValue *)((char *)params + 0x60));
    pobj->GetConstMemberRaw(t1, "alphaOffset", (GASValue *)((char *)params + 0x70));
}

// 0x804A6220, size 0xA8, line 41
GASColorTransformObject::GASColorTransformObject(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)16);
    this->Set__proto__(&penv->StringContext, tmp1.pObject);
}

#ifdef NON_MATCHING
// 0x804A62D0, size 0x3A8, line 49. Compiles, but does not match the original code.
bool GASColorTransformObject::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    if (name.operator==("redMultiplier")) {
        {
            GASValue tmp9;
            tmp9.NV.NumberValue = this->ColorTransform.M_[0][0];
            tmp9.T.Type = 3;
            val->operator=(tmp9);
        }
        return true;
    }
    if (name.operator==("greenMultiplier")) {
        {
            GASValue tmp8;
            tmp8.NV.NumberValue = this->ColorTransform.M_[1][0];
            tmp8.T.Type = 3;
            val->operator=(tmp8);
        }
        return true;
    }
    if (name.operator==("blueMultiplier")) {
        {
            GASValue tmp7;
            tmp7.NV.NumberValue = this->ColorTransform.M_[2][0];
            tmp7.T.Type = 3;
            val->operator=(tmp7);
        }
        return true;
    }
    if (name.operator==("alphaMultiplier")) {
        {
            GASValue tmp6;
            tmp6.NV.NumberValue = this->ColorTransform.M_[3][0];
            tmp6.T.Type = 3;
            val->operator=(tmp6);
        }
        return true;
    }
    if (name.operator==("redOffset")) {
        {
            GASValue tmp5;
            tmp5.NV.NumberValue = this->ColorTransform.M_[0][1];
            tmp5.T.Type = 3;
            val->operator=(tmp5);
        }
        return true;
    }
    if (name.operator==("greenOffset")) {
        {
            GASValue tmp4;
            tmp4.NV.NumberValue = this->ColorTransform.M_[1][1];
            tmp4.T.Type = 3;
            val->operator=(tmp4);
        }
        return true;
    }
    if (name.operator==("blueOffset")) {
        {
            GASValue tmp3;
            tmp3.NV.NumberValue = this->ColorTransform.M_[2][1];
            tmp3.T.Type = 3;
            val->operator=(tmp3);
        }
        return true;
    }
    if (name.operator==("alphaOffset")) {
        {
            GASValue tmp2;
            tmp2.NV.NumberValue = this->ColorTransform.M_[3][1];
            tmp2.T.Type = 3;
            val->operator=(tmp2);
        }
        return true;
    }
    if (name.operator==("rgb")) {
        {
            GASValue ro;
            {
                GASValue go;
                {
                    GASValue bo;
                    ro.T.Type = 0;
                    go.T.Type = 0;
                    bo.T.Type = 0;
                    unsigned char rc = (int)this->ColorTransform.M_[0][1];
                    unsigned char gc = (int)this->ColorTransform.M_[1][1];
                    unsigned char bc = (int)this->ColorTransform.M_[2][1];
                    {
                        GASValue tmp1((double)((((((rc & 255) << 16) & 0xffffff00) | ((bc & 0xff))) & 0xffff00ff) | ((gc & 0xff) << 8)));
                        val->operator=(tmp1);
                    }
                }
            }
        }
        return true;
    }
    return this->GASObject::GetMember(penv, name, val);
}
#endif

// 0x804A6680, size 0x2D4, TODO: SetMember__23GASColorTransformObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
#ifdef NON_MATCHING
// 0x804A6960, size 0x708, line 189. Compiles, but does not match the original code.
GASColorTransformProto::GASColorTransformProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : GASPrototype<GASColorTransformObject, GASEnvironment>(psc, pprototype, constructor) {
    const GASNameFunction *v40 = GASColorTransformProto::FunctionTable;
    while (v40->Name) {
        this->GASObject::SetMemberRaw(psc, psc->CreateConstString(v40->Name), GASValue(GASFunctionRef(*new GASFunctionObject(psc, pprototype, (void (*)(const GASFnCall &))v40->Function))), GASPropFlags(6));
        v40 = (const GASNameFunction *)((char *)v40 + 0x8);
    }
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("redMultiplier"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("greenMultiplier"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("blueMultiplier"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("alphaMultiplier"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("redOffset"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("greenOffset"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("blueOffset"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("alphaOffset"), GASValue(0.0), GASPropFlags(2));
    this->GASObject::SetMemberRaw(psc, psc->CreateConstString("rgb"), GASValue(0.0), GASPropFlags(2));
}
#endif

// 0x804A7070, size 0xBC, TODO: __dt__56GASPrototype<23GASColorTransformObject,14GASEnvironment>Fv
// 0x804A7130, size 0xB0, TODO: __dt__23GASColorTransformObjectFv
// 0x804A71E0, size 0x188, line 215
void GASColorTransformProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(80);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v1 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v1 = __ct__23GASColorTransformObjectFP14GASEnvironment(t1, t2);
    }
    fn.Result->SetAsObject((GASObject *)v1);
    if (fn.NArgs > 7) {
        GASValue &t3 = fn.Arg(0);
        GASEnvironment *t4 = fn.Env;
        *(float *)((char *)v1 + 0x30) = (float)t3.ToNumber(t4);
        GASValue &t5 = fn.Arg(1);
        GASEnvironment *t6 = fn.Env;
        *(float *)((char *)v1 + 0x38) = (float)t5.ToNumber(t6);
        GASValue &t7 = fn.Arg(2);
        GASEnvironment *t8 = fn.Env;
        *(float *)((char *)v1 + 0x40) = (float)t7.ToNumber(t8);
        GASValue &t9 = fn.Arg(3);
        GASEnvironment *t10 = fn.Env;
        *(float *)((char *)v1 + 0x48) = (float)t9.ToNumber(t10);
        GASValue &t11 = fn.Arg(4);
        GASEnvironment *t12 = fn.Env;
        *(float *)((char *)v1 + 0x34) = (float)t11.ToNumber(t12);
        GASValue &t13 = fn.Arg(5);
        GASEnvironment *t14 = fn.Env;
        *(float *)((char *)v1 + 0x3c) = (float)t13.ToNumber(t14);
        GASValue &t15 = fn.Arg(6);
        GASEnvironment *t16 = fn.Env;
        *(float *)((char *)v1 + 0x44) = (float)t15.ToNumber(t16);
        GASValue &t17 = fn.Arg(7);
        GASEnvironment *t18 = fn.Env;
        *(float *)((char *)v1 + 0x4c) = (float)t17.ToNumber(t18);
    }
    if (v1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(v1, 0);
    }
}

// 0x804A7370, size 0x70
#pragma dont_inline on
void emit_1(GPtr<GASColorTransformObject> *p) { p->GPtr<GASColorTransformObject>::~GPtr(); }
#pragma dont_inline reset
void flush_1() {}

#ifdef NON_MATCHING
// 0x804A73E0, size 0x220, line 237. Compiles, but does not match the original code.
void GASColorTransformProto::Concat(const GASFnCall &fn) {
    if (fn.NArgs > 0) {
        GASValue &t1 = fn.Arg(0);
        GASObject *t2 = t1.ToObject();
        GASObject *p = t2;
        if (t2) {
            GASColorTransformProto *c1 = static_cast<GASColorTransformProto *>(fn.ThisPtr);
            if (p->GetObjectType() == 16) {
                c1->ColorTransform.Concatenate(*(const GRenderer::Cxform *)((char *)p + 0x30));
                return;
            }
            GASValue c[8];
            c[0].T.Type = 0;
            *(unsigned char *)((char *)c + 0x10) = 0;
            *(unsigned char *)((char *)c + 0x20) = 0;
            *(unsigned char *)((char *)c + 0x30) = 0;
            *(unsigned char *)((char *)c + 0x40) = 0;
            *(unsigned char *)((char *)c + 0x50) = 0;
            *(unsigned char *)((char *)c + 0x60) = 0;
            *(unsigned char *)((char *)c + 0x70) = 0;
            GFxObject_GetColorTransformProperties(fn.Env, p, c);
            GRenderer::Cxform ct;
            ct.M_[0][0] = (float)((GASValue *)c)->ToNumber(fn.Env);
            ct.M_[1][0] = (float)((GASValue *)((char *)c + 0x10))->ToNumber(fn.Env);
            ct.M_[2][0] = (float)((GASValue *)((char *)c + 0x20))->ToNumber(fn.Env);
            ct.M_[3][0] = (float)((GASValue *)((char *)c + 0x30))->ToNumber(fn.Env);
            ct.M_[0][1] = (float)((GASValue *)((char *)c + 0x40))->ToNumber(fn.Env);
            ct.M_[1][1] = (float)((GASValue *)((char *)c + 0x50))->ToNumber(fn.Env);
            ct.M_[2][1] = (float)((GASValue *)((char *)c + 0x60))->ToNumber(fn.Env);
            ct.M_[3][1] = (float)((GASValue *)((char *)c + 0x70))->ToNumber(fn.Env);
            c1->ColorTransform.Concatenate(ct);
            if (*(unsigned char *)((char *)c + 0x70) >= 4) {
                ((GASValue *)((char *)c + 0x70))->DropRefs();
            }
            if (*(unsigned char *)((char *)c + 0x60) >= 4) {
                ((GASValue *)((char *)c + 0x60))->DropRefs();
            }
            if (*(unsigned char *)((char *)c + 0x50) >= 4) {
                ((GASValue *)((char *)c + 0x50))->DropRefs();
            }
            if (*(unsigned char *)((char *)c + 0x40) >= 4) {
                ((GASValue *)((char *)c + 0x40))->DropRefs();
            }
            if (*(unsigned char *)((char *)c + 0x30) >= 4) {
                ((GASValue *)((char *)c + 0x30))->DropRefs();
            }
            if (*(unsigned char *)((char *)c + 0x20) >= 4) {
                ((GASValue *)((char *)c + 0x20))->DropRefs();
            }
            if (*(unsigned char *)((char *)c + 0x10) >= 4) {
                ((GASValue *)((char *)c + 0x10))->DropRefs();
            }
            if (c[0].T.Type >= 4) {
                ((GASValue *)c)->DropRefs();
            }
        }
    }
}
#endif

// 0x804A7600, size 0x448, TODO: ToString__22GASColorTransformProtoFRC9GASFnCall
// 0x804A7A50, size 0xA4
#pragma dont_inline on
void emit_2(GASColorTransformProto *p) { p->GASColorTransformProto::~GASColorTransformProto(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804A7B00, size 0x104
#pragma dont_inline on
void emit_3(const GASPrototype<GASColorTransformObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASColorTransformObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x804A7C10, size 0x300
#pragma dont_inline on
void emit_4(GASPrototype<GASColorTransformObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASColorTransformObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x804A7F10, size 0x260
#pragma dont_inline on
void emit_5(GASPrototype<GASColorTransformObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASColorTransformObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x804A8170, size 0xC
#pragma dont_inline on
void emit_6(GASPrototype<GASColorTransformObject, GASEnvironment> *p) { p->GASPrototype<GASColorTransformObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804A8180, size 0x14
#pragma dont_inline on
void emit_7(GASPrototype<GASColorTransformObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASColorTransformObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x804A81A0, size 0x8, line 55
GASObjectInterface::ObjectType GASColorTransformObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)16;
}

// 0x804A81B0, size 0x8, TODO: @16@GetMember__23GASColorTransformObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x804A81C0, size 0x8, TODO: @16@__dt__23GASColorTransformObjectFv
// 0x804A81D0, size 0x8, TODO: @16@__dt__56GASPrototype<23GASColorTransformObject,14GASEnvironment>Fv
// 0x804A81E0, size 0x8, TODO: @16@AddInterface__56GASPrototype<23GASColorTransformObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804A81F0, size 0x8, TODO: @16@GetMemberRaw__56GASPrototype<23GASColorTransformObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804A8200, size 0x8, TODO: @16@GetMember__56GASPrototype<23GASColorTransformObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804A8210, size 0x8, TODO: @16@SetMember__23GASColorTransformObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x804A8220, size 0x8, TODO: @16@GetObjectType__23GASColorTransformObjectCFv
// 0x804A8230, size 0x8, TODO: @16@__dt__22GASColorTransformProtoFv
