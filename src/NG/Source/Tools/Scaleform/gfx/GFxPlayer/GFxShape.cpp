// GFxShape.cpp - packed paths of shapes, reading, drawing and hit tests of shape definitions

#include "GFxShape.h"
#include "GFxMesh.h"
#include "GFxCharacter.h"
#include "GFxPlayerImpl.h"
#include "GFxDisplayContext.h"
#include "GFxLoadProcess.h"
#include "GFxStream.h"
#include "GFxLog.h"
#include "GMath2D.h"
#include "GStroker.h"
#include "string.h"

// ***** GFxPathAllocator

GFxPathAllocator::GFxPathAllocator(UInt pageSize) : pFirstPage(0), pLastPage(0), FreeBytes(0), DefaultPageSize((UInt16)pageSize) {}

GFxPathAllocator::~GFxPathAllocator() {
    for (Page *pcurPage = pFirstPage; pcurPage != 0;) {
        Page *pnextPage = pcurPage->pNext;
        GFREE(pcurPage);
        pcurPage = pnextPage;
    }
}

// Memory for a path: one byte for the flags, three style indices and the edges, both aligned to their sizes
UByte *GFxPathAllocator::AllocPath(UInt edgesDataSize, UInt pathSizeFactor, UInt edgesSizeFactor) {
    UInt freeBytes = FreeBytes;
    UInt size = edgesDataSize + pathSizeFactor * 3 + 1;
    UInt sizeForCurrentPage = size;

    if (edgesDataSize > 0) {
        // Padding depends on the position in the page
        UInt delta = 0;
        if (pLastPage) {
            UByte *ptr = pLastPage->GetBufferPtr(freeBytes) + 1;
            delta = UInt((UPInt)ptr & (pathSizeFactor - 1));
            delta = ((delta + pathSizeFactor - 1) & ~(pathSizeFactor - 1)) - delta;
            UInt delta2 = UInt((UPInt)(ptr + (delta + pathSizeFactor * 3)) & (edgesSizeFactor - 1));
            delta2 = ((delta2 + edgesSizeFactor - 1) & ~(edgesSizeFactor - 1)) - delta2;
            delta += delta2;
        }
        sizeForCurrentPage = size + delta;
        if (!pLastPage || freeBytes < sizeForCurrentPage) {
            // Padding in a new page
            delta = (1 + pathSizeFactor - 1) & ~(pathSizeFactor - 1);
            delta += pathSizeFactor * 3;
            delta = (delta + edgesSizeFactor - 1) & ~(edgesSizeFactor - 1) + edgesDataSize - size;
        }
        size += delta;
    }

    if (!pLastPage || freeBytes < sizeForCurrentPage) {
        UInt pageSize = DefaultPageSize;
        if (size > pageSize) pageSize = size;
        Page *pnewPage = (Page *)GALLOC(sizeof(Page) + pageSize);
        pnewPage->pNext = 0;
        pnewPage->PageSize = pageSize;
        if (pLastPage) {
            pLastPage->pNext = pnewPage;
            pLastPage->PageSize -= FreeBytes;
        }
        pLastPage = pnewPage;
        if (!pFirstPage) pFirstPage = pnewPage;
        freeBytes = pageSize;
    }
    UByte *pbuf = pLastPage->GetBufferPtr(freeBytes);
    FreeBytes = (UInt16)(freeBytes - size);
    return pbuf;
}

// ***** GFxPathPacker

GFxPathPacker::GFxPathPacker() { Reset(); }

void GFxPathPacker::Reset() {
    Fill0 = Fill1 = Line = 0;
    Ax = Ay = Ex = Ey = 0;
    EdgesIndex = 0;
    CurvesNum = 0;
    LinesNum = 0;
    EdgesNumBits = 0;
    NewShape = false;
}

// Number of bits of a value, a binary search with 5 comparisons
static UByte GFx_BitCountUInt(UInt value) {
    return (value < 1u << 15
                ? (value < 1u << 7
                       ? (value < 1u << 3 ? (value < 1u << 1 ? (value < 1u << 0 ? 0 : 1) : (value < 1u << 2 ? 2 : 3))
                                          : (value < 1u << 5 ? (value < 1u << 4 ? 4 : 5) : (value < 1u << 6 ? 6 : 7)))
                       : (value < 1u << 11 ? (value < 1u << 9 ? (value < 1u << 8 ? 8 : 9) : (value < 1u << 10 ? 10 : 11))
                                           : (value < 1u << 13 ? (value < 1u << 12 ? 12 : 13) : (value < 1u << 14 ? 14 : 15))))
                : (value < 1u << 23
                       ? (value < 1u << 19 ? (value < 1u << 17 ? (value < 1u << 16 ? 16 : 17) : (value < 1u << 18 ? 18 : 19))
                                           : (value < 1u << 21 ? (value < 1u << 20 ? 20 : 21) : (value < 1u << 22 ? 22 : 23)))
                       : (value < 1u << 27 ? (value < 1u << 25 ? (value < 1u << 24 ? 24 : 25) : (value < 1u << 26 ? 26 : 27))
                                           : (value < 1u << 29 ? (value < 1u << 28 ? 28 : 29) : (value < 1u << 30 ? 30 : (value < 1u << 31 ? 31 : 32))))));
}

// Value without sign, with room for the sign bit
static inline UInt GFx_BitsToUInt(int v) { return (v == 0) ? 0 : (UInt)std::gabs(v) << 1; }

static inline UByte GFx_BitCountSInt(int a, int b) { return GFx_BitCountUInt(GFx_BitsToUInt(a) | GFx_BitsToUInt(b)); }

static inline UByte GFx_BitCountSInt(int a, int b, int c, int d) { return GFx_BitCountUInt(GFx_BitsToUInt(a) | GFx_BitsToUInt(b) | GFx_BitsToUInt(c) | GFx_BitsToUInt(d)); }

