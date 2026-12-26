#include "GStandardAllocator.h"
#include "GMemory.h"
#include "GDebug.h"

// The distance to the start of the block is stored in front of the data
void *GAllocator::AllocAligned(UPInt size, UPInt align, UPInt extra) {
    if (align == 0) align = 4;

    UPInt headerSize = extra + sizeof(UInt16);
    UPInt addr = (UPInt)Alloc(size + (headerSize + align - 1));
    if (addr == 0) return 0;

    UPInt userAddr = ((headerSize + (align + addr) - 1) & ~(align - 1)) - extra;
    ((UInt16 *)userAddr)[-1] = (UInt16)(userAddr - addr);
    return (void *)userAddr;
}

void GAllocator::FreeAligned(void *pmem) {
    if (pmem) Free((UByte *)pmem - ((UInt16 *)pmem)[-1]);
}

GStandardBlockAllocator::GStandardBlockAllocator() {
    GMemUtil::Set(&Stats, 0, sizeof(Stats));
}

void GStandardBlockAllocator::Free(void *pmem) {
    free(pmem);
}

void *GStandardBlockAllocator::Alloc(UPInt size) {
    return malloc(size);
}

void *GStandardBlockAllocator::Realloc(void *pmem, UPInt newSize) {
    return realloc(pmem, newSize);
}

GStandardAllocator::GStandardAllocator() {
    GMemUtil::Set(&Stats, 0, sizeof(Stats));
    InitBlockTable();
    pBlockAllocator = 0;
    pSystemAllocator = 0;
}

void GStandardAllocator::InitBlockTable() {
    int i, sz;

    for (i = 0; i < BlockTableSize; i++) {
        BlockTable[i].Head.pPrev = &BlockTable[i].Head;
        BlockTable[i].Head.pNext = &BlockTable[i].Tail;
        BlockTable[i].Tail.pPrev = &BlockTable[i].Head;
        BlockTable[i].Tail.pNext = &BlockTable[i].Tail;
        BlockTable[i].BlockSize = 0;
    }
    for (i = 0, sz = 12; i <= Index_MaxBlock; i++, sz <<= 1) BlockTable[i].BlockSize = sz;
    for (i = 32, sz = 16; i <= Index_MaxBlock2; i++, sz <<= 1) BlockTable[i].BlockSize = sz;
}

// Gets two blocks of this size for the list
bool GStandardAllocator::AllocBlock(UInt index) {
    if (!pBlockAllocator) pBlockAllocator = GMemory::GetBlockAllocator();

    void *pmem = pBlockAllocator->AllocAligned(BlockTable[index].BlockSize << 1, 4, 4);
    if (pmem) {
        Node *pfirst = (Node *)((UByte *)pmem + 4);
        Node *psecond = pfirst->GetRightNode(BlockTable[index].BlockSize);

        BlockTable[index].Head.pNext->pPrev = psecond;
        psecond->pNext = BlockTable[index].Head.pNext;
        psecond->pPrev = pfirst;
        pfirst->pNext = psecond;
        pfirst->pPrev = &BlockTable[index].Head;
        BlockTable[index].Head.pNext = pfirst;

        pfirst->SetValue(index, 0, 1);
        psecond->SetValue(index, 0, 0);
        return true;
    }
    return false;
}

void GStandardAllocator::FreeBlock(Node *pnode) {
    pBlockAllocator->FreeAligned((UByte *)pnode - 4);
}

// For blocks that are too big for the table
void *GStandardAllocator::SystemAlloc(UPInt size, UPInt align, UPInt extra) {
    if (!pSystemAllocator) pSystemAllocator = GMemory::GetBlockAllocator();

    UByte *pmem;
    if (align) {
        extra += 8;
        pmem = (UByte *)pSystemAllocator->AllocAligned(size, align, extra);
    } else {
        size += extra;
        UPInt fullSize = size + 8;
        pmem = (UByte *)pSystemAllocator->Alloc(fullSize);
    }
    if (!pmem) return 0;

    *(UPInt *)pmem = size;
    UByte *puser = pmem + 8;
    Header *pheader = (Header *)puser - 1;
    pheader->SetValue(Index_System, 1, 0);
    return puser;
}

void GStandardAllocator::SystemFree(void *pmem, bool aligned) {
    pmem = (UByte *)pmem - 8;
    if (!aligned) pSystemAllocator->Free(pmem);
    else pSystemAllocator->FreeAligned(pmem);
}

// In front of the user's data
enum { TrackSize = 4 };

