// OSReset.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void __OSReturnToMenu(int a0);
void __OSShutdownDevices(int a0);
int OSDisableScheduler(void);
int OSEnableScheduler(void);
int OSGetAppType(void);
void OSPanic(int, int, const char *, ...);
extern int ShutdownFunctionQueue;
int __DVDGetCoverStatus(void);
int __OSGetRTCFlags(void *);
void __OSHotReset(void);
extern int __OSInNandBoot;
extern int __OSInReboot;
int __OSInitSTM(void);
void __OSReboot(int, int);
extern int __OSRebootParams[];
void __OSRelaunchTitle(int);
void __OSStopPlayRecord(void);
void __OSUnRegisterStateEvent(void);
extern int bootThisDol;
#ifdef NON_MATCHING
void LCDisable(void);
void OSCancelThread(void *);
int OSDisableInterrupts(void);
void OSReport(const char *, ...);
unsigned int SCCheckStatus(void);
int SCGetIdleMode(int);
void SCInit(void);
void __DVDPrepareReset(void);
int __OSClearRTCFlags(void);
void __OSGetIOSRev(void *);
extern int __OSIsReturnToIdle;
void __OSLaunchMenu(void);
int __OSReadStateFlags(int);
void __OSReturnToMenul(int, const char *, ...);
void __OSShutdownToSBY(void);
void __OSStopAudioSystem(void);
int __OSSyncSram(void);
int __OSWriteStateFlags(int);
int __PADDisableRecalibration(int);
void __VISetRGBModeImm(void);
void *memset(void *, int, unsigned long);
#endif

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

#ifdef NON_MATCHING
// 0x80323CF0, size 0xB0. Compiles, but does not match the original code.
int __OSCallShutdownFunctions(int a0, int a1) {
    int v1 = 0;
    unsigned int v2 = v1;
    int v3 = 0;
    void *v4 = (void *)(ShutdownFunctionQueue);
    while (v4) {
        if (v3 && v2 != *(int *)((char *)v4 + 0x4)) {
            break;
        }
        int t2 = (*(int (**)(int, int))(int)v4)(a0, a1);
        v1 = *(int *)((char *)v4 + 0x4);
        v2 = v1;
        v3 |= t2 == 0;
        v4 = (void *)((int)*(void **)((char *)(int)v4 + 0x8));
    }
    int t3 = __OSSyncSram();
    return (v3 | (t3 == 0)) == 0;
}
#endif

#ifdef NON_MATCHING
// 0x80323DA0, size 0x190. Compiles, but does not match the original code.
void __OSShutdownDevices(int a0) {
    switch (a0) {
    default: {
        int v1 = 1;
        break;
    }
    }
    __OSStopAudioSystem();
    int v2;
    int v11;
    if (!v2) {
        v11 = __PADDisableRecalibration(1);
    }
    int v6;
    int t4;
    do {
        int v3 = 0;
        void *v4 = (void *)(ShutdownFunctionQueue);
        unsigned int v5 = v3;
        v6 = 0;
        while (v4) {
            if (v6 && v5 != *(int *)((char *)v4 + 0x4)) {
                break;
            }
            int t3 = (*(int (**)(int, int))(int)v4)(0, a0);
            v3 = *(int *)((char *)v4 + 0x4);
            v4 = (void *)((int)*(void **)((char *)(int)v4 + 0x8));
            v5 = v3;
            v6 |= t3 == 0;
        }
        t4 = __OSSyncSram();
    } while (v6 | (t4 == 0));
    int t5;
    do {
        t5 = __OSSyncSram();
    } while (!t5);
    OSDisableInterrupts();
    int v7 = 0;
    void *v8 = (void *)(ShutdownFunctionQueue);
    unsigned int v9 = v7;
    int v10 = 0;
    while (v8) {
        if (v10 && v9 != *(int *)((char *)v8 + 0x4)) {
            break;
        }
        int t7 = (*(int (**)(int, int))(int)v8)(1, a0);
        v7 = *(int *)((char *)v8 + 0x4);
        v8 = (void *)((int)*(void **)((char *)(int)v8 + 0x8));
        v9 = v7;
        v10 |= t7 == 0;
    }
    __OSSyncSram();
    LCDisable();
    if (!v2) {
        __PADDisableRecalibration(v11);
    }
    void *v12 = *(void **)0x800000dc;
    while (v12) {
        void *t9 = *(void **)((char *)v12 + 0x2fc);
        switch ((int)*(unsigned short *)((char *)v12 + 0x2c8)) {
        case 1:
        case 4:
            OSCancelThread(v12);
            break;
        }
        v12 = t9;
    }
}
#endif

// 0x80323F30, size 0x6C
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

