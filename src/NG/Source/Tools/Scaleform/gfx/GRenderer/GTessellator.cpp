// GTessellator.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
namespace GAlg { template<class T0, class T1, class T2> unsigned int UpperBound(const GPodVector<GTessellator::MonoChainType *> &, GTessellator::MonoChainType *const &, bool (*)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *)); }
extern "C" void *memcpy(void *, const void *, unsigned long);
#ifdef NON_MATCHING
namespace GAlg { template<class T0, class T1> void QuickSort(GPodVector<GTessellator::MonoChainType *> &, bool (*)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *), int); }
extern "C" void *memset(void *, int, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

#ifdef NON_MATCHING
// 0x805BDBC0, size 0x37C, line 93. Compiles, but does not match the original code.
void GTessellator::SetStyleVisibility(unsigned int style, bool visible) {
    unsigned int t1 = this->VisibleStyles.Size;
    if (style >= t1) {
        unsigned int t2 = this->VisibleStyles.Capacity;
        if (style >= t2) {
            GPodVector<bool> t;
            ((GRange *)&t)->operator=(*(const GRange *)&this->VisibleStyles);
            void *v1;
            if ((int)t2) {
                v1 = GASValue::operator new(t2);
            } else {
                v1 = 0;
            }
            t.Array = (bool *)v1;
            if ((int)t.Size) {
                memcpy(v1, this->VisibleStyles.Array, t.Size);
            }
            this->VisibleStyles.Size = 0;
            if (style + 1 > this->VisibleStyles.Capacity) {
                if (this->VisibleStyles.Array) {
                    GASValue::operator delete(this->VisibleStyles.Array);
                }
                this->VisibleStyles.Capacity = style + 33;
                void *v2;
                if (style + 33) {
                    v2 = GASValue::operator new(style + 33);
                } else {
                    v2 = 0;
                }
                this->VisibleStyles.Array = (bool *)v2;
            }
            unsigned int v3 = t.Size;
            bool *v4 = t.Array;
            if (v3 > 0) {
                if (v3 >> 3) {
                    unsigned int i;
                    bool v5;
                    for (i = 0; i < v3 >> 3; i++) {
                        unsigned int t3 = this->VisibleStyles.Size;
                        this->VisibleStyles.add(*v4);
                        this->VisibleStyles.Array[t3 + 1] = v4[1];
                        this->VisibleStyles.Size = t3 + 1 + 1;
                        this->VisibleStyles.Array[t3 + 1 + 1] = v4[2];
                        this->VisibleStyles.Size = t3 + 1 + 1 + 1;
                        this->VisibleStyles.Array[t3 + 1 + 1 + 1] = v4[3];
                        this->VisibleStyles.Size = t3 + 1 + 1 + 1 + 1;
                        this->VisibleStyles.Array[t3 + 1 + 1 + 1 + 1] = v4[4];
                        this->VisibleStyles.Size = t3 + 1 + 1 + 1 + 1 + 1;
                        this->VisibleStyles.Array[t3 + 1 + 1 + 1 + 1 + 1] = v4[5];
                        this->VisibleStyles.Size = t3 + 1 + 1 + 1 + 1 + 1 + 1;
                        this->VisibleStyles.Array[t3 + 1 + 1 + 1 + 1 + 1 + 1] = v4[6];
                        this->VisibleStyles.Size = t3 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                        v5 = v4[7];
                        v4 += 8;
                        this->VisibleStyles.Array[t3 + 1 + 1 + 1 + 1 + 1 + 1 + 1] = v5;
                        this->VisibleStyles.Size = t3 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                    }
                    v3 &= 7;
                    if (v3) {
                        int i1;
                        bool v6;
                        for (i1 = 0; i1 < (int)v3; i1++) {
                            v6 = *v4;
                            v4++;
                            this->VisibleStyles.add(v6);
                        }
                    }
                } else {
                    int i2;
                    bool v7;
                    for (i2 = 0; i2 < (int)v3; i2++) {
                        v7 = *v4;
                        v4++;
                        this->VisibleStyles.add(v7);
                    }
                }
            }
            if (t.Array) {
                GASValue::operator delete(t.Array);
            }
        }
        unsigned int t4 = this->VisibleStyles.Size;
        if (t4 <= style) {
            unsigned int v11;
            if (style - t4 + 1 > 8) {
                int v8 = 0;
                int v9 = 0;
                int v10 = 0;
                if (t4 <= style && style < -1) {
                    v10 = 1;
                }
                if (v10 && style - this->VisibleStyles.Size + 1 >= 1) {
                    v9 = 1;
                }
                if (v9 && style - this->VisibleStyles.Size <= style - this->VisibleStyles.Size + 1) {
                    v8 = 1;
                }
                if (v8 && t4 <= style - 8) {
                    v11 = t4;
                    int i3;
                    for (i3 = 0; i3 < (int)((style - 8 + 8 - t4) >> 3); i3++) {
                        unsigned int t5 = this->VisibleStyles.Size;
                        this->VisibleStyles.Array[t5] = "\001"[0];
                        this->VisibleStyles.Size++;
                        this->VisibleStyles.Array[this->VisibleStyles.Size] = "\001"[0];
                        this->VisibleStyles.Size = this->VisibleStyles.Size + 1;
                        this->VisibleStyles.Array[this->VisibleStyles.Size + 1] = "\001"[0];
                        this->VisibleStyles.Size = this->VisibleStyles.Size + 1 + 1;
                        this->VisibleStyles.Array[this->VisibleStyles.Size + 1 + 1] = "\001"[0];
                        this->VisibleStyles.Size = this->VisibleStyles.Size + 1 + 1 + 1;
                        this->VisibleStyles.Array[this->VisibleStyles.Size + 1 + 1 + 1] = "\001"[0];
                        this->VisibleStyles.Size = this->VisibleStyles.Size + 1 + 1 + 1 + 1;
                        this->VisibleStyles.Array[this->VisibleStyles.Size + 1 + 1 + 1 + 1] = "\001"[0];
                        this->VisibleStyles.Size = this->VisibleStyles.Size + 1 + 1 + 1 + 1 + 1;
                        this->VisibleStyles.Array[this->VisibleStyles.Size + 1 + 1 + 1 + 1 + 1] = "\001"[0];
                        this->VisibleStyles.Size = this->VisibleStyles.Size + 1 + 1 + 1 + 1 + 1 + 1;
                        this->VisibleStyles.Array[this->VisibleStyles.Size + 1 + 1 + 1 + 1 + 1 + 1] = "\001"[0];
                        this->VisibleStyles.Size = this->VisibleStyles.Size + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                        v11 += 8;
                    }
                } else {
                    v11 = t4;
                }
            } else {
                v11 = t4;
            }
            unsigned int i4;
            for (i4 = 0; i4 < style + 1 - v11; i4++) {
                this->VisibleStyles.Array[this->VisibleStyles.Size] = "\001"[0];
                this->VisibleStyles.Size++;
            }
        }
    }
    this->VisibleStyles.Array[style] = visible;
    if (!(int)t1 && (int)style) {
        *this->VisibleStyles.Array = false;
    }
}
#endif

#ifdef NON_MATCHING
// 0x805BDF40, size 0x344, line 122. Compiles, but does not match the original code.
void GTessellator::buildEdgeList(unsigned int start, unsigned int numEdges, int step, unsigned int leftStyle, unsigned int rightStyle) {
    unsigned int t1 = this->Edges.Size;
    GTessellator::EdgeType e;
    unsigned int i;
    i = 0;
    for (; i < numEdges; i++) {
        e.lower = start;
        start += step;
        e.upper = start;
        int t2 = *(int *)((char *)this->Vertices.Blocks + ((e.lower >> 8) & 0xfffffc));
        int t3 = *(int *)((char *)this->Vertices.Blocks + ((start >> 8) & 0xfffffc)) + ((start & 1023) << 3);
        e.slope = *(float *)t3 - *(float *)((char *)t2 + (e.lower & 1023) * 8) / (*(float *)((char *)t3 + 0x4) - *(float *)((char *)(t2 + ((e.lower & 1023) << 3)) + 0x4));
        e.next = 0;
        unsigned int t7 = this->Edges.Size >> 10;
        if (t7 >= this->Edges.NumBlocks) {
            if (t7 >= this->Edges.MaxBlocks) {
                unsigned int t8 = (this->Edges.MaxBlocks + this->Edges.BlockPtrInc) << 2;
                void *t9 = GMemory::Alloc(t8);
                if (this->Edges.Blocks) {
                    memcpy(t9, this->Edges.Blocks, this->Edges.NumBlocks << 2);
                    if (this->Edges.Blocks) {
                        GMemory::Free(this->Edges.Blocks);
                    }
                }
                this->Edges.Blocks = (GTessellator::EdgeType **)t9;
                this->Edges.MaxBlocks += this->Edges.BlockPtrInc;
            }
            this->Edges.Blocks[t7] = (GTessellator::EdgeType *)GMemory::Alloc(16384);
            this->Edges.NumBlocks++;
        }
        this->Edges.Blocks[t7][this->Edges.Size & 1023] = e;
        unsigned int t10 = this->Edges.Size;
        this->Edges.Size++;
        if (i) {
            *(int *)((char *)(*(int *)((char *)this->Edges.Blocks + (((this->Edges.Size - 2) >> 8) & 0xfffffc)) + (((this->Edges.Size - 2) & 1023) << 4)) + 0xc) = *(int *)((char *)this->Edges.Blocks + (((this->Edges.Size - 1) >> 8) & 0xfffffc)) + (((this->Edges.Size - 1) & 1023) << 4);
        }
    }
    int t11 = *(int *)((char *)this->Edges.Blocks + ((t1 >> 8) & 0xfffffc));
    GTessellator::MonoChainType mc;
    mc.edge = (GTessellator::EdgeType *)(t11 + ((t1 & 1023) << 4));
    mc.ySort = 0.0f;
    mc.xt = 0.0f;
    mc.xb = 0.0f;
    mc.dir = step;
    mc.leftStyle = leftStyle;
    mc.rightStyle = rightStyle;
    mc.leftBelow = 0;
    mc.leftAbove = 0;
    mc.rightBelow = 0;
    mc.rightAbove = 0;
    mc.flags = 0;
    mc.posScan = 0;
    mc.posIntr = -1;
    unsigned int t12 = this->MonoChains.Size >> 6;
    if (t12 >= this->MonoChains.NumBlocks) {
        if (t12 >= this->MonoChains.MaxBlocks) {
            unsigned int t13 = (this->MonoChains.MaxBlocks + this->MonoChains.BlockPtrInc) << 2;
            void *t14 = GMemory::Alloc(t13);
            if (this->MonoChains.Blocks) {
                memcpy(t14, this->MonoChains.Blocks, this->MonoChains.NumBlocks << 2);
                if (this->MonoChains.Blocks) {
                    GMemory::Free(this->MonoChains.Blocks);
                }
            }
            this->MonoChains.Blocks = (GTessellator::MonoChainType **)t14;
            this->MonoChains.MaxBlocks += this->MonoChains.BlockPtrInc;
        }
        this->MonoChains.Blocks[t12] = (GTessellator::MonoChainType *)GMemory::Alloc(3584);
        this->MonoChains.NumBlocks++;
    }
    unsigned int t15 = this->MonoChains.Size & 63;
    GTessellator::MonoChainType *t16 = this->MonoChains.Blocks[t12];
    float t17 = mc.ySort;
    float t18 = mc.xb;
    t16[t15].edge = mc.edge;
    float t19 = mc.xt;
    t16[t15].ySort = t17;
    int t20 = mc.dir;
    t16[t15].xb = t18;
    unsigned int t21 = mc.leftStyle;
    t16[t15].xt = t19;
    unsigned int t22 = mc.rightStyle;
    t16[t15].dir = t20;
    unsigned int t23 = mc.leftBelow;
    t16[t15].leftStyle = t21;
    unsigned int t24 = mc.leftAbove;
    t16[t15].rightStyle = t22;
    unsigned int t25 = mc.rightBelow;
    t16[t15].leftBelow = t23;
    unsigned int t26 = mc.rightAbove;
    t16[t15].leftAbove = t24;
    unsigned int t27 = mc.flags;
    t16[t15].rightBelow = t25;
    unsigned int t28 = mc.posIntr;
    t16[t15].rightAbove = t26;
    unsigned int t29 = mc.posScan;
    t16[t15].flags = t27;
    t16[t15].posIntr = t28;
    t16[t15].posScan = t29;
    this->MonoChains.Size++;
}
#endif

#ifdef NON_MATCHING
// 0x805BE290, size 0x330, line 164. Compiles, but does not match the original code.
void GTessellator::addPath(const GCompoundShape::SPath &path, int addStyle) {
    unsigned int i;
    if (path.NumVertices >= 2) {
        unsigned int t1 = this->Vertices.Size;
        i = 0;
        for (; i < path.NumVertices; i++) {
            unsigned int t2 = this->Scanbeams.Size >> 10;
            unsigned int t3 = this->Vertices.Size;
            GPointType v(*(float *)((char *)*(int *)((char *)path.Shape->Vertices.Blocks + (((path.StartVertex + i) >> 6) & 0x3fffffc)) + ((path.StartVertex + i) & 255) * 8), *(float *)((char *)(*(int *)((char *)path.Shape->Vertices.Blocks + (((path.StartVertex + i) >> 6) & 0x3fffffc)) + (((path.StartVertex + i) & 255) << 3)) + 0x4));
            if (t2 >= this->Scanbeams.NumBlocks) {
                if (t2 >= this->Scanbeams.MaxBlocks) {
                    unsigned int t4 = (this->Scanbeams.MaxBlocks + this->Scanbeams.BlockPtrInc) << 2;
                    void *t5 = GASValue::operator new(t4);
                    if (this->Scanbeams.Blocks) {
                        memcpy(t5, this->Scanbeams.Blocks, this->Scanbeams.NumBlocks << 2);
                        if (this->Scanbeams.Blocks) {
                            GASValue::operator delete(this->Scanbeams.Blocks);
                        }
                    }
                    this->Scanbeams.Blocks = (unsigned int **)t5;
                    this->Scanbeams.MaxBlocks += this->Scanbeams.BlockPtrInc;
                }
                this->Scanbeams.Blocks[t2] = (unsigned int *)GASValue::operator new(4096);
                this->Scanbeams.NumBlocks++;
            }
            this->Scanbeams.Blocks[t2][this->Scanbeams.Size & 1023] = t3;
            this->Scanbeams.Size++;
            unsigned int t6 = this->Vertices.Size >> 10;
            if (t6 >= this->Vertices.NumBlocks) {
                if (t6 >= this->Vertices.MaxBlocks) {
                    unsigned int t7 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t8 = GASValue::operator new(t7);
                    if (this->Vertices.Blocks) {
                        memcpy(t8, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GASValue::operator delete(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GPointType **)t8;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t6] = (GPointType *)GASValue::operator new(8192);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t6][this->Vertices.Size & 1023] = v;
            this->Vertices.Size++;
            float t9 = v.x;
            if (t9 < this->MinX) {
                this->MinX = t9;
            }
            if (v.y < this->MinY) {
                this->MinY = v.y;
            }
            if (v.x > this->MaxX) {
                this->MaxX = v.x;
            }
            if (v.y > this->MaxY) {
                this->MaxY = v.y;
            }
        }
        unsigned int t10 = this->Vertices.Size - 1;
        int t11 = addStyle + path.LStyle;
        i = addStyle + path.RStyle;
        unsigned int t12 = this->Paths.Size >> 6;
        if (t12 >= this->Paths.NumBlocks) {
            if (t12 >= this->Paths.MaxBlocks) {
                unsigned int t13 = (this->Paths.MaxBlocks + this->Paths.BlockPtrInc) << 2;
                void *t14 = GASValue::operator new(t13);
                if (this->Paths.Blocks) {
                    memcpy(t14, this->Paths.Blocks, this->Paths.NumBlocks << 2);
                    if (this->Paths.Blocks) {
                        GASValue::operator delete(this->Paths.Blocks);
                    }
                }
                this->Paths.Blocks = (GTessellator::PathInfoType **)t14;
                this->Paths.MaxBlocks += this->Paths.BlockPtrInc;
            }
            this->Paths.Blocks[t12] = (GTessellator::PathInfoType *)GASValue::operator new(1024);
            this->Paths.NumBlocks++;
        }
        this->Paths.Blocks[t12][this->Paths.Size & 63].start = t1;
        this->Paths.Blocks[t12][this->Paths.Size & 63].end = t10;
        this->Paths.Blocks[t12][this->Paths.Size & 63].leftStyle = t11;
        this->Paths.Blocks[t12][this->Paths.Size & 63].rightStyle = i;
        this->Paths.Size++;
    }
}
#endif

// 0x805BE5C0, size 0x2B8, TODO: decomposePath__12GTessellatorFRCQ212GTessellator12PathInfoType
#ifdef NON_MATCHING
// 0x805BE880, size 0x154, line 268. Compiles, but does not match the original code.
static inline void perceiveStyles_l1(GTessellator *self, unsigned int i) {
    unsigned int j;
    j = self->MinStyle;
    while (j <= self->MaxStyle) {
        j++;
        self->StyleCounts.Array[j] = i;
    }
}
static inline void perceiveStyles_l2(GTessellator *self, GTessellator::MonoChainType *mc) {
    unsigned int t2;
    unsigned int t3;
    t2 = mc->leftStyle;
    t3 = mc->rightStyle;
    if (!self->FillRule) {
        self->StyleCounts.Array[t2] = self->StyleCounts.Array[t2] + mc->dir;
        self->StyleCounts.Array[t3] = self->StyleCounts.Array[t3] - mc->dir;
    } else {
        self->StyleCounts.Array[t2] = self->StyleCounts.Array[t2] ^ 1;
        self->StyleCounts.Array[t3] = self->StyleCounts.Array[t3] ^ 1;
    }
}
void GTessellator::perceiveStyles(const GPodVector<GTessellator::MonoChainType *> &a0) {
    unsigned int i;
    unsigned int leftAbove;
    GTessellator::MonoChainType *mc;
    unsigned int v1;
    unsigned int v2;
    unsigned int i1;
    unsigned int v3;
    unsigned int t1;
    i = 0;
    *this->StyleCounts.Array = i;
    perceiveStyles_l1(this, i);
    leftAbove = 0;
    i = 0;
    for (v1 = leftAbove; i < a0.Size; v1 = leftAbove, i++) {
        mc = a0.Array[i];
        t1 = mc->flags;
        mc->flags &= -5;
        if (!(t1 & 2)) {
            perceiveStyles_l2(this, mc);
            v2 = this->MaxStyle;
            for (i1 = 0; i1 < this->MaxStyle + 1 - this->MinStyle; i1++) {
                if (this->StyleCounts.Array[v2]) {
                    v3 = v2;
                    goto lab13_3;
                }
                v2--;
            }
            v3 = 0;
            lab13_3:;
            mc->rightAbove = v3;
            mc->leftAbove = v1;
            if (v1 != v3) {
                mc->flags |= 4;
            }
            leftAbove = mc->rightAbove;
        } else {
            leftAbove = v1;
        }
    }
}
#endif

// 0x805BE9E0, size 0x7AC, TODO: nextScanbeam__12GTessellatorFffUiUi
// 0x805BF190, size 0x90, line 952
template<> unsigned int GAlg::UpperBound<GPodVector<GTessellator::MonoChainType *>, GTessellator::MonoChainType *, bool (*)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *)>(const GPodVector<GTessellator::MonoChainType *> &arr, GTessellator::MonoChainType *const &val, bool (*less)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *)) {
    int len = arr.Size;
    int first = 0;
    int half;
    int middle;
    while (len > 0) {
        half = len >> 1;
        middle = first + half;
        GTessellator::MonoChainType *t1 = val;
        GTessellator::MonoChainType *t2 = arr.Array[middle];
        if (less(t1, t2)) {
            len = half;
        } else {
            first = middle + 1;
            len += -1 - half;
        }
    }
    return first;
}

// 0x805BF220, size 0xFC, TODO: InsertionSort<49GPodBVector<Q212GTessellator16IntersectionType,6>,PFRCQ212GTessellator16IntersectionTypeRCQ212GTessellator16IntersectionType_b>__4G...
// 0x805BF320, size 0x18, TODO: intersectionLess__12GTessellatorFRCQ212GTessellator16IntersectionTypeRCQ212GTessellator16IntersectionType
#ifdef NON_MATCHING
// 0x805BF340, size 0x38, line 48. Compiles, but does not match the original code.
bool GTessellator::activeChainLess(const GTessellator::MonoChainType *a0, const GTessellator::MonoChainType *a1) {
    if (*(float *)((char *)this + 0x8) != a0->xb) {
        return *(float *)((char *)this + 0x8) < a0->xb;
    }
    return *(int *)((char *)this + 0xc) < a0->xt;
}
#endif

#ifdef NON_MATCHING
// 0x805BF380, size 0x3E0, line 710. Compiles, but does not match the original code.
void GTessellator::startMonotone(GTessellator::ScanChainType *scan, unsigned int vertex) {
    scan->monotone = 0;
    unsigned int t1 = scan->chain->rightAbove;
    if (this->VisibleStyles.Array[t1]) {
        unsigned int t2 = this->Monotones.Size >> 6;
        if (t2 >= this->Monotones.NumBlocks) {
            if (t2 >= this->Monotones.MaxBlocks) {
                unsigned int t3 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                void *t4 = GASValue::operator new(t3);
                if (this->Monotones.Blocks) {
                    memcpy(t4, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                    if (this->Monotones.Blocks) {
                        GASValue::operator delete(this->Monotones.Blocks);
                    }
                }
                this->Monotones.Blocks = (GTessellator::MonotoneType **)t4;
                this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
            }
            this->Monotones.Blocks[t2] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
            this->Monotones.NumBlocks++;
        }
        this->Monotones.Blocks[t2][this->Monotones.Size & 63].start = 0;
        this->Monotones.Blocks[t2][this->Monotones.Size & 63].lastVertex = -1;
        this->Monotones.Blocks[t2][this->Monotones.Size & 63].prevVertex1 = -1;
        this->Monotones.Blocks[t2][this->Monotones.Size & 63].prevVertex2 = -1;
        this->Monotones.Blocks[t2][this->Monotones.Size & 63].style = t1;
        this->Monotones.Blocks[t2][this->Monotones.Size & 63].lowerBase = 0;
        unsigned int t5 = this->Monotones.Size;
        this->Monotones.Size++;
        unsigned int t6 = *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24;
        scan->monotone = (GTessellator::MonotoneType *)t6;
        if (scan && t6) {
            if (*(int *)((char *)t6 + 0x14)) {
                if (*(float *)*(int *)((char *)t6 + 0x14) == *(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + (((vertex & 0xbfffffff) >> 8) & 0xfffffc)) + ((vertex & 1023) << 3)) + 0x4)) {
                    *(int *)((char *)*(int *)((char *)t6 + 0x14) + 0xc) = vertex & 0xbfffffff;
                    return;
                }
                if (vertex & 0x40000000) {
                    this->connectPendingToLeft(scan, vertex);
                    return;
                }
                this->connectPendingToRight(scan, vertex);
                return;
            }
            if (!*(int *)t6) {
                unsigned int t7 = this->MonoVertices.Size >> 10;
                if (t7 >= this->MonoVertices.NumBlocks) {
                    if (t7 >= this->MonoVertices.MaxBlocks) {
                        unsigned int t8 = (this->MonoVertices.MaxBlocks + this->MonoVertices.BlockPtrInc) << 2;
                        void *t9 = GASValue::operator new(t8);
                        if (this->MonoVertices.Blocks) {
                            memcpy(t9, this->MonoVertices.Blocks, this->MonoVertices.NumBlocks << 2);
                            if (this->MonoVertices.Blocks) {
                                GASValue::operator delete(this->MonoVertices.Blocks);
                            }
                        }
                        this->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t9;
                        this->MonoVertices.MaxBlocks += this->MonoVertices.BlockPtrInc;
                    }
                    this->MonoVertices.Blocks[t7] = (GTessellator::MonoVertexType *)GASValue::operator new(8192);
                    this->MonoVertices.NumBlocks++;
                }
                this->MonoVertices.Blocks[t7][this->MonoVertices.Size & 1023].vertex = vertex;
                this->MonoVertices.Blocks[t7][this->MonoVertices.Size & 1023].next = 0;
                unsigned int t10 = this->MonoVertices.Size;
                this->MonoVertices.Size++;
                *(int *)t6 = *(int *)((char *)this->MonoVertices.Blocks + (((this->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((this->MonoVertices.Size - 1) & 1023) << 3);
                *(int *)((char *)t6 + 0xc) = -1;
                *(int *)((char *)t6 + 0x8) = -1;
                *(int *)((char *)t6 + 0x4) = this->MonoVertices.Size - 1;
                return;
            }
            GTessellator::MonoVertexType **t11 = this->MonoVertices.Blocks;
            int t12 = *(int *)((char *)t11 + ((*(int *)((char *)t6 + 0x4) >> 8) & 0xfffffc)) + ((*(int *)((char *)t6 + 0x4) & 1023) << 3);
            if ((unsigned int)*(int *)((char *)*(int *)((char *)t11 + ((*(int *)((char *)t6 + 0x4) >> 8) & 0xfffffc)) + (*(int *)((char *)t6 + 0x4) & 1023) * 8) != vertex) {
                unsigned int t13 = this->MonoVertices.Size >> 10;
                if (t13 >= this->MonoVertices.NumBlocks) {
                    if (t13 >= this->MonoVertices.MaxBlocks) {
                        unsigned int t14 = (this->MonoVertices.MaxBlocks + this->MonoVertices.BlockPtrInc) << 2;
                        void *t15 = GASValue::operator new(t14);
                        if (this->MonoVertices.Blocks) {
                            memcpy(t15, this->MonoVertices.Blocks, this->MonoVertices.NumBlocks << 2);
                            if (this->MonoVertices.Blocks) {
                                GASValue::operator delete(this->MonoVertices.Blocks);
                            }
                        }
                        this->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t15;
                        this->MonoVertices.MaxBlocks += this->MonoVertices.BlockPtrInc;
                    }
                    this->MonoVertices.Blocks[t13] = (GTessellator::MonoVertexType *)GASValue::operator new(8192);
                    this->MonoVertices.NumBlocks++;
                }
                this->MonoVertices.Blocks[t13][this->MonoVertices.Size & 1023].vertex = vertex;
                this->MonoVertices.Blocks[t13][this->MonoVertices.Size & 1023].next = 0;
                unsigned int t16 = this->MonoVertices.Size;
                this->MonoVertices.Size++;
                *(int *)((char *)t12 + 0x4) = *(int *)((char *)this->MonoVertices.Blocks + (((this->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((this->MonoVertices.Size - 1) & 1023) << 3);
                *(int *)((char *)t6 + 0xc) = *(int *)((char *)t6 + 0x8);
                *(int *)((char *)t6 + 0x8) = *(int *)((char *)t6 + 0x4);
                *(int *)((char *)t6 + 0x4) = this->MonoVertices.Size - 1;
            }
        }
    }
}
#endif

// 0x805BF760, size 0x27C, line 765
static inline unsigned int addPendingEnd_inl1(unsigned int t4, float t6, GTessellator::BaseLineType &t10) {
    t10.y = t6;
    unsigned int t2 = t4;
    return t2;
}
static inline void addPendingEnd_inl2(GTessellator::BaseLineType &t12, GTessellator *t13) {
    unsigned int t3 = t13->BaseLines.Size >> 4;
    t12.leftAbove = -1;
    GPodBVector<GTessellator::BaseLineType, 4> *t14 = &t13->BaseLines;
    if (t3 >= t14->NumBlocks) {
        if (t3 >= t14->MaxBlocks) {
            void *t5 = GMemory::Alloc(t14->MaxBlocks + t14->BlockPtrInc << 2);
            if (t14->Blocks) {
                memcpy(t5, t14->Blocks, t14->NumBlocks << 2);
                if (t14->Blocks) {
                    GMemory::Free(t14->Blocks);
                }
            }
            t14->Blocks = (GTessellator::BaseLineType **)t5;
            t14->MaxBlocks += t14->BlockPtrInc;
        }
        t14->Blocks[t3] = (GTessellator::BaseLineType *)GMemory::Alloc(448);
        t14->NumBlocks++;
    }
    ((const GTessellator *)t13)->BaseLines.Blocks[t3][t14->Size % 16] = t12;
}
static inline void addPendingEnd_inl3(GTessellator::ScanChainType *t15, GTessellator::MonotoneType *t16, GTessellator *t17) {
    GTessellator::MonotoneType *t8;
    unsigned int t7 = t15->vertex;
    t8 = t15->monotone;
    GPodBVector<GTessellator::PendingEndType, 6> &t18 = t17->PendingEnds;
    unsigned int t9 = t18.Size >> 6;
    if (t9 >= t18.NumBlocks) {
        if (t9 >= t18.MaxBlocks) {
            void *t11 = GMemory::Alloc(t18.MaxBlocks + t18.BlockPtrInc << 2);
            if (t18.Blocks) {
                memcpy(t11, t18.Blocks, t18.NumBlocks << 2);
                if (t18.Blocks != 0) {
                    GMemory::Free(t18.Blocks);
                }
            }
            t18.Blocks = (GTessellator::PendingEndType **)t11;
            t18.MaxBlocks += t18.BlockPtrInc;
        }
        t18.Blocks[t9] = (GTessellator::PendingEndType *)GMemory::Alloc(512);
        t18.NumBlocks++;
    }
    GTessellator::PendingEndType *t19 = t18.Blocks[t9];
    unsigned int t20 = t18.Size & 63;
    GTessellator::PendingEndType &t21 = t19[t20];
    t19[t20].vertex = t7;
    t21.monotone = t8;
    t18.Size++;
    t16->lowerBase->numChains++;
}
void GTessellator::addPendingEnd(GTessellator::ScanChainType *a0, GTessellator::ScanChainType *pending, const float a2) {
    bool t22 = !a0;
    if (t22) {
        return;
    }
    GTessellator::MonotoneType *t1 = a0->monotone;
    if (t1) {
        if (this->VisibleStyles.Array[t1->style]) {
            t22 = !a0->monotone->lowerBase;
            if (t22) {
                GTessellator::BaseLineType lowerBase;
                unsigned int t2 = addPendingEnd_inl1(pending->chain->leftBelow, a2, lowerBase);
                lowerBase.styleLeft = t2;
                lowerBase.vertexLeft = a0->vertex;
                lowerBase.vertexRight = -1;
                lowerBase.firstChain = this->PendingEnds.Size;
                lowerBase.numChains = 0;
                addPendingEnd_inl2(lowerBase, this);
                this->BaseLines.Size++;
                t1->lowerBase = (GTessellator::BaseLineType *)(*(int *)((this->BaseLines.Size - 1 >> 2 & 0x3ffffffc) + (char *)this->BaseLines.Blocks) + (this->BaseLines.Size - 1 & 15) * 28);
            }
            addPendingEnd_inl3(pending, t1, this);
        }
    }
}

#ifdef NON_MATCHING
// 0x805BF9E0, size 0x770, line 846. Compiles, but does not match the original code.
static inline void connectPendingToLeft_l1(GTessellator *self, GTessellator::ScanChainType *scan, int v3) {
    GTessellator::MonotoneType *t5 = scan->monotone;
    if (!t5->start) {
        unsigned int t6 = self->MonoVertices.Size >> 10;
        if (t6 >= self->MonoVertices.NumBlocks) {
            if (t6 >= self->MonoVertices.MaxBlocks) {
                unsigned int t7 = (self->MonoVertices.MaxBlocks + self->MonoVertices.BlockPtrInc) << 2;
                void *t8 = GASValue::operator new(t7);
                if (self->MonoVertices.Blocks) {
                    memcpy(t8, self->MonoVertices.Blocks, self->MonoVertices.NumBlocks << 2);
                    if (self->MonoVertices.Blocks) {
                        GASValue::operator delete(self->MonoVertices.Blocks);
                    }
                }
                self->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t8;
                self->MonoVertices.MaxBlocks += self->MonoVertices.BlockPtrInc;
            }
            self->MonoVertices.Blocks[t6] = (GTessellator::MonoVertexType *)GASValue::operator new(8192);
            self->MonoVertices.NumBlocks++;
        }
        self->MonoVertices.Blocks[t6][self->MonoVertices.Size & 1023].vertex = v3;
        self->MonoVertices.Blocks[t6][self->MonoVertices.Size & 1023].next = 0;
        unsigned int t9 = self->MonoVertices.Size;
        self->MonoVertices.Size++;
        t5->start = (GTessellator::MonoVertexType *)(*(int *)((char *)self->MonoVertices.Blocks + (((self->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((self->MonoVertices.Size - 1) & 1023) << 3));
        t5->prevVertex2 = -1;
        t5->prevVertex1 = -1;
        t5->lastVertex = self->MonoVertices.Size - 1;
    } else {
        GTessellator::MonoVertexType **t10 = self->MonoVertices.Blocks;
        int t11 = *(int *)((char *)t10 + ((t5->lastVertex >> 8) & 0xfffffc)) + ((t5->lastVertex & 1023) << 3);
        if ((unsigned int)*(int *)((char *)*(int *)((char *)t10 + ((t5->lastVertex >> 8) & 0xfffffc)) + (t5->lastVertex & 1023) * 8) != (unsigned int)v3) {
            unsigned int t12 = self->MonoVertices.Size >> 10;
            if (t12 >= self->MonoVertices.NumBlocks) {
                if (t12 >= self->MonoVertices.MaxBlocks) {
                    unsigned int t13 = (self->MonoVertices.MaxBlocks + self->MonoVertices.BlockPtrInc) << 2;
                    void *t14 = GASValue::operator new(t13);
                    if (self->MonoVertices.Blocks) {
                        memcpy(t14, self->MonoVertices.Blocks, self->MonoVertices.NumBlocks << 2);
                        if (self->MonoVertices.Blocks) {
                            GASValue::operator delete(self->MonoVertices.Blocks);
                        }
                    }
                    self->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t14;
                    self->MonoVertices.MaxBlocks += self->MonoVertices.BlockPtrInc;
                }
                self->MonoVertices.Blocks[t12] = (GTessellator::MonoVertexType *)GASValue::operator new(8192);
                self->MonoVertices.NumBlocks++;
            }
            self->MonoVertices.Blocks[t12][self->MonoVertices.Size & 1023].vertex = v3;
            self->MonoVertices.Blocks[t12][self->MonoVertices.Size & 1023].next = 0;
            unsigned int t15 = self->MonoVertices.Size;
            self->MonoVertices.Size++;
            *(int *)((char *)t11 + 0x4) = *(int *)((char *)self->MonoVertices.Blocks + (((self->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((self->MonoVertices.Size - 1) & 1023) << 3);
            t5->prevVertex2 = t5->prevVertex1;
            t5->prevVertex1 = t5->lastVertex;
            t5->lastVertex = self->MonoVertices.Size - 1;
        }
    }
}
static inline void connectPendingToLeft_l2(GTessellator *self, GTessellator::ScanChainType *scan, unsigned int targetVertex) {
    GTessellator::MonotoneType *t16 = scan->monotone;
    if (targetVertex != 0xffffffff) {
        self->growMonotone(t16, targetVertex | 0x40000000);
    }
    if (targetVertex != 0xffffffff) {
        self->growMonotone(t16, targetVertex & 0xbfffffff);
    }
}
static inline void connectPendingToLeft_l3(GTessellator *self, GTessellator::PendingEndType *v1, unsigned int targetVertex) {
    GTessellator::MonotoneType *t22 = v1->monotone;
    if (targetVertex != 0xffffffff) {
        self->growMonotone(t22, targetVertex | 0x40000000);
    }
    if (targetVertex != 0xffffffff) {
        self->growMonotone(t22, targetVertex & 0xbfffffff);
    }
}
static inline void connectPendingToLeft_l4(GTessellator *self, GTessellator::MonotoneType *t23, unsigned int targetVertex) {
    if (!t23->start) {
        unsigned int t24 = self->MonoVertices.Size >> 10;
        if (t24 >= self->MonoVertices.NumBlocks) {
            if (t24 >= self->MonoVertices.MaxBlocks) {
                unsigned int t25 = (self->MonoVertices.MaxBlocks + self->MonoVertices.BlockPtrInc) << 2;
                void *t26 = GASValue::operator new(t25);
                if (self->MonoVertices.Blocks) {
                    memcpy(t26, self->MonoVertices.Blocks, self->MonoVertices.NumBlocks << 2);
                    if (self->MonoVertices.Blocks) {
                        GASValue::operator delete(self->MonoVertices.Blocks);
                    }
                }
                self->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t26;
                self->MonoVertices.MaxBlocks += self->MonoVertices.BlockPtrInc;
            }
            self->MonoVertices.Blocks[t24] = (GTessellator::MonoVertexType *)GASValue::operator new(8192);
            self->MonoVertices.NumBlocks++;
        }
        self->MonoVertices.Blocks[t24][self->MonoVertices.Size & 1023].vertex = targetVertex | 0x40000000;
        self->MonoVertices.Blocks[t24][self->MonoVertices.Size & 1023].next = 0;
        unsigned int t27 = self->MonoVertices.Size;
        self->MonoVertices.Size++;
        t23->start = (GTessellator::MonoVertexType *)(*(int *)((char *)self->MonoVertices.Blocks + (((self->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((self->MonoVertices.Size - 1) & 1023) << 3));
        t23->prevVertex2 = -1;
        t23->prevVertex1 = -1;
        t23->lastVertex = self->MonoVertices.Size - 1;
    } else {
        GTessellator::MonoVertexType **t28 = self->MonoVertices.Blocks;
        int t29 = *(int *)((char *)t28 + ((t23->lastVertex >> 8) & 0xfffffc)) + ((t23->lastVertex & 1023) << 3);
        if ((unsigned int)*(int *)((char *)*(int *)((char *)t28 + ((t23->lastVertex >> 8) & 0xfffffc)) + (t23->lastVertex & 1023) * 8) != (unsigned int)(targetVertex | 0x40000000)) {
            unsigned int t30 = self->MonoVertices.Size >> 10;
            if (t30 >= self->MonoVertices.NumBlocks) {
                if (t30 >= self->MonoVertices.MaxBlocks) {
                    unsigned int t31 = (self->MonoVertices.MaxBlocks + self->MonoVertices.BlockPtrInc) << 2;
                    void *t32 = GASValue::operator new(t31);
                    if (self->MonoVertices.Blocks) {
                        memcpy(t32, self->MonoVertices.Blocks, self->MonoVertices.NumBlocks << 2);
                        if (self->MonoVertices.Blocks) {
                            GASValue::operator delete(self->MonoVertices.Blocks);
                        }
                    }
                    self->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t32;
                    self->MonoVertices.MaxBlocks += self->MonoVertices.BlockPtrInc;
                }
                self->MonoVertices.Blocks[t30] = (GTessellator::MonoVertexType *)GASValue::operator new(8192);
                self->MonoVertices.NumBlocks++;
            }
            self->MonoVertices.Blocks[t30][self->MonoVertices.Size & 1023].vertex = targetVertex | 0x40000000;
            self->MonoVertices.Blocks[t30][self->MonoVertices.Size & 1023].next = 0;
            unsigned int t33 = self->MonoVertices.Size;
            self->MonoVertices.Size++;
            *(int *)((char *)t29 + 0x4) = *(int *)((char *)self->MonoVertices.Blocks + (((self->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((self->MonoVertices.Size - 1) & 1023) << 3);
            t23->prevVertex2 = t23->prevVertex1;
            t23->prevVertex1 = t23->lastVertex;
            t23->lastVertex = self->MonoVertices.Size - 1;
        }
    }
}
void GTessellator::connectPendingToLeft(GTessellator::ScanChainType *scan, unsigned int targetVertex) {
    GTessellator::BaseLineType *lowerBase;
    lowerBase = scan->monotone->lowerBase;
    unsigned int styleAbove = scan->monotone->style;
    scan->monotone->lowerBase = 0;
    GTessellator::BaseLineType *t1 = lowerBase;
    GTessellator::PendingEndType scanLeft;
    scanLeft.vertex = t1->vertexLeft;
    scanLeft.monotone = scan->monotone;
    GTessellator::PendingEndType *v1 = &scanLeft;
    int v2 = 1;
    unsigned int t2 = lowerBase->firstChain;
    int v3 = *(int *)((char *)*(int *)((char *)this->PendingEnds.Blocks + ((t2 >> 4) & 0xffffffc)) + (t2 & 63) * 8);
    unsigned int t3 = lowerBase->numChains;
    unsigned int t4 = lowerBase->vertexRight;
    unsigned int v4 = lowerBase->vertexLeft;
    unsigned int v5 = lowerBase->styleLeft;
    unsigned int v7 = t2;
    unsigned int v8 = t3;
    int v6;
    int v9;
    for (v6 = v2; v9; v6 = v2) {
        if (v4 != v3) {
            if (v6) {
                connectPendingToLeft_l1(this, scan, v3);
                connectPendingToLeft_l2(this, scan, targetVertex);
            } else {
                if (v5 != styleAbove || !v1->monotone) {
                    unsigned int t17 = this->Monotones.Size >> 6;
                    if (t17 >= this->Monotones.NumBlocks) {
                        if (t17 >= this->Monotones.MaxBlocks) {
                            unsigned int t18 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                            void *t19 = GASValue::operator new(t18);
                            if (this->Monotones.Blocks) {
                                memcpy(t19, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                if (this->Monotones.Blocks) {
                                    GASValue::operator delete(this->Monotones.Blocks);
                                }
                            }
                            this->Monotones.Blocks = (GTessellator::MonotoneType **)t19;
                            this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                        }
                        this->Monotones.Blocks[t17] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                        this->Monotones.NumBlocks++;
                    }
                    this->Monotones.Blocks[t17][this->Monotones.Size & 63].start = 0;
                    this->Monotones.Blocks[t17][this->Monotones.Size & 63].lastVertex = -1;
                    this->Monotones.Blocks[t17][this->Monotones.Size & 63].prevVertex1 = -1;
                    this->Monotones.Blocks[t17][this->Monotones.Size & 63].prevVertex2 = -1;
                    this->Monotones.Blocks[t17][this->Monotones.Size & 63].style = styleAbove;
                    this->Monotones.Blocks[t17][this->Monotones.Size & 63].lowerBase = 0;
                    unsigned int t20 = this->Monotones.Size;
                    this->Monotones.Size++;
                    unsigned int t21 = *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24;
                    v1->monotone = (GTessellator::MonotoneType *)t21;
                    if (v4 != 0xffffffff) {
                        this->growMonotone((GTessellator::MonotoneType *)t21, v4 | 0x40000000);
                    }
                    if ((unsigned int)v3 != 0xffffffff) {
                        this->growMonotone((GTessellator::MonotoneType *)t21, v3 & 0xbfffffff);
                    }
                }
                if (v8) {
                    connectPendingToLeft_l3(this, v1, targetVertex);
                } else {
                    GTessellator::MonotoneType *t23 = v1->monotone;
                    scan->monotone = t23;
                    connectPendingToLeft_l4(this, t23, targetVertex);
                }
            }
        }
        v2 = 0;
        if (v8) {
            v4 = v3;
            v1 = (GTessellator::PendingEndType *)(*(int *)((char *)this->PendingEnds.Blocks + ((v7 >> 4) & 0xffffffc)) + ((v7 & 63) << 3));
            if (v8 - 1) {
                v3 = *(int *)((char *)*(int *)((char *)this->PendingEnds.Blocks + (((v7 + 1) >> 4) & 0xffffffc)) + ((v7 + 1) & 63) * 8);
            } else {
                v3 = t4;
            }
            if (v1->monotone) {
                v5 = v1->monotone->style;
            } else {
                v5 = 0;
            }
            v9 = 1;
            v8--;
            v7++;
        } else {
            v9 = 0;
        }
    }
    if ((unsigned int)lowerBase == (unsigned int)(*(int *)((char *)this->BaseLines.Blocks + (((this->BaseLines.Size - 1) >> 2) & 0x3ffffffc)) + ((this->BaseLines.Size - 1) & 15) * 28)) {
        if (lowerBase->firstChain < this->PendingEnds.Size) {
            this->PendingEnds.Size = lowerBase->firstChain;
        }
        this->BaseLines.removeLast();
    }
}
#endif

#ifdef NON_MATCHING
// 0x805C0150, size 0x250, line 604. Compiles, but does not match the original code.
static inline void growMonotone_l1(GTessellator *self, unsigned int vertex) {
    unsigned int t1 = self->MonoVertices.Size >> 10;
    if (t1 >= self->MonoVertices.NumBlocks) {
        if (t1 >= self->MonoVertices.MaxBlocks) {
            unsigned int t2 = (self->MonoVertices.MaxBlocks + self->MonoVertices.BlockPtrInc) << 2;
            void *t3 = GASValue::operator new(t2);
            if (self->MonoVertices.Blocks) {
                memcpy(t3, self->MonoVertices.Blocks, self->MonoVertices.NumBlocks << 2);
                if (self->MonoVertices.Blocks) {
                    GASValue::operator delete(self->MonoVertices.Blocks);
                }
            }
            self->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t3;
            self->MonoVertices.MaxBlocks += self->MonoVertices.BlockPtrInc;
        }
        self->MonoVertices.Blocks[t1] = (GTessellator::MonoVertexType *)GASValue::operator new(8192);
        self->MonoVertices.NumBlocks++;
    }
    self->MonoVertices.Blocks[t1][self->MonoVertices.Size & 1023].vertex = vertex;
    self->MonoVertices.Blocks[t1][self->MonoVertices.Size & 1023].next = 0;
    unsigned int t4 = self->MonoVertices.Size;
    self->MonoVertices.Size++;
}
static inline void growMonotone_l2(GTessellator *self, unsigned int vertex) {
    unsigned int t7 = self->MonoVertices.Size >> 10;
    if (t7 >= self->MonoVertices.NumBlocks) {
        if (t7 >= self->MonoVertices.MaxBlocks) {
            unsigned int t8 = (self->MonoVertices.MaxBlocks + self->MonoVertices.BlockPtrInc) << 2;
            void *t9 = GASValue::operator new(t8);
            if (self->MonoVertices.Blocks) {
                memcpy(t9, self->MonoVertices.Blocks, self->MonoVertices.NumBlocks << 2);
                if (self->MonoVertices.Blocks) {
                    GASValue::operator delete(self->MonoVertices.Blocks);
                }
            }
            self->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t9;
            self->MonoVertices.MaxBlocks += self->MonoVertices.BlockPtrInc;
        }
        self->MonoVertices.Blocks[t7] = (GTessellator::MonoVertexType *)GASValue::operator new(8192);
        self->MonoVertices.NumBlocks++;
    }
    self->MonoVertices.Blocks[t7][self->MonoVertices.Size & 1023].vertex = vertex;
    self->MonoVertices.Blocks[t7][self->MonoVertices.Size & 1023].next = 0;
    unsigned int t10 = self->MonoVertices.Size;
    self->MonoVertices.Size++;
}
void GTessellator::growMonotone(GTessellator::MonotoneType *m, unsigned int vertex) {
    if (!m->start) {
        growMonotone_l1(this, vertex);
        m->start = (GTessellator::MonoVertexType *)(*(int *)((char *)this->MonoVertices.Blocks + (((this->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((this->MonoVertices.Size - 1) & 1023) << 3));
        m->prevVertex2 = -1;
        m->prevVertex1 = -1;
        m->lastVertex = this->MonoVertices.Size - 1;
        return;
    }
    GTessellator::MonoVertexType **t5 = this->MonoVertices.Blocks;
    int t6 = *(int *)((char *)t5 + ((m->lastVertex >> 8) & 0xfffffc)) + ((m->lastVertex & 1023) << 3);
    if ((unsigned int)*(int *)((char *)*(int *)((char *)t5 + ((m->lastVertex >> 8) & 0xfffffc)) + (m->lastVertex & 1023) * 8) != vertex) {
        growMonotone_l2(this, vertex);
        *(int *)((char *)t6 + 0x4) = *(int *)((char *)this->MonoVertices.Blocks + (((this->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((this->MonoVertices.Size - 1) & 1023) << 3);
        m->prevVertex2 = m->prevVertex1;
        m->prevVertex1 = m->lastVertex;
        m->lastVertex = this->MonoVertices.Size - 1;
    }
}
#endif

// 0x805C03A0, size 0x70C, TODO: connectPendingToRight__12GTessellatorFPQ212GTessellator13ScanChainTypeUi
#ifdef NON_MATCHING
// 0x805C0AB0, size 0x838, line 939. Compiles, but does not match the original code.
static inline void connectStartingToLeft_l1(GTessellator *self, unsigned int styleBelow, GTessellator::ScanChainType *scan) {
    if (self->VisibleStyles.Array[styleBelow]) {
        GTessellator::MonotoneType *t15 = scan->monotone;
        if (!t15) {
            unsigned int t16 = self->Monotones.Size >> 6;
            if (t16 >= self->Monotones.NumBlocks) {
                if (t16 >= self->Monotones.MaxBlocks) {
                    unsigned int t17 = (self->Monotones.MaxBlocks + self->Monotones.BlockPtrInc) << 2;
                    void *t18 = GASValue::operator new(t17);
                    if (self->Monotones.Blocks) {
                        memcpy(t18, self->Monotones.Blocks, self->Monotones.NumBlocks << 2);
                        if (self->Monotones.Blocks) {
                            GASValue::operator delete(self->Monotones.Blocks);
                        }
                    }
                    self->Monotones.Blocks = (GTessellator::MonotoneType **)t18;
                    self->Monotones.MaxBlocks += self->Monotones.BlockPtrInc;
                }
                self->Monotones.Blocks[t16] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                self->Monotones.NumBlocks++;
            }
            self->Monotones.Blocks[t16][self->Monotones.Size & 63].start = 0;
            self->Monotones.Blocks[t16][self->Monotones.Size & 63].lastVertex = -1;
            self->Monotones.Blocks[t16][self->Monotones.Size & 63].prevVertex1 = -1;
            self->Monotones.Blocks[t16][self->Monotones.Size & 63].prevVertex2 = -1;
            self->Monotones.Blocks[t16][self->Monotones.Size & 63].style = styleBelow;
            self->Monotones.Blocks[t16][self->Monotones.Size & 63].lowerBase = 0;
            unsigned int t19 = self->Monotones.Size;
            self->Monotones.Size++;
            scan->monotone = (GTessellator::MonotoneType *)(*(int *)((char *)self->Monotones.Blocks + (((self->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((self->Monotones.Size - 1) & 63) * 24);
        } else if (t15->style != styleBelow && t15->start) {
            unsigned int t20 = self->Monotones.Size >> 6;
            if (t20 >= self->Monotones.NumBlocks) {
                if (t20 >= self->Monotones.MaxBlocks) {
                    unsigned int t21 = (self->Monotones.MaxBlocks + self->Monotones.BlockPtrInc) << 2;
                    void *t22 = GASValue::operator new(t21);
                    if (self->Monotones.Blocks) {
                        memcpy(t22, self->Monotones.Blocks, self->Monotones.NumBlocks << 2);
                        if (self->Monotones.Blocks) {
                            GASValue::operator delete(self->Monotones.Blocks);
                        }
                    }
                    self->Monotones.Blocks = (GTessellator::MonotoneType **)t22;
                    self->Monotones.MaxBlocks += self->Monotones.BlockPtrInc;
                }
                self->Monotones.Blocks[t20] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                self->Monotones.NumBlocks++;
            }
            self->Monotones.Blocks[t20][self->Monotones.Size & 63].start = 0;
            self->Monotones.Blocks[t20][self->Monotones.Size & 63].lastVertex = -1;
            self->Monotones.Blocks[t20][self->Monotones.Size & 63].prevVertex1 = -1;
            self->Monotones.Blocks[t20][self->Monotones.Size & 63].prevVertex2 = -1;
            self->Monotones.Blocks[t20][self->Monotones.Size & 63].style = styleBelow;
            self->Monotones.Blocks[t20][self->Monotones.Size & 63].lowerBase = 0;
            unsigned int t23 = self->Monotones.Size;
            self->Monotones.Size++;
            GTessellator::MonotoneType *t24 = scan->monotone;
            unsigned int t25 = ((self->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)self->Monotones.Blocks + (((self->Monotones.Size - 1) >> 4) & 0xffffffc));
            ((GRange *)t25)->operator=(*(const GRange *)t24);
            ((GRange *)(t25 + 8))->operator=(*(const GRange *)&t24->prevVertex1);
            ((GRange *)(t25 + 16))->operator=(*(const GRange *)&t24->style);
            GTessellator::MonotoneType *t26 = scan->monotone;
            t26->start = 0;
            t26->lastVertex = -1;
            t26->prevVertex1 = -1;
            t26->prevVertex2 = -1;
            t26->style = styleBelow;
            t26->lowerBase = 0;
        } else {
            t15->style = styleBelow;
        }
    }
}
static inline void connectStartingToLeft_l2(GTessellator *self, GTessellator::ScanChainType *scan, unsigned int targetVertex) {
    GTessellator::MonotoneType *t27 = scan->monotone;
    if (targetVertex != 0xffffffff) {
        self->growMonotone(t27, targetVertex | 0x40000000);
    }
    if (targetVertex != 0xffffffff) {
        self->growMonotone(t27, targetVertex & 0xbfffffff);
    }
}
static inline void connectStartingToLeft_l3(GTessellator *self, GTessellator::ScanChainType *scan, unsigned int v3, unsigned int v4) {
    GTessellator::MonotoneType *t28 = scan->monotone;
    if (v3 != 0xffffffff) {
        self->growMonotone(t28, v3 | 0x40000000);
    }
    if (v4 != 0xffffffff) {
        self->growMonotone(t28, v4 & 0xbfffffff);
    }
}
static inline void connectStartingToLeft_l4(GTessellator *self, bool t29, GTessellator::ScanChainType *scan, unsigned int v5) {
    if (t29) {
        GTessellator::MonotoneType *t30 = scan->monotone;
        if (!t30) {
            unsigned int t31 = self->Monotones.Size >> 6;
            if (t31 >= self->Monotones.NumBlocks) {
                if (t31 >= self->Monotones.MaxBlocks) {
                    unsigned int t32 = (self->Monotones.MaxBlocks + self->Monotones.BlockPtrInc) << 2;
                    void *t33 = GASValue::operator new(t32);
                    if (self->Monotones.Blocks) {
                        memcpy(t33, self->Monotones.Blocks, self->Monotones.NumBlocks << 2);
                        if (self->Monotones.Blocks) {
                            GASValue::operator delete(self->Monotones.Blocks);
                        }
                    }
                    self->Monotones.Blocks = (GTessellator::MonotoneType **)t33;
                    self->Monotones.MaxBlocks += self->Monotones.BlockPtrInc;
                }
                self->Monotones.Blocks[t31] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                self->Monotones.NumBlocks++;
            }
            self->Monotones.Blocks[t31][self->Monotones.Size & 63].start = 0;
            self->Monotones.Blocks[t31][self->Monotones.Size & 63].lastVertex = -1;
            self->Monotones.Blocks[t31][self->Monotones.Size & 63].prevVertex1 = -1;
            self->Monotones.Blocks[t31][self->Monotones.Size & 63].prevVertex2 = -1;
            self->Monotones.Blocks[t31][self->Monotones.Size & 63].style = v5;
            self->Monotones.Blocks[t31][self->Monotones.Size & 63].lowerBase = 0;
            unsigned int t34 = self->Monotones.Size;
            self->Monotones.Size++;
            scan->monotone = (GTessellator::MonotoneType *)(*(int *)((char *)self->Monotones.Blocks + (((self->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((self->Monotones.Size - 1) & 63) * 24);
        } else if (t30->style != v5 && t30->start) {
            unsigned int t35 = self->Monotones.Size >> 6;
            if (t35 >= self->Monotones.NumBlocks) {
                if (t35 >= self->Monotones.MaxBlocks) {
                    unsigned int t36 = (self->Monotones.MaxBlocks + self->Monotones.BlockPtrInc) << 2;
                    void *t37 = GASValue::operator new(t36);
                    if (self->Monotones.Blocks) {
                        memcpy(t37, self->Monotones.Blocks, self->Monotones.NumBlocks << 2);
                        if (self->Monotones.Blocks) {
                            GASValue::operator delete(self->Monotones.Blocks);
                        }
                    }
                    self->Monotones.Blocks = (GTessellator::MonotoneType **)t37;
                    self->Monotones.MaxBlocks += self->Monotones.BlockPtrInc;
                }
                self->Monotones.Blocks[t35] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                self->Monotones.NumBlocks++;
            }
            self->Monotones.Blocks[t35][self->Monotones.Size & 63].start = 0;
            self->Monotones.Blocks[t35][self->Monotones.Size & 63].lastVertex = -1;
            self->Monotones.Blocks[t35][self->Monotones.Size & 63].prevVertex1 = -1;
            self->Monotones.Blocks[t35][self->Monotones.Size & 63].prevVertex2 = -1;
            self->Monotones.Blocks[t35][self->Monotones.Size & 63].style = v5;
            self->Monotones.Blocks[t35][self->Monotones.Size & 63].lowerBase = 0;
            unsigned int t38 = self->Monotones.Size;
            self->Monotones.Size++;
            GTessellator::MonotoneType *t39 = scan->monotone;
            unsigned int t40 = ((self->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)self->Monotones.Blocks + (((self->Monotones.Size - 1) >> 4) & 0xffffffc));
            ((GRange *)t40)->operator=(*(const GRange *)t39);
            ((GRange *)(t40 + 8))->operator=(*(const GRange *)&t39->prevVertex1);
            ((GRange *)(t40 + 16))->operator=(*(const GRange *)&t39->style);
            GTessellator::MonotoneType *t41 = scan->monotone;
            t41->start = 0;
            t41->lastVertex = -1;
            t41->prevVertex1 = -1;
            t41->prevVertex2 = -1;
            t41->style = v5;
            t41->lowerBase = 0;
        } else {
            t30->style = v5;
        }
    }
}
static inline void connectStartingToLeft_l5(GTessellator *self, GTessellator::ScanChainType *scan, unsigned int v3, unsigned int v4) {
    GTessellator::MonotoneType *t42 = scan->monotone;
    if (v3 != 0xffffffff) {
        self->growMonotone(t42, v3 | 0x40000000);
    }
    if (v4 != 0xffffffff) {
        self->growMonotone(t42, v4 & 0xbfffffff);
    }
}
void GTessellator::connectStartingToLeft(GTessellator::ScanChainType *scan, GTessellator::BaseLineType *upperBase, unsigned int targetVertex) {
    GTessellator::ScanChainType *v1;
    if (upperBase->leftAbove == 0xffffffff) {
        v1 = scan;
    } else {
        v1 = &this->ChainsAbove.Array[upperBase->leftAbove];
    }
    unsigned int t1 = upperBase->firstChain;
    int v2 = 1;
    unsigned int t2 = upperBase->vertexRight;
    unsigned int t3 = upperBase->numChains;
    unsigned int v3 = upperBase->vertexLeft;
    unsigned int v4 = this->ChainsAbove.Array[t1].vertex;
    unsigned int v5 = upperBase->styleLeft;
    unsigned int styleBelow = scan->monotone->style;
    unsigned int t4 = t1 * 12;
    unsigned int t5 = this->Monotones.Size >> 6;
    if (t5 >= this->Monotones.NumBlocks) {
        if (t5 >= this->Monotones.MaxBlocks) {
            unsigned int t6 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
            void *t7 = GASValue::operator new(t6);
            if (this->Monotones.Blocks) {
                memcpy(t7, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                if (this->Monotones.Blocks) {
                    GASValue::operator delete(this->Monotones.Blocks);
                }
            }
            this->Monotones.Blocks = (GTessellator::MonotoneType **)t7;
            this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
        }
        this->Monotones.Blocks[t5] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
        this->Monotones.NumBlocks++;
    }
    this->Monotones.Blocks[t5][this->Monotones.Size & 63].start = 0;
    this->Monotones.Blocks[t5][this->Monotones.Size & 63].lastVertex = -1;
    this->Monotones.Blocks[t5][this->Monotones.Size & 63].prevVertex1 = -1;
    this->Monotones.Blocks[t5][this->Monotones.Size & 63].prevVertex2 = -1;
    this->Monotones.Blocks[t5][this->Monotones.Size & 63].style = 0;
    this->Monotones.Blocks[t5][this->Monotones.Size & 63].lowerBase = 0;
    unsigned int t8 = this->Monotones.Size;
    GTessellator::MonotoneType **t9 = this->Monotones.Blocks;
    this->Monotones.Size++;
    int t10 = *(int *)((char *)t9 + (((this->Monotones.Size - 1) >> 4) & 0xffffffc));
    GTessellator::MonotoneType *t11 = scan->monotone;
    unsigned int t12 = t1 * 12;
    ((GRange *)((char *)t10 + ((this->Monotones.Size - 1) & 63) * 24))->operator=(*(const GRange *)t11);
    unsigned int t13 = t10 + ((this->Monotones.Size - 1) & 63) * 24;
    ((GRange *)(t13 + 8))->operator=(*(const GRange *)&t11->prevVertex1);
    ((GRange *)(t13 + 16))->operator=(*(const GRange *)&t11->style);
    GTessellator::MonotoneType *t14 = scan->monotone;
    t14->start = 0;
    t14->lastVertex = -1;
    t14->prevVertex1 = -1;
    t14->prevVertex2 = -1;
    t14->style = styleBelow;
    t14->lowerBase = 0;
    unsigned int v6 = t4;
    unsigned int v7 = t3;
    unsigned int v8 = t12;
    int v9;
    do {
        if (v7) {
            if (v3 != v4) {
                connectStartingToLeft_l1(this, styleBelow, scan);
                connectStartingToLeft_l2(this, scan, targetVertex);
                connectStartingToLeft_l3(this, scan, v3, v4);
            }
        } else {
            scan->monotone = (GTessellator::MonotoneType *)t13;
            if (v3 != 0xffffffff) {
                this->growMonotone((GTessellator::MonotoneType *)t13, v3 | 0x40000000);
            }
            if (v4 != 0xffffffff) {
                this->growMonotone((GTessellator::MonotoneType *)t13, v4 & 0xbfffffff);
            }
        }
        if (v5 != styleBelow || !scan->monotone) {
            bool t29 = this->VisibleStyles.Array[v5];
            if (!t29) {
                scan->monotone = 0;
            } else {
                if (v2) {
                    scan = v1;
                }
                connectStartingToLeft_l4(this, t29, scan, v5);
                connectStartingToLeft_l5(this, scan, v3, v4);
            }
        }
        v2 = 0;
        if (v7) {
            v3 = v4;
            scan = (GTessellator::ScanChainType *)((char *)this->ChainsAbove.Array + v8);
            if (v7 - 1) {
                v4 = *(int *)((char *)this->ChainsAbove.Array + (v6 + 12) + 0x8);
            } else {
                v4 = t2;
            }
            v9 = 1;
            v5 = scan->chain->rightAbove;
            v7--;
            v6 += 12;
            v8 += 12;
        } else {
            v9 = 0;
        }
    } while (v9);
    upperBase->numChains = 0;
}
#endif

#ifdef NON_MATCHING
// 0x805C12F0, size 0x6FC, line 993. Compiles, but does not match the original code.
static inline void connectStartingToRight_l1(GTessellator *self, GTessellator::ScanChainType *v2, unsigned int v4, unsigned int v5) {
    GTessellator::MonotoneType *t4 = v2->monotone;
    if (v4 != 0xffffffff) {
        self->growMonotone(t4, v4 | 0x40000000);
    }
    if (v5 != 0xffffffff) {
        self->growMonotone(t4, v5 & 0xbfffffff);
    }
}
static inline void connectStartingToRight_l2(GTessellator *self, unsigned int styleBelow, GTessellator::ScanChainType *v2) {
    if (self->VisibleStyles.Array[styleBelow]) {
        GTessellator::MonotoneType *t5 = v2->monotone;
        if (!t5) {
            unsigned int t6 = self->Monotones.Size >> 6;
            if (t6 >= self->Monotones.NumBlocks) {
                if (t6 >= self->Monotones.MaxBlocks) {
                    unsigned int t7 = (self->Monotones.MaxBlocks + self->Monotones.BlockPtrInc) << 2;
                    void *t8 = GASValue::operator new(t7);
                    if (self->Monotones.Blocks) {
                        memcpy(t8, self->Monotones.Blocks, self->Monotones.NumBlocks << 2);
                        if (self->Monotones.Blocks) {
                            GASValue::operator delete(self->Monotones.Blocks);
                        }
                    }
                    self->Monotones.Blocks = (GTessellator::MonotoneType **)t8;
                    self->Monotones.MaxBlocks += self->Monotones.BlockPtrInc;
                }
                self->Monotones.Blocks[t6] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                self->Monotones.NumBlocks++;
            }
            self->Monotones.Blocks[t6][self->Monotones.Size & 63].start = 0;
            self->Monotones.Blocks[t6][self->Monotones.Size & 63].lastVertex = -1;
            self->Monotones.Blocks[t6][self->Monotones.Size & 63].prevVertex1 = -1;
            self->Monotones.Blocks[t6][self->Monotones.Size & 63].prevVertex2 = -1;
            self->Monotones.Blocks[t6][self->Monotones.Size & 63].style = styleBelow;
            self->Monotones.Blocks[t6][self->Monotones.Size & 63].lowerBase = 0;
            unsigned int t9 = self->Monotones.Size;
            self->Monotones.Size++;
            v2->monotone = (GTessellator::MonotoneType *)(*(int *)((char *)self->Monotones.Blocks + (((self->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((self->Monotones.Size - 1) & 63) * 24);
        } else if (t5->style != styleBelow && t5->start) {
            unsigned int t10 = self->Monotones.Size >> 6;
            if (t10 >= self->Monotones.NumBlocks) {
                if (t10 >= self->Monotones.MaxBlocks) {
                    unsigned int t11 = (self->Monotones.MaxBlocks + self->Monotones.BlockPtrInc) << 2;
                    void *t12 = GASValue::operator new(t11);
                    if (self->Monotones.Blocks) {
                        memcpy(t12, self->Monotones.Blocks, self->Monotones.NumBlocks << 2);
                        if (self->Monotones.Blocks) {
                            GASValue::operator delete(self->Monotones.Blocks);
                        }
                    }
                    self->Monotones.Blocks = (GTessellator::MonotoneType **)t12;
                    self->Monotones.MaxBlocks += self->Monotones.BlockPtrInc;
                }
                self->Monotones.Blocks[t10] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                self->Monotones.NumBlocks++;
            }
            self->Monotones.Blocks[t10][self->Monotones.Size & 63].start = 0;
            self->Monotones.Blocks[t10][self->Monotones.Size & 63].lastVertex = -1;
            self->Monotones.Blocks[t10][self->Monotones.Size & 63].prevVertex1 = -1;
            self->Monotones.Blocks[t10][self->Monotones.Size & 63].prevVertex2 = -1;
            self->Monotones.Blocks[t10][self->Monotones.Size & 63].style = styleBelow;
            self->Monotones.Blocks[t10][self->Monotones.Size & 63].lowerBase = 0;
            unsigned int t13 = self->Monotones.Size;
            self->Monotones.Size++;
            GTessellator::MonotoneType *t14 = v2->monotone;
            unsigned int t15 = ((self->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)self->Monotones.Blocks + (((self->Monotones.Size - 1) >> 4) & 0xffffffc));
            ((GRange *)t15)->operator=(*(const GRange *)t14);
            ((GRange *)(t15 + 8))->operator=(*(const GRange *)&t14->prevVertex1);
            ((GRange *)(t15 + 16))->operator=(*(const GRange *)&t14->style);
            GTessellator::MonotoneType *t16 = v2->monotone;
            t16->start = 0;
            t16->lastVertex = -1;
            t16->prevVertex1 = -1;
            t16->prevVertex2 = -1;
            t16->style = styleBelow;
            t16->lowerBase = 0;
        } else {
            t5->style = styleBelow;
        }
    }
}
static inline void connectStartingToRight_l3(GTessellator *self, GTessellator::ScanChainType *v2, unsigned int targetVertex) {
    GTessellator::MonotoneType *t17 = v2->monotone;
    if (targetVertex != 0xffffffff) {
        self->growMonotone(t17, targetVertex | 0x40000000);
    }
    if (targetVertex != 0xffffffff) {
        self->growMonotone(t17, targetVertex & 0xbfffffff);
    }
}
static inline void connectStartingToRight_l4(GTessellator *self, GTessellator::ScanChainType *v2, unsigned int v4, unsigned int v5) {
    GTessellator::MonotoneType *t18 = v2->monotone;
    if (v4 != 0xffffffff) {
        self->growMonotone(t18, v4 | 0x40000000);
    }
    if (v5 != 0xffffffff) {
        self->growMonotone(t18, v5 & 0xbfffffff);
    }
}
static inline void connectStartingToRight_l5(GTessellator *self, bool t19, GTessellator::ScanChainType *v2, unsigned int v6) {
    if (t19) {
        GTessellator::MonotoneType *t20 = v2->monotone;
        if (!t20) {
            unsigned int t21 = self->Monotones.Size >> 6;
            if (t21 >= self->Monotones.NumBlocks) {
                if (t21 >= self->Monotones.MaxBlocks) {
                    unsigned int t22 = (self->Monotones.MaxBlocks + self->Monotones.BlockPtrInc) << 2;
                    void *t23 = GASValue::operator new(t22);
                    if (self->Monotones.Blocks) {
                        memcpy(t23, self->Monotones.Blocks, self->Monotones.NumBlocks << 2);
                        if (self->Monotones.Blocks) {
                            GASValue::operator delete(self->Monotones.Blocks);
                        }
                    }
                    self->Monotones.Blocks = (GTessellator::MonotoneType **)t23;
                    self->Monotones.MaxBlocks += self->Monotones.BlockPtrInc;
                }
                self->Monotones.Blocks[t21] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                self->Monotones.NumBlocks++;
            }
            self->Monotones.Blocks[t21][self->Monotones.Size & 63].start = 0;
            self->Monotones.Blocks[t21][self->Monotones.Size & 63].lastVertex = -1;
            self->Monotones.Blocks[t21][self->Monotones.Size & 63].prevVertex1 = -1;
            self->Monotones.Blocks[t21][self->Monotones.Size & 63].prevVertex2 = -1;
            self->Monotones.Blocks[t21][self->Monotones.Size & 63].style = v6;
            self->Monotones.Blocks[t21][self->Monotones.Size & 63].lowerBase = 0;
            unsigned int t24 = self->Monotones.Size;
            self->Monotones.Size++;
            v2->monotone = (GTessellator::MonotoneType *)(*(int *)((char *)self->Monotones.Blocks + (((self->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((self->Monotones.Size - 1) & 63) * 24);
        } else if (t20->style != v6 && t20->start) {
            unsigned int t25 = self->Monotones.Size >> 6;
            if (t25 >= self->Monotones.NumBlocks) {
                if (t25 >= self->Monotones.MaxBlocks) {
                    unsigned int t26 = (self->Monotones.MaxBlocks + self->Monotones.BlockPtrInc) << 2;
                    void *t27 = GASValue::operator new(t26);
                    if (self->Monotones.Blocks) {
                        memcpy(t27, self->Monotones.Blocks, self->Monotones.NumBlocks << 2);
                        if (self->Monotones.Blocks) {
                            GASValue::operator delete(self->Monotones.Blocks);
                        }
                    }
                    self->Monotones.Blocks = (GTessellator::MonotoneType **)t27;
                    self->Monotones.MaxBlocks += self->Monotones.BlockPtrInc;
                }
                self->Monotones.Blocks[t25] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                self->Monotones.NumBlocks++;
            }
            self->Monotones.Blocks[t25][self->Monotones.Size & 63].start = 0;
            self->Monotones.Blocks[t25][self->Monotones.Size & 63].lastVertex = -1;
            self->Monotones.Blocks[t25][self->Monotones.Size & 63].prevVertex1 = -1;
            self->Monotones.Blocks[t25][self->Monotones.Size & 63].prevVertex2 = -1;
            self->Monotones.Blocks[t25][self->Monotones.Size & 63].style = v6;
            self->Monotones.Blocks[t25][self->Monotones.Size & 63].lowerBase = 0;
            unsigned int t28 = self->Monotones.Size;
            self->Monotones.Size++;
            GTessellator::MonotoneType *t29 = v2->monotone;
            unsigned int t30 = ((self->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)self->Monotones.Blocks + (((self->Monotones.Size - 1) >> 4) & 0xffffffc));
            ((GRange *)t30)->operator=(*(const GRange *)t29);
            ((GRange *)(t30 + 8))->operator=(*(const GRange *)&t29->prevVertex1);
            ((GRange *)(t30 + 16))->operator=(*(const GRange *)&t29->style);
            GTessellator::MonotoneType *t31 = v2->monotone;
            t31->start = 0;
            t31->lastVertex = -1;
            t31->prevVertex1 = -1;
            t31->prevVertex2 = -1;
            t31->style = v6;
            t31->lowerBase = 0;
        } else {
            t20->style = v6;
        }
    }
}
static inline void connectStartingToRight_l6(GTessellator *self, GTessellator::ScanChainType *v2, unsigned int v4, unsigned int v5) {
    GTessellator::MonotoneType *t32 = v2->monotone;
    if (v4 != 0xffffffff) {
        self->growMonotone(t32, v4 | 0x40000000);
    }
    if (v5 != 0xffffffff) {
        self->growMonotone(t32, v5 & 0xbfffffff);
    }
}
void GTessellator::connectStartingToRight(GTessellator::ScanChainType *a0, GTessellator::BaseLineType *upperBase, unsigned int targetVertex) {
    GTessellator::ScanChainType *v1;
    if (upperBase->leftAbove == 0xffffffff) {
        v1 = a0;
    } else {
        v1 = &this->ChainsAbove.Array[upperBase->leftAbove];
    }
    GTessellator::ScanChainType *v2 = a0;
    unsigned int t1 = upperBase->vertexRight;
    unsigned int t2 = upperBase->numChains;
    int v3 = 1;
    unsigned int v4 = upperBase->vertexLeft;
    unsigned int v5 = this->ChainsAbove.Array[upperBase->firstChain].vertex;
    unsigned int v6 = upperBase->styleLeft;
    unsigned int t3 = upperBase->firstChain * 12;
    unsigned int styleBelow = a0->monotone->style;
    unsigned int v7 = t3;
    unsigned int v8 = t2;
    unsigned int v9 = t3;
    int v10;
    do {
        if (v3) {
            connectStartingToRight_l1(this, v2, v4, v5);
        } else if (v4 != v5) {
            connectStartingToRight_l2(this, styleBelow, v2);
            connectStartingToRight_l3(this, v2, targetVertex);
            connectStartingToRight_l4(this, v2, v4, v5);
        }
        if (v6 != styleBelow || !v2->monotone) {
            bool t19 = this->VisibleStyles.Array[v6];
            if (!t19) {
                v2->monotone = 0;
            } else {
                if (v3) {
                    v2 = v1;
                }
                connectStartingToRight_l5(this, t19, v2, v6);
                connectStartingToRight_l6(this, v2, v4, v5);
            }
        }
        v3 = 0;
        if (v8) {
            v4 = v5;
            v2 = (GTessellator::ScanChainType *)((char *)this->ChainsAbove.Array + v9);
            if (v8 - 1) {
                v5 = *(int *)((char *)this->ChainsAbove.Array + (v7 + 12) + 0x8);
            } else {
                v5 = t1;
            }
            v10 = 1;
            v6 = v2->chain->rightAbove;
            v8--;
            v7 += 12;
            v9 += 12;
        } else {
            v10 = 0;
        }
    } while (v10);
    upperBase->numChains = 0;
}
#endif

#ifdef NON_MATCHING
// 0x805C19F0, size 0x11D8, line 1043. Compiles, but does not match the original code.
void GTessellator::connectStartingToPending(GTessellator::ScanChainType *a0, GTessellator::BaseLineType *upperBase) {
    GTessellator::BaseLineType *t1 = a0->monotone->lowerBase;
    GTessellator::BaseLineType *lowerBase;
    lowerBase = t1;
    unsigned int styleBetween = a0->monotone->style;
    GTessellator::ScanChainType *v1 = a0;
    a0->monotone->lowerBase = 0;
    GTessellator::PendingEndType scanLeft;
    scanLeft.vertex = t1->vertexLeft;
    scanLeft.monotone = a0->monotone;
    unsigned int t2 = upperBase->firstChain;
    unsigned int t3 = lowerBase->firstChain;
    unsigned int t4 = t2 * 12;
    GTessellator::PendingEndType *v2 = &scanLeft;
    unsigned int t5 = lowerBase->numChains;
    unsigned int t6 = lowerBase->vertexRight;
    unsigned int t7 = lowerBase->styleLeft;
    unsigned int v3 = lowerBase->vertexLeft;
    int v4 = *(int *)((char *)*(int *)((char *)this->PendingEnds.Blocks + ((t3 >> 4) & 0xffffffc)) + (t3 & 63) * 8);
    unsigned int t8 = upperBase->numChains;
    unsigned int t9 = upperBase->vertexRight;
    unsigned int v5 = upperBase->vertexLeft;
    unsigned int v6 = this->ChainsAbove.Array[t2].vertex;
    unsigned int v7 = upperBase->styleLeft;
    unsigned int lowerTarget;
    unsigned int stopNum = t5 < t8;
    unsigned int v8 = t2;
    unsigned int v9 = t4;
    unsigned int v10 = t4;
    unsigned int v11 = t3;
    unsigned int v12 = t8;
    unsigned int v13 = t5;
    int v19;
    int v18;
    while (true) {
        int v14 = 1;
        int v15 = 0;
        if (v3 == v4) {
            int v16 = 0;
            if (v5 == 0xffffffff || v6 == 0xffffffff) {
                v16 = 1;
            }
            if (v16) {
                v15 = 1;
            }
        }
        if (!v15) {
            int v17 = 0;
            if (v5 == v6) {
                if (v3 == 0xffffffff || (unsigned int)v4 == 0xffffffff) {
                    v17 = 1;
                }
            }
            if (!v17) {
                v14 = 0;
            }
        }
        if (!v14) {
            if (v3 != v4 || v5 != v6) {
                if (t7 != styleBetween) {
                    if (this->VisibleStyles.Array[styleBetween]) {
                        GTessellator::MonotoneType *t10 = v2->monotone;
                        if (!t10) {
                            unsigned int t11 = this->Monotones.Size >> 6;
                            if (t11 >= this->Monotones.NumBlocks) {
                                if (t11 >= this->Monotones.MaxBlocks) {
                                    unsigned int t12 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                                    void *t13 = GASValue::operator new(t12);
                                    if (this->Monotones.Blocks) {
                                        memcpy(t13, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                        if (this->Monotones.Blocks) {
                                            GASValue::operator delete(this->Monotones.Blocks);
                                        }
                                    }
                                    this->Monotones.Blocks = (GTessellator::MonotoneType **)t13;
                                    this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                                }
                                this->Monotones.Blocks[t11] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                                this->Monotones.NumBlocks++;
                            }
                            this->Monotones.Blocks[t11][this->Monotones.Size & 63].start = 0;
                            this->Monotones.Blocks[t11][this->Monotones.Size & 63].lastVertex = -1;
                            this->Monotones.Blocks[t11][this->Monotones.Size & 63].prevVertex1 = -1;
                            this->Monotones.Blocks[t11][this->Monotones.Size & 63].prevVertex2 = -1;
                            this->Monotones.Blocks[t11][this->Monotones.Size & 63].style = styleBetween;
                            this->Monotones.Blocks[t11][this->Monotones.Size & 63].lowerBase = 0;
                            unsigned int t14 = this->Monotones.Size;
                            this->Monotones.Size++;
                            v2->monotone = (GTessellator::MonotoneType *)(*(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24);
                        } else if (t10->style != styleBetween && t10->start) {
                            unsigned int t15 = this->Monotones.Size >> 6;
                            if (t15 >= this->Monotones.NumBlocks) {
                                if (t15 >= this->Monotones.MaxBlocks) {
                                    unsigned int t16 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                                    void *t17 = GASValue::operator new(t16);
                                    if (this->Monotones.Blocks) {
                                        memcpy(t17, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                        if (this->Monotones.Blocks) {
                                            GASValue::operator delete(this->Monotones.Blocks);
                                        }
                                    }
                                    this->Monotones.Blocks = (GTessellator::MonotoneType **)t17;
                                    this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                                }
                                this->Monotones.Blocks[t15] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                                this->Monotones.NumBlocks++;
                            }
                            this->Monotones.Blocks[t15][this->Monotones.Size & 63].start = 0;
                            this->Monotones.Blocks[t15][this->Monotones.Size & 63].lastVertex = -1;
                            this->Monotones.Blocks[t15][this->Monotones.Size & 63].prevVertex1 = -1;
                            this->Monotones.Blocks[t15][this->Monotones.Size & 63].prevVertex2 = -1;
                            this->Monotones.Blocks[t15][this->Monotones.Size & 63].style = styleBetween;
                            this->Monotones.Blocks[t15][this->Monotones.Size & 63].lowerBase = 0;
                            unsigned int t18 = this->Monotones.Size;
                            this->Monotones.Size++;
                            ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc))))->operator=(*(const GRange *)v2->monotone);
                            ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + 8))->operator=(*(const GRange *)&v2->monotone->prevVertex1);
                            ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + 16))->operator=(*(const GRange *)&v2->monotone->style);
                            v2->monotone->start = 0;
                            v2->monotone->lastVertex = -1;
                            v2->monotone->prevVertex1 = -1;
                            v2->monotone->prevVertex2 = -1;
                            v2->monotone->style = styleBetween;
                            v2->monotone->lowerBase = 0;
                        } else {
                            t10->style = styleBetween;
                        }
                    }
                    GTessellator::MonotoneType *t19 = v2->monotone;
                    if (v3 != 0xffffffff) {
                        this->growMonotone(t19, v3 | 0x40000000);
                    }
                    if ((unsigned int)v4 != 0xffffffff) {
                        this->growMonotone(t19, v4 & 0xbfffffff);
                    }
                }
                GTessellator::MonotoneType *t20 = v2->monotone;
                if (v5 != 0xffffffff) {
                    this->growMonotone(t20, v5 | 0x40000000);
                }
                if (v6 != 0xffffffff) {
                    this->growMonotone(t20, v6 & 0xbfffffff);
                }
                v1->monotone = v2->monotone;
            }
        }
        if (v7 != styleBetween || !v1->monotone) {
            if (!this->VisibleStyles.Array[v7]) {
                v1->monotone = 0;
            } else {
                GTessellator::MonotoneType *t21 = v1->monotone;
                if (!t21) {
                    unsigned int t22 = this->Monotones.Size >> 6;
                    if (t22 >= this->Monotones.NumBlocks) {
                        if (t22 >= this->Monotones.MaxBlocks) {
                            unsigned int t23 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                            void *t24 = GASValue::operator new(t23);
                            if (this->Monotones.Blocks) {
                                memcpy(t24, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                if (this->Monotones.Blocks) {
                                    GASValue::operator delete(this->Monotones.Blocks);
                                }
                            }
                            this->Monotones.Blocks = (GTessellator::MonotoneType **)t24;
                            this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                        }
                        this->Monotones.Blocks[t22] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                        this->Monotones.NumBlocks++;
                    }
                    this->Monotones.Blocks[t22][this->Monotones.Size & 63].start = 0;
                    this->Monotones.Blocks[t22][this->Monotones.Size & 63].lastVertex = -1;
                    this->Monotones.Blocks[t22][this->Monotones.Size & 63].prevVertex1 = -1;
                    this->Monotones.Blocks[t22][this->Monotones.Size & 63].prevVertex2 = -1;
                    this->Monotones.Blocks[t22][this->Monotones.Size & 63].style = v7;
                    this->Monotones.Blocks[t22][this->Monotones.Size & 63].lowerBase = 0;
                    unsigned int t25 = this->Monotones.Size;
                    this->Monotones.Size++;
                    v1->monotone = (GTessellator::MonotoneType *)(*(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24);
                } else if (t21->style != v7 && t21->start) {
                    unsigned int t26 = this->Monotones.Size >> 6;
                    if (t26 >= this->Monotones.NumBlocks) {
                        if (t26 >= this->Monotones.MaxBlocks) {
                            unsigned int t27 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                            void *t28 = GASValue::operator new(t27);
                            if (this->Monotones.Blocks) {
                                memcpy(t28, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                if (this->Monotones.Blocks) {
                                    GASValue::operator delete(this->Monotones.Blocks);
                                }
                            }
                            this->Monotones.Blocks = (GTessellator::MonotoneType **)t28;
                            this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                        }
                        this->Monotones.Blocks[t26] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                        this->Monotones.NumBlocks++;
                    }
                    this->Monotones.Blocks[t26][this->Monotones.Size & 63].start = 0;
                    this->Monotones.Blocks[t26][this->Monotones.Size & 63].lastVertex = -1;
                    this->Monotones.Blocks[t26][this->Monotones.Size & 63].prevVertex1 = -1;
                    this->Monotones.Blocks[t26][this->Monotones.Size & 63].prevVertex2 = -1;
                    this->Monotones.Blocks[t26][this->Monotones.Size & 63].style = v7;
                    this->Monotones.Blocks[t26][this->Monotones.Size & 63].lowerBase = 0;
                    unsigned int t29 = this->Monotones.Size;
                    this->Monotones.Size++;
                    ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc))))->operator=(*(const GRange *)v1->monotone);
                    ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + 8))->operator=(*(const GRange *)&v1->monotone->prevVertex1);
                    ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + 16))->operator=(*(const GRange *)&v1->monotone->style);
                    v1->monotone->start = 0;
                    v1->monotone->lastVertex = -1;
                    v1->monotone->prevVertex1 = -1;
                    v1->monotone->prevVertex2 = -1;
                    v1->monotone->style = v7;
                    v1->monotone->lowerBase = 0;
                } else {
                    t21->style = v7;
                }
                GTessellator::MonotoneType *t30 = v1->monotone;
                if (v5 != 0xffffffff) {
                    this->growMonotone(t30, v5 | 0x40000000);
                }
                if (v6 != 0xffffffff) {
                    this->growMonotone(t30, v6 & 0xbfffffff);
                }
            }
        }
        if (v13 == stopNum) {
            lowerTarget = v3;
            if ((unsigned int)v4 != 0xffffffff) {
                lowerTarget = v4;
                lowerTarget = lowerTarget;
                break;
            }
            lowerTarget = lowerTarget;
            break;
        }
        if (v13) {
            v3 = v4;
            v2 = (GTessellator::PendingEndType *)(*(int *)((char *)this->PendingEnds.Blocks + ((v11 >> 4) & 0xffffffc)) + ((v11 & 63) << 3));
            if (v13 - 1) {
                v4 = *(int *)((char *)*(int *)((char *)this->PendingEnds.Blocks + (((v11 + 1) >> 4) & 0xffffffc)) + ((v11 + 1) & 63) * 8);
            } else {
                v4 = t6;
            }
            if (v2->monotone) {
            }
            v13--;
            v11++;
        }
        if (v12) {
            v5 = v6;
            v1 = (GTessellator::ScanChainType *)((char *)this->ChainsAbove.Array + v9);
            if (v12 - 1) {
                v6 = *(int *)((char *)this->ChainsAbove.Array + (v10 + 12) + 0x8);
            } else {
                v6 = t9;
            }
        } else {
            lowerTarget = v18;
            continue;
        }
        v7 = v1->chain->rightAbove;
        v8++;
        lowerTarget = v19;
        v9 += 12;
        v10 += 12;
        v12--;
    }
    if (v12 && lowerTarget != 0xffffffff) {
        unsigned int v20 = 0;
        if (v13) {
            v3 = v4;
            v2 = (GTessellator::PendingEndType *)(*(int *)((char *)this->PendingEnds.Blocks + ((v11 >> 4) & 0xffffffc)) + ((v11 & 63) << 3));
            if (v13 - 1) {
                v4 = *(int *)((char *)*(int *)((char *)this->PendingEnds.Blocks + (((v11 + 1) >> 4) & 0xffffffc)) + ((v11 + 1) & 63) * 8);
            } else {
                v4 = t6;
            }
        }
        if (v12) {
            v5 = v6;
            v1 = &this->ChainsAbove.Array[v8];
            if (v12 - 1) {
                v6 = this->ChainsAbove.Array[v8 + 1].vertex;
            } else {
                v6 = t9;
            }
            v7 = v1->chain->rightAbove;
            v8++;
            v12--;
        }
        if (v2->monotone && v2->monotone->style == styleBetween) {
            unsigned int t31 = this->Monotones.Size >> 6;
            if (t31 >= this->Monotones.NumBlocks) {
                if (t31 >= this->Monotones.MaxBlocks) {
                    unsigned int t32 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                    void *t33 = GASValue::operator new(t32);
                    if (this->Monotones.Blocks) {
                        memcpy(t33, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                        if (this->Monotones.Blocks) {
                            GASValue::operator delete(this->Monotones.Blocks);
                        }
                    }
                    this->Monotones.Blocks = (GTessellator::MonotoneType **)t33;
                    this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                }
                this->Monotones.Blocks[t31] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                this->Monotones.NumBlocks++;
            }
            this->Monotones.Blocks[t31][this->Monotones.Size & 63].start = 0;
            this->Monotones.Blocks[t31][this->Monotones.Size & 63].lastVertex = -1;
            this->Monotones.Blocks[t31][this->Monotones.Size & 63].prevVertex1 = -1;
            this->Monotones.Blocks[t31][this->Monotones.Size & 63].prevVertex2 = -1;
            this->Monotones.Blocks[t31][this->Monotones.Size & 63].style = styleBetween;
            this->Monotones.Blocks[t31][this->Monotones.Size & 63].lowerBase = 0;
            unsigned int t34 = this->Monotones.Size;
            this->Monotones.Size++;
            v20 = *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24;
            *(int *)((char *)*(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24) = (int)v2->monotone->start;
            ((GRange *)(v20 + 4))->operator=(*(const GRange *)&v2->monotone->lastVertex);
            ((GRange *)(v20 + 12))->operator=(*(const GRange *)&v2->monotone->prevVertex2);
            *(GTessellator::BaseLineType **)((char *)v20 + 0x14) = v2->monotone->lowerBase;
            v2->monotone->start = 0;
            v2->monotone->lastVertex = -1;
            v2->monotone->prevVertex1 = -1;
            v2->monotone->prevVertex2 = -1;
            v2->monotone->style = styleBetween;
            v2->monotone->lowerBase = 0;
        }
        stopNum = lowerTarget | 0x40000000;
        unsigned int v21 = v8 * 12;
        unsigned int v22 = v8 * 12;
        unsigned int v23 = v12;
        do {
            if (!v23) {
                v1->monotone = (GTessellator::MonotoneType *)v20;
                if (!v20) {
                    unsigned int t35 = this->Monotones.Size >> 6;
                    if (t35 >= this->Monotones.NumBlocks) {
                        if (t35 >= this->Monotones.MaxBlocks) {
                            unsigned int t36 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                            void *t37 = GASValue::operator new(t36);
                            if (this->Monotones.Blocks) {
                                memcpy(t37, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                if (this->Monotones.Blocks) {
                                    GASValue::operator delete(this->Monotones.Blocks);
                                }
                            }
                            this->Monotones.Blocks = (GTessellator::MonotoneType **)t37;
                            this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                        }
                        this->Monotones.Blocks[t35] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                        this->Monotones.NumBlocks++;
                    }
                    this->Monotones.Blocks[t35][this->Monotones.Size & 63].start = 0;
                    this->Monotones.Blocks[t35][this->Monotones.Size & 63].lastVertex = -1;
                    this->Monotones.Blocks[t35][this->Monotones.Size & 63].prevVertex1 = -1;
                    this->Monotones.Blocks[t35][this->Monotones.Size & 63].prevVertex2 = -1;
                    this->Monotones.Blocks[t35][this->Monotones.Size & 63].style = styleBetween;
                    this->Monotones.Blocks[t35][this->Monotones.Size & 63].lowerBase = 0;
                    unsigned int t38 = this->Monotones.Size;
                    this->Monotones.Size++;
                    unsigned int t39 = *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24;
                    v1->monotone = (GTessellator::MonotoneType *)t39;
                    if (v3 != 0xffffffff) {
                        this->growMonotone((GTessellator::MonotoneType *)t39, v3 | 0x40000000);
                    }
                    if ((unsigned int)v4 != 0xffffffff) {
                        this->growMonotone((GTessellator::MonotoneType *)t39, v4 & 0xbfffffff);
                    }
                }
                GTessellator::MonotoneType *t40 = v1->monotone;
                if (v5 != 0xffffffff) {
                    this->growMonotone(t40, v5 | 0x40000000);
                }
                if (v6 != 0xffffffff) {
                    this->growMonotone(t40, v6 & 0xbfffffff);
                }
            } else if (v5 != v6) {
                if (this->VisibleStyles.Array[styleBetween]) {
                    GTessellator::MonotoneType *t41 = v1->monotone;
                    if (!t41) {
                        unsigned int t42 = this->Monotones.Size >> 6;
                        if (t42 >= this->Monotones.NumBlocks) {
                            if (t42 >= this->Monotones.MaxBlocks) {
                                unsigned int t43 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                                void *t44 = GASValue::operator new(t43);
                                if (this->Monotones.Blocks) {
                                    memcpy(t44, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                    if (this->Monotones.Blocks) {
                                        GASValue::operator delete(this->Monotones.Blocks);
                                    }
                                }
                                this->Monotones.Blocks = (GTessellator::MonotoneType **)t44;
                                this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                            }
                            this->Monotones.Blocks[t42] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                            this->Monotones.NumBlocks++;
                        }
                        this->Monotones.Blocks[t42][this->Monotones.Size & 63].start = 0;
                        this->Monotones.Blocks[t42][this->Monotones.Size & 63].lastVertex = -1;
                        this->Monotones.Blocks[t42][this->Monotones.Size & 63].prevVertex1 = -1;
                        this->Monotones.Blocks[t42][this->Monotones.Size & 63].prevVertex2 = -1;
                        this->Monotones.Blocks[t42][this->Monotones.Size & 63].style = styleBetween;
                        this->Monotones.Blocks[t42][this->Monotones.Size & 63].lowerBase = 0;
                        unsigned int t45 = this->Monotones.Size;
                        this->Monotones.Size++;
                        v1->monotone = (GTessellator::MonotoneType *)(*(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24);
                    } else if (t41->style != styleBetween && t41->start) {
                        unsigned int t46 = this->Monotones.Size >> 6;
                        if (t46 >= this->Monotones.NumBlocks) {
                            if (t46 >= this->Monotones.MaxBlocks) {
                                unsigned int t47 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                                void *t48 = GASValue::operator new(t47);
                                if (this->Monotones.Blocks) {
                                    memcpy(t48, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                    if (this->Monotones.Blocks) {
                                        GASValue::operator delete(this->Monotones.Blocks);
                                    }
                                }
                                this->Monotones.Blocks = (GTessellator::MonotoneType **)t48;
                                this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                            }
                            this->Monotones.Blocks[t46] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                            this->Monotones.NumBlocks++;
                        }
                        this->Monotones.Blocks[t46][this->Monotones.Size & 63].start = 0;
                        this->Monotones.Blocks[t46][this->Monotones.Size & 63].lastVertex = -1;
                        this->Monotones.Blocks[t46][this->Monotones.Size & 63].prevVertex1 = -1;
                        this->Monotones.Blocks[t46][this->Monotones.Size & 63].prevVertex2 = -1;
                        this->Monotones.Blocks[t46][this->Monotones.Size & 63].style = styleBetween;
                        this->Monotones.Blocks[t46][this->Monotones.Size & 63].lowerBase = 0;
                        unsigned int t49 = this->Monotones.Size;
                        this->Monotones.Size++;
                        ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc))))->operator=(*(const GRange *)v1->monotone);
                        ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + 8))->operator=(*(const GRange *)&v1->monotone->prevVertex1);
                        ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + 16))->operator=(*(const GRange *)&v1->monotone->style);
                        v1->monotone->start = 0;
                        v1->monotone->lastVertex = -1;
                        v1->monotone->prevVertex1 = -1;
                        v1->monotone->prevVertex2 = -1;
                        v1->monotone->style = styleBetween;
                        v1->monotone->lowerBase = 0;
                    } else {
                        t41->style = styleBetween;
                    }
                }
                GTessellator::MonotoneType *t50 = v1->monotone;
                if (lowerTarget != 0xffffffff) {
                    this->growMonotone(t50, stopNum);
                }
                if (lowerTarget != 0xffffffff) {
                    this->growMonotone(t50, lowerTarget & 0xbfffffff);
                }
                GTessellator::MonotoneType *t51 = v1->monotone;
                if (v5 != 0xffffffff) {
                    this->growMonotone(t51, v5 | 0x40000000);
                }
                if (v6 != 0xffffffff) {
                    this->growMonotone(t51, v6 & 0xbfffffff);
                }
            }
            if (v7 != styleBetween || !v1->monotone) {
                if (!this->VisibleStyles.Array[v7]) {
                    v1->monotone = 0;
                } else {
                    GTessellator::MonotoneType *t52 = v1->monotone;
                    if (!t52) {
                        unsigned int t53 = this->Monotones.Size >> 6;
                        if (t53 >= this->Monotones.NumBlocks) {
                            if (t53 >= this->Monotones.MaxBlocks) {
                                unsigned int t54 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                                void *t55 = GASValue::operator new(t54);
                                if (this->Monotones.Blocks) {
                                    memcpy(t55, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                    if (this->Monotones.Blocks) {
                                        GASValue::operator delete(this->Monotones.Blocks);
                                    }
                                }
                                this->Monotones.Blocks = (GTessellator::MonotoneType **)t55;
                                this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                            }
                            this->Monotones.Blocks[t53] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                            this->Monotones.NumBlocks++;
                        }
                        this->Monotones.Blocks[t53][this->Monotones.Size & 63].start = 0;
                        this->Monotones.Blocks[t53][this->Monotones.Size & 63].lastVertex = -1;
                        this->Monotones.Blocks[t53][this->Monotones.Size & 63].prevVertex1 = -1;
                        this->Monotones.Blocks[t53][this->Monotones.Size & 63].prevVertex2 = -1;
                        this->Monotones.Blocks[t53][this->Monotones.Size & 63].style = v7;
                        this->Monotones.Blocks[t53][this->Monotones.Size & 63].lowerBase = 0;
                        unsigned int t56 = this->Monotones.Size;
                        this->Monotones.Size++;
                        v1->monotone = (GTessellator::MonotoneType *)(*(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + ((this->Monotones.Size - 1) & 63) * 24);
                    } else if (t52->style != v7 && t52->start) {
                        unsigned int t57 = this->Monotones.Size >> 6;
                        if (t57 >= this->Monotones.NumBlocks) {
                            if (t57 >= this->Monotones.MaxBlocks) {
                                unsigned int t58 = (this->Monotones.MaxBlocks + this->Monotones.BlockPtrInc) << 2;
                                void *t59 = GASValue::operator new(t58);
                                if (this->Monotones.Blocks) {
                                    memcpy(t59, this->Monotones.Blocks, this->Monotones.NumBlocks << 2);
                                    if (this->Monotones.Blocks) {
                                        GASValue::operator delete(this->Monotones.Blocks);
                                    }
                                }
                                this->Monotones.Blocks = (GTessellator::MonotoneType **)t59;
                                this->Monotones.MaxBlocks += this->Monotones.BlockPtrInc;
                            }
                            this->Monotones.Blocks[t57] = (GTessellator::MonotoneType *)GASValue::operator new(1536);
                            this->Monotones.NumBlocks++;
                        }
                        this->Monotones.Blocks[t57][this->Monotones.Size & 63].start = 0;
                        this->Monotones.Blocks[t57][this->Monotones.Size & 63].lastVertex = -1;
                        this->Monotones.Blocks[t57][this->Monotones.Size & 63].prevVertex1 = -1;
                        this->Monotones.Blocks[t57][this->Monotones.Size & 63].prevVertex2 = -1;
                        this->Monotones.Blocks[t57][this->Monotones.Size & 63].style = v7;
                        this->Monotones.Blocks[t57][this->Monotones.Size & 63].lowerBase = 0;
                        unsigned int t60 = this->Monotones.Size;
                        this->Monotones.Size++;
                        ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc))))->operator=(*(const GRange *)v1->monotone);
                        ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + 8))->operator=(*(const GRange *)&v1->monotone->prevVertex1);
                        ((GRange *)(((this->Monotones.Size - 1) & 63) * 24 + *(int *)((char *)this->Monotones.Blocks + (((this->Monotones.Size - 1) >> 4) & 0xffffffc)) + 16))->operator=(*(const GRange *)&v1->monotone->style);
                        v1->monotone->start = 0;
                        v1->monotone->lastVertex = -1;
                        v1->monotone->prevVertex1 = -1;
                        v1->monotone->prevVertex2 = -1;
                        v1->monotone->style = v7;
                        v1->monotone->lowerBase = 0;
                    } else {
                        t52->style = v7;
                    }
                    GTessellator::MonotoneType *t61 = v1->monotone;
                    if (v5 != 0xffffffff) {
                        this->growMonotone(t61, v5 | 0x40000000);
                    }
                    if (v6 != 0xffffffff) {
                        this->growMonotone(t61, v6 & 0xbfffffff);
                    }
                }
            }
            if (v23) {
                v5 = v6;
                v1 = (GTessellator::ScanChainType *)((char *)this->ChainsAbove.Array + v22);
                if (v23 - 1) {
                    v6 = *(int *)((char *)this->ChainsAbove.Array + (v21 + 12) + 0x8);
                } else {
                    v6 = t9;
                }
                stopNum = 1;
                v7 = v1->chain->rightAbove;
                v22 += 12;
                v21 += 12;
                v23--;
            } else {
                stopNum = 0;
            }
        } while (stopNum);
    }
    if ((unsigned int)lowerBase == (unsigned int)(*(int *)((char *)this->BaseLines.Blocks + (((this->BaseLines.Size - 1) >> 2) & 0x3ffffffc)) + ((this->BaseLines.Size - 1) & 15) * 28)) {
        if (lowerBase->firstChain < this->PendingEnds.Size) {
            this->PendingEnds.Size = lowerBase->firstChain;
        }
        this->BaseLines.removeLast();
    }
    upperBase->numChains = 0;
}
#endif

#ifdef NON_MATCHING
// 0x805C2BD0, size 0x664, line 1184. Compiles, but does not match the original code.
void GTessellator::connectStarting(GTessellator::ScanChainType *scan, GTessellator::BaseLineType *upperBase) {
    if (scan && scan->monotone) {
        unsigned int i;
        unsigned int targetVertex;
        if (scan->monotone->lastVertex != 0xffffffff) {
            targetVertex = *(int *)((char *)*(int *)((char *)this->MonoVertices.Blocks + ((scan->monotone->lastVertex >> 8) & 0xfffffc)) + (scan->monotone->lastVertex & 1023) * 8);
        } else {
            targetVertex = -1;
        }
        i = -1;
        upperBase->vertexLeft = i;
        upperBase->vertexRight = i;
        int i1;
        for (i1 = 0; i1 < 2; i1++) {
            if (targetVertex == 0xffffffff || *(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + (((targetVertex & 0xbfffffff) >> 8) & 0xfffffc)) + ((targetVertex & 1023) << 3)) + 0x4) < upperBase->y) {
                break;
            }
            if (targetVertex & 0x40000000) {
                upperBase->vertexLeft = targetVertex & 0xbfffffff;
            } else {
                upperBase->vertexRight = targetVertex;
            }
            GTessellator::MonotoneType *t1 = scan->monotone;
            if (t1->lastVertex != 0xffffffff) {
                if (t1->lastVertex == ((const GTessellator *)this)->MonoVertices.Size - 1 && (int)this->MonoVertices.Size) {
                    this->MonoVertices.Size--;
                }
                unsigned int t2 = t1->prevVertex1;
                t1->lastVertex = t2;
                t1->prevVertex1 = t1->prevVertex2;
                t1->prevVertex2 = i;
                if (t2 == 0xffffffff) {
                    t1->start = 0;
                } else {
                    *(int *)((char *)(*(int *)((char *)this->MonoVertices.Blocks + ((t2 >> 8) & 0xfffffc)) + ((t2 & 1023) << 3)) + 0x4) = 0;
                }
            }
            if (scan->monotone->lastVertex != 0xffffffff) {
                targetVertex = *(int *)((char *)*(int *)((char *)this->MonoVertices.Blocks + ((scan->monotone->lastVertex >> 8) & 0xfffffc)) + (scan->monotone->lastVertex & 1023) * 8);
            } else {
                targetVertex = -1;
            }
        }
        if (scan->monotone->lowerBase) {
            this->connectStartingToPending(scan, upperBase);
            return;
        }
        if (targetVertex == 0xffffffff) {
            unsigned int t3 = upperBase->vertexRight;
            if (t3 != 0xffffffff) {
                targetVertex = t3;
                upperBase->vertexRight = -1;
                GTessellator::MonotoneType *t4 = scan->monotone;
                if (!t4->start) {
                    unsigned int t5 = this->MonoVertices.Size >> 10;
                    if (t5 >= this->MonoVertices.NumBlocks) {
                        if (t5 >= this->MonoVertices.MaxBlocks) {
                            unsigned int t6 = (this->MonoVertices.MaxBlocks + this->MonoVertices.BlockPtrInc) << 2;
                            void *t7 = GMemory::Alloc(t6);
                            if (this->MonoVertices.Blocks) {
                                memcpy(t7, this->MonoVertices.Blocks, this->MonoVertices.NumBlocks << 2);
                                if (this->MonoVertices.Blocks) {
                                    GMemory::Free(this->MonoVertices.Blocks);
                                }
                            }
                            this->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t7;
                            this->MonoVertices.MaxBlocks += this->MonoVertices.BlockPtrInc;
                        }
                        this->MonoVertices.Blocks[t5] = (GTessellator::MonoVertexType *)GMemory::Alloc(8192);
                        this->MonoVertices.NumBlocks++;
                    }
                    this->MonoVertices.Blocks[t5][this->MonoVertices.Size & 1023].vertex = t3;
                    this->MonoVertices.Blocks[t5][this->MonoVertices.Size & 1023].next = 0;
                    unsigned int t8 = this->MonoVertices.Size;
                    this->MonoVertices.Size++;
                    t4->start = (GTessellator::MonoVertexType *)(*(int *)((char *)this->MonoVertices.Blocks + (((this->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((this->MonoVertices.Size - 1) & 1023) << 3));
                    t4->prevVertex2 = -1;
                    t4->prevVertex1 = -1;
                    t4->lastVertex = this->MonoVertices.Size - 1;
                } else {
                    GTessellator::MonoVertexType **t9 = this->MonoVertices.Blocks;
                    int t10 = *(int *)((char *)t9 + ((t4->lastVertex >> 8) & 0xfffffc)) + ((t4->lastVertex & 1023) << 3);
                    if ((unsigned int)*(int *)((char *)*(int *)((char *)t9 + ((t4->lastVertex >> 8) & 0xfffffc)) + (t4->lastVertex & 1023) * 8) != t3) {
                        unsigned int t11 = this->MonoVertices.Size >> 10;
                        if (t11 >= this->MonoVertices.NumBlocks) {
                            if (t11 >= this->MonoVertices.MaxBlocks) {
                                unsigned int t12 = (this->MonoVertices.MaxBlocks + this->MonoVertices.BlockPtrInc) << 2;
                                void *t13 = GMemory::Alloc(t12);
                                if (this->MonoVertices.Blocks) {
                                    memcpy(t13, this->MonoVertices.Blocks, this->MonoVertices.NumBlocks << 2);
                                    if (this->MonoVertices.Blocks) {
                                        GMemory::Free(this->MonoVertices.Blocks);
                                    }
                                }
                                this->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t13;
                                this->MonoVertices.MaxBlocks += this->MonoVertices.BlockPtrInc;
                            }
                            this->MonoVertices.Blocks[t11] = (GTessellator::MonoVertexType *)GMemory::Alloc(8192);
                            this->MonoVertices.NumBlocks++;
                        }
                        this->MonoVertices.Blocks[t11][this->MonoVertices.Size & 1023].vertex = t3;
                        this->MonoVertices.Blocks[t11][this->MonoVertices.Size & 1023].next = 0;
                        unsigned int t14 = this->MonoVertices.Size;
                        this->MonoVertices.Size++;
                        *(int *)((char *)t10 + 0x4) = *(int *)((char *)this->MonoVertices.Blocks + (((this->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((this->MonoVertices.Size - 1) & 1023) << 3);
                        t4->prevVertex2 = t4->prevVertex1;
                        t4->prevVertex1 = t4->lastVertex;
                        t4->lastVertex = this->MonoVertices.Size - 1;
                    }
                }
            } else {
                unsigned int t15 = upperBase->vertexLeft;
                if (t15 != 0xffffffff) {
                    targetVertex = t15;
                    upperBase->vertexLeft = -1;
                    GTessellator::MonotoneType *t16 = scan->monotone;
                    if (!t16->start) {
                        unsigned int t17 = this->MonoVertices.Size >> 10;
                        if (t17 >= this->MonoVertices.NumBlocks) {
                            if (t17 >= this->MonoVertices.MaxBlocks) {
                                unsigned int t18 = (this->MonoVertices.MaxBlocks + this->MonoVertices.BlockPtrInc) << 2;
                                void *t19 = GMemory::Alloc(t18);
                                if (this->MonoVertices.Blocks) {
                                    memcpy(t19, this->MonoVertices.Blocks, this->MonoVertices.NumBlocks << 2);
                                    if (this->MonoVertices.Blocks) {
                                        GMemory::Free(this->MonoVertices.Blocks);
                                    }
                                }
                                this->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t19;
                                this->MonoVertices.MaxBlocks += this->MonoVertices.BlockPtrInc;
                            }
                            this->MonoVertices.Blocks[t17] = (GTessellator::MonoVertexType *)GMemory::Alloc(8192);
                            this->MonoVertices.NumBlocks++;
                        }
                        this->MonoVertices.Blocks[t17][this->MonoVertices.Size & 1023].vertex = t15;
                        this->MonoVertices.Blocks[t17][this->MonoVertices.Size & 1023].next = 0;
                        unsigned int t20 = this->MonoVertices.Size;
                        this->MonoVertices.Size++;
                        t16->start = (GTessellator::MonoVertexType *)(*(int *)((char *)this->MonoVertices.Blocks + (((this->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((this->MonoVertices.Size - 1) & 1023) << 3));
                        t16->prevVertex2 = -1;
                        t16->prevVertex1 = -1;
                        t16->lastVertex = this->MonoVertices.Size - 1;
                    } else {
                        GTessellator::MonoVertexType **t21 = this->MonoVertices.Blocks;
                        int t22 = *(int *)((char *)t21 + ((t16->lastVertex >> 8) & 0xfffffc)) + ((t16->lastVertex & 1023) << 3);
                        if ((unsigned int)*(int *)((char *)*(int *)((char *)t21 + ((t16->lastVertex >> 8) & 0xfffffc)) + (t16->lastVertex & 1023) * 8) != t15) {
                            unsigned int t23 = this->MonoVertices.Size >> 10;
                            if (t23 >= this->MonoVertices.NumBlocks) {
                                if (t23 >= this->MonoVertices.MaxBlocks) {
                                    unsigned int t24 = (this->MonoVertices.MaxBlocks + this->MonoVertices.BlockPtrInc) << 2;
                                    void *t25 = GMemory::Alloc(t24);
                                    if (this->MonoVertices.Blocks) {
                                        memcpy(t25, this->MonoVertices.Blocks, this->MonoVertices.NumBlocks << 2);
                                        if (this->MonoVertices.Blocks) {
                                            GMemory::Free(this->MonoVertices.Blocks);
                                        }
                                    }
                                    this->MonoVertices.Blocks = (GTessellator::MonoVertexType **)t25;
                                    this->MonoVertices.MaxBlocks += this->MonoVertices.BlockPtrInc;
                                }
                                this->MonoVertices.Blocks[t23] = (GTessellator::MonoVertexType *)GMemory::Alloc(8192);
                                this->MonoVertices.NumBlocks++;
                            }
                            this->MonoVertices.Blocks[t23][this->MonoVertices.Size & 1023].vertex = t15;
                            this->MonoVertices.Blocks[t23][this->MonoVertices.Size & 1023].next = 0;
                            unsigned int t26 = this->MonoVertices.Size;
                            this->MonoVertices.Size++;
                            *(int *)((char *)t22 + 0x4) = *(int *)((char *)this->MonoVertices.Blocks + (((this->MonoVertices.Size - 1) >> 8) & 0xfffffc)) + (((this->MonoVertices.Size - 1) & 1023) << 3);
                            t16->prevVertex2 = t16->prevVertex1;
                            t16->prevVertex1 = t16->lastVertex;
                            t16->lastVertex = this->MonoVertices.Size - 1;
                        }
                    }
                }
            }
        }
        if (targetVertex & 0x40000000) {
            this->connectStartingToLeft(scan, upperBase, targetVertex & 0xbfffffff);
        } else {
            this->connectStartingToRight(scan, upperBase, targetVertex);
        }
    }
    upperBase->numChains = 0;
}
#endif

// 0x805C3240, size 0xA0, line 1259
unsigned int GTessellator::nextChainInBundle(unsigned int a0, unsigned int a1, unsigned int a2) const {
    GTessellator::ScanChainType *thisBelow = 0;
    GTessellator::ScanChainType *thisAbove = 0;
    if (a0 < this->ChainsBelow.Size) {
        thisBelow = &this->ChainsBelow.Array[a0];
    }
    if (a1 < this->ChainsAbove.Size) {
        thisAbove = &this->ChainsAbove.Array[a1];
    }
    if (thisBelow && thisAbove && thisBelow->vertex == thisAbove->vertex) {
        return 0;
    }
    if (thisAbove && thisAbove->vertex == a2) {
        return 2;
    }
    if (thisBelow && thisBelow->vertex == a2) {
        return 3;
    }
    return 0;
}

// 0x805C32E0, size 0x2C44, TODO: sweepScanbeam__12GTessellatorFRC44GPodVector<PQ212GTessellator13MonoChainType>f
// 0x805C5F30, size 0x8, TODO: size__28GPodBVector<10GPointType,10>CFv
// 0x805C5F40, size 0x104, TODO: add__28GPodBVector<10GPointType,10>FRC10GPointType
// 0x805C6050, size 0x14, TODO: __as__10GPointTypeFRC10GPointType
// 0x805C6070, size 0xC, TODO: __ct__10GPointTypeFff
#ifdef NON_MATCHING
// 0x805C6080, size 0x34, line 324. Compiles, but does not match the original code.
float GTessellator::calcX(const GTessellator::EdgeType *a0, float a1) const {
    return *(float *)(*(int *)((char *)this->Vertices.Blocks + ((a0->lower >> 8) & 0xfffffc)) + ((a0->lower & 1023) << 3)) + a0->slope * (a1 - *(float *)((char *)(*(int *)((char *)this->Vertices.Blocks + ((a0->lower >> 8) & 0xfffffc)) + ((a0->lower & 1023) << 3)) + 0x4));
}
#endif

// 0x805C60C0, size 0x130, TODO: addEventVertex__12GTessellatorFRC10GPointType
// 0x805C61F0, size 0x18, TODO: __vc__28GPodBVector<10GPointType,10>FUi
#ifdef NON_MATCHING
// 0x805C6210, size 0x4A4, line 1577. Compiles, but does not match the original code.
void GTessellator::processInterior(float yb, float yTop, unsigned int a2) {
    unsigned int startIn;
    unsigned int endIn = 0;
    float yt = yb;
    unsigned int v1;
    for (v1 = a2; endIn < this->Intersections.Size; v1 = 1, endIn++) {
        yt = *(float *)((char *)(*(int *)((char *)this->Intersections.Blocks + ((endIn >> 4) & 0xffffffc)) + (endIn & 63) * 12) + 0x8);
        if (yt > yb) {
            break;
        }
    }
    unsigned int v2 = endIn;
    if (endIn > 0) {
        if (endIn >> 1) {
            int v3 = 0;
            int i;
            for (i = 0; i < (int)(endIn >> 1); i++) {
                GTessellator::MonoChainType **t1 = this->InteriorChains.Array;
                int t2 = *(int *)((char *)this->Intersections.Blocks + ((v3 >> 4) & 0xffffffc)) + (v3 & 63) * 12;
                unsigned int t3 = this->InteriorOrder.Array[*(int *)((char *)t2 + 0x4)];
                GAlg::SwapElements(t1[this->InteriorOrder.Array[*(int *)((char *)*(int *)((char *)this->Intersections.Blocks + ((v3 >> 4) & 0xffffffc)) + (v3 & 63) * 12)]], t1[t3]);
                int t5 = *(int *)((char *)t2 + 0x4);
                unsigned int *t6 = this->InteriorOrder.Array;
                GAlg::SwapElements(t6[*(int *)t2], t6[t5]);
                GTessellator::MonoChainType **t8 = this->InteriorChains.Array;
                int t9 = *(int *)((char *)this->Intersections.Blocks + (((v3 + 1) >> 4) & 0xffffffc)) + ((v3 + 1) & 63) * 12;
                unsigned int t10 = this->InteriorOrder.Array[*(int *)((char *)t9 + 0x4)];
                GAlg::SwapElements(t8[this->InteriorOrder.Array[*(int *)((char *)*(int *)((char *)this->Intersections.Blocks + (((v3 + 1) >> 4) & 0xffffffc)) + ((v3 + 1) & 63) * 12)]], t8[t10]);
                int t12 = *(int *)((char *)t9 + 0x4);
                unsigned int *t13 = this->InteriorOrder.Array;
                GAlg::SwapElements(t13[*(int *)t9], t13[t12]);
                v3 = v3 + 1 + 1;
            }
            v2 = endIn & 1;
            if (v2) {
                int v4 = v3;
                int i1;
                for (i1 = 0; i1 < (int)v2; i1++) {
                    GTessellator::MonoChainType **t15 = this->InteriorChains.Array;
                    int t16 = *(int *)((char *)this->Intersections.Blocks + ((v4 >> 4) & 0xffffffc)) + (v4 & 63) * 12;
                    unsigned int t17 = this->InteriorOrder.Array[*(int *)((char *)t16 + 0x4)];
                    GAlg::SwapElements(t15[this->InteriorOrder.Array[*(int *)((char *)*(int *)((char *)this->Intersections.Blocks + ((v4 >> 4) & 0xffffffc)) + (v4 & 63) * 12)]], t15[t17]);
                    int t19 = *(int *)((char *)t16 + 0x4);
                    unsigned int *t20 = this->InteriorOrder.Array;
                    GAlg::SwapElements(t20[*(int *)t16], t20[t19]);
                    v4++;
                }
            }
        } else {
            int v5;
            for (v5 = 0; v5 < (int)v2; v5++) {
                GTessellator::MonoChainType **t22 = this->InteriorChains.Array;
                int t23 = *(int *)((char *)this->Intersections.Blocks + ((v5 >> 4) & 0xffffffc)) + (v5 & 63) * 12;
                unsigned int t24 = this->InteriorOrder.Array[*(int *)((char *)t23 + 0x4)];
                GAlg::SwapElements(t22[this->InteriorOrder.Array[*(int *)((char *)*(int *)((char *)this->Intersections.Blocks + ((v5 >> 4) & 0xffffffc)) + (v5 & 63) * 12)]], t22[t24]);
                int t26 = *(int *)((char *)t23 + 0x4);
                unsigned int *t27 = this->InteriorOrder.Array;
                GAlg::SwapElements(t27[*(int *)t23], t27[t26]);
            }
        }
    }
    if (v1) {
        this->perceiveStyles(this->InteriorChains);
    }
    while (endIn < this->Intersections.Size) {
        float yt2 = yt;
        startIn = endIn;
        unsigned int i2;
        for (i2 = 0; i2 < this->Intersections.Size - endIn; i2++) {
            yt2 = *(float *)((char *)(*(int *)((char *)this->Intersections.Blocks + ((endIn >> 4) & 0xffffffc)) + (endIn & 63) * 12) + 0x8);
            if (yt2 > yt) {
                break;
            }
            endIn++;
        }
        this->perceiveStyles(this->InteriorChains);
        this->sweepScanbeam(this->InteriorChains, yb);
        if (startIn < endIn) {
            if ((endIn - startIn) >> 1) {
                unsigned int v6 = startIn;
                int i3;
                unsigned int v7;
                for (i3 = 0; i3 < (int)((endIn - startIn) >> 1); i3++) {
                    GTessellator::MonoChainType **t29 = this->InteriorChains.Array;
                    unsigned int t30 = *(int *)((char *)this->Intersections.Blocks + ((v6 >> 4) & 0xffffffc)) + (v6 & 63) * 12;
                    unsigned int t31 = this->InteriorOrder.Array[*(int *)((char *)t30 + 0x4)];
                    GTessellator::MonoChainType *t32 = t29[this->InteriorOrder.Array[*(int *)((char *)*(int *)((char *)this->Intersections.Blocks + ((v6 >> 4) & 0xffffffc)) + (v6 & 63) * 12)]];
                    t29[this->InteriorOrder.Array[*(int *)((char *)*(int *)((char *)this->Intersections.Blocks + ((v6 >> 4) & 0xffffffc)) + (v6 & 63) * 12)]] = t29[t31];
                    v7 = endIn - startIn;
                    startIn = v6 + 1 + 1;
                    t29[t31] = t32;
                    int t33 = *(int *)((char *)t30 + 0x4);
                    unsigned int *t34 = this->InteriorOrder.Array;
                    GAlg::SwapElements(t34[*(int *)t30], t34[t33]);
                    GTessellator::MonoChainType **t36 = this->InteriorChains.Array;
                    unsigned int t37 = *(int *)((char *)this->Intersections.Blocks + (((v6 + 1) >> 4) & 0xffffffc)) + ((v6 + 1) & 63) * 12;
                    unsigned int t38 = this->InteriorOrder.Array[*(int *)((char *)t37 + 0x4)];
                    GAlg::SwapElements(t36[this->InteriorOrder.Array[*(int *)((char *)*(int *)((char *)this->Intersections.Blocks + (((v6 + 1) >> 4) & 0xffffffc)) + ((v6 + 1) & 63) * 12)]], t36[t38]);
                    int t40 = *(int *)((char *)t37 + 0x4);
                    unsigned int *t41 = this->InteriorOrder.Array;
                    GAlg::SwapElements(t41[*(int *)t37], t41[t40]);
                    v6 = startIn;
                }
                if ((endIn - startIn) & 1) {
                    int i4;
                    for (i4 = 0; i4 < (int)((endIn - startIn) & 1); i4++) {
                        GTessellator::MonoChainType **t43 = this->InteriorChains.Array;
                        startIn = v6 + 1;
                        unsigned int t44 = *(int *)((char *)this->Intersections.Blocks + ((v6 >> 4) & 0xffffffc)) + (v6 & 63) * 12;
                        unsigned int t45 = this->InteriorOrder.Array[*(int *)((char *)t44 + 0x4)];
                        GAlg::SwapElements(t43[this->InteriorOrder.Array[*(int *)((char *)*(int *)((char *)this->Intersections.Blocks + ((v6 >> 4) & 0xffffffc)) + (v6 & 63) * 12)]], t43[t45]);
                        int t47 = *(int *)((char *)t44 + 0x4);
                        unsigned int *t48 = this->InteriorOrder.Array;
                        GAlg::SwapElements(t48[*(int *)t44], t48[t47]);
                    }
                }
            } else {
                int i5;
                unsigned int v8;
                int v9;
                for (i5 = 0; i5 < (int)(endIn - startIn); i5++) {
                    GTessellator::MonoChainType **t50 = this->InteriorChains.Array;
                    v8 = (startIn & 63) * 12;
                    v9 = *(int *)((char *)this->Intersections.Blocks + ((startIn >> 4) & 0xffffffc));
                    startIn++;
                    unsigned int t51 = this->InteriorOrder.Array[*(int *)((char *)(v9 + v8) + 0x4)];
                    GAlg::SwapElements(t50[this->InteriorOrder.Array[*(int *)((char *)v8 + v9)]], t50[t51]);
                    int t53 = *(int *)((char *)(v9 + v8) + 0x4);
                    unsigned int *t54 = this->InteriorOrder.Array;
                    GAlg::SwapElements(t54[*(int *)(v9 + v8)], t54[t53]);
                }
            }
        }
        yb = yt;
        yt = yt2;
    }
    this->perceiveStyles(this->ActiveChains);
    if (yt < yTop) {
        this->sweepScanbeam(this->ActiveChains, yt);
    }
}
#endif

// 0x805C66C0, size 0x58, line 1629
void GTessellator::RemoveAll() {
    this->Vertices.Size = 0;
    this->Paths.Size = 0;
    this->Edges.Size = 0;
    this->MonoChains.Size = 0;
    this->MonoChainsSorted.Size = 0;
    this->Scanbeams.Size = 0;
    this->EventVertices.Size = 0;
    this->Monotones.Size = 0;
    this->MonoVertices.Size = 0;
    this->MonoStack.Size = 0;
    this->Triangles.Size = 0;
    this->MinStyle = 0;
    this->MaxStyle = 0;
    this->MinX = 1e+30f;
    this->MinY = 1e+30f;
    this->MaxX = -1e+30f;
    this->MaxY = -1e+30f;
    this->SwapCoordinates = false;
}

#ifdef NON_MATCHING
// 0x805C6720, size 0x628, line 1671. Compiles, but does not match the original code.
void GTessellator::optimizeDirection() {
    float t3 = this->MaxX - this->MinX;
    float t5 = this->MaxY - this->MinY;
    this->SwapCoordinates = false;
    if (t3 > 0.0f && t5 > 0.0f && this->Vertices.Size > 64) {
        unsigned int t6 = this->HistVer.Capacity;
        this->HistVer.Size = 0;
        if (t6 < 66) {
            if (this->HistVer.Array) {
                GMemory::Free(this->HistVer.Array);
            }
            this->HistVer.Capacity = 66;
            this->HistVer.Array = (unsigned int *)GMemory::Alloc(264);
        }
        unsigned int t7 = this->HistHor.Capacity;
        this->HistVer.Size = 66;
        this->HistHor.Size = 0;
        if (t7 < 66) {
            if (this->HistHor.Array) {
                GMemory::Free(this->HistHor.Array);
            }
            this->HistHor.Capacity = 66;
            this->HistHor.Array = (unsigned int *)GMemory::Alloc(264);
        }
        unsigned int t8 = this->HistVer.Size;
        this->HistHor.Size = 66;
        memset(this->HistVer.Array, 0, t8 << 2);
        memset(this->HistHor.Array, 0, this->HistHor.Size << 2);
        float t10 = 64.0f / t3;
        float t11 = 64.0f / t5;
        unsigned int pathIdx = 0;
        while (pathIdx < this->Paths.Size) {
            int t12 = *(int *)((char *)this->Paths.Blocks + ((pathIdx >> 4) & 0xffffffc)) + ((pathIdx & 63) << 4);
            int t13 = *(int *)((char *)*(int *)((char *)this->Paths.Blocks + ((pathIdx >> 4) & 0xffffffc)) + (pathIdx & 63) * 16) + 1;
            unsigned int i = t13;
            while ((int)i <= *(int *)((char *)t12 + 0x4)) {
                unsigned int t14 = i - 1;
                int t15 = *(int *)((char *)this->Vertices.Blocks + ((t14 >> 8) & 0xfffffc)) + ((t14 & 1023) << 3);
                int t16 = *(int *)((char *)this->Vertices.Blocks + ((i >> 8) & 0xfffffc)) + ((i & 1023) << 3);
                unsigned int t17 = (unsigned int)(0.5f + t10 * (*(float *)((char *)*(int *)((char *)this->Vertices.Blocks + ((t14 >> 8) & 0xfffffc)) + (t14 & 1023) * 8) - this->MinX));
                unsigned int t18 = (unsigned int)(0.5f + t10 * (*(float *)t16 - this->MinX));
                unsigned int i1;
                unsigned int i2;
                if (t17 > t18) {
                    i1 = t18;
                    i2 = t17;
                } else {
                    i1 = t17;
                    i2 = t18;
                }
                if (i1 < i2) {
                    unsigned int t19 = i2 - 8;
                    unsigned int v3;
                    if (i2 - i1 > 8 && i1 <= i2 && i1 < t19) {
                        unsigned int v1 = i1;
                        unsigned int v2 = i1 << 2;
                        for (int i20 = 0; i20 < (t19 + 7 - i1) >> 3; i20++) {
                            *(int *)((char *)this->HistHor.Array + v2) = *(int *)((char *)this->HistHor.Array + v2) + 1;
                            *(int *)((char *)this->HistHor.Array + v2 + 0x4) = *(int *)((char *)this->HistHor.Array + v2 + 0x4) + 1;
                            *(int *)((char *)this->HistHor.Array + v2 + 0x8) = *(int *)((char *)this->HistHor.Array + v2 + 0x8) + 1;
                            *(int *)((char *)this->HistHor.Array + v2 + 0xc) = *(int *)((char *)this->HistHor.Array + v2 + 0xc) + 1;
                            *(int *)((char *)this->HistHor.Array + v2 + 0x10) = *(int *)((char *)this->HistHor.Array + v2 + 0x10) + 1;
                            *(int *)((char *)this->HistHor.Array + v2 + 0x14) = *(int *)((char *)this->HistHor.Array + v2 + 0x14) + 1;
                            *(int *)((char *)this->HistHor.Array + v2 + 0x18) = *(int *)((char *)this->HistHor.Array + v2 + 0x18) + 1;
                            *(int *)((char *)this->HistHor.Array + v2 + 0x1c) = *(int *)((char *)this->HistHor.Array + v2 + 0x1c) + 1;
                            v1 += 8;
                            v2 += 32;
                        }
                        v3 = v1;
                    } else {
                        v3 = i1;
                    }
                    if (v3 < i2) {
                        unsigned int v4 = v3;
                        unsigned int v5 = v3 << 2;
                        for (int i21 = 0; i21 < i2 - v3; i21++) {
                            *(int *)((char *)this->HistHor.Array + v5) = *(int *)((char *)this->HistHor.Array + v5) + 1;
                            v4++;
                            v5 += 4;
                        }
                    }
                }
                unsigned int t22 = (unsigned int)(0.5f + t11 * (*(float *)((char *)t15 + 0x4) - this->MinY));
                unsigned int t23 = (unsigned int)(0.5f + t11 * (*(float *)((char *)t16 + 0x4) - this->MinY));
                unsigned int v6;
                unsigned int v7;
                if (t22 > t23) {
                    v6 = t23;
                    v7 = t22;
                } else {
                    v6 = t22;
                    v7 = t23;
                }
                if (v6 < v7) {
                    unsigned int t24 = v7 - 8;
                    unsigned int v10;
                    if (v7 - v6 > 8 && v6 <= v7 && v6 < t24) {
                        unsigned int v8 = v6;
                        unsigned int v9 = v6 << 2;
                        for (int i25 = 0; i25 < (t24 + 7 - v6) >> 3; i25++) {
                            *(int *)((char *)this->HistVer.Array + v9) = *(int *)((char *)this->HistVer.Array + v9) + 1;
                            *(int *)((char *)this->HistVer.Array + v9 + 0x4) = *(int *)((char *)this->HistVer.Array + v9 + 0x4) + 1;
                            *(int *)((char *)this->HistVer.Array + v9 + 0x8) = *(int *)((char *)this->HistVer.Array + v9 + 0x8) + 1;
                            *(int *)((char *)this->HistVer.Array + v9 + 0xc) = *(int *)((char *)this->HistVer.Array + v9 + 0xc) + 1;
                            *(int *)((char *)this->HistVer.Array + v9 + 0x10) = *(int *)((char *)this->HistVer.Array + v9 + 0x10) + 1;
                            *(int *)((char *)this->HistVer.Array + v9 + 0x14) = *(int *)((char *)this->HistVer.Array + v9 + 0x14) + 1;
                            *(int *)((char *)this->HistVer.Array + v9 + 0x18) = *(int *)((char *)this->HistVer.Array + v9 + 0x18) + 1;
                            *(int *)((char *)this->HistVer.Array + v9 + 0x1c) = *(int *)((char *)this->HistVer.Array + v9 + 0x1c) + 1;
                            v8 += 8;
                            v9 += 32;
                        }
                        v10 = v8;
                    } else {
                        v10 = v6;
                    }
                    if (v10 < v7) {
                        unsigned int v11 = v10;
                        unsigned int v12 = v10 << 2;
                        for (int i26 = 0; i26 < v7 - v10; i26++) {
                            *(int *)((char *)this->HistVer.Array + v12) = *(int *)((char *)this->HistVer.Array + v12) + 1;
                            v11++;
                            v12 += 4;
                        }
                    }
                }
                i++;
            }
            pathIdx++;
        }
        unsigned int *t27 = this->HistHor.Array;
        unsigned int *t28 = this->HistVer.Array;
        unsigned int *v13 = t27;
        unsigned int *v14 = t28;
        unsigned int ratioHor = 0;
        unsigned int ratioVer = 0;
        for (int i29 = 0; i29 < 4; i29++) {
            ratioHor = ratioHor + *v13 + v13[1] + v13[2] + v13[3] + v13[4] + v13[5] + v13[6] + v13[7] + v13[8] + v13[9] + v13[10] + v13[11] + v13[12] + v13[13] + v13[14] + v13[15];
            v13 += 16;
            ratioVer = ratioVer + *v14 + v14[1] + v14[2] + v14[3] + v14[4] + v14[5] + v14[6] + v14[7] + v14[8] + v14[9] + v14[10] + v14[11] + v14[12] + v14[13] + v14[14] + v14[15];
            v14 += 16;
        }
        if (ratioHor < ratioVer) {
            unsigned int v15 = 0;
            while (v15 < this->Vertices.Size) {
                int t30 = *(int *)((char *)this->Vertices.Blocks + ((v15 >> 8) & 0xfffffc)) + ((v15 & 1023) << 3);
                float t32 = *(float *)t30;
                *(float *)t30 = -(*(float *)((char *)t30 + 0x4));
                *(float *)((char *)t30 + 0x4) = t32;
                v15++;
            }
            float t33 = -this->MinY;
            float t34 = -this->MaxY;
            float t35 = this->MaxX;
            this->MinY = this->MinX;
            float t36 = (float)t33;
            float t37 = (float)t34;
            this->MaxY = t35;
            this->MinX = t37;
            this->MaxX = t36;
            this->SwapCoordinates = true;
        }
    }
}
#endif

// 0x805C6D50, size 0x254, TODO: prepareChainsAndScanbeams__12GTessellatorFv
// 0x805C6FB0, size 0x380, TODO: QuickSort<18GPodBVector<Ui,10>,Q212GTessellator12CmpScanbeams>__4GAlgFR18GPodBVector<Ui,10>Q212GTessellator12CmpScanbeamsi_v
#ifdef NON_MATCHING
// 0x805C7330, size 0x284, line 760. Compiles, but does not match the original code.
template<> void GAlg::QuickSort<GPodVector<GTessellator::MonoChainType *>, bool (*)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *)>(GPodVector<GTessellator::MonoChainType *> &arr, bool (*less)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *), int limit) {
    if (!limit) {
        limit = arr.Size;
    }
    int stack[80];
    int *top;
    int base;
    if (limit >= 2) {
        top = stack;
        base = 0;
        while (true) {
            int len = limit - base;
            int i;
            int j;
            if (len > 9) {
                arr.Array[base] = arr.Array[base + len / 2];
                int t1 = i << 2;
                arr.Array[base + len / 2] = arr.Array[base];
                i = base + 1;
                j = limit - 1;
                GTessellator::MonoChainType *t2 = arr.Array[j];
                GTessellator::MonoChainType *t3 = arr.Array[i];
                if (less(t2, t3)) {
                    arr.Array[j] = arr.Array[i];
                    arr.Array[i] = arr.Array[j];
                }
                GTessellator::MonoChainType *t4 = arr.Array[base];
                GTessellator::MonoChainType *t5 = arr.Array[i];
                if (less(t4, t5)) {
                    arr.Array[base] = arr.Array[i];
                    arr.Array[i] = arr.Array[base];
                }
                GTessellator::MonoChainType *t6 = arr.Array[j];
                GTessellator::MonoChainType *t7 = arr.Array[base];
                if (less(t6, t7)) {
                    arr.Array[j] = arr.Array[base];
                    arr.Array[base] = arr.Array[j];
                }
                int v1 = i << 2;
                int v2 = t1;
                while (true) {
                    int t8 = v1 + 4;
                    int t9 = *(int *)((char *)arr.Array + t8);
                    GTessellator::MonoChainType *t10 = arr.Array[base];
                    i++;
                    int v3;
                    if (!less((const GTessellator::MonoChainType *)t9, t10)) {
                        for (v3 = j << 2; less(arr.Array[base], (const GTessellator::MonoChainType *)*(int *)((char *)arr.Array + (v3 - 4))); v3 -= 4) {
                            GTessellator::MonoChainType *t11 = arr.Array[base];
                            int t12 = *(int *)((char *)arr.Array + (v3 - 4));
                            j--;
                        }
                        if (i > j) {
                            v1 = t8;
                            v2 = v3;
                            break;
                        }
                    } else {
                        v1 = t8;
                        continue;
                    }
                    *(int *)((char *)arr.Array + t8) = *(int *)((char *)arr.Array + v3);
                    *(int *)((char *)arr.Array + v3) = *(int *)((char *)arr.Array + t8);
                    v1 = t8;
                    v2 = v3;
                }
                arr.Array[base] = (GTessellator::MonoChainType *)*(int *)((char *)arr.Array + v2);
                *(int *)((char *)arr.Array + v2) = (int)arr.Array[base];
                if (j - base > limit - i) {
                    *top = base;
                    top[1] = j;
                    base = i;
                } else {
                    *top = i;
                    top[1] = limit;
                    limit = j;
                }
                int *v4 = top;
                top += 2;
                continue;
            }
            int v6 = base;
            int v5;
            int v7;
            for (v5 = base + 1; v5 < limit; v5++) {
                j = v6 << 2;
                v7 = v6;
                while (less(arr.Array[(i = v7 + 1)], (const GTessellator::MonoChainType *)*(int *)((char *)arr.Array + j))) {
                    arr.Array[i] = (GTessellator::MonoChainType *)*(int *)((char *)arr.Array + j);
                    *(int *)((char *)arr.Array + j) = (int)arr.Array[i];
                    if (v7 != base) {
                        j -= 4;
                    } else {
                        break;
                    }
                    v7--;
                }
                v6 = v5;
            }
            if (top <= top) {
                break;
            }
            int *v8 = top;
            top += -2;
            base = top[-2];
            limit = top[-1];
        }
    }
}
#endif

// 0x805C75C0, size 0x18, TODO: monoChainLess__12GTessellatorFPCQ212GTessellator13MonoChainTypePCQ212GTessellator13MonoChainType
#ifdef NON_MATCHING
// 0x805C75E0, size 0x464, line 1819. Compiles, but does not match the original code.
void GTessellator::Monotonize() {
    unsigned int sb;
    unsigned int mc;
    float yb;
    float yt;
    if ((int)this->Scanbeams.Size) {
        unsigned int t1 = this->MaxStyle + 1;
        this->StyleCounts.Size = 0;
        if (t1 > this->StyleCounts.Capacity) {
            if (this->StyleCounts.Array) {
                GMemory::Free(this->StyleCounts.Array);
            }
            this->StyleCounts.Capacity = t1 + 32;
            void *v1;
            if (t1 + 32) {
                unsigned int t2 = (t1 + 32) << 2;
                void *t3 = GMemory::Alloc(t2);
                v1 = t3;
            } else {
                v1 = 0;
            }
            this->StyleCounts.Array = (int *)v1;
        }
        this->StyleCounts.Size = t1;
        this->SetStyleVisibility(this->MaxStyle + 1, true);
        this->LastVertex.x = -1e+30f;
        this->LastVertex.y = -1e+30f;
        if (this->OptimizeDirection) {
            this->optimizeDirection();
        }
        this->prepareChainsAndScanbeams();
        sb = 0;
        mc = 0;
        unsigned int t4 = this->MonoChains.Size;
        this->ActiveChains.Size = sb;
        if (t4 > this->ActiveChains.Capacity) {
            if (this->ActiveChains.Array) {
                GMemory::Free(this->ActiveChains.Array);
            }
            this->ActiveChains.Capacity = t4 + 32;
            void *v2;
            if (t4 + 32) {
                unsigned int t5 = (t4 + 32) << 2;
                void *t6 = GMemory::Alloc(t5);
                v2 = t6;
            } else {
                v2 = 0;
            }
            this->ActiveChains.Array = (GTessellator::MonoChainType **)v2;
        }
        unsigned int t7 = this->MonoChains.Size;
        this->InteriorChains.Size = 0;
        if (t7 > this->InteriorChains.Capacity) {
            if (this->InteriorChains.Array) {
                GMemory::Free(this->InteriorChains.Array);
            }
            this->InteriorChains.Capacity = t7 + 32;
            void *v3;
            if (t7 + 32) {
                unsigned int t8 = (t7 + 32) << 2;
                void *t9 = GMemory::Alloc(t8);
                v3 = t9;
            } else {
                v3 = 0;
            }
            this->InteriorChains.Array = (GTessellator::MonoChainType **)v3;
        }
        unsigned int t10 = this->MonoChains.Size;
        this->ValidChains.Size = 0;
        if (t10 > this->ValidChains.Capacity) {
            if (this->ValidChains.Array) {
                GMemory::Free(this->ValidChains.Array);
            }
            this->ValidChains.Capacity = t10 + 32;
            void *v4;
            if (t10 + 32) {
                unsigned int t11 = (t10 + 32) << 2;
                void *t12 = GMemory::Alloc(t11);
                v4 = t12;
            } else {
                v4 = 0;
            }
            this->ValidChains.Array = (unsigned int *)v4;
        }
        unsigned int t13 = this->MonoChains.Size;
        this->InteriorOrder.Size = 0;
        if (t13 > this->InteriorOrder.Capacity) {
            if (this->InteriorOrder.Array) {
                GMemory::Free(this->InteriorOrder.Array);
            }
            this->InteriorOrder.Capacity = t13 + 32;
            void *v5;
            if (t13 + 32) {
                unsigned int t14 = (t13 + 32) << 2;
                void *t15 = GMemory::Alloc(t14);
                v5 = t15;
            } else {
                v5 = 0;
            }
            this->InteriorOrder.Array = (unsigned int *)v5;
        }
        this->InteriorOrder.Size = t13;
        unsigned int t16 = this->MonoChains.Size;
        this->ChainsBelow.Size = 0;
        if (t16 > this->ChainsBelow.Capacity) {
            if (this->ChainsBelow.Array) {
                GMemory::Free(this->ChainsBelow.Array);
            }
            this->ChainsBelow.Capacity = t16 + 32;
            void *v6;
            if (t16 + 32) {
                unsigned int t17 = (t16 + 32) * 12;
                void *t18 = GMemory::Alloc(t17);
                v6 = t18;
            } else {
                v6 = 0;
            }
            this->ChainsBelow.Array = (GTessellator::ScanChainType *)v6;
        }
        unsigned int t19 = this->MonoChains.Size;
        this->ChainsAbove.Size = 0;
        if (t19 > this->ChainsAbove.Capacity) {
            if (this->ChainsAbove.Array) {
                GMemory::Free(this->ChainsAbove.Array);
            }
            this->ChainsAbove.Capacity = t19 + 32;
            void *v7;
            if (t19 + 32) {
                unsigned int t20 = (t19 + 32) * 12;
                void *t21 = GMemory::Alloc(t20);
                v7 = t21;
            } else {
                v7 = 0;
            }
            this->ChainsAbove.Array = (GTessellator::ScanChainType *)v7;
        }
        this->BaseLines.Size = 0;
        this->PendingEnds.Size = 0;
        yt = *(float *)((char *)(*(int *)((char *)this->Vertices.Blocks + ((**this->Scanbeams.Blocks >> 8) & 0xfffffc)) + ((**this->Scanbeams.Blocks & 1023) << 3)) + 0x4);
        yb = yt;
        int v8 = 0;
        while (sb < this->Scanbeams.Size) {
            sb++;
            if (sb < this->Scanbeams.Size) {
                yt = *(float *)((char *)(*(int *)((char *)this->Vertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->Scanbeams.Blocks + ((sb >> 8) & 0xfffffc)) + (sb & 1023) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->Scanbeams.Blocks + ((sb >> 8) & 0xfffffc)) + (sb & 1023) * 4) & 1023) << 3)) + 0x4);
            }
            unsigned int startMc = mc;
            int v9;
            for (v9 = v8; mc < this->MonoChainsSorted.Size && *(float *)((char *)*(int *)((char *)this->MonoChainsSorted.Array + v9) + 0x4) <= yb; v9 += 4, mc++) {
            }
            unsigned int t22 = this->nextScanbeam(yb, yt, startMc, mc - startMc);
            unsigned int flags = t22;
            if ((int)this->Intersections.Size) {
                this->processInterior(yb, yt, flags);
            } else {
                if ((int)t22) {
                    this->perceiveStyles(this->ActiveChains);
                }
                this->sweepScanbeam(this->ActiveChains, yb);
            }
            if (flags & 2) {
                unsigned int i;
                unsigned int pos;
                pos = 0;
                i = 0;
                startMc = 0;
                GTessellator::MonoChainType *mc_2;
                int v10;
                for (v10 = 0; i < ((const GTessellator *)this)->ActiveChains.Size; i++) {
                    mc_2 = (GTessellator::MonoChainType *)*(int *)((char *)this->ActiveChains.Array + startMc);
                    if (!(mc_2->flags & 2)) {
                        *(int *)((char *)this->ActiveChains.Array + v10) = (int)mc_2;
                        v10 += 4;
                        pos++;
                    }
                    startMc += 4;
                }
                if (pos < this->ActiveChains.Size) {
                    this->ActiveChains.Size = pos;
                }
            }
            yb = yt;
            v8 = v9;
        }
        if (this->SwapCoordinates) {
            unsigned int i_2;
            i_2 = 0;
            int v11;
            int v12;
            for (; i_2 < this->EventVertices.Size; i_2++) {
                int t23 = *(int *)((char *)this->EventVertices.Blocks + v12) + v11;
                float t24 = *(float *)((char *)t23 + 0x4);
                v11 = (i_2 & 1023) << 3;
                v12 = (i_2 >> 8) & 0xfffffc;
                *(float *)((char *)t23 + 0x4) = -(*(float *)t23);
                *(float *)t23 = t24;
            }
        }
    }
}
#endif

// 0x805C7A50, size 0xB8, line 1948
static inline void Monotonize_inl1(int t3, const GCompoundShape &t4, GTessellator *t5) {
    for (unsigned int v1 = 0; v1 < t4.Paths.Size; v1++) {
        int *t6 = (int *)((char *)t4.Paths.Blocks + (v1 >> 4 & 0xffffffc));
        int t1 = *(int *)((char *)(*t6 + (v1 & 63) * 24) - -12) + t3;
        int t2 = t3 + *(int *)((char *)(*t6 + (v1 & 63) * 24) + 0x10);
        if ((unsigned int)t1 != t2) {
            t5->addPath(*(const GCompoundShape::SPath *)(*t6 + (v1 & 63) * 24), t3);
            if (t1 > t5->MaxStyle) {
                t5->MaxStyle = t1;
            }
            if (t2 > t5->MaxStyle) {
                t5->MaxStyle = t2;
            }
        }
    }
    t5->Monotonize();
}
void GTessellator::Monotonize(const GCompoundShape &shape, int addStyle) {
    this->RemoveAll();
    Monotonize_inl1(addStyle, shape, this);
}

// 0x805C7B10, size 0x14, TODO: SortMonotonesByStyle__12GTessellatorFv
// 0x805C7B30, size 0x62C, TODO: QuickSort<45GPodBVector<Q212GTessellator12MonotoneType,6>,PFRCQ212GTessellator12MonotoneTypeRCQ212GTessellator12MonotoneType_b>__4GAlgFR45GPodBVect...
// 0x805C8160, size 0x1C, TODO: styleLess__12GTessellatorFRCQ212GTessellator12MonotoneTypeRCQ212GTessellator12MonotoneType
// 0x805C8180, size 0x528, TODO: shapeCoherent__12GTessellatorFUi
#ifdef NON_MATCHING
// 0x805C86B0, size 0x224, line 2133. Compiles, but does not match the original code.
void GTessellator::findMaxDiameter(unsigned int *a0, unsigned int *a1) const {
    unsigned int i;
    unsigned int p1;
    unsigned int q1;
    q1 = *a1;
    unsigned int nv = this->ConvexShape.Size;
    i = 0;
    p1 = *a0;
    float dMax = (*(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) >> 8) & 0xfffffc))) - *(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc)))) * (*(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) >> 8) & 0xfffffc))) - *(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc)))) + (*(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) >> 8) & 0xfffffc))) + 0x4) - *(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc))) + 0x4)) * (*(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) >> 8) & 0xfffffc))) + 0x4) - *(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc))) + 0x4));
    unsigned int p2;
    unsigned int q2;
    float d1;
    float d2;
    float d3;
    float d;
    unsigned int c;
    for (; i < nv; i++) {
        p2 = p1 + 1;
        q2 = q1 + 1;
        if (p2 >= nv) {
            p2 -= nv;
        }
        if (q2 >= nv) {
            q2 -= nv;
        }
        d1 = (*(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) & 1023) << 3)) + 0x4) - *(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) & 1023) << 3)) + 0x4)) * (*(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) & 1023) << 3)) + 0x4) - *(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) & 1023) << 3)) + 0x4));
        d = (*(float *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) & 1023) << 3)) - *(float *)((char *)*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) >> 8) & 0xfffffc)) + (*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) & 1023) * 8)) * (*(float *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q1 >> 6) & 0x3fffffc)) + (q1 & 255) * 4) & 1023) << 3)) - *(float *)((char *)*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) >> 8) & 0xfffffc)) + (*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) & 1023) * 8)) + d1;
        d2 = *(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3)) + 0x4);
        d3 = (*(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) - *(float *)((char *)*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) >> 8) & 0xfffffc)) + (*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) & 1023) * 8)) * (*(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) - *(float *)((char *)*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) >> 8) & 0xfffffc)) + (*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) & 1023) * 8)) + (*(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) + 0x4) - *(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) & 1023) << 3)) + 0x4)) * (*(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) + 0x4) - *(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p2 >> 6) & 0x3fffffc)) + (p2 & 255) * 4) & 1023) << 3)) + 0x4));
        c = 0;
        if ((*(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) - *(float *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3))) * (*(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) - *(float *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3))) + (*(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) + 0x4) - d2) * (*(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) + 0x4) - d2) > d) {
            d = (*(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) - *(float *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3))) * (*(float *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) - *(float *)(*(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) >> 8) & 0xfffffc)) + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((p1 >> 6) & 0x3fffffc)) + (p1 & 255) * 4) & 1023) << 3))) + (*(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) + 0x4) - d2) * (*(float *)((char *)(((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((*(int *)((char *)*(int *)((char *)this->ConvexShape.Blocks + ((q2 >> 6) & 0x3fffffc)) + (q2 & 255) * 4) >> 8) & 0xfffffc))) + 0x4) - d2);
            c = 1;
        }
        if (d3 > d) {
            d = d3;
            c = 2;
        }
        switch (c) {
        case 0: {
            p1 = p2;
            break;
        }
        case 1: {
            q1 = q2;
            break;
        }
        case 2: {
            p1 = p2;
            q1 = q2;
            i++;
            break;
        }
        }
        if (d > dMax) {
            dMax = d;
            *a0 = p1;
            *a1 = q1;
        }
    }
}
#endif

