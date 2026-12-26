#ifndef INC_GFXVERTEX_H
#define INC_GFXVERTEX_H

#include "GTypes.h"
#include "GMemory.h"
#include "GDebug.h"
#include "GRenderer.h"

// Stands for a vertex of any format
struct GFxVertexType;

// Access to the parts of a vertex. This one belongs to vertices without data.
class GFxVertexInterface {
public:
    GFxVertexInterface() {}
    virtual ~GFxVertexInterface() {}

    virtual void InitVertex(GFxVertexType *pvertex, Float x, Float y, UInt32 color);
    virtual void SetXY(GFxVertexType *pvertex, Float x, Float y);
    virtual void GetXY(GFxVertexType *pvertex, Float *px, Float *py);
    virtual void SetColor(GFxVertexType *pvertex, UInt32 color);
    virtual void SetFactor(GFxVertexType *pvertex, UInt32 factor);
    virtual UInt32 GetColor(GFxVertexType *pvertex);
    virtual UInt32 GetFactor(GFxVertexType *pvertex);
};

struct GFxVertexDesc {
    GRenderer::VertexFormat VFormat;
    UInt VertexSize;
    GFxVertexInterface *pInterface;
};

class GFxVertexRef {
    GFxVertexType *pVertex;
    GFxVertexInterface *pVI;

public:
    GFxVertexRef(GFxVertexType *pvertex, GFxVertexInterface *pvi) {
        pVertex = pvertex;
        pVI = pvi;
    }
    GFxVertexRef(const GFxVertexRef &src) {
        pVertex = src.pVertex;
        pVI = src.pVI;
    }
    GFxVertexRef &operator=(const GFxVertexRef &src) {
        pVertex = src.pVertex;
        pVI = src.pVI;
        return *this;
    }

    void InitVertex(Float x, Float y, UInt32 color = 0) { pVI->InitVertex(pVertex, x, y, color); }
    void SetXY(Float x, Float y) { pVI->SetXY(pVertex, x, y); }
    void GetXY(Float *px, Float *py) { pVI->GetXY(pVertex, px, py); }
    void SetColor(UInt32 color) { pVI->SetColor(pVertex, color); }
    void SetFactor(UInt32 factor) { pVI->SetFactor(pVertex, factor); }
    UInt32 GetColor() const { return pVI->GetColor(pVertex); }
    UInt32 GetFactor() const { return pVI->GetFactor(pVertex); }
};

// Vertices of a format that is chosen while the program runs
class GFxVertexArray : public GNewOverrideBase {
    UInt Size;
    UInt AllocSize;
    UByte *pData;
    const GFxVertexDesc *pVertexDesc;

public:
    const GFxVertexDesc *GetFormatDesc(GRenderer::VertexFormat vf);

    GFxVertexArray(GRenderer::VertexFormat vf, UInt size = 0);
    ~GFxVertexArray();

    bool SetFormat(GRenderer::VertexFormat vf);
    GRenderer::VertexFormat GetFormat() const { return pVertexDesc->VFormat; }

    UInt GetSize() const { return Size; }
    void Resize(UInt vertexCount);
    void Reserve(UInt reserveVertexCount, bool reduceSize = false);
    void Clear();

    UByte *GetVertexPtr(UInt index) const {
        GASSERT(index < Size);
        return pData + index * pVertexDesc->VertexSize;
    }
    GFxVertexRef GetVertexRef(UInt index) const { return GFxVertexRef((GFxVertexType *)GetVertexPtr(index), pVertexDesc->pInterface); }
    GFxVertexRef operator[](UInt index) const { return GetVertexRef(index); }

    GFxVertexRef AppendVertex();
    void AppendVertices(const GFxVertexArray &src);

    void ApplyToRenderer(GRenderer *prenderer, GRenderer::CacheProvider *pcache = 0) const;
};

#endif