// First byte of a packed path:
//   bit 0 set: small path, bits 1-2 number of edges - 1, bits 3-6 types of the edges, 8 bits for styles, 16 bits for coordinates
//   bit 0 clear: bits 1-2 size of the styles (0 = new shape, 1, 2, 4 bytes), bit 3 32-bit coordinates, bits 4-7 number of edges (0 = more than 15)
void GFxPathPacker::Pack(GFxPathAllocator *pallocator, GFxPathsInfo *ppathsInfo) {
    UInt fillNumBits = GFx_BitCountUInt(Fill0 | Fill1 | Line);
    UByte *pbuf;

    if (NewShape) {
        pbuf = pallocator->AllocPath(0, 0, 0);
        *pbuf = 0;
    } else if (fillNumBits <= 8 && EdgesNumBits <= 16 && EdgesIndex <= 4) {
        UByte flags = 0;
        flags |= 1;
        flags |= ((EdgesIndex - 1) & 0x3) << 1;
        UByte edgesTypes = 0;
        pbuf = pallocator->AllocPath((LinesNum + 1) * 4 + CurvesNum * 8, 1, 2);
        pbuf[1] = (UByte)Fill0;
        pbuf[2] = (UByte)Fill1;
        pbuf[3] = (UByte)Line;
        SInt16 *pbuf16 = (SInt16 *)GFx_AlignedPtr<2>(pbuf + 4);
        *pbuf16++ = (SInt16)Ax;
        *pbuf16++ = (SInt16)Ay;
        UByte i, mask = 1;
        for (i = 0; i < EdgesIndex; ++i, mask <<= 1) {
            if (Edges[i].IsCurve()) {
                edgesTypes |= mask;
                *pbuf16++ = (SInt16)Edges[i].Cx;
                *pbuf16++ = (SInt16)Edges[i].Cy;
            }
            *pbuf16++ = (SInt16)Edges[i].Ax;
            *pbuf16++ = (SInt16)Edges[i].Ay;
        }
        flags |= (edgesTypes & 0xF) << 3;
        pbuf[0] = flags;
    } else {
        UByte flags = 0;
        UInt pathSizeFactor = 1;
        if (fillNumBits <= 8) {
            flags |= (1 << 1);
        } else if (fillNumBits <= 16) {
            flags |= (2 << 1);
            pathSizeFactor = 2;
        } else {
            flags |= (3 << 1);
            pathSizeFactor = 4;
        }

        UInt bytesToAllocate = 0;
        UInt edgesSizeFactor;
        if (EdgesNumBits > 16 || EdgesIndex > 65535) {
            flags |= 0x8;
            edgesSizeFactor = 4;
        } else {
            edgesSizeFactor = 2;
        }
        if (EdgesIndex < 16) flags |= (EdgesIndex & 0xF) << 4;
        if (EdgesIndex >= 16) bytesToAllocate += edgesSizeFactor;
        if (EdgesNumBits <= 16) bytesToAllocate += ((EdgesIndex + 15) / 16) * 2;
        else bytesToAllocate += ((EdgesIndex + 31) / 32) * 4;

        pbuf = pallocator->AllocPath((LinesNum + 1) * 2 * edgesSizeFactor + CurvesNum * 4 * edgesSizeFactor + bytesToAllocate, pathSizeFactor, edgesSizeFactor);
        pbuf[0] = flags;
        UByte *pbufStyles = GFx_AlignedPtr(pbuf + 1, pathSizeFactor);
        switch (pathSizeFactor) {
            case 1:
                pbufStyles[0] = (UByte)Fill0;
                pbufStyles[1] = (UByte)Fill1;
                pbufStyles[2] = (UByte)Line;
                break;
            case 2: {
                SInt16 *pbuf16 = (SInt16 *)pbufStyles;
                pbuf16[0] = (SInt16)Fill0;
                pbuf16[1] = (SInt16)Fill1;
                pbuf16[2] = (SInt16)Line;
                break;
            }
            case 4: {
                SInt32 *pbuf32 = (SInt32 *)pbufStyles;
                pbuf32[0] = (SInt32)Fill0;
                pbuf32[1] = (SInt32)Fill1;
                pbuf32[2] = (SInt32)Line;
                break;
            }
        }

        UInt bufIndex = pathSizeFactor * 3;
        if (edgesSizeFactor == 2) {
            SInt16 *pbuf16 = (SInt16 *)GFx_AlignedPtr(pbufStyles + bufIndex, edgesSizeFactor);
            if (EdgesIndex >= 16) *pbuf16++ = (SInt16)EdgesIndex;
            *pbuf16++ = (SInt16)Ax;
            *pbuf16++ = (SInt16)Ay;
            SInt16 *pedgeInfo = 0;
            UInt i, mask = 0;
            for (i = 0; i < EdgesIndex; ++i, mask <<= 1) {
                if ((i & 0xF) == 0) {
                    pedgeInfo = pbuf16++;
                    *pedgeInfo = 0;
                    mask = 1;
                }
                if (Edges[i].IsCurve()) {
                    *pbuf16++ = (SInt16)Edges[i].Cx;
                    *pbuf16++ = (SInt16)Edges[i].Cy;
                    *pedgeInfo |= mask;
                }
                *pbuf16++ = (SInt16)Edges[i].Ax;
                *pbuf16++ = (SInt16)Edges[i].Ay;
            }
        } else {
            SInt32 *pbuf32 = (SInt32 *)GFx_AlignedPtr(pbufStyles + bufIndex, edgesSizeFactor);
            if (EdgesIndex >= 16) *pbuf32++ = EdgesIndex;
            *pbuf32++ = Ax;
            *pbuf32++ = Ay;
            SInt32 *pedgeInfo = 0;
            UInt i, mask = 0;
            for (i = 0; i < EdgesIndex; ++i, mask <<= 1) {
                if ((i & 0x1F) == 0) {
                    pedgeInfo = pbuf32++;
                    *pedgeInfo = 0;
                    mask = 1;
                }
                if (Edges[i].IsCurve()) {
                    *pbuf32++ = Edges[i].Cx;
                    *pbuf32++ = Edges[i].Cy;
                    *pedgeInfo |= mask;
                }
                *pbuf32++ = Edges[i].Ax;
                *pbuf32++ = Edges[i].Ay;
            }
        }
    }

    if (pbuf && ppathsInfo) {
        if (ppathsInfo->pPaths == 0) {
            ppathsInfo->PathsPageOffset = (UInt16)pallocator->GetPageOffset(pbuf);
            ppathsInfo->pPaths = pbuf;
        }
        if (NewShape) ++ppathsInfo->ShapesCount;
        ++ppathsInfo->PathsCount;
    }
    ResetEdges();
}

void GFxPathPacker::SetMoveTo(int x, int y, UInt numBits) {
    Ax = Ex = x;
    Ay = Ey = y;
    if (numBits > EdgesNumBits) EdgesNumBits = (UByte)numBits;
    else if (numBits == 0) EdgesNumBits = (UByte)std::gmax<UInt>(GFx_BitCountSInt(x, y), EdgesNumBits);
}

inline void GFxPathPacker::AddLineTo(int x, int y, UInt numBits) {
    Edge edge(x, y);
    if (EdgesIndex < Edges.size()) Edges[EdgesIndex] = edge;
    else Edges.push_back(edge);
    ++EdgesIndex;
    ++LinesNum;
    if (numBits > EdgesNumBits) EdgesNumBits = (UByte)numBits;
    else if (numBits == 0) EdgesNumBits = (UByte)std::gmax<UInt>(GFx_BitCountSInt(x, y), EdgesNumBits);
    Ex += x;
    Ey += y;
}

inline void GFxPathPacker::AddCurve(int cx, int cy, int ax, int ay, UInt numBits) {
    Edge edge(cx, cy, ax, ay);
    if (EdgesIndex < Edges.size()) Edges[EdgesIndex] = edge;
    else Edges.push_back(edge);
    ++EdgesIndex;
    ++CurvesNum;
    if (numBits > EdgesNumBits) EdgesNumBits = (UByte)numBits;
    else if (numBits == 0) EdgesNumBits = (UByte)std::gmax<UInt>(GFx_BitCountSInt(cx, cy, ax, ay), EdgesNumBits);
    Ex += cx + ax;
    Ey += cy + ay;
}

void GFxPathPacker::LineToAbs(int x, int y) { AddLineTo(x - Ex, y - Ey); }

