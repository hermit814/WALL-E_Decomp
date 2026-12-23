// CircleBuffer.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
void MWEnterCriticalSection(void *);
void MWExitCriticalSection(void *);
void MWInitializeCriticalSection(void);
void *memcpy(void *, const void *, unsigned long);
#endif

// 0x806C0138, size 0x8
int CBGetBytesAvailableForRead(int a0) {
    return *(int *)((char *)a0 + 0x10);
}

#ifdef NON_MATCHING
// 0x806C0140, size 0x24. Compiles, but does not match the original code.
void CircleBufferInitialize(void *a0, int a1, int a2) {
    *(int *)a0 = a1;
    *(int *)((char *)a0 + 0x4) = a1;
    *(int *)((char *)a0 + 0x8) = a1;
    *(int *)((char *)a0 + 0xc) = a2;
    *(int *)((char *)a0 + 0x10) = 0;
    *(int *)((char *)a0 + 0x14) = a2;
    MWInitializeCriticalSection();
}
#endif

#ifdef NON_MATCHING
// 0x806C0164, size 0x108. Compiles, but does not match the original code.
int CircleBufferWriteBytes(void *a0, int a1, int a2) {
    if ((unsigned int)a2 > *(int *)((char *)a0 + 0x14)) {
        return -1;
    }
    MWEnterCriticalSection((void *)((char *)a0 + 0x18));
    int t1 = *(int *)((char *)a0 + 0x4);
    int t2 = *(int *)((char *)a0 + 0xc) - (t1 - *(int *)((char *)a0 + 0x8));
    if ((unsigned int)t2 >= a2) {
        memcpy((void *)t1, (const void *)a1, a2);
        *(int *)((char *)a0 + 0x4) += a2;
    } else {
        memcpy((void *)t1, (const void *)a1, t2);
        memcpy((void *)*(int *)((char *)a0 + 0x8), (const void *)(a1 + t2), a2 - t2);
        *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x8) + a2 - t2;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0xc) == (unsigned int)(*(int *)((char *)a0 + 0x4) - *(int *)((char *)a0 + 0x8))) {
        *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x8);
    }
    *(int *)((char *)a0 + 0x14) -= a2;
    *(int *)((char *)a0 + 0x10) += a2;
    MWExitCriticalSection((void *)((char *)a0 + 0x18));
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806C026C, size 0x108. Compiles, but does not match the original code.
int CircleBufferReadBytes(void *a0, int a1, int a2) {
    if ((unsigned int)a2 > *(int *)((char *)a0 + 0x10)) {
        return -1;
    }
    MWEnterCriticalSection((void *)((char *)a0 + 0x18));
    int t1 = *(int *)a0;
    int t2 = *(int *)((char *)a0 + 0xc) - (t1 - *(int *)((char *)a0 + 0x8));
    if ((unsigned int)a2 < t2) {
        memcpy((void *)a1, (const void *)t1, a2);
        *(int *)a0 += a2;
    } else {
        memcpy((void *)a1, (const void *)t1, t2);
        memcpy((void *)(a1 + t2), (const void *)*(int *)((char *)a0 + 0x8), a2 - t2);
        *(int *)a0 = *(int *)((char *)a0 + 0x8) + a2 - t2;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0xc) == (unsigned int)(*(int *)a0 - *(int *)((char *)a0 + 0x8))) {
        *(int *)a0 = *(int *)((char *)a0 + 0x8);
    }
    *(int *)((char *)a0 + 0x14) += a2;
    *(int *)((char *)a0 + 0x10) -= a2;
    MWExitCriticalSection((void *)((char *)a0 + 0x18));
    return 0;
}
#endif
