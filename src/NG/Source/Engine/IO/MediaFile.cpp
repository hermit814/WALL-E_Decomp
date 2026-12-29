// MediaFile.cpp: written by hand, 7 of 7 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: MediaFile.cpp - files that are read in the background


// 0x8027EA3C, size 0x40, line 22
void IO::MediaFile::Reset()
{
    callbacks = NULL;
    handler = NULL;
    error.Clear();
    ogCallbacks = MediaMogul::GetDirtyDiscCallBack();

}

// 0x8027EA88, size 0x128, line 42
bool IO::MediaFile::OpenAsync(const char *name, int modeFlags, enMediaTarget target,
                              MediaObject::enPriority priority)
{


    error.Clear();




    handler = GetMediaMogul()->FindHandler(target);



    if (!handler)
    {
        error.SetMsg("Unhandled target device: %d(file: %s)", target, name);

        return false;
    }




    CmdQueue *cmdQueue = handler->GetCmdQueue();


    MediaCmd *cmd = cmdQueue->CmdAcquire(MEDIA_CMD_FILE_OPEN, this);


    cmd->openInfo.Set(name, modeFlags, priority);



    cmdQueue->CmdCommit(cmd);


    return true;
}

// 0x8027EC00, size 0x8C, line 82
bool IO::MediaFile::CloseAsync()
{



    error.Clear();




    CmdQueue *cmdQueue = handler->GetCmdQueue();


    MediaCmd *cmd = cmdQueue->CmdAcquire(MEDIA_CMD_FILE_CLOSE, this);


    cmd->closeInfo.Set();



    cmdQueue->CmdCommit(cmd);

    return true;
}

// 0x8027EC8C, size 0xAC, line 107
bool IO::MediaFile::ReadAsync(char *buffer, int numBytes)
{



    error.Clear();




    CmdQueue *cmdQueue = handler->GetCmdQueue();


    MediaCmd *cmd = cmdQueue->CmdAcquire(MEDIA_CMD_FILE_READDATA, this);


    cmd->readInfo.Set(buffer, numBytes);



    cmdQueue->CmdCommit(cmd);

    return true;
}

// inlined everywhere
bool IO::MediaFile::WriteAsync(const char *buffer, int numBytes)
{
    error.Clear();
    CmdQueue *cmdQueue = handler->GetCmdQueue();
    MediaCmd *cmd = cmdQueue->CmdAcquire(MEDIA_CMD_FILE_WRITEDATA, this);
    cmd->writeInfo.Set(buffer, numBytes);
    cmdQueue->CmdCommit(cmd);
    return true;
}


// 0x8027ED38, size 0xAC, line 157
bool IO::MediaFile::SeekAsync(enSeekOrigin seekTo, int seekOffset)
{



    error.Clear();




    CmdQueue *cmdQueue = handler->GetCmdQueue();


    MediaCmd *cmd = cmdQueue->CmdAcquire(MEDIA_CMD_FILE_SEEK, this);


    cmd->seekInfo.Set(seekTo, seekOffset);



    cmdQueue->CmdCommit(cmd);

    return true;
}

// inlined everywhere
bool IO::MediaFile::AbortAsync()
{
    CmdQueue *cmdQueue = handler->GetCmdQueue();
    MediaCmd *cmd = cmdQueue->CmdAcquire(MEDIA_CMD_FILE_ABORT, this);
    cmd->abortInfo.Set();
    cmdQueue->CmdCommit(cmd);
    return true;
}


// 0x8027EDE4, size 0x8, line 207
int IO::MediaFile::GetSize()
{

    return fileData.size;
}

// 0x8027EDEC, size 0xC, line 212
int IO::MediaFile::GetReadSize(int numBytes)
{





    return (numBytes + 31) & ~31;
}
