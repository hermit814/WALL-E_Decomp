// 0x802B57E8, size 0x10, line 49
namespace {
RelativePriority *TaskingModule::GetPriority(int &a0) const {
    a0 = 0;
    return 0;
}
}

// 0x802B57F8, size 0xC0, line 54
namespace {
void TaskingModule::Startup(int a0) {
    if (!a0) {
        void *t1 = Memory::AllocGlobalHeap(16, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 16, (eMemMgrTag)107, false);
        jobProcessors.size = 0;
        jobProcessors.pool = (System::JobProcessor **)t1;
        jobProcessors.poolSize = 4;
    } else {
        int i;
        for (i = 0; i < jobProcessors.size; i++) {
            ((VObj_0_1_663C *)jobProcessors.pool[i])->f1();
        }
    }
}
}

// 0x802B58B8, size 0x3E0, line 68
// TODO: void @unnamed@WAD02_cpp@::TaskingModule::Shutdown(int)
//   locals: int i

// 0x802B5C98, size 0x30C, line 89
// System::JobProcessor::~JobProcessor(): defined inline in a header, emitted at the end of WAD02.cpp
