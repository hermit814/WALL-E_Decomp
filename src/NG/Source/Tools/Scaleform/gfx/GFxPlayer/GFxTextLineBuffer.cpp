// GFxTextLineBuffer.cpp
#define UNIT_GFxTextLineBuffer
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
namespace GMemory { void Free(void *); }

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxTextLineBuffer.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"

// 0x8059DE50, size 0xC4, line 31
// TODO: GFxTextLineBuffer::Line * GFxTextLineBuffer::TextLineAllocator::AllocLine(unsigned int, GFxTextLineBuffer::LineType)
//   locals: GFxTextLineBuffer::Line *pline

// 0x8059DF20, size 0x40, line 43
void GFxTextLineBuffer::TextLineAllocator::FreeLine(GFxTextLineBuffer::Line *ptr) {
    if (ptr) {
        ptr->Release();
        GMemory::Free(ptr);
    }
}

// 0x8059DF60, size 0x138, line 53
// TODO: void GFxTextLineBuffer::ReleasePartOfLine(GFxTextLineBuffer::GlyphEntry *, unsigned int, GFxTextLineBuffer::GFxFormatDataEntry *)
//   locals: unsigned int i; GFxTextLineBuffer::GlyphEntry *pglyph; GFxFontHandle *pfont; GFxTextImageDesc *pimage

// 0x8059E0A0, size 0x9C, line 80
void GFxTextLineBuffer::GlyphInserter::ResetTo(const GFxTextLineBuffer::GlyphInserter &savedPos) {
    if (savedPos.GlyphIndex < this->GlyphIndex && this->GlyphsCount) {
        GFxTextLineBuffer::ReleasePartOfLine(&savedPos.pGlyphs[savedPos.GlyphIndex], this->GlyphIndex - savedPos.GlyphIndex, &savedPos.pNextFormatData[savedPos.FormatDataIndex]);
    }
    this->pGlyphs = savedPos.pGlyphs;
    this->pNextFormatData = savedPos.pNextFormatData;
    this->GlyphIndex = savedPos.GlyphIndex;
    this->GlyphsCount = savedPos.GlyphsCount;
    this->FormatDataIndex = savedPos.FormatDataIndex;
}

// 0x8059E140, size 0x1F8, line 97
// TODO: void GFxTextLineBuffer::GlyphIterator::UpdateDesc()

// 0x8059E340, size 0x48, line 128
// TODO: GFxTextLineBuffer::GFxFormatDataEntry * GFxTextLineBuffer::Line::GetFormatData() const
//   locals: unsigned char *p; unsigned long pi

// 0x8059E390, size 0xC4, line 137
// TODO: void GFxTextLineBuffer::Line::Release()

// 0x8059E460, size 0x27C, line 154
// TODO: GFxTextLineBuffer::GFxTextLineBuffer()

#ifdef NON_MATCHING
// 0x8059E6E0, size 0x24C, line 164. Compiles, but does not match the original code.
GFxTextLineBuffer::~GFxTextLineBuffer() {
}
#endif

// 0x8059E930, size 0x34, line 171
// TODO: GFxTextLineBuffer::Line * GFxTextLineBuffer::GetLine(unsigned int)
//   locals: GFxTextLineBuffer::Line *pline

// 0x8059E970, size 0x274, line 188
// TODO: bool GFxTextLineBuffer::DrawMask(GFxDisplayContext &, const GMatrix2D &, const GRect<float> &, GRenderer::SubmitMaskMode)
//   locals: GPoint<float> coords[4]; GMatrix2D m; GRect<float> newRect; VertexXY16i icoords[4]

// 0x8059EBF0, size 0x30, line 255
// TODO: unsigned int GFxTextLineBuffer::CalcLineSize(unsigned int, unsigned int, GFxTextLineBuffer::LineType)
//   locals: unsigned int sz

// 0x8059EC20, size 0x274, line 272
// TODO: GFxTextLineBuffer::Line * GFxTextLineBuffer::InsertNewLine(unsigned int, unsigned int, unsigned int, GFxTextLineBuffer::LineType)

