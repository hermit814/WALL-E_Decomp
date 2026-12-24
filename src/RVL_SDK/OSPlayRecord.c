// OSPlayRecord.c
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
typedef struct OSContext { u32 gpr[32]; u32 cr, lr, ctr, xer; double fpr[32]; u32 fpscr_pad, fpscr, srr0, srr1; u16 mode, state; u32 gqr[8]; u32 psf_pad; double psf[32]; } OSContext;
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(OSAlarm *, OSContext *);
struct OSAlarm { OSAlarmHandler handler; u32 tag; OSTime fire; OSAlarm *prev, *next; OSTime period, start; void *userData; };
typedef struct { OSAlarm *head, *tail; } OSAlarmQueue;
typedef struct { u32 b[35]; } NANDFileInfo;
typedef struct { void *u, *c, *f; u32 b[43]; } NANDCommandBlock;
typedef union { u32 w[32]; struct { u32 checkSum; u8 pad[0x5c]; OSTime closeTime; } s; } OSPlayRec;
typedef void (*NANDCallback)(s32, NANDCommandBlock *);
#define SEC(x) ((x) * (*(u32 *)0x800000f8 / 4))
typedef struct { u8 b[0x8c]; } NANDFileInfo_2;
typedef struct { u8 b[0xb8]; } NANDCommandBlock_2;
typedef void (*NANDCallback_2)(s32, NANDCommandBlock_2 *);

// Functions and globals defined in other units, or later in this one
OSTime __OSGetSystemTime(void);
OSTime __OSTimeToSystemTime(OSTime);
void PPCMtdec(u32);
s32 NANDInit(void);
s32 NANDOpenAsync(const char *, NANDFileInfo_2 *, u8, NANDCallback_2, NANDCommandBlock_2 *);
s32 NANDReadAsync(NANDFileInfo_2 *, void *, u32, NANDCallback_2, NANDCommandBlock_2 *);
s32 NANDWriteAsync(NANDFileInfo_2 *, const void *, u32, NANDCallback_2, NANDCommandBlock_2 *);
s32 NANDSeekAsync(NANDFileInfo_2 *, s32, s32, NANDCallback_2, NANDCommandBlock_2 *);
s32 NANDCloseAsync(NANDFileInfo_2 *, NANDCallback_2, NANDCommandBlock_2 *);
s32 NANDWrite(NANDFileInfo_2 *, const void *, u32);
s32 NANDClose(NANDFileInfo_2 *);
OSTime OSGetTime(void);
void OSCreateAlarm(OSAlarm *);
void OSSetAlarm(OSAlarm *, OSTime, void (*)(OSAlarm *, OSContext *));
void OSCancelAlarm(OSAlarm *);
void sink__(void *, ...);
void PlayRecordAlarmCallback(int a0, int a1, int a2, int a3);
void PlayRecordCallback(s32 result, NANDCommandBlock *block);
extern OSAlarmQueue AlarmQueue;
extern BOOL PlayRecordTerminate;
extern BOOL PlayRecordGet;
extern BOOL PlayRecordError;
extern BOOL PlayRecordRetry;
extern BOOL PlayRecordTerminated;
extern s32 PlayRecordState;
extern s32 PlayRecordLastError;
extern OSTime PlayRecordLastCloseTime;
static OSPlayRec PlayRecord __attribute__((aligned(32)));
static OSAlarm PlayRecordAlarm;
static NANDFileInfo FileInfo;
static struct { void *u, *c, *f; u32 b, c1, d; u32 e[41]; } Block_;
static NANDFileInfo_2 PlayRecordFileInfo;
static NANDCommandBlock_2 PlayRecordBlock;
static NANDCommandBlock_2 Block;

// 0x80327C10, size 0xC
#define PlayRecordCallback ((void (*)(int, int, int, int))PlayRecordCallback)
void PlayRecordAlarmCallback(int a0, int a1, int a2, int a3) {
    PlayRecordCallback(0, 0, a2, a3);
}
#undef PlayRecordCallback

