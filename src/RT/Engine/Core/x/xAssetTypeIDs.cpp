// xAssetTypeIDs.cpp: written by hand, 3 of 3 functions match the original (REV0).

#define NUM_ASSET_TYPES 248

// 0x80017460, size 0x1C, line 302
int CmpTypeList(const void *a, const void *b)
{
    if (((const xAssetTypeIDEntry *)a)->type < ((const xAssetTypeIDEntry *)b)->type)
        return -1;
    return 1;
}

// 0x80017480, size 0x1C, line 307
void InitializeTypeList()
{
    qsort(typeList, NUM_ASSET_TYPES, sizeof(xAssetTypeIDEntry), CmpTypeList);
}

// 0x800174A0, size 0x68, line 324
int GetAssetTypeIndex(U32 type)
{
    int min = 0;
    int max = NUM_ASSET_TYPES;

    while (min < max) {
        int cur = min + (max - min) / 2;

        if (typeList[cur].type == type)
            return cur;

        if (type > typeList[cur].type)
            min = cur + 1;

        if (type <= typeList[cur].type)
            max = cur;
    }

    xFAIL_L(349);
    return -1;
}

// inlined everywhere, debug size 0x40
inline xAssetTypeIDEntry *GetAssetTypeEntryByType(U32 type)
{
    int index = GetAssetTypeIndex(type);
    return index < 0 ? NULL : &typeList[index];
}
