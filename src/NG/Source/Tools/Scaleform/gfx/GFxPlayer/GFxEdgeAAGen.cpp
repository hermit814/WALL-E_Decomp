// GFxEdgeAAGen.cpp - meshes with smooth edges: a transparent border around every shape

#include "GFxEdgeAAGen.h"
#include "GTessellator.h"
#include "GMath.h"

// Vertices of a textured fill carry this bit in the id
#define GFX_EDGEAA_TEXTURED 0x40000000
#define GFX_EDGEAA_IS_TEXTURED(id) (((id) & GFX_EDGEAA_TEXTURED) && ((id) != -1))
#define GFX_EDGEAA_STYLE(id) (((id) == -1) ? -1 : ((id) & ~GFX_EDGEAA_TEXTURED))

GFxEdgeAAGenerator::GFxEdgeAAGenerator(GTessellator &tess, const std::garray<GFxFillStyle> *pfills) {
    DefFactorRGB = 0;
    pFills = pfills;
    if (pFills && (pFills->size() == 0)) pFills = 0;
    UsingTextures = false;

    UInt i;
    for (i = 0; i < tess.GetNumVertices(); i++) EdgeAA.AddVertex(tess.GetVertex(i));

    int fillSize = pFills ? (int)pFills->size() : 0;
    for (i = 0; i < tess.GetNumMonotones(); i++) {
        int style = tess.GetMonotone(i).style - 1;
        if (style < fillSize) {
            if ((*pFills)[style].GetType() != GFxFill_Solid) {
                style |= GFX_EDGEAA_TEXTURED;
                UsingTextures = true;
            }
        }

        tess.TriangulateMonotone(i);
        UInt triangleCount = tess.GetNumTriangles();
        UInt triangle;
        for (triangle = 0; triangle < triangleCount; triangle++) {
            const GTessellator::TriangleType &t = tess.GetTriangle(triangle);
            EdgeAA.AddTriangle(t.v1, t.v2, t.v3, style);
        }
    }
}

GFxEdgeAAGenerator::~GFxEdgeAAGenerator() {}

void GFxEdgeAAGenerator::ProcessAndSortEdges(Float antiAliasWidth, GEdgeAA::AA_Method method) {
    EdgeAA.ProcessEdges(antiAliasWidth, method);
    if (UsingTextures) EdgeAA.SortTrianglesByStyle();
}

UInt GFxEdgeAAGenerator::GetVertexCount() const { return EdgeAA.GetNumVertices(); }

// Position of the point of the line (v2, v3) that is next to v1
template<class Vertex> static Float CalcTriangleColorWeight(const Vertex &v1, const Vertex &v2, const Vertex &v3) {
    Float ratio = 0.5f;

    Float dxB = Float(v3.x) - Float(v2.x);
    Float dyB = Float(v3.y) - Float(v2.y);
    Float dxA = Float(v1.x) - Float(v2.x);
    Float dyA = Float(v1.y) - Float(v2.y);

    Float dotAB = dxA * dxB + dyA * dyB;
    Float lenBsq = dxB * dxB + dyB * dyB;
    if (fabsf(lenBsq) > 0.0001) ratio = std::gclamp<Float>(dotAB / lenBsq, 0.0f, 1.0f);
    return ratio;
}

static inline UPInt LerpColorChannel(UPInt c1, UPInt c2, UPInt mask, UPInt shift, Float ratio) {
    return ((UPInt)gflerp((Float)((c1 & mask) >> shift), (Float)((c2 & mask) >> shift), ratio)) << shift;
}

static inline UPInt LerpColorRGB(UPInt c1, UPInt c2, Float ratio) {
    return LerpColorChannel(c1, c2, 0x000000FF, 0, ratio) | LerpColorChannel(c1, c2, 0x0000FF00, 8, ratio) | LerpColorChannel(c1, c2, 0x00FF0000, 16, ratio);
}

