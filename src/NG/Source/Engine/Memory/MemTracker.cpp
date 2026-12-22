#ifdef NON_MATCHING
// 0x80290B00, size 0x1C, line 15. Compiles, but does not match the original code.
Memory::MemTracker *Memory::GetGlobalHeapTracker(Memory::GlobalHeapEnum a0) {
    if (a0 != 1) {
        return &Memory::globalHeapTrackerMain;
    }
    return &Memory::globalHeapTrackerSecondary;
}
#endif

#ifdef NON_MATCHING
// 0x80290B1C, size 0x328, line 214. Compiles, but does not match the original code.
Memory::MemTracker::~MemTracker() {
}
#endif

#ifdef NON_MATCHING
// 0x80290E4C, size 0x180, line 508. Compiles, but does not match the original code.
void Memory::MemTracker::_Init() {
    DeptLookup deptswapstorage;
    TagLookup tagswapstorage;
    TagLookup *v5;
    int j;
    TagLookup *v1;
    int i;
    Memory::MemTracker *v2;
    eMemMgrTag t1;
    eMemMgrTag t2;
    DeptTag t3;
    char *t4;
    Memory::MemTracker *v3;
    DeptLookup *v4;
    eMemMgrTag t5;
    DeptTag t6;
    DeptTag t7;
    char *t8;
    int t9;
    unsigned int t10;
    v1 = Memory::TagLookupTable;
    v2 = this;
    for (i = 0; i < 133; i++) {
        v2->sizePerTag[0] = 0;
        while (i != v1->tagID) {
            t1 = v1->tagID;
            t2 = Memory::TagLookupTable[t1].tagID;
            t3 = Memory::TagLookupTable[t1].deptID;
            t4 = Memory::TagLookupTable[t1].tagNameString;
            tagswapstorage.tagID = t2;
            Memory::TagLookupTable[t1] = *v1;
            v1->tagID = t2;
            v1->deptID = t3;
            tagswapstorage.deptID = t3;
            tagswapstorage.tagNameString = t4;
            v1->tagNameString = t4;
        }
        v1 = (TagLookup *)((char *)v1 + 0xc);
        v2 = (Memory::MemTracker *)v2->sizePerTag;
    }
    v3 = this;
    v4 = Memory::DeptLookupTable;
    v5 = Memory::TagLookupTable;
    for (j = 0; j < 5; j++) {
        v3->sizePerDept[0] = 0;
        t5 = v5->tagID;
        while (j != t5) {
            t6 = v4->deptID;
            t7 = Memory::DeptLookupTable[t6].deptID;
            t8 = Memory::DeptLookupTable[t6].deptNameString;
            t9 = Memory::DeptLookupTable[t6].maxMem;
            t10 = Memory::DeptLookupTable[t6].throwAssert;
            deptswapstorage.deptID = t7;
            Memory::DeptLookupTable[t6] = *v4;
            v4->deptID = t7;
            v4->deptNameString = t8;
            v4->maxMem = t9;
            deptswapstorage.deptNameString = t8;
            deptswapstorage.maxMem = t9;
            deptswapstorage.throwAssert = t10;
            v4->throwAssert = t10;
        }
        v3 = (Memory::MemTracker *)v3->sizePerTag;
        v4 = (DeptLookup *)((char *)v4 + 0x10);
        v5 = (TagLookup *)((char *)v5 + 0xc);
    }
    this->tagStack[0] = 133;
    this->tagStack[1] = 133;
    this->tagStack[2] = 133;
    this->tagStack[3] = 133;
    this->tagStack[4] = 133;
    this->tagStack[5] = 133;
    this->tagStack[6] = 133;
    this->tagStack[7] = 133;
}
#endif
