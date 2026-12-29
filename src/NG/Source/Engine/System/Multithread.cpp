// Multithread.cpp: written by hand, 13 of 14 functions match the original (REV0).
// Not matching yet:
//   System::CommChannel::Acquire

// 0x802B2158, size 0x70, line 143
void System::CommChannel::Init(int options)
{
    flagOptions = options;
    waitSendSize = 0;
    waitReceive = false;
    cs.Create();
    lessTraffic.Create();
    trafficSent.Create();
}

// 0x802B21C8, size 0x4, line 152
void System::CommChannel::Done()
{
    trafficSent.Destroy();
    lessTraffic.Destroy();
    cs.Destroy();
}

// 0x802B21CC, size 0x18, line 159
void System::CommChannel::SetPool(char *pool, int size)
{
    poolInfo.pool = pool;
    poolInfo.size = size;


    traffic.offset = 0;
    traffic.length = 0;
}

// 0x802B21E4, size 0x170, line 174 (does not match yet)
char *System::CommChannel::Acquire(int amountUser, int alignment)
{

    alignment = (alignment < 4) ? 4 : alignment;

    NGASSERT((alignment & (alignment - 1)) == 0);



    int amtNeedEstMax = (amountUser + (int)sizeof(BlockHeader) + alignment + 3) & ~3;


    NGASSERT(amtNeedEstMax <= poolInfo.size);










    cs.Enter();


    // look for a place in the ring buffer, wait for the receiver if there is none

    int idxSpaceAvail;

    for (;;)
    {


        idxSpaceAvail = traffic.offset + traffic.length;
        int amtSpaceAvail = traffic.offset;
        if (idxSpaceAvail >= poolInfo.size)
        {


            idxSpaceAvail -= poolInfo.size;
            amtSpaceAvail = poolInfo.size - traffic.length;
        }
        else
        {






            int amtPostSpace = poolInfo.size - idxSpaceAvail;




            if (amtNeedEstMax <= amtPostSpace)
            {

                amtSpaceAvail = amtPostSpace;
            }
            else
            {


                WriteDeadSpace(idxSpaceAvail, amtPostSpace);


                idxSpaceAvail = 0;



            }
        }








        if (amtSpaceAvail >= amtNeedEstMax)
            break;





        waitSendSize = amtNeedEstMax;
        cs.Exit();
        lessTraffic.Wait();
        cs.Enter();
        waitSendSize = -1;
    }



    BlockHeader *head = CreateEntry(idxSpaceAvail, amountUser, alignment);










    sizePending = head->sizeActual;



    char *userData =
        (char *)head + head->dataOffset;




    cs.Exit();

    return userData;
}

// line 305, expanded wherever it is used
void System::CommChannel::WriteDeadSpace(int index, int amount)
{
    BlockHeader *head = (BlockHeader *)&poolInfo.pool[index];
    if (amount < (int)sizeof(BlockHeader))
    {
        memset(head, 0x33, amount);
    }
    else
    {
        head->dataOffset = sizeof(BlockHeader);
        head->sizeSender = -1;
        head->sizeActual = amount;
    }
    traffic.length += amount;
}

// line 330, expanded wherever it is used
BlockHeader *System::CommChannel::CreateEntry(int index, int amountUser, int alignment)
{
    BlockHeader *head = (BlockHeader *)&poolInfo.pool[index];
    head->dataOffset = ((alignment + (int)head + (int)sizeof(BlockHeader) - 1) & ~(alignment - 1)) - (int)head;
    head->sizeSender = amountUser;
    head->sizeActual = (head->dataOffset + (amountUser + 3)) & ~3;
    return head;
}

// 0x802B2354, size 0x90, line 355
void System::CommChannel::Commit()
{


    if (sizePending < 1)
        return;


    cs.Enter();





    traffic.length += sizePending;
    sizePending = -1;


    if (waitReceive)
    {
        waitReceive = false;
        trafficSent.Signal();
    }


    cs.Exit();
}

