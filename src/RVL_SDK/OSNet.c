// OSNet.c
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
typedef struct { u8 reserved, major, minor, micro, month, date; u16 year; } OSIOSRev;
typedef struct { BOOL (*func)(BOOL, u32); u32 priority; void *next, *prev; } SFI;

// Functions and globals defined in other units, or later in this one
s32 IOS_Open(const char *, u32);
s32 IOS_Close(s32);
s32 IOS_Ioctl(s32, s32, void *, u32, void *, u32);
void *OSGetCurrentThread(void);
void OSReport(const char *, ...);
u32 SCCheckStatus(void);
u32 SCGetCounterBias(void);
OSTime OSGetTime(void);
int IOS_IoctlAsync(int, int, int, int, int, int, int, int);
s32 NWC24iPrepareShutdown(void);
s32 NWC24iSynchronizeRtcCounter(BOOL force);
s32 NWC24SuspendScheduler(void);
int NWC24iRequestShutdown(int a0, int a1);
BOOL NWC24Shutdown_(BOOL final, u32 event);
s32 NWC24iSetRtcCounter_(u32 rtc, u32 flags);
int CallbackAsyncIpc(int a0, void *a1);
extern BOOL __OSInIPL;
extern SFI ShutdownFuncInfo;
extern s32 nwc24ShtFd;
extern s32 nwc24ShtRetryRest;
extern BOOL NWC24iIsRequestPending;
extern u32 nwc24TimeCommonBuffer[8];
extern s32 nwc24TimeCommonResult[8];

// 0x80328514, size 0xB4
static inline s32 NetOpen(const char *name, s32 *fd, u32 mode) {
    s32 rc;
    if (fd == 0) return -3;
    rc = IOS_Open(name, mode);
    *fd = rc;
    if (rc < 0) {
        if (rc == -6) return -29;
        return -42;
    }
    return 0;
}
static inline s32 NetIoctl(s32 fd, s32 cmd, void *in, u32 inlen, void *out, u32 outlen) {
    s32 rc = IOS_Ioctl(fd, cmd, in, inlen, out, outlen);
    if (rc < 0) return -42;
    return 0;
}
static inline s32 NetClose(s32 fd) {
    s32 rc = IOS_Close(fd);
    if (rc < 0) return -42;
    return 0;
}
static inline s32 NetCheck(void) {
    if (OSGetCurrentThread() == 0) return -1;
    return 0;
}
#pragma dont_inline on
void __OSInitNet(void) {
    s32 rc;
    OSIOSRev rev;
    __OSGetIOSRev(&rev);
    if (rev.major <= 4 || rev.major == 9) return;
    rc = NWC24iPrepareShutdown();
    if (rc != 0) {
        if (rc < 0) OSReport("Failed to register network shutdown function. %d\n", rc);
        rc = NWC24SuspendScheduler();
        if (rc < 0) OSReport("Failed to suspend the WiiConnect24 scheduler. %d\n", rc);
    }
    if (!__OSInIPL) {
        rc = NWC24iSynchronizeRtcCounter(0);
        if (rc != 0) OSReport("Failed to synchronize time with network resource managers. %d\n", rc);
    }
}
#pragma dont_inline reset

// 0x803285C8, size 0xB8
s32 NWC24iPrepareShutdown(void) {
    s32 rc = 0;
    ShutdownFuncInfo.func = NWC24Shutdown_;
    ShutdownFuncInfo.priority = 110;
    OSRegisterShutdownFunction(&ShutdownFuncInfo);
    if (nwc24ShtFd < 0) rc = NetOpen("/dev/net/kd/request", &nwc24ShtFd, 1);
    nwc24ShtRetryRest = 5;
    if (rc == 0) rc = 1;
    return rc;
}

// 0x80328680, size 0x94
static inline s32 GetRtc(u32 *rtc) {
    u32 st;
    do {
        st = SCCheckStatus();
        if (st == 2) return -1;
    } while (st != 0);
    *rtc = OSGetTime() / (*(u32 *)0x800000f8 / 4) - SCGetCounterBias();
    return 0;
}
s32 NWC24iSynchronizeRtcCounter(BOOL force) {
    u32 rtc;
    s32 rc = GetRtc(&rtc);
    if (rc != 0) return rc;
    return NWC24iSetRtcCounter_(rtc, force ? 1 : 0);
}

// 0x80328714, size 0x100
static inline s32 NetOpen_2(const char *name, s32 *fd, u32 mode) {
    s32 rc;
    rc = IOS_Open(name, mode);
    *fd = rc;
    if (rc < 0) {
        if (rc == -6) return -29;
        return -42;
    }
    return 0;
}
s32 NWC24SuspendScheduler(void) {
    s32 rc, fd, ret;
    static s32 susResult[8] __attribute__((aligned(32)));
    rc = NetCheck();
    if (rc < 0) return rc;
    rc = NetOpen_2("/dev/net/kd/request", &fd, 0);
    if (rc >= 0) {
        rc = NetIoctl(fd, 1, 0, 0, susResult, 0x20);
        if (rc >= 0) rc = susResult[0];
        ret = NetClose(fd);
        if (ret < 0) rc = ret;
    }
    return rc;
}

// 0x80328814, size 0x6C
int NWC24iRequestShutdown(int a0, int a1) {
    static int shtResult[8];
    static int shtBuffer[8];
    shtBuffer[0] = a0;
    int t1 = nwc24ShtFd;
    if (IOS_IoctlAsync(t1, 40, (int)shtBuffer, 32, (int)shtResult, 32, (int)CallbackAsyncIpc, a1) < 0) {
        return -42;
    }
    NWC24iIsRequestPending = 1;
    return 0;
}

// 0x80328880, size 0xB8
#define NWC24iRequestShutdown ((s32 (*)(u32, s32 *))NWC24iRequestShutdown)
BOOL NWC24Shutdown_(BOOL final, u32 event) {
    static BOOL shuttingdown = 0;
    static s32 result = 0;
    if (final) return 1;
    if (shuttingdown) {
        if (NWC24iIsRequestPending) return 0;
        if (result >= 0) return 1;
        if (nwc24ShtRetryRest > 0) {
            shuttingdown = 0;
            nwc24ShtRetryRest--;
        } else {
            OSReport("NWC24Shutdown_: Give up!\n");
            return 1;
        }
    } else {
        if (NWC24iRequestShutdown(event, &result) >= 0) shuttingdown = 1;
    }
    return 0;
}
#undef NWC24iRequestShutdown

// 0x80328938, size 0x124
s32 NWC24iSetRtcCounter_(u32 rtc, u32 flags) {
    (void)0; 
    int d__ __attribute__((aligned(16))); (void)d__;
    s32 rc, fd, ret;
    rc = NetCheck();
    if (rc < 0) return rc;
    rc = NetOpen_2("/dev/net/kd/time", &fd, 0);
    if (rc >= 0) {
        nwc24TimeCommonBuffer[0] = rtc;
        nwc24TimeCommonBuffer[1] = flags;
        rc = NetIoctl(fd, 0x17, nwc24TimeCommonBuffer, 0x20, nwc24TimeCommonResult, 0x20);
        if (rc >= 0) rc = nwc24TimeCommonResult[0];
        ret = NetClose(fd);
        if (rc >= 0) rc = ret;
    }
    return rc;
}

// 0x80328A5C, size 0x1C
int CallbackAsyncIpc(int a0, void *a1) {
    if (a1) {
        *(int *)a1 = a0;
    }
    NWC24iIsRequestPending = 0;
    return 0;
}
