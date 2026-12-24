// NANDCore.c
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
void nandSplitPerm(u8, u32 *, u32 *, u32 *);
void nandComposePerm(u8 *, u32, u32, u32);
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
u32 strlen(const char *);
char *strcpy(char *, const char *);
char *strncpy(char *, const char *, u32);
int strcmp(const char *, const char *);
int strncmp(const char *, const char *, u32);
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
BOOL NANDLoggingAddMessageAsync(void *, const char *, ...);
void sink__(const void *, ...);
s32 ISFS_OpenLib(void);
s32 ESP_InitLib(void);
s32 ESP_GetTitleId(u64 *);
s32 ESP_GetDataDir(u64, char *);
void ISFS_ShutdownAsync(int, int);
long long OSGetTime(void);
void *memset(void *, int, unsigned long);
int wcscmp(int, int);
void wcsncpy(int, int, int);
void nandRemoveTailToken(char *newp, const char *oldp);
void nandGetHeadToken(int a0, void *a1, const void *a2);
void nandConvertPath(char *abs, const char *wd, const char *relpath);
int nandIsPrivatePath(int a0);
int nandIsUnderPrivatePath(void *a0);
int nandIsInitialized(void);
void nandReportErrorCode(void);
s32 nandConvertErrorCode(s32 err);
void nandGenerateAbsPath(char *abs, const char *path);
int nandOnShutdown(int a0, int a1);
void nandShutdownCallback(int a0, int a1);
void nandCallback(s32 result, void *arg);
s32 nandGetType(const char *path, u8 *type, NANDCommandBlock *block, BOOL async, BOOL priv);
void nandGetTypeCallback(s32 result, void *arg);
const char *__NANDVersion = "<< RVL_SDK - NAND \trelease build: Dec 11 2007 01:35:48 (0x4199_60831) >>";
extern char s_homeDir[64];
extern s32 s_libState;

