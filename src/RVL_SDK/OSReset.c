// OSReset.c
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
typedef struct Info Info;
struct Info { BOOL (*func)(BOOL, u32); u32 priority; Info *next, *prev; };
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
typedef struct { u32 checkSum; u8 f4, lastShutdown, discState, returnTo; u32 pad[6]; } OSStateFlags;
typedef struct { u8 reserved, major, minor, micro, month, date; u16 year; } OSIOSRev;
typedef struct { u8 wc24, slotLight; } SCIdleModeInfo;

// Functions and globals defined in other units, or later in this one
BOOL __OSSyncSram(void);
void UnsetRun(OSThread *);
OSThread *SelectThread(BOOL);
OSThread *SetEffectivePriority(OSThread *, s32);
BOOL __PADDisableRecalibration(BOOL);
void OSPanic(const char *, int, const char *, ...);
void OSReport(const char *, ...);
BOOL __OSGetRTCFlags(u32 *);
u32 __DVDGetCoverStatus(void);
u32 SCCheckStatus(void);
void __OSReturnToMenul(u8, const char *, ...);
int OSDisableScheduler(void);
int OSEnableScheduler(void);
int OSGetAppType(void);
void __OSHotReset(void);
int __OSInitSTM(void);
void __OSReboot(int, int);
void __OSRelaunchTitle(int);
void __OSStopPlayRecord(void);
void __OSUnRegisterStateEvent(void);
void __OSShutdownDevices(int event);
void __OSReturnToMenu(u8 mode);
void OSReturnToMenu(void);
extern int ShutdownFunctionQueue;
extern OSThreadQueue RunQueue[32];
extern volatile u32 RunQueueBits;
extern volatile BOOL RunQueueHint;
extern volatile s32 Reschedule;
extern OSContext IdleContext;
extern void (*SwitchThreadCallback)(OSThread *, OSThread *);
extern BOOL __OSInNandBoot;
extern BOOL __OSInReboot;
extern BOOL __OSIsReturnToIdle;
extern int bootThisDol;
extern int __OSRebootParams[];

// 0x80323C68, size 0x88
void OSRegisterShutdownFunction(void *a0) {
    int t1 = ShutdownFunctionQueue;
    int v1 = t1;
    while (v1 && (unsigned int)*(int *)((char *)v1 + 0x4) <= *(int *)((char *)a0 + 0x4)) {
        v1 = (int)*(void **)((char *)v1 + 0x8);
    }
    if (!v1) {
        int t2 = (&ShutdownFunctionQueue)[1];
        if (!t2) {
            ShutdownFunctionQueue = (int)a0;
        } else {
            *(void **)((char *)t2 + 0x8) = a0;
        }
        *(int *)((char *)a0 + 0xc) = t2;
        *(int *)((char *)a0 + 0x8) = 0;
        (&ShutdownFunctionQueue)[1] = (int)a0;
        return;
    } else {
        *(int *)((char *)a0 + 0x8) = v1;
        void *t3 = *(void **)((char *)v1 + 0xc);
        *(void **)((char *)v1 + 0xc) = a0;
        *(void **)((char *)a0 + 0xc) = t3;
        if (!t3) {
            ShutdownFunctionQueue = (int)a0;
            return;
        } else {
            *(void **)((char *)t3 + 0x8) = a0;
            return;
        }
    }
}

// 0x80323CF0, size 0xB0
#define ShutdownFunctionQueue (*(struct { Info *head, *tail; } (*))&ShutdownFunctionQueue)
static inline BOOL CallShutdown(BOOL final, u32 event) {
    Info *info;
    BOOL failed = 0;
    u32 priority = 0;
    for (info = ShutdownFunctionQueue.head; info != 0; info = info->next) {
        if (failed && priority != info->priority) break;
        failed |= !info->func(final, event);
        priority = info->priority;
    }
    failed |= !__OSSyncSram();
    return failed ? 0 : 1;
}
BOOL __OSCallShutdownFunctions(BOOL final, u32 event) {
    Info *info;
    BOOL failed = 0;
    u32 priority = 0;
    for (info = ShutdownFunctionQueue.head; info != 0; info = info->next) {
        if (failed && priority != info->priority) break;
        failed |= !info->func(final, event);
        priority = info->priority;
    }
    failed |= !__OSSyncSram();
    return failed ? 0 : 1;
}
#undef ShutdownFunctionQueue

