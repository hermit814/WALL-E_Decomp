// MediaCommands.cpp: written by hand, 1 of 1 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: MediaCommands.cpp - the commands for the threads that read files, and their queue
// inlined everywhere
void CmdQueue::Init(int size)
{
    commChan = new (Memory::GlobalHeap, eMemMgrTag_IO) System::CommChannel;
    commChan->Init(1);
    commChan->SetPool(NewArray<char>(Memory::GlobalHeap, eMemMgrTag_IO, size), size);
}

// inlined everywhere
void CmdQueue::Done()
{
    NGASSERT(commChan);
    commChan->Done();
    Delete(Memory::GlobalHeap, commChan);
    commChan = NULL;
}

// inlined everywhere
IO::MediaCmd *CmdQueue::CmdAcquire(enMediaCmdType type, IO::MediaObject *owner)
{
    IO::MediaCmd *cmd = (IO::MediaCmd *)commChan->Acquire(sizeof(IO::MediaCmd), -1);
    cmd->header.SetCmdType(type);
    cmd->header.SetCmdOwner(owner);
    return cmd;
}

// inlined everywhere
void CmdQueue::CmdCommit(IO::MediaCmd *cmd)
{
    NGASSERT(cmd);
    if (cmd->header.owner)
        cmd->header.owner->GetNoticeCB()->FlagOpBusy();
    commChan->Commit();
}

// inlined everywhere
IO::MediaCmd *CmdQueue::CmdReceive(bool block)
{
    int size;
    IO::MediaCmd *cmd = (IO::MediaCmd *)commChan->Receive(&size, block);
    NGASSERT(!cmd || size == sizeof(IO::MediaCmd));
    return cmd;
}

// inlined everywhere
void CmdQueue::CmdAcknowledge(IO::MediaCmd *cmd)
{
    commChan->Acknowledge();
}

// inlined everywhere
bool MediaCmdHeader::IsSysMsg()
{
    return cmdType > MEDIA_SYSCMD__TAG_START && cmdType < MEDIA_SYSCMD__TAG_END;
}


// 0x8027E958, size 0xE4, line 120
void IO::MediaCmdOpen::FullyQualify(char *fullName, int maxLen, const char *fname)
{








    StartupConfig *cfg = System::config;
    if (*fname == '\\' || *fname == '/')
        sprintf(fullName, "%s%s", cfg->io.mediaIO.contentRoot, fname);
    else
        sprintf(fullName, "%s%c%s", cfg->io.mediaIO.contentRoot, cfg->io.mediaIO.pathDelim, fname);

    fullName[maxLen - 1] = 0;


    char delim = cfg->io.mediaIO.pathDelim;
    char *strPtr = fullName;
    while (*strPtr)
    {
        if (*strPtr == '\\' || *strPtr == '/')
            *strPtr = delim;
        ++strPtr; }



}

// inlined everywhere
void IO::MediaCmdOpen::Set(const char *fname, int flags, MediaObject::enPriority filePriority)
{
    FullyQualify(filename, sizeof(filename), fname);
    openFlags = flags;
    priority = filePriority;
}

// inlined everywhere
void MediaCmdRead::Set(char *buffer, int numBytes)
{
    tgtBuffer = buffer;
    numBytesToRead = numBytes;
}

// inlined everywhere
void MediaCmdWrite::Set(const char *buffer, int numBytes)
{
    srcBuffer = (char *)buffer;
    numBytesToWrite = numBytes;
}

// inlined everywhere
void MediaCmdSeek::Set(IO::MediaFile::enSeekOrigin seekTo, int seekOffset)
{
    seekType = seekTo;
    offset = seekOffset;
}


// MediaConfig.cpp - the folders of the files that are read in the background
// inlined everywhere
void MediaConfig::Init()
{
    CreateDatabase();
    LoadConfig();
}

// inlined everywhere
void MediaConfig::CreateDatabase()
{
    configArray.SetPool(NewArray<Entry>(Memory::GlobalHeap, eMemMgrTag_IO, 32), 32);
}

// inlined everywhere
void MediaConfig::LoadConfig()
{
}
