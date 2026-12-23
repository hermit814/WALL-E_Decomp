// GFxTransform.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void *__ct__18GASTransformObjectFP14GASEnvironmentP14GFxASCharacter(void *, void *, void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805A3B90, size 0x2C0, TODO: __ct__18GASTransformObjectFP14GASEnvironmentP14GFxASCharacter
// 0x805A3E50, size 0x7C4, TODO: GetMember__18GASTransformObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x805A4620, size 0x354, TODO: SetMember__18GASTransformObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x805A4980, size 0x4A8, TODO: __ct__17GASTransformProtoFP16GASStringContextP9GASObjectRC14GASFunctionRef
// 0x805A4E30, size 0xF8
#pragma dont_inline on
void emit_1(GASPrototype<GASTransformObject, GASEnvironment> *p) { p->GASPrototype<GASTransformObject, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_1() {}

// 0x805A4F30, size 0x180
#pragma dont_inline on
void emit_2(GASTransformObject *p) { p->GASTransformObject::~GASTransformObject(); }
#pragma dont_inline reset
void flush_2() {}

#ifdef NON_MATCHING
// 0x805A50B0, size 0xEC, line 289. Compiles, but does not match the original code.
void GASTransformProto::GlobalCtor(const GASFnCall &fn) {
    GFxASCharacter *ptarget;
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        GFxASCharacter *t3 = t2->FindTargetByValue(t1);
        ptarget = t3;
        if (!t3) {
            fn.Result->SetUndefined();
            return;
        }
        GPtr<GASTransformObject> v1 = *new GASTransformObject(fn.Env, ptarget);
        fn.Result->SetAsObject((GASObject *)v1.GetPtr());
    }
}
#endif

// 0x805A51A0, size 0xA4
#pragma dont_inline on
void emit_3(GASTransformProto *p) { p->GASTransformProto::~GASTransformProto(); }
#pragma dont_inline reset
void flush_3() {}

// 0x805A5250, size 0x104
#pragma dont_inline on
void emit_4(const GASPrototype<GASTransformObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASTransformObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_4() {}

// 0x805A5360, size 0x300
#pragma dont_inline on
void emit_5(GASPrototype<GASTransformObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASTransformObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x805A5660, size 0x260
#pragma dont_inline on
void emit_6(GASPrototype<GASTransformObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASTransformObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_6() {}

// 0x805A58C0, size 0xC
#pragma dont_inline on
void emit_7(GASPrototype<GASTransformObject, GASEnvironment> *p) { p->GASPrototype<GASTransformObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_7() {}

// 0x805A58D0, size 0x14
#pragma dont_inline on
void emit_8(GASPrototype<GASTransformObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASTransformObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_8() {}

// 0x805A58F0, size 0x8, line 46
GASObjectInterface::ObjectType GASTransformObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)18;
}

// 0x805A5900, size 0x8, TODO: @16@GetMember__18GASTransformObjectFP14GASEnvironmentRC9GASStringP8GASValue
// 0x805A5910, size 0x8, TODO: @16@__dt__18GASTransformObjectFv
// 0x805A5920, size 0x8, TODO: @16@__dt__51GASPrototype<18GASTransformObject,14GASEnvironment>Fv
// 0x805A5930, size 0x8, TODO: @16@AddInterface__51GASPrototype<18GASTransformObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x805A5940, size 0x8, TODO: @16@GetMemberRaw__51GASPrototype<18GASTransformObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x805A5950, size 0x8, TODO: @16@GetMember__51GASPrototype<18GASTransformObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x805A5960, size 0x8, TODO: @16@SetMember__18GASTransformObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x805A5970, size 0x8, TODO: @16@GetObjectType__18GASTransformObjectCFv
// 0x805A5980, size 0x8, TODO: @16@__dt__17GASTransformProtoFv
