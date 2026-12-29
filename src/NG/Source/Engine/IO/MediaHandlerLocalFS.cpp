// MediaHandlerLocalFS.cpp: written by hand, 13 of 13 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: MediaHandlerLocalFS.cpp - the thread that reads files of the disc in the background
#define OS_BUS_CLOCK (*(unsigned long *)0x800000F8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
#define OSMillisecondsToTicks(msec) ((msec) * (OS_TIMER_CLOCK / 1000))
#define INVALID_HANDLE NULL
#define DVDSeekAsync(fileInfo, offset, callback) DVDSeekAsyncPrio((fileInfo), (offset), (callback), 2)
#define DVDReadAsync(fileInfo, addr, length, offset, callback) DVDReadAsyncPrio((fileInfo), (addr), (length), (offset), (callback), 2)


namespace
{
struct FileHandleData : public DVDFileInfo // size 0x48
{
    int curPos;
    int lastResult;
    bool done;
    FileHandleData()
    {
        curPos = 0;
        lastResult = 0;
        done = false;
    }
    int WaitForCallback()
    {
        while (!done)
        {
            OSWii::WaitForGoodDVDState(this, true);
            OSSleepTicks(OSMillisecondsToTicks((long long)100));
        }
        done = false;
        return lastResult;
    }
    static void DvdCallback(long result, DVDFileInfo *fileInfo);
};
}

// 0x8027EF3C, size 0x10, line 49
void FileHandleData::DvdCallback(long result, DVDFileInfo *fileInfo)
{
    FileHandleData *fhd = (FileHandleData *)fileInfo;
    fhd->lastResult = result;
    fhd->done = true;
}

namespace
{
FileHandleData *LFSOpen(const char *filename, int modeFlags);
bool LFSClose(FileHandleData *handle);
int LFSSize(FileHandleData *handle);
bool LFSSeek(FileHandleData *handle, int offset, IO::MediaFile::enSeekOrigin origin);
int LFSRead(FileHandleData *handle, void *buffer, int numBytes);
int LFSWrite(FileHandleData *handle, const void *buffer, int numBytes);

struct TaskFileOpen // size 0x104
{
    char filename[256];
    int modeFlags;
    void Prep(const IO::MediaCmdOpen *cmd);
    bool UpdateSlice(IO::MediaLFSJob *job);
    void DoneCleanup(IO::MediaLFSJob *job, bool aborted) {}
    void Aborting(IO::MediaLFSJob *job) {}
};

struct TaskFileClose // size 0x1
{
    void Prep(const MediaCmdClose *cmd) {}
    bool UpdateSlice(IO::MediaLFSJob *job);
    void DoneCleanup(IO::MediaLFSJob *job, bool aborted) {}
    void Aborting(IO::MediaLFSJob *job) {}
};

struct TaskFileRead // size 0xC
{
    int cntRemain;
    int numToReadTotal;
    char *tgtBuffer;
    void Prep(const MediaCmdRead *cmd);
    bool UpdateSlice(IO::MediaLFSJob *job);
    void DoneCleanup(IO::MediaLFSJob *job, bool aborted) {}
    void Aborting(IO::MediaLFSJob *job) {}
};

struct TaskFileWrite // size 0xC
{
    int cntRemain;
    int numToWriteTotal;
    char *srcBuffer;
    void Prep(const MediaCmdWrite *cmd);
    bool UpdateSlice(IO::MediaLFSJob *job);
    void DoneCleanup(IO::MediaLFSJob *job, bool aborted) {}
    void Aborting(IO::MediaLFSJob *job) {}
};

struct TaskFileSeek // size 0x8
{
    IO::MediaFile::enSeekOrigin seekFrom;
    int byteOffset;
    void Prep(const MediaCmdSeek *cmd);
    bool UpdateSlice(IO::MediaLFSJob *job);
    void DoneCleanup(IO::MediaLFSJob *job, bool aborted) {}
    void Aborting(IO::MediaLFSJob *job) {}
};
}

