// dvdfs.c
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
typedef struct DVDCommandBlock DVDCommandBlock;
typedef void (*DVDCBCallback)(s32, DVDCommandBlock *);
struct DVDCommandBlock { DVDCommandBlock *next, *prev; u32 command; s32 state; u32 offset, length; void *addr; u32 currTransferSize, transferredSize; void *id; DVDCBCallback callback; void *userData; };
typedef struct DVDFileInfo { DVDCommandBlock cb; u32 startAddr, length; void (*callback)(s32, struct DVDFileInfo *); } DVDFileInfo;
typedef struct { u32 entryNum, location, next; } DVDDir;
typedef struct { u32 isDirAndStringOff, parentOrPosition, nextEntryOrLength; } FSTEntry;
typedef struct { void *head, *tail; } OSThreadQueue;
#define entryIsDir(i) (((FstStart[i].isDirAndStringOff & 0xff000000) == 0) ? 0 : 1)
#define stringOff(i) (FstStart[i].isDirAndStringOff & ~0xff000000)
#define parentDir(i) (FstStart[i].parentOrPosition)
#define nextDir(i) (FstStart[i].nextEntryOrLength)
#define filePosition(i) (FstStart[i].parentOrPosition)
#define fileLength(i) (FstStart[i].nextEntryOrLength)
struct ctype { void *a, *b, *c, *d; const u8 *lower; };
struct lconv_ { u32 x[14]; struct ctype *ctype_cmpt_ptr; };

// Functions and globals defined in other units, or later in this one
void OSReport(const char *, ...);
void OSPanic(const char *, int, const char *, ...);
BOOL DVDReadAbsAsyncPrio(DVDCommandBlock *, void *, s32, u32, DVDCBCallback, s32);
void OSSleepThread(OSThreadQueue *);
long DVDCancel(void *);
void OSWakeupThread(void *);
int DVDSeekAbsAsyncPrio(void *, int, int, int);
s32 DVDConvertPathToEntrynum(const char *pathPtr);
BOOL DVDOpen(const char *fileName, DVDFileInfo *fi);
static inline u32 entryToPath(u32 entry, char *path, u32 maxlen);
void cbForReadAsync(int a0, void *a1);
void cbForReadSync(void);
void cbForSeekAsync(int a0, void *a1);
BOOL DVDOpenDir(const char *dirName, DVDDir *dir);
extern FSTEntry *FstStart;
extern char *FstStringStart;
extern u32 MaxEntryNum;
extern u32 currentDirectory;
extern u32 __DVDLongFileNameFlag;
extern u32 __DVDLayoutFormat;
extern OSThreadQueue __DVDThreadQueue;
extern struct lconv_ _current_locale;
extern int BootInfo;

// 0x802FA420, size 0x30
#define FstStart (*(int (*))&FstStart)
#define FstStringStart (*(int (*))&FstStringStart)
#define MaxEntryNum (*(int (*))&MaxEntryNum)
void __DVDFSInit(void) {
    BootInfo = 0x80000000;
    int t1 = *(int *)((char *)0x80000000 + 0x38);
    FstStart = t1;
    if (!t1) {
        return;
    }
    int t2 = *(int *)((char *)t1 + 0x8) * 12;
    MaxEntryNum = *(int *)((char *)t1 + 0x8);
    FstStringStart = t1 + t2;
}
#undef FstStart
#undef FstStringStart
#undef MaxEntryNum

