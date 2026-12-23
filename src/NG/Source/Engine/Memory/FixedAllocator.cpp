// 0x8028C294, size 0x38, line 22
Memory::FixedAllocator::FixedAllocator(int a0, int a1, void *a2, void *a3, Memory::MemTracker *a4, bool a5) {
    this->Create(a0, a1, a2, a3, a4, a5);
    this->selfDestruct = true;
}

// 0x8028C2CC, size 0x334, line 28
Memory::FixedAllocator::~FixedAllocator() {
}

// 0x8028C600, size 0x5C, line 34
static inline FixedHeader *Create_inl1(unsigned char *t1, int t2, void *t3, int t4, Memory::FixedAllocator *t5) {
    t5->bufferStart = t1;
    t5->bufferEnd = (unsigned char *)((char *)t3 + t4 * t2);
    t5->freeList = (FixedHeader *)t3;
    FixedHeader *buffIter;
    return buffIter;
}
void Memory::FixedAllocator::Create(int a0, int a1, void *a2, void *a3, Memory::MemTracker *a4, bool a5) {
    this->blockSize = a1;
    this->numBlocks = a0 / a1;
    FixedHeader *buffIter = Create_inl1((unsigned char *)a2, a1, a2, this->numBlocks, this);
    for (buffIter = (FixedHeader *)a2; (unsigned int)buffIter < (int)this->bufferEnd - a1; buffIter = (FixedHeader *)((char *)buffIter + a1)) {
        buffIter->next = (FixedHeader *)((char *)buffIter + a1);
    }
    buffIter->next = 0;
    this->beThreadSafe = a5;
    if (a5) {
        OSInitMutex((int)this);
    }
}
