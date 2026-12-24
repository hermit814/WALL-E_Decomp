// OSPlayTime.c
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
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(OSAlarm *, OSContext *);
struct OSAlarm { OSAlarmHandler handler; u32 tag; OSTime fire; OSAlarm *prev, *next; OSTime period, start; void *userData; };
typedef struct { OSAlarm *head, *tail; } OSAlarmQueue;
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
typedef struct { s16 buf[2][0x120]; u32 idx; s16 *addr; u32 count; s16 l, r; void (*old)(void); } OSExpireAIFade;
typedef struct { u32 code, limit; } ESPLimit;
typedef struct { u32 version; u32 ticketId[2]; u8 pad[0x8c]; ESPLimit limits[8]; } ESPTicketView;
#define SEC(x) ((x) * (*(u32 *)0x800000f8 / 4))
typedef struct { u32 b[35]; } NANDFileInfo;
typedef struct { OSThread thread; u8 stack[0x1000] __attribute__((aligned(32))); } RebootThread;
typedef struct { u32 w[2]; } TID;

// Functions and globals defined in other units, or later in this one
OSTime __OSGetSystemTime(void);
OSTime __OSTimeToSystemTime(OSTime);
void PPCMtdec(u32);
void UnsetRun(OSThread *);
OSThread *SelectThread(BOOL);
OSThread *SetEffectivePriority(OSThread *, s32);
void OSCreateAlarm(OSAlarm *);
void OSSetAlarm(OSAlarm *, OSTime, void (*)(OSAlarm *, OSContext *));
void OSPanic(const char *, int, const char *, ...);
void OSReport(const char *, ...);
u32 AIGetDMAStartAddr(void);
u32 AIGetDMALength(void);
void AIInitDMA(u32, u32);
s32 NANDPrivateCreate(const char *, u8, u8);
s32 NANDPrivateOpen(const char *, NANDFileInfo *, u8);
s32 NANDWrite(NANDFileInfo *, const void *, u32);
s32 NANDClose(NANDFileInfo *);
void *AIRegisterDMACallback(void (*)(void));
s32 ESP_GetConsumption(u64, ESPLimit *, u32 *);
int OSCreateThread(void *, void *, void *, void *, unsigned long, long, unsigned short);
long OSResumeThread(void *);
int OSSuspendThread(void *);
void __OSHotResetForError(void);
void __OSPlayTimeRebootCallback(void);
void __OSPlayTimeFadeLastAIDCallback(void);
BOOL __OSWriteExpiredFlag(void);
void *__OSPlayTimeRebootThread(void *arg);
void __OSPlayTimeAlarmExpired(OSAlarm *alarm, OSContext *context);
s32 __OSGetPlayTime(ESPTicketView *ticket, u32 *type, u32 *time);
extern OSTime __OSExpireTime;
extern OSAlarmQueue AlarmQueue;
extern OSThreadQueue RunQueue[32];
extern volatile u32 RunQueueBits;
extern volatile BOOL RunQueueHint;
extern volatile s32 Reschedule;
extern OSContext IdleContext;
extern void (*SwitchThreadCallback)(OSThread *, OSThread *);
extern OSExpireAIFade *__OSExpireAIFade;
extern OSAlarm __OSExpireAlarm;
extern OSThread *__OSExpireThread;
extern BOOL __OSExpireSetExpiredFlag;

// 0x80328C80, size 0x18
BOOL OSPlayTimeIsLimited(void) {
    return __OSExpireTime != 0;
}

// 0x80328C98, size 0x88
#define __OSPlayTimeRebootThread ((int (*)(void))__OSPlayTimeRebootThread)
void __OSPlayTimeRebootCallback(void) {
    void *v1 = *(void **)0x800000dc;
    while (v1) {
        OSSuspendThread(v1);
        v1 = *(void **)((char *)v1 + 0x2fc);
    }
    int t2 = *(int *)0x80003128 - 4896;
    v1 = (void *)t2;
    if (!OSCreateThread(v1, __OSPlayTimeRebootThread, 0, (void *)(t2 + 4896), 4096, 0, 0)) {
        __OSHotResetForError();
    }
    OSResumeThread(v1);
}
#undef __OSPlayTimeRebootThread

