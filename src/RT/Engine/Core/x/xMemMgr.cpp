// 0x8004CAF0, size 0x1E4, line 329
// xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag): defined inline in walle/types.h, emitted at the end of WAD00.cpp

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

#ifdef NON_MATCHING
// 0x8004CD90, size 0x2B0, line 391. Compiles, but does not match the original code.
int xMemPopBase(int a0) {
    if (a0 < 0) {
        memWatermark.numWatermarks += a0;
    } else {
        memWatermark.numWatermarks = a0;
    }
    int t1 = memWatermark.allocList.size - 1;
    int t2 = memWatermark.watermarkList[memWatermark.numWatermarks];
    int v1;
    Block *v2;
    int v3;
    int v9;
    Block *v10;
    int v7;
    Block *v8;
    Block *v4;
    int i;
    int v5;
    Block *v6;
    int i1;
    int i2;
    for (v1 = t1; v1 >= t2; v1--) {
        v2 = memWatermark.allocList.blockPool;
        v3 = v1 / memWatermark.allocList.blockSize;
        int t3 = v1 - v3 * memWatermark.allocList.blockSize;
        if (v1 / memWatermark.allocList.blockSize) {
            if ((unsigned int)v3 >> 3) {
                v4 = v2;
                for (i = 0; i < (unsigned int)v3 >> 3; i++) {
                    v2 = v4->next->next->next->next->next->next->next->next;
                    v4 = v2;
                }
                v5 = t3;
                v3 &= 7;
                if (v3 & 7) {
                    for (i1 = 0; i1 < v3; i1++) {
                        v2 = v4->next;
                    }
                    v6 = v2;
                } else {
                    v6 = v4;
                }
                v7 = v5;
                v8 = v6;
            } else {
                for (i2 = 0; i2 < v3; i2++) {
                    v2 = v2->next;
                }
                v7 = t3;
                v8 = v2;
            }
            v9 = v7;
            v10 = v8;
        } else {
            v9 = t3;
            v10 = v2;
        }
        int t4 = (unsigned int)v10->pool[v9] & 0xfffffffc;
        int t5 = (unsigned int)v10->pool[v9] & 3;
        if (t4) {
            Memory::FreeGlobalHeap((void *)t4, (Memory::GlobalHeapEnum)t5);
        }
    }
    if (memWatermark.allocList.size < t2) {
        while (memWatermark.allocList.blockCount * memWatermark.allocList.blockSize < t2) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum t6 = memWatermark.allocList.heap;
                eMemMgrTag t7 = memWatermark.allocList.memTag;
                void *t8 = Memory::AllocGlobalHeap(16, t6, t7, false);
                if (t8) {
                    *(int *)((char *)t8 + 0x4) = 0;
                    *(int *)((char *)t8 + 0x8) = 0;
                    *(int *)((char *)t8 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t8;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t9 = memWatermark.allocList.blockSize << 2;
                Memory::GlobalHeapEnum t10 = memWatermark.allocList.heap;
                eMemMgrTag t11 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t9, t10, t11, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
                eMemMgrTag t13 = memWatermark.allocList.memTag;
                void *t14 = Memory::AllocGlobalHeap(16, t12, t13, false);
                if (t14) {
                    *(int *)((char *)t14 + 0x4) = 0;
                    *(int *)((char *)t14 + 0x8) = 0;
                    *(int *)((char *)t14 + 0xc) = -1;
                }
                memWatermark.allocList.blockPool = (Block *)t14;
                Memory::GlobalHeapEnum t15 = memWatermark.allocList.heap;
                int t16 = memWatermark.allocList.blockSize << 2;
                eMemMgrTag t17 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t16, t15, t17, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount++;
        }
    } else {
        while (memWatermark.allocList.blockCount * memWatermark.allocList.blockSize - memWatermark.allocList.blockSize >= t2 && memWatermark.allocList.blockCount >= 2) {
            Block *t18 = memWatermark.allocList.backBlock;
            Memory::GlobalHeapEnum t19 = memWatermark.allocList.heap;
            memWatermark.allocList.backBlock = t18->prev;
            void **t20 = t18->prev->next->pool;
            if (t20) {
                Memory::FreeGlobalHeap(t20, t19);
            }
            Memory::GlobalHeapEnum t21 = memWatermark.allocList.heap;
            Block *t22 = memWatermark.allocList.backBlock->next;
            if (t22) {
                Memory::FreeGlobalHeap(t22, t21);
            }
            memWatermark.allocList.backBlock->next = 0;
            memWatermark.allocList.blockCount--;
        }
    }
    memWatermark.allocList.size = t2;
    return memWatermark.numWatermarks;
}
#endif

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