// 0x80323DA0, size 0x190
#define ShutdownFunctionQueue (*(struct { Info *head, *tail; } (*))&ShutdownFunctionQueue)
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
static inline BOOL CallShutdown_2(BOOL final, u32 event) {
    Info *info;
    u32 priority = 0;
    BOOL failed = 0;
    for (info = ShutdownFunctionQueue.head; info != 0; info = info->next) {
        if (failed && priority != info->priority) break;
        failed |= !info->func(final, event);
        priority = info->priority;
    }
    failed |= !__OSSyncSram();
    return failed ? 0 : 1;
}
static inline void KillThreads(void) {
    OSThread *thread, *next;
    for (thread = ACTIVE->head; thread; thread = next) {
        next = thread->linkActive.next;
        switch (thread->state) {
        case 1: case 4: OSCancelThread(thread); break;
        default: break;
        }
    }
}
void __OSShutdownDevices(int event) {
    BOOL rc, keep;
    switch (event) {
    case 0: case 5: case 6: keep = 0; break;
    case 1: case 2: case 3: case 4: default: keep = 1; break;
    }
    __OSStopAudioSystem();
    if (!keep) rc = __PADDisableRecalibration(1);
    while (!CallShutdown_2(0, event)) ;
    while (!__OSSyncSram()) ;
    OSDisableInterrupts();
    CallShutdown_2(1, event);
    LCDisable();
    if (!keep) __PADDisableRecalibration(rc);
    KillThreads();
}
#undef ShutdownFunctionQueue

// 0x80323F30, size 0x6C
#define __DVDGetCoverStatus ((int (*)(void))__DVDGetCoverStatus)
#define __OSGetRTCFlags ((int (*)(void *))__OSGetRTCFlags)
int __OSGetDiscState(int a0) {
    if ((unsigned int)__DVDGetCoverStatus() != 2) {
        return 3;
    }
    if ((unsigned int)a0 == 1) {
        int tmp1;
        if (__OSGetRTCFlags(&tmp1) && !tmp1) {
            return 1;
        }
    }
    return 2;
}
#undef __DVDGetCoverStatus
#undef __OSGetRTCFlags

// 0x80323F9C, size 0x11C
static inline u8 GetDiscState(u8 last) {
    u32 flags;
    if (__DVDGetCoverStatus() != 2) return 3;
    if (last == 1 && (__OSGetRTCFlags(&flags) && !flags)) return 1;
    return 2;
}
static inline void HotReset(void) {
    if (__OSInNandBoot || __OSInReboot) __OSInitSTM();
    __OSHotReset();
    OSPanic("OSReset.c", 0x3d3, "__OSHotReset(): Falied to reset system.\n");
}
void OSShutdownSystem(void) {
    SCIdleModeInfo idle;
    OSStateFlags flags;
    OSIOSRev rev;
    memset(&idle, 0, sizeof(idle));
    SCInit();
    while (SCCheckStatus() == 1) ;
    SCGetIdleMode(&idle);
    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    __DVDPrepareReset();
    __OSReadStateFlags(&flags);
    flags.discState = GetDiscState(flags.discState);
    if (idle.wc24 == 1) flags.lastShutdown = 5;
    else flags.lastShutdown = 1;
    __OSClearRTCFlags();
    __OSWriteStateFlags(&flags);
    __OSGetIOSRev(&rev);
    if (idle.wc24 == 1) {
        __OSIsReturnToIdle = 1;
        OSDisableScheduler();
        __OSShutdownDevices(5);
        OSEnableScheduler();
        __OSLaunchMenu();
    } else {
        OSDisableScheduler();
        __OSShutdownDevices(2);
        __OSShutdownToSBY();
    }
}