// 0x805C88E0, size 0x8F0, TODO: triangulateCoherentCurve__12GTessellatorFv
// 0x805C91D0, size 0x9BC, TODO: triangulateConvexShape__12GTessellatorFv
#ifdef NON_MATCHING
// 0x805C9B90, size 0x8D0, line 2412. Compiles, but does not match the original code.
static inline void createCoherentNucleus_l1(GTessellator *self, unsigned int v2) {
    unsigned int t1 = self->LeftVertices.Size >> 8;
    if (t1 >= self->LeftVertices.NumBlocks) {
        if (t1 >= self->LeftVertices.MaxBlocks) {
            unsigned int t2 = (self->LeftVertices.MaxBlocks + self->LeftVertices.BlockPtrInc) << 2;
            void *t3 = GASValue::operator new(t2);
            if (self->LeftVertices.Blocks) {
                memcpy(t3, self->LeftVertices.Blocks, self->LeftVertices.NumBlocks << 2);
                if (self->LeftVertices.Blocks) {
                    GASValue::operator delete(self->LeftVertices.Blocks);
                }
            }
            self->LeftVertices.Blocks = (unsigned int **)t3;
            self->LeftVertices.MaxBlocks += self->LeftVertices.BlockPtrInc;
        }
        self->LeftVertices.Blocks[t1] = (unsigned int *)GASValue::operator new(1024);
        self->LeftVertices.NumBlocks++;
    }
    self->LeftVertices.Blocks[t1][self->LeftVertices.Size & 255] = v2;
    self->LeftVertices.Size++;
}
static inline unsigned int createCoherentNucleus_l2(GTessellator *self, unsigned int v1) {
    unsigned int v2;
    v2 = self->LeftVertices.Size >> 8;
    if (v2 >= self->LeftVertices.NumBlocks) {
        if (v2 >= self->LeftVertices.MaxBlocks) {
            unsigned int t9 = (self->LeftVertices.MaxBlocks + self->LeftVertices.BlockPtrInc) << 2;
            void *t10 = GASValue::operator new(t9);
            if (self->LeftVertices.Blocks) {
                memcpy(t10, self->LeftVertices.Blocks, self->LeftVertices.NumBlocks << 2);
                if (self->LeftVertices.Blocks) {
                    GASValue::operator delete(self->LeftVertices.Blocks);
                }
            }
            self->LeftVertices.Blocks = (unsigned int **)t10;
            self->LeftVertices.MaxBlocks += self->LeftVertices.BlockPtrInc;
        }
        self->LeftVertices.Blocks[v2] = (unsigned int *)GASValue::operator new(1024);
        self->LeftVertices.NumBlocks++;
    }
    self->LeftVertices.Blocks[v2][self->LeftVertices.Size & 255] = v1;
    self->LeftVertices.Size++;
    return v2;
}
static inline unsigned int createCoherentNucleus_l3(GTessellator *self, unsigned int v3) {
    unsigned int v1;
    v1 = self->RightVertices.Size >> 8;
    if (v1 >= self->RightVertices.NumBlocks) {
        if (v1 >= self->RightVertices.MaxBlocks) {
            unsigned int t11 = (self->RightVertices.MaxBlocks + self->RightVertices.BlockPtrInc) << 2;
            void *t12 = GASValue::operator new(t11);
            if (self->RightVertices.Blocks) {
                memcpy(t12, self->RightVertices.Blocks, self->RightVertices.NumBlocks << 2);
                if (self->RightVertices.Blocks) {
                    GASValue::operator delete(self->RightVertices.Blocks);
                }
            }
            self->RightVertices.Blocks = (unsigned int **)t12;
            self->RightVertices.MaxBlocks += self->RightVertices.BlockPtrInc;
        }
        self->RightVertices.Blocks[v1] = (unsigned int *)GASValue::operator new(1024);
        self->RightVertices.NumBlocks++;
    }
    self->RightVertices.Blocks[v1][self->RightVertices.Size & 255] = v3;
    self->RightVertices.Size++;
    return v1;
}
static inline unsigned int createCoherentNucleus_l4(GTessellator *self, unsigned int t8, unsigned int v1) {
    unsigned int v2;
    v2 = t8 >> 8;
    if (v2 >= self->RightVertices.NumBlocks) {
        if (v2 >= self->RightVertices.MaxBlocks) {
            unsigned int t13 = (self->RightVertices.MaxBlocks + self->RightVertices.BlockPtrInc) << 2;
            void *t14 = GASValue::operator new(t13);
            if (self->RightVertices.Blocks) {
                memcpy(t14, self->RightVertices.Blocks, self->RightVertices.NumBlocks << 2);
                if (self->RightVertices.Blocks) {
                    GASValue::operator delete(self->RightVertices.Blocks);
                }
            }
            self->RightVertices.Blocks = (unsigned int **)t14;
            self->RightVertices.MaxBlocks += self->RightVertices.BlockPtrInc;
        }
        self->RightVertices.Blocks[v2] = (unsigned int *)GASValue::operator new(1024);
        self->RightVertices.NumBlocks++;
    }
    self->RightVertices.Blocks[v2][self->RightVertices.Size & 255] = v1;
    self->RightVertices.Size++;
    return v2;
}
static inline unsigned int createCoherentNucleus_l5(GTessellator *self, unsigned int v3) {
    unsigned int v1;
    v1 = self->LeftVertices.Size >> 8;
    if (v1 >= self->LeftVertices.NumBlocks) {
        if (v1 >= self->LeftVertices.MaxBlocks) {
            unsigned int t15 = (self->LeftVertices.MaxBlocks + self->LeftVertices.BlockPtrInc) << 2;
            void *t16 = GASValue::operator new(t15);
            if (self->LeftVertices.Blocks) {
                memcpy(t16, self->LeftVertices.Blocks, self->LeftVertices.NumBlocks << 2);
                if (self->LeftVertices.Blocks) {
                    GASValue::operator delete(self->LeftVertices.Blocks);
                }
            }
            self->LeftVertices.Blocks = (unsigned int **)t16;
            self->LeftVertices.MaxBlocks += self->LeftVertices.BlockPtrInc;
        }
        self->LeftVertices.Blocks[v1] = (unsigned int *)GASValue::operator new(1024);
        self->LeftVertices.NumBlocks++;
    }
    self->LeftVertices.Blocks[v1][self->LeftVertices.Size & 255] = v3;
    self->LeftVertices.Size++;
    return v1;
}
static inline void createCoherentNucleus_l6(GTessellator *self, unsigned int v3) {
    unsigned int t17 = self->LeftVertices.Size >> 8;
    if (t17 >= self->LeftVertices.NumBlocks) {
        if (t17 >= self->LeftVertices.MaxBlocks) {
            unsigned int t18 = (self->LeftVertices.MaxBlocks + self->LeftVertices.BlockPtrInc) << 2;
            void *t19 = GASValue::operator new(t18);
            if (self->LeftVertices.Blocks) {
                memcpy(t19, self->LeftVertices.Blocks, self->LeftVertices.NumBlocks << 2);
                if (self->LeftVertices.Blocks) {
                    GASValue::operator delete(self->LeftVertices.Blocks);
                }
            }
            self->LeftVertices.Blocks = (unsigned int **)t19;
            self->LeftVertices.MaxBlocks += self->LeftVertices.BlockPtrInc;
        }
        self->LeftVertices.Blocks[t17] = (unsigned int *)GASValue::operator new(1024);
        self->LeftVertices.NumBlocks++;
    }
    self->LeftVertices.Blocks[t17][self->LeftVertices.Size & 255] = v3;
    self->LeftVertices.Size++;
}
static inline unsigned int createCoherentNucleus_l7(GTessellator *self, unsigned int v1) {
    unsigned int v3;
    v3 = self->LeftVertices.Size >> 8;
    if (v3 >= self->LeftVertices.NumBlocks) {
        if (v3 >= self->LeftVertices.MaxBlocks) {
            unsigned int t25 = (self->LeftVertices.MaxBlocks + self->LeftVertices.BlockPtrInc) << 2;
            void *t26 = GASValue::operator new(t25);
            if (self->LeftVertices.Blocks) {
                memcpy(t26, self->LeftVertices.Blocks, self->LeftVertices.NumBlocks << 2);
                if (self->LeftVertices.Blocks) {
                    GASValue::operator delete(self->LeftVertices.Blocks);
                }
            }
            self->LeftVertices.Blocks = (unsigned int **)t26;
            self->LeftVertices.MaxBlocks += self->LeftVertices.BlockPtrInc;
        }
        self->LeftVertices.Blocks[v3] = (unsigned int *)GASValue::operator new(1024);
        self->LeftVertices.NumBlocks++;
    }
    self->LeftVertices.Blocks[v3][self->LeftVertices.Size & 255] = v1;
    self->LeftVertices.Size++;
    return v3;
}
static inline unsigned int createCoherentNucleus_l8(GTessellator *self, unsigned int v2) {
    unsigned int v1;
    v1 = self->RightVertices.Size >> 8;
    if (v1 >= self->RightVertices.NumBlocks) {
        if (v1 >= self->RightVertices.MaxBlocks) {
            unsigned int t27 = (self->RightVertices.MaxBlocks + self->RightVertices.BlockPtrInc) << 2;
            void *t28 = GASValue::operator new(t27);
            if (self->RightVertices.Blocks) {
                memcpy(t28, self->RightVertices.Blocks, self->RightVertices.NumBlocks << 2);
                if (self->RightVertices.Blocks) {
                    GASValue::operator delete(self->RightVertices.Blocks);
                }
            }
            self->RightVertices.Blocks = (unsigned int **)t28;
            self->RightVertices.MaxBlocks += self->RightVertices.BlockPtrInc;
        }
        self->RightVertices.Blocks[v1] = (unsigned int *)GASValue::operator new(1024);
        self->RightVertices.NumBlocks++;
    }
    self->RightVertices.Blocks[v1][self->RightVertices.Size & 255] = v2;
    self->RightVertices.Size++;
    return v1;
}
static inline void createCoherentNucleus_l9(GTessellator *self, unsigned int v3, unsigned int t24, unsigned int v1) {
    v3 = t24 >> 8;
    if (v3 >= self->RightVertices.NumBlocks) {
        if (v3 >= self->RightVertices.MaxBlocks) {
            unsigned int t29 = (self->RightVertices.MaxBlocks + self->RightVertices.BlockPtrInc) << 2;
            void *t30 = GASValue::operator new(t29);
            if (self->RightVertices.Blocks) {
                memcpy(t30, self->RightVertices.Blocks, self->RightVertices.NumBlocks << 2);
                if (self->RightVertices.Blocks) {
                    GASValue::operator delete(self->RightVertices.Blocks);
                }
            }
            self->RightVertices.Blocks = (unsigned int **)t30;
            self->RightVertices.MaxBlocks += self->RightVertices.BlockPtrInc;
        }
        self->RightVertices.Blocks[v3] = (unsigned int *)GASValue::operator new(1024);
        self->RightVertices.NumBlocks++;
    }
    self->RightVertices.Blocks[v3][self->RightVertices.Size & 255] = v1;
    self->RightVertices.Size++;
}
static inline void createCoherentNucleus_l10(GTessellator *self, unsigned int v1, unsigned int v2) {
    v1 = self->LeftVertices.Size >> 8;
    if (v1 >= self->LeftVertices.NumBlocks) {
        if (v1 >= self->LeftVertices.MaxBlocks) {
            unsigned int t31 = (self->LeftVertices.MaxBlocks + self->LeftVertices.BlockPtrInc) << 2;
            void *t32 = GASValue::operator new(t31);
            if (self->LeftVertices.Blocks) {
                memcpy(t32, self->LeftVertices.Blocks, self->LeftVertices.NumBlocks << 2);
                if (self->LeftVertices.Blocks) {
                    GASValue::operator delete(self->LeftVertices.Blocks);
                }
            }
            self->LeftVertices.Blocks = (unsigned int **)t32;
            self->LeftVertices.MaxBlocks += self->LeftVertices.BlockPtrInc;
        }
        self->LeftVertices.Blocks[v1] = (unsigned int *)GASValue::operator new(1024);
        self->LeftVertices.NumBlocks++;
    }
    self->LeftVertices.Blocks[v1][self->LeftVertices.Size & 255] = v2;
    self->LeftVertices.Size++;
}
void GTessellator::createCoherentNucleus(unsigned int v1, unsigned int v2, unsigned int v3) {
    int v4 = (v1 >> 30) & 1;
    v1 &= 0xbfffffff;
    v2 &= 0xbfffffff;
    v3 &= 0xbfffffff;
    if ((unsigned int)((v1 >> 30) & 1) == (unsigned int)((v2 >> 30) & 1)) {
        createCoherentNucleus_l1(this, v2);
        unsigned int t4 = this->RightVertices.Size >> 8;
        if (t4 >= this->RightVertices.NumBlocks) {
            if (t4 >= this->RightVertices.MaxBlocks) {
                unsigned int t5 = (this->RightVertices.MaxBlocks + this->RightVertices.BlockPtrInc) << 2;
                void *t6 = GASValue::operator new(t5);
                if (this->RightVertices.Blocks) {
                    memcpy(t6, this->RightVertices.Blocks, this->RightVertices.NumBlocks << 2);
                    if (this->RightVertices.Blocks) {
                        GASValue::operator delete(this->RightVertices.Blocks);
                    }
                }
                this->RightVertices.Blocks = (unsigned int **)t6;
                this->RightVertices.MaxBlocks += this->RightVertices.BlockPtrInc;
            }
            this->RightVertices.Blocks[t4] = (unsigned int *)GASValue::operator new(1024);
            this->RightVertices.NumBlocks++;
        }
        this->RightVertices.Blocks[t4][this->RightVertices.Size & 255] = v2;
        unsigned int t7 = this->RightVertices.Size;
        unsigned int t8 = t7 + 1;
        this->RightVertices.Size = t8;
        if (v4) {
            v2 = createCoherentNucleus_l2(this, v1);
            v1 = createCoherentNucleus_l3(this, v3);
            return;
        }
        v2 = createCoherentNucleus_l4(this, t8, v1);
        v1 = createCoherentNucleus_l5(this, v3);
        return;
    }
    createCoherentNucleus_l6(this, v3);
    unsigned int t20 = this->RightVertices.Size >> 8;
    if (t20 >= this->RightVertices.NumBlocks) {
        if (t20 >= this->RightVertices.MaxBlocks) {
            unsigned int t21 = (this->RightVertices.MaxBlocks + this->RightVertices.BlockPtrInc) << 2;
            void *t22 = GASValue::operator new(t21);
            if (this->RightVertices.Blocks) {
                memcpy(t22, this->RightVertices.Blocks, this->RightVertices.NumBlocks << 2);
                if (this->RightVertices.Blocks) {
                    GASValue::operator delete(this->RightVertices.Blocks);
                }
            }
            this->RightVertices.Blocks = (unsigned int **)t22;
            this->RightVertices.MaxBlocks += this->RightVertices.BlockPtrInc;
        }
        this->RightVertices.Blocks[t20] = (unsigned int *)GASValue::operator new(1024);
        this->RightVertices.NumBlocks++;
    }
    this->RightVertices.Blocks[t20][this->RightVertices.Size & 255] = v3;
    unsigned int t23 = this->RightVertices.Size;
    unsigned int t24 = t23 + 1;
    this->RightVertices.Size = t24;
    if (v4) {
        v3 = createCoherentNucleus_l7(this, v1);
        v1 = createCoherentNucleus_l8(this, v2);
        return;
    }
    createCoherentNucleus_l9(this, v3, t24, v1);
    createCoherentNucleus_l10(this, v1, v2);
}
#endif

