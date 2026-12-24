// nand.c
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
struct NANDCommandBlock { void *userData; NANDCallback callback; NANDFileInfo *fileInfo; u32 *bytes; u32 *inodes; NANDStatus *status; u32 ownerId; u16 groupId; u8 nextStage; u32 attr, ownerAcc, groupAcc, othersAcc, num; char absPath[64]; u32 *length, *pos; s32 state; void *copyBuf; u32 bufLength; u8 *type; u32 uniqNo; u32 reqBlocks, reqInodes; u32 *answer; u32 home[8]; };

// Functions and globals defined in other units, or later in this one
s32 nandConvertErrorCode(s32);
void nandGenerateAbsPath(char *, const char *);
BOOL nandIsPrivatePath(const char *);
BOOL nandIsUnderPrivatePath(const char *);
BOOL nandIsInitialized(void);
void nandCallback(s32, void *);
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
int ISFS_Write(int, int, int);
s32 nandCreate(const char *path, u8 perm, u8 attr, NANDCommandBlock *block, BOOL async, BOOL priv);
s32 nandCreateDir(const char *path, u8 perm, u8 attr, NANDCommandBlock *block, BOOL async, BOOL priv);
void nandComposePerm(void *a0, int a1, int a2, int a3);
void nandSplitPerm(int a0, int a1, int a2, int a3);
s32 nandGetStatus(const char *path, NANDStatus *stat, NANDCommandBlock *block, BOOL async, BOOL priv);
void nandGetStatusCallback(s32 result, void *arg);

