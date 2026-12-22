// GFxTransform.cpp
#define UNIT_GFxTransform
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxTransform.h"

// 0x805A3B90, size 0x2C0, line 44
// TODO: GASTransformObject::GASTransformObject(GASEnvironment *, GFxASCharacter *)

// 0x805A3E50, size 0x7C4, line 59
// TODO: bool GASTransformObject::GetMember(GASEnvironment *, const GASString &, GASValue *)
//   locals: unk::GPtr movieRoot; bool rv; GRect<double> r; GRect<float> bounds; GRenderer::Cxform ct; GMatrix2D m; GFxASCh
//           aracter *curr; GMatrix2D mt

// 0x805A4620, size 0x354, line 195
// TODO: bool GASTransformObject::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: unk::GPtr movieRoot; GASColorTransformObject *ctobj; GASMatrixObject *mobj; GMatrix2D m

// 0x805A4980, size 0x4A8, line 266
// TODO: GASTransformProto::GASTransformProto(GASStringContext *, GASObject *, const GASFunctionRef &)
//   locals: GASValue undef

// 0x805A50B0, size 0xEC, line 289
// TODO: void GASTransformProto::GlobalCtor(const GASFnCall &)
//   locals: GFxASCharacter *ptarget

// Functions without line information
// 0x805A4F30, size 0x180
// TODO: __dt__18GASTransformObjectFv

// 0x805A51A0, size 0xA4
// TODO: __dt__17GASTransformProtoFv

// 0x805A5900, size 0x8
// TODO: @16@GetMember__18GASTransformObjectFP14GASEnvironmentRC9GASStringP8GASValue

// 0x805A5910, size 0x8
// TODO: @16@__dt__18GASTransformObjectFv

// 0x805A5920, size 0x8
// TODO: @16@__dt__51GASPrototype<18GASTransformObject,14GASEnvironment>Fv

// 0x805A5930, size 0x8
// TODO: @16@AddInterface__51GASPrototype<18GASTransformObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x805A5940, size 0x8
// TODO: @16@GetMemberRaw__51GASPrototype<18GASTransformObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x805A5950, size 0x8
// TODO: @16@GetMember__51GASPrototype<18GASTransformObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x805A5960, size 0x8
// TODO: @16@SetMember__18GASTransformObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x805A5970, size 0x8
// TODO: @16@GetObjectType__18GASTransformObjectCFv

// 0x805A5980, size 0x8
// TODO: @16@__dt__17GASTransformProtoFv

