// OSPlayTime.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int __OSPlayTimeRebootThread(void);
int OSCreateThread(void *, void *, void *, void *, unsigned long, long, unsigned short);
long OSResumeThread(void *);
int OSSuspendThread(void *);
void __OSHotResetForError(void);
#ifdef NON_MATCHING
void __OSPlayTimeFadeLastAIDCallback(void);
int __OSWriteExpiredFlag(void);
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS8_4187 { char p0[4]; int x4; } xS8_4187;
int AIGetDMALength(void);
int AIGetDMAStartAddr(void);
void AIInitDMA(int, int);
int AIRegisterDMACallback(int);
void DCFlushRange(void *, unsigned long);
void DCInvalidateRange(void *, unsigned long);
int ESP_GetConsumption(int, int, int, void *);
int ESP_GetTitleId(void *);
int ESP_InitLib(void);
long NANDClose(void *);
int NANDPrivateCreate(int, int, int);
int NANDPrivateOpen(int, void *, int);
long NANDWrite(void *, const void *, unsigned long);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void OSReturnToMenu(void);
void VIFlush(void);
void VISetBlack(int);
void VIWaitForRetrace(void);
extern int __OSExpireAIFade;
extern int __OSExpireSetExpiredFlag;
int __OSSetVIForceDimming(int, int, int);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#endif

// 0x80328C80, size 0x18, TODO: OSPlayTimeIsLimited
// 0x80328C98, size 0x88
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

#ifdef NON_MATCHING
// 0x80328D20, size 0x1BC. Compiles, but does not match the original code.
void __OSPlayTimeFadeLastAIDCallback(void) {
    if (*(void (**)(int))((char *)__OSExpireAIFade + 0x490)) {
        (*(void (**)(int))((char *)__OSExpireAIFade + 0x490))(__OSExpireAIFade);
    }
    if (!*(int *)((char *)__OSExpireAIFade + 0x488)) {
        *(int *)((char *)__OSExpireAIFade + 0x484) = AIGetDMAStartAddr() + 0x80000000;
    }
    if ((unsigned int)*(int *)((char *)__OSExpireAIFade + 0x488) == 1) {
        DCInvalidateRange((void *)*(int *)((char *)__OSExpireAIFade + 0x484), 4);
        int t1 = __OSExpireAIFade;
        void *t2 = *(void **)((char *)t1 + 0x484);
        *(void **)((char *)t1 + 0x484) = ((char *)t2 + 0x2);
        *(unsigned short *)((char *)t1 + 0x48c) = *(short *)t2;
        *(unsigned short *)((char *)__OSExpireAIFade + 0x48e) = *(short *)*(void **)((char *)__OSExpireAIFade + 0x484);
    }
    if ((unsigned int)*(int *)((char *)__OSExpireAIFade + 0x488) >= 1) {
        int t3 = __OSExpireAIFade + *(int *)((char *)__OSExpireAIFade + 0x480) * 576;
        int t4 = AIGetDMALength();
        int v1 = t3;
        int v2 = t4;
        while (v2) {
            *(unsigned short *)v1 = *(short *)((char *)__OSExpireAIFade + 0x48c);
            *(unsigned short *)((char *)v1 + 0x2) = *(short *)((char *)__OSExpireAIFade + 0x48e);
            *(unsigned short *)((char *)__OSExpireAIFade + 0x48c) = (int)((float)*(short *)((char *)__OSExpireAIFade + 0x48c) * 0.995f);
            *(unsigned short *)((char *)__OSExpireAIFade + 0x48e) = (int)((float)*(short *)((char *)__OSExpireAIFade + 0x48e) * 0.995f);
            v1 += 4;
            v2 -= 4;
        }
        DCFlushRange((void *)t3, t4);
        AIInitDMA(t3, t4);
        *(int *)((char *)__OSExpireAIFade + 0x480) = *(int *)((char *)__OSExpireAIFade + 0x480) + 1;
        *(int *)((char *)__OSExpireAIFade + 0x480) = *(int *)((char *)__OSExpireAIFade + 0x480) & 1;
    }
    *(int *)((char *)__OSExpireAIFade + 0x488) = *(int *)((char *)__OSExpireAIFade + 0x488) + 1;
}
#endif

