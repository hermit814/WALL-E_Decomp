// 0x802B2158, size 0x70, line 143
void System::CommChannel::Init(int a0) {
    this->flagOptions = a0;
    this->waitSendSize = 0;
    this->waitReceive = false;
    OSInitMutex((int)&this->cs);
    OSInitCond(&this->lessTraffic);
    OSInitMutex((int)&this->lessTraffic.mutex);
    this->lessTraffic.signalled = false;
    OSInitCond(&this->trafficSent);
    OSInitMutex((int)&this->trafficSent.mutex);
    this->trafficSent.signalled = false;
}

// 0x802B21C8, size 0x4, line 152
void System::CommChannel::Done() {
}

// 0x802B21CC, size 0x18, line 159
void System::CommChannel::SetPool(char *a0, int a1) {
    this->poolInfo.pool = a0;
    this->poolInfo.size = a1;
    this->traffic.offset = 0;
    this->traffic.length = 0;
}

// 0x802B21E4, size 0x170, line 174
// TODO: char * System::CommChannel::Acquire(int, int)
//   locals: int amtNeedEstMax; char *userData; int amtSpaceAvail; int idxSpaceAvail; int amtPostSpace

// 0x802B2354, size 0x90, line 355
void System::CommChannel::Commit() {
    if (this->sizePending >= 1) {
        OSLockMutex((int)&this->cs);
        this->traffic.length += this->sizePending;
        this->sizePending = -1;
        if (this->waitReceive) {
            this->waitReceive = false;
            OSLockMutex((int)&this->trafficSent.mutex);
            this->trafficSent.signalled = true;
            OSSignalCond(&this->trafficSent);
            OSUnlockMutex((int)&this->trafficSent.mutex);
        }
        OSUnlockMutex((int)&this->cs);
    }
}

#ifdef NON_MATCHING
// 0x802B23E4, size 0x154, line 394. Compiles, but does not match the original code.
char *System::CommChannel::Receive(int *amount, bool waitForMessage) {
    *amount = 0;
    ((Memory::MallocDebugWrapper *)&this->cs)->EnterCriticalSection();
    BlockHeader *head;
    while (true) {
        head = 0;
        if (!waitForMessage && this->traffic.length < 1) {
            break;
        }
        if (this->traffic.length < 1) {
            this->waitReceive = true;
            ((Memory::MallocDebugWrapper *)&this->cs)->LeaveCriticalSection();
            ((Memory::MallocDebugWrapper *)&this->trafficSent.mutex)->EnterCriticalSection();
            while (!this->trafficSent.signalled) {
                OSWaitCond(&this->trafficSent, &this->trafficSent.mutex);
            }
            this->trafficSent.signalled = false;
            ((Memory::MallocDebugWrapper *)&this->trafficSent.mutex)->LeaveCriticalSection();
            ((Memory::MallocDebugWrapper *)&this->cs)->EnterCriticalSection();
        }
        int t1 = this->traffic.offset;
        int distToEnd = this->poolInfo.size - t1;
        if (distToEnd <= 12) {
            this->traffic.length -= distToEnd;
            this->traffic.offset += distToEnd;
            if (this->traffic.offset >= this->poolInfo.size) {
                this->traffic.offset = this->traffic.offset - this->poolInfo.size;
                continue;
            }
            continue;
        }
        char *msgStart = this->poolInfo.pool;
        head = (BlockHeader *)&msgStart[t1];
        if (head->sizeSender >= 0) {
            break;
        }
        this->traffic.length -= head->sizeActual;
        int t2 = t1 + head->sizeActual;
        this->traffic.offset = t2;
        if (t2 < this->poolInfo.size) {
            continue;
        }
        this->traffic.offset = t2 - this->poolInfo.size;
    }
    ((Memory::MallocDebugWrapper *)&this->cs)->LeaveCriticalSection();
    int v1;
    if (v1) {
        int t3 = *(int *)v1;
        *amount = *(int *)((char *)v1 + 0x4);
        return (char *)(v1 + t3);
    }
    return 0;
}
#endif

// 0x802B2538, size 0xAC, line 480
void System::CommChannel::Acknowledge() {
    if (this->traffic.length >= 1) {
        OSLockMutex((int)&this->cs);
        BlockHeader *head = (BlockHeader *)&this->poolInfo.pool[this->traffic.offset];
        this->traffic.offset += head->sizeActual;
        this->traffic.length -= head->sizeActual;
        if (this->traffic.offset >= this->poolInfo.size) {
            this->traffic.offset = this->traffic.offset - this->poolInfo.size;
        }
        if (this->waitSendSize > 0) {
            OSLockMutex((int)&this->lessTraffic.mutex);
            this->lessTraffic.signalled = true;
            OSSignalCond(&this->lessTraffic);
            OSUnlockMutex((int)&this->lessTraffic.mutex);
        }
        OSUnlockMutex((int)&this->cs);
    }
}

