// OS.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef double f64;
typedef signed char s8;
typedef short s16;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef struct { u8 pad[0x2c]; u32 consoleType; void *arenaLo, *arenaHi; } OSBootInfo;
#define DEVCODE (*(volatile u16 *)0x800030e6)
typedef struct { BOOL valid; u32 restartCode, bootDol; void *regionStart, *regionEnd; BOOL argsUseDefault; void *argsAddr; } OSExecParams;
typedef struct { u16 revisionLevel, deviceCode; u32 releaseDate; u8 pad[24]; } DVDDriveInfo;
typedef struct { void *next, *prev; u32 command; volatile s32 state; u8 pad[0x20]; } DVDCommandBlock;
typedef struct { u8 reserved, major, minor, micro, month, date; u16 year; } OSIOSRev;

// Functions and globals defined in other units, or later in this one
void __OSDBINTSTART(void);
void __OSDBINTEND(void);
void __OSDBJUMPSTART(void);
void __OSDBJUMPEND(void);
void __OSEVStart(void);
void __DBVECTOR(void);
void __OSEVSetNumber(void);
void __OSEVEnd(void);
u32 OSGetPhysicalMem2Size(void);
void *OSGetArenaLo(void);
void *OSGetArenaHi(void);
u32 OSGetResetCode(void);
void *OSGetMEM2ArenaLo(void);
void *OSGetMEM2ArenaHi(void);
extern void OSReport(const char *, ...);
extern void DBPrintf(const char *, ...);
u32 OSGetConsoleSimulatedMem1Size(void);
u32 OSGetConsoleSimulatedMem2Size(void);
void *OSGetMEM1ArenaLo(void);
void *OSGetMEM1ArenaHi(void);
void OSPanic(const char *, int, const char *, ...);
OSTime __OSGetSystemTime(void);
u32 SCCheckStatus(void);
u32 PPCMfhid2(void);
void EVSN(void);
void __OSUnhandledException(int, void *, int, int);
void ICFlashInvalidate(void);
void PPCMthid2(int);
u32 OSGetConsoleType(void);
void ClearArena(void);
void ClearMEM2Arena(void);
void InquiryCallback(s32 result, DVDCommandBlock *block);
void ReportOSInfo(void);
void OSExceptionInit(void);
void OSDefaultExceptionHandler(int a0, int a1);
extern f32 ZeroPS[2];
extern const f64 ZeroF;
extern OSBootInfo *BootInfo;
extern u32 *BI2DebugFlag;
static OSExecParams __OSRebootParams;
static DVDDriveInfo DriveInfo __attribute__((aligned(32)));
const char *__OSVersion = "<< RVL_SDK - OS \trelease build: Jan 30 2008 01:38:43 (0x4199_60831) >>";
extern unsigned char __ArenaLo[];
extern unsigned char _stack_addr[];
extern u32 BI2DebugFlagHolder;
static DVDCommandBlock DriveBlock;
extern BOOL AreWeInitialized;
extern OSTime __OSStartTime;
extern BOOL __DVDLongFileNameFlag;
extern u32 __PADSpec;
extern BOOL __OSInIPL;
extern BOOL __OSInNandBoot;
extern BOOL __OSInReboot;
extern BOOL __OSIsGcam;
extern u8 __ArenaHi[];
extern void **OSExceptionTable;
extern const char *AppGameNameForSysMenu;
extern char GameNameBuffer[5];

