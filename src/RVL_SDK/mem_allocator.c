// mem_allocator.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int AllocatorAllocForExpHeap_(void *a0, int a1);
void AllocatorFreeForExpHeap_(void *a0, int a1);
void *MEMAllocFromExpHeapEx(void *, unsigned long, int);
void MEMFreeToExpHeap(void *, void *);

// 0x803145EC, size 0x10
int AllocatorAllocForExpHeap_(void *a0, int a1) {
    int t1 = *(int *)((char *)a0 + 0x4);
    int t2 = *(int *)((char *)a0 + 0x8);
    return (int)MEMAllocFromExpHeapEx((void *)t1, a1, t2);
}

// 0x803145FC, size 0x8
void AllocatorFreeForExpHeap_(void *a0, int a1) {
    MEMFreeToExpHeap((void *)*(int *)((char *)a0 + 0x4), (void *)a1);
}

// 0x80314604, size 0x10
void MEMAllocFromAllocator(int a0, int a1) {
    ((void (*)(int, int, int))*(int *)*(int *)a0)(a0, a1, *(int *)a0);
}

// 0x80314614, size 0x10
void MEMFreeToAllocator(int a0, int a1) {
    ((void (*)(int, int, int))*(int *)((char *)*(int *)a0 + 0x4))(a0, a1, *(int *)a0);
}

// 0x80314624, size 0x1C
void MEMInitAllocatorForExpHeap(void *a0, int a1, int a2) {
    static void *sAllocatorFunc[2] = { (void *)&AllocatorAllocForExpHeap_, (void *)&AllocatorFreeForExpHeap_ };
    *(int *)a0 = (int)sAllocatorFunc;
    *(int *)((char *)a0 + 0x4) = a1;
    *(int *)((char *)a0 + 0x8) = a2;
    *(int *)((char *)a0 + 0xc) = 0;
}
