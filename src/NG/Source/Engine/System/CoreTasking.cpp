
// 0x802AD8A4, size 0x40, line 69
namespace {
RelativePriority *CoreTaskingModule::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)1, System::taskingModule, 3 } };
    a0 = 1;
    return priority;
}
}

char zz_bss_2d21;
char zz_bss_2d22;
char zz_bss_2d23;
char zz_bss_2d24[212];
System::Game *System::Game::singleton;
bool System::gSysForceExit;
bool System::gSoundReadyToExit;
char zz_bss_2dfe;
char zz_bss_2dff;
char zz_bss_2e00[8];
namespace  { System::GameWindowModule realGameWindowModule; }
char zz_bss_2ea0[8];
namespace  { unk::PoolArray modules; }
char zz_bss_2eb4[4];
namespace  { EventBinding eventBindings[60]; }
System::ModuleRegistrator *System::ModuleRegistrator::head;
int System::ModuleRegistrator::size;
bool System::ModuleRegistrator::commit;
char zz_bss_3641;
char zz_bss_3642;
char zz_bss_3643;
char zz_bss_3644[52];
namespace OSWii { volatile bool shutdown; }
namespace OSWii { volatile bool restartOnShutdown; }
namespace OSWii { volatile bool wiiMenuOnShutdown; }
char zz_bss_367b;
namespace OSWii { bool (*shutdownCallback)(); }
namespace OSWii { void (*pauseSoundCB)(); }
namespace OSWii { void (*unpauseSoundCB)(); }
namespace OSWii { unsigned short masterVolume; }
char zz_bss_368a;
char zz_bss_368b;
char zz_bss_368c[4];
HomeMenu::HomeMenuModule hmMod;
char zz_bss_3728[8];
namespace HomeMenu { HBMDataInfo hbmInfo; }
namespace HomeMenu { HBMControllerData conData; }
namespace HomeMenu { int homeBtnSwitch; }
namespace HomeMenu { bool isHomeMenuActive; }
char zz_bss_37b5;
char zz_bss_37b6;
char zz_bss_37b7;
namespace HomeMenu { void (*hbmDisabledCB)(); }
namespace HomeMenu { unsigned char *sound_buf; }
namespace HomeMenu { unsigned char *sound_data; }
char zz_bss_37c4[4];
namespace HomeMenu { long wpad_result[4]; }
namespace HomeMenu { unsigned long pad_type[4]; }
namespace HomeMenu { long kpad_read[4]; }
namespace HomeMenu { Vec2 pos[4]; }
namespace HomeMenu { KPADStatus sKpads[4][16]; }
namespace HomeMenu { _GXRenderModeObj *renderMode; }
namespace HomeMenu { _GXCullMode oldCullMode; }
namespace HomeMenu { Memory::StaticStackAllocator homeMenuAllocator; }
char zz_bss_592c[4];
namespace HomeMenu { unk::FileHandleData hbmFileInfo; }
namespace  { StartupConfig startupConfig; }
StartupConfig *System::config;
namespace  { TaskingModule taskingMod; }
namespace  { unk::PoolArray jobProcessors; }
char zz_bss_5a5c[12];
namespace  { TimeModule timemod; }
char zz_bss_5b00[32];
Test::TestSuite testSuite;
char zz_bss_5bd4[12];
namespace  { UI::FontAssetSchema fontAssetSchemaInternal; }
char zz_bss_5bf8[8];
namespace  { UI::FontSchema fontSchemaInternal; }
char zz_bss_5c18[20];
namespace  { FontModule fontMod; }
char zz_bss_5ce8[8];
namespace StringsAssetBlobNS { World::StringsAssetSchema stringsAssetSchema; }
char zz_bss_5d08[8];
bool World::StringsAssetBlobEntity::initialized;
char zz_bss_5d11;
char zz_bss_5d12;
char zz_bss_5d13;
World::StringsAssetBlobEntity *World::StringsAssetBlobEntity::strings;
namespace  { UtilModule utilmod; }
char zz_bss_5db0[8];
namespace  { CinematicModule cinmod; }
char zz_bss_5e50[8];
namespace  { unk::PoolArray elements; }
char zz_bss_5e64[4];
namespace  { EntityModule entmod; }

// 0x802AD8E4, size 0x4, line 78
namespace {
void CoreTaskingModule::Startup(int a0) {
}
}

// 0x802AD8E8, size 0x4, line 100
namespace {
void CoreTaskingModule::Shutdown(int a0) {
}
}

// 0x802AD8EC, size 0x4, line 119
namespace {
void CoreTaskingModule::Update(int a0) {
}
}

