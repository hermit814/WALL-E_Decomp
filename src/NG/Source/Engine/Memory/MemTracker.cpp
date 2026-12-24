// 0x80290B00, size 0x1C, line 15
Memory::MemTracker *Memory::GetGlobalHeapTracker(Memory::GlobalHeapEnum a0) {
    if (a0 == 1) {
        return &Memory::globalHeapTrackerSecondary;
    }
    return &Memory::globalHeapTrackerMain;
}

// 0x80290B1C, size 0x328, line 214
Memory::MemTracker::~MemTracker() {
    if (&this->trckLog) {
        this->trckLog.Close(IO::File::okay);
    }
}

#ifdef NON_MATCHING
// 0x80290E4C, size 0x180, line 508. Compiles, but does not match the original code.
void Memory::MemTracker::_Init() {
int d__ __attribute__((aligned(16))); (void)d__;
    DeptLookup deptswapstorage;
    TagLookup tagswapstorage;
    TagLookup *v5;
    void *t15;
    int j;
    TagLookup *v1;
    int i;
    Memory::MemTracker *v2;
    eMemMgrTag t1;
    eMemMgrTag t2;
    DeptTag t3;
    char *t4;
    int *t5;
    void *t6;
    Memory::MemTracker *v3;
    DeptLookup *v4;
    eMemMgrTag t7;
    DeptTag t8;
    DeptTag t9;
    char *t10;
    int t11;
    unsigned int t12;
    int *t13;
    void *t14;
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
        t5 = v2->sizePerTag;
        t6 = ((char *)v1 + 0xc);
        v1 = (TagLookup *)t6;
        v2 = (Memory::MemTracker *)t5;
    }
    v3 = this;
    v4 = Memory::DeptLookupTable;
    v5 = Memory::TagLookupTable;
    for (j = 0; j < 5; j++) {
        v3->sizePerDept[0] = 0;
        t7 = v5->tagID;
        while (j != t7) {
            t8 = v4->deptID;
            t9 = Memory::DeptLookupTable[t8].deptID;
            t10 = Memory::DeptLookupTable[t8].deptNameString;
            t11 = Memory::DeptLookupTable[t8].maxMem;
            t12 = Memory::DeptLookupTable[t8].throwAssert;
            deptswapstorage.deptID = t9;
            Memory::DeptLookupTable[t8] = *v4;
            v4->deptID = t9;
            v4->deptNameString = t10;
            v4->maxMem = t11;
            deptswapstorage.deptNameString = t10;
            deptswapstorage.maxMem = t11;
            deptswapstorage.throwAssert = t12;
            v4->throwAssert = t12;
        }
        t13 = v3->sizePerTag;
        t14 = ((char *)v4 + 0x10);
        t15 = ((char *)v5 + 0xc);
        v3 = (Memory::MemTracker *)t13;
        v4 = (DeptLookup *)t14;
        v5 = (TagLookup *)t15;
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