void *GStandardAllocator::AllocImpl(UPInt usize, UPInt align, UPInt extra) {
    void *pret;
    UPInt size = usize;

    if (align) {
        if (align > 4096) {
            pret = SystemAlloc(usize, align, extra + TrackSize);
            if (pret) {
                GLock::Locker lock(&Lock);
                size = usize + extra + TrackSize;
                Stats.AllocSizeUsed += size;
                UPInt trackedSize = size - TrackSize;
                Stats.AllocSize += trackedSize;
                *(UPInt *)pret = trackedSize;
                return (UByte *)pret + TrackSize;
            }
            return 0;
        }
        if (align < 4) align = 4;
    }

    size = TrackSize + extra + align + size;
    SPInt i, maxIndex;
    // Find the highest bit
    SPInt roundedIndex = (size + sizeof(Header) - 1) | 15;
    {
        int j, k;
        if (roundedIndex & 0xFFFF8000) {
            j = 31;
            k = 0x80000000;
        } else {
            j = 14;
            k = 0x4000;
        }
        do {
            if (roundedIndex & k) {
                roundedIndex = j;
                break;
            }
            k >>= 1;
        } while (--j >= 0);
    }
    roundedIndex -= 3;

    GLock::Locker lock(&Lock);
    Stats.AllocCount++;

    if (BlockTable[roundedIndex].GetAllocSize() >= (SPInt)size) {
        maxIndex = Index_MaxBlock;
    } else {
        maxIndex = Index_MaxBlock2;
        roundedIndex += 32;
    }

    i = roundedIndex;
    while (BlockTable[i].Head.pNext == BlockTable[i].Tail.pNext && i <= maxIndex) i++;

    if (i > maxIndex) {
        if (roundedIndex > maxIndex) {
            pret = SystemAlloc(usize, align, extra + TrackSize);
            if (pret) {
                size = usize + extra + TrackSize;
                Stats.AllocSizeUsed += size;
                UPInt trackedSize = size - TrackSize;
                Stats.AllocSize += trackedSize;
                *(UPInt *)pret = trackedSize;
                return (UByte *)pret + TrackSize;
            }
            return 0;
        }
        i--;
        if (!AllocBlock(i)) return 0;
    }

    // Take the first block of the list
    Node *p = BlockTable[i].Head.pNext;
    BlockTable[i].Head.pNext = p->pNext;
    p->pNext->pPrev = p->pPrev;

    // Split it until the size fits
    while (i > roundedIndex) {
        p->GetHeader()->SplitCount++;
        i--;
        Node *pright = p->GetRightNode(BlockTable[i].BlockSize);
        pright->SetValue(i, 0, 0);
        pright->pNext = BlockTable[i].Head.pNext;
        BlockTable[i].Head.pNext->pPrev = pright;
        pright->pPrev = &BlockTable[i].Head;
        BlockTable[i].Head.pNext = pright;
    }
    p->SetIndex_And_AllocatedFlag(i, 1);

    if (align) {
        UPInt userAddr = ((((UPInt)p + (extra + TrackSize)) + (align - 1)) & ~(align - 1)) - (extra + TrackSize);
        UPInt offset = userAddr - (UPInt)p;
        if (offset) {
            AlignHeader *ph = (AlignHeader *)userAddr - 1;
            ph->SetAligned((UInt16)offset);
            p = (Node *)userAddr;
        }
    }

    Stats.AllocSizeUsed += BlockTable[i].BlockSize;
    Stats.AllocSize += size - TrackSize;
    *(UPInt *)p = size - TrackSize;
    return (UByte *)p + TrackSize;
}

void GStandardAllocator::FreeImpl(void *pmem, bool aligned) {
    if (!pmem) return;

    UPInt sizeFreed = ((UPInt *)pmem)[-1];
    pmem = (UByte *)pmem - TrackSize;
    AlignHeader *palign = (AlignHeader *)pmem - 1;
    Node *pnode = (Node *)((UByte *)pmem - palign->GetOffset());
    UInt i = pnode->GetIndex();

    GLock::Locker lock(&Lock);
    Stats.FreeCount++;
    Stats.FreeSize += sizeFreed;

    if (i > Index_MaxBlock2) {
        Stats.FreeSizeUsed += sizeFreed;
        SystemFree(pnode, aligned);
        return;
    }

    Stats.FreeSizeUsed += BlockTable[i].BlockSize;
    UInt maxIndex = (i & 32) + Index_MaxBlock;
    SPInt size;

    while (1) {
        size = BlockTable[i].BlockSize;
        Node *pbuddy = pnode->IsRightNode() ? pnode->GetLeftNode(size) : pnode->GetRightNode(size);
        if (i > maxIndex || !pbuddy->IsFree_And_IndexIs(i)) break;

        // Join the two halves
        pbuddy->pPrev->pNext = pbuddy->pNext;
        pbuddy->pNext->pPrev = pbuddy->pPrev;
        if (pbuddy < pnode) pnode = pbuddy;
        Header *pheader = pnode->GetHeader();
        pheader->SplitCount--;
        i++;
    }

    if (i > maxIndex) {
        FreeBlock(pnode);
    } else {
        pnode->SetIndex_And_AllocatedFlag(i, 0);
        pnode->pNext = BlockTable[i].Head.pNext;
        pnode->pPrev = &BlockTable[i].Head;
        BlockTable[i].Head.pNext->pPrev = pnode;
        BlockTable[i].Head.pNext = pnode;
    }
}

