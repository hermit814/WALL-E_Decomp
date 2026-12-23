// OSAlloc.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
int DLInsert(void *a0, void *a1);
extern int HeapArray;
#endif

// 0x8031D8FC, size 0xAC
int DLInsert(void *a0, void *a1) {
    void *v1 = 0;
    void *v2 = a0;
    while (v2) {
        if (a1 > v2) {
            v1 = v2;
        } else {
            break;
        }
        v2 = *(void **)((char *)v2 + 0x4);
    }
    *(void **)((char *)a1 + 0x4) = v2;
    *(void **)a1 = v1;
    void *v4;
    if (v2) {
        *(void **)v2 = a1;
        int t1 = *(int *)((char *)a1 + 0x8);
        void *v3;
        if ((void *)((char *)a1 + t1) == v2) {
            *(int *)((char *)a1 + 0x8) += *(int *)((char *)v2 + 0x8);
            void *t2 = *(void **)((char *)v2 + 0x4);
            *(void **)((char *)a1 + 0x4) = t2;
            if (t2) {
                *(void **)t2 = a1;
            }
            v3 = t2;
        } else {
            v3 = v2;
        }
        v4 = v3;
    } else {
        v4 = v2;
    }
    if (v1) {
        *(void **)((char *)v1 + 0x4) = a1;
        int t3 = *(int *)((char *)v1 + 0x8);
        if ((void *)((char *)v1 + t3) != a1) {
            return (int)a0;
        }
        *(int *)((char *)v1 + 0x8) += *(int *)((char *)a1 + 0x8);
        *(void **)((char *)v1 + 0x4) = v4;
        if (!v4) {
            return (int)a0;
        }
        *(void **)v4 = v1;
        return (int)a0;
    }
    return (int)a1;
}

#ifdef NON_MATCHING
// 0x8031D9A8, size 0xF8. Compiles, but does not match the original code.
int OSAllocFromHeap(int a0, int a1) {
    int t1 = HeapArray + a0 * 12;
    int t2 = (a1 + 63) & 0xffffffe0;
    void *v1 = *(void **)((char *)t1 + 0x4);
    void *v2 = v1;
    while (v2) {
        if (t2 > *(int *)((char *)v2 + 0x8)) {
        } else {
            break;
        }
        v2 = *(void **)((char *)v2 + 0x4);
    }
    if (!v2) {
        return 0;
    }
    int t3 = *(int *)((char *)v2 + 0x8);
    if ((unsigned int)(t3 - t2) < 64) {
        if (*(void **)((char *)v2 + 0x4)) {
            *(int *)*(void **)((char *)v2 + 0x4) = *(int *)v2;
        }
        if (!*(void **)v2) {
            v1 = (void *)*(int *)((char *)v2 + 0x4);
        } else {
            *(int *)((char *)*(void **)v2 + 0x4) = *(int *)((char *)v2 + 0x4);
        }
        *(void **)((char *)t1 + 0x4) = v1;
    } else {
        *(int *)((char *)v2 + 0x8) = t2;
        *(int *)((char *)v2 + t2 + 0x8) = t3 - t2;
        *(int *)((char *)v2 + t2) = *(int *)v2;
        void *t4 = *(void **)((char *)v2 + 0x4);
        *(void **)((char *)v2 + t2 + 0x4) = t4;
        if (t4) {
            *(int *)t4 = (int)((char *)v2 + t2);
        }
        if (*(void **)((char *)v2 + t2)) {
            *(int *)((char *)*(void **)((char *)v2 + t2) + 0x4) = (int)((char *)v2 + t2);
        } else {
            *(int *)((char *)t1 + 0x4) = (int)((char *)v2 + t2);
        }
    }
    void *t5 = *(void **)((char *)t1 + 0x8);
    *(int *)v2 = 0;
    *(void **)((char *)v2 + 0x4) = t5;
    if (*(void **)((char *)v2 + 0x4)) {
        *(void **)*(void **)((char *)v2 + 0x4) = v2;
    }
    *(void **)((char *)t1 + 0x8) = v2;
    return (int)((char *)v2 + 0x20);
}
#endif

#ifdef NON_MATCHING
// 0x8031DAA0, size 0x78. Compiles, but does not match the original code.
void OSFreeToHeap(int a0, void *a1) {
    int t1 = HeapArray + a0 * 12;
    int t2 = *(int *)((char *)t1 + 0x8);
    if (*(void **)((char *)a1 - 0x1c)) {
        *(int *)*(void **)((char *)a1 - 0x1c) = *(int *)((char *)a1 - 0x20);
    }
    int v1;
    if (!*(void **)((char *)a1 - 0x20)) {
        v1 = *(int *)((char *)a1 - 0x1c);
    } else {
        *(int *)((char *)*(void **)((char *)a1 - 0x20) + 0x4) = *(int *)((char *)a1 - 0x1c);
        v1 = t2;
    }
    *(int *)((char *)t1 + 0x8) = v1;
    int t4 = *(int *)((char *)t1 + 0x4);
    *(int *)((char *)t1 + 0x4) = DLInsert((void *)t4, ((char *)a1 + -0x20));
}
#endif
