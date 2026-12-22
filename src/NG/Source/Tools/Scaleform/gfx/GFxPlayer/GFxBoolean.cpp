// GFxBoolean.cpp
#define UNIT_GFxBoolean
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxBoolean.h"

// 0x8048AB30, size 0x18, line 40
char *GASBooleanObject::GetTextValue(GASEnvironment *a0) const {
    if (!this->Value) {
        return "false";
    }
    return "true";
}

// 0x8048AB50, size 0x34, line 70
void GASBooleanObject::SetValue(GASEnvironment *a0, const GASValue &a1) {
    this->Value = a1.ToBool(a0);
}

// 0x8048AB90, size 0x14, line 75
// TODO: GASValue GASBooleanObject::GetValue() const

// 0x8048ABB0, size 0xC4, line 81
// TODO: void GAS_BooleanToString(const GASFnCall &)

// 0x8048AC80, size 0x90, line 89
// TODO: void GAS_BooleanValueOf(const GASFnCall &)

// 0x8048AD10, size 0x2F8, line 105
// TODO: GASBooleanProto::GASBooleanProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x8048B180, size 0x4C, line 111
// TODO: GASBooleanCtorFunction::GASBooleanCtorFunction(GASStringContext *)

// 0x8048B1D0, size 0x88, line 117
void GASBooleanCtorFunction::GlobalCtor(const GASFnCall &fn) {
    if (!fn.NArgs) {
        GASValue *t1 = fn.Result;
        t1->DropRefs();
        t1->T.Type = 2;
        t1->V.BooleanValue = false;
    } else {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        bool t4 = t2.ToBool(t3);
        GASValue *t5 = fn.Result;
        t5->DropRefs();
        t5->T.Type = 2;
        t5->V.BooleanValue = t4;
    }
}

// Functions without line information
// 0x8048B0D0, size 0xB0
// TODO: __dt__16GASBooleanObjectFv

// 0x8048B260, size 0x58
// TODO: __dt__22GASBooleanCtorFunctionFv

// 0x8048B2C0, size 0xA4
// TODO: __dt__15GASBooleanProtoFv

// 0x8048BAB0, size 0x8
// TODO: @16@__dt__16GASBooleanObjectFv

// 0x8048BAC0, size 0x8
// TODO: @16@__dt__49GASPrototype<16GASBooleanObject,14GASEnvironment>Fv

// 0x8048BAD0, size 0x8
// TODO: @16@AddInterface__49GASPrototype<16GASBooleanObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8048BAE0, size 0x8
// TODO: @16@GetMemberRaw__49GASPrototype<16GASBooleanObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8048BAF0, size 0x8
// TODO: @16@GetMember__49GASPrototype<16GASBooleanObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8048BB00, size 0x8
// TODO: @16@GetObjectType__16GASBooleanObjectCFv

// 0x8048BB10, size 0x8
// TODO: @16@GetTextValue__16GASBooleanObjectCFP14GASEnvironment

// 0x8048BB20, size 0x8
// TODO: @16@__dt__15GASBooleanProtoFv

// 0x8048BB30, size 0x8
// TODO: @16@__dt__22GASBooleanCtorFunctionFv