// 0x8031A55C, size 0xD4
static char s_currentDir[64] __attribute__((aligned(32))) = "/";
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
static struct { BOOL (*func)(BOOL, u32); u32 priority; void *next, *prev; } s_shutdownFuncInfo = { nandOnShutdown, 255, 0, 0 };
#undef nandOnShutdown
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
void order__(void) { sink__(s_currentDir); sink__(&s_shutdownFuncInfo); }
static inline BOOL IsRelative(const char *path) { if (*path == '/') return 0; else return 1; }
static inline BOOL IsUnderPrivate(const char *path) { if (strncmp(path, "/shared2/", 9) == 0 && path[9] != 0) return 1; else return 0; }
static inline void GenAbs(char *abs, const char *path) {
    u32 len;
    if (strlen(path) == 0) {
        strcpy(abs, "");
    } else if (IsRelative(path)) {
        nandConvertPath(abs, s_currentDir, path);
    } else {
        strcpy(abs, path);
        len = strlen(abs);
        if (len != 0 && abs[len - 1] == '/' && len - 1 != 0) abs[len - 1] = 0;
    }
}
void nandRemoveTailToken(char *newp, const char *oldp) {
    int i;
    if (oldp[0] == '/' && oldp[1] == 0) {
        newp[0] = '/';
        newp[1] = 0;
        return;
    }
    for (i = (int)strlen(oldp) - 1; i >= 0; --i) {
        if (oldp[i] == '/') {
            if (i != 0) {
                strncpy(newp, oldp, (u32)i);
                newp[i] = 0;
            } else {
                newp[0] = '/';
                newp[1] = 0;
            }
            return;
        }
    }
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031A630, size 0xD4
#define strlen ((unsigned long (*)(const char *))strlen)
#define strncpy ((char *(*)(char *, const char *, unsigned long))strncpy)
void nandGetHeadToken(int a0, void *a1, const void *a2) {
    for (unsigned int v1 = 0; v1 <= strlen((const char *)a2); v1++) {
        char *t1 = (char *)a2;
        if (t1[v1] == 47) {
            strncpy((char *)a0, (const char *)a2, v1);
            ((unsigned char *)a0)[v1] = 0;
            if (!*(char *)(v1 + 0x1 + t1)) {
                *(unsigned char *)a1 = 0;
                break;
            }
            strcpy((char *)a1, (const char *)(t1 + 1 + v1));
            break;
        }
        if (!t1[v1]) {
            strncpy((char *)a0, (const char *)a2, v1);
            *(unsigned char *)a1 = ((unsigned char *)a0)[v1] = 0;
            break;
        }
    }
}
#undef strlen
#undef strncpy

// 0x8031A704, size 0x98
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
void nandGetRelativeName(char *name, const char *path) {
    int i;
    if (strcmp("/", path) == 0) {
        strcpy(name, "");
    } else {
        for (i = (int)strlen(path) - 1; i >= 0; --i) {
            if (path[i] == '/') break;
        }
        strcpy(name, path + i + 1);
    }
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031A79C, size 0x13C
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
void nandConvertPath(char *abs, const char *wd, const char *relpath) {
    char token[128];
    char rel[128];
    if (strlen(relpath) == 0) {
        strcpy(abs, wd);
    } else {
        nandGetHeadToken(token, rel, relpath);
        if (strcmp(token, ".") == 0) {
            nandConvertPath(abs, wd, rel);
        } else if (strcmp(token, "..") == 0) {
            char neww[128];
            nandRemoveTailToken(neww, wd);
            nandConvertPath(abs, neww, rel);
        } else if (token[0] != 0) {
            char neww[128];
            if (strcmp(wd, "/") == 0) sprintf(neww, "/%s", token);
            else sprintf(neww, "%s/%s", wd, token);
            nandConvertPath(abs, neww, rel);
        } else {
            strcpy(abs, wd);
        }
    }
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031A8D8, size 0x34
#define strncmp ((int (*)(const char *, const char *, unsigned long))strncmp)
int nandIsPrivatePath(int a0) {
    return strncmp((const char *)a0, "/shared2", 8) == 0;
}
#undef strncmp

// 0x8031A90C, size 0x58
#define strncmp ((int (*)(const char *, const char *, unsigned long))strncmp)
int nandIsUnderPrivatePath(void *a0) {
    if (!strncmp((const char *)a0, "/shared2/", 9) && !!*(char *)((char *)a0 + 0x9)) {
        return 1;
    }
    return 0;
}
#undef strncmp

// 0x8031A964, size 0x14
int nandIsInitialized(void) {
    return s_libState == 2;
}

// 0x8031A978, size 0x4
void nandReportErrorCode(void) {

}

// 0x8031A97C, size 0x160
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
void order2__(void) { sink__("/shared2"); sink__("/shared2/"); }
s32 nandConvertErrorCode(s32 err) {
    const s32 map[] = { 0, 0, -102, -1, -103, -4, -114, -5, -105, -6, -116, -15, -101, -8, -108, -9, -109, -10, -107, -11, -110, -16, -106, -12, -115, -13, -104, -64, -111, -14, -117, -64, -118, -3, -119, -128, -1, -1, -2, -6, -3, -64, -4, -8, -5, -64, -6, -12, -7, -64, -8, -3, -9, -64, -10, -64, -11, -64, -12, -5, -13, -64, -14, -64, -15, -64, -16, -64, -17, -64, -18, -64, -19, -64, -20, -64, -21, -64, -22, -2, -23, -64 };
    int i = 0;
    if (err >= 0) return err;
    for (; i < 82; i += 2) {
        if (err == map[i]) {
            if (err == -114 || err == -116 || err == -117 || err == -9 || err == -12) {
                char buf[128] __attribute__((aligned(64)));
                sprintf(buf, "ISFS error code: %d", err);
                NANDLoggingAddMessageAsync(0, buf);
            }
            nandReportErrorCode(err);
            return map[i + 1];
        }
    }
    OSReport("CAUTION!  Unexpected error code [%d] was found.\n", err);
    {
        char buf[128] __attribute__((aligned(64)));
        sprintf(buf, "ISFS unexpected error code: %d", err);
        NANDLoggingAddMessageAsync(0, buf);
    }
    nandReportErrorCode(err);
    return -64;
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031AADC, size 0xC8
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
void nandGenerateAbsPath(char *abs, const char *path) {
    u32 len;
    if (strlen(path) == 0) {
        strcpy(abs, "");
    } else if (IsRelative(path)) {
        nandConvertPath(abs, s_currentDir, path);
    } else {
        strcpy(abs, path);
        len = strlen(abs);
        if (len != 0 && abs[len - 1] == '/' && len - 1 != 0) abs[len - 1] = 0;
    }
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031ABA4, size 0xA4
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
void nandGetParentDirectory(char *dir, const char *abs) {
    int i = (int)strlen(abs);
    for (; i >= 0; --i) {
        if (abs[i] == '/') break;
    }
    if (i == 0) {
        strcpy(dir, "/");
    } else {
        strncpy(dir, abs, (u32)i);
        dir[i] = 0;
    }
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031AC48, size 0x12C
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
void order2___2(void) { sink__("/shared2"); sink__("/shared2/"); sink__("ISFS error code: %d"); sink__("CAUTION!  Unexpected error code [%d] was found.\n"); sink__("ISFS unexpected error code: %d"); }
s32 NANDInit(void) {
    s32 rc;
    BOOL enabled;
    enabled = OSDisableInterrupts();
    if (s_libState == 1) {
        OSRestoreInterrupts(enabled);
        return -3;
    }
    if (s_libState == 2) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    s_libState = 1;
    OSRestoreInterrupts(enabled);
    rc = ISFS_OpenLib();
    if (rc == 0) {
        u64 titleId;
        rc = ESP_InitLib();
        if (rc == 0) rc = ESP_GetTitleId(&titleId);
        if (rc == 0) rc = ESP_GetDataDir(titleId, s_homeDir);
        if (rc == 0) strcpy(s_currentDir, s_homeDir);
        ESP_CloseLib();
        if (rc != 0) OSReport("Failed to set home directory.\n");
        OSRegisterShutdownFunction(&s_shutdownFuncInfo);
        enabled = OSDisableInterrupts();
        s_libState = 2;
        OSRestoreInterrupts(enabled);
        OSRegisterVersion(__NANDVersion);
        return 0;
    } else {
        enabled = OSDisableInterrupts();
        s_libState = 0;
        OSRestoreInterrupts(enabled);
        return nandConvertErrorCode(rc);
    }
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031AD74, size 0xCC
#define nandShutdownCallback ((void (*)(int, void *))nandShutdownCallback)
int nandOnShutdown(int a0, int a1) {
    int tmp1;
    if (!a0) {
        if ((unsigned int)a1 == 2) {
            tmp1 = 0;
            long long t1 = OSGetTime();
            ISFS_ShutdownAsync((int)nandShutdownCallback, (int)&tmp1);
            while ((long long)(OSGetTime() - t1) / (long long)(((unsigned int)*(int *)0x800000f8 >> 2) / 1000) < 500) {
                if (tmp1) {
                    break;
                }
            }
        }
        return 1;
    }
    return 1;
}
#undef nandShutdownCallback

// 0x8031AE40, size 0xC
void nandShutdownCallback(int a0, int a1) {
    *(int *)a1 = 1;
}

// 0x8031AE4C, size 0x54
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
static inline BOOL IsInit(void) { if (s_libState == 2) return 1; else return 0; }
s32 NANDGetHomeDir(char path[64]) {
    int d__ __attribute__((aligned(16))); (void)d__;
    if (!IsInit()) return -128;
    strcpy(path, s_homeDir);
    return 0;
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031AEA0, size 0x3C
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
void nandCallback(s32 result, void *arg) {
    NANDCommandBlock *block = arg;
    block->callback(nandConvertErrorCode(result), block);
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath

// 0x8031AEDC, size 0x2D4
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
s32 nandGetType(const char *path, u8 *type, NANDCommandBlock *block, BOOL async, BOOL priv) {
    if (strlen(path) == 0) return -101;
    if (async) {
        GenAbs(block->absPath, path);
        if (!priv && IsUnderPrivate(block->absPath)) return -102;
        block->type = type;
        return ISFS_ReadDirAsync(block->absPath, 0, &block->num, nandGetTypeCallback, block);
    } else {
        char abs[64] = "";
        u32 num;
        s32 rc;
        GenAbs(abs, path);
        if (!priv && IsUnderPrivate(abs)) return -102;
        num = 0;
        rc = ISFS_ReadDir(abs, 0, &num);
        if (rc == 0 || rc == -102) {
            *type = 2;
            return 0;
        } else if (rc == -101) {
            *type = 1;
            return 0;
        } else {
            return rc;
        }
    }
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031B1B0, size 0x48
#define nandGetType ((int (*)(void *, void *, void *, int, int))nandGetType)
long NANDGetTypeAsync(const char *a0, void *a1, void *a2, void *a3) {
    if (s_libState != 2) {
        return -128;
    }
    *(void **)((char *)a3 + 0x4) = a2;
    int t1 = nandGetType((void *)a0, a1, a3, 1, 0);
    return nandConvertErrorCode(t1);
}
#undef nandGetType

// 0x8031B1F8, size 0x48
#define nandGetType ((int (*)(void *, void *, void *, int, int))nandGetType)
int NANDPrivateGetTypeAsync(int a0, int a1, int a2, void *a3) {
    if (s_libState != 2) {
        return -128;
    }
    *(int *)((char *)a3 + 0x4) = a2;
    int t1 = nandGetType((void *)a0, (void *)a1, a3, 1, 1);
    return nandConvertErrorCode(t1);
}
#undef nandGetType

// 0x8031B240, size 0x78
#define nandIsPrivatePath ((BOOL (*)(const char *))nandIsPrivatePath)
#define nandIsUnderPrivatePath ((BOOL (*)(const char *))nandIsUnderPrivatePath)
#define nandReportErrorCode ((void (*)(s32))nandReportErrorCode)
#define nandGetHeadToken ((void (*)(char *, char *, const char *))nandGetHeadToken)
#define nandOnShutdown ((BOOL (*)(BOOL, u32))nandOnShutdown)
void nandGetTypeCallback(s32 result, void *arg) {
    NANDCommandBlock *block = arg;
    if (result == 0 || result == -102) {
        *block->type = 2;
        result = 0;
    } else if (result == -101) {
        *block->type = 1;
        result = 0;
    }
    block->callback(nandConvertErrorCode(result), block);
}
#undef nandIsPrivatePath
#undef nandIsUnderPrivatePath
#undef nandReportErrorCode
#undef nandGetHeadToken
#undef nandOnShutdown

// 0x8031B2B8, size 0xC
#define s_homeDir (*(int (*)[])&s_homeDir)
int nandGetHomeDir(void) {
    return (int)s_homeDir;
}
#undef s_homeDir

// 0x8031B2C4, size 0xDC
void NANDInitBanner(void *a0, unsigned long a1, const void *a2, const void *a3) {
    memset(a0, 0, 61600);
    *(int *)((char *)a0 + 0x4) = a1;
    *(int *)a0 = 0x5749424e;
    if (!wcscmp((int)a2, (int)"")) {
        wcsncpy((int)((char *)a0 + 0x20), (int)"\000 \000", 32);
    } else {
        wcsncpy((int)((char *)a0 + 0x20), (int)a2, 32);
    }
    if (!wcscmp((int)a3, (int)"")) {
        wcsncpy((int)((char *)a0 + 0x60), (int)"\000 \000", 32);
    } else {
        wcsncpy((int)((char *)a0 + 0x60), (int)a3, 32);
    }
}