// Vertices of the border get their color from the vertices of the shape
void UpdateTriangleColors(GRenderer::VertexXY16iC32 &v1, GRenderer::VertexXY16iC32 &v2, GRenderer::VertexXY16iC32 &v3, int id1, int id2, int id3) {
    if (id1 & 0xC0000000) {
        if (id2 & 0xC0000000) {
            if (id3 & 0xC0000000) {
                // All of them are without color
            } else {
                v1.Color |= v3.Color & 0x00FFFFFF;
                v2.Color |= v3.Color & 0x00FFFFFF;
            }
        } else {
            if (id3 & 0xC0000000) {
                v1.Color |= v2.Color & 0x00FFFFFF;
                v3.Color |= v2.Color & 0x00FFFFFF;
            } else {
                Float ratio = CalcTriangleColorWeight(v1, v2, v3);
                v1.Color |= LerpColorRGB(v2.Color, v3.Color, ratio);
            }
        }
    } else {
        if (id2 & 0xC0000000) {
            if (id3 & 0xC0000000) {
                v2.Color |= v1.Color & 0x00FFFFFF;
                v3.Color |= v1.Color & 0x00FFFFFF;
            } else {
                Float ratio = CalcTriangleColorWeight(v2, v1, v3);
                v2.Color |= LerpColorRGB(v1.Color, v3.Color, ratio);
            }
        } else {
            if (id3 & 0xC0000000) {
                Float ratio = CalcTriangleColorWeight(v3, v1, v2);
                v3.Color |= LerpColorRGB(v1.Color, v2.Color, ratio);
            }
        }
    }
}

void UpdateTriangleColors(GRenderer::VertexXY16iCF32 &v1, GRenderer::VertexXY16iCF32 &v2, GRenderer::VertexXY16iCF32 &v3, int id1, int id2, int id3) {
    if (id1 & 0xC0000000) {
        if (id2 & 0xC0000000) {
            if (id3 & 0xC0000000) {
                // All of them are without color
            } else {
                v1.Color = v3.Color;
                v2.Color = v3.Color;
            }
        } else {
            if (id3 & 0xC0000000) {
                v1.Color = v2.Color;
                v3.Color = v2.Color;
            } else {
                if (v2.Color == v3.Color) {
                    v1.Color = v2.Color;
                } else {
                    Float ratio = CalcTriangleColorWeight(v1, v2, v3);
                    v1.Color = LerpColorChannel(v2.Color, v3.Color, 0x000000FF, 0, ratio) | LerpColorChannel(v2.Color, v3.Color, 0x0000FF00, 8, ratio) | LerpColorChannel(v2.Color, v3.Color, 0x00FF0000, 16, ratio) |
                               LerpColorChannel(v2.Color, v3.Color, 0xFF000000, 24, ratio);
                }
            }
        }
    } else {
        if (id2 & 0xC0000000) {
            if (id3 & 0xC0000000) {
                v2.Color = v1.Color;
                v3.Color = v1.Color;
            } else {
                if (v1.Color == v3.Color) {
                    v2.Color = v1.Color;
                } else {
                    Float ratio = CalcTriangleColorWeight(v2, v1, v3);
                    v2.Color = LerpColorChannel(v1.Color, v3.Color, 0x000000FF, 0, ratio) | LerpColorChannel(v1.Color, v3.Color, 0x0000FF00, 8, ratio) | LerpColorChannel(v1.Color, v3.Color, 0x00FF0000, 16, ratio) |
                               LerpColorChannel(v1.Color, v3.Color, 0xFF000000, 24, ratio);
                }
            }
        } else {
            if (id3 & 0xC0000000) {
                if (v1.Color == v2.Color) {
                    v3.Color = v1.Color;
                } else {
                    Float ratio = CalcTriangleColorWeight(v3, v1, v2);
                    v3.Color = LerpColorChannel(v1.Color, v2.Color, 0x000000FF, 0, ratio) | LerpColorChannel(v1.Color, v2.Color, 0x0000FF00, 8, ratio) | LerpColorChannel(v1.Color, v2.Color, 0x00FF0000, 16, ratio) |
                               LerpColorChannel(v1.Color, v2.Color, 0xFF000000, 24, ratio);
                }
            }
        }
    }
}

