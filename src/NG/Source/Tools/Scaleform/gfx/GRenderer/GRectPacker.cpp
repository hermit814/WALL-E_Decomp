// GRectPacker.cpp
#define UNIT_GRectPacker
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GContainers.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GRectPacker.h"

// 0x805B01A0, size 0x84, line 28
GRectPacker::GRectPacker() {
    this->Width = 1024;
    this->Height = 1024;
    this->SrcRects.Size = 0;
    this->SrcRects.NumBlocks = 0;
    this->SrcRects.MaxBlocks = 0;
    this->SrcRects.Blocks = 0;
    this->SrcRects.BlockPtrInc = 256;
    this->PackedRects.Size = 0;
    this->PackedRects.NumBlocks = 0;
    this->PackedRects.MaxBlocks = 0;
    this->PackedRects.Blocks = 0;
    this->PackedRects.BlockPtrInc = 256;
    this->Packs.Size = 0;
    this->Packs.NumBlocks = 0;
    this->Packs.MaxBlocks = 0;
    this->Packs.Blocks = 0;
    this->Packs.BlockPtrInc = 16;
    this->PackTree.Size = 0;
    this->PackTree.NumBlocks = 0;
    this->PackTree.MaxBlocks = 0;
    this->PackTree.Blocks = 0;
    this->PackTree.BlockPtrInc = 256;
    this->Failed.Size = 0;
    this->Failed.NumBlocks = 0;
    this->Failed.MaxBlocks = 0;
    this->Failed.Blocks = 0;
    this->Failed.BlockPtrInc = 64;
}

// 0x805B0230, size 0x268, line 33
// TODO: void GRectPacker::Pack()
//   locals: unsigned int prevPacked

// 0x805B0970, size 0x124, line 72
// TODO: void GRectPacker::packRects(unsigned int, unsigned int)
//   locals: unsigned int i

// 0x805B0AA0, size 0x2E0, line 99
// TODO: void GRectPacker::splitSpace(unsigned int, const GRectPacker::RectType &)
//   locals: unk::NodeType node1; unk::NodeType node2

// 0x805B0D80, size 0x138, line 127
// TODO: void GRectPacker::emitPacked()
//   locals: unsigned int i

