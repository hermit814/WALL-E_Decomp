// 0x8004DF40, size 0xB8, line 26
void *xMemoryManagerMarkSet::DoAllocate(unsigned int a0, unsigned int a1) {
    unsigned int ALIGN = 1 << (a1 >> 2 & 15);
    if (!*(int *)((char *)this + 0x28)) {
        int *t2 = (int *)((char *)this + 0x24);
        int t1 = *t2;
        if (t1 - *(int *)((char *)this + 0x4) < (int)a0) {
            return 0;
        }
        unsigned int t3 = t1 + ALIGN - 1 & ~(ALIGN - 1);
        *t2 = t3 + a0;
        *(int *)((char *)this + 0x30) = a0;
        *(int *)((char *)this + 0x2c) = ALIGN + t1 - 1 & ~(ALIGN - 1);
        return (void *)t3;
    }
    int *t4 = (int *)((char *)this + 0x24);
    if (*t4 - *(const int *)((char *)this + 0x4) < (int)a0) {
        return 0;
    }
    unsigned int t5 = *t4 - a0;
    unsigned int t6 = t5 + ALIGN - 1 & ~(ALIGN - 1);
    *t4 = t6;
    if (t6 != t5) {
        *t4 = t6 + -(int)ALIGN;
    }
    *(int *)((char *)this + 0x2c) = *t4;
    *(int *)((char *)this + 0x30) = a0;
    return (void *)*t4;
}

// 0x8004E000, size 0x4, line 51
void xMemoryManagerMarkSet::DoFree(void *a0) {
}

// 0x8004E010, size 0x3C, line 56
void *xMemoryManagerMarkSet::DoReallocate(void *a0, unsigned int a1, unsigned int a2) {
    if (!*(int *)((char *)this + 0x28) && (unsigned int)a0 == (unsigned int)*(int *)((char *)this + 0x2c)) {
        *(int *)((char *)this + 0x24) += a1 - *(int *)((char *)this + 0x2c);
        *(int *)((char *)this + 0x30) = a1;
        return a0;
    }
    return 0;
}

// 0x8004E050, size 0x8, line 70
unsigned int xMemoryManagerMarkSet::DoGetBlockSize(void *a0) const {
    return 0;
}
