// OSExec.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
extern int DVDLowIntType;
void ICFlashInvalidate(void);
extern int Prepared;
void *memcpy(void *, const void *, unsigned long);
#ifdef NON_MATCHING
void Callback(void);
int PackArgs(void *a0, int a1, void *a2);
void __OSBootDolSimple(int a0, int a1, int a2, int a3, int a4, int a5, void *a6);
void __OSLaunchNextFirmware(void);
void callback(int a0);
typedef struct xE32 { char b[32]; } xE32;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS32_9bcd { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; } xS32_9bcd;
typedef struct xS8_4187 { char p0[4]; int x4; } xS8_4187;
void DCInvalidateRange(void *, unsigned long);
void DCStoreRange(void *, unsigned long);
long DVDGetCommandBlockStatus(const void *);
void DVDInit(void);
int DVDLowClosePartition(int);
int DVDLowFinalize(void);
int DVDLowInit(void);
int DVDLowOpenPartition(int, int, int, int, int, int);
int DVDLowOpenPartitionWithTmdAndTicketView(int, int, int, int, int, int, int);
int DVDLowReadDiskID(int, int);
int DVDLowUnencryptedRead(int, int, int, int);
int DVDReadAbsAsyncPrio(void *, int, int, int, int, int);
void DVDResume(void);
int DVDSetAutoInvalidation(int);
int ESP_CloseLib(void);
int ESP_DiGetTicketView(int, int);
int ESP_DiGetTmd(int, void *);
int ESP_GetTicketViews(int, int, int, void *);
int ESP_GetTitleId(void *);
int ESP_InitLib(void);
int ESP_LaunchTitle(int, int, int);
void ICInvalidateRange(int, int);
int IPCCltReInit(void);
void IPCReInit(void);
void *OSAllocFromMEM1ArenaLo(int, int);
int OSDisableInterrupts(void);
int OSEnableInterrupts(void);
void OSGetSaveRegion(void *, void *);
int OSPlayTimeIsLimited(void);
void OSReport(const char *, ...);
void OSSetArenaHi(int);
void OSSetArenaLo(int);
int PackInstallerArgs(void *, int, void *);
void Run(int);
extern int __DVDLayoutFormat;
void __DVDPrepareResetAsync(int);
int __OSGetPlayTime(void *, void *, void *);
void __OSHotResetForError(void);
extern int __OSInReboot;
void __OSInitIPCBuffer(void);
void __OSInitMemoryProtection(void);
int __OSMaskInterrupts(int);
extern int __OSNextPartitionType;
void __OSReturnToMenuForError(void);
int __OSUnmaskInterrupts(int);
int __OSWriteExpiredFlag(void);
extern int id[];
void *memset(void *, int, unsigned long);
int snprintf(char *, unsigned long, const char *, ...);
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
unsigned long strlen(const char *);
int strncmp(const char *, const char *, unsigned long);
#endif

// 0x8031F590, size 0x158, TODO: Utf16ToArg
// 0x8031F6E8, size 0x1CC, TODO: PackInstallerArgs
// 0x8031F8B4, size 0x3C
asm void Run(int a0) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl ICFlashInvalidate
    sync
    isync
    mtctr r31
    bctr
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

// 0x8031F8F0, size 0xC
void Callback(void) {
    Prepared = 1;
}

// 0x8031F8FC, size 0x24
void __OSGetExecParams(int a0) {
    if ((unsigned int)*(int *)((char *)0x80000000 + 0x30f0) >= 0x80000000) {
        memcpy((void *)a0, (const void *)*(int *)((char *)0x80000000 + 0x30f0), 28);
        return;
    } else {
        *(int *)a0 = 0;
        return;
    }
}

// 0x8031F920, size 0x8
void callback(int a0) {
    DVDLowIntType = a0;
}