void *GStandardAllocator::Realloc(void *pmem, UPInt size) {
    UPInt trackedSize = 0;
    if (pmem) trackedSize = ((UPInt *)pmem)[-1];

    if (size == 0) {
        Free(pmem);
        return 0;
    }

    UPInt oldSize, copySize;
    if (pmem) {
        Node *pnode = (Node *)((UByte *)pmem - TrackSize);
        if ((int)pnode->GetIndex() > Index_MaxBlock2) oldSize = ((UPInt *)pnode)[-2];
        else oldSize = BlockTable[pnode->GetIndex()].GetAllocSize();
        oldSize -= TrackSize;
    } else {
        oldSize = 0;
    }

    if (size <= oldSize) {
        // Keep the block if more than half of it is used
        if (size > (oldSize >> 1)) {
            GLock::Locker lock(&Lock);
            Stats.ReallocCount++;
            if (size > trackedSize) Stats.AllocSize += size - trackedSize;
            else Stats.FreeSize += trackedSize - size;
            ((UPInt *)pmem)[-1] += size - trackedSize;
            return pmem;
        }
        copySize = size;
    } else {
        copySize = oldSize;
    }

    {
        GLock::Locker lock(&Lock);
        Stats.ReallocCount++;
    }

    void *pnewMem = Alloc(size);
    if (!pnewMem) {
        if (size <= oldSize) return pmem;
        return 0;
    }
    GMemUtil::Copy(pnewMem, pmem, copySize);
    if (oldSize) Free(pmem);
    return pnewMem;
}

void *GStandardAllocator::Alloc(UPInt size) {
    return AllocImpl(size, 0, 0);
}

void GStandardAllocator::Free(void *pmem) {
    FreeImpl(pmem, false);
}

void *GStandardAllocator::AllocAligned(UPInt size, UPInt align, UPInt extra) {
    if (align == 0) align = 4;
    return AllocImpl(size, align, extra);
}

void GStandardAllocator::FreeAligned(void *pmem) {
    FreeImpl(pmem, true);
}

// The list of all blocks of the debug allocator
struct AllocInfoBlock;

class GAllocList {
public:
    struct AllocNode {
        union {
            AllocNode *pPrev;
            AllocNode *pLast;
        };
        union {
            AllocNode *pNext;
            AllocNode *pFirst;
        };

        void EmptyList() { pNext = pPrev = this; }
        bool IsEmpty() const { return pPrev == this; }
        void AddToList(AllocNode *pnode) {
            pnode->pNext = pNext;
            pnode->pPrev = this;
            pNext->pPrev = pnode;
            pNext = pnode;
        }
        void RemoveNode() {
            pPrev->pNext = pNext;
            pNext->pPrev = pPrev;
            pPrev = pNext = 0;
        }
    };
    struct AllocInfo : public AllocNode {
        void *pBlock;
        UPInt Size;
        int BlockType;
        int Line;
        const char *pFilename;
        const char *pClassname;
    };

    AllocNode Allocations;
    AllocInfo *pFree;
    AllocInfoBlock *pBlocks;

    AllocInfo *AllocInfoNode();
    void FreeInfoNode(AllocInfo *pinfo);

    static void AllocList();
    static void FreeList();

    void AddBlock(UByte *pnew, UPInt size, int blocktype, const char *pfilename, int line, const char *pclassname);
    void RemoveBlock(UByte *pmem, int blocktype);
    void DumpBlocks();

    static void AddCanary(UByte *pmem, UPInt size);
    static void AddCanaries(UByte *pmem, UPInt size);

    static void *Add(void *pnew, UPInt size, int blocktype, const char *pfilename, int line, const char *pclassname);
    static void *Update(AllocInfo *poldInfo, void *pnew, UPInt size, int blocktype, const char *pfilename, int line, const char *pclassname);
    static void *Remove(void *pmem, int blocktype, const char *pfilename, int line, const char *pclassname);
    static void Dump();
};

