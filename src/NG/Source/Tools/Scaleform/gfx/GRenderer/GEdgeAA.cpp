// GEdgeAA.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
namespace GAlg { template<class T0, class T1> void QuickSort(GPodVector<unsigned int> &, GEdgeAA::EdgeIdxLess, int); }
#ifdef NON_MATCHING
namespace GMath2D { template<class T0, class T1> float CalcPointToSegmentPos(const GEdgeAA::VertexType &, const GEdgeAA::VertexType &, const GEdgeAA::VertexType &); }
namespace GAlg { template<class T0> void ReverseContainer(GPodBVector<int, 6> &); }
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x805AA260, size 0x11C, line 37. Compiles, but does not match the original code.
static inline void AddVertex_l1(GEdgeAA *self, GEdgeAA::VertexType tv) {
    unsigned int t1 = self->Vertices.Size >> 6;
    if (t1 >= self->Vertices.NumBlocks) {
        if (t1 >= self->Vertices.MaxBlocks) {
            unsigned int t2 = (self->Vertices.MaxBlocks + self->Vertices.BlockPtrInc) << 2;
            void *t3 = GASValue::operator new(t2);
            if (self->Vertices.Blocks) {
                memcpy(t3, self->Vertices.Blocks, self->Vertices.NumBlocks << 2);
                if (self->Vertices.Blocks) {
                    GASValue::operator delete(self->Vertices.Blocks);
                }
            }
            self->Vertices.Blocks = (GEdgeAA::VertexType **)t3;
            self->Vertices.MaxBlocks += self->Vertices.BlockPtrInc;
        }
        self->Vertices.Blocks[t1] = (GEdgeAA::VertexType *)GASValue::operator new(768);
        self->Vertices.NumBlocks++;
    }
    self->Vertices.Blocks[t1][self->Vertices.Size & 63] = tv;
    self->Vertices.Size++;
}
void GEdgeAA::AddVertex(const GPointType &a0) {
    GEdgeAA::VertexType tv;
    tv.x = a0.x;
    tv.y = a0.y;
    tv.id = -1;
    AddVertex_l1(this, tv);
}
#endif