namespace IO
{
struct MediaLFSTask // size 0x110
{
    enTaskStatus status;
    enTaskType taskType;
    union
    {
        TaskFileOpen openData;
        TaskFileClose closeData;
        TaskFileRead readData;
        TaskFileWrite writeData;
        TaskFileSeek seekData;
    };
    MediaLFSJob *ownJob;
    bool ExecuteStep(MediaLFSJob *job);
    void TaskDoneCleanup(MediaLFSJob *job, bool aborted);
    void Aborting(MediaLFSJob *job);
    void SetOwningJob(MediaLFSJob *job) { ownJob = job; }
};

struct MediaLFSJob : public MediaData // size 0x120
{
    MediaObject *mediaObject;
    LFSJobBucket *ownerBucket;
    FileHandleData *fileHandle;
    bool markedForDestroy;
    MediaLFSTask task;
    void Init(LFSJobBucket *bucket, MediaObject *owner);
    void DenyAccess();
    void MarkForDestroy();
    void Destroy();
    void InputCommand(MediaCmd *cmd);
    bool IsTaskPresent();
    bool IsTaskReady();
    bool IsTaskQueued();
    bool IsTaskComplete();
    void ClearTask();
    void Update();
    void TaskQueued();
    void TaskDoneConfirmed(bool aborted);
    void AbortCurrTask();
};

struct LFSJobBucket // size 0x3C
{
    Util::PoolList<MediaLFSJob> jobList;
    Util::PoolList<MediaLFSJob *> jobQueue;
    int bucketFlags;
    void Init(int maxJobs, int flags);
    void Done();
    MediaLFSJob *AddJob(MediaObject *mediaObject);
    bool MediaObjExists(MediaObject *mediaObject);
    bool HasAJob();
    bool HasATask();
    void Update();
    void QueueReady();
    void UpdateQueued();
    void UnqueueDone();
    void DestroyOld();
    void AbortJobTask(MediaLFSJob *job);
};

struct MediaThreadLFS : public System::Thread::Runnable // size 0x84
{
    MediaHandlerLFS *handler;
    bool haltCmdReceived;
    LFSJobBucket bucketNormal;
    LFSJobBucket bucketStream;
    MediaThreadLFS() {}
    virtual ~MediaThreadLFS() DTOR;
    virtual void Run();
    void RunBegin();
    void RunEnd();
    bool RunUpdate();
    bool ShouldHalt() { return haltCmdReceived; }
    void ProcessCmdQueue(bool block);
    bool ParseCmd(MediaCmd *cmd);
    MediaLFSJob *OpenNewJob(MediaObject *mediaObject, MediaCmdOpen *openCmd);
    void MakeBuckets();
    void KillBuckets();
    bool MediaObjHasAJob(MediaObject *mediaObject);
    bool BucketsAreEmpty();
    bool HaveAnyTasks();
    void ProcessBuckets();
    void AbortJobTask(MediaLFSJob *job);
};

// what the handler can do, for the caller of MediaHandler::MediaGuide
struct MediaMemGuide
{
    int alignment;
    int maxReadSize;
    int blockSize;
};
}

