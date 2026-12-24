// dvd.c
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
typedef struct DVDCommandBlock DVDCommandBlock;
typedef void (*DVDCBCallback)(s32, DVDCommandBlock *);
typedef void (*DVDLowCallback)(u32);
typedef void (*stateFunc)(DVDCommandBlock *);
struct DVDCommandBlock { DVDCommandBlock *next, *prev; u32 command; s32 state; u32 offset, length; void *addr; u32 currTransferSize, transferredSize; void *id; DVDCBCallback callback; void *userData; };
typedef struct { u32 b[8]; } DVDDiskID;
typedef struct { u32 bootFilePosition, FSTPosition, FSTLength, FSTMaxLength; void *FSTAddress; u32 r[3]; } DVDBB2;
typedef struct OSAlarm { void *handler; u32 tag; OSTime fire; struct OSAlarm *prev, *next; OSTime period, start; void *userData; } OSAlarm;
typedef struct OSContext OSContext;
typedef struct { void *head, *tail; } OSThreadQueue;
typedef struct { u32 command, offset, length, intType, tick; } CmdLog;
typedef struct { char gameName[4]; u8 diskNumber, gameVersion, res[2]; u32 error, dateTime, status, r14, nextOffset; CmdLog last[5]; } DVDErrorInfo;
typedef struct { u32 offset, type; } PartInfoT;
typedef struct { u32 numParts, partInfos; } GameTocT;
typedef struct { u8 id[32]; u32 magic, version, memorySize, consoleType; void *arenaLo, *arenaHi, *FSTLocation; u32 FSTMaxLength; } OSBootInfo;
typedef struct { u8 ticket[0x2c0]; u8 ticketView[0xe0]; u32 numTmdBytes; u32 p1[7]; u8 tmd[0x4a00]; u32 numCertBytes; u32 p2[7]; u8 certs[0x1000]; u32 dataWordOffset; u32 p3[7]; u8 h3[0x18000]; } PartParams;
#define OS_TIMER (*(u32 *)0x800000f8 / 4)
#define MsToTicks(ms) ((ms) * (OS_TIMER / 1000))
#define RoundUp32(x) (((u32)(x) + 31) & ~31)
typedef struct { char gameName[4], company[2]; u8 diskNumber, gameVersion; } DiskIDT;

// Functions and globals defined in other units, or later in this one
void sink__(void *);
void OSRegisterVersion(const char *);
BOOL DVDLowInit(void);
s32 ESP_InitLib(void);
s32 ESP_CloseLib(void);
s32 ESP_DiGetTicketView(void *, void *);
s32 ESP_DiGetTmd(void *, u32 *);
void __DVDFSInit(void);
void __DVDClearWaitingQueue(void);
void OSInitThreadQueue(OSThreadQueue *);
void DVDLowUnmaskStatusInterrupts(void);
void DVDLowMaskCoverInterrupt(void);
void *memset(void *, int, u32);
void *memcpy(void *, const void *, u32);
int memcmp(const void *, const void *, u32);
void DVDSetAutoFatalMessaging(BOOL);
void OSPanic(const char *, int, const char *, ...);
u32 OSGetTick(void);
OSTime __OSGetSystemTime(void);
BOOL DVDLowClearCoverInterrupt(DVDLowCallback);
BOOL DVDLowRead(void *, u32, u32, DVDLowCallback);
BOOL DVDLowUnencryptedRead(void *, u32, u32, DVDLowCallback);
BOOL DVDLowRequestError(DVDLowCallback);
BOOL DVDLowStopMotor(BOOL, BOOL, DVDLowCallback);
BOOL DVDLowSeek(u32, DVDLowCallback);
BOOL DVDLowReset(DVDLowCallback);
BOOL DVDLowSetSpinupFlag(BOOL);
BOOL DVDLowReadDiskID(void *, DVDLowCallback);
BOOL DVDLowInquiry(void *, DVDLowCallback);
BOOL DVDLowAudioBufferConfig(BOOL, u32, DVDLowCallback);
BOOL DVDLowOpenPartition(u32, void *, u32, void *, void *, DVDLowCallback);
BOOL DVDLowOpenPartitionWithTmdAndTicketView(u32, void *, u32, void *, u32, void *, DVDLowCallback);
BOOL DVDLowClosePartition(DVDLowCallback);
BOOL DVDLowPrepareCoverRegister(DVDLowCallback);
BOOL DVDLowSetMaximumRotation(u32, DVDLowCallback);
BOOL DVDLowGetNoDiscBufferSizes(u32, u32 *, u32 *, DVDLowCallback);
BOOL DVDLowGetNoDiscOpenPartitionParams(u32, void *, u32 *, void *, u32 *, void *, u32 *, void *, DVDLowCallback);
u32 DVDLowGetImmBufferReg(void);
u32 DVDLowGetCoverRegister(void);
void __DVDStoreErrorCode(u32, void (*)(u32, u32));
BOOL __DVDGetAutoFatalMessaging(void);
void OSCreateAlarm(OSAlarm *);
void OSSetAlarm(OSAlarm *, OSTime, void (*)(OSAlarm *, OSContext *));
void OSSetPeriodicAlarm(OSAlarm *, OSTime, OSTime, void (*)(OSAlarm *, OSContext *));
void OSCancelAlarm(OSAlarm *);
void DCInvalidateRange(void *, u32);
BOOL DVDCompareDiskID(const void *, const void *);
BOOL __DVDCheckWaitingQueue(void);
DVDCommandBlock *__DVDPopWaitingQueue(void);
BOOL __DVDPushWaitingQueue(s32, DVDCommandBlock *);
BOOL __DVDDequeueWaitingQueue(DVDCommandBlock *);
DVDCommandBlock *__DVDGetNextWaitingQueue(void);
void OSSleepThread(OSThreadQueue *);
void OSWakeupThread(OSThreadQueue *);
BOOL OSEnableInterrupts(void);
BOOL __DVDLowTestAlarm(OSAlarm *);
void __DVDShowFatalMessage(void);
void __DVDPrintFatalMessage(void);
static void StampCommand(u32 command, u32 offset, u32 length);
static void stateReadingFST(DVDCommandBlock *block);
static void cbForStateReadingFST(u32 intType);
static void FatalAlarmHandler(OSAlarm *alarm, OSContext *context);
static void cbForStateError(u32 intType);
static void cbForStoreErrorCode1(u32 a, u32 b);
static void cbForStoreErrorCode2(u32 a, u32 b);
static u32 CategorizeError(u32 error);
static void cbForStoreErrorCode3(u32 a, u32 b);
static void cbForStateGettingError(u32 intType);
static void cbForUnrecoveredError(u32 intType);
static void cbForUnrecoveredErrorRetry(u32 intType);
static void cbForStateGoToRetry(u32 intType);
static void stateCheckID(void);
static void cbForStateReadingTOC(u32 intType);
static void cbForStateReadingPartitionInfo(u32 intType);
static void cbForStateOpenPartition(u32 intType);
static void cbForStateOpenPartition2(u32 intType);
static void cbForStateCheckID1(u32 intType);
static void cbForStateCheckID2(u32 intType);
static void stateCoverClosed(void);
static void ResetAlarmHandler(OSAlarm *alarm, OSContext *context);
static void cbForStateReset(u32 intType);
static void stateDownRotation(DVDCommandBlock *block);
static void cbForStateDownRotation(u32 intType);
static void stateCoverClosed_CMD(DVDCommandBlock *block);
static void cbForStateCoverClosed(u32 intType);
static void cbForPrepareCoverRegister(u32 intType);
static void CoverAlarmHandler(OSAlarm *alarm, OSContext *context);
static void stateReady(void);
static void stateBusy(DVDCommandBlock *block);
static void cbForStateBusy(u32 intType);
s32 DVDGetCommandBlockStatus(const DVDCommandBlock *block);
void DVDResume(void);
BOOL DVDCancelAsync(DVDCommandBlock *block, DVDCBCallback callback);
static void cbForCancelSync(s32 result, DVDCommandBlock *block);
static void __BS2DVDLowCallback(u32 intType);
void __DVDPrepareResetAsync(DVDCBCallback callback);
static void Callback(s32 result, DVDCommandBlock *block);
static u8 __DVDTicketViewBuffer[0xe0] __attribute__((aligned(32)));
static u8 __DVDTmdBuffer[0x4a00] __attribute__((aligned(64)));
static DVDBB2 BB2 __attribute__((aligned(32)));
static DVDCommandBlock DummyCommandBlock;
static OSAlarm FatalAlarm;
static OSAlarm CoverAlarm;
static DVDDiskID CurrDiskID __attribute__((aligned(64)));
static u8 __DVDGameTocBuffer[32] __attribute__((aligned(32)));
static u8 __DVDPartInfoBuffer[32] __attribute__((aligned(32)));
static OSAlarm ResetAlarm;
DVDCommandBlock __DVDStopMotorCommandBlock;
DVDCommandBlock __DVDRestartMotorCommandBlock;
extern DVDErrorInfo __ErrorInfo;
extern const char *__DVDVersion;
extern BOOL autoInvalidation;
extern void (*checkOptionalCommand)(DVDCommandBlock *, DVDLowCallback);
extern u32 DmaCommand[1];
extern u32 ImmCommand[3];
extern volatile u32 CommandInfoCounter;
extern volatile BOOL PauseFlag;
extern volatile BOOL PausingFlag;
extern volatile BOOL FatalErrorFlag;
extern volatile BOOL Canceling;
extern volatile u32 ResumeFromHere;
extern volatile s32 NumInternalRetry;
extern volatile BOOL FirstTimeInBootrom;
extern volatile BOOL Breaking;
extern volatile BOOL WaitingForCoverOpen;
extern volatile BOOL WaitingForCoverClose;
extern volatile BOOL MotorStopped;
extern volatile BOOL ChangedDisc;
extern volatile BOOL PreparingCover;
extern volatile u32 __DVDLayoutFormat;
extern BOOL DVDInitialized;
extern volatile u32 __BS2DVDLowIntType;
extern volatile BOOL Prepared;
extern PartInfoT *BootGameInfo;
extern PartInfoT *PartInfo;
extern GameTocT *GameToc;
extern u32 __DVDNumTmdBytes;
extern volatile OSTime LastResetEnd;
extern u32 MotorState;
extern volatile BOOL ResetRequired;
extern volatile u32 LastError;
extern volatile u32 CancelLastError;
extern DVDCBCallback CancelCallback;
extern volatile u32 CurrCommand;
extern OSBootInfo *bootInfo;
extern DVDDiskID *IDShouldBe;
extern DVDCommandBlock *executing;
extern stateFunc LastState;
extern BOOL __OSInIPL;
extern OSThreadQueue __DVDThreadQueue;

