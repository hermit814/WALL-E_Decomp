// Tasking.cpp: written by hand, 4 of 4 functions match the original (REV0).

namespace
{
TaskingModule taskingMod;
Util::PoolArray<System::JobProcessor *> jobProcessors;
}
static System::ModuleRegistrator taskingModReg(&taskingMod, "Tasking.cpp");

System::Module *System::taskingModule = &taskingMod;


// 0x802B57E8, size 0x10, line 49
RelativePriority *TaskingModule::GetPriority(int &count) const
{
    count = 0;

    return NULL;
}

// 0x802B57F8, size 0xC0, line 54
void TaskingModule::Startup(int stage)
{
    if (stage == 0)
    {
        const int maxProcessors = 4;
        jobProcessors.SetPool(NewArray<System::JobProcessor *>(Memory::GlobalHeap, eMemMgrTag_System, maxProcessors), maxProcessors);
    }
    else
    {

        for (int i = 0; i < jobProcessors.Size(); i++)
            jobProcessors[i]->Start();
    }
}

// 0x802B58B8, size 0x3E0, line 68
void TaskingModule::Shutdown(int)
{
    for (int i = 0; i < jobProcessors.Size(); i++)
        jobProcessors[i]->Stop();
    DeleteArray(Memory::GlobalHeap, jobProcessors.GetPool(), jobProcessors.GetPoolSize());
}

// 0x802B5C98, size 0x30C, line 89
System::JobProcessor::~JobProcessor()
{

}
