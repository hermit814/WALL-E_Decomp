// 0x80052E60, size 0x278, line 63
// TODO: void XOrdInit(st_XORDEREDARRAY *, int, const unsigned int, int)

// 0x800530E0, size 0x68, line 103
// TODO: void XOrdDone(st_XORDEREDARRAY *, int)

#ifdef NON_MATCHING
// 0x80053150, size 0x28, line 134. Compiles, but does not match the original code.
void XOrdAppend(st_XORDEREDARRAY *a0, void *a1) {
    int t1 = a0->cnt;
    if (t1 >= a0->max) {
        return;
    }
    int t2 = t1 + 1;
    a0->list[t1] = a1;
    a0->cnt = t2;
}
#endif

// 0x80053180, size 0xB0, line 165
// TODO: void XOrdInsert(st_XORDEREDARRAY *, void *, int (*)(void *, void *))
//   locals: int i

// 0x80053230, size 0xA0, line 324
// TODO: int XOrdFind(st_XORDEREDARRAY *, const void *, int (*)(const void *, void *))
//   locals: int da_idx; int i; int rc

// 0x800532D0, size 0x9C, line 362
// TODO: int XOrdLookup(st_XORDEREDARRAY *, const void *, int (*)(const void *, void *))
//   locals: int da_idx; int k0; int k1; int k; int v

// 0x80053370, size 0xEC, line 484
// TODO: void XOrdSort(st_XORDEREDARRAY *, int (*)(void *, void *))
//   locals: void **list; int num; int i; int j; int h; void *v