// 0x802B25E4, size 0x4, line 524
System::Thread::Thread() {
}

// 0x802B25E8, size 0x30C, line 529
System::Thread::~Thread() {
}

// 0x802B28F4, size 0xF8, line 534
void System::Thread::Create(const char *a0, int stackSize, int a2, int a3, int a4, System::ThreadPriority priority) {
    static const long priorityMap[7] = { 31, 26, 21, 16, 11, 6 };
    this->runee = 0;
    this->name = (char *)a0;
    this->extraStackSize = a2;
    OSInitCond(&this->stopEvent);
    OSInitMutex((int)&this->stopEvent.mutex);
    this->stopEvent.signalled = false;
    this->startStackSize = stackSize;
    if (!stackSize) {
        this->startStackSize = 32768;
    }
    unsigned int t1 = this->startStackSize;
    this->stackBase = Memory::AllocGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 16, (eMemMgrTag)107, false);
    this->priority = priorityMap[priority];
    void *t2 = Memory::AllocGlobalHeap(792, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)107, false);
    this->id = (OSThread *)t2;
    OSCreateThread(t2, (void *)System::Thread::RunCallback, this, (void *)((char *)this->stackBase + this->startStackSize), this->startStackSize, this->priority, 1);
}

#ifdef NON_MATCHING
// 0x802B29EC, size 0x704, line 690. Compiles, but does not match the original code.
void System::Thread::Destroy() {
    OSThread *t1 = this->id;
    Memory::FreeGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    int v6 = 0;
    this->id = (OSThread *)v6;
    void *t2 = this->stackBase;
    if (t2) {
        if (cref<int>(0) == 1) {
            Memory::globalMallocAllocatorSecondary.Free(t2);
        } else {
            Memory::FixedAllocator *t3 = Memory::globalHeapBlockAllocatorMain.falloc[0];
            if (t2 >= t3->bufferStart && t2 < t3->bufferEnd) {
                v6 = 1;
            }
            int v7;
            if (v6) {
                t3->Free(t2);
                v7 = 1;
            } else {
                bool t4 = Memory::globalHeapBlockAllocatorMain.falloc[1]->Owns(t2);
                Memory::FixedAllocator *t5 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                if (t4) {
                    t5->Free(t2);
                    v7 = 1;
                } else {
                    bool t6 = Memory::globalHeapBlockAllocatorMain.falloc[2]->Owns(t2);
                    Memory::FixedAllocator *t7 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                    if (t6) {
                        t7->Free(t2);
                        v7 = 1;
                    } else {
                        bool t8 = Memory::globalHeapBlockAllocatorMain.falloc[3]->Owns(t2);
                        Memory::FixedAllocator *t9 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                        if (t8) {
                            t9->Free(t2);
                            v7 = 1;
                        } else {
                            v7 = 0;
                        }
                    }
                }
            }
            if (!v7 && t2) {
                Memory::globalMallocAllocatorMain.EnterCriticalSection();
                if (!Memory::globalMallocAllocatorMain.pool) {
                    Memory::FreePhysicalMemory1(t2);
                } else {
                    Memory::FreePhysicalMemory2(t2);
                }
                Memory::globalMallocAllocatorMain.LeaveCriticalSection();
            }
        }
    }
}
#endif

// 0x802B30F0, size 0xC, line 719
void System::Thread::Start(System::Thread::Runnable *a0) {
    this->runee = a0;
    OSResumeThread(this->id);
}

// 0x802B30FC, size 0x5C, line 738
void System::Thread::WaitForStop() {
    OSLockMutex((int)&this->stopEvent.mutex);
    while (!this->stopEvent.signalled) {
        OSWaitCond(&this->stopEvent, &this->stopEvent.mutex);
    }
    this->stopEvent.signalled = false;
    OSUnlockMutex((int)&this->stopEvent.mutex);
}