// 0x802FB24C, size 0xB4
void order__(void) { sink__(__DVDTicketViewBuffer); sink__(__DVDTmdBuffer); sink__(&BB2); sink__(&DummyCommandBlock); sink__(&FatalAlarm); sink__(&CoverAlarm); sink__(&CurrDiskID); sink__(__DVDGameTocBuffer); sink__(__DVDPartInfoBuffer); sink__(&ResetAlarm); sink__(&__DVDStopMotorCommandBlock); sink__(&__DVDRestartMotorCommandBlock); }
static void StampCommand(u32 command, u32 offset, u32 length) {
    BOOL e = OSDisableInterrupts();
    if (CommandInfoCounter >= 5) CommandInfoCounter = 0;
    __ErrorInfo.last[CommandInfoCounter].command = command;
    __ErrorInfo.last[CommandInfoCounter].offset = offset;
    __ErrorInfo.last[CommandInfoCounter].length = length;
    __ErrorInfo.last[CommandInfoCounter].tick = OSGetTick();
    CommandInfoCounter++;
    OSRestoreInterrupts(e);
}

// 0x802FB300, size 0x4
void defaultOptionalCommandChecker(void) {

}

// 0x802FB304, size 0x154
static inline void StampIntType(u32 intType) {
    BOOL e = OSDisableInterrupts();
    if (CommandInfoCounter == 0) __ErrorInfo.last[4].intType = intType;
    else __ErrorInfo.last[CommandInfoCounter - 1].intType = intType;
    OSRestoreInterrupts(e);
}
static inline void StampIntTypeP(u32 intType) {
    BOOL e = OSDisableInterrupts();
    if (CommandInfoCounter == 0) __ErrorInfo.last[4].intType = intType;
    else (&__ErrorInfo.last[CommandInfoCounter])[-1].intType = intType;
    OSRestoreInterrupts(e);
}
void DVDInit(void) {
    s32 rv;
    DiskIDT *id;
    if (DVDInitialized) return;
    OSRegisterVersion(__DVDVersion);
    DVDInitialized = 1;
    DVDLowInit();
    if (!__OSInIPL && *(u8 *)0x80003187 == 0x80) {
        rv = ESP_InitLib();
        if (rv == 0) rv = ESP_DiGetTicketView(0, __DVDTicketViewBuffer);
        if (rv == 0) rv = ESP_DiGetTmd(0, &__DVDNumTmdBytes);
        if (rv == 0) rv = ESP_DiGetTmd(__DVDTmdBuffer, &__DVDNumTmdBytes);
        ESP_CloseLib();
    }
    __DVDFSInit();
    __DVDClearWaitingQueue();
    MotorState = 0;
    bootInfo = (OSBootInfo *)0x80000000;
    IDShouldBe = (DVDDiskID *)0x80000000;
    OSInitThreadQueue(&__DVDThreadQueue);
    DVDLowUnmaskStatusInterrupts();
    DVDLowMaskCoverInterrupt();
    if (bootInfo->magic == 0xe5207c22) {
    } else if (bootInfo->magic == 0x0d15ea5e) {
    } else {
        FirstTimeInBootrom = 1;
    }
    memset(&__ErrorInfo, 0, 0x80);
    id = (DiskIDT *)0x80000000;
    memcpy(__ErrorInfo.gameName, id->gameName, 4);
    __ErrorInfo.diskNumber = id->diskNumber;
    __ErrorInfo.gameVersion = id->gameVersion;
    __DVDLayoutFormat = 0;
    DVDSetAutoFatalMessaging(1);
}

