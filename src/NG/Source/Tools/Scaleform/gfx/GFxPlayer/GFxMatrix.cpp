// GFxMatrix.cpp
#define UNIT_GFxMatrix
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMatrix.h"

// 0x804E8560, size 0xB8, line 31
// TODO: GASMatrixObject::GASMatrixObject(GASEnvironment *)

// 0x804E8620, size 0x498, line 37
// TODO: GASMatrixObject::GetMatrixAsValuesArray(GASStringContext *, GASValue (*)[6])

// 0x804E8AC0, size 0x44C, line 55
// TODO: GASMatrixObject::GetMatrix(GASEnvironment *)
//   locals: GASValue v

// 0x804E8F10, size 0x448, line 75
// TODO: void GASMatrixObject::SetMatrix(GASEnvironment *, const GMatrix2D &)

// 0x804E9360, size 0x44C, line 92
// TODO: void GASMatrixObject::SetMatrixTwips(GASStringContext *, const GMatrix2D &)

// 0x804E97B0, size 0x420, line 108
// TODO: void GASMatrixProto::ToString(const GASFnCall &)
//   locals: GASMatrixObject *pthis; GASValue matrix[6]; GASString mxs[6]; GFxString str

// 0x804E9BD0, size 0xF4, line 146
// TODO: void GASMatrixProto::Clone(const GASFnCall &)
//   locals: GASMatrixObject *pthis

// 0x804E9D40, size 0xC4, line 163
// TODO: void GASMatrixProto::Concat(const GASFnCall &)
//   locals: GASMatrixObject *pthis; GASObject *arg; GMatrix2D m

// 0x804E9E10, size 0x208, line 182
// TODO: void GASMatrixProto::CreateBox(const GASFnCall &)
//   locals: GASMatrixObject *pthis; float ty; float tx; float r; float sy; float sx; GMatrix2D m

// 0x804EA020, size 0x220, line 218
// TODO: void GASMatrixProto::CreateGradientBox(const GASFnCall &)
//   locals: GASMatrixObject *pthis; float ty; float tx; float r; float h; float w; GMatrix2D m

// 0x804EA240, size 0x60, line 257
// TODO: void GASMatrixProto::Identity(const GASFnCall &)
//   locals: GASMatrixObject *pthis

// 0x804EA2A0, size 0xB0, line 267
// TODO: void GASMatrixProto::Invert(const GASFnCall &)
//   locals: GASMatrixObject *pthis

// 0x804EA350, size 0xF0, line 277
// TODO: void GASMatrixProto::Rotate(const GASFnCall &)
//   locals: GASMatrixObject *pthis; GMatrix2D m; float r

// 0x804EA440, size 0x10C, line 295
// TODO: void GASMatrixProto::Scale(const GASFnCall &)
//   locals: GASMatrixObject *pthis; GMatrix2D m; float sy; float sx

// 0x804EA550, size 0xDC, line 340
// TODO: void GASMatrixProto::Translate(const GASFnCall &)
//   locals: GASMatrixObject *pthis; GMatrix2D m; float ty; float tx

// 0x804EA630, size 0x3EC, line 359
// TODO: void GASMatrixProto::TransformPoint(const GASFnCall &)
//   locals: GASMatrixObject *pthis; GASObject *arg; GASValue x2; GASValue x1; GASValue nptprop[2]; GASValue ptprop[2]; GMa
//           trix2D m

// 0x804EAA20, size 0x37C, line 404
// TODO: void GASMatrixProto::DeltaTransformPoint(const GASFnCall &)
//   locals: GASMatrixObject *pthis; GASObject *arg; GASValue x1; GASValue nptprop[2]; GASValue ptprop[2]; GMatrix2D m

// 0x804EADA0, size 0x2F4, line 468
// TODO: GASMatrixProto::GASMatrixProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x804EB210, size 0x494, line 474
// TODO: void GASMatrixProto::GlobalCtor(const GASFnCall &)

// Functions without line information
// 0x804EB160, size 0xB0
// TODO: __dt__15GASMatrixObjectFv

// 0x804EB6B0, size 0xA4
// TODO: __dt__14GASMatrixProtoFv

// 0x804EBE10, size 0x8
// TODO: @16@__dt__15GASMatrixObjectFv

// 0x804EBE20, size 0x8
// TODO: @16@__dt__48GASPrototype<15GASMatrixObject,14GASEnvironment>Fv

// 0x804EBE30, size 0x8
// TODO: @16@AddInterface__48GASPrototype<15GASMatrixObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x804EBE40, size 0x8
// TODO: @16@GetMemberRaw__48GASPrototype<15GASMatrixObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x804EBE50, size 0x8
// TODO: @16@GetMember__48GASPrototype<15GASMatrixObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x804EBE60, size 0x8
// TODO: @16@GetObjectType__15GASMatrixObjectCFv

// 0x804EBE70, size 0x8
// TODO: @16@__dt__14GASMatrixProtoFv