// 0x8059EEA0, size 0x20C, line 284
// TODO: void GFxTextLineBuffer::RemoveLines(unsigned int, unsigned int)
//   locals: GFxTextLineBuffer::Iterator it; unsigned int i

// 0x8059F0B0, size 0x180, line 294
// TODO: unsigned int GFxTextLineBuffer::GetVScrollOffsetInTwips() const
//   locals: float yOffset; unk::ConstIterator linesIt; unk::ConstIterator visIt

// 0x805A1520, size 0x148, line 319
// TODO: GFx_CalcHeightRatio<GMatrix2D>(const GMatrix2D &)
//   locals: GMatrix2D mat2; GPoint<float> p01; GPoint<float> p10

// 0x8059F230, size 0x22EC, line 332
// TODO: void GFxTextLineBuffer::Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &, bool, const GFxTextFieldParam &)
//   locals: GFxTextFieldParam param; GRenderer *prenderer; bool dynamicCacheEnabled; bool hasUnderline; float maxRasterSca
//           le; unsigned int steadyCount; GFxFontCacheManager *fm; GMatrix2D mat; float yOffset; float heightRatio; GMatri
//           x2D displayMatrix; bool matrixChanged; unsigned int numGlyphsInBatch; bool maskApplied; bool animation; float 
//           ky; float kx; GPoint<float> transl; GPoint<float> offset; GFxTextLineBuffer::Iterator linesIt; GFxTextLineBuff
//           er::GlyphIterator glyphIt; GFxTextLineBuffer::Line &line; bool useGlyphTextures; GFxTextureGlyphData *tgd; uns
//           igned int fontSize; GFxFontResource *presolvedFont; GFxTextLineBuffer::GlyphEntry &glyph; float maxGlyphHeight
//           ; float textScreenHeight; GRect<float> b; GRect<float> glyphBounds; GRenderer::Cxform finalCxform; int advance
//           ; GColor color; GMatrix2D m; float adjox; GFxShapeCharacterDef *pglyphShape; GFxTextImageDesc *pimage; unsigne
//           d int index; float approxSymW; float scale; float fontSize; GRenderer::Cxform colorCxform; GColor transformedC
//           olor; GRect<float> hscrolledViewRect; unsigned int lastIndex; int lineLength; unsigned long lastColor; float s

// 0x805A16A0, size 0x14, line 922
// TODO: void GFxTextLineBuffer::SetFirstVisibleLine(unsigned int)

// 0x805A16C0, size 0x8, line 928
// TODO: void GFxTextLineBuffer::SetHScrollOffset(unsigned int)

// 0x805A16D0, size 0xE8, line 933
// TODO: GFxTextLineBuffer::FindLineByTextPos(unsigned long)
//   locals: long i; GFxTextLineBuffer::Line *pline

// 0x805A19F0, size 0x188, line 947
// TODO: GFxTextLineBuffer::FindLineAtYOffset(float)
//   locals: LineYOffsetComparator cmp; long i; GFxTextLineBuffer::Line *pline

// 0x805A1EB0, size 0x130, line 963
// TODO: bool GFxTextLineBuffer::IsLineVisible(unsigned int, float) const
//   locals: GFxTextLineBuffer::Line &line

// 0x805A1FE0, size 0x128, line 976
// TODO: bool GFxTextLineBuffer::IsPartiallyVisible(float) const
//   locals: GFxTextLineBuffer::Line &line; float ly

// 0x805A2110, size 0x618, line 992
// TODO: void GFxTextLineBuffer::Scale(float)
//   locals: GFxTextLineBuffer::Iterator it; GFxTextLineBuffer::GlyphIterator git; float newH; float newW; float newLeading
//           ; GFxTextLineBuffer::Line &line; float newAdv; GFxTextLineBuffer::GlyphEntry &ge

// 0x805A2730, size 0xD8, line 1021
// TODO: int GFxTextLineBuffer::GetMinLineHeight() const
//   locals: unk::ConstIterator it; int minH

// 0x805A2810, size 0x114, line 1079
// TODO: void GFx_RecalculateRectToFit16Bit(GMatrix2D &, const GRect<float> &, GRect<float> *)
//   locals: float xscale; float width; float yscale; float height

