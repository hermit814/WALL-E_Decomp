#ifdef NON_MATCHING
// 0x80017460, size 0x1C, line 302. Compiles, but does not match the original code.
int CmpTypeList(const void *a0, const void *a1) {
    if ((unsigned int)*(int *)((char *)a0 + 0x4) >= *(int *)((char *)a1 + 0x4)) {
        return 1;
    }
    return -1;
}
#endif

// 0x80017480, size 0x1C, line 307
void InitializeTypeList() {
    qsort(typeList, 248, 20, CmpTypeList);
}

#ifdef NON_MATCHING
// 0x800174A0, size 0x68, line 324. Compiles, but does not match the original code.
int GetAssetTypeIndex(unsigned int a0) {
    unsigned int t4;
    unsigned int v1;
    int t1;
    int min;
    int v2;
    int max;
    int v3;
    int t3;
    v1 = a0;
    min = 0;
    max = 248;
    while (min < max) {
        t1 = max - min;
        t3 = min + ((((unsigned int)t1 >> 31) + t1) >> 1);
        t4 = typeList[t3].type;
        if (v1 == t4) {
            return t3;
        } else {
            if (v1 > t4) {
                v2 = t3 + 1;
            } else {
                v2 = min;
            }
            if (v1 <= t4) {
                v3 = t3;
            } else {
                v3 = max;
            }
        }
        min = v2;
        max = v3;
    }
    return -1;
}
#endif
