#ifdef NON_MATCHING
// 0x8004DF40, size 0xB8, line 26. Compiles, but does not match the original code.
void *xMemoryManagerMarkSet::DoAllocate(unsigned int a0, unsigned int a1) {
    int t1 = 1 << ((a1 >> 2) & 15);
    if (!*(int *)((char *)this + 0x28)) {
        if (*(int *)((char *)this + 0x24) - *(int *)((char *)this + 0x4) < a0) {
            return 0;
        } else {
            int t2 = *(int *)((char *)this + 0x24) + t1 - 1;
            *(int *)((char *)this + 0x30) = a0;
            int t3 = t2 & ~(t1 - 1);
            *(int *)((char *)this + 0x24) = t3 + a0;
            *(int *)((char *)this + 0x2c) = t3;
            return (void *)t3;
        }
    } else {
        if (*(int *)((char *)this + 0x24) - *(int *)((char *)this + 0x4) < a0) {
            return 0;
        } else {
            unsigned int t4 = *(int *)((char *)this + 0x24) - a0;
            int t5 = (t4 + t1 - 1) & ~(t1 - 1);
            *(int *)((char *)this + 0x24) = t5;
            if ((unsigned int)t5 != t4) {
                *(int *)((char *)this + 0x24) = t5 + -t1;
            }
            int t6 = *(int *)((char *)this + 0x24);
            *(int *)((char *)this + 0x2c) = t6;
            *(int *)((char *)this + 0x30) = a0;
            return (void *)t6;
        }
    }
}
#endif

// 0x8004E000, size 0x4, line 51
void xMemoryManagerMarkSet::DoFree(void *a0) {
}

// 0x8004E010, size 0x3C, line 56
// TODO: void * xMemoryManagerMarkSet::DoReallocate(void *, unsigned int, unsigned int)

// 0x8004E050, size 0x8, line 70
unsigned int xMemoryManagerMarkSet::DoGetBlockSize(void *a0) const {
    return 0;
}
