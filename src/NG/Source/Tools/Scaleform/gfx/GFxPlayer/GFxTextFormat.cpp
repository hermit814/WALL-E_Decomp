// GFxTextFormat.cpp
#define UNIT_GFxTextFormat
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxTextFormat.h"

// 0x80598A30, size 0xDC0, line 27
// TODO: GASTextFormatObject::GASTextFormatObject(GASEnvironment *)

// 0x805997F0, size 0x924, line 57
// TODO: bool GASTextFormatObject::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: bool allowToSet; GASString strval; double v; GASArrayObject *parr; int n; int i

// 0x8059A120, size 0xCA4, line 229
// TODO: void GASTextFormatObject::SetTextFormat(GASStringContext *, const GFxTextFormat &)
//   locals: GASValue nullVal

// 0x8059ADD0, size 0x9B4, line 248
// TODO: void GASTextFormatObject::SetParagraphFormat(GASStringContext *, const GFxTextParagraphFormat &)
//   locals: GASValue nullVal; char *newAlign; unsigned int *ptabStops; unsigned int num; unsigned int i

// 0x8059B790, size 0x388, line 296
// TODO: GASTextFormatProto::GASTextFormatProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x8059BE10, size 0xE40, line 302
// TODO: void GASTextFormatProto::GetTextExtent(const GASFnCall &)
//   locals: GASTextFormatObject *pfmtObj; unsigned int udescent; unsigned int uascent; double scale; double descent; doubl
//           e ascent; GFxTextParagraphFormat eParagraphFmt; GFxTextFormat eTextFmt; GASString str; GRect<float> vr; double
//            width

// 0x8059CC50, size 0x4C, line 381
// TODO: GASTextFormatCtorFunction::GASTextFormatCtorFunction(GASStringContext *)

// 0x8059CCA0, size 0x954, line 387
// TODO: void GASTextFormatCtorFunction::GlobalCtor(const GASFnCall &)

// Functions without line information
// 0x8059BC00, size 0x204
// TODO: __dt__19GASTextFormatObjectFv

// 0x8059D600, size 0x58
// TODO: __dt__25GASTextFormatCtorFunctionFv

// 0x8059D660, size 0xA4
// TODO: __dt__18GASTextFormatProtoFv

// 0x8059DDC0, size 0x8
// TODO: @16@__dt__19GASTextFormatObjectFv

// 0x8059DDD0, size 0x8
// TODO: @16@__dt__52GASPrototype<19GASTextFormatObject,14GASEnvironment>Fv

// 0x8059DDE0, size 0x8
// TODO: @16@AddInterface__52GASPrototype<19GASTextFormatObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8059DDF0, size 0x8
// TODO: @16@GetMemberRaw__52GASPrototype<19GASTextFormatObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8059DE00, size 0x8
// TODO: @16@GetMember__52GASPrototype<19GASTextFormatObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8059DE10, size 0x8
// TODO: @16@SetMember__19GASTextFormatObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x8059DE20, size 0x8
// TODO: @16@GetObjectType__19GASTextFormatObjectCFv

// 0x8059DE30, size 0x8
// TODO: @16@__dt__18GASTextFormatProtoFv

// 0x8059DE40, size 0x8
// TODO: @16@__dt__25GASTextFormatCtorFunctionFv

