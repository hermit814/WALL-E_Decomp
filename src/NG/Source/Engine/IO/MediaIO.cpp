// MediaIO.cpp: written by hand, 4 of 4 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: MediaIO.cpp - the list of the handlers that read files in the background
#define MAX_MEDIA_HANDLERS 32


// 0x802801D0, size 0x10, line 26
IO::MediaMogul *IO::GetMediaMogul()
{

    return mediamod.mogul;
}

// 0x802801E0, size 0x44, line 47
RelativePriority *IO::MediaModule::GetPriority(int &count) const
{
    static RelativePriority priority[2] = {
        { PRIORITY_AFTER, Test::testSuiteModule, 1 },
        { PRIORITY_BEFORE, Test::testSuiteModule, 2 },
    };


    count = 2;

    return priority;
}

// 0x80280224, size 0x1D0, line 70
void IO::MediaModule::Startup(int stage)
{
    switch (stage)
    {
    case 0:
        mogul = new (Memory::GlobalHeap, eMemMgrTag_IO) MediaMogul;
        mogul->Init();
        break;
    case 1:
        mogul->InitHandlers();
        mogul->InitMediaConfig();
        break;
    }

}

// 0x802803F4, size 0x158, line 86
void IO::MediaModule::Shutdown(int stage)
{



    mogul->Done();


    Delete(Memory::GlobalHeap, mogul);
    mogul = NULL;

}

// inlined everywhere
void IO::MediaModule::RegisterHandler(enMediaTarget target, MediaHandler *handler)
{
    NGASSERT(handler);
    mediamod.mogul->AddHandler(target, handler);
}

// inlined everywhere
void IO::MediaMogul::AddHandler(enMediaTarget target, MediaHandler *handler)
{
    if (handler->tgtDevice != target)
        handler->tgtDevice = target;
    handlerArray.PushBack(handler);
}

// inlined everywhere
void IO::MediaMogul::Init()
{
    handlerArray.SetPool(NewArray<MediaHandler *>(Memory::GlobalHeap, eMemMgrTag_IO, MAX_MEDIA_HANDLERS), MAX_MEDIA_HANDLERS);
}

// inlined everywhere
void IO::MediaMogul::Done()
{
    int count = handlerArray.Size();
    for (int i = 0; i < count; ++i)
        handlerArray[i]->Done();
    DeleteArray(Memory::GlobalHeap, handlerArray.GetPool(), MAX_MEDIA_HANDLERS);
    handlerArray.SetPool(NULL, 0);
}

// inlined everywhere
void IO::MediaMogul::InitHandlers()
{
    int count = handlerArray.Size();
    for (int i = 0; i < count; ++i)
        handlerArray[i]->Init();
}

// inlined everywhere
void IO::MediaMogul::InitMediaConfig()
{
    mediaConfig = new (Memory::GlobalHeap, eMemMgrTag_IO) MediaConfig;
    mediaConfig->Init();
}

// inlined everywhere
IO::MediaHandler *IO::MediaMogul::FindHandler(enMediaTarget target)
{
    for (int i = 0; i < handlerArray.Size(); ++i)
    {
        MediaHandler *handler = handlerArray[i];
        if (handler->tgtDevice == target)
            return handler;
    }
    return NULL;
}

// inlined everywhere
void IO::MediaHandler::Init()
{
    ThreadCreate();
}

// inlined everywhere
void IO::MediaHandler::Done()
{
    ThreadDestroy();
}

// inlined everywhere
void IO::MediaHandler::ThreadCreate()
{
    thread.Create("MediaHandler", 0, 0, 0, -1, System::TP_NORMAL);
    CmdQueueCreate();
    thread.Start(CreateRunner());
}

// inlined everywhere
void IO::MediaHandler::ThreadDestroy()
{
    ThreadSendHalt();
    thread.WaitForStop();
    CmdQueueDestroy();
    thread.Destroy();
}

// inlined everywhere
void IO::MediaHandler::ThreadSendHalt()
{
    CmdQueue *queue = GetCmdQueue();
    NGASSERT(queue);
    MediaCmd *cmd = queue->CmdAcquire(MEDIA_SYSCMD_HALT_THREAD, NULL);
    cmd->haltInfo.DoItNicely();
    queue->CmdCommit(cmd);
}

// inlined everywhere
void IO::MediaHandler::CmdQueueCreate()
{
    int size = GetCmdQueueSize();
    NGASSERT(!cmdQueue);
    cmdQueue = new (Memory::GlobalHeap, eMemMgrTag_IO) CmdQueue;
    cmdQueue->Init(size);
}

// inlined everywhere
void IO::MediaHandler::CmdQueueDestroy()
{
    if (cmdQueue)
    {
        cmdQueue->Done();
        Delete(Memory::GlobalHeap, cmdQueue);
        cmdQueue = NULL;
    }
}
