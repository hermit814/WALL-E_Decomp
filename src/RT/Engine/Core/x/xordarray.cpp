// xordarray.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x80052E60, size 0x278, line 63
void XOrdInit(st_XORDEREDARRAY *array, int size, unsigned int memtag, int tempAlloc)
{
    xVALIDATE_L(63, size>0);
    if (size<2)
        DBprintf(DBML_WARN, "XOrdArray: TINY list size! (%d)\n", size);

    size = (size<1) ? 1 : size;

    if (tempAlloc) {
        array->list = (void**)xMEMPUSHTEMP_L(size * sizeof(void*), 'XORD', 75);
    } else {
        array->list = (void**)xMEMALLOC_L(size * sizeof(void*), 0, (eMemMgrTag)memtag, 'XORD', 78);
    }
    array->cnt = 0;
    array->max = size;
    array->warnlvl = 0.95f * size;
    if (array->warnlvl == array->max)
        array->warnlvl = (array->max-1 < 0) ? 0 : array->max-1;
}

// 0x800530E0, size 0x68, line 103
void XOrdDone(st_XORDEREDARRAY *array, int wasTempAlloc)
{
    if (array->max) {
        if (wasTempAlloc) xMEMPOPTEMP(array->list);
        else DBprintf(DBML_VDBG, "XOrdDone - (Game) Skipping de-allocation of array\n");
    }
    array->list = NULL;
    array->cnt = 0;
    array->max = 0;
    array->warnlvl = 0;
}

// 0x80053150, size 0x28, line 134
void XOrdAppend(st_XORDEREDARRAY *array, void *elt)
{
    xASSERT_L(134, array->cnt < array->max);
    if (array->cnt >= array->max) {
        DBprintf(DBML_WARN, "XOrdArray: Max size exceeded! (max:%d)\n", array->max);
        return;
    }

    if (array->cnt >= array->warnlvl)
        DBprintf(DBML_VDBG, "XOrdArray: Nearly Full! (%d/%d)\n", array->cnt, array->max);

    array->list[array->cnt++] = elt;
}

// 0x80053180, size 0xB0, line 165
void XOrdInsert(st_XORDEREDARRAY *array, void *elt, int (*compare)(void *, void *))
{
    S32 i = 0;

    xVALIDATE_L(167, compare);
    xASSERT_L(168, array->cnt <= (array->max-1));

    if (array->cnt >= array->max) {
        DBprintf(DBML_WARN, "XOrdArray: Insert exceeds array size\n");
        return;
    }

    array->cnt++;
    for (i = array->cnt-1; i > 0; i--) {
        if (compare(array->list[i-1], elt) <= 0) {
            array->list[i] = elt;
            return;
        } else {
            array->list[i] = array->list[i-1];
        }
    }

    array->list[0] = elt;
}

// 0x80053230, size 0xA0, line 324
int XOrdFind(st_XORDEREDARRAY *array, const void *key, int (*test)(const void *, void *))
{
    S32 da_idx = -1;
    S32 i;
    S32 rc;

    for (i = 0; i < array->cnt; i++)
    {
        if (test)
        {
            rc = test(key, array->list[i]);
            if (rc == 0)
            {
                da_idx = i;
                break;
            }
        }
        else if (key == array->list[i])
        {
            da_idx = i;
            break;
        }
    }

    return da_idx;
}

// 0x800532D0, size 0x9C, line 362
int XOrdLookup(st_XORDEREDARRAY *array, const void *key, int (*test)(const void *, void *))
{
    S32 da_idx = -1, k0 = 0, k1 = 0, k = 0, v = 0;

    k0 = 0;
    k1 = array->cnt;
    while (k1 > k0) {
        k = (k0 + k1) / 2;
        v = test(key, array->list[k]);
        if (v == 0) {
            da_idx = k;
            break;
        }
        if (v > 0) k0 = k + 1;
        else k1 = k;
    }

    return da_idx;
}

// 0x80053370, size 0xEC, line 484
void XOrdSort(st_XORDEREDARRAY *array, int (*test)(void *, void *))
{
    void** list = array->list;
    S32 num = array->cnt;
    S32 i = 0, j = 0, h = 0;
    void* v = NULL;

    h = 1;
    while (h <= num) h = h*3+1;
    while (h != 1) {
        h /= 3;
        for (i = h; i < num; i++) {
            v = list[i]; for (j = i; j >= h && test(v, list[j-h]) < 0; j -= h) {
                list[j] = list[j-h];
            }
            list[j] = v;
        }
    }
}
