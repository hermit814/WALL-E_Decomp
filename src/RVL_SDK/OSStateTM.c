// OSStateTM.c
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
typedef void (*OSCB)(void);

// Functions and globals defined in other units, or later in this one
s32 IOS_IoctlAsync(s32, s32, void *, s32, void *, s32, s32 (*)(s32, void *), void *);
s32 IOS_Open(const char *, u32);
void OSPanic(const char *, int, const char *, ...);
void ICFlashInvalidate(void);
int IOS_Ioctl(int, int, int, int, int, int);
int OSDisableInterrupts(void);
int __OSVIDimReplyHandler(void);
void __OSDefaultResetCallback(void);
void __OSDefaultPowerCallback(void);
s32 __OSStateEventHandler(s32 ret, void *arg);
extern OSCB ResetCallback;
extern OSCB PowerCallback;
extern volatile BOOL ResetDown;
extern BOOL StmReady;
extern BOOL StmVdInUse;
extern BOOL StmEhRegistered;
extern s32 StmImDesc;
extern s32 StmEhDesc;
extern u32 StmEhInBuf[8];
extern u32 StmEhOutBuf[8];
extern u32 StmVdInBuf[8];
extern u32 StmVdOutBuf[8];
extern int StmImInBuf[];
extern int StmImOutBuf[];

// 0x8032755C, size 0xEC
static inline void RegisterStateEvent(void) {
    BOOL enabled = OSDisableInterrupts();
    if (IOS_IoctlAsync(StmEhDesc, 0x1000, StmEhInBuf, 0x20, StmEhOutBuf, 0x20, __OSStateEventHandler, 0) == 0) StmEhRegistered = 1;
    else StmEhRegistered = 0;
    OSRestoreInterrupts(enabled);
}
OSCB OSSetResetCallback(OSCB callback) {
    int d__ __attribute__((aligned(16))); (void)d__;
    BOOL enabled;
    OSCB old;
    enabled = OSDisableInterrupts();
    old = ResetCallback;
    if (callback) ResetCallback = callback;
    else ResetCallback = __OSDefaultResetCallback;
    if (!StmEhRegistered) RegisterStateEvent();
    OSRestoreInterrupts(enabled);
    if (old == __OSDefaultResetCallback) return 0;
    return old;
}

// 0x80327648, size 0xEC
OSCB OSSetPowerCallback(OSCB callback) {
    int d__ __attribute__((aligned(16))); (void)d__;
    BOOL enabled;
    OSCB old;
    enabled = OSDisableInterrupts();
    old = PowerCallback;
    if (callback) PowerCallback = callback;
    else PowerCallback = __OSDefaultPowerCallback;
    if (!StmEhRegistered) RegisterStateEvent();
    OSRestoreInterrupts(enabled);
    if (old == __OSDefaultPowerCallback) return 0;
    return old;
}

// 0x80327734, size 0x118
BOOL __OSInitSTM(void) {
    int d__ __attribute__((aligned(16))); (void)d__;
    PowerCallback = __OSDefaultPowerCallback;
    ResetCallback = __OSDefaultResetCallback;
    ResetDown = 0;
    if (StmReady) return 1;
    StmVdInUse = 0;
    StmImDesc = IOS_Open("/dev/stm/immediate", 0);
    if (StmImDesc < 0) {
        StmReady = 0;
        return 0;
    }
    StmEhDesc = IOS_Open("/dev/stm/eventhook", 0);
    if (StmEhDesc < 0) {
        StmReady = 0;
        return 0;
    }
    RegisterStateEvent();
    StmReady = 1;
    return 1;
}

// 0x8032784C, size 0x78
#define OSPanic ((void (*)(int, int, const char *, ...))OSPanic)
void __OSShutdownToSBY(void) {
    *(volatile unsigned short *)0xcc002002 = 0;
    if (StmReady == 0) {
        OSPanic((int)"OSStateTM.c", 316, "Error: The firmware doesn't support shutdown feature.\n");
    } else {
    }
    StmImInBuf[0] = 0;
    IOS_Ioctl(StmImDesc, 8195, (int)StmImInBuf, 32, (int)StmImOutBuf, 32);
    OSDisableInterrupts();
    ICFlashInvalidate();
    while (true) {
    }
}
#undef OSPanic