// 0x802FA450, size 0x308
#define cbForReadSync ((void (*)(s32, DVDCommandBlock *))cbForReadSync)
static inline u32 myStrncpy(char *dest, char *src, u32 maxlen) {
    u32 i = maxlen;
    while (i > 0 && *src != 0) {
        *dest++ = *src++;
        i--;
    }
    return maxlen - i;
}
static inline u32 entryToPath_(u32 entry, char *path, u32 maxlen) {
    char *name;
    u32 loc;
    if (entry == 0) return 0;
    name = FstStringStart + stringOff(entry);
    loc = entryToPath_(parentDir(entry), path, maxlen);
    if (loc == maxlen) return loc;
    *(path + loc++) = '/';
    loc += myStrncpy(path + loc, name, maxlen - loc);
    return loc;
}
static inline BOOL DVDConvertEntrynumToPath_(s32 entrynum, char *path, u32 maxlen) {
    u32 loc = entryToPath_(entrynum, path, maxlen);
    if (loc == maxlen) {
        path[maxlen - 1] = '\0';
        return 0;
    }
    if (entryIsDir(entrynum)) {
        if (loc == maxlen - 1) {
            path[loc] = '\0';
            return 0;
        }
        path[loc++] = '/';
    }
    path[loc] = '\0';
    return 1;
}
static inline BOOL DVDGetCurrentDir_(char *path, u32 maxlen) { return DVDConvertEntrynumToPath_(currentDirectory, path, maxlen); }
static inline int tolower(int c) { return ((c < 0) || (c >= 0x100)) ? c : (int)_current_locale.ctype_cmpt_ptr->lower[c]; }
static inline BOOL isSame(const char *path, const char *string) {
    while (*string != '\0') {
        if (tolower(*path++) != tolower(*string++)) return 0;
    }
    if (*path == '/' || *path == '\0') return 1;
    return 0;
}
s32 DVDConvertPathToEntrynum(const char *pathPtr) {
    const char *ptr;
    char *stringPtr;
    BOOL isDir;
    u32 length;
    u32 dirLookAt;
    u32 i;
    const char *origPathPtr = pathPtr;
    const char *extentionStart;
    BOOL illegal;
    BOOL extention;
    dirLookAt = currentDirectory;
    while (1) {
        if (*pathPtr == '\0') {
            return (s32)dirLookAt;
        } else if (*pathPtr == '/') {
            dirLookAt = 0;
            pathPtr++;
            continue;
        } else if (*pathPtr == '.') {
            if (*(pathPtr + 1) == '.') {
                if (*(pathPtr + 2) == '/') {
                    dirLookAt = parentDir(dirLookAt);
                    pathPtr += 3;
                    continue;
                } else if (*(pathPtr + 2) == '\0') {
                    return (s32)parentDir(dirLookAt);
                }
            } else if (*(pathPtr + 1) == '/') {
                pathPtr += 2;
                continue;
            } else if (*(pathPtr + 1) == '\0') {
                return (s32)dirLookAt;
            }
        }
        if (__DVDLongFileNameFlag == 0) {
            extention = 0;
            illegal = 0;
            for (ptr = pathPtr; *ptr != '\0' && *ptr != '/'; ptr++) {
                if (*ptr == '.') {
                    if (ptr - pathPtr > 8 || extention == 1) {
                        illegal = 1;
                        break;
                    }
                    extention = 1;
                    extentionStart = ptr + 1;
                } else if (*ptr == ' ')
                    illegal = 1;
            }
            if (extention == 1 && ptr - extentionStart > 3) illegal = 1;
            if (illegal) OSPanic("dvdfs.c", 443, "DVDConvertEntrynumToPath(possibly DVDOpen or DVDChangeDir or DVDOpenDir): specified directory or file (%s) doesn't match standard 8.3 format. This is a temporary restriction and will be removed soon\n", origPathPtr);
        } else {
            for (ptr = pathPtr; *ptr != '\0' && *ptr != '/'; ptr++) ;
        }
        isDir = (*ptr == '\0') ? 0 : 1;
        length = (u32)(ptr - pathPtr);
        ptr = pathPtr;
        for (i = dirLookAt + 1; i < nextDir(dirLookAt); i = entryIsDir(i) ? nextDir(i) : (i + 1)) {
            if (entryIsDir(i) == 0 && isDir == 1) continue;
            stringPtr = FstStringStart + stringOff(i);
            if (isSame(ptr, stringPtr) == 1) goto next_hier;
        }
        return -1;
    next_hier:
        if (!isDir) return (s32)i;
        dirLookAt = i;
        pathPtr += length + 1;
    }
}
#undef cbForReadSync

// 0x802FA758, size 0x68
#define cbForReadSync ((void (*)(s32, DVDCommandBlock *))cbForReadSync)
BOOL DVDFastOpen(s32 entrynum, DVDFileInfo *fi) {
    if (entrynum < 0 || entrynum >= MaxEntryNum || entryIsDir(entrynum)) return 0;
    fi->startAddr = filePosition(entrynum) >> __DVDLayoutFormat;
    fi->length = fileLength(entrynum);
    fi->callback = 0;
    fi->cb.state = 0;
    return 1;
}
#undef cbForReadSync

