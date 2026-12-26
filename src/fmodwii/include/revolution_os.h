#ifndef _REVOLUTION_OS_H
#define _REVOLUTION_OS_H

/* the parts of the Revolution SDK that FMOD uses */

extern "C" {

typedef long long OSTime;

typedef struct OSThreadQueue {
    struct OSThread *head;  // 0x0
    struct OSThread *tail;  // 0x4
} OSThreadQueue;

typedef struct OSThread {
    unsigned char context[0x2c8];  // 0x0
    unsigned short state;          // 0x2c8
    unsigned short attr;           // 0x2ca
    long suspend;                  // 0x2cc
    long priority;                 // 0x2d0
    long base;                     // 0x2d4
    void *val;                     // 0x2d8
    OSThreadQueue *queue;          // 0x2dc
    void *link[2];                 // 0x2e0
    OSThreadQueue queueJoin;       // 0x2e8
    void *mutex;                   // 0x2f0
    void *queueMutex[2];           // 0x2f4
    void *linkActive[2];           // 0x2fc
    unsigned char *stackBase;      // 0x304
    unsigned long *stackEnd;       // 0x308
    long error;                    // 0x30c
    void *specific[2];             // 0x310
} OSThread;

typedef struct OSMutex {
    OSThreadQueue queue;  // 0x0
    OSThread *thread;     // 0x8
    long count;           // 0xc
    void *link[2];        // 0x10
} OSMutex;

typedef struct OSSemaphore {
    long count;           // 0x0
    OSThreadQueue queue;  // 0x4
} OSSemaphore;

typedef struct DVDCommandBlock {
    unsigned char data[0x30];
} DVDCommandBlock;

typedef void (*DVDCallback)(long result, struct DVDFileInfo *fileInfo);

typedef struct DVDFileInfo {
    DVDCommandBlock cb;       // 0x0
    unsigned long startAddr;  // 0x30
    unsigned long length;     // 0x34
    DVDCallback callback;     // 0x38
} DVDFileInfo;

#define DVD_STATE_FATAL_ERROR -1
#define DVD_STATE_END 0
#define DVD_STATE_NO_DISK 4
#define DVD_STATE_COVER_OPEN 5
#define DVD_STATE_WRONG_DISK 6
#define DVD_STATE_CANCELED 10
#define DVD_STATE_RETRY 11

extern volatile int __OSCurrHeap;

void *OSAllocFromHeap(int heap, unsigned long size);
void OSFreeToHeap(int heap, void *ptr);

long DVDGetDriveStatus(void);
int DVDOpen(const char *fileName, DVDFileInfo *fileInfo);
int DVDClose(DVDFileInfo *fileInfo);
long DVDCancel(DVDCommandBlock *block);
int DVDReadAsyncPrio(DVDFileInfo *fileInfo, void *addr, long length, long offset, DVDCallback callback, long prio);
long DVDGetCommandBlockStatus(const DVDCommandBlock *block);

OSTime OSGetTime(void);
void OSSleepTicks(OSTime ticks);
OSThread *OSGetCurrentThread(void);
void OSYieldThread(void);
int OSCreateThread(OSThread *thread, void *(*func)(void *), void *param, void *stack, unsigned long stackSize, long priority, unsigned short attr);
long OSResumeThread(OSThread *thread);
long OSCheckActiveThreads(void);

void OSInitMutex(OSMutex *mutex);
void OSLockMutex(OSMutex *mutex);
void OSUnlockMutex(OSMutex *mutex);
void OSInitSemaphore(OSSemaphore *sem, long count);
long OSWaitSemaphore(OSSemaphore *sem);
long OSSignalSemaphore(OSSemaphore *sem);

char *strchr(const char *s, int c);

int OSDisableInterrupts(void);
int OSRestoreInterrupts(int level);
void OSPanic(const char *file, int line, const char *msg, ...);

#define OSError(...) OSPanic(FMOD_FILE, __LINE__, __VA_ARGS__)
#define OSCachedToPhysical(caddr) ((unsigned long)((unsigned char *)(caddr) - 0x80000000))

}

#define OS_BUS_CLOCK (*(unsigned long *)0x800000F8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)

#define OSTicksToMilliseconds(ticks) ((ticks) / (OS_TIMER_CLOCK / 1000))
#define OSTicksToMicroseconds(ticks) (((ticks) * 8) / (OS_TIMER_CLOCK / 125000))
#define OSMillisecondsToTicks(msec) ((msec) * (OS_TIMER_CLOCK / 1000))
#define OSSleepMilliseconds(msec) OSSleepTicks(OSMillisecondsToTicks((OSTime)msec))

#define OSRoundUp32B(x) (((unsigned long)(x) + 32 - 1) & ~(32 - 1))
#define OSRoundDown32B(x) (((unsigned long)(x)) & ~(32 - 1))

#endif
