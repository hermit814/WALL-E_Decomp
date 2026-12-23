// GStandardAllocator_sys.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_0_2_E8EA { virtual void f0(); virtual void f1(); virtual void f2(int); };
extern GAllocator *GFC_pBaseAllocator;
extern "C" void OSInitMutex(OSMutex *);
extern "C" int __vt__18GStandardAllocator[];
extern "C" int __vt__23GStandardBlockAllocator[];
extern "C" void free(void *);
extern "C" void *malloc(unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern "C" void *realloc(void *, unsigned long);
#ifdef NON_MATCHING
struct VObj_0_1_53E6 { virtual void f0(); virtual int f1(unsigned int); };
extern CheckedStaticLock AllocListLock;
extern GAllocList *GFC_pAllocList;
extern "C" void OSLockMutex(OSMutex *);
extern "C" void OSUnlockMutex(OSMutex *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x805D2700, size 0x9C, line 44. Compiles, but does not match the original code.
void *GAllocator::AllocAligned(unsigned long a0, unsigned long align, unsigned long extra) {
    if (!(int)align) {
        align = 4;
    }
    unsigned long headerSize = extra + 2;
    unsigned long addr = headerSize + align;
    int t1 = ((VObj_0_1_53E6 *)this)->f1(a0 + addr - 1);
    unsigned long userAddr;
    if (t1) {
        userAddr = ((headerSize + align + t1 - 1) & ~(align - 1)) - extra;
        *(unsigned short *)((char *)userAddr - 0x2) = userAddr - t1;
        return (void *)userAddr;
    }
    return 0;
}
#endif

// 0x805D27A0, size 0x24, line 74
void GAllocator::FreeAligned(void *a0) {
    if (!a0) {
        return;
    }
    ((VObj_0_2_E8EA *)this)->f2((int)a0 - *(unsigned short *)((char *)a0 - 0x2));
}

// 0x805D27D0, size 0x48, line 87
GStandardBlockAllocator::GStandardBlockAllocator() {
    memset(&this->Stats, 0, 64);
}

// 0x805D2820, size 0x8, line 92
void GStandardBlockAllocator::Free(void *a0) {
    free(a0);
}

// 0x805D2830, size 0x8, line 101
void *GStandardBlockAllocator::Alloc(unsigned long a0) {
    return malloc(a0);
}

// 0x805D2840, size 0xC, line 110
void *GStandardBlockAllocator::Realloc(void *a0, unsigned long a1) {
    return realloc(a0, a1);
}

// 0x805D2850, size 0x64, line 123
GStandardAllocator::GStandardAllocator() {
    memset(&this->Stats, 0, 64);
    this->InitBlockTable();
    this->pBlockAllocator = 0;
    this->pSystemAllocator = 0;
}

#ifdef NON_MATCHING
// 0x805D28C0, size 0xD0, line 133. Compiles, but does not match the original code.
void GStandardAllocator::InitBlockTable() {
    GStandardAllocator::IndexEntry *v1 = this->BlockTable;
    GStandardAllocator::Node *v2 = &this->BlockTable[0].Tail;
    for (int i1 = 0; i1 < 16; i1++) {
        this->BlockTable[0].Head.pPrev = (GStandardAllocator::Node *)v1;
        this->BlockTable[0].Head.pNext = v2;
        this->BlockTable[0].Tail.pPrev = (GStandardAllocator::Node *)v1;
        this->BlockTable[0].Tail.pNext = v2;
        this->BlockTable[0].BlockSize = 0;
        this->BlockTable[1].Head.pPrev = (GStandardAllocator::Node *)((char *)v1 + 0x14);
        this->BlockTable[1].Head.pNext = (GStandardAllocator::Node *)((char *)v2 + 0x14);
        this->BlockTable[1].Tail.pPrev = (GStandardAllocator::Node *)((char *)v1 + 0x14);
        this->BlockTable[1].Tail.pNext = (GStandardAllocator::Node *)((char *)v2 + 0x14);
        this->BlockTable[1].BlockSize = 0;
        this->BlockTable[2].Head.pPrev = (GStandardAllocator::Node *)((char *)v1 + 0x28);
        this->BlockTable[2].Head.pNext = (GStandardAllocator::Node *)((char *)v2 + 0x28);
        this->BlockTable[2].Tail.pPrev = (GStandardAllocator::Node *)((char *)v1 + 0x28);
        this->BlockTable[2].Tail.pNext = (GStandardAllocator::Node *)((char *)v2 + 0x28);
        this->BlockTable[2].BlockSize = 0;
        this->BlockTable[3].Head.pPrev = (GStandardAllocator::Node *)((char *)v1 + 0x3c);
        this->BlockTable[3].Head.pNext = (GStandardAllocator::Node *)((char *)v2 + 0x3c);
        this->BlockTable[3].Tail.pPrev = (GStandardAllocator::Node *)((char *)v1 + 0x3c);
        this->BlockTable[3].Tail.pNext = (GStandardAllocator::Node *)((char *)v2 + 0x3c);
        this->BlockTable[3].BlockSize = 0;
        v1 = (GStandardAllocator::IndexEntry *)((char *)v1 + 0x50);
        v2 = (GStandardAllocator::Node *)((char *)v2 + 0x50);
    }
    int sz = 12;
    for (int i2 = 0; i2 < 17; i2++) {
        this->BlockTable[0].BlockSize = sz;
        sz = sz << 1;
    }
    int v3 = 16;
    for (int i3 = 0; i3 < 17; i3++) {
        this->BlockTable[32].BlockSize = v3;
        v3 = v3 << 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x805D2990, size 0xE0, line 161. Compiles, but does not match the original code.
bool GStandardAllocator::AllocBlock(unsigned int index) {
    if (!this->pBlockAllocator) {
        this->pBlockAllocator = GMemory::GetBlockAllocator();
    }
    GAllocator *t1 = this->pBlockAllocator;
    void *pmem = (void *)this->BlockTable[index].BlockSize;
    void *t2 = t1->AllocAligned((int)pmem << 1, 4, 4);
    if (t2) {
        GStandardAllocator::Node *pfirst = (GStandardAllocator::Node *)((char *)t2 + 0x4);
        long t3 = this->BlockTable[index].BlockSize;
        this->BlockTable[index].Head.pNext->pPrev = (GStandardAllocator::Node *)((char *)pfirst + t3);
        *(GStandardAllocator::Node **)((char *)pfirst + t3) = this->BlockTable[index].Head.pNext;
        *(GStandardAllocator::Node **)((char *)pfirst + t3 + 0x4) = pfirst;
        pfirst->pNext = (GStandardAllocator::Node *)((char *)pfirst + t3);
        pfirst->pPrev = (GStandardAllocator::Node *)&this->BlockTable[index];
        this->BlockTable[index].Head.pNext = pfirst;
        *(unsigned char *)((char *)pfirst - 0x2) = index;
        *(unsigned char *)((char *)pfirst - 0x1) = 1;
        *(unsigned char *)((char *)pfirst + t3 - 0x2) = index;
        *(unsigned char *)((char *)pfirst + t3 - 0x1) = 0;
        return true;
    }
    return false;
}
#endif

// 0x805D2A70, size 0xD0, line 212
void *GStandardAllocator::SystemAlloc(unsigned long size, unsigned long align, unsigned long uextra) {
    if (!this->pSystemAllocator) {
        this->pSystemAllocator = GMemory::GetBlockAllocator();
    }
    unsigned char *pmem;
    if ((int)align) {
        GAllocator *t1 = this->pSystemAllocator;
        pmem = (unsigned char *)t1->AllocAligned(size, align, uextra + 8);
    } else {
        size += uextra;
        GAllocator *t2 = this->pSystemAllocator;
        pmem = (unsigned char *)t2->Alloc(size + 8);
    }
    unsigned char *puser;
    if (!pmem) {
        puser = 0;
        return puser;
    }
    puser = pmem + 8;
    *(int *)pmem = size;
    puser[-2] = 177;
    puser[-1] = 0;
    return puser;
}

// 0x805D2B40, size 0x478, TODO: AllocImpl__18GStandardAllocatorFUlUlUl
// 0x805D2FC0, size 0x1F8, TODO: FreeImpl__18GStandardAllocatorFPvb
// 0x805D31C0, size 0x1D4, TODO: Realloc__18GStandardAllocatorFPvUl
// 0x805D33A0, size 0xC, line 688
void *GStandardAllocator::Alloc(unsigned long a0) {
    return this->AllocImpl(a0, 0, 0);
}

// 0x805D33B0, size 0x8, line 692
void GStandardAllocator::Free(void *a0) {
    this->FreeImpl(a0, false);
}

#ifdef NON_MATCHING
// 0x805D33C0, size 0x10, line 696. Compiles, but does not match the original code.
void *GStandardAllocator::AllocAligned(unsigned long a0, unsigned long a1, unsigned long a2) {
    unsigned long v1;
    if (!(int)a1) {
        v1 = 4;
    } else {
        v1 = a1;
    }
    return this->AllocImpl(a0, v1, a2);
}
#endif

// 0x805D33D0, size 0x8, line 705
void GStandardAllocator::FreeAligned(void *a0) {
    this->FreeImpl(a0, true);
}

// 0x805D33E0, size 0xAC, line 1024
GAllocList::AllocInfo *GAllocList::AllocInfoNode() {
    GAllocList::AllocInfo *v1;
    if (!this->pFree) {
        GAllocator *t1 = GMemory::GetBlockAllocator();
        void *t2 = t1->Alloc(8196);
        if (!t2) {
            v1 = 0;
            return v1;
        }
        ((AllocInfoBlock *)t2)->pPrev = this->pBlocks;
        this->pBlocks = (AllocInfoBlock *)t2;
        unsigned int i = 0;
        for (; i < 256; i++) {
            this->FreeInfoNode((GAllocList::AllocInfo *)((char *)this->pBlocks + i * 32));
        }
    }
    v1 = this->pFree;
    this->pFree = (GAllocList::AllocInfo *)v1->pNext;
    return v1;
}

// 0x805D3490, size 0x18, line 1051
void GAllocList::FreeInfoNode(GAllocList::AllocInfo *a0) {
    a0->pPrev = 0;
    a0->pNext = this->pFree;
    this->pFree = a0;
}

// 0x805D34B0, size 0xCC, line 1148
void GAllocList::AddBlock(unsigned char *pnew, unsigned long size, int blocktype, const char *pfilename, int line, const char *pclassname) {
    GAllocList::AllocInfo *t1;
    if (pnew) {
        if (!blocktype) {
            ((GAllocList::AllocInfo *)pnew)->pPrev = 0;
            return;
        }
        memset(pnew + 4, 204, 4);
        unsigned char *t2 = pnew + size;
        t2 += 8;
        unsigned char * &t3 = t2;
        GAllocList::AllocInfo * &t4 = t1;
        t3 = t2;
        memset(t3, 204, 4);
        t4 = this->AllocInfoNode();
        t4->pBlock = pnew;
        t4->Size = size;
        t4->BlockType = blocktype;
        t1->Line = line;
        t1->pFilename = (char *)pfilename;
        t1->pClassname = (char *)pclassname;
        t1->pNext = 0;
        ((GAllocList::AllocInfo *)pnew)->pPrev = t1;
        t1->pNext = this->Allocations.pNext;
        t1->pPrev = (GAllocList::AllocNode *)this;
        this->Allocations.pNext = this->Allocations.pNext->pPrev = t1;
    }
}

// 0x805D3580, size 0x28, line 1245
void GAllocList::DumpBlocks() {
    if (this->Allocations.pPrev == (AllocNode *)this) {
        return;
    }
    GAllocList::AllocInfo *pinfo = (GAllocList::AllocInfo *)this->Allocations.pNext;
    while (pinfo != (GAllocList::AllocInfo *)this) {
        pinfo = (GAllocList::AllocInfo *)pinfo->pNext;
    }
}

#ifdef NON_MATCHING
// 0x805D35B0, size 0x108, line 1287. Compiles, but does not match the original code.
void *GDebugAllocator::Alloc(unsigned long size, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!GFC_pBaseAllocator) {
        GFC_pBaseAllocator = GMemory::GetAllocator();
    }
    GAllocator *t1 = GFC_pBaseAllocator;
    void *t2 = t1->Alloc(size + 12);
    void *pnewMem = t2;
    if (!t2) {
        return 0;
    }
    OSLockMutex((int)&AllocListLock);
    if (!GFC_pAllocList && !GFC_pAllocList) {
        GAllocator *t3 = GMemory::GetBlockAllocator();
        void *t4 = t3->Alloc(16);
        GFC_pAllocList = (GAllocList *)t4;
        *(void **)t4 = t4;
        *(void **)((char *)t4 + 0x4) = t4;
        GFC_pAllocList->pFree = 0;
        GFC_pAllocList->pBlocks = 0;
    }
    GFC_pAllocList->AddBlock((unsigned char *)pnewMem, size, blocktype, pfilename, line, pclassname);
    OSUnlockMutex((int)&AllocListLock);
    return (void *)((char *)pnewMem + 0x8);
}
#endif

#ifdef NON_MATCHING
// 0x805D36C0, size 0x32C, line 1299. Compiles, but does not match the original code.
void *GDebugAllocator::Realloc(void *pmem, unsigned long size, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!GFC_pBaseAllocator) {
        GFC_pBaseAllocator = GMemory::GetAllocator();
    }
    if (!pmem) {
        GAllocator *t1 = GFC_pBaseAllocator;
        void *pnewMem_2 = t1->Alloc(size + 12);
        OSLockMutex((int)&AllocListLock);
        if (!GFC_pAllocList && !GFC_pAllocList) {
            GAllocator *t2 = GMemory::GetBlockAllocator();
            void *t3 = t2->Alloc(16);
            GFC_pAllocList = (GAllocList *)t3;
            ((GAllocList::AllocInfo *)t3)->pPrev = (GAllocList::AllocNode *)t3;
            ((GAllocList::AllocInfo *)t3)->pNext = (GAllocList::AllocNode *)t3;
            GFC_pAllocList->pFree = 0;
            GFC_pAllocList->pBlocks = 0;
        }
        GFC_pAllocList->AddBlock((unsigned char *)pnewMem_2, size, blocktype, pfilename, line, pclassname);
        OSUnlockMutex((int)&AllocListLock);
        return (void *)((char *)pnewMem_2 + 0x8);
    }
    unsigned char *poldMem;
    if (!(int)size) {
        pfilename = (const char *)((char *)pmem + -0x8);
        OSLockMutex((int)&AllocListLock);
        if (GFC_pAllocList && blocktype && ((GAllocList::AllocInfo *)pfilename)->pPrev) {
            ((GAllocList::AllocInfo *)pfilename)->pPrev->pPrev->pNext = ((GAllocList::AllocInfo *)pfilename)->pPrev->pNext;
            ((GAllocList::AllocInfo *)pfilename)->pPrev->pNext->pPrev = ((GAllocList::AllocInfo *)pfilename)->pPrev->pPrev;
            ((GAllocList::AllocInfo *)pfilename)->pPrev->pNext = 0;
            ((GAllocList::AllocInfo *)pfilename)->pPrev->pPrev = 0;
            ((GAllocList::AllocInfo *)pfilename)->pPrev->pNext = GFC_pAllocList->pFree;
            GFC_pAllocList->pFree = (GAllocList::AllocInfo *)((GAllocList::AllocInfo *)pfilename)->pPrev;
            if (GFC_pAllocList->Allocations.pPrev == (GAllocList::AllocNode *)GFC_pAllocList && GFC_pAllocList) {
                GAllocator *t4 = GMemory::GetBlockAllocator();
                AllocInfoBlock *t5 = GFC_pAllocList->pBlocks;
                int t6;
                for (poldMem = (unsigned char *)t5; poldMem; poldMem = (unsigned char *)t6) {
                    t6 = *(int *)((char *)poldMem + 0x2000);
                    t4->Free(poldMem);
                }
                GFC_pAllocList->pBlocks = 0;
                GFC_pAllocList->pFree = 0;
                t4->Free(GFC_pAllocList);
                GFC_pAllocList = 0;
            }
        }
        OSUnlockMutex((int)&AllocListLock);
        GFC_pBaseAllocator->Free((void *)pfilename);
        return 0;
    }
    GAllocList::AllocInfo *poldInfo = (GAllocList::AllocInfo *)*(int *)((char *)(GAllocList::AllocInfo *)pmem - 0x8);
    GAllocator *t7 = GFC_pBaseAllocator;
    void *t8 = t7->Realloc((void *)((char *)pmem + -0x8), size + 12);
    void *pnewMem = t8;
    if (!t8) {
        return 0;
    }
    void *v1;
    if (!blocktype) {
        ((GAllocList::AllocInfo *)t8)->pPrev = 0;
        v1 = (void *)((char *)t8 + 0x8);
    } else if (!poldInfo) {
        OSLockMutex((int)&AllocListLock);
        if (!GFC_pAllocList && !GFC_pAllocList) {
            GAllocator *t9 = GMemory::GetBlockAllocator();
            void *t10 = t9->Alloc(16);
            GFC_pAllocList = (GAllocList *)t10;
            ((GAllocList::AllocInfo *)t10)->pPrev = (GAllocList::AllocNode *)t10;
            ((GAllocList::AllocInfo *)t10)->pNext = (GAllocList::AllocNode *)t10;
            GFC_pAllocList->pFree = 0;
            GFC_pAllocList->pBlocks = 0;
        }
        GFC_pAllocList->AddBlock((unsigned char *)pnewMem, size, blocktype, pfilename, line, pclassname);
        v1 = (void *)((char *)pnewMem + 0x8);
        OSUnlockMutex((int)&AllocListLock);
    } else {
        poldInfo->pBlock = t8;
        poldInfo->Size = size;
        memset((void *)((char *)t8 + 0x4), 204, 4);
        memset((void *)(((char *)pnewMem + size) + 8), 204, 4);
        v1 = (void *)((char *)pnewMem + 0x8);
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x805D39F0, size 0x160, line 1332. Compiles, but does not match the original code.
void GDebugAllocator::Free(void *a0, int blocktype, const char *a2, int a3, const char *a4) {
    if (a0) {
        OSLockMutex((OSMutex *)&AllocListLock);
        GAllocList *t1 = GFC_pAllocList;
        if (t1 && blocktype && *(int *)((char *)a0 - 0x8)) {
            *(int *)((char *)*(int *)*(int *)((char *)a0 - 0x8) + 0x4) = *(int *)((char *)*(int *)((char *)a0 - 0x8) + 0x4);
            *(int *)*(int *)((char *)*(int *)((char *)a0 - 0x8) + 0x4) = *(int *)*(int *)((char *)a0 - 0x8);
            *(int *)((char *)*(int *)((char *)a0 - 0x8) + 0x4) = 0;
            *(int *)*(int *)((char *)a0 - 0x8) = 0;
            *(GAllocList::AllocInfo **)((char *)*(int *)((char *)a0 - 0x8) + 0x4) = t1->pFree;
            t1->pFree = (GAllocList::AllocInfo *)*(int *)((char *)a0 - 0x8);
            if (t1->Allocations.pPrev == (GAllocList::AllocNode *)t1 && GFC_pAllocList) {
                GAllocator *t2 = GMemory::GetBlockAllocator();
                AllocInfoBlock *t3 = GFC_pAllocList->pBlocks;
                AllocInfoBlock *v1;
                AllocInfoBlock *t4;
                for (v1 = t3; v1; v1 = t4) {
                    t4 = v1->pPrev;
                    t2->Free(v1);
                }
                GFC_pAllocList->pBlocks = 0;
                GFC_pAllocList->pFree = 0;
                t2->Free(GFC_pAllocList);
                GFC_pAllocList = 0;
            }
        }
        OSUnlockMutex((OSMutex *)&AllocListLock);
        if (!GFC_pBaseAllocator) {
            GFC_pBaseAllocator = GMemory::GetAllocator();
        }
        GFC_pBaseAllocator->Free((void *)((char *)a0 + -0x8));
    }
}
#endif

#ifdef NON_MATCHING
// 0x805D3B50, size 0x118, line 1345. Compiles, but does not match the original code.
void *GDebugAllocator::AllocAligned(unsigned long size, unsigned long align, unsigned long extra, int blocktype, const char *pfilename, int line, const char *pclassname) {
    if (!GFC_pBaseAllocator) {
        GFC_pBaseAllocator = GMemory::GetAllocator();
    }
    GAllocator *t1 = GFC_pBaseAllocator;
    void *t2 = t1->AllocAligned(size + 4, align, extra + 8);
    void *pnewMem = t2;
    if (!t2) {
        return 0;
    }
    OSLockMutex((int)&AllocListLock);
    if (!GFC_pAllocList && !GFC_pAllocList) {
        GAllocator *t3 = GMemory::GetBlockAllocator();
        void *t4 = t3->Alloc(16);
        GFC_pAllocList = (GAllocList *)t4;
        *(void **)t4 = t4;
        *(void **)((char *)t4 + 0x4) = t4;
        GFC_pAllocList->pFree = 0;
        GFC_pAllocList->pBlocks = 0;
    }
    GFC_pAllocList->AddBlock((unsigned char *)pnewMem, size, blocktype, pfilename, line, pclassname);
    align = (unsigned long)((char *)pnewMem + 0x8);
    OSUnlockMutex((int)&AllocListLock);
    return (void *)align;
}
#endif

#ifdef NON_MATCHING
// 0x805D3C70, size 0x160, line 1358. Compiles, but does not match the original code.
void GDebugAllocator::FreeAligned(void *a0, int blocktype, const char *a2, int a3, const char *a4) {
    if (a0) {
        OSLockMutex((OSMutex *)&AllocListLock);
        GAllocList *t1 = GFC_pAllocList;
        if (t1 && blocktype && *(int *)((char *)a0 - 0x8)) {
            *(int *)((char *)*(int *)*(int *)((char *)a0 - 0x8) + 0x4) = *(int *)((char *)*(int *)((char *)a0 - 0x8) + 0x4);
            *(int *)*(int *)((char *)*(int *)((char *)a0 - 0x8) + 0x4) = *(int *)*(int *)((char *)a0 - 0x8);
            *(int *)((char *)*(int *)((char *)a0 - 0x8) + 0x4) = 0;
            *(int *)*(int *)((char *)a0 - 0x8) = 0;
            *(GAllocList::AllocInfo **)((char *)*(int *)((char *)a0 - 0x8) + 0x4) = t1->pFree;
            t1->pFree = (GAllocList::AllocInfo *)*(int *)((char *)a0 - 0x8);
            if (t1->Allocations.pPrev == (GAllocList::AllocNode *)t1 && GFC_pAllocList) {
                GAllocator *t2 = GMemory::GetBlockAllocator();
                AllocInfoBlock *t3 = GFC_pAllocList->pBlocks;
                AllocInfoBlock *v1;
                AllocInfoBlock *t4;
                for (v1 = t3; v1; v1 = t4) {
                    t4 = v1->pPrev;
                    t2->Free(v1);
                }
                GFC_pAllocList->pBlocks = 0;
                GFC_pAllocList->pFree = 0;
                t2->Free(GFC_pAllocList);
                GFC_pAllocList = 0;
            }
        }
        OSUnlockMutex((OSMutex *)&AllocListLock);
        if (!GFC_pBaseAllocator) {
            GFC_pBaseAllocator = GMemory::GetAllocator();
        }
        GFC_pBaseAllocator->FreeAligned((void *)((char *)a0 + -0x8));
    }
}
#endif

// 0x805D3DD0, size 0x44, line 1371
GAllocatorStats *GDebugAllocator::GetStats() const {
    if (!GFC_pBaseAllocator) {
        GFC_pBaseAllocator = GMemory::GetAllocator();
    }
    GAllocator *t1 = GFC_pBaseAllocator;
    return t1->GetStats();
}

#ifdef NON_MATCHING
// 0x805D3E20, size 0x4C, line 1378. Compiles, but does not match the original code.
void GDebugAllocator::Dump() {
    OSLockMutex((int)&AllocListLock);
    if (GFC_pAllocList) {
        GFC_pAllocList->DumpBlocks();
    }
    OSUnlockMutex((int)&AllocListLock);
}
#endif

// 0x805D3E70, size 0x8, line 186
GAllocatorStats *GStandardAllocator::GetStats() const {
    return (GAllocatorStats *)&this->Stats;
}

// 0x805D3E80, size 0x8, line 200
GAllocatorStats *GStandardBlockAllocator::GetStats() const {
    return (GAllocatorStats *)&this->Stats;
}

// 0x805D3E90, size 0x50, TODO: __sinit_\GStandardAllocator_sys_cpp
// 0x805D3EE0, size 0x48, TODO: __dt__17CheckedStaticLockFv