void GFxEdgeAAGenerator::UpdateEdgeAATriangleColors(GFxVertexArray *pvertices) {
    GRenderer::VertexFormat vf = pvertices->GetFormat();
    UInt i;

    if (pvertices->GetSize() == 0) return;

    switch (vf) {
        case GRenderer::Vertex_XY16iC32: {
            GRenderer::VertexXY16iC32 *prawVertices = (GRenderer::VertexXY16iC32 *)pvertices->GetVertexPtr(0);
            for (i = 0; i < EdgeAA.GetNumTriangles(); i++) {
                const GEdgeAA::TriangleType &t = EdgeAA.GetTriangle(i);
                UpdateTriangleColors(prawVertices[t.v1], prawVertices[t.v2], prawVertices[t.v3], EdgeAA.GetVertex(t.v1).id, EdgeAA.GetVertex(t.v2).id, EdgeAA.GetVertex(t.v3).id);
            }
            break;
        }

        case GRenderer::Vertex_XY16iCF32: {
            GRenderer::VertexXY16iCF32 *prawVertices = (GRenderer::VertexXY16iCF32 *)pvertices->GetVertexPtr(0);
            for (i = 0; i < EdgeAA.GetNumTriangles(); i++) {
                const GEdgeAA::TriangleType &t = EdgeAA.GetTriangle(i);
                UpdateTriangleColors(prawVertices[t.v1], prawVertices[t.v2], prawVertices[t.v3], EdgeAA.GetVertex(t.v1).id, EdgeAA.GetVertex(t.v2).id, EdgeAA.GetVertex(t.v3).id);
            }
            break;
        }

        default: break;
    }
}

void GFxEdgeAAGenerator::AddTrianglesAndUpdateColors(GFxVertexArray *pvertices, GFxMesh *pmesh) {
    UInt i;
    for (i = 0; i < EdgeAA.GetNumTriangles(); i++) {
        const GEdgeAA::TriangleType &t = EdgeAA.GetTriangle(i);
        pmesh->AddTriangle((UInt16)t.v1, (UInt16)t.v2, (UInt16)t.v3);
    }
    UpdateEdgeAATriangleColors(pvertices);
}

// Does not match the original code yet.
bool GFxEdgeAAGenerator::GenerateSolidMesh(GFxVertexArray *pvertices, GFxMesh *pmesh, Float scaleMultiplier) {
    pvertices->Resize(EdgeAA.GetNumVertices());

    int fillsSize = pFills ? (int)pFills->size() : 0;
    UInt i;
    for (i = 0; i < EdgeAA.GetNumVertices(); i++) {
        const GEdgeAA::VertexType &v = EdgeAA.GetVertex(i);
        GFxVertexRef vr = pvertices->GetVertexRef(i);
        vr.InitVertex(v.x * scaleMultiplier, v.y * scaleMultiplier);

        if (v.id == -1) {
            vr.SetFactor(DefFactorRGB);
        } else {
            int id = v.id & ~GFX_EDGEAA_TEXTURED;
            if (id >= fillsSize) {
                vr.SetColor(0xFFFFFFFF);
            } else {
                if ((*pFills)[id].IsSolidFill()) vr.SetColor(GetProcessedColor(id));
            }
            vr.SetFactor(DefFactorRGB | 0xFF000000);
        }
    }

    AddTrianglesAndUpdateColors(pvertices, pmesh);
    return true;
}

bool GFxEdgeAAGenerator::GenerateSolidMesh(GFxVertexArray *pvertices, GFxMesh *pmesh, const GMatrix2D &mat) {
    pvertices->Resize(EdgeAA.GetNumVertices());

    int fillsSize = pFills ? (int)pFills->size() : 0;
    UInt i;
    GPoint<Float> pt;
    for (i = 0; i < EdgeAA.GetNumVertices(); i++) {
        const GEdgeAA::VertexType &v = EdgeAA.GetVertex(i);
        GFxVertexRef vr = pvertices->GetVertexRef(i);
        mat.Transform(&pt, GPoint<Float>(v.x, v.y));

        // Coordinates have 16 bits
        if (fabsf(pt.x) > 32767.0f) pt.x = (pt.x > 32767.0f) ? 32767.0f : -32768.0f;
        if (fabsf(pt.y) > 32767.0f) pt.y = (pt.y > 32767.0f) ? 32767.0f : -32768.0f;
        vr.InitVertex(pt.x, pt.y);

        if (v.id == -1) {
            vr.SetFactor(DefFactorRGB);
        } else {
            int id = v.id & ~GFX_EDGEAA_TEXTURED;
            if (id >= fillsSize) {
                vr.SetColor(0xFFFFFFFF);
            } else {
                if ((*pFills)[id].IsSolidFill()) vr.SetColor(GetProcessedColor(id));
            }
            vr.SetFactor(DefFactorRGB | 0xFF000000);
        }
    }

    AddTrianglesAndUpdateColors(pvertices, pmesh);
    return true;
}

