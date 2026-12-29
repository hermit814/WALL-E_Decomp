// PoolManager.cpp: written by hand, 1 of 2 functions match the original (REV0).
// Not matching yet:
//   Memory::PoolManager::__dt

namespace Memory
{

// inlined everywhere, size 0x34
PoolManager::PoolManager(MemTracker *tracker, PhysicalMemoryPool pool)
{
    Create(tracker, pool);
}

// 0x80290FCC, size 0x58C, line 20 (does not match yet)
PoolManager::~PoolManager()
{
    Destroy();
}

// 0x80291558, size 0x1C0, line 25
void PoolManager::Create(MemTracker *tracker, PhysicalMemoryPool pool)
{
    fixedBuffer[0] = (unsigned char *)AllocPhysicalMemory(6 * 1024 * 4, 16, pool);
    fixedBuffer[1] = (unsigned char *)AllocPhysicalMemory(3 * 1024 * 16, 16, pool);
    fixedBuffer[2] = (unsigned char *)AllocPhysicalMemory(4 * 1024 * 32, 16, pool);
    fixedBuffer[3] = (unsigned char *)AllocPhysicalMemory(11 * 1024 * 48, 16, pool);








    debugBuffer[0] = NULL;
    debugBuffer[1] = NULL;
    debugBuffer[2] = NULL;
    debugBuffer[3] = NULL;





    falloc[0] = (FixedAllocator *)AllocPhysicalMemory(sizeof(FixedAllocator), 16, pool);
    falloc[1] = (FixedAllocator *)AllocPhysicalMemory(sizeof(FixedAllocator), 16, pool);
    falloc[2] = (FixedAllocator *)AllocPhysicalMemory(sizeof(FixedAllocator), 16, pool);
    falloc[3] = (FixedAllocator *)AllocPhysicalMemory(sizeof(FixedAllocator), 16, pool);

    new (falloc[0]) FixedAllocator(6 * 1024 * 4, 4, fixedBuffer[0], debugBuffer[0], tracker, true);
    new (falloc[1]) FixedAllocator(3 * 1024 * 16, 16, fixedBuffer[1], debugBuffer[1], tracker, true);
    new (falloc[2]) FixedAllocator(4 * 1024 * 32, 32, fixedBuffer[2], debugBuffer[2], tracker, true);
    new (falloc[3]) FixedAllocator(11 * 1024 * 48, 48, fixedBuffer[3], debugBuffer[3], tracker, true);
}

// inlined everywhere, size 0x134
void PoolManager::Destroy()
{
    falloc[3]->~FixedAllocator();
    falloc[2]->~FixedAllocator();
    falloc[1]->~FixedAllocator();
    falloc[0]->~FixedAllocator();
    FreePhysicalMemory(falloc[3], sizeof(FixedAllocator), PHYS_MEM_MAIN);
    FreePhysicalMemory(falloc[2], sizeof(FixedAllocator), PHYS_MEM_MAIN);
    FreePhysicalMemory(falloc[1], sizeof(FixedAllocator), PHYS_MEM_MAIN);
    FreePhysicalMemory(falloc[0], sizeof(FixedAllocator), PHYS_MEM_MAIN);
    FreePhysicalMemory(fixedBuffer[3], 11 * 1024 * 48, PHYS_MEM_MAIN);
    FreePhysicalMemory(fixedBuffer[2], 4 * 1024 * 32, PHYS_MEM_MAIN);
    FreePhysicalMemory(fixedBuffer[1], 3 * 1024 * 16, PHYS_MEM_MAIN);
    FreePhysicalMemory(fixedBuffer[0], 6 * 1024 * 4, PHYS_MEM_MAIN);
}

// inlined everywhere, size 0xc8
int PoolManager::GetMemorySize(void *mem)
{
    if (falloc[0]->Owns(mem)) return falloc[0]->GetMemorySize(mem);
    else if (falloc[1]->Owns(mem)) return falloc[1]->GetMemorySize(mem);
    else if (falloc[2]->Owns(mem)) return falloc[2]->GetMemorySize(mem);
    else if (falloc[3]->Owns(mem)) return falloc[3]->GetMemorySize(mem);
    return 0;
}

// inlined everywhere, size 0xa0
void *PoolManager::Alloc(int size)
{
    void *mem = NULL;
    if (size <= 4) mem = falloc[0]->Alloc(size);
    if (mem == NULL && size <= 16) mem = falloc[1]->Alloc(size);
    if (mem == NULL && size <= 32) mem = falloc[2]->Alloc(size);
    if (mem == NULL && size <= 48) mem = falloc[3]->Alloc(size);
    return mem;
}

// inlined everywhere, size 0xd0
bool PoolManager::Free(void *mem)
{
    if (falloc[0]->Owns(mem)) falloc[0]->Free(mem);
    else if (falloc[1]->Owns(mem)) falloc[1]->Free(mem);
    else if (falloc[2]->Owns(mem)) falloc[2]->Free(mem);
    else if (falloc[3]->Owns(mem)) falloc[3]->Free(mem);
    else return false;
    return true;
}
}
