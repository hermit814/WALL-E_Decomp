// OSThread.c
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
typedef struct OSContext { u32 gpr[32]; u32 cr, lr, ctr, xer; double fpr[32]; u32 fpscr_pad, fpscr, srr0, srr1; u16 mode, state; u32 gqr[8]; u32 psf_pad; double psf[32]; } OSContext;
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;
typedef struct { OSThread *head, *tail; } OSThreadQueue;
typedef struct { OSThread *next, *prev; } OSThreadLink;
typedef struct { OSMutex *head, *tail; } OSMutexQueue;
typedef struct { OSMutex *next, *prev; } OSMutexLink;
struct OSMutex { OSThreadQueue queue; OSThread *thread; s32 count; OSMutexLink link; };
struct OSThread { OSContext context; u16 state, attr; s32 suspend, priority, base; void *val; OSThreadQueue *queue; OSThreadLink link; OSThreadQueue queueJoin; OSMutex *mutex; OSMutexQueue queueMutex; OSThreadLink linkActive; u8 *stackBase; u32 *stackEnd; s32 error; void *specific[2]; };
#define ENQ(thread, q, link) { OSThread *__prev = (q)->tail; if (__prev == 0) (q)->head = (thread); else __prev->link.next = (thread); (thread)->link.prev = __prev; (thread)->link.next = 0; (q)->tail = (thread); }
#define DEQ(thread, q, link) { OSThread *__next = (thread)->link.next; OSThread *__prev = (thread)->link.prev; if (__next == 0) (q)->tail = __prev; else __next->link.prev = __prev; if (__prev == 0) (q)->head = __next; else __prev->link.next = __next; }
#define ENQPRIO(thread, q, link) { OSThread *__prev; OSThread *__next; for (__next = (q)->head; __next && (__next->priority <= (thread)->priority); __next = __next->link.next) ; if (__next == 0) { ENQ(thread, q, link); } else { (thread)->link.next = __next; __prev = __next->link.prev; __next->link.prev = (thread); (thread)->link.prev = __prev; if (__prev == 0) (q)->head = (thread); else __prev->link.next = (thread); } }
#define DEQHEAD(thread, q, link) { OSThread *__next = (thread)->link.next; if (__next == 0) (q)->tail = 0; else __next->link.prev = 0; (q)->head = __next; }
#define CURTHREAD (*(OSThread **)0x800000e4)
#define ACTIVE ((OSThreadQueue *)0x800000dc)
#define NULL 0
#define OS_PRIORITY_MIN 0
#define OS_PRIORITY_MAX 31
#define OS_THREAD_STACK_MAGIC 0xdeadbabe
#define ASSERTREPORT(line, cond) if (!(cond)) { OSReport("OSCheckActiveThreads: Failed " #cond " in %d\n", line); OSPanic("OSThread.c", line, ""); }
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(OSAlarm *, OSContext *);
struct OSAlarm { OSAlarmHandler handler; u32 tag; OSTime fire; OSAlarm *prev, *next; OSTime period, start; void *userData; };

// Functions and globals defined in other units, or later in this one
u32 OSGetStackPointer(void);
OSContext *OSGetCurrentContext(void);
void OSReport(const char *, ...);
void OSPanic(const char *, int, const char *, ...);
BOOL __OSCheckDeadLock(OSThread *);
BOOL __OSCheckMutexes(OSThread *);
void OSSetAlarm(OSAlarm *, OSTime, OSAlarmHandler);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int OSGetAlarmUserData(void *);
void UnsetRun(void *a0);
int __OSGetEffectivePriority(void *a0);
OSThread *SetEffectivePriority(OSThread *thread, s32 priority);
OSThread *SelectThread(BOOL yield);
void OSExitThread(void *val);
s32 OSResumeThread(OSThread *thread);
s32 OSSuspendThread(OSThread *thread);
void OSSleepThread(OSThreadQueue *queue);
void OSWakeupThread(OSThreadQueue *queue);
int CheckThreadQueue(int a0);
void SleepAlarmHandler(int a0);
extern unsigned char _stack_addr[];
static OSThread DefaultThread;
static OSThreadQueue RunQueue[32];
static OSContext IdleContext;
extern volatile u32 RunQueueBits;
extern volatile BOOL RunQueueHint;
extern volatile s32 Reschedule;
extern void (*SwitchThreadCallback)(OSThread *, OSThread *);
extern u32 _stack_end[];
extern void *__OSErrorTable[17];
extern u32 __OSFpscrEnableBits;
OSThreadQueue __OSActiveThreadQueue : 0x800000dc;

