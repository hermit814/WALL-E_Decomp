// 0x80052E60, size 0x278, line 63
static inline void XOrdInit_inl1(unsigned int t2, int t3, st_XORDEREDARRAY *t4, int t5) {
    if (t3) {
        void *t1 = Memory::AllocGlobalHeap(t5 << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)84, false);
        memset(t1, 0, t5 << 2);
        t4->list = (void **)t1;
    } else {
        t4->list = (void **)xMemAlloc((Memory::GlobalHeapEnum)0, t5 << 2, 0, (eMemMgrTag)t2);
    }
    t4->cnt = 0;
    t4->max = t5;
}
void XOrdInit(st_XORDEREDARRAY *array, int a1, unsigned int a2, int a3) {
    int v1 = a1 >= 1 ? a1 : 1;
    XOrdInit_inl1(a2, a3, array, v1);
    array->warnlvl = (int)((float)v1 * 0.95f);
    if (array->warnlvl == v1) {
        array->warnlvl = v1 - 1 & ~(v1 - 1 >> 31);
    }
}

#ifdef NON_MATCHING
// 0x800530E0, size 0x68, line 103. Compiles, but does not match the original code.
void XOrdDone(st_XORDEREDARRAY *array, int a1) {
    if (array->max && a1 && array->list) {
        Memory::FreeGlobalHeap(array->list, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
    array->list = 0;
    array->cnt = 0;
    array->max = 0;
    array->warnlvl = 0;
}
#endif

// 0x80053150, size 0x28, line 134
void XOrdAppend(st_XORDEREDARRAY *a0, void *a1) {
    if (a0->cnt >= a0->max) {
        return;
    }
    int t1 = a0->cnt + 1;
    a0->list[a0->cnt++] = a1;
}

// 0x80053180, size 0xB0, line 165
void XOrdInsert(st_XORDEREDARRAY *array, void *elt, int (*compare)(void *, void *)) {
    int t3;
    int v1;
    int t2;
    int i;
    int t1;
    int t4;
    if (array->cnt < array->max) {
        t1 = array->cnt + 1;
        array->cnt = t1;
        t2 = t1 - 1;
        t3 = t2 << 2;
        i = t2;
        v1 = t3;
        while (i > 0) {
            t4 = *(int *)((char *)array->list + v1 - 0x4);
            if (compare((void *)t4, elt) <= 0) {
                array->list[i] = elt;
                return;
            } else {
                *(int *)((char *)array->list + v1) = *(int *)((char *)array->list + v1 - 0x4);
            }
            i--;
            v1 -= 4;
        }
        *array->list = elt;
    }
}

// 0x80053230, size 0xA0, line 324
int XOrdFind(st_XORDEREDARRAY *array, const void *key, int (*test)(const void *, void *)) {
    int da_idx;
    int i;
    void *t1;
    da_idx = -1;
    i = 0;
    da_idx = da_idx;
    for (; !(i >= array->cnt); i++) {
        if (test) {
            t1 = array->list[i];
            if (!test(key, t1)) {
                da_idx = i;
                da_idx = da_idx;
                break;
            }
        } else if (key == array->list[i]) {
            da_idx = i;
            da_idx = da_idx;
            break;
        }
    }
    return da_idx;
}

// 0x800532D0, size 0x9C, line 362
int XOrdLookup(st_XORDEREDARRAY *array, const void *key, int (*test)(const void *, void *)) {
    int da_idx = -1;
    int k0;
    int k1;
    k1 = array->cnt;
    int k;
    k0 = 0;
    da_idx = da_idx;
    while (k1 > k0) {
        k = (k0 + k1) / 2;
        int t1 = *(int *)((char *)array->list + (((unsigned int)(k0 + k1) >> 31) + (k0 + k1) & 0x7ffffffe) * 2);
        int t2 = test(key, (void *)t1);
        if (!t2) {
            da_idx = k;
            da_idx = da_idx;
            break;
        }
        int v3;
        if (t2 > 0) {
            int v2 = t2;
            k0 = 1 + k;
            v3 = t2;
        } else {
            v3 = t2;
        }
        if (v3 <= 0) {
            k1 = k;
        }
    }
    return da_idx;
}

#ifdef NON_MATCHING
// 0x80053370, size 0xEC, line 484. Compiles, but does not match the original code.
void XOrdSort(st_XORDEREDARRAY *a0, int (*test)(void *, void *)) {
    void **list = a0->list;
    int num = a0->cnt;
    int i;
    int j;
    int h;
    void *v;
    h = 1;
    for (; h <= num; h = (h << 2) - h + 1) {
    }
    while (h != 1) {
        i = h / 3;
        int v1;
        void **v2;
        char *v3;
        void *v4;
        for (v1 = h / 3 << 2, v2 = &list[h / 3]; i < num; i++, v1 += 4, v2++) {
            j = i;
            v = *v2;
            v3 = ((char *)list + v1);
            while (j >= h / 3 && test(v, list[j - h / 3]) < 0) {
                v4 = list[j - h / 3];
                *(void **)v3 = v4;
                v3 -= h / 3 << 2;
                j -= h / 3;
            }
            list[j] = v;
        }
    }
}
#endif