namespace
{
// inlined everywhere
FileHandleData *LFSOpen(const char *filename, int modeFlags)
{
    NGASSERT(filename && filename[0]);
    FileHandleData *handle = new (Memory::GlobalHeap, eMemMgrTag_IO) FileHandleData;
    NGASSERT(handle);
    bool openSuccess;
    do
    {
        OSWii::WaitForGoodDVDState(NULL, true);
        openSuccess = DVDOpen(filename, handle) ? true : false;
    }
    while ((!openSuccess || OSWii::GetDVDErrorState(NULL)) && !OSWii::IsShutdownInProgress());
    if (!openSuccess)
    {
        Delete(Memory::GlobalHeap, handle);
        handle = NULL;
    }
    return handle;
}

// inlined everywhere
bool LFSClose(FileHandleData *handle)
{
    bool closeSuccess = false;
    if (handle)
    {
        do
        {
            OSWii::WaitForGoodDVDState(NULL, true);
            closeSuccess = DVDClose(handle) ? true : false;
        }
        while ((!closeSuccess || OSWii::GetDVDErrorState(NULL)) && !OSWii::IsShutdownInProgress());
        NGASSERT(closeSuccess);
        Delete(Memory::GlobalHeap, handle);
    }
    return closeSuccess;
}

// inlined everywhere
int LFSSize(FileHandleData *handle)
{
    return handle->length;
}


// 0x8027EE38, size 0x104, line 740
bool LFSSeek(FileHandleData *handle, int offset, IO::MediaFile::enSeekOrigin origin)
{

    NGASSERT(handle);


    int newOffset;
    switch (origin)
    {
    case IO::MediaFile::ORIGIN_START:
        newOffset = offset;
        break;
    case IO::MediaFile::ORIGIN_CURR:
        newOffset = handle->curPos + offset;
        break;
    case IO::MediaFile::ORIGIN_END:
        newOffset = LFSSize(handle) - offset;
        break;
    }



    bool resultStart = DVDSeekAsync(handle, newOffset, FileHandleData::DvdCallback) != 0;
    if (!resultStart)
        return false;

    newOffset = handle->WaitForCallback();
    if (newOffset != 0)
        return false;

    handle->curPos = offset;
    return true;

}

// inlined everywhere
int LFSRead(FileHandleData *handle, void *buffer, int numBytes)
{
    DVDReadAsync(handle, buffer, numBytes, handle->curPos, FileHandleData::DvdCallback);
    int numRead = handle->WaitForCallback();
    handle->curPos += numRead;
    if (numRead != numBytes)
        return -1;
    return numRead;
}

// inlined everywhere
int LFSWrite(FileHandleData *handle, const void *buffer, int numBytes)
{
    NGASSERT(!"The disc can't be written");
    return -1;
}

// inlined everywhere
void TaskFileOpen::Prep(const IO::MediaCmdOpen *cmd)
{
    strncpy(filename, cmd->filename, sizeof(filename));
    filename[sizeof(filename) - 1] = 0;
    modeFlags = cmd->openFlags;
}

// inlined everywhere
bool TaskFileOpen::UpdateSlice(IO::MediaLFSJob *job)
{
    NGASSERT(job->fileHandle == INVALID_HANDLE);
    job->fileHandle = LFSOpen(filename, modeFlags);
    IO::MediaFile *medFile = (IO::MediaFile *)job->mediaObject;
    if (job->fileHandle == NULL)
    {
        job->mediaObject->error.SetError(ERR_OPEN_FAIL);
        job->mediaObject->error.SetMsg("File open failed: %s { SysErr: %s }", filename, IO::GetLastFileError());
        if (medFile->ogCallbacks)
            medFile->ogCallbacks->DirtyDisc();
        return true;
    }
    medFile->fileData.size = LFSSize(job->fileHandle);
    medFile->fileData.offset = 0;
    return true;
}

// inlined everywhere
bool TaskFileClose::UpdateSlice(IO::MediaLFSJob *job)
{
    NGASSERT(job->fileHandle != INVALID_HANDLE);
    bool success = LFSClose(job->fileHandle);
    if (!success)
    {
        job->mediaObject->error.SetError(ERR_CLOSE_FAIL);
        job->mediaObject->error.SetMsg("File close failed. { SysErr: %s }", IO::GetLastFileError());
        IO::MediaFile *medFile = (IO::MediaFile *)job->mediaObject;
        if (medFile->ogCallbacks)
            medFile->ogCallbacks->DirtyDisc();
    }
    job->fileHandle = NULL;
    return true;
}

// inlined everywhere
void TaskFileRead::Prep(const MediaCmdRead *cmd)
{
    cntRemain = cmd->numBytesToRead;
    numToReadTotal = cmd->numBytesToRead;
    tgtBuffer = cmd->tgtBuffer;
}


// 0x8027EF4C, size 0x158, line 904
bool TaskFileRead::UpdateSlice(IO::MediaLFSJob *job)
{
    NGASSERT(job->fileHandle != INVALID_HANDLE);
    NGASSERT(tgtBuffer);

    int amtToRead = cntRemain;
    NGASSERT(amtToRead > 0);


    int amtRead = LFSRead(job->fileHandle, tgtBuffer, amtToRead);

    if (amtRead == -1)
    {

        job->mediaObject->error.SetError(ERR_READ_FAIL);

        job->mediaObject->error.SetMsg("File read failed. { SysErr: %s }", IO::GetLastFileError());

        IO::MediaFile *medFile = (IO::MediaFile *)job->mediaObject;
        if (medFile->ogCallbacks)

            medFile->ogCallbacks->DirtyDisc();

        return true;
    }





    tgtBuffer += amtRead;
    cntRemain -= amtRead;




    bool isDone = cntRemain < 1;
    return isDone;
}

// inlined everywhere
void TaskFileWrite::Prep(const MediaCmdWrite *cmd)
{
    cntRemain = cmd->numBytesToWrite;
    numToWriteTotal = cmd->numBytesToWrite;
    srcBuffer = cmd->srcBuffer;
}

// inlined everywhere
bool TaskFileWrite::UpdateSlice(IO::MediaLFSJob *job)
{
    NGASSERT(job->fileHandle != INVALID_HANDLE);
    NGASSERT(srcBuffer);
    NGASSERT(cntRemain > 0);
    int amtToWrite = cntRemain;
    int amtWritten = LFSWrite(job->fileHandle, srcBuffer, amtToWrite);
    if (amtWritten == -1)
    {
        job->mediaObject->error.SetError(ERR_WRITE_FAIL);
        job->mediaObject->error.SetMsg("File write failed. { SysErr: %s }", IO::GetLastFileError());
        return true;
    }
    NGASSERT(amtWritten <= amtToWrite);
    srcBuffer += amtWritten;
    cntRemain -= amtWritten;
    bool isDone = cntRemain < 1;
    return isDone;
}

// inlined everywhere
void TaskFileSeek::Prep(const MediaCmdSeek *cmd)
{
    seekFrom = cmd->seekType;
    byteOffset = cmd->offset;
}

// inlined everywhere
bool TaskFileSeek::UpdateSlice(IO::MediaLFSJob *job)
{
    NGASSERT(job->fileHandle != INVALID_HANDLE);
    bool success = LFSSeek(job->fileHandle, byteOffset, seekFrom);
    if (!success)
    {
        job->mediaObject->error.SetError(ERR_SEEK_FAIL);
        job->mediaObject->error.SetMsg("File seek failed. { SysErr: %s }", IO::GetLastFileError());
        IO::MediaFile *medFile = (IO::MediaFile *)job->mediaObject;
        if (medFile->ogCallbacks)
            medFile->ogCallbacks->DirtyDisc();
        return true;
    }
    return true;
}
}


