// NANDSecret.c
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
s32 ISFS_GetUsage(const char *, u32 *, u32 *);

// 0x8031B3A0, size 0xB8
static inline s32 GetUsage(const char *path, u32 *a, u32 *b) {
    char abs[64] = "";
    nandGenerateAbsPath(abs, path);
    return ISFS_GetUsage(abs, a, b);
}
s32 NANDSecretGetUsage(const char *path, u32 *a, u32 *b) {
    if (!nandIsInitialized()) return -128;
    return nandConvertErrorCode(GetUsage(path, a, b));
}
