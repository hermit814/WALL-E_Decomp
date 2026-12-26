typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef int BOOL;

typedef struct ARCHeader { int magic, fstStart, fstSize, fileStart, reserve[4]; } ARCHeader;
typedef struct ARCHandle { void *archiveStartAddr, *FSTStart, *fileStart; u32 entryNum; char *FSTStringStart; u32 FSTLength, currDir; } ARCHandle;
typedef struct ARCFileInfo { ARCHandle *handle; u32 startOffset, length; } ARCFileInfo;
typedef struct ARCDir { ARCHandle *handle; u32 entryNum, location, next; } ARCDir;
typedef struct ARCDirEntry { ARCHandle *handle; u32 entryNum; BOOL isDir; char *name; } ARCDirEntry;
typedef struct FSTEntry { u32 isDirAndStringOff, parentOrPosition, nextEntryOrLength; } FSTEntry;
#define entryIsDir(fstStart, i) (((fstStart[i].isDirAndStringOff & 0xff000000) == 0) ? 0 : 1)
#define stringOff(fstStart, i) (fstStart[i].isDirAndStringOff & ~0xff000000)
#define parentDir(fstStart, i) (fstStart[i].parentOrPosition)
#define nextDir(fstStart, i) (fstStart[i].nextEntryOrLength)
#define filePosition(fstStart, i) (fstStart[i].parentOrPosition)
#define fileLength(fstStart, i) (fstStart[i].nextEntryOrLength)
#define DARCH_MAGIC 0x55aa382d

struct ctype { void *a, *b, *c, *d; const u8 *lower; };
struct lconv_ { u32 x[14]; struct ctype *ctype_cmpt_ptr; };
extern struct lconv_ _current_locale;
static inline int tolower(int c) { return ((c < 0) || (c >= 0x100)) ? c : (int)_current_locale.ctype_cmpt_ptr->lower[c]; }

void OSReport(const char *, ...);
void OSPanic(const char *, int, const char *, ...);
s32 ARCConvertPathToEntrynum(ARCHandle *handle, const char *pathPtr);

BOOL ARCInitHandle(void *arcStart, ARCHandle *handle) {
    FSTEntry *FSTEntries;
    ARCHeader *arcHeader = (ARCHeader *)arcStart;
    if (arcHeader->magic != DARCH_MAGIC) {
        OSPanic("arc.c", 74, "ARCInitHandle: bad archive format");
    }
    handle->archiveStartAddr = arcStart;
    handle->FSTStart = (void *)((u32)arcStart + arcHeader->fstStart);
    handle->fileStart = (void *)((u32)arcStart + arcHeader->fileStart);
    FSTEntries = (FSTEntry *)handle->FSTStart;
    handle->entryNum = nextDir(FSTEntries, 0);
    handle->FSTStringStart = (char *)&(FSTEntries[handle->entryNum]);
    handle->FSTLength = arcHeader->fstSize;
    handle->currDir = 0;
    return 1;
}

static u32 myStrncpy(char *dest, char *src, u32 maxlen) {
    u32 i = maxlen;
    while (i > 0 && *src != 0) {
        *dest++ = *src++;
        i--;
    }
    return maxlen - i;
}

static u32 entryToPath(ARCHandle *handle, u32 entry, char *path, u32 maxlen) {
    char *name;
    u32 loc;
    FSTEntry *FSTEntries;
    FSTEntries = (FSTEntry *)handle->FSTStart;
    if (entry == 0) return 0;
    name = handle->FSTStringStart + stringOff(FSTEntries, entry);
    loc = entryToPath(handle, parentDir(FSTEntries, entry), path, maxlen);
    if (loc == maxlen) return loc;
    *(path + loc++) = '/';
    loc += myStrncpy(path + loc, name, maxlen - loc);
    return loc;
}

static BOOL ARCConvertEntrynumToPath(ARCHandle *handle, s32 entrynum, char *path, u32 maxlen) {
    u32 loc;
    FSTEntry *FSTEntries;
    FSTEntries = (FSTEntry *)handle->FSTStart;
    loc = entryToPath(handle, (u32)entrynum, path, maxlen);
    if (loc == maxlen) {
        path[maxlen - 1] = '\0';
        return 0;
    }
    if (entryIsDir(FSTEntries, entrynum)) {
        if (loc == maxlen - 1) {
            path[loc] = '\0';
            return 0;
        }
        path[loc++] = '/';
    }
    path[loc] = '\0';
    return 1;
}

static BOOL ARCGetCurrentDir(ARCHandle *handle, char *path, u32 maxlen) { return ARCConvertEntrynumToPath(handle, (s32)handle->currDir, path, maxlen); }

BOOL ARCOpen(ARCHandle *handle, const char *fileName, ARCFileInfo *af) {
    s32 entry;
    char currentDir[128];
    FSTEntry *FSTEntries;
    FSTEntries = (FSTEntry *)handle->FSTStart;
    entry = ARCConvertPathToEntrynum(handle, fileName);
    if (0 > entry) {
        ARCGetCurrentDir(handle, currentDir, 128);
        OSReport("Warning: ARCOpen(): file '%s' was not found under %s in the archive.\n", fileName, currentDir);
        return 0;
    }
    if (entry < 0 || entryIsDir(FSTEntries, entry)) return 0;
    af->handle = handle;
    af->startOffset = filePosition(FSTEntries, entry);
    af->length = fileLength(FSTEntries, entry);
    return 1;
}