// 0x80327C1C, size 0x4B0
#define NANDOpenAsync ((s32 (*)(const char *, NANDFileInfo *, u8, NANDCallback, NANDCommandBlock *))NANDOpenAsync)
#define NANDReadAsync ((s32 (*)(NANDFileInfo *, void *, u32, NANDCallback, NANDCommandBlock *))NANDReadAsync)
#define NANDWriteAsync ((s32 (*)(NANDFileInfo *, const void *, u32, NANDCallback, NANDCommandBlock *))NANDWriteAsync)
#define NANDSeekAsync ((s32 (*)(NANDFileInfo *, s32, s32, NANDCallback, NANDCommandBlock *))NANDSeekAsync)
#define NANDCloseAsync ((s32 (*)(NANDFileInfo *, NANDCallback, NANDCommandBlock *))NANDCloseAsync)
#define NANDWrite ((s32 (*)(NANDFileInfo *, const void *, u32))NANDWrite)
#define NANDClose ((s32 (*)(NANDFileInfo *))NANDClose)
#define PlayRecordAlarmCallback ((void (*)(OSAlarm *, OSContext *))PlayRecordAlarmCallback)
static inline void SetTimer_(OSAlarm *alarm) {
    OSTime delta = alarm->fire - __OSGetSystemTime();
    if (delta < 0) {
        PPCMtdec(0);
    } else if (delta < 0x80000000) {
        PPCMtdec((u32)delta);
    } else {
        PPCMtdec(0x7fffffff);
    }
}
#define Block (*(NANDCommandBlock *)&Block_)
void order__(void) { sink__(&PlayRecord); sink__(&PlayRecordAlarm); sink__(&FileInfo); sink__(&Block); }
static inline u32 PRCheckSum(void) {
    u32 *p = &PlayRecord.w[1];
    u32 sum = 0;
    int i;
    for (i = 0; i < 31; i++) sum += *p++;
    return sum;
}
void PlayRecordCallback(s32 result, NANDCommandBlock *block) {
    s32 ret = 0;
    PlayRecordLastError = result;
    if (PlayRecordTerminate) {
        PlayRecordTerminated = 1;
        return;
    }
    if (!PlayRecordRetry) {
        switch (PlayRecordState) {
        case 0:
            PlayRecordState = 1;
            break;
        case 1:
            if (result == -10) {
                PlayRecordRetry = 1;
                OSCreateAlarm(&PlayRecordAlarm);
                OSSetAlarm(&PlayRecordAlarm, SEC((OSTime)1), PlayRecordAlarmCallback);
                return;
            }
            if (result == 0) {
                if (!PlayRecordGet) PlayRecordState = 2;
                else PlayRecordState = 4;
            } else {
                PlayRecordError = 1;
                PlayRecordState = 7;
                return;
            }
            break;
        case 2:
            if (result == sizeof(PlayRecord)) {
                PlayRecordGet = 1;
                PlayRecordLastCloseTime = PlayRecord.s.closeTime;
                PlayRecordState = 3;
            } else {
                PlayRecordError = 1;
                PlayRecordState = 6;
            }
            break;
        case 3:
            if (result == 0) PlayRecordState = 4;
            else {
                PlayRecordError = 1;
                PlayRecordState = 6;
            }
            break;
        case 4:
            PlayRecordState = 5;
            break;
        case 5:
            if (result == sizeof(PlayRecord)) {
                if (OSGetTime() - PlayRecordLastCloseTime > SEC((OSTime)300)) PlayRecordState = 6;
                else PlayRecordState = 3;
            } else {
                PlayRecordError = 1;
                PlayRecordState = 6;
            }
            break;
        case 6:
            if (PlayRecordError) {
                PlayRecordState = 7;
                return;
            }
            if (result == 0) {
                PlayRecordLastCloseTime = PlayRecord.s.closeTime;
                PlayRecordState = 1;
            } else {
                PlayRecordState = 7;
                PlayRecordError = 1;
                return;
            }
            break;
        default:
            PlayRecordState = 7;
            PlayRecordError = 1;
            return;
        }
    }
    PlayRecordRetry = 0;
    switch (PlayRecordState) {
    case 1:
        ret = NANDOpenAsync("/title/00000001/00000002/data/play_rec.dat", &FileInfo, 3, PlayRecordCallback, &Block);
        break;
    case 2:
        ret = NANDReadAsync(&FileInfo, &PlayRecord, sizeof(PlayRecord), PlayRecordCallback, &Block);
        break;
    case 3:
        ret = NANDSeekAsync(&FileInfo, 0, 0, PlayRecordCallback, &Block);
        break;
    case 4:
        OSCreateAlarm(&PlayRecordAlarm);
        OSSetAlarm(&PlayRecordAlarm, SEC((OSTime)60), PlayRecordAlarmCallback);
        break;
    case 5:
        PlayRecord.s.closeTime = OSGetTime();
        PlayRecord.s.checkSum = PRCheckSum();
        ret = NANDWriteAsync(&FileInfo, &PlayRecord, sizeof(PlayRecord), PlayRecordCallback, &Block);
        break;
    case 6:
        ret = NANDCloseAsync(&FileInfo, PlayRecordCallback, &Block);
        break;
    }
    if (ret != 0) {
        if (ret == -3) {
            OSCreateAlarm(&PlayRecordAlarm);
            OSSetAlarm(&PlayRecordAlarm, SEC((OSTime)1), PlayRecordAlarmCallback);
            PlayRecordRetry = 1;
        } else {
            PlayRecordError = 1;
            switch (PlayRecordState) {
            case 2: case 3: case 5:
                PlayRecordState = 6;
                ret = NANDCloseAsync(&FileInfo, PlayRecordCallback, &Block);
                if (ret == -3) {
                    PlayRecordRetry = 1;
                    OSCreateAlarm(&PlayRecordAlarm);
                    OSSetAlarm(&PlayRecordAlarm, SEC((OSTime)1), PlayRecordAlarmCallback);
                }
                break;
            case 4: default:
                PlayRecordState = 7;
                break;
            }
        }
    }
    PlayRecordLastError = ret;
}
#undef NANDOpenAsync
#undef NANDReadAsync
#undef NANDWriteAsync
#undef NANDSeekAsync
#undef NANDCloseAsync
#undef NANDWrite
#undef NANDClose
#undef PlayRecordAlarmCallback
#undef Block