// 0x8031BD08, size 0x128
asm void __OSFPRInit(void) {
    nofralloc
    mfmsr r3
    ori r3, r3, 0x2000
    mtmsr r3
    mfspr r3, 920
    rlwinm. r3, r3, 3, 31, 31
    beq skip_ps_init
    lis r3, ZeroPS@ha
    addi r3, r3, ZeroPS@l
    psq_l f0, 0x0(r3), 0, 0
    ps_mr f1, f0
    ps_mr f2, f0
    ps_mr f3, f0
    ps_mr f4, f0
    ps_mr f5, f0
    ps_mr f6, f0
    ps_mr f7, f0
    ps_mr f8, f0
    ps_mr f9, f0
    ps_mr f10, f0
    ps_mr f11, f0
    ps_mr f12, f0
    ps_mr f13, f0
    ps_mr f14, f0
    ps_mr f15, f0
    ps_mr f16, f0
    ps_mr f17, f0
    ps_mr f18, f0
    ps_mr f19, f0
    ps_mr f20, f0
    ps_mr f21, f0
    ps_mr f22, f0
    ps_mr f23, f0
    ps_mr f24, f0
    ps_mr f25, f0
    ps_mr f26, f0
    ps_mr f27, f0
    ps_mr f28, f0
    ps_mr f29, f0
    ps_mr f30, f0
    ps_mr f31, f0
skip_ps_init:
    lfd f0, ZeroF
    fmr f1, f0
    fmr f2, f0
    fmr f3, f0
    fmr f4, f0
    fmr f5, f0
    fmr f6, f0
    fmr f7, f0
    fmr f8, f0
    fmr f9, f0
    fmr f10, f0
    fmr f11, f0
    fmr f12, f0
    fmr f13, f0
    fmr f14, f0
    fmr f15, f0
    fmr f16, f0
    fmr f17, f0
    fmr f18, f0
    fmr f19, f0
    fmr f20, f0
    fmr f21, f0
    fmr f22, f0
    fmr f23, f0
    fmr f24, f0
    fmr f25, f0
    fmr f26, f0
    fmr f27, f0
    fmr f28, f0
    fmr f29, f0
    fmr f30, f0
    fmr f31, f0
    mtfsf 0xFF, f0
    blr
}

// 0x8031BE30, size 0x6C
void __OSGetIOSRev(const void *a0) {
    int t2 = *(int *)0xc0003140;
    int t1 = *(int *)0xc0003144;
    *(unsigned char *)a0 = (unsigned int)t2 >> 24;
    *(unsigned char *)((char *)a0 + 0x1) = t2 >> 16 & 255;
    *(unsigned char *)((char *)a0 + 0x3) = t2;
    *(unsigned char *)((char *)a0 + 0x2) = t2 >> 8 & 255;
    *(unsigned char *)((char *)a0 + 0x4) = (t1 >> 16 & 15) + (t1 >> 20 & 15) * 10;
    *(unsigned char *)((char *)a0 + 0x5) = (t1 >> 8 & 15) + (t1 >> 12 & 15) * 10;
    *(unsigned short *)((char *)a0 + 0x6) = (t1 & 15) + (t1 >> 4 & 15) * 10 - -2000;
}

// 0x8031BE9C, size 0x284
u32 OSGetConsoleType(void) {
    u32 rev, mem2;
    if (BootInfo == 0 || BootInfo->consoleType == 0) return 0x10000002;
    rev = *(u32 *)0x80003138;
    if (DEVCODE & 0x8000) {
        switch (DEVCODE & ~0x8000) {
        case 2: case 3: case 0x203:
            switch (rev) {
            case 0: return 0x10;
            case 1: return 0x11;
            case 2: return 0x12;
            case 0x10: return 0x20;
            case 0x11: return 0x21;
            }
            if (rev > 0x11) return 0x21;
        case 0x201: case 0x202:
            switch (rev) {
            case 0: return 0x10000010;
            case 1: return 0x10000011;
            case 2: return 0x10000012;
            case 0x10: return 0x10000020;
            case 0x11: return 0x10000021;
            }
            if (rev > 0x11) return 0x10000021;
        case 0x300: return 0x100;
        }
    }
    mem2 = OSGetPhysicalMem2Size();
    switch (rev) {
    case 0: return (mem2 == 0x4000000) ? 0x10 : 0x10000010;
    case 1: return (mem2 == 0x4000000) ? 0x11 : 0x10000011;
    case 2: return (mem2 == 0x4000000) ? 0x12 : 0x10000012;
    case 0x10: return (mem2 == 0x4000000) ? 0x20 : 0x10000020;
    case 0x11: return (mem2 == 0x4000000) ? 0x21 : 0x10000021;
    }
    if (rev > 0x11) return (mem2 == 0x4000000) ? 0x21 : 0x10000021;
    return BootInfo->consoleType;
}

