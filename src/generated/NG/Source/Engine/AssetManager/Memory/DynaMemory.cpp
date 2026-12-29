// 0x8024F574, size 0x4, line 64
void Domains::MemOwnerUnclaimed::MemUserAsksTheImpossible() {
}

// 0x8024F570, size 0x4, line 65
void Domains::MemOwnerUnclaimed::MemStuffed() {
}

// 0x8024F56C, size 0x4, line 66
void Domains::MemOwnerUnclaimed::MemClogged() {
}

// 0x8024F568, size 0x4, line 67
void Domains::MemOwnerUnclaimed::DefragDone() {
}

char zz_bss_4b9;
char zz_bss_4ba;
char zz_bss_4bb;
char zz_bss_4bc[4];
char zz_bss_4c0[252];

// 0x802342B8, size 0x44, line 223
RelativePriority *Domains::DynaMemModule::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, Test::testSuiteModule, 1 }, { (PriorityOrder)0, Test::testSuiteModule, 2 } };
    a0 = 2;
    return priority;
}

#ifdef NON_MATCHING
// 0x802342FC, size 0x170, line 234. Compiles, but does not match the original code.
void Domains::DynaMemModule::Startup(int a0) {
    void *t1;
    int v4;
    int t7;
    void *t4;
    void *v3;
    void *t2;
    void *v2;
    int t5;
    void *v1;
    void *t6;
    t1 = (void *)&Configs::configManager;
    if (!a0) {
        t2 = Memory::AllocGlobalHeap(300, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
        if (t2) {
            *(int *)((char *)t2 + 0x8) = 0;
            *(int *)((char *)t2 + 0xc) = 0;
            *(int *)((char *)t2 + 0x3c) = -1;
            *(void **)((char *)t2 + 0x4) = ((char *)t1 + 0x56c);
            *(int *)((char *)t2 + 0x60) = 0;
            if (((char *)t2 + 0x64) < ((char *)t2 + 0x12c) && ((char *)t2 + 0x64) < ((char *)t2 + 0x12c)) {
                v1 = ((char *)t2 + 0x64);
                for (int i3 = 0; i3 < (((char *)t2 + 0x18f) - ((char *)t2 + 0x64)) / 100; i3++) {
                    *(int *)((char *)v1 + 0x8) = 0;
                    *(int *)((char *)v1 + 0xc) = 0;
                    *(int *)((char *)v1 + 0x3c) = -1;
                    *(void **)((char *)v1 + 0x4) = ((char *)t1 + 0x56c);
                    *(int *)((char *)v1 + 0x60) = 0;
                    v1 = ((char *)v1 + 0x64);
                }
            }
        }
        this->memMgr = (Domains::DynaMemMgr *)t2;
        *(unsigned char *)((char *)t1 + 0x570) = 0;
        t4 = (void *)Domains::g_volumeProps;
        *(int *)((char *)t1 + 0x574) = 0;
        *(unsigned short *)((char *)t1 + 0x572) = 64;
        *(unsigned char *)((char *)t1 + 0x571) = 0;
        v2 = t2;
        v3 = t4;
        v4 = 0;
        do {
            if (*(unsigned char *)((char *)t1 + 0x568) && !v4) {
                ((Domains::MemVolume *)v2)->Init(0, 0, 0, v4);
            } else {
                t5 = *(int *)v3;
                t6 = Memory::AllocPhysicalMemory(t5, 16, (Memory::PhysicalMemoryPool)1);
                ((Domains::MemVolume *)v2)->Init((char *)t6, *(int *)v3, (Domains::MemVolProps *)v3, v4);
            }
            t7 = v4 + 1;
            v2 = ((char *)v2 + 0x64);
            v3 = ((char *)v3 + 0xc);
            v4 = t7;
        } while (v4 < 3);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8023446C, size 0xC8, line 253. Compiles, but does not match the original code.
static inline void Shutdown_l1(Domains::DynaMemModule *self) {
    Domains::DynaMemMgr *t1 = self->memMgr;
    int v1;
    for (v1 = 0; v1 + 1 < 3; v1++) {
        t1->memVolume[v1].mat.unusedList.head = (Domains::AllocEntry *)&t1->memVolume[v1].mat.unusedList.tail;
        t1->memVolume[v1].mat.unusedList.tail = 0;
        t1->memVolume[v1].mat.unusedList.tailPrev = (Domains::AllocEntry *)&t1->memVolume[v1].mat.unusedList;
        t1->memVolume[v1].mat.allocList.head = (Domains::AllocEntry *)&t1->memVolume[v1].mat.allocList.tail;
        t1->memVolume[v1].mat.allocList.tail = 0;
        t1->memVolume[v1].mat.allocList.tailPrev = (Domains::AllocEntry *)&t1->memVolume[v1].mat.allocList;
        t1->memVolume[v1].mat.freeList.head = (Domains::AllocEntry *)&t1->memVolume[v1].mat.freeList.tail;
        t1->memVolume[v1].mat.freeList.tail = 0;
        t1->memVolume[v1].mat.freeList.tailPrev = (Domains::AllocEntry *)&t1->memVolume[v1].mat.freeList;
        char *t2 = t1->memVolume[v1].memPoolRaw;
        if (!Domains::DynaMem::g_useMalloc || v1) {
            Memory::FreePhysicalMemory(t2, 1, (Memory::PhysicalMemoryPool)0);
        }
    }
}
void Domains::DynaMemModule::Shutdown(int a0) {
    if (a0 == 3) {
        Shutdown_l1(this);
        DeleteArray((Memory::GlobalHeapEnum)0, this->memMgr, 1);
    }
}
#endif

char zz_data_268[20] = { 1 };
namespace Overseer { System::Module *coordinatorModule = (System::Module *)&Overseer::coordinatorMod; }

// 0x80234534, size 0x4, line 269
void Domains::DynaMemModule::FirstUpdate(int a0) {
}

// 0x80234538, size 0x60, line 286
void Domains::DynaMemModule::Update(int a0) {
    int v2;
    int t2;
    Domains::DynaMemMgr *t1;
    Domains::DynaMemMgr *v1;
    if (!a0) {
        t1 = this->memMgr;
        v1 = t1;
        v2 = 0;
        do {
            if (v1->memVolume[0].compactor.needMerge) {
                v1->memVolume[0].compactor.MergeFreeBlocks();
            }
            t2 = v2 + 1;
            v1 = (Domains::DynaMemMgr *)&v1->memVolume[1];
            v2 = t2;
        } while (v2 < 3);
    }
}

// 0x80234598, size 0xC, line 349
Domains::MemVolume *Domains::DynaMemMgr::GetVolume(Domains::enVolIdx a0) {
    return (Domains::MemVolume *)((char *)this + a0 * 100);
}

// 0x802345A4, size 0xC, line 665
char *Domains::MemHandle::Data() const {
    return this->entry->baseAddr;
}

// 0x802345B0, size 0x2C, line 754
int Domains::DLList_Sort_MemAddr(Domains::AllocEntry *a0, Domains::AllocEntry *a1) {
    if (a0->baseAddr < a1->baseAddr) {
        return -1;
    }
    return (unsigned int)((int)a0->baseAddr << __cntlzw((int)a0->baseAddr ^ (int)a1->baseAddr)) >> 31;
}

// 0x802345DC, size 0x314, line 867
// TODO: void Domains::MemVolume::Init(char *, int, Domains::MemVolProps *, int)
//   locals: int fluff

// 0x802348F0, size 0x248, line 957
// TODO: Domains::MemHandle * Domains::MemVolume::Acquire(int, int, Domains::MemCallbacks *)
//   locals: Domains::AllocEntry *allocEntry; Domains::AllocEntry *retEntry; Domains::MemHandle *retHandle

// 0x80234B38, size 0x120, line 1075
static inline void Release_inl1(int *t1, BlockOfHandles *t2, Domains::MemHandle *t3, Domains::MemVolume *t4) {
    int v2;
    BlockOfHandles *v1 = t2;
    for (; v1; v1 = (BlockOfHandles *)*(int *)((char *)v1 + 0x14)) {
        v2 = 0;
        int *t5 = (int *)((char *)v1 + 0xc);
        if ((unsigned int)t3 > *t5 && (unsigned int)t3 < *(int *)v1 * *(int *)((char *)v1 + 0x4) + *t5) {
            v2 = 1;
        }
        if (v2) {
            v2 = *(int *)((char *)v1 + 0x10);
            *(Domains::MemHandle **)((char *)v1 + 0x10) = t3;
            *t1 = v2;
            t1 = (int *)((char *)v1 + 0x8);
            (*t1)--;
            if (*t1) {
                break;
            } else {
                t4->memHandleList.FreeEmptyHandleListBlocks();
                break;
            }
        }
    }
}
void Domains::MemVolume::Release(Domains::MemHandle *memHandle) {
    Domains::AllocEntry *entry = memHandle->entry;
    entry->next->prev = entry->prev;
    entry->prev->next = entry->next;
    if (this->useMalloc) {
        Memory::FreePhysicalMemory(memHandle, 1, (Memory::PhysicalMemoryPool)0);
        return;
    }
    entry->status = 1;
    entry->isPrimary = 0;
    entry->volIndex = -1;
    entry->unusedPad = 0;
    entry->memHandle = 0;
    this->mat.freeList.InsertSorted(entry, Domains::DLList_Sort_MemAddr);
    this->compactor.needMerge = true;
    Release_inl1((int *)memHandle, this->memHandleList.blockHead, memHandle, this);
}

#ifdef NON_MATCHING
// 0x80234C58, size 0x26C, line 1133. Compiles, but does not match the original code.
Domains::MemHandle *Domains::MemVolume::Partition(Domains::MemHandle **origAlloc, int amt, Domains::MemCallbacks *usrMemCB, int usrAlign) {
    Domains::MemHandle *t1;
    Domains::AllocEntry *v1;
    Domains::AllocEntry *currEntry;
    int v4;
    MemCallbackList *v2;
    int v3;
    int v5;
    int t2;
    Domains::AllocEntry *v6;
    Domains::MemHandle *t3;
    BlockOfHandles *v7;
    int v8;
    int t4;
    int t5;
    if (this->useMalloc) {
        return 0;
    }
    v1 = this->mat.unusedList.head;
    if (!v1->next) {
        v1 = 0;
    } else {
        v1->next->prev = v1->prev;
        v1->prev->next = v1->next;
    }
    t1 = this->memHandleList.GrabUserHandle();
    currEntry = (*origAlloc)->entry;
    v1->status = 2;
    v1->isPrimary = 1;
    v1->volIndex = this->volIndex;
    v1->unusedPad = 0;
    v1->baseAddr = currEntry->baseAddr;
    v1->actualAmt = amt;
    v1->memHandle = t1;
    t1->lockFlags = 1;
    t1->entry = v1;
    if (usrAlign < 0) {
        usrAlign = (*origAlloc)->mustAlign;
    }
    t1->mustAlign = usrAlign;
    if (usrMemCB) {
        for (v2 = &Domains::memCallbackList, v3 = 0; v3 < v2->numCallbacks; v2 = (MemCallbackList *)&v2->memCBList[1], v3++) {
            if (usrMemCB == v2->memCBList[0]) {
                v4 = v3;
                goto lab14_1;
            }
            v5 = v2->numCallbacks;
        }
        Domains::memCallbackList.memCBList[v2->numCallbacks] = usrMemCB;
        t2 = Domains::memCallbackList.numCallbacks;
        Domains::memCallbackList.numCallbacks++;
        v4 = Domains::memCallbackList.numCallbacks - 1;
        lab14_1:;
    } else {
        v4 = (*origAlloc)->memCBidx;
    }
    t1->memCBidx = v4;
    currEntry->baseAddr = &currEntry->baseAddr[amt];
    currEntry->actualAmt -= amt;
    v1->status = 2;
    this->mat.allocList.InsertSorted(v1, Domains::DLList_Sort_MemAddr);
    if (!currEntry->actualAmt) {
        currEntry->next->prev = currEntry->prev;
        currEntry->prev->next = currEntry->next;
        currEntry->status = 0;
        currEntry->isPrimary = 0;
        currEntry->volIndex = -1;
        currEntry->unusedPad = 0;
        currEntry->baseAddr = 0;
        currEntry->actualAmt = 0;
        currEntry->memHandle = 0;
        v6 = this->mat.unusedList.tailPrev;
        if (!v6) {
            v6 = (Domains::AllocEntry *)&this->mat.unusedList;
        }
        currEntry->next = v6->next;
        currEntry->prev = v6;
        v6->next->prev = currEntry;
        v6->next = currEntry;
        t3 = *origAlloc;
        for (v7 = this->memHandleList.blockHead; v7; v7 = (BlockOfHandles *)*(int *)((char *)v7 + 0x14)) {
            v8 = 0;
            if ((unsigned int)t3 > (unsigned int)*(int *)((char *)v7 + 0xc) && (unsigned int)t3 < (unsigned int)(*(int *)((char *)v7 + 0xc) + *(int *)v7 * *(int *)((char *)v7 + 0x4))) {
                v8 = 1;
            }
            if (v8) {
                t4 = *(int *)((char *)v7 + 0x10);
                *(Domains::MemHandle **)((char *)v7 + 0x10) = t3;
                *(int *)t3 = t4;
                t5 = *(int *)((char *)v7 + 0x8);
                (*(int *)((char *)v7 + 0x8))--;
                if (!*(int *)((char *)v7 + 0x8)) {
                    this->memHandleList.FreeEmptyHandleListBlocks();
                    break;
                }
                break;
            }
        }
        *origAlloc = 0;
    }
    return t1;
}
#endif

// 0x8024F558, size 0x10, line 1219
void Domains::MemCB_BorrowedMemory::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x80234F04, size 0x70, line 1227
void *Domains::MemVolume::BorrowMemory(int amt) {
    Domains::MemHandle *t1 = this->Acquire(amt, -1, &Domains::memCB_borrowedMemory);
    this->borrowedHandle = t1;
    if (t1) {
        char *t2 = t1->entry->baseAddr;
        return t2;
    } else {
        ((IO::SystemCacheWii *)t1)->GetSystemCache()->CacheMemory(this->memMound, amt);
        char *t3 = this->memMound;
        return t3;
    }
}

// 0x80234F74, size 0x140, line 1247
void Domains::MemVolume::RestoreMemory() {
    Domains::MemHandle *t1 = this->borrowedHandle;
    if (t1) {
        t1->lockFlags &= 254;
        Domains::MemHandle *t2 = this->borrowedHandle;
        Domains::AllocEntry *t3 = t2->entry;
        t3->next->prev = t3->prev;
        t3->prev->next = t3->next;
        if (this->useMalloc) {
            Memory::FreePhysicalMemory(t2, 1, (Memory::PhysicalMemoryPool)0);
            return;
        }
        t3->status = 1;
        t3->isPrimary = 0;
        t3->volIndex = -1;
        t3->unusedPad = 0;
        t3->memHandle = 0;
        this->mat.freeList.InsertSorted(t3, Domains::DLList_Sort_MemAddr);
        this->compactor.needMerge = true;
        BlockOfHandles *t4 = this->memHandleList.blockHead;
        BlockOfHandles *v1;
        int v2;
        for (v1 = t4; v1; v1 = (BlockOfHandles *)*(int *)((char *)v1 + 0x14)) {
            v2 = 0;
            int t5 = *(int *)((char *)v1 + 0xc);
            if ((unsigned int)t2 > (unsigned int)t5 && (unsigned int)t2 < (unsigned int)(t5 + *(int *)v1 * *(int *)((char *)v1 + 0x4))) {
                v2 = 1;
            }
            if (v2) {
                int t6 = *(int *)((char *)v1 + 0x10);
                *(Domains::MemHandle **)((char *)v1 + 0x10) = t2;
                *(int *)t2 = t6;
                int t7 = *(int *)((char *)v1 + 0x8);
                int *t8 = (int *)((char *)v1 + 0x8);
                (*t8)--;
                if (!!*t8) {
                    return;
                }
                this->memHandleList.FreeEmptyHandleListBlocks();
                return;
            }
        }
    } else {
        ((IO::SystemCacheWii *)this)->GetSystemCache()->RestoreMemory();
    }
}

// 0x802350B4, size 0xFC, line 1268
Domains::MemHandle *Domains::MemHandleList::GrabUserHandle() {
    BlockOfHandles *blockPtr = this->blockHead;
    for (; blockPtr && *(int *)((char *)blockPtr + 0x8) == *(int *)((char *)blockPtr + 0x4); blockPtr = (BlockOfHandles *)*(int *)((char *)blockPtr + 0x14)) {
    }
    if (!blockPtr) {
        void *t1 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
        blockPtr = (BlockOfHandles *)t1;
        if (t1) {
            __ct__Q24Util17PoolAllocatorBaseFv(t1);
            *(int *)((char *)blockPtr + 0x14) = 0;
        }
        int t2 = this->numHandlesPerBlock << 3;
        void *t3 = Memory::AllocGlobalHeap(t2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)108, false);
        ((Util::PoolAllocatorBase *)blockPtr)->SetPool(t3, 8, this->numHandlesPerBlock);
        BlockOfHandles *lastBlock;
        lastBlock = this->blockHead;
        if (lastBlock) {
            for (; *(int *)((char *)lastBlock + 0x14); lastBlock = (BlockOfHandles *)*(int *)((char *)lastBlock + 0x14)) {
            }
            *(BlockOfHandles **)((char *)lastBlock + 0x14) = blockPtr;
        } else {
            this->blockHead = blockPtr;
        }
    }
    int t4 = *(int *)((char *)blockPtr + 0x10);
    *(int *)((char *)blockPtr + 0x10) = *(int *)t4;
    (*(int *)((char *)blockPtr + 0x8))++;
    return (Domains::MemHandle *)t4;
}

#ifdef NON_MATCHING
// 0x802351B0, size 0xAC, line 1319. Compiles, but does not match the original code.
void Domains::MemHandleList::FreeEmptyHandleListBlocks() {
    BlockOfHandles *blockPtr = this->blockHead;
    BlockOfHandles *lastPtr = 0;
    while (blockPtr) {
        if (!*(int *)((char *)blockPtr + 0x8)) {
            BlockOfHandles *freeMe = blockPtr;
            if (this->blockHead == blockPtr) {
                this->blockHead = (BlockOfHandles *)*(int *)((char *)blockPtr + 0x14);
            } else {
                *(int *)((char *)lastPtr + 0x14) = *(int *)((char *)blockPtr + 0x14);
            }
            blockPtr = (BlockOfHandles *)*(int *)((char *)blockPtr + 0x14);
            if (*(int *)((char *)freeMe + 0xc)) {
                Memory::FreeGlobalHeap((void *)*(int *)((char *)freeMe + 0xc), cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
            }
            DeleteArray((Memory::GlobalHeapEnum)0, freeMe, 1);
        } else {
            lastPtr = blockPtr;
            blockPtr = (BlockOfHandles *)*(int *)((char *)blockPtr + 0x14);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8023525C, size 0x228, line 1396. Compiles, but does not match the original code.
Domains::AllocEntry *Domains::MemVolume::AllocFirstFit(int a0, int a1) {
    int realMinSize = (a0 + 63) & 0xffffffc0;
    Domains::AllocEntry *skipEntry = 0;
    Domains::AllocEntry *goodEntry = 0;
    Domains::AllocEntry *scanEntry;
    scanEntry = this->mat.freeList.head;
    char *moveUp;
    long dist;
    Domains::AllocEntry *v1;
    Domains::AllocEntry *v2;
    int v3;
    for (v1 = goodEntry, v2 = skipEntry; scanEntry->next; scanEntry = scanEntry->next) {
        int t1 = scanEntry->actualAmt;
        if (t1 >= realMinSize) {
            char *t2 = scanEntry->baseAddr;
            if (!((unsigned int)t2 % a1)) {
                goodEntry = scanEntry;
                v1 = goodEntry;
                break;
            }
            moveUp = &t2[a1] + -1;
            int t3 = ~((a1 - 1) | (a1 - 1)) & (unsigned int)moveUp;
            dist = t3 - (int)t2;
            if (t1 - dist >= realMinSize) {
                skipEntry = this->mat.unusedList.head;
                Domains::AllocEntry *t4 = skipEntry->next;
                if (!t4) {
                    skipEntry = 0;
                } else {
                    t4->prev = skipEntry->prev;
                    skipEntry->prev->next = skipEntry->next;
                }
                v3 = t3;
                moveUp = (char *)0x1;
                skipEntry->status = (signed char)moveUp;
                skipEntry->isPrimary = (signed char)moveUp;
                skipEntry->volIndex = this->volIndex;
                skipEntry->unusedPad = 0;
                skipEntry->baseAddr = scanEntry->baseAddr;
                skipEntry->actualAmt = dist;
                skipEntry->memHandle = 0;
                scanEntry->baseAddr = (char *)v3;
                scanEntry->actualAmt -= dist;
                goodEntry = scanEntry;
                v1 = goodEntry;
                v2 = skipEntry;
                break;
            }
        }
    }
    if (v2) {
        v2->status = 1;
        v2->isPrimary = 0;
        v2->volIndex = -1;
        v2->unusedPad = 0;
        v2->memHandle = 0;
        this->mat.freeList.InsertSorted(v2, Domains::DLList_Sort_MemAddr);
    }
    Domains::AllocEntry *v4;
    if (!v1) {
        v4 = 0;
        return v4;
    }
    v4 = this->mat.unusedList.head;
    Domains::AllocEntry *t5 = v4->next;
    if (!t5) {
        v4 = 0;
    } else {
        t5->prev = v4->prev;
        v4->prev->next = v4->next;
    }
    v4->baseAddr = v1->baseAddr;
    v4->actualAmt = realMinSize;
    if (realMinSize == v1->actualAmt) {
        v1->next->prev = v1->prev;
        v1->prev->next = v1->next;
        v1->status = 0;
        v1->isPrimary = 0;
        v1->volIndex = -1;
        v1->unusedPad = 0;
        v1->baseAddr = 0;
        v1->actualAmt = 0;
        v1->memHandle = 0;
        Domains::AllocEntry *v5 = this->mat.unusedList.tailPrev;
        if (!v5) {
            v5 = (Domains::AllocEntry *)&this->mat.unusedList;
        }
        v1->next = v5->next;
        v1->prev = v5;
        v5->next->prev = v1;
        v5->next = v1;
        return v4;
    }
    v1->baseAddr = &v1->baseAddr[realMinSize];
    v1->actualAmt -= realMinSize;
    return v4;
}
#endif

// 0x80235490, size 0xC8, line 1638
static inline void MergeFreeBlocks_l1(Domains::MemCompactor *self, Domains::AllocEntry *currEntry) {
    Domains::MemVolume *t1 = self->memVolume;
    currEntry->status = 0;
    currEntry->isPrimary = 0;
    currEntry->volIndex = -1;
    currEntry->unusedPad = 0;
    currEntry->baseAddr = 0;
    currEntry->actualAmt = 0;
    currEntry->memHandle = 0;
    Domains::AllocEntry *v3 = t1->mat.unusedList.tailPrev;
    if (!v3) {
        v3 = (Domains::AllocEntry *)&t1->mat.unusedList;
    }
    currEntry->next = v3->next;
    currEntry->prev = v3;
    v3->next->prev = currEntry;
    v3->next = currEntry;
}
void Domains::MemCompactor::MergeFreeBlocks() {
    this->needMerge = false;
    Domains::AllocEntry *scanNode = this->memVolume->mat.freeList.head;
    while (scanNode->next) {
        Domains::AllocEntry *currEntry = scanNode;
        Domains::AllocEntry *v1 = scanNode->next;
        scanNode = v1;
        if (!v1->next) {
            return;
        }
        if (currEntry->baseAddr + currEntry->actualAmt == v1->baseAddr) {
            v1->baseAddr = currEntry->baseAddr;
            v1->actualAmt += currEntry->actualAmt;
            currEntry->next->prev = currEntry->prev;
            currEntry->prev->next = currEntry->next;
            Domains::MemVolume *t1 = this->memVolume;
            currEntry->isPrimary = currEntry->status = 0;
            currEntry->volIndex = -true;
            currEntry->unusedPad = 0;
            currEntry->baseAddr = 0;
            currEntry->actualAmt = 0;
            currEntry->memHandle = 0;
            v1 = (&t1->mat)->unusedList.tailPrev;
            if (!v1) {
                v1 = (Domains::AllocEntry *)&(&t1->mat)->unusedList;
            }
            currEntry->next = v1->next;
            currEntry->prev = v1;
            v1->next = v1->next->prev = currEntry;
        }
    }
}

// 0x80235558, size 0x140, line 1765
static inline void Release_inl1_2(unsigned int t4, Domains::MemHandle *t5, Domains::MemVolume &t6, Domains::AllocEntry *t7) {
    t6.mat.freeList.InsertSorted(t7, Domains::DLList_Sort_MemAddr);
    t6.compactor.needMerge = true;
    int v2;
    BlockOfHandles *v1 = t6.memHandleList.blockHead;
    for (; v1; v1 = (BlockOfHandles *)*(int *)((char *)v1 + 0x14)) {
        int *t8 = (int *)((char *)v1 + 0xc);
        v2 = t4 > *t8 && t4 < *t8 + *(int *)v1 * *(int *)((char *)v1 + 0x4);
        if (v2) {
            t4 = *(int *)((char *)v1 + 0x10);
            *(Domains::MemHandle **)((char *)v1 + 0x10) = t5;
            *(int *)t5 = t4;
            t8 = (int *)((char *)v1 + 0x8);
            (*t8)--;
            if (*t8) {
                break;
            } else {
                t6.memHandleList.FreeEmptyHandleListBlocks();
                break;
            }
        }
    }
}
void Domains::DynaMem::Release(Domains::MemHandle *memHandle) {
    if (memHandle != &Domains::nullHandle) {
        Domains::AllocEntry *t1 = memHandle->entry;
        int t2 = t1->volIndex;
        Domains::DynaMemMgr *t3 = Domains::dynaMemMod.memMgr;
        t1->next->prev = t1->prev;
        t1->prev->next = t1->next;
        if ((t3->memVolume + t2)->useMalloc) {
            Memory::FreePhysicalMemory(memHandle, 1, (Memory::PhysicalMemoryPool)0);
            return;
        }
        t1->status = 1;
        t1->isPrimary = 0;
        t1->volIndex = -1;
        t1->unusedPad = 0;
        t1->memHandle = 0;
        Domains::MemVolume &t9 = t3->memVolume[t2];
        Release_inl1_2((unsigned int)memHandle, memHandle, t9, t1);
    }
}
