// GFxMesh.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
struct VObj_C_14_496B { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(GRenderer::CachedData *, int); };
extern "C" void __dl__16GNewOverrideBaseFPv(void *);
extern "C" void *__dt__14GFxVertexArrayFv(void *, int);
extern "C" void *__dt__Q29GRenderer10CachedDataFv(void *, int);
extern "C" int __vt__10GFxMeshSet[];
extern "C" void *memset(void *, int, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804EBE80, size 0x34, line 73
// later functions of the unit expand this one
#pragma auto_inline on
inline GFxMesh::GFxMesh() {
    StyleCount = 0;
    Styles[0] = 0xffffffff;
    Styles[1] = 0xffffffff;
    Styles[2] = 0xffffffff;
    FillType = (GRenderer::GouraudFillType)0;
}
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x804EBEC0, size 0x278, line 85. Compiles, but does not match the original code.
void GFxMesh::AddTriangles(unsigned int a0, const GTessellator &sourceTess) {
    if (!(int)this->TriangleIndices.Size) {
        this->Styles[0] = a0;
        this->StyleCount = 1;
    }
    unsigned int t1 = sourceTess.Triangles.Size;
    unsigned long t2 = this->TriangleIndices.Size;
    unsigned int index;
    unsigned int triangle;
    this->TriangleIndices.resize(t2 + ((t1 << 2) - t1));
    triangle = 0;
    if (t1 > 0) {
        if (t1 >> 1) {
            unsigned long v1 = t2 << 1;
            int i;
            unsigned int v2;
            int v3;
            unsigned int v4;
            int v5;
            for (i = 0; i < (int)(t1 >> 1); i++) {
                v2 = (triangle & 1023) * 12;
                v3 = *(int *)((char *)sourceTess.Triangles.Blocks + ((triangle >> 8) & 0xfffffc));
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + v1) = *(int *)(v3 + v2);
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v1 + 2)) = *(int *)((char *)(v3 + v2) + 0x4);
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v1 + 2 + 2)) = *(int *)((char *)(v3 + v2) + 0x8);
                triangle++;
                v4 = (triangle & 1023) * 12;
                v5 = (triangle >> 8) & 0xfffffc;
                index = *(int *)((char *)sourceTess.Triangles.Blocks + v5);
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v1 + 2 + 2 + 2)) = *(int *)((char *)v4 + index);
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v1 + 2 + 2 + 2 + 2)) = *(int *)((char *)(index + v4) + 0x4);
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v1 + 2 + 2 + 2 + 2 + 2)) = *(int *)((char *)(index + v4) + 0x8);
                v1 = v1 + 2 + 2 + 2 + 2 + 2 + 2;
                triangle++;
            }
            if (t1 & 1) {
                unsigned long v6 = v1;
                int i1;
                unsigned int v7;
                for (i1 = 0; i1 < (int)(t1 & 1); i1++) {
                    index = *(int *)((char *)sourceTess.Triangles.Blocks + ((triangle >> 8) & 0xfffffc));
                    v7 = (triangle & 1023) * 12;
                    *(unsigned short *)((char *)this->TriangleIndices.Buffer + v6) = *(int *)((char *)v7 + index);
                    *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v6 + 2)) = *(int *)((char *)(index + v7) + 0x4);
                    *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v6 + 2 + 2)) = *(int *)((char *)(index + v7) + 0x8);
                    v6 = v6 + 2 + 2 + 2;
                    triangle++;
                }
            }
        } else {
            unsigned long v8 = t2 << 1;
            int i2;
            unsigned int v9;
            for (i2 = 0; i2 < (int)t1; i2++) {
                index = *(int *)((char *)sourceTess.Triangles.Blocks + ((triangle >> 8) & 0xfffffc));
                v9 = (triangle & 1023) * 12;
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + v8) = *(int *)((char *)v9 + index);
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v8 + 2)) = *(int *)((char *)(index + v9) + 0x4);
                *(unsigned short *)((char *)this->TriangleIndices.Buffer + (v8 + 2 + 2)) = *(int *)((char *)(index + v9) + 0x8);
                v8 = v8 + 2 + 2 + 2;
                triangle++;
            }
        }
    }
}
#endif