// 0x8031C120, size 0x1DC
static inline BOOL OSIsRestart(void) { return (OSGetResetCode() & 0x80000000) ? 1 : 0; }
static inline void ClearMem(void *base, u32 size) {
    u32 p;
    p = (size > 0x40000) ? (u32)base + (size - 0x40000) : (u32)base;
    DCZeroRange(base, size);
    DCFlushRange((void *)p, 0x40000);
}
void ClearArena(void) {
    if (!OSIsRestart()) {
        ClearMem(OSGetArenaLo(), (u32)OSGetArenaHi() - (u32)OSGetArenaLo());
        return;
    }
    if (__OSRebootParams.regionStart == 0 || ((u32)__OSRebootParams.regionStart & 0x30000000) != 0) {
        ClearMem(OSGetArenaLo(), (u32)OSGetArenaHi() - (u32)OSGetArenaLo());
        return;
    }
    if (OSGetArenaLo() < __OSRebootParams.regionStart) {
        if (OSGetArenaHi() <= __OSRebootParams.regionStart) {
            ClearMem(OSGetArenaLo(), (u32)OSGetArenaHi() - (u32)OSGetArenaLo());
        } else {
            void *end;
            ClearMem(OSGetArenaLo(), (u32)__OSRebootParams.regionStart - (u32)OSGetArenaLo());
            end = __OSRebootParams.regionEnd;
            if (OSGetArenaHi() > end) ClearMem(end, (u32)OSGetArenaHi() - (u32)end);
        }
    }
}

// 0x8031C2FC, size 0x1E4
void ClearMEM2Arena(void) {
    if (!OSIsRestart()) {
        ClearMem(OSGetMEM2ArenaLo(), (u32)OSGetMEM2ArenaHi() - (u32)OSGetMEM2ArenaLo());
        return;
    }
    if (__OSRebootParams.regionStart == 0 || ((u32)__OSRebootParams.regionStart & 0x30000000) != 0x10000000) {
        ClearMem(OSGetMEM2ArenaLo(), (u32)OSGetMEM2ArenaHi() - (u32)OSGetMEM2ArenaLo());
        return;
    }
    if (OSGetMEM2ArenaLo() < __OSRebootParams.regionStart) {
        if (OSGetMEM2ArenaHi() <= __OSRebootParams.regionStart) {
            ClearMem(OSGetMEM2ArenaLo(), (u32)OSGetMEM2ArenaHi() - (u32)OSGetMEM2ArenaLo());
        } else {
            void *end;
            ClearMem(OSGetMEM2ArenaLo(), (u32)__OSRebootParams.regionStart - (u32)OSGetMEM2ArenaLo());
            end = __OSRebootParams.regionEnd;
            if (OSGetMEM2ArenaHi() > end) ClearMem(end, (u32)OSGetMEM2ArenaHi() - (u32)end);
        }
    }
}

// 0x8031C4E0, size 0x3C
#undef DEVCODE
#define DEVCODE (*(u16 *)0x800030e6)
void InquiryCallback(s32 result, DVDCommandBlock *block) {
    switch (block->state) {
    case 0: DEVCODE = (u16)(0x8000 | DriveInfo.deviceCode); break;
    default: DEVCODE = 1; break;
    }
}
#undef DEVCODE
#define DEVCODE (*(volatile u16 *)0x800030e6)