// 0x803240B8, size 0xD4
#define OSPanic ((void (*)(int, int, const char *, ...))OSPanic)
void OSRestart(unsigned long a0) {
    int t1 = OSGetAppType();
    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    unsigned char t2 = (unsigned char)t1;
    if (t2 == 129) {
        OSDisableScheduler();
        __OSShutdownDevices(4);
        OSEnableScheduler();
        __OSRelaunchTitle(a0);
    } else {
        if (t2 == 128) {
            OSDisableScheduler();
            __OSShutdownDevices(4);
            OSEnableScheduler();
            __OSReboot(a0, bootThisDol);
        }
    }
    OSDisableScheduler();
    __OSShutdownDevices(1);
    if (__OSInNandBoot || __OSInReboot) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic((int)"OSReset.c", 979, "__OSHotReset(): Falied to reset system.\n");
}
#undef OSPanic

// 0x8032418C, size 0x100
void __OSReturnToMenu(u8 mode) {
    OSStateFlags flags;
    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    __DVDPrepareReset();
    __OSReadStateFlags(&flags);
    flags.discState = GetDiscState(flags.discState);
    flags.lastShutdown = 3;
    flags.returnTo = mode;
    __OSClearRTCFlags();
    __OSWriteStateFlags(&flags);
    OSDisableScheduler();
    __OSShutdownDevices(5);
    OSEnableScheduler();
    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    HotReset();
}

// 0x8032428C, size 0x40
#define OSPanic ((void (*)(int, int, const char *, ...))OSPanic)
#define __OSReturnToMenu ((void (*)(int))__OSReturnToMenu)
void OSReturnToMenu(void) {
    __OSReturnToMenu(0);
    OSPanic((int)"OSReset.c", 840, "OSReturnToMenu(): Falied to boot system menu.\n");
}
#undef OSPanic
#undef __OSReturnToMenu

// 0x803242CC, size 0xBC
void rstr__(void) {
    OSPanic("OSReset.c", 0, "__OSHotReset(): Falied to reset system.\n");
    OSPanic("OSReset.c", 0, "OSReturnToMenu(): Falied to boot system menu.\n");
    OSPanic("OSReset.c", 0, "OSReturnToDataManager(): Falied to boot system menu.\n");
}
void OSReturnToSetting(u32 page) {
    const char *p;
    switch (page) {
    case 0: p = "Calendar/Calendar_index.html"; break;
    case 1: p = "Display/Display_index.html"; break;
    case 2: p = "Sound/Sound_index.html"; break;
    case 3: p = "Parental_Control/Parental_Control_index.html"; break;
    case 4: p = "Internet/Internet_index.html"; break;
    case 5: p = "WiiConnect24/Wiiconnect24_index.html"; break;
    case 7: p = "Update/Update_index.html"; break;
    default:
        OSReport("OSReturnToSetting(): You can't specify %d.  \n", page);
        OSPanic("OSReset.c", 0x394, "");
        break;
    }
    __OSReturnToMenul(1, p, 0);
}

// 0x80324388, size 0xA4
void __OSReturnToMenuForError(void) {
    OSStateFlags flags;
    __OSReadStateFlags(&flags);
    flags.discState = 2;
    flags.lastShutdown = 3;
    __OSClearRTCFlags();
    __OSWriteStateFlags(&flags);
    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    HotReset();
    OSPanic("OSReset.c", 0x3bb, "__OSReturnToMenu(): Falied to boot system menu.\n");
}

// 0x8032442C, size 0x58
#define OSPanic ((void (*)(int, int, const char *, ...))OSPanic)
void __OSHotResetForError(void) {
    if (__OSInNandBoot || __OSInReboot) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic((int)"OSReset.c", 979, "__OSHotReset(): Falied to reset system.\n");
}
#undef OSPanic

// 0x80324484, size 0x30
int OSGetResetCode(void) {
    if (__OSRebootParams[0]) {
        return __OSRebootParams[1] | 0x80000000;
    } else {
        return (unsigned int)*(volatile int *)0xcc003024 >> 3;
    }
}

// 0x803244B4, size 0x1C
#define OSPanic ((void (*)(int, int, const char *, ...))OSPanic)
void OSResetSystem(void) {
    OSPanic((int)"OSReset.c", 1130, "OSResetSystem() is obsoleted. It doesn't work any longer.\n");
}
#undef OSPanic
