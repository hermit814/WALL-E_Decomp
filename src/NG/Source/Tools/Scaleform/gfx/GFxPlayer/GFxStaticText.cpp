// GFxStaticText.cpp
#define UNIT_GFxStaticText
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
namespace GMemory { void *Alloc(unsigned long); }
namespace GNewOverrideBase { void *__nw(unsigned long); }

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxText.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFilterDesc.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxTextLineBuffer.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GColor.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTypes2DF.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFontManager.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GMemory.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxString.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMovieDef.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResourceHandle.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GMatrix2D.h"

// 0x8054E920, size 0xCC, line 77
// TODO: void GFxStaticTextRecordList::Clear()
//   locals: unsigned long sz; unsigned long i

// 0x8054EAA0, size 0x8FC, line 100
// TODO: void GFxStaticTextCharacterDef::Read(GFxLoadProcess *, GFxTagType)
//   locals: int GlyphBits; int AdvanceBits; bool lastRecordWasStyleChange; GPoint<float> offset; GColor color; float textH
//           eight; unsigned short fontId; unk::GFxResourcePtr pfont; int FirstByte; bool hasXOffset; bool hasYOffset; bool
//            hasColor; bool hasFont; GFxResourceHandle hres

// 0x8054F3A0, size 0x58, line 230
// TODO: bool GFxStaticTextCharacterDef::PointTestLocal(const GPoint<float> &, bool, const GFxPointTestCacheProvider *) const

// 0x80550260, size 0x28, line 354
// TODO: void GFxStaticTextCharacter::AdvanceFrame(bool, float)

// 0x80550290, size 0x94, line 363
// TODO: void GFxStaticTextCharacter::SetFilters(const GFxTextFilter &)

// 0x80550330, size 0x210, line 369
// TODO: void GFxStaticTextCharacter::Display(GFxDisplayContext &)
//   locals: GMatrix2D m; GFxTextFieldParam param

// 0x80550540, size 0x8, line 398
// TODO: GFxCharacterDef * GFxStaticTextCharacter::GetCharacterDef() const

// 0x80550550, size 0x5C, line 400
// TODO: GFxStaticTextCharacter::GetBounds(const GMatrix2D &) const

// 0x8054F400, size 0x454, line 407
// TODO: GFxCharacter * GFxStaticTextCharacterDef::CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *)

// 0x8054FFF0, size 0x130, line 414
// TODO: void GFx_DefineTextLoader(GFxLoadProcess *, const GFxTagInfo &)

// Functions without line information
// 0x8054E800, size 0x70
// TODO: __dt__33GFxResourcePtr<15GFxFontResource>Fv

// 0x80550120, size 0x7C
// TODO: __dt__22GFxStaticTextCharacterFv

// 0x805501A0, size 0x74
// TODO: __dt__25GFxStaticTextCharacterDefFv

// 0x805505B0, size 0x8
// TODO: @16@__dt__22GFxStaticTextCharacterFv

