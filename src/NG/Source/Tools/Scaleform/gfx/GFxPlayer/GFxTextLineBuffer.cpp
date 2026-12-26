// GFxTextLineBuffer.cpp - lines of formatted glyphs and how they are drawn

#include "GFxTextLineBuffer.h"
#include "GFxFontCacheManagerImpl.h"
#include "GMath2D.h"
#include "GStd.h"

GFxTextLineBuffer::Line *GFxTextLineBuffer::TextLineAllocator::AllocLine(UInt size, LineType lineType) {
    Line *pline = (Line *)GALLOC(size);
    pline->SetMemSize(size);
    if (lineType == Line8) pline->InitLine8();
    else pline->InitLine32();
    return pline;
}

void GFxTextLineBuffer::TextLineAllocator::FreeLine(Line *ptr) {
    if (ptr) {
        ptr->Release();
        GFREE(ptr);
    }
}

// Releases the fonts and images of the glyphs
void GFxTextLineBuffer::ReleasePartOfLine(GlyphEntry *pglyphs, UInt n, GFxFormatDataEntry *pnextFormatData) {
    for (UInt i = 0; i < n; ++i, ++pglyphs) {
        GlyphEntry *pglyph = pglyphs;
        if (pglyph->IsNextFormat()) {
            if (pglyph->IsFmtHasFont()) {
                GFxFontHandle *pfont = pnextFormatData->pFont;
                pfont->Release();
                ++pnextFormatData;
            }
            if (pglyph->IsFmtHasColor()) ++pnextFormatData;
            if (pglyph->IsFmtHasImage()) {
                GFxTextImageDesc *pimage = pnextFormatData->pImage;
                pimage->Release();
                ++pnextFormatData;
            }
        }
    }
}

void GFxTextLineBuffer::GlyphInserter::ResetTo(const GlyphInserter &savedPos) {
    if (savedPos.GlyphIndex < GlyphIndex && GlyphsCount > 0) {
        ReleasePartOfLine(savedPos.pGlyphs + savedPos.GlyphIndex, GlyphIndex - savedPos.GlyphIndex, savedPos.pNextFormatData + savedPos.FormatDataIndex);
    }
    *this = savedPos;
}

void GFxTextLineBuffer::GlyphIterator::UpdateDesc() {
    pImage = 0;
    if (!IsFinished() && pGlyphs->IsNextFormat()) {
        if (pGlyphs->IsFmtHasFont()) {
            pFontHandle = pNextFormatData->pFont;
            ++pNextFormatData;
        }
        if (pGlyphs->IsFmtHasColor()) {
            Color = pNextFormatData->Color;
            ++pNextFormatData;
        }
        if (pGlyphs->IsFmtHasImage()) {
            pImage = pNextFormatData->pImage;
            ++pNextFormatData;
        }
    }
}

GFxTextLineBuffer::GFxFormatDataEntry *GFxTextLineBuffer::Line::GetFormatData() const {
    UByte *p = (UByte *)(GetGlyphs() + GetNumGlyphs());
    // The entries are aligned to 4 bytes
    UPInt pi = (UPInt)p;
    p += ((pi + 3) & ~3) - pi;
    return (GFxFormatDataEntry *)p;
}

void GFxTextLineBuffer::Line::Release() {
    if (IsInitialized()) {
        GlyphEntry *pglyphs = GetGlyphs();
        UInt numGlyphs = GetNumGlyphs();
        GFxFormatDataEntry *pformatData = GetFormatData();
        ReleasePartOfLine(pglyphs, numGlyphs, pformatData);
        SetNumGlyphs(0);
    }
}

GFxTextLineBuffer::GFxTextLineBuffer() {
    DummyStyle.resize(1);
    DummyStyle[0].SetColor(GColor(0xFFFFFFFF));
    Geom.VisibleRect.Clear();
    pBatchPackage = 0;
    pCacheManager = 0;
    LastHScrollOffset = ~0u;
}

GFxTextLineBuffer::~GFxTextLineBuffer() {
    if (pCacheManager) pCacheManager->ReleaseBatchPackage(pBatchPackage);
    ClearLines();
}

GFxTextLineBuffer::Line *GFxTextLineBuffer::GetLine(UInt lineIdx) {
    if (lineIdx >= Lines.size()) return 0;
    Line *pline = Lines[lineIdx];
    InvalidateCache();
    return pline;
}

