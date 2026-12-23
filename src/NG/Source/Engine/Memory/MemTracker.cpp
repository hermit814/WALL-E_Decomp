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
    int i = 0;
    for (; i < 133; i++) {
        this->sizePerTag[i] = 0;
        while (i != Memory::TagLookupTable[i].tagID) {
            eMemMgrTag t1 = Memory::TagLookupTable[i].tagID;
            eMemMgrTag t2 = Memory::TagLookupTable[t1].tagID;
            DeptTag t3 = Memory::TagLookupTable[t1].deptID;
            char *t4 = Memory::TagLookupTable[t1].tagNameString;
            TagLookup tagswapstorage;
            tagswapstorage.tagID = t2;
            tagswapstorage.deptID = Memory::TagLookupTable[i].deptID;
            tagswapstorage.tagNameString = t4;
            Memory::TagLookupTable[t1] = Memory::TagLookupTable[i];
            Memory::TagLookupTable[i].tagID = tagswapstorage.tagID;
            Memory::TagLookupTable[i].deptID = t3;
            Memory::TagLookupTable[i].tagNameString = tagswapstorage.tagNameString;
        }
    }
    int j = 0;
    for (; j < 5; j++) {
        this->sizePerDept[j] = 0;
        eMemMgrTag t5 = Memory::TagLookupTable[j].tagID;
        while (j != t5) {
            DeptTag t6 = Memory::DeptLookupTable[Memory::DeptLookupTable[j].deptID].deptID;
            char *t7 = Memory::DeptLookupTable[Memory::DeptLookupTable[j].deptID].deptNameString;
            int t8 = Memory::DeptLookupTable[Memory::DeptLookupTable[j].deptID].maxMem;
            unsigned int t9 = Memory::DeptLookupTable[Memory::DeptLookupTable[j].deptID].throwAssert;
            DeptTag t10 = Memory::DeptLookupTable[j].deptID;
            DeptLookup deptswapstorage;
            deptswapstorage.deptID = t6;
            deptswapstorage.deptNameString = Memory::DeptLookupTable[j].deptNameString;
            deptswapstorage.maxMem = Memory::DeptLookupTable[j].maxMem;
            deptswapstorage.throwAssert = t9;
            Memory::DeptLookupTable[t10] = Memory::DeptLookupTable[j];
            Memory::DeptLookupTable[j].deptID = deptswapstorage.deptID;
            Memory::DeptLookupTable[j].deptNameString = t7;
            Memory::DeptLookupTable[j].maxMem = t8;
            Memory::DeptLookupTable[j].throwAssert = deptswapstorage.throwAssert;
        }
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