// 0x8031C51C, size 0x2AC
#pragma auto_inline on
static inline void __OSGetIOSRev_2(OSIOSRev *rev) {
    u32 num = *(u32 *)0xc0003140;
    u32 date = *(u32 *)0xc0003144;
    rev->reserved = (num >> 24) & 0xff;
    rev->major = (num >> 16) & 0xff;
    rev->minor = (num >> 8) & 0xff;
    rev->micro = num & 0xff;
    rev->month = ((date >> 20) & 0xf) * 10 + ((date >> 16) & 0xf);
    rev->date = ((date >> 12) & 0xf) * 10 + ((date >> 8) & 0xf);
    rev->year = ((date >> 4) & 0xf) * 10 + (date & 0xf) + 2000;
}
#pragma auto_inline off
void ReportOSInfo(void) {
    int type;
    OSIOSRev rev;
    OSReport("\nRevolution OS\n");
    OSReport("Kernel built : %s %s\n", "Jan 30 2008", "01:38:43");
    OSReport("Console Type : ");
    type = OSGetConsoleType();
    switch (type & 0xf0000000) {
    case 0:
        switch (type) {
        case 0x11: OSReport("Pre-production board 1\n"); break;
        case 0x12: OSReport("Pre-production board 2-1\n"); break;
        case 0x20: OSReport("Pre-production board 2-2\n"); break;
        case 0x100: OSReport("RVA 1\n"); break;
        default: OSReport("Retail %d\n", type); break;
        }
        break;
    case 0x10000000:
        switch (type) {
        case 0x10000021: OSReport("NDEV 2.1\n"); break;
        case 0x10000020: OSReport("NDEV 2.0\n"); break;
        case 0x10000012: OSReport("NDEV 1.2\n"); break;
        case 0x10000011: OSReport("NDEV 1.1\n"); break;
        case 0x10000010: OSReport("NDEV 1.0\n"); break;
        case 0x10000008: OSReport("Revolution Emulator\n"); break;
        default: OSReport("Emulation platform (%08x)\n", type); break;
        }
        break;
    case 0x20000000: OSReport("TDEV-based emulation HW%d\n", (type & 0xfffffff) - 3); break;
    default: OSReport("%08x\n", type); break;
    }
    __OSGetIOSRev_2(&rev);
    OSReport("Firmware     : %d.%d.%d ", rev.major, rev.minor, rev.micro);
    OSReport("(%d/%d/%d)\n", rev.month, rev.date, rev.year);
    OSReport("Memory %d MB\n", (OSGetConsoleSimulatedMem1Size() + OSGetConsoleSimulatedMem2Size()) / 0x100000);
    OSReport("MEM1 Arena : 0x%x - 0x%x\n", OSGetMEM1ArenaLo(), OSGetMEM1ArenaHi());
    OSReport("MEM2 Arena : 0x%x - 0x%x\n", OSGetMEM2ArenaLo(), OSGetMEM2ArenaHi());
}

