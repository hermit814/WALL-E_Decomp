// GFxLoadProcess.cpp
#define UNIT_GFxLoadProcess
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxRenderConfig.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxTaskManager.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLoader.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResourceHandle.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLoadProcess.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"

// 0x804E56A0, size 0x84C, line 36
// TODO: GFxLoadStates::GFxLoadStates(GFxLoaderImpl *, GFxSharedState *, GFxMovieDefBindStates *)

// 0x804E64D0, size 0x34, line 64
// TODO: GFxLoadStates::GetLoadTimeImageCreator(unsigned int) const
//   locals: GFxImageCreator *pkeyImageCreator

// 0x804E6510, size 0x64, line 83
// TODO: GFxLoadStates::OpenFile(const char *)

// 0x804E6580, size 0x2C, line 99
// TODO: void GFxLoadStates::BuildURL(GFxString *, const GFxURLBuilder::LocationInfo &) const

// 0x804E65B0, size 0x644, line 112
// TODO: GFxLoadStates * GFxLoadStates::CloneForImport() const

// 0x804E6C00, size 0x174, line 139
// TODO: GFxLoadProcess::GFxLoadProcess(GFxLoadStates *, unsigned int)

// 0x804E6E50, size 0x220, line 164
// TODO: GFxLoadProcess::~GFxLoadProcess()

// 0x804E7070, size 0x18, line 171
// TODO: void GFxLoadProcess::ReadRgbaTag(GColor *, GFxTagType)

// 0x804E7090, size 0xFC, line 180
// TODO: GFxTimelineDef::Frame GFxLoadProcess::TagArrayToFrame(std::garray<GASExecuteTag *> &)
//   locals: unsigned long memSize

// 0x804E7190, size 0x254, line 204
// TODO: void GFxLoadProcess::AddImageResource(GFxResourceId, GImage *)
//   locals: GFxImageCreateInfo icreateInfo; GFxResourceData rdata

// 0x804E7440, size 0x680, line 239
// TODO: bool GFxImageFileResourceCreator::CreateResource(void *, GFxResourceBindData *, GFxLoadStates *) const
//   locals: GFxImageFileInfo *prfi; GFxURLBuilder::LocationInfo loc; GFxResourceKey imageKey; GFxString errorMessage; GFxR
//           esourceLib::BindHandle bh; GFxImageCreator *pcreator; GFxImageCreateInfo ico

// 0x804E7BA0, size 0x84, line 332
// TODO: GFxResourceData GFxImageFileResourceCreator::CreateImageFileResourceData(GFxImageFileInfo *)

// 0x804E7C50, size 0x1FC, line 341
// TODO: bool GFxImageResourceCreator::CreateResource(void *, GFxResourceBindData *, GFxLoadStates *) const
//   locals: GFxImageCreateInfo icreateInfo

// 0x804E7E90, size 0x9C, line 370
// TODO: GFxResourceData GFxImageResourceCreator::CreateImageResourceData(GImage *)

// Functions without line information
// 0x804E5EF0, size 0x58
// TODO: __dt__38GRefCountBase<21GFxMovieDefBindStates>Fv

// 0x804E7AC0, size 0x94
// TODO: __dt__19GFxResourceFileInfoFv

// 0x804E7B60, size 0x40
// TODO: __dt__27GFxImageFileResourceCreatorFv

// 0x804E7E50, size 0x40
// TODO: __dt__23GFxImageResourceCreatorFv

// 0x804E7F30, size 0x26C
// TODO: __dt__13GFxLoadStatesFv

// 0x804E81A0, size 0x214
// TODO: __dt__21GFxMovieDefBindStatesFv

// 0x804E83C0, size 0xCC
// TODO: __dt__16GFxImageFileInfoFv

// 0x804E84A0, size 0x8
// TODO: @16@__dt__14GFxLoadProcessFv

