// GFxEdgeAAGen.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_14_496B { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(GRenderer::CachedData *, int); };
#ifdef NON_MATCHING
template<class T0> float CalcTriangleColorWeight(const GRenderer::VertexXY16iC32 &, const GRenderer::VertexXY16iC32 &, const GRenderer::VertexXY16iC32 &);
template<class T0> float CalcTriangleColorWeight(const GRenderer::VertexXY16iCF32 &, const GRenderer::VertexXY16iCF32 &, const GRenderer::VertexXY16iCF32 &);
void UpdateTriangleColors(GRenderer::VertexXY16iC32 &, GRenderer::VertexXY16iC32 &, GRenderer::VertexXY16iC32 &, int, int, int);
void UpdateTriangleColors(GRenderer::VertexXY16iCF32 &, GRenderer::VertexXY16iCF32 &, GRenderer::VertexXY16iCF32 &, int, int, int);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x804B01B0, size 0x1F4, line 32. Compiles, but does not match the original code.
GFxEdgeAAGenerator::GFxEdgeAAGenerator(GTessellator &tess, const std::garray<GFxFillStyle> *a1) {
    this->EdgeAA.Vertices.Size = 0;
    this->EdgeAA.Vertices.NumBlocks = 0;
    this->EdgeAA.Vertices.MaxBlocks = 0;
    this->EdgeAA.Vertices.Blocks = 0;
    this->EdgeAA.Vertices.BlockPtrInc = 64;
    this->EdgeAA.Edges.Size = 0;
    this->EdgeAA.Edges.NumBlocks = 0;
    this->EdgeAA.Edges.MaxBlocks = 0;
    this->EdgeAA.Edges.Blocks = 0;
    this->EdgeAA.Edges.BlockPtrInc = 64;
    this->EdgeAA.MeshTriangles.Size = 0;
    this->EdgeAA.MeshTriangles.NumBlocks = 0;
    this->EdgeAA.MeshTriangles.MaxBlocks = 0;
    this->EdgeAA.MeshTriangles.Blocks = 0;
    this->EdgeAA.MeshTriangles.BlockPtrInc = 64;
    this->EdgeAA.EdgeIdx.Size = 0;
    this->EdgeAA.EdgeIdx.Capacity = 0;
    this->EdgeAA.EdgeIdx.Array = 0;
    this->EdgeAA.FanEdges.Size = 0;
    this->EdgeAA.FanEdges.NumBlocks = 0;
    this->EdgeAA.FanEdges.MaxBlocks = 0;
    this->EdgeAA.FanEdges.Blocks = 0;
    this->EdgeAA.FanEdges.BlockPtrInc = 64;
    this->EdgeAA.TmpStarVer.Size = 0;
    this->EdgeAA.TmpStarVer.NumBlocks = 0;
    this->EdgeAA.TmpStarVer.MaxBlocks = 0;
    this->EdgeAA.TmpStarVer.Blocks = 0;
    this->EdgeAA.TmpStarVer.BlockPtrInc = 64;
    this->EdgeAA.Triangles.Size = 0;
    this->EdgeAA.Triangles.NumBlocks = 0;
    this->EdgeAA.Triangles.MaxBlocks = 0;
    this->EdgeAA.Triangles.Blocks = 0;
    this->EdgeAA.Triangles.BlockPtrInc = 64;
    this->DefFactorRGB = 0;
    this->pFills = (std::garray<GFxFillStyle> *)a1;
    if (a1 && !(int)a1->Size) {
        this->pFills = 0;
    }
    this->UsingTextures = false;
    unsigned int i;
    i = 0;
    for (; i < tess.EventVertices.Size; i++) {
        ((GEdgeAA *)this)->AddVertex(*(const GPointType *)(*(int *)((char *)tess.EventVertices.Blocks + ((i >> 8) & 0xfffffc)) + ((i & 1023) << 3)));
    }
    int fillSize;
    if (this->pFills) {
        fillSize = this->pFills->Size;
    } else {
        fillSize = 0;
    }
    int style;
    unsigned int triangleCount;
    unsigned int triangle;
    unsigned int v1;
    for (v1 = 0; v1 < tess.Monotones.Size; v1++) {
        style = *(int *)((char *)(*(int *)((char *)tess.Monotones.Blocks + ((v1 >> 4) & 0xffffffc)) + (v1 & 63) * 24) + 0x10) - 1;
        if (style < fillSize && this->pFills->Buffer[style].Type) {
            style |= 0x40000000;
            this->UsingTextures = true;
        }
        tess.TriangulateMonotone(v1);
        triangleCount = tess.Triangles.Size;
        triangle = 0;
        for (; triangle < triangleCount; triangle++) {
            ((GEdgeAA *)this)->AddTriangle(*(int *)((char *)*(int *)((char *)tess.Triangles.Blocks + ((triangle >> 8) & 0xfffffc)) + (triangle & 1023) * 12), *(int *)((char *)(*(int *)((char *)tess.Triangles.Blocks + ((triangle >> 8) & 0xfffffc)) + (triangle & 1023) * 12) + 0x4), *(int *)((char *)(*(int *)((char *)tess.Triangles.Blocks + ((triangle >> 8) & 0xfffffc)) + (triangle & 1023) * 12) + 0x8), style);
        }
    }
}
#endif