// 0x8031C7C8, size 0x478. The bytes are the same; objdiff shows a difference because dtk takes two addresses for plain numbers.
#pragma auto_inline on
#pragma auto_inline off
#undef DEVCODE
#define DEVCODE (*(u16 *)0x800030e6)
static inline u8 OSGetAppType_2(void) { if (__OSInIPL) return 0x40; return *(u8 *)0x80003184; }
static inline void OSRegisterVersion_(const char *v) { OSReport("%s\n", v); }
void OSInit(void) {
    void *arena;
    u32 *bi2;
    if (AreWeInitialized == 0) {
        AreWeInitialized = 1;
        __OSStartTime = __OSGetSystemTime();
        OSDisableInterrupts();
        __OSGetExecParams(&__OSRebootParams);
        PPCMtmmcr0(0);
        PPCMtmmcr1(0);
        PPCMtpmc1(0);
        PPCMtpmc2(0);
        PPCMtpmc3(0);
        PPCMtpmc4(0);
        PPCMthid4(0x83900000);
        PPCDisableSpeculation();
        PPCSetFpNonIEEEMode();
        BootInfo = (OSBootInfo *)0x80000000;
        BI2DebugFlag = 0;
        __DVDLongFileNameFlag = 0;
        bi2 = *(u32 **)0x800000f4;
        if (bi2) {
            BI2DebugFlag = (u32 *)((u8 *)bi2 + 0xc);
            __PADSpec = bi2[9];
            *(u8 *)0x800030e8 = (u8)*BI2DebugFlag;
            *(u8 *)0x800030e9 = (u8)__PADSpec;
        } else if (BootInfo->arenaHi) {
            BI2DebugFlagHolder = (u32)*(u8 *)0x800030e8;
            BI2DebugFlag = &BI2DebugFlagHolder;
            __PADSpec = (u32)*(u8 *)0x800030e9;
        }
        __DVDLongFileNameFlag = 1;
        arena = *(void **)0x8000310c;
        if (arena == 0) {
            arena = __ArenaLo;
            if (((u32)arena & 0x30000000) == 0) {
                arena = (BootInfo->arenaLo == 0) ? __ArenaLo : BootInfo->arenaLo;
                if (BootInfo->arenaLo == 0 && BI2DebugFlag && *BI2DebugFlag < 2) arena = (void *)(((u32)_stack_addr + 0x1f) & ~0x1f);
            } else {
                arena = (void *)0x80004000;
            }
        }
        OSSetMEM1ArenaLo(arena);
        arena = *(void **)0x80003110;
        if (arena == 0) arena = (BootInfo->arenaHi == 0) ? __ArenaHi : BootInfo->arenaHi;
        OSSetMEM1ArenaHi(arena);
        arena = *(void **)0x80003124;
        if (arena) {
            if (((u32)__ArenaLo & 0x30000000) == 0x10000000) {
                arena = __ArenaLo;
                if (BI2DebugFlag && *BI2DebugFlag < 2) arena = (void *)(((u32)_stack_addr + 0x1f) & ~0x1f);
            } else if ((u32)arena >= 0x90000000 && (u32)arena < 0x90000800) {
                arena = (void *)0x90000800;
            }
            OSSetMEM2ArenaLo(arena);
        }
        arena = *(void **)0x80003128;
        if (arena) OSSetMEM2ArenaHi(arena);
        __OSInitIPCBuffer();
        OSExceptionInit();
        __OSInitSystemCall();
        __OSInitAlarm();
        __OSModuleInit();
        __OSInterruptInit();
        __OSContextInit();
        __OSCacheInit();
        EXIInit();
        SIInit();
        __OSInitSram();
        __OSThreadInit();
        __OSInitAudioSystem();
        PPCMthid2(PPCMfhid2() & 0xbfffffff);
        if (!__OSInIPL) __OSInitMemoryProtection();
        ReportOSInfo();
        OSRegisterVersion_(__OSVersion);
        if (BI2DebugFlag && *BI2DebugFlag >= 2) EnableMetroTRKInterrupts();
        if (!__OSInNandBoot && !__OSInReboot) {
            ClearArena();
            ClearMEM2Arena();
        }
        OSEnableInterrupts();
        IPCCltInit();
        if (!__OSInNandBoot && !__OSInReboot) {
            __OSInitSTM();
            SCInit();
            while (SCCheckStatus() == 1) ;
            __OSInitNet();
        }
        if (!__OSInIPL) {
            switch (*(u8 *)0x8000315c) {
            case 0x80: break;
            case 0x81:
                OSReport("OS ERROR: boot program is not for RVL target. Please use correct boot program.\n");
                OSPanic("OS.c", 0x47e, "Failed to run app");
                break;
            default: break;
            }
            switch (*(u8 *)0x8000315d) {
            case 0x80: break;
            case 0x81:
                OSReport("OS ERROR: apploader[D].img is not for RVL target. Please use correct apploader[D].img.\n");
                OSPanic("OS.c", 0x490, "Failed to run app");
                break;
            default: break;
            }
            DVDInit();
            if (__OSIsGcam) {
                DEVCODE = 0x9000;
            } else if (DEVCODE == 0) {
                DCInvalidateRange(&DriveInfo, sizeof(DriveInfo));
                DVDInquiryAsync(&DriveBlock, &DriveInfo, InquiryCallback);
            }
            if (OSGetAppType_2() == 0x80 && !__OSInReboot && !__DVDCheckDevice()) OSReturnToMenu();
        }
        if (!__OSInIPL && !__OSInNandBoot) __OSInitPlayTime();
        if (!__OSInIPL && !__OSInNandBoot && !__OSInReboot) __OSStartPlayRecord();
    }
}
#undef DEVCODE
#define DEVCODE (*(volatile u16 *)0x800030e6)

