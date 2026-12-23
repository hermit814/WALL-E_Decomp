// 0x80017460, size 0x1C, line 302
int CmpTypeList(const void *a0, const void *a1) {
    if ((unsigned int)*(int *)((char *)a0 + 0x4) < *(int *)((char *)a1 + 0x4)) {
        return -1;
    }
    return 1;
}

// 0x80017480, size 0x1C, line 307
void InitializeTypeList() {
    qsort(typeList, 248, 20, CmpTypeList);
}

// 0x800174A0, size 0x68, line 324
int GetAssetTypeIndex(unsigned int a0) {
    int min = 0;
    int max = 248;
    while (min < max) {
        int cur = min + (max - min) / 2;
        if (a0 == typeList[cur].type) {
            return cur;
        }
        if (a0 > typeList[cur].type) {
            min = cur + 1;
        }
        if (a0 <= typeList[cur].type) {
            max = cur;
        }
    }
    return -1;
}
