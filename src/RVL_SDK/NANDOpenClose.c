// NANDOpenClose.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef struct NANDCommandBlock NANDCommandBlock;
typedef void (*NANDCallback)(s32, NANDCommandBlock *);
typedef void (*ISFSCallback)(s32, void *);
typedef struct { u32 ownerId; u16 groupId; u8 attribute, permission; } NANDStatus;
typedef struct { s32 fd, origFd; char origPath[64], tmpPath[64]; u8 accType, stage, mark, pad; } NANDFileInfo;
struct NANDCommandBlock { void *userData; NANDCallback callback; NANDFileInfo *fileInfo; u32 *bytes; u32 *inodes; NANDStatus *status; u32 ownerId; u16 groupId; u8 nextStage; u32 attr, ownerAcc, groupAcc, othersAcc, num; char absPath[64]; u32 *length, *pos; s32 state; void *copyBuf; u32 bufLength; u8 *type; u32 uniqNo; u32 reqBlocks, reqInodes; u32 *answer; u32 home[7]; BOOL simple; };
#define CB(x) block->callback(nandConvertErrorCode(x), block)
#define CB0(x) block->callback(x, block)

// Functions and globals defined in other units, or later in this one
s32 nandConvertErrorCode(s32);
void nandGenerateAbsPath(char *, const char *);
BOOL nandIsPrivatePath(const char *);
BOOL nandIsUnderPrivatePath(const char *);
void nandSplitPerm(u8, u32 *, u32 *, u32 *);
void nandComposePerm(u8 *, u32, u32, u32);
BOOL nandIsInitialized(void);
void nandCallback(s32, void *);
void nandGetStatusCallback(s32, void *);
s32 ISFS_CreateFile(const char *, u32, u32, u32, u32);
s32 ISFS_CreateFileAsync(const char *, u32, u32, u32, u32, ISFSCallback, void *);
s32 ISFS_CreateDir(const char *, u32, u32, u32, u32);
s32 ISFS_CreateDirAsync(const char *, u32, u32, u32, u32, ISFSCallback, void *);
s32 ISFS_GetAttr(const char *, u32 *, u16 *, u32 *, u32 *, u32 *, u32 *);
s32 ISFS_GetAttrAsync(const char *, u32 *, u16 *, u32 *, u32 *, u32 *, u32 *, ISFSCallback, void *);
s32 ISFS_Delete(const char *);
s32 ISFS_DeleteAsync(const char *, ISFSCallback, void *);
s32 ISFS_Seek(s32, s32, u32);
s32 ISFS_SeekAsync(s32, s32, u32, ISFSCallback, void *);
s32 ISFS_Open(const char *, u32);
s32 ISFS_OpenAsync(const char *, u32, ISFSCallback, void *);
s32 ISFS_Close(s32);
s32 ISFS_CloseAsync(s32, ISFSCallback, void *);
s32 ISFS_Read(s32, void *, u32);
s32 ISFS_ReadAsync(s32, void *, u32, ISFSCallback, void *);
s32 ISFS_WriteAsync(s32, const void *, u32, ISFSCallback, void *);
s32 ISFS_RenameAsync(const char *, const char *, ISFSCallback, void *);
s32 ISFS_ReadDirAsync(const char *, char *, u32 *, ISFSCallback, void *);
s32 ISFS_ReadDir(const char *, char *, u32 *);
s32 nandCreate(const char *, u8, u8, NANDCommandBlock *, BOOL, BOOL);
s32 nandCreateDir(const char *, u8, u8, NANDCommandBlock *, BOOL, BOOL);
int sprintf(char *, const char *, ...);
void nandGetParentDirectory(char *, const char *);
void nandGetRelativeName(char *, const char *);
s32 nandOpen(const char *path, u8 accType, NANDCommandBlock *block, BOOL async, BOOL priv);
void nandOpenCallback(s32 result, void *arg);
s32 nandSafeOpenAsync(const char *path, NANDFileInfo *info, u8 accType, void *buf, u32 length, NANDCallback cb, NANDCommandBlock *block, BOOL priv, BOOL simple);
void nandSafeOpenCallback(s32 result, void *arg);
void nandReadOpenCallback(s32 result, void *arg);
int nandSafeCloseAsync(void *a0, int a1, void *a2, int a3);
void nandSafeCloseCallback(s32 result, void *arg);
void nandReadCloseCallback(s32 result, void *arg);
void nandCloseCallback(s32 result, void *arg);
void nandSimpleSafeCancelCallback(s32 result, void *arg);