void GFxPathPacker::CurveToAbs(int cx, int cy, int ax, int ay) { AddCurve(cx - Ex, cy - Ey, ax - cx, ay - cy); }

void GFxPathPacker::ClosePath() {
    if (Ex != Ax || Ey != Ay) LineToAbs(Ax, Ay);
}

// ***** GFxShapeCharacterDef

GFxShapeCharacterDef::GFxShapeCharacterDef(UInt pageSize) : PathAllocator(pageSize) {
    Bound = GRect<Float>(0);
    RectBound = GRect<Float>(0);
    ValidBounds = false;
    ValidHitResult = false;
    MaxStrokeExtent = 100.0f;
    Flags = 0;
}

GFxShapeCharacterDef::~GFxShapeCharacterDef() { ResetCache(); }

void GFxShapeCharacterDef::ResetCache() {
    for (UInt i = 0; i < CachedMeshes.size(); i++) delete CachedMeshes[i];
    CachedMeshes.clear();
}

// Rectangle filled with a picture
void GFxShapeCharacterDef::SetToImage(GFxImageResource *pimage, bool bilinear) {
    int iw = int(pimage->GetWidth());
    int ih = int(pimage->GetHeight());
    Float width = Float(iw) * 20.0f;
    Float height = Float(ih) * 20.0f;

    FillStyles.resize(1);
    FillStyles[0].SetImageFill(bilinear ? GFxFill_ClippedSmoothImage : GFxFill_ClippedImage, pimage, GMatrix2D());
    Flags |= Flag_TexturedFill;
    Bound.SetRect(width, height);
    RectBound = Bound;
    ValidBounds = true;
    MaxStrokeExtent = 0;

    // One path with 4 edges needs little memory
    PathAllocator.SetDefaultPageSize(32);
    Flags |= Flag_LocallyAllocated;

    GFxPathPacker currentPath;
    currentPath.SetFill0(0);
    currentPath.SetFill1(1);
    currentPath.SetLine(0);
    currentPath.SetMoveTo(0, 0);
    currentPath.AddLineTo(PixelsToTwips(iw), 0);
    currentPath.AddLineTo(0, PixelsToTwips(ih));
    currentPath.AddLineTo(-PixelsToTwips(iw), 0);
    currentPath.AddLineTo(0, -PixelsToTwips(ih));
    currentPath.Pack(&PathAllocator, &Paths);
}

// ***** Reading

static void GFx_ReadFillStyles(std::garray<GFxFillStyle> *styles, GFxLoadProcess *p, GFxTagType tagType) {
    GASSERT(styles);

    UInt fillStyleCount = p->ReadU8();
    if (tagType > GFxTag_DefineShape) {
        if (fillStyleCount == 0xFF) fillStyleCount = p->ReadU16();
    }
    p->LogParse("  GFx_ReadFillStyles: count = %d\n", fillStyleCount);

    UInt baseIndex = (UInt)styles->size();
    if (fillStyleCount) styles->resize(baseIndex + fillStyleCount);
    for (UInt i = 0; i < fillStyleCount; i++) {
        p->AlignStream();
        (*styles)[baseIndex + i].Read(p, tagType);
    }
}

static void GFx_ReadLineStyles(std::garray<GFxLineStyle> *styles, GFxLoadProcess *p, GFxTagType tagType) {
    UInt lineStyleCount = p->ReadU8();
    p->LogParse("  GFx_ReadLineStyles: count = %d\n", lineStyleCount);
    if (lineStyleCount == 0xFF) {
        lineStyleCount = p->ReadU16();
        p->LogParse("  GFx_ReadLineStyles: count2 = %d\n", lineStyleCount);
    }

    UInt baseIndex = (UInt)styles->size();
    styles->resize(baseIndex + lineStyleCount);
    for (UInt i = 0; i < lineStyleCount; i++) {
        p->AlignStream();
        (*styles)[baseIndex + i].Read(p, tagType);
    }
}