// 0x804EC140, size 0x14, line 116
void GFxMesh::SetEdgeAAStyles(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3) {
    this->StyleCount = a0;
    this->Styles[0] = a1;
    this->Styles[1] = a2;
    this->Styles[2] = a3;
}

// 0x804EC160, size 0x8, line 123
void GFxMesh::SetGouraudFillType(GRenderer::GouraudFillType a0) {
    this->FillType = a0;
}

// 0x804EC170, size 0x1B0, TODO: Display__7GFxMeshFRC17GFxDisplayContextPC12GFxFillStyleUiUiUifb
#ifdef NON_MATCHING
// 0x804EC320, size 0xA4, line 222. Compiles, but does not match the original code.
GFxCachedStroke::GFxCachedStroke() : Vertices((GRenderer::VertexFormat)0, 0) {
    this->Coords.Buffer = 0;
    this->Coords.Size = 0;
    this->Coords.BufferSize = 0;
    this->CoordsCache.pRenderer = 0;
    this->CoordsCache.hData = 0;
    this->CoordCounts.Buffer = 0;
    this->CoordCounts.Size = 0;
    this->CoordCounts.BufferSize = 0;
    this->VerticesCache.pRenderer = 0;
    this->VerticesCache.hData = 0;
    this->Style = -1;
    this->pCachedMesh = 0;
    this->CachedWidth = -4.0f;
    this->CachedScaleFlag = false;
    this->CachedStrokeMatrixSx = 0.0f;
    this->CachedStrokeMatrixSy = 0.0f;
    this->EdgeAADisabled = false;
    this->UsedStrokerAA = false;
    this->EdgeAA = false;
    this->AllowCxformAddAlpha = false;
}
#endif

