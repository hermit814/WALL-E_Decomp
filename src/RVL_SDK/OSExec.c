// OSExec.c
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
typedef struct { u32 code, limit; } ESPLimit;
#pragma pack(4)
typedef struct { u32 version; u64 ticketId; u32 deviceId; u64 titleId; u8 cidx[2]; u8 pad[0x7e]; ESPLimit limits[8]; } ESPTicketView;
#pragma pack()
typedef struct { u32 checkSum, argsOff; u8 f8, f9, appType, titleType; u32 launchCode, f10, f14; u64 titleId; u8 buf[0x1000]; } OSNandbootInfo;
typedef struct { u32 checkSum; u8 f4, lastShutdown, discState, returnTo; u32 pad[6]; } OSStateFlags;
#define ROUND32(x) (((x) + 31) & ~31)
typedef struct { u32 offset, type; } PartInfo;
typedef struct { u32 num, offset, num2; u32 pad[5]; } TOC;
#pragma pack(4)
typedef struct { u8 sig[0x184]; u64 sysVersion; } ESTmd;
#pragma pack()
typedef void (*LowCB)(u32);
#define WAIT(line) while (DVDLowIntType == 0) ; \
    if (DVDLowIntType != 1) { \
        OSReport("\nOSExec(): Failed to exec %d in %d\n", DVDLowIntType, line); \
        __OSReturnToMenuForError(); \
    }
#define CHK(cond, line) Chk(cond, rv, line);
typedef struct { u32 valid, restartCode, bootDol; void *regionStart, *regionEnd; BOOL argsUseDefault; void *argsAddr; } OSExecParams;
typedef struct { u8 b[0x30]; } DVDCommandBlock;
typedef struct { u8 r, g, b, a; } GXColor;
typedef void (*AppInit)(void (*)(const char *, ...));
typedef BOOL (*AppMain)(void **, u32 *, u32 *);
typedef void *(*AppClose)(void);
typedef struct { char date[16]; void (*entry)(AppInit *, AppMain *, AppClose *); u32 size, rebootSize, reserved; } AppHdr;

// Functions and globals defined in other units, or later in this one
u32 strlen(const char *);
char *strcpy(char *, const char *);
u32 wcslen(const u16 *);
s32 ESP_InitLib(void);
s32 ESP_CloseLib(void);
s32 ESP_GetTicketViews(u64, ESPTicketView *, u32 *);
s32 ESP_LaunchTitle(u64, ESPTicketView *);
s32 ESP_GetTitleId(u64 *);
s32 ESP_DiGetTicketView(const void *, ESPTicketView *);
s32 __OSGetPlayTime(ESPTicketView *, u32 *, u32 *);
void *OSAllocFromMEM1ArenaLo(u32, u32);
void OSReport(const char *, ...);
int sprintf(char *, const char *, ...);
u8 OSGetAppType(void);
BOOL DVDLowClosePartition(LowCB);
BOOL DVDLowUnencryptedRead(void *, u32, u32, LowCB);
BOOL DVDLowOpenPartition(u32, const void *, u32, const void *, ESTmd *, LowCB);
BOOL DVDLowOpenPartitionWithTmdAndTicketView(u32, const ESPTicketView *, u32, const ESTmd *, u32, const void *, LowCB);
s32 ESP_DiGetTmd(ESTmd *, u32 *);
BOOL OSPlayTimeIsLimited(void);
int snprintf(char *, u32, const char *, ...);
s32 DVDGetCommandBlockStatus(const DVDCommandBlock *);
BOOL DVDReadAbsAsyncPrio(DVDCommandBlock *, void *, s32, s32, void *, s32);
int strncmp(const char *, const char *, u32);
void OSGetSaveRegion(void **, void **);
void ICFlashInvalidate(void);
void *memcpy(void *, const void *, unsigned long);
int PackArgs(void *addr, s32 argc, char **argv);
BOOL Utf16ToArg(char *dst, const char *src);
int PackInstallerArgs(void *addr, s32 argc, char **argv);
void Run(int a0);
void Callback(void);
void callback(int a0);
void __OSLaunchNextFirmware(void);
void __OSBootDolSimple(u32 doloffset, u32 restartCode, void *regionStart, void *regionEnd, BOOL argsUseDefault, s32 argc, char **argv);
extern volatile u32 DVDLowIntType;
extern u32 __OSNextPartitionType;
extern u8 id[32];
extern BOOL __OSInReboot;
extern volatile BOOL Prepared;
extern u32 __DVDLayoutFormat;

