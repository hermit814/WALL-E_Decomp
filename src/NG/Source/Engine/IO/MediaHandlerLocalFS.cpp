// 0x8027EF3C, size 0x10, line 49
// TODO: void @unnamed@WAD01_cpp@::FileHandleData::DvdCallback(long, DVDFileInfo *)
//   locals: unk::FileHandleData__v4 *fhd

// 0x8027EE38, size 0x104, line 740
// TODO: bool @unnamed@WAD01_cpp@::LFSSeek(@unnamed@WAD01_cpp@::FileHandleData *, int, IO::MediaFile::enSeekOrigin)
//   locals: int newOffset; bool resultStart

// 0x8027EF4C, size 0x158, line 904
// TODO: bool @unnamed@WAD01_cpp@::TaskFileRead::UpdateSlice(IO::MediaLFSJob *)
//   locals: int amtToRead; IO::MediaFile *medFile

// 0x8027F0A4, size 0x340, line 1028
// TODO: bool IO::MediaLFSTask::ExecuteStep(IO::MediaLFSJob *)
//   locals: bool isDone

// 0x8027F3E4, size 0x44, line 1121
// TODO: RelativePriority * IO::MediaModuleLFS::GetPriority(int &) const

// 0x8027F428, size 0xB0, line 1133
// TODO: void IO::MediaModuleLFS::Startup(int)

// 0x8027F534, size 0x78, line 1144
// TODO: void IO::MediaModuleLFS::Shutdown(int)

// 0x8027F60C, size 0x90, line 1159
// TODO: System::Thread::Runnable * IO::MediaHandlerLFS::CreateRunner()

// 0x8027F6DC, size 0x1C, line 1168
// TODO: void IO::MediaHandlerLFS::MediaGuide(IO::MediaMemGuide *)

// 0x8027F6F8, size 0x700, line 1182
// TODO: void IO::MediaThreadLFS::Run()

// 0x8027FDF8, size 0x1C8, line 1271
// TODO: bool IO::MediaThreadLFS::ParseCmd(IO::MediaCmd *)
//   locals: IO::MediaLFSJob *job

// 0x8027FFC0, size 0x9C, line 1549
// TODO: void IO::LFSJobBucket::QueueReady()

#ifdef NON_MATCHING
// 0x8028005C, size 0x134, line 1752. Compiles, but does not match the original code.
void IO::MediaLFSJob::InputCommand(IO::MediaCmd *cmd) {
    this->task.status = (enTaskStatus)0;
    if (cmd->header.cmdType != 513) {
        if (cmd->header.cmdType != 514) {
            if (cmd->header.cmdType != 516) {
                if (cmd->header.cmdType != 517) {
                    if (cmd->header.cmdType == 515) {
                        this->task.taskType = (enTaskType)5;
                        this->task.readData.cntRemain = cmd->haltInfo.haltType;
                        this->task.readData.numToReadTotal = cmd->readInfo.numBytesToRead;
                        this->task.status = (enTaskStatus)1;
                    }
                } else {
                    this->task.taskType = (enTaskType)4;
                    this->task.readData.cntRemain = cmd->readInfo.numBytesToRead;
                    this->task.readData.numToReadTotal = cmd->readInfo.numBytesToRead;
                    this->task.readData.tgtBuffer = (char *)cmd->haltInfo.haltType;
                    this->task.status = (enTaskStatus)1;
                }
            } else {
                this->task.taskType = (enTaskType)3;
                this->task.readData.cntRemain = cmd->readInfo.numBytesToRead;
                this->task.readData.numToReadTotal = cmd->readInfo.numBytesToRead;
                this->task.readData.tgtBuffer = (char *)cmd->haltInfo.haltType;
                this->task.status = (enTaskStatus)1;
            }
        } else {
            this->task.taskType = (enTaskType)2;
            this->task.status = (enTaskStatus)1;
        }
    } else {
        this->task.taskType = (enTaskType)1;
        strncpy((char *)&this->task.openData, (const char *)&cmd->haltInfo, 256);
        this->task.openData.filename[255] = 0;
        this->task.openData.modeFlags = cmd->openInfo.openFlags;
        this->task.status = (enTaskStatus)1;
    }
}
#endif
