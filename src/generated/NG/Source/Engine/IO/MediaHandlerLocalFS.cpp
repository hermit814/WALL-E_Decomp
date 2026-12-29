// 0x8027EF3C, size 0x10, line 49
namespace {
struct FileHandleData : public DVDFileInfo { int curPos; int lastResult; bool done; static void DvdCallback(long, DVDFileInfo *); };
void FileHandleData::DvdCallback(long result, DVDFileInfo *info) {
    ((FileHandleData *)info)->lastResult = result;
    ((FileHandleData *)info)->done = true;
}
}

// 0x8027EE38, size 0x104, line 740
// TODO: bool @unnamed@WAD01_cpp@::LFSSeek(@unnamed@WAD01_cpp@::FileHandleData *, int, IO::MediaFile::enSeekOrigin)
//   locals: int newOffset; bool resultStart

// 0x8027EF4C, size 0x158, line 904
// TODO: bool @unnamed@WAD01_cpp@::TaskFileRead::UpdateSlice(IO::MediaLFSJob *)
//   locals: int amtToRead; IO::MediaFile *medFile

// 0x8027F0A4, size 0x340, line 1028
// TODO: bool IO::MediaLFSTask::ExecuteStep(IO::MediaLFSJob *)
//   locals: bool isDone

char zz_bss_4bc5;
char zz_bss_4bc6;
char zz_bss_4bc7;
char zz_bss_4bc8[488];

// 0x8027F3E4, size 0x44, line 1121
RelativePriority *IO::MediaModuleLFS::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, IO::mediaModule, 1 }, { (PriorityOrder)1, IO::mediaModule, 2 } };
    a0 = 2;
    return priority;
}

// 0x8027F428, size 0xB0, line 1133
void IO::MediaModuleLFS::Startup(int a0) {
    void *t1 = Memory::AllocGlobalHeap(76, (Memory::GlobalHeapEnum)0, (eMemMgrTag)85, false);
    if (t1) {
        *(int *)((char *)t1 + 0x48) = (int)__vt__Q22IO12MediaHandler;
        __ct__Q26System6ThreadFv(((char *)t1 + 0x8));
        *(int *)((char *)t1 + 0x48) = (int)__vt__Q22IO15MediaHandlerLFS;
    }
    this->handlerLFS = (IO::MediaHandlerLFS *)t1;
    IO::MediaMogul *t2 = mediamod.mogul;
    if (*(int *)t1 != 2) {
        *(int *)t1 = 2;
    }
    t2->handlerArray.PushBack((IO::MediaHandler *)t1);
}

// 0x8027F534, size 0x78, line 1144
void IO::MediaModuleLFS::Shutdown(int a0) {
    IO::MediaHandlerLFS *t1 = this->handlerLFS;
    Delete((Memory::GlobalHeapEnum)0, t1);
    this->handlerLFS = 0;
}

// 0x8027F60C, size 0x90, line 1159
// TODO: System::Thread::Runnable * IO::MediaHandlerLFS::CreateRunner()

// 0x8027F6DC, size 0x1C, line 1168
void IO::MediaHandlerLFS::MediaGuide(IO::MediaMemGuide *a0) {
    *(int *)a0 = 4;
    *(int *)((char *)a0 + 0x4) = -1;
    *(int *)((char *)a0 + 0x8) = 512;
}

// 0x8027F6F8, size 0x700, line 1182
// TODO: void IO::MediaThreadLFS::Run()