// Vertices that are used with several factors are stored several times
class GFxEdgeAAGenerator_VertexCollector {
    GFxVertexArray &NewVertices;
    // Index of the next copy of each vertex, the last one points to itself
    std::garray<UInt> UsedVertices;

public:
    GFxEdgeAAGenerator_VertexCollector(GFxVertexArray *pvertices, UInt size) : NewVertices(*pvertices) {
        NewVertices.Resize(size);
        UsedVertices.resize(size);
        for (UInt i = 0; i < UsedVertices.size(); i++) UsedVertices[i] = 0xFFFFFFFF;
    }

    GFxVertexRef operator[](UInt index) const { return NewVertices[index]; }

    // Index of a copy of the vertex that has this factor
    UInt AssignFactor(UInt index, UPInt factor) {
        GFxVertexRef vr = NewVertices[index];
        if (UsedVertices[index] == 0xFFFFFFFF) {
            UsedVertices[index] = index;
            vr.SetFactor(factor);
            return index;
        }
        if (factor == vr.GetFactor()) return index;

        while (index != UsedVertices[index]) {
            index = UsedVertices[index];
            if (factor == NewVertices[index].GetFactor()) return index;
        }

        // There is none, add one to the chain
        Float x, y;
        vr = NewVertices[index];
        UInt32 color = vr.GetColor();
        vr.GetXY(&x, &y);

        UsedVertices[index] = NewVertices.GetSize();
        index = NewVertices.GetSize();
        UsedVertices.push_back(index);
        vr = NewVertices.AppendVertex();
        vr.InitVertex(x, y, color);
        vr.SetFactor(factor);
        return index;
    }
};

