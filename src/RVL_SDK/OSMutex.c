// OSMutex.c
// Functions are listed in the order of the original object.

typedef int bool;
#define true 1
#define false 0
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
typedef struct OSMutex OSMutex;
struct OSMutex { void *queue[2]; void *thread; s32 count; OSMutex *next, *prev; };
typedef struct { u8 pad[0x2f4]; struct { OSMutex *head, *tail; } queueMutex; } OSThread;

// Functions and globals defined in other units, or later in this one
void OSInitThreadQueue(void *);
int OSDisableInterrupts(void);
void *OSGetCurrentThread(void);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
void __OSPromoteThread(void *, int);
void OSWakeupThread(void *);
int __OSGetEffectivePriority(void *);
int OSDisableScheduler(void);
int OSEnableScheduler(void);
void OSLockMutex(void *a0);
int __OSCheckMutex(void *a0);

// 0x80323658, size 0x38
void OSInitMutex(int a0) {
    OSInitThreadQueue((void *)a0);
    *(int *)((char *)a0 + 0x8) = 0;
    *(int *)((char *)a0 + 0xc) = 0;
}

// 0x80323690, size 0xDC
void OSLockMutex(void *a0) {
    int t1 = OSDisableInterrupts();
    void *t2 = OSGetCurrentThread();
    while (true) {
        int t3 = *(int *)((char *)a0 + 0x8);
        if (!t3) {
            *(void **)((char *)a0 + 0x8) = t2;
            (*(int *)((char *)a0 + 0xc))++;
            void *t4 = *(void **)((char *)t2 + 0x2f8);
            if (!t4) {
                *(void **)((char *)t2 + 0x2f4) = a0;
            } else {
                *(void **)((char *)t4 + 0x10) = a0;
            }
            *(void **)((char *)a0 + 0x14) = t4;
            *(int *)((char *)a0 + 0x10) = 0;
            *(void **)((char *)t2 + 0x2f8) = a0;
            break;
        }
        if ((unsigned int)t3 == (unsigned int)t2) {
            (*(int *)((char *)a0 + 0xc))++;
            break;
        }
        *(void **)((char *)t2 + 0x2f0) = a0;
        __OSPromoteThread((void *)*(int *)((char *)a0 + 0x8), *(int *)((char *)t2 + 0x2d0));
        OSSleepThread(a0);
        *(int *)((char *)t2 + 0x2f0) = 0;
    }
    OSRestoreInterrupts(t1);
}

// 0x8032376C, size 0xC8
void OSUnlockMutex(int a0) {
    int t1 = OSDisableInterrupts();
    void *t2 = OSGetCurrentThread();
    if ((unsigned int)*(int *)((char *)a0 + 0x8) == (unsigned int)t2) {
        int t3 = *(int *)((char *)a0 + 0xc) - 1;
        *(int *)((char *)a0 + 0xc) = t3;
        if (!t3) {
            void *t4 = *(void **)((char *)a0 + 0x10);
            void *t5 = *(void **)((char *)a0 + 0x14);
            if (!t4) {
                *(void **)((char *)t2 + 0x2f8) = t5;
            } else {
                *(void **)((char *)t4 + 0x14) = t5;
            }
            if (!t5) {
                *(void **)((char *)t2 + 0x2f4) = t4;
            } else {
                *(void **)((char *)t5 + 0x10) = t4;
            }
            *(int *)((char *)a0 + 0x8) = 0;
            if (*(int *)((char *)t2 + 0x2d0) < *(int *)((char *)t2 + 0x2d4)) {
                *(int *)((char *)t2 + 0x2d0) = __OSGetEffectivePriority(t2);
            }
            OSWakeupThread((void *)a0);
        }
    }
    OSRestoreInterrupts(t1);
}

// 0x80323834, size 0x6C
void __OSUnlockAllMutex(OSThread *thread) {
    OSMutex *mutex;
    while (thread->queueMutex.head) {
        OSMutex *next;
        mutex = thread->queueMutex.head;
        next = mutex->next;
        if (next == 0) thread->queueMutex.tail = 0;
        else next->prev = 0;
        thread->queueMutex.head = next;
        mutex->count = 0;
        mutex->thread = 0;
        OSWakeupThread(&mutex->queue);
    }
}

