// GFxBitmapData.cpp
#define UNIT_GFxBitmapData
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResource.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLoader.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxCharacter.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxBitmapData.h"

// 0x80488CC0, size 0x68, line 29
// TODO: GASBitmapData::GASBitmapData(GASEnvironment *)

// 0x80488D90, size 0x7C, line 34
// TODO: void GASBitmapData::commonInit(GASEnvironment *)

// 0x80488E20, size 0x418, line 39
// TODO: GFx_LoadBitmap<GFxString>(GASEnvironment *, const GFxString &)
//   locals: GASBitmapData *pobj; bool userImageProtocol; char *plinkageIdStr; GFxString urlLowerCase; GFxSharedState *pss;
//            GFxImageResource *pbmpRes; GFxResourceBindData resBindData

// 0x80489F00, size 0x3F0, line 39
// TODO: GFx_LoadBitmap<GASString>(GASEnvironment *, const GASString &)
//   locals: GASBitmapData *pobj; bool userImageProtocol; char *plinkageIdStr; GASString urlLowerCase; GFxSharedState *pss;
//            GFxImageResource *pbmpRes; GFxResourceBindData resBindData

// 0x80488E10, size 0x4, line 101
// TODO: GASBitmapData * GASBitmapData::LoadBitmap(GASEnvironment *, const GFxString &)

// 0x80489420, size 0x2EC, line 106
// TODO: void GASBitmapData::SetImage(GASEnvironment *, GFxImageResource *)
//   locals: GASValue params[4]

// 0x80489780, size 0x38, line 121
void GFx_BitmapDataFuncStub(const GASFnCall &a0) {
    GASValue *t1 = a0.Result;
    t1->DropRefs();
    t1->T.Type = 0;
}

// 0x804897C0, size 0x2F8, line 132
// TODO: GASBitmapDataProto::GASBitmapDataProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x80489C60, size 0x12C, line 145
// TODO: GASBitmapDataCtorFunction::GASBitmapDataCtorFunction(GASStringContext *)

// 0x80489D90, size 0x9C, line 155
// TODO: void GASBitmapDataCtorFunction::GlobalCtor(const GASFnCall &)

// 0x80489E30, size 0xCC, line 161
// TODO: void GASBitmapDataCtorFunction::LoadBitmap(const GASFnCall &)
//   locals: GASString linkageId

// Functions without line information
// 0x80489240, size 0x64
// TODO: __dt__19GFxResourceBindDataFv

// 0x80489B90, size 0xC8
// TODO: __dt__13GASBitmapDataFv

// 0x8048A2F0, size 0x58
// TODO: __dt__25GASBitmapDataCtorFunctionFv

// 0x8048A350, size 0xA4
// TODO: __dt__18GASBitmapDataProtoFv

// 0x8048AAB0, size 0x8
// TODO: @16@__dt__13GASBitmapDataFv

// 0x8048AAC0, size 0x8
// TODO: @16@__dt__46GASPrototype<13GASBitmapData,14GASEnvironment>Fv

// 0x8048AAD0, size 0x8
// TODO: @16@AddInterface__46GASPrototype<13GASBitmapData,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8048AAE0, size 0x8
// TODO: @16@GetMemberRaw__46GASPrototype<13GASBitmapData,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8048AAF0, size 0x8
// TODO: @16@GetMember__46GASPrototype<13GASBitmapData,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8048AB00, size 0x8
// TODO: @16@GetObjectType__13GASBitmapDataCFv

// 0x8048AB10, size 0x8
// TODO: @16@__dt__18GASBitmapDataProtoFv

// 0x8048AB20, size 0x8
// TODO: @16@__dt__25GASBitmapDataCtorFunctionFv