// 0x80325104, size 0x4
void DefaultSwitchThreadCallback(void) {

}

// 0x80325108, size 0x284
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
static inline void SetRun_(OSThread *thread) {
    thread->queue = &RunQueue[thread->priority];
    ENQ(thread, thread->queue, link);
    RunQueueBits |= 1u << (31 - thread->priority);
    RunQueueHint = 1;
}
static inline s32 GetEffPrio(OSThread *thread) {
    s32 priority = thread->base;
    OSMutex *mutex;
    OSThread *blocked;
    for (mutex = thread->queueMutex.head; mutex; mutex = mutex->link.next) {
        blocked = mutex->queue.head;
        if (blocked && blocked->priority < priority) priority = blocked->priority;
    }
    return priority;
}
static inline void UpdatePrio(OSThread *thread) {
    s32 priority;
    do {
        if (0 < thread->suspend) break;
        priority = GetEffPrio(thread);
        if (thread->priority == priority) break;
        thread = SetEffectivePriority(thread, priority);
    } while (thread);
}
static inline void SetCurThread(OSThread *thread) { SwitchThreadCallback(CURTHREAD, thread); CURTHREAD = thread; }
static inline void Resched(void) { if (!RunQueueHint) return; SelectThread(0); }
static inline void ClearStack(u8 val) {
    u32 sp;
    u32 *p;
    u32 pattern;
    pattern = ((u32)val << 24) | ((u32)val << 16) | ((u32)val << 8) | val;
    sp = OSGetStackPointer();
    for (p = CURTHREAD->stackEnd + 1; p < (u32 *)sp; ++p) *p = pattern;
}
void __OSThreadInit(void) {
    OSThread *thread = &DefaultThread;
    int prio;
    thread->state = 2;
    thread->attr = 1;
    thread->priority = thread->base = 16;
    thread->suspend = 0;
    thread->val = (void *)-1;
    thread->mutex = 0;
    thread->queueJoin.head = thread->queueJoin.tail = 0;
    thread->queueMutex.head = thread->queueMutex.tail = 0;
    *(OSContext **)0x800000d8 = &thread->context;
    OSClearContext(&thread->context);
    OSSetCurrentContext(&thread->context);
    thread->stackBase = _stack_addr;
    thread->stackEnd = _stack_end;
    *thread->stackEnd = 0xdeadbabe;
    SetCurThread(thread);
    ClearStack(0);
    RunQueueBits = 0;
    RunQueueHint = 0;
    for (prio = 0; prio <= 31; ++prio) RunQueue[prio].head = RunQueue[prio].tail = 0;
    ACTIVE->head = ACTIVE->tail = 0;
    ENQ(thread, ACTIVE, linkActive);
    OSClearContext(&IdleContext);
    Reschedule = 0;
}
#undef UnsetRun

// 0x8032538C, size 0x10
void OSInitThreadQueue(int a0) {
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)a0 = 0;
}

// 0x8032539C, size 0xC
int OSGetCurrentThread(void) {
    return *(int *)((char *)0x80000000 + 0xe4);
}

// 0x803253A8, size 0x3C
#define Reschedule (*(int (*))&Reschedule)
int OSDisableScheduler(void) {
    int t1 = OSDisableInterrupts();
    int t2 = Reschedule;
    Reschedule = t2 + 1;
    OSRestoreInterrupts(t1);
    return t2;
}
#undef Reschedule

