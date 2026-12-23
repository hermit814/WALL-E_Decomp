// 0x802801D0, size 0x10, line 26
IO::MediaMogul *IO::GetMediaMogul() {
    return mediamod.mogul;
}

// 0x802801E0, size 0x44, line 47
RelativePriority *IO::MediaModule::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, Test::testSuiteModule, 1 }, { (PriorityOrder)0, Test::testSuiteModule, 2 } };
    a0 = 2;
    return priority;
}

#ifdef NON_MATCHING
// 0x80280224, size 0x1D0, line 70. Compiles, but does not match the original code.
static inline void Startup_l1(IO::MediaModule *self) {
    IO::MediaMogul *t3 = self->mogul;
    int t4 = t3->handlerArray.size;
    int v1;
    for (v1 = 0; v1 < t4; v1++) {
        Graphics::View *t5 = t3->handlerArray.pool[v1];
        ((System::Thread *)&t5->attached)->Create("MediaHandler", 0, 0, 0, -1, (System::ThreadPriority)3);
        int t6 = ((VObj_48_5_005A *)t5)->f5();
        void *t7 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)85, false);
        t5->type = (unsigned int)t7;
        void *t8 = Memory::AllocGlobalHeap(128, (Memory::GlobalHeapEnum)0, (eMemMgrTag)85, false);
        *(void **)t7 = t8;
        ((System::CommChannel *)t8)->Init(1);
        ((System::CommChannel *)*(int *)t7)->SetPool((char *)Memory::AllocGlobalHeap(t6, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)85, false), t6);
        ((System::Thread *)&t5->attached)->Start((System::Thread::Runnable *)((VObj_48_3_005A *)t5)->f3());
    }
}
void IO::MediaModule::Startup(int a0) {
    switch (a0) {
    case 0: {
        void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)85, false);
        this->mogul = (IO::MediaMogul *)t1;
        void *t2 = Memory::AllocGlobalHeap(128, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)85, false);
        *(int *)t1 = 0;
        *(void **)((char *)t1 + 0x4) = t2;
        *(int *)((char *)t1 + 0x8) = 32;
    }
    case 1: {
        Startup_l1(this);
        IO::MediaMogul *t9 = this->mogul;
        void *t10 = Memory::AllocGlobalHeap(12, (Memory::GlobalHeapEnum)0, (eMemMgrTag)85, false);
        t9->mediaConfig = (MediaConfig *)t10;
        void *t11 = Memory::AllocGlobalHeap(8320, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)85, false);
        *(int *)t10 = 0;
        *(void **)((char *)t10 + 0x4) = t11;
        *(int *)((char *)t10 + 0x8) = 32;
    }
    default:
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802803F4, size 0x158, line 86. Compiles, but does not match the original code.
void IO::MediaModule::Shutdown(int a0) {
    IO::MediaMogul *t1 = this->mogul;
    int t2 = t1->handlerArray.size;
    int v1;
    for (v1 = 0; v1 < t2; v1++) {
        Graphics::View *t3 = t1->handlerArray.pool[v1];
        unsigned int t4 = t3->type;
        int t5 = *(int *)t4;
        char *t6 = ((System::CommChannel *)t5)->Acquire(272, -1);
        *(int *)t6 = 257;
        *(int *)((char *)t6 + 0x4) = 0;
        *(int *)((char *)t6 + 0x8) = 0;
        if (0) {
            int t7 = *(int *)12;
            OSLockMutex(t7 + 52);
            *(int *)((char *)t7 + 0x8) = 1;
            OSUnlockMutex(t7 + 52);
        }
        ((System::CommChannel *)*(int *)t4)->Commit();
        ((System::Thread *)&t3->attached)->WaitForStop();
        unsigned int t8 = t3->type;
        if ((int)t8) {
            ((System::CommChannel *)*(int *)t8)->Done();
            if (*(int *)t8) {
                Memory::FreeGlobalHeap((void *)*(int *)t8, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
            }
            *(int *)t8 = 0;
            if ((int)t3->type) {
                Memory::FreeGlobalHeap((void *)t3->type, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
            }
            t3->type = 0;
        }
        ((System::Thread *)&t3->attached)->Destroy();
    }
    DeleteArray((Memory::GlobalHeapEnum)0, t1->handlerArray.pool, 1);
    t1->handlerArray.size = 0;
    t1->handlerArray.pool = 0;
    t1->handlerArray.poolSize = 0;
    DeleteArray((Memory::GlobalHeapEnum)0, this->mogul, 1);
    this->mogul = 0;
}
#endif
