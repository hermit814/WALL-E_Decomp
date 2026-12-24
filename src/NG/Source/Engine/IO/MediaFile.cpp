// 0x8027EA3C, size 0x40, line 22
void IO::MediaFile::Reset() {
    this->callbacks = 0;
    this->handler = 0;
    this->error.errCode = (enErrorCode)0;
    this->ogCallbacks = (IO::OGCallbacks *)GetDirtyDiscCallBack__Q22IO10MediaMogulFv();
}

#ifdef NON_MATCHING
// 0x8027EA88, size 0x128, line 42. Compiles, but does not match the original code.
bool IO::MediaFile::OpenAsync(const char *a0, int a1, IO::enMediaTarget a2, IO::MediaObject::enPriority a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    char *t7;
    int t9;
    char *t12;
    int t14;
    int t5;
    int t10;
    IO::MediaMogul *t1;
    int t2;
    int v2;
    int v1;
    int t4;
    int t6;
    int t8;
    int t11;
    int t13;
    this->error.errCode = (enErrorCode)0;
    t1 = mediamod.mogul;
    t2 = t1->handlerArray.size;
    if (t2 > 0) {
        v1 = 0;
        for (int i3 = 0; i3 < t2; i3++) {
            t4 = *(int *)((char *)t1->handlerArray.pool + v1);
            if (*(int *)t4 == a2) {
                v2 = t4;
                goto lab5_1;
            }
            v1 += 4;
        }
        v2 = 0;
        lab5_1:;
        this->handler = (IO::MediaHandler *)v2;
        if (!v2) {
            ((IO::MediaError *)this)->SetMsg("Unhandled target device: %d(file: %s)", a2, a0);
            return false;
        } else {
            t5 = *(int *)((char *)v2 + 0x4);
            t6 = *(int *)t5;
            t7 = ((System::CommChannel *)t6)->Acquire(272, -1);
            *(int *)t7 = 513;
            *(IO::MediaFile **)((char *)t7 + 0x4) = this;
            ((IO::MediaCmdOpen *)(t7 + 8))->FullyQualify(t7 + 8, 256, a0);
            *(int *)((char *)t7 + 0x108) = a1;
            *(IO::MediaObject::enPriority *)((char *)t7 + 0x10c) = a3;
            t8 = *(int *)((char *)t7 + 0x4);
            if (t8) {
                t9 = *(int *)((char *)t8 + 0xc);
                OSLockMutex(t9 + 52);
                *(int *)((char *)t9 + 0x8) = 1;
                OSUnlockMutex(t9 + 52);
            }
            ((System::CommChannel *)*(int *)t5)->Commit();
            return true;
        }
    } else {
        this->handler = 0;
        if (!0) {
            ((IO::MediaError *)this)->SetMsg("Unhandled target device: %d(file: %s)", a2, a0);
            return false;
        } else {
            t10 = *(int *)((char *)0 + 0x4);
            t11 = *(int *)t10;
            t12 = ((System::CommChannel *)t11)->Acquire(272, -1);
            *(int *)t12 = 513;
            *(IO::MediaFile **)((char *)t12 + 0x4) = this;
            ((IO::MediaCmdOpen *)(t12 + 8))->FullyQualify(t12 + 8, 256, a0);
            *(int *)((char *)t12 + 0x108) = a1;
            *(IO::MediaObject::enPriority *)((char *)t12 + 0x10c) = a3;
            t13 = *(int *)((char *)t12 + 0x4);
            if (t13) {
                t14 = *(int *)((char *)t13 + 0xc);
                OSLockMutex(t14 + 52);
                *(int *)((char *)t14 + 0x8) = 1;
                OSUnlockMutex(t14 + 52);
            }
            ((System::CommChannel *)*(int *)t10)->Commit();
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
