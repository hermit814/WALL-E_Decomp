// OSLaunch.c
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
typedef struct { u32 owner; u16 group; u8 attr, perm; } NANDStatus;
typedef struct { char game[4]; u16 company; } DVDDiskID;
typedef struct { u32 hi, lo; } T2;
#pragma pack(2)
typedef struct { u8 version, ca, signer, pad; u64 sysVersion, titleId; u32 titleType; u16 groupId; u16 x; u32 region; u8 r2[16]; u32 f2e; u8 access[4]; } ESPTmdView;
#pragma pack()
#define CHK(cond, line) if (cond) { \
        OSReport("\nOSExec(): Failed to exec %d in %d\n", rv, line); \
        __OSHotResetForError(); \
    }
typedef struct { char gpr, fpr, reserved[2]; char *input_arg_area, *reg_save_area; } va_list[1];
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
#define va_arg(ap, t) (*(t *)__va_arg(ap, 1))

// Functions and globals defined in other units, or later in this one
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
s32 NANDGetHomeDir(char *);
s32 NANDGetStatus(const char *, NANDStatus *);
u32 OSGetConsoleType(void);
DVDDiskID *DVDGetCurrentDiskID(void);
s32 ESP_GetTmdView(u64, ESPTmdView *, u32 *);
s8 SCGetProductGameRegion(void);
u32 __DVDGetCoverStatus(void);
u8 __OSGetDiscState(u8);
void *__va_arg(va_list, int);
BOOL __OSCheckCompanyCode(u64 titleId, BOOL disc);
BOOL __OSCheckTmdSysVersion(u32 *tmd);
s32 __OSGetValidTicketIndex(ESPTicketView *views, u32 num);
void __OSLaunchTitle(u64 titleId);
void LaunchCommon(u64 titleId, u32 code, const char **argv, BOOL check);
extern BOOL __OSInIPL;
extern BOOL OSLaunchNoReturnFlag;

// 0x80329518, size 0x180, TODO: PackArgs

// 0x80329698, size 0x114
BOOL __OSCheckCompanyCode(u64 titleId, BOOL disc) {
    char home[65];
    char path[65];
    NANDStatus status;
    u16 company, other;
    if (NANDGetHomeDir(home) != 0) return 0;
    if (NANDGetStatus(home, &status) != 0) return 0;
    company = status.group;
    if (company == 2 && OSGetAppType() == 0x80 && (OSGetConsoleType() & 0xf0000000) == 0x10000000) company = DVDGetCurrentDiskID()->company;
    if (disc) {
        other = DVDGetCurrentDiskID()->company;
    } else {
        sprintf(path, "/title/%08x/%08x/data", (u32)((titleId >> 32) & 0xffffffff), (u32)(titleId & 0xffffffff));
        if (NANDGetStatus(path, &status) != 0) return 0;
        other = status.group;
    }
    return company == other;
}

// 0x803297AC, size 0xD4
BOOL __OSCheckTmdSysVersion(u32 *tmd) {
    char path[96] __attribute__((aligned(32)));
    u32 num = 0, a = 0, b = 0;
    u64 id = *(u64 *)(tmd + 1);
    s32 rv;
    rv = ESP_GetTicketViews(id, 0, &num);
    if (rv != 0 || num != 1) return 0;
    sprintf(path, "/title/%08x/%08x/content", (u32)((id >> 32) & 0xffffffff), (u32)(id & 0xffffffff));
    rv = NANDSecretGetUsage(path, &a, &b);
    if (rv != 0 || b <= 2) return 0;
    return 1;
}

// 0x80329880, size 0x1F0
s32 __OSGetValidTicketIndex(ESPTicketView *views, u32 num) {
    u32 i, j, bits;
    s32 rv;
    u32 time, type;
    u32 idx = 0;
    BOOL found = 0;
    u32 maxBits = 0;
    u32 maxTime = 0;
    u16 mask;
    if (views == 0) {
        OSReport("NULL pointer detected: line %d in %s\n", 0x183, "OSLaunch.c");
        return -1017;
    }
    for (i = 0; i < num; i++) {
        rv = __OSGetPlayTime(&views[i], &type, &time);
        if (rv > 0) continue;
        if (rv != 0) return rv;
        switch (type) {
        case 0:
            bits = 0;
            if (!found) {
                idx = i;
                found = 1;
            }
            mask = (u16)(views[i].cidx[1] << 8 | views[i].cidx[0]);
            for (j = 0; j < 16; j++) {
                if (mask & (1 << j)) bits++;
            }
            if (bits > maxBits) {
                idx = i;
                maxBits = bits;
            }
            break;
        case 1:
            if (!found && time > maxTime) {
                idx = i;
                maxTime = time;
            }
            break;
        case 9: break;
        default: break;
        }
    }
    if (!found && maxTime == 0) return -1;
    return idx;
}