// 0x803253E4, size 0x3C
#define Reschedule (*(int (*))&Reschedule)
int OSEnableScheduler(void) {
    int t1 = OSDisableInterrupts();
    int t2 = Reschedule;
    Reschedule = t2 - 1;
    OSRestoreInterrupts(t1);
    return t2;
}
#undef Reschedule

// 0x80325420, size 0x68
#define RunQueueBits (*(int (*))&RunQueueBits)
void UnsetRun(void *a0) {
    void *t2;
    void *t1 = *(void **)((char *)a0 + 0x2e0);
    t2 = *(void **)((char *)a0 + 0x2dc);
    void *t3 = *(void **)((char *)a0 + 0x2e4);
    if (t1 == 0) {
        *(void **)((char *)t2 + 0x4) = t3;
    } else {
        *(void **)((char *)t1 + 0x2e4) = t3;
    }
    if (t3 == 0) {
        *(void **)t2 = t1;
    } else {
        *(void **)((char *)t3 + 0x2e0) = t1;
    }
    if (!*(int *)t2) {
        RunQueueBits &= ~(1 << 31 - *(int *)((char *)a0 + 0x2d0));
    }
    *(int *)((char *)a0 + 0x2dc) = 0;
}
#undef RunQueueBits

// 0x80325488, size 0x3C
int __OSGetEffectivePriority(void *a0) {
    int v1 = *(int *)((char *)a0 + 0x2d4);
    void *v2 = *(void **)((char *)a0 + 0x2f4);
    while (v2) {
        void *t1 = *(void **)v2;
        if (t1 && *(int *)((char *)t1 + 0x2d0) < v1) {
            v1 = *(int *)((char *)t1 + 0x2d0);
        }
        v2 = *(void **)((char *)v2 + 0x10);
    }
    return v1;
}

// 0x803254C4, size 0x1B4
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
OSThread *SetEffectivePriority(OSThread *thread, s32 priority) {
    switch (thread->state) {
    case 1:
        UnsetRun(thread);
        thread->priority = priority;
        SetRun_(thread);
        break;
    case 4:
        DEQ(thread, thread->queue, link);
        thread->priority = priority;
        ENQPRIO(thread, thread->queue, link);
        if (thread->mutex) return thread->mutex->thread;
        break;
    case 2:
        RunQueueHint = 1;
        thread->priority = priority;
        break;
    }
    return 0;
}
#undef UnsetRun

// 0x80325678, size 0x50
#define SetEffectivePriority ((void *(*)(void *, int))SetEffectivePriority)
void __OSPromoteThread(void *a0, int a1) {
    void *v1 = a0;
    do {
        if (*(int *)((char *)v1 + 0x2cc) > 0 || *(int *)((char *)v1 + 0x2d0) <= a1) {
            break;
        }
        void *t1 = SetEffectivePriority(v1, a1);
        v1 = t1;
    } while (v1);
}
#undef SetEffectivePriority

// 0x803256C8, size 0x228
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
OSThread *SelectThread(BOOL yield) {
    OSContext *currentContext;
    OSThread *currentThread, *nextThread;
    s32 priority;
    OSThreadQueue *queue;
    if (0 < Reschedule) return 0;
    currentContext = OSGetCurrentContext();
    currentThread = CURTHREAD;
    if (currentContext != &currentThread->context) return 0;
    if (currentThread) {
        if (currentThread->state == 2) {
            if (!yield) {
                priority = __cntlzw(RunQueueBits);
                if (currentThread->priority <= priority) return 0;
            }
            currentThread->state = 1;
            SetRun_(currentThread);
        }
        if (!(currentThread->context.state & 2) && OSSaveContext(&currentThread->context)) return 0;
    }
    if (RunQueueBits == 0) {
        SetCurThread(0);
        OSSetCurrentContext(&IdleContext);
        do {
            OSEnableInterrupts();
            while (RunQueueBits == 0) ;
            OSDisableInterrupts();
        } while (RunQueueBits == 0);
        OSClearContext(&IdleContext);
    }
    RunQueueHint = 0;
    priority = __cntlzw(RunQueueBits);
    queue = &RunQueue[priority];
    nextThread = queue->head;
    DEQHEAD(nextThread, queue, link);
    if (queue->head == 0) RunQueueBits &= ~(1u << (31 - priority));
    nextThread->queue = 0;
    nextThread->state = 2;
    SetCurThread(nextThread);
    OSSetCurrentContext(&nextThread->context);
    OSLoadContext(&nextThread->context);
    return nextThread;
}
#undef UnsetRun

