// xHierarchyBound.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x800444B0, size 0x208, line 193
int xHierarchyBoundSetup(xHierarchyBound *bound, const xHierarchyBoundInitData *init, unsigned int extraBounds, void *a3)
{
    unsigned int nodesSize = 0;
    for (; init[nodesSize].bone >= -1; nodesSize++) {
    }
    nodesSize += extraBounds;
    if (!a3) {
        bound->nodes = (xHierarchyNode *)xMemAlloc((Memory::GlobalHeapEnum)0, nodesSize * 20, 0, (eMemMgrTag)26);
    } else {
        bound->nodes = (xHierarchyNode *)a3;
    }
    bound->maxCount = nodesSize;
    return nodesSize * 20;
}

// 0x800446C0, size 0x1E4, line 219
int xHierarchyBoundSetup(xHierarchyBound *bound, unsigned int nodesNumber, void *a2)
{
    if (!a2) {
        bound->nodes = (xHierarchyNode *)xMemAlloc((Memory::GlobalHeapEnum)0, nodesNumber * 20, 0, (eMemMgrTag)26);
    } else {
        bound->nodes = (xHierarchyNode *)a2;
    }
    bound->maxCount = nodesNumber;
    return nodesNumber * 20;
}

// 0x800448B0, size 0x118, line 240
void xHierarchyBoundInit(xHierarchyBound *bound, const xHierarchyBoundInitData *init, float masterRadius, int extraBounds, float scale)
{
    const xHierarchyBoundInitData *v2;
    unsigned int count;
    unsigned int i;
    int t1;
    unsigned short t2;
    const xHierarchyBoundInitData *v1;
    count = 0;
    v1 = init;
    while ((signed char)*(unsigned char *)v1 >= -1) {
        v1 = (const xHierarchyBoundInitData *)((char *)v1 + 0xc);
        count += 1;
    }
    *(unsigned char *)((char *)bound + 0x14) = count;
    i = 0;
    v2 = init;
    while (i < count) {
        t1 = *(int *)((char *)bound + 0x10) + i * 20;
        *(unsigned char *)((char *)t1 + 0x12) = *(unsigned char *)v2;
        memset((void *)t1, 0, 12);
        t2 = *(unsigned short *)((char *)v2 + 0x8);
        *(float *)((char *)t1 + 0xc) = scale * *(float *)((char *)v2 + 0x4);
        *(unsigned short *)((char *)t1 + 0x10) = t2;
        v2 = (const xHierarchyBoundInitData *)((char *)v2 + 0xc);
        i++;
    }
    memset((void *)(*(int *)((char *)bound + 0x10) + count * 20), 0, (*(unsigned char *)((char *)bound + 0x15) - count) * 20);
    memset(bound, 0, 12);
    *(unsigned char *)((char *)bound + 0x16) = extraBounds;
    *(float *)((char *)bound + 0xc) = masterRadius * scale;
}