void GFxShapeCharacterDef::Read(GFxLoadProcess *p, GFxTagType tagType, bool withStyle) {
    GFxStream *in = p->GetStream();
    ValidHitResult = false;
    GFxPathAllocator *pathAllocator = p->GetPathAllocator();

    if (withStyle) {
        ValidBounds = true;
        in->ReadRect(&Bound);
        RectBound = Bound;
        if (tagType == GFxTag_DefineShape4 || tagType == GFxTag_DefineFont3) {
            // Bounds without strokes and a byte with flags
            in->ReadRect(&RectBound);
            in->ReadU8();
        }
        GFx_ReadFillStyles(&FillStyles, p, tagType);
        GFx_ReadLineStyles(&LineStyles, p, tagType);
    }

    // Glyphs of DefineFont3 are 20 times bigger
    Float sfactor = 1.0f;
    if (tagType == GFxTag_DefineFont3) {
        Flags |= Flag_StylesSupport;
        sfactor = 1.0f / 20.0f;
    }

    in->Align();
    int NumFillBits = in->ReadUInt(4);
    int NumLineBits = in->ReadUInt(4);
    if (withStyle) in->LogParse("  ShapeCharacter read: nfillbits = %d, nlinebits = %d\n", NumFillBits, NumLineBits);

    int FillBase = 0;
    int LineBase = 0;
    int moveX = 0, moveY = 0;
    int numMoveBits = 0;
    GFxPathPacker CurrentPath;

    for (;;) {
        int TypeFlag = in->ReadUInt1();
        if (TypeFlag == 0) {
            int flags = in->ReadUInt(5);
            if (flags == 0) {
                // End of the shape
                if (!CurrentPath.IsEmpty()) CurrentPath.Pack(pathAllocator, &Paths);
                break;
            }
            if (flags & 0x01) {
                // New position
                if (!CurrentPath.IsEmpty()) CurrentPath.Pack(pathAllocator, &Paths);
                numMoveBits = in->ReadUInt(5);
                moveX = in->ReadSInt(numMoveBits);
                moveY = in->ReadSInt(numMoveBits);
                CurrentPath.SetMoveTo(moveX, moveY, numMoveBits);
                in->LogParseShape("  ShapeCharacter read: moveto %4g %4g\n", Float(moveX) * sfactor, Float(moveY) * sfactor);
            }
            if ((flags & 0x02) && NumFillBits > 0) {
                if (!CurrentPath.IsEmpty()) {
                    CurrentPath.Pack(pathAllocator, &Paths);
                    CurrentPath.SetMoveTo(moveX, moveY, numMoveBits);
                }
                int style = in->ReadUInt(NumFillBits);
                if (style > 0) style += FillBase;
                CurrentPath.SetFill0(style);
                in->LogParseShape("  ShapeCharacter read: fill0 = %d\n", style);
            }
            if ((flags & 0x04) && NumFillBits > 0) {
                if (!CurrentPath.IsEmpty()) {
                    CurrentPath.Pack(pathAllocator, &Paths);
                    CurrentPath.SetMoveTo(moveX, moveY, numMoveBits);
                }
                int style = in->ReadUInt(NumFillBits);
                if (style > 0) style += FillBase;
                CurrentPath.SetFill1(style);
                in->LogParseShape("  ShapeCharacter read: fill1 = %d\n", style);
            }
            if ((flags & 0x08) && NumLineBits > 0) {
                if (!CurrentPath.IsEmpty()) {
                    CurrentPath.Pack(pathAllocator, &Paths);
                    CurrentPath.SetMoveTo(moveX, moveY, numMoveBits);
                }
                int style = in->ReadUInt(NumLineBits);
                if (style > 0) style += LineBase;
                CurrentPath.SetLine(style);
                in->LogParseShape("  ShapeCharacter read: line = %d\n", style);
            }
            if (flags & 0x10) {
                // New styles, the shape is drawn in layers
                in->LogParse("  ShapeCharacter read: more fill styles\n");
                if (!CurrentPath.IsEmpty()) {
                    CurrentPath.Pack(pathAllocator, &Paths);
                    CurrentPath.SetFill0(0);
                    CurrentPath.SetFill1(0);
                    CurrentPath.SetLine(0);
                }
                CurrentPath.SetNewShape();
                CurrentPath.Pack(pathAllocator, &Paths);

                FillBase = (int)FillStyles.size();
                LineBase = (int)LineStyles.size();
                GFx_ReadFillStyles(&FillStyles, p, tagType);
                GFx_ReadLineStyles(&LineStyles, p, tagType);
                NumFillBits = in->ReadUInt(4);
                NumLineBits = in->ReadUInt(4);
            }
        } else {
            int EdgeFlag = in->ReadUInt1();
            if (EdgeFlag == 0) {
                UInt numbits = 2 + in->ReadUInt(4);
                int cx = in->ReadSInt(numbits);
                int cy = in->ReadSInt(numbits);
                int ax = in->ReadSInt(numbits);
                int ay = in->ReadSInt(numbits);
                CurrentPath.AddCurve(cx, cy, ax, ay, numbits);
                in->LogParseShape("  ShapeCharacter read: curved edge   = %4g %4g - %4g %4g - %4g %4g\n", Float(moveX) * sfactor, Float(moveY) * sfactor, Float(moveX + cx) * sfactor,
                                  Float(moveY + cy) * sfactor, Float(moveX + cx + ax) * sfactor, Float(moveY + cy + ay) * sfactor);
                moveX += ax + cx;
                moveY += ay + cy;
            } else {
                UInt numbits = 2 + in->ReadUInt(4);
                int LineFlag = in->ReadUInt1();
                int dx = 0, dy = 0;
                if (LineFlag) {
                    dx = in->ReadSInt(numbits);
                    dy = in->ReadSInt(numbits);
                } else {
                    int VertFlag = in->ReadUInt1();
                    if (VertFlag == 0) dx = in->ReadSInt(numbits);
                    if (VertFlag) dy = in->ReadSInt(numbits);
                }
                in->LogParseShape("  ShapeCharacter read: straight edge = %4g %4g - %4g %4g\n", Float(moveX) * sfactor, Float(moveY) * sfactor, Float(moveX + dx) * sfactor, Float(moveY + dy) * sfactor);
                CurrentPath.AddLineTo(dx, dy, numbits);
                moveX += dx;
                moveY += dy;
            }
        }
    }

    // Fills with pictures cannot always have smooth edges
    Flags &= ~Flag_TexturedFill;
    UPInt n, i;
    for (i = 0, n = FillStyles.size(); i < n; i++) {
        if (!FillStyles[i].IsSolidFill()) {
            Flags |= Flag_TexturedFill;
            break;
        }
    }

    MaxStrokeExtent = 1.0f;
    for (i = 0, n = LineStyles.size(); i < n; i++) MaxStrokeExtent = std::gmax<Float>(MaxStrokeExtent, LineStyles[i].GetStrokeExtent());
}

// ***** Drawing

void GFxShapeCharacterDef::Display(GFxDisplayContext &context, GFxCharacter *inst) {
    GMatrix2D mat;
    inst->GetWorldMatrix(&mat);

    // Shapes outside of the window are not drawn
    if (ValidBounds) {
        GRect<Float> tbounds;
        mat.EncloseTransform(&tbounds, Bound);
        if (!inst->GetMovieRoot()->GetVisibleFrameRectInTwips().Intersects(tbounds)) {
            if (!(context.GetRenderFlags() & GFxRenderConfig::RF_NoViewCull)) return;
        }
    }
    GRenderer::Cxform cx = inst->GetWorldCxform();
    GRenderer::BlendType blend = inst->GetActiveBlendMode();
    Display(context, mat, cx, blend, inst->GetClipDepth() > 0, FillStyles, LineStyles);
}

void GFxShapeCharacterDef::Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx, GRenderer::BlendType blend, bool edgeAADisabled, const std::garray<GFxFillStyle> &fillStyles,
                                   const std::garray<GFxLineStyle> &lineStyles) const {
    Float maxScale = mat.GetMaxScale();
    if (fabsf(maxScale) < 1e-6f) return;

    GFxRenderConfig &rconfig = *context.GetRenderConfig();

    // Size of a pixel in twips
    Float screenPixelSize = 20.0f / maxScale / context.GetPixelScale();
    Float curveError = 0.75f * screenPixelSize * rconfig.GetMaxCurvePixelError();
    bool cxformHasAddAlpha = fabsf(cx.M_[3][1]) >= 1.0f;

    bool useEdgeAA = (rconfig.IsUsingEdgeAA() && ((rconfig.GetRendererCapBits() & GRenderer::Cap_FillGouraudTex) || !HasTexturedFill()) && !edgeAADisabled && !context.MaskRenderCount) ? 1 : 0;

    // Nothing to see
    if ((fabsf(cx.M_[3][0]) < 0.001f) && !cxformHasAddAlpha && (context.MaskRenderCount == 0)) return;

    for (UPInt i = 0; i < CachedMeshes.size(); i++) {
        GFxMeshSet *pcandidate = CachedMeshes[i];
        if (rconfig.IsOptimizingTriangles() != pcandidate->IsOptimizingTriangles()) continue;
        if ((useEdgeAA == pcandidate->IsUsingEdgeAA()) || pcandidate->HasEdgeAAFailed()) {
            if (useEdgeAA) {
                // The width of the smooth edges depends on the scale
                if ((screenPixelSize > pcandidate->GetScreenPixelSize() * 0.6f) && (screenPixelSize < pcandidate->GetScreenPixelSize() * 1.35f) && (curveError >= pcandidate->GetCurveError() * 0.9f) &&
                    (curveError < pcandidate->GetCurveError() * 3.0f)) {
                    if (cxformHasAddAlpha && !pcandidate->GetAllowCxformAddAlpha()) {
                        CachedMeshes.remove(i);
                        delete pcandidate;
                        break;
                    }
                    pcandidate->Display(context, mat, cx, blend, fillStyles, lineStyles);
                    return;
                }
            } else {
                if ((curveError >= pcandidate->GetCurveError() * 0.9f) && (curveError < pcandidate->GetCurveError() * 3.0f)) {
                    pcandidate->Display(context, mat, cx, blend, fillStyles, lineStyles);
                    return;
                }
            }
        }
    }

    // No mesh fits, make a new one
    GFxMeshSet *m = new GFxMeshSet(screenPixelSize, curveError, !useEdgeAA, rconfig.IsOptimizingTriangles());
    m->SetAllowCxformAddAlpha(cxformHasAddAlpha);
    Tesselate(m, curveError, context);
    CachedMeshes.push_back(m);
    m->Display(context, mat, cx, blend, fillStyles, lineStyles);
}

