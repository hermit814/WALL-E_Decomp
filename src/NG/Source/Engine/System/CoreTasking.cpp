// 0x802AD8A4, size 0x40, line 69
// TODO: RelativePriority * @unnamed@WAD02_cpp@::CoreTaskingModule::GetPriority(int &) const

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
// TODO: void System::CoreJobProcessor::Slot::Run()

#ifdef NON_MATCHING
// 0x802AD950, size 0x30C, line 376. Compiles, but does not match the original code.
System::CoreJobProcessor::~CoreJobProcessor() {
}
#endif

// 0x802ADF68, size 0x74, line 444
// TODO: void System::CoreJobProcessor::Start()
//   locals: int i

// 0x802ADFDC, size 0xA8, line 454
// TODO: void System::CoreJobProcessor::Stop()
//   locals: int i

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
// TODO: void System::CoreJobProcessor::SignalExeComplete(int, System::CoreQueueRef *, System::CoreJob *, unsigned int)
//   locals: unsigned int completeNumber; CoreJobPendingRef *end; CoreJobPendingRef *it; CoreJobCompleteFence *it

// 0x802AE294, size 0x1D8, line 681
// TODO: bool System::CoreJobProcessor::ProcessNextJob(int)
//   locals: System::CoreQueueRef *qr; int currentJobNumber