// 0x802FB458, size 0x178
static void stateReadingFST(DVDCommandBlock *block) {
    LastState = stateReadingFST;
    if (bootInfo->FSTMaxLength < BB2.FSTLength) OSPanic("dvd.c", 1083, "DVDChangeDisk(): FST in the new disc is too big.   ");
    DVDLowClearCoverInterrupt(0);
    StampCommand(1, BB2.FSTPosition >> __DVDLayoutFormat, RoundUp32(BB2.FSTLength << (2 & ~__DVDLayoutFormat)));
    DVDLowRead(bootInfo->FSTLocation, RoundUp32(BB2.FSTLength << (2 & ~__DVDLayoutFormat)), BB2.FSTPosition >> __DVDLayoutFormat, cbForStateReadingFST);
}

// 0x802FB5D0, size 0x184
static void cbForStateReadingFST(u32 intType) {
    DVDCommandBlock *finished;
    StampIntTypeP(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        NumInternalRetry = 0;
        __DVDFSInit();
        finished = executing;
        executing = &DummyCommandBlock;
        finished->state = 0;
        if (finished->callback) finished->callback(0, finished);
        stateReady();
    } else {
        StampCommand(39, 0, 0);
        DVDLowRequestError(cbForStateGettingError);
    }
}

// 0x802FB754, size 0x4
static void FatalAlarmHandler(OSAlarm *alarm, OSContext *context) {
    __DVDPrintFatalMessage();
}

// 0x802FB758, size 0x110
static void cbForStateError(u32 intType) {
    DVDCommandBlock *finished;
    if (__DVDGetAutoFatalMessaging()) {
        OSCreateAlarm(&FatalAlarm);
        OSSetAlarm(&FatalAlarm, 1, FatalAlarmHandler);
        return;
    }
    executing->state = -1;
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    FatalErrorFlag = 1;
    finished = executing;
    executing = &DummyCommandBlock;
    if (finished->callback) finished->callback(-1, finished);
    if (Canceling) {
        Canceling = 0;
        if (CancelCallback) CancelCallback(0, finished);
    }
    stateReady();
}

// 0x802FB868, size 0x14
static void cbForStoreErrorCode1(u32 a, u32 b) {
    DVDLowStopMotor(0, 0, cbForStateError);
}

// 0x802FB87C, size 0x3C
static void cbForStoreErrorCode2(u32 a, u32 b) {
    DVDLowSetSpinupFlag(0);
    DVDLowReset(cbForStateError);
    ResetRequired = 0;
    ResumeFromHere = 0;
}

// 0x802FB8B8, size 0xF4
static void stateGettingError(void) {
    ((void (*)(u32, u32, u32))StampCommand)(39, 0, 0);
    DVDLowRequestError(cbForStateGettingError);
}
static u32 CategorizeError(u32 error) {
    if (error == 0x20400) {
        LastError = error;
        return 1;
    }
    error &= 0xffffff;
    if (error == 0x62800 || error == 0x23a00 || error == 0x53000 || error == 0xb5a01) return 0;
    if (error == 0x52000 && (executing->command == 37 || LastState == stateDownRotation)) return 0;
    ++NumInternalRetry;
    if (NumInternalRetry == 2) {
        if (error == LastError) {
            LastError = error;
            return 1;
        } else {
            LastError = error;
            return 2;
        }
    } else {
        LastError = error;
        if (error == 0x31100 || executing->command == 5) return 2;
        else return 3;
    }
}

// 0x802FB9AC, size 0xC4
static inline BOOL CheckCancel(u32 resume) {
    DVDCommandBlock *finished;
    if (Canceling) {
        ResumeFromHere = resume;
        Canceling = 0;
        finished = executing;
        executing = &DummyCommandBlock;
        finished->state = 10;
        if (finished->callback) finished->callback(-3, finished);
        if (CancelCallback) CancelCallback(0, finished);
        stateReady();
        return 1;
    } else {
        return 0;
    }
}
static inline void stateMotorStopped(void) {
    MotorState = 1;
    if (!WaitingForCoverOpen && !WaitingForCoverClose) {
        WaitingForCoverOpen = 1;
        OSCreateAlarm(&CoverAlarm);
        OSSetPeriodicAlarm(&CoverAlarm, OSGetTick(), MsToTicks(100), CoverAlarmHandler);
    }
}
static void cbForStoreErrorCode3(u32 a, u32 b) {
    StampCommand(16, 0, 0);
    DVDLowStopMotor(0, 0, cbForStateGoToRetry);
}

