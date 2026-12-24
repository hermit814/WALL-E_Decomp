// NANDCheck.c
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
typedef struct { u8 b[0x9c]; u32 homeBlocks, homeInodes, userBlocks, userInodes, workBlocks, workInodes; const char **dir; } CB2;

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
s32 ISFS_GetUsageAsync(const char *, u32 *, u32 *, ISFSCallback, void *);
void OSReport(const char *, ...);
int nandGetHomeDir(void);
void nandUserAreaCallback(s32 rc, void *arg);
extern int USER_DIR_LIST[];

// 0x8031B458, size 0xAC
#define ISFS_GetUsageAsync ((int (*)(int, int, int, int, int))ISFS_GetUsageAsync)
long NANDCheckAsync(unsigned long a0, unsigned long a1, void *a2, void *a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(void **)((char *)a4 + 0x4) = a3;
    *(int *)((char *)a4 + 0x90) = a0;
    *(int *)((char *)a4 + 0x94) = a1;
    *(void **)((char *)a4 + 0x98) = a2;
    *(int *)((char *)a4 + 0xa4) = 0;
    *(int *)((char *)a4 + 0xa8) = 0;
    *(int *)((char *)a4 + 0xac) = 0;
    *(int *)((char *)a4 + 0xb0) = 0;
    *(int *)((char *)a4 + 0xb4) = (int)USER_DIR_LIST;
    *(int *)((char *)a4 + 0x7c) = 20;
    int t1 = nandGetHomeDir();
    int t2 = ISFS_GetUsageAsync(t1, (int)((char *)a4 + 0x9c), (int)((char *)a4 + 0xa0), (int)nandUserAreaCallback, (int)a4);
    int t3 = nandConvertErrorCode(t2);
    return t3;
}
#undef ISFS_GetUsageAsync

// 0x8031B504, size 0x234
static inline u32 Usage(u32 req, u32 reqI, u32 home, u32 homeI, u32 user, u32 userI) {
    u32 ans = 0;
    if (home + req > 0x400) ans |= 1;
    if (homeI + reqI > 0x21) ans |= 2;
    if (user + req > 0x4400) ans |= 4;
    if (userI + reqI > 0xfa0) ans |= 8;
    return ans;
}
void nandUserAreaCallback(s32 rc, void *arg) {
    NANDCommandBlock *block = arg;
#define C2 ((CB2 *)block)
    if (rc == 0 || rc == -106) {
        const char *dir = *C2->dir;
        if (rc == 0) {
            C2->userBlocks += C2->workBlocks;
            C2->userInodes += C2->workInodes;
        }
        if (dir != 0) {
            s32 ret;
            C2->dir++;
            ret = ISFS_GetUsageAsync(dir, &C2->workBlocks, &C2->workInodes, nandUserAreaCallback, arg);
            if (ret != 0) block->callback(nandConvertErrorCode(ret), block);
        } else if (block->state == 20) {
            *block->answer = Usage(block->reqBlocks, block->reqInodes, C2->homeBlocks, C2->homeInodes, C2->userBlocks, C2->userInodes);
            block->callback(nandConvertErrorCode(0), block);
        } else if (block->state == 21) {
            u32 a = (C2->userBlocks > 0x4400) ? 0 : 0x4400 - C2->userBlocks;
            u32 c = (C2->userInodes > 0xfa0) ? 0 : 0xfa0 - C2->userInodes;
            u32 b = (C2->homeBlocks > 0x400) ? 0 : 0x400 - C2->homeBlocks;
            u32 d = (C2->homeInodes > 0x21) ? 0 : 0x21 - C2->homeInodes;
            *block->bytes = (a < b) ? a : b;
            *block->inodes = (c < d) ? c : d;
            block->callback(nandConvertErrorCode(0), block);
        } else {
            OSReport("Illegal status is detected at %s()", __FUNCTION__);
            block->callback(nandConvertErrorCode(-117), block);
        }
    } else {
        block->callback(nandConvertErrorCode(rc), block);
    }
}
