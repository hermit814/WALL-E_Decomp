// MemTracker.cpp: written by hand, 3 of 3 functions match the original (REV0).

namespace Memory
{

// 0x80290B00, size 0x1C, line 15
MemTracker *GetGlobalHeapTracker(GlobalHeapEnum heap)
{
    if (heap == GlobalHeapSecondary)
        return &globalHeapTrackerSecondary;

    return &globalHeapTrackerMain;



}

// 0x80290B1C, size 0x328, line 214
MemTracker::~MemTracker()
{
}

// inlined everywhere, size 0x24
void MemTracker::_LeaveCriticalSection()
{
    trackerMutex.Exit();
}

// inlined everywhere, size 0x24
void MemTracker::_EnterCriticalSection()
{
    trackerMutex.Enter();
}

// inlined everywhere, size 0xd4
void MemTracker::PushTag(unsigned int tag)
{
    _EnterCriticalSection();

    for (unsigned char i = 0; i < 8; i++)
    {
        if (tagStack[i] == eMemMgrTag_NumTags)
        {
            tagStack[i] = tag;
            _LeaveCriticalSection();
            return;
        }
    }
    NGASSERT(false);
    _LeaveCriticalSection();
}

// inlined everywhere, size 0xf8
void MemTracker::PopTag()
{
    _EnterCriticalSection();

    for (unsigned char i = 0; i < 8; i++)
    {
        if (tagStack[i] == eMemMgrTag_NumTags && i)
        {
            tagStack[i - 1] = eMemMgrTag_NumTags;
            _LeaveCriticalSection();
            return;
        }
    }
    NGASSERT(tagStack[7] != eMemMgrTag_NumTags);
    tagStack[7] = eMemMgrTag_NumTags;
    _LeaveCriticalSection();
}

// 0x80290E4C, size 0x180, line 508
void MemTracker::_Init()
{






    for (int i = 0; i < eMemMgrTag_NumTags; i++)
    {
        sizePerTag[i] = 0;
        TagLookup tagswapstorage;
        while (i != TagLookupTable[i].tagID)
        {
            tagswapstorage = TagLookupTable[TagLookupTable[i].tagID];
            TagLookupTable[TagLookupTable[i].tagID] = TagLookupTable[i];
            TagLookupTable[i] = tagswapstorage;
        }
    }

    for (int j = 0; j < DeptTag_NumDepts; j++)
    {
        sizePerDept[j] = 0;
        DeptLookup deptswapstorage;
        while (j != TagLookupTable[j].tagID)
        {
            deptswapstorage = DeptLookupTable[DeptLookupTable[j].deptID];
            DeptLookupTable[DeptLookupTable[j].deptID] = DeptLookupTable[j];
            DeptLookupTable[j] = deptswapstorage;
        }
    }


    for (int k = 0; k < 8; k++)
        tagStack[k] = eMemMgrTag_NumTags;

}
}