// 0x802FBA70, size 0x504
static void cbForStateGettingError(u32 intType) {
    u32 error;
    u32 status;
    u32 category;
    u32 resume;
    StampIntTypeP(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 2) {
        __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
        return;
    }
    error = DVDLowGetImmBufferReg();
    status = error & 0xff000000;
    category = CategorizeError(error);
    if (category == 1) {
        __DVDStoreErrorCode(error, cbForStoreErrorCode1);
        return;
    }
    if (category == 2 || category == 3) resume = 0;
    else {
        if (status == 0x01000000) resume = 4;
        else if (status == 0x02000000) resume = 6;
        else if (status == 0x03000000) resume = 3;
        else if (status == 0) {
            if (error == 0x53000) resume = 1;
            else resume = 5;
        } else resume = 5;
    }
    if (CheckCancel(resume)) return;
    if (category == 2) {
        __DVDStoreErrorCode(error, cbForStoreErrorCode3);
        return;
    }
    if (category == 3) {
        if ((error & 0xffffff) == 0x31100) {
            StampCommand(2, executing->offset, 0);
            DVDLowSeek(executing->offset, cbForUnrecoveredError);
        } else {
            LastState(executing);
        }
        return;
    }
    if (status == 0x01000000) {
        executing->state = 5;
        stateMotorStopped();
        return;
    } else if (status == 0x02000000) {
        executing->state = 3;
        stateCoverClosed();
        return;
    } else if (status == 0x03000000) {
        executing->state = 4;
        stateMotorStopped();
        return;
    } else if (status == 0) {
        if (error == 0x53000) {
            StampCommand(16, 0, 0);
            DVDLowStopMotor(0, 0, cbForStateCheckID1);
        } else {
            __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
        }
        return;
    } else {
        __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
        return;
    }
}

// 0x802FBF74, size 0x1E0
static void cbForUnrecoveredError(u32 intType) {
    StampIntTypeP(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        StampCommand(16, 0, 0);
        DVDLowStopMotor(0, 0, cbForStateGoToRetry);
        return;
    }
    StampCommand(39, 0, 0);
    DVDLowRequestError(cbForUnrecoveredErrorRetry);
}

// 0x802FC154, size 0xD4
static void cbForUnrecoveredErrorRetry(u32 intType) {
    StampIntTypeP(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 2) {
        __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
        return;
    }
    __DVDStoreErrorCode(DVDLowGetImmBufferReg(), cbForStoreErrorCode1);
}

// 0x802FC228, size 0x240
static void cbForStateGoToRetry(u32 intType) {
    StampIntTypeP(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 2) {
        __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
        return;
    }
    NumInternalRetry = 0;
    if (CurrCommand == 4 || CurrCommand == 5 || CurrCommand == 13 || CurrCommand == 33 || CurrCommand == 34 || CurrCommand == 41 || CurrCommand == 42 || CurrCommand == 15 || CurrCommand == 37) ResetRequired = 1;
    if (!CheckCancel(2)) {
        executing->state = 11;
        stateMotorStopped();
    }
}

// 0x802FC468, size 0x338
static void stateCheckID(void) {
    switch (CurrCommand) {
    case 3:
        ChangedDisc = 0;
        if (DVDCompareDiskID(&CurrDiskID, executing->id)) {
            memcpy(IDShouldBe, &CurrDiskID, 32);
            executing->state = 1;
            DCInvalidateRange(&BB2, 32);
            NumInternalRetry = 0;
            DVDLowClearCoverInterrupt(0);
            StampCommand(33, 0x10000, 32);
            DVDLowUnencryptedRead(__DVDGameTocBuffer, 32, 0x10000, cbForStateReadingTOC);
        } else {
            StampCommand(16, 0, 0);
            DVDLowStopMotor(0, 0, cbForStateCheckID1);
        }
        break;
    default:
        if (memcmp(&CurrDiskID, IDShouldBe, 32)) {
            StampCommand(16, 0, 0);
            DVDLowStopMotor(0, 0, cbForStateCheckID1);
        } else {
            NumInternalRetry = 0;
            DVDLowClearCoverInterrupt(0);
            StampCommand(33, 0x10000, 32);
            DVDLowUnencryptedRead(__DVDGameTocBuffer, 32, 0x10000, cbForStateReadingTOC);
        }
        break;
    }
}

// 0x802FC7A0, size 0x1A0
static void cbForStateReadingTOC(u32 intType) {
    StampIntType(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        NumInternalRetry = 0;
        GameToc = (GameTocT *)__DVDGameTocBuffer;
        DVDLowClearCoverInterrupt(0);
        StampCommand(33, 0x10008, 32);
        DVDLowUnencryptedRead(__DVDPartInfoBuffer, 32, 0x10008, cbForStateReadingPartitionInfo);
    } else {
        stateGettingError();
    }
}

// 0x802FC940, size 0x478
static void cbForStateReadingPartitionInfo(u32 intType) {
    s16 i;
    StampIntType(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        NumInternalRetry = 0;
        PartInfo = (PartInfoT *)__DVDPartInfoBuffer;
        BootGameInfo = 0;
        if (*(u32 *)0x80003198 != 0) {
            BootGameInfo = PartInfo;
            BootGameInfo->type = *(u32 *)0x80003194;
            BootGameInfo->offset = *(u32 *)0x80003198;
        } else {
            for (i = 0; i < GameToc->numParts; i++) {
                if (PartInfo->type == *(u32 *)0x80003194) BootGameInfo = PartInfo;
                PartInfo++;
            }
        }
        if (BootGameInfo) {
            switch (CurrCommand) {
            case 3:
                NumInternalRetry = 0;
                DVDLowClearCoverInterrupt(0);
                StampCommand(34, BootGameInfo->offset, 0);
                if (*(u8 *)0x80003187 == 0x80) DVDLowOpenPartitionWithTmdAndTicketView(BootGameInfo->offset, __DVDTicketViewBuffer, __DVDNumTmdBytes, __DVDTmdBuffer, 0, 0, cbForStateOpenPartition);
                else DVDLowOpenPartition(BootGameInfo->offset, 0, 0, 0, __DVDTmdBuffer, cbForStateOpenPartition);
                break;
            default:
                NumInternalRetry = 0;
                DVDLowClearCoverInterrupt(0);
                StampCommand(34, BootGameInfo->offset, 0);
                if (*(u8 *)0x80003187 == 0x80) DVDLowOpenPartitionWithTmdAndTicketView(BootGameInfo->offset, __DVDTicketViewBuffer, __DVDNumTmdBytes, __DVDTmdBuffer, 0, 0, cbForStateOpenPartition2);
                else DVDLowOpenPartition(BootGameInfo->offset, 0, 0, 0, __DVDTmdBuffer, cbForStateOpenPartition2);
                break;
            }
        } else {
            if (!CheckCancel(1)) {
                executing->state = 6;
                stateMotorStopped();
            }
        }
    } else {
        stateGettingError();
    }
}

// 0x802FCDB8, size 0x188
static void cbForStateOpenPartition(u32 intType) {
    StampIntType(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        NumInternalRetry = 0;
        DVDLowClearCoverInterrupt(0);
        StampCommand(1, 0x108, 32);
        DVDLowRead(&BB2, 32, 0x108, cbForStateCheckID2);
    } else {
        stateGettingError();
    }
}