// 0x804B03B0, size 0x60
#pragma dont_inline on
void emit_1(GPodVector<unsigned int> *p) { p->GPodVector<unsigned int>::~GPodVector(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804B0410, size 0x2B4, TODO: __dt__18GFxEdgeAAGeneratorFv
// 0x804B06D0, size 0x40, line 95
void GFxEdgeAAGenerator::ProcessAndSortEdges(float a0, GEdgeAA::AA_Method a1) {
    ((GEdgeAA *)this)->ProcessEdges(a0, a1);
    if (this->UsingTextures) {
        ((GEdgeAA *)this)->SortTrianglesByStyle();
    }
}

// 0x804B0710, size 0x8, line 103
unsigned int GFxEdgeAAGenerator::GetVertexCount() const {
    return this->EdgeAA.Vertices.Size;
}

#ifdef NON_MATCHING
// 0x804B0720, size 0x40C, line 167. Compiles, but does not match the original code.
void UpdateTriangleColors(GRenderer::VertexXY16iC32 &v1, GRenderer::VertexXY16iC32 &v2, GRenderer::VertexXY16iC32 &v3, int a3, int a4, int a5) {
    if (a3 & 0xc0000000) {
        if (a4 & 0xc0000000) {
            if (!(a5 & 0xc0000000)) {
                v1.Color = v1.Color | (v3.Color & 0xffffff);
                v2.Color = v2.Color | (v3.Color & 0xffffff);
            }
        } else {
            if (a5 & 0xc0000000) {
                v1.Color = v1.Color | (v2.Color & 0xffffff);
                v3.Color = v3.Color | (v2.Color & 0xffffff);
            } else {
                float t1 = CalcTriangleColorWeight<GRenderer::VertexXY16iC32>(v1, v2, v3);
                int t2 = (v2.Color >> 8) & 255;
                unsigned char t3 = (unsigned char)v2.Color;
                int t4 = (v2.Color >> 16) & 255;
                v1.Color = v1.Color | ((((unsigned int)((float)t4 + t1 * ((float)((v3.Color >> 16) & 255) - (float)t4)) << 16) | (unsigned int)((float)t3 + t1 * ((float)(unsigned char)v3.Color - (float)t3))) | ((unsigned int)((float)t2 + t1 * ((float)((v3.Color >> 8) & 255) - (float)t2)) << 8));
            }
        }
    } else {
        if (a4 & 0xc0000000) {
            if (a5 & 0xc0000000) {
                v2.Color = v2.Color | (v1.Color & 0xffffff);
                v3.Color = v3.Color | (v1.Color & 0xffffff);
            } else {
                float t5 = CalcTriangleColorWeight<GRenderer::VertexXY16iC32>(v2, v1, v3);
                int t6 = (v1.Color >> 8) & 255;
                unsigned char t7 = (unsigned char)v1.Color;
                int t8 = (v1.Color >> 16) & 255;
                v2.Color = v2.Color | ((((unsigned int)((float)t8 + t5 * ((float)((v3.Color >> 16) & 255) - (float)t8)) << 16) | (unsigned int)((float)t7 + t5 * ((float)(unsigned char)v3.Color - (float)t7))) | ((unsigned int)((float)t6 + t5 * ((float)((v3.Color >> 8) & 255) - (float)t6)) << 8));
            }
        } else {
            if (a5 & 0xc0000000) {
                float t9 = CalcTriangleColorWeight<GRenderer::VertexXY16iC32>(v3, v1, v2);
                int t10 = (v1.Color >> 8) & 255;
                unsigned char t11 = (unsigned char)v1.Color;
                int t12 = (v1.Color >> 16) & 255;
                v3.Color = v3.Color | ((((unsigned int)((float)t12 + t9 * ((float)((v2.Color >> 16) & 255) - (float)t12)) << 16) | (unsigned int)((float)t11 + t9 * ((float)(unsigned char)v2.Color - (float)t11))) | ((unsigned int)((float)t10 + t9 * ((float)((v2.Color >> 8) & 255) - (float)t10)) << 8));
            }
        }
    }
}
#endif

// 0x804B0B30, size 0x118, TODO: CalcTriangleColorWeight<Q29GRenderer14VertexXY16iC32>__FRCQ29GRenderer14VertexXY16iC32RCQ29GRenderer14VertexXY16iC32RCQ29GRenderer14VertexXY16iC32_f
#ifdef NON_MATCHING
// 0x804B0C50, size 0x4BC, line 225. Compiles, but does not match the original code.
void UpdateTriangleColors(GRenderer::VertexXY16iCF32 &v1, GRenderer::VertexXY16iCF32 &v2, GRenderer::VertexXY16iCF32 &v3, int a3, int a4, int a5) {
    if (a3 & 0xc0000000) {
        if (!(a4 & 0xc0000000)) {
            if (a5 & 0xc0000000) {
                v1.Color = v2.Color;
                v3.Color = v2.Color;
                return;
            }
            if (v2.Color == v3.Color) {
                v1.Color = v2.Color;
                return;
            }
            float t1 = CalcTriangleColorWeight<GRenderer::VertexXY16iCF32>(v1, v2, v3);
            v1.Color = (((unsigned int)((float)(v2.Color >> 24) + t1 * ((float)(v3.Color >> 24) - (float)(v2.Color >> 24))) << 24) | ((unsigned int)((float)((v2.Color >> 8) & 255) + t1 * ((float)((v3.Color >> 8) & 255) - (float)((v2.Color >> 8) & 255))) << 8)) | (((unsigned int)((float)((v2.Color >> 16) & 255) + t1 * ((float)((v3.Color >> 16) & 255) - (float)((v2.Color >> 16) & 255))) << 16) | (unsigned int)((float)(unsigned char)v2.Color + t1 * ((float)(unsigned char)v3.Color - (float)(unsigned char)v2.Color)));
            return;
        }
        if (!(a5 & 0xc0000000)) {
            unsigned long t2 = v3.Color;
            v1.Color = t2;
            unsigned long t3 = v3.Color;
            v2.Color = t3;
        }
    } else {
        if (a4 & 0xc0000000) {
            if (a5 & 0xc0000000) {
                v2.Color = v1.Color;
                v3.Color = v1.Color;
                return;
            }
            if (v1.Color == v3.Color) {
                v2.Color = v1.Color;
                return;
            }
            float t4 = CalcTriangleColorWeight<GRenderer::VertexXY16iCF32>(v2, v1, v3);
            v2.Color = (((unsigned int)((float)(v1.Color >> 24) + t4 * ((float)(v3.Color >> 24) - (float)(v1.Color >> 24))) << 24) | ((unsigned int)((float)((v1.Color >> 8) & 255) + t4 * ((float)((v3.Color >> 8) & 255) - (float)((v1.Color >> 8) & 255))) << 8)) | (((unsigned int)((float)((v1.Color >> 16) & 255) + t4 * ((float)((v3.Color >> 16) & 255) - (float)((v1.Color >> 16) & 255))) << 16) | (unsigned int)((float)(unsigned char)v1.Color + t4 * ((float)(unsigned char)v3.Color - (float)(unsigned char)v1.Color)));
            return;
        }
        if (a5 & 0xc0000000) {
            if (v1.Color == v2.Color) {
                v3.Color = v1.Color;
                return;
            }
            float t5 = CalcTriangleColorWeight<GRenderer::VertexXY16iCF32>(v3, v1, v2);
            v3.Color = (((unsigned int)((float)(v1.Color >> 24) + t5 * ((float)(v2.Color >> 24) - (float)(v1.Color >> 24))) << 24) | ((unsigned int)((float)((v1.Color >> 8) & 255) + t5 * ((float)((v2.Color >> 8) & 255) - (float)((v1.Color >> 8) & 255))) << 8)) | (((unsigned int)((float)((v1.Color >> 16) & 255) + t5 * ((float)((v2.Color >> 16) & 255) - (float)((v1.Color >> 16) & 255))) << 16) | (unsigned int)((float)(unsigned char)v1.Color + t5 * ((float)(unsigned char)v2.Color - (float)(unsigned char)v1.Color)));
        }
    }
}
#endif

// 0x804B1110, size 0x118, TODO: CalcTriangleColorWeight<Q29GRenderer15VertexXY16iCF32>__FRCQ29GRenderer15VertexXY16iCF32RCQ29GRenderer15VertexXY16iCF32RCQ29GRenderer15VertexXY16iC...
#ifdef NON_MATCHING
// 0x804B1230, size 0x1B4, line 310. Compiles, but does not match the original code.
void GFxEdgeAAGenerator::UpdateEdgeAATriangleColors(GFxVertexArray *a0) {
    GRenderer::VertexFormat vf = a0->pVertexDesc->VFormat;
    unsigned int i;
    if ((int)a0->Size) {
        switch (vf) {
        case (GRenderer::VertexFormat)3: {
            GRenderer::VertexXY16iC32 *prawVertices = (GRenderer::VertexXY16iC32 *)a0->pData;
            i = 0;
            for (; i < this->EdgeAA.Triangles.Size; i++) {
                UpdateTriangleColors(prawVertices[*(int *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12)], prawVertices[*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x4)], prawVertices[*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x8)], *(int *)((char *)(*(int *)((char *)this->EdgeAA.Vertices.Blocks + ((*(int *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) >> 4) & 0xffffffc)) + (*(int *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) & 63) * 12) + 0x8), *(int *)((char *)(*(int *)((char *)this->EdgeAA.Vertices.Blocks + ((*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x4) >> 4) & 0xffffffc)) + (*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x4) & 63) * 12) + 0x8), *(int *)((char *)(*(int *)((char *)this->EdgeAA.Vertices.Blocks + ((*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x8) >> 4) & 0xffffffc)) + (*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x8) & 63) * 12) + 0x8));
            }
            break;
        }
        case (GRenderer::VertexFormat)4: {
            GRenderer::VertexXY16iCF32 *prawVertices_2 = (GRenderer::VertexXY16iCF32 *)a0->pData;
            i = 0;
            for (; i < this->EdgeAA.Triangles.Size; i++) {
                UpdateTriangleColors(prawVertices_2[*(int *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12)], prawVertices_2[*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x4)], prawVertices_2[*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x8)], *(int *)((char *)(*(int *)((char *)this->EdgeAA.Vertices.Blocks + ((*(int *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) >> 4) & 0xffffffc)) + (*(int *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) & 63) * 12) + 0x8), *(int *)((char *)(*(int *)((char *)this->EdgeAA.Vertices.Blocks + ((*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x4) >> 4) & 0xffffffc)) + (*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x4) & 63) * 12) + 0x8), *(int *)((char *)(*(int *)((char *)this->EdgeAA.Vertices.Blocks + ((*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x8) >> 4) & 0xffffffc)) + (*(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x8) & 63) * 12) + 0x8));
            }
            break;
        }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804B13F0, size 0xC0, line 357. Compiles, but does not match the original code.
