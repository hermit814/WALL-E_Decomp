// GFxStage.cpp
#define UNIT_GFxStage
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxStage.h"

// 0x8054C880, size 0xA0, line 29
// TODO: GASStageObject::GASStageObject(GASEnvironment *)

// 0x8054C920, size 0x38, line 37
void GFx_StageFuncStub(const GASFnCall &a0) {
    GASValue *t1 = a0.Result;
    t1->DropRefs();
    t1->T.Type = 0;
}

// 0x8054C960, size 0x2F4, line 50
// TODO: GASStageProto::GASStageProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x8054CDD0, size 0x9C, line 56
// TODO: void GASStageProto::GlobalCtor(const GASFnCall &)

// 0x8054CE70, size 0x36C, line 62
// TODO: GASStageCtorFunction::GASStageCtorFunction(GASStringContext *, GFxMovieRoot *)

// 0x8054D1E0, size 0x544, line 76
// TODO: bool GASStageCtorFunction::GetMemberRaw(GASStringContext *, const GASString &, GASValue *)
//   locals: unk::GPtr movieRoot; char *scaleMode; char *align

// 0x8054D730, size 0x5A0, line 125
// TODO: bool GASStageCtorFunction::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: unk::GPtr pmovieRoot; GASStringContext *psc; GFxMovieView::ScaleModeType prevScaleMode; GFxMovieView::ScaleMod
//           eType scaleMode; GASString &scaleModeStr; unsigned int len; unsigned int char2; unsigned int char1; unk::Align
//           Type align; GASString &alignStr

// 0x8054DCD0, size 0x118, line 188
// TODO: bool GASStageCtorFunction::SetMemberRaw(GASStringContext *, const GASString &, const GASValue &, const GASPropFlags &)

// 0x8054DDF0, size 0x84, line 199
// TODO: void GASStageCtorFunction::NotifyOnResize(GASEnvironment *)

// 0x8054DE80, size 0xE0, line 204
// TODO: void GASStageCtorFunction::NotifyOnResize(const GASFnCall &)
//   locals: GASValue stageCtorVal; GASObjectInterface *pstageObj

// Functions without line information
// 0x8054CD20, size 0xB0
// TODO: __dt__14GASStageObjectFv

// 0x8054DF60, size 0x88
// TODO: __dt__20GASStageCtorFunctionFv

// 0x8054DFF0, size 0xA4
// TODO: __dt__13GASStageProtoFv

// 0x8054E750, size 0x8
// TODO: @16@__dt__14GASStageObjectFv

// 0x8054E760, size 0x8
// TODO: @16@__dt__47GASPrototype<14GASStageObject,14GASEnvironment>Fv

// 0x8054E770, size 0x8
// TODO: @16@AddInterface__47GASPrototype<14GASStageObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8054E780, size 0x8
// TODO: @16@GetMemberRaw__47GASPrototype<14GASStageObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8054E790, size 0x8
// TODO: @16@GetMember__47GASPrototype<14GASStageObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8054E7A0, size 0x8
// TODO: @16@GetObjectType__14GASStageObjectCFv

// 0x8054E7B0, size 0x8
// TODO: @16@__dt__13GASStageProtoFv

// 0x8054E7C0, size 0x8
// TODO: @16@GetMemberRaw__20GASStageCtorFunctionFP16GASStringContextRC9GASStringP8GASValue

// 0x8054E7D0, size 0x8
// TODO: @16@SetMemberRaw__20GASStageCtorFunctionFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags

// 0x8054E7E0, size 0x8
// TODO: @16@SetMember__20GASStageCtorFunctionFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x8054E7F0, size 0x8
// TODO: @16@__dt__20GASStageCtorFunctionFv