// 0x802FCF40, size 0x164
static void cbForStateOpenPartition2(u32 intType) {
    StampIntTypeP(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        NumInternalRetry = 0;
        if (!CheckCancel(0)) {
            executing->state = 1;
            stateBusy(executing);
        }
    } else {
        stateGettingError();
    }
}

// 0x802FD0A4, size 0x1C8
static void cbForStateCheckID1(u32 intType) {
    StampIntTypeP(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 2) {
        __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
        return;
    }
    NumInternalRetry = 0;
    if (!CheckCancel(1)) {
        executing->state = 6;
        stateMotorStopped();
    }
}

// 0x802FD26C, size 0x194
static void cbForStateCheckID2(u32 intType) {
    StampIntType(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        NumInternalRetry = 0;
        stateReadingFST(executing);
    } else {
        stateGettingError();
    }
}

// 0x802FD400, size 0xC4
static void stateCoverClosed(void) {
    DVDCommandBlock *finished;
    MotorState = 1;
    switch (CurrCommand) {
    case 5: case 4: case 13: case 15: case 33: case 34: case 37: case 41: case 42:
        __DVDClearWaitingQueue();
        finished = executing;
        executing = &DummyCommandBlock;
        if (finished->callback) finished->callback(-4, finished);
        stateReady();
        break;
    case 32:
        MotorState = 0;
    case 35: case 36: case 38:
        executing->state = 1;
        stateBusy(executing);
        break;
    case 1: case 2:
        if (__OSInIPL) break;
    default:
        MotorState = 0;
        DVDLowSetSpinupFlag(1);
        DVDLowReset(cbForStateReset);
        break;
    }
}

// 0x802FD4C4, size 0x250
static void ResetAlarmHandler(OSAlarm *alarm, OSContext *context) {
    if (*(u16 *)0x800030e6 == 0x8003) {
        LastState = stateDownRotation;
        stateDownRotation(executing);
    } else {
        DCInvalidateRange(&CurrDiskID, 32);
        LastState = stateCoverClosed_CMD;
        stateCoverClosed_CMD(executing);
    }
}

// 0x802FD714, size 0xE4
static void cbForStateReset(u32 intType) {
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        LastResetEnd = __OSGetSystemTime();
        ResetRequired = 0;
        ResumeFromHere = 0;
        OSCreateAlarm(&ResetAlarm);
        OSSetAlarm(&ResetAlarm, MsToTicks(100), ResetAlarmHandler);
    } else {
        stateGettingError();
    }
}

// 0x802FD7F8, size 0xC8
static void stateDownRotation(DVDCommandBlock *block) {
    DVDLowClearCoverInterrupt(0);
    StampCommand(37, 0, 0);
    DVDLowSetMaximumRotation(0x20000, cbForStateDownRotation);
}

// 0x802FD8C0, size 0x240
static void cbForStateDownRotation(u32 intType) {
    StampIntType(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        DCInvalidateRange(&CurrDiskID, 32);
        LastState = stateCoverClosed_CMD;
        stateCoverClosed_CMD(executing);
    } else {
        stateGettingError();
    }
}

// 0x802FDB00, size 0x178
static void stateCoverClosed_CMD(DVDCommandBlock *block) {
    if (CurrCommand == 40) {
        NumInternalRetry = 0;
        if (!CheckCancel(0)) {
            executing->state = 1;
            stateBusy(executing);
        }
    } else {
        DVDLowClearCoverInterrupt(0);
        StampCommand(5, 0, 32);
        DVDLowReadDiskID(&CurrDiskID, cbForStateCoverClosed);
    }
}