// 0x8027F0A4, size 0x340, line 1028
bool IO::MediaLFSTask::ExecuteStep(MediaLFSJob *job)
{
    bool isDone = false;
    switch (taskType)
    {
    case TASK_TYPE_FILE_OPEN:
        isDone = openData.UpdateSlice(job);
        if (isDone && (job->fileHandle == NULL || job->fileHandle == INVALID_HANDLE) && job->mediaObject->error.GetError())
        {


            job->MarkForDestroy();
        }
        break;
    case TASK_TYPE_FILE_CLOSE:
        isDone = closeData.UpdateSlice(job);

        job->MarkForDestroy();
        break;
    case TASK_TYPE_FILE_READ:
        isDone = readData.UpdateSlice(job);
        break;
    case TASK_TYPE_FILE_WRITE:
        isDone = writeData.UpdateSlice(job);
        break;
    case TASK_TYPE_FILE_SEEK:
        isDone = seekData.UpdateSlice(job);
        break;
    }



    return isDone;
}

// inlined everywhere
void IO::MediaLFSTask::TaskDoneCleanup(MediaLFSJob *job, bool aborted)
{
    switch (taskType)
    {
    case TASK_TYPE_FILE_OPEN:
        openData.DoneCleanup(job, aborted);
        break;
    case TASK_TYPE_FILE_CLOSE:
        closeData.DoneCleanup(job, aborted);
        break;
    case TASK_TYPE_FILE_READ:
        readData.DoneCleanup(job, aborted);
        break;
    case TASK_TYPE_FILE_WRITE:
        writeData.DoneCleanup(job, aborted);
        break;
    case TASK_TYPE_FILE_SEEK:
        seekData.DoneCleanup(job, aborted);
        break;
    }
}