// 0x80329A70, size 0x200
void __OSRelaunchTitle(u32 code) {
    OSStateFlags flags __attribute__((aligned(32)));
    u64 titleId __attribute__((aligned(32)));
    u32 num = 1;
    u32 type, time;
    ESPTicketView *tv, *views;
    OSNandbootInfo *info;
    s32 rv;
    u8 *p;
    OSSetArenaLo((void *)0x81280000);
    OSSetArenaHi((void *)0x812f0000);
    if (ESP_InitLib() != 0) __OSReturnToMenuForError();
    if (ESP_GetTitleId(&titleId) != 0) __OSReturnToMenuForError();
    tv = OSAllocFromMEM1ArenaLo(0xe0, 32);
    if (tv == (ESPTicketView *)0) __OSReturnToMenuForError();
    memset(tv, 0, 0xe0);
    rv = ESP_DiGetTicketView(0, tv);
    if (rv == -1017) {
        if (ESP_GetTicketViews(titleId, 0, &num) != 0) __OSReturnToMenuForError();
        views = OSAllocFromMEM1ArenaLo(ROUND32(num * sizeof(ESPTicketView)), 32);
        if (views == (ESPTicketView *)0) __OSReturnToMenuForError();
        if (ESP_GetTicketViews(titleId, views, &num) != 0) __OSReturnToMenuForError();
        memcpy(tv, views, sizeof(ESPTicketView));
    } else if (rv != 0) {
        __OSReturnToMenuForError();
    } else if (OSPlayTimeIsLimited()) {
        type = 0;
        time = 0xffffffff;
        __OSGetPlayTime(tv, &type, &time);
        if (time == 0) {
            __OSWriteExpiredFlag();
            __OSReturnToMenuForError();
        }
    }
    p = OSAllocFromMEM1ArenaLo(0x2000, 0x40);
    info = (OSNandbootInfo *)(p + 0xfe0);
    memset(p, 0, 0x2000);
    info->titleId = titleId;
    info->appType = OSGetAppType();
    info->titleType = 1;
    info->launchCode = code | 0x80000000;
    __OSCreateNandbootInfo();
    __OSWriteNandbootInfo(info);
    __OSReadStateFlags(&flags);
    flags.lastShutdown = 3;
    __OSWriteStateFlags(&flags);
    if (ESP_LaunchTitle(titleId, tv) != 0) __OSReturnToMenuForError();
    while (1) ;
}

// 0x80329C70, size 0x11C
void __OSLaunchTitle(u64 titleId) {
    u32 num = 1;
    ESPTicketView *tv, *views;
    s32 idx;
    if (ESP_InitLib() != 0) return;
    tv = OSAllocFromMEM1ArenaLo(0xe0, 32);
    if (!tv) return;
    memset(tv, 0, 0xe0);
    if (ESP_GetTicketViews(titleId, 0, &num) != 0) return;
    views = OSAllocFromMEM1ArenaLo(ROUND32(num * sizeof(ESPTicketView)), 32);
    if (!views) return;
    if (ESP_GetTicketViews(titleId, views, &num) != 0) return;
    idx = __OSGetValidTicketIndex(views, num);
    if (idx < 0) return;
    memcpy(tv, &views[idx], sizeof(ESPTicketView));
    if (ESP_LaunchTitle(titleId, tv) == 0) while (1) ;
}