#ifdef NON_MATCHING
// 0x804EC3D0, size 0x1C8, line 247. Compiles, but does not match the original code.
GFxCachedStroke::~GFxCachedStroke() {
    if (this->VerticesCache.pRenderer) {
        ((VObj_C_14_496B *)this->VerticesCache.pRenderer)->f14(&this->VerticesCache, 1);
    }
    this->VerticesCache.pRenderer = 0;
    this->VerticesCache.hData = 0;
    if (this->CoordsCache.pRenderer) {
        ((VObj_C_14_496B *)this->CoordsCache.pRenderer)->f14(&this->CoordsCache, 1);
    }
    GFxMesh *t1 = this->pCachedMesh;
    this->CoordsCache.pRenderer = 0;
    this->CoordsCache.hData = 0;
    if (t1) {
        t1->TriangleIndicesCache.ReleaseData((GRenderer::CachedDataType)2);
        __dt__Q29GRenderer10CachedDataFv(&t1->TriangleIndicesCache, -1);
        t1->TriangleIndices.~garray();
        GASValue::operator delete(t1);
    }
    if (&this->CoordCounts) {
        this->CoordCounts.Size = 0;
        if (this->CoordCounts.BufferSize >> 30) {
            if (!((this->CoordCounts.BufferSize >> 30) & 2) && !((this->CoordCounts.BufferSize >> 30) & 1)) {
                this->CoordCounts.BufferSize &= 0xc0000000;
                if (this->CoordCounts.Buffer) {
                    GASValue::operator delete(this->CoordCounts.Buffer);
                }
                this->CoordCounts.Buffer = 0;
            }
        } else {
            unsigned int *t2 = this->CoordCounts.Buffer;
            unsigned long t3 = this->CoordCounts.BufferSize;
            this->CoordCounts.BufferSize &= 0xc0000000;
            if (t2) {
                GASValue::operator delete(t2);
            }
            this->CoordCounts.Buffer = 0;
        }
        if (this->CoordCounts.Buffer) {
            GASValue::operator delete(this->CoordCounts.Buffer);
        }
    }
    if (&this->Coords) {
        this->Coords.Size = 0;
        if (this->Coords.BufferSize >> 30) {
            if (!((this->Coords.BufferSize >> 30) & 2) && !((this->Coords.BufferSize >> 30) & 1)) {
                this->Coords.BufferSize &= 0xc0000000;
                if (this->Coords.Buffer) {
                    GASValue::operator delete(this->Coords.Buffer);
                }
                this->Coords.Buffer = 0;
            }
        } else {
            short *t4 = this->Coords.Buffer;
            unsigned long t5 = this->Coords.BufferSize;
            this->Coords.BufferSize &= 0xc0000000;
            if (t4) {
                GASValue::operator delete(t4);
            }
            this->Coords.Buffer = 0;
        }
        if (this->Coords.Buffer) {
            GASValue::operator delete(this->Coords.Buffer);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804EC5A0, size 0x468, line 259. Compiles, but does not match the original code.
void GFxCachedStroke::AddShapePathVertices(const GCompoundShape &a0, unsigned int a1, float scaleMultiplier) {
    unsigned int t1 = *(int *)((char *)a0.Paths.Blocks + ((a1 >> 4) & 0xffffffc)) + (a1 & 63) * 24;
    if (!(int)this->Coords.Size) {
        this->Style = *(int *)((char *)t1 + 0x14);
    }
    unsigned int v1 = *(int *)((char *)t1 + 0x4);
    unsigned int startIndex = this->Coords.Size;
    unsigned int j;
    this->Coords.resize(startIndex + (v1 << 1));
    j = 0;
    unsigned int v2 = startIndex << 1;
    int v10;
    if (v1 > 0) {
        if (v1 >> 1) {
            unsigned int v3 = v2;
            int i;
            unsigned int v4;
            unsigned int v5;
            int v6;
            int v7;
            int v8;
            int v9;
            for (i = 0; i < v1 >> 1; i++) {
                v4 = startIndex + 3;
                v5 = (startIndex + 1) << 1;
                startIndex += 4;
                *(unsigned short *)((char *)this->Coords.Buffer + v3) = (int)(scaleMultiplier * *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + (((*(int *)((char *)t1 + 0x8) + j) >> 6) & 0x3fffffc)) + ((*(int *)((char *)t1 + 0x8) + j) & 255) * 8));
                v6 = ((*(int *)((char *)t1 + 0x8) + j) & 255) << 3;
                v7 = ((*(int *)((char *)t1 + 0x8) + j) >> 6) & 0x3fffffc;
                *(unsigned short *)((char *)this->Coords.Buffer + v5) = (int)(scaleMultiplier * *(float *)((char *)(*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + v7) + v6) + 0x4));
                j++;
                *(unsigned short *)((char *)this->Coords.Buffer + (v3 + 4)) = (int)(scaleMultiplier * *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + (((*(int *)((char *)t1 + 0x8) + j) >> 6) & 0x3fffffc)) + ((*(int *)((char *)t1 + 0x8) + j) & 255) * 8));
                v2 = v3 + 4 + 4;
                v8 = ((*(int *)((char *)t1 + 0x8) + j) & 255) << 3;
                v9 = ((*(int *)((char *)t1 + 0x8) + j) >> 6) & 0x3fffffc;
                this->Coords.Buffer[v4] = (int)(scaleMultiplier * *(float *)((char *)(*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + v9) + v8) + 0x4));
                v3 = v2;
                j++;
            }
            v10 = v1 << 1;
            v1 &= 1;
            if (v1) {
                int i1;
                unsigned int v11;
                int v12;
                int v13;
                for (i1 = 0; i1 < v1; i1++) {
                    v11 = (startIndex + 1) << 1;
                    startIndex += 2;
                    *(unsigned short *)((char *)this->Coords.Buffer + v3) = (int)(scaleMultiplier * *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + (((*(int *)((char *)t1 + 0x8) + j) >> 6) & 0x3fffffc)) + ((*(int *)((char *)t1 + 0x8) + j) & 255) * 8));
                    v2 = v3 + 4;
                    v12 = ((*(int *)((char *)t1 + 0x8) + j) & 255) << 3;
                    v13 = ((*(int *)((char *)t1 + 0x8) + j) >> 6) & 0x3fffffc;
                    *(unsigned short *)((char *)this->Coords.Buffer + v11) = (int)(scaleMultiplier * *(float *)((char *)(*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + v13) + v12) + 0x4));
                    j++;
                }
            }
        } else {
            int i2;
            unsigned int v14;
            int v15;
            int v16;
            for (i2 = 0; i2 < v1; i2++) {
                v14 = (startIndex + 1) << 1;
                startIndex += 2;
                *(unsigned short *)((char *)this->Coords.Buffer + v2) = (int)(scaleMultiplier * *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + (((*(int *)((char *)t1 + 0x8) + j) >> 6) & 0x3fffffc)) + ((*(int *)((char *)t1 + 0x8) + j) & 255) * 8));
                v2 += 4;
                v15 = ((*(int *)((char *)t1 + 0x8) + j) & 255) << 3;
                v16 = ((*(int *)((char *)t1 + 0x8) + j) >> 6) & 0x3fffffc;
                *(unsigned short *)((char *)this->Coords.Buffer + v14) = (int)(scaleMultiplier * *(float *)((char *)(*(int *)((char *)*(int *)((char *)*(int *)t1 + 0x14) + v16) + v15) + 0x4));
                j++;
            }
            v10 = v1 << 1;
        }
    } else {
        v10 = v1 << 1;
    }
    this->CoordCounts.push_back(v10);
}
#endif

