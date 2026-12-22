// 0x8027EA3C, size 0x40, line 22
void IO::MediaFile::Reset() {
    this->callbacks = 0;
    this->handler = 0;
    this->error.errCode = (enErrorCode)0;
    this->ogCallbacks = IO::MediaMogul::GetDirtyDiscCallBack();
}

// 0x8027EA88, size 0x128, line 42
// TODO: bool IO::MediaFile::OpenAsync(const char *, int, IO::enMediaTarget, IO::MediaObject::enPriority)

// 0x8027EC00, size 0x8C, line 82
bool IO::MediaFile::CloseAsync() {
    IO::MediaObject *t4;
    CmdQueue *t1;
    System::CommChannel *t2;
    char *t3;
    this->error.errCode = (enErrorCode)0;
    t1 = this->handler->cmdQueue;
    t2 = t1->commChan;
    t3 = t2->Acquire(272, -1);
    *(int *)t3 = 514;
    *(IO::MediaFile **)((char *)t3 + 0x4) = this;
    if (this) {
        t4 = this->notice.mo;
        OSLockMutex((int)&t4->critStatus);
        t4->opStatus = (enOpStatus)1;
        OSUnlockMutex((int)&t4->critStatus);
    }
    t1->commChan->Commit();
    return true;
}

// 0x8027EC8C, size 0xAC, line 107
bool IO::MediaFile::ReadAsync(char *buffer, int numBytes) {
    IO::MediaObject *t4;
    CmdQueue *t1;
    System::CommChannel *t2;
    char *t3;
    this->error.errCode = (enErrorCode)0;
    t1 = this->handler->cmdQueue;
    t2 = t1->commChan;
    t3 = t2->Acquire(272, -1);
    *(int *)t3 = 516;
    *(IO::MediaFile **)((char *)t3 + 0x4) = this;
    *(char **)((char *)t3 + 0x8) = buffer;
    *(int *)((char *)t3 + 0xc) = numBytes;
    if (this) {
        t4 = this->notice.mo;
        OSLockMutex((int)&t4->critStatus);
        t4->opStatus = (enOpStatus)1;
        OSUnlockMutex((int)&t4->critStatus);
    }
    t1->commChan->Commit();
    return true;
}

// 0x8027ED38, size 0xAC, line 157
bool IO::MediaFile::SeekAsync(IO::MediaFile::enSeekOrigin seekTo, int seekOffset) {
    IO::MediaObject *t4;
    CmdQueue *t1;
    System::CommChannel *t2;
    char *t3;
    this->error.errCode = (enErrorCode)0;
    t1 = this->handler->cmdQueue;
    t2 = t1->commChan;
    t3 = t2->Acquire(272, -1);
    *(int *)t3 = 515;
    *(IO::MediaFile **)((char *)t3 + 0x4) = this;
    *(IO::MediaFile::enSeekOrigin *)((char *)t3 + 0x8) = seekTo;
    *(int *)((char *)t3 + 0xc) = seekOffset;
    if (this) {
        t4 = this->notice.mo;
        OSLockMutex((int)&t4->critStatus);
        t4->opStatus = (enOpStatus)1;
        OSUnlockMutex((int)&t4->critStatus);
    }
    t1->commChan->Commit();
    return true;
}

// 0x8027EDE4, size 0x8, line 207
int IO::MediaFile::GetSize() {
    return this->fileData.size;
}

// 0x8027EDEC, size 0xC, line 212
int IO::MediaFile::GetReadSize(int a0) {
    return (a0 + 31) & 0xffffffe0;
}