// 0x803280CC, size 0x54
#define PlayRecordAlarmCallback ((void (*)(OSAlarm *, OSContext *))PlayRecordAlarmCallback)
#define PlayRecordCallback ((void (*)(s32, NANDCommandBlock_2 *))PlayRecordCallback)
static inline u32 PRCheckSum_2(void) {
    u32 sum = 0;
    u32 *p = &PlayRecord.w[1];
    int i;
    for (i = 0; i < 31; i++) sum += *p++;
    return sum;
}
void __OSStartPlayRecord(void) {
    if (NANDInit() == 0) {
        PlayRecordTerminate = 0;
        PlayRecordGet = 0;
        PlayRecordState = 0;
        PlayRecordError = 0;
        PlayRecordRetry = 0;
        PlayRecordTerminated = 0;
        PlayRecordLastError = 0;
        PlayRecordCallback(0, 0);
    }
}
#undef PlayRecordAlarmCallback
#undef PlayRecordCallback

// 0x80328120, size 0x1E8
#define PlayRecordAlarmCallback ((void (*)(OSAlarm *, OSContext *))PlayRecordAlarmCallback)
#define PlayRecordCallback ((void (*)(s32, NANDCommandBlock_2 *))PlayRecordCallback)
#define FileInfo (*(NANDFileInfo_2 (*))&FileInfo)
void __OSStopPlayRecord(void) {
    BOOL enabled;
    OSTime start;
    enabled = OSDisableInterrupts();
    PlayRecordTerminate = 1;
    if (PlayRecordState == 7 || PlayRecordState == 0 || PlayRecordState == 9 || PlayRecordState == 8) {
        OSRestoreInterrupts(enabled);
    } else if (PlayRecordState == 4) {
        OSCancelAlarm(&PlayRecordAlarm);
        OSRestoreInterrupts(enabled);
        PlayRecord.s.closeTime = OSGetTime();
        PlayRecord.s.checkSum = PRCheckSum();
        NANDWrite(&FileInfo, &PlayRecord, sizeof(PlayRecord));
        NANDClose(&FileInfo);
    } else {
        if (PlayRecordRetry) {
            OSCancelAlarm(&PlayRecordAlarm);
            OSRestoreInterrupts(enabled);
        } else {
            OSRestoreInterrupts(enabled);
            start = OSGetTime();
            do {
                if (PlayRecordTerminated) break;
                if (OSGetTime() - start > 500 * (*(u32 *)0x800000f8 / 4 / 1000)) {
                    PlayRecordState = 8;
                    return;
                }
            } while (1);
        }
        switch (PlayRecordState) {
        case 2: case 3: case 5:
            NANDClose(&FileInfo);
            break;
        case 1:
            if (PlayRecordLastError == 0 && !PlayRecordRetry) NANDClose(&FileInfo);
            break;
        case 4:
            break;
        case 6:
            if (PlayRecordRetry) NANDClose(&FileInfo);
            break;
        }
    }
    PlayRecordState = 9;
}
#undef PlayRecordAlarmCallback
#undef PlayRecordCallback
#undef FileInfo