void GFxEdgeAAGenerator::AddTrianglesAndUpdateColors(GFxVertexArray *pvertices, GFxMesh *pmesh) {
    unsigned int i;
    i = 0;
    unsigned short tmp1;
    unsigned short tmp2;
    unsigned short tmp3;
    for (; i < this->EdgeAA.Triangles.Size; i++) {
        tmp1 = *(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x8);
        tmp2 = *(int *)((char *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12) + 0x4);
        tmp3 = *(int *)(*(int *)((char *)this->EdgeAA.Triangles.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12);
        pmesh->TriangleIndices.push_back(tmp3);
        pmesh->TriangleIndices.push_back(tmp2);
        pmesh->TriangleIndices.push_back(tmp1);
    }
    this->UpdateEdgeAATriangleColors(pvertices);
}
#endif

// 0x804B14B0, size 0x168
#pragma dont_inline on
void emit_2(std::garray_base<unsigned short, std::garray<unsigned short> > *p, const unsigned short &a0) { p->std::garray_base<unsigned short, std::garray<unsigned short> >::push_back(a0); }
#pragma dont_inline reset
void flush_2() {}

#ifdef NON_MATCHING
// 0x804B1620, size 0x1C4, line 371. Compiles, but does not match the original code.
bool GFxEdgeAAGenerator::GenerateSolidMesh(GFxVertexArray *pvertices, GFxMesh *pmesh, float scaleMultiplier) {
    pvertices->Resize(this->EdgeAA.Vertices.Size);
    int fillsSize;
    if (this->pFills) {
        fillsSize = this->pFills->Size;
    } else {
        fillsSize = 0;
    }
    unsigned int i;
    i = 0;
    int id;
    char loc_9[39];
    for (; i < this->EdgeAA.Vertices.Size; i++) {
        unsigned int t1 = *(int *)((char *)this->EdgeAA.Vertices.Blocks + ((i >> 4) & 0xffffffc)) + (i & 63) * 12;
        GFxVertexInterface *t2 = pvertices->pVertexDesc->pInterface;
        t2->InitVertex((GFxVertexType *)&pvertices->pData[i * pvertices->pVertexDesc->VertexSize], *(float *)t1 * scaleMultiplier, *(float *)((char *)t1 + 0x4) * scaleMultiplier, 0);
        int t3 = *(int *)((char *)t1 + 0x8);
        if (t3 == -1) {
            t2->SetFactor((GFxVertexType *)&pvertices->pData[i * pvertices->pVertexDesc->VertexSize], this->DefFactorRGB);
        } else {
            id = t3 & 0xbfffffff;
            if (id >= fillsSize) {
                t2->SetColor((GFxVertexType *)&pvertices->pData[i * pvertices->pVertexDesc->VertexSize], -1);
            } else if (!this->pFills->Buffer[id].Type) {
                id = this->pFills->Buffer[id].RawColor;
                *(int *)((char *)loc_9 + 0x3) = id;
                loc_9[6] = loc_9[0];
                loc_9[4] = loc_9[2];
                t2->SetColor((GFxVertexType *)&pvertices->pData[i * pvertices->pVertexDesc->VertexSize], *(int *)((char *)loc_9 + 0x3));
            }
            t2->SetFactor((GFxVertexType *)&pvertices->pData[i * pvertices->pVertexDesc->VertexSize], this->DefFactorRGB | 0xff000000);
        }
    }
    this->AddTrianglesAndUpdateColors(pvertices, pmesh);
    return true;
}
#endif

// 0x804B17F0, size 0x238, TODO: GenerateSolidMesh__18GFxEdgeAAGeneratorFP14GFxVertexArrayP7GFxMeshRC9GMatrix2D
// 0x804B1A30, size 0xFA4, TODO: GenerateTexturedMeshes__18GFxEdgeAAGeneratorFP14GFxVertexArrayPQ23std16garray<7GFxMesh>f
// 0x804B29E0, size 0xB0
#pragma dont_inline on
void emit_3(std::garray<unsigned int> *p) { p->std::garray<unsigned int>::~garray(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804B2A90, size 0x1B4, TODO: resize_impl__Q23std16garray<7GFxMesh>FUl
// 0x804B2C50, size 0xB0
#pragma dont_inline on
void emit_4(std::garray<unsigned short> *p) { p->std::garray<unsigned short>::~garray(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804B2D00, size 0x40
#pragma dont_inline on
void emit_5(GRenderer::CachedData *p) { p->GRenderer::CachedData::~CachedData(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804B2D40, size 0x5C, line 726
void GRenderer::CachedData::ReleaseData(GRenderer::CachedDataType a0) {
    if (*(int *)this) {
        ((VObj_C_14_496B *)*(int *)this)->f14(this, a0);
    }
    *(int *)this = 0;
    *(int *)((char *)this + 0x4) = 0;
}
