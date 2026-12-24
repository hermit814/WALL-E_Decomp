// GFxObject.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_0_9_353B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(GASStringContext *, int, int); };
extern "C" void *__ct__8GASValueFRC14GASFunctionRefRC14GASFunctionRef(void *, void *, void *);
extern "C" int __vt__21GASObjectCtorFunction[];
extern "C" int __vt__9GASObject[];
#ifdef NON_MATCHING
struct VObj_0_10_74CB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(GASStringContext *, GASStringNodeHolder *, GASValue *, int *); };
extern "C" void *__ct__8GASValueFRC14GASFunctionRef(void *, void *);
extern "C" void *__ct__9GASObjectFP14GASEnvironment(void *, void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x8050A640, size 0x18, line 25
inline GASObjectInterface::GASObjectInterface() {}

// 0x8050A660, size 0x78, line 30
GASObjectInterface::~GASObjectInterface() {
}

// 0x8050A6E0, size 0x6C, line 35
GFxASCharacter *GASObjectInterface::ToASCharacter() {
    GASObjectInterface::ObjectType t1 = this->GetObjectType();
    int v1 = 0;
    if ((unsigned int)(t1 - 2) <= 2) {
        v1 = 1;
    }
    GASTextField *v3;
    if (v1) {
        GASTextField *c1 = static_cast<GASTextField *>(this);
        v3 = c1;
    } else {
        v3 = 0;
    }
    return v3;
}

// 0x8050A750, size 0x6C, line 40
GASObject *GASObjectInterface::ToASObject() {
    GASObjectInterface::ObjectType t1 = this->GetObjectType();
    int v1 = 0;
    if ((unsigned int)(t1 - 5) <= 21) {
        v1 = 1;
    }
    GASObject *v3;
    if (v1) {
        GASObject *c1 = static_cast<GASObject *>(this);
        v3 = c1;
    } else {
        v3 = 0;
    }
    return v3;
}

// 0x8050A7C0, size 0x60, line 45
GFxSprite *GASObjectInterface::ToSprite() {
    GASTextField *v2;
    if (this->IsSprite()) {
        if (this) {
        }
        v2 = static_cast<GASTextField *>(this);
    } else {
        v2 = 0;
    }
    return (GFxSprite *)v2;
}

// 0x8050A820, size 0x60, line 61
GFxSprite *GASObjectInterface::ToSprite() const {
    GASTextField *v2;
    if (this->IsSprite()) {
        if (this) {
        }
        v2 = static_cast<GASTextField *>((GASObjectInterface *)this);
    } else {
        v2 = 0;
    }
    return (GFxSprite *)v2;
}

// 0x8050A880, size 0xC, line 66
GASFunctionRef GASObjectInterface::ToFunction() {
    return GASFunctionRef((GASFunctionObject *)(0));
}

// 0x8050A890, size 0x9C, line 71
GASObject *GASObjectInterface::FindOwner(GASStringContext *psc, const GASString &name) {
    GASObjectInterface *proto;
    for (proto = this; proto; proto = static_cast<GASObjectInterface *>(proto->pProto.pObject)) {
        if (((VObj_0_9_353B *)proto)->f9(psc, (int)&name, 0)) {
            if (proto) {
            }
            return static_cast<GASObject *>(proto);
        }
        if (proto->pProto.pObject) {
        }
    }
    return 0;
}

// 0x8050A930, size 0xA0, line 85
GASObject::GASObject(GASStringContext *a0) {
    this->pWatchpoints = 0;
    this->ArePropertiesSet = false;
    this->Init();
    this->pProto.operator=(*(GASObject *)0);
}

// 0x8050A9D0, size 0xAC, line 93
GASObject::GASObject(GASStringContext *psc, GASObject *proto) {
    this->pWatchpoints = 0;
    this->ArePropertiesSet = false;
    this->Init();
    this->Set__proto__(psc, proto);
}

// 0x8050AA80, size 0xD0, line 99
GASObject::GASObject(GASEnvironment *penv) {
    this->pWatchpoints = 0;
    this->ArePropertiesSet = false;
    this->Init();
    GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)1);
    this->Set__proto__(&penv->StringContext, tmp1.pObject);
}

