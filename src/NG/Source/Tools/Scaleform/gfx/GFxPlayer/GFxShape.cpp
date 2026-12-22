// GFxShape.cpp
#define UNIT_GFxShape
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"

// 0x80532C90, size 0x18, line 61
// TODO: GFxPathAllocator::GFxPathAllocator(unsigned int)

// 0x80532CB0, size 0x74, line 66
// TODO: GFxPathAllocator::~GFxPathAllocator()
//   locals: unk::Page *pcurPage; unk::Page *pnextPage

// 0x80532D30, size 0x18C, line 80
// TODO: unsigned char * GFxPathAllocator::AllocPath(unsigned int, unsigned int, unsigned int)
//   locals: unsigned int freeBytes; unsigned int size; unsigned int sizeForCurrentPage; unsigned int delta; unsigned int d
//           elta2; unsigned char *ptr; unk::Page *pnewPage; unsigned int pageSize

// 0x80532EC0, size 0x40, line 165
// TODO: GFxPathPacker::GFxPathPacker()

// 0x80532F00, size 0x38, line 170
void GFxPathPacker::Reset() {
    this->Line = 0;
    this->Fill1 = 0;
    this->Fill0 = 0;
    this->Ey = 0;
    this->Ex = 0;
    this->Ay = 0;
    this->Ax = 0;
    this->EdgesIndex = 0;
    this->CurvesNum = 0;
    this->LinesNum = 0;
    this->EdgesNumBits = 0;
    this->NewShape = false;
}

// 0x80532F40, size 0x7B4, line 239
// TODO: void GFxPathPacker::Pack(GFxPathAllocator *, GFxPathsInfo *)
//   locals: unsigned int fillNumBits; unsigned char *pbuf; unsigned char mask; unsigned char i; short *pbuf16; unsigned ch
//           ar edgesTypes; unsigned char flags; unsigned int bufIndex; unsigned int edgesSizeFactor; unsigned int bytesToA
//           llocate; unsigned int pathSizeFactor; long *pbuf32; unsigned int mask; unsigned int i; short *pedgeInfo; long 
//           *pedgeInfo