// 0x804ECA10, size 0x1FAC, TODO: Display__15GFxCachedStrokeFR17GFxDisplayContextRC12GFxLineStyleRC9GMatrix2Dffbb
// 0x804EE9C0, size 0x60
#pragma dont_inline on
void emit_1(GPodVector<bool> *p) { p->GPodVector<bool>::~GPodVector(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804EEA20, size 0xB0
#pragma dont_inline on
void emit_2(GPodBVector<GTessellator::PathInfoType, 6> *p) { p->GPodBVector<GTessellator::PathInfoType, 6>::~GPodBVector(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804EEAD0, size 0xB0
#pragma dont_inline on
void emit_3(GPodBVector<GTessellator::EdgeType, 10> *p) { p->GPodBVector<GTessellator::EdgeType, 10>::~GPodBVector(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804EEB80, size 0xB0
#pragma dont_inline on
void emit_4(GPodBVector<GTessellator::MonoChainType, 6> *p) { p->GPodBVector<GTessellator::MonoChainType, 6>::~GPodBVector(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804EEC30, size 0xB0
#pragma dont_inline on
void emit_5(GPodBVector<unsigned int, 10> *p) { p->GPodBVector<unsigned int, 10>::~GPodBVector(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804EECE0, size 0x60
#pragma dont_inline on
void emit_6(GPodVector<GTessellator::MonoChainType *> *p) { p->GPodVector<GTessellator::MonoChainType *>::~GPodVector(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804EED40, size 0xB0
#pragma dont_inline on
void emit_7(GPodBVector<GTessellator::IntersectionType, 6> *p) { p->GPodBVector<GTessellator::IntersectionType, 6>::~GPodBVector(); }
#pragma dont_inline reset
void flush_7() {}

// 0x804EEDF0, size 0x60
#pragma dont_inline on
void emit_8(GPodVector<int> *p) { p->GPodVector<int>::~GPodVector(); }
#pragma dont_inline reset
void flush_8() {}

// 0x804EEE50, size 0xB0
#pragma dont_inline on
void emit_9(GPodBVector<GPointType, 10> *p) { p->GPodBVector<GPointType, 10>::~GPodBVector(); }
#pragma dont_inline reset
void flush_9() {}

// 0x804EEF00, size 0x60
#pragma dont_inline on
void emit_10(GPodVector<GTessellator::ScanChainType> *p) { p->GPodVector<GTessellator::ScanChainType>::~GPodVector(); }
#pragma dont_inline reset
void flush_10() {}

// 0x804EEF60, size 0xB0
#pragma dont_inline on
void emit_11(GPodBVector<GTessellator::BaseLineType, 4> *p) { p->GPodBVector<GTessellator::BaseLineType, 4>::~GPodBVector(); }
#pragma dont_inline reset
void flush_11() {}

// 0x804EF010, size 0xB0
#pragma dont_inline on
void emit_12(GPodBVector<GTessellator::PendingEndType, 6> *p) { p->GPodBVector<GTessellator::PendingEndType, 6>::~GPodBVector(); }
#pragma dont_inline reset
void flush_12() {}

// 0x804EF0C0, size 0xB0
#pragma dont_inline on
void emit_13(GPodBVector<GTessellator::MonotoneType, 6> *p) { p->GPodBVector<GTessellator::MonotoneType, 6>::~GPodBVector(); }
#pragma dont_inline reset
void flush_13() {}

// 0x804EF170, size 0xB0
#pragma dont_inline on
void emit_14(GPodBVector<GTessellator::MonoVertexType, 10> *p) { p->GPodBVector<GTessellator::MonoVertexType, 10>::~GPodBVector(); }
#pragma dont_inline reset
void flush_14() {}

// 0x804EF220, size 0xB0
#pragma dont_inline on
void emit_15(GPodBVector<GTessellator::TriangleType, 10> *p) { p->GPodBVector<GTessellator::TriangleType, 10>::~GPodBVector(); }
#pragma dont_inline reset
void flush_15() {}

// 0x804EF2D0, size 0xB0
#pragma dont_inline on
void emit_16(GPodBVector<unsigned int, 8> *p) { p->GPodBVector<unsigned int, 8>::~GPodBVector(); }
#pragma dont_inline reset
void flush_16() {}

// 0x804EF380, size 0x1C
#pragma dont_inline on
void emit_17(GPodBVector<GTessellator::TriangleType, 10> *p, unsigned int a0) { ::new (p) GPodBVector<GTessellator::TriangleType, 10>(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x804EF3A0, size 0x20
#pragma dont_inline on
void emit_18(GPodBVector<unsigned int, 8> *p) { ::new (p) GPodBVector<unsigned int, 8>(); }
#pragma dont_inline reset
void flush_18() {}

// 0x804EF3C0, size 0x1C
#pragma dont_inline on
void emit_19(GPodBVector<GTessellator::MonoVertexType, 10> *p, unsigned int a0) { ::new (p) GPodBVector<GTessellator::MonoVertexType, 10>(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x804EF3E0, size 0x20
#pragma dont_inline on
void emit_20(GPodBVector<GTessellator::MonotoneType, 6> *p) { ::new (p) GPodBVector<GTessellator::MonotoneType, 6>(); }
#pragma dont_inline reset
void flush_20() {}

// 0x804EF400, size 0x20
#pragma dont_inline on
void emit_21(GPodBVector<GTessellator::PendingEndType, 6> *p) { ::new (p) GPodBVector<GTessellator::PendingEndType, 6>(); }
#pragma dont_inline reset
void flush_21() {}

// 0x804EF420, size 0x20
#pragma dont_inline on
void emit_22(GPodBVector<GTessellator::BaseLineType, 4> *p) { ::new (p) GPodBVector<GTessellator::BaseLineType, 4>(); }
#pragma dont_inline reset
void flush_22() {}

// 0x804EF440, size 0x14
#pragma dont_inline on
void emit_23(GPodVector<GTessellator::ScanChainType> *p) { ::new (p) GPodVector<GTessellator::ScanChainType>(); }
#pragma dont_inline reset
void flush_23() {}

// 0x804EF460, size 0x4, line 47
GPointType::GPointType() {
}

// 0x804EF470, size 0x14
#pragma dont_inline on
void emit_24(GPodVector<int> *p) { ::new (p) GPodVector<int>(); }
#pragma dont_inline reset
void flush_24() {}

// 0x804EF490, size 0x20
#pragma dont_inline on
void emit_25(GPodBVector<GTessellator::IntersectionType, 6> *p) { ::new (p) GPodBVector<GTessellator::IntersectionType, 6>(); }
#pragma dont_inline reset
void flush_25() {}

// 0x804EF4B0, size 0x20
#pragma dont_inline on
void emit_26(GPodBVector<unsigned int, 10> *p) { ::new (p) GPodBVector<unsigned int, 10>(); }
#pragma dont_inline reset
void flush_26() {}

// 0x804EF4D0, size 0x14
#pragma dont_inline on
void emit_27(GPodVector<GTessellator::MonoChainType *> *p) { ::new (p) GPodVector<GTessellator::MonoChainType *>(); }
#pragma dont_inline reset
void flush_27() {}

// 0x804EF4F0, size 0x20
#pragma dont_inline on
void emit_28(GPodBVector<GTessellator::MonoChainType, 6> *p) { ::new (p) GPodBVector<GTessellator::MonoChainType, 6>(); }
#pragma dont_inline reset
void flush_28() {}

// 0x804EF510, size 0x1C
#pragma dont_inline on
void emit_29(GPodBVector<GTessellator::EdgeType, 10> *p, unsigned int a0) { ::new (p) GPodBVector<GTessellator::EdgeType, 10>(a0); }
#pragma dont_inline reset
void flush_29() {}

// 0x804EF530, size 0x20
#pragma dont_inline on
void emit_30(GPodBVector<GTessellator::PathInfoType, 6> *p) { ::new (p) GPodBVector<GTessellator::PathInfoType, 6>(); }
#pragma dont_inline reset
void flush_30() {}

// 0x804EF550, size 0x1C
#pragma dont_inline on
void emit_31(GPodBVector<GPointType, 10> *p, unsigned int a0) { ::new (p) GPodBVector<GPointType, 10>(a0); }
#pragma dont_inline reset
void flush_31() {}

// 0x804EF570, size 0x14
#pragma dont_inline on
void emit_32(GPodVector<bool> *p) { ::new (p) GPodVector<bool>(); }
#pragma dont_inline reset
void flush_32() {}

// 0x804EF590, size 0x14
#pragma dont_inline on
void emit_33(GPodVector<unsigned int> *p) { ::new (p) GPodVector<unsigned int>(); }
#pragma dont_inline reset
void flush_33() {}

// 0x804EF5B0, size 0x5C, TODO: BoundCheckPoint__15GFxCachedStrokeFP9GPoint<f>ff
#ifdef NON_MATCHING
// 0x804EF610, size 0xE8, line 1078. Compiles, but does not match the original code.
GFxMeshSet::GFxMeshSet(float screenPixelSize, float curveError, bool aaDisabled, bool optTriangles) : Vertices((GRenderer::VertexFormat)0, 0) {
    this->Meshes.Buffer = 0;
    this->Meshes.Size = 0;
    this->Meshes.BufferSize = 0;
    this->Strokes.Buffer = 0;
    this->Strokes.Size = 0;
    this->Strokes.BufferSize = 0;
    this->VerticesCache.pRenderer = 0;
    this->VerticesCache.hData = 0;
    this->Shapes.Buffer = 0;
    this->Shapes.Size = 0;
    this->Shapes.BufferSize = 0;
    this->ScreenPixelSize = screenPixelSize;
    this->PixelCurveError = curveError;
    this->ScaleMultiplier = 1.0f;
    this->ScaleMultiplierInv = 1.0f;
    this->EdgeAADisabled = aaDisabled;
    this->EdgeAA = false;
    this->EdgeAAFailed = false;
    this->AllowCxformAddAlpha = false;
    this->OptimizeTriangles = optTriangles;
}
#endif

// 0x804EF700, size 0x194
#pragma dont_inline on
void emit_34(std::garray<GFxCachedStroke> *p, unsigned long a0) { p->std::garray<GFxCachedStroke>::resize_impl(a0); }
#pragma dont_inline reset
void flush_34() {}

// 0x804EF8A0, size 0x68, TODO: __dt__Q23std64garray_base<15GFxCachedStroke,Q23std25garray<15GFxCachedStroke>>Fv
// 0x804EF910, size 0xD8, TODO: resize__Q23std64garray_base<15GFxCachedStroke,Q23std25garray<15GFxCachedStroke>>FUl
// 0x804EF9F0, size 0x10
#pragma dont_inline on
void emit_35(void *a0) { std::gconstruct<GFxCachedStroke>(a0); }
#pragma dont_inline reset
void flush_35() {}

// 0x804EFA00, size 0xCC
#pragma dont_inline on
void emit_36(std::garray_base<GFxCachedStroke, std::garray<GFxCachedStroke> > *p, unsigned long a0) { p->std::garray_base<GFxCachedStroke, std::garray<GFxCachedStroke> >::reserve(a0); }
#pragma dont_inline reset
void flush_36() {}

// 0x804EFAD0, size 0xC
#pragma dont_inline on
void emit_37(const std::garray_base<GFxCachedStroke, std::garray<GFxCachedStroke> > *p) { p->std::garray_base<GFxCachedStroke, std::garray<GFxCachedStroke> >::capacity(); }
#pragma dont_inline reset
void flush_37() {}

// 0x804EFAE0, size 0x68
#pragma dont_inline on
void emit_38(std::garray_base<GFxMesh, std::garray<GFxMesh> > *p) { p->std::garray_base<GFxMesh, std::garray<GFxMesh> >::~garray_base(); }
#pragma dont_inline reset
void flush_38() {}

// 0x804EFB50, size 0xD8
#pragma dont_inline on
void emit_39(std::garray_base<GFxMesh, std::garray<GFxMesh> > *p, unsigned long a0) { p->std::garray_base<GFxMesh, std::garray<GFxMesh> >::resize(a0); }
#pragma dont_inline reset
void flush_39() {}

// 0x804EFC30, size 0x3C
#pragma dont_inline on
void emit_40(void *a0) { std::gconstruct<GFxMesh>(a0); }
#pragma dont_inline reset
void flush_40() {}

// 0x804EFC70, size 0xCC
#pragma dont_inline on
void emit_41(std::garray_base<GFxMesh, std::garray<GFxMesh> > *p, unsigned long a0) { p->std::garray_base<GFxMesh, std::garray<GFxMesh> >::reserve(a0); }
#pragma dont_inline reset
void flush_41() {}

// 0x804EFD40, size 0xC
#pragma dont_inline on
void emit_42(const std::garray_base<GFxMesh, std::garray<GFxMesh> > *p) { p->std::garray_base<GFxMesh, std::garray<GFxMesh> >::capacity(); }
#pragma dont_inline reset
void flush_42() {}

// 0x804EFD50, size 0xE8, TODO: __dt__7GFxMeshFv
// 0x804EFE40, size 0x368, TODO: Display__10GFxMeshSetFR17GFxDisplayContextRC9GMatrix2DRCQ29GRenderer6CxformQ29GRenderer9BlendTypeRCQ23std22garray<12GFxFillStyle>RCQ23std22garray<1...
#ifdef NON_MATCHING
// 0x804F01B0, size 0x108, line 1186. Compiles, but does not match the original code.
void GFxMeshSet::SetShapeBounds(const GRect<float> &a0, float a1) {
    float maxf;
    float v1;
    if (a0.Bottom >= 0.0f) {
        v1 = a0.Bottom;
    } else {
        v1 = -a0.Bottom;
    }
    float v2;
    if (a0.Top >= 0.0f) {
        v2 = a0.Top;
    } else {
        v2 = -a0.Top;
    }
    float v3;
    if (v1 < v2) {
        v3 = v2;
    } else {
        v3 = v1;
    }
    float v4;
    if (a0.Right >= 0.0f) {
        v4 = a0.Right;
    } else {
        v4 = -a0.Right;
    }
    float v5;
    if (a0.Left >= 0.0f) {
        v5 = a0.Left;
    } else {
        v5 = -a0.Left;
    }
    float v6;
    if (v4 < v5) {
        v6 = v5;
    } else {
        v6 = v4;
    }
    float v7;
    if (v3 < v6) {
        v7 = v6;
    } else {
        v7 = v3;
    }
    if (v7 < 0.01f) {
        this->ScaleMultiplier = 1.0f;
    } else {
        float v8;
        if (50.0f + 2.0f * a1 + 20.0f < 2000.0f) {
            v8 = 2000.0f;
        } else {
            v8 = 50.0f + 2.0f * a1 + 20.0f;
        }
        maxf = v7 + v8;
        this->ScaleMultiplier = 32766.0f / maxf;
    }
    this->ScaleMultiplierInv = 1.0f / this->ScaleMultiplier;
}
#endif

// 0x804F02C0, size 0xE78, TODO: AddTesselatedShape__10GFxMeshSetFRC14GCompoundShapeRCQ23std22garray<12GFxFillStyle>R17GFxDisplayContext
// 0x804F1140, size 0x124, TODO: __dt__10GFxMeshSetFv
