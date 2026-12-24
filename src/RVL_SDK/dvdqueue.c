// dvdqueue.c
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
typedef struct { DVDCommandBlock *next, *prev; } DVDQueue;
typedef struct xE8 { char b[8]; } xE8;

// Functions and globals defined in other units, or later in this one
void OSReport(const char *, ...);
void OSPanic(const char *, int, const char *, ...);
s32 DVDConvertPathToEntrynum(const char *);
BOOL DVDReadAbsAsyncPrio(DVDCommandBlock *, void *, s32, u32, DVDCBCallback, s32);
void cbForReadSync(s32, DVDCommandBlock *);
void OSSleepThread(OSThreadQueue *);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern FSTEntry *FstStart;
extern char *FstStringStart;
extern u32 MaxEntryNum;
extern u32 currentDirectory;
extern u32 __DVDLongFileNameFlag;
extern u32 __DVDLayoutFormat;
extern OSThreadQueue __DVDThreadQueue;
static DVDQueue WaitingQueue[4];

// 0x802FFDF4, size 0x38
static inline u32 myStrncpy(char *dest, char *src, u32 maxlen) {
    u32 i = maxlen;
    while (i > 0 && *src != 0) {
        *dest++ = *src++;
        i--;
    }
    return maxlen - i;
}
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
static inline BOOL DVDConvertEntrynumToPath_(s32 entrynum, char *path, u32 maxlen) {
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
static inline BOOL DVDGetCurrentDir_(char *path, u32 maxlen) { return DVDConvertEntrynumToPath_(currentDirectory, path, maxlen); }
void __DVDClearWaitingQueue(void) {
    u32 i;
    for (i = 0; i < 4; i++) {
        DVDCommandBlock *q;
        q = (DVDCommandBlock *)&(WaitingQueue[i]);
        q->next = q;
        q->prev = q;
    }
}

// 0x802FFE2C, size 0x68
#define WaitingQueue (*(int (*)[])&WaitingQueue)
int __DVDPushWaitingQueue(int a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(void **)*(void **)((char *)WaitingQueue + a0 * 8 + 0x4) = a1;
    *(int *)((char *)a1 + 0x4) = *(int *)((char *)WaitingQueue + a0 * 8 + 0x4);
    *(int *)a1 = (int)((char *)WaitingQueue + a0 * 8);
    *(void **)((char *)WaitingQueue + a0 * 8 + 0x4) = a1;
    OSRestoreInterrupts(t1);
    return 1;
}
#undef WaitingQueue

// 0x802FFE94, size 0xA0
#define WaitingQueue (*(int (*)[])&WaitingQueue)
void *__DVDPopWaitingQueue(void) {
    int v1 = OSDisableInterrupts();
    for (int v2 = 0; v2 < 4; v2++) {
        if ((unsigned int)*(int *)((char *)&((xE8 *)WaitingQueue)[v2]) != (unsigned int)((char *)&((xE8 *)WaitingQueue)[v2])) {
            OSRestoreInterrupts(v1);
            int t2 = OSDisableInterrupts();
            int t3 = *(int *)((char *)&((xE8 *)WaitingQueue)[v2]);
            *(int *)((char *)&((xE8 *)WaitingQueue)[v2]) = *(int *)t3;
            *(int *)((char *)*(void **)t3 + 0x4) = (int)((char *)&((xE8 *)WaitingQueue)[v2]);
            OSRestoreInterrupts(t2);
            *(int *)t3 = 0;
            *(int *)((char *)t3 + 0x4) = 0;
            return (void *)t3;
        }
    }
    OSRestoreInterrupts(v1);
    return 0;
}
#undef WaitingQueue

// 0x802FFF34, size 0x58
#define WaitingQueue (*(int (*)[])&WaitingQueue)
int __DVDCheckWaitingQueue(void) {
    int t1 = OSDisableInterrupts();
    int v1 = t1;
    int *v2 = WaitingQueue;
    for (int i2 = 0; i2 < 4; i2++) {
        if ((unsigned int)*v2 != (unsigned int)v2) {
            OSRestoreInterrupts(v1);
            return 1;
        }
        v2 += 2;
    }
    OSRestoreInterrupts(v1);
    return 0;
}
#undef WaitingQueue

// 0x802FFF8C, size 0x60
#define WaitingQueue (*(int (*)[])&WaitingQueue)
int __DVDGetNextWaitingQueue(void) {
    int t1 = OSDisableInterrupts();
    int v1 = t1;
    int *v2 = WaitingQueue;
    for (int i2 = 0; i2 < 4; i2++) {
        int t3 = *v2;
        if ((unsigned int)t3 != (unsigned int)v2) {
            OSRestoreInterrupts(v1);
            return t3;
        }
        v2 += 2;
    }
    OSRestoreInterrupts(v1);
    return 0;
}
#undef WaitingQueue

// 0x802FFFEC, size 0x60
int __DVDDequeueWaitingQueue(void *a0) {
    int t1 = OSDisableInterrupts();
    void *t2 = *(void **)((char *)a0 + 0x4);
    void *t3 = *(void **)a0;
    if (!t2 || !t3) {
        OSRestoreInterrupts(t1);
        return 0;
    }
    *(void **)t2 = t3;
    *(void **)((char *)t3 + 0x4) = t2;
    OSRestoreInterrupts(t1);
    return 1;
}