// 0x80319424, size 0x114
s32 nandOpen(const char *path, u8 accType, NANDCommandBlock *block, BOOL async, BOOL priv) {
    char abs[64] = "";
    u32 mode = 0;
    nandGenerateAbsPath(abs, path);
    if (!priv && nandIsPrivatePath(abs)) return -102;
    switch (accType) {
    case 3: mode = 3; break;
    case 1: mode = 1; break;
    case 2: mode = 2; break;
    }
    if (async) return ISFS_OpenAsync(abs, mode, nandOpenCallback, block);
    else return ISFS_Open(abs, mode);
}

// 0x80319538, size 0x8C
#define nandOpen ((int (*)(int, int, int, int, int))nandOpen)
long NANDOpen(const char *a0, void *a1, unsigned char a2) {
    if (!nandIsInitialized()) {
        return -128;
    }
    int t1 = nandOpen((int)a0, a2, 0, 0, 0);
    if (t1 >= 0) {
        *(int *)a1 = t1;
        *(unsigned char *)((char *)a1 + 0x8a) = 1;
        return 0;
    }
    int t2 = nandConvertErrorCode(t1);
    return t2;
}
#undef nandOpen

// 0x803195C4, size 0x8C
#define nandOpen ((int (*)(int, int, int, int, int))nandOpen)
int NANDPrivateOpen(int a0, void *a1, int a2) {
    if (!nandIsInitialized()) {
        return -128;
    }
    int t1 = nandOpen(a0, a2, 0, 0, 1);
    if (t1 >= 0) {
        *(int *)a1 = t1;
        *(unsigned char *)((char *)a1 + 0x8a) = 1;
        return 0;
    }
    int t2 = nandConvertErrorCode(t1);
    return t2;
}
#undef nandOpen

// 0x80319650, size 0x78
#define nandOpen ((int (*)(int, int, int, int, int))nandOpen)
int NANDOpenAsync(int a0, int a1, int a2, int a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(int *)((char *)a4 + 0x4) = a3;
    *(int *)((char *)a4 + 0x8) = a1;
    int t1 = nandOpen(a0, a2, (int)a4, 1, 0);
    int t2 = nandConvertErrorCode(t1);
    return t2;
}
#undef nandOpen

// 0x803196C8, size 0x78
#define nandOpen ((int (*)(int, int, int, int, int))nandOpen)
int NANDPrivateOpenAsync(int a0, int a1, int a2, int a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(int *)((char *)a4 + 0x4) = a3;
    *(int *)((char *)a4 + 0x8) = a1;
    int t1 = nandOpen(a0, a2, (int)a4, 1, 1);
    int t2 = nandConvertErrorCode(t1);
    return t2;
}
#undef nandOpen

// 0x80319740, size 0x78
void nandOpenCallback(s32 result, void *arg) {
    NANDCommandBlock *block = arg;
    if (result >= 0) {
        block->fileInfo->fd = result;
        block->fileInfo->stage = 2;
        block->fileInfo->mark = 1;
        CB0(0);
    } else {
        CB(result);
    }
}

// 0x803197B8, size 0x6C
long NANDClose(void *a0) {
    if (!nandIsInitialized()) {
        return -128;
    }
    if (*(unsigned char *)((char *)a0 + 0x8a) != 1) {
        return -8;
    }
    int t1 = *(int *)a0;
    int t2 = ISFS_Close(t1);
    if (!t2) {
        *(unsigned char *)((char *)a0 + 0x8a) = 2;
    }
    int t3 = nandConvertErrorCode(t2);
    return t3;
}