// 0x8031CC40, size 0x280
static u32 __OSExceptionLocations[15] = { 0x100, 0x200, 0x300, 0x400, 0x500, 0x600, 0x700, 0x800, 0x900, 0xc00, 0xd00, 0xf00, 0x1300, 0x1400, 0x1700 };
#define __OSEVSetNumber (*(u32 (*)[])&__OSEVSetNumber)
#define __OSEVStart (*(u8 (*)[])&__OSEVStart)
#define __OSEVEnd (*(u8 (*)[])&__OSEVEnd)
#define __OSDBINTSTART (*(u8 (*)[])&__OSDBINTSTART)
#define __OSDBJUMPSTART (*(u8 (*)[])&__OSDBJUMPSTART)
#define __OSDBJUMPEND (*(u8 (*)[])&__OSDBJUMPEND)
#define __DBVECTOR (*(u8 (*)[])&__DBVECTOR)
#define OSDefaultExceptionHandler ((void (*)())OSDefaultExceptionHandler)
#pragma auto_inline on
#pragma auto_inline off
#undef DEVCODE
#define DEVCODE (*(u16 *)0x800030e6)
static inline void SetHandler(u8 e, void *h) { OSExceptionTable[e] = h; }
void OSExceptionInit(void) {
    u8 exception;
    void *dst;
    u32 *op;
    u32 old;
    u8 *start;
    u32 size;
    op = (u32 *)__OSEVSetNumber;
    old = *op;
    start = __OSEVStart;
    size = (u32)(__OSEVEnd - __OSEVStart);
    if (*(u32 *)0x80000060 == 0) {
        DBPrintf("Installing OSDBIntegrator\n");
        memcpy((void *)0x80000060, __OSDBINTSTART, (u32)__OSDBJUMPSTART - (u32)__OSDBINTSTART);
        DCFlushRangeNoSync((void *)0x80000060, (u32)__OSDBJUMPSTART - (u32)__OSDBINTSTART);
        __sync();
        ICInvalidateRange((void *)0x80000060, (u32)__OSDBJUMPSTART - (u32)__OSDBINTSTART);
    }
    for (exception = 0; exception < 15; exception++) {
        if (BI2DebugFlag && *BI2DebugFlag >= 2 && __DBIsExceptionMarked(exception)) {
            DBPrintf(">>> OSINIT: exception %d commandeered by TRK\n", exception);
            continue;
        }
        *op = old | exception;
        if (__DBIsExceptionMarked(exception)) {
            DBPrintf(">>> OSINIT: exception %d vectored to debugger\n", exception);
            memcpy(__DBVECTOR, __OSDBJUMPSTART, (u32)__OSDBJUMPEND - (u32)__OSDBJUMPSTART);
        } else {
            u32 *ops = (u32 *)__DBVECTOR;
            int cb;
            for (cb = 0; cb < (u32)__OSDBJUMPEND - (u32)__OSDBJUMPSTART; cb += sizeof(u32)) *ops++ = 0x60000000;
        }
        dst = (void *)(__OSExceptionLocations[(u32)exception] + 0x80000000);
        memcpy(dst, start, size);
        DCFlushRangeNoSync(dst, size);
        __sync();
        ICInvalidateRange(dst, size);
    }
    OSExceptionTable = (void **)0x80003000;
    for (exception = 0; exception < 15; exception++) SetHandler(exception, OSDefaultExceptionHandler);
    *op = old;
    DBPrintf("Exceptions initialized...\n");
}
#undef __OSEVSetNumber
#undef __OSEVStart
#undef __OSEVEnd
#undef __OSDBINTSTART
#undef __OSDBJUMPSTART
#undef __OSDBJUMPEND
#undef __DBVECTOR
#undef OSDefaultExceptionHandler
#undef DEVCODE
#define DEVCODE (*(volatile u16 *)0x800030e6)

// 0x8031CEC0, size 0x24
static asm void __OSDBIntegrator(void) {
    nofralloc
    entry __OSDBINTSTART
    li r5, 0x40
    mflr r3
    stw r3, 0xc(r5)
    lwz r3, 0x8(r5)
    oris r3, r3, 0x8000
    mtlr r3
    li r3, 0x30
    mtmsr r3
    blr
    entry __OSDBINTEND
}