// 0x802FDC78, size 0xD8
static void cbForStateCoverClosed(u32 intType) {
    StampIntTypeP(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (intType & 1) {
        NumInternalRetry = 0;
        stateCheckID();
    } else {
        stateGettingError();
    }
}

// 0x802FDD50, size 0x188
static inline void CoverIsClosed(void) {
    WaitingForCoverClose = 0;
    if (CurrCommand == 3) ChangedDisc = 1;
    if (MotorState == 2) {
        if (executing) executing->state = 12;
    } else {
        DVDLowMaskCoverInterrupt();
        if (executing) {
            executing->state = 3;
            stateCoverClosed();
        } else {
            ResumeFromHere = 7;
        }
    }
}
static void cbForPrepareCoverRegister(u32 intType) {
    PreparingCover = 0;
    if (WaitingForCoverClose) {
        if (!(DVDLowGetCoverRegister() & 1)) {
            OSCancelAlarm(&CoverAlarm);
            WaitingForCoverClose = 0;
            CoverIsClosed();
        }
    } else {
        if (DVDLowGetCoverRegister() & 1) {
            WaitingForCoverOpen = 0;
            WaitingForCoverClose = 1;
            if (MotorState == 2) executing->state = 12;
            else executing->state = 5;
        } else if (DVDLowGetCoverRegister() & 4) {
            OSCancelAlarm(&CoverAlarm);
            WaitingForCoverOpen = 0;
            DVDLowClearCoverInterrupt(0);
            CoverIsClosed();
        }
    }
}

// 0x802FDED8, size 0x24
static void CoverAlarmHandler(OSAlarm *alarm, OSContext *context) {
    if (!PreparingCover) {
        PreparingCover = 1;
        DVDLowPrepareCoverRegister(cbForPrepareCoverRegister);
    }
}

// 0x802FDEFC, size 0x328
static void stateReady(void) {
    DVDCommandBlock *finished;
    if (!__DVDCheckWaitingQueue()) {
        executing = 0;
        return;
    }
    if (PauseFlag) {
        PausingFlag = 1;
        executing = 0;
        return;
    }
    executing = __DVDPopWaitingQueue();
    if (FatalErrorFlag) {
        executing->state = -1;
        finished = executing;
        executing = &DummyCommandBlock;
        if (finished->callback) finished->callback(-1, finished);
        stateReady();
        return;
    }
    CurrCommand = executing->command;
    if (CurrCommand == 32 || CurrCommand == 14 || CurrCommand == 35) ResumeFromHere = 0;
    if (ResumeFromHere) {
        switch (ResumeFromHere) {
        case 2:
            executing->state = 11;
            stateMotorStopped();
            break;
        case 3:
            executing->state = 4;
            stateMotorStopped();
            break;
        case 4:
            executing->state = 5;
            stateMotorStopped();
            break;
        case 1: case 6: case 7:
            executing->state = 3;
            stateCoverClosed();
            break;
        case 5:
            __DVDStoreErrorCode(CancelLastError, cbForStoreErrorCode1);
            break;
        }
        ResumeFromHere = 0;
        return;
    }
    switch (MotorState) {
    case 2:
        if (MotorStopped) {
            executing->state = 12;
        } else {
            executing->state = 3;
            stateCoverClosed();
        }
        break;
    case 0:
        executing->state = 1;
        stateBusy(executing);
        break;
    case 1:
    default:
        stateCoverClosed();
        break;
    }
}

// 0x802FE224, size 0x5B0
static void stateBusy(DVDCommandBlock *block) {
    DVDCommandBlock *finished;
    PartParams *params;
    PartParams *params2;
    LastState = stateBusy;
    switch (block->command) {
    case 2: case 3: case 5: case 13: case 14: case 15: case 16: case 34: case 37: case 41: case 42:
        StampCommand(block->command, block->offset, block->length);
        break;
    default:
        break;
    }
    switch (block->command) {
    case 5:
        DVDLowClearCoverInterrupt(0);
        block->currTransferSize = 32;
        DVDLowReadDiskID(block->addr, cbForStateBusy);
        break;
    case 1: case 4:
        if (!block->length) {
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(0, finished);
            stateReady();
        } else {
            DVDLowClearCoverInterrupt(0);
            block->currTransferSize = (block->length - block->transferredSize > 0x80000) ? 0x80000 : (block->length - block->transferredSize);
            StampCommand(block->command, block->offset + (block->transferredSize >> 2), block->currTransferSize);
            DVDLowRead((u8 *)block->addr + block->transferredSize, block->currTransferSize, block->offset + (block->transferredSize >> 2), cbForStateBusy);
        }
        break;
    case 2:
        DVDLowClearCoverInterrupt(0);
        DVDLowSeek(block->offset, cbForStateBusy);
        break;
    case 3:
        DVDLowStopMotor(0, 0, cbForStateBusy);
        break;
    case 15:
        DVDLowStopMotor(0, 0, cbForStateBusy);
        break;
    case 13:
        DVDLowClearCoverInterrupt(0);
        DVDLowAudioBufferConfig(block->offset, block->length, cbForStateBusy);
        break;
    case 14:
        DVDLowClearCoverInterrupt(0);
        block->currTransferSize = 32;
        DVDLowInquiry(block->addr, cbForStateBusy);
        break;
    case 16:
        DVDLowClearCoverInterrupt(0);
        DVDLowStopMotor(0, 0, cbForStateBusy);
        break;
    case 32:
        DVDLowSetSpinupFlag(1);
        DVDLowReset(cbForStateBusy);
        break;
    case 33:
        if (!block->length) {
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(0, finished);
            stateReady();
        } else {
            DVDLowClearCoverInterrupt(0);
            block->currTransferSize = (block->length - block->transferredSize > 0x80000) ? 0x80000 : (block->length - block->transferredSize);
            StampCommand(block->command, block->offset + (block->transferredSize >> 2), block->currTransferSize);
            DVDLowUnencryptedRead((u8 *)block->addr + block->transferredSize, block->currTransferSize, block->offset + (block->transferredSize >> 2), cbForStateBusy);
        }
        break;
    case 34:
        DVDLowClearCoverInterrupt(0);
        DVDLowOpenPartition(block->offset, 0, 0, 0, block->addr, cbForStateBusy);
        break;
    case 35:
        DVDLowClearCoverInterrupt(0);
        DVDLowClosePartition(cbForStateBusy);
        break;
    case 38:
        DVDLowPrepareCoverRegister(cbForStateBusy);
        break;
    case 36:
        DVDLowPrepareCoverRegister(cbForStateBusy);
        break;
    case 37:
        DVDLowClearCoverInterrupt(0);
        DVDLowSetMaximumRotation(0x20000, cbForStateBusy);
        break;
    case 40:
        DVDLowClearCoverInterrupt(0);
        block->addr = &CurrDiskID;
        block->currTransferSize = 32;
        DVDLowReadDiskID(block->addr, cbForStateBusy);
        break;
    case 41:
        DVDLowClearCoverInterrupt(0);
        params = (PartParams *)block->addr;
        if (params->numTmdBytes == 0 && params->numCertBytes == 0) DVDLowGetNoDiscBufferSizes(block->offset, &params->numTmdBytes, &params->numCertBytes, cbForStateBusy);
        else DVDLowGetNoDiscOpenPartitionParams(block->offset, params->ticket, &params->numTmdBytes, params->tmd, &params->numCertBytes, params->certs, &params->dataWordOffset, params->h3, cbForStateBusy);
        break;
    case 42:
        DVDLowClearCoverInterrupt(0);
        params2 = (PartParams *)block->addr;
        DVDLowOpenPartitionWithTmdAndTicketView(block->offset, params2->ticketView, params2->numTmdBytes, params2->tmd, params2->numCertBytes, params2->certs, cbForStateBusy);
        break;
    default:
        checkOptionalCommand(block, cbForStateBusy);
        break;
    }
}

// 0x802FE7D4, size 0x9E0
static inline BOOL IsDmaCommand(u32 command) {
    u32 i;
    if (command == 1 || command == 4 || command == 5 || command == 33 || command == 14) return 1;
    for (i = 0; i < 1; i++) if (command == DmaCommand[i]) return 1;
    return 0;
}
static inline BOOL IsImmCommand(u32 command) {
    u32 i;
    if (command == 9 || command == 10 || command == 11 || command == 12) return 1;
    for (i = 0; i < 3; i++) if (command == ImmCommand[i]) return 1;
    return 0;
}
static inline u32 CoverState(void) {
    u32 reg = DVDLowGetCoverRegister();
    if (__OSGetSystemTime() - LastResetEnd < MsToTicks(100)) return 0;
    else if (reg & 1) return 1;
    else return 2;
}
static inline u32 ResetCoverState(void) {
    u32 reg = DVDLowGetCoverRegister();
    if (((reg >> 2) & 1) || (reg & 1)) return 0;
    else if (ResumeFromHere) return 0;
    else return 1;
}
static void cbForStateBusy(u32 intType) {
    DVDCommandBlock *finished;
    s32 result;
    StampIntType(intType);
    if (intType == 16) {
        __DVDStoreErrorCode(0x1234568, cbForStoreErrorCode2);
        return;
    }
    if (intType == 32) {
        __DVDStoreErrorCode(0x1234569, cbForStoreErrorCode2);
        return;
    }
    if (CurrCommand == 3 || CurrCommand == 15) {
        if (intType & 2) {
            __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
            return;
        }
        NumInternalRetry = 0;
        if (CurrCommand == 15) ResetRequired = 1;
        if (CheckCancel(7)) return;
        if (MotorState != 2) {
            executing->state = 7;
            stateMotorStopped();
        }
        return;
    }
    if (IsDmaCommand(CurrCommand)) executing->transferredSize += (intType & 9) ? executing->currTransferSize : 0;
    if (Breaking) {
        Breaking = 0;
        Canceling = 0;
        finished = executing;
        executing = &DummyCommandBlock;
        finished->state = 10;
        if (finished->callback) finished->callback(-3, finished);
        if (CancelCallback) CancelCallback(0, finished);
        stateReady();
        return;
    }
    if (intType & 1) {
        NumInternalRetry = 0;
        if (CurrCommand == 16) {
            if (executing->offset) MotorState = 2;
            else MotorState = 1;
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(0, finished);
            stateReady();
            return;
        }
        if (CurrCommand == 32) {
            LastResetEnd = __OSGetSystemTime();
            ResetRequired = 0;
            ResumeFromHere = 0;
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(0, finished);
            stateReady();
            return;
        }
        if (CheckCancel(0)) return;
        if (CurrCommand == 38) {
            result = CoverState();
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            finished->offset = result;
            if (finished->callback) finished->callback(result, finished);
            stateReady();
            return;
        }
        if (CurrCommand == 36) {
            result = ResetCoverState();
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            finished->offset = result;
            if (finished->callback) finished->callback(result, finished);
            stateReady();
            return;
        }
        if (CurrCommand == 40) {
            if (DVDCompareDiskID(&CurrDiskID, executing->id)) {
                memcpy(IDShouldBe, &CurrDiskID, 32);
                finished = executing;
                executing = &DummyCommandBlock;
                finished->state = 0;
                finished->offset = 1;
                if (finished->callback) finished->callback(1, finished);
                NumInternalRetry = 0;
                stateReady();
            } else {
                StampCommand(16, 0, 0);
                DVDLowStopMotor(0, 0, cbForStateCheckID1);
            }
            return;
        }
        if (CurrCommand == 41) {
            if (((PartParams *)executing->addr)->dataWordOffset == 0) {
                stateBusy(executing);
                return;
            }
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(0, finished);
            stateReady();
            return;
        }
        if (IsDmaCommand(CurrCommand)) {
            if (executing->transferredSize != executing->length) {
                stateBusy(executing);
                return;
            }
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(finished->transferredSize, finished);
            stateReady();
        } else if (IsImmCommand(CurrCommand)) {
            if (CurrCommand == 11 || CurrCommand == 10) result = DVDLowGetImmBufferReg() << 2;
            else result = DVDLowGetImmBufferReg();
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(result, finished);
            stateReady();
        } else {
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(0, finished);
            stateReady();
        }
    } else {
        if (CurrCommand == 14) {
            __DVDStoreErrorCode(0x1234567, cbForStoreErrorCode1);
            return;
        }
        if ((CurrCommand == 1 || CurrCommand == 4 || CurrCommand == 5 || CurrCommand == 33 || CurrCommand == 14) && executing->transferredSize == executing->length) {
            if (CheckCancel(0)) return;
            finished = executing;
            executing = &DummyCommandBlock;
            finished->state = 0;
            if (finished->callback) finished->callback(finished->transferredSize, finished);
            stateReady();
            return;
        }
        stateGettingError();
    }
}

// 0x802FF1B4, size 0xE4
static inline BOOL issueCommand(s32 prio, DVDCommandBlock *block) {
    BOOL level;
    BOOL result;
    if (autoInvalidation && (block->command == 1 || block->command == 4 || block->command == 5 || block->command == 33 || block->command == 14)) DCInvalidateRange(block->addr, block->length);
    level = OSDisableInterrupts();
    block->state = 2;
    result = __DVDPushWaitingQueue(prio, block);
    if (executing == 0 && PauseFlag == 0) stateReady();
    OSRestoreInterrupts(level);
    return result;
}
BOOL DVDReadAbsAsyncPrio(DVDCommandBlock *block, void *addr, s32 length, u32 offset, DVDCBCallback callback, s32 prio) {
    block->command = 1;
    block->addr = addr;
    block->length = length;
    block->offset = offset;
    block->transferredSize = 0;
    block->callback = callback;
    return issueCommand(prio, block);
}

// 0x802FF298, size 0xD4
BOOL DVDSeekAbsAsyncPrio(DVDCommandBlock *block, u32 offset, DVDCBCallback callback, s32 prio) {
    block->command = 2;
    block->offset = offset;
    block->callback = callback;
    return issueCommand(prio, block);
}

// 0x802FF36C, size 0xD8
BOOL DVDInquiryAsync(DVDCommandBlock *block, void *info, DVDCBCallback callback) {
    block->command = 14;
    block->addr = info;
    block->length = 32;
    block->transferredSize = 0;
    block->callback = callback;
    return issueCommand(2, block);
}

// 0x802FF444, size 0xC8
s32 DVDGetCommandBlockStatus(const DVDCommandBlock *block) {
    BOOL e;
    s32 ret;
    DVDCommandBlock *next;
    e = OSDisableInterrupts();
    if (((volatile DVDCommandBlock *)block)->state == 3) ret = 1;
    else if (((volatile DVDCommandBlock *)block)->state == 5) ret = 4;
    else if (executing == &__DVDStopMotorCommandBlock) {
        next = __DVDGetNextWaitingQueue();
        if (next) {
            if (block == next) ret = 1;
            else ret = block->state;
        } else {
            if (block == &__DVDStopMotorCommandBlock) ret = 0;
            else ret = block->state;
        }
    } else ret = block->state;
    OSRestoreInterrupts(e);
    return ret;
}

// 0x802FF50C, size 0x9C
s32 DVDGetDriveStatus(void) {
    BOOL e;
    s32 ret;
    e = OSDisableInterrupts();
    if (FatalErrorFlag) ret = -1;
    else if (PausingFlag) ret = 8;
    else {
        if (executing == 0) ret = 0;
        else if (executing == &DummyCommandBlock) ret = 0;
        else ret = DVDGetCommandBlockStatus(executing);
    }
    OSRestoreInterrupts(e);
    return ret;
}

// 0x802FF5A8, size 0x10
BOOL DVDSetAutoInvalidation(BOOL autoInval) {
    BOOL prev = autoInvalidation;
    autoInvalidation = autoInval;
    return prev;
}

// 0x802FF5B8, size 0x50
static inline void DVDPause(void) {
    BOOL e = OSDisableInterrupts();
    PauseFlag = 1;
    if (executing == 0) PausingFlag = 1;
    OSRestoreInterrupts(e);
}
void DVDResume(void) {
    BOOL e = OSDisableInterrupts();
    PauseFlag = 0;
    if (PausingFlag) {
        PausingFlag = 0;
        stateReady();
    }
    OSRestoreInterrupts(e);
}

// 0x802FF608, size 0x364
BOOL DVDCancelAsync(DVDCommandBlock *block, DVDCBCallback callback) {
    BOOL e = OSDisableInterrupts();
    switch (block->state) {
    case -1: case 0: case 10:
        if (callback) callback(0, block);
        break;
    case 1:
        if (Canceling) {
            OSRestoreInterrupts(e);
            return 0;
        }
        Canceling = 1;
        CancelCallback = callback;
        if (block->command == 4 || block->command == 33 || block->command == 34 || block->command == 41 || block->command == 42 || block->command == 1) Breaking = 1;
        break;
    case 2:
        __DVDDequeueWaitingQueue(block);
        block->state = 10;
        if (block->callback) block->callback(-3, block);
        if (callback) callback(0, block);
        break;
    case 3:
        switch (block->command) {
        case 5: case 4: case 13: case 15: case 33: case 34: case 37: case 41: case 42:
            if (callback) callback(0, block);
            break;
        case 1: case 2:
            if (__OSInIPL) {
                executing = &DummyCommandBlock;
                block->state = 10;
                if (block->callback) block->callback(-3, block);
                if (callback) callback(0, block);
                stateReady();
                break;
            }
        default:
            if (Canceling) {
                OSRestoreInterrupts(e);
                return 0;
            }
            Canceling = 1;
            CancelCallback = callback;
            break;
        }
        break;
    case 5: case 4: case 6: case 7: case 11:
        if (!WaitingForCoverClose && !WaitingForCoverOpen) {
            OSRestoreInterrupts(e);
            return 0;
        }
        if (WaitingForCoverOpen) {
            OSCancelAlarm(&CoverAlarm);
            WaitingForCoverOpen = 0;
        }
        if (block->state == 4) ResumeFromHere = 3;
        if (block->state == 5) ResumeFromHere = 4;
        if (block->state == 6) ResumeFromHere = 1;
        if (block->state == 11) ResumeFromHere = 2;
        if (block->state == 7) ResumeFromHere = 7;
        executing = &DummyCommandBlock;
        block->state = 10;
        if (block->callback) block->callback(-3, block);
        if (callback) callback(0, block);
        stateReady();
        break;
    case 12:
        executing = &DummyCommandBlock;
        block->state = 10;
        if (block->callback) block->callback(-3, block);
        if (callback) callback(0, block);
        stateReady();
        break;
    }
    OSRestoreInterrupts(e);
    return 1;
}

// 0x802FF96C, size 0xDC
s32 DVDCancel(DVDCommandBlock *block) {
    BOOL result;
    s32 state;
    u32 command;
    BOOL e;
    result = DVDCancelAsync(block, cbForCancelSync);
    if (result == 0) return -1;
    e = OSDisableInterrupts();
    for (;;) {
        state = ((volatile DVDCommandBlock *)block)->state;
        if (state == 0 || state == -1 || state == 10) break;
        if (state == 3) {
            command = ((volatile DVDCommandBlock *)block)->command;
            if (command == 4 || command == 5 || command == 13 || command == 33 || command == 34 || command == 41 || command == 42 || command == 15 || command == 37) break;
        }
        OSSleepThread(&__DVDThreadQueue);
    }
    OSRestoreInterrupts(e);
    return 0;
}

// 0x802FFA48, size 0x8
static void cbForCancelSync(s32 result, DVDCommandBlock *block) {
    OSWakeupThread(&__DVDThreadQueue);
}

// 0x802FFA50, size 0x8
static inline BOOL DVDCancelAllAsync(DVDCBCallback callback) {
    BOOL e;
    DVDCommandBlock *p;
    BOOL ret;
    e = OSDisableInterrupts();
    DVDPause();
    while ((p = __DVDPopWaitingQueue()) != 0) DVDCancelAsync(p, 0);
    if (executing) ret = DVDCancelAsync(executing, callback);
    else {
        ret = 1;
        if (callback) callback(0, 0);
    }
    DVDResume();
    OSRestoreInterrupts(e);
    return ret;
}
DVDDiskID *DVDGetCurrentDiskID(void) {
    return (DVDDiskID *)0x80000000;
}

// 0x802FFA58, size 0x8
static void __BS2DVDLowCallback(u32 intType) {
    __BS2DVDLowIntType = intType;
}

// 0x802FFA60, size 0xC8
u32 __DVDGetCoverStatus(void) {
    u32 reg;
    __BS2DVDLowIntType = 0;
    DVDLowPrepareCoverRegister(__BS2DVDLowCallback);
    while (__BS2DVDLowIntType == 0) ;
    if (!(__BS2DVDLowIntType & 1)) return 0;
    reg = DVDLowGetCoverRegister();
    if (__OSGetSystemTime() - LastResetEnd < MsToTicks(100)) return 0;
    else if (reg & 1) return 1;
    else return 2;
}

// 0x802FFB28, size 0x44
void __DVDResetWithNoSpinup(void) {
    __BS2DVDLowIntType = 0;
    DVDLowSetSpinupFlag(0);
    DVDLowReset(__BS2DVDLowCallback);
    while (__BS2DVDLowIntType == 0) ;
}

// 0x802FFB6C, size 0x11C
void __DVDPrepareResetAsync(DVDCBCallback callback) {
    BOOL e = OSDisableInterrupts();
    __DVDClearWaitingQueue();
    if (Canceling) CancelCallback = callback;
    else {
        if (executing) executing->callback = 0;
        DVDCancelAllAsync(callback);
    }
    OSRestoreInterrupts(e);
}

// 0x8031F8F0, size 0xC
static void Callback(s32 result, DVDCommandBlock *block) {
    Prepared = 1;
}

// 0x802FFC94, size 0x134
void __DVDPrepareReset(void) {
    OSDisableInterrupts();
    Prepared = 0;
    __DVDPrepareResetAsync(Callback);
    OSEnableInterrupts();
    while (Prepared != 1) ;
}

// 0x802FFDC8, size 0x20
BOOL __DVDTestAlarm(OSAlarm *alarm) {
    if (alarm == &ResetAlarm) return 1;
    else return __DVDLowTestAlarm(alarm);
}

// 0x802FFDE8, size 0x8
BOOL __DVDStopMotorAsync(DVDCommandBlock *block, DVDCBCallback callback) {
    return 1;
}

// 0x802FFDF0, size 0x4
void __DVDRestartMotor(void) {

}
