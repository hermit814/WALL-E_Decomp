// Memory.cpp: written by hand, 23 of 23 functions match the original (REV0).

// memory is taken from the pools for small blocks first, then from the two heaps of the console
namespace Memory
{
PoolManager globalHeapBlockAllocatorMain(&globalHeapTrackerMain, PHYS_MEM_MAIN);
}

static Memory::AllocModule memallocmod;
static System::ModuleRegistrator memoryModReg(&memallocmod, "Memory::AllocModule");

namespace Memory
{
System::Module *allocModule = &memallocmod;
}

namespace
{
Memory::ThreadLocalStorage_<ThreadLocal> threadLocal;
unsigned char *updateFrameMem;
unsigned char *renderFrameMem;
}

namespace
{

// 0x8028CCC4, size 0x18, line 81
void *GlobalHeapAllocCB(Memory::AbstractAllocator *aa, unsigned long size, eMemMgrTag memTag)
{
    return Memory::AllocGlobalHeap(size, Memory::GlobalHeap, memTag);
}

// 0x8028CCDC, size 0x2F0, line 85
void GlobalHeapFreeCB(Memory::AbstractAllocator *aa, void *mem, unsigned long size)
{
    Memory::FreeGlobalHeap(mem, Memory::GlobalHeap);
}

// 0x8028CFCC, size 0x5C, line 89
void *ThreadStackAllocCB(Memory::AbstractAllocator *aa, unsigned long size, eMemMgrTag memTag)
{
    return Memory::AllocThreadStack(size);
}

// 0x8028D028, size 0x5C, line 93
void ThreadStackFreeCB(Memory::AbstractAllocator *aa, void *mem, unsigned long size)
{
    Memory::FreeThreadStack(size);
}

// 0x8028D084, size 0x3C, line 97
void *UpdateFrameAllocCB(Memory::AbstractAllocator *aa, unsigned long size, eMemMgrTag memTag)
{
    return Memory::AllocUpdateFrame(size);
}

// 0x8028D0C0, size 0x4, line 101
void UpdateFrameFreeCB(Memory::AbstractAllocator *aa, void *mem, unsigned long size)
{
}

// 0x8028D0C4, size 0x3C, line 104
void *RenderFrameAllocCB(Memory::AbstractAllocator *aa, unsigned long size, eMemMgrTag memTag)
{
    return Memory::AllocRenderFrame(size);
}

// 0x8028D100, size 0x4, line 108
void RenderFrameFreeCB(Memory::AbstractAllocator *aa, void *mem, unsigned long size)
{
}
}