// 0x80329518, size 0x180
static inline char *CopyArg(char *p, char *a) { p -= strlen(a) + 1; strcpy(p, a); return p; }
int PackArgs(void *addr, s32 argc, char **argv) {
    s32 numArgs;
    char *bootInfo2, *arg, *ptr;
    u32 i;
    bootInfo2 = (char *)addr;
    memset(bootInfo2, 0, 0x2000);
    if (argc == 0) {
        *(u32 *)&bootInfo2[8] = 0;
    } else {
        numArgs = argc;
        ptr = bootInfo2 + 0x2000;
        while (--argc >= 0) {
            arg = argv[argc];
            ptr -= strlen(arg) + 1;
            strcpy(ptr, arg);
            argv[argc] = (char *)(ptr - bootInfo2);
        }
        ptr = bootInfo2 + ((ptr - bootInfo2) & ~3);
        ptr -= (numArgs + 1) * sizeof(char *);
        for (i = 0; i < numArgs + 1; i++) ((char **)ptr)[i] = argv[i];
        ptr -= sizeof(int);
        *(int *)ptr = numArgs;
        *(u32 *)&bootInfo2[8] = ptr - bootInfo2;
    }
    return 1;
}

// 0x8031F590, size 0x158
BOOL Utf16ToArg(char *dst, const char *src) {
    int c;
    if (src != 0) {
        char *p = dst;
        while (src[0] != 0 || src[1] != 0) {
            for (int i = 0; i < 4; i++) {
                int mask = (i & 1) ? 0x0f : 0xf0;
                u8 sh = (i & 1) ? 0 : 4;
                c = (*src & mask) >> sh;
                if (c >= 0 && c < 10) *p = c + 0x30;
                else if (c >= 10 && c < 16) *p = c + 0x57;
                else return 0;
                p++;
                if (i & 1) src++;
            }
        }
        *p = 0;
        return 1;
    }
    return 0;
}

// 0x8031F6E8, size 0x1CC
int PackInstallerArgs(void *addr, s32 argc, char **argv) {
    s32 numArgs;
    char *bootInfo2, *ptr, *arg;
    u32 i;
    bootInfo2 = (char *)addr;
    memset(bootInfo2, 0, 0x2000);
    if (argc == 0) {
        *(u32 *)&bootInfo2[8] = 0;
    } else {
        numArgs = argc;
        ptr = bootInfo2 + 0x2000;
        while (--argc >= 0) {
            if (argc < 2 || argc % 2 != 0) {
                arg = argv[argc];
                ptr -= strlen(arg) + 1;
                strcpy(ptr, arg);
                argv[argc] = (char *)(ptr - bootInfo2);
            } else {
                arg = argv[argc];
                ptr -= wcslen((u16 *)arg) * 4 + 1;
                Utf16ToArg(ptr, arg);
                argv[argc] = (char *)(ptr - bootInfo2);
            }
        }
        ptr = bootInfo2 + ((ptr - bootInfo2) & ~3);
        ptr -= (numArgs + 1) * sizeof(char *);
        for (i = 0; i < numArgs + 1; i++) ((char **)ptr)[i] = argv[i];
        ptr -= sizeof(int);
        *(int *)ptr = numArgs;
        *(u32 *)&bootInfo2[8] = ptr - bootInfo2;
    }
    return 1;
}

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
#define Prepared (*(int (*))&Prepared)
void Callback(void) {
    Prepared = 1;
}
#undef Prepared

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
#define DVDLowIntType (*(int (*))&DVDLowIntType)
void callback(int a0) {
    DVDLowIntType = a0;
}
#undef DVDLowIntType

