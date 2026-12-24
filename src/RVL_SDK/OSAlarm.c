// OSAlarm.c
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

// Functions and globals defined in other units, or later in this one
OSTime __OSGetSystemTime(void);
OSTime __OSTimeToSystemTime(OSTime);
void PPCMtdec(u32);
void OSRegisterShutdownFunction(void *);
int __OSGetExceptionHandler(int);
int __OSSetExceptionHandler(int, int);
int __DVDTestAlarm(int);
void InsertAlarm(OSAlarm *alarm, OSTime fire, OSAlarmHandler handler);
void OSCancelAlarm(OSAlarm *alarm);
void DecrementerExceptionCallback(u8 exception, OSContext *context);
void DecrementerExceptionHandler(int a0, void *a1);
extern OSAlarmQueue AlarmQueue;
extern int ShutdownFunctionInfo[];

// 0x8031D118, size 0x58
#define AlarmQueue (*(int (*))&AlarmQueue)
void __OSInitAlarm(void) {
    unsigned int t1 = __OSGetExceptionHandler(8);
    if (t1 != (unsigned int)DecrementerExceptionHandler) {
        AlarmQueue = ((int *const)&AlarmQueue)[1] = 0;
        __OSSetExceptionHandler(8, (int)DecrementerExceptionHandler);
        OSRegisterShutdownFunction(ShutdownFunctionInfo);
    }
}
#undef AlarmQueue

// 0x8031D170, size 0x10
void OSCreateAlarm(int a0) {
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x4) = 0;
}

// 0x8031D180, size 0x250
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
void InsertAlarm(OSAlarm *alarm, OSTime fire, OSAlarmHandler handler) {
    OSAlarm *next, *prev;
    if (0 < alarm->period) {
        OSTime time = __OSGetSystemTime();
        fire = alarm->start;
        if (alarm->start < time) fire += alarm->period * ((time - alarm->start) / alarm->period + 1);
    }
    alarm->handler = handler;
    alarm->fire = fire;
    for (next = AlarmQueue.head; next; next = next->next) {
        if (next->fire <= fire) continue;
        alarm->prev = next->prev;
        next->prev = alarm;
        alarm->next = next;
        prev = alarm->prev;
        if (prev) {
            prev->next = alarm;
        } else {
            AlarmQueue.head = alarm;
            SetTimer_(alarm);
        }
        return;
    }
    alarm->next = 0;
    prev = AlarmQueue.tail;
    AlarmQueue.tail = alarm;
    alarm->prev = prev;
    if (prev) {
        prev->next = alarm;
    } else {
        AlarmQueue.head = AlarmQueue.tail = alarm;
        SetTimer_(alarm);
    }
}

// 0x8031D3D0, size 0x70
void OSSetAlarm(OSAlarm *alarm, OSTime tick, OSAlarmHandler handler) {
    BOOL enabled = OSDisableInterrupts();
    alarm->period = 0;
    InsertAlarm(alarm, __OSGetSystemTime() + tick, handler);
    OSRestoreInterrupts(enabled);
}

// 0x8031D440, size 0x84
void OSSetPeriodicAlarm(OSAlarm *alarm, OSTime start, OSTime period, OSAlarmHandler handler) {
    BOOL enabled = OSDisableInterrupts();
    alarm->period = period;
    alarm->start = __OSTimeToSystemTime(start);
    InsertAlarm(alarm, 0, handler);
    OSRestoreInterrupts(enabled);
}

// 0x8031D4C4, size 0x118
void OSCancelAlarm(OSAlarm *alarm) {
    OSAlarm *next;
    BOOL enabled = OSDisableInterrupts();
    if (alarm->handler == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    next = alarm->next;
    if (next == 0) AlarmQueue.tail = alarm->prev;
    else next->prev = alarm->prev;
    if (alarm->prev) {
        alarm->prev->next = next;
    } else {
        AlarmQueue.head = next;
        if (next) SetTimer_(next);
    }
    alarm->handler = 0;
    OSRestoreInterrupts(enabled);
}

// 0x8031D5DC, size 0x22C
void DecrementerExceptionCallback(u8 exception, OSContext *context) {
    OSAlarm *alarm, *next;
    OSAlarmHandler handler;
    OSTime time;
    OSContext ctx;
    time = __OSGetSystemTime();
    alarm = AlarmQueue.head;
    if (alarm == 0) OSLoadContext(context);
    if (time < alarm->fire) {
        SetTimer_(alarm);
        OSLoadContext(context);
    }
    next = alarm->next;
    AlarmQueue.head = next;
    if (next == 0) AlarmQueue.tail = 0;
    else next->prev = 0;
    handler = alarm->handler;
    alarm->handler = 0;
    if (0 < alarm->period) InsertAlarm(alarm, 0, handler);
    if (AlarmQueue.head) SetTimer_(AlarmQueue.head);
    OSDisableScheduler();
    OSClearContext(&ctx);
    OSSetCurrentContext(&ctx);
    handler(alarm, context);
    OSClearContext(&ctx);
    OSSetCurrentContext(context);
    OSEnableScheduler();
    __OSReschedule();
    OSLoadContext(context);
}

// 0x8031D808, size 0x50
asm void DecrementerExceptionHandler(int a0, void *a1) {
    nofralloc
    stw r0, 0x0(r4)
    stw r1, 0x4(r4)
    stw r2, 0x8(r4)
    stmw r6, 0x18(r4)
    mfspr r0, 913
    stw r0, 0x1a8(r4)
    mfspr r0, 914
    stw r0, 0x1ac(r4)
    mfspr r0, 915
    stw r0, 0x1b0(r4)
    mfspr r0, 916
    stw r0, 0x1b4(r4)
    mfspr r0, 917
    stw r0, 0x1b8(r4)
    mfspr r0, 918
    stw r0, 0x1bc(r4)
    mfspr r0, 919
    stw r0, 0x1c0(r4)
    stwu r1, -0x8(r1)
    b DecrementerExceptionCallback
}

// 0x8031D858, size 0x8
void OSSetAlarmTag(void *a0, int a1) {
    *(int *)((char *)a0 + 0x4) = a1;
}

// 0x8031D860, size 0x8C
#define AlarmQueue (*(int (*))&AlarmQueue)
#define OSCancelAlarm ((void (*)(void *))OSCancelAlarm)
int OnReset(int a0) {
    if (a0) {
        int v1 = AlarmQueue;
        void *v2;
        if (v1) {
            v2 = *(void **)((char *)v1 + 0x14);
        } else {
            v2 = 0;
        }
        void *v3 = v2;
        while (v1) {
            if (!__DVDTestAlarm(v1)) {
                OSCancelAlarm((void *)v1);
            }
            v1 = (int)v3;
            void *v4;
            if (v3) {
                v4 = *(void **)((char *)v3 + 0x14);
            } else {
                v4 = 0;
            }
            v3 = v4;
        }
    }
    return 1;
}
#undef AlarmQueue
#undef OSCancelAlarm

// 0x8031D8EC, size 0x8
void OSSetAlarmUserData(void *a0, int a1) {
    *(int *)((char *)a0 + 0x28) = a1;
}

// 0x8031D8F4, size 0x8
int OSGetAlarmUserData(void *a0) {
    return *(int *)((char *)a0 + 0x28);
}