// 0x80328D20, size 0x1BC
static inline void SetTimer_(OSAlarm *alarm) {
    OSTime delta = alarm->fire - __OSGetSystemTime();
    if (delta < 0) {
        PPCMtdec(0);
    } else if (delta < 0x80000000) {
        PPCMtdec((u32)delta);
    } else {
        PPCMtdec(0x7fffffff);
    }
}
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
void __OSPlayTimeFadeLastAIDCallback(void) {
    s16 *buf, *p;
    u32 len, n;
    if (__OSExpireAIFade->old) __OSExpireAIFade->old();
    if (__OSExpireAIFade->count == 0) __OSExpireAIFade->addr = (s16 *)(AIGetDMAStartAddr() + 0x80000000);
    if (__OSExpireAIFade->count == 1) {
        DCInvalidateRange(__OSExpireAIFade->addr, 4);
        __OSExpireAIFade->l = *__OSExpireAIFade->addr++;
        __OSExpireAIFade->r = *__OSExpireAIFade->addr;
    }
    if (__OSExpireAIFade->count >= 1) {
        buf = __OSExpireAIFade->buf[__OSExpireAIFade->idx];
        p = buf;
        f32 k;
        len = AIGetDMALength();
        k = 0.995f;
        for (n = len; n != 0; n -= 4) {
            *p++ = __OSExpireAIFade->l;
            *p++ = __OSExpireAIFade->r;
            __OSExpireAIFade->l *= k;
            __OSExpireAIFade->r *= k;
        }
        DCFlushRange(buf, len);
        AIInitDMA((u32)buf, len);
        __OSExpireAIFade->idx++;
        __OSExpireAIFade->idx &= 1;
    }
    __OSExpireAIFade->count++;
}

// 0x80328EDC, size 0x114
BOOL __OSWriteExpiredFlag(void) {
    NANDFileInfo fi __attribute__((aligned(32)));
    u8 id[32] __attribute__((aligned(32)));
    s32 rv = 0;
    BOOL opened = 0;
    rv = NANDPrivateCreate("/shared2/expired", 0x3f, 0);
    if (rv != 0 && rv != -6) goto out;
    rv = NANDPrivateOpen("/shared2/expired", &fi, 2);
    if (rv != 0) goto out;
    opened = 1;
    rv = ESP_InitLib();
    if (rv != 0) goto out;
    memset(id, 0, 32);
    rv = ESP_GetTitleId(id);
    if (rv != 0) goto out;
    rv = NANDWrite(&fi, id, 32);
    if (rv < 0) goto out;
    if (rv != 32) rv = -8;
    else rv = 0;
out:
    if (opened) NANDClose(&fi);
    if (rv == 0) return 1;
    return 0;
}

// 0x80328FF0, size 0xEC
void *__OSPlayTimeRebootThread(void *arg) {
    OSExpireAIFade fade __attribute__((aligned(32)));
    BOOL enabled;
    u32 i, dim;
    __OSExpireAIFade = &fade;
    memset(&fade, 0, sizeof(fade));
    __OSExpireAIFade->old = AIRegisterDMACallback(__OSPlayTimeFadeLastAIDCallback);
    for (i = 0; i < 20; i++) {
        dim = i / 5 + 1;
        if (dim > 7) dim = 7;
        VIWaitForRetrace();
        __OSSetVIForceDimming(1, dim, dim);
    }
    AIRegisterDMACallback(0);
    VISetBlack(1);
    VIFlush();
    enabled = OSDisableInterrupts();
    if (__OSExpireSetExpiredFlag) __OSWriteExpiredFlag();
    OSRestoreInterrupts(enabled);
    OSReturnToMenu();
    return 0;
}

