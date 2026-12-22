#ifdef NON_MATCHING
// 0x800444B0, size 0x208, line 193. Compiles, but does not match the original code.
int xHierarchyBoundSetup(xHierarchyBound *a0, const xHierarchyBoundInitData *a1, unsigned int a2, void *a3) {
    void *t3;
    unsigned int t2;
    unsigned int nodesSize;
    unsigned int t1;
    Memory::GlobalHeapEnum t4;
    eMemMgrTag t5;
    void *t6;
    int t7;
    int t8;
    Memory::GlobalHeapEnum t9;
    eMemMgrTag t10;
    Memory::GlobalHeapEnum t11;
    eMemMgrTag t12;
    void *t13;
    int t14;
    Memory::GlobalHeapEnum t15;
    int t16;
    eMemMgrTag t17;
    int t18;
    int t19;
    int t20;
    nodesSize = 0;
    while (a1[nodesSize].bone >= -1) {
        nodesSize++;
    }
    t1 = nodesSize + a2;
    if (!a3) {
        t2 = t1 * 20;
        t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)26, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                t4 = memWatermark.allocList.heap;
                t5 = memWatermark.allocList.memTag;
                t6 = Memory::AllocGlobalHeap(16, t4, t5, false);
                if (t6) {
                    *(int *)((char *)t6 + 0x4) = 0;
                    *(int *)((char *)t6 + 0x8) = 0;
                    *(int *)((char *)t6 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t6;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                t7 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                t8 = t7 << 2;
                t9 = memWatermark.allocList.heap;
                t10 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t8, t9, t10, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                t11 = memWatermark.allocList.heap;
                t12 = memWatermark.allocList.memTag;
                t13 = Memory::AllocGlobalHeap(16, t11, t12, false);
                if (t13) {
                    *(int *)((char *)t13 + 0x4) = 0;
                    *(int *)((char *)t13 + 0x8) = 0;
                    *(int *)((char *)t13 + 0xc) = -1;
                }
                t14 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t13;
                t15 = memWatermark.allocList.heap;
                t16 = t14 << 2;
                t17 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t16, t15, t17, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        t18 = memWatermark.allocList.blockSize;
        t19 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t19;
        t20 = t19 - 1;
        memWatermark.allocList.backBlock->pool[t20 - t20 / t18 * t18] = t3;
        memset(t3, 0, t2);
        a0->nodes = (xHierarchyNode *)t3;
    } else {
        a0->nodes = (xHierarchyNode *)a3;
    }
    a0->maxCount = t1;
    return t1 * 20;
}
#endif

#ifdef NON_MATCHING
// 0x800446C0, size 0x1E4, line 219. Compiles, but does not match the original code.
int xHierarchyBoundSetup(xHierarchyBound *a0, unsigned int a1, void *a2) {
    void *t2;
    unsigned int t1;
    Memory::GlobalHeapEnum t3;
    eMemMgrTag t4;
    void *t5;
    int t6;
    int t7;
    Memory::GlobalHeapEnum t8;
    eMemMgrTag t9;
    Memory::GlobalHeapEnum t10;
    eMemMgrTag t11;
    void *t12;
    int t13;
    Memory::GlobalHeapEnum t14;
    int t15;
    eMemMgrTag t16;
    int t17;
    int t18;
    int t19;
    if (!a2) {
        t1 = a1 * 20;
        t2 = Memory::AllocGlobalHeap(t1, (Memory::GlobalHeapEnum)0, (eMemMgrTag)26, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                t3 = memWatermark.allocList.heap;
                t4 = memWatermark.allocList.memTag;
                t5 = Memory::AllocGlobalHeap(16, t3, t4, false);
                if (t5) {
                    *(int *)((char *)t5 + 0x4) = 0;
                    *(int *)((char *)t5 + 0x8) = 0;
                    *(int *)((char *)t5 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t5;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                t6 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                t7 = t6 << 2;
                t8 = memWatermark.allocList.heap;
                t9 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t7, t8, t9, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                t10 = memWatermark.allocList.heap;
                t11 = memWatermark.allocList.memTag;
                t12 = Memory::AllocGlobalHeap(16, t10, t11, false);
                if (t12) {
                    *(int *)((char *)t12 + 0x4) = 0;
                    *(int *)((char *)t12 + 0x8) = 0;
                    *(int *)((char *)t12 + 0xc) = -1;
                }
                t13 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t12;
                t14 = memWatermark.allocList.heap;
                t15 = t13 << 2;
                t16 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t15, t14, t16, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        t17 = memWatermark.allocList.blockSize;
        t18 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t18;
        t19 = t18 - 1;
        memWatermark.allocList.backBlock->pool[t19 - t19 / t17 * t17] = t2;
        memset(t2, 0, t1);
        a0->nodes = (xHierarchyNode *)t2;
    } else {
        a0->nodes = (xHierarchyNode *)a2;
    }
    a0->maxCount = a1;
    return a1 * 20;
}
#endif

// 0x800448B0, size 0x118, line 240
void xHierarchyBoundInit(xHierarchyBound *a0, const xHierarchyBoundInitData *a1, float a2, int a3, float a4) {
    const xHierarchyBoundInitData *v2;
    unsigned int count;
    unsigned int i;
    int t1;
    unsigned short t2;
    const xHierarchyBoundInitData *v1;
    count = 0;
    v1 = a1;
    while ((signed char)*(unsigned char *)v1 >= -1) {
        v1 = (const xHierarchyBoundInitData *)((char *)v1 + 0xc);
        count += 1;
    }
    *(unsigned char *)((char *)a0 + 0x14) = count;
    i = 0;
    v2 = a1;
    while (i < count) {
        t1 = *(int *)((char *)a0 + 0x10) + i * 20;
        *(unsigned char *)((char *)t1 + 0x12) = *(unsigned char *)v2;
        memset((void *)t1, 0, 12);
        t2 = *(unsigned short *)((char *)v2 + 0x8);
        *(float *)((char *)t1 + 0xc) = a4 * *(float *)((char *)v2 + 0x4);
        *(unsigned short *)((char *)t1 + 0x10) = t2;
        v2 = (const xHierarchyBoundInitData *)((char *)v2 + 0xc);
        i++;
    }
    memset((void *)(*(int *)((char *)a0 + 0x10) + count * 20), 0, (*(unsigned char *)((char *)a0 + 0x15) - count) * 20);
    memset(a0, 0, 12);
    *(unsigned char *)((char *)a0 + 0x16) = a3;
    *(float *)((char *)a0 + 0xc) = a2 * a4;
}