// 0x80329D8C, size 0x444
#define __OSCheckTmdSysVersion ((BOOL (*)(ESPTmdView *))__OSCheckTmdSysVersion)
static inline BOOL CheckCountry(ESPTmdView *tmd) {
    u32 region = *(u32 *)((u8 *)tmd + 0x1a);
    if (region == 3) return 1;
    if (region == SCGetProductGameRegion()) return 1;
    return 0;
}
static inline BOOL HasAccess(ESPTmdView *tmd) { return (*((u8 *)tmd + 0x32) & 1) ? 1 : 0; }
void order__(void) { OSReport("/title/%08x/%08x/data"); OSReport("/title/%08x/%08x/content"); OSReport("NULL pointer detected: line %d in %s\n"); OSReport("OSLaunch.c"); }
void LaunchCommon(u64 titleId, u32 code, const char **argv, BOOL check) {
    OSStateFlags flags;
    char str[24];
    u64 self __attribute__((aligned(32)));
    ESPTmdView *tmd = 0;
    u32 size __attribute__((aligned(32))) = 0;
    OSNandbootInfo *info;
    u8 *p;
    s32 argc, i, rv;
    char **pass;
    if (ESP_InitLib() != 0) __OSReturnToMenuForError();
    if (ESP_GetTmdView(titleId, 0, &size) != 0) __OSReturnToMenuForError();
    tmd = OSAllocFromMEM1ArenaLo(ROUND32(size), 64);
    if (tmd == (ESPTmdView *)0) __OSReturnToMenuForError();
    if (ESP_GetTmdView(titleId, tmd, &size) != 0) __OSReturnToMenuForError();
    if (!__OSCheckTmdSysVersion(tmd)) {
        OSReport("OSLaunchTitle(): Firmware is not installed\n");
        __OSReturnToMenuForError();
    }
    if (check) {
        if (!__OSCheckCompanyCode(titleId, 0)) {
            OSReport("OSLaunchTitle(): Company code is not correct\n");
            __OSReturnToMenuForError();
        }
        if (!CheckCountry(tmd)) {
            OSReport("OSLaunchTitle(): Country code is not correct\n");
            __OSReturnToMenuForError();
        }
    }
    if (!HasAccess(tmd) && __DVDGetCoverStatus() == 2) __DVDResetWithNoSpinup();
    if (argv != 0 || code != 0) {
        p = OSAllocFromMEM1ArenaLo(0x2000, 64);
        info = (OSNandbootInfo *)(p + 0xfe0);
        sprintf(str, "%016llx", titleId);
        argc = 0;
        if (argv != 0) {
            while (argv[argc] != 0) argc++;
        }
        argc++;
        pass = OSAllocFromMEM1ArenaLo((argc + 1) * sizeof(char *), 1);
        pass[0] = str;
        for (i = 1; i < argc; i++) pass[i] = (char *)argv[i - 1];
        PackArgs(p, argc, pass);
        if (__OSInIPL || OSLaunchNoReturnFlag) {
            self = 0x100000002ull;
        } else {
            rv = ESP_InitLib();
            CHK(rv != 0, 0x30f)
            rv = ESP_GetTitleId(&self);
            CHK(rv != 0, 0x317)
        }
        info->titleId = self;
        info->argsOff = *(u32 *)(p + 8);
        info->appType = OSGetAppType();
        if (titleId == 0x100000002ull) info->titleType = 4;
        else info->titleType = 2;
        info->launchCode = code;
        __OSCreateNandbootInfo();
        __OSWriteNandbootInfo(info);
        __OSReadStateFlags(&flags);
        flags.lastShutdown = 3;
        if (titleId == 0x100000002ull) {
            flags.discState = __OSGetDiscState(flags.discState);
            flags.returnTo = 2;
        }
        __OSWriteStateFlags(&flags);
    }
    OSDisableScheduler();
    __OSShutdownDevices(6);
    OSEnableScheduler();
    __OSLaunchTitle(titleId);
    __OSLaunchMenu();
}
#undef __OSCheckTmdSysVersion

// 0x8032A1D0, size 0x108
void __OSReturnToMenul(u32 returnTo, const char *arg, ...) {
    va_list ap;
    const char **argv;
    int i;
    __OSUnRegisterStateEvent();
    OSSetArenaLo((void *)0x81280000);
    OSSetArenaHi((void *)0x812f0000);
    argv = OSAllocFromMEM1ArenaLo(4, 0x1000);
    va_start(ap, arg);
    i = 0;
    while ((argv[i++] = arg) != 0) arg = va_arg(ap, const char *);
    LaunchCommon(0x100000002ull, returnTo, argv, 0);
    __OSReturnToMenuForError();
}