#ifdef NON_MATCHING
// 0x805AA380, size 0x414, line 47. Compiles, but does not match the original code.
void GEdgeAA::AddTriangle(unsigned int v1, unsigned int v2, unsigned int v3, unsigned int a3) {
    GEdgeAA::MeshTriType tri;
    tri.iniVer[0] = v1;
    tri.iniVer[1] = v2;
    tri.iniVer[2] = v3;
    tri.newVer[0] = v1;
    tri.newVer[1] = v2;
    tri.newVer[2] = v3;
    tri.startEdge = this->Edges.Size;
    tri.adjTri[2] = -1;
    tri.adjTri[1] = -1;
    tri.adjTri[0] = -1;
    tri.extVer[2] = -1;
    tri.extVer[1] = -1;
    tri.extVer[0] = -1;
    tri.edgeStat[2] = 0;
    tri.edgeStat[1] = 0;
    tri.edgeStat[0] = 0;
    tri.style = a3;
    unsigned int t1 = this->MeshTriangles.Size << 2;
    unsigned int t2 = this->Edges.Size >> 6;
    if (t2 >= this->Edges.NumBlocks) {
        if (t2 >= this->Edges.MaxBlocks) {
            unsigned int t3 = (this->Edges.MaxBlocks + this->Edges.BlockPtrInc) << 2;
            void *t4 = GASValue::operator new(t3);
            if (this->Edges.Blocks) {
                memcpy(t4, this->Edges.Blocks, this->Edges.NumBlocks << 2);
                if (this->Edges.Blocks) {
                    GASValue::operator delete(this->Edges.Blocks);
                }
            }
            this->Edges.Blocks = (EdgeType__v2 **)t4;
            this->Edges.MaxBlocks += this->Edges.BlockPtrInc;
        }
        this->Edges.Blocks[t2] = (EdgeType__v2 *)GASValue::operator new(768);
        this->Edges.NumBlocks++;
    }
    this->Edges.Blocks[t2][this->Edges.Size & 63].v1 = v1;
    this->Edges.Blocks[t2][this->Edges.Size & 63].v2 = v2;
    this->Edges.Blocks[t2][this->Edges.Size & 63].tri = t1;
    unsigned int t5 = this->Edges.Size;
    this->Edges.Size++;
    unsigned int t6 = this->Edges.Size >> 6;
    if (t6 >= this->Edges.NumBlocks) {
        if (t6 >= this->Edges.MaxBlocks) {
            unsigned int t7 = (this->Edges.MaxBlocks + this->Edges.BlockPtrInc) << 2;
            void *t8 = GASValue::operator new(t7);
            if (this->Edges.Blocks) {
                memcpy(t8, this->Edges.Blocks, this->Edges.NumBlocks << 2);
                if (this->Edges.Blocks) {
                    GASValue::operator delete(this->Edges.Blocks);
                }
            }
            this->Edges.Blocks = (EdgeType__v2 **)t8;
            this->Edges.MaxBlocks += this->Edges.BlockPtrInc;
        }
        this->Edges.Blocks[t6] = (EdgeType__v2 *)GASValue::operator new(768);
        this->Edges.NumBlocks++;
    }
    this->Edges.Blocks[t6][this->Edges.Size & 63].v1 = v2;
    this->Edges.Blocks[t6][this->Edges.Size & 63].v2 = v3;
    this->Edges.Blocks[t6][this->Edges.Size & 63].tri = t1 + 1;
    unsigned int t9 = this->Edges.Size;
    this->Edges.Size++;
    v2 = this->Edges.Size >> 6;
    if (v2 >= this->Edges.NumBlocks) {
        if (v2 >= this->Edges.MaxBlocks) {
            unsigned int t10 = (this->Edges.MaxBlocks + this->Edges.BlockPtrInc) << 2;
            void *t11 = GASValue::operator new(t10);
            if (this->Edges.Blocks) {
                memcpy(t11, this->Edges.Blocks, this->Edges.NumBlocks << 2);
                if (this->Edges.Blocks) {
                    GASValue::operator delete(this->Edges.Blocks);
                }
            }
            this->Edges.Blocks = (EdgeType__v2 **)t11;
            this->Edges.MaxBlocks += this->Edges.BlockPtrInc;
        }
        this->Edges.Blocks[v2] = (EdgeType__v2 *)GASValue::operator new(768);
        this->Edges.NumBlocks++;
    }
    this->Edges.Blocks[v2][this->Edges.Size & 63].v1 = v3;
    this->Edges.Blocks[v2][this->Edges.Size & 63].v2 = v1;
    this->Edges.Blocks[v2][this->Edges.Size & 63].tri = t1 + 2;
    this->Edges.Size++;
    v1 = this->MeshTriangles.Size >> 6;
    if (v1 >= this->MeshTriangles.NumBlocks) {
        if (v1 >= this->MeshTriangles.MaxBlocks) {
            unsigned int t12 = (this->MeshTriangles.MaxBlocks + this->MeshTriangles.BlockPtrInc) << 2;
            void *t13 = GASValue::operator new(t12);
            if (this->MeshTriangles.Blocks) {
                memcpy(t13, this->MeshTriangles.Blocks, this->MeshTriangles.NumBlocks << 2);
                if (this->MeshTriangles.Blocks) {
                    GASValue::operator delete(this->MeshTriangles.Blocks);
                }
            }
            this->MeshTriangles.Blocks = (GEdgeAA::MeshTriType **)t13;
            this->MeshTriangles.MaxBlocks += this->MeshTriangles.BlockPtrInc;
        }
        this->MeshTriangles.Blocks[v1] = (GEdgeAA::MeshTriType *)GASValue::operator new(3840);
        this->MeshTriangles.NumBlocks++;
    }
    ((GRange *)&this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63])->operator=(*(const GRange *)&tri);
    ((GRange *)&this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].iniVer[2])->operator=(*(const GRange *)&tri.iniVer[2]);
    ((GRange *)&this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].newVer[1])->operator=(*(const GRange *)&tri.newVer[1]);
    ((GRange *)&this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].startEdge)->operator=(*(const GRange *)&tri.startEdge);
    ((GRange *)&this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].adjTri[1])->operator=(*(const GRange *)&tri.adjTri[1]);
    ((GRange *)this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].extVer)->operator=(*(const GRange *)tri.extVer);
    this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].extVer[2] = tri.extVer[2];
    this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].edgeStat[0] = tri.edgeStat[0];
    this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].edgeStat[1] = tri.edgeStat[1];
    this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].edgeStat[2] = tri.edgeStat[2];
    this->MeshTriangles.Blocks[v1][this->MeshTriangles.Size & 63].style = tri.style;
    this->MeshTriangles.Size++;
}
#endif

