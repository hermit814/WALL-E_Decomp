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

// 0x8004CD90, size 0x2B0, line 391
// TODO: int xMemPopBase(int)

// 0x8004D040, size 0xA8, line 434
// TODO: void xMemPoolAddElements(xMemPool *, void *, unsigned int)
//   locals: int i; void *curr; void (*initCB)(xMemPool *, void *); unsigned int next; unsigned int size

// 0x8004D0F0, size 0x5C, line 510
// TODO: void xMemPoolFree(xMemPool *, void *)
//   locals: void *freeList; unsigned int next; void *curr; void **prev
