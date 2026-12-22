#ifdef NON_MATCHING
// 0x80290FCC, size 0x58C, line 20. Compiles, but does not match the original code.
Memory::PoolManager::~PoolManager() {
}
#endif

// 0x80291558, size 0x1C0, line 25
void Memory::PoolManager::Create(Memory::MemTracker *memTracker, Memory::PhysicalMemoryPool pool) {
    this->fixedBuffer[0] = (unsigned char *)Memory::AllocPhysicalMemory(24576, 16, pool);
    this->fixedBuffer[1] = (unsigned char *)Memory::AllocPhysicalMemory(49152, 16, pool);
    this->fixedBuffer[2] = (unsigned char *)Memory::AllocPhysicalMemory(0x20000, 16, pool);
    this->fixedBuffer[3] = (unsigned char *)Memory::AllocPhysicalMemory(0x84000, 16, pool);
    this->debugBuffer[0] = 0;
    this->debugBuffer[1] = 0;
    this->debugBuffer[2] = 0;
    this->debugBuffer[3] = 0;
    this->falloc[0] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(48, 16, pool);
    this->falloc[1] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(48, 16, pool);
    this->falloc[2] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(48, 16, pool);
    this->falloc[3] = (Memory::FixedAllocator *)Memory::AllocPhysicalMemory(48, 16, pool);
    Memory::FixedAllocator *t1 = this->falloc[0];
    void *t2 = __nw__FUlPv(48, t1);
    if (t2) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t2, 24576, 4, this->fixedBuffer[0], this->debugBuffer[0], memTracker, true);
    }
    Memory::FixedAllocator *t3 = this->falloc[1];
    void *t4 = __nw__FUlPv(48, t3);
    if (t4) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t4, 49152, 16, this->fixedBuffer[1], this->debugBuffer[1], memTracker, true);
    }
    Memory::FixedAllocator *t5 = this->falloc[2];
    void *t6 = __nw__FUlPv(48, t5);
    if (t6) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t6, 0x20000, 32, this->fixedBuffer[2], this->debugBuffer[2], memTracker, true);
    }
    Memory::FixedAllocator *t7 = this->falloc[3];
    void *t8 = __nw__FUlPv(48, t7);
    if (t8) {
        __ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(t8, 0x84000, 48, this->fixedBuffer[3], this->debugBuffer[3], memTracker, true);
    }
}