// 0x8050AB50, size 0xC, line 105
void GASObject::Init() {
    this->IsListenerSet = false;
}

// 0x8050AB60, size 0x4, line 110
void GASObject::SetValue(GASEnvironment *a0, const GASValue &a1) {
}

// 0x8050AB70, size 0xC, line 115
GASValue GASObject::GetValue() const {
    GASValue ret_;
    ret_.T.Type = 0;
    return ret_;
}

// 0x8050AB80, size 0x674, TODO: SetMember__9GASObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8050B4A0, size 0x390, TODO: SetMemberRaw__9GASObjectFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8050D680, size 0x20C, TODO: GetMember__9GASObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x8050D890, size 0x3FC, TODO: GetMemberRaw__9GASObjectFP16GASStringContextRC9GASStringP8GASValue
#ifdef NON_MATCHING
// 0x8050DC90, size 0x2C, line 436. Compiles, but does not match the original code.
bool GASObject::FindMember(GASStringContext *a0, const GASString &a1, GASMember *a2) {
    if (a0->SWFVersion > 6) {
        return this->Members.get(a1, a2);
    }
    return this->Members.get_CaseInsensitive(a1, a2);
}
#endif

// 0x8050DFB0, size 0x32C, TODO: DeleteMember__9GASObjectFP16GASStringContextRC9GASString
// 0x8050E2E0, size 0xC4, TODO: SetMemberFlags__9GASObjectFP16GASStringContextRC9GASStringUc
// 0x8050E3B0, size 0x2B8, TODO: VisitMembers__9GASObjectCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi
// 0x8050E670, size 0x124, TODO: HasMember__9GASObjectFP16GASStringContextRC9GASStringb
// 0x8050E870, size 0xA4, line 511
bool GASObject::InstanceOf(GASEnvironment *penv, const GASObject *prototype, bool inclInterfaces) const {
    GASObject *proto;
    for (proto = (GASObject *)this; proto; proto = proto->pProto.pObject) {
        if (inclInterfaces) {
            if (proto->DoesImplement(penv, prototype)) {
                return true;
            }
        } else if (proto == prototype) {
            return true;
        }
    }
    return false;
}

// 0x8050E920, size 0x140, TODO: Watch__9GASObjectFP16GASStringContextRC9GASStringRC14GASFunctionRefRC8GASValue
// 0x8050FFF0, size 0xF4, TODO: Unwatch__9GASObjectFP16GASStringContextRC9GASString
// 0x805107F0, size 0x268, TODO: InvokeWatchpoint__9GASObjectFP14GASEnvironmentRC9GASStringRC8GASValueP8GASValue
// 0x80510A60, size 0x26C, line 614
extern const GASNameFunction GAS_ObjectFunctionTable[];
GASObjectProto::GASObjectProto(GASStringContext *psc, const GASFunctionRef &constructor) : GASPrototype<GASObject, GASEnvironment>(psc, constructor) {
    InitFunctionMembers(psc, GAS_ObjectFunctionTable);
}

// 0x80510CD0, size 0x1AC, line 620
void GASObjectProto::AddProperty(const GASFnCall &fn) {
    if (fn.NArgs >= 2) {
        GASString propName = fn.Arg(0).ToString(fn.Env, -1);
        GASFunctionRef getter = fn.Arg(1).ToFunction();
        if (getter.Function) {
            GASFunctionRef setter(0);
            if (fn.NArgs >= 3) {
                if (fn.Arg(2).T.Type == 7) {
                    setter.operator=(fn.Arg(2).ToFunction());
                }
            }
            GASValue val(getter, setter);
            fn.ThisPtr->SetMemberRaw(&fn.Env->StringContext, propName, val, GASPropFlags(0));
            GASValue *t1 = fn.Result;
            t1->SetBool(true);
        } else {
            GASValue *t2 = fn.Result;
            t2->SetBool(false);
        }
    } else {
        GASValue *t3 = fn.Result;
        t3->SetBool(false);
    }
}

