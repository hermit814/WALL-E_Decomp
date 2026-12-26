// GFxMesh.cpp - triangles and lines of shapes, kept for a range of scales

#include "GFxMesh.h"
#include "GFxEdgeAAGen.h"
#include "GFxDisplayContext.h"
#include "GTessellator.h"
#include "GStroker.h"
#include "GStrokerAA.h"
#include "GMath.h"

// ***** GFxMesh

GFxMesh::GFxMesh() {
    StyleCount = 0;
    Styles[0] = 0xFFFFFFFF;
    Styles[1] = 0xFFFFFFFF;
    Styles[2] = 0xFFFFFFFF;
    FillType = GRenderer::GFill_Color;
}

void GFxMesh::AddTriangles(UInt style, const GTessellator &sourceTess) {
    if (TriangleIndices.size() == 0) {
        SetStyle(style);
    } else {
        GASSERT(Styles[0] == style);
    }

    UInt triCount = sourceTess.GetNumTriangles();
    UInt index = (UInt)TriangleIndices.size();
    TriangleIndices.resize(index + triCount * 3);
    for (UInt triangle = 0; triangle < triCount; triangle++) {
        const GTessellator::TriangleType &t = sourceTess.GetTriangle(triangle);
        TriangleIndices[index++] = (UInt16)t.v1;
        TriangleIndices[index++] = (UInt16)t.v2;
        TriangleIndices[index++] = (UInt16)t.v3;
    }
}

void GFxMesh::SetEdgeAAStyles(UInt styleCount, UInt style0, UInt style1, UInt style2) {
    StyleCount = styleCount;
    Styles[0] = style0;
    Styles[1] = style1;
    Styles[2] = style2;
}

void GFxMesh::SetGouraudFillType(GRenderer::GouraudFillType fillType) { FillType = fillType; }

void GFxMesh::Display(const GFxDisplayContext &dc, const GFxFillStyle *pfills, UInt fillsSize, UInt vertexStartIndex, UInt vertexCount, Float scaleMultiplier, bool useEdgeAA) {
    GRenderer *prenderer = dc.GetRenderer();
    if (TriangleIndices.size() > 0) {
        if (useEdgeAA) {
            // Up to three textures are mixed
            GRenderer::FillTexture ft[3];
            GRenderer::FillTexture *pft[3] = {0, 0, 0};
            if (fillsSize) {
                for (UInt styleIndex = 0; styleIndex < StyleCount; styleIndex++) {
                    if (Styles[styleIndex] != 0xFFFFFFFF) {
                        if (pfills[Styles[styleIndex]].GetFillTexture(&ft[styleIndex], dc, scaleMultiplier)) pft[styleIndex] = &ft[styleIndex];
                    }
                }
            }
            prenderer->FillStyleGouraud(FillType, pft[0], pft[1], pft[2]);
        } else {
            pfills[Styles[0]].Apply(dc, scaleMultiplier);
        }

        GRenderer::CacheProvider cp(&TriangleIndicesCache);
        prenderer->SetIndexData(&TriangleIndices[0], (int)TriangleIndices.size(), GRenderer::Index_16, &cp);
        prenderer->DrawIndexedTriList(vertexStartIndex, 0, vertexCount, 0, GetTriangleCount());
    }
}

// ***** GFxCachedStroke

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

GFxCachedStroke::GFxCachedStroke() : Vertices(GRenderer::Vertex_None) {
    Style = -1;
    pCachedMesh = 0;
    CachedWidth = -4.0f;
    CachedScaleFlag = false;
    CachedStrokeMatrixSx = 0;
    CachedStrokeMatrixSy = 0;
    EdgeAADisabled = false;
    UsedStrokerAA = false;
    EdgeAA = false;
    AllowCxformAddAlpha = false;
}

GFxCachedStroke::~GFxCachedStroke() {
    VerticesCache.ReleaseData(GRenderer::Cached_Vertex);
    CoordsCache.ReleaseData(GRenderer::Cached_Vertex);
    if (pCachedMesh) delete pCachedMesh;
}

