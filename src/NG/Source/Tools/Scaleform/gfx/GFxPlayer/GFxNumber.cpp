// GFxNumber.cpp
#define UNIT_GFxNumber
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
namespace GASNumberUtil { char *ToString(double, GFxString &, int); }

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxNumber.h"

// 0x80509040, size 0x30, line 74
// TODO: double GASNumberUtil::NaN()
//   locals: double v

// 0x80509070, size 0x30, line 75
// TODO: double GASNumberUtil::POSITIVE_INFINITY()
//   locals: double v

// 0x805090A0, size 0x30, line 76
// TODO: double GASNumberUtil::NEGATIVE_INFINITY()
//   locals: double v

// 0x805090D0, size 0x30, line 79
// TODO: double GASNumberUtil::MIN_VALUE()
//   locals: double v

// 0x80509100, size 0x30, line 80
// TODO: double GASNumberUtil::MAX_VALUE()
//   locals: double v

// 0x80509130, size 0x38, line 82
// TODO: bool GASNumberUtil::IsPOSITIVE_ZERO(double)

// 0x80509170, size 0x38, line 87
// TODO: bool GASNumberUtil::IsNEGATIVE_ZERO(double)

// 0x805091B0, size 0x2B4, line 94
// TODO: char * GASNumberUtil::ToString(double, GFxString &, int)
//   locals: char buffer[129]; char *pbuf; char *defaultFmtStr; char *fmtStr; char fmtStrBuf[20]; char *plastSignificantBit
//           ; unsigned int mask; unsigned int i; unsigned int ival

// 0x80509470, size 0xC, line 187
// TODO: char * GASNumberObject::GetTextValue(GASEnvironment *) const

// 0x80509480, size 0x34, line 193
void GASNumberObject::SetValue(GASEnvironment *a0, const GASValue &a1) {
    this->Value = a1.ToNumber(a0);
}

// 0x805094C0, size 0x14, line 198
// TODO: GASValue GASNumberObject::GetValue() const

// 0x805094E0, size 0x14, line 203
char *GASNumberObject::ToString(GFxString &a0, int a1) const {
    double t1 = this->Value;
    return GASNumberUtil::ToString(t1, a0, a1);
}

// 0x80509500, size 0x118, line 234
// TODO: void GAS_NumberToString(const GASFnCall &)
//   locals: GASNumberObject *pthis; int radix; GFxString str

// 0x80509620, size 0x9C, line 249
// TODO: void GAS_NumberValueOf(const GASFnCall &)

// 0x805096C0, size 0x318, line 265
// TODO: GASNumberProto::GASNumberProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x80509B90, size 0x128, line 289
// TODO: GASNumberCtorFunction::GASNumberCtorFunction(GASStringContext *)

// 0x80509CC0, size 0xA0, line 299
void GASNumberCtorFunction::GlobalCtor(const GASFnCall &fn) {
    if (!fn.NArgs) {
        GASValue *t1 = fn.Result;
        if (t1->T.Type >= 4) {
            t1->DropRefs();
        }
        t1->T.Type = 3;
        t1->NV.NumberValue = 0.0;
    } else {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        double t4 = t2.ToNumber(t3);
        GASValue *t5 = fn.Result;
        if (t5->T.Type >= 4) {
            t5->DropRefs();
        }
        t5->T.Type = 3;
        t5->NV.NumberValue = t4;
    }
}

// Functions without line information
// 0x80509AB0, size 0xE0
// TODO: __dt__15GASNumberObjectFv

// 0x80509D60, size 0x58
// TODO: __dt__21GASNumberCtorFunctionFv

// 0x80509DC0, size 0xA4
// TODO: __dt__14GASNumberProtoFv

// 0x8050A5B0, size 0x8
// TODO: @16@__dt__15GASNumberObjectFv

// 0x8050A5C0, size 0x8
// TODO: @16@__dt__48GASPrototype<15GASNumberObject,14GASEnvironment>Fv

// 0x8050A5D0, size 0x8
// TODO: @16@AddInterface__48GASPrototype<15GASNumberObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8050A5E0, size 0x8
// TODO: @16@GetMemberRaw__48GASPrototype<15GASNumberObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8050A5F0, size 0x8
// TODO: @16@GetMember__48GASPrototype<15GASNumberObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8050A600, size 0x8
// TODO: @16@GetObjectType__15GASNumberObjectCFv

// 0x8050A610, size 0x8
// TODO: @16@GetTextValue__15GASNumberObjectCFP14GASEnvironment

// 0x8050A620, size 0x8
// TODO: @16@__dt__14GASNumberProtoFv

// 0x8050A630, size 0x8
// TODO: @16@__dt__21GASNumberCtorFunctionFv