// 0x805AA7A0, size 0x13C, line 88
void GEdgeAA::buildAdjacencyTable() {
    unsigned int t1 = this->Edges.Size;
    this->EdgeIdx.Size = 0;
    if (t1 > this->EdgeIdx.Capacity) {
        if (this->EdgeIdx.Array) {
            GASValue::operator delete(this-> EdgeIdx.Array);
        }
        this->EdgeIdx.Capacity = t1;
        void *v2;
        if (t1) {
            unsigned int t2 = t1 << 2;
            void *t3=GASValue::operator new(t2);
            v2 = t3;
        } else {
            v2 = 0;
        }
        this->EdgeIdx.Array = (unsigned int *)v2;
    }
    this->EdgeIdx.Size = t1;
    t1 = 0;
    for (; t1 < this->Edges.Size; t1++) {
        this->EdgeIdx.Array[t1] = t1;
    }
    GEdgeAA::EdgeIdxLess edgeLess(this->Vertices, this->Edges);
    GAlg::QuickSort<GPodVector<unsigned int>, GEdgeAA::EdgeIdxLess>(this->EdgeIdx, edgeLess, 0);
    unsigned int v3 = 0;
    for (; v3 < this->MeshTriangles.Size; v3++) {
        t1 = *(int *)((char *)this->MeshTriangles.Blocks + (v3 / 16 & 0xffffffc)) + (v3 & 63) * 60;
        int *t4 = (int *)((char *)t1 + 0x18);
        *(int *)((char *)t1 + 0x1c) = this->findAdjacentTriangle(*t4);
        *(int *)((char *)t1 + 0x20) = this->findAdjacentTriangle(*t4 + 1);
        *(int *)((char *)t1 + 0x24) = this->findAdjacentTriangle(*t4 + 2);
    }
}