// 0x8031858C, size 0x128
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 nandCreate(const char *path, u8 perm, u8 attr, NANDCommandBlock *block, BOOL async, BOOL priv) {
    char abs[64] = "";
    u32 owner = 0, group = 0, others = 0;
    nandGenerateAbsPath(abs, path);
    if (!priv && nandIsPrivatePath(abs)) return -102;
    if (!(perm & 0x10)) return -101;
    nandSplitPerm(perm, &owner, &group, &others);
    if (async) return ISFS_CreateFileAsync(abs, attr, owner, group, others, nandCallback, block);
    else return ISFS_CreateFile(abs, attr, owner, group, others);
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x803186B4, size 0x74
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDCreate(const char *path, u8 perm, u8 attr) {
    if (nandIsInitialized()) return nandConvertErrorCode(nandCreate(path, perm, attr, 0, 0, 0));
    else return -128;
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80318728, size 0x74
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDPrivateCreate(const char *path, u8 perm, u8 attr) {
    if (nandIsInitialized()) return nandConvertErrorCode(nandCreate(path, perm, attr, 0, 0, 1));
    else return -128;
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x8031879C, size 0x78
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDCreateAsync(const char *path, u8 perm, u8 attr, NANDCallback cb, NANDCommandBlock *block) {
    if (!nandIsInitialized()) return -128;
    block->callback = cb;
    return nandConvertErrorCode(nandCreate(path, perm, attr, block, 1, 0));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80318814, size 0x78
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDPrivateCreateAsync(const char *path, u8 perm, u8 attr, NANDCallback cb, NANDCommandBlock *block) {
    if (!nandIsInitialized()) return -128;
    block->callback = cb;
    return nandConvertErrorCode(nandCreate(path, perm, attr, block, 1, 1));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x8031888C, size 0xB0
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
static inline s32 nandDelete(const char *path, NANDCommandBlock *block, BOOL async, BOOL priv) {
    char abs[64] = "";
    nandGenerateAbsPath(abs, path);
    if (!priv && nandIsPrivatePath(abs)) return -102;
    if (async) return ISFS_DeleteAsync(abs, nandCallback, block);
    else return ISFS_Delete(abs);
}
s32 NANDDelete(const char *path) {
    if (!nandIsInitialized()) return -128;
    return nandConvertErrorCode(nandDelete(path, 0, 0, 0));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x8031893C, size 0x98
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDPrivateDelete(const char *path) {
    if (!nandIsInitialized()) return -128;
    return nandConvertErrorCode(nandDelete(path, 0, 0, 1));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x803189D4, size 0xD8
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDDeleteAsync(const char *path, NANDCallback cb, NANDCommandBlock *block) {
    if (!nandIsInitialized()) return -128;
    block->callback = cb;
    return nandConvertErrorCode(nandDelete(path, block, 1, 0));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80318AAC, size 0xC0
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDPrivateDeleteAsync(const char *path, NANDCallback cb, NANDCommandBlock *block) {
    if (!nandIsInitialized()) return -128;
    block->callback = cb;
    return nandConvertErrorCode(nandDelete(path, block, 1, 1));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80318B6C, size 0x68
#define ISFS_Read ((int (*)(int, int, int))ISFS_Read)
long NANDRead(void *a0, void *a1, unsigned long a2) {
    if (nandIsInitialized()) {
        int t1 = *(int *)a0;
        int t2 = ISFS_Read(t1, (int)a1, a2);
        int t3 = nandConvertErrorCode(t2);
        return t3;
    }
    return -128;
}
#undef ISFS_Read

// 0x80318BD4, size 0x78
#define ISFS_ReadAsync ((int (*)(int, int, int, int, int))ISFS_ReadAsync)
long NANDReadAsync(void *a0, void *a1, unsigned long a2, void *a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(void **)((char *)a4 + 0x4) = a3;
    int t1 = *(int *)a0;
    int t2 = ISFS_ReadAsync(t1, (int)a1, a2, (int)nandCallback, (int)a4);
    int t3 = nandConvertErrorCode(t2);
    return t3;
}
#undef ISFS_ReadAsync

// 0x80318C4C, size 0x68
long NANDWrite(void *a0, const void *a1, unsigned long a2) {
    if (nandIsInitialized()) {
        int t1 = *(int *)a0;
        int t2 = ISFS_Write(t1, (int)a1, a2);
        int t3 = nandConvertErrorCode(t2);
        return t3;
    }
    return -128;
}

// 0x80318CB4, size 0x78
#define ISFS_WriteAsync ((int (*)(int, int, int, int, int))ISFS_WriteAsync)
long NANDWriteAsync(void *a0, const void *a1, unsigned long a2, void *a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(void **)((char *)a4 + 0x4) = a3;
    int t1 = *(int *)a0;
    int t2 = ISFS_WriteAsync(t1, (int)a1, a2, (int)nandCallback, (int)a4);
    int t3 = nandConvertErrorCode(t2);
    return t3;
}
#undef ISFS_WriteAsync

// 0x80318D2C, size 0xA0
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
static inline s32 nandSeek(s32 fd, s32 offset, s32 whence, NANDCommandBlock *block, BOOL async) {
    u32 w = -1;
    switch (whence) {
    case 0: w = 0; break;
    case 1: w = 1; break;
    case 2: w = 2; break;
    }
    if (async) return ISFS_SeekAsync(fd, offset, w, nandCallback, block);
    else return ISFS_Seek(fd, offset, w);
}
s32 NANDSeek(NANDFileInfo *info, s32 offset, s32 whence) {
    if (!nandIsInitialized()) return -128;
    return nandConvertErrorCode(nandSeek(info->fd, offset, whence, 0, 0));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80318DCC, size 0xB0
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDSeekAsync(NANDFileInfo *info, s32 offset, s32 whence, NANDCallback cb, NANDCommandBlock *block) {
    if (!nandIsInitialized()) return -128;
    block->callback = cb;
    return nandConvertErrorCode(nandSeek(info->fd, offset, whence, block, 1));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80318E7C, size 0x12C
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 nandCreateDir(const char *path, u8 perm, u8 attr, NANDCommandBlock *block, BOOL async, BOOL priv) {
    char abs[64] = "";
    nandGenerateAbsPath(abs, path);
    if (!priv && nandIsPrivatePath(abs)) return -102;
    if (!(perm & 0x10)) {
        return -101;
    } else {
        u32 owner = 0, group = 0, others = 0;
        nandSplitPerm(perm, &owner, &group, &others);
        if (async) return ISFS_CreateDirAsync(abs, attr, owner, group, others, nandCallback, block);
        else return ISFS_CreateDir(abs, attr, owner, group, others);
    }
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80318FA8, size 0x78
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 NANDPrivateCreateDirAsync(const char *path, u8 perm, u8 attr, NANDCallback cb, NANDCommandBlock *block) {
    if (!nandIsInitialized()) return -128;
    block->callback = cb;
    return nandConvertErrorCode(nandCreateDir(path, perm, attr, block, 1, 1));
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80319020, size 0x54
void nandComposePerm(void *a0, int a1, int a2, int a3) {
    int v1 = 0;
    if (a1 & 1) {
        v1 |= 16;
    }
    if (a1 & 2) {
        v1 |= 32;
    }
    if (a2 & 1) {
        v1 |= 4;
    }
    if (a2 & 2) {
        v1 |= 8;
    }
    if (a3 & 1) {
        v1 |= 1;
    }
    if (a3 & 2) {
        v1 |= 2;
    }
    *(unsigned char *)a0 = v1;
}

// 0x80319074, size 0x8C
void nandSplitPerm(int a0, int a1, int a2, int a3) {
    *(int *)a1 = 0;
    *(int *)a2 = 0;
    *(int *)a3 = 0;
    if (a0 & 16) {
        *(int *)a1 = *(int *)a1 | 1;
    }
    if (a0 & 32) {
        *(int *)a1 = *(int *)a1 | 2;
    }
    if (a0 & 4) {
        *(int *)a2 = *(int *)a2 | 1;
    }
    if (a0 & 8) {
        *(int *)a2 = *(int *)a2 | 2;
    }
    if (a0 & 1) {
        *(int *)a3 = *(int *)a3 | 1;
    }
    if (!(a0 & 2)) {
        return;
    }
    *(int *)a3 = *(int *)a3 | 2;
}

// 0x80319100, size 0x154
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
s32 nandGetStatus(const char *path, NANDStatus *stat, NANDCommandBlock *block, BOOL async, BOOL priv) {
    char abs[64] = "";
    nandGenerateAbsPath(abs, path);
    if (!priv && nandIsUnderPrivatePath(abs)) return -102;
    if (async) {
        return ISFS_GetAttrAsync(abs, &stat->ownerId, &stat->groupId, &block->attr, &block->ownerAcc, &block->groupAcc, &block->othersAcc, nandGetStatusCallback, block);
    } else {
        u32 attr = 0, owner = 0, group = 0, others = 0;
        s32 ret = ISFS_GetAttr(abs, &stat->ownerId, &stat->groupId, &attr, &owner, &group, &others);
        if (ret == 0) {
            nandComposePerm(&stat->permission, owner, group, others);
            stat->attribute = attr;
        }
        return ret;
    }
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x80319254, size 0x74
#define nandSplitPerm ((void (*)(u8, u32 *, u32 *, u32 *))nandSplitPerm)
#define nandComposePerm ((void (*)(u8 *, u32, u32, u32))nandComposePerm)
void nandGetStatusCallback(s32 result, void *arg) {
    NANDCommandBlock *block = arg;
    if (result == 0) {
        NANDStatus *stat = block->status;
        stat->attribute = block->attr;
        nandComposePerm(&stat->permission, block->ownerAcc, block->groupAcc, block->othersAcc);
    }
    block->callback(nandConvertErrorCode(result), block);
}
#undef nandSplitPerm
#undef nandComposePerm

// 0x803192C8, size 0x64
#define nandGetStatus ((int (*)(int, void *, int, int, int))nandGetStatus)
int NANDGetStatus(int a0, int a1) {
    if (nandIsInitialized()) {
        int t1 = nandGetStatus(a0, (void *)a1, 0, 0, 0);
        int t2 = nandConvertErrorCode(t1);
        return t2;
    }
    return -128;
}
#undef nandGetStatus

// 0x8031932C, size 0x64
#define nandGetStatus ((int (*)(int, void *, int, int, int))nandGetStatus)
int NANDPrivateGetStatus(int a0, int a1) {
    if (nandIsInitialized()) {
        int t1 = nandGetStatus(a0, (void *)a1, 0, 0, 1);
        int t2 = nandConvertErrorCode(t1);
        return t2;
    }
    return -128;
}
#undef nandGetStatus

// 0x80319390, size 0x84
#define nandGetStatus ((int (*)(int, void *, int, int, int))nandGetStatus)
int NANDPrivateGetStatusAsync(int a0, int a1, int a2, void *a3) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(int *)((char *)a3 + 0x4) = a2;
    *(int *)((char *)a3 + 0x14) = a1;
    int t1 = nandGetStatus(a0, (void *)a1, (int)a3, 1, 1);
    int t2 = nandConvertErrorCode(t1);
    return t2;
}
#undef nandGetStatus

// 0x80319414, size 0x8
void NANDSetUserData(void *a0, void *a1) {
    *(void **)a0 = a1;
}

// 0x8031941C, size 0x8
void *NANDGetUserData(void *a0) {
    return (void *)*(int *)a0;
}
