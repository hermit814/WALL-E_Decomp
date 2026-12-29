// xMemMgr.cpp: written by hand, 7 of 7 functions match the original (REV0).

// inlined everywhere, debug size 0x28
inline void xMemInit()
{
    memWatermark.Init();
}

// 0x8004CAF0, size 0x1E4, line 329
void *xMemAlloc(Memory::GlobalHeapEnum heapID, unsigned int size, int align, eMemMgrTag tag)
{
    void *newMemory = Memory::AllocGlobalHeap(size, heapID, tag, false);
    memWatermark.PushMemory(newMemory, heapID, size);
    memset(newMemory, 0, size);
    return newMemory;
}

// 0x8004CCE0, size 0x58, line 361
void *xMemPushTemp(unsigned int size)
{
    void *newMemory = Memory::AllocGlobalHeap(size, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)84, false);
    memset(newMemory, 0, size);
    return newMemory;
}

// 0x8004CD40, size 0x18, line 373
void xMemPopTemp(void *memory)
{
    Memory::GlobalHeapEnum heap = cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0);
    if (memory) {
        Memory::FreeGlobalHeap(memory, heap);
    }
}

// 0x8004CD60, size 0x30, line 380
int xMemPushBase()
{
    return memWatermark.PushWatermark();
}

// 0x8004CD90, size 0x2B0, line 391
int xMemPopBase(int depth)
{
    return memWatermark.PopWatermark(depth);
}

// 0x8004D040, size 0xA8, line 434
void xMemPoolAddElements(xMemPool *pool, void *buffer, unsigned int count)
{
    S32 i;
    void* curr;
    void (*initCB)(xMemPool*, void*);
    U32 next;
    U32 size;

    initCB = pool->InitCB;
    next = pool->NextOffset;
    size = pool->Size;

    curr = buffer;
    for (i = 0; i < (S32)count - 1; i++)
    {
        *(void**)((U32)curr + next) = (void*)((U32)curr + size);
        if (initCB != NULL)
        {
            initCB(pool, curr);
        }
        curr = (void*)((U32)curr + size);
    }

    *(void**)((U32)curr + next) = pool->FreeList;
    if (initCB != NULL)
    {
        initCB(pool, curr);
    }
    pool->FreeList = buffer;
    pool->Total += count;
}

// 0x8004D0F0, size 0x5C, line 510
void xMemPoolFree(xMemPool *pool, void *data)
{
    if (data) {
        void* freeList = pool->FreeList;
        U32 next = pool->NextOffset;
        U32 flags = pool->Flags;

        if (flags & 0x1) {
            void** prev = &pool->UsedList;
            void* curr = pool->UsedList;
            while (curr && curr != data) {
                prev = (void**)((U8*)curr + next);
                curr = *(void**)((U8*)curr + next);
            }
            if (curr) {
                *prev = *(void**)((U8*)curr + next);
            }
        }

        *(void**)((U8*)data + next) = freeList;
        pool->FreeList = data;

    }
}