#ifdef NON_MATCHING
// 0x805CA460, size 0x3C8, line 2459. Compiles, but does not match the original code.
void GTessellator::addTriangle(unsigned int v1, unsigned int v2, unsigned int v3) {
    unsigned int t1 = v3 & 0xbfffffff;
    if ((v1 & 0xbfffffff) != (v2 & 0xbfffffff) && (v2 & 0xbfffffff) != t1 && t1 != (v1 & 0xbfffffff)) {
        unsigned int v5;
        unsigned int v6;
        if (this->OptimizeCoherence) {
            if (this->TrianglesCutOff == ((const GTessellator *)this)->Triangles.Size) {
                this->createCoherentNucleus(v1, v2, v3);
                v5 = v1 & 0xbfffffff;
                v6 = v2 & 0xbfffffff;
            } else {
                int v4 = 0;
                if ((unsigned int)*(int *)((char *)(*(int *)((char *)this->Triangles.Blocks + (((this->Triangles.Size - 1) >> 8) & 0xfffffc)) + ((this->Triangles.Size - 1) & 1023) * 12) + 0x4) == v2 & 0xbfffffff && (unsigned int)*(int *)(*(int *)((char *)this->Triangles.Blocks + (((this->Triangles.Size - 1) >> 8) & 0xfffffc)) + ((this->Triangles.Size - 1) & 1023) * 12) == t1) {
                    v4 = 1;
                } else if ((unsigned int)*(int *)((char *)(*(int *)((char *)this->Triangles.Blocks + (((this->Triangles.Size - 1) >> 8) & 0xfffffc)) + ((this->Triangles.Size - 1) & 1023) * 12) + 0x8) == t1 && (unsigned int)*(int *)(*(int *)((char *)this->Triangles.Blocks + (((this->Triangles.Size - 1) >> 8) & 0xfffffc)) + ((this->Triangles.Size - 1) & 1023) * 12) == v2 & 0xbfffffff) {
                    v4 = 1;
                }
                if (v4) {
                    if (this->shapeCoherent(v1)) {
                        if (v1 & 0x40000000) {
                            v5 = v1 & 0xbfffffff;
                            v1 = this->LeftVertices.Size >> 8;
                            if (v1 >= this->LeftVertices.NumBlocks) {
                                if (v1 >= this->LeftVertices.MaxBlocks) {
                                    unsigned int t2 = (this->LeftVertices.MaxBlocks + this->LeftVertices.BlockPtrInc) << 2;
                                    void *t3 = GMemory::Alloc(t2);
                                    v6 = v2 & 0xbfffffff;
                                    v2 = (unsigned int)t3;
                                    if (this->LeftVertices.Blocks) {
                                        memcpy(t3, this->LeftVertices.Blocks, this->LeftVertices.NumBlocks << 2);
                                        if (this->LeftVertices.Blocks) {
                                            GMemory::Free(this->LeftVertices.Blocks);
                                        }
                                    }
                                    this->LeftVertices.Blocks = (unsigned int **)v2;
                                    this->LeftVertices.MaxBlocks += this->LeftVertices.BlockPtrInc;
                                } else {
                                    v6 = v2 & 0xbfffffff;
                                }
                                this->LeftVertices.Blocks[v1] = (unsigned int *)GMemory::Alloc(1024);
                                this->LeftVertices.NumBlocks++;
                            } else {
                                v6 = v2 & 0xbfffffff;
                            }
                            this->LeftVertices.Blocks[v1][this->LeftVertices.Size & 255] = v5;
                            this->LeftVertices.Size++;
                        } else {
                            unsigned int v7 = v1 & 0xbfffffff;
                            v1 = this->RightVertices.Size >> 8;
                            unsigned int v8;
                            if (v1 >= this->RightVertices.NumBlocks) {
                                if (v1 >= this->RightVertices.MaxBlocks) {
                                    unsigned int t4 = (this->RightVertices.MaxBlocks + this->RightVertices.BlockPtrInc) << 2;
                                    void *t5 = GMemory::Alloc(t4);
                                    v8 = v2 & 0xbfffffff;
                                    v2 = (unsigned int)t5;
                                    if (this->RightVertices.Blocks) {
                                        memcpy(t5, this->RightVertices.Blocks, this->RightVertices.NumBlocks << 2);
                                        if (this->RightVertices.Blocks) {
                                            GMemory::Free(this->RightVertices.Blocks);
                                        }
                                    }
                                    this->RightVertices.Blocks = (unsigned int **)v2;
                                    this->RightVertices.MaxBlocks += this->RightVertices.BlockPtrInc;
                                } else {
                                    v8 = v2 & 0xbfffffff;
                                }
                                this->RightVertices.Blocks[v1] = (unsigned int *)GMemory::Alloc(1024);
                                this->RightVertices.NumBlocks++;
                            } else {
                                v8 = v2 & 0xbfffffff;
                            }
                            v6 = v8;
                            v5 = v7;
                            this->RightVertices.Blocks[v1][this->RightVertices.Size & 255] = v7;
                            this->RightVertices.Size++;
                        }
                    } else {
                        if (this->LeftVertices.Size > 3 && this->RightVertices.Size > 3 && this->ShapeCoherence > 1) {
                            if (this->TrianglesCutOff < this->Triangles.Size) {
                                this->Triangles.Size = this->TrianglesCutOff;
                            }
                            switch (this->ShapeCoherence) {
                            case (Coherence_e)3:
                            case (Coherence_e)4:
                                this->triangulateCoherentCurve();
                                break;
                            case (Coherence_e)2:
                                this->triangulateConvexShape();
                                break;
                            }
                        }
                        this->LeftVertices.Size = 0;
                        this->RightVertices.Size = 0;
                        this->TrianglesCutOff = this->Triangles.Size;
                        this->ShapeCoherence = (Coherence_e)0;
                        this->LeftCoherence = (Coherence_e)0;
                        this->RightCoherence = (Coherence_e)0;
                        this->createCoherentNucleus(v1, v2, v3);
                        v5 = v1 & 0xbfffffff;
                        v6 = v2 & 0xbfffffff;
                    }
                } else {
                    unsigned int t6 = this->LeftVertices.Size;
                    if (t6 > 3 && this->RightVertices.Size > 3 && this->ShapeCoherence > 1) {
                        unsigned int t7 = this->TrianglesCutOff;
                        unsigned int t8 = this->Triangles.Size;
                        if (t7 < t8) {
                            this->Triangles.Size = t7;
                        }
                        Coherence_e t9 = this->ShapeCoherence;
                        switch (t9) {
                        case (Coherence_e)3:
                        case (Coherence_e)4:
                            this->triangulateCoherentCurve();
                            break;
                        case (Coherence_e)2:
                            this->triangulateConvexShape();
                            break;
                        }
                    }
                    this->LeftVertices.Size = 0;
                    this->RightVertices.Size = 0;
                    this->TrianglesCutOff = this->Triangles.Size;
                    this->ShapeCoherence = (Coherence_e)0;
                    this->LeftCoherence = (Coherence_e)0;
                    this->RightCoherence = (Coherence_e)0;
                    this->createCoherentNucleus(v1, v2, v3);
                    v5 = v1 & 0xbfffffff;
                    v6 = v2 & 0xbfffffff;
                }
            }
        } else {
            v6 = v2 & 0xbfffffff;
            v5 = v1 & 0xbfffffff;
        }
        unsigned int v9 = t1;
        v3 = this->Triangles.Size >> 10;
        if (v3 >= this->Triangles.NumBlocks) {
            if (v3 >= this->Triangles.MaxBlocks) {
                unsigned int t10 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t11 = GMemory::Alloc(t10);
                v1 = (unsigned int)t11;
                if (this->Triangles.Blocks) {
                    memcpy(t11, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GTessellator::TriangleType **)v1;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[v3] = (GTessellator::TriangleType *)GMemory::Alloc(12288);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[v3][this->Triangles.Size & 1023].v1 = v5;
        this->Triangles.Blocks[v3][this->Triangles.Size & 1023].v2 = v6;
        this->Triangles.Blocks[v3][this->Triangles.Size & 1023].v3 = v9;
        this->Triangles.Size++;
    }
}
#endif

// 0x805CA830, size 0x1474, TODO: triangulateMonotonePilot__12GTessellatorFUi
#ifdef NON_MATCHING
// 0x805CBCB0, size 0x72C, line 2773. Compiles, but does not match the original code.
void GTessellator::triangulateMonotoneRegular(unsigned int a0) {
    this->Triangles.Size = 0;
    this->LeftVertices.Size = 0;
    this->RightVertices.Size = 0;
    this->TrianglesCutOff = 0;
    this->ShapeCoherence = (Coherence_e)0;
    this->LeftCoherence = (Coherence_e)0;
    this->RightCoherence = (Coherence_e)0;
    int t1 = *(int *)((char *)*(int *)((char *)this->Monotones.Blocks + ((a0 >> 4) & 0xffffffc)) + (a0 & 63) * 24);
    GTessellator::MonoVertexType *vertex;
    if ((!t1 || !*(int *)((char *)t1 + 0x4)) || !*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4)) {
        return;
    }
    this->MonoStack.Size = 0;
    if ((unsigned int)0 >= this->MonoStack.NumBlocks) {
        if ((unsigned int)0 >= this->MonoStack.MaxBlocks) {
            unsigned int t2 = (this->MonoStack.MaxBlocks + this->MonoStack.BlockPtrInc) << 2;
            void *t3 = GASValue::operator new(t2);
            if (this->MonoStack.Blocks) {
                memcpy(t3, this->MonoStack.Blocks, this->MonoStack.NumBlocks << 2);
                if (this->MonoStack.Blocks) {
                    GASValue::operator delete(this->MonoStack.Blocks);
                }
            }
            this->MonoStack.Blocks = (unsigned int **)t3;
            this->MonoStack.MaxBlocks += this->MonoStack.BlockPtrInc;
        }
        *this->MonoStack.Blocks = (unsigned int *)GASValue::operator new(1024);
        this->MonoStack.NumBlocks++;
    }
    (*this->MonoStack.Blocks)[this->MonoStack.Size & 255] = *(int *)t1;
    unsigned int t4 = this->MonoStack.Size;
    this->MonoStack.Size++;
    unsigned int t5 = this->MonoStack.Size >> 8;
    int t6 = *(int *)((char *)t1 + 0x4);
    if (t5 >= this->MonoStack.NumBlocks) {
        if (t5 >= this->MonoStack.MaxBlocks) {
            unsigned int t7 = (this->MonoStack.MaxBlocks + this->MonoStack.BlockPtrInc) << 2;
            void *t8 = GASValue::operator new(t7);
            if (this->MonoStack.Blocks) {
                memcpy(t8, this->MonoStack.Blocks, this->MonoStack.NumBlocks << 2);
                if (this->MonoStack.Blocks) {
                    GASValue::operator delete(this->MonoStack.Blocks);
                }
            }
            this->MonoStack.Blocks = (unsigned int **)t8;
            this->MonoStack.MaxBlocks += this->MonoStack.BlockPtrInc;
        }
        this->MonoStack.Blocks[t5] = (unsigned int *)GASValue::operator new(1024);
        this->MonoStack.NumBlocks++;
    }
    this->MonoStack.Blocks[t5][this->MonoStack.Size & 255] = *(int *)t6;
    this->MonoStack.Size++;
    int t9 = *(int *)((char *)t6 + 0x4);
    unsigned int p1;
    int v1 = t9;
    while (*(int *)((char *)v1 + 0x4)) {
        unsigned int topStrip;
        topStrip = *(int *)v1;
        unsigned int **t10 = this->MonoStack.Blocks;
        int t11 = *(int *)((char *)*(int *)((char *)t10 + (((this->MonoStack.Size - 1) >> 6) & 0x3fffffc)) + ((this->MonoStack.Size - 1) & 255) * 4);
        if ((unsigned int)((topStrip >> 30) & 1) != (unsigned int)((t11 >> 30) & 1)) {
            while (((const GTessellator *)this)->MonoStack.Size > 1) {
                p1 = *(int *)((char *)*(int *)((char *)this->MonoStack.Blocks + (((this->MonoStack.Size - 1) >> 6) & 0x3fffffc)) + ((this->MonoStack.Size - 1) & 255) * 4);
                this->MonoStack.removeLast();
                if (topStrip & 0x40000000) {
                    this->addTriangle(topStrip, *(int *)((char *)*(int *)((char *)this->MonoStack.Blocks + (((this->MonoStack.Size - 1) >> 6) & 0x3fffffc)) + ((this->MonoStack.Size - 1) & 255) * 4), p1);
                } else {
                    this->addTriangle(topStrip, p1, *(int *)((char *)*(int *)((char *)this->MonoStack.Blocks + (((this->MonoStack.Size - 1) >> 6) & 0x3fffffc)) + ((this->MonoStack.Size - 1) & 255) * 4));
                }
            }
            this->MonoStack.removeLast();
            unsigned int t12 = this->MonoStack.Size >> 8;
            if (t12 >= this->MonoStack.NumBlocks) {
                if (t12 >= this->MonoStack.MaxBlocks) {
                    unsigned int t13 = (this->MonoStack.MaxBlocks + this->MonoStack.BlockPtrInc) << 2;
                    void *t14 = GASValue::operator new(t13);
                    if (this->MonoStack.Blocks) {
                        memcpy(t14, this->MonoStack.Blocks, this->MonoStack.NumBlocks << 2);
                        if (this->MonoStack.Blocks) {
                            GASValue::operator delete(this->MonoStack.Blocks);
                        }
                    }
                    this->MonoStack.Blocks = (unsigned int **)t14;
                    this->MonoStack.MaxBlocks += this->MonoStack.BlockPtrInc;
                }
                this->MonoStack.Blocks[t12] = (unsigned int *)GASValue::operator new(1024);
                this->MonoStack.NumBlocks++;
            }
            this->MonoStack.Blocks[t12][this->MonoStack.Size & 255] = t11;
            unsigned int t15 = this->MonoStack.Size;
            this->MonoStack.Size++;
            unsigned int t16 = this->MonoStack.Size >> 8;
            if (t16 >= this->MonoStack.NumBlocks) {
                if (t16 >= this->MonoStack.MaxBlocks) {
                    unsigned int t17 = (this->MonoStack.MaxBlocks + this->MonoStack.BlockPtrInc) << 2;
                    void *t18 = GASValue::operator new(t17);
                    if (this->MonoStack.Blocks) {
                        memcpy(t18, this->MonoStack.Blocks, this->MonoStack.NumBlocks << 2);
                        if (this->MonoStack.Blocks) {
                            GASValue::operator delete(this->MonoStack.Blocks);
                        }
                    }
                    this->MonoStack.Blocks = (unsigned int **)t18;
                    this->MonoStack.MaxBlocks += this->MonoStack.BlockPtrInc;
                }
                this->MonoStack.Blocks[t16] = (unsigned int *)GASValue::operator new(1024);
                this->MonoStack.NumBlocks++;
            }
            this->MonoStack.Blocks[t16][this->MonoStack.Size & 255] = topStrip;
            this->MonoStack.Size++;
        } else {
            while (((const GTessellator *)this)->MonoStack.Size > 1) {
                vertex = (GTessellator::MonoVertexType *)*(int *)((char *)*(int *)((char *)this->MonoStack.Blocks + (((((const GTessellator *)this)->MonoStack.Size - 1) >> 6) & 0x3fffffc)) + ((((const GTessellator *)this)->MonoStack.Size - 1) & 255) * 4);
                p1 = *(int *)((char *)*(int *)((char *)this->MonoStack.Blocks + (((((const GTessellator *)this)->MonoStack.Size - 2) >> 6) & 0x3fffffc)) + ((((const GTessellator *)this)->MonoStack.Size - 2) & 255) * 4);
                float cp = (*(float *)(((p1 & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + (((p1 & 0xbfffffff) >> 8) & 0xfffffc))) - *(float *)((((unsigned int)vertex & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((((unsigned int)vertex & 0xbfffffff) >> 8) & 0xfffffc)))) * (*(float *)((char *)((((unsigned int)vertex & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((((unsigned int)vertex & 0xbfffffff) >> 8) & 0xfffffc))) + 0x4) - *(float *)((char *)(*(int *)((char *)this->EventVertices.Blocks + (((topStrip & 0xbfffffff) >> 8) & 0xfffffc)) + ((topStrip & 1023) << 3)) + 0x4)) - (*(float *)((char *)(((p1 & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + (((p1 & 0xbfffffff) >> 8) & 0xfffffc))) + 0x4) - *(float *)((char *)((((unsigned int)vertex & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((((unsigned int)vertex & 0xbfffffff) >> 8) & 0xfffffc))) + 0x4)) * (*(float *)((((unsigned int)vertex & 1023) << 3) + *(int *)((char *)this->EventVertices.Blocks + ((((unsigned int)vertex & 0xbfffffff) >> 8) & 0xfffffc))) - *(float *)(*(int *)((char *)this->EventVertices.Blocks + (((topStrip & 0xbfffffff) >> 8) & 0xfffffc)) + ((topStrip & 1023) << 3)));
                if (cp < 0.0f != (((unsigned int)vertex & 0x40000000) != 0)) {
                    break;
                }
                if ((unsigned int)vertex & 0x40000000) {
                    this->addTriangle(topStrip, (unsigned int)vertex, p1);
                } else {
                    this->addTriangle(topStrip, p1, (unsigned int)vertex);
                }
                this->MonoStack.removeLast();
            }
            unsigned int t19 = this->MonoStack.Size >> 8;
            if (t19 >= this->MonoStack.NumBlocks) {
                if (t19 >= this->MonoStack.MaxBlocks) {
                    unsigned int t20 = (this->MonoStack.MaxBlocks + this->MonoStack.BlockPtrInc) << 2;
                    void *t21 = GASValue::operator new(t20);
                    if (this->MonoStack.Blocks) {
                        memcpy(t21, this->MonoStack.Blocks, this->MonoStack.NumBlocks << 2);
                        if (this->MonoStack.Blocks) {
                            GASValue::operator delete(this->MonoStack.Blocks);
                        }
                    }
                    this->MonoStack.Blocks = (unsigned int **)t21;
                    this->MonoStack.MaxBlocks += this->MonoStack.BlockPtrInc;
                }
                this->MonoStack.Blocks[t19] = (unsigned int *)GASValue::operator new(1024);
                this->MonoStack.NumBlocks++;
            }
            this->MonoStack.Blocks[t19][this->MonoStack.Size & 255] = topStrip;
            this->MonoStack.Size++;
        }
        v1 = *(int *)((char *)v1 + 0x4);
    }
    unsigned int lastQueuePoint = *(int *)v1;
    while (this->MonoStack.Size > 1) {
        int t22 = *(int *)((char *)*(int *)((char *)this->MonoStack.Blocks + (((this->MonoStack.Size - 1) >> 6) & 0x3fffffc)) + ((this->MonoStack.Size - 1) & 255) * 4);
        this->MonoStack.removeLast();
        if (t22 & 0x40000000) {
            this->addTriangle(lastQueuePoint, t22, *(int *)((char *)*(int *)((char *)this->MonoStack.Blocks + (((this->MonoStack.Size - 1) >> 6) & 0x3fffffc)) + ((this->MonoStack.Size - 1) & 255) * 4));
        } else {
            this->addTriangle(lastQueuePoint, *(int *)((char *)*(int *)((char *)this->MonoStack.Blocks + (((this->MonoStack.Size - 1) >> 6) & 0x3fffffc)) + ((this->MonoStack.Size - 1) & 255) * 4), t22);
        }
    }
    if (this->LeftVertices.Size > 3 && this->RightVertices.Size > 3 && this->ShapeCoherence > 1) {
        if (this->TrianglesCutOff < this->Triangles.Size) {
            this->Triangles.Size = this->TrianglesCutOff;
        }
        switch (this->ShapeCoherence) {
        case (Coherence_e)3:
        case (Coherence_e)4:
            this->triangulateCoherentCurve();
        case (Coherence_e)2:
            this->triangulateConvexShape();
        default:
            return;
        }
    }
}
#endif

// 0x805CC3E0, size 0x58, line 2854
void GTessellator::TriangulateMonotone(unsigned int idx) {
    if (!this->PilotTriangulation || !this->triangulateMonotonePilot(idx)) {
        this->triangulateMonotoneRegular(idx);
    }
}