// 0x80510E80, size 0xA8, line 645
void GASObjectProto::HasOwnProperty(const GASFnCall &fn) {
    fn.Result->SetBool(fn.ThisPtr->HasMember(&fn.Env->StringContext, fn.Arg(0).ToString(fn.Env, -1), false));
}

// 0x80510F30, size 0x164, line 652
void GASObjectProto::Watch(const GASFnCall &fn) {
    if (fn.NArgs >= 2) {
        {
            GASFunctionRef callback = fn.Arg(1).ToFunction();
            if (callback.Function) {
                GASValue userData;
                userData.T.Type = 0;
                if (fn.NArgs >= 3) {
                    userData.operator=(fn.Arg(2));
                }
                fn.Result->SetBool(fn.ThisPtr->Watch(&fn.Env->StringContext, fn.Arg(0).ToString(fn.Env, -1), callback, userData));
            } else {
                fn.Result->SetBool(false);
            }
        }
        return;
    }
    fn.Result->SetBool(false);
}

// 0x805110A0, size 0x8, line 322
bool GASObjectInterface::Watch(GASStringContext *a0, const GASString &a1, const GASFunctionRef &a2, const GASValue &a3) {
    return false;
}

// 0x805110B0, size 0xD0, line 675
void GASObjectProto::Unwatch(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        fn.Result->SetBool(fn.ThisPtr->Unwatch(&fn.Env->StringContext, fn.Arg(0).ToString(fn.Env, -1)));
    } else {
        fn.Result->SetBool(false);
    }
}

// 0x80511180, size 0x8, line 323
bool GASObjectInterface::Unwatch(GASStringContext *a0, const GASString &a1) {
    return false;
}

// 0x80511190, size 0x130, TODO: IsPropertyEnumerable__14GASObjectProtoFRC9GASFnCall
// 0x805112C0, size 0xF0, line 708
void GASObjectProto::IsPrototypeOf(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GASObjectInterface *t1 = fn.ThisPtr;
        GASObjectInterface::ObjectType t2 = t1->GetObjectType();
        int v1 = 0;
        if ((unsigned int)(t2 - 2) <= 2) {
            v1 = 1;
        }
        if (!v1) {
            const GASObject *c1 = static_cast<const GASObject *>(fn.ThisPtr);
            GASValue &t3 = fn.Arg(0);
            GASEnvironment *t4 = fn.Env;
            GASObjectInterface *t5 = t3.ToObjectInterface(t4);
            if (t5) {
                fn.Result->SetBool(t5->InstanceOf(fn.Env, c1, false));
                return;
            }
        }
    }
    fn.Result->SetBool(false);
}

// 0x805113B0, size 0x150, line 725
void GASObjectProto::ToString(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    if (t1->IsFunction()) {
        fn.Result->SetString(fn.Env->StringContext.GetBuiltin((GASBuiltinType)67));
        return;
    }
    GASObjectInterface *t2 = fn.ThisPtr;
    GASObjectInterface::ObjectType t3 = t2->GetObjectType();
    int v1 = 0;
    if ((unsigned int)(t3 - 2) <= 2) {
        v1 = 1;
    }
    if (v1) {
        GASTextField *c1 = static_cast<GASTextField *>(fn.ThisPtr);
        fn.Result->SetString(c1->GetCharacterHandle()->NamePath);
        return;
    }
    fn.Result->SetString(fn.Env->StringContext.GetBuiltin((GASBuiltinType)69));
}

// 0x80511500, size 0x10, line 735
void GASObjectProto::ValueOf(const GASFnCall &fn) {
    fn.Result->SetAsObjectInterface(fn.ThisPtr);
}

