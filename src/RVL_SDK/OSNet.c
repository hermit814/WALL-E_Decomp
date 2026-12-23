// OSNet.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int CallbackAsyncIpc(int a0, void *a1);
int IOS_IoctlAsync(int, int, int, int, int, int, int, int);
extern int NWC24iIsRequestPending;
extern int nwc24ShtFd;
#ifdef NON_MATCHING
void NWC24Shutdown_(int a0, int a1);
void NWC24SuspendScheduler(void);
int NWC24iPrepareShutdown(void);
int NWC24iRequestShutdown(int a0, int a1);
void NWC24iSetRtcCounter_(int a0, int a1);
int NWC24iSynchronizeRtcCounter(int a0);
int IOS_Close(int);
int IOS_Ioctl(int, int, int, int, int, int);
int IOS_Open(void *, int);
void *OSGetCurrentThread(void);
long long OSGetTime(void);
void OSRegisterShutdownFunction(void *);
void OSReport(const char *, ...);
unsigned int SCCheckStatus(void);
int SCGetCounterBias(void);
extern int ShutdownFuncInfo[];
void __OSGetIOSRev(void *);
extern int __OSInIPL;
extern int nwc24ShtRetryRest;
extern int nwc24TimeCommonBuffer[];
extern int nwc24TimeCommonResult[];
#endif

#ifdef NON_MATCHING
// 0x80328514, size 0xB4. Compiles, but does not match the original code.
void __OSInitNet(void) {
    int tmp1[5];
    __OSGetIOSRev(tmp1);
    switch (*(unsigned char *)((char *)tmp1 + 0x1)) {
    default: {
        int t1 = NWC24iPrepareShutdown();
        if (t1) {
            if (t1 < 0) {
                OSReport("Failed to register network shutdown function. %d\n", t1);
            }
            int t2 = NWC24SuspendScheduler();
            if (t2 < 0) {
                OSReport("Failed to suspend the WiiConnect24 scheduler. %d\n", t2);
            }
        }
        if (!__OSInIPL) {
            int t3 = NWC24iSynchronizeRtcCounter(0);
            if (t3) {
                OSReport("Failed to synchronize time with network resource managers. %d\n", t3);
            }
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803285C8, size 0xB8. Compiles, but does not match the original code.
int NWC24iPrepareShutdown(void) {
    int v1 = 0;
    ShutdownFuncInfo[0] = (int)NWC24Shutdown_;
    ShutdownFuncInfo[1] = 110;
    OSRegisterShutdownFunction(ShutdownFuncInfo);
    if (nwc24ShtFd < 0) {
        if (!&nwc24ShtFd) {
            v1 = -3;
        } else {
            int t1 = IOS_Open((void *)"/dev/net/kd/request", 1);
            nwc24ShtFd = t1;
            if (t1 < 0) {
                if (t1 == -6) {
                    v1 = -29;
                } else {
                    v1 = -42;
                }
            } else {
                v1 = 0;
            }
        }
    }
    nwc24ShtRetryRest = 5;
    if (!v1) {
        v1 = 1;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x80328680, size 0x94. Compiles, but does not match the original code.
int NWC24iSynchronizeRtcCounter(int a0) {
    int v2;
    int v1;
    unsigned int t1;
    do {
        t1 = SCCheckStatus();
        if (t1 == 2) {
            v1 = -1;
            goto lab5_1;
        }
    } while ((int)t1);
    SCGetCounterBias();
    OSGetTime();
    v1 = 0;
    lab5_1:;
    if (v1) {
        return v1;
    }
    return NWC24iSetRtcCounter_(v2, a0 != 0);
}
#endif

#ifdef NON_MATCHING
// 0x80328714, size 0x100. Compiles, but does not match the original code.
void NWC24SuspendScheduler(void) {
    static int susResult[8];
    int v1;
    if (!OSGetCurrentThread()) {
        v1 = -1;
    } else {
        v1 = 0;
    }
    int v2;
    if (v1 < 0) {
        v2 = v1;
        return;
    }
    int t1 = IOS_Open((void *)"/dev/net/kd/request", 0);
    int v3;
    if (t1 < 0) {
        if (t1 == -6) {
            v3 = -29;
        } else {
            v3 = -42;
        }
    } else {
        v3 = 0;
    }
    if (v3 >= 0) {
        if (IOS_Ioctl(t1, 1, 0, 0, (int)susResult, 32) < 0) {
            v3 = -42;
        } else {
            v3 = 0;
        }
        if (v3 >= 0) {
            v3 = susResult[0];
        }
        int v4;
        if (IOS_Close(t1) < 0) {
            v4 = -42;
        } else {
            v4 = 0;
        }
        if (v4 < 0) {
            v3 = v4;
        }
    }
    v2 = v3;
}
#endif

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

#ifdef NON_MATCHING
// 0x80328880, size 0xB8. Compiles, but does not match the original code.
void NWC24Shutdown_(int a0, int a1) {
    static int shuttingdown;
    static int result;
    if (!a0) {
        if (shuttingdown) {
            if (!NWC24iIsRequestPending) {
                if (result < 0) {
                    if (nwc24ShtRetryRest > 0) {
                        int t1 = nwc24ShtRetryRest - 1;
                        shuttingdown = 0;
                        nwc24ShtRetryRest = t1;
                    } else {
                        OSReport("NWC24Shutdown_: Give up!\n");
                    }
                }
            }
        } else {
            if (NWC24iRequestShutdown(a1, (int)&result) >= 0) {
                shuttingdown = 1;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80328938, size 0x124. Compiles, but does not match the original code.
void NWC24iSetRtcCounter_(int a0, int a1) {
    int v1;
    if (!OSGetCurrentThread()) {
        v1 = -1;
    } else {
        v1 = 0;
    }
    int v2;
    if (v1 < 0) {
        v2 = v1;
        return;
    }
    int t1 = IOS_Open((void *)"/dev/net/kd/time", 0);
    int v3;
    if (t1 < 0) {
        if (t1 == -6) {
            v3 = -29;
        } else {
            v3 = -42;
        }
    } else {
        v3 = 0;
    }
    if (v3 >= 0) {
        nwc24TimeCommonBuffer[0] = a0;
        nwc24TimeCommonBuffer[1] = a1;
        if (IOS_Ioctl(t1, 23, (int)nwc24TimeCommonBuffer, 32, (int)nwc24TimeCommonResult, 32) < 0) {
            v3 = -42;
        } else {
            v3 = 0;
        }
        if (v3 >= 0) {
            v3 = nwc24TimeCommonResult[0];
        }
        int v4;
        if (IOS_Close(t1) < 0) {
            v4 = -42;
        } else {
            v4 = 0;
        }
        if (v3 >= 0) {
            v3 = v4;
        }
    }
    v2 = v3;
}
#endif

// 0x80328A5C, size 0x1C
int CallbackAsyncIpc(int a0, void *a1) {
    if (a1) {
        *(int *)a1 = a0;
    }
    NWC24iIsRequestPending = 0;
    return 0;
}