// Draws a rectangle into the mask
bool GFxTextLineBuffer::DrawMask(GFxDisplayContext &context, const GMatrix2D &mat, const GRectF &rect, GRenderer::SubmitMaskMode maskMode) {
    GRenderer *prenderer = context.GetRenderer();
    prenderer->BeginSubmitMask(maskMode);

    GPointF coords[4];
    static const UInt16 indices[6] = { 0, 1, 2, 2, 1, 3 };

    GMatrix2D m = mat;
    GRectF newRect;
    GFx_RecalculateRectToFit16Bit(m, rect, &newRect);
    prenderer->SetMatrix(m);

    coords[0] = newRect.TopLeft();
    coords[1] = newRect.TopRight();
    coords[2] = newRect.BottomLeft();
    coords[3] = newRect.BottomRight();

    struct VertexXY16i {
        SInt16 x, y;
    };
    VertexXY16i icoords[4];
    icoords[0].x = SInt16(coords[0].x);
    icoords[0].y = SInt16(coords[0].y);
    icoords[1].x = SInt16(coords[1].x);
    icoords[1].y = SInt16(coords[1].y);
    icoords[2].x = SInt16(coords[2].x);
    icoords[2].y = SInt16(coords[2].y);
    icoords[3].x = SInt16(coords[3].x);
    icoords[3].y = SInt16(coords[3].y);

    prenderer->FillStyleColor(GColor(255, 255, 255, 255));
    prenderer->SetVertexData(icoords, 4, GRenderer::Vertex_XY16i);
    prenderer->SetIndexData(indices, 6, GRenderer::Index_16);
    prenderer->DrawIndexedTriList(0, 0, 6, 0, 2);
    prenderer->SetVertexData(0, 0, GRenderer::Vertex_None);
    prenderer->SetIndexData(0, 0, GRenderer::Index_None);
    prenderer->EndSubmitMask();
    return true;
}

UInt GFxTextLineBuffer::CalcLineSize(UInt glyphCount, UInt formatDataElementsCount, LineType lineType) {
    UInt sz = (lineType == Line8) ? LineData8::GetLineStructSize() : LineData32::GetLineStructSize();
    sz += sizeof(UInt32);
    sz += glyphCount * sizeof(GlyphEntry);
    sz = (sz + 3) & ~3;
    sz += formatDataElementsCount * sizeof(GFxFormatDataEntry);
    return sz;
}

GFxTextLineBuffer::Line *GFxTextLineBuffer::InsertNewLine(UInt lineIdx, UInt glyphCount, UInt formatDataElementsCount, LineType lineType) {
    Line *pline = LineAllocator.AllocLine(CalcLineSize(glyphCount, formatDataElementsCount, lineType), lineType);
    if (pline == 0) return 0;
    pline->SetNumGlyphs(glyphCount);
    Lines.insert(lineIdx, pline);
    return pline;
}

void GFxTextLineBuffer::RemoveLines(UInt lineIdx, UInt num) {
    Iterator it = Begin() + lineIdx;
    for (UInt i = 0; i < num && !it.IsFinished(); ++it, ++i) LineAllocator.FreeLine(it.GetPtr());
    Lines.removeMultiple(lineIdx, num);
}

UInt GFxTextLineBuffer::GetVScrollOffsetInTwips() const {
    Float yOffset = 0;
    if (Geom.FirstVisibleLinePos > 0) {
        ConstIterator visIt = BeginVisible(0);
        ConstIterator linesIt = Begin();
        if (!visIt.IsFinished() && !linesIt.IsFinished()) {
            const Line &firstLine = *linesIt;
            yOffset = visIt->GetOffsetY() - firstLine.GetOffsetY();
        }
    }
    return UInt(yOffset);
}

void GFxTextLineBuffer::ResetCache() {
    if (pCacheManager) pCacheManager->ReleaseBatchPackage(pBatchPackage);
    pBatchPackage = 0;
    ValidateCache();
}

// Height of a pixel of the font on the screen
template<class Matrix> Float GFx_CalcHeightRatio(const Matrix &mat) {
    Matrix mat2(mat);
    mat2.M_[0][2] = 0.0f;
    mat2.M_[1][2] = 0.0f;
    GPointF p01 = mat2.Transform(GPointF(0, 1));
    GPointF p10 = mat2.Transform(GPointF(1, 0));
    return fabsf(GMath2D::CalcLinePointDistance(0, 0, p10.x, p10.y, p01.x, p01.y));
}

