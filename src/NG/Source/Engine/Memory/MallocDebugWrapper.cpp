// MallocDebugWrapper.cpp: written by hand, 1 of 1 functions match the original (REV0).

namespace Memory
{

// inlined everywhere, size 0x6c
MallocDebugWrapper::MallocDebugWrapper(GlobalHeapEnum heap, PhysicalMemoryPool _pool)
{
    memMutex.Create();
    pool = _pool;
}

// 0x8028C65C, size 0x334, line 55
MallocDebugWrapper::~MallocDebugWrapper()
{
    memMutex.Destroy();
}

// inlined everywhere, size 0x1dc
void *MallocDebugWrapper::Alloc(int size, int align, bool allocFromBack)
{
    if (size == 0)
        return NULL;

    NGASSERT(size > 0);
    EnterCriticalSection();
    if (allocFromBack) align = -align;
    void *mem;
    if (pool == PHYS_MEM_MAIN) mem = AllocPhysicalMemory1(size, align);
    else mem = AllocPhysicalMemory2(size, align);
    LeaveCriticalSection();
    return mem;
}

// inlined everywhere, size 0xa0
bool MallocDebugWrapper::Resize(void *mem, int size)
{
    bool success;
    EnterCriticalSection();
    if (pool == PHYS_MEM_MAIN) success = ResizePhysicalMemory1(mem, size);
    else success = ResizePhysicalMemory2(mem, size);
    LeaveCriticalSection();
    return success;
}

// inlined everywhere, size 0x108
void MallocDebugWrapper::Free(void *mem)
{
    if (mem)
    {
        EnterCriticalSection();
        int size = GetMemorySize(mem);
        NGASSERT(size > 0);
        if (pool == PHYS_MEM_MAIN) FreePhysicalMemory1(mem);
        else FreePhysicalMemory2(mem);
        LeaveCriticalSection();
    }
}

// inlined everywhere, size 0x18
int MallocDebugWrapper::GetMemorySize(void *mem)
{
    return ((int *)mem)[-3];
}

// inlined everywhere, size 0x20
void MallocDebugWrapper::EnterCriticalSection()
{
    memMutex.Enter();
}

// inlined everywhere, size 0x20
void MallocDebugWrapper::LeaveCriticalSection()
{
    memMutex.Exit();
}
}