// inlined everywhere
void IO::MediaLFSTask::Aborting(MediaLFSJob *job)
{
    switch (taskType)
    {
    case TASK_TYPE_FILE_OPEN:
        openData.Aborting(job);
        break;
    case TASK_TYPE_FILE_CLOSE:
        closeData.Aborting(job);
        break;
    case TASK_TYPE_FILE_READ:
        readData.Aborting(job);
        break;
    case TASK_TYPE_FILE_WRITE:
        writeData.Aborting(job);
        break;
    case TASK_TYPE_FILE_SEEK:
        seekData.Aborting(job);
        break;
    }
    job->TaskDoneConfirmed(true);
}


// 0x8027F3E4, size 0x44, line 1121
RelativePriority *IO::MediaModuleLFS::GetPriority(int &count) const
{
    static RelativePriority priority[2] = {
        { PRIORITY_AFTER, mediaModule, 1 },
        { PRIORITY_AFTER, mediaModule, 2 },
    };


    count = 2;
    return priority;
}

// 0x8027F428, size 0xB0, line 1133
void IO::MediaModuleLFS::Startup(int stage)
{
    handlerLFS = new (Memory::GlobalHeap, eMemMgrTag_IO) MediaHandlerLFS;
    MediaModule::RegisterHandler(MEDIA_TGT_HDLOCAL, handlerLFS);





}

// 0x8027F534, size 0x78, line 1144
void IO::MediaModuleLFS::Shutdown(int stage)
{
    if (handlerLFS)
        Delete(Memory::GlobalHeap, handlerLFS);
    handlerLFS = NULL;
}

// 0x8027F60C, size 0x90, line 1159
System::Thread::Runnable *IO::MediaHandlerLFS::CreateRunner()
{


    static MediaThreadLFS threadLFS;
    threadLFS.handler = this;
    return &threadLFS;
}

// 0x8027F6DC, size 0x1C, line 1168
void IO::MediaHandlerLFS::MediaGuide(MediaMemGuide *guide)
{

    guide->alignment = 4;
    guide->maxReadSize = -1;
    guide->blockSize = 512;
}

// 0x8027F6F8, size 0x700, line 1182
void IO::MediaThreadLFS::Run()
{
    RunBegin();

    while (true)
    {

        bool finished = RunUpdate();
        if (finished)
            break;


        OSYieldThread();

    }

    RunEnd();
}

// inlined everywhere
void IO::MediaThreadLFS::RunBegin()
{
    haltCmdReceived = false;
    DVDInit();
    MakeBuckets();
}

// inlined everywhere
void IO::MediaThreadLFS::RunEnd()
{
    KillBuckets();
}

// inlined everywhere
bool IO::MediaThreadLFS::RunUpdate()
{
    bool running = !ShouldHalt();
    if (!running && BucketsAreEmpty())
        return true;
    bool block = !HaveAnyTasks() && running;
    ProcessCmdQueue(block);
    ProcessBuckets();
    return false;
}

// inlined everywhere
void IO::MediaThreadLFS::ProcessCmdQueue(bool block)
{
    CmdQueue *cmdQueue = handler->GetCmdQueue();
    MediaCmd *cmd = cmdQueue->CmdReceive(block);
    NGASSERT(cmd || !block);
    while (cmd)
    {
        if (!ParseCmd(cmd))
            break;
        cmdQueue->CmdAcknowledge(cmd);
        cmd = cmdQueue->CmdReceive(false);
    }
}