// 0x803290DC, size 0x11C
#define __OSPlayTimeRebootCallback ((void (*)(OSAlarm *, OSContext *))__OSPlayTimeRebootCallback)
static inline BOOL Mk(OSThread **pt, u32 size) {
    OSThread *t = (OSThread *)(*(u32 *)0x80003128 - 0x320 - size);
    *pt = t;
    return OSCreateThread(t, __OSPlayTimeRebootThread, 0, (u8 *)t + 0x320 + size, size, 0, 0);
}
void __OSPlayTimeAlarmExpired(OSAlarm *alarm, OSContext *context) {
    OSThread *t;
    RebootThread *r;
    BOOL rc;
    if (__OSExpireThread) {
        for (t = ACTIVE->head; t; t = t->linkActive.next) {
            if (t != __OSExpireThread) OSSuspendThread(t);
        }
        OSCreateAlarm(&__OSExpireAlarm);
        OSSetAlarm(&__OSExpireAlarm, SEC((OSTime)240), __OSPlayTimeRebootCallback);
        while (__OSExpireThread->suspend > 0) OSResumeThread(__OSExpireThread);
    } else {
        for (t = ACTIVE->head; t; t = t->linkActive.next) OSSuspendThread(t);
        { u32 b = *(u32 *)0x80003128 - 0x1320; t = (OSThread *)b;
        if (!OSCreateThread(t, __OSPlayTimeRebootThread, 0, (void *)(b + 0x1320), 0x1000, 0, 0)) __OSHotResetForError();
        OSResumeThread(t); }
    }
}
#undef __OSPlayTimeRebootCallback

// 0x803291F8, size 0x1C8
static inline s32 GetCons(ESPTicketView *ticket, ESPLimit *limits, u32 *num) {
    s32 rv = ESP_GetConsumption(*(u64 *)ticket->ticketId, 0, num);
    if (rv <= 0) {
        if (rv != 0) return rv;
        if (*num != 0) {
            rv = ESP_GetConsumption(*(u64 *)ticket->ticketId, limits, num);
            if (rv != 0) return rv;
        }
    }
    return rv;
}
s32 __OSGetPlayTime(ESPTicketView *ticket, u32 *type, u32 *time) {
    ESPTicketView copy __attribute__((aligned(32)));
    ESPLimit limits[8] __attribute__((aligned(32)));
    u32 num __attribute__((aligned(32))) = 0;
    s32 rv;
    u32 i, last = 0;
    if ((u32)ticket & 31) {
        memcpy(&copy, ticket, sizeof(copy));
        ticket = &copy;
    }
    rv = GetCons(ticket, limits, &num);
    if (rv == 0) {
        for (i = 0; i < 8; i++) {
            if (ticket->limits[i].code == 1) {
                *type = 1;
                if (num == 0) *time = ticket->limits[i].limit;
                else if (limits[i].limit >= ticket->limits[i].limit) *time = 0;
                else *time = ticket->limits[i].limit - limits[i].limit;
                return rv;
            }
            if (ticket->limits[i].code != 0) last = i + 1;
        }
        if (last == 0) {
            *type = 0;
            *time = 0xffffffff;
            return rv;
        }
        last--;
        if (ticket->limits[last].code == 4) {
            *type = 4;
            *time = ticket->limits[last].limit;
            if (num != 0) *time -= limits[last].limit;
        } else {
            *type = 9;
        }
    }
    return rv;
}

// 0x803293C0, size 0x158
static inline s32 GetCur(u32 *type, u32 *time) {
    ESPTicketView ticket __attribute__((aligned(32)));
    s32 rv = ESP_DiGetTicketView(0, &ticket);
    if (rv != -1017) {
        if (rv != 0) return rv;
        rv = __OSGetPlayTime(&ticket, type, time);
    }
    return rv;
}
static inline void Nop(s32 a) {}
static inline void Nop2(s32 a) { s32 b = a; }
void __OSInitPlayTime(void) {
    u32 time, type;
    s32 rv;
    s32 bad;
    __OSExpireTime = 0;
    __OSExpireThread = 0;
    __OSExpireSetExpiredFlag = 1;
    rv = ESP_InitLib();
    switch (rv) { case 0: break; default: goto out; }
    rv = GetCur(&type, &time);
    if (rv != 0) {
        if (rv == -1017) { Nop(rv); goto out; }
        Nop2(rv);
        goto out;
    }
    if (type == 0) goto out;
    if ((int)type != 1) goto out;
    if (time == 0) OSPanic("OSPlayTime.c", 0x307, "Expired");
    OSCreateAlarm(&__OSExpireAlarm);
    OSSetAlarm(&__OSExpireAlarm, SEC((OSTime)time + 1), __OSPlayTimeAlarmExpired);
    __OSExpireTime = __OSExpireAlarm.fire;
    OSReport("PlayTime: %d seconds left\n", time);
out:
    ESP_CloseLib();
}