// 0x802AD8F0, size 0x60, line 363
void System::CoreJobProcessor::Slot::Run() {
    System::CoreJobProcessor *t3;
    System::CoreJobProcessor *t1;
    int t2;
    do {
        t1 = this->owner;
        t2 = this->slotIndex;
    } while (t1->ProcessNextJob(t2));
    t3 = this->owner;
    OSLockMutex((int)&t3->addJobEvent.mutex);
    t3->addJobEvent.signalled = true;
    OSSignalCond(&t3->addJobEvent);
    OSUnlockMutex((int)&t3->addJobEvent.mutex);
}

// 0x802AD950, size 0x30C, line 376
System::CoreJobProcessor::~CoreJobProcessor() {
}

// 0x802ADF68, size 0x74, line 444
void System::CoreJobProcessor::Start() {
    this->done = false;
    int i = 0;
    for (; i < this->slots.size; i++) {
        Graphics::View **t1 = this->slots.pool;
        *(int *)((char *)t1 + i * 76 + 0x1c) = (int)((char *)t1 + i * 76);
        OSResumeThread((void *)*(int *)((char *)t1 + i * 76 + 0x18));
    }
}

#ifdef NON_MATCHING
// 0x802ADFDC, size 0xA8, line 454. Compiles, but does not match the original code.
static inline void Stop_l1(System::CoreJobProcessor *self, int i) {
    for (; i < self->slots.size; i++) {
        Graphics::View **t1 = self->slots.pool;
        ((Memory::MallocDebugWrapper *)(((char *)t1 + i * 76) + 44))->EnterCriticalSection();
        while (!*(unsigned char *)((char *)t1 + i * 76 + 0x44)) {
            OSWaitCond((void *)(((char *)t1 + i * 76) + 36), (void *)(((char *)t1 + i * 76) + 44));
        }
        *(unsigned char *)((char *)t1 + i * 76 + 0x44) = 0;
        ((Memory::MallocDebugWrapper *)(((char *)t1 + i * 76) + 44))->LeaveCriticalSection();
    }
}
void System::CoreJobProcessor::Stop() {
    this->done = true;
    ((Memory::MallocDebugWrapper *)&this->addJobEvent.mutex)->EnterCriticalSection();
    this->addJobEvent.signalled = true;
    OSSignalCond(&this->addJobEvent);
    ((Memory::MallocDebugWrapper *)&this->addJobEvent.mutex)->LeaveCriticalSection();
    int i = 0;
    Stop_l1(this, i);
}
#endif

#ifdef NON_MATCHING
// 0x802AE084, size 0xE4, line 500. Compiles, but does not match the original code.
System::CoreQueueRef *System::CoreJobProcessor::NextQueue(int a0) {
    unsigned int t5;
    Graphics::View **t4;
    int t6;
    int v2;
    PriorityLevel *v1;
    int t2;
    unsigned int index;
    unsigned int v4;
    unsigned int v3;
    int t3;
    v1 = this->levels;
    for (int i1 = 0; i1 < 4; i1++) {
        if (v1->queues.size) {
            t2 = v1->nextQueueIndex;
            t3 = t2 + v1->queues.size;
            index = t2;
            while (index < t3) {
                t4 = v1->queues.pool;
                t5 = index - index / v1->queues.size * v1->queues.size;
                t6 = *(int *)((char *)t4 + t5 * 40 + 0x8);
                if (t6 < 0) {
                    *(int *)((char *)t4 + t5 * 40 + 0x8) = t6 + 1;
                    v4 = index + 1;
                } else {
                    *(int *)((char *)t4 + t5 * 40 + 0x8) = t6 - 1;
                    v2 = 0;
                    if (!(*(int *)((char *)*(int *)((char *)t4 + t5 * 40) + 0x8) == 0) && !*(int *)((char *)t4 + t5 * 40 + 0x1c)) {
                        v2 = 1;
                    }
                    if (*(int *)((char *)t4 + t5 * 40 + 0x8) >= 0 && v2) {
                        v3 = index;
                    } else {
                        *(int *)((char *)t4 + t5 * 40 + 0x8) = *(int *)((char *)t4 + t5 * 40 + 0x4);
                        v3 = index + 1;
                    }
                    if (v2) {
                        v1->nextQueueIndex = v3 - v3 / v1->queues.size * v1->queues.size;
                        return (System::CoreQueueRef *)((char *)t4 + t5 * 40);
                    }
                    v4 = v3;
                }
                index = v4;
            }
        }
        v1 = (PriorityLevel *)((char *)v1 + 0x10);
    }
    return 0;
}
#endif