// 0x8027FDF8, size 0x1C8, line 1271
bool IO::MediaThreadLFS::ParseCmd(MediaCmd *cmd)
{

    NGASSERT(cmd);



    switch (cmd->header.cmdType)
    {
    case MEDIA_SYSCMD_HALT_THREAD:

        haltCmdReceived = true;
        break;

    case MEDIA_CMD_FILE_OPEN:
    {
        NGASSERT(cmd->header.owner);
        NGASSERT(!cmd->header.owner->mediaData);

        MediaLFSJob *job = OpenNewJob(cmd->header.owner, &cmd->openInfo);
        NGASSERT(job);

        job->InputCommand(cmd);

        break;
    }

    case MEDIA_CMD_FILE_CLOSE:
    case MEDIA_CMD_FILE_SEEK:
    case MEDIA_CMD_FILE_READDATA:
    case MEDIA_CMD_FILE_WRITEDATA:


        NGASSERT(cmd->header.owner);

        NGASSERT(cmd->header.owner->mediaData);

        ((MediaLFSJob *)cmd->header.owner->mediaData)->InputCommand(cmd);

        break;

    case MEDIA_CMD_FILE_ABORT:
    {

        NGASSERT(cmd->header.owner);

        MediaLFSJob *job = (MediaLFSJob *)cmd->header.owner->mediaData;

        NGASSERT(job);


        AbortJobTask(job);
        break;
    }
    default:
        NGASSERT(!"Unknown command");
    }


    return true;
}

// inlined everywhere
IO::MediaLFSJob *IO::MediaThreadLFS::OpenNewJob(MediaObject *mediaObject, MediaCmdOpen *openCmd)
{
    NGASSERT(!MediaObjHasAJob(mediaObject));
    MediaLFSJob *job = NULL;
    if (openCmd->priority == MediaObject::PRIORITY_STREAM)
        job = bucketStream.AddJob(mediaObject);
    else if (openCmd->priority == MediaObject::PRIORITY_NORMAL)
        job = bucketNormal.AddJob(mediaObject);
    else
        NGASSERT(!"Unknown priority");
    return job;
}

// inlined everywhere
void IO::MediaThreadLFS::MakeBuckets()
{
    bucketNormal.Init(48, 0);
    bucketStream.Init(8, 1);
}

// inlined everywhere
void IO::MediaThreadLFS::KillBuckets()
{
    bucketNormal.Done();
    bucketStream.Done();
}

// inlined everywhere
bool IO::MediaThreadLFS::MediaObjHasAJob(MediaObject *mediaObject)
{
    if (bucketNormal.MediaObjExists(mediaObject))
        return true;
    return bucketStream.MediaObjExists(mediaObject);
}

// inlined everywhere
bool IO::MediaThreadLFS::BucketsAreEmpty()
{
    if (bucketNormal.HasAJob())
        return false;
    return !bucketStream.HasAJob();
}

// inlined everywhere
bool IO::MediaThreadLFS::HaveAnyTasks()
{
    if (bucketNormal.HasATask())
        return true;
    return bucketStream.HasATask();
}

// inlined everywhere
void IO::MediaThreadLFS::ProcessBuckets()
{
    bucketStream.Update();
    if (!bucketStream.HasATask())
        bucketNormal.Update();
}

// inlined everywhere
void IO::MediaThreadLFS::AbortJobTask(MediaLFSJob *job)
{
    job->ownerBucket->AbortJobTask(job);
}

// inlined everywhere
void IO::LFSJobBucket::Init(int maxJobs, int flags)
{
    bucketFlags = flags;
    jobList.SetPool(NewArray<Util::PoolList<MediaLFSJob>::NodeType>(Memory::GlobalHeap, eMemMgrTag_IO, maxJobs), maxJobs);
    jobQueue.SetPool(NewArray<Util::PoolList<MediaLFSJob *>::NodeType>(Memory::GlobalHeap, eMemMgrTag_IO, maxJobs), maxJobs);
}