// 0x803258F0, size 0x18
#define RunQueueHint (*(int (*))&RunQueueHint)
#define SelectThread ((int (*)(int))SelectThread)
void __OSReschedule(void) {
    if (!RunQueueHint) {
        return;
    }
    SelectThread(0);
}
#undef RunQueueHint
#undef SelectThread

// 0x80325908, size 0x3C
#define SelectThread ((int (*)(int))SelectThread)
void OSYieldThread(void) {
    int t1 = OSDisableInterrupts();
    SelectThread(1);
    OSRestoreInterrupts(t1);
}
#undef SelectThread

// 0x80325944, size 0x26C
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
BOOL OSCreateThread(OSThread *thread, void *(*func)(void *), void *param, void *stack, u32 stackSize, s32 priority, u16 attr) {
    BOOL enabled;
    u32 sp;
    int i;
    if (priority < 0 || priority > 31) return 0;
    thread->state = 1;
    thread->attr = (u16)(attr & 1);
    thread->base = priority;
    thread->priority = priority;
    thread->suspend = 1;
    thread->val = (void *)-1;
    thread->mutex = 0;
    thread->queueJoin.head = thread->queueJoin.tail = 0;
    thread->queueMutex.head = thread->queueMutex.tail = 0;
    sp = (u32)stack;
    sp &= ~7;
    sp -= 8;
    ((u32 *)sp)[0] = 0;
    ((u32 *)sp)[1] = 0;
    OSInitContext(&thread->context, (u32)func, sp);
    thread->context.lr = (u32)&OSExitThread;
    thread->context.gpr[3] = (u32)param;
    thread->stackBase = stack;
    thread->stackEnd = (u32 *)((u32)stack - stackSize);
    *thread->stackEnd = 0xdeadbabe;
    thread->error = 0;
    for (i = 0; i < 2; i++) thread->specific[i] = 0;
    enabled = OSDisableInterrupts();
    if (__OSErrorTable[16]) {
        thread->context.srr1 |= 0x900;
        thread->context.state |= 1;
        thread->context.fpscr = (__OSFpscrEnableBits & 0xf8) | 4;
        for (i = 0; i < 32; ++i) {
            *(u64 *)&thread->context.fpr[i] = (u64)0xffffffffffffffffLL;
            *(u64 *)&thread->context.psf[i] = (u64)0xffffffffffffffffLL;
        }
    }
    ENQ(thread, ACTIVE, linkActive);
    OSRestoreInterrupts(enabled);
    return 1;
}
#undef UnsetRun

// 0x80325BB0, size 0xE4
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
void OSExitThread(void *val) {
    OSThread *cur;
    BOOL enabled;
    enabled = OSDisableInterrupts();
    cur = CURTHREAD;
    OSClearContext(&cur->context);
    if (cur->attr & 1) {
        DEQ(cur, ACTIVE, linkActive);
        cur->state = 0;
    } else {
        cur->state = 8;
        cur->val = val;
    }
    __OSUnlockAllMutex(cur);
    OSWakeupThread(&cur->queueJoin);
    RunQueueHint = 1;
    Resched();
    OSRestoreInterrupts(enabled);
}
#undef UnsetRun