void GFxCachedStroke::AddShapePathVertices(const GCompoundShape &cshape, UInt pathIndex, Float scaleMultiplier) {
    const GCompoundShape::SPath &path = cshape.GetPath(pathIndex);
    if (Coords.size() == 0) {
        Style = path.GetLineStyle();
    } else {
        GASSERT(Style == path.GetLineStyle());
    }

    UInt numVertices = path.GetNumVertices();
    UInt startIndex = (UInt)Coords.size();
    Coords.resize(startIndex + numVertices * 2);
    struct {
        UInt vertex;
    } pos;
    for (pos.vertex = 0; pos.vertex < numVertices; pos.vertex++, startIndex += 2) {
        Coords[startIndex] = (SInt16)(path.GetVertex(pos.vertex).x * scaleMultiplier);
        Coords[startIndex + 1] = (SInt16)(path.GetVertex(pos.vertex).y * scaleMultiplier);
    }
    CoordCounts.push_back(numVertices * 2);
}

void GFxCachedStroke::Display(GFxDisplayContext &context, const GFxLineStyle &style, const GMatrix2D &mat, Float scaleMultiplier, Float errorTolerance, bool cxformAddAlpha, bool canBlend) {
    GFxRenderConfig &rconfig = *context.GetRenderConfig();
    Float strokeScaleFactor = 1.0f;
    Float resultScaleFactor = 1.0f;
    Float width = (Float)style.GetWidth();
    bool matrixPreMultiply = true;
    bool useCachedStroke = false;
    Float sx, sy;
    Float rot, rotf;
    Float screenSpaceWidth;

    // Lines that overlap would be seen with transparent colors
    bool useStrokerAA = !canBlend;
    if (style.CanBlend()) useStrokerAA = false;

    bool useEdgeAA = rconfig.IsUsingEdgeAA();
    if (style.HasComplexFill() && !rconfig.IsEdgeAATextured()) useEdgeAA = false;

    if ((rconfig.GetStrokeRenderFlags() != GFxRenderConfig::RF_StrokeHairline) && (style.GetWidth() != 0)) {
        sx = (Float)mat.GetXScale();
        sy = (Float)mat.GetYScale();

        switch (style.GetScaling()) {
            case GFxLineStyle::LineScaling_None:
                strokeScaleFactor = 1.0f;
                resultScaleFactor = sqrtf(sx * sx + sy * sy) * 0.707106781f;
                break;

            case GFxLineStyle::LineScaling_Normal:
                resultScaleFactor = sqrtf(sx * sx + sy * sy) * 0.707106781f;
                if (rconfig.GetStrokeRenderFlags() != GFxRenderConfig::RF_StrokeNormal) {
                    strokeScaleFactor = 1.0f;
                    matrixPreMultiply = false;
                } else {
                    strokeScaleFactor = resultScaleFactor;
                }
                break;

            case GFxLineStyle::LineScaling_Vertical: {
                rot = (Float)mat.GetRotation();
                rotf = 1.414213562f * std::gmax<Float>(cosf(rot - Float(GFC_MATH_PI) / 4.0f), 0.0f);
                Float sx2 = sx * sinf(rot);
                Float sy2 = sy * cosf(rot);
                resultScaleFactor = strokeScaleFactor = rotf * sqrtf(sx2 * sx2 + sy2 * sy2);
                break;
            }

            case GFxLineStyle::LineScaling_Horizontal: {
                rot = (Float)mat.GetRotation();
                rotf = 1.414213562f * std::gmax<Float>(cosf(rot + Float(GFC_MATH_PI) / 4.0f), 0.0f);
                Float sx2 = sx * cosf(rot);
                Float sy2 = sy * sinf(rot);
                resultScaleFactor = strokeScaleFactor = rotf * sqrtf(sx2 * sx2 + sy2 * sy2);
                break;
            }
        }

        // Thin lines always get smooth edges, and no line is thinner than a pixel
        screenSpaceWidth = width * resultScaleFactor * context.GetPixelScale();
        if (screenSpaceWidth <= rconfig.GetStrokerAAWidth() * 20.0f) useStrokerAA = true;
        if (screenSpaceWidth < 20.0f) width = 20.0f / (resultScaleFactor * context.GetPixelScale());
        width *= strokeScaleFactor;

        if (pCachedMesh) {
            if ((matrixPreMultiply == CachedScaleFlag) && (!UsedStrokerAA || (useStrokerAA == UsedStrokerAA)) && (useEdgeAA == EdgeAA) && (!cxformAddAlpha || AllowCxformAddAlpha) &&
                (width > CachedWidth - 4.0f) && (width < CachedWidth + 4.0f)) {
                if (!matrixPreMultiply) {
                    useCachedStroke = true;
                } else {
                    // Lines depend on the scale here
                    Float scaleTolerance = 0.0000078125f * scaleMultiplier;
                    if ((sy >= CachedStrokeMatrixSy - scaleTolerance) && (sy <= CachedStrokeMatrixSy + scaleTolerance) &&
                        (((sx >= CachedStrokeMatrixSx - scaleTolerance) && (sx <= CachedStrokeMatrixSx + scaleTolerance)) ||
                         ((sx >= -CachedStrokeMatrixSx - scaleTolerance) && (sx <= -CachedStrokeMatrixSx + scaleTolerance))))
                        useCachedStroke = true;
                }
            }

            if (!useCachedStroke) {
                VerticesCache.ReleaseData(GRenderer::Cached_Vertex);
                pCachedMesh->Clear();
                Vertices.Clear();
            }
        } else {
            pCachedMesh = new GFxMesh;
            if (!pCachedMesh) return;
        }

        if (!useCachedStroke) {
            GMatrix2D m, mInv;

            bool needEdgeAA = rconfig.IsUsingEdgeAA() && !EdgeAADisabled;
            if (style.HasComplexFill() && !rconfig.IsEdgeAATextured()) needEdgeAA = false;
            if (cxformAddAlpha && !rconfig.HasVertexFormat(GRenderer::Vertex_XY16iCF32)) {
                const GFxRenderConfig &caps = rconfig;
                if (rconfig.HasCxformAddAlpha()) needEdgeAA = false;
                if (!caps.HasCxformAddAlpha()) cxformAddAlpha = false;
            }

            if (matrixPreMultiply) {
                // Lines are made in the scale of the screen and transformed back, without the translation
                m.M_[0][0] = mat.M_[0][0];
                m.M_[1][0] = mat.M_[1][0];
                m.M_[0][1] = mat.M_[0][1];
                m.M_[1][1] = mat.M_[1][1];
                mInv.SetInverse(m);
            }

            GCompoundShape lineShape;
            UInt i, j, c, index;
            GPoint<Float> pt;

            for (j = 0, index = 0; j < CoordCounts.size(); j++) {
                c = CoordCounts[j];
                lineShape.BeginPath(-1, -1, Style);
                if (matrixPreMultiply) {
                    for (i = 0; i < c; i += 2, index += 2) {
                        m.Transform(&pt, GPoint<Float>(Coords[index], Coords[index + 1]));
                        lineShape.AddVertex(pt.x, pt.y);
                    }
                } else {
                    for (i = 0; i < c; i += 2, index += 2) lineShape.AddVertex(Coords[index], Coords[index + 1]);
                }
            }

            if (useStrokerAA) {
                GStrokerAA strokerAA;
                strokerAA.SetStartLineCap(GFx_SWFToFxStroke_LineCap(style.GetStartCap()));
                strokerAA.SetEndLineCap(GFx_SWFToFxStroke_LineCap(style.GetEndCap()));
                strokerAA.SetLineJoin(GFx_SWFToFxStroke_LineJoin(style.GetJoin()));
                if (style.GetJoin() == GFxLineStyle::LineJoin_Miter) strokerAA.SetMiterLimit(style.GetMiterSize());
                strokerAA.SetCurveTolerance(scaleMultiplier * errorTolerance);

                if (needEdgeAA) {
                    Float aaWidth = 20.0f * scaleMultiplier / context.GetPixelScale();
                    if (!matrixPreMultiply) aaWidth /= resultScaleFactor;
                    strokerAA.SetAntiAliasWidth(aaWidth);
                    strokerAA.SetSolidWidth(std::gmax<Float>(0.0f, width * scaleMultiplier - aaWidth));
                } else {
                    strokerAA.SetAntiAliasWidth(0);
                    strokerAA.SetSolidWidth(width * scaleMultiplier);
                }
                strokerAA.Tessellate(lineShape, Style);

                if (needEdgeAA) {
                    AllowCxformAddAlpha = cxformAddAlpha;

                    UPInt outsideColor;
                    UPInt fillFactor = 0, outsideFactor = 0;
                    GColor c = style.GetColor();
                    GColor nc = c;
                    nc.SetBlue(c.GetRed());
                    nc.SetRed(c.GetBlue());

                    if (AllowCxformAddAlpha || style.HasComplexFill()) {
                        Vertices.SetFormat(GRenderer::Vertex_XY16iCF32);
                        if (style.HasComplexFill()) {
                            fillFactor = 0xFFFFFFFF;
                            outsideFactor = 0x00FFFFFF;
                        } else {
                            fillFactor = 0xFF000000;
                            outsideFactor = 0;
                        }
                        outsideColor = nc.Raw;
                    } else {
                        Vertices.SetFormat(GRenderer::Vertex_XY16iC32);
                        outsideColor = nc.Raw & 0x00FFFFFF;
                    }

                    pCachedMesh->SetEdgeAAStyles(1, 0, 0xFFFFFFFF, 0xFFFFFFFF);
                    pCachedMesh->SetGouraudFillType(style.HasComplexFill() ? GRenderer::GFill_1Texture : GRenderer::GFill_Color);

                    if (strokerAA.GetNumVertices() <= 0xFFFE) {
                        Vertices.Resize(strokerAA.GetNumVertices());
                        if (matrixPreMultiply) {
                            for (j = 0; j < strokerAA.GetNumVertices(); j++) {
                                const GStrokerAA::VertexType &v = strokerAA.GetVertex(j);
                                mInv.Transform(&pt, GPoint<Float>(v.x, v.y));
                                BoundCheckPoint(&pt, sx, sy);
                                GFxVertexRef vr = Vertices.GetVertexRef(j);
                                UInt32 color = (v.id == -1) ? outsideColor : nc.Raw;
                                UInt32 factor = (v.id == -1) ? outsideFactor : fillFactor;
                                vr.InitVertex(pt.x, pt.y, color);
                                vr.SetFactor(factor);
                            }
                        } else {
                            for (j = 0; j < strokerAA.GetNumVertices(); j++) {
                                const GStrokerAA::VertexType &v = strokerAA.GetVertex(j);
                                GFxVertexRef vr = Vertices.GetVertexRef(j);
                                UInt32 color = (v.id == -1) ? outsideColor : nc.Raw;
                                UInt32 factor = (v.id == -1) ? outsideFactor : fillFactor;
                                vr.InitVertex(v.x, v.y, color);
                                vr.SetFactor(factor);
                            }
                        }
                        EdgeAA = true;
                    }
                } else {
                    Vertices.SetFormat(GRenderer::Vertex_XY16i);
                    Vertices.Resize(strokerAA.GetNumVertices());
                    pCachedMesh->SetStyle(0);
                    if (matrixPreMultiply) {
                        for (j = 0; j < strokerAA.GetNumVertices(); j++) {
                            const GStrokerAA::VertexType &v = strokerAA.GetVertex(j);
                            mInv.Transform(&pt, GPoint<Float>(v.x, v.y));
                            BoundCheckPoint(&pt, sx, sy);
                            Vertices.GetVertexRef(j).InitVertex(pt.x, pt.y);
                        }
                    } else {
                        for (j = 0; j < strokerAA.GetNumVertices(); j++) {
                            const GStrokerAA::VertexType &v = strokerAA.GetVertex(j);
                            Vertices.GetVertexRef(j).InitVertex(v.x, v.y);
                        }
                    }
                }

                if (Vertices.GetSize() > 0) {
                    for (j = 0; j < strokerAA.GetNumTriangles(); j++) {
                        const GStrokerAA::TriangleType &t = strokerAA.GetTriangle(j);
                        pCachedMesh->AddTriangle((UInt16)t.v1, (UInt16)t.v2, (UInt16)t.v3);
                    }
                }
                context.AddTessTriangles(pCachedMesh->GetTriangleCount());
            } else {
                GTessellator strokeTess;
                GStroker stroker;
                GCompoundShape strokeShape;

                // Negative, the outer edges are smoothed
                Float edgeAAWidth = -10.0f * scaleMultiplier / context.GetPixelScale();
                if (!matrixPreMultiply) edgeAAWidth /= resultScaleFactor;

                Float strokeWidth = width * scaleMultiplier;
                if (needEdgeAA) {
                    strokeWidth += 2.0f * edgeAAWidth;
                    if (strokeWidth < 1.0f) strokeWidth = 1.0f;
                }

                stroker.SetLineJoin(GFx_SWFToFxStroke_LineJoin(style.GetJoin()));
                stroker.SetStartLineCap(GFx_SWFToFxStroke_LineCap(style.GetStartCap()));
                stroker.SetEndLineCap(GFx_SWFToFxStroke_LineCap(style.GetEndCap()));
                stroker.SetWidth(strokeWidth);
                if (style.GetJoin() == GFxLineStyle::LineJoin_Miter) stroker.SetMiterLimit(style.GetMiterSize());

                strokeShape.SetCurveTolerance(scaleMultiplier * errorTolerance);
                strokeShape.RemoveAll();
                stroker.GenerateStroke(lineShape, Style, strokeShape);

                strokeTess.SetFillRule(GTessellator::FillNonZero);
                bool optimizeTriangles = rconfig.IsOptimizingTriangles();
                strokeTess.SetDirOptimization(true);
                strokeTess.SetCoherenceOptimization(optimizeTriangles);
                strokeTess.SetMonotoneOptimization(optimizeTriangles);
                strokeTess.SetPilotTriangulation(optimizeTriangles);
                strokeTess.Monotonize(strokeShape, 1);

                if (strokeTess.GetNumVertices() > 0) {
                    VerticesCache.ReleaseData(GRenderer::Cached_Vertex);
                    EdgeAA = false;

                    if (needEdgeAA) {
                        std::garray<GFxFillStyle> strokeFillStyles;
                        if (style.HasComplexFill()) {
                            strokeFillStyles.push_back(*style.GetComplexFill());
                        } else {
                            GFxFillStyle strokeFillStyle;
                            strokeFillStyle.SetColor(style.GetColor());
                            strokeFillStyles.push_back(strokeFillStyle);
                        }

                        GFxEdgeAAGenerator aaGen(strokeTess, &strokeFillStyles);
                        if (style.HasComplexFill()) aaGen.SetDefaultFactorRGB(0x00FFFFFF);
                        aaGen.ProcessAndSortEdges(edgeAAWidth, GEdgeAA::AA_OuterEdges);

                        if (aaGen.GetVertexCount() <= 0xFFFE) {
                            bool edgeGenSuccess;
                            AllowCxformAddAlpha = cxformAddAlpha;
                            if (AllowCxformAddAlpha || style.HasComplexFill()) Vertices.SetFormat(GRenderer::Vertex_XY16iCF32);
                            else Vertices.SetFormat(GRenderer::Vertex_XY16iC32);

                            if (matrixPreMultiply) edgeGenSuccess = aaGen.GenerateSolidMesh(&Vertices, pCachedMesh, mInv);
                            else edgeGenSuccess = aaGen.GenerateSolidMesh(&Vertices, pCachedMesh, 1.0f);
                            context.AddTessTriangles(pCachedMesh->GetTriangleCount());

                            if (edgeGenSuccess) {
                                EdgeAA = true;
                                if (style.HasComplexFill()) {
                                    pCachedMesh->SetEdgeAAStyles(1, 0, 0xFFFFFFFF, 0xFFFFFFFF);
                                    pCachedMesh->SetGouraudFillType(GRenderer::GFill_1Texture);
                                }
                            }
                        }
                    }

                    if (!EdgeAA) {
                        Vertices.SetFormat(GRenderer::Vertex_XY16i);
                        Vertices.Resize(strokeTess.GetNumVertices());
                        if (matrixPreMultiply) {
                            for (i = 0; i < strokeTess.GetNumVertices(); i++) {
                                const GPointType &v = strokeTess.GetVertex(i);
                                mInv.Transform(&pt, GPoint<Float>(v.x, v.y));
                                BoundCheckPoint(&pt, sx, sy);
                                Vertices.GetVertexRef(i).InitVertex(pt.x, pt.y);
                            }
                        } else {
                            for (i = 0; i < strokeTess.GetNumVertices(); i++) {
                                const GPointType &v = strokeTess.GetVertex(i);
                                Vertices.GetVertexRef(i).InitVertex(v.x, v.y);
                            }
                        }

                        for (i = 0; i < strokeTess.GetNumMonotones(); i++) {
                            strokeTess.TriangulateMonotone(i);
                            pCachedMesh->AddTriangles(0, strokeTess);
                        }
                        context.AddTessTriangles(pCachedMesh->GetTriangleCount());
                    }
                }
            }

            UsedStrokerAA = useStrokerAA;
            CachedWidth = width;
            CachedScaleFlag = matrixPreMultiply;
            CachedStrokeMatrixSx = sx;
            CachedStrokeMatrixSy = sy;
        }

        if (Vertices.GetSize() > 0) {
            GRenderer::CacheProvider cp(&VerticesCache);
            Vertices.ApplyToRenderer(rconfig.GetRenderer(), &cp);

            GFxFillStyle strokeFillStyle;
            const GFxFillStyle *pfill = 0;
            UInt fillsSize = 0;
            Float multiplier = 1.0f;
            if (style.HasComplexFill()) {
                pfill = style.GetComplexFill();
                multiplier /= scaleMultiplier;
                fillsSize = 1;
            } else if (!EdgeAA) {
                strokeFillStyle.SetColor(style.GetColor());
                pfill = &strokeFillStyle;
            }
            pCachedMesh->Display(context, pfill, fillsSize, 0, Vertices.GetSize(), multiplier, EdgeAA);
        }
        return;
    }

    // Lines of one pixel, the renderer draws them
    style.Apply(rconfig.GetRenderer());
    UInt j, index;
    GRenderer::CacheProvider cp(&CoordsCache);
    rconfig.GetRenderer()->SetVertexData(&Coords[0], (int)(Coords.size() / 2), GRenderer::Vertex_XY16i, &cp);
    index = 0;
    for (j = 0; j < CoordCounts.size(); j++) {
        rconfig.GetRenderer()->DrawLineStrip(index / 2, CoordCounts[j] / 2 - 1);
        index += CoordCounts[j];
    }
}

