// 0x8027EA3C, size 0x40, line 22
void IO::MediaFile::Reset() {
    this->callbacks = 0;
    this->handler = 0;
    this->error.errCode = (enErrorCode)0;
    this->ogCallbacks = (IO::OGCallbacks *)GetDirtyDiscCallBack__Q22IO10MediaMogulFv();
}

#ifdef NON_MATCHING
// 0x8027EA88, size 0x128, line 42. Compiles, but does not match the original code.
bool IO::MediaFile::OpenAsync(const char *name, int modeFlags, IO::enMediaTarget a2, IO::MediaObject::enPriority priority) {
    char *t6;
    int t7;
    char *t10;
    int t11;
    int t4;
    int t8;
    IO::MediaMogul *t1;
    int t2;
    int v2;
    int v1;
    int t5;
    int t9;
    this->error.errCode = (enErrorCode)0;
    t1 = mediamod.mogul;
    t2 = t1->handlerArray.size;
    if (t2 > 0) {
        v1 = 0;
        for (int i3 = 0; i3 < t2; i3++) {
            if (*(int *)*(int *)((char *)t1->handlerArray.pool + v1) == a2) {
                v2 = *(int *)((char *)t1->handlerArray.pool + v1);
                goto lab5_1;
            }
            v1 += 4;
        }
        v2 = 0;
        lab5_1:;
        this->handler = (IO::MediaHandler *)v2;
        if (!v2) {
            ((IO::MediaError *)this)->SetMsg("Unhandled target device: %d(file: %s)", a2, name);
            return false;
        } else {
            t4 = *(int *)((char *)v2 + 0x4);
            t5 = *(int *)t4;
            t6 = ((System::CommChannel *)t5)->Acquire(272, -1);
            *(int *)t6 = 513;
            *(IO::MediaFile **)((char *)t6 + 0x4) = this;
            ((IO::MediaCmdOpen *)(t6 + 8))->FullyQualify(t6 + 8, 256, name);
            *(int *)((char *)t6 + 0x108) = modeFlags;
            *(IO::MediaObject::enPriority *)((char *)t6 + 0x10c) = priority;
            if (*(int *)((char *)t6 + 0x4)) {
                t7 = *(int *)((char *)*(int *)((char *)t6 + 0x4) + 0xc);
                OSLockMutex(t7 + 52);
                *(int *)((char *)t7 + 0x8) = 1;
                OSUnlockMutex(t7 + 52);
            }
            ((System::CommChannel *)*(int *)t4)->Commit();
            return true;
        }
    } else {
        this->handler = 0;
        if (!0) {
            ((IO::MediaError *)this)->SetMsg("Unhandled target device: %d(file: %s)", a2, name);
            return false;
        } else {
            t8 = *(int *)((char *)0 + 0x4);
            t9 = *(int *)t8;
            t10 = ((System::CommChannel *)t9)->Acquire(272, -1);
            *(int *)t10 = 513;
            *(IO::MediaFile **)((char *)t10 + 0x4) = this;
            ((IO::MediaCmdOpen *)(t10 + 8))->FullyQualify(t10 + 8, 256, name);
            *(int *)((char *)t10 + 0x108) = modeFlags;
            *(IO::MediaObject::enPriority *)((char *)t10 + 0x10c) = priority;
            if (*(int *)((char *)t10 + 0x4)) {
                t11 = *(int *)((char *)*(int *)((char *)t10 + 0x4) + 0xc);
                OSLockMutex(t11 + 52);
                *(int *)((char *)t11 + 0x8) = 1;
                OSUnlockMutex(t11 + 52);
            }
            ((System::CommChannel *)*(int *)t8)->Commit();
            return true;
        }
    }
}
#endif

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