// 0x802FA7C0, size 0x2AC
#define cbForReadSync ((void (*)(s32, DVDCommandBlock *))cbForReadSync)
static inline BOOL DVDConvertEntrynumToPath__2(s32 entrynum, char *path, u32 maxlen) {
    u32 loc = entryToPath(entrynum, path, maxlen);
    if (loc == maxlen) {
        path[maxlen - 1] = '\0';
        return 0;
    }
    if (entryIsDir(entrynum)) {
        if (loc == maxlen - 1) {
            path[loc] = '\0';
            return 0;
        }
        path[loc++] = '/';
    }
    path[loc] = '\0';
    return 1;
}
static inline BOOL DVDGetCurrentDir__2(char *path, u32 maxlen) { return DVDConvertEntrynumToPath__2(currentDirectory, path, maxlen); }
BOOL DVDOpen(const char *fileName, DVDFileInfo *fi) {
    s32 entry;
    char currentDir[128];
    entry = DVDConvertPathToEntrynum(fileName);
    if (0 > entry) {
        DVDGetCurrentDir__2(currentDir, 128);
        OSReport("Warning: DVDOpen(): file '%s' was not found under %s.\n", fileName, currentDir);
        return 0;
    }
    if (entryIsDir(entry)) return 0;
    fi->startAddr = filePosition(entry) >> __DVDLayoutFormat;
    fi->length = fileLength(entry);
    fi->callback = 0;
    fi->cb.state = 0;
    return 1;
}
#undef cbForReadSync

// 0x802FAA6C, size 0x24
int DVDClose(void *a0) {
    DVDCancel(a0);
    return 1;
}

// 0x805E8974, size 0x1C0
#define cbForReadSync ((void (*)(s32, DVDCommandBlock *))cbForReadSync)
static inline u32 entryToPath(u32 entry, char *path, u32 maxlen) {
    char *name;
    u32 loc;
    if (entry == 0) return 0;
    name = FstStringStart + stringOff(entry);
    loc = entryToPath(parentDir(entry), path, maxlen);
    if (loc == maxlen) return loc;
    *(path + loc++) = '/';
    loc += myStrncpy(path + loc, name, maxlen - loc);
    return loc;
}
#undef cbForReadSync

// 0x802FAC50, size 0xD0
#define DVDReadAbsAsyncPrio ((int (*)(void *, int, int, int, int, int))DVDReadAbsAsyncPrio)
#define OSPanic ((void (*)(int, int, const char *, ...))OSPanic)
int DVDReadAsyncPrio(void *a0, void *a1, int a2, int a3, void *a4, int a5) {
    if (a3 < 0 || (unsigned int)a3 > *(int *)((char *)a0 + 0x34)) {
        OSPanic((int)"dvdfs.c", 823, "DVDReadAsync(): specified area is out of the file  ");
    }
    int t1 = a3 + a2;
    if (t1 < 0 || (unsigned int)t1 >= *(int *)((char *)a0 + 0x34) + 32) {
        OSPanic((int)"dvdfs.c", 829, "DVDReadAsync(): specified area is out of the file  ");
    }
    int t2 = *(int *)((char *)a0 + 0x30);
    *(void **)((char *)a0 + 0x38) = a4;
    DVDReadAbsAsyncPrio(a0, (int)a1, a2, t2 + (a3 >> 2), (int)cbForReadAsync, a5);
    return 1;
}
#undef DVDReadAbsAsyncPrio
#undef OSPanic

// 0x802FAD20, size 0x18
void cbForReadAsync(int a0, void *a1) {
    if (!*(int *)((char *)a1 + 0x38)) {
        return;
    }
    ((void (*)(int, void *))*(int *)((char *)a1 + 0x38))(a0, a1);
}