#ifdef NON_MATCHING
// 0x80328EDC, size 0x114. Compiles, but does not match the original code.
int __OSWriteExpiredFlag(void) {
    hkVector4 tmp1[2];
    hkVector4 tmp2[11];
    int v3 = 0;
    int t1 = NANDPrivateCreate((int)"/shared2/expired", 63, 0);
    int v4 = t1;
    switch (t1) {
    case -6:
    case 0: {
        int t2 = NANDPrivateOpen((int)"/shared2/expired", tmp2, 2);
        v4 = t2;
        if (!t2) {
            v3 = 1;
            int t3 = ESP_InitLib();
            v4 = t3;
            if (!t3) {
                memset(tmp1, 0, 32);
                int t4 = ESP_GetTitleId(tmp1);
                v4 = t4;
                if (!t4) {
                    long t5 = NANDWrite(tmp2, tmp1, 32);
                    v4 = t5;
                    if (t5 >= 0) {
                        if (t5 != 32) {
                            v4 = -8;
                        } else {
                            v4 = 0;
                        }
                    }
                }
            }
        }
        break;
    }
    }
    if (v3) {
        NANDClose(tmp2);
    }
    if (!v4) {
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80328FF0, size 0xEC. Compiles, but does not match the original code.
int __OSPlayTimeRebootThread(void) {
    hkVector4 tmp1[75];
    __OSExpireAIFade = (int)tmp1;
    memset(tmp1, 0, 1172);
    *(int *)((char *)__OSExpireAIFade + 0x490) = AIRegisterDMACallback((int)__OSPlayTimeFadeLastAIDCallback);
    for (unsigned int v2 = 0; v2 < 20; v2++) {
        unsigned int v3 = (unsigned int)v2 / 5 + 1;
        if (v3 > 7) {
            v3 = 7;
        }
        VIWaitForRetrace();
        __OSSetVIForceDimming(1, v3, v3);
    }
    AIRegisterDMACallback(0);
    VISetBlack(1);
    VIFlush();
    int t1 = OSDisableInterrupts();
    if (__OSExpireSetExpiredFlag) {
        __OSWriteExpiredFlag();
    }
    OSRestoreInterrupts(t1);
    OSReturnToMenu();
    return 0;
}
#endif

// 0x803290DC, size 0x11C, TODO: __OSPlayTimeAlarmExpired
#ifdef NON_MATCHING
// 0x803291F8, size 0x1C8. Compiles, but does not match the original code.
int __OSGetPlayTime(void *a0, void *a1, void *a2) {
    int tmp1;
    hkVector4 tmp2[4];
    hkVector4 tmp3[15];
    int v4 = 0;
    void *v5 = a0;
    tmp1 = 0;
    if ((unsigned int)a0 & 31) {
        memcpy(tmp3, v5, 216);
        v5 = tmp3;
    }
    int v6 = ESP_GetConsumption(*(int *)((char *)v5 + 0x4), *(int *)((char *)v5 + 0x8), 0, &tmp1);
    if (v6 > 0 || v6) {
        ;
    } else if (tmp1) {
        v6 = ESP_GetConsumption(*(int *)((char *)v5 + 0x4), *(int *)((char *)v5 + 0x8), (int)tmp2, &tmp1);
    }
    if (!v6) {
        for (int v7 = 0; v7 < 8; v7++) {
            int t1 = *(int *)((char *)&((xE8 *)v5)[v7] + 0x98);
            if ((unsigned int)t1 == 1) {
                *(int *)a1 = 1;
                if (!tmp1) {
                    *(int *)a2 = *(int *)((char *)&((xE8 *)v5)[v7] + 0x9c);
                    return v6;
                }
                int t2 = *(int *)((char *)&((xE8 *)v5)[v7] + 0x9c);
                int t3 = ((xS8_4187 *)tmp2)[v7].x4;
                if ((unsigned int)t3 >= t2) {
                    *(int *)a2 = 0;
                    return v6;
                }
                *(int *)a2 = t2 - t3;
                return v6;
            }
            if (t1) {
                v4 = v7 + 1;
            }
        }
        if (!v4) {
            *(int *)a1 = 0;
            *(int *)a2 = -1;
            return v6;
        }
        if ((unsigned int)*(int *)((char *)&((xE8 *)v5)[v4 - 1] + 0x98) == 4) {
            *(int *)a1 = 4;
            int t4 = *(int *)((char *)&((xE8 *)v5)[v4 - 1] + 0x9c);
            *(int *)a2 = t4;
            if (tmp1) {
                *(int *)a2 = t4 - ((xS8_4187 *)tmp2)[v4 - 1].x4;
            }
        } else {
            *(int *)a1 = 9;
        }
    }
    return v6;
}
#endif

// 0x803293C0, size 0x158, TODO: __OSInitPlayTime