// 0x80325C94, size 0x1D8
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
void OSCancelThread(OSThread *thread) {
    BOOL enabled;
    enabled = OSDisableInterrupts();
    switch (thread->state) {
    case 1:
        if (!(0 < thread->suspend)) UnsetRun(thread);
        break;
    case 2:
        RunQueueHint = 1;
        break;
    case 4:
        DEQ(thread, thread->queue, link);
        thread->queue = 0;
        if (!(0 < thread->suspend) && thread->mutex) UpdatePrio(thread->mutex->thread);
        break;
    default:
        OSRestoreInterrupts(enabled);
        return;
    }
    OSClearContext(&thread->context);
    if (thread->attr & 1) {
        DEQ(thread, ACTIVE, linkActive);
        thread->state = 0;
    } else {
        thread->state = 8;
    }
    __OSUnlockAllMutex(thread);
    OSWakeupThread(&thread->queueJoin);
    Resched();
    OSRestoreInterrupts(enabled);
}
#undef UnsetRun

// 0x80325E6C, size 0x140
#define OSSleepThread ((void (*)(void *))OSSleepThread)
int OSJoinThread(void *a0, void *a1) {
    int v1;
    void *v2;
    int t1 = OSDisableInterrupts();
    unsigned short *t2 = (unsigned short *)((char *)a0 + 0x2c8);
    if (!(*(unsigned short *)((char *)a0 + 0x2ca) & 1) && *t2 != 8 && !*(int *)((char *)a0 + 0x2e8)) {
        char *t3 = (char *)a0;
        OSSleepThread((void *)(t3 + 0x2e8));
        if (*(unsigned short *)(t3 + 0x2c8) == 0) {
            v1 = 0;
        } else {
            for (v2 = *(void **)0x800000dc; v2; v2 = *(void **)((char *)v2 + 0x2fc)) {
                if (a0 == v2) {
                    v1 = 1;
                    goto lab11_1;
                }
            }
            v1 = 0;
        lab11_1:
            ;
        }
        if (!v1) {
            OSRestoreInterrupts(t1);
            return 0;
        }
    }
    if (*t2 == 8) {
        if (a1) {
            *(int *)a1 = *(int *)((char *)a0 + 0x2d8);
        }
        void *t5 = v2;
        v2 = *(void **)((char *)a0 + 0x2fc);
        t5 = *(void **)((char *)a0 + 768);
        if (v2 == 0) {
            *(void **)0x800000e0 = t5;
        } else {
            *(void **)((char *)v2 + 0x300) = t5;
        }
        if (t5 == 0) {
            *(void **)0x800000dc = v2;
        } else {
            *(void **)((char *)t5 + 0x2fc) = v2;
        }
        *t2 = 0;
        OSRestoreInterrupts(t1);
        return 1;
    } else {
        OSRestoreInterrupts(t1);
        return 0;
    }
}
#undef OSSleepThread

// 0x80325FAC, size 0x298
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
s32 OSResumeThread(OSThread *thread) {
    BOOL enabled;
    s32 count;
    enabled = OSDisableInterrupts();
    count = thread->suspend--;
    if (thread->suspend < 0) {
        thread->suspend = 0;
    } else if (thread->suspend == 0) {
        switch (thread->state) {
        case 1:
            thread->priority = GetEffPrio(thread);
            SetRun_(thread);
            break;
        case 4:
            DEQ(thread, thread->queue, link);
            thread->priority = GetEffPrio(thread);
            ENQPRIO(thread, thread->queue, link);
            if (thread->mutex) UpdatePrio(thread->mutex->thread);
            break;
        }
        Resched();
    }
    OSRestoreInterrupts(enabled);
    return count;
}
#undef UnsetRun

// 0x80326244, size 0x194
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
s32 OSSuspendThread(OSThread *thread) {
    BOOL enabled;
    s32 count;
    enabled = OSDisableInterrupts();
    count = thread->suspend++;
    if (count == 0) {
        switch (thread->state) {
        case 2:
            RunQueueHint = 1;
            thread->state = 1;
            break;
        case 1:
            UnsetRun(thread);
            break;
        case 4:
            DEQ(thread, thread->queue, link);
            thread->priority = 32;
            ENQ(thread, thread->queue, link);
            if (thread->mutex) UpdatePrio(thread->mutex->thread);
            break;
        }
        Resched();
    }
    OSRestoreInterrupts(enabled);
    return count;
}
#undef UnsetRun