// 0x8031F928, size 0x66C
#define callback ((void (*)(u32))callback)
static inline void Chk(BOOL c, s32 rv, int line) { if (c) { OSReport("\nOSExec(): Failed to exec %d in %d\n", rv, line); __OSHotResetForError(); } }
static inline void Open(u32 off, ESPTicketView *tv, u32 tmdSize, ESTmd *tmd) {
    if (*(u8 *)0x80003187 == 0x80) DVDLowOpenPartitionWithTmdAndTicketView(off, tv, tmdSize, tmd, 0, 0, callback);
    else DVDLowOpenPartition(off, 0, 0, 0, tmd, callback);
}
static inline void ChkN(u32 n, s32 rv, int line) { if (n != 1 || rv != 0) { OSReport("\nOSExec(): Failed to exec %d in %d\n", rv, line); __OSHotResetForError(); } }
static inline void RepH(s32 rv, int line) { OSReport("\nOSExec(): Failed to exec %d in %d\n", rv, line); __OSHotResetForError(); }
void __OSLaunchNextFirmware(void) {
    int d__ __attribute__((aligned(16))); (void)d__;
    ESPTicketView *tv;
    u32 num = 1;
    u8 i;
    u32 mem2;
    PartInfo *part;
    u32 tmdSize = 0;
    u32 mem2end;
    PartInfo *gi;
    PartInfo *boot;
    ESPTicketView *views;
    u64 titleId;
    ESTmd *tmd;
    TOC *toc;
    s32 rv = -1;
    toc = OSAllocFromMEM1ArenaLo(0x20, 32);
    part = OSAllocFromMEM1ArenaLo(0x800, 32);
    tmd = OSAllocFromMEM1ArenaLo(0x4a00, 64);
    tv = OSAllocFromMEM1ArenaLo(0xe0, 32);
    if (__OSNextPartitionType == *(u32 *)0x80003194 && *(u32 *)0x80003198 != 0) {
        rv = ESP_InitLib();
        if (rv == 0) rv = ESP_DiGetTicketView(0, tv);
        if (rv == 0) rv = ESP_DiGetTmd(0, &tmdSize);
        if (rv == 0) rv = ESP_DiGetTmd(tmd, &tmdSize);
        ESP_CloseLib();
        if (OSPlayTimeIsLimited()) {
            u32 type = 0;
            u32 time = 0xffffffff;
            __OSGetPlayTime(tv, &type, &time);
            if (time == 0) {
                __OSWriteExpiredFlag();
                __OSReturnToMenuForError();
            }
        }
    }
    if (rv == 0) {
        boot = part;
        boot->type = *(u32 *)0x80003194;
        boot->offset = *(u32 *)0x80003198;
    } else {
        DVDLowIntType = 0;
        DVDLowClosePartition(callback);
        WAIT(0x395)
        DVDLowIntType = 0;
        DVDLowUnencryptedRead(toc, 0x20, 0x10000, callback);
        WAIT(0x39f)
        DVDLowIntType = 0;
        DVDLowUnencryptedRead(part, 0x800, toc->offset, callback);
        WAIT(0x3ab)
        boot = 0;
        gi = part;
        for (i = 0; i < toc->num; i++) {
            if (gi->type == __OSNextPartitionType) boot = gi;
            gi++;
        }
        if (boot == 0) {
            gi = part + 4;
            for (i = 0; i < toc->num2; i++) {
                if (gi->type == __OSNextPartitionType) boot = gi;
                gi++;
            }
        }
        if (boot == 0) {
            OSReport("\nOSExec(): The specified game doesn't exist in the disc\n");
            __OSReturnToMenuForError();
        }
        *(u32 *)0x80003194 = boot->type;
        *(u32 *)0x80003198 = boot->offset;
        DVDLowIntType = 0;
        if (*(u8 *)0x80003187 == 0x80) DVDLowOpenPartitionWithTmdAndTicketView(boot->offset, tv, tmdSize, tmd, 0, 0, callback);
        else DVDLowOpenPartition(boot->offset, 0, 0, 0, tmd, callback);

        WAIT(0x3e8)
        DVDLowIntType = 0;
        DVDLowClosePartition(callback);
        WAIT(0x3f2)
    }
    titleId = tmd->sysVersion;
    rv = ESP_InitLib();
    CHK(rv != 0, 0x3fd)
    rv = ESP_GetTicketViews(titleId, 0, &num);
    if (num != 1 || rv != 0) {
        OSReport("\nOSExec(): Failed to exec %d in %d\n", rv, 0x406);
        __OSHotResetForError();
    }
    views = OSAllocFromMEM1ArenaLo(ROUND32(num * sizeof(ESPTicketView)), 32);
    rv = ESP_GetTicketViews(titleId, views, &num);
    CHK(rv != 0, 0x40f)
    DVDLowFinalize();
    mem2 = *(u32 *)0x8000311c;
    mem2end = *(u32 *)0x80003120;
    DCStoreRange((void *)0x80003100, 0x100);
    rv = ESP_LaunchTitle(titleId, views);
    CHK(rv != 0, 0x41f)
    ESP_CloseLib();
    DCInvalidateRange((void *)0x80003100, 0x100);
    if (mem2 < *(u32 *)0x8000311c) {
        *(u32 *)0x80003120 = mem2 - (*(u32 *)0x8000311c - *(u32 *)0x80003120);
        *(u32 *)0x80003128 = mem2 - (*(u32 *)0x8000311c - *(u32 *)0x80003128);
        *(u32 *)0x80003130 = mem2 - (*(u32 *)0x8000311c - *(u32 *)0x80003130);
        *(u32 *)0x80003134 = mem2 - (*(u32 *)0x8000311c - *(u32 *)0x80003134);
        *(u32 *)0x8000311c = mem2;
    }
    if (mem2end < *(u32 *)0x80003120) __OSInitMemoryProtection();
    __OSInitIPCBuffer();
    IPCReInit();
    IPCCltReInit();
    DVDLowInit();
    DVDLowIntType = 0;
    DVDLowReadDiskID(id, callback);
    WAIT(0x44b)
    DVDLowIntType = 0;
    if (*(u8 *)0x80003187 == 0x80) DVDLowOpenPartitionWithTmdAndTicketView(boot->offset, tv, tmdSize, tmd, 0, 0, callback);
    else DVDLowOpenPartition(boot->offset, 0, 0, 0, tmd, callback);

    WAIT(0x462)
}
#undef callback

