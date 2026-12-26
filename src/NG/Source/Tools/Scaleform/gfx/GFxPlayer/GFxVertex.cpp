#include "GDebug.h"
#include "GFxVertex.h"

void GFxVertexInterface::InitVertex(GFxVertexType *pvertex, Float x, Float y, UInt32 color) {}

void GFxVertexInterface::SetXY(GFxVertexType *pvertex, Float x, Float y) {}

void GFxVertexInterface::GetXY(GFxVertexType *pvertex, Float *px, Float *py) {
    *px = 0;
    *py = 0;
}

void GFxVertexInterface::SetColor(GFxVertexType *pvertex, UInt32 color) {}

void GFxVertexInterface::SetFactor(GFxVertexType *pvertex, UInt32 factor) {}

UInt32 GFxVertexInterface::GetColor(GFxVertexType *pvertex) {
    return 0;
}

UInt32 GFxVertexInterface::GetFactor(GFxVertexType *pvertex) {
    return 0;
}

class GFxVertexInterface_XY16i : public GFxVertexInterface {
    struct Vertex {
        SInt16 x, y;
    };

public:
    virtual void InitVertex(GFxVertexType *pvertex, Float x, Float y, UInt32 color) {
        Vertex *p = (Vertex *)pvertex;
        p->x = (SInt16)x;
        p->y = (SInt16)y;
    }
    virtual void SetXY(GFxVertexType *pvertex, Float x, Float y) {
        Vertex *p = (Vertex *)pvertex;
        p->x = (SInt16)x;
        p->y = (SInt16)y;
    }
    virtual void GetXY(GFxVertexType *pvertex, Float *px, Float *py) {
        Vertex *p = (Vertex *)pvertex;
        *px = p->x;
        *py = p->y;
    }
};

class GFxVertexInterface_XY32f : public GFxVertexInterface {
    struct Vertex {
        Float x, y;
    };

public:
    virtual void InitVertex(GFxVertexType *pvertex, Float x, Float y, UInt32 color) {
        Vertex *p = (Vertex *)pvertex;
        p->x = x;
        p->y = y;
    }
    virtual void SetXY(GFxVertexType *pvertex, Float x, Float y) {
        Vertex *p = (Vertex *)pvertex;
        p->x = x;
        p->y = y;
    }
    virtual void GetXY(GFxVertexType *pvertex, Float *px, Float *py) {
        Vertex *p = (Vertex *)pvertex;
        *px = p->x;
        *py = p->y;
    }
};

class GFxVertexInterface_XY16iC32 : public GFxVertexInterface {
public:
    virtual void InitVertex(GFxVertexType *pvertex, Float x, Float y, UInt32 color) {
        GRenderer::VertexXY16iC32 *p = (GRenderer::VertexXY16iC32 *)pvertex;
        p->x = (SInt16)x;
        p->y = (SInt16)y;
        p->Color = color;
    }
    virtual void SetXY(GFxVertexType *pvertex, Float x, Float y) {
        GRenderer::VertexXY16iC32 *p = (GRenderer::VertexXY16iC32 *)pvertex;
        p->x = (SInt16)x;
        p->y = (SInt16)y;
    }
    virtual void GetXY(GFxVertexType *pvertex, Float *px, Float *py) {
        GRenderer::VertexXY16iC32 *p = (GRenderer::VertexXY16iC32 *)pvertex;
        *px = p->x;
        *py = p->y;
    }
    virtual void SetColor(GFxVertexType *pvertex, UInt32 color) {
        ((GRenderer::VertexXY16iC32 *)pvertex)->Color = color;
    }
    virtual UInt32 GetColor(GFxVertexType *pvertex) {
        return ((GRenderer::VertexXY16iC32 *)pvertex)->Color;
    }
};

class GFxVertexInterface_XY16iCF32 : public GFxVertexInterface {
public:
    virtual void InitVertex(GFxVertexType *pvertex, Float x, Float y, UInt32 color) {
        GRenderer::VertexXY16iCF32 *p = (GRenderer::VertexXY16iCF32 *)pvertex;
        p->x = (SInt16)x;
        p->y = (SInt16)y;
        p->Color = color;
        p->Factors = 0;
    }
    virtual void SetXY(GFxVertexType *pvertex, Float x, Float y) {
        GRenderer::VertexXY16iCF32 *p = (GRenderer::VertexXY16iCF32 *)pvertex;
        p->x = (SInt16)x;
        p->y = (SInt16)y;
    }
    virtual void GetXY(GFxVertexType *pvertex, Float *px, Float *py) {
        GRenderer::VertexXY16iCF32 *p = (GRenderer::VertexXY16iCF32 *)pvertex;
        *px = p->x;
        *py = p->y;
    }
    virtual void SetColor(GFxVertexType *pvertex, UInt32 color) {
        ((GRenderer::VertexXY16iCF32 *)pvertex)->Color = color;
    }
    virtual UInt32 GetColor(GFxVertexType *pvertex) {
        return ((GRenderer::VertexXY16iCF32 *)pvertex)->Color;
    }
    virtual void SetFactor(GFxVertexType *pvertex, UInt32 factor) {
        ((GRenderer::VertexXY16iCF32 *)pvertex)->Factors = factor;
    }
    virtual UInt32 GetFactor(GFxVertexType *pvertex) {
        return ((GRenderer::VertexXY16iCF32 *)pvertex)->Factors;
    }
};

