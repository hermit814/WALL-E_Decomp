// 0x8004D150, size 0x4, line 230
void xMemoryManager::HandleOutOfMemory(unsigned int a0, unsigned int a1) {
}

#ifdef NON_MATCHING
// 0x8004D160, size 0xC8, line 235. Compiles, but does not match the original code.
void *xMemoryManager::DoReallocate(void *pointer, unsigned int size, unsigned int options) {
    unsigned int t1 = this->DoGetBlockSize(pointer);
    unsigned int copySize;
    if (t1 > size) {
        copySize = size;
    } else {
        copySize = t1;
    }
    void *t2 = this->DoAllocate(size, options);
    void *v4;
    if (!t2) {
        v4 = 0;
    } else {
        unsigned int t3 = copySize >> 2;
        if (t3) {
            unsigned int v1 = t3;
            void *v2 = pointer;
            void *v3 = t2;
            do {
                unsigned int t4 = v1 - 1;
                *(int *)v3 = *(int *)v2;
                v1 = t4;
                v2 = ((char *)v2 + 0x4);
                v3 = ((char *)v3 + 0x4);
            } while (v1);
        }
        this->DoFree(pointer);
        v4 = t2;
    }
    return v4;
}
#endif