// 0x805AA8E0, size 0x454, TODO: QuickSort<14GPodVector<Ui>,Q27GEdgeAA11EdgeIdxLess>__4GAlgFR14GPodVector<Ui>Q27GEdgeAA11EdgeIdxLessi_v
#ifdef NON_MATCHING
// 0x805AAD40, size 0x450, line 110. Compiles, but does not match the original code.
static inline int buildEdgesFan_l1(GEdgeAA *self, int v1) {
    int adj;
    adj = (v1 & 0xfffffffc) | (&GEdgeAA::VertexIdx[v1 & 3])[2];
    unsigned int t5 = self->FanEdges.Size >> 6;
    if (t5 >= self->FanEdges.NumBlocks) {
        if (t5 >= self->FanEdges.MaxBlocks) {
            unsigned int t6 = (self->FanEdges.MaxBlocks + self->FanEdges.BlockPtrInc) << 2;
            void *t7 = GASValue::operator new(t6);
            if (self->FanEdges.Blocks) {
                memcpy(t7, self->FanEdges.Blocks, self->FanEdges.NumBlocks << 2);
                if (self->FanEdges.Blocks) {
                    GASValue::operator delete(self->FanEdges.Blocks);
                }
            }
            self->FanEdges.Blocks = (int **)t7;
            self->FanEdges.MaxBlocks += self->FanEdges.BlockPtrInc;
        }
        self->FanEdges.Blocks[t5] = (int *)GASValue::operator new(256);
        self->FanEdges.NumBlocks++;
    }
    self->FanEdges.Blocks[t5][self->FanEdges.Size & 63] = adj;
    self->FanEdges.Size++;
    return adj;
}
static inline void buildEdgesFan_l2(GEdgeAA *self, int t8) {
    unsigned int t9 = self->FanEdges.Size >> 6;
    if (t9 >= self->FanEdges.NumBlocks) {
        if (t9 >= self->FanEdges.MaxBlocks) {
            unsigned int t10 = (self->FanEdges.MaxBlocks + self->FanEdges.BlockPtrInc) << 2;
            void *t11 = GASValue::operator new(t10);
            if (self->FanEdges.Blocks) {
                memcpy(t11, self->FanEdges.Blocks, self->FanEdges.NumBlocks << 2);
                if (self->FanEdges.Blocks) {
                    GASValue::operator delete(self->FanEdges.Blocks);
                }
            }
            self->FanEdges.Blocks = (int **)t11;
            self->FanEdges.MaxBlocks += self->FanEdges.BlockPtrInc;
        }
        self->FanEdges.Blocks[t9] = (int *)GASValue::operator new(256);
        self->FanEdges.NumBlocks++;
    }
    self->FanEdges.Blocks[t9][self->FanEdges.Size & 63] = t8;
    unsigned int t12 = self->FanEdges.Size;
    self->FanEdges.Size++;
}
bool GEdgeAA::buildEdgesFan(unsigned int a0) {
    int adjStart;
    adjStart = a0;
    int adj;
    int v1 = adjStart;
    bool cyclic = false;
    int lastEdge = 0x7fffffff;
    unsigned int lastIdx = 0;
    this->FanEdges.Size = cyclic;
    bool v2 = cyclic;
    while (true) {
        unsigned int t1 = this->FanEdges.Size >> 6;
        if (t1 >= this->FanEdges.NumBlocks) {
            if (t1 >= this->FanEdges.MaxBlocks) {
                unsigned int t2 = (this->FanEdges.MaxBlocks + this->FanEdges.BlockPtrInc) << 2;
                void *t3 = GASValue::operator new(t2);
                if (this->FanEdges.Blocks) {
                    memcpy(t3, this->FanEdges.Blocks, this->FanEdges.NumBlocks << 2);
                    if (this->FanEdges.Blocks) {
                        GASValue::operator delete(this->FanEdges.Blocks);
                    }
                }
                this->FanEdges.Blocks = (int **)t3;
                this->FanEdges.MaxBlocks += this->FanEdges.BlockPtrInc;
            }
            this->FanEdges.Blocks[t1] = (int *)GASValue::operator new(256);
            this->FanEdges.NumBlocks++;
        }
        this->FanEdges.Blocks[t1][this->FanEdges.Size & 63] = v1;
        unsigned int t4 = this->FanEdges.Size;
        this->FanEdges.Size++;
        adj = buildEdgesFan_l1(this, v1);
        if (v1 == lastEdge || adj == lastEdge) {
            this->FanEdges.Size = 0;
            return true;
        }
        v1 = *(int *)((char *)(((adj & 3) << 2) + (*(int *)((char *)this->MeshTriangles.Blocks + (((adj >> 2) >> 4) & 0xffffffc)) + ((adj >> 2) & 63) * 60)) + 0x1c);
        if (v1 == adjStart) {
            cyclic = true;
            v2 = cyclic;
            break;
        }
        if (v1 < 0) {
            break;
        }
        int v3 = (lastIdx >> 4) & 0xffffffc;
        int v4 = (lastIdx & 63) << 2;
        lastIdx++;
        lastEdge = *(int *)((char *)*(int *)((char *)this->FanEdges.Blocks + v3) + v4);
    }
    GAlg::ReverseContainer<GPodBVector<int, 6> >(this->FanEdges);
    if (v2) {
        return true;
    }
    while (true) {
        int t8 = *(int *)((char *)(((adjStart & 3) << 2) + (*(int *)((char *)this->MeshTriangles.Blocks + (((adjStart >> 2) >> 4) & 0xffffffc)) + ((adjStart >> 2) & 63) * 60)) + 0x1c);
        if (t8 < 0) {
            break;
        }
        buildEdgesFan_l2(this, t8);
        unsigned int t13 = (&GEdgeAA::VertexIdx[t8 & 3])[1];
        int v5 = t8;
        adjStart = (t8 & 0xfffffffc) | t13;
        unsigned int t14 = this->FanEdges.Size >> 6;
        if (t14 >= this->FanEdges.NumBlocks) {
            if (t14 >= this->FanEdges.MaxBlocks) {
                unsigned int t15 = (this->FanEdges.MaxBlocks + this->FanEdges.BlockPtrInc) << 2;
                void *t16 = GASValue::operator new(t15);
                if (this->FanEdges.Blocks) {
                    memcpy(t16, this->FanEdges.Blocks, this->FanEdges.NumBlocks << 2);
                    if (this->FanEdges.Blocks) {
                        GASValue::operator delete(this->FanEdges.Blocks);
                    }
                }
                this->FanEdges.Blocks = (int **)t16;
                this->FanEdges.MaxBlocks += this->FanEdges.BlockPtrInc;
            }
            this->FanEdges.Blocks[t14] = (int *)GASValue::operator new(256);
            this->FanEdges.NumBlocks++;
        }
        this->FanEdges.Blocks[t14][this->FanEdges.Size & 63] = adjStart;
        this->FanEdges.Size++;
        if (v5 == lastEdge || adjStart == lastEdge) {
            this->FanEdges.Size = 0;
            return true;
        }
        int v6 = (lastIdx >> 4) & 0xffffffc;
        int v7 = (lastIdx & 63) << 2;
        lastIdx++;
        lastEdge = *(int *)((char *)*(int *)((char *)this->FanEdges.Blocks + v6) + v7);
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x805AB190, size 0x50, line 996. Compiles, but does not match the original code.
template<> void GAlg::ReverseContainer<GPodBVector<int, 6> >(GPodBVector<int, 6> &a0) {
    unsigned int t1 = a0.Size - 1;
    int to = t1;
    int from = 0;
    while (from < to) {
        int t2 = *(int *)((char *)a0.Blocks + ((to >> 4) & 0xffffffc));
        int t3 = *(int *)((char *)*(int *)((char *)a0.Blocks + ((from >> 4) & 0xffffffc)) + (from & 63) * 4);
        *(int *)((char *)*(int *)((char *)a0.Blocks + ((from >> 4) & 0xffffffc)) + (from & 63) * 4) = *(int *)((char *)t2 + (to & 63) * 4);
        *(int *)((char *)t2 + (to & 63) * 4) = t3;
        to--;
        from++;
    }
}
#endif

// 0x805AB1E0, size 0x4A0, TODO: calcIntersectionPoint__7GEdgeAACFffUiUiPfPf
// 0x805AB680, size 0xD0, TODO: findAdjacentTriangle__7GEdgeAACFUi
// 0x805AB750, size 0xA0, TODO: LowerBound<14GPodVector<Ui>,Q27GEdgeAA8EdgeType,Q27GEdgeAA8EdgeLess>__4GAlgFRC14GPodVector<Ui>RCQ27GEdgeAA8EdgeTypeQ27GEdgeAA8EdgeLess_Ui
// 0x805AB7F0, size 0x15F8, TODO: ProcessEdges__7GEdgeAAFfQ27GEdgeAA9AA_Method
// 0x805ACDF0, size 0x584, TODO: ShrinkTriangle<Q27GEdgeAA10VertexType>__7GMath2DFPQ27GEdgeAA10VertexTypePQ27GEdgeAA10VertexTypePQ27GEdgeAA10VertexTypeff_b
#ifdef NON_MATCHING
// 0x805AD380, size 0x5C, line 324. Compiles, but does not match the original code.
template<> float GMath2D::CalcPointToSegmentPos<GEdgeAA::VertexType, GEdgeAA::VertexType>(const GEdgeAA::VertexType &a0, const GEdgeAA::VertexType &a1, const GEdgeAA::VertexType &a2) {
    float t1 = a0.x;
    float t2 = a1.x - t1;
    float t3 = a0.y;
    float t4 = a1.y - t3;
    float t5 = a2.y;
    float t6 = a2.x;
    if (0.0f == t2) {
        if (0.0f == t4) {
            return 0.0f;
        }
        return (t2 * (t6 - t1) + t4 * (t5 - t3)) / (t2 * t2 + t4 * t4);
    }
    return (t2 * (t6 - t1) + t4 * (t5 - t3)) / (t2 * t2 + t4 * t4);
}
#endif

// 0x805AD3E0, size 0x140, TODO: SortTrianglesByStyle__7GEdgeAAFv
// 0x805AD520, size 0x9D0, TODO: QuickSort<39GPodBVector<Q27GEdgeAA12TriangleType,6>,Q27GEdgeAA12TriangleLess>__4GAlgFR39GPodBVector<Q27GEdgeAA12TriangleType,6>Q27GEdgeAA12Triangle...