// ***** EdgesIterator

GFxShapeCharacterDef::EdgesIterator::EdgesIterator(const PathsIterator &pathIter) : pPath(pathIter.CurPathsPtr), EdgeIndex(0), Sfactor(pathIter.Sfactor) {
    CurEdgesInfoMask = 1;
    if (!pPath) {
        EdgesCount = 0;
        CurEdgesInfo = 0;
        pVertices16 = 0;
        pVertices32 = 0;
        return;
    }

    UByte flags = *pPath;
    if (flags & 1) {
        EdgesCount = ((flags >> 1) & 0x3) + 1;
        pVertices16 = (const SInt16 *)GFx_AlignedPtr<2>(pPath + 4);
        CurEdgesInfo = (flags >> 3) & 0xF;
        MoveX = *pVertices16++;
        MoveY = *pVertices16++;
    } else {
        UInt vertexSFactor = (flags & 0x8) ? 4 : 2;
        UByte pathSizeType = UByte((flags >> 1) & 0x3);
        if (pathSizeType == 0) {
            // New shape
            EdgesCount = 0;
        } else {
            static const UInt pathSFactorTable[] = {0, 1, 2, 4};
            const UByte *palignedPtr = GFx_AlignedPtr(GFx_AlignedPtr(pPath + 1, pathSizeType) + pathSFactorTable[pathSizeType] * 3, vertexSFactor);
            EdgesCount = (flags >> 4) & 0xF;
            if (vertexSFactor == 2) {
                pVertices16 = (const SInt16 *)palignedPtr;
                if (EdgesCount == 0) EdgesCount = (UInt16)*pVertices16++;
                MoveX = *pVertices16++;
                MoveY = *pVertices16++;
                CurEdgesInfo = (UInt16)*pVertices16++;
                pVertices32 = 0;
            } else {
                pVertices32 = (const SInt32 *)palignedPtr;
                if (EdgesCount == 0) EdgesCount = (UInt32)*pVertices32++;
                MoveX = *pVertices32++;
                MoveY = *pVertices32++;
                CurEdgesInfo = (UInt32)*pVertices32++;
                pVertices16 = 0;
            }
        }
    }
}

void GFxShapeCharacterDef::EdgesIterator::GetEdge(Edge *pedge, bool doConvertLinesToCurves) {
    if (EdgeIndex < EdgesCount) {
        SInt32 cx, cy, ax, ay;
        bool curve = false;
        if (pVertices16) {
            if (CurEdgesInfoMask > 0x8000) {
                CurEdgesInfo = *pVertices16++;
                CurEdgesInfoMask = 1;
            }
            if (CurEdgesInfo & CurEdgesInfoMask) {
                curve = true;
                cx = *pVertices16++;
                cy = *pVertices16++;
                ax = *pVertices16++;
                ay = *pVertices16++;
            } else {
                cx = ax = *pVertices16++;
                cy = ay = *pVertices16++;
            }
        } else {
            if (CurEdgesInfoMask == 0) {
                CurEdgesInfo = *pVertices32++;
                CurEdgesInfoMask = 1;
            }
            if (CurEdgesInfo & CurEdgesInfoMask) {
                curve = true;
                cx = *pVertices32++;
                cy = *pVertices32++;
                ax = *pVertices32++;
                ay = *pVertices32++;
            } else {
                cx = ax = *pVertices32++;
                cy = ay = *pVertices32++;
            }
        }

        if (curve) {
            pedge->Cx = Float(cx + MoveX) * Sfactor;
            pedge->Cy = Float(cy + MoveY) * Sfactor;
            pedge->Ax = Float(ax + cx + MoveX) * Sfactor;
            pedge->Ay = Float(ay + cy + MoveY) * Sfactor;
            pedge->Curve = true;
            MoveX += cx + ax;
            MoveY += cy + ay;
        } else {
            pedge->Ax = Float(ax + MoveX) * Sfactor;
            pedge->Ay = Float(ay + MoveY) * Sfactor;
            if (doConvertLinesToCurves) {
                pedge->Cx = (Float(ax) * 0.5f + Float(MoveX)) * Sfactor;
                pedge->Cy = (Float(ay) * 0.5f + Float(MoveY)) * Sfactor;
                pedge->Curve = true;
            } else {
                pedge->Curve = false;
            }
            MoveX += ax;
            MoveY += ay;
        }
        ++EdgeIndex;
        CurEdgesInfoMask <<= 1;
    }
}

// Numbers of an edge without the scale, to compare shapes
void GFxShapeCharacterDef::EdgesIterator::GetPlainEdge(PlainEdge *pedge) {
    if (EdgeIndex < EdgesCount) {
        SInt32 *p = pedge->Data;
        if (pVertices16) {
            if (CurEdgesInfoMask > 0x8000) {
                CurEdgesInfo = *pVertices16++;
                CurEdgesInfoMask = 1;
            }
            if (CurEdgesInfo & CurEdgesInfoMask) {
                *p++ = *pVertices16++;
                *p++ = *pVertices16++;
                *p++ = *pVertices16++;
                *p++ = *pVertices16++;
            } else {
                *p++ = *pVertices16++;
                *p++ = *pVertices16++;
            }
        } else {
            if (CurEdgesInfoMask == 0) {
                CurEdgesInfo = *pVertices32++;
                CurEdgesInfoMask = 1;
            }
            if (CurEdgesInfo & CurEdgesInfoMask) {
                *p++ = *pVertices32++;
                *p++ = *pVertices32++;
                *p++ = *pVertices32++;
                *p++ = *pVertices32++;
            } else {
                *p++ = *pVertices32++;
                *p++ = *pVertices32++;
            }
        }
        ++EdgeIndex;
        CurEdgesInfoMask <<= 1;
        pedge->Size = UInt(p - pedge->Data);
    }
}

// ***** PathsIterator

GFxShapeCharacterDef::PathsIterator::PathsIterator(const GFxShapeCharacterDef *pdef)
    : CurPathsPtr(pdef->Paths.pPaths), Paths(pdef->Paths), CurIndex(0), Count(pdef->Paths.PathsCount), Sfactor((pdef->Flags & Flag_StylesSupport) ? 1.0f / 20.0f : 1.0f) {}

inline void GFxShapeCharacterDef::PathsIterator::AddForTesselation(GCompoundShape *cs) {
    EdgesIterator edgesIt = GetEdgesIterator();
    Float ax, ay;
    edgesIt.GetMoveXY(&ax, &ay);

    UInt fill0, fill1, line;
    GetStyles(&fill0, &fill1, &line);
    cs->BeginPath(fill0 - 1, fill1 - 1, line - 1, ax, ay);

    while (!edgesIt.IsFinished()) {
        EdgesIterator::Edge edge;
        edgesIt.GetEdge(&edge);
        if (edge.Curve) cs->AddCurve(edge.Cx, edge.Cy, edge.Ax, edge.Ay);
        else cs->AddVertex(edge.Ax, edge.Ay);
    }
    AdvanceBy(edgesIt);
}