// 0x802FAD38, size 0x128
#define cbForReadSync ((void (*)(s32, DVDCommandBlock *))cbForReadSync)
s32 DVDReadPrio(DVDFileInfo *fi, void *addr, s32 length, s32 offset, s32 prio) {
    BOOL result;
    DVDCommandBlock *block;
    s32 state;
    BOOL enabled;
    s32 retVal;
    if (!((0 <= offset) && (offset <= fi->length))) OSPanic("dvdfs.c", 893, "DVDRead(): specified area is out of the file  ");
    if (!((0 <= offset + length) && (offset + length < fi->length + 32))) OSPanic("dvdfs.c", 899, "DVDRead(): specified area is out of the file  ");
    block = &fi->cb;
    result = DVDReadAbsAsyncPrio(block, addr, length, (u32)(fi->startAddr + (offset >> 2)), cbForReadSync, prio);
    if (result == 0) return -1;
    enabled = OSDisableInterrupts();
    while (1) {
        state = ((volatile DVDCommandBlock *)block)->state;
        if (state == 0) {
            retVal = (s32)block->transferredSize;
            break;
        }
        if (state == -1) {
            retVal = -1;
            break;
        }
        if (state == 10) {
            retVal = -3;
            break;
        }
        OSSleepThread(&__DVDThreadQueue);
    }
    OSRestoreInterrupts(enabled);
    return retVal;
}
#undef cbForReadSync

// 0x802FAE60, size 0x8
#define __DVDThreadQueue (*(int (*))&__DVDThreadQueue)
void cbForReadSync(void) {
    OSWakeupThread(&__DVDThreadQueue);
}
#undef __DVDThreadQueue

// 0x802FAE68, size 0xA0
#define OSPanic ((void (*)(int, int, const char *, ...))OSPanic)
int DVDSeekAsyncPrio(void *a0, long a1, void *a2, long a3) {
    if (a1 < 0 || (unsigned int)a1 > *(int *)((char *)a0 + 0x34)) {
        OSPanic((int)"dvdfs.c", 980, "DVDSeek(): offset is out of the file  ");
    }
    int t1 = *(int *)((char *)a0 + 0x30);
    *(void **)((char *)a0 + 0x38) = a2;
    DVDSeekAbsAsyncPrio(a0, t1 + (a1 >> 2), (int)cbForSeekAsync, a3);
    return 1;
}
#undef OSPanic

// 0x802FAF08, size 0x18
void cbForSeekAsync(int a0, void *a1) {
    if (!*(int *)((char *)a1 + 0x38)) {
        return;
    }
    ((void (*)(int, void *))*(int *)((char *)a1 + 0x38))(a0, a1);
}

// 0x802FAF20, size 0x298
#define cbForReadSync ((void (*)(s32, DVDCommandBlock *))cbForReadSync)
BOOL DVDOpenDir(const char *dirName, DVDDir *dir) {
    s32 entry;
    char currentDir[128];
    entry = DVDConvertPathToEntrynum(dirName);
    if (entry < 0) {
        DVDGetCurrentDir__2(currentDir, 128);
        OSReport("Warning: DVDOpenDir(): file '%s' was not found under %s.\n", dirName, currentDir);
        return 0;
    }
    if (!entryIsDir(entry)) return 0;
    dir->entryNum = (u32)entry;
    dir->location = (u32)entry + 1;
    dir->next = nextDir(entry);
    return 1;
}
#undef cbForReadSync

// 0x802FB1B8, size 0x8C
#define FstStart (*(int (*))&FstStart)
#define FstStringStart (*(int (*))&FstStringStart)
int DVDReadDir(void *a0, void *a1) {
    int t1 = *(int *)((char *)a0 + 0x4);
    if ((unsigned int)t1 <= *(int *)a0 || (unsigned int)*(int *)((char *)a0 + 0x8) <= t1) {
        return 0;
    }
    *(int *)a1 = t1;
    int t2 = t1 * 12;
    *(int *)((char *)a1 + 0x4) = (*(int *)((char *)FstStart + t1 * 12) & 0xff000000) != 0;
    *(int *)((char *)a1 + 0x8) = FstStringStart + (*(int *)((char *)FstStart + t1 * 12) & 0xffffff);
    int v1;
    if (*(int *)((char *)FstStart + t1 * 12) & 0xff000000) {
        v1 = *(int *)((char *)(FstStart + t2) + 0x8);
    } else {
        v1 = t1 + 1;
    }
    *(int *)((char *)a0 + 0x4) = v1;
    return 1;
}
#undef FstStart
#undef FstStringStart

// 0x802FB244, size 0x8
int DVDCloseDir(void) {
    return 1;
}