// 0x803238A0, size 0xBC
int OSTryLockMutex(void *a0) {
    int t1 = OSDisableInterrupts();
    void *t2 = OSGetCurrentThread();
    int t3 = *(int *)((char *)a0 + 0x8);
    int v2;
    if (!t3) {
        int t4 = *(int *)((char *)a0 + 0xc);
        *(void **)((char *)a0 + 0x8) = t2;
        *(int *)((char *)a0 + 0xc) = t4 + 1;
        void *t5 = *(void **)((char *)t2 + 0x2f8);
        if (!t5) {
            *(void **)((char *)t2 + 0x2f4) = a0;
        } else {
            *(void **)((char *)t5 + 0x10) = a0;
        }
        *(void **)((char *)a0 + 0x14) = t5;
        *(int *)((char *)a0 + 0x10) = 0;
        *(void **)((char *)t2 + 0x2f8) = a0;
        v2 = 1;
    } else {
        int v1;
        if ((unsigned int)t3 == (unsigned int)t2) {
            *(int *)((char *)a0 + 0xc) = *(int *)((char *)a0 + 0xc) + 1;
            v1 = 1;
        } else {
            v1 = 0;
        }
        v2 = v1;
    }
    OSRestoreInterrupts(t1);
    return v2;
}

// 0x8032395C, size 0x4
void OSInitCond(void *a0) {
    OSInitThreadQueue(a0);
}

// 0x80323960, size 0xDC
void OSWaitCond(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    void *t2 = OSGetCurrentThread();
    if ((unsigned int)*(int *)((char *)a1 + 0x8) == (unsigned int)t2) {
        void *t3 = *(void **)((char *)a1 + 0x10);
        int t4 = *(int *)((char *)a1 + 0xc);
        void *t5 = *(void **)((char *)a1 + 0x14);
        *(int *)((char *)a1 + 0xc) = 0;
        if (!t3) {
            *(void **)((char *)t2 + 0x2f8) = t5;
        } else {
            *(void **)((char *)t3 + 0x14) = t5;
        }
        if (!t5) {
            *(void **)((char *)t2 + 0x2f4) = t3;
        } else {
            *(void **)((char *)t5 + 0x10) = t3;
        }
        *(int *)((char *)a1 + 0x8) = 0;
        if (*(int *)((char *)t2 + 0x2d0) < *(int *)((char *)t2 + 0x2d4)) {
            *(int *)((char *)t2 + 0x2d0) = __OSGetEffectivePriority(t2);
        }
        OSDisableScheduler();
        OSWakeupThread(a1);
        OSEnableScheduler();
        OSSleepThread(a0);
        OSLockMutex(a1);
        *(int *)((char *)a1 + 0xc) = t4;
    }
    OSRestoreInterrupts(t1);
}

// 0x80323A3C, size 0x4
void OSSignalCond(void *a0) {
    OSWakeupThread(a0);
}

// 0x80323A40, size 0xFC
int __OSCheckMutex(void *a0) {
    void *v1 = *(void **)a0;
    int v2 = 0;
    if (v1 && *(int *)((char *)v1 + 0x2e4)) {
        return 0;
    }
    if (*(void **)((char *)a0 + 0x4) && *(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x2e0)) {
        return 0;
    }
    void *v3 = a0;
    while (v1) {
        if (*(void **)((char *)v1 + 0x2e0) && (unsigned int)v1 != (unsigned int)*(int *)((char *)*(void **)((char *)v1 + 0x2e0) + 0x2e4)) {
            return 0;
        }
        if (*(void **)((char *)v1 + 0x2e4) && (unsigned int)v1 != (unsigned int)*(int *)((char *)*(void **)((char *)v1 + 0x2e4) + 0x2e0)) {
            return 0;
        }
        if (*(unsigned short *)((char *)v1 + 0x2c8) != 4) {
            return 0;
        }
        if (*(int *)((char *)v1 + 0x2d0) < v2) {
            return 0;
        }
        v2 = *(int *)((char *)v1 + 0x2d0);
        v1 = *(void **)((char *)v1 + 0x2e0);
    }
    if (*(int *)((char *)v3 + 0x8)) {
        if (*(int *)((char *)v3 + 0xc) <= 0) {
            return 0;
        }
    } else if (*(int *)((char *)v3 + 0xc)) {
        return 0;
    }
    return 1;
}

// 0x80323B3C, size 0x38
int __OSCheckDeadLock(int a0) {
    int v1 = *(int *)((char *)a0 + 0x2f0);
    while (v1 && *(int *)((char *)v1 + 0x8)) {
        if ((unsigned int)*(int *)((char *)v1 + 0x8) == (unsigned int)a0) {
            return 1;
        }
        v1 = *(int *)((char *)*(int *)((char *)v1 + 0x8) + 0x2f0);
    }
    return 0;
}

// 0x80323B74, size 0x74
int __OSCheckMutexes(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x2f4);
    void *v1 = t1;
    while (v1) {
        if ((unsigned int)*(int *)((char *)v1 + 0x8) != (unsigned int)a0) {
            return 0;
        }
        if (!__OSCheckMutex(v1)) {
            return 0;
        }
        void *t2 = *(void **)((char *)v1 + 0x10);
        v1 = t2;
    }
    return 1;
}