// 0x80319824, size 0x88
#define ISFS_CloseAsync ((int (*)(int, int, int))ISFS_CloseAsync)
int NANDCloseAsync(void *a0, int a1, void *a2) {
    if (!nandIsInitialized()) {
        return -128;
    }
    if (*(unsigned char *)((char *)a0 + 0x8a) != 1) {
        return -8;
    }
    *(int *)((char *)a2 + 0x4) = a1;
    *(void **)((char *)a2 + 0x8) = a0;
    int t1 = *(int *)a0;
    int t2 = ISFS_CloseAsync(t1, (int)nandCloseCallback, (int)a2);
    int t3 = nandConvertErrorCode(t2);
    return t3;
}
#undef ISFS_CloseAsync

// 0x803198AC, size 0x2C
s32 NANDSimpleSafeOpenAsync(const char *path, NANDFileInfo *info, u8 accType, void *buf, u32 length, NANDCallback cb, NANDCommandBlock *block) {
    return nandSafeOpenAsync(path, info, accType, buf, length, cb, block, 0, 1);
}

// 0x803198D8, size 0x168
s32 nandSafeOpenAsync(const char *path, NANDFileInfo *info, u8 accType, void *buf, u32 length, NANDCallback cb, NANDCommandBlock *block, BOOL priv, BOOL simple) {
    if (!nandIsInitialized()) return -128;
    if (simple && (length & 0x3fff) != 0) return -8;
    info->accType = accType;
    info->stage = 0;
    block->simple = simple;
    nandGenerateAbsPath(info->origPath, path);
    if (!priv && nandIsPrivatePath(info->origPath)) return -1;
    if (accType == 1) {
        s32 ret;
        block->fileInfo = info;
        block->callback = cb;
        ret = ISFS_OpenAsync(info->origPath, 1, nandReadOpenCallback, block);
        if (ret == 0) return 0;
        else return nandConvertErrorCode(ret);
    } else if (accType == 2 || accType == 3) {
        s32 ret, res = 0;
        block->fileInfo = info;
        block->callback = cb;
        block->state = 0;
        block->copyBuf = buf;
        block->bufLength = length;
        ret = ISFS_CreateDirAsync("/tmp/sys", 0, 3, 3, 3, nandSafeOpenCallback, block);
        if (ret == 0) res = 0;
        else res = nandConvertErrorCode(ret);
        return res;
    } else {
        return -8;
    }
}

