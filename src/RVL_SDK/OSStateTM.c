// OSStateTM.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void ICFlashInvalidate(void);
int IOS_Ioctl(int, int, int, int, int, int);
int OSDisableInterrupts(void);
void OSPanic(int, int, const char *, ...);
extern int StmEhRegistered;
extern int StmImDesc;
extern int StmImInBuf[];
extern int StmImOutBuf[];
extern int StmReady;
extern int StmVdInUse;
#ifdef NON_MATCHING
void __OSDefaultPowerCallback(void);
void __OSDefaultResetCallback(void);
int __OSStateEventHandler(int a0);
int __OSVIDimReplyHandler(void);
int IOS_IoctlAsync(int, int, int, int, int, int, int, int);
int IOS_Open(void *, int);
int OSRestoreInterrupts(int);
extern int PowerCallback;
extern int ResetCallback;
extern int ResetDown;
extern int StmEhDesc;
extern int StmEhInBuf[];
extern int StmEhOutBuf[];
extern int StmVdInBuf[];
extern int StmVdOutBuf[];
int VIResetDimmingCount(void);
#endif

#ifdef NON_MATCHING
// 0x8032755C, size 0xEC. Compiles, but does not match the original code.
void *OSSetResetCallback(void *a0) {
    int t1 = OSDisableInterrupts();
    int t2 = ResetCallback;
    if (a0) {
        ResetCallback = (int)a0;
    } else {
        ResetCallback = (int)__OSDefaultResetCallback;
    }
    if (!StmEhRegistered) {
        int t3 = OSDisableInterrupts();
        int t4 = StmEhDesc;
        if (!IOS_IoctlAsync(t4, 4096, (int)StmEhInBuf, 32, (int)StmEhOutBuf, 32, (int)__OSStateEventHandler, 0)) {
            StmEhRegistered = 1;
        } else {
            StmEhRegistered = 0;
        }
        OSRestoreInterrupts(t3);
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)t2 == (unsigned int)__OSDefaultResetCallback) {
        return 0;
    }
    return (void *)t2;
}
#endif

#ifdef NON_MATCHING
// 0x80327648, size 0xEC. Compiles, but does not match the original code.
void *OSSetPowerCallback(void *a0) {
    int t1 = OSDisableInterrupts();
    int t2 = PowerCallback;
    if (a0) {
        PowerCallback = (int)a0;
    } else {
        PowerCallback = (int)__OSDefaultPowerCallback;
    }
    if (!StmEhRegistered) {
        int t3 = OSDisableInterrupts();
        int t4 = StmEhDesc;
        if (!IOS_IoctlAsync(t4, 4096, (int)StmEhInBuf, 32, (int)StmEhOutBuf, 32, (int)__OSStateEventHandler, 0)) {
            StmEhRegistered = 1;
        } else {
            StmEhRegistered = 0;
        }
        OSRestoreInterrupts(t3);
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)t2 == (unsigned int)__OSDefaultPowerCallback) {
        return 0;
    }
    return (void *)t2;
}
#endif

#ifdef NON_MATCHING
// 0x80327734, size 0x118. Compiles, but does not match the original code.
int __OSInitSTM(void) {
    PowerCallback = (int)__OSDefaultPowerCallback;
    ResetCallback = (int)__OSDefaultResetCallback;
    ResetDown = 0;
    if (StmReady) {
        return 1;
    }
    StmVdInUse = 0;
    int t1 = IOS_Open((void *)"/dev/stm/immediate", 0);
    StmImDesc = t1;
    if (t1 < 0) {
        StmReady = 0;
        return 0;
    }
    int t2 = IOS_Open((void *)"/dev/stm/eventhook", 0);
    StmEhDesc = t2;
    if (t2 < 0) {
        StmReady = 0;
        return 0;
    }
    int t3 = OSDisableInterrupts();
    int t4 = StmEhDesc;
    if (!IOS_IoctlAsync(t4, 4096, (int)StmEhInBuf, 32, (int)StmEhOutBuf, 32, (int)__OSStateEventHandler, 0)) {
        StmEhRegistered = 1;
    } else {
        StmEhRegistered = 0;
    }
    OSRestoreInterrupts(t3);
    StmReady = 1;
    return 1;
}
#endif

// 0x8032784C, size 0x78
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

// 0x803278C4, size 0x70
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

#ifdef NON_MATCHING
// 0x80327934, size 0xF8. Compiles, but does not match the original code.
int __OSSetVIForceDimming(int a0, int a1, int a2) {
    if (!StmReady) {
        return -10;
    }
    int t1 = OSDisableInterrupts();
    if (StmVdInUse) {
        OSRestoreInterrupts(t1);
        return 0;
    }
    StmVdInUse = 1;
    OSRestoreInterrupts(t1);
    StmVdInBuf[0] = ((a0 << 7) | a2) | (a1 << 3);
    int t2 = StmImDesc;
    StmVdInBuf[1] = 0;
    StmVdInBuf[2] = 0;
    StmVdInBuf[3] = 0;
    StmVdInBuf[4] = 0;
    StmVdInBuf[5] = -1;
    StmVdInBuf[6] = 0xffff0000;
    StmVdInBuf[7] = 0;
    int t3 = IOS_IoctlAsync(t2, 20481, (int)StmVdInBuf, 32, (int)StmVdOutBuf, 32, (int)__OSVIDimReplyHandler, 0);
    if (!t3) {
        return 1;
    }
    return t3;
}
#endif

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

#ifdef NON_MATCHING
// 0x80327ABC, size 0x154. Compiles, but does not match the original code.
int __OSStateEventHandler(int a0) {
    if (a0) {
        OSPanic((int)"OSStateTM.c", 788, "Error on STM state event handler\n");
    }
    int t1 = StmEhOutBuf[0];
    StmEhRegistered = 0;
    if ((unsigned int)t1 == 0x20000) {
        int v1 = 0;
        if (!(*(volatile int *)0xcc003000 & 0x10000)) {
            v1 = 1;
        }
        if (v1) {
            int t2 = OSDisableInterrupts();
            ResetDown = 1;
            ResetCallback = (int)__OSDefaultResetCallback;
            ((void (*)())ResetCallback)();
            OSRestoreInterrupts(t2);
            VIResetDimmingCount();
        }
        int t3 = OSDisableInterrupts();
        int t4 = StmEhDesc;
        if (!IOS_IoctlAsync(t4, 4096, (int)StmEhInBuf, 32, (int)StmEhOutBuf, 32, (int)__OSStateEventHandler, 0)) {
            StmEhRegistered = 1;
        } else {
            StmEhRegistered = 0;
        }
        OSRestoreInterrupts(t3);
    }
    if ((unsigned int)StmEhOutBuf[0] == 2048) {
        int t5 = OSDisableInterrupts();
        PowerCallback = (int)__OSDefaultPowerCallback;
        ((void (*)())PowerCallback)();
        OSRestoreInterrupts(t5);
    }
    return 0;
}
#endif