// 0x8031CEE4, size 0x4. The bytes are the same; objdiff shows a difference because dtk makes a label of the branch target.
static asm void __OSDBJump(void) {
    nofralloc
    entry __OSDBJUMPSTART
    bl *+0x60
    entry __OSDBJUMPEND
}

// 0x8031CEE8, size 0x14
#define OSExceptionTable (*(int (*))&OSExceptionTable)
int __OSSetExceptionHandler(int a0, int a1) {
    int t1 = *(int *)((char *)OSExceptionTable + (a0 & 255) * 4);
    *(int *)((char *)OSExceptionTable + (a0 & 255) * 4) = a1;
    return t1;
}
#undef OSExceptionTable

// 0x8031CEFC, size 0x10
#define OSExceptionTable (*(int (*))&OSExceptionTable)
int __OSGetExceptionHandler(int a0) {
    return *(int *)((char *)OSExceptionTable + (a0 & 255) * 4);
}
#undef OSExceptionTable

// 0x8031CF0C, size 0x9C
static asm void OSExceptionVector(void) {
    nofralloc
    entry __OSEVStart
    mtsprg 0, r4
    lwz r4, 0xc0(r0)
    stw r3, 0xc(r4)
    mfsprg r3, 0
    stw r3, 0x10(r4)
    stw r5, 0x14(r4)
    lhz r3, 0x1a2(r4)
    ori r3, r3, 0x2
    sth r3, 0x1a2(r4)
    mfcr r3
    stw r3, 0x80(r4)
    mflr r3
    stw r3, 0x84(r4)
    mfctr r3
    stw r3, 0x88(r4)
    mfxer r3
    stw r3, 0x8c(r4)
    mfsrr0 r3
    stw r3, 0x198(r4)
    mfsrr1 r3
    stw r3, 0x19c(r4)
    mr r5, r3
    entry __DBVECTOR
    nop
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    entry __OSEVSetNumber
    li r3, 0x0
    lwz r4, 0xd4(r0)
    rlwinm. r5, r5, 0, 30, 30
    bne recoverable
    lis r5, OSDefaultExceptionHandler@ha
    addi r5, r5, OSDefaultExceptionHandler@l
    mtsrr0 r5
    rfi
recoverable:
    rlwinm r5, r3, 2, 22, 29
    lwz r5, 0x3000(r5)
    mtsrr0 r5
    rfi
    entry __OSEVEnd
    nop
}

// 0x8031CFA8, size 0x58
asm void OSDefaultExceptionHandler(int a0, int a1) {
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
    mfdsisr r5
    mfdar r6
    stwu r1, -0x8(r1)
    b __OSUnhandledException
}

// 0x8031D000, size 0x54
asm void __OSPSInit(void) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl PPCMfhid2
    oris r3, r3, 0xa000
    bl PPCMthid2
    bl ICFlashInvalidate
    sync
    li r3, 0x0
    mtspr 912, r3
    mtspr 913, r3
    mtspr 914, r3
    mtspr 915, r3
    mtspr 916, r3
    mtspr 917, r3
    mtspr 918, r3
    mtspr 919, r3
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

// 0x8031D054, size 0x10
int __OSGetDIConfig(void) {
    return (unsigned char)*(int *)((char *)0xcd000000 + 0x6024);
}

// 0x8031D064, size 0x10
void OSRegisterVersion(int a0) {
    OSReport("%s\n", a0);
}

// 0x8031D074, size 0x84
const char *OSGetAppGamename(void) {
    const char *name = (const char *)0x80003194;
    int i;
    if (__OSInIPL) {
        name = AppGameNameForSysMenu;
    } else {
        char c = *(char *)0x80003194;
        if (!(c >= '0' && (c <= '9' || c >= 'A') && c <= 'Z')) name = (const char *)0x80003180;
    }
    for (i = 0; i < 4; i++) GameNameBuffer[i] = name[i];
    GameNameBuffer[4] = 0;
    return GameNameBuffer;
}

// 0x8031D0F8, size 0x20
int OSGetAppType(void) {
    if (__OSInIPL) {
        return 64;
    } else {
        return *(unsigned char *)((char *)0x80000000 + 0x3184);
    }
}
