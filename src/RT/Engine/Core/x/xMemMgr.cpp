// 0x8004CAF0, size 0x1E4, line 329
// TODO: void * xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag)
//   locals: void *newMemory

// 0x8004CCE0, size 0x58, line 361
// TODO: void * xMemPushTemp(unsigned int)
//   locals: void *newMemory

// 0x8004CD40, size 0x18, line 373
// TODO: void xMemPopTemp(void *)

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
        memWatermark.numWatermarks = memWatermark.numWatermarks + a0;
    } else {
        memWatermark.numWatermarks = a0;
    }
    int t1 = memWatermark.allocList.size - 1;
    int t2 = *(int *)((char *)&memWatermark + memWatermark.numWatermarks * 4 + 0x24);
    int v1 = t1;
    while (v1 >= t2) {
        Block *t3 = memWatermark.allocList.blockPool;
        int t4 = v1 / memWatermark.allocList.blockSize;
        int t5 = v1 - t4 * memWatermark.allocList.blockSize;
        Block *v7;
        if (t4) {
            unsigned int t6 = (unsigned int)t4 >> 3;
            Block *v6;
            if (t6) {
                Block *v2 = t3;
                for (int i7 = 0; i7 < t6; i7++) {
                    v2 = (Block *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)v2 + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4) + 0x4);
                }
                int t8 = t4 & 7;
                Block *v4;
                if (t8) {
                    Block *v3 = v2;
                    for (int i9 = 0; i9 < t8; i9++) {
                        v3 = (Block *)*(int *)((char *)v3 + 0x4);
                    }
                    v4 = v3;
                } else {
                    v4 = v2;
                }
                v6 = v4;
            } else {
                Block *v5 = t3;
                for (int i10 = 0; i10 < t4; i10++) {
                    v5 = (Block *)*(int *)((char *)v5 + 0x4);
                }
                v6 = v5;
            }
            v7 = v6;
        } else {
            v7 = t3;
        }
        int t11 = *(int *)((char *)*(int *)v7 + t5 * 4) & 0xfffffffc;
        if (t11) {
            Memory::FreeGlobalHeap((void *)t11, (Memory::GlobalHeapEnum)(*(int *)((char *)*(int *)v7 + t5 * 4) & 3));
        }
        v1--;
    }
    if (memWatermark.allocList.size < t2) {
        while (memWatermark.allocList.blockCount * memWatermark.allocList.blockSize < t2) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
                eMemMgrTag t13 = memWatermark.allocList.memTag;
                void *t14 = Memory::AllocGlobalHeap(16, t12, t13, false);
                if (t14) {
                    *(int *)((char *)t14 + 0x4) = 0;
                    *(int *)((char *)t14 + 0x8) = 0;
                    *(int *)((char *)t14 + 0xc) = -1;
                }
                *(void **)((char *)memWatermark.allocList.backBlock + 0x4) = t14;
                *(Block **)((char *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4) + 0x8) = memWatermark.allocList.backBlock;
                int t15 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = (Block *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4);
                int t16 = t15 << 2;
                Memory::GlobalHeapEnum t17 = memWatermark.allocList.heap;
                eMemMgrTag t18 = memWatermark.allocList.memTag;
                *(void **)memWatermark.allocList.backBlock = Memory::AllocGlobalHeap(t16, t17, t18, false);
                *(int *)((char *)memWatermark.allocList.backBlock + 0xc) = 1;
            } else {
                Memory::GlobalHeapEnum t19 = memWatermark.allocList.heap;
                eMemMgrTag t20 = memWatermark.allocList.memTag;
                void *t21 = Memory::AllocGlobalHeap(16, t19, t20, false);
                if (t21) {
                    *(int *)((char *)t21 + 0x4) = 0;
                    *(int *)((char *)t21 + 0x8) = 0;
                    *(int *)((char *)t21 + 0xc) = -1;
                }
                int t22 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t21;
                Memory::GlobalHeapEnum t23 = memWatermark.allocList.heap;
                int t24 = t22 << 2;
                eMemMgrTag t25 = memWatermark.allocList.memTag;
                *(void **)memWatermark.allocList.blockPool = Memory::AllocGlobalHeap(t24, t23, t25, false);
                *(int *)((char *)memWatermark.allocList.blockPool + 0xc) = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        memWatermark.allocList.size = t2;
        return memWatermark.numWatermarks;
    } else {
        while (memWatermark.allocList.blockCount * memWatermark.allocList.blockSize - memWatermark.allocList.blockSize >= t2 && memWatermark.allocList.blockCount >= 2) {
            Memory::GlobalHeapEnum t26 = memWatermark.allocList.heap;
            int t27 = *(int *)((char *)memWatermark.allocList.backBlock + 0x8);
            memWatermark.allocList.backBlock = (Block *)t27;
            if (*(int *)*(int *)((char *)t27 + 0x4)) {
                Memory::FreeGlobalHeap((void *)*(int *)*(int *)((char *)t27 + 0x4), t26);
            }
            if (*(int *)((char *)memWatermark.allocList.backBlock + 0x4)) {
                Memory::FreeGlobalHeap((void *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4), memWatermark.allocList.heap);
            }
            *(int *)((char *)memWatermark.allocList.backBlock + 0x4) = 0;
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount - 1;
        }
        memWatermark.allocList.size = t2;
        return memWatermark.numWatermarks;
    }
}
#endif

// 0x8004D040, size 0xA8, line 434
// TODO: void xMemPoolAddElements(xMemPool *, void *, unsigned int)
//   locals: int i; void *curr; void (*initCB)(xMemPool *, void *); unsigned int next; unsigned int size

#ifdef NON_MATCHING
// 0x8004D0F0, size 0x5C, line 510. Compiles, but does not match the original code.
void xMemPoolFree(xMemPool *a0, void *a1) {
    if (!a1) {
        return;
    }
    void *t2 = a0->FreeList;
    unsigned short t3 = a0->NextOffset;
    if (a0->Flags & 1) {
        void *t4 = a0->UsedList;
        void **prev = &a0->UsedList;
        void *curr = t4;
        while (curr && curr != a1) {
            prev = (void **)((char *)curr + t3);
            curr = (void *)*(int *)((char *)curr + t3);
        }
        if (curr) {
            *prev = (void *)*(int *)((char *)curr + t3);
        }
        *(int *)((char *)a1 + t3) = (int)t2;
        a0->FreeList = a1;
        return;
    } else {
        *(int *)((char *)a1 + t3) = (int)t2;
        a0->FreeList = a1;
        return;
    }
}
#endif
