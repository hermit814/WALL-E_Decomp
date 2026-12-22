// GFxValue.cpp
#define UNIT_GFxValue
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"

// 0x805A5990, size 0x1D8, line 39
// TODO: bool StringToNumber(double *, const char *)
//   locals: char *tail; unsigned long len; int sign; char *positive; unsigned long plen

// 0x805A5B70, size 0x194, line 124
// TODO: GASValue::GASValue(const GASValue &)

// 0x805A5D10, size 0x198, line 181
// TODO: void GASValue::operator=(const GASValue &)

// 0x805A5EB0, size 0xC8, line 246
// TODO: GASValue::GASValue(GASObject *)

// 0x805A5F80, size 0x68, line 262
// TODO: GASValue::GASValue(GFxASCharacter *)

// 0x805A5FF0, size 0x88, line 272
// TODO: GASValue::GASValue(void (*)(const GASFnCall &))

// 0x805A6080, size 0x40, line 278
GASValue::GASValue(const GASFunctionRef &a0) {
    this->T.Type = 7;
    ((GASFunctionRefBase *)&this->V.pStringNode)->Init(a0, 0);
}

// 0x805A60C0, size 0xC0, line 284
// TODO: GASValue::GASValue(const GASFunctionRef &, const GASFunctionRef &)

// 0x805A6180, size 0x504, line 292
// TODO: GASString GASValue::ToStringImpl(GASEnvironment *, int, bool) const
//   locals: GFxString stringValue; GASObjectInterface *piobj; GASValue toStringFunc; GASValue result; char *ptext

// 0x805A6690, size 0x8, line 400
// TODO: GASString GASValue::ToString(GASEnvironment *, int) const

// 0x805A66A0, size 0xC, line 404
// TODO: GASString GASValue::ToDebugString(GASEnvironment *) const

// 0x805A66B0, size 0x64, line 410
// TODO: GASString GASValue::ToStringVersioned(GASEnvironment *, unsigned int) const

// 0x805A6720, size 0x2A8, line 430
// TODO: double GASValue::ToNumber(GASEnvironment *) const
//   locals: double num; GASObjectInterface *piobj; GASValue toValueFunc; double retVal; GASValue result; char *ptextval

// 0x805A69D0, size 0xCC, line 536
// TODO: long GASValue::ToInt32(GASEnvironment *) const
//   locals: double v; double anv; unsigned long uv; long rv

// 0x805A6AA0, size 0xB8, line 558
// TODO: unsigned long GASValue::ToUInt32(GASEnvironment *) const
//   locals: double v; double anv; unsigned long uv

// 0x805A6B60, size 0x1C0, line 576
// TODO: bool GASValue::ToBool(const GASEnvironment *) const
//   locals: double num

#ifdef NON_MATCHING
// 0x805A6D20, size 0x30, line 651. Compiles, but does not match the original code.
GASObject *GASValue::ToObject() const {
    if (this->T.Type == 5) {
        return (GASObject *)this->V.pStringNode;
    } else {
        if (this->T.Type == 7) {
            if (this->V.pStringNode) {
                return (GASObject *)this->V.pStringNode;
            }
            return 0;
        } else {
            return 0;
        }
    }
}
#endif

// 0x805A6D50, size 0x64, line 674
// TODO: GFxASCharacter * GASValue::ToASCharacter(const GASEnvironment *) const

// 0x805A6DC0, size 0xB0, line 684
// TODO: GASObjectInterface * GASValue::ToObjectInterface(const GASEnvironment *) const

// 0x805A6E70, size 0x24, line 695
// TODO: GASFunctionRef GASValue::ToFunction() const

// 0x805A6EA0, size 0x58, line 709
void GASValue::ConvertToNumber(GASEnvironment *a0) {
    double t1 = this->ToNumber(a0);
    if (this->T.Type >= 4) {
        this->DropRefs();
    }
    this->T.Type = 3;
    this->NV.NumberValue = t1;
}

// 0x805A6F00, size 0x7C, line 726
// TODO: void GASValue::ConvertToStringVersioned(GASEnvironment *, unsigned int)
//   locals: GASString str

// 0x805A6F80, size 0xD8, line 736
// TODO: void GASValue::SetAsObject(GASObject *)

// 0x805A7060, size 0x8C, line 764
// TODO: void GASValue::SetAsCharacter(GFxASCharacter *)

// 0x805A70F0, size 0x180, line 769
// TODO: void GASValue::SetAsObjectInterface(GASObjectInterface *)

#ifdef NON_MATCHING
// 0x805A7270, size 0x70, line 779. Compiles, but does not match the original code.
void GASValue::SetAsFunction(const GASFunctionRefBase &func) {
    if (this->T.Type == 7) {
        if (((GASFunctionRefBase *)&this->V.pStringNode)->operator!=(func)) {
            this->DropRefs();
            this->T.Type = 7;
            ((GASFunctionRefBase *)&this->V.pStringNode)->Init(func, 0);
        }
    } else {
        this->DropRefs();
        this->T.Type = 7;
        ((GASFunctionRefBase *)&this->V.pStringNode)->Init(func, 0);
    }
}
#endif

// 0x805A72E0, size 0x234, line 790
// TODO: void GASValue::Add(GASEnvironment *, const GASValue &)
//   locals: GASValue pv1; GASValue pv2

// 0x805A7520, size 0x688, line 813
// TODO: bool GASValue::IsEqual(GASEnvironment *, const GASValue &) const
//   locals: GASValue primVal; double pv

// 0x805A7BB0, size 0x4B8, line 909
// TODO: GASValue GASValue::Compare(GASEnvironment *, const GASValue &, int) const
//   locals: GASValue pv1; GASValue pv2; bool result; double val1; double val2

// 0x805A8070, size 0xB4, line 965
// TODO: void GASValue::StringConcat(GASEnvironment *, const GASString &)
//   locals: GASString tempstr

// 0x805A8130, size 0x1AC, line 983
// TODO: void GAS_CheckForListenersMemLeak(GASObject *)
//   locals: RawCompareKey rkey; GASMember val; GASArrayObject *arrayObj; int i

// 0x805A83F0, size 0x120, line 1018
// TODO: void GASValue::DropRefs()

// 0x805A8510, size 0x300, line 1064
// TODO: GASValue GASValue::ToPrimitive(GASEnvironment *, GASValue::Hint) const
//   locals: GASValue toValueFunc; GASValue result; char *pstr; GASValue ret

// 0x805A8810, size 0x114, line 1111
// TODO: bool GASValue::GetPropertyValue(GASEnvironment *, GASObjectInterface *, GASValue *)
//   locals: GASValue result

// 0x805A8930, size 0x140, line 1131
// TODO: void GASValue::SetPropertyValue(GASEnvironment *, GASObjectInterface *, const GASValue &)
//   locals: GASValue result

// 0x805A8A70, size 0x58, line 1153
// TODO: GASValue & GASFnCall::Arg(int) const

// 0x805A8AD0, size 0x8, line 1160
// TODO: GFxLog * GASFnCall::GetLog() const

// 0x805A8AE0, size 0x14, line 1170
// TODO: bool GASFnCall::IsVerboseActionErrors() const

// Functions without line information
// 0x805A8B00, size 0x7C
// TODO: __dt__16GASValuePropertyFv

