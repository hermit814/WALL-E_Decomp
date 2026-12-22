// GFxDrawingContext.cpp
#define UNIT_GFxDrawingContext
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxShape.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxDrawingContext.h"

// 0x804AEFF0, size 0x7C, line 22
// TODO: GFxDrawingContext::GFxDrawingContext()

// 0x804AF1E0, size 0x74, line 32
// TODO: void GFxDrawingContext::Clear()

// 0x804AF260, size 0x10, line 39
// TODO: void GFxDrawingContext::SetNoLine()

// 0x804AF270, size 0x10, line 45
// TODO: void GFxDrawingContext::SetNoFill()

// 0x804AF280, size 0x234, line 51
// TODO: void GFxDrawingContext::SetLineStyle(float, unsigned int, bool, GFxLineStyle::LineStyle, GFxLineStyle::LineStyle, GFxLineStyle::LineStyle, float)

// 0x804AF4C0, size 0x200, line 78
// TODO: GFxFillStyle * GFxDrawingContext::SetNewFill()

// 0x804AF6C0, size 0x1F8, line 87
// TODO: GFxFillStyle * GFxDrawingContext::CreateLineComplexFill()

// 0x804AF8C0, size 0x1EC, line 94
// TODO: void GFxDrawingContext::SetFill(unsigned int)

// 0x804AFAB0, size 0x220, line 103
// TODO: void GFxDrawingContext::SetBitmapFill(GFxFillType, GFxImageResource *, const GMatrix2D &)

// 0x804AFCD0, size 0x10, line 114
// TODO: void GFxDrawingContext::ResetFill()

// 0x804AFCE0, size 0x40, line 120
// TODO: void GFxDrawingContext::MoveTo(float, float)

// 0x804AFD20, size 0x50, line 126
// TODO: void GFxDrawingContext::LineTo(float, float)

// 0x804AFD70, size 0x68, line 133
// TODO: void GFxDrawingContext::CurveTo(float, float, float, float)

// 0x804AFDE0, size 0x110, line 142
// TODO: bool GFxDrawingContext::AcquirePath(bool)

// 0x804AFF00, size 0x4C, line 167
// TODO: void GFxDrawingContext::AddPath()

// 0x804AFF50, size 0x48, line 172
// TODO: void GFxDrawingContext::ComputeBound(GRect<float> *) const

// 0x804AFFA0, size 0xE0, line 179
// TODO: void GFxDrawingContext::Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &, GRenderer::BlendType, bool)
//   locals: GRect<float> bounds

// 0x804B0080, size 0x74, line 207
// TODO: bool GFxDrawingContext::PointTestLocal(const GPoint<float> &, bool, const GFxPointTestCacheProvider *) const

// Functions without line information
// 0x804AF070, size 0xBC
// TODO: __dt__13GFxPathPackerFv

