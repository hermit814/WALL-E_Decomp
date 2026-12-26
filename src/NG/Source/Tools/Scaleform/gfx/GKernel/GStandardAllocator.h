#ifndef INC_GSTANDARDALLOCATOR_H
#define INC_GSTANDARDALLOCATOR_H

#include "GAllocator.h"
#include "GAtomic.h"

// Buddy allocator with block sizes of 16 << n and 24 << n bytes
class GStandardAllocator : public GAllocator {
public:
    enum {
        BlockTableSize = 64,
        SmallBlockMin = 4,
        Index_MaxBlock = 16,
        Index_MaxBlock2 = 48,
        Index_System = 0x31
    };

    struct Node;

    // Two bytes in front of every block
    struct Header {
        enum { Mask_Index = 0x7F, Flag_AlignHeader = 0x80 };

        UByte Value;
        UByte SplitCount;

        Node *GetNodePtr() { return (Node *)(this + 1); }
        void SetValue(UByte index, UByte allocated, UByte splitCount) {
            Value = index | (allocated << 7);
            SplitCount = splitCount;
        }
        void SetIndex_And_AllocatedFlag(UByte index, UByte allocated) { Value = index | (allocated << 7); }
        UByte GetIndex() { return Value & Mask_Index; }
        bool IsFree_And_IndexIs(UByte index) { return Value == index; }
        bool IsRightNode() { return SplitCount == 0; }
        bool IsAlignHeader() const { return (SplitCount & Flag_AlignHeader) != 0; }
    };

    struct Node {
        Node *pNext;
        Node *pPrev;

        Header *GetHeader() { return ((Header *)this) - 1; }
        Node *GetLeftNode(long size) { return (Node *)((UByte *)this - size); }
        Node *GetRightNode(long size) { return (Node *)((UByte *)this + size); }
        void SetValue(UByte index, UByte allocated, UByte splitCount) { GetHeader()->SetValue(index, allocated, splitCount); }
        void SetIndex_And_AllocatedFlag(UByte index, UByte allocated) { GetHeader()->SetIndex_And_AllocatedFlag(index, allocated); }
        UByte GetIndex() { return GetHeader()->GetIndex(); }
        bool IsFree_And_IndexIs(UByte index) { return GetHeader()->IsFree_And_IndexIs(index); }
        bool IsRightNode() { return GetHeader()->IsRightNode(); }
    };

    // In front of data that had to be moved to be aligned
    struct AlignHeader {
        UInt16 Offset;
        Header HeaderVal;

        void SetAligned(UInt16 offset) {
            HeaderVal.SplitCount = Header::Flag_AlignHeader;
            Offset = offset;
        }
        UInt16 GetOffset() { return HeaderVal.IsAlignHeader() ? Offset : 0; }
    };

    struct IndexEntry {
        Node Head;
        Node Tail;
        long BlockSize;

        long GetAllocSize() { return BlockSize - sizeof(Header); }
    };

    GStandardAllocator();

    virtual void *Alloc(UPInt size);
    virtual void Free(void *pmem);
    virtual void *Realloc(void *pmem, UPInt newSize);
    virtual const GAllocatorStats *GetStats() const { return &Stats; }
    virtual void *AllocAligned(UPInt size, UPInt align, UPInt extra);
    virtual void FreeAligned(void *pmem);

private:
    void InitBlockTable();
    bool AllocBlock(UInt index);
    void FreeBlock(Node *pnode);
    void *SystemAlloc(UPInt size, UPInt align, UPInt extra);
    void SystemFree(void *pmem, bool aligned);
    void *AllocImpl(UPInt size, UPInt align, UPInt extra);
    void FreeImpl(void *pmem, bool aligned);

    IndexEntry BlockTable[BlockTableSize];
    GAllocator *pBlockAllocator;
    GAllocator *pSystemAllocator;
    GAllocatorStats Stats;
    GLock Lock;
};

// Gets its memory from the C library
class GStandardBlockAllocator : public GAllocator {
public:
    GStandardBlockAllocator();

    virtual void *Alloc(UPInt size);
    virtual void Free(void *pmem);
    virtual void *Realloc(void *pmem, UPInt newSize);
    virtual const GAllocatorStats *GetStats() const { return &Stats; }

private:
    GAllocatorStats Stats;
};

#endif
