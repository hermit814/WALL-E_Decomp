#include "rad.h"
#include "bink.h"

typedef struct DVDCommandBlock {
    struct DVDCommandBlock *next;
    struct DVDCommandBlock *prev;
    U32 command;
    S32 state;
    U32 offset;
    U32 length;
    void *addr;
    U32 currTransferSize;
    U32 transferredSize;
    void *id;
    void *callback;
    void *userData;
} DVDCommandBlock;

typedef struct DVDFileInfo {
    DVDCommandBlock cb;
    U32 startAddr;
    U32 length;
    void *callback;
} DVDFileInfo;

typedef void (*DVDCallback)(S32 result, DVDFileInfo *fileInfo);

S32 DVDReadAsyncPrio(DVDFileInfo *fileInfo, void *addr, S32 length, S32 offset, DVDCallback callback, S32 prio);
S32 DVDGetDriveStatus(void);
S32 DVDCancel(DVDCommandBlock *block);
S32 DVDConvertPathToEntrynum(const char *pathPtr);
S32 DVDFastOpen(S32 entrynum, DVDFileInfo *fileInfo);
S32 DVDClose(DVDFileInfo *fileInfo);
S32 OSDisableInterrupts(void);
S32 OSRestoreInterrupts(S32 level);
void *memset(void *dest, int v, U32 n);
void *memcpy(void *dest, const void *src, U32 n);
void *memmove(void *dest, const void *src, U32 n);

#define BASEREADSIZE (32 * 1024)

/* the private data of the file reader, stored in bio->iodata */
typedef struct BINKFILE {
    DVDFileInfo file;
    volatile U32 FileBufPos;
    U32 AlignOffset;
    U32 FilePos;
    U8 *BufPos;
    volatile U32 BufEmpty;
    U8 *Buffer;
    U8 *BufEnd;
    U8 *BufBack;
    S32 DontClose;
    U32 StartFile;
    U32 FileSize;
    U32 Simulate;
    S32 SimulateTime;
    U32 Cancelled;
    U32 WasWorking;
    U32 StartTimer;
    BINKIO *bio;
} BINKFILE;

#define BF ((BINKFILE *)bio->iodata)

#define SUSPENDCB OSDisableInterrupts()
#define RESUMECB(l) OSRestoreInterrupts(l)

static void ReadKickoff(BINKIO *bio);

static void intelendian(void *ptr, U32 len) {
    register U32 *p = (U32 *)ptr;
    register U32 v;
    register U32 z = 0;

    len = (len + 3) / 4;
    while (len) {
        asm { lwbrx v, z, p }
        *p = v;
        ++p;
        --len;
    }
}

static U32 radreadngc(DVDFileInfo *file, U32 offset, void *dest, U32 len) {
    U8 buf[1024 + 32];
    U8 *aligned;
    U32 max;
    U32 total;

    aligned = (U8 *)(((U32)buf + 31) & ~31);
    max = ((U32)(buf + 1024 + 31) - (U32)aligned) & ~31;
    total = 0;

    while (len) {
        U32 amt;

        amt = (len + 31) & ~31;
        if (len >= max) {
            amt = max;
        }
        DVDReadAsyncPrio(file, aligned, amt, offset, 0, 0);
        for (;;) {
            switch (DVDGetDriveStatus()) {
                case 0:
                    goto done;
                case -1:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                    return 0;
            }
        }
    done:
        if (amt > len) {
            amt = len;
        }
        memcpy(dest, aligned, amt);
        dest = (U8 *)dest + amt;
        total += amt;
        len -= amt;
        offset += amt;
    }
    return total;
}

static void CancelReadRequests(BINKIO *bio) {
    S32 s;

    BF->Cancelled = 1;
    DVDCancel(&BF->file.cb);
    do {
        s = DVDGetDriveStatus();
    } while (s == 2 || s == 1);
    BF->Cancelled = 0;
    bio->DoingARead = 0;
}

static U32 BinkFileReadHeader(BINKIO *bio, S32 offset, void *dest, U32 size) {
    U32 amt;
    U32 left;

    if (offset != -1) {
        if (BF->FileBufPos != offset) {
            BF->FileBufPos = offset;
        }
    }

    amt = radreadngc(&BF->file, BF->FileBufPos + BF->StartFile, dest, size);
    if (amt != size) {
        bio->ReadError = 1;
        CancelReadRequests(bio);
    }

    BF->FileBufPos += amt;
    left = BF->FileSize - (BF->FilePos = BF->FileBufPos);
    bio->CurBufSize = (left < bio->BufSize) ? left : bio->BufSize;

    intelendian(dest, amt);
    return amt;
}