#ifdef NON_MATCHING
// 0x802B3158, size 0xC40, line 789. Compiles, but does not match the original code.
void *System::Thread::RunCallback(void *context) {
    int t1 = ((System::Thread *)context)->extraStackSize;
    int t2 = threadLocal.userIndex;
    void *t3 = OSGetThreadSpecific(1);
    void *v3 = t3;
    if (!t3) {
        int t4 = Memory::ThreadLocalStorageBase::table.userCount << 2;
        void *t5 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)84, t4);
        v3 = t5;
        memset(t5, 0, Memory::ThreadLocalStorageBase::table.userCount << 2);
        OSSetThreadSpecific(1, v3);
    }
    void *t6 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)84, 20);
    memset(t6, 0, 20);
    *(int *)((char *)v3 + t2 * 4) = (int)t6;
    int t7 = threadLocal.userIndex;
    int t8 = *(int *)((char *)OSGetThreadSpecific(1) + t7 * 4);
    if (!t1) {
        *(int *)t8 = 0;
    } else {
        int t9 = (t1 + 15) & 0xfffffff0;
        int t10 = t9 + 16;
        void *t11 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)84, t10);
        *(void **)t8 = t11;
        *(int *)((char *)t8 + 0x4) = t9 + 16;
        *(int *)((char *)t8 + 0x8) = (unsigned int)((char *)t11 + 0xf) & 0xfffffff0;
        *(int *)((char *)t8 + 0xc) = (unsigned int)((char *)t11 + 0xf) & 0xfffffff0;
        *(int *)((char *)t8 + 0x10) = ((unsigned int)((char *)t11 + 0xf) & 0xfffffff0) + t9;
    }
    System::ModuleManager::DispatchEvent((System::Module::EventType)11, &System::Module::ThreadStart);
    ((System::Thread *)context)->runee->Run();
    System::ModuleManager::DispatchEvent((System::Module::EventType)12, &System::Module::ThreadStop);
    int t12 = threadLocal.userIndex;
    int t13 = *(int *)((char *)OSGetThreadSpecific(1) + t12 * 4);
    int t14 = *(int *)t13;
    if (t14) {
        Memory::FreeGlobalHeap((void *)t14, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
        *(int *)t13 = 0;
    }
    int t15 = threadLocal.userIndex;
    void *t16 = OSGetThreadSpecific(1);
    OSSetThreadSpecific(1, 0);
    int t17 = *(int *)((char *)t16 + t15 * 4);
    Memory::FreeGlobalHeap((void *)t17, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    *(int *)((char *)t16 + t15 * 4) = 0;
    int v14;
    for (v14 = 0; v14 < Memory::ThreadLocalStorageBase::table.userCount; v14++) {
        if (*(int *)((char *)t16 + v14 * 4)) {
            break;
        }
    }
    if (v14 == Memory::ThreadLocalStorageBase::table.userCount && t16) {
        if (cref<int>(0) == 1) {
            Memory::globalMallocAllocatorSecondary.Free(t16);
        } else {
            bool t18 = Memory::globalHeapBlockAllocatorMain.falloc[0]->Owns(t16);
            Memory::FixedAllocator *t19 = Memory::globalHeapBlockAllocatorMain.falloc[0];
            int v16;
            if (t18) {
                t19->Free(t16);
                v16 = 1;
            } else {
                bool t20 = Memory::globalHeapBlockAllocatorMain.falloc[1]->Owns(t16);
                Memory::FixedAllocator *t21 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                if (t20) {
                    t21->Free(t16);
                    v16 = 1;
                } else {
                    bool t22 = Memory::globalHeapBlockAllocatorMain.falloc[2]->Owns(t16);
                    Memory::FixedAllocator *t23 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                    if (t22) {
                        t23->Free(t16);
                        v16 = 1;
                    } else {
                        bool t24 = Memory::globalHeapBlockAllocatorMain.falloc[3]->Owns(t16);
                        Memory::FixedAllocator *t25 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                        if (t24) {
                            t25->Free(t16);
                            v16 = 1;
                        } else {
                            v16 = 0;
                        }
                    }
                }
            }
            if (!v16 && t16) {
                Memory::globalMallocAllocatorMain.EnterCriticalSection();
                if (!Memory::globalMallocAllocatorMain.pool) {
                    Memory::FreePhysicalMemory1(t16);
                } else {
                    Memory::FreePhysicalMemory2(t16);
                }
                Memory::globalMallocAllocatorMain.LeaveCriticalSection();
            }
        }
    }
    ((System::Thread *)context)->runee = 0;
    ((Memory::MallocDebugWrapper *)((char *)context + 0x20))->EnterCriticalSection();
    ((System::Thread *)context)->stopEvent.signalled = true;
    OSSignalCond((void *)((char *)context + 0x18));
    ((Memory::MallocDebugWrapper *)((char *)context + 0x20))->LeaveCriticalSection();
    return 0;
}
#endif