// 0x802B23E4, size 0x154, line 394
char *System::CommChannel::Receive(int *amount, bool waitForMessage)
{

    *amount = 0;


    cs.Enter();



    BlockHeader *head;





    for (;;)
    {
        head = NULL;

        if (!waitForMessage && traffic.length < 1)
            break;



        if (traffic.length < 1)
        {

            waitReceive = true;
            cs.Exit();
            trafficSent.Wait();
            cs.Enter();
        }




        int distToEnd = poolInfo.size - traffic.offset;
        if (distToEnd <= (int)sizeof(BlockHeader))
        {

            traffic.length -= distToEnd;
            traffic.offset += distToEnd;
            if (traffic.offset >= poolInfo.size)
                traffic.offset -= poolInfo.size;
            continue;
        }


        char *msgStart = &poolInfo.pool[traffic.offset];
        head = (BlockHeader *)msgStart;


        if (head->sizeSender >= 0)
            break;

        traffic.length -= head->sizeActual;
        traffic.offset += head->sizeActual;
        if (traffic.offset >= poolInfo.size)
            traffic.offset -= poolInfo.size;
    }








    cs.Exit();






    if (head)
    {
        char *msgUser =
            (char *)head + head->dataOffset;
        *amount = head->sizeSender;
        return msgUser;
    }

    return NULL;
}

// 0x802B2538, size 0xAC, line 480
void System::CommChannel::Acknowledge()
{

    if (traffic.length < 1)
        return;




    cs.Enter();


    {




        BlockHeader *head = (BlockHeader *)&poolInfo.pool[traffic.offset];

        traffic.offset += head->sizeActual;
        traffic.length -= head->sizeActual;
        if (traffic.offset >= poolInfo.size)
        {

            traffic.offset -= poolInfo.size;
        }
    }





    if (waitSendSize > 0)
        lessTraffic.Signal();




    cs.Exit();
}

// 0x802B25E4, size 0x4, line 524
System::Thread::Thread()
{

}

// 0x802B25E8, size 0x30C, line 529
System::Thread::~Thread()
{

}

// 0x802B28F4, size 0xF8, line 534
void System::Thread::Create(const char *name, int stackSize, int extraStackSize, int threadIndex, int core, System::ThreadPriority priority)
{




    runee = NULL;
    this->name = (char *)name;
    this->extraStackSize = extraStackSize;



    stopEvent.Create();











    startStackSize = stackSize;




    if (stackSize == 0)
    {
        startStackSize = 0x8000;
    }



    stackBase = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_System, startStackSize);









    static const long priorityMap[MAX_TP] = { 31, 26, 21, 16, 11, 6, 0 };










    this->priority = priorityMap[priority];

    id = new (Memory::GlobalHeap, eMemMgrTag_System) OSThread;



    OSCreateThread(id, RunCallback, this, (char *)stackBase + startStackSize, startStackSize, this->priority, 1);






}

// 0x802B29EC, size 0x704, line 690
void System::Thread::Destroy()
{











    Delete(Memory::GlobalHeap, id);
    id = NULL;
    DeleteArray(Memory::GlobalHeap, (char *)stackBase, startStackSize);

    stopEvent.Destroy();

}

// 0x802B30F0, size 0xC, line 719
void System::Thread::Start(System::Thread::Runnable *runnable)
{






    NGASSERT(runee == NULL);

    runee = runnable;

    OSResumeThread(id);


}

// 0x802B30FC, size 0x5C, line 738
void System::Thread::WaitForStop()
{


    stopEvent.Wait();
}

// line 750, expanded wherever it is used
void System::Thread::RunningStart()
{
    Memory::CreateThreadStack(extraStackSize, 0);
    ModuleManager::ThreadStart();
}

// line 760, expanded wherever it is used
void System::Thread::RunningStop()
{
    ModuleManager::ThreadStop();
    Memory::DestroyThreadStack();
    runee = NULL;
    stopEvent.Signal();
}

// 0x802B3158, size 0xC40, line 789
void *System::Thread::RunCallback(void *context)
{
    Thread *thread = (Thread *)context;
    thread->RunningStart();
    thread->runee->Run();
    thread->RunningStop();
    return NULL;
}