static void dosimulate(BINKIO *bio, U32 amt, U32 timer) {
    U32 rt;
    U32 t;

    rt = mult64anddiv(amt, 1000, BF->Simulate);
    t = RADTimerRead();
    BF->SimulateTime += rt - (t - timer);
    while (BF->SimulateTime > 0) {
        U32 t2;
        S32 d;

        do {
            t2 = RADTimerRead();
            d = t2 - t;
        } while (d < BF->SimulateTime);
        BF->SimulateTime -= d;
        t = t2;
    }
}

static void DVDReadCallback(S32 result, DVDFileInfo *fileInfo) {
    BINKIO *bio = ((BINKFILE *)fileInfo)->bio;

    if (BF->Cancelled == 0) {
        U32 left;

        if (result != BASEREADSIZE && (left = BF->FileSize - BF->FileBufPos, result != (left + BF->AlignOffset))) {
            bio->DoingARead = 0;
            bio->ReadError = 1;
        } else {
            if (BF->AlignOffset) {
                memmove(BF->BufBack, BF->BufBack + BF->AlignOffset, BF->FileSize - BF->FileBufPos);
                result -= BF->AlignOffset;
                BF->AlignOffset = 0;
            }

            bio->BytesRead += result;
            BF->FileBufPos += result;
            BF->BufBack += result;
            if (BF->BufBack >= BF->BufEnd) {
                BF->BufBack = BF->Buffer;
            }
            BF->BufEmpty -= result;
            bio->CurBufUsed += result;
            if (bio->CurBufUsed > bio->BufHighUsed) {
                bio->BufHighUsed = bio->CurBufUsed;
            }

            if (BF->Simulate) {
                dosimulate(bio, result, BF->StartTimer);
            }

            BF->StartTimer = RADTimerRead() - BF->StartTimer;
            bio->TotalTime += BF->StartTimer;
            if (BF->WasWorking || bio->Working) {
                bio->ThreadTime += BF->StartTimer;
            } else {
                bio->IdleTime += BF->StartTimer;
            }

            bio->DoingARead = 0;
            if (bio->Suspended == 0) {
                ReadKickoff(bio);
            }
        }
    }
}

static void ReadKickoff(BINKIO *bio) {
    S32 status;
    U32 amt;

    status = DVDGetDriveStatus();
    amt = BF->FileSize - BF->FileBufPos;

    switch (status) {
        case -1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
            bio->ReadError = 1;
            return;
    }

    if (BF->Cancelled || (status != 0 && status != 10)) {
        return;
    }

    if (BF->BufEmpty >= BASEREADSIZE && amt) {
        BF->WasWorking = bio->Working;
        BF->StartTimer = RADTimerRead();
        bio->DoingARead = 1;
        if (amt > BASEREADSIZE) {
            amt = BASEREADSIZE;
        } else if (amt & 31) {
            BF->AlignOffset = (0 - amt) & 31;
            amt += BF->AlignOffset;
        }
        DVDReadAsyncPrio(&BF->file, BF->BufBack, amt, (BF->FileBufPos - BF->AlignOffset) + BF->StartFile,
                         DVDReadCallback, 0);
    } else {
        bio->CurBufSize = bio->CurBufUsed;
    }
}

static U32 BinkFileIdle(BINKIO *bio) {
    if (bio->ReadError) {
        return 0;
    }
    if (bio->Suspended) {
        return 0;
    }
    switch (DVDGetDriveStatus()) {
        case 0:
            ReadKickoff(bio);
            break;
        case -1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
            bio->ReadError = 1;
            break;
    }
    return bio->DoingARead;
}

static S32 BinkFileBGControl(BINKIO *bio, U32 control) {
    if (control & 1) {
        if (bio->Suspended == 0) {
            bio->Suspended = 1;
        }
        if (control & 0x80000000) {
            while (bio->DoingARead) {
            }
        }
    } else if (control & 2) {
        if (bio->Suspended == 1) {
            bio->Suspended = 0;
        }
        if (control & 0x80000000) {
            BinkFileIdle(bio);
        }
    }
    return bio->Suspended;
}

