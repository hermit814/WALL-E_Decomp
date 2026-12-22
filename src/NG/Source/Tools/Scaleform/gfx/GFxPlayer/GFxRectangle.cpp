// GFxRectangle.cpp
#define UNIT_GFxRectangle
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxRectangle.h"

// 0x8052D990, size 0x134, line 23
// TODO: __sinit_\GFxRectangle_cpp

// 0x80526560, size 0xD4, line 71
// TODO: GASValue GFxRectangle_ComputeTopLeft(GASEnvironment *, GRect<double>)

// 0x80526640, size 0xD4, line 82
// TODO: GASValue GFxRectangle_ComputeBottomRight(GASEnvironment *, GRect<double>)

// 0x80526720, size 0xE4, line 93
// TODO: GASValue GFxRectangle_ComputeSize(GASEnvironment *, GRect<double>)

// 0x80526810, size 0xB4, line 146
// TODO: GASRectangleObject::GASRectangleObject(GASEnvironment *)

// 0x805268D0, size 0x340, line 155
// TODO: bool GASRectangleObject::GetMember(GASEnvironment *, const GASString &, GASValue *)
//   locals: GRect<double> r

// 0x80526C10, size 0x314, line 215
// TODO: bool GASRectangleObject::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: GRect<double> r

// 0x80526F30, size 0x308, line 294
// TODO: void GASRectangleObject::GetProperties(GASEnvironment *, GRect<double> &)
//   locals: GASValue params[4]

// 0x80527240, size 0x25C, line 311
// TODO: void GASRectangleObject::SetProperties(GASStringContext *, const GASValue *)

// 0x805274A0, size 0x300, line 319
// TODO: void GASRectangleObject::SetProperties(GASEnvironment *, const GRect<double> &)

// 0x805277A0, size 0x608, line 354
// TODO: GASRectangleProto::GASRectangleProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x80527F20, size 0x3B8, line 378
// TODO: void GASRectangleProto::GlobalCtor(const GASFnCall &)
//   locals: GASValue params[4]

// 0x805282E0, size 0x540, line 409
// TODO: void GASRectangleProto::Clone(const GASFnCall &)
//   locals: GASRectangleObject *p_this; GASValue params[4]

// 0x80528820, size 0x178, line 425
// TODO: void GASRectangleProto::Contains(const GASFnCall &)
//   locals: double pyn; double pxn; GRect<double> r; GASValue py; GASValue px

// 0x805289A0, size 0x1CC, line 461
// TODO: void GASRectangleProto::ContainsPoint(const GASFnCall &)
//   locals: GASObject *p; GPoint<double> pt; GASValue ptv[2]; GRect<double> r

// 0x80528B70, size 0x420, line 503
// TODO: void GASRectangleProto::ContainsRectangle(const GASFnCall &)
//   locals: GASObject *p; GRect<double> r2; GASValue r2v[4]; GRect<double> r1

// 0x80528F90, size 0x144, line 538
// TODO: void GASRectangleProto::Equals(const GASFnCall &)
//   locals: bool ret; GASObject *p; GRect<double> r2; GRect<double> r1; GASRectangleObject *pthis

// 0x805290E0, size 0x3E0, line 563
// TODO: void GASRectangleProto::Inflate(const GASFnCall &)
//   locals: GASValue dw; GASValue dh; GASRectangleObject *pthis; GRect<double> o1

// 0x805294C0, size 0x5D4, line 588
// TODO: void GASRectangleProto::InflatePoint(const GASFnCall &)
//   locals: GPoint<double> o2; GRect<double> o1; GASObject *p; GASRectangleObject *pthis

// 0x80529AA0, size 0x790, line 616
// TODO: void GASRectangleProto::Intersection(const GASFnCall &)
//   locals: GRect<double> ret; GASRectangleObject *pthis; GASObject *p; GRect<double> o2; GASValue o2v[4]; GRect<double> o
//           1

// 0x8052A230, size 0x474, line 655
// TODO: void GASRectangleProto::Intersects(const GASFnCall &)
//   locals: bool ret; GASRectangleObject *pthis; GASObject *p; GRect<double> r; GRect<double> o2; GASValue o2v[4]; GRect<d
//           ouble> o1

// 0x8052A6B0, size 0x3E4, line 694
// TODO: void GASRectangleProto::IsEmpty(const GASFnCall &)
//   locals: bool ret; GASRectangleObject *pthis; GASValue params[4]; GRect<double> o1

// 0x8052AAA0, size 0x5E4, line 723
// TODO: void GASRectangleProto::Offset(const GASFnCall &)
//   locals: GASValue dx; GASValue dy; GASRectangleObject *pthis; GASValue o1[4]

// 0x8052B090, size 0xFD8, line 751
// TODO: void GASRectangleProto::OffsetPoint(const GASFnCall &)
//   locals: GASValue o2v[2]; GASValue o1v[4]; GASObject *p; GASRectangleObject *pthis

// 0x8052C070, size 0x314, line 794
// TODO: void GASRectangleProto::SetEmpty(const GASFnCall &)
//   locals: GASRectangleObject *pthis

// 0x8052C390, size 0x470, line 804
// TODO: void GASRectangleProto::ToString(const GASFnCall &)
//   locals: GASRectangleObject *pthis; GASValue params[4]; GASString ps[4]; GFxString str

// 0x8052C800, size 0xA28, line 838
// TODO: void GASRectangleProto::Union(const GASFnCall &)
//   locals: GASRectangleObject *pthis; GASObject *p; GRect<double> ret; GRect<double> o2; GASValue o2v[4]; GRect<double> o
//           1

// Functions without line information
// 0x80527E70, size 0xB0
// TODO: __dt__18GASRectangleObjectFv

// 0x8052D230, size 0xA4
// TODO: __dt__17GASRectangleProtoFv

// 0x8052DAD0, size 0x8
// TODO: @16@GetMember__18GASRectangleObjectFP14GASEnvironmentRC9GASStringP8GASValue

// 0x8052DAE0, size 0x8
// TODO: @16@__dt__18GASRectangleObjectFv

// 0x8052DAF0, size 0x8
// TODO: @16@__dt__51GASPrototype<18GASRectangleObject,14GASEnvironment>Fv

// 0x8052DB00, size 0x8
// TODO: @16@AddInterface__51GASPrototype<18GASRectangleObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8052DB10, size 0x8
// TODO: @16@GetMemberRaw__51GASPrototype<18GASRectangleObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8052DB20, size 0x8
// TODO: @16@GetMember__51GASPrototype<18GASRectangleObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8052DB30, size 0x8
// TODO: @16@SetMember__18GASRectangleObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x8052DB40, size 0x8
// TODO: @16@GetObjectType__18GASRectangleObjectCFv

// 0x8052DB50, size 0x8
// TODO: @16@__dt__17GASRectangleProtoFv

