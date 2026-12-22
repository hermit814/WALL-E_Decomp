// 0x8004D230, size 0x24, line 107
void *xMemoryManagerFixed::DoAllocate(unsigned int a0, unsigned int a1) {
    int t1 = *(int *)((char *)this + 0x24);
    if (!t1) {
        return 0;
    } else {
        *(int *)((char *)this + 0x24) = *(int *)t1;
        return (void *)t1;
    }
}

// 0x8004D260, size 0x10, line 132
void xMemoryManagerFixed::DoFree(void *a0) {
    ((FixedHeader *)a0)->next = (FixedHeader *)*(int *)((char *)this + 0x24);
    *(void **)((char *)this + 0x24) = a0;
}

// 0x8004D270, size 0x8, line 146
void *xMemoryManagerFixed::DoReallocate(void *a0, unsigned int a1, unsigned int a2) {
    return a0;
}

// 0x8004D280, size 0x8, line 153
unsigned int xMemoryManagerFixed::DoGetBlockSize(void *a0) const {
    return *(int *)((char *)this + 0x2c);
}