void GFxTextLineBuffer::Display(GFxDisplayContext &context, const GMatrix2D &matrix, const GRenderer::Cxform &cxform, bool nextFrame, const GFxTextFieldParam &textFieldParam) {
    GFxTextFieldParam param = textFieldParam;

    GRenderer *prenderer = context.GetRenderer();

    bool dynamicCacheEnabled = false;
    bool hasUnderline = false;

    Float maxRasterScale = 1.25f;
    UInt steadyCount = 0;
    GFxFontCacheManager *fm = context.pFontCacheManager;
    if (fm) {
        pCacheManager = fm->GetImplementation();
        maxRasterScale = fm->GetMaxRasterScale();
        dynamicCacheEnabled = fm->IsDynamicCacheEnabled();
        steadyCount = fm->GetSteadyCount();
    } else {
        pCacheManager = 0;
    }

    GMatrix2D mat(matrix);
    mat.PrependTranslation(-Float(Geom.HScrollOffset), 0);
    Float yOffset = -Float(GetVScrollOffsetInTwips());

    Float heightRatio = GFx_CalcHeightRatio(matrix) * PixelsToTwips(context.ViewportMatrix.M_[1][1]);

    // Text that doesn't move for some frames is drawn for readability
    if (steadyCount && !param.TextParam.IsOptRead()) {
        bool animation = matrix != Geom.SourceTextMatrix;
        if (animation) {
            Geom.SteadyCount = 0;
            if (Geom.IsReadability()) {
                Geom.InvalidateCache();
                Geom.ClearReadability();
            }
        } else if (nextFrame) {
            if (++Geom.SteadyCount > steadyCount) Geom.SteadyCount = steadyCount;
        }

        if (Geom.SteadyCount >= steadyCount) {
            param.TextParam.SetOptRead(true);
            param.ShadowParam.SetOptRead(true);
            if (!Geom.IsReadability()) {
                Geom.InvalidateCache();
                Geom.SetReadability();
            }
        }
    }

    GMatrix2D displayMatrix = matrix;
    bool matrixChanged = true;
    if (param.TextParam.IsOptRead()) {
        // The picture of the text can be moved by whole pixels
        matrixChanged = Geom.SourceTextMatrix.M_[0][0] != matrix.M_[0][0] || Geom.SourceTextMatrix.M_[0][1] != matrix.M_[0][1] || Geom.SourceTextMatrix.M_[1][0] != matrix.M_[1][0] ||
                        Geom.SourceTextMatrix.M_[1][1] != matrix.M_[1][1] || Geom.ViewportMatrix != context.ViewportMatrix;
        if (!matrixChanged) {
            GPointF transl(matrix.M_[0][2] - Geom.Translation.x, matrix.M_[1][2] - Geom.Translation.y);
            Float kx = context.ViewportMatrix.M_[0][0];
            Float ky = context.ViewportMatrix.M_[1][1];
            displayMatrix.M_[0][2] = Geom.Translation.x + floorf(transl.x * kx + 0.5f) / kx;
            displayMatrix.M_[1][2] = Geom.Translation.y + floorf(transl.y * ky + 0.5f) / ky;
        }
    } else {
        matrixChanged = Geom.ViewportMatrix != context.ViewportMatrix;
        if (Geom.NeedsCheckPreciseScale() && heightRatio != Geom.HeightRatio) matrixChanged = true;
    }

    Geom.HeightRatio = heightRatio;
    Geom.SourceTextMatrix = matrix;
    Geom.ViewportMatrix = context.ViewportMatrix;

    if (IsCacheInvalid() || matrixChanged || LastHScrollOffset != Geom.HScrollOffset) pUnderlineDrawing = 0;

    if (IsCacheInvalid() || param != Param || matrixChanged || !pBatchPackage || !pCacheManager || context.MaskRenderCount || LastHScrollOffset != Geom.HScrollOffset ||
        !pCacheManager->VerifyBatchPackage(pBatchPackage, context, param.TextParam.IsOptRead() ? 0 : heightRatio)) {
        ResetCache();
    }

    LastHScrollOffset = Geom.HScrollOffset;
    UInt numGlyphsInBatch = 0;

    if (!pBatchPackage && !context.MaskRenderCount) {
        ClearBatchHasUnderline();
        Iterator linesIt = BeginVisible(yOffset);
        Geom.ClearCheckPreciseScale();

        for (; linesIt.IsVisible(); ++linesIt) {
            Line &line = *linesIt;
            GlyphIterator glyphIt = line.Begin();
            for (; !glyphIt.IsFinished(); ++glyphIt) {
                GlyphEntry &glyph = glyphIt.GetGlyph();
                glyph.ClearInBatch();
                if (glyph.IsUnderline()) SetBatchHasUnderline();

                if (glyph.GetIndex() == ~0u || glyph.IsCharInvisible() || glyphIt.HasImage()) continue;

                GFxFontResource *presolvedFont = glyphIt.GetFont();
                UInt fontSize = UInt(glyph.GetFontSize());
                if (fontSize == 0) continue;

                GFxTextureGlyphData *tgd = presolvedFont->GetTextureGlyphData();
                bool useGlyphTextures = false;
                if (tgd) {
                    Float textScreenHeight = heightRatio * Float(fontSize);
                    Float maxGlyphHeight = GFxFontPackParams::GetTextureGlyphMaxHeight(presolvedFont);
                    useGlyphTextures = textScreenHeight <= maxGlyphHeight * maxRasterScale || presolvedFont->GlyphShapesStripped();
                    Geom.SetCheckPreciseScale();
                } else if (dynamicCacheEnabled && pCacheManager) {
                    GRectF b;
                    useGlyphTextures = pCacheManager->GlyphFits(presolvedFont->GetFont()->GetGlyphBounds(glyph.GetIndex(), &b), fontSize, heightRatio, param.TextParam, maxRasterScale);
                }

                if (useGlyphTextures) {
                    glyph.SetInBatch();
                    ++numGlyphsInBatch;
                } else {
                    Geom.SetCheckPreciseScale();
                }
            }
        }

        Param = param;
        linesIt = BeginVisible(yOffset);
        GPointF offset(Geom.VisibleRect.Left, Geom.VisibleRect.Top);
        offset.y += yOffset;
        if (pCacheManager) pBatchPackage = pCacheManager->CreateBatchPackage(pBatchPackage, linesIt, context, offset, &Geom, param, numGlyphsInBatch);

        Geom.Translation.x = matrix.M_[0][2];
        Geom.Translation.y = matrix.M_[1][2];
    }

    bool maskApplied = false;

    if (pCacheManager) pCacheManager->DisplayBatchPackage(pBatchPackage, context, displayMatrix, cxform);

    // Glyphs that are not in a texture
    if (!pCacheManager || GFxFontCacheManagerImpl::IsVectorRenderingRequired(pBatchPackage)) {
        if (IsPartiallyVisible(yOffset)) maskApplied = ApplyMask(context, matrix, Geom.VisibleRect);

        GRenderer::Cxform finalCxform = cxform;
        Iterator linesIt = BeginVisible(yOffset);
        GRectF glyphBounds;

        for (; linesIt.IsVisible(); ++linesIt) {
            Line &line = *linesIt;
            GPointF offset = line.GetOffset();
            offset += Geom.VisibleRect.TopLeft();
            offset.y += line.GetBaseLineOffset() + yOffset;

            GlyphIterator glyphIt = line.Begin();
            int advance;
            for (; !glyphIt.IsFinished(); ++glyphIt, offset.x += Float(advance)) {
                GlyphEntry &glyph = glyphIt.GetGlyph();
                advance = glyph.GetAdvance();

                if (glyph.IsInBatch() || (glyph.IsCharInvisible() && !glyph.IsUnderline() && !glyphIt.HasImage())) continue;

                Float scale = 1.0f;
                Float approxSymW = 0;
                UInt index = glyph.GetIndex();
                GFxTextImageDesc *pimage = 0;
                GFxFontResource *presolvedFont = 0;
                GFxShapeCharacterDef *pglyphShape = 0;

                if (glyphIt.HasImage()) {
                    pimage = glyphIt.GetImage();
                    approxSymW = Float(pimage->ScreenWidth);
                } else {
                    Float fontSize = PixelsToTwips(glyph.GetFontSize());
                    scale = fontSize / 1024.0f;
                    presolvedFont = glyphIt.GetFont();
                    if (pCacheManager) {
                        if (index != ~0u) pglyphShape = pCacheManager->GetGlyphShape(presolvedFont, index, glyphIt.IsFauxBold(), glyphIt.IsFauxItalic(), context.pLog);
                        if (pglyphShape) approxSymW = scale * pglyphShape->GetBound().Right;
                    } else {
                        if (index != ~0u) pglyphShape = presolvedFont->GetGlyphShape(index);
                        if (!IsStaticText()) approxSymW = scale * presolvedFont->GetFont()->GetGlyphBounds(index, &glyphBounds).Right;
                        else approxSymW = 0;
                    }
                }

                Float adjox = offset.x - Float(Geom.HScrollOffset);

                if (!IsStaticText()) {
                    if (adjox + approxSymW < Geom.VisibleRect.Left) continue;
                    if (adjox >= Geom.VisibleRect.Right) break;
                }

                if (glyph.IsUnderline()) {
                    if (!glyph.IsNewLineChar()) hasUnderline = true;
                    if (glyph.IsCharInvisible()) continue;
                }

                // The first glyph that goes over the border turns the mask on
                if (!maskApplied && !IsStaticText() &&
                    ((adjox < Geom.VisibleRect.Left && adjox + approxSymW > Geom.VisibleRect.Left) || (adjox < Geom.VisibleRect.Right && adjox + approxSymW > Geom.VisibleRect.Right))) {
                    maskApplied = ApplyMask(context, matrix, Geom.VisibleRect);
                }

                GMatrix2D m(mat);
                m.PrependTranslation(offset.x, offset.y);

                if (pimage) {
                    if (pimage->pImageShape) {
                        m.Prepend(pimage->Matrix);
                        pimage->pImageShape->Display(context, m, cxform, GRenderer::Blend_None, false, pimage->pImageShape->GetFillStyles(), pimage->pImageShape->GetLineStyles());
                    }
                    continue;
                }

                GColor color = glyphIt.GetColor();
                if (color != GColor((UInt32)0)) {
                    GRenderer::Cxform colorCxform;
                    colorCxform.M_[0][0] = (1.0f / 255.0f) * color.GetRed();
                    colorCxform.M_[1][0] = (1.0f / 255.0f) * color.GetGreen();
                    colorCxform.M_[2][0] = (1.0f / 255.0f) * color.GetBlue();
                    colorCxform.M_[3][0] = (1.0f / 255.0f) * color.GetAlpha();
                    finalCxform = cxform;
                    finalCxform.Concatenate(colorCxform);
                }

                m.PrependScaling(scale);

                if (index == ~0u) {
                    // Box in place of a glyph the font doesn't have
                    static const SInt16 EmptyCharBox[5 * 2] = { 32, 32, 480, 32, 480, -656, 32, -656, 32, 32 };
                    prenderer->SetCxform(cxform);
                    prenderer->SetMatrix(m);
                    GColor transformedColor = cxform.Transform(glyphIt.GetColor());
                    prenderer->LineStyleColor(transformedColor);
                    prenderer->SetVertexData(EmptyCharBox, 5, GRenderer::Vertex_XY16i);
                    prenderer->DrawLineStrip(0, 4);
                    prenderer->SetVertexData(0, 0, GRenderer::Vertex_None);
                } else if (pglyphShape) {
                    pglyphShape->SetNonZeroFill(true);
                    pglyphShape->Display(context, m, finalCxform, GRenderer::Blend_None, false, DummyStyle, DummyLineStyle);
                }
            }
        }
    }

    // Lines below the text become one shape
    if ((hasUnderline || HasBatchUnderline()) && !pUnderlineDrawing) {
        Iterator linesIt = BeginVisible(yOffset);
        GRectF hscrolledViewRect = Geom.VisibleRect;
        hscrolledViewRect.OffsetX(Float(Geom.HScrollOffset));

        for (; linesIt.IsVisible(); ++linesIt) {
            Line &line = *linesIt;
            GPointF offset = line.GetOffset();
            offset += Geom.VisibleRect.TopLeft();

            bool newLine = true;
            Float offx = 0, singleUnderlineHeight = 0;
            UInt32 lastColor = 0;
            int lineLength = 0;
            UInt lastIndex = ~0u;

            int advance;
            GlyphIterator glyphIt = line.Begin();
            for (UInt i = 0; !glyphIt.IsFinished(); ++glyphIt, offset.x += Float(advance), ++i) {
                GlyphEntry &glyph = glyphIt.GetGlyph();
                advance = glyph.GetAdvance();
                if (!glyph.IsUnderline() || glyphIt.HasImage() || glyph.IsNewLineChar()) continue;

                Float adjox = offset.x - Float(Geom.HScrollOffset);
                if (adjox >= Geom.VisibleRect.Right) break;
                if (adjox + Float(advance) < Geom.VisibleRect.Left) continue;

                if (newLine) {
                    // The line is one pixel high
                    Float descent = Float(int(line.GetHeight())) - line.GetBaseLineOffset();
                    offset.y += yOffset + line.GetBaseLineOffset() + descent / 2;

                    GMatrix2D mm(mat);
                    mm.Append(context.ViewportMatrix);
                    GMatrix2D invmm(mm);
                    invmm.Invert();

                    offx = offset.x;
                    GPointF p1 = mm.Transform(offset);
                    p1.y = Float(floor(p1.y + 0.5f));
                    offset = invmm.Transform(p1);
                    p1.y += 1.0f;
                    p1 = invmm.Transform(p1);
                    singleUnderlineHeight = p1.y - offset.y;
                    offset.x = offx;
                    newLine = false;
                }

                UInt32 curColor = glyphIt.GetColor();
                if (lineLength && (lastColor != curColor || lastIndex + 1 != i)) {
                    GPointF topLeft = hscrolledViewRect.ClampPoint(GPointF(offx, offset.y));
                    GPointF bottomRight = hscrolledViewRect.ClampPoint(GPointF(offx + Float(lineLength), offset.y + singleUnderlineHeight));

                    if (!pUnderlineDrawing) pUnderlineDrawing = *new GFxDrawingContext;
                    pUnderlineDrawing->SetFill(lastColor);
                    pUnderlineDrawing->MoveTo(topLeft.x, topLeft.y);
                    pUnderlineDrawing->LineTo(bottomRight.x, topLeft.y);
                    pUnderlineDrawing->LineTo(bottomRight.x, bottomRight.y);
                    pUnderlineDrawing->LineTo(topLeft.x, bottomRight.y);
                    pUnderlineDrawing->LineTo(topLeft.x, topLeft.y);
                    pUnderlineDrawing->AddPath();

                    lineLength = 0;
                    offx = offset.x;
                }
                lineLength += advance;
                lastColor = curColor;
                lastIndex = i;
            }

            if (lineLength) {
                GPointF topLeft = hscrolledViewRect.ClampPoint(GPointF(offx, offset.y));
                GPointF bottomRight = hscrolledViewRect.ClampPoint(GPointF(offx + Float(lineLength), offset.y + singleUnderlineHeight));

                if (!pUnderlineDrawing) pUnderlineDrawing = *new GFxDrawingContext;
                pUnderlineDrawing->SetFill(lastColor);
                pUnderlineDrawing->MoveTo(topLeft.x, topLeft.y);
                pUnderlineDrawing->LineTo(bottomRight.x, topLeft.y);
                pUnderlineDrawing->LineTo(bottomRight.x, bottomRight.y);
                pUnderlineDrawing->LineTo(topLeft.x, bottomRight.y);
                pUnderlineDrawing->LineTo(topLeft.x, topLeft.y);
                pUnderlineDrawing->AddPath();
            }
        }
    }
    if (pUnderlineDrawing) pUnderlineDrawing->Display(context, mat, cxform, GRenderer::Blend_None, false);

    if (maskApplied) RemoveMask(context, matrix, Geom.VisibleRect);
}