// Keeps a point inside of the range of 16-bit coordinates
void GFxCachedStroke::BoundCheckPoint(GPoint<Float> *pt, Float sx, Float sy) {
    if (fabsf(pt->x) > 32767.0f) pt->x = (pt->x > 32767.0f) ? 32767.0f : -32768.0f;
    if (fabsf(pt->y) > 32767.0f) pt->y = (pt->y > 32767.0f) ? 32767.0f : -32768.0f;
}

// ***** GFxMeshSet

GFxMeshSet::GFxMeshSet(Float screenPixelSize, Float curveError, bool aaDisabled, bool optTriangles) : Vertices(GRenderer::Vertex_None) {
    ScreenPixelSize = screenPixelSize;
    PixelCurveError = curveError;
    ScaleMultiplier = 1.0f;
    ScaleMultiplierInv = 1.0f;
    EdgeAADisabled = aaDisabled;
    EdgeAA = false;
    EdgeAAFailed = false;
    AllowCxformAddAlpha = false;
    OptimizeTriangles = optTriangles;
}

void GFxMeshSet::Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx, GRenderer::BlendType blend, const std::garray<GFxFillStyle> &fills, const std::garray<GFxLineStyle> &lineStyles) {
    GRenderer *prenderer = context.GetRenderer();

    // Vertices are stored with a scale
    GMatrix2D m(mat);
    m.PrependScaling(ScaleMultiplierInv);
    prenderer->SetCxform(cx);

    bool canBlend = false;
    if (blend > GRenderer::Blend_Layer) canBlend = true;
    else if (cx.M_[3][0] < 0.997f) canBlend = true;

    UInt ishape, imesh, istrip;
    bool needMeshData = true;
    // Lines lie in the middle of the pixels
    Float strokeOffset = 5.0f / context.GetPixelScale();

    for (ishape = 0, imesh = 0, istrip = 0; ishape < Shapes.size(); ishape++) {
        UInt i;
        if (needMeshData) {
            GRenderer::CacheProvider cp(&VerticesCache);
            if (Vertices.GetSize() > 0) Vertices.ApplyToRenderer(prenderer, &cp);
            else if (cp.GetCachedData(prenderer)) prenderer->SetVertexData(0, 0, GRenderer::Vertex_None, &cp);
            prenderer->SetMatrix(m);
            needMeshData = false;
        }

        for (i = 0; (i < Shapes[ishape].MeshCount) && (imesh < Meshes.size()); i++, imesh++)
            Meshes[imesh].Display(context, fills.size() ? &fills[0] : 0, (UInt)fills.size(), Shapes[ishape].VertexStartIndex, Shapes[ishape].VertexCount, ScaleMultiplierInv, IsUsingEdgeAA());

        if (Shapes[ishape].StrokeCount) {
            GMatrix2D strokeMat(m);
            strokeMat.AppendTranslation(strokeOffset, strokeOffset);
            prenderer->SetMatrix(strokeMat);
            for (i = 0; (i < Shapes[ishape].StrokeCount) && (istrip < Strokes.size()); i++, istrip++)
                Strokes[istrip].Display(context, lineStyles[Strokes[istrip].GetStyle()], mat, ScaleMultiplier, PixelCurveError, GetAllowCxformAddAlpha(), canBlend);
            needMeshData = true;
        }
    }

    prenderer->SetVertexData(0, 0, GRenderer::Vertex_None, 0);
    prenderer->SetIndexData(0, 0, GRenderer::Index_None, 0);
}