static U32 BinkFileReadFrame(BINKIO *bio, U32 framenum, S32 offset, void *dest, U32 size) {
    U32 timer;
    U32 t;
    U32 t2;
    U32 cnt;
    U32 front;
    U32 skip;
    U32 left;
    S32 level;
    U32 total = 0;
    void *start = dest;

    if (bio->ReadError) {
        return 0;
    }

    timer = RADTimerRead();

    if (offset != -1) {
        if (BF->FilePos != offset) {
            if ((U32)offset > BF->FilePos && (U32)offset <= BF->FileBufPos) {

                level = SUSPENDCB;
                skip = offset - BF->FilePos;
                BF->BufEmpty += skip;
                bio->CurBufUsed -= skip;
                BF->FilePos = offset;
                BF->BufPos += skip;
                if (BF->BufPos > BF->BufEnd) {
                    BF->BufPos -= bio->BufSize;
                }
                RESUMECB(level);
            } else {
                CancelReadRequests(bio);

                level = SUSPENDCB;
                BF->FileBufPos = offset;
                BF->FilePos = offset;
                BF->BufEmpty = bio->BufSize;
                bio->CurBufUsed = 0;
                BF->BufPos = BF->Buffer;
                BF->BufBack = BF->Buffer;
                RESUMECB(level);
            }
        }
    }

    if (BF->Buffer == 0) {

        t = RADTimerRead();
        total = radreadngc(&BF->file, BF->FileBufPos + BF->StartFile, dest, size);
        if (total < size) {
            bio->ReadError = 1;
            CancelReadRequests(bio);
        }
        BF->FileBufPos += total;
        BF->FilePos += total;
        bio->BytesRead += total;
        if (BF->Simulate) {
            dosimulate(bio, total, t);
        }
        t2 = RADTimerRead();
        bio->TotalTime += t2 - t;
        bio->ForegroundTime += t2 - timer;
    } else {
        while (size && bio->ReadError == 0) {

            ReadKickoff(bio);
            cnt = bio->CurBufUsed;
            if (cnt) {

                if (cnt > size) {
                    cnt = size;
                }
                size -= cnt;
                total += cnt;
                BF->FilePos += cnt;
                front = BF->BufEnd - BF->BufPos;
                if (front <= cnt) {
                    memcpy(dest, BF->BufPos, front);
                    dest = (U8 *)dest + front;
                    cnt -= front;
                    BF->BufPos = BF->Buffer;
                    level = SUSPENDCB;
                    bio->CurBufUsed -= front;
                    BF->BufEmpty += front;
                    RESUMECB(level);
                }
                if (cnt) {
                    memcpy(dest, BF->BufPos, cnt);
                    dest = (U8 *)dest + cnt;
                    BF->BufPos += cnt;
                    level = SUSPENDCB;
                    bio->CurBufUsed -= cnt;
                    BF->BufEmpty += cnt;
                    RESUMECB(level);
                }
            }
        }
        bio->ForegroundTime += RADTimerRead() - timer;
    }

    left = BF->FileSize - BF->FilePos;
    bio->CurBufSize = (left < bio->BufSize) ? left : bio->BufSize;
    if ((bio->CurBufUsed + BASEREADSIZE) > bio->CurBufSize) {
        bio->CurBufSize = bio->CurBufUsed;
    }

    intelendian(start, total);
    return total;
}

static U32 BinkFileGetBufferSize(BINKIO *bio, U32 size) {
    size = (size + (BASEREADSIZE - 1)) & ~(BASEREADSIZE - 1);
    if (size < (BASEREADSIZE * 2)) {
        size = BASEREADSIZE * 2;
    }
    return size;
}

static void BinkFileSetInfo(BINKIO *bio, void *buf, U32 size, U32 filesize, U32 simulate) {
    S32 level;

    level = SUSPENDCB;
    size &= ~(BASEREADSIZE - 1);
    BF->BufEmpty = size;
    bio->BufSize = size;
    BF->Buffer = (U8 *)buf;
    BF->BufPos = (U8 *)buf;
    BF->BufBack = (U8 *)buf;
    BF->BufEnd = (U8 *)buf + size;
    bio->CurBufUsed = 0;
    BF->FileSize = filesize;
    BF->Simulate = simulate;
    BF->bio = bio;
    RESUMECB(level);
}

static void BinkFileClose(BINKIO *bio) {
    CancelReadRequests(bio);
    if (BF->DontClose == 0) {
        DVDClose(&BF->file);
    }
}

S32 BinkFileOpen(BINKIO *bio, const char *name, U32 flags) {
    memset(bio, 0, sizeof(BINKIO));

    if (flags & 0x00800000) {
        BF->file = *(DVDFileInfo *)name;
        BF->DontClose = 1;
        BF->StartFile = (U32)BF->file.cb.userData;
    } else {
        S32 entry = DVDConvertPathToEntrynum(name);
        if (entry == -1) {
            return 0;
        }
        if (!DVDFastOpen(entry, &BF->file)) {
            return 0;
        }
    }

    bio->ReadHeader = BinkFileReadHeader;
    bio->ReadFrame = BinkFileReadFrame;
    bio->GetBufferSize = BinkFileGetBufferSize;
    bio->SetInfo = BinkFileSetInfo;
    bio->Idle = BinkFileIdle;
    bio->Close = BinkFileClose;
    bio->BGControl = BinkFileBGControl;
    return 1;
}
