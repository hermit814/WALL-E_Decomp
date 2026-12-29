// FixedAllocator.cpp: written by hand, 3 of 3 functions match the original (REV0).

namespace Memory
{

// 0x8028C294, size 0x38, line 22
FixedAllocator::FixedAllocator(int poolSize, int _blockSize, void *buffer, void *debugBuffer, MemTracker *tracker, bool threadSafe)
{
    Create(poolSize, _blockSize, buffer, debugBuffer, tracker, threadSafe);
    selfDestruct = true;
}

// 0x8028C2CC, size 0x334, line 28
FixedAllocator::~FixedAllocator()
{
    if (selfDestruct) Destroy();
}

// 0x8028C600, size 0x5C, line 34
void FixedAllocator::Create(int poolSize, int _blockSize, void *buffer, void *debugBuffer, MemTracker *tracker, bool threadSafe)
{








    blockSize = _blockSize;

    NGASSERT(_blockSize >= sizeof(FixedHeader));









    numBlocks = poolSize / _blockSize;
    bufferStart = (unsigned char *)buffer;
    bufferEnd = bufferStart + numBlocks * _blockSize;











    freeList = (FixedHeader *)buffer;
    FixedHeader *buffIter = freeList;


    for (; (unsigned char *)buffIter < bufferEnd - _blockSize; buffIter = buffIter->next)
        buffIter->next = (FixedHeader *)((unsigned char *)buffIter + _blockSize);

    buffIter->next = NULL;

    beThreadSafe = threadSafe;

    if (threadSafe) memMutex.Create();
}

// inlined everywhere, size 0x30
void FixedAllocator::Destroy()
{
    if (beThreadSafe) memMutex.Destroy();
}

// inlined everywhere, size 0x28
bool FixedAllocator::Owns(void *mem) const
{
    return mem >= bufferStart && mem < bufferEnd;
}

// inlined everywhere, size 0x278
void *FixedAllocator::Alloc(int size)
{
    if (size == 0)
        return NULL;

    EnterCriticalSection();
    NGASSERT(size <= blockSize);
    FixedHeader *mem = freeList;
    if (mem == NULL)
    {
        LeaveCriticalSection();
        return NULL;
    }

    freeList = mem->next;
    LeaveCriticalSection();
    return mem;
}

// inlined everywhere, size 0x30
void FixedAllocator::EnterCriticalSection()
{
    if (beThreadSafe) memMutex.Enter();
}

// inlined everywhere, size 0x30
void FixedAllocator::LeaveCriticalSection()
{
    if (beThreadSafe) memMutex.Exit();
}

// inlined everywhere, size 0x104
int FixedAllocator::GetMemorySize(void *mem)
{
    if (mem == NULL)
        return -1;

    NGASSERT(Owns(mem));
    NGASSERT(((unsigned char *)mem - bufferStart) % blockSize == 0);

    return blockSize;
}

// inlined everywhere, size 0x1d8
void FixedAllocator::Free(void *mem)
{
    if (mem)
    {
        NGASSERT(Owns(mem));
        NGASSERT(((unsigned char *)mem - bufferStart) % blockSize == 0);

        EnterCriticalSection();
        NGASSERT(mem != freeList);
        ((FixedHeader *)mem)->next = freeList;
        freeList = (FixedHeader *)mem;

        LeaveCriticalSection();
    }
}
}