struct AllocInfoBlock {
    enum { NumInfos = 256 };
    GAllocList::AllocInfo Info[NumInfos];
    AllocInfoBlock *pPrev;
};

// The lock may be used before or after its life
struct CheckedStaticLock {
    GLock Lock;
    bool Initialized;

    CheckedStaticLock() { Initialized = true; }
    ~CheckedStaticLock() { Initialized = false; }
    GLock *GetLock() { return &Lock; }
};

static CheckedStaticLock AllocListLock;
static GAllocList *GFC_pAllocList = 0;
static GAllocator *GFC_pBaseAllocator = 0;

GAllocList::AllocInfo *GAllocList::AllocInfoNode() {
    if (!pFree) {
        GAllocator *pinfoAllocator = GMemory::GetBlockAllocator();
        AllocInfoBlock *pblock = (AllocInfoBlock *)pinfoAllocator->Alloc(sizeof(AllocInfoBlock));
        if (!pblock) return 0;
        pblock->pPrev = pBlocks;
        pBlocks = pblock;
        for (UInt i = 0; i < AllocInfoBlock::NumInfos; i++) FreeInfoNode(&pBlocks->Info[i]);
    }
    AllocInfo *pinfo = pFree;
    pFree = (AllocInfo *)pinfo->pNext;
    return pinfo;
}

void GAllocList::FreeInfoNode(AllocInfo *pinfo) {
    pinfo->pPrev = 0;
    pinfo->pNext = pFree;
    pFree = pinfo;
}

inline void GAllocList::AllocList() {
    if (!GFC_pAllocList) {
        GFC_pAllocList = (GAllocList *)GMemory::GetBlockAllocator()->Alloc(sizeof(GAllocList));
        GFC_pAllocList->Allocations.EmptyList();
        GFC_pAllocList->pFree = 0;
        GFC_pAllocList->pBlocks = 0;
    }
}

inline void GAllocList::FreeList() {
    if (GFC_pAllocList) {
        GAllocator *pallocator = GMemory::GetBlockAllocator();
        AllocInfoBlock *pblock = GFC_pAllocList->pBlocks;
        while (pblock) {
            AllocInfoBlock *pprev = pblock->pPrev;
            pallocator->Free(pblock);
            pblock = pprev;
        }
        GFC_pAllocList->pBlocks = 0;
        GFC_pAllocList->pFree = 0;
        pallocator->Free(GFC_pAllocList);
        GFC_pAllocList = 0;
    }
}

inline void GAllocList::AddCanary(UByte *pmem, UPInt size) {
    GMemUtil::Set(pmem, 0xCC, size);
}

// Marks in front of and behind the data
inline void GAllocList::AddCanaries(UByte *pmem, UPInt size) {
    AddCanary(pmem + 4, 4);
    AddCanary(pmem + 8 + size, 4);
}

void GAllocList::AddBlock(UByte *pnew, UPInt size, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!pnew) return;
    if (blocktype == 0) {
        *(AllocInfo **)pnew = 0;
        return;
    }
    AddCanaries(pnew, size);

    AllocInfo *pinfo = AllocInfoNode();
    pinfo->pBlock = pnew;
    pinfo->Size = size;
    pinfo->BlockType = blocktype;
    pinfo->Line = line;
    pinfo->pFilename = pfilename;
    pinfo->pClassname = pclassname;
    pinfo->pNext = 0;
    *(AllocInfo **)pnew = pinfo;
    Allocations.AddToList(pinfo);
}

inline void GAllocList::RemoveBlock(UByte *pmem, int blocktype) {
    AllocInfo *pinfo = *(AllocInfo **)pmem;
    if (blocktype == 0) return;
    if (pinfo) {
        pinfo->RemoveNode();
        FreeInfoNode(pinfo);
        if (Allocations.IsEmpty()) FreeList();
    }
}

void GAllocList::DumpBlocks() {
    if (Allocations.IsEmpty()) return;
    GFC_DEBUG_MESSAGE(1, "Memory leaks detected!");
    AllocInfo *pinfo = (AllocInfo *)Allocations.pFirst;
    while (pinfo != &Allocations) {
        if (pinfo->pFilename) GFC_DEBUG_MESSAGE2(1, "%s(%d) : ", pinfo->pFilename, pinfo->Line);
        else GFC_DEBUG_MESSAGE(1, "(unknown file) : ");
        if (pinfo->pClassname) GFC_DEBUG_MESSAGE2(1, "Leak in %s, %d bytes", pinfo->pClassname, pinfo->Size);
        else GFC_DEBUG_MESSAGE2(1, "Leak at %p, %d bytes", pinfo->pBlock, pinfo->Size);
        pinfo = (AllocInfo *)pinfo->pNext;
    }
}