#ifdef NON_MATCHING
// 0x8027FDF8, size 0x1C8, line 1271. Compiles, but does not match the original code.
bool IO::MediaThreadLFS::ParseCmd(IO::MediaCmd *cmd) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t8;
    unsigned int v1;
    unk::NodeHeader *v2;
    unk::NodeHeader *t15;
    int t16;
    int t9;
    IO::MediaObject *t3;
    int t12;
    int t13;
    int t7;
    int t11;
    MediaData *t6;
    enMediaCmdType t1;
    IO::MediaObject::enPriority t2;
    void *v4;
    unk::NodeHeader *t4;
    void *v3;
    unk::NodeHeader *t5;
    int t10;
    int t14;
    t1 = cmd->header.cmdType;
    if (t1 >= 514 && t1 <= 517) {
        ((IO::MediaLFSJob *)cmd->header.owner->mediaData)->InputCommand(cmd);
    } else {
        switch (t1) {
        case (enMediaCmdType)257:
            this->haltCmdReceived = true;
            break;
        case (enMediaCmdType)513: {
            t2 = cmd->openInfo.priority;
            t3 = cmd->header.owner;
            if (t2 == 1) {
                PushBack__Q24Util12PoolListBaseFv(&this->bucketStream);
                t4 = this->bucketStream.jobList.tail.prev;
                *(IO::MediaObject **)((char *)t4 + 0x8) = t3;
                t3->mediaData = (MediaData *)((char *)t4 + 0x8);
                *(unsigned char *)((char *)t4 + 0x14) = 0;
                *(IO::LFSJobBucket **)((char *)t4 + 0xc) = &this->bucketStream;
                *(int *)((char *)t4 + 0x18) = 0;
                *(void **)((char *)t4 + 0x124) = ((char *)t4 + 0x8);
                v4 = ((char *)t4 + 0x8);
            } else {
                if (!t2) {
                    PushBack__Q24Util12PoolListBaseFv(&this->bucketNormal);
                    t5 = this->bucketNormal.jobList.tail.prev;
                    *(IO::MediaObject **)((char *)t5 + 0x8) = t3;
                    t3->mediaData = (MediaData *)((char *)t5 + 0x8);
                    *(unsigned char *)((char *)t5 + 0x14) = 0;
                    *(IO::LFSJobBucket **)((char *)t5 + 0xc) = &this->bucketNormal;
                    *(int *)((char *)t5 + 0x18) = 0;
                    *(void **)((char *)t5 + 0x124) = ((char *)t5 + 0x8);
                    v3 = ((char *)t5 + 0x8);
                } else {
                    v3 = 0;
                }
                v4 = v3;
            }
            ((IO::MediaLFSJob *)v4)->InputCommand(cmd);
            break;
        }
        case (enMediaCmdType)518: {
            t6 = cmd->header.owner->mediaData;
            t7 = *(int *)((char *)t6 + 0x4);
            t8 = *(int *)((char *)t7 + 0x24);
            t9 = t7 + 32;
            v1 = t8;
            while (v1 != t9) {
                t10 = *(int *)((char *)v1 + 0x8);
                if ((unsigned int)t10 == (unsigned int)t6) {
                    *(int *)((char *)t10 + 0x10) = 0;
                    t11 = *(int *)t10;
                    if (*(unsigned char *)((char *)t10 + 0xc)) {
                        if (t11) {
                            *(int *)((char *)t11 + 0x4) = 0;
                        }
                        *(int *)t10 = 0;
                    }
                    t12 = *(int *)((char *)t11 + 0xc);
                    OSLockMutex(t12 + 52);
                    *(int *)((char *)t12 + 0x8) = 0;
                    OSUnlockMutex(t12 + 52);
                    if (*(unsigned char *)((char *)*(int *)((char *)t11 + 0xc) + 0x4c)) {
                        t13 = *(int *)((char *)t11 + 0xc) + 16;
                        OSLockMutex(t13 + 8);
                        *(unsigned char *)((char *)t13 + 0x20) = 1;
                        OSSignalCond((void *)t13);
                        OSUnlockMutex(t13 + 8);
                    }
                    t14 = t7 + 28;
                    t15 = ((Util::PoolListBase *)t14)->Erase((Util::PoolListBase::NodeHeader *)v1);
                    v2 = t15;
                } else {
                    t16 = *(int *)((char *)v1 + 0x4);
                    v2 = (unk::NodeHeader *)t16;
                }
                v1 = (unsigned int)v2;
            }
            break;
        }
        }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x8027FFC0, size 0x9C, line 1549. Compiles, but does not match the original code.
void IO::LFSJobBucket::QueueReady() {
int d__ __attribute__((aligned(16))); (void)d__;
    if (this->jobList.size) {
        unk::NodeHeader *t1 = this->jobList.tail.next;
        unk::NodeHeader *v1 = t1;
        while (v1 != &this->jobList.tail) {
            if (*(int *)((char *)v1 + 0x18) == 1 && this->jobQueue.size != this->jobQueue.poolSize) {
                PushBack__Q24Util12PoolListBaseFv(&this->jobQueue);
                *(void **)((char *)this->jobQueue.tail.prev + 0x8) = ((char *)v1 + 0x8);
                *(int *)((char *)v1 + 0x18) = 2;
            }
            v1 = v1->next;
        }
    }
}
#endif

// 0x8028005C, size 0x134, line 1752
void IO::MediaLFSJob::InputCommand(IO::MediaCmd *cmd) {
    this->task.status = (enTaskStatus)0;
    switch (cmd->header.cmdType) {
    case (enMediaCmdType)513:
        this->task.taskType = (enTaskType)1;
        strncpy((char *)&this->task.openData, (const char *)&cmd->haltInfo, 256);
        this->task.openData.filename[255] = 0;
        this->task.openData.modeFlags = cmd->openInfo.openFlags;
        this->task.status = (enTaskStatus)1;
        break;
    case (enMediaCmdType)514:
        this->task.taskType = (enTaskType)2;
        this->task.status = (enTaskStatus)1;
        break;
    case (enMediaCmdType)516:
        this->task.taskType = (enTaskType)3;
        this->task.readData.cntRemain = cmd->readInfo.numBytesToRead;
        this->task.readData.numToReadTotal = cmd->readInfo.numBytesToRead;
        this->task.readData.tgtBuffer = (char *)cmd->haltInfo.haltType;
        this->task.status = (enTaskStatus)1;
        break;
    case (enMediaCmdType)517:
        this->task.taskType = (enTaskType)4;
        this->task.readData.cntRemain = cmd->readInfo.numBytesToRead;
        this->task.readData.numToReadTotal = cmd->readInfo.numBytesToRead;
        this->task.readData.tgtBuffer = (char *)cmd->haltInfo.haltType;
        this->task.status = (enTaskStatus)1;
        break;
    case (enMediaCmdType)515:
        this->task.taskType = (enTaskType)5;
        this->task.readData.cntRemain = cmd->haltInfo.haltType;
        this->task.readData.numToReadTotal = cmd->readInfo.numBytesToRead;
        this->task.status = (enTaskStatus)1;
        break;
    }
}
