// GFxAsBroadcaster.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__14GASArrayObjectFP16GASStringContext(void *, void *);
extern "C" void *__ct__16GASAsBroadcasterFP14GASEnvironment(void *, void *);
extern "C" void *__ct__8GASValueFP9GASObject(void *, void *);
extern "C" int __vt__16GASAsBroadcaster[];
extern "C" int __vt__28GASAsBroadcasterCtorFunction[];
#ifdef NON_MATCHING
extern const GASNameFunction GAS_AsBcFunctionTable[4];
extern "C" void *__ct__8GASValueFPFRC9GASFnCall_v(void *, void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x8048BB40, size 0x70, line 29
GASAsBroadcaster::GASAsBroadcaster(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    this->Listeners.Buffer = 0;
    this->Listeners.Size = 0;
    this->Listeners.BufferSize = 0;
    this->commonInit(penv);
}

// 0x8048BBB0, size 0x128, TODO: __dt__Q23std44garray<Q216GASAsBroadcaster14ListenerObject>Fv
// 0x8048BCE0, size 0x70, TODO: __dt__22GPtr<14GFxASCharacter>Fv
// 0x8048BD50, size 0x7C, line 34
void GASAsBroadcaster::commonInit(GASEnvironment *penv) {
    GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)19);
    this->Set__proto__(&penv->StringContext, tmp1.pObject);
}

// 0x8048BDD0, size 0x70, line 41
void GASAsBroadcasterProto::AddListener(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        GASAsBroadcaster::AddListener(fn.Env, fn.ThisPtr, t1.ToObjectInterface(t2));
        GASValue *t3 = fn.Result;
        t3->DropRefs();
        t3->T.Type = 2;
        t3->V.BooleanValue = true;
    }
}

// 0x8048BE40, size 0xBC, line 53
void GASAsBroadcasterProto::BroadcastMessage(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GASString eventName = fn.Arg(0).ToString(fn.Env, -1.0f * 1);
        GASAsBroadcaster::BroadcastMessage(fn.Env, fn.ThisPtr, eventName, fn.NArgs + -1, (unsigned int)(((int)fn.Env->Stack.pCurrent - (int)fn.Env->Stack.pPageStart) / 16 + (fn.Env->Stack.Pages.Size - 1) * 32) - 4);
        fn.Result->SetUndefined();
    }
}

// 0x8048BF00, size 0x78, line 65
void GASAsBroadcasterProto::RemoveListener(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        GASObjectInterface *t3 = t1.ToObjectInterface(t2);
        GASEnvironment *t4 = fn.Env;
        GASObjectInterface *t5 = fn.ThisPtr;
        bool t6 = GASAsBroadcaster::RemoveListener(t4, t5, t3);
        GASValue *t7 = fn.Result;
        t7->DropRefs();
        t7->T.Type = 2;
        t7->V.BooleanValue = t6;
    }
}

// 0x8048BF80, size 0x300, line 84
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
GASAsBroadcasterProto::GASAsBroadcasterProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASAsBroadcaster, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_AsBcFunctionTable, prototype);
}

// 0x8048C280, size 0xC8, TODO: __dt__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>Fv
// 0x8048C350, size 0x190, TODO: __dt__16GASAsBroadcasterFv
// 0x8048C4E0, size 0x9C, line 90
void GASAsBroadcasterProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(60);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v1 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v1 = __ct__16GASAsBroadcasterFP14GASEnvironment(t1, t2);
    }
    fn.Result->SetAsObject((GASObject *)v1);
    if (v1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(v1, 0);
    }
}

// 0x8048C580, size 0x12C, line 103. Does not match the original code yet.
GASAsBroadcasterCtorFunction::GASAsBroadcasterCtorFunction(GASStringContext *psc) : GASFunctionObject(GASAsBroadcasterProto::GlobalCtor) {
    const GASNameFunction *v5 = GASAsBroadcasterCtorFunction::StaticFunctionTable;
    while (v5->Name) {
        this->SetConstMemberRaw(psc, v5->Name, GASValue((void (*)(const GASFnCall &))v5->Function), GASPropFlags(7));
        v5 = (const GASNameFunction *)((char *)v5 + 0x8);
    }
}

// 0x8048C6B0, size 0x7C, line 113
void GASAsBroadcasterCtorFunction::Initialize(const GASFnCall &fn) {
    GASObjectInterface *ptr;
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        ptr = t1.ToObjectInterface(t2);
        fn.Result->SetUndefined();
        GASAsBroadcaster::Initialize(&fn.Env->StringContext, ptr);
    }
}

// 0x8048C730, size 0x44, line 122
bool GASAsBroadcaster::Initialize(GASStringContext *psc, GASObjectInterface *pobj) {
    GASAsBroadcaster::InitializeProto(psc, pobj);
    return GASAsBroadcaster::InitializeInstance(psc, pobj);
}