BOOL ARCFastOpen(ARCHandle *handle, s32 entrynum, ARCFileInfo *af) {
    FSTEntry *FSTEntries;
    FSTEntries = (FSTEntry *)handle->FSTStart;
    if (entrynum < 0 || entrynum >= handle->entryNum || entryIsDir(FSTEntries, entrynum)) return 0;
    af->handle = handle;
    af->startOffset = filePosition(FSTEntries, entrynum);
    af->length = fileLength(FSTEntries, entrynum);
    return 1;
}

static BOOL isSame(const char *path, const char *string) {
    while (*string != '\0') {
        if (tolower(*path++) != tolower(*string++)) return 0;
    }
    if (*path == '/' || *path == '\0') return 1;
    return 0;
}

s32 ARCConvertPathToEntrynum(ARCHandle *handle, const char *pathPtr) {
    const char *ptr;
    char *stringPtr;
    BOOL isDir;
    u32 length;
    u32 dirLookAt;
    u32 i;
    FSTEntry *FSTEntries;
    dirLookAt = handle->currDir;
    FSTEntries = (FSTEntry *)handle->FSTStart;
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
                    dirLookAt = parentDir(FSTEntries, dirLookAt);
                    pathPtr += 3;
                    continue;
                } else if (*(pathPtr + 2) == '\0') {
                    return (s32)parentDir(FSTEntries, dirLookAt);
                }
            } else if (*(pathPtr + 1) == '/') {
                pathPtr += 2;
                continue;
            } else if (*(pathPtr + 1) == '\0') {
                return (s32)dirLookAt;
            }
        }
        for (ptr = pathPtr; *ptr != '\0' && *ptr != '/'; ptr++) ;
        isDir = (*ptr == '\0') ? 0 : 1;
        length = (u32)(ptr - pathPtr);
        ptr = pathPtr;
        for (i = dirLookAt + 1; i < nextDir(FSTEntries, dirLookAt); i = entryIsDir(FSTEntries, i) ? nextDir(FSTEntries, i) : (i + 1)) {
            while (1) {
                if (entryIsDir(FSTEntries, i) == 0 && isDir == 1) goto next;
                stringPtr = handle->FSTStringStart + stringOff(FSTEntries, i);
                if (*stringPtr == '.' && *(stringPtr + 1) == '\0') {
                    i++;
                    continue;
                }
                break;
            }
            if (isSame(ptr, stringPtr) == 1) goto next_hier;
        next:;
        }
        return -1;
    next_hier:
        if (!isDir) return (s32)i;
        dirLookAt = i;
        pathPtr += length + 1;
    }
}

void *ARCGetStartAddrInMem(ARCFileInfo *af) {
    ARCHandle *handle;
    handle = af->handle;
    return (void *)((u32)handle->archiveStartAddr + af->startOffset);
}

u32 ARCGetLength(ARCFileInfo *af) { return af->length; }

BOOL ARCClose(ARCFileInfo *af) { return 1; }

BOOL ARCChangeDir(ARCHandle *handle, const char *dirName) {
    s32 entry;
    FSTEntry *FSTEntries;
    entry = ARCConvertPathToEntrynum(handle, dirName);
    FSTEntries = (FSTEntry *)handle->FSTStart;
    if (entry < 0 || entryIsDir(FSTEntries, entry) == 0) return 0;
    handle->currDir = (u32)entry;
    return 1;
}

BOOL ARCOpenDir(ARCHandle *handle, const char *dirName, ARCDir *dir) {
    s32 entry;
    FSTEntry *FSTEntries;
    entry = ARCConvertPathToEntrynum(handle, dirName);
    FSTEntries = (FSTEntry *)handle->FSTStart;
    if (entry < 0 || entryIsDir(FSTEntries, entry) == 0) return 0;
    dir->handle = handle;
    dir->entryNum = (u32)entry;
    dir->location = (u32)entry + 1;
    dir->next = nextDir(FSTEntries, entry);
    return 1;
}

BOOL ARCReadDir(ARCDir *dir, ARCDirEntry *dirent) {
    u32 loc;
    FSTEntry *FSTEntries;
    ARCHandle *handle;
    handle = dir->handle;
    FSTEntries = (FSTEntry *)handle->FSTStart;
    loc = dir->location;
    while (1) {
        if (loc <= dir->entryNum || dir->next <= loc) return 0;
        dirent->handle = handle;
        dirent->entryNum = loc;
        dirent->isDir = entryIsDir(FSTEntries, loc);
        dirent->name = handle->FSTStringStart + stringOff(FSTEntries, loc);
        if (dirent->name[0] == '.' && dirent->name[1] == '\0') {
            loc++;
            continue;
        }
        break;
    }
    dir->location = entryIsDir(FSTEntries, loc) ? nextDir(FSTEntries, loc) : (loc + 1);
    return 1;
}

BOOL ARCCloseDir(ARCDir *dir) { return 1; }