void GFxShapeCharacterDef::PathsIterator::GetStyles(UInt *pfill0, UInt *pfill1, UInt *pline) const {
    UByte flags = *CurPathsPtr;
    if ((flags & 0x1) || (flags & 0x6) == 0x2) {
        const UByte *ptr = CurPathsPtr + 1;
        *pfill0 = ptr[0];
        *pfill1 = ptr[1];
        *pline = ptr[2];
    } else if (IsNewShape()) {
        // No styles
    } else if ((flags & 0x6) == 0x4) {
        const UInt16 *ptr16 = (const UInt16 *)GFx_AlignedPtr<2>(CurPathsPtr + 1);
        *pfill0 = ptr16[0];
        *pfill1 = ptr16[1];
        *pline = ptr16[2];
    } else {
        const UInt32 *ptr32 = (const UInt32 *)GFx_AlignedPtr<4>(CurPathsPtr + 1);
        *pfill0 = ptr32[0];
        *pfill1 = ptr32[1];
        *pline = ptr32[2];
    }
}

void GFxShapeCharacterDef::PathsIterator::AdvanceBy(const EdgesIterator &edgeIt) {
    if (edgeIt.IsFinished()) {
        CurPathsPtr = edgeIt.pVertices16 ? (const UByte *)edgeIt.pVertices16 : (const UByte *)edgeIt.pVertices32;
        ++CurIndex;
        CheckPage();
    }
}

// Goes on to the next page of the allocator at the end of a page
void GFxShapeCharacterDef::PathsIterator::CheckPage() {
    const void *curPage = GFxPathAllocator::GetPagePtr(Paths.pPaths, Paths.PathsPageOffset);
    if (!GFxPathAllocator::IsInPage(curPage, CurPathsPtr)) {
        curPage = GFxPathAllocator::GetNextPage(curPage, &CurPathsPtr);
        if (curPage) {
            Paths.pPaths = CurPathsPtr;
            Paths.PathsPageOffset = GFxPathAllocator::GetPageOffset(curPage, CurPathsPtr);
        }
    }
}

// Skips a path without decoding its edges
void GFxShapeCharacterDef::PathsIterator::SkipComplex() {
    UInt32 curEdgesInfo, edgesCount;
    UInt32 curEdgesInfoMask = 1;
    UByte flags = *CurPathsPtr;
    const SInt16 *pvertices16 = 0;
    const SInt32 *pvertices32 = 0;

    if (flags & 1) {
        pvertices16 = (const SInt16 *)GFx_AlignedPtr<2>(CurPathsPtr + 4);
        edgesCount = ((flags >> 1) & 0x3) + 1;
        curEdgesInfo = (flags >> 3) & 0xF;
        pvertices16 += 2;
    } else {
        UInt vertexSFactor = (flags & 0x8) ? 4 : 2;
        UByte pathSizeType = UByte((flags >> 1) & 0x3);
        if (pathSizeType == 0) {
            ++CurPathsPtr;
            return;
        }
        static const UInt pathSFactorTable[] = {0, 1, 2, 4};
        const UByte *palignedPtr = GFx_AlignedPtr(GFx_AlignedPtr(CurPathsPtr + 1, pathSizeType) + pathSFactorTable[pathSizeType] * 3, vertexSFactor);
        edgesCount = (flags >> 4) & 0xF;
        if (vertexSFactor == 2) {
            pvertices16 = (const SInt16 *)palignedPtr;
            if (edgesCount == 0) edgesCount = (UInt16)*pvertices16++;
            pvertices16 += 2;
            curEdgesInfo = (UInt16)*pvertices16++;
        } else {
            pvertices32 = (const SInt32 *)palignedPtr;
            if (edgesCount == 0) edgesCount = (UInt32)*pvertices32++;
            pvertices32 += 2;
            curEdgesInfo = (UInt32)*pvertices32++;
        }
    }

    if (pvertices16) {
        for (UInt i = 0; i < edgesCount; ++i) {
            if (curEdgesInfoMask > 0x8000) {
                curEdgesInfo = *pvertices16++;
                curEdgesInfoMask = 1;
            }
            if (curEdgesInfo & curEdgesInfoMask) pvertices16 += 4;
            else pvertices16 += 2;
            curEdgesInfoMask <<= 1;
        }
        CurPathsPtr = (const UByte *)pvertices16;
    } else {
        for (UInt i = 0; i < edgesCount; ++i) {
            if (curEdgesInfoMask == 0) {
                curEdgesInfo = *pvertices16++;
                curEdgesInfoMask = 1;
            }
            if (curEdgesInfo & curEdgesInfoMask) pvertices32 += 4;
            else pvertices32 += 2;
            curEdgesInfoMask <<= 1;
        }
        CurPathsPtr = (const UByte *)pvertices32;
    }
}

void GFxShapeCharacterDef::MakeCompoundShape(GCompoundShape *cs, Float tolerance) const {
    cs->RemoveAll();
    cs->SetCurveTolerance(tolerance);
    cs->SetNonZeroFill(IsNonZeroFill());
    PathsIterator it = GetPathsIterator();
    while (!it.IsFinished()) it.AddForTesselation(cs);
}

// ***** Comparison of shapes

