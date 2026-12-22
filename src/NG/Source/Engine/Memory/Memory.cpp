// 0x8028CCC4, size 0x18, line 81
namespace {
void *GlobalHeapAllocCB(Memory::AbstractAllocator *a0, unsigned long a1, eMemMgrTag a2) {
    return Memory::AllocGlobalHeap(a1, (Memory::GlobalHeapEnum)0, 16, a2, false);
}
}

// 0x8028CCDC, size 0x2F0, line 85
// TODO: void @unnamed@WAD02_cpp@::GlobalHeapFreeCB(Memory::AbstractAllocator *, void *, unsigned long)

// 0x8028CFCC, size 0x5C, line 89
// TODO: void * @unnamed@WAD02_cpp@::ThreadStackAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag)

// 0x8028D028, size 0x5C, line 93
// TODO: void @unnamed@WAD02_cpp@::ThreadStackFreeCB(Memory::AbstractAllocator *, void *, unsigned long)

// 0x8028D084, size 0x3C, line 97
namespace {
void *UpdateFrameAllocCB(Memory::AbstractAllocator *a0, unsigned long a1, eMemMgrTag a2) {
    int t1 = Memory::updateFrameAllocator.pos;
    int t2 = t1 + ((a1 + 15) & 0xfffffff0);
    if (t2 > Memory::updateFrameAllocator.bufferSize) {
        return 0;
    } else {
        unsigned char *t3 = Memory::updateFrameAllocator.buffer;
        Memory::updateFrameAllocator.pos = t2;
        return &t3[t1];
    }
}
}

// 0x8028D0C0, size 0x4, line 101
namespace {
void UpdateFrameFreeCB(Memory::AbstractAllocator *a0, void *a1, unsigned long a2) {
}
}

// 0x8028D0C4, size 0x3C, line 104
namespace {
void *RenderFrameAllocCB(Memory::AbstractAllocator *a0, unsigned long a1, eMemMgrTag a2) {
    int t1 = Memory::renderFrameAllocator.pos;
    int t2 = t1 + ((a1 + 127) & 0xffffff80);
    if (t2 > Memory::renderFrameAllocator.bufferSize) {
        return 0;
    } else {
        unsigned char *t3 = Memory::renderFrameAllocator.buffer;
        Memory::renderFrameAllocator.pos = t2;
        return &t3[t1];
    }
}
}

// 0x8028D100, size 0x4, line 108
namespace {
void RenderFrameFreeCB(Memory::AbstractAllocator *a0, void *a1, unsigned long a2) {
}
}

// 0x8028D104, size 0x308, line 237
// TODO: void Memory::AllocModule::Startup(int)

// 0x8028D40C, size 0xDC, line 272
// TODO: void Memory::AllocModule::Shutdown(int)

// 0x8028D4E8, size 0x4, line 289
void Memory::AllocModule::FirstUpdate(int a0) {
}

// 0x8028D4EC, size 0xB50, line 343
// TODO: void Memory::DestroyThreadStack()

// 0x8028E03C, size 0x9E0, line 366
// TODO: void * Memory::AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, unsigned long, eMemMgrTag, bool)
//   locals: Memory::MemTracker *memTracker; unsigned char *amem

// 0x8028EA1C, size 0x10, line 475
void *Memory::AllocGlobalHeap(unsigned long a0, Memory::GlobalHeapEnum a1, eMemMgrTag a2, bool a3) {
    return Memory::AllocGlobalHeap(a0, a1, 16, a2, a3);
}

// 0x8028EA2C, size 0x768, line 480
// TODO: void * Memory::ReallocGlobalHeap(void *, unsigned long, Memory::GlobalHeapEnum, eMemMgrTag)
//   locals: bool success

// 0x8028F194, size 0x3BC, line 533
// TODO: void Memory::FreeGlobalHeap(void *, Memory::GlobalHeapEnum)

// 0x8028F550, size 0x14, line 583
void Memory::SwapRenderFrameBuffers() {
    Memory::renderFrameAllocator.pos = 0;
}

// 0x8028F564, size 0x40, line 660
// TODO: Memory::StaticStackAllocator * Memory::GetThreadStackAllocator()

#ifdef NON_MATCHING
// 0x8028F5A4, size 0x34C, line 718. Compiles, but does not match the original code.
Memory::ThreadLocalStorageTable::~ThreadLocalStorageTable() {
}
#endif

// 0x8028FCB4, size 0x94, line 901
// TODO: void * operator new(unsigned long)

// 0x8028FD48, size 0x54, line 923
void *__nwa(unsigned long size) {
    if (!Memory::IsHeapInitialized) {
        Memory::InitializePhysicalMemory();
    }
    return Memory::AllocGlobalHeap(size, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)114, false);
}

// 0x8028FD9C, size 0x314, line 949
// TODO: void operator delete(void *)

// 0x802900B0, size 0x2F4, line 977
// TODO: void operator delete[](void *)