// 0x80319A40, size 0x3F0
void nandSafeOpenCallback(s32 result, void *arg) {
    static u32 s_counter = 0;
    NANDFileInfo *info;
    NANDCommandBlock *block = arg;
    if (result >= 0 || (result == -105 && block->state == 0)) {
        s32 ret = -117;
        info = block->fileInfo;
        if (block->state == 0) info->stage = 1;
        if (block->state == 2) {
            info->origFd = result;
            info->stage = 2;
        }
        if (block->state == 2 && block->simple) block->state += 2;
        else block->state++;
        if (block->state == 1) {
            ret = ISFS_GetAttrAsync(info->origPath, &block->ownerId, &block->groupId, &block->attr, &block->ownerAcc, &block->groupAcc, &block->othersAcc, nandSafeOpenCallback, block);
        } else if (block->state == 2) {
            ret = ISFS_OpenAsync(info->origPath, 1, nandSafeOpenCallback, block);
        } else if (block->state == 3) {
            char dir[64];
            u32 n;
            BOOL enabled;
            enabled = OSDisableInterrupts();
            n = s_counter++;
            OSRestoreInterrupts(enabled);
            block->uniqNo = n;
            sprintf(dir, "%s/%08x", "/tmp/sys", block->uniqNo);
            ret = ISFS_CreateDirAsync(dir, 0, 3, 0, 0, nandSafeOpenCallback, block);
        } else if (block->state == 4) {
            char name[13];
            nandGetRelativeName(name, info->origPath);
            if (!block->simple) {
                info->stage = 3;
                sprintf(info->tmpPath, "%s/%08x/%s", "/tmp/sys", block->uniqNo, name);
            } else {
                sprintf(info->tmpPath, "%s/%s", "/tmp/sys", name);
            }
            ret = ISFS_CreateFileAsync(info->tmpPath, block->attr, block->ownerAcc, block->groupAcc, block->othersAcc, nandSafeOpenCallback, block);
        } else if (block->state == 5) {
            info->stage = 4;
            if (info->accType == 2) ret = ISFS_OpenAsync(info->tmpPath, 2, nandSafeOpenCallback, block);
            else if (info->accType == 3) ret = ISFS_OpenAsync(info->tmpPath, 3, nandSafeOpenCallback, block);
            else ret = -117;
        } else if (block->state == 6) {
            info->fd = result;
            info->stage = 5;
            block->state = 7;
            ret = ISFS_ReadAsync(info->origFd, block->copyBuf, block->bufLength, nandSafeOpenCallback, block);
        } else if (block->state == 7) {
            ret = ISFS_ReadAsync(info->origFd, block->copyBuf, block->bufLength, nandSafeOpenCallback, block);
        } else if (block->state == 8) {
            if (result > 0) {
                block->state = 6;
                ret = ISFS_WriteAsync(info->fd, block->copyBuf, result, nandSafeOpenCallback, block);
            } else if (result == 0) {
                ret = ISFS_SeekAsync(info->fd, 0, 0, nandSafeOpenCallback, block);
            }
        } else if (block->state == 9) {
            if (result == 0) {
                if (!block->simple) info->mark = 3;
                else info->mark = 5;
                CB(0);
            } else {
                CB(result);
            }
            return;
        }
        if (ret != 0) CB(ret);
    } else {
        CB(result);
    }
}

// 0x80319E30, size 0x98
void nandReadOpenCallback(s32 result, void *arg) {
    NANDCommandBlock *block = arg;
    if (result >= 0) {
        block->fileInfo->fd = result;
        block->fileInfo->stage = 2;
        if (!block->simple) block->fileInfo->mark = 3;
        else block->fileInfo->mark = 5;
        CB0(0);
    } else {
        CB(result);
    }
}

// 0x80319EC8, size 0x8
#define nandSafeCloseAsync ((void (*)(void *, int, void *, int))nandSafeCloseAsync)
void NANDSimpleSafeCloseAsync(void *a0, void *a1, void *a2) {
    nandSafeCloseAsync(a0, (int)a1, a2, 1);
}
#undef nandSafeCloseAsync

// 0x80319ED0, size 0xFC
#define ISFS_CloseAsync ((int (*)(int, int, int))ISFS_CloseAsync)
int nandSafeCloseAsync(void *a0, int a1, void *a2, int a3) {
    if (!nandIsInitialized()) {
        return -128;
    }
    if (*(unsigned char *)((char *)a0 + 0x8a) != 3 || a3) {
        if (*(unsigned char *)((char *)a0 + 0x8a) != 5 || !a3) {
            return -8;
        }
    }
    *(int *)((char *)a2 + 0xb8) = a3;
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x88);
    int v2;
    if (t1 == 1) {
        *(void **)((char *)a2 + 0x8) = a0;
        *(int *)((char *)a2 + 0x4) = a1;
        int t2 = *(int *)a0;
        v2 = ISFS_CloseAsync(t2, (int)nandReadCloseCallback, (int)a2);
    } else {
        int v1;
        if ((unsigned char)(t1 + 254) <= 1) {
            *(void **)((char *)a2 + 0x8) = a0;
            *(int *)((char *)a2 + 0x4) = a1;
            *(int *)((char *)a2 + 0x7c) = 10;
            int t4 = *(int *)a0;
            v1 = ISFS_CloseAsync(t4, (int)nandSafeCloseCallback, (int)a2);
        } else {
            v1 = -101;
        }
        v2 = v1;
    }
    return nandConvertErrorCode(v2);
}
#undef ISFS_CloseAsync

