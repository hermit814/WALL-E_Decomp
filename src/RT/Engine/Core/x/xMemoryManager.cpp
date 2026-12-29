// xMemoryManager.cpp: written by hand, 2 of 2 functions match the original (REV0).

// 0x8004D150, size 0x4, line 230
void xMemoryManager::HandleOutOfMemory(unsigned int size, unsigned int options)
{

}

// 0x8004D160, size 0xC8, line 235

static inline void DoReallocate_inl1(unsigned int t1, int *t2, int *t3) {
    t1 >>= 2;
    if (t1) {
        do {
            *t3++ = *t2++;
        } while (--t1);
    }
}
// 0x8004D160, size 0xC8, line 235
void *xMemoryManager::DoReallocate(void *pointer, unsigned int size, unsigned int options)
{
    unsigned int copySize = this->DoGetBlockSize(pointer);
    if (copySize > size) {
        copySize = size;
    }
    void *newBlock = this->DoAllocate(size, options);
    if (!newBlock) {
        return 0;
    }
    DoReallocate_inl1(copySize, (int *)pointer, (int *)newBlock);
    this->DoFree(pointer);
    return newBlock;
}