namespace Memory
{
MallocDebugWrapper globalMallocAllocatorMain(GlobalHeapMain, PHYS_MEM_MAIN);
MallocDebugWrapper globalMallocAllocatorSecondary(GlobalHeapSecondary, PHYS_MEM_SECONDARY);

SingleBufferAllocator updateFrameAllocator;
SingleBufferAllocator renderFrameAllocator;

AbstractAllocator aaGlobalHeap(GlobalHeapAllocCB, GlobalHeapFreeCB);
AbstractAllocator aaThreadStack(ThreadStackAllocCB, ThreadStackFreeCB);
AbstractAllocator aaUpdateFrame(UpdateFrameAllocCB, UpdateFrameFreeCB);
AbstractAllocator aaRenderFrame(RenderFrameAllocCB, RenderFrameFreeCB);

// inlined everywhere, size 0x48
int GetMemorySize(void *mem)
{
    int size = globalHeapBlockAllocatorMain.GetMemorySize(mem);
    if (size == 0) size = globalMallocAllocatorMain.GetMemorySize(mem);
    return size;
}

// 0x8028D104, size 0x308, line 237
void AllocModule::Startup(int step)
{

    updateFrameMem = (unsigned char *)AllocPhysicalMemory(2 * 960 * 1024 + 32, 16, PHYS_MEM_MAIN);


    updateFrameAllocator.Create((void *)(((unsigned int)updateFrameMem + 15) & ~15), 960 * 1024);





    renderFrameMem = (unsigned char *)AllocPhysicalMemory(128, 16, PHYS_MEM_MAIN);

    renderFrameAllocator.Create((void *)(((unsigned int)renderFrameMem + 127) & ~127), 0);











}

// 0x8028D40C, size 0xDC, line 272
void AllocModule::Shutdown(int step)
{









    FreePhysicalMemory(renderFrameMem, 128, PHYS_MEM_MAIN);


    FreePhysicalMemory(updateFrameMem, 2 * 960 * 1024 + 32, PHYS_MEM_MAIN);
}

// 0x8028D4E8, size 0x4, line 289
void AllocModule::FirstUpdate(int step)
{
}

// inlined everywhere, size 0xf8
void CreateThreadStack(int stackSize, int debugStackSize)
{
    threadLocal.Create();
    ThreadLocal *local = threadLocal.Get();
    if (stackSize == 0)
    {
        local->stackMem = NULL;
    }
    else
    {
        stackSize = (stackSize + 15) & ~15;
        local->stackMem = NewArray<unsigned char>(GlobalHeap, eMemMgrTag_BufferAllocation, stackSize + 16);
        local->stackSize = stackSize + 16;
        local->allocator.Create((void *)(((unsigned int)local->stackMem + 15) & ~15), stackSize);
    }
}

// 0x8028D4EC, size 0xB50, line 343
void DestroyThreadStack()
{
    ThreadLocal *local = threadLocal.Get();
    if (local->stackMem)
    {
        DeleteArray(GlobalHeap, local->stackMem, local->stackSize);
        local->stackMem = NULL;
    }










    threadLocal.Destroy();
}

// 0x8028E03C, size 0x9E0, line 366
void *AllocGlobalHeap(unsigned long size, GlobalHeapEnum pool, unsigned long align, eMemMgrTag memTag, bool allocFromBack)
{



    if (size == 0)
        return NULL;

    MemTracker *memTracker;
    unsigned char *amem;











    memTracker = GetGlobalHeapTracker(GlobalHeapMain);
    memTracker->PushTag(memTag);
    amem = (unsigned char *)globalHeapBlockAllocatorMain.Alloc(size);
    memTracker->PopTag();




    if (amem == NULL)
    {

        if (align < 16) align = 16;











        if (pool == GlobalHeapSecondary)
        {

            memTracker = GetGlobalHeapTracker(pool);

            memTracker->PushTag(memTag);
            amem = (unsigned char *)globalMallocAllocatorSecondary.Alloc(size, align, allocFromBack);
            memTracker->PopTag();
        }
        else
        {

            memTracker->PushTag(memTag);
            amem = (unsigned char *)globalMallocAllocatorMain.Alloc(size, align, allocFromBack);
            memTracker->PopTag();
        }
    }











    return amem;
}

// 0x8028EA1C, size 0x10, line 475
void *AllocGlobalHeap(unsigned long size, GlobalHeapEnum pool, eMemMgrTag memTag, bool allocFromBack)
{
    return AllocGlobalHeap(size, pool, 16, memTag, allocFromBack);
}

// 0x8028EA2C, size 0x768, line 480
void *ReallocGlobalHeap(void *oldMem, unsigned long newSize, GlobalHeapEnum pool, eMemMgrTag memTag)
{
    if (oldMem == NULL)
        return AllocGlobalHeap(newSize, pool, memTag);


    bool success;

    if (pool == GlobalHeapSecondary)
    {










        success = globalMallocAllocatorSecondary.Resize(oldMem, newSize);

    }
    else
    {

        int blockSize = globalHeapBlockAllocatorMain.GetMemorySize(oldMem);
        if (blockSize)
        {

            success = blockSize >= (int)newSize;
        }
        else
        {
            success = globalMallocAllocatorMain.Resize(oldMem, newSize);
        }
    }

    if (success)
        return oldMem;


    void *newMem = AllocGlobalHeap(newSize, pool, memTag);

    int oldSize = GetMemorySize(oldMem);

    memcpy(newMem, oldMem, oldSize < (int)newSize ? oldSize : (int)newSize);

    FreeGlobalHeap(oldMem, pool);

    return newMem;
}

// 0x8028F194, size 0x3BC, line 533
void FreeGlobalHeap(void *mem, GlobalHeapEnum pool)
{
    if (!mem) return;











    if (pool == GlobalHeapSecondary)
    {





        globalMallocAllocatorSecondary.Free(mem);

    }
    else
    {

        bool freed = globalHeapBlockAllocatorMain.Free(mem);
        if (!freed)

            globalMallocAllocatorMain.Free(mem);
    }
}

// inlined everywhere, size 0x78
void SwapUpdateFrameBuffers()
{
    NGASSERT(Graphics::IsUpdateThread());
    updateFrameAllocator.Swap();
}

// 0x8028F550, size 0x14, line 583
void SwapRenderFrameBuffers()
{
    NGASSERT(Graphics::IsRenderThread());


    renderFrameAllocator.Swap();



}

// 0x8028F564, size 0x40, line 660
StaticStackAllocator *GetThreadStackAllocator()
{
    ThreadLocal *local = threadLocal.Get();

    return &local->allocator;
}

// inlined everywhere, size 0x90
void ThreadLocalStorageTable::Create()
{
    NGASSERT(!created);
    userCount = 0;
    created = true;
}

// inlined everywhere, size 0x80
void ThreadLocalStorageTable::Destroy()
{
    NGASSERT(created);
    created = false;
}

// 0x8028F5A4, size 0x34C, line 718
ThreadLocalStorageTable::~ThreadLocalStorageTable()
{
    if (created) Destroy();
}

// inlined everywhere, size 0x120
void ThreadLocalStorageTable::CreateData(int userIndex, int size)
{
    void **userData = (void **)OSGetThreadSpecific(1);
    if (userData == NULL)
    {
        userData = NewArray<void *>(GlobalHeap, eMemMgrTag_BufferAllocation, userCount);
        NGASSERT(userData != NULL);
        memset(userData, 0, userCount * sizeof(void *));
        OSSetThreadSpecific(1, userData);
    }

    unsigned char *data = NewArray<unsigned char>(GlobalHeap, eMemMgrTag_BufferAllocation, size);
    memset(data, 0, size);
    userData[userIndex] = data;
}

// inlined everywhere, size 0x158
void ThreadLocalStorageTable::DeleteUserData(void **userData, int userIndex, int size)
{
    NGASSERT(userData);
    NGASSERT(userData[userIndex]);
    DeleteArray(GlobalHeap, (unsigned char *)userData[userIndex], size);
    userData[userIndex] = NULL;

    int i;
    for (i = 0; i < userCount; i++)
    {
        if (userData[i]) break;
    }

    if (i == userCount) DeleteArray(GlobalHeap, userData, userCount);
}

// inlined everywhere, size 0xc0
void ThreadLocalStorageTable::DestroyData(int userIndex, int size)
{
    void **userData = (void **)OSGetThreadSpecific(1);
    NGASSERT(userData);
    OSSetThreadSpecific(1, NULL);
    DeleteUserData(userData, userIndex, size);
}
}