static const UInt32 GFx_Crc32Table[256] = {
    0x00000000, 0x77073096, 0xee0e612c, 0x990951ba, 0x076dc419, 0x706af48f, 0xe963a535, 0x9e6495a3,
    0x0edb8832, 0x79dcb8a4, 0xe0d5e91e, 0x97d2d988, 0x09b64c2b, 0x7eb17cbd, 0xe7b82d07, 0x90bf1d91,
    0x1db71064, 0x6ab020f2, 0xf3b97148, 0x84be41de, 0x1adad47d, 0x6ddde4eb, 0xf4d4b551, 0x83d385c7,
    0x136c9856, 0x646ba8c0, 0xfd62f97a, 0x8a65c9ec, 0x14015c4f, 0x63066cd9, 0xfa0f3d63, 0x8d080df5,
    0x3b6e20c8, 0x4c69105e, 0xd56041e4, 0xa2677172, 0x3c03e4d1, 0x4b04d447, 0xd20d85fd, 0xa50ab56b,
    0x35b5a8fa, 0x42b2986c, 0xdbbbc9d6, 0xacbcf940, 0x32d86ce3, 0x45df5c75, 0xdcd60dcf, 0xabd13d59,
    0x26d930ac, 0x51de003a, 0xc8d75180, 0xbfd06116, 0x21b4f4b5, 0x56b3c423, 0xcfba9599, 0xb8bda50f,
    0x2802b89e, 0x5f058808, 0xc60cd9b2, 0xb10be924, 0x2f6f7c87, 0x58684c11, 0xc1611dab, 0xb6662d3d,
    0x76dc4190, 0x01db7106, 0x98d220bc, 0xefd5102a, 0x71b18589, 0x06b6b51f, 0x9fbfe4a5, 0xe8b8d433,
    0x7807c9a2, 0x0f00f934, 0x9609a88e, 0xe10e9818, 0x7f6a0dbb, 0x086d3d2d, 0x91646c97, 0xe6635c01,
    0x6b6b51f4, 0x1c6c6162, 0x856530d8, 0xf262004e, 0x6c0695ed, 0x1b01a57b, 0x8208f4c1, 0xf50fc457,
    0x65b0d9c6, 0x12b7e950, 0x8bbeb8ea, 0xfcb9887c, 0x62dd1ddf, 0x15da2d49, 0x8cd37cf3, 0xfbd44c65,
    0x4db26158, 0x3ab551ce, 0xa3bc0074, 0xd4bb30e2, 0x4adfa541, 0x3dd895d7, 0xa4d1c46d, 0xd3d6f4fb,
    0x4369e96a, 0x346ed9fc, 0xad678846, 0xda60b8d0, 0x44042d73, 0x33031de5, 0xaa0a4c5f, 0xdd0d7cc9,
    0x5005713c, 0x270241aa, 0xbe0b1010, 0xc90c2086, 0x5768b525, 0x206f85b3, 0xb966d409, 0xce61e49f,
    0x5edef90e, 0x29d9c998, 0xb0d09822, 0xc7d7a8b4, 0x59b33d17, 0x2eb40d81, 0xb7bd5c3b, 0xc0ba6cad,
    0xedb88320, 0x9abfb3b6, 0x03b6e20c, 0x74b1d29a, 0xead54739, 0x9dd277af, 0x04db2615, 0x73dc1683,
    0xe3630b12, 0x94643b84, 0x0d6d6a3e, 0x7a6a5aa8, 0xe40ecf0b, 0x9309ff9d, 0x0a00ae27, 0x7d079eb1,
    0xf00f9344, 0x8708a3d2, 0x1e01f268, 0x6906c2fe, 0xf762575d, 0x806567cb, 0x196c3671, 0x6e6b06e7,
    0xfed41b76, 0x89d32be0, 0x10da7a5a, 0x67dd4acc, 0xf9b9df6f, 0x8ebeeff9, 0x17b7be43, 0x60b08ed5,
    0xd6d6a3e8, 0xa1d1937e, 0x38d8c2c4, 0x4fdff252, 0xd1bb67f1, 0xa6bc5767, 0x3fb506dd, 0x48b2364b,
    0xd80d2bda, 0xaf0a1b4c, 0x36034af6, 0x41047a60, 0xdf60efc3, 0xa867df55, 0x316e8eef, 0x4669be79,
    0xcb61b38c, 0xbc66831a, 0x256fd2a0, 0x5268e236, 0xcc0c7795, 0xbb0b4703, 0x220216b9, 0x5505262f,
    0xc5ba3bbe, 0xb2bd0b28, 0x2bb45a92, 0x5cb36a04, 0xc2d7ffa7, 0xb5d0cf31, 0x2cd99e8b, 0x5bdeae1d,
    0x9b64c2b0, 0xec63f226, 0x756aa39c, 0x026d930a, 0x9c0906a9, 0xeb0e363f, 0x72076785, 0x05005713,
    0x95bf4a82, 0xe2b87a14, 0x7bb12bae, 0x0cb61b38, 0x92d28e9b, 0xe5d5be0d, 0x7cdcefb7, 0x0bdbdf21,
    0x86d3d2d4, 0xf1d4e242, 0x68ddb3f8, 0x1fda836e, 0x81be16cd, 0xf6b9265b, 0x6fb077e1, 0x18b74777,
    0x88085ae6, 0xff0f6a70, 0x66063bca, 0x11010b5c, 0x8f659eff, 0xf862ae69, 0x616bffd3, 0x166ccf45,
    0xa00ae278, 0xd70dd2ee, 0x4e048354, 0x3903b3c2, 0xa7672661, 0xd06016f7, 0x4969474d, 0x3e6e77db,
    0xaed16a4a, 0xd9d65adc, 0x40df0b66, 0x37d83bf0, 0xa9bcae53, 0xdebb9ec5, 0x47b2cf7f, 0x30b5ffe9,
    0xbdbdf21c, 0xcabac28a, 0x53b39330, 0x24b4a3a6, 0xbad03605, 0xcdd70693, 0x54de5729, 0x23d967bf,
    0xb3667a2e, 0xc4614ab8, 0x5d681b02, 0x2a6f2b94, 0xb40bbe37, 0xc30c8ea1, 0x5a05df1b, 0x2d02ef8d,
};

static UPInt GFx_ComputeCrc32(const void *buf, UInt size, UPInt crc32val) {
    const UByte *p = (const UByte *)buf;
    while (size--) crc32val = (crc32val >> 8) ^ GFx_Crc32Table[(crc32val ^ *p++) & 0xFF];
    return crc32val;
}

UPInt GFxShapeCharacterDef::ComputeGeometryHash() const {
    UPInt crc = 0xFFFFFFFF;
    crc = GFx_ComputeCrc32(&Paths.ShapesCount, sizeof(Paths.ShapesCount), crc);
    crc = GFx_ComputeCrc32(&Paths.PathsCount, sizeof(Paths.PathsCount), crc);
    PathsIterator pit = GetPathsIterator();
    while (!pit.IsFinished()) {
        EdgesIterator eit = pit.GetEdgesIterator();
        UInt numEdges = eit.GetEdgesCount();
        crc = GFx_ComputeCrc32(&numEdges, sizeof(numEdges), crc);
        while (!eit.IsFinished()) {
            EdgesIterator::PlainEdge edge;
            eit.GetPlainEdge(&edge);
            crc = GFx_ComputeCrc32(edge.Data, edge.Size * sizeof(SInt32), crc);
        }
        pit.AdvanceBy(eit);
    }
    return crc;
}

bool GFxShapeCharacterDef::IsEqualGeometry(const GFxShapeCharacterDef &cmpWith) const {
    if (Paths.ShapesCount != cmpWith.Paths.ShapesCount || Paths.PathsCount != cmpWith.Paths.PathsCount) return false;

    PathsIterator pit1 = GetPathsIterator();
    PathsIterator pit2 = cmpWith.GetPathsIterator();
    while (!pit1.IsFinished()) {
        if (pit2.IsFinished()) return false;
        EdgesIterator eit1 = pit1.GetEdgesIterator();
        EdgesIterator eit2 = pit2.GetEdgesIterator();
        if (eit1.GetEdgesCount() != eit2.GetEdgesCount()) return false;
        while (!eit1.IsFinished()) {
            if (eit2.IsFinished()) return false;
            EdgesIterator::PlainEdge edge1, edge2;
            eit1.GetPlainEdge(&edge1);
            eit2.GetPlainEdge(&edge2);
            if (edge1.Size != edge2.Size || memcmp(edge1.Data, edge2.Data, edge1.Size * sizeof(SInt32)) != 0) return false;
        }
        pit1.AdvanceBy(eit1);
        pit2.AdvanceBy(eit2);
    }
    return true;
}

