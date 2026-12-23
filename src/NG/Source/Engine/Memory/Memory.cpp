// 0x8028CCC4, size 0x18, line 81
namespace {
void *GlobalHeapAllocCB(Memory::AbstractAllocator *a0, unsigned long a1, eMemMgrTag a2) {
    return Memory::AllocGlobalHeap(a1, (Memory::GlobalHeapEnum)0, 16, a2, false);
}
}

// 0x8028CCDC, size 0x2F0, line 85
namespace {
void GlobalHeapFreeCB(Memory::AbstractAllocator *a0, void *mem, unsigned long a2) {
    Memory::FreeGlobalHeap(mem, (Memory::GlobalHeapEnum)0);
}
}

// 0x8028CFCC, size 0x5C, line 89
namespace {
void *ThreadStackAllocCB(Memory::AbstractAllocator *a0, unsigned long size, eMemMgrTag a2) {
    int t1 = threadLocal.userIndex;
    void *t2 = OSGetThreadSpecific(1);
    int t3 = *(int *)((char *)*(int *)((char *)t2 + t1 * 4) + 0x8);
    *(int *)((char *)*(int *)((char *)t2 + t1 * 4) + 0x8) += (size + 15) & 0xfffffff0;
    return (void *)t3;
}
}

// 0x8028D028, size 0x5C, line 93
namespace {
void ThreadStackFreeCB(Memory::AbstractAllocator *a0, void *a1, unsigned long size) {
    int t1 = threadLocal.userIndex;
    int t2 = *(int *)((char *)OSGetThreadSpecific(1) + t1 * 4);
    *(int *)((char *)t2 + 0x8) -= (size + 15) & 0xfffffff0;
}
}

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
void Memory::AllocModule::Shutdown(int a0) {
    unsigned char *t1 = renderFrameMem;
    if (MEMFindContainHeap(t1) == Memory::physicalMEM2Handle) {
        Memory::wiiMem1OverflowUsed -= MEMGetSizeForMBlockExpHeap(t1);
        MEMFreeToExpHeap(Memory::physicalMEM2Handle, t1);
    } else {
        MEMFreeToExpHeap(Memory::physicalMEM1Handle, t1);
    }
    unsigned char *t2 = updateFrameMem;
    if (MEMFindContainHeap(t2) == Memory::physicalMEM2Handle) {
        Memory::wiiMem1OverflowUsed -= MEMGetSizeForMBlockExpHeap(t2);
        MEMFreeToExpHeap(Memory::physicalMEM2Handle, t2);
    } else {
        MEMFreeToExpHeap(Memory::physicalMEM1Handle, t2);
    }
}

// 0x8028D4E8, size 0x4, line 289
void Memory::AllocModule::FirstUpdate(int a0) {
}