// 0x802AE168, size 0x12C, line 599
void System::CoreJobProcessor::SignalExeComplete(int a0, System::CoreQueueRef *qr, System::CoreJob *a2, unsigned int a3) {
    CoreJobPendingRef *it = qr->pendingJobs;
    CoreJobPendingRef *end = &it[qr->pendingJobsSize];
    for (; it != end; it = (CoreJobPendingRef *)((char *)it + 0x8)) {
        if (it->job == a2) {
            it->number = *(int *)((char *)end - 0x8);
            it->job = (System::CoreJob *)*(int *)((char *)end - 0x4);
            qr->pendingJobsSize--;
            break;
        }
    }
    unsigned int completeNumber = qr->jobNumber;
    CoreJobPendingRef *it_2 = qr->pendingJobs;
    CoreJobPendingRef *end_2 = &it_2[qr->pendingJobsSize];
    for (; it_2 != end_2; it_2 = (CoreJobPendingRef *)((char *)it_2 + 0x8)) {
        if (completeNumber > it_2->number - 1) {
            completeNumber = it_2->number - 1;
        }
    }
    qr->completeNumber = completeNumber;
    CoreJobCompleteFence *it_3 = qr->completeFenceHead;
    while (it_3) {
        if (completeNumber >= it_3->completeNumber) {
            it_3->passed = true;
            ((Memory::MallocDebugWrapper *)&it_3->event.mutex)->EnterCriticalSection();
            it_3->event.signalled = true;
            OSSignalCond(&it_3->event);
            ((Memory::MallocDebugWrapper *)&it_3->event.mutex)->LeaveCriticalSection();
            it_3 = it_3->next;
        } else {
            break;
        }
    }
    qr->completeFenceHead = it_3;
    if (!it_3) {
        qr->completeFenceTail = 0;
        return;
    }
    it_3->prev = 0;
}

#ifdef NON_MATCHING
// 0x802AE294, size 0x1D8, line 681. Compiles, but does not match the original code.
bool System::CoreJobProcessor::ProcessNextJob(int slotIndex) {
    static int waiters;
    ((Memory::MallocDebugWrapper *)&this->jobAccessCS)->EnterCriticalSection();
    System::CoreQueueRef *qr;
    while (true) {
        if (this->done) {
            ((Memory::MallocDebugWrapper *)&this->jobAccessCS)->LeaveCriticalSection();
            return false;
        }
        System::CoreQueueRef *t1 = this->NextQueue(slotIndex);
        qr = t1;
        if (t1) {
            ((Memory::MallocDebugWrapper *)&this->addJobEvent.mutex)->EnterCriticalSection();
            this->addJobEvent.signalled = true;
            OSSignalCond(&this->addJobEvent);
            ((Memory::MallocDebugWrapper *)&this->addJobEvent.mutex)->LeaveCriticalSection();
            break;
        }
        waiters++;
        ((Memory::MallocDebugWrapper *)&this->jobAccessCS)->LeaveCriticalSection();
        ((Memory::MallocDebugWrapper *)&this->addJobEvent.mutex)->EnterCriticalSection();
        while (!this->addJobEvent.signalled) {
            OSWaitCond(&this->addJobEvent, &this->addJobEvent.mutex);
        }
        this->addJobEvent.signalled = false;
        ((Memory::MallocDebugWrapper *)&this->addJobEvent.mutex)->LeaveCriticalSection();
        ((Memory::MallocDebugWrapper *)&this->jobAccessCS)->EnterCriticalSection();
        waiters--;
    }
    int v1;
    (*(int *)((char *)v1 + 0xc))++;
    int currentJobNumber = *(int *)((char *)v1 + 0xc);
    int t2 = *(int *)v1;
    int t3 = *(const int *)((char *)t2 + 0x4);
    int t4 = *(int *)((char *)*(int *)((char *)t2 + 0x10) + t3 * 4);
    (*(int *)((char *)t2 + 0x8))--;
    *(int *)((char *)t2 + 0x4) = (*(int *)((char *)t2 + 0x4) + 1) & *(int *)((char *)t2 + 0xc);
    if (!*(int *)((char *)t4 + 0x4)) {
        *(int *)((char *)*(int *)((char *)v1 + 0x14) + *(int *)((char *)v1 + 0x18) * 8) = currentJobNumber;
        *(int *)((char *)(*(int *)((char *)v1 + 0x14) + (*(int *)((char *)v1 + 0x18) << 3)) + 0x4) = t4;
        (*(int *)((char *)v1 + 0x18))++;
        ((Memory::MallocDebugWrapper *)&this->jobAccessCS)->LeaveCriticalSection();
        ((void (*)(System::CoreJobProcessor *, int, int))*(int *)t4)(this, v1, t4);
        ((Memory::MallocDebugWrapper *)&this->jobAccessCS)->EnterCriticalSection();
        this->SignalExeComplete(slotIndex, (System::CoreQueueRef *)v1, (System::CoreJob *)t4, currentJobNumber);
    } else {
        ((void (*)(System::CoreJobProcessor *, int, int))*(int *)t4)(this, v1, t4);
    }
    ((Memory::MallocDebugWrapper *)&this->jobAccessCS)->LeaveCriticalSection();
    return true;
}
#endif