#ifdef NON_MATCHING
// 0x80533700, size 0x308, line 479. Compiles, but does not match the original code.
void GFxPathPacker::SetMoveTo(int a0, int a1, unsigned int a2) {
    unsigned char t1 = this->EdgesNumBits;
    this->Ex = a0;
    this->Ax = a0;
    this->Ey = a1;
    this->Ay = a1;
    if (a2 > t1) {
        this->EdgesNumBits = a2;
        return;
    } else {
        if (a2) {
            return;
        }
        int v1;
        if (!a1) {
            v1 = 0;
        } else {
            int t2 = a1 >> 31;
            v1 = ((t2 ^ a1) - t2) << 1;
        }
        int v2;
        if (!a0) {
            v2 = 0;
        } else {
            int t3 = a0 >> 31;
            v2 = ((t3 ^ a0) - t3) << 1;
        }
        int t4 = v2 | v1;
        int v34;
        if (t4 < 32768) {
            int v18;
            if (t4 < 128) {
                int v10;
                if (t4 < 8) {
                    int v6;
                    if (t4 != 1) {
                        int v5;
                        if (t4 < 1) {
                            int v3;
                            if (t4 < 0) {
                                v3 = 32;
                            } else {
                                v3 = 0;
                            }
                            v5 = v3;
                        } else {
                            int v4;
                            if (t4 < 4) {
                                v4 = 2;
                            } else {
                                v4 = 3;
                            }
                            v5 = v4;
                        }
                        v6 = v5;
                    } else {
                        v6 = 1;
                    }
                    v10 = v6;
                } else {
                    int v9;
                    if (t4 < 32) {
                        int v7;
                        if (t4 < 16) {
                            v7 = 4;
                        } else {
                            v7 = 5;
                        }
                        v9 = v7;
                    } else {
                        int v8;
                        if (t4 < 64) {
                            v8 = 6;
                        } else {
                            v8 = 7;
                        }
                        v9 = v8;
                    }
                    v10 = v9;
                }
                v18 = v10;
            } else {
                int v17;
                if (t4 < 2048) {
                    int v13;
                    if (t4 < 512) {
                        int v11;
                        if (t4 < 256) {
                            v11 = 8;
                        } else {
                            v11 = 9;
                        }
                        v13 = v11;
                    } else {
                        int v12;
                        if (t4 < 1024) {
                            v12 = 10;
                        } else {
                            v12 = 11;
                        }
                        v13 = v12;
                    }
                    v17 = v13;
                } else {
                    int v16;
                    if (t4 < 8192) {
                        int v14;
                        if (t4 < 4096) {
                            v14 = 12;
                        } else {
                            v14 = 13;
                        }
                        v16 = v14;
                    } else {
                        int v15;
                        if (t4 < 16384) {
                            v15 = 14;
                        } else {
                            v15 = 15;
                        }
                        v16 = v15;
                    }
                    v17 = v16;
                }
                v18 = v17;
            }
            v34 = v18;
        } else {
            int v33;
            if (t4 < 0x800000) {
                int v25;
                if (t4 < 0x80000) {
                    int v21;
                    if (t4 < 0x20000) {
                        int v19;
                        if (t4 < 0x10000) {
                            v19 = 16;
                        } else {
                            v19 = 17;
                        }
                        v21 = v19;
                    } else {
                        int v20;
                        if (t4 < 0x40000) {
                            v20 = 18;
                        } else {
                            v20 = 19;
                        }
                        v21 = v20;
                    }
                    v25 = v21;
                } else {
                    int v24;
                    if (t4 < 0x200000) {
                        int v22;
                        if (t4 < 0x100000) {
                            v22 = 20;
                        } else {
                            v22 = 21;
                        }
                        v24 = v22;
                    } else {
                        int v23;
                        if (t4 < 0x400000) {
                            v23 = 22;
                        } else {
                            v23 = 23;
                        }
                        v24 = v23;
                    }
                    v25 = v24;
                }
                v33 = v25;
            } else {
                int v32;
                if (t4 < 0x8000000) {
                    int v28;
                    if (t4 < 0x2000000) {
                        int v26;
                        if (t4 < 0x1000000) {
                            v26 = 24;
                        } else {
                            v26 = 25;
                        }
                        v28 = v26;
                    } else {
                        int v27;
                        if (t4 < 0x4000000) {
                            v27 = 26;
                        } else {
                            v27 = 27;
                        }
                        v28 = v27;
                    }
                    v32 = v28;
                } else {
                    int v31;
                    if (t4 < 0x20000000) {
                        int v29;
                        if (t4 < 0x10000000) {
                            v29 = 28;
                        } else {
                            v29 = 29;
                        }
                        v31 = v29;
                    } else {
                        int v30;
                        if (t4 < 0x40000000) {
                            v30 = 30;
                        } else {
                            v30 = 31;
                        }
                        v31 = v30;
                    }
                    v32 = v31;
                }
                v33 = v32;
            }
            v34 = v33;
        }
        unsigned char t5 = (unsigned char)v34;
        unsigned char v35;
        if (t1 < t5) {
            v35 = t5;
        } else {
            v35 = t1;
        }
        this->EdgesNumBits = v35;
        return;
    }
}
#endif

// 0x80533A10, size 0x4F8, line 525
// TODO: void GFxPathPacker::LineToAbs(int, int)

// 0x80533F10, size 0x550, line 530
// TODO: void GFxPathPacker::CurveToAbs(int, int, int, int)

// 0x80534460, size 0x518, line 535
// TODO: void GFxPathPacker::ClosePath()

// 0x80534980, size 0xCC, line 548
// TODO: GFxShapeCharacterDef::GFxShapeCharacterDef(unsigned int)

