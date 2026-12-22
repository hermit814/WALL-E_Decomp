// 0x80052E60, size 0x278, line 63
// TODO: void XOrdInit(st_XORDEREDARRAY *, int, const unsigned int, int)

// 0x800530E0, size 0x68, line 103
// TODO: void XOrdDone(st_XORDEREDARRAY *, int)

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

#ifdef NON_MATCHING
// 0x80053230, size 0xA0, line 324. Compiles, but does not match the original code.
int XOrdFind(st_XORDEREDARRAY *array, const void *key, int (*test)(const void *, void *)) {
    int i = 0;
    int da_idx = -1;
    while (i < array->cnt) {
        int v1;
        int v2;
        if (test) {
            void *t1 = array->list[i];
            if (!test(key, t1)) {
                da_idx = i;
                break;
            }
            v1 = i + 1;
            v2 = i * 4 + 4;
        } else {
            if (key == array->list[i]) {
                da_idx = i;
                break;
            }
            v1 = i + 1;
            v2 = i * 4 + 4;
        }
        i = v1;
    }
    return da_idx;
}
#endif

// 0x800532D0, size 0x9C, line 362
// TODO: int XOrdLookup(st_XORDEREDARRAY *, const void *, int (*)(const void *, void *))
//   locals: int da_idx; int k0; int k1; int k; int v

// 0x80053370, size 0xEC, line 484
// TODO: void XOrdSort(st_XORDEREDARRAY *, int (*)(void *, void *))
//   locals: void **list; int num; int i; int j; int h; void *v