// 0x803263D8, size 0xEC
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
void OSSleepThread(OSThreadQueue *queue) {
    BOOL enabled;
    OSThread *cur;
    enabled = OSDisableInterrupts();
    cur = CURTHREAD;
    cur->state = 4;
    cur->queue = queue;
    ENQPRIO(cur, queue, link);
    RunQueueHint = 1;
    Resched();
    OSRestoreInterrupts(enabled);
}
#undef UnsetRun

// 0x803264C4, size 0xF4
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
void OSWakeupThread(OSThreadQueue *queue) {
    BOOL enabled;
    OSThread *thread;
    enabled = OSDisableInterrupts();
    while (queue->head) {
        thread = queue->head;
        DEQHEAD(thread, queue, link);
        thread->state = 1;
        if (!(0 < thread->suspend)) SetRun_(thread);
    }
    Resched();
    OSRestoreInterrupts(enabled);
}
#undef UnsetRun

// 0x803265B8, size 0x98
int CheckThreadQueue(int a0) {
    int t1 = *(int *)a0;
    if (t1 && *(int *)((char *)t1 + 0x2e4)) {
        return 0;
    } else {
        if (*(int *)((char *)a0 + 0x4) && *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x2e0)) {
            return 0;
        } else {
            unsigned int v1 = t1;
            while (v1) {
                if (*(int *)((char *)v1 + 0x2e0) && v1 != *(int *)((char *)*(int *)((char *)v1 + 0x2e0) + 0x2e4)) {
                    return 0;
                } else {
                    if (*(int *)((char *)v1 + 0x2e4) && v1 != *(int *)((char *)*(int *)((char *)v1 + 0x2e4) + 0x2e0)) {
                        return 0;
                    }
                }
                v1 = *(int *)((char *)v1 + 0x2e0);
            }
            return 1;
        }
    }
}

// 0x80326650, size 0x758
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
#define CheckThreadQueue ((BOOL (*)(OSThreadQueue *))CheckThreadQueue)
#define __OSGetEffectivePriority GetEffPrio
static inline BOOL IsSuspended(s32 suspend) { return 0 < suspend; }
static inline BOOL IsMember(OSThreadQueue *queue, OSThread *thread) {
    OSThread *member;
    for (member = queue->head; member; member = member->link.next) {
        if (thread == member) return 1;
    }
    return 0;
}
s32 OSCheckActiveThreads(void) {
    OSThread *thread;
    s32 prio, cThread;
    BOOL enabled;
    cThread = 0;
    enabled = OSDisableInterrupts();
    for (prio = OS_PRIORITY_MIN; prio <= OS_PRIORITY_MAX; prio++) {
        if (RunQueueBits & (1 << (OS_PRIORITY_MAX - prio))) {
            ASSERTREPORT(0x5e9, RunQueue[prio].head != NULL && RunQueue[prio].tail != NULL);
        } else {
            ASSERTREPORT(0x5ee, RunQueue[prio].head == NULL && RunQueue[prio].tail == NULL);
        }
        ASSERTREPORT(0x5f0, CheckThreadQueue(&RunQueue[prio]));
    }
    ASSERTREPORT(0x5f5, __OSActiveThreadQueue.head == NULL || __OSActiveThreadQueue.head->linkActive.prev == NULL);
    ASSERTREPORT(0x5f7, __OSActiveThreadQueue.tail == NULL || __OSActiveThreadQueue.tail->linkActive.next == NULL);
    for (thread = __OSActiveThreadQueue.head; thread; thread = thread->linkActive.next) {
        cThread++;
        ASSERTREPORT(0x5ff, thread->linkActive.next == NULL || thread == thread->linkActive.next->linkActive.prev);
        ASSERTREPORT(0x601, thread->linkActive.prev == NULL || thread == thread->linkActive.prev->linkActive.next);
        ASSERTREPORT(0x604, *(thread->stackEnd) == OS_THREAD_STACK_MAGIC);
        ASSERTREPORT(0x607, OS_PRIORITY_MIN <= thread->priority && thread->priority <= OS_PRIORITY_MAX+1);
        ASSERTREPORT(0x608, 0 <= thread->suspend);
        ASSERTREPORT(0x609, CheckThreadQueue(&thread->queueJoin));
        switch (thread->state) {
        case 1:
            if (thread->suspend <= 0) {
                ASSERTREPORT(0x60f, thread->queue == &RunQueue[thread->priority]);
                ASSERTREPORT(0x610, IsMember(&RunQueue[thread->priority], thread));
                ASSERTREPORT(0x611, thread->priority == __OSGetEffectivePriority(thread));
            }
            break;
        case 2:
            ASSERTREPORT(0x615, !IsSuspended(thread->suspend));
            ASSERTREPORT(0x616, thread->queue == NULL);
            ASSERTREPORT(0x617, thread->priority == __OSGetEffectivePriority(thread));
            break;
        case 4:
            ASSERTREPORT(0x61a, thread->queue != NULL);
            ASSERTREPORT(0x61b, CheckThreadQueue(thread->queue));
            ASSERTREPORT(0x61c, IsMember(thread->queue, thread));
            if (thread->suspend <= 0) {
                ASSERTREPORT(0x61f, thread->priority == __OSGetEffectivePriority(thread));
            } else {
                ASSERTREPORT(0x623, thread->priority == 32);
            }
            ASSERTREPORT(0x625, !__OSCheckDeadLock(thread));
            break;
        case 8:
            ASSERTREPORT(0x629, thread->queueMutex.head == NULL && thread->queueMutex.tail == NULL);
            break;
        default:
            OSReport("OSCheckActiveThreads: Failed. unkown thread state (%d) of thread %p\n", thread->state, thread);
            OSPanic("OSThread.c", 0x62f, "");
            break;
        }
        ASSERTREPORT(0x634, __OSCheckMutexes(thread));
    }
    OSRestoreInterrupts(enabled);
    return cThread;
}
#undef UnsetRun
#undef CheckThreadQueue
#undef __OSGetEffectivePriority

