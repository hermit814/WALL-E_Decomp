// GFxPoint.cpp
#define UNIT_GFxPoint
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxPoint.h"

// 0x80526240, size 0xC4, line 23
// TODO: __sinit_\GFxPoint_cpp

// 0x80523110, size 0x88, line 39
// TODO: void GFxObject_GetPointProperties(GASEnvironment *, GASObject *, GASValue *)

// 0x805231A0, size 0xF4, line 46
// TODO: void GFxObject_GetPointProperties(GASEnvironment *, GASObject *, GPoint<double> &)
//   locals: GASValue params[2]

// 0x805232A0, size 0xB4, line 58
// TODO: GASPointObject::GASPointObject(GASEnvironment *)

// 0x80523360, size 0x94, line 75
// TODO: bool GASPointObject::GetMember(GASEnvironment *, const GASString &, GASValue *)
//   locals: bool ret; GPoint<double> pt

// 0x80523400, size 0x80, line 99
// TODO: void GASPointObject::GetProperties(GASStringContext *, GASValue *)

// 0x80523480, size 0xF0, line 106
// TODO: void GASPointObject::GetProperties(GASEnvironment *, GPoint<double> &)
//   locals: GASValue params[2]

// 0x80523570, size 0x9C, line 118
// TODO: void GASPointObject::SetProperties(GASStringContext *, const GASValue *)

// 0x80523610, size 0xE4, line 125
// TODO: void GASPointObject::SetProperties(GASEnvironment *, const GPoint<double> &)

// 0x80523700, size 0x364, line 150
// TODO: GASPointProto::GASPointProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x80523BE0, size 0x184, line 168
// TODO: void GASPointProto::GlobalCtor(const GASFnCall &)
//   locals: GASValue params[2]

// 0x80523D70, size 0x374, line 190
// TODO: void GASPointProto::Add(const GASFnCall &)
//   locals: bool set; GASObject *p; GPoint<double> pt2; GPoint<double> pt1; GASPointObject *pthis

// 0x805240F0, size 0x188, line 223
// TODO: void GASPointProto::Clone(const GASFnCall &)
//   locals: GASPointObject *pthis; GASValue params[2]

// 0x80524280, size 0x218, line 242
// TODO: void GASPointProto::Equals(const GASFnCall &)
//   locals: bool ret; GASObject *p; GPoint<double> pt2; GPoint<double> pt1; GASPointObject *pthis

// 0x805244A0, size 0x2A8, line 268
// TODO: void GASPointProto::Normalize(const GASFnCall &)
//   locals: GASPointObject *pthis; double m; GPoint<double> pt1; GASValue p

// 0x80524750, size 0x25C, line 293
// TODO: void GASPointProto::Offset(const GASFnCall &)
//   locals: GASPointObject *pthis; GASValue dx; GASValue dy; GPoint<double> pt1

// 0x805249B0, size 0x378, line 316
// TODO: void GASPointProto::Subtract(const GASFnCall &)
//   locals: bool set; GASObject *p; GPoint<double> pt2; GPoint<double> pt1; GASPointObject *pthis

// 0x80524D30, size 0x200, line 349
// TODO: void GASPointProto::ToString(const GASFnCall &)
//   locals: GASPointObject *pthis; GASValue params[2]; GASString ps[2]; GFxString str

// 0x80524F30, size 0x12C, line 389
// TODO: GASPointCtorFunction::GASPointCtorFunction(GASStringContext *)

// 0x80525060, size 0x3C4, line 402
// TODO: void GASPointCtorFunction::Distance(const GASFnCall &)
//   locals: GASObject *p2; GASObject *p1; double d; GASValue yd; GASValue xd; GASValue o2[2]; GASValue o1[2]

// 0x80525430, size 0x3C8, line 445
// TODO: void GASPointCtorFunction::Interpolate(const GASFnCall &)
//   locals: bool set; GASValue f; GASObject *p2; GASObject *p1; GPoint<double> ip; double ptf; GPoint<double> pt2; GPoint<
//           double> pt1

// 0x80525800, size 0x280, line 483
// TODO: void GASPointCtorFunction::Polar(const GASFnCall &)
//   locals: bool set; double ca; double sa; double a; double l; GASValue angle; GASValue length

// Functions without line information
// 0x80523B30, size 0xB0
// TODO: __dt__14GASPointObjectFv

// 0x80525A80, size 0x58
// TODO: __dt__20GASPointCtorFunctionFv

// 0x80525AE0, size 0xA4
// TODO: __dt__13GASPointProtoFv

// 0x80526310, size 0x8
// TODO: @16@GetMember__14GASPointObjectFP14GASEnvironmentRC9GASStringP8GASValue

// 0x80526320, size 0x8
// TODO: @16@__dt__14GASPointObjectFv

// 0x80526330, size 0x8
// TODO: @16@__dt__47GASPrototype<14GASPointObject,14GASEnvironment>Fv

// 0x80526340, size 0x8
// TODO: @16@AddInterface__47GASPrototype<14GASPointObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x80526350, size 0x8
// TODO: @16@GetMemberRaw__47GASPrototype<14GASPointObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x80526360, size 0x8
// TODO: @16@GetMember__47GASPrototype<14GASPointObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x80526370, size 0x8
// TODO: @16@GetObjectType__14GASPointObjectCFv

// 0x80526380, size 0x8
// TODO: @16@__dt__13GASPointProtoFv

// 0x80526390, size 0x8
// TODO: @16@__dt__20GASPointCtorFunctionFv