const GFxVertexDesc *GFxVertexArray::GetFormatDesc(GRenderer::VertexFormat vf) {
    static GFxVertexInterface viNone;
    static GFxVertexInterface_XY16i viXY16i;
    static GFxVertexInterface_XY32f viXY32f;
    static GFxVertexInterface_XY16iC32 viXY16iC32;
    static GFxVertexInterface_XY16iCF32 viXY16iCF32;

    static GFxVertexDesc descTable[5] = {
        {GRenderer::Vertex_None, 0, &viNone},
        {GRenderer::Vertex_XY16i, 4, &viXY16i},
        {GRenderer::Vertex_XY32f, 8, &viXY32f},
        {GRenderer::Vertex_XY16iC32, sizeof(GRenderer::VertexXY16iC32), &viXY16iC32},
        {GRenderer::Vertex_XY16iCF32, sizeof(GRenderer::VertexXY16iCF32), &viXY16iCF32},
    };

    switch (vf) {
    case GRenderer::Vertex_None: return &descTable[0];
    case GRenderer::Vertex_XY16i: return &descTable[1];
    case GRenderer::Vertex_XY32f: return &descTable[2];
    case GRenderer::Vertex_XY16iC32: return &descTable[3];
    case GRenderer::Vertex_XY16iCF32: return &descTable[4];
    default: GFC_DEBUG_WARNING(1, "Unknown vertex format");
    }
    return &descTable[0];
}

GFxVertexArray::GFxVertexArray(GRenderer::VertexFormat vf, UInt size) {
    Size = AllocSize = 0;
    pData = 0;
    pVertexDesc = GetFormatDesc(vf);
    Resize(size);
}

GFxVertexArray::~GFxVertexArray() {
    if (pData) GFREE(pData);
}

bool GFxVertexArray::SetFormat(GRenderer::VertexFormat vf) {
    if (Size != 0) {
        GFC_DEBUG_WARNING(1, "GFxVertexArray::SetFormat - the array must be empty");
        return false;
    }

    UInt oldSize = AllocSize * pVertexDesc->VertexSize;
    pVertexDesc = GetFormatDesc(vf);
    AllocSize = oldSize / pVertexDesc->VertexSize;
    return true;
}

void GFxVertexArray::Resize(UInt vertexCount) {
    if (vertexCount == Size) return;
    if (pVertexDesc->VFormat == GRenderer::Vertex_None) {
        GFC_DEBUG_WARNING(1, "GFxVertexArray::Resize - the array has no format");
        return;
    }

    if (vertexCount <= AllocSize) {
        Size = vertexCount;
    } else if (vertexCount <= Size) {
        Size = vertexCount;
    } else {
        pData = (UByte *)GREALLOC(pData, vertexCount * pVertexDesc->VertexSize);
        AllocSize = vertexCount;
        Size = vertexCount;
    }
}

void GFxVertexArray::Reserve(UInt reserveVertexCount, bool reduceSize) {
    if (reserveVertexCount == AllocSize) return;
    if (pVertexDesc->VFormat == GRenderer::Vertex_None) {
        GFC_DEBUG_WARNING(1, "GFxVertexArray::Reserve - the array has no format");
        return;
    }

    if (reserveVertexCount < Size) reserveVertexCount = Size;

    if (reserveVertexCount <= AllocSize) {
        if (!reduceSize || AllocSize == reserveVertexCount) return;
    }

    UByte *pdata = reserveVertexCount ? (UByte *)GALLOC(reserveVertexCount * pVertexDesc->VertexSize) : 0;
    if (pdata) {
        if (pData) {
            if (pdata) memcpy(pdata, pData, Size * pVertexDesc->VertexSize);
            GFREE(pData);
        }
        AllocSize = reserveVertexCount;
        pData = pdata;
    }
}

void GFxVertexArray::Clear() {
    Resize(0);
    Reserve(0, true);
}

GFxVertexRef GFxVertexArray::AppendVertex() {
    if (AllocSize <= Size) Reserve(Size + 16, false);

    if (AllocSize > Size) {
        Size++;
        return GFxVertexRef((GFxVertexType *)(pData + (Size - 1) * pVertexDesc->VertexSize), pVertexDesc->pInterface);
    }

    // No memory: the vertex goes nowhere
    static GFxVertexInterface viNone;
    return GFxVertexRef(0, &viNone);
}

void GFxVertexArray::AppendVertices(const GFxVertexArray &src) {
    if (pVertexDesc->VFormat == src.pVertexDesc->VFormat && pVertexDesc->VFormat != GRenderer::Vertex_None) {
        Reserve(Size + src.Size, false);
        if (AllocSize >= Size + src.Size) {
            Size += src.Size;
            if (src.pData) memcpy(GetVertexPtr(Size - src.Size), src.pData, src.Size * pVertexDesc->VertexSize);
        }
    }
}

void GFxVertexArray::ApplyToRenderer(GRenderer *prenderer, GRenderer::CacheProvider *pcache) const {
    GASSERT(prenderer);
    prenderer->SetVertexData(pData, Size, pVertexDesc->VFormat, pcache);
}