#ifdef NON_MATCHING
// 0x8028D4EC, size 0xB50, line 343. Compiles, but does not match the original code.
inline bool inlA88AE2_0(int t2, Memory::FixedAllocator *t3) { return (unsigned int)t2 >= (unsigned int)t3->bufferStart && (unsigned int)t2 < (unsigned int)t3->bufferEnd; }
inline bool inlA88AE2_1(int t2, Memory::FixedAllocator *t4) { return (unsigned int)t2 >= (unsigned int)t4->bufferStart && (unsigned int)t2 < (unsigned int)t4->bufferEnd; }
inline bool inlA88AE2_2(int t2, Memory::FixedAllocator *t5) { return (unsigned int)t2 >= (unsigned int)t5->bufferStart && (unsigned int)t2 < (unsigned int)t5->bufferEnd; }
inline bool inlA88AE2_3(int t2, Memory::FixedAllocator *t6) { return (unsigned int)t2 >= (unsigned int)t6->bufferStart && (unsigned int)t2 < (unsigned int)t6->bufferEnd; }
inline bool inlA88AE2_4(int t9, Memory::FixedAllocator *t10) { return (unsigned int)t9 >= (unsigned int)t10->bufferStart && (unsigned int)t9 < (unsigned int)t10->bufferEnd; }
inline bool inlA88AE2_5(int t9, Memory::FixedAllocator *t11) { return (unsigned int)t9 >= (unsigned int)t11->bufferStart && (unsigned int)t9 < (unsigned int)t11->bufferEnd; }
inline bool inlA88AE2_6(int t9, Memory::FixedAllocator *t12) { return (unsigned int)t9 >= (unsigned int)t12->bufferStart && (unsigned int)t9 < (unsigned int)t12->bufferEnd; }
inline bool inlA88AE2_7(int t9, Memory::FixedAllocator *t13) { return (unsigned int)t9 >= (unsigned int)t13->bufferStart && (unsigned int)t9 < (unsigned int)t13->bufferEnd; }
inline bool inlA88AE2_8(void *t8, Memory::FixedAllocator *t14) { return t8 >= t14->bufferStart && t8 < t14->bufferEnd; }
inline bool inlA88AE2_9(void *t8, Memory::FixedAllocator *t15) { return t8 >= t15->bufferStart && t8 < t15->bufferEnd; }
inline bool inlA88AE2_10(void *t8, Memory::FixedAllocator *t16) { return t8 >= t16->bufferStart && t8 < t16->bufferEnd; }
inline bool inlA88AE2_11(void *t8, Memory::FixedAllocator *t17) { return t8 >= t17->bufferStart && t8 < t17->bufferEnd; }
void Memory::DestroyThreadStack() {
    int t2;
    int t9;
    int t1;
    void *t8;
    Memory::FixedAllocator *t3;
    Memory::FixedAllocator *t4;
    Memory::FixedAllocator *t5;
    Memory::FixedAllocator *t6;
    int t7;
    Memory::FixedAllocator *t10;
    Memory::FixedAllocator *t11;
    Memory::FixedAllocator *t12;
    Memory::FixedAllocator *t13;
    Memory::FixedAllocator *t14;
    Memory::FixedAllocator *t15;
    Memory::FixedAllocator *t16;
    Memory::FixedAllocator *t17;
    int v8;
    int v16;
    int v17;
    int v25;
    t1 = *(int *)((char *)OSGetThreadSpecific(1) + threadLocal.userIndex * 4);
    t2 = *(int *)t1;
    if (t2) {
        if (t2 && t2) {
            if (cref<int>(0) == 1) {
                if (t2) {
                    OSLockMutex((int)&Memory::globalMallocAllocatorSecondary);
                    if (!Memory::globalMallocAllocatorSecondary.pool) {
                        Memory::FreePhysicalMemory1((void *)t2);
                    } else {
                        Memory::FreePhysicalMemory2((void *)t2);
                    }
                    OSUnlockMutex((int)&Memory::globalMallocAllocatorSecondary);
                }
            } else {
                t3 = Memory::globalHeapBlockAllocatorMain.falloc[0];
                v8 = 0;
                if (inlA88AE2_0(t2, t3)) {
                    if (t2) {
                        if (t3->beThreadSafe) {
                            OSLockMutex((int)t3);
                        }
                        *(FixedHeader **)t2 = t3->freeList;
                        t3->freeList = (FixedHeader *)t2;
                        if (t3->beThreadSafe) {
                            OSUnlockMutex((int)t3);
                        }
                    }
                    v8 = 1;
                } else {
                    t4 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                    if (inlA88AE2_1(t2, t4)) {
                        if (t2) {
                            if (t4->beThreadSafe) {
                                OSLockMutex((int)t4);
                            }
                            *(FixedHeader **)t2 = t4->freeList;
                            t4->freeList = (FixedHeader *)t2;
                            if (t4->beThreadSafe) {
                                OSUnlockMutex((int)t4);
                            }
                        }
                        v8 = 1;
                    } else {
                        t5 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                        if (inlA88AE2_2(t2, t5)) {
                            if (t2) {
                                if (t5->beThreadSafe) {
                                    OSLockMutex((int)t5);
                                }
                                *(FixedHeader **)t2 = t5->freeList;
                                t5->freeList = (FixedHeader *)t2;
                                if (t5->beThreadSafe) {
                                    OSUnlockMutex((int)t5);
                                }
                            }
                            v8 = 1;
                        } else {
                            t6 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                            if (inlA88AE2_3(t2, t6)) {
                                if (t2) {
                                    if (t6->beThreadSafe) {
                                        OSLockMutex((int)t6);
                                    }
                                    *(FixedHeader **)t2 = t6->freeList;
                                    t6->freeList = (FixedHeader *)t2;
                                    if (t6->beThreadSafe) {
                                        OSUnlockMutex((int)t6);
                                    }
                                }
                                v8 = 1;
                            }
                        }
                    }
                }
                if (!v8 && t2) {
                    OSLockMutex((int)&Memory::globalMallocAllocatorMain);
                    if (!Memory::globalMallocAllocatorMain.pool) {
                        Memory::FreePhysicalMemory1((void *)t2);
                    } else {
                        Memory::FreePhysicalMemory2((void *)t2);
                    }
                    OSUnlockMutex((int)&Memory::globalMallocAllocatorMain);
                }
            }
        }
        *(int *)t1 = 0;
    }
    t7 = threadLocal.userIndex;
    t8 = OSGetThreadSpecific(1);
    OSSetThreadSpecific(1, 0);
    t9 = *(int *)((char *)t8 + t7 * 4);
    if (t9 && t9) {
        if (cref<int>(0) == 1) {
            if (t9) {
                OSLockMutex((int)&Memory::globalMallocAllocatorSecondary);
                if (!Memory::globalMallocAllocatorSecondary.pool) {
                    Memory::FreePhysicalMemory1((void *)t9);
                } else {
                    Memory::FreePhysicalMemory2((void *)t9);
                }
                OSUnlockMutex((int)&Memory::globalMallocAllocatorSecondary);
            }
        } else {
            t10 = Memory::globalHeapBlockAllocatorMain.falloc[0];
            v16 = 0;
            if (inlA88AE2_4(t9, t10)) {
                if (t9) {
                    if (t10->beThreadSafe) {
                        OSLockMutex((int)t10);
                    }
                    *(FixedHeader **)t9 = t10->freeList;
                    t10->freeList = (FixedHeader *)t9;
                    if (t10->beThreadSafe) {
                        OSUnlockMutex((int)t10);
                    }
                }
                v16 = 1;
            } else {
                t11 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                if (inlA88AE2_5(t9, t11)) {
                    if (t9) {
                        if (t11->beThreadSafe) {
                            OSLockMutex((int)t11);
                        }
                        *(FixedHeader **)t9 = t11->freeList;
                        t11->freeList = (FixedHeader *)t9;
                        if (t11->beThreadSafe) {
                            OSUnlockMutex((int)t11);
                        }
                    }
                    v16 = 1;
                } else {
                    t12 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                    if (inlA88AE2_6(t9, t12)) {
                        if (t9) {
                            if (t12->beThreadSafe) {
                                OSLockMutex((int)t12);
                            }
                            *(FixedHeader **)t9 = t12->freeList;
                            t12->freeList = (FixedHeader *)t9;
                            if (t12->beThreadSafe) {
                                OSUnlockMutex((int)t12);
                            }
                        }
                        v16 = 1;
                    } else {
                        t13 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                        if (inlA88AE2_7(t9, t13)) {
                            if (t9) {
                                if (t13->beThreadSafe) {
                                    OSLockMutex((int)t13);
                                }
                                *(FixedHeader **)t9 = t13->freeList;
                                t13->freeList = (FixedHeader *)t9;
                                if (t13->beThreadSafe) {
                                    OSUnlockMutex((int)t13);
                                }
                            }
                            v16 = 1;
                        }
                    }
                }
            }
            if (!v16 && t9) {
                OSLockMutex((int)&Memory::globalMallocAllocatorMain);
                if (!Memory::globalMallocAllocatorMain.pool) {
                    Memory::FreePhysicalMemory1((void *)t9);
                } else {
                    Memory::FreePhysicalMemory2((void *)t9);
                }
                OSUnlockMutex((int)&Memory::globalMallocAllocatorMain);
            }
        }
    }
    *(int *)((char *)t8 + t7 * 4) = 0;
    for (v17 = 0; v17 < Memory::ThreadLocalStorageBase::table.userCount; v17++) {
        if (*(int *)((char *)t8 + v17 * 4)) {
            break;
        }
    }
    if (v17 == Memory::ThreadLocalStorageBase::table.userCount && t8 && t8) {
        if (cref<int>(0) == 1) {
            if (t8) {
                OSLockMutex((int)&Memory::globalMallocAllocatorSecondary);
                if (!Memory::globalMallocAllocatorSecondary.pool) {
                    Memory::FreePhysicalMemory1(t8);
                } else {
                    Memory::FreePhysicalMemory2(t8);
                }
                OSUnlockMutex((int)&Memory::globalMallocAllocatorSecondary);
            }
        } else {
            t14 = Memory::globalHeapBlockAllocatorMain.falloc[0];
            v25 = 0;
            if (inlA88AE2_8(t8, t14)) {
                if (t8) {
                    if (t14->beThreadSafe) {
                        OSLockMutex((int)t14);
                    }
                    *(FixedHeader **)t8 = t14->freeList;
                    t14->freeList = (FixedHeader *)t8;
                    if (t14->beThreadSafe) {
                        OSUnlockMutex((int)t14);
                    }
                }
                v25 = 1;
            } else {
                t15 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                if (inlA88AE2_9(t8, t15)) {
                    if (t8) {
                        if (t15->beThreadSafe) {
                            OSLockMutex((int)t15);
                        }
                        *(FixedHeader **)t8 = t15->freeList;
                        t15->freeList = (FixedHeader *)t8;
                        if (t15->beThreadSafe) {
                            OSUnlockMutex((int)t15);
                        }
                    }
                    v25 = 1;
                } else {
                    t16 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                    if (inlA88AE2_10(t8, t16)) {
                        if (t8) {
                            if (t16->beThreadSafe) {
                                OSLockMutex((int)t16);
                            }
                            *(FixedHeader **)t8 = t16->freeList;
                            t16->freeList = (FixedHeader *)t8;
                            if (t16->beThreadSafe) {
                                OSUnlockMutex((int)t16);
                            }
                        }
                        v25 = 1;
                    } else {
                        t17 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                        if (inlA88AE2_11(t8, t17)) {
                            if (t8) {
                                if (t17->beThreadSafe) {
                                    OSLockMutex((int)t17);
                                }
                                *(FixedHeader **)t8 = t17->freeList;
                                t17->freeList = (FixedHeader *)t8;
                                if (t17->beThreadSafe) {
                                    OSUnlockMutex((int)t17);
                                }
                            }
                            v25 = 1;
                        }
                    }
                }
            }
            if (!v25 && t8) {
                OSLockMutex((int)&Memory::globalMallocAllocatorMain);
                if (!Memory::globalMallocAllocatorMain.pool) {
                    Memory::FreePhysicalMemory1(t8);
                } else {
                    Memory::FreePhysicalMemory2(t8);
                }
                OSUnlockMutex((int)&Memory::globalMallocAllocatorMain);
            }
        }
    }
}
#endif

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
Memory::StaticStackAllocator *Memory::GetThreadStackAllocator() {
    int t1 = threadLocal.userIndex;
    return (Memory::StaticStackAllocator *)(*(int *)((char *)OSGetThreadSpecific(1) + t1 * 4) + 8);
}

// 0x8028F5A4, size 0x34C, line 718
Memory::ThreadLocalStorageTable::~ThreadLocalStorageTable() {
    if (this->created) {
        this->created = false;
    }
}

int gInHavokDeinit;
int gInExit;
char zz_bss_101c[4];
int havokAllocs[2][5];
int havokIndex;
int gInShaderCompile;
unsigned int gShaderThread;

// 0x8028FCB4, size 0x94, line 901
void *operator new(unsigned long size) {
    if (!Memory::IsHeapInitialized) {
        Memory::InitializePhysicalMemory();
    }
    if (gInHavokInit && size == 20) {
        return (void *)((char *)&havokAllocs + havokIndex++ * 20);
    }
    return Memory::AllocGlobalHeap(size, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)114, false);
}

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
void operator delete[](void *mem) {
    if (mem) {
        Memory::FreeGlobalHeap(mem, (Memory::GlobalHeapEnum)0);
    }
}