inline void *GAllocList::Add(void *pnew, UPInt size, int blocktype, const char *pfilename, int line, const char *pclassname) {
    GLock::Locker lock(AllocListLock.GetLock());
    if (!GFC_pAllocList) AllocList();
    GFC_pAllocList->AddBlock((UByte *)pnew, size, blocktype, pfilename, line, pclassname);
    return (UByte *)pnew + 8;
}

inline void *GAllocList::Update(AllocInfo *poldInfo, void *pnew, UPInt size, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (blocktype == 0) {
        *(AllocInfo **)pnew = 0;
        return (UByte *)pnew + 8;
    }
    if (!poldInfo) return Add(pnew, size, blocktype, pfilename, line, pclassname);
    poldInfo->pBlock = pnew;
    poldInfo->Size = size;
    AddCanaries((UByte *)pnew, size);
    return (UByte *)pnew + 8;
}

inline void *GAllocList::Remove(void *pmem, int blocktype, const char *pfilename, int line, const char *pclassname) {
    UByte *prealMem = (UByte *)pmem - 8;
    GLock::Locker lock(AllocListLock.GetLock());
    if (GFC_pAllocList) GFC_pAllocList->RemoveBlock(prealMem, blocktype);
    return prealMem;
}

inline void GAllocList::Dump() {
    GLock::Locker lock(AllocListLock.GetLock());
    if (GFC_pAllocList) GFC_pAllocList->DumpBlocks();
}

void *GDebugAllocator::Alloc(UPInt size, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!GFC_pBaseAllocator) GFC_pBaseAllocator = GMemory::GetAllocator();
    void *pnewMem = GFC_pBaseAllocator->Alloc(size + 12);
    if (!pnewMem) return 0;
    return GAllocList::Add(pnewMem, size, blocktype, pfilename, line, pclassname);
}

void *GDebugAllocator::Realloc(void *pmem, UPInt size, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!GFC_pBaseAllocator) GFC_pBaseAllocator = GMemory::GetAllocator();

    if (!pmem) {
        void *pnewMem = GFC_pBaseAllocator->Alloc(size + 12);
        return GAllocList::Add(pnewMem, size, blocktype, pfilename, line, pclassname);
    }
    if (size == 0) {
        pmem = GAllocList::Remove(pmem, blocktype, pfilename, line, pclassname);
        GFC_pBaseAllocator->Free(pmem);
        return 0;
    }

    UByte *poldMem = (UByte *)pmem - 8;
    GAllocList::AllocInfo *poldInfo = *(GAllocList::AllocInfo **)poldMem;
    void *pnewMem = GFC_pBaseAllocator->Realloc(poldMem, size + 12);
    if (!pnewMem) return 0;
    return GAllocList::Update(poldInfo, pnewMem, size, blocktype, pfilename, line, pclassname);
}

void GDebugAllocator::Free(void *pmem, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!pmem) return;
    pmem = GAllocList::Remove(pmem, blocktype, pfilename, line, pclassname);
    if (!GFC_pBaseAllocator) GFC_pBaseAllocator = GMemory::GetAllocator();
    GFC_pBaseAllocator->Free(pmem);
}

void *GDebugAllocator::AllocAligned(UPInt size, UPInt align, UPInt extra, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!GFC_pBaseAllocator) GFC_pBaseAllocator = GMemory::GetAllocator();
    void *pnewMem = GFC_pBaseAllocator->AllocAligned(size + 4, align, extra + 8);
    if (!pnewMem) return 0;
    return GAllocList::Add(pnewMem, size, blocktype, pfilename, line, pclassname);
}

void GDebugAllocator::FreeAligned(void *pmem, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!pmem) return;
    pmem = GAllocList::Remove(pmem, blocktype, pfilename, line, pclassname);
    if (!GFC_pBaseAllocator) GFC_pBaseAllocator = GMemory::GetAllocator();
    GFC_pBaseAllocator->FreeAligned(pmem);
}

const GAllocatorStats *GDebugAllocator::GetStats() const {
    if (!GFC_pBaseAllocator) GFC_pBaseAllocator = GMemory::GetAllocator();
    return GFC_pBaseAllocator->GetStats();
}

void GDebugAllocator::Dump() {
    GAllocList::Dump();
}