#ifdef NON_MATCHING
// 0x80511510, size 0x1E4, line 743. Compiles, but does not match the original code.
void GASObjectProto::GlobalCtor(const GASFnCall &fn) {
    void *v4;
    GASFunctionRef ctor;
    int tmp1;
    GASValue tmp2;
    if (fn.NArgs >= 1) {
        GASValue &arg0 = fn.Arg(0);
        GASValue res;
        unsigned char t1 = arg0.T.Type;
        if ((unsigned char)(t1 + 254) <= 2) {
            GASValue tmp3 = fn.Env->PrimitiveToTempObject(0);
            res.operator=(tmp3);
            if (tmp3.T.Type >= 4) {
                tmp3.DropRefs();
            }
        } else if ((unsigned char)(t1 + 251) <= 1) {
            res.operator=(arg0);
        }
        if (res.T.Type) {
            fn.Result->operator=(res);
            if (res.T.Type >= 4) {
                res.DropRefs();
            }
        } else {
            if (res.T.Type >= 4) {
                res.DropRefs();
            }
            void *t2 = GMemory::Alloc(48);
            if (t2) {
                *(int *)t2 = 0x56471e89;
                *(int *)((char *)t2 + 0x4) = 0x9fe1234a;
            }
            v4 = t2;
            if (t2) {
                v4 = __ct__9GASObjectFP14GASEnvironment(t2, fn.Env);
            }
            ctor = fn.Env->GetConstructor((GASBuiltinType)1);
            GASEnvironment *t3 = fn.Env;
            __ct__8GASValueFRC14GASFunctionRef(&tmp2, &ctor);
            *((unsigned char *)&tmp1) = 3;
            ((VObj_0_10_74CB *)((char *)v4 + 0x10))->f10(&t3->StringContext, &t3->StringContext.pContext->Builtins[63], &tmp2, &tmp1);
            if (tmp2.T.Type >= 4) {
                tmp2.DropRefs();
            }
            fn.Result->SetAsObject((GASObject *)v4);
            ctor.DropRefs();
            if (v4) {
                ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v4 + 0x4) + 0x4))(v4, 0);
            }
        }
    } else {
        void *t4 = GMemory::Alloc(48);
        if (t4) {
            *(int *)t4 = 0x56471e89;
            *(int *)((char *)t4 + 0x4) = 0x9fe1234a;
        }
        v4 = t4;
        if (t4) {
            v4 = __ct__9GASObjectFP14GASEnvironment(t4, fn.Env);
        }
        ctor = fn.Env->GetConstructor((GASBuiltinType)1);
        GASEnvironment *t5 = fn.Env;
        __ct__8GASValueFRC14GASFunctionRef(&tmp2, &ctor);
        *((unsigned char *)&tmp1) = 3;
        ((VObj_0_10_74CB *)((char *)v4 + 0x10))->f10(&t5->StringContext, &t5->StringContext.pContext->Builtins[63], &tmp2, &tmp1);
        if (tmp2.T.Type >= 4) {
            tmp2.DropRefs();
        }
        fn.Result->SetAsObject((GASObject *)v4);
        ctor.DropRefs();
        if (v4) {
            ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v4 + 0x4) + 0x4))(v4, 0);
        }
    }
}
#endif

// 0x80511700, size 0xF8, line 787
GASObjectCtorFunction::GASObjectCtorFunction(GASStringContext *psc) : GASFunctionObject(GASObjectProto::GlobalCtor) {
    const GASNameFunction *v4 = GASObjectCtorFunction::StaticFunctionTable;
    while (v4->Name) {
        this->SetMemberRaw(psc, psc->CreateConstString(v4->Name), GASValue((void (*)(const GASFnCall &))v4->Function), GASPropFlags(7));
        v4 = (const GASNameFunction *)((char *)v4 + 0x8);
    }
}