// The scale lets the coordinates use all 16 bits
void GFxMeshSet::SetShapeBounds(const GRect<Float> &bound, Float strokeExtent) {
    Float maxf = std::gmax<Float>(std::gmax<Float>(std::gabs(bound.Left), std::gabs(bound.Right)), std::gmax<Float>(std::gabs(bound.Top), std::gabs(bound.Bottom)));
    if (maxf < 0.01f) {
        ScaleMultiplier = 1.0f;
    } else {
        // Room for lines and for smooth edges (whose corners can be 2.5 pixels long), in twips
        Float pixel = 20.0f;
        Float edgeAAAdjust = std::gmax<Float>(100.0f * 20.0f, 2.5f * 20.0f + 2.0f * strokeExtent + pixel);
        maxf += edgeAAAdjust;
        ScaleMultiplier = 32766.0f / maxf;
    }
    ScaleMultiplierInv = 1.0f / ScaleMultiplier;
}

void GFxMeshSet::AddTesselatedShape(const GCompoundShape &shape, const std::garray<GFxFillStyle> &fills, GFxDisplayContext &context) {
    UInt i, j;
    GTessellator tess;
    GFxRenderConfig &rconfig = *context.GetRenderConfig();
    MeshSubShape subshape;

    tess.SetFillRule(shape.IsNonZeroFill() ? GTessellator::FillNonZero : GTessellator::FillEvenOdd);
    tess.SetDirOptimization(true);
    tess.SetCoherenceOptimization(OptimizeTriangles);
    tess.SetMonotoneOptimization(OptimizeTriangles);
    tess.SetPilotTriangulation(OptimizeTriangles);
    tess.Monotonize(shape, 1);

    // Indices have 16 bits
    if (tess.GetNumVertices() > 0xFFFE) return;
    tess.SortMonotonesByStyle();

    bool hasVertexCF32 = rconfig.HasVertexFormat(GRenderer::Vertex_XY16iCF32);
    bool useEdgeAA = false;
    if (rconfig.IsUsingEdgeAA() && !EdgeAADisabled) {
        useEdgeAA = true;
        if (AllowCxformAddAlpha && rconfig.HasCxformAddAlpha() && !hasVertexCF32) {
            useEdgeAA = false;
        } else if (!rconfig.IsEdgeAATextured()) {
            for (i = 0; i < fills.size(); i++) {
                if (!fills[i].IsSolidFill()) {
                    useEdgeAA = false;
                    break;
                }
            }
        }
    }

    if (useEdgeAA) {
        useEdgeAA = false;
        GFxEdgeAAGenerator aaGen(tess, &fills);
        GFxVertexArray newVertices(GRenderer::Vertex_None);
        UInt meshCount;

        aaGen.ProcessAndSortEdges(-0.5f * ScreenPixelSize, GEdgeAA::AA_AllEdges);

        if ((Vertices.GetSize() + aaGen.GetVertexCount()) <= 0xFFFE) {
            if (Vertices.GetFormat() != GRenderer::Vertex_None) {
                newVertices.SetFormat(Vertices.GetFormat());
            } else {
                GRenderer::VertexFormat vf = GRenderer::Vertex_XY16iC32;
                if (hasVertexCF32) {
                    if (AllowCxformAddAlpha) {
                        vf = GRenderer::Vertex_XY16iCF32;
                    } else {
                        for (UInt i = 0; i < fills.size(); i++) {
                            if (!fills[i].IsSolidFill()) {
                                vf = GRenderer::Vertex_XY16iCF32;
                                break;
                            }
                        }
                    }
                    if (vf == GRenderer::Vertex_XY16iCF32) AllowCxformAddAlpha = true;
                }
                newVertices.SetFormat(vf);
            }

            if (!aaGen.IsUsingTextures() || (newVertices.GetFormat() == GRenderer::Vertex_XY16iC32)) {
                Meshes.resize(Meshes.size() + 1);
                meshCount = 1;
                aaGen.GenerateSolidMesh(&newVertices, &Meshes[Meshes.size() - 1], ScaleMultiplier);
            } else {
                meshCount = aaGen.GenerateTexturedMeshes(&newVertices, &Meshes, ScaleMultiplier);
            }
            UInt count;
            for (count = 0; count < meshCount; count++) context.AddTessTriangles(Meshes[Meshes.size() - 1 - count].GetTriangleCount());

            if ((Vertices.GetSize() + newVertices.GetSize()) > 0xFFFE) {
                Meshes.resize(Meshes.size() - meshCount);
            } else {
                subshape.VertexStartIndex = Vertices.GetSize();
                subshape.VertexCount = newVertices.GetSize();
                subshape.MeshCount = meshCount;
                if (Vertices.GetFormat() == GRenderer::Vertex_None) Vertices.SetFormat(newVertices.GetFormat());
                Vertices.AppendVertices(newVertices);
                useEdgeAA = true;
            }
        } else {
            EdgeAAFailed = true;
        }
    }
    if (useEdgeAA) EdgeAA = true;

    // Without smooth edges
    if (!EdgeAA) {
        subshape.VertexStartIndex = Vertices.GetSize();
        subshape.VertexCount = tess.GetNumVertices();
        if (Vertices.GetFormat() == GRenderer::Vertex_None) Vertices.SetFormat(GRenderer::Vertex_XY16i);
        Vertices.Resize(subshape.VertexStartIndex + subshape.VertexCount);
        if (Vertices.GetSize() == subshape.VertexStartIndex + subshape.VertexCount) {
            for (i = 0, j = subshape.VertexStartIndex; i < subshape.VertexCount; i++, j++) {
                const GPointType &v = tess.GetVertex(i);
                Vertices.GetVertexRef(j).InitVertex(v.x * ScaleMultiplier, v.y * ScaleMultiplier);
            }
        } else {
            return;
        }

        for (i = 0; i < tess.GetNumMonotones(); i++) {
            int style = tess.GetMonotone(i).style - 1;
            tess.TriangulateMonotone(i);
            if ((i == 0) || (style != (int)Meshes[Meshes.size() - 1].GetStyle())) {
                Meshes.resize(Meshes.size() + 1);
                subshape.MeshCount++;
            }
            Meshes[Meshes.size() - 1].AddTriangles(style, tess);
            context.AddTessTriangles(tess.GetNumTriangles());
        }
    }

    // Paths with the same line style become one stroke
    std::garray<bool> pathsMatched;
    pathsMatched.resize(shape.GetNumPaths());
    for (i = 0; i < shape.GetNumPaths(); i++) pathsMatched[i] = false;

    for (i = 0; i < shape.GetNumPaths(); i++) {
        if (!pathsMatched[i]) {
            const GCompoundShape::SPath &path = shape.GetPath(i);
            if (path.GetLineStyle() >= 0 && path.GetNumVertices() > 1) {
                Strokes.resize(Strokes.size() + 1);
                subshape.StrokeCount++;
                Strokes.back().SetEdgeAADisabled(EdgeAADisabled);
                Strokes.back().AddShapePathVertices(shape, i, ScaleMultiplier);

                for (j = i + 1; j < shape.GetNumPaths(); j++) {
                    const GCompoundShape::SPath &path2 = shape.GetPath(j);
                    if (path2.GetLineStyle() == path.GetLineStyle()) {
                        pathsMatched[j] = true;
                        if (path2.GetLineStyle() >= 0 && path2.GetNumVertices() > 1) Strokes.back().AddShapePathVertices(shape, j, ScaleMultiplier);
                    }
                }
            }
        }
    }
    Shapes.push_back(subshape);
}