// 0x80326DA8, size 0x30
void OSSetThreadSpecific(long a0, void *a1) {
    if (!*(int *)((char *)0x80000000 + 0xe4)) {
        return;
    }
    if (a0 < 0) {
        return;
    }
    if (a0 >= 2) {
        return;
    }
    *(void **)((char *)(*(int *)((char *)0x80000000 + 0xe4) + (a0 << 2)) + 0x310) = a1;
}

// 0x80326DD8, size 0x38
void *OSGetThreadSpecific(long a0) {
    if (*(int *)((char *)0x80000000 + 0xe4) && a0 >= 0 && a0 < 2) {
        return (void *)*(int *)((char *)(*(int *)((char *)0x80000000 + 0xe4) + (a0 << 2)) + 0x310);
    } else {
        return 0;
    }
}

// 0x80326E10, size 0x24
#define OSResumeThread ((long (*)(void *))OSResumeThread)
void SleepAlarmHandler(int a0) {
    OSResumeThread((void *)OSGetAlarmUserData((void *)a0));
}
#undef OSResumeThread

// 0x80326E34, size 0xB4
#define UnsetRun ((void (*)(OSThread *))UnsetRun)
#define SleepAlarmHandler ((void (*)(OSAlarm *, OSContext *))SleepAlarmHandler)
void OSSleepTicks(OSTime ticks) {
    OSThread *self;
    OSAlarm alarm;
    BOOL enabled;
    enabled = OSDisableInterrupts();
    self = CURTHREAD;
    if (self == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    {
        OSCreateAlarm(&alarm);
        OSSetAlarmTag(&alarm, (u32)self);
        OSSetAlarmUserData(&alarm, self);
        OSSetAlarm(&alarm, ticks, SleepAlarmHandler);
        OSSuspendThread(self);
        OSCancelAlarm(&alarm);
    }
    OSRestoreInterrupts(enabled);
}
#undef UnsetRun
#undef SleepAlarmHandler