void GFxTextLineBuffer::SetFirstVisibleLine(UInt lineIndex) {
    Geom.FirstVisibleLinePos = lineIndex;
    InvalidateCache();
}

void GFxTextLineBuffer::SetHScrollOffset(UInt offset) { Geom.HScrollOffset = offset; }

GFxTextLineBuffer::Iterator GFxTextLineBuffer::FindLineByTextPos(UPInt textPos) {
    static LineIndexComparator cmp;
    SPInt i = std::find_nearest_index_in_sorted_array(Lines, (UInt)textPos, cmp);
    if (i != -1) {
        Line *pline = Lines[i];
        UInt linePos = pline->GetTextPos();
        if (linePos <= linePos + pline->GetTextLength()) return Iterator(*this, (UInt)i);
    }
    return Iterator();
}

GFxTextLineBuffer::Iterator GFxTextLineBuffer::FindLineAtYOffset(Float yoff) {
    LineYOffsetComparator cmp;
    SPInt i = std::find_nearest_index_in_sorted_array(Lines, yoff, cmp);
    if (i != -1) {
        Line *pline = Lines[i];
        if (yoff >= pline->GetOffsetY() && yoff < pline->GetOffsetY() + Float(int(pline->GetHeight())) + Float(pline->GetLeading())) return Iterator(*this, (UInt)i);
    }
    return Iterator();
}

