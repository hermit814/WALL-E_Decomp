// 0x8028C294, size 0x38, line 22
Memory::FixedAllocator::FixedAllocator(int a0, int a1, void *a2, void *a3, Memory::MemTracker *a4, bool a5) {
    this->Create(a0, a1, a2, a3, a4, a5);
    this->selfDestruct = true;
}

#ifdef NON_MATCHING
// 0x8028C2CC, size 0x334, line 28. Compiles, but does not match the original code.
Memory::FixedAllocator::~FixedAllocator() {
}
#endif

// 0x8028C600, size 0x5C, line 34
// TODO: void Memory::FixedAllocator::Create(int, int, void *, void *, Memory::MemTracker *, bool)
//   locals: FixedHeader *buffIter