Memory::ThreadLocalStorageTable Memory::ThreadLocalStorageBase::table;

int gInHavokInit;
int gInHavokDeinit;
int gInExit;
int havokAllocs[2][5];
int havokIndex;

// inlined everywhere
void SetInHavokInit(int inInit)
{
    gInHavokInit = inInit;
    if (!inInit)
    {
        NGASSERT(havokIndex < 3);
        havokIndex = 0;
    }
}

// inlined everywhere
void SetInHavokDeinit(int inDeinit)
{
    gInHavokDeinit = inDeinit;
}

// 0x8028FCB4, size 0x94, line 901
void *operator new(unsigned long size)
{
    Memory::InitializeMemory();











    if (gInHavokInit && size == sizeof(havokAllocs[0]))
    {
        return havokAllocs[havokIndex++];
    }
    return Memory::AllocGlobalHeap(size, Memory::GlobalHeap, (eMemMgrTag)114);
}

// 0x8028FD48, size 0x54, line 923
void *operator new[](unsigned long size)
{
    Memory::InitializeMemory();











    return Memory::AllocGlobalHeap(size, Memory::GlobalHeap, (eMemMgrTag)114);
}

// 0x8028FD9C, size 0x314, line 949
void operator delete(void *mem)
{
    if (mem)
    {











        if (gInHavokDeinit)
        {
            if (mem == havokAllocs[0])
                return;
            if (mem == havokAllocs[1])
                return;
        }
        Memory::FreeGlobalHeap(mem, Memory::GlobalHeap);
    }

}

// 0x802900B0, size 0x2F4, line 977
void operator delete[](void *mem)
{











    if (mem) Memory::FreeGlobalHeap(mem, Memory::GlobalHeap);
}