#ifdef NON_MATCHING
// 0x80534A50, size 0x228, line 564. Compiles, but does not match the original code.
GFxShapeCharacterDef::~GFxShapeCharacterDef() {
}
#endif

// 0x80534C80, size 0xC4, line 569
// TODO: void GFxShapeCharacterDef::ResetCache()
//   locals: unsigned int i

// 0x80534D50, size 0x130C, line 581
// TODO: void GFxShapeCharacterDef::SetToImage(GFxImageResource *, bool)
//   locals: int iw; int ih; float width; float height; GFxPathPacker currentPath

// 0x80536060, size 0x2A0, line 625
// TODO: void GFx_ReadFillStyles(std::garray<GFxFillStyle> *, GFxLoadProcess *, GFxTagType)
//   locals: unsigned int fillStyleCount; unsigned int baseIndex; unsigned int i

// 0x80536300, size 0x1E40, line 679
// TODO: void GFxShapeCharacterDef::Read(GFxLoadProcess *, GFxTagType, bool)
//   locals: float sfactor; int NumFillBits; int NumLineBits; int FillBase; int LineBase; int moveX; int moveY; int numMove
//           Bits; GFxPathPacker CurrentPath; unsigned long i; unsigned long n; int TypeFlag; int flags; int style; int Edg
//           eFlag; int ay; int ax; int cy; int cx; unsigned int numbits; int dy; int dx; int LineFlag; int VertFlag

// 0x80538220, size 0x144, line 954
// TODO: void GFxShapeCharacterDef::Display(GFxDisplayContext &, GFxCharacter *)
//   locals: GMatrix2D mat; GRenderer::Cxform cx; GRenderer::BlendType blend; GRect<float> tbounds

// 0x80538370, size 0x4B0, line 980
// TODO: void GFxShapeCharacterDef::Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &, GRenderer::BlendType, bool, const std::garray<GFxFillStyle> &, const std::garray<GFxLineStyle> &) const
//   locals: float maxScale; float screenPixelSize; float curveError; bool cxformHasAddAlpha; bool useEdgeAA; unsigned long
//            i; GFxMeshSet *pcandidate

// 0x80538820, size 0x1B0, line 1093
// TODO: GFxShapeCharacterDef::EdgesIterator::EdgesIterator(const GFxShapeCharacterDef::PathsIterator &)
//   locals: unsigned char flags; unsigned char pathSizeType; unsigned int vertexSFactor

// 0x805389D0, size 0x33C, line 1161
// TODO: void GFxShapeCharacterDef::EdgesIterator::GetEdge(GFxShapeCharacterDef::EdgesIterator::Edge *, bool)
//   locals: bool curve; long ay; long ax; long cy; long cx

// 0x80538D10, size 0x1A0, line 1242
// TODO: void GFxShapeCharacterDef::EdgesIterator::GetPlainEdge(GFxShapeCharacterDef::EdgesIterator::PlainEdge *)
//   locals: long *p

#ifdef NON_MATCHING
// 0x80538EB0, size 0x58, line 1296. Compiles, but does not match the original code.
GFxShapeCharacterDef::PathsIterator::PathsIterator(const GFxShapeCharacterDef *a0) {
    this->CurPathsPtr = a0->Paths.pPaths;
    this->Paths.pPaths = a0->Paths.pPaths;
    this->Paths.PathsCount = a0->Paths.PathsCount;
    this->Paths.ShapesCount = a0->Paths.ShapesCount;
    this->Paths.PathsPageOffset = a0->Paths.PathsPageOffset;
    this->CurIndex = 0;
    this->Count = a0->Paths.PathsCount;
    float v1;
    if (a0->Flags & 2) {
        v1 = 0.05f;
    } else {
        v1 = 1.0f;
    }
    this->Sfactor = v1;
}
#endif

// 0x80538F10, size 0x90, line 1324
// TODO: void GFxShapeCharacterDef::PathsIterator::GetStyles(unsigned int *, unsigned int *, unsigned int *) const
//   locals: unsigned char flags; unsigned char *ptr; unsigned short *ptr16; unsigned long *ptr32

