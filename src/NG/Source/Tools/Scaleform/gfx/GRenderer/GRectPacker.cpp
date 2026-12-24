// GRectPacker.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

#ifdef NON_MATCHING
// 0x805B01A0, size 0x84, line 28. Compiles, but does not match the original code.
GRectPacker::GRectPacker() : Width(1024), Height(1024) {
}
#endif

// 0x805B0230, size 0x268, TODO: Pack__11GRectPackerFv
#ifdef NON_MATCHING
// 0x805B0970, size 0x124, line 72. Compiles, but does not match the original code.
void GRectPacker::packRects(unsigned int a0, unsigned int a1) {
    int t1 = *(int *)((char *)this->PackTree.Blocks + ((a0 >> 6) & 0x3fffffc)) + (unsigned char)a0 * 28;
    unsigned int i;
    if ((unsigned int)*(int *)((char *)t1 + 0x8) >= this->MinWidth && (unsigned int)*(int *)((char *)t1 + 0xc) >= this->MinHeight) {
        i = a1;
        unsigned int t2 = this->SrcRects.Size - a1;
        unsigned int i1;
        for (i1 = 0; i1 < t2; i1++) {
            int t3 = *(int *)((char *)this->SrcRects.Blocks + ((i >> 6) & 0x3fffffc)) + (unsigned char)i * 12;
            if (!(*(int *)((char *)t3 + 0x8) & 0x80000000) && (unsigned int)*(int *)t3 <= *(int *)((char *)t1 + 0x8) && (unsigned int)*(int *)((char *)t3 + 0x4) <= *(int *)((char *)t1 + 0xc)) {
                this->splitSpace(a0, *(const GRectPacker::RectType *)t3);
                *(int *)((char *)t3 + 0x8) |= 0x80000000;
                this->NumPacked++;
                this->packRects(*(int *)((char *)t1 + 0x14), i);
                this->packRects(*(int *)((char *)t1 + 0x18), i);
                break;
            }
            i++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x805B0AA0, size 0x2E0, line 99. Compiles, but does not match the original code.
void GRectPacker::splitSpace(unsigned int a0, const GRectPacker::RectType &rect) {
    GRectPacker::NodeType **t1 = this->PackTree.Blocks;
    int t2 = *(int *)((char *)t1 + ((a0 >> 6) & 0x3fffffc)) + (unsigned char)a0 * 28;
    int t3 = *(int *)((char *)*(int *)((char *)t1 + ((a0 >> 6) & 0x3fffffc)) + (unsigned char)a0 * 28);
    GRectPacker::NodeType node1;
    node1.y = *(int *)((char *)t2 + 0x4);
    unsigned int t4 = *(int *)((char *)t2 + 0x8) - rect.x;
    int t5 = *(int *)((char *)t2 + 0x18);
    unsigned int t6 = *(int *)((char *)t2 + 0x4) + rect.y;
    int t7 = *(int *)((char *)t2 + 0x8);
    unsigned int t8 = *(int *)((char *)t2 + 0xc) - rect.y;
    unsigned int t9 = this->PackTree.Size >> 8;
    ((GRange *)&node1.Id)->operator=(*(const GRange *)(t2 + 16));
    node1.Node2 = t5;
    GRectPacker::NodeType node2;
    node2.x = t3;
    node2.Width = t7;
    ((GRange *)&node2.Id)->operator=(*(const GRange *)(t2 + 16));
    node2.Node2 = t5;
    node1.x = t3 + rect.x;
    node1.Height = rect.y;
    node1.Width = t4;
    node2.y = t6;
    node2.Height = t8;
    if (t9 >= this->PackTree.NumBlocks) {
        if (t9 >= this->PackTree.MaxBlocks) {
            unsigned int t10 = (this->PackTree.MaxBlocks + this->PackTree.BlockPtrInc) << 2;
            void *t11 = GASValue::operator new(t10);
            if (this->PackTree.Blocks) {
                memcpy(t11, this->PackTree.Blocks, this->PackTree.NumBlocks << 2);
                if (this->PackTree.Blocks) {
                    GASValue::operator delete(this->PackTree.Blocks);
                }
            }
            this->PackTree.Blocks = (GRectPacker::NodeType **)t11;
            this->PackTree.MaxBlocks += this->PackTree.BlockPtrInc;
        }
        this->PackTree.Blocks[t9] = (GRectPacker::NodeType *)GASValue::operator new(7168);
        this->PackTree.NumBlocks++;
    }
    ((GRange *)&this->PackTree.Blocks[t9][(unsigned char)this->PackTree.Size])->operator=(*(const GRange *)&node1);
    ((GRange *)&this->PackTree.Blocks[t9][(unsigned char)this->PackTree.Size].Width)->operator=(*(const GRange *)&node1.Width);
    unsigned int t12 = node1.Node2;
    ((GRange *)&this->PackTree.Blocks[t9][(unsigned char)this->PackTree.Size].Id)->operator=(*(const GRange *)&node1.Id);
    this->PackTree.Blocks[t9][(unsigned char)this->PackTree.Size].Node2 = t12;
    unsigned int t13 = this->PackTree.Size;
    this->PackTree.Size++;
    unsigned int t14 = this->PackTree.Size >> 8;
    if (t14 >= this->PackTree.NumBlocks) {
        if (t14 >= this->PackTree.MaxBlocks) {
            unsigned int t15 = (this->PackTree.MaxBlocks + this->PackTree.BlockPtrInc) << 2;
            void *t16 = GASValue::operator new(t15);
            if (this->PackTree.Blocks) {
                memcpy(t16, this->PackTree.Blocks, this->PackTree.NumBlocks << 2);
                if (this->PackTree.Blocks) {
                    GASValue::operator delete(this->PackTree.Blocks);
                }
            }
            this->PackTree.Blocks = (GRectPacker::NodeType **)t16;
            this->PackTree.MaxBlocks += this->PackTree.BlockPtrInc;
        }
        this->PackTree.Blocks[t14] = (GRectPacker::NodeType *)GASValue::operator new(7168);
        this->PackTree.NumBlocks++;
    }
    ((GRange *)&this->PackTree.Blocks[t14][(unsigned char)this->PackTree.Size])->operator=(*(const GRange *)&node2);
    ((GRange *)&this->PackTree.Blocks[t14][(unsigned char)this->PackTree.Size].Width)->operator=(*(const GRange *)&node2.Width);
    unsigned int t17 = node2.Node2;
    ((GRange *)&this->PackTree.Blocks[t14][(unsigned char)this->PackTree.Size].Id)->operator=(*(const GRange *)&node2.Id);
    this->PackTree.Blocks[t14][(unsigned char)this->PackTree.Size].Node2 = t17;
    this->PackTree.Size++;
    *(int *)((char *)t2 + 0x8) = rect.x;
    *(int *)((char *)t2 + 0xc) = rect.y;
    *(int *)((char *)t2 + 0x10) = rect.Id;
    *(int *)((char *)t2 + 0x14) = this->PackTree.Size - 2;
    *(int *)((char *)t2 + 0x18) = this->PackTree.Size - 1;
}
#endif

#ifdef NON_MATCHING
// 0x805B0D80, size 0x138, line 127. Compiles, but does not match the original code.
void GRectPacker::emitPacked() {
    unsigned int i;
    i = 0;
    for (; i < this->PackTree.Size; i++) {
        int t1 = *(int *)((char *)(*(int *)((char *)this->PackTree.Blocks + ((i >> 6) & 0x3fffffc)) + (unsigned char)i * 28) + 0x10);
        if ((unsigned int)t1 != 0xffffffff) {
            int t2 = *(int *)(*(int *)((char *)this->PackTree.Blocks + ((i >> 6) & 0x3fffffc)) + (unsigned char)i * 28);
            int t3 = *(int *)((char *)(*(int *)((char *)this->PackTree.Blocks + ((i >> 6) & 0x3fffffc)) + (unsigned char)i * 28) + 0x4);
            unsigned int t4 = this->PackedRects.Size >> 8;
            if (t4 >= this->PackedRects.NumBlocks) {
                if (t4 >= this->PackedRects.MaxBlocks) {
                    unsigned int t5 = (this->PackedRects.MaxBlocks + this->PackedRects.BlockPtrInc) << 2;
                    void *t6 = GMemory::Alloc(t5);
                    if (this->PackedRects.Blocks) {
                        memcpy(t6, this->PackedRects.Blocks, this->PackedRects.NumBlocks << 2);
                        if (this->PackedRects.Blocks) {
                            GMemory::Free(this->PackedRects.Blocks);
                        }
                    }
                    this->PackedRects.Blocks = (GRectPacker::RectType **)t6;
                    this->PackedRects.MaxBlocks += this->PackedRects.BlockPtrInc;
                }
                this->PackedRects.Blocks[t4] = (GRectPacker::RectType *)GMemory::Alloc(3072);
                this->PackedRects.NumBlocks++;
            }
            this->PackedRects.Blocks[t4][(unsigned char)this->PackedRects.Size].x = t2;
            this->PackedRects.Blocks[t4][(unsigned char)this->PackedRects.Size].y = t3;
            this->PackedRects.Blocks[t4][(unsigned char)this->PackedRects.Size].Id = t1;
            this->PackedRects.Size++;
        }
    }
}
#endif

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x805B04A0, size 0x484
#pragma dont_inline on
void emit_1(GPodBVector<GRectPacker::RectType, 8> &a0, bool (*a1)(const GRectPacker::RectType &, const GRectPacker::RectType &), int a2) { GAlg::QuickSort<GPodBVector<GRectPacker::RectType, 8>, bool (*)(const GRectPacker::RectType &, const GRectPacker::RectType &)>(a0, a1, a2); }
#pragma dont_inline reset
void flush_1() {}

// 0x805B0930, size 0x40
#pragma dont_inline on
void emit_2(GRectPacker *p, const GRectPacker::RectType &a0, const GRectPacker::RectType &a1) { p->GRectPacker::cmpRects(a0, a1); }
#pragma dont_inline reset
void flush_2() {}