UInt GFxEdgeAAGenerator::GenerateTexturedMeshes(GFxVertexArray *pvertices, std::garray<GFxMesh> *pmeshes, Float scaleMultiplier) {
    GFxEdgeAAGenerator_VertexCollector vertices(pvertices, EdgeAA.GetNumVertices());

    UInt i;
    for (i = 0; i < EdgeAA.GetNumVertices(); i++) {
        const GEdgeAA::VertexType &v = EdgeAA.GetVertex(i);
        GFxVertexRef vr = pvertices->GetVertexRef(i);
        vr.InitVertex(v.x * scaleMultiplier, v.y * scaleMultiplier);

        if (v.id == -1) {
            vr.SetFactor(0);
        } else {
            int id = v.id & ~GFX_EDGEAA_TEXTURED;
            if (id >= (int)pFills->size()) {
                vr.SetColor(0xFFFFFFFF);
            } else {
                if ((*pFills)[id].IsSolidFill()) vr.SetColor(GetProcessedColor(id));
            }
            vr.SetFactor(0xFF000000);
        }
    }
    UpdateEdgeAATriangleColors(pvertices);

    // Triangles are sorted by style, a new mesh starts when the textures change
    int s1 = -1;
    int s2 = -1;
    int s3 = -1;
    UInt meshCount = 0;

    for (i = 0; i < EdgeAA.GetNumTriangles(); i++) {
        const GEdgeAA::TriangleType &t = EdgeAA.GetTriangle(i);
        const GEdgeAA::VertexType &v1 = EdgeAA.GetVertex(t.v1);
        const GEdgeAA::VertexType &v2 = EdgeAA.GetVertex(t.v2);
        const GEdgeAA::VertexType &v3 = EdgeAA.GetVertex(t.v3);
        bool v1Textured = GFX_EDGEAA_IS_TEXTURED(v1.id);
        bool v2Textured = GFX_EDGEAA_IS_TEXTURED(v2.id);
        bool v3Textured = GFX_EDGEAA_IS_TEXTURED(v3.id);
        bool haveTextures = v1Textured | v2Textured | v3Textured;

        if (((s1 != v1.id) && v1Textured) || ((s2 != v2.id) && v2Textured) || ((s3 != v3.id) && v3Textured) || (i == 0)) {
            GRenderer::GouraudFillType gft = GRenderer::GFill_Color;
            if (haveTextures) {
                gft = GRenderer::GFill_1TextureColor;
                if (v1Textured && v2Textured && v3Textured && ((v3.id != v2.id) || (v3.id != v1.id))) gft = GRenderer::GFill_2Texture;
            }

            // The triangle fits into the last mesh when its textures are the same
            bool sharePrimitives = false;
            if ((gft == GRenderer::GFill_1TextureColor) || (gft == GRenderer::GFill_2Texture)) {
                bool s1Textured = GFX_EDGEAA_IS_TEXTURED(s1);
                if ((s3 == v3.id) && ((s1 == v1.id) || (v1.id == v3.id) || ((gft == GRenderer::GFill_1TextureColor) && (!v1Textured || !s1Textured)))) {
                    if (v2Textured) {
                        if ((v2.id == v3.id) || (v2.id == v1.id)) {
                            bool s2Textured = GFX_EDGEAA_IS_TEXTURED(s2);
                            if (!s2Textured) sharePrimitives = true;
                            else if ((s2 == v3.id) || (s2 == v1.id) || (gft != GRenderer::GFill_2Texture)) sharePrimitives = true;
                        }
                    } else {
                        if (!s1Textured && (s1 == s3)) sharePrimitives = true;
                    }
                }
            }
            s1 = v1.id;
            s2 = v2.id;
            s3 = v3.id;

            if (!sharePrimitives) {
                pmeshes->resize(pmeshes->size() + 1);
                meshCount++;
                pmeshes->back().SetGouraudFillType(gft);
                switch (gft) {
                    case GRenderer::GFill_1TextureColor: pmeshes->back().SetEdgeAAStyles(1, GFX_EDGEAA_STYLE(s3), 0xFFFFFFFF, 0xFFFFFFFF); break;
                    case GRenderer::GFill_2Texture: {
                        int other = (s3 != s2) ? s2 : s1;
                        pmeshes->back().SetEdgeAAStyles(2, GFX_EDGEAA_STYLE(s3), GFX_EDGEAA_STYLE(other), 0xFFFFFFFF);
                        break;
                    }
                    default: pmeshes->back().SetEdgeAAStyles(0, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF); break;
                }
            }
        }

        if (haveTextures) {
            UInt iv1 = t.v1;
            UInt iv2 = t.v2;
            UInt iv3 = t.v3;
            // The first texture is mixed with the RGB factor
            UPInt v1Factor = vertices[iv1].GetFactor() & 0xFF000000;
            UPInt v2Factor = vertices[iv2].GetFactor() & 0xFF000000;
            UPInt v3Factor = vertices[iv3].GetFactor() & 0xFF000000;

            if (v3Textured) {
                v3Factor |= 0x00FFFFFF;
                if ((v2.id == v3.id) || (v2.id == -1)) {
                    v2Factor |= 0x00FFFFFF;
                    if ((v1.id == v2.id) || (v1.id == -1)) v1Factor |= 0x00FFFFFF;
                } else {
                    if ((v1.id == v3.id) || (v1.id == -1)) v1Factor |= 0x00FFFFFF;
                }
            }

            iv1 = vertices.AssignFactor(iv1, v1Factor);
            iv2 = vertices.AssignFactor(iv2, v2Factor);
            iv3 = vertices.AssignFactor(iv3, v3Factor);
            pmeshes->back().AddTriangle((UInt16)iv1, (UInt16)iv2, (UInt16)iv3);
        } else {
            UInt iv1 = t.v1;
            UInt iv2 = t.v2;
            UInt iv3 = t.v3;
            pmeshes->back().AddTriangle((UInt16)iv1, (UInt16)iv2, (UInt16)iv3);
        }
    }
    return meshCount;
}
