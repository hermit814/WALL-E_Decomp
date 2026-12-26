#ifndef INC_GFXEDGEAAGEN_H
#define INC_GFXEDGEAAGEN_H

#include "GEdgeAA.h"
#include "GFxStyles.h"
#include "GFxVertex.h"
#include "GFxMesh.h"
#include "GMatrix2D.h"
#include "GTLTypes.h"

struct GTessellator;

struct GFxEdgeAAGenerator {
    GEdgeAA EdgeAA;
    const std::garray<GFxFillStyle> *pFills;
    bool UsingTextures;
    UPInt DefFactorRGB;
    GFxEdgeAAGenerator(GTessellator &, const std::garray<GFxFillStyle> *);
    ~GFxEdgeAAGenerator();
    void ProcessAndSortEdges(Float antiAliasWidth, GEdgeAA::AA_Method method);
    UInt GetVertexCount() const;
    void UpdateEdgeAATriangleColors(GFxVertexArray *);
    void AddTrianglesAndUpdateColors(GFxVertexArray *, GFxMesh *);
    bool GenerateSolidMesh(GFxVertexArray *, GFxMesh *, Float);
    bool GenerateSolidMesh(GFxVertexArray *, GFxMesh *, const GMatrix2D &);
    UInt GenerateTexturedMeshes(GFxVertexArray *, std::garray<GFxMesh> *, Float);
    bool IsUsingTextures() const { return UsingTextures; }
    void SetDefaultFactorRGB(UPInt rgb) { DefFactorRGB = rgb; }
    // Color of a solid fill in the byte order of the vertices
    UInt32 GetProcessedColor(int id) const {
        GColor c = (*pFills)[id].GetColor();
        GColor nc(c);
        nc.SetBlue(c.GetRed());
        nc.SetRed(c.GetBlue());
        return nc.Raw;
    }
};

#endif