// 0x80319FCC, size 0x1C4
void nandSafeCloseCallback(s32 result, void *arg) {
    NANDCommandBlock *block = arg;
    if (result == 0) {
        NANDFileInfo *info = block->fileInfo;
        s32 ret = -117;
        if (block->state == 12) info->stage = 8;
        if (block->state == 12 && block->simple) block->state += 2;
        else block->state++;
        if (block->state == 11) {
            info->stage = 6;
            ret = ISFS_CloseAsync(info->origFd, nandSafeCloseCallback, block);
        } else if (block->state == 12) {
            info->stage = 7;
            ret = ISFS_RenameAsync(info->tmpPath, info->origPath, nandSafeCloseCallback, block);
        } else if (block->state == 13) {
            char dir[64] = "";
            nandGetParentDirectory(dir, info->tmpPath);
            ret = ISFS_DeleteAsync(dir, nandSafeCloseCallback, block);
        } else if (block->state == 14) {
            if (!block->simple) info->stage = 9;
            info->mark = 4;
            CB(result);
            return;
        }
        if (ret != 0) CB(ret);
    } else {
        CB(result);
    }
}

// 0x8031A190, size 0x5C
void nandReadCloseCallback(s32 result, void *arg) {
    NANDCommandBlock *block = arg;
    if (result == 0) {
        block->fileInfo->stage = 7;
        block->fileInfo->mark = 4;
    }
    CB(result);
}

// 0x8031A1EC, size 0x5C
void nandCloseCallback(s32 result, void *arg) {
    NANDCommandBlock *block = arg;
    if (result == 0) {
        block->fileInfo->stage = 7;
        block->fileInfo->mark = 2;
    }
    CB(result);
}

// 0x8031A248, size 0x84
s32 NANDSimpleSafeCancelAsync(NANDFileInfo *info, NANDCallback cb, NANDCommandBlock *block) {
    static u32 s_dmy;
    if (!nandIsInitialized()) return -128;
    block->fileInfo = info;
    block->callback = cb;
    block->nextStage = 0x40;
    return nandConvertErrorCode(ISFS_ReadDirAsync("/", 0, &s_dmy, nandSimpleSafeCancelCallback, block));
}

// 0x8031A2CC, size 0x290
void nandSimpleSafeCancelCallback(s32 result, void *arg) {
    NANDFileInfo *info;
    NANDCommandBlock *block = arg;
    s32 ret;
    info = block->fileInfo;
    if (result < 0) CB(result);
    if (block->nextStage != 0x40) info->stage = block->nextStage;
    if (info->accType == 1) {
        if (info->stage == 0) {
            CB0(0);
        } else if (info->stage == 2) {
            block->nextStage = 0;
            ret = ISFS_CloseAsync(info->fd, nandSimpleSafeCancelCallback, block);
            if (ret != 0) CB(ret);
        } else {
            CB0(-8);
        }
    } else if (info->accType == 2 || info->accType == 3) {
        if (info->stage == 8) CB0(-8);
        if (info->stage == 7) {
            block->nextStage = 0;
            ret = ISFS_DeleteAsync(info->tmpPath, nandSimpleSafeCancelCallback, block);
            if (ret != 0) CB(ret);
        }
        if (info->stage == 6) {
            block->nextStage = 2;
            ret = ISFS_DeleteAsync(info->tmpPath, nandSimpleSafeCancelCallback, block);
            if (ret != 0) CB(ret);
        }
        if (info->stage == 5) {
            block->nextStage = 4;
            ret = ISFS_CloseAsync(info->fd, nandSimpleSafeCancelCallback, block);
            if (ret != 0) CB(ret);
        }
        if (info->stage == 4) {
            block->nextStage = 2;
            ret = ISFS_DeleteAsync(info->tmpPath, nandSimpleSafeCancelCallback, block);
            if (ret != 0) CB(ret);
        }
        if (info->stage == 2) {
            block->nextStage = 0;
            ret = ISFS_CloseAsync(info->origFd, nandSimpleSafeCancelCallback, block);
            if (ret != 0) CB(ret);
        }
        if (info->stage == 1 || info->stage == 0) CB0(0);
    }
}