#ifdef NON_MATCHING
// 0x8031F928, size 0x66C. Compiles, but does not match the original code.
void __OSLaunchNextFirmware(void) {
    int tmp4;
    tmp4 = 1;
    int v5 = -1;
    int tmp3;
    tmp3 = 0;
    void *t1 = OSAllocFromMEM1ArenaLo(32, 32);
    void *t2 = OSAllocFromMEM1ArenaLo(2048, 32);
    void *t3 = OSAllocFromMEM1ArenaLo(18944, 64);
    void *t4 = OSAllocFromMEM1ArenaLo(224, 32);
    if ((unsigned int)__OSNextPartitionType == (unsigned int)*(int *)0x80003194 && *(int *)0x80003198 != 0) {
        int t5 = ESP_InitLib();
        v5 = t5;
        if (t5 == 0) {
            v5 = ESP_DiGetTicketView(0, (int)t4);
        }
        if (v5 == 0) {
            v5 = ESP_DiGetTmd(0, &tmp3);
        }
        if (v5 == 0) {
            v5 = ESP_DiGetTmd((int)t3, &tmp3);
        }
        ESP_CloseLib();
        if (OSPlayTimeIsLimited() != 0) {
            int tmp2;
            tmp2 = 0;
            int tmp1;
            tmp1 = -1;
            __OSGetPlayTime(t4, &tmp2, &tmp1);
            if (tmp1 == 0) {
                __OSWriteExpiredFlag();
                __OSReturnToMenuForError();
            }
        }
    }
    void *v6;
    if (v5 == 0) {
        v6 = t2;
        *(int *)t2 = *(int *)0x80003198;
        *(int *)((char *)t2 + 0x4) = *(int *)0x80003194;
    } else {
        DVDLowIntType = 0;
        DVDLowClosePartition((int)callback);
        do {
        } while (DVDLowIntType == 0);
        if ((unsigned int)DVDLowIntType != 1) {
            OSReport("\nOSExec(): Failed to exec %d in %d\n", DVDLowIntType, 917);
            __OSReturnToMenuForError();
        }
        DVDLowIntType = 0;
        DVDLowUnencryptedRead((int)t1, 32, 0x10000, (int)callback);
        do {
        } while (DVDLowIntType == 0);
        if ((unsigned int)DVDLowIntType != 1) {
            OSReport("\nOSExec(): Failed to exec %d in %d\n", DVDLowIntType, 927);
            __OSReturnToMenuForError();
        }
        DVDLowIntType = 0;
        DVDLowUnencryptedRead((int)t2, 2048, *(int *)((char *)t1 + 0x4), (int)callback);
        do {
        } while (DVDLowIntType == 0);
        if ((unsigned int)DVDLowIntType != 1) {
            OSReport("\nOSExec(): Failed to exec %d in %d\n", DVDLowIntType, 939);
            __OSReturnToMenuForError();
        }
        int v7 = __OSNextPartitionType;
        v6 = 0;
        for (int v8 = 0; (unsigned char)v8 < (unsigned int)*(int *)t1; v8++) {
            if ((unsigned int)((xS8_4187 *)t2)[v8].x4 == (unsigned int)v7) {
                v6 = (void *)((char *)&((xE8 *)t2)[v8]);
            }
        }
        if (v6 == 0) {
            v7 = __OSNextPartitionType;
            for (int v9 = 0; (unsigned char)v9 < (unsigned int)*(int *)((char *)t1 + 0x8); v9++) {
                if ((unsigned int)((xS8_4187 *)((char *)t2 + 0x20))[v9].x4 == (unsigned int)v7) {
                    v6 = (void *)((char *)&((xE8 *)((char *)t2 + 0x20))[v9]);
                }
            }
        }
        if (v6 == 0) {
            OSReport("\nOSExec(): The specified game doesn't exist in the disc\n");
            __OSReturnToMenuForError();
        }
        *(int *)0x80003194 = *(int *)((char *)v6 + 0x4);
        *(int *)0x80003198 = *(int *)v6;
        DVDLowIntType = 0;
        if (*(unsigned char *)0x80003187 == 128) {
            DVDLowOpenPartitionWithTmdAndTicketView(*(int *)v6, (int)t4, tmp3, (int)t3, 0, 0, (int)callback);
        } else {
            DVDLowOpenPartition(*(int *)v6, 0, 0, 0, (int)t3, (int)callback);
        }
        do {
        } while (DVDLowIntType == 0);
        if ((unsigned int)DVDLowIntType != 1) {
            OSReport("\nOSExec(): Failed to exec %d in %d\n", DVDLowIntType, 1000);
            __OSReturnToMenuForError();
        }
        DVDLowIntType = 0;
        DVDLowClosePartition((int)callback);
        do {
        } while (DVDLowIntType == 0);
        if ((unsigned int)DVDLowIntType != 1) {
            OSReport("\nOSExec(): Failed to exec %d in %d\n", DVDLowIntType, 1010);
            __OSReturnToMenuForError();
        }
    }
    int t6 = *(int *)((char *)t3 + 0x184);
    int t7 = *(int *)((char *)t3 + 0x188);
    int t8 = ESP_InitLib();
    if (t8 != 0) {
        OSReport("\nOSExec(): Failed to exec %d in %d\n", t8, 1021);
        __OSHotResetForError();
    }
    int t9 = ESP_GetTicketViews(t6, t7, 0, &tmp4);
    if ((unsigned int)tmp4 != 1 || t9 != 0) {
        OSReport("\nOSExec(): Failed to exec %d in %d\n", t9, 1030);
        __OSHotResetForError();
    }
    int t10 = (tmp4 * 216 + 31) & 0xffffffe0;
    void *t11 = OSAllocFromMEM1ArenaLo(t10, 32);
    int t12 = ESP_GetTicketViews(t6, t7, (int)t11, &tmp4);
    if (t12 != 0) {
        OSReport("\nOSExec(): Failed to exec %d in %d\n", t12, 1039);
        __OSHotResetForError();
    }
    DVDLowFinalize();
    int t13 = *(int *)0x8000311c;
    int t14 = *(int *)0x80003120;
    DCStoreRange((void *)0x80003100, 256);
    int t15 = ESP_LaunchTitle(t6, t7, (int)t11);
    if (t15 != 0) {
        OSReport("\nOSExec(): Failed to exec %d in %d\n", t15, 1055);
        __OSHotResetForError();
    }
    ESP_CloseLib();
    DCInvalidateRange((void *)0x80003100, 256);
    if ((unsigned int)t13 < *(int *)0x8000311c) {
        *(int *)0x80003120 = t13 - (*(int *)0x8000311c - *(int *)0x80003120);
        *(int *)0x80003128 = t13 - (*(int *)0x8000311c - *(int *)0x80003128);
        *(int *)0x80003130 = t13 - (*(int *)0x8000311c - *(int *)0x80003130);
        *(int *)0x80003134 = t13 - (*(int *)0x8000311c - *(int *)0x80003134);
        *(int *)0x8000311c = t13;
    }
    if ((unsigned int)t14 < *(int *)0x80003120) {
        __OSInitMemoryProtection();
    }
    __OSInitIPCBuffer();
    IPCReInit();
    IPCCltReInit();
    DVDLowInit();
    DVDLowIntType = 0;
    DVDLowReadDiskID((int)id, (int)callback);
    do {
    } while (DVDLowIntType == 0);
    if ((unsigned int)DVDLowIntType != 1) {
        OSReport("\nOSExec(): Failed to exec %d in %d\n", DVDLowIntType, 1099);
        __OSReturnToMenuForError();
    }
    DVDLowIntType = 0;
    if (*(unsigned char *)0x80003187 == 128) {
        DVDLowOpenPartitionWithTmdAndTicketView(*(int *)v6, (int)t4, tmp3, (int)t3, 0, 0, (int)callback);
    } else {
        DVDLowOpenPartition(*(int *)v6, 0, 0, 0, (int)t3, (int)callback);
    }
    do {
    } while (DVDLowIntType == 0);
    if ((unsigned int)DVDLowIntType != 1) {
        OSReport("\nOSExec(): Failed to exec %d in %d\n", DVDLowIntType, 1122);
        __OSReturnToMenuForError();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8031FF94, size 0xC4. Compiles, but does not match the original code.
void __OSLaunchMenu(void) {
    int tmp1;
    tmp1 = 1;
    OSSetArenaLo(0x81280000);
    OSSetArenaHi(0x812f0000);
    int t1 = ESP_InitLib();
    if (!t1) {
        int t2 = ESP_GetTicketViews(1, 2, 0, &tmp1);
        if ((unsigned int)tmp1 != 1 || t2) {
            return;
        }
        int t3 = (tmp1 * 216 + 31) & 0xffffffe0;
        void *t4 = OSAllocFromMEM1ArenaLo(t3, 32);
        int t5 = ESP_GetTicketViews(1, 2, (int)t4, &tmp1);
        if (!t5) {
            int t6 = ESP_LaunchTitle(1, 2, (int)t4);
            if (!t6) {
                while (true) {
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80320058, size 0x848. Compiles, but does not match the original code.
void __OSBootDolSimple(int a0, int a1, int a2, int a3, int a4, int a5, void *a6) {
    hkVector4 tmp15[3];
    hkVector4 tmp14[3];
    hkVector4 tmp13[3];
    hkVector4 tmp12[3];
    hkVector4 tmp11[3];
    hkVector4 tmp10[3];
    hkVector4 tmp9[3];
    hkVector4 tmp8[3];
    hkVector4 tmp7[2];
    int tmp6[9];
    int tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    static int apploaderPosition;
    int v16 = a0;
    OSDisableInterrupts();
    if (__OSInReboot) {
        __OSNextPartitionType = *(int *)0x80003194;
    }
    void *t1 = OSAllocFromMEM1ArenaLo(28, 1);
    *(int *)t1 = 1;
    *(int *)((char *)t1 + 0x4) = a1;
    *(int *)((char *)t1 + 0xc) = a2;
    *(int *)((char *)t1 + 0x10) = a3;
    *(int *)((char *)t1 + 0x14) = a4;
    if (!a4) {
        *(void **)((char *)t1 + 0x18) = OSAllocFromMEM1ArenaLo(8192, 1);
        if ((unsigned int)__OSNextPartitionType == 2 && !__OSInReboot) {
            PackInstallerArgs((void *)*(int *)((char *)t1 + 0x18), a5, a6);
        } else {
            PackArgs((void *)*(int *)((char *)t1 + 0x18), a5, a6);
        }
    }
    DVDInit();
    DVDSetAutoInvalidation(1);
    DVDResume();
    Prepared = 0;
    __DVDPrepareResetAsync((int)Callback);
    __OSMaskInterrupts(-16);
    __OSUnmaskInterrupts(16);
    OSEnableInterrupts();
    do {
    } while (Prepared != 1);
    __OSLaunchNextFirmware();
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    char loc_24[4];
    char loc_20[4];
    if ((unsigned int)a1 == 0xa0000000 && !__OSInReboot) {
        if (!ESP_InitLib()) {
            if (!ESP_GetTitleId(tmp7)) {
                if (!ESP_CloseLib()) {
                    snprintf((char *)(*(int *)((char *)t1 + 0x18) + *(int *)((char *)a6 + 0x4)), 17, "%016llx", *(unsigned long long *)tmp7);
                    void *t2 = OSAllocFromMEM1ArenaLo(32, 32);
                    v17 = apploaderPosition;
                    if (!v17) {
                        if (*(int *)0x800030f4) {
                            void *t3 = OSAllocFromMEM1ArenaLo(64, 32);
                            int t4 = *(int *)0x800030f4;
                            *(unsigned char *)((char *)tmp6 + 0xc) = "\377\377\377"[0];
                            *(unsigned char *)((char *)tmp6 + 0xd) = "\377\377\377"[1];
                            *(unsigned char *)((char *)tmp6 + 0xe) = "\377\377\377"[2];
                            *(unsigned char *)((char *)tmp6 + 0xf) = "\377\377\377"[3];
                            DVDReadAbsAsyncPrio(tmp12, (int)t3, 64, t4 >> 2, 0, 0);
                            while (DVDGetCommandBlockStatus(tmp12)) {
                                if (DVDGetCommandBlockStatus(tmp12) > 2 || DVDGetCommandBlockStatus(tmp12) < 0) {
                                    __OSReturnToMenuForError();
                                }
                            }
                            v17 = (*(int *)0x800030f4 + *(int *)((char *)t3 + 0x38)) >> 2;
                            apploaderPosition = v17;
                        } else {
                            v17 = 2320;
                            apploaderPosition = v17;
                        }
                    }
                    *(unsigned char *)((char *)tmp6 + 0x10) = "\377\377\377"[0];
                    *(unsigned char *)((char *)tmp6 + 0x11) = "\377\377\377"[1];
                    *(unsigned char *)((char *)tmp6 + 0x12) = "\377\377\377"[2];
                    *(unsigned char *)((char *)tmp6 + 0x13) = "\377\377\377"[3];
                    DVDReadAbsAsyncPrio(tmp13, (int)t2, 32, v17, 0, 0);
                    while (DVDGetCommandBlockStatus(tmp13)) {
                        if (DVDGetCommandBlockStatus(tmp13) > 2 || DVDGetCommandBlockStatus(tmp13) < 0) {
                            __OSReturnToMenuForError();
                        }
                    }
                    v18 = apploaderPosition;
                    if (!v18) {
                        if (*(int *)0x800030f4) {
                            void *t5 = OSAllocFromMEM1ArenaLo(64, 32);
                            int t6 = *(int *)0x800030f4;
                            *(unsigned char *)((char *)tmp6 + 0x14) = "\377\377\377"[0];
                            *(unsigned char *)((char *)tmp6 + 0x15) = "\377\377\377"[1];
                            *(unsigned char *)((char *)tmp6 + 0x16) = "\377\377\377"[2];
                            *(unsigned char *)((char *)tmp6 + 0x17) = "\377\377\377"[3];
                            DVDReadAbsAsyncPrio(tmp14, (int)t5, 64, t6 >> 2, 0, 0);
                            while (DVDGetCommandBlockStatus(tmp14)) {
                                if (DVDGetCommandBlockStatus(tmp14) > 2 || DVDGetCommandBlockStatus(tmp14) < 0) {
                                    __OSReturnToMenuForError();
                                }
                            }
                            v18 = (*(int *)0x800030f4 + *(int *)((char *)t5 + 0x38)) >> 2;
                            apploaderPosition = v18;
                        } else {
                            v18 = 2320;
                            apploaderPosition = v18;
                        }
                    }
                    int t7 = (*(int *)((char *)t2 + 0x14) + 31) & 0xffffffe0;
                    *(unsigned char *)((char *)tmp6 + 0x18) = "\377\377\377"[0];
                    *(unsigned char *)((char *)tmp6 + 0x19) = "\377\377\377"[1];
                    *(unsigned char *)((char *)tmp6 + 0x1a) = "\377\377\377"[2];
                    *(unsigned char *)((char *)tmp6 + 0x1b) = "\377\377\377"[3];
                    DVDReadAbsAsyncPrio(tmp15, 0x81200000, t7, v18 + 8, 0, 0);
                    while (DVDGetCommandBlockStatus(tmp15)) {
                        if (DVDGetCommandBlockStatus(tmp15) > 2 || DVDGetCommandBlockStatus(tmp15) < 0) {
                            __OSReturnToMenuForError();
                        }
                    }
                    ICInvalidateRange(0x81200000, (*(int *)((char *)t2 + 0x14) + 31) & 0xffffffe0);
                    if (strncmp((const char *)t2, "2004/02/01", 10) > 0) {
                        v19 = 1;
                    } else {
                        v19 = 0;
                    }
                    if (v19) {
                        if ((unsigned int)v16 == 0xffffffff) {
                            v20 = apploaderPosition;
                            if (!v20) {
                                if (*(int *)0x800030f4) {
                                    void *t8 = OSAllocFromMEM1ArenaLo(64, 32);
                                    int t9 = *(int *)0x800030f4;
                                    *(unsigned char *)((char *)tmp6 + 0x8) = "\377\377\377"[0];
                                    *(unsigned char *)((char *)tmp6 + 0x9) = "\377\377\377"[1];
                                    *(unsigned char *)((char *)tmp6 + 0xa) = "\377\377\377"[2];
                                    *(unsigned char *)((char *)tmp6 + 0xb) = "\377\377\377"[3];
                                    DVDReadAbsAsyncPrio(tmp11, (int)t8, 64, t9 >> 2, 0, 0);
                                    while (DVDGetCommandBlockStatus(tmp11)) {
                                        if (DVDGetCommandBlockStatus(tmp11) > 2 || DVDGetCommandBlockStatus(tmp11) < 0) {
                                            __OSReturnToMenuForError();
                                        }
                                    }
                                    v20 = (*(int *)0x800030f4 + *(int *)((char *)t8 + 0x38)) >> 2;
                                    apploaderPosition = v20;
                                } else {
                                    v20 = 2320;
                                    apploaderPosition = v20;
                                }
                            }
                            v16 = ((unsigned int)(*(int *)((char *)t2 + 0x14) + 32) >> 2) + v20;
                        }
                        *(int *)((char *)t1 + 0x8) = v16;
                        (*(void (**)(int *, int *, int *))((char *)t2 + 0x10))(&tmp1, &tmp2, &tmp3);
                        void *t10 = OSAllocFromMEM1ArenaLo(28, 1);
                        memcpy(t10, t1, 28);
                        *(void **)0x800030f0 = t10;
                        ((void (*)(void *))tmp1)((void *)OSReport);
                        OSSetArenaLo((int)t10);
                        while (((int (*)(int *, int *, int *))tmp2)(&tmp4, &tmp5, tmp6)) {
                            *(unsigned char *)((char *)tmp6 + 0x4) = "\377\377\377"[0];
                            *(unsigned char *)((char *)tmp6 + 0x5) = "\377\377\377"[1];
                            *(unsigned char *)((char *)tmp6 + 0x6) = "\377\377\377"[2];
                            *(unsigned char *)((char *)tmp6 + 0x7) = "\377\377\377"[3];
                            DVDReadAbsAsyncPrio(tmp10, tmp4, tmp5, tmp6[0] >> __DVDLayoutFormat, 0, 0);
                            while (DVDGetCommandBlockStatus(tmp10)) {
                                if (DVDGetCommandBlockStatus(tmp10) > 2 || DVDGetCommandBlockStatus(tmp10) < 0) {
                                    __OSReturnToMenuForError();
                                }
                            }
                        }
                        int t11 = ((int (*)())tmp3)();
                        *(int *)0x80003180 = *(int *)0x80000000;
                        *(unsigned char *)0x80003184 = 128;
                        void *t12 = OSAllocFromMEM1ArenaLo(28, 1);
                        memcpy(t12, t1, 28);
                        *(void **)0x800030f0 = t12;
                        *(volatile int *)0xcc003024 = 7;
                        OSDisableInterrupts();
                        Run(t11);
                        return;
                    }
                    v21 = apploaderPosition;
                    *(int *)0x812fdff0 = a2;
                    *(int *)0x812fdfec = a3;
                    *(unsigned char *)0x800030e2 = 1;
                    if (!v21) {
                        if (*(int *)0x800030f4) {
                            void *t13 = OSAllocFromMEM1ArenaLo(64, 32);
                            int t14 = *(int *)0x800030f4;
                            loc_24[0] = "\377\377\377"[0];
                            loc_24[1] = "\377\377\377"[1];
                            loc_24[2] = "\377\377\377"[2];
                            loc_24[3] = "\377\377\377"[3];
                            DVDReadAbsAsyncPrio(tmp9, (int)t13, 64, t14 >> 2, 0, 0);
                            while (DVDGetCommandBlockStatus(tmp9)) {
                                if (DVDGetCommandBlockStatus(tmp9) > 2 || DVDGetCommandBlockStatus(tmp9) < 0) {
                                    __OSReturnToMenuForError();
                                }
                            }
                            v21 = (*(int *)0x800030f4 + *(int *)((char *)t13 + 0x38)) >> 2;
                            apploaderPosition = v21;
                        } else {
                            v21 = 2320;
                            apploaderPosition = v21;
                        }
                    }
                    unsigned int t15 = ((unsigned int)(*(int *)((char *)t2 + 0x14) + 32) >> 2) + v21;
                    int t16 = *(int *)((char *)t2 + 0x18) + 31;
                    loc_20[0] = "\377\377\377"[0];
                    loc_20[1] = "\377\377\377"[1];
                    loc_20[2] = "\377\377\377"[2];
                    loc_20[3] = "\377\377\377"[3];
                    DVDReadAbsAsyncPrio(tmp8, 0x81330000, t16 & 0xffffffe0, t15, 0, 0);
                    while (DVDGetCommandBlockStatus(tmp8)) {
                        if (DVDGetCommandBlockStatus(tmp8) > 2 || DVDGetCommandBlockStatus(tmp8) < 0) {
                            __OSReturnToMenuForError();
                        }
                    }
                    ICInvalidateRange(0x81330000, (*(int *)((char *)t2 + 0x18) + 31) & 0xffffffe0);
                    OSDisableInterrupts();
                    ICFlashInvalidate();
                    Run(0x81330000);
                }
            }
        }
    } else {
        void *t17 = OSAllocFromMEM1ArenaLo(32, 32);
        v17 = apploaderPosition;
        if (!v17) {
            if (*(int *)0x800030f4) {
                void *t19 = OSAllocFromMEM1ArenaLo(64, 32);
                int t20 = *(int *)0x800030f4;
                *(unsigned char *)((char *)tmp6 + 0xc) = "\377\377\377"[0];
                *(unsigned char *)((char *)tmp6 + 0xd) = "\377\377\377"[1];
                *(unsigned char *)((char *)tmp6 + 0xe) = "\377\377\377"[2];
                *(unsigned char *)((char *)tmp6 + 0xf) = "\377\377\377"[3];
                DVDReadAbsAsyncPrio(tmp12, (int)t19, 64, t20 >> 2, 0, 0);
                while (DVDGetCommandBlockStatus(tmp12)) {
                    if (DVDGetCommandBlockStatus(tmp12) > 2 || DVDGetCommandBlockStatus(tmp12) < 0) {
                        __OSReturnToMenuForError();
                    }
                }
                v17 = (*(int *)0x800030f4 + *(int *)((char *)t19 + 0x38)) >> 2;
                apploaderPosition = v17;
            } else {
                v17 = 2320;
                apploaderPosition = v17;
            }
        }
        *(unsigned char *)((char *)tmp6 + 0x10) = "\377\377\377"[0];
        *(unsigned char *)((char *)tmp6 + 0x11) = "\377\377\377"[1];
        *(unsigned char *)((char *)tmp6 + 0x12) = "\377\377\377"[2];
        *(unsigned char *)((char *)tmp6 + 0x13) = "\377\377\377"[3];
        DVDReadAbsAsyncPrio(tmp13, (int)t17, 32, v17, 0, 0);
        while (DVDGetCommandBlockStatus(tmp13)) {
            if (DVDGetCommandBlockStatus(tmp13) > 2 || DVDGetCommandBlockStatus(tmp13) < 0) {
                __OSReturnToMenuForError();
            }
        }
        v18 = apploaderPosition;
        if (!v18) {
            if (*(int *)0x800030f4) {
                void *t22 = OSAllocFromMEM1ArenaLo(64, 32);
                int t23 = *(int *)0x800030f4;
                *(unsigned char *)((char *)tmp6 + 0x14) = "\377\377\377"[0];
                *(unsigned char *)((char *)tmp6 + 0x15) = "\377\377\377"[1];
                *(unsigned char *)((char *)tmp6 + 0x16) = "\377\377\377"[2];
                *(unsigned char *)((char *)tmp6 + 0x17) = "\377\377\377"[3];
                DVDReadAbsAsyncPrio(tmp14, (int)t22, 64, t23 >> 2, 0, 0);
                while (DVDGetCommandBlockStatus(tmp14)) {
                    if (DVDGetCommandBlockStatus(tmp14) > 2 || DVDGetCommandBlockStatus(tmp14) < 0) {
                        __OSReturnToMenuForError();
                    }
                }
                v18 = (*(int *)0x800030f4 + *(int *)((char *)t22 + 0x38)) >> 2;
                apploaderPosition = v18;
            } else {
                v18 = 2320;
                apploaderPosition = v18;
            }
        }
        int t24 = (*(int *)((char *)t17 + 0x14) + 31) & 0xffffffe0;
        *(unsigned char *)((char *)tmp6 + 0x18) = "\377\377\377"[0];
        *(unsigned char *)((char *)tmp6 + 0x19) = "\377\377\377"[1];
        *(unsigned char *)((char *)tmp6 + 0x1a) = "\377\377\377"[2];
        *(unsigned char *)((char *)tmp6 + 0x1b) = "\377\377\377"[3];
        DVDReadAbsAsyncPrio(tmp15, 0x81200000, t24, v18 + 8, 0, 0);
        while (DVDGetCommandBlockStatus(tmp15)) {
            if (DVDGetCommandBlockStatus(tmp15) > 2 || DVDGetCommandBlockStatus(tmp15) < 0) {
                __OSReturnToMenuForError();
            }
        }
        ICInvalidateRange(0x81200000, (*(int *)((char *)t17 + 0x14) + 31) & 0xffffffe0);
        if (strncmp((const char *)t17, "2004/02/01", 10) > 0) {
            v19 = 1;
        } else {
            v19 = 0;
        }
        if (v19) {
            if ((unsigned int)v16 == 0xffffffff) {
                v20 = apploaderPosition;
                if (!v20) {
                    if (*(int *)0x800030f4) {
                        void *t26 = OSAllocFromMEM1ArenaLo(64, 32);
                        int t27 = *(int *)0x800030f4;
                        *(unsigned char *)((char *)tmp6 + 0x8) = "\377\377\377"[0];
                        *(unsigned char *)((char *)tmp6 + 0x9) = "\377\377\377"[1];
                        *(unsigned char *)((char *)tmp6 + 0xa) = "\377\377\377"[2];
                        *(unsigned char *)((char *)tmp6 + 0xb) = "\377\377\377"[3];
                        DVDReadAbsAsyncPrio(tmp11, (int)t26, 64, t27 >> 2, 0, 0);
                        while (DVDGetCommandBlockStatus(tmp11)) {
                            if (DVDGetCommandBlockStatus(tmp11) > 2 || DVDGetCommandBlockStatus(tmp11) < 0) {
                                __OSReturnToMenuForError();
                            }
                        }
                        v20 = (*(int *)0x800030f4 + *(int *)((char *)t26 + 0x38)) >> 2;
                        apploaderPosition = v20;
                    } else {
                        v20 = 2320;
                        apploaderPosition = v20;
                    }
                }
                v16 = ((unsigned int)(*(int *)((char *)t17 + 0x14) + 32) >> 2) + v20;
            }
            *(int *)((char *)t1 + 0x8) = v16;
            (*(void (**)(int *, int *, int *))((char *)t17 + 0x10))(&tmp1, &tmp2, &tmp3);
            void *t28 = OSAllocFromMEM1ArenaLo(28, 1);
            memcpy(t28, t1, 28);
            *(void **)0x800030f0 = t28;
            ((void (*)(void *))tmp1)((void *)OSReport);
            OSSetArenaLo((int)t28);
            while (((int (*)(int *, int *, int *))tmp2)(&tmp4, &tmp5, tmp6)) {
                *(unsigned char *)((char *)tmp6 + 0x4) = "\377\377\377"[0];
                *(unsigned char *)((char *)tmp6 + 0x5) = "\377\377\377"[1];
                *(unsigned char *)((char *)tmp6 + 0x6) = "\377\377\377"[2];
                *(unsigned char *)((char *)tmp6 + 0x7) = "\377\377\377"[3];
                DVDReadAbsAsyncPrio(tmp10, tmp4, tmp5, tmp6[0] >> __DVDLayoutFormat, 0, 0);
                while (DVDGetCommandBlockStatus(tmp10)) {
                    if (DVDGetCommandBlockStatus(tmp10) > 2 || DVDGetCommandBlockStatus(tmp10) < 0) {
                        __OSReturnToMenuForError();
                    }
                }
            }
            int t29 = ((int (*)())tmp3)();
            *(int *)0x80003180 = *(int *)0x80000000;
            *(unsigned char *)0x80003184 = 128;
            void *t30 = OSAllocFromMEM1ArenaLo(28, 1);
            memcpy(t30, t1, 28);
            *(void **)0x800030f0 = t30;
            *(volatile int *)0xcc003024 = 7;
            OSDisableInterrupts();
            Run(t29);
            return;
        }
        v21 = apploaderPosition;
        *(int *)0x812fdff0 = a2;
        *(int *)0x812fdfec = a3;
        *(unsigned char *)0x800030e2 = 1;
        if (!v21) {
            if (*(int *)0x800030f4) {
                void *t32 = OSAllocFromMEM1ArenaLo(64, 32);
                int t33 = *(int *)0x800030f4;
                loc_24[0] = "\377\377\377"[0];
                loc_24[1] = "\377\377\377"[1];
                loc_24[2] = "\377\377\377"[2];
                loc_24[3] = "\377\377\377"[3];
                DVDReadAbsAsyncPrio(tmp9, (int)t32, 64, t33 >> 2, 0, 0);
                while (DVDGetCommandBlockStatus(tmp9)) {
                    if (DVDGetCommandBlockStatus(tmp9) > 2 || DVDGetCommandBlockStatus(tmp9) < 0) {
                        __OSReturnToMenuForError();
                    }
                }
                v21 = (*(int *)0x800030f4 + *(int *)((char *)t32 + 0x38)) >> 2;
                apploaderPosition = v21;
            } else {
                v21 = 2320;
                apploaderPosition = v21;
            }
        }
        unsigned int t34 = ((unsigned int)(*(int *)((char *)t17 + 0x14) + 32) >> 2) + v21;
        int t35 = *(int *)((char *)t17 + 0x18) + 31;
        loc_20[0] = "\377\377\377"[0];
        loc_20[1] = "\377\377\377"[1];
        loc_20[2] = "\377\377\377"[2];
        loc_20[3] = "\377\377\377"[3];
        DVDReadAbsAsyncPrio(tmp8, 0x81330000, t35 & 0xffffffe0, t34, 0, 0);
        while (DVDGetCommandBlockStatus(tmp8)) {
            if (DVDGetCommandBlockStatus(tmp8) > 2 || DVDGetCommandBlockStatus(tmp8) < 0) {
                __OSReturnToMenuForError();
            }
        }
        ICInvalidateRange(0x81330000, (*(int *)((char *)t17 + 0x18) + 31) & 0xffffffe0);
        OSDisableInterrupts();
        ICFlashInvalidate();
        Run(0x81330000);
    }
}
#endif

#ifdef NON_MATCHING
// 0x803208A0, size 0x1E0. Compiles, but does not match the original code.
void __OSBootDol(int a0, int a1, void *a2) {
    int tmp3[9];
    int tmp2;
    int tmp1;
    OSGetSaveRegion(&tmp2, &tmp1);
    sprintf((char *)tmp3, "%d", a0);
    int v4;
    if (a2) {
        v4 = 0;
        while (((int *)a2)[v4]) {
            v4++;
        }
    } else {
        v4 = 0;
    }
    void *t1 = OSAllocFromMEM1ArenaLo((v4 + 2) << 2, 1);
    *(int *)t1 = (int)tmp3;
    if (v4 + 1 > 1) {
        int t2 = v4 - 7;
        int v8;
        if (v4 > 8) {
            int v5 = 0;
            int v6 = 0;
            if (v4 + 1 >= 1 && v4 + 1 <= 0x7ffffffe) {
                v6 = 1;
            }
            if (v6) {
                int v7 = 1;
                if ((unsigned int)((v4 + 1) & 0x80000000) == 0x80000000 && ((v4 + 1) & 0x80000000) != (v4 & 0x80000000)) {
                    v7 = 0;
                }
                if (v7) {
                    v5 = 1;
                }
            }
            if (v5 && t2 > 1) {
                int i;
                for (i = 0; i < (int)((unsigned int)(t2 + 6) >> 3); i++) {
                    ((xS32_9bcd *)((char *)t1 + 0x4))[i].x0 = *(int *)((char *)&((xE32 *)((char *)a2 + 0x4))[i] - 0x4);
                    ((xS32_9bcd *)((char *)t1 + 0x4))[i].x4 = ((xS32_9bcd *)((char *)a2 + 0x4))[i].x0;
                    ((xS32_9bcd *)((char *)t1 + 0x4))[i].x8 = ((xS32_9bcd *)((char *)a2 + 0x4))[i].x4;
                    ((xS32_9bcd *)((char *)t1 + 0x4))[i].xc = ((xS32_9bcd *)((char *)a2 + 0x4))[i].x8;
                    ((xS32_9bcd *)((char *)t1 + 0x4))[i].x10 = ((xS32_9bcd *)((char *)a2 + 0x4))[i].xc;
                    ((xS32_9bcd *)((char *)t1 + 0x4))[i].x14 = ((xS32_9bcd *)((char *)a2 + 0x4))[i].x10;
                    ((xS32_9bcd *)((char *)t1 + 0x4))[i].x18 = ((xS32_9bcd *)((char *)a2 + 0x4))[i].x14;
                    ((xS32_9bcd *)((char *)t1 + 0x4))[i].x1c = ((xS32_9bcd *)((char *)a2 + 0x4))[i].x18;
                }
            }
        } else {
            v8 = 1;
        }
        int i1;
        for (i1 = 0; i1 < v4 + 1 - v8; i1++) {
            ((int *)((char *)&((xE4 *)t1)[v8]))[i1] = *(int *)((char *)&((xE4 *)((char *)&((xE4 *)a2)[v8]))[i1] - 0x4);
        }
    }
    __OSBootDolSimple(-1, a1, tmp2, tmp1, 0, v4 + 1, t1);
}
#endif

#ifdef NON_MATCHING
// 0x80329518, size 0x180. Compiles, but does not match the original code.
int PackArgs(void *a0, int a1, void *a2) {
    memset(a0, 0, 8192);
    if (!a1) {
        *(int *)((char *)a0 + 0x8) = 0;
    } else {
        int v1 = a1;
        void *v2 = (void *)((char *)a0 + 0x2000);
        char *v3 = ((char *)&((xE4 *)a2)[a1]);
        while (v1 - 1 >= 0) {
            int t1 = *(int *)((char *)v3 - 0x4);
            int t2 = (int)v2 - (strlen((const char *)t1) + 1);
            strcpy((char *)t2, (const char *)t1);
            *(int *)((char *)v3 - 0x4) = t2 - (int)a0;
            v1--;
            v2 = (void *)t2;
            v3 += -4;
        }
        int t3 = a1 + 1;
        int t4 = (int)((char *)a0 + (((int)v2 - (int)a0) & 0xfffffffc)) - (t3 << 2);
        if (t3) {
            int t5 = a1 - 7;
            unsigned int v5;
            if ((unsigned int)t3 > 8 && (unsigned int)t5 > 0) {
                int v4 = t4;
                int i;
                for (i = 0; i < (int)((unsigned int)(t5 + 7) >> 3); i++) {
                    *(int *)v4 = ((xS32_9bcd *)a2)[i].x0;
                    *(int *)((char *)v4 + 0x4) = ((xS32_9bcd *)a2)[i].x4;
                    *(int *)((char *)v4 + 0x8) = ((xS32_9bcd *)a2)[i].x8;
                    *(int *)((char *)v4 + 0xc) = ((xS32_9bcd *)a2)[i].xc;
                    *(int *)((char *)v4 + 0x10) = ((xS32_9bcd *)a2)[i].x10;
                    *(int *)((char *)v4 + 0x14) = ((xS32_9bcd *)a2)[i].x14;
                    *(int *)((char *)v4 + 0x18) = ((xS32_9bcd *)a2)[i].x18;
                    *(int *)((char *)v4 + 0x1c) = ((xS32_9bcd *)a2)[i].x1c;
                    v4 += 32;
                }
            } else {
                v5 = 0;
            }
            int v6 = t4 + (v5 << 2);
            unsigned int i1;
            for (i1 = 0; i1 < a1 + 1 - v5; i1++) {
                *(int *)v6 = ((int *)((char *)&((xE4 *)a2)[v5]))[i1];
                v6 += 4;
            }
        }
        *(int *)((char *)t4 - 0x4) = a1;
        *(int *)((char *)a0 + 0x8) = (t4 - 4) - (int)a0;
    }
    return 1;
}
#endif
