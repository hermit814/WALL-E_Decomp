// 0x8004CAF0, size 0x1E4, line 329
// xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag): defined inline in a header, emitted at the end of WAD00.cpp

// 0x8004CCE0, size 0x58, line 361
void *xMemPushTemp(unsigned int size) {
    void *t1 = Memory::AllocGlobalHeap(size, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)84, false);
    void *newMemory = t1;
    memset(t1, 0, size);
    return newMemory;
}

// 0x8004CD40, size 0x18, line 373
void xMemPopTemp(void *a0) {
    Memory::GlobalHeapEnum t1 = cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0);
    if (a0) {
        Memory::FreeGlobalHeap(a0, t1);
    }
}

// 0x8004CD60, size 0x30, line 380
int xMemPushBase() {
    memWatermark.watermarkList[memWatermark.numWatermarks] = memWatermark.allocList.size;
    int t1 = memWatermark.numWatermarks + 1;
    memWatermark.numWatermarks = t1;
    return t1 - 1;
}

// 0x8004CD90, size 0x2B0, line 391
// TODO: int xMemPopBase(int)

// 0x8004D040, size 0xA8, line 434
void xMemPoolAddElements(xMemPool *pool, void *buffer, unsigned int count) {
    int i;
    void *curr;
    void (*initCB)(xMemPool *, void *) = pool->InitCB;
    unsigned int next = pool->NextOffset;
    unsigned int size = pool->Size;
    i = 0;
    for (curr = buffer; (int)(count - 1) > i; i++, curr = (void *)((char *)curr + size)) {
        *(int *)((char *)curr + next) = (int)((char *)curr + size);
        if (initCB) {
            initCB(pool, curr);
        }
    }
    *(int *)((char *)curr + next) = (int)pool->FreeList;
    if (initCB) {
        initCB(pool, curr);
    }
    pool->FreeList = buffer;
    pool->Total += count;
}

// 0x8004D0F0, size 0x5C, line 510
void xMemPoolFree(xMemPool *a0, void *a1) {
    if (!a1) {
        return;
    }
    void *freeList = a0->FreeList;
    unsigned int next = a0->NextOffset;
    if (a0->Flags & 1) {
        void **prev = &a0->UsedList;
        void *curr = a0->UsedList;
        while (curr && curr != a1) {
            prev = (void **)((char *)curr + next);
            curr = (void *)*(int *)((char *)curr + next);
        }
        if (curr) {
            *prev = (void *)*(int *)((char *)curr + next);
        }
    }
    *(int *)((char *)a1 + next) = (int)freeList;
    a0->FreeList = a1;
}
