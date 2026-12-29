// MemoryUtil.cpp: written by hand, 5 of 5 functions match the original (REV0).

// 0x802903A4, size 0x14, line 14
extern "C" void *__sys_alloc(unsigned long size)
{
    return Memory::AllocGlobalHeap(size, Memory::GlobalHeap, (eMemMgrTag)114);
}

// 0x802903B8, size 0x2F0, line 18
extern "C" void __sys_free(void *mem)
{
    Memory::FreeGlobalHeap(mem, Memory::GlobalHeap);
}

namespace Memory
{

// 0x802906A8, size 0x2DC, line 29
void *AllocPhysicalMemory(int size, int align, PhysicalMemoryPool pool)
{
    unsigned char *mem;






    if (!IsHeapInitialized) InitializePhysicalMemory();


    if (pool == PHYS_MEM_MAIN)
        mem = (unsigned char *)AllocPhysicalMemory1(size, align);
    else if (pool == PHYS_MEM_SECONDARY)
        mem = (unsigned char *)AllocPhysicalMemory2(size, align);




    NGASSERT(mem);
    NGASSERT(size > 0);

    return mem;
}

// 0x80290984, size 0xDC, line 56
void FreePhysicalMemory(void *mem, int size, PhysicalMemoryPool pool)
{



    if (pool == PHYS_MEM_MAIN)
        FreePhysicalMemory1(mem);
    else if (pool == PHYS_MEM_SECONDARY)
        FreePhysicalMemory2(mem);
}

int wiiMem1OverflowUsed;
int wiiMem2OverflowUsed;
bool IsHeapInitialized;
MEMiHeapHead *physicalMEM1Handle;
MEMiHeapHead *physicalMEM2Handle;

// 0x80290A60, size 0xA0, line 89
void InitializePhysicalMemory()
{
    if (IsHeapInitialized)
        return;








    void *arenaLo = OSGetMEM1ArenaLo();
    void *arenaHi = OSGetMEM1ArenaHi();
    unsigned int arenaSize = (unsigned int)arenaHi - (unsigned int)arenaLo;



    physicalMEM1Handle = (MEMiHeapHead *)MEMCreateExpHeapEx(arenaLo, arenaSize, 0);
    NGASSERT(physicalMEM1Handle);



    MEMSetAllocModeForExpHeap(physicalMEM1Handle, 0);




    void *arenaLo2 = OSGetMEM2ArenaLo();
    void *arenaHi2 = OSGetMEM2ArenaHi();
    unsigned int arenaSize2 = (unsigned int)arenaHi2 - (unsigned int)arenaLo2;



    physicalMEM2Handle = (MEMiHeapHead *)MEMCreateExpHeapEx(arenaLo2, arenaSize2, 0);
    NGASSERT(physicalMEM2Handle);



    MEMSetAllocModeForExpHeap(physicalMEM2Handle, 0);

    IsHeapInitialized = true;
}

// inlined everywhere, size 0x78
int GetPhysicalMemoryFreeMax(PhysicalMemoryPool pool)
{
    if (pool == PHYS_MEM_MAIN)
    {
        return MEMGetTotalFreeSizeForExpHeap(physicalMEM1Handle);
    }
    else if (pool == PHYS_MEM_SECONDARY)
    {
        int total = MEMGetHeapTotalSize(physicalMEM2Handle);
        int size = MEMGetTotalFreeSizeForExpHeap(physicalMEM2Handle);
        if (total > 64 * 1024 * 1024) size -= 64 * 1024 * 1024;
        return size;
    }
    return 0;
}

// inlined everywhere, size 0x78
int GetPhysicalMemoryFreeMin(PhysicalMemoryPool pool)
{
    if (pool == PHYS_MEM_MAIN)
    {
        return MEMGetAllocatableSizeForExpHeap(physicalMEM1Handle);
    }
    else if (pool == PHYS_MEM_SECONDARY)
    {
        int total = MEMGetHeapTotalSize(physicalMEM2Handle);
        int size = MEMGetAllocatableSizeForExpHeap(physicalMEM2Handle);
        if (total > 64 * 1024 * 1024) size -= 64 * 1024 * 1024;
        return size;
    }
    return 0;
}
}