// 0x80511800, size 0x1D0, line 799
void GASObjectCtorFunction::RegisterClass(const GASFnCall &fn) {
    GASGlobalContext *t3;
    fn.Result->SetBool(false);
    if (fn.NArgs < 2) {
        fn.Env->LogScriptError("Error: Too few parameters for Object.registerClass (%d)", fn.NArgs);
        return;
    }
    GASEnvironment *t2 = fn.Env;
    t3 = t2->StringContext.pContext;
    GASString classname = fn.Arg(0).ToString(t2, -1);
    if (fn.Arg(1).T.Type == 7) {
        fn.Result->SetBool(t3->RegisterClass(&fn.Env->StringContext, classname, fn.Arg(1).ToFunction()));
    } else if (fn.Arg(1).T.Type == 1) {
        fn.Result->SetBool(t3->UnregisterClass(&fn.Env->StringContext, classname));
    } else {
        GASString a1 = fn.Arg(1).ToString(fn.Env, -1);
        fn.Env->LogScriptError("Error: Second parameter of Object.registerClass(%s, %s) should be function or null\n", classname.ToCStr(), a1.ToCStr());
    }
}

// 0x805119D0, size 0xA4, TODO: __dt__14GASObjectProtoFv
// 0x80511A80, size 0x58, TODO: __dt__21GASObjectCtorFunctionFv
// 0x80511AE0, size 0x8, line 482
GASObject *GASObjectCtorFunction::CreateNewObject(GASStringContext *a0) const {
    return 0;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x8050B200, size 0x54
#pragma dont_inline on
void emit_1(GASStringHash<GASMember> *p, const GASString &a0) { p->GASStringHash<GASMember>::find_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x8050B260, size 0x134
#pragma dont_inline on
void emit_2(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, const GASString::NoCaseKey &a0) { p->find_alt<GASString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x8050B3A0, size 0xF4
#pragma dont_inline on
void emit_3(std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0) { p->std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::find(a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x8050B830, size 0x2D0
#pragma dont_inline on
void emit_4(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref &a0) { p->set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref>(a0); }
#pragma dont_inline reset
void flush_4() {}

// 0x8050BB00, size 0x4
#pragma dont_inline on
void emit_5(std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_5() {}

// 0x8050BB10, size 0x84
#pragma dont_inline on
void emit_6(std::ghash_node<GASString, GASMember, GASStringHashFunctor> *p, const std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref &a0) { p->std::ghash_node<GASString, GASMember, GASStringHashFunctor>::operator=(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x8050BBA0, size 0x74
#pragma dont_inline on
void emit_7(std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_7() {}

// 0x8050BC20, size 0x10
#pragma dont_inline on
void emit_8(const std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x8050BC30, size 0x8C
#pragma dont_inline on
void emit_9(std::ghash_node<GASString, GASMember, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, GASMember, GASStringHashFunctor>::~ghash_node(); }
#pragma dont_inline reset
void flush_9() {}

// 0x8050BCC0, size 0x70
#pragma dont_inline on
void emit_10(std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> *p, const std::ghash_node<GASString, GASMember, GASStringHashFunctor> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_10() {}

// 0x8050BD30, size 0x70
#pragma dont_inline on
void emit_11(std::ghash_node<GASString, GASMember, GASStringHashFunctor> *p, const std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref &a0) { ::new (p) std::ghash_node<GASString, GASMember, GASStringHashFunctor>(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x8050BDA0, size 0x14
#pragma dont_inline on
void emit_12(const std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_12() {}

// 0x8050BDC0, size 0x14
#pragma dont_inline on
void emit_13(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x8050BDE0, size 0x84C
#pragma dont_inline on
void emit_14(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_14() {}

// 0x8050C630, size 0x40
#pragma dont_inline on
void emit_15(GASMember *p, const GASMember &a0) { p->GASMember::operator=(a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x8050C670, size 0xC
#pragma dont_inline on
void emit_16(const std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf *p, const std::ghash_node<GASString, GASMember, GASStringHashFunctor> &a0) { p->std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_16() {}

// 0x8050C680, size 0x6C
#pragma dont_inline on
void emit_17(std::ghash_node<GASString, GASMember, GASStringHashFunctor> *p, const std::ghash_node<GASString, GASMember, GASStringHashFunctor> &a0) { ::new (p) std::ghash_node<GASString, GASMember, GASStringHashFunctor>(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x8050C6F0, size 0x738
#pragma dont_inline on
void emit_18(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_18() {}

// 0x8050CE30, size 0x8
#pragma dont_inline on
void emit_19(GASValue *p, unsigned char a0) { p->GASValue::SetPropFlags(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x8050CE40, size 0x8
#pragma dont_inline on
void emit_20(const GASValue *p) { p->GASValue::GetPropFlags(); }
#pragma dont_inline reset
void flush_20() {}

// 0x8050CE50, size 0xC
#pragma dont_inline on
void emit_21(const std::ghash_node<GASString, GASMember, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, GASMember, GASStringHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_21() {}

// 0x8050CE60, size 0x44
#pragma dont_inline on
void emit_22(GASMember *p, const GASMember &a0) { ::new (p) GASMember(a0); }
#pragma dont_inline reset
void flush_22() {}

// 0x8050CEB0, size 0x7C
#pragma dont_inline on
void emit_23(std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_23() {}

// 0x8050CF30, size 0x430
#pragma dont_inline on
void emit_24(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GASMember, GASStringHashFunctor> &a0) { p->add<std::ghash_node<GASString, GASMember, GASStringHashFunctor> >(a0); }
#pragma dont_inline reset
void flush_24() {}

// 0x8050D360, size 0xC
#pragma dont_inline on
void emit_25(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_25() {}

// 0x8050D370, size 0xCC
#pragma dont_inline on
void emit_26(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_26() {}

// 0x8050D440, size 0xC
#pragma dont_inline on
void emit_27(std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref *p, const GASString &a0, const GASMember &a1) { ::new (p) std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_27() {}

// 0x8050D450, size 0x13C
#pragma dont_inline on
void emit_28(std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString::NoCaseKey &a0) { p->find_alt<GASString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_28() {}

// 0x8050D590, size 0xE8
#pragma dont_inline on
void emit_29(std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, const GASString &a0) { p->find_alt<GASString>(a0); }
#pragma dont_inline reset
void flush_29() {}

// 0x8050DCC0, size 0x84
#pragma dont_inline on
void emit_30(const GASStringHash<GASMember> *p, const GASString &a0, GASMember *a1) { p->GASStringHash<GASMember>::get_CaseInsensitive(a0, a1); }
#pragma dont_inline reset
void flush_30() {}

// 0x8050DD50, size 0x124
#pragma dont_inline on
void emit_31(const std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, const GASString::NoCaseKey &a0) { p->get_alt<GASString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_31() {}

// 0x8050DE80, size 0x12C
#pragma dont_inline on
void emit_32(const std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0, GASMember *a1) { p->std::ghash<GASString, GASMember, GASStringHashFunctor, std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::get(a0, a1); }
#pragma dont_inline reset
void flush_32() {}

// 0x8050E7A0, size 0xD0
#pragma dont_inline on
void emit_33(const std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, const GASString &a0) { p->get_alt<GASString>(a0); }
#pragma dont_inline reset
void flush_33() {}

// 0x8050EA60, size 0x54
#pragma dont_inline on
void emit_34(std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0, const GASObject::Watchpoint &a1) { p->std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::add(a0, a1); }
#pragma dont_inline reset
void flush_34() {}

// 0x8050EAC0, size 0x334
#pragma dont_inline on
void emit_35(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_ref &a0, unsigned long a1) { p->add<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_ref>(a0, a1); }
#pragma dont_inline reset
void flush_35() {}

// 0x8050EE00, size 0x758
#pragma dont_inline on
void emit_36(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_36() {}

// 0x8050F560, size 0xC
#pragma dont_inline on
void emit_37(const std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_37() {}

// 0x8050F570, size 0x4C
#pragma dont_inline on
void emit_38(GASObject::Watchpoint *p, const GASObject::Watchpoint &a0) { ::new (p) GASObject::Watchpoint(a0); }
#pragma dont_inline reset
void flush_38() {}

// 0x8050F5C0, size 0x98
#pragma dont_inline on
void emit_39(std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_39() {}

// 0x8050F660, size 0x414
#pragma dont_inline on
void emit_40(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor> &a0) { p->add<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor> >(a0); }
#pragma dont_inline reset
void flush_40() {}

// 0x8050FA80, size 0x14
#pragma dont_inline on
void emit_41(const std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_41() {}

// 0x8050FAA0, size 0x14
#pragma dont_inline on
void emit_42(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_42() {}

// 0x8050FAC0, size 0xC
#pragma dont_inline on
void emit_43(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_43() {}

// 0x8050FAD0, size 0xE0
#pragma dont_inline on
void emit_44(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_44() {}

// 0x8050FBB0, size 0x10
#pragma dont_inline on
void emit_45(const std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf *p, const std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_ref &a0) { p->std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_45() {}

// 0x8050FBC0, size 0x48
#pragma dont_inline on
void emit_46(GASObject::Watchpoint *p, const GASObject::Watchpoint &a0) { p->GASObject::Watchpoint::operator=(a0); }
#pragma dont_inline reset
void flush_46() {}

// 0x8050FC10, size 0x1C
#pragma dont_inline on
void emit_47(const std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::iterator *p) { p->std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::iterator::operator->(); }
#pragma dont_inline reset
void flush_47() {}

// 0x8050FC30, size 0xD0
#pragma dont_inline on
void emit_48(const std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::const_iterator *p, const std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::const_iterator &a0) { p->std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::const_iterator::operator!=(a0); }
#pragma dont_inline reset
void flush_48() {}

// 0x8050FD00, size 0x20
#pragma dont_inline on
void emit_49(std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p) { p->std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::end(); }
#pragma dont_inline reset
void flush_49() {}

// 0x8050FD20, size 0x14
#pragma dont_inline on
void emit_50(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::iterator *p, const std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::iterator &a0) { ::new (p) std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> >::iterator(a0); }
#pragma dont_inline reset
void flush_50() {}

// 0x8050FD40, size 0x74
#pragma dont_inline on
void emit_51(GASStringHash<GASObject::Watchpoint> *p, const GASString &a0, bool a1) { p->GASStringHash<GASObject::Watchpoint>::find_CaseCheck(a0, a1); }
#pragma dont_inline reset
void flush_51() {}

// 0x8050FDC0, size 0x13C
#pragma dont_inline on
void emit_52(std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString::NoCaseKey &a0) { p->find_alt<GASString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_52() {}

// 0x8050FF00, size 0xE8
#pragma dont_inline on
void emit_53(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p, const GASString &a0) { p->find_alt<GASString>(a0); }
#pragma dont_inline reset
void flush_53() {}

// 0x805100F0, size 0x258
#pragma dont_inline on
void emit_54(GASStringHash<GASObject::Watchpoint> *p, const GASString &a0) { p->GASStringHash<GASObject::Watchpoint>::remove_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_54() {}

// 0x80510350, size 0x218
#pragma dont_inline on
void emit_55(std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0) { p->std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::remove(a0); }
#pragma dont_inline reset
void flush_55() {}

// 0x80510570, size 0x60
#pragma dont_inline on
void emit_56(GASStringHash<GASObject::Watchpoint> *p, const GASString &a0) { p->GASStringHash<GASObject::Watchpoint>::get_CaseInsensitive(a0); }
#pragma dont_inline reset
void flush_56() {}

// 0x805105D0, size 0x124
#pragma dont_inline on
void emit_57(std::ghash_set<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>::node_hashf> > *p, const GASString::NoCaseKey &a0) { p->get_alt<GASString::NoCaseKey>(a0); }
#pragma dont_inline reset
void flush_57() {}

// 0x80510700, size 0xE4
#pragma dont_inline on
void emit_58(std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0) { p->std::ghash<GASString, GASObject::Watchpoint, GASStringHashFunctor, std::ghash_node<GASString, GASObject::Watchpoint, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::get(a0); }
#pragma dont_inline reset
void flush_58() {}