// inlined everywhere
void IO::LFSJobBucket::Done()
{
    DeleteArray(Memory::GlobalHeap, jobList.GetPool(), jobList.MaxSize());
    jobList.SetPool(NULL, 0);
    DeleteArray(Memory::GlobalHeap, jobQueue.GetPool(), jobQueue.MaxSize());
    jobQueue.SetPool(NULL, 0);
}

// inlined everywhere
IO::MediaLFSJob *IO::LFSJobBucket::AddJob(MediaObject *mediaObject)
{
    NGASSERT(!jobList.Full());
    jobList.PushBack();
    MediaLFSJob *job = &jobList.Back();
    job->Init(this, mediaObject);
    return job;
}

// inlined everywhere
bool IO::LFSJobBucket::MediaObjExists(MediaObject *mediaObject)
{
    Util::PoolList<MediaLFSJob>::Iterator it = jobList.Begin();
    Util::PoolList<MediaLFSJob>::Iterator end = jobList.End();
    for (; it != end; ++it)
    {
        if ((*it).mediaObject == mediaObject)
            return true;
    }
    return false;
}

// inlined everywhere
bool IO::LFSJobBucket::HasAJob()
{
    return !jobList.Empty();
}

// inlined everywhere
bool IO::LFSJobBucket::HasATask()
{
    Util::PoolList<MediaLFSJob>::Iterator it = jobList.Begin();
    Util::PoolList<MediaLFSJob>::Iterator end = jobList.End();
    for (; it != end; ++it)
    {
        if ((*it).IsTaskPresent())
            return true;
    }
    return false;
}

// inlined everywhere
void IO::LFSJobBucket::Update()
{
    UnqueueDone();
    DestroyOld();
    QueueReady();
    UpdateQueued();
}


// 0x8027FFC0, size 0x9C, line 1549
void IO::LFSJobBucket::QueueReady()
{


    if (jobList.Empty())
        return;

    Util::PoolList<MediaLFSJob>::Iterator it = jobList.Begin();
    Util::PoolList<MediaLFSJob>::Iterator end = jobList.End();
    for (; it != end; ++it)
    {
        if (!(*it).IsTaskReady())
            continue;

        NGASSERT(!jobQueue.Full());

        if (jobQueue.Full())
            continue;


        jobQueue.PushBack();

        jobQueue.Back() = &*it;


        (*it).TaskQueued();
    }

}

// inlined everywhere
void IO::LFSJobBucket::UpdateQueued()
{
    if (jobQueue.Empty())
        return;
    Util::PoolList<MediaLFSJob *>::Iterator it = jobQueue.Begin();
    Util::PoolList<MediaLFSJob *>::Iterator end = jobQueue.End();
    for (; it != end; ++it)
    {
        if ((*it)->IsTaskQueued())
        {
            (*it)->Update();
            if (!(bucketFlags & 1))
                break;
        }
    }
}

// inlined everywhere
void IO::LFSJobBucket::UnqueueDone()
{
    if (jobQueue.Empty())
        return;
    Util::PoolList<MediaLFSJob *>::Iterator it = jobQueue.Begin();
    while (it != jobQueue.End())
    {
        if ((*it)->IsTaskComplete())
        {
            (*it)->TaskDoneConfirmed(false);
            it = jobQueue.Erase(it);
        }
        else
            ++it;
    }
}

// inlined everywhere
void IO::LFSJobBucket::DestroyOld()
{
    if (jobList.Empty())
        return;
    Util::PoolList<MediaLFSJob>::Iterator it = jobList.Begin();
    while (it != jobList.End())
    {
        if ((*it).markedForDestroy)
        {
            (*it).Destroy();
            it = jobList.Erase(it);
        }
        else
            ++it;
    }
}

