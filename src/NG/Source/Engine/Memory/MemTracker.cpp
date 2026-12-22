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

// 0x80290E4C, size 0x180, line 508
// TODO: void Memory::MemTracker::_Init()
//   locals: int i; TagLookup tagswapstorage; int j; DeptLookup deptswapstorage