#ifdef NON_MATCHING
// 0x80323F9C, size 0x11C. Compiles, but does not match the original code.
void OSShutdownSystem(void) {
    int tmp4[9];
    int tmp3[2];
    int tmp2;
    int tmp1;
    memset(&tmp1, 0, 2);
    SCInit();
    do {
    } while (SCCheckStatus() == 1);
    SCGetIdleMode((int)&tmp1);
    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    __DVDPrepareReset();
    __OSReadStateFlags((int)tmp4);
    unsigned char t1 = *(unsigned char *)((char *)tmp4 + 0x6);
    int v5;
    if ((unsigned int)__DVDGetCoverStatus() != 2) {
        v5 = 3;
    } else if (t1 == 1) {
        if (__OSGetRTCFlags(&tmp2) && !tmp2) {
            v5 = 1;
        } else {
            v5 = 2;
        }
    } else {
        v5 = 2;
    }
    *(unsigned char *)((char *)tmp4 + 0x6) = v5;
    if (*((unsigned char *)&tmp1) == 1) {
        *(unsigned char *)((char *)tmp4 + 0x5) = 5;
    } else {
        *(unsigned char *)((char *)tmp4 + 0x5) = 1;
    }
    __OSClearRTCFlags();
    __OSWriteStateFlags((int)tmp4);
    __OSGetIOSRev(tmp3);
    if (*((unsigned char *)&tmp1) == 1) {
        __OSIsReturnToIdle = 1;
        OSDisableScheduler();
        __OSShutdownDevices(5);
        OSEnableScheduler();
        __OSLaunchMenu();
        return;
    }
    OSDisableScheduler();
    __OSShutdownDevices(2);
    __OSShutdownToSBY();
}
#endif

// 0x803240B8, size 0xD4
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

#ifdef NON_MATCHING
// 0x8032418C, size 0x100. Compiles, but does not match the original code.
void __OSReturnToMenu(int a0) {
    __OSStopPlayRecord();
    __OSUnRegisterStateEvent();
    __DVDPrepareReset();
    int tmp2[10];
    __OSReadStateFlags((int)tmp2);
    unsigned char t1 = *(unsigned char *)((char *)tmp2 + 0x6);
    int v3;
    if ((unsigned int)__DVDGetCoverStatus() != 2) {
        v3 = 3;
    } else if (t1 == 1) {
        int tmp1;
        if (__OSGetRTCFlags(&tmp1) && !tmp1) {
            v3 = 1;
        } else {
            v3 = 2;
        }
    } else {
        v3 = 2;
    }
    *(unsigned char *)((char *)tmp2 + 0x5) = 3;
    *(unsigned char *)((char *)tmp2 + 0x6) = v3;
    *(unsigned char *)((char *)tmp2 + 0x7) = a0;
    __OSClearRTCFlags();
    __OSWriteStateFlags((int)tmp2);
    OSDisableScheduler();
    __OSShutdownDevices(5);
    OSEnableScheduler();
    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    if (__OSInNandBoot || __OSInReboot) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic((int)"OSReset.c", 979, "__OSHotReset(): Falied to reset system.\n");
}
#endif

// 0x8032428C, size 0x40
void OSReturnToMenu(void) {
    __OSReturnToMenu(0);
    OSPanic((int)"OSReset.c", 840, "OSReturnToMenu(): Falied to boot system menu.\n");
}

#ifdef NON_MATCHING
// 0x803242CC, size 0xBC. Compiles, but does not match the original code.
void OSReturnToSetting(int a0) {
    char *v1 = (char *)"OSReset.c";
    switch (a0) {
    case 1:
        v1 += 160;
        break;
    case 2:
        v1 += 192;
        break;
    case 3:
        v1 += 220;
        break;
    case 4:
        v1 += 244;
        break;
    case 5:
        v1 += 292;
        break;
    case 6:
        v1 += 324;
        break;
    case 7:
        v1 += 364;
        break;
    case 0:
    default:
        OSReport(v1 + 392, a0);
        OSPanic((int)v1, 916, "");
        break;
    }
    __OSReturnToMenul(1, v1, 0);
}
#endif

#ifdef NON_MATCHING
// 0x80324388, size 0xA4. Compiles, but does not match the original code.
void __OSReturnToMenuForError(void) {
    int tmp1[9];
    __OSReadStateFlags((int)tmp1);
    *(unsigned char *)((char *)tmp1 + 0x5) = 3;
    *(unsigned char *)((char *)tmp1 + 0x6) = 2;
    __OSClearRTCFlags();
    __OSWriteStateFlags((int)tmp1);
    __OSLaunchMenu();
    OSDisableScheduler();
    __VISetRGBModeImm();
    if (__OSInNandBoot || __OSInReboot) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic((int)"OSReset.c", 979, "__OSHotReset(): Falied to reset system.\n");
    OSPanic((int)"OSReset.c", 955, "__OSReturnToMenu(): Falied to boot system menu.\n");
}
#endif

// 0x8032442C, size 0x58
void __OSHotResetForError(void) {
    if (__OSInNandBoot || __OSInReboot) {
        __OSInitSTM();
    }
    __OSHotReset();
    OSPanic((int)"OSReset.c", 979, "__OSHotReset(): Falied to reset system.\n");
}

// 0x80324484, size 0x30
int OSGetResetCode(void) {
    if (__OSRebootParams[0]) {
        return __OSRebootParams[1] | 0x80000000;
    } else {
        return (unsigned int)*(volatile int *)0xcc003024 >> 3;
    }
}

// 0x803244B4, size 0x1C
void OSResetSystem(void) {
    OSPanic((int)"OSReset.c", 1130, "OSResetSystem() is obsoleted. It doesn't work any longer.\n");
}