// inlined everywhere
void IO::LFSJobBucket::AbortJobTask(MediaLFSJob *job)
{
    Util::PoolList<MediaLFSJob *>::Iterator it = jobQueue.Begin();
    while (it != jobQueue.End())
    {
        if (*it == job)
        {
            (*it)->AbortCurrTask();
            it = jobQueue.Erase(it);
        }
        else
            ++it;
    }
}

// inlined everywhere
void IO::MediaLFSJob::Init(LFSJobBucket *bucket, MediaObject *owner)
{
    mediaObject = owner;
    owner->mediaData = this;
    markedForDestroy = false;
    ownerBucket = bucket;
    ClearTask();
    task.SetOwningJob(this);
}

// inlined everywhere
void IO::MediaLFSJob::DenyAccess()
{
    if (mediaObject)
        mediaObject->mediaData = NULL;
    mediaObject = NULL;
}

// inlined everywhere
void IO::MediaLFSJob::MarkForDestroy()
{
    markedForDestroy = true;
}

// inlined everywhere
void IO::MediaLFSJob::Destroy()
{
    mediaObject = NULL;
}


// 0x8028005C, size 0x134, line 1752
void IO::MediaLFSJob::InputCommand(MediaCmd *cmd)
{




    ClearTask();

    switch (cmd->header.cmdType)
    {
    case MEDIA_CMD_FILE_OPEN:
        task.taskType = TASK_TYPE_FILE_OPEN;
        task.openData.Prep(&cmd->openInfo);
        task.status = TASK_READY;
        break;
    case MEDIA_CMD_FILE_CLOSE:
        task.taskType = TASK_TYPE_FILE_CLOSE;
        task.closeData.Prep(&cmd->closeInfo);
        task.status = TASK_READY;
        break;
    case MEDIA_CMD_FILE_READDATA:
        task.taskType = TASK_TYPE_FILE_READ;
        task.readData.Prep(&cmd->readInfo);
        task.status = TASK_READY;
        break;
    case MEDIA_CMD_FILE_WRITEDATA:
        task.taskType = TASK_TYPE_FILE_WRITE;
        task.writeData.Prep(&cmd->writeInfo);
        task.status = TASK_READY;
        break;



    case MEDIA_CMD_FILE_SEEK:
        task.taskType = TASK_TYPE_FILE_SEEK;
        task.seekData.Prep(&cmd->seekInfo);
        task.status = TASK_READY;
        break;
    }




}

// inlined everywhere
bool IO::MediaLFSJob::IsTaskPresent()
{
    return task.status != TASK_NONE;
}

// inlined everywhere
bool IO::MediaLFSJob::IsTaskReady()
{
    return task.status == TASK_READY;
}

// inlined everywhere
bool IO::MediaLFSJob::IsTaskQueued()
{
    return task.status == TASK_IN_QUEUE;
}

// inlined everywhere
bool IO::MediaLFSJob::IsTaskComplete()
{
    return task.status == TASK_COMPLETE;
}

// inlined everywhere
void IO::MediaLFSJob::ClearTask()
{
    task.status = TASK_NONE;
}

// inlined everywhere
void IO::MediaLFSJob::Update()
{
    bool taskDone = task.ExecuteStep(this);
    if (taskDone)
        task.status = TASK_COMPLETE;
}

// inlined everywhere
void IO::MediaLFSJob::TaskQueued()
{
    task.status = TASK_IN_QUEUE;
}

// inlined everywhere
void IO::MediaLFSJob::TaskDoneConfirmed(bool aborted)
{
    ClearTask();
    MediaObject *owner = mediaObject;
    bool success = owner->error.GetError() == ERR_NONE;
    task.TaskDoneCleanup(this, aborted);
    if (markedForDestroy)
        DenyAccess();
    if (aborted)
        owner->GetNoticeCB()->FlagOpAbort();
    else if (success)
        owner->GetNoticeCB()->FlagOpSuccess();
    else
        owner->GetNoticeCB()->FlagOpError();
}

// inlined everywhere
void IO::MediaLFSJob::AbortCurrTask()
{
    task.Aborting(this);
}