#ifdef NON_MATCHING
// 0x8048C780, size 0x11C, line 128. Compiles, but does not match the original code.
bool GASAsBroadcaster::InitializeProto(GASStringContext *psc, GASObjectInterface *pobj) {
    if (!pobj) {
        return false;
    }
    const GASNameFunction *v5 = GAS_AsBcFunctionTable;
    while (v5->Name) {
        {
            GASValue tmp4;
            __ct__8GASValueFPFRC9GASFnCall_v(&tmp4, v5->Function);
            GASPropFlags loc_8;
            loc_8.Flags = 1;
            pobj->SetConstMemberRaw(psc, v5->Name, tmp4, loc_8);
        }
        v5 = (const GASNameFunction *)((char *)v5 + 0x8);
    }
    return true;
}
#endif

// 0x8048C8A0, size 0x100, line 140
bool GASAsBroadcaster::InitializeInstance(GASStringContext *psc, GASObjectInterface *pobj) {
    if (!pobj) {
        return false;
    }
    GASArrayObject *v3 = new GASArrayObject(psc);
    pobj->SetMemberRaw(psc, psc->GetBuiltin((GASBuiltinType)65), GASValue(v3), GASPropFlags(1));
    if (v3) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v3 + 0x4) + 0x4))(v3, 0);
    }
    return true;
}

#ifdef NON_MATCHING
// 0x8048C9A0, size 0x1B0, line 150. Compiles, but does not match the original code.
bool GASAsBroadcaster::AddListener(GASEnvironment *penv, GASObjectInterface *a1, GASObjectInterface *plistener) {
    if (!a1 || !plistener) {
        return false;
    }
    GASValue listenersVal;
    if (a1->GetMemberRaw(&penv->StringContext, penv->StringContext.GetBuiltin((GASBuiltinType)65), &listenersVal)) {
        GASObject *t1 = listenersVal.ToObject();
        GASObject *pobj = t1;
        if (t1) {
            if (t1->GetObjectType() == 6) {
                GPtr<GASObject> h1(pobj);
                unsigned int n = ((GASAsBroadcaster *)pobj)->Listeners.BufferSize;
                unsigned int i = 0;
                for (; i < n; i++) {
                    if (*(int *)((char *)((GASAsBroadcaster *)pobj)->Listeners.size() + i * 4)) {
                        if (((GASValue *)*(int *)((char *)((GASAsBroadcaster *)pobj)->Listeners.size() + i * 4))->ToObjectInterface(penv) == plistener) {
                            return false;
                        }
                    }
                }
                {
                    GASValue val;
                    val.SetAsObjectInterface(plistener);
                    ((GASArrayObject *)pobj)->PushBack(val);
                }
            }
        }
    }
    return true;
}
#endif

// 0x8048CB50, size 0x18C, line 180
static inline bool RemoveListener_inl1(bool t2, GASObjectInterface *t3, GASEnvironment *t4, GASObjectInterface *t5) {
    int i;
    if (t2 || !t5) {
        return false;
    }
    GASValue listenersVal;
    if (t3->GetMemberRaw(&t4->StringContext, t4->StringContext.GetBuiltin((GASBuiltinType)65), &listenersVal)) {
        GASObject *t1 = listenersVal.ToObject();
        if (t1 = t1) {
            if (t1->GetObjectType() == 6) {
                GPtr<GASObject> h1(t1);
                i = ((GASAsBroadcaster *)t1)->Listeners.BufferSize - 1;
                int v1 = i * 4;
                for (; i >= 0; i--, v1 -= 4) {
                    int *t6 = (int *)((char *)((GASAsBroadcaster *)t1)->Listeners.Size + v1);
                    if (*t6) {
                        if (((GASValue *)*t6)->ToObjectInterface(t4) != t5) {
                            continue;
                        }
                        ((GASArrayObject *)t1)->RemoveElements(i, 1);
                        return false;
                    }
                }
            }
        }
    }
    return true;
}
bool GASAsBroadcaster::RemoveListener(GASEnvironment *penv, GASObjectInterface *a1, GASObjectInterface *plistener) {
    return RemoveListener_inl1(!a1, a1, penv, plistener);
}

// 0x8048CCE0, size 0x2EC, TODO: BroadcastMessage__16GASAsBroadcasterFP14GASEnvironmentP18GASObjectInterfaceRC9GASStringii
// 0x8048D030, size 0xA4, TODO: __dt__21GASAsBroadcasterProtoFv
// 0x8048D0E0, size 0x104, TODO: DoesImplement__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>CFP14GASEnvironmentPC9GASObject
// 0x8048D1F0, size 0x300, TODO: AddInterface__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8048D4F0, size 0x260, TODO: GetMemberRaw__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8048D750, size 0xC, TODO: GetConstructor__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>Fv
// 0x8048D760, size 0x14, TODO: GetMember__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x8048CFD0, size 0x58
#pragma dont_inline on
void emit_1(GASAsBroadcasterCtorFunction *p) { p->GASAsBroadcasterCtorFunction::~GASAsBroadcasterCtorFunction(); }
#pragma dont_inline reset
void flush_1() {}

// virtual table of GASAsBroadcasterCtorFunction
void emit_vt_2(GASAsBroadcasterCtorFunction *p) { p->GASAsBroadcasterCtorFunction::~GASAsBroadcasterCtorFunction(); }