bool GFxTextLineBuffer::IsLineVisible(UInt lineIndex, Float yOffset) const {
    const Line &line = *Lines[lineIndex];
    if (lineIndex == Geom.FirstVisibleLinePos) return line.GetOffsetY() + yOffset <= Geom.VisibleRect.Height() + 20.0f;
    return line.GetOffsetY() + Float(int(line.GetHeight())) + yOffset <= Geom.VisibleRect.Height() + 20.0f;
}

// Is the first line only partly in the rectangle?
bool GFxTextLineBuffer::IsPartiallyVisible(Float yOffset) const {
    if (Geom.FirstVisibleLinePos < Lines.size()) {
        const Line &line = *Lines[Geom.FirstVisibleLinePos];
        if (line.GetWidth() != 0 && line.GetHeight() != 0) {
            Float ly = line.GetOffsetY();
            if (ly + yOffset <= Geom.VisibleRect.Height() + 20.0f && ly + Float(int(line.GetHeight())) + yOffset > Geom.VisibleRect.Height() + 20.0f) return true;
        }
    }
    return false;
}

void GFxTextLineBuffer::Scale(Float scaleFactor) {
    Iterator it = Begin();
    for (; !it.IsFinished(); ++it) {
        Line &line = *it;
        Float newLeading = Float(line.GetLeading()) * scaleFactor;
        Float newW = Float(int(line.GetWidth())) * scaleFactor;
        Float newH = Float(int(line.GetHeight())) * scaleFactor;
        line.SetLeading(int(newLeading));
        line.SetDimensions(int(newW), int(newH));
        line.SetBaseLineOffset(line.GetBaseLineOffset() * scaleFactor);
        line.SetOffsetX(line.GetOffsetX() * scaleFactor);
        line.SetOffsetY(line.GetOffsetY() * scaleFactor);

        GlyphIterator git = line.Begin();
        for (; !git.IsFinished(); ++git) {
            GlyphEntry &ge = git.GetGlyph();
            Float newAdv = Float(ge.GetAdvance()) * scaleFactor;
            ge.SetAdvance(int(newAdv));
            ge.SetFontSize(ge.GetFontSize() * scaleFactor);
        }
    }
    InvalidateCache();
}

int GFxTextLineBuffer::GetMinLineHeight() const {
    if (Lines.size() == 0) return 0;

    ConstIterator it = Begin();
    int minH = 0x7FFFFFFF;
    for (; !it.IsFinished(); ++it) {
        int h = (*it).GetHeight();
        if (h < minH) minH = h;
    }
    return minH;
}

// Vertices are 16 bits, so a large rectangle is drawn smaller with a larger matrix
void GFx_RecalculateRectToFit16Bit(GMatrix2D &matrix, const GRectF &srcRect, GRectF *pdestRect) {
    matrix.PrependTranslation(srcRect.Left, srcRect.Top);

    Float xscale = 1.0f, width = srcRect.Width();
    if (width > 32767.0f) {
        xscale = width / 32767.0f;
        width = 32767.0f;
    }
    Float yscale = 1.0f, height = srcRect.Height();
    if (height > 32767.0f) {
        yscale = height / 32767.0f;
        height = 32767.0f;
    }
    matrix.PrependScaling(xscale, yscale);
    pdestRect->Left = 0;
    pdestRect->Top = 0;
    pdestRect->SetWidth(width);
    pdestRect->SetHeight(height);
}