// 0x8031FF94, size 0xC4
void __OSLaunchMenu(void) {
    u32 num = 1;
    ESPTicketView *views;
    s32 rv;
    OSSetArenaLo((void *)0x81280000);
    OSSetArenaHi((void *)0x812f0000);
    if (ESP_InitLib() != 0) return;
    rv = ESP_GetTicketViews(0x100000002ull, 0, &num);
    if (num != 1 || rv != 0) return;
    views = OSAllocFromMEM1ArenaLo(ROUND32(num * sizeof(ESPTicketView)), 32);
    if (ESP_GetTicketViews(0x100000002ull, views, &num) != 0) return;
    if (ESP_LaunchTitle(0x100000002ull, views) != 0) return;
    while (1) ;
}

// 0x80320058, size 0x848
#define Run ((void (*)(void *))Run)
static inline void ReadDisc(void *addr, s32 length, s32 offset) {
    DVDCommandBlock block;
    GXColor c = { 0xff, 0xff, 0xff, 0 };
    DVDReadAbsAsyncPrio(&block, addr, length, offset, 0, 0);
    while (DVDGetCommandBlockStatus(&block) != 0) {
        if (DVDGetCommandBlockStatus(&block) > 2 || DVDGetCommandBlockStatus(&block) < 0) __OSReturnToMenuForError();
    }
}
static inline s32 AppPos(void) {
    static s32 apploaderPosition = 0;
    u32 *hdr;
    s32 off;
    if (apploaderPosition != 0) return apploaderPosition;
    if (*(s32 *)0x800030f4 != 0) {
        hdr = OSAllocFromMEM1ArenaLo(0x40, 32);
        ReadDisc(hdr, 0x40, *(s32 *)0x800030f4 >> 2);
        off = hdr[14];
        apploaderPosition = (*(s32 *)0x800030f4 + off) >> 2;
    } else {
        apploaderPosition = 0x910;
    }
    return apploaderPosition;
}
static inline AppHdr *LoadHdr(void) {
    AppHdr *h = OSAllocFromMEM1ArenaLo(sizeof(AppHdr), 32);
    ReadDisc(h, sizeof(AppHdr), AppPos());
    ReadDisc((void *)0x81200000, ROUND32(h->size), AppPos() + 8);
    ICInvalidateRange((void *)0x81200000, ROUND32(h->size));
    return h;
}
static inline BOOL IsNew(AppHdr *h) { return strncmp(h->date, "2004/02/01", 10) > 0 ? 1 : 0; }
static inline void *LoadDol(OSExecParams *params, void (*entry)(AppInit *, AppMain *, AppClose *)) {
    AppInit appInit;
    AppMain appMain;
    AppClose appClose;
    OSExecParams *p2;
    void *addr;
    u32 length, offset;
    entry(&appInit, &appMain, &appClose);
    p2 = OSAllocFromMEM1ArenaLo(sizeof(OSExecParams), 1);
    memcpy(p2, params, sizeof(OSExecParams));
    *(OSExecParams **)0x800030f0 = p2;
    appInit(OSReport);
    OSSetArenaLo(p2);
    while (appMain(&addr, &length, &offset)) ReadDisc(addr, length, offset >> __DVDLayoutFormat);
    return appClose();
}
static inline void SetParams(OSExecParams *params) {
    OSExecParams *p2 = OSAllocFromMEM1ArenaLo(sizeof(OSExecParams), 1);
    memcpy(p2, params, sizeof(OSExecParams));
    *(OSExecParams **)0x800030f0 = p2;
}
static inline void SetId(void) { *(u32 *)0x80003180 = *(u32 *)0x80000000; *(u8 *)0x80003184 = 0x80; }
void __OSBootDolSimple(u32 doloffset, u32 restartCode, void *regionStart, void *regionEnd, BOOL argsUseDefault, s32 argc, char **argv) {
    AppHdr *h;
    OSExecParams *params, *p2;
    u64 titleId __attribute__((aligned(32)));
    void *entry;
    OSDisableInterrupts();
    if (__OSInReboot) __OSNextPartitionType = *(u32 *)0x80003194;
    params = OSAllocFromMEM1ArenaLo(sizeof(OSExecParams), 1);
    params->valid = 1;
    params->restartCode = restartCode;
    params->regionStart = regionStart;
    params->regionEnd = regionEnd;
    params->argsUseDefault = argsUseDefault;
    if (!argsUseDefault) {
        params->argsAddr = OSAllocFromMEM1ArenaLo(0x2000, 1);
        if (__OSNextPartitionType == 2 && !__OSInReboot) PackInstallerArgs(params->argsAddr, argc, argv);
        else PackArgs(params->argsAddr, argc, argv);
    }
    DVDInit();
    DVDSetAutoInvalidation(1);
    DVDResume();
    Prepared = 0;
    __DVDPrepareResetAsync(Callback);
    __OSMaskInterrupts(-0x10);
    __OSUnmaskInterrupts(0x10);
    OSEnableInterrupts();
    while (Prepared != 1) ;
    __OSLaunchNextFirmware();
    if (restartCode == 0xa0000000 && !__OSInReboot) {
        if (ESP_InitLib() != 0) return;
        if (ESP_GetTitleId(&titleId) != 0) return;
        if (ESP_CloseLib() != 0) return;
        snprintf((char *)params->argsAddr + (u32)argv[1], 17, "%016llx", titleId);
    }
    h = LoadHdr();
    if (IsNew(h)) {
        if (doloffset == 0xffffffff) doloffset = AppPos() + ((h->size + 0x20) >> 2);
        params->bootDol = doloffset;
        entry = LoadDol(params, h->entry);
        { u8 *lm = (u8 *)0x80000000; *(u32 *)(lm + 0x3180) = *(u32 *)lm;
        *(lm + 0x3184) = 0x80; }
        SetParams(params);
        *(volatile u32 *)0xcc003024 = 7;
        OSDisableInterrupts();
        Run(entry);
    } else {
        *(void **)0x812fdff0 = regionStart;
        *(void **)0x812fdfec = regionEnd;
        *(u8 *)0x800030e2 = 1;
        ReadDisc((void *)0x81330000, ROUND32(h->rebootSize), AppPos() + ((h->size + 0x20) >> 2));
        ICInvalidateRange((void *)0x81330000, ROUND32(h->rebootSize));
        OSDisableInterrupts();
        ICFlashInvalidate();
        Run((void *)0x81330000);
    }
}
#undef Run

// 0x803208A0, size 0x1E0
void __OSBootDol(u32 dolOffset, u32 restartCode, const char **argv) {
    char str[20];
    s32 i, len;
    char **pass;
    void *start, *end;
    OSGetSaveRegion(&start, &end);
    sprintf(str, "%d", dolOffset);
    len = 0;
    if (argv != 0) {
        while (argv[len] != 0) len++;
    }
    pass = OSAllocFromMEM1ArenaLo((len + 2) * sizeof(char *), 1);
    *pass = str;
    for (i = 1; i < len + 1; i++) pass[i] = (char *)argv[i - 1];
    __OSBootDolSimple(-1, restartCode, start, end, 0, len + 1, pass);
}
