namespace Memory { int wiiMem1OverflowUsed; }
namespace Memory { int wiiMem2OverflowUsed; }
namespace Memory { bool IsHeapInitialized; }

// 0x802903A4, size 0x14, line 14
extern "C" void *__sys_alloc(unsigned long size) {
    return Memory::AllocGlobalHeap(size, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)0x72, false);
}

// 0x802903B8, size 0x2F0, line 18
// TODO: __sys_free

// 0x802906A8, size 0x2DC, line 29
// TODO: void * Memory::AllocPhysicalMemory(int, int, Memory::PhysicalMemoryPool)
//   locals: unsigned char *mem

// 0x80290984, size 0xDC, line 56
void Memory::FreePhysicalMemory(void *mem, int a1, Memory::PhysicalMemoryPool a2) {
    if (!a2) {
        if (MEMFindContainHeap(mem) == Memory::physicalMEM2Handle) {
            Memory::wiiMem1OverflowUsed -= MEMGetSizeForMBlockExpHeap(mem);
            MEMFreeToExpHeap(Memory::physicalMEM2Handle, mem);
        } else {
            MEMFreeToExpHeap(Memory::physicalMEM1Handle, mem);
        }
    } else if (a2 == 1) {
        if (MEMFindContainHeap(mem) == Memory::physicalMEM1Handle) {
            Memory::wiiMem2OverflowUsed -= MEMGetSizeForMBlockExpHeap(mem);
            MEMFreeToExpHeap(Memory::physicalMEM1Handle, mem);
        } else {
            MEMFreeToExpHeap(Memory::physicalMEM2Handle, mem);
        }
    }
}

char zz_bss_105d;
char zz_bss_105e;
char zz_bss_105f;
namespace Memory { MEMiHeapHead *physicalMEM1Handle; }
namespace Memory { MEMiHeapHead *physicalMEM2Handle; }
namespace Memory { Memory::MemTracker globalHeapTrackerMain; }
namespace Memory { Memory::MemTracker globalHeapTrackerSecondary; }
namespace PerfAnalyzer { System::Time lastCPUTime[6]; }
namespace PerfAnalyzer { System::Time pauseCPUTime[6]; }
namespace PerfAnalyzer { System::Time lastPauseCPUTime[6]; }
namespace PerfAnalyzer { System::Time lastGPUTime; }
namespace PerfAnalyzer { System::Time lastSFUTime; }
namespace PerfAnalyzer { System::Time lastSFRTime; }
namespace PerfAnalyzer { System::Time lastFrameTime; }
namespace PerfAnalyzer { float CPUTime[6][17]; }
namespace PerfAnalyzer { float GPUTime; }
namespace PerfAnalyzer { float SFUTime; }
namespace PerfAnalyzer { float SFUMaxTime; }
namespace PerfAnalyzer { float SFRTime; }
namespace PerfAnalyzer { float SFRMaxTime; }
namespace PerfAnalyzer { float frameTime; }
namespace PerfAnalyzer { int numTris[3]; }
namespace PerfAnalyzer { int numTrisBuf[3]; }
namespace PerfAnalyzer { int numVerts[3]; }
namespace PerfAnalyzer { int numVertsBuf[3]; }
namespace  { PhysicsModule physmod; }

// 0x80290A60, size 0xA0, line 89
void Memory::InitializePhysicalMemory() {
    void *arenaLo;
    void *arenaHi;
    void *arenaLo2;
    void *arenaHi2;
    if (!Memory::IsHeapInitialized) {
        arenaLo = OSGetMEM1ArenaLo();
        arenaHi = OSGetMEM1ArenaHi();
        void *t1 = MEMCreateExpHeapEx(arenaLo, (int)arenaHi - (int)arenaLo, 0);
        Memory::physicalMEM1Handle = (MEMiHeapHead *)t1;
        MEMSetAllocModeForExpHeap(t1, 0);
        arenaLo2 = OSGetMEM2ArenaLo();
        arenaHi2 = OSGetMEM2ArenaHi();
        void *t2 = MEMCreateExpHeapEx(arenaLo2, (int)arenaHi2 - (int)arenaLo2, 0);
        Memory::physicalMEM2Handle = (MEMiHeapHead *)t2;
        MEMSetAllocModeForExpHeap(t2, 0);
        Memory::IsHeapInitialized = true;
    }
}