// 0x803278C4, size 0x70
#define OSPanic ((void (*)(int, int, const char *, ...))OSPanic)
void __OSHotReset(void) {
    *(volatile unsigned short *)0xcc002002 = 0;
    if (StmReady == 0) {
        OSPanic((int)"OSStateTM.c", 380, "Error: The firmware doesn't support reboot feature.\n");
    } else {
    }
    IOS_Ioctl(StmImDesc, 8193, (int)StmImInBuf, 32, (int)StmImOutBuf, 32);
    OSDisableInterrupts();
    ICFlashInvalidate();
    while (true) {
    }
}
#undef OSPanic

// 0x80327934, size 0xF8
#define __OSVIDimReplyHandler ((s32 (*)(s32, void *))__OSVIDimReplyHandler)
s32 __OSSetVIForceDimming(u32 a, u32 b, u32 c) {
    int d__ __attribute__((aligned(16))); (void)d__;
    BOOL enabled;
    s32 rc;
    if (!StmReady) return -10;
    enabled = OSDisableInterrupts();
    if (StmVdInUse) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    StmVdInUse = 1;
    OSRestoreInterrupts(enabled);
    StmVdInBuf[0] = (a << 7) | (c | (b << 3));
    StmVdInBuf[1] = 0;
    StmVdInBuf[2] = 0;
    StmVdInBuf[3] = 0;
    StmVdInBuf[4] = 0;
    StmVdInBuf[5] = 0xffffffff;
    StmVdInBuf[6] = 0xffff0000;
    StmVdInBuf[7] = 0;
    rc = IOS_IoctlAsync(StmImDesc, 0x5001, StmVdInBuf, 0x20, StmVdOutBuf, 0x20, __OSVIDimReplyHandler, 0);
    if (rc != 0) return rc;
    return 1;
}
#undef __OSVIDimReplyHandler

// 0x80327A2C, size 0x78
int __OSUnRegisterStateEvent(void) {
    if (!StmEhRegistered) {
        return 0;
    }
    if (!StmReady) {
        return -6;
    }
    int t1 = StmImDesc;
    int t2 = IOS_Ioctl(t1, 12290, (int)StmImInBuf, 32, (int)StmImOutBuf, 32);
    if (!t2) {
        StmEhRegistered = 0;
    }
    return t2;
}

// 0x80327AA4, size 0x10
int __OSVIDimReplyHandler(void) {
    StmVdInUse = 0;
    return 0;
}

// 0x80327AB4, size 0x4
void __OSDefaultResetCallback(void) {

}

// 0x80327AB8, size 0x4
void __OSDefaultPowerCallback(void) {

}

// 0x80327ABC, size 0x154
static inline BOOL ResetButton(void) { if (!(*(volatile u32 *)0xcc003000 & 0x10000)) return 1; return 0; }
s32 __OSStateEventHandler(s32 ret, void *arg) {
    int d__ __attribute__((aligned(16))); (void)d__;
    BOOL enabled;
    OSCB cb;
    if (ret != 0) OSPanic("OSStateTM.c", 0x314, "Error on STM state event handler\n");
    StmEhRegistered = 0;
    if (StmEhOutBuf[0] == 0x20000) {
        if (ResetButton()) {
            enabled = OSDisableInterrupts();
            ResetDown = 1;
            cb = ResetCallback;
            ResetCallback = __OSDefaultResetCallback;
            cb();
            OSRestoreInterrupts(enabled);
            VIResetDimmingCount();
        }
        RegisterStateEvent();
    }
    if (StmEhOutBuf[0] == 0x800) {
        enabled = OSDisableInterrupts();
        cb = PowerCallback;
        PowerCallback = __OSDefaultPowerCallback;
        cb();
        OSRestoreInterrupts(enabled);
    }
    return 0;
}