// 0x80538FA0, size 0x3C, line 1356
void GFxShapeCharacterDef::PathsIterator::AdvanceBy(const GFxShapeCharacterDef::EdgesIterator &a0) {
    if (a0.EdgeIndex < a0.EdgesCount) {
        return;
    }
    short *v1;
    if (a0.pVertices16) {
        v1 = a0.pVertices16;
    } else {
        v1 = (short *)a0.pVertices32;
    }
    unsigned int t1 = this->CurIndex;
    this->CurPathsPtr = (unsigned char *)v1;
    this->CurIndex = t1 + 1;
    this->CheckPage();
}

// 0x80538FE0, size 0x60, line 1366
// TODO: void GFxShapeCharacterDef::PathsIterator::CheckPage()

// 0x80539040, size 0x180, line 1380
// TODO: void GFxShapeCharacterDef::PathsIterator::SkipComplex()
//   locals: unsigned long edgesCount; unsigned long curEdgesInfo; unsigned long curEdgesInfoMask; unsigned char flags; sho
//           rt *pvertices16; long *pvertices32; unsigned char pathSizeType; unsigned int vertexSFactor; unsigned int i

// 0x805391C0, size 0x32C, line 1484
// TODO: void GFxShapeCharacterDef::MakeCompoundShape(GCompoundShape *, float) const
//   locals: GFxShapeCharacterDef::PathsIterator it

// 0x805394F0, size 0x384, line 1595
// TODO: unsigned long GFxShapeCharacterDef::ComputeGeometryHash() const
//   locals: unsigned long crc; GFxShapeCharacterDef::PathsIterator pit; unsigned int numEdges; GFxShapeCharacterDef::Edges
//           Iterator eit; GFxShapeCharacterDef::EdgesIterator::PlainEdge edge

// 0x80539880, size 0x2AC, line 1619
// TODO: bool GFxShapeCharacterDef::IsEqualGeometry(const GFxShapeCharacterDef &) const
//   locals: GFxShapeCharacterDef::PathsIterator pit1; GFxShapeCharacterDef::PathsIterator pit2; GFxShapeCharacterDef::Edge
//           sIterator::PlainEdge edge2; GFxShapeCharacterDef::EdgesIterator::PlainEdge edge1; GFxShapeCharacterDef::EdgesI
//           terator eit2; GFxShapeCharacterDef::EdgesIterator eit1

// 0x80539B30, size 0x560, line 1692
// TODO: void GFxShapeCharacterDef::Tesselate(GFxCompoundShapeAcceptor *, float, GFxDisplayContext &) const
//   locals: GCompoundShape cs; GFxShapeCharacterDef::PathsIterator it

// 0x8053A090, size 0x508, line 1791
// TODO: bool GFxShapeCharacterDef::PointInShape(const GCompoundShape &, float, float) const
//   locals: GStroker stroker; GCompoundShape strokeShape; unsigned int i

// 0x8053A5A0, size 0xDF4, line 1823
// TODO: bool GFxShapeCharacterDef::PointTestLocal(const GPoint<float> &, bool, const GFxPointTestCacheProvider *) const
//   locals: GRect<float> b2; bool result; unsigned int ishape; GPoint<float> &lht; GFxShapeCharacterDef::PathsIterator it;
//            GCompoundShape cs; unsigned int i

// 0x8053B3A0, size 0x24, line 1961
// TODO: GFxShapeCharacterDef::GetBoundsLocal() const

// 0x8053B3D0, size 0x564, line 1969
// TODO: void GFxShapeCharacterDef::ComputeBound(GRect<float> *) const
//   locals: GFxShapeCharacterDef::PathsIterator it; float ay; float ax; GFxShapeCharacterDef::EdgesIterator edgesIt; unk::
//           Edge edge; float y; float x; float t