void GFxShapeCharacterDef::Tesselate(GFxCompoundShapeAcceptor *p, Float tolerance, GFxDisplayContext &context) const {
    GCompoundShape cs;
    cs.SetCurveTolerance(tolerance);
    cs.SetNonZeroFill(IsNonZeroFill());
    if (ValidBounds) p->SetShapeBounds(Bound, MaxStrokeExtent);

    PathsIterator it = GetPathsIterator();
    while (!it.IsFinished()) {
        if (it.IsNewShape()) {
            p->AddTesselatedShape(cs, FillStyles, context);
            cs.RemoveAll();
            it.Skip();
        } else {
            it.AddForTesselation(&cs);
        }
    }
    p->AddTesselatedShape(cs, FillStyles, context);
}

// ***** Hit tests

static GStrokerTypes::LineCapType GFx_SWFToFxStroke_LineCap(GFxLineStyle::LineStyle style) {
    switch (style) {
        case GFxLineStyle::LineCap_None: return GStrokerTypes::ButtCap;
        case GFxLineStyle::LineCap_Square: return GStrokerTypes::SquareCap;
        default: return GStrokerTypes::RoundCap;
    }
}

static GStrokerTypes::LineJoinType GFx_SWFToFxStroke_LineJoin(GFxLineStyle::LineStyle style) {
    switch (style) {
        case GFxLineStyle::LineJoin_Bevel: return GStrokerTypes::BevelJoin;
        case GFxLineStyle::LineJoin_Miter: return GStrokerTypes::MiterJoin;
        default: return GStrokerTypes::RoundJoin;
    }
}

bool GFxShapeCharacterDef::PointInShape(const GCompoundShape &shape, Float x, Float y) const {
    if (shape.PointInShape(x, y, false)) return true;

    // Not in the fill, but maybe in a line
    GStroker stroker;
    GCompoundShape strokeShape;
    for (UInt i = 0; i < LineStyles.size(); i++) {
        const GFxLineStyle &style = LineStyles[i];
        stroker.SetWidth(style.GetWidth());
        stroker.SetLineJoin(GFx_SWFToFxStroke_LineJoin(style.GetJoin()));
        stroker.SetStartLineCap(GFx_SWFToFxStroke_LineCap(style.GetStartCap()));
        stroker.SetEndLineCap(GFx_SWFToFxStroke_LineCap(style.GetEndCap()));
        if (style.GetJoin() == GFxLineStyle::LineJoin_Miter) stroker.SetMiterLimit(style.GetMiterSize());
        strokeShape.RemoveAll();
        strokeShape.SetCurveTolerance(shape.GetCurveTolerance());
        stroker.GenerateStroke(shape, i, strokeShape);
        if (strokeShape.PointInShape(x, y, true)) return true;
    }
    return false;
}

bool GFxShapeCharacterDef::PointTestLocal(const GPoint<Float> &pt, bool testShape, const GFxPointTestCacheProvider *pcache) const {
    GRect<Float> b2 = Bound;
    if (!ValidBounds) ComputeBound(&b2);
    if (!b2.Contains(pt)) return false;
    if (!testShape) return true;

    if (pcache && ValidHitResult) {
        // The mouse has hardly moved
        const GPoint<Float> &lht = pcache->LastHitTest;
        if ((pt.x - 10.0f < lht.x) && (pt.x + 10.0f > lht.x) && (pt.y - 10.0f < lht.y) && (pt.y + 10.0f > lht.y)) return pcache->LastHitTestResult;
        pcache->LastHitTest = pt;
    }

    bool result = false;
    GFxPointTestCache::CacheNode *pnode = pcache ? (GFxPointTestCache::CacheNode *)0 : 0;
    if (!pnode) {
        GCompoundShape cs;
        cs.SetCurveTolerance(20.0f);
        PathsIterator it = GetPathsIterator();
        while (!it.IsFinished()) {
            if (it.IsNewShape()) {
                if (PointInShape(cs, pt.x, pt.y)) {
                    if (pcache) {
                        pcache->LastHitTest = pt;
                        pcache->LastHitTestResult = true;
                    }
                    ValidHitResult = true;
                    return true;
                }
                cs.RemoveAll();
                it.Skip();
            } else {
                it.AddForTesselation(&cs);
            }
        }
        result = PointInShape(cs, pt.x, pt.y);
        if (pcache) {
            pcache->LastHitTest = pt;
            pcache->LastHitTestResult = result;
        }
        ValidHitResult = true;
        return result;
    }

    if (!pnode->ShapesValid) {
        pnode->Shapes.resize(Paths.ShapesCount);
        if (pnode->Shapes.size() == Paths.ShapesCount) {
            UInt i;
            for (i = 0; i < Paths.ShapesCount; i++) pnode->Shapes[i].SetCurveTolerance(20.0f);
            PathsIterator it = GetPathsIterator();
            i = 0;
            while (!it.IsFinished()) {
                if (it.IsNewShape()) {
                    i++;
                    it.Skip();
                } else {
                    it.AddForTesselation(&pnode->Shapes[i]);
                }
            }
            pnode->ShapesValid = true;
        }
    }

    for (UInt ishape = 0; ishape < pnode->Shapes.size(); ishape++) {
        if (PointInShape(pnode->Shapes[ishape], pt.x, pt.y)) {
            result = true;
            break;
        }
    }
    pcache->LastHitTest = pt;
    pcache->LastHitTestResult = result;
    ValidHitResult = true;
    return result;
}

GRect<Float> GFxShapeCharacterDef::GetBoundsLocal() const { return Bound; }

void GFxShapeCharacterDef::ComputeBound(GRect<Float> *r) const {
    r->Left = 1e10f;
    r->Top = 1e10f;
    r->Right = -1e10f;
    r->Bottom = -1e10f;

    PathsIterator it = GetPathsIterator();
    while (!it.IsFinished()) {
        if (it.IsNewShape()) {
            it.Skip();
            continue;
        }
        EdgesIterator edgesIt = it.GetEdgesIterator();
        Float ax, ay;
        edgesIt.GetMoveXY(&ax, &ay);
        r->ExpandToPoint(ax, ay);
        while (!edgesIt.IsFinished()) {
            EdgesIterator::Edge edge;
            edgesIt.GetEdge(&edge);
            if (edge.Curve) {
                Float t, x, y;
                t = GMath2D::CalcQuadCurveExtremum(ax, edge.Cx, edge.Ax);
                if (t > 0 && t < 1) {
                    GMath2D::CalcPointOnQuadCurve(ax, ay, edge.Cx, edge.Cy, edge.Ax, edge.Ay, t, &x, &y);
                    r->ExpandToPoint(x, y);
                }
                t = GMath2D::CalcQuadCurveExtremum(ay, edge.Cy, edge.Ay);
                if (t > 0 && t < 1) {
                    GMath2D::CalcPointOnQuadCurve(ax, ay, edge.Cx, edge.Cy, edge.Ax, edge.Ay, t, &x, &y);
                    r->ExpandToPoint(x, y);
                }
            }
            r->ExpandToPoint(edge.Ax, edge.Ay);
            ax = edge.Ax;
            ay = edge.Ay;
        }
        it.AdvanceBy(edgesIt);
    }
}
