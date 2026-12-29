// CoreTasking.cpp: written by hand, 11 of 11 functions match the original (REV0).

namespace
{
CoreTaskingModule mod;
}
static System::ModuleRegistrator coreTaskingModReg(&mod, "CoreTasking.cpp");

System::Module *System::coreTaskingModule = &mod;

System::CoreJobProcessor System::CoreJobProcessor::singleton;


// 0x802AD8A4, size 0x40, line 69
RelativePriority *CoreTaskingModule::GetPriority(int &count) const
{
    static RelativePriority priority = { PRIORITY_AFTER, System::taskingModule, 3 };



    count = 1;

    return &priority;
}

// 0x802AD8E4, size 0x4, line 78
void CoreTaskingModule::Startup(int)
{











}

// 0x802AD8E8, size 0x4, line 100
void CoreTaskingModule::Shutdown(int)
{











}

// 0x802AD8EC, size 0x4, line 119
void CoreTaskingModule::Update(int)
{











}

// 0x802AD8F0, size 0x60, line 363
void System::CoreJobProcessor::Slot::Run()
{



    while (owner->ProcessNextJob(slotIndex)) ;
    owner->SignalAddJob();
}

// 0x802AD950, size 0x30C, line 376
System::CoreJobProcessor::~CoreJobProcessor()
{

}

// 0x802ADF68, size 0x74, line 444
void System::CoreJobProcessor::Start()
{



    done = false;
    for (int i = 0; i < slots.Size(); i++)
        slots[i].Start();
}

// 0x802ADFDC, size 0xA8, line 454
void System::CoreJobProcessor::Stop()
{

    // tell the slots first, so that all of them stop together



    for (int i = 0; i < slots.Size(); i++)
        slots[i].SignalStop();


    done = true;
    addJobEvent.Signal();


    for (int i = 0; i < slots.Size(); i++)
        slots[i].thread.WaitForStop();
}

// 0x802AE084, size 0xE4, line 500
System::CoreQueueRef *System::CoreJobProcessor::NextQueue(int slotIndex)
{











    for (int priority = 0; priority < ARRAY_LENGTH(levels); priority++)
    {
        PriorityLevel *level = &levels[priority];
        if (!level->queues.Empty())
        {

            unsigned int index = level->nextQueueIndex;
            unsigned int endIndex = index + level->queues.Size();
            while (index < endIndex)
            {
                CoreQueueRef *qr = &level->queues[index % level->queues.Size()];


                if (qr->iter < 0)
                {
                    qr->iter++;
                    index++;
                    continue;
                }


                qr->iter--;
                bool ready = !qr->queue->queue.Empty() && !qr->barrier;
                if (qr->iter < 0 || !ready)
                {
                    qr->iter = qr->frequency;
                    index++;
                }
                if (ready)
                {
                    level->nextQueueIndex = index % level->queues.Size();
                    return qr;
                }
            }
        }
    }
    return NULL;
}

// 0x802AE168, size 0x12C, line 599
void System::CoreJobProcessor::SignalExeComplete(int slotIndex, System::CoreQueueRef *qr, System::CoreJob *job, unsigned int jobNumber)
{





    for (CoreJobPendingRef *it = qr->pendingJobs, *end = qr->pendingJobs + qr->pendingJobsSize; it != end; ++it)
    {
        if (it->job == job)
        {

            *it = *(end - 1);
            qr->pendingJobsSize--;

            break;
        }
    }


    unsigned int completeNumber = qr->jobNumber;
    for (CoreJobPendingRef *it = qr->pendingJobs, *end = qr->pendingJobs + qr->pendingJobsSize; it != end; ++it)

    {
        if (completeNumber > it->number - 1) completeNumber = it->number - 1;
    }
    qr->completeNumber = completeNumber;




    CoreJobCompleteFence *it = qr->completeFenceHead;
    while (it)
    {
        if (completeNumber < it->completeNumber)
            break;


        it->passed = true; it->event.Signal();
        it = it->next;
    }
    qr->completeFenceHead = it;
    if (!it)
        qr->completeFenceTail = NULL;
    else
        it->prev = NULL;











}

// 0x802AE294, size 0x1D8, line 681
bool System::CoreJobProcessor::ProcessNextJob(int slotIndex)
{
    static int waiters;
    jobAccessCS.Enter();
    CoreQueueRef *qr;
    while (true)
    {
        if (done)
        {
            jobAccessCS.Exit();
            return false;
        }
        qr = NextQueue(slotIndex);
        if (qr)
        {
            addJobEvent.Signal();
            break;
        }
        waiters++;
        jobAccessCS.Exit();
        addJobEvent.Wait();
        jobAccessCS.Enter();
        waiters--;
    }

    ++qr->jobNumber;


    int currentJobNumber = qr->jobNumber;

    CoreJob *job = qr->queue->Pop();
    if (job->type == JOB_TYPE_EXECUTABLE)
    {
        qr->pendingJobs[qr->pendingJobsSize].number = currentJobNumber; qr->pendingJobs[qr->pendingJobsSize].job = job; qr->pendingJobsSize++;
        jobAccessCS.Exit();
        job->processCB(this, qr, job);
        jobAccessCS.Enter();
        SignalExeComplete(slotIndex, qr, job, currentJobNumber);
    }
    else
    {
        job->processCB(this, qr, job);
    }

    jobAccessCS.Exit();

    return true;











}
