// xMemoryManagerFixed.cpp: written by hand, 4 of 4 functions match the original (REV0).

// 0x8004D230, size 0x24, line 107
void *xMemoryManagerFixed::DoAllocate(unsigned int size, unsigned int options)
{
    int result = *(int *)((char *)this + 0x24);
    if (!result) {
        return 0;
    } else {
        *(int *)((char *)this + 0x24) = *(int *)result;
        return (void *)result;
    }
}

// 0x8004D260, size 0x10, line 132
void xMemoryManagerFixed::DoFree(void *pointer)
{
    ((FixedHeader *)pointer)->next = (FixedHeader *)*(int *)((char *)this + 0x24);
    *(void **)((char *)this + 0x24) = pointer;
}

// 0x8004D270, size 0x8, line 146
void *xMemoryManagerFixed::DoReallocate(void *pointer, unsigned int size, unsigned int a2)
{
    return pointer;
}

// 0x8004D280, size 0x8, line 153
unsigned int xMemoryManagerFixed::DoGetBlockSize(void *pointer) const
{
    return *(int *)((char *)this + 0x2c);
}
