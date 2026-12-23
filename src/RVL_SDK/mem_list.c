// mem_list.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x80314640, size 0x18
void MEMInitList(void *a0, int a1) {
    *(unsigned short *)((char *)a0 + 0xa) = a1;
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x4) = 0;
    *(unsigned short *)((char *)a0 + 0x8) = 0;
}

// 0x80314658, size 0x70
void MEMAppendListObject(void *a0, int a1) {
    if (!*(int *)a0) {
        int t1 = a1 + *(unsigned short *)((char *)a0 + 0xa);
        *(int *)((char *)t1 + 0x4) = 0;
        *(int *)t1 = 0;
        *(int *)a0 = a1;
        *(int *)((char *)a0 + 0x4) = a1;
        (*(unsigned short *)((char *)a0 + 0x8))++;
        return;
    }
    int t2 = *(unsigned short *)((char *)a0 + 0xa) + a1;
    *(int *)t2 = *(int *)((char *)a0 + 0x4);
    *(int *)((char *)t2 + 0x4) = 0;
    *(int *)((char *)(*(int *)((char *)a0 + 0x4) + *(unsigned short *)((char *)a0 + 0xa)) + 0x4) = a1;
    *(int *)((char *)a0 + 0x4) = a1;
    (*(unsigned short *)((char *)a0 + 0x8))++;
}

#ifdef NON_MATCHING
// 0x803146C8, size 0x6C. Compiles, but does not match the original code.
void MEMRemoveListObject(void *a0, int a1) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0xa);
    int t2 = a1 + t1;
    int t3 = *(int *)((char *)a1 + t1);
    if (!t3) {
        *(int *)a0 = *(int *)((char *)t2 + 0x4);
    } else {
        *(int *)((char *)(t3 + t1) + 0x4) = *(int *)((char *)t2 + 0x4);
    }
    int t4 = *(int *)((char *)t2 + 0x4);
    if (!t4) {
        *(int *)((char *)a0 + 0x4) = *(int *)t2;
    } else {
        *(int *)((char *)t4 + *(unsigned short *)((char *)a0 + 0xa)) = *(int *)t2;
    }
    *(int *)t2 = 0;
    *(int *)((char *)t2 + 0x4) = 0;
    *(unsigned short *)((char *)a0 + 0x8) = *(unsigned short *)((char *)a0 + 0x8) - 1;
}
#endif

// 0x80314734, size 0x20
void *MEMGetNextListObject(void *a0, int a1) {
    if (a1 == 0) {
        return (void *)*(int *)a0;
    } else {
        return (void *)*(int *)((char *)(a1 + *(unsigned short *)((char *)a0 + 0xa)) + 0x4);
    }
}
