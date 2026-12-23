// dvd.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
long DVDGetCommandBlockStatus(const void *a0);
void stateBusy(void *a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
extern int CurrCommand;
int DVDLowPrepareCoverRegister(int);
int DVDLowReset(int);
int DVDLowSetSpinupFlag(int);
int DVDLowStopMotor(int, int, int);
extern int DummyCommandBlock[];
extern int FatalErrorFlag;
extern int MotorState;
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void OSWakeupThread(void *);
extern int PausingFlag;
extern int Prepared;
extern int PreparingCover;
extern int ResetAlarm[];
extern int ResetRequired;
extern int ResumeFromHere;
extern int __BS2DVDLowIntType;
void __DVDClearWaitingQueue(void);
int __DVDLowTestAlarm(void);
void __DVDPrintFatalMessage(void);
extern int __DVDThreadQueue;
extern int __OSInIPL;
extern int autoInvalidation;
void cbForPrepareCoverRegister(void);
void cbForStateError(int);
void cbForStateReset(int);
extern int executing;
void stateReady(void);
#ifdef NON_MATCHING
void CoverAlarmHandler(void);
int DVDCancelAsync(void *a0, int a1);
void StampCommand(int a0, int a1, int a2);
void __BS2DVDLowCallback(int a0);
void cbForCancelSync(void);
void cbForStateCheckID1(int a0);
void cbForStateCheckID2(int a0);
void cbForStateGoToRetry(int a0);
void cbForStateOpenPartition(int a0);
void cbForStateReadingFST(int a0);
void cbForStateReadingPartitionInfo(int a0);
void cbForStateReadingTOC(int a0);
int cbForStoreErrorCode1(void);
void cbForStoreErrorCode2(void);
void cbForUnrecoveredErrorRetry(int a0);
void stateCheckID(void);
void stateDownRotation(void);
void stateReadingFST(void);
typedef struct xE20 { char b[20]; } xE20;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS8_4187 { char p0[4]; int x4; } xS8_4187;
extern int BB2[];
extern int BootGameInfo;
extern int Breaking;
extern int CancelCallback;
extern int Canceling;
extern int ChangedDisc;
extern int CommandInfoCounter;
extern int CoverAlarm[];
extern int CurrDiskID[];
void DCInvalidateRange(void *, unsigned long);
int DVDCompareDiskID(void *, void *);
extern int DVDInitialized;
int DVDLowAudioBufferConfig(int, int, int);
int DVDLowClearCoverInterrupt(int);
int DVDLowClosePartition(int);
int DVDLowGetImmBufferReg(void);
int DVDLowGetNoDiscBufferSizes(int, int, int, int);
int DVDLowGetNoDiscOpenPartitionParams(int, int, void *, int, void *, int, int, int);
int DVDLowInit(void);
int DVDLowInquiry(int, int);
int DVDLowMaskCoverInterrupt(void);
int DVDLowOpenPartition(int, int, int, int, int, int);
int DVDLowOpenPartitionWithTmdAndTicketView(int, int, int, int, int, int, int);
int DVDLowRead(int, int, int, int);
int DVDLowReadDiskID(int, int);
int DVDLowRequestError(int);
int DVDLowSeek(int, int);
int DVDLowSetMaximumRotation(int, int);
int DVDLowUnencryptedRead(int, int, int, int);
int DVDLowUnmaskStatusInterrupts(void);
int DVDSetAutoFatalMessaging(int);
int ESP_CloseLib(void);
int ESP_DiGetTicketView(int, int);
int ESP_DiGetTmd(int, void *);
int ESP_InitLib(void);
extern int FirstTimeInBootrom;
extern int GameToc;
extern int IDShouldBe;
extern int LastError;
extern int LastState;
extern int NumInternalRetry;
void OSCancelAlarm(void *);
void OSCreateAlarm(void *);
int OSGetTick(void);
void OSInitThreadQueue(void *);
void OSPanic(int, int, const char *, ...);
void OSRegisterVersion(int);
void OSSetPeriodicAlarm(void *, int, int, int, int, int, int);
void OSSleepThread(void *);
extern int PartInfo;
extern int PauseFlag;
extern int WaitingForCoverClose;
extern int WaitingForCoverOpen;
int __DVDDequeueWaitingQueue(void *);
void __DVDFSInit(void);
extern int __DVDGameTocBuffer[];
int __DVDGetNextWaitingQueue(void);
extern int __DVDLayoutFormat;
extern int __DVDNumTmdBytes;
extern int __DVDPartInfoBuffer[];
int __DVDPushWaitingQueue(int, void *);
extern int __DVDStopMotorCommandBlock[];
void __DVDStoreErrorCode(int, int);
extern int __DVDTicketViewBuffer[];
extern int __DVDTmdBuffer[];
extern int __DVDVersion;
extern int __ErrorInfo[];
extern int bootInfo;
void cbForStateBusy(int);
void cbForStateDownRotation(int);
void cbForStateGettingError(int);
void cbForStateOpenPartition2(int);
extern int checkOptionalCommand;
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x802FB24C, size 0xB4. Compiles, but does not match the original code.
void StampCommand(int a0, int a1, int a2) {
    int t1 = OSDisableInterrupts();
    if ((unsigned int)CommandInfoCounter >= 5) {
        CommandInfoCounter = 0;
    }
    int t2 = CommandInfoCounter;
    int t3 = CommandInfoCounter;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = a0;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t2] + 0x20) = a1;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t3] + 0x24) = a2;
    int t4 = OSGetTick();
    int t5 = CommandInfoCounter;
    CommandInfoCounter = CommandInfoCounter + 1;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t5] + 0x2c) = t4;
    OSRestoreInterrupts(t1);
}
#endif

// 0x802FB300, size 0x4
void defaultOptionalCommandChecker(void) {
}

#ifdef NON_MATCHING
// 0x802FB304, size 0x154. Compiles, but does not match the original code.
void DVDInit(void) {
    if (DVDInitialized == 0) {
        OSRegisterVersion(__DVDVersion);
        DVDInitialized = 1;
        DVDLowInit();
        if (__OSInIPL == 0 && *(unsigned char *)0x80003187 == 128) {
            int t1 = ESP_InitLib();
            int v1;
            if (t1 == 0) {
                v1 = ESP_DiGetTicketView(0, (int)__DVDTicketViewBuffer);
            } else {
                v1 = t1;
            }
            int v2;
            if (v1 == 0) {
                v2 = ESP_DiGetTmd(0, &__DVDNumTmdBytes);
            } else {
                v2 = v1;
            }
            if (v2 == 0) {
                ESP_DiGetTmd((int)__DVDTmdBuffer, &__DVDNumTmdBytes);
            }
            ESP_CloseLib();
        }
        __DVDFSInit();
        __DVDClearWaitingQueue();
        MotorState = 0;
        bootInfo = 0x80000000;
        IDShouldBe = 0x80000000;
        OSInitThreadQueue(&__DVDThreadQueue);
        DVDLowUnmaskStatusInterrupts();
        DVDLowMaskCoverInterrupt();
        if ((unsigned int)*(int *)((char *)bootInfo + 0x20) != 0xe5207c22 && (unsigned int)*(int *)((char *)bootInfo + 0x20) != 0xd15ea5e) {
            FirstTimeInBootrom = 1;
        }
        memset(__ErrorInfo, 0, 128);
        memcpy(__ErrorInfo, (const void *)0x80000000, 4);
        *(unsigned char *)((char *)__ErrorInfo + 0x4) = *(unsigned char *)0x80000006;
        *(unsigned char *)((char *)__ErrorInfo + 0x5) = *(unsigned char *)0x80000007;
        __DVDLayoutFormat = 0;
        DVDSetAutoFatalMessaging(1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802FB458, size 0x178. Compiles, but does not match the original code.
void stateReadingFST(void) {
    int t1 = bootInfo;
    LastState = (int)stateReadingFST;
    if ((unsigned int)*(int *)((char *)t1 + 0x3c) < BB2[2]) {
        OSPanic((int)"dvd.c", 1083, "DVDChangeDisk(): FST in the new disc is too big.   ");
    }
    DVDLowClearCoverInterrupt(0);
    unsigned int t2 = BB2[1] >> __DVDLayoutFormat;
    int t3 = ((BB2[2] << (~(__DVDLayoutFormat | __DVDLayoutFormat) & 2)) + 31) & 0xffffffe0;
    int t4 = OSDisableInterrupts();
    if ((unsigned int)CommandInfoCounter >= 5) {
        CommandInfoCounter = 0;
    }
    int t5 = CommandInfoCounter;
    int t6 = CommandInfoCounter;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 1;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t5] + 0x20) = t2;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t6] + 0x24) = t3;
    int t7 = OSGetTick();
    int t8 = CommandInfoCounter;
    CommandInfoCounter = CommandInfoCounter + 1;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t8] + 0x2c) = t7;
    OSRestoreInterrupts(t4);
    DVDLowRead(*(int *)((char *)bootInfo + 0x38), ((BB2[2] << (~(__DVDLayoutFormat | __DVDLayoutFormat) & 2)) + 31) & 0xffffffe0, BB2[1] >> __DVDLayoutFormat, (int)cbForStateReadingFST);
}
#endif

#ifdef NON_MATCHING
// 0x802FB5D0, size 0x184. Compiles, but does not match the original code.
void cbForStateReadingFST(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x14) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
    } else {
        if ((unsigned int)a0 == 32) {
            __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        } else {
            if (a0 & 1) {
                NumInternalRetry = 0;
                __DVDFSInit();
                int t2 = executing;
                executing = (int)DummyCommandBlock;
                *(int *)((char *)t2 + 0xc) = 0;
                if (*(void (**)(int))((char *)t2 + 0x28)) {
                    (*(void (**)(int))((char *)t2 + 0x28))(0);
                }
                stateReady();
            } else {
                int t3 = OSDisableInterrupts();
                if ((unsigned int)CommandInfoCounter >= 5) {
                    CommandInfoCounter = 0;
                }
                int t4 = CommandInfoCounter;
                int t5 = CommandInfoCounter;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 39;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t4] + 0x20) = 0;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t5] + 0x24) = 0;
                int t6 = OSGetTick();
                int t7 = CommandInfoCounter;
                CommandInfoCounter = CommandInfoCounter + 1;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t7] + 0x2c) = t6;
                OSRestoreInterrupts(t3);
                DVDLowRequestError((int)cbForStateGettingError);
            }
        }
    }
}
#endif

// 0x802FB754, size 0x4
void FatalAlarmHandler(void) {
    __DVDPrintFatalMessage();
}

// 0x802FB758, size 0x110, TODO: cbForStateError
// 0x802FB868, size 0x14
int cbForStoreErrorCode1(void) {
    return DVDLowStopMotor(0, 0, (int)cbForStateError);
}

// 0x802FB87C, size 0x3C
void cbForStoreErrorCode2(void) {
    DVDLowSetSpinupFlag(0);
    DVDLowReset((int)cbForStateError);
    ResetRequired = 0;
    ResumeFromHere = 0;
}

#ifdef NON_MATCHING
// 0x802FB8B8, size 0xF4. Compiles, but does not match the original code.
int CategorizeError(int a0) {
    if ((unsigned int)a0 == 0x20400) {
        LastError = a0;
        return 1;
    }
    if ((((unsigned int)(a0 & 0xffffff) == 0x62800 || (unsigned int)(a0 & 0xffffff) == 0x23a00) || (unsigned int)(a0 & 0xffffff) == 0x53000) || (unsigned int)(a0 & 0xffffff) == 0xb5a01) {
        return 0;
    }
    if ((unsigned int)(a0 & 0xffffff) == 0x52000) {
        if ((unsigned int)*(int *)((char *)executing + 0x8) == 37 || (unsigned int)LastState == (unsigned int)stateDownRotation) {
            return 0;
        }
    }
    NumInternalRetry++;
    if (NumInternalRetry == 2) {
        if ((unsigned int)(a0 & 0xffffff) == (unsigned int)LastError) {
            LastError = a0 & 0xffffff;
            return 1;
        }
        LastError = a0 & 0xffffff;
        return 2;
    }
    LastError = a0 & 0xffffff;
    if ((unsigned int)(a0 & 0xffffff) != 0x31100 && (unsigned int)*(int *)((char *)executing + 0x8) != 5) {
        return 3;
    }
    return 2;
}
#endif

#ifdef NON_MATCHING
// 0x802FB9AC, size 0xC4. Compiles, but does not match the original code.
void cbForStoreErrorCode3(void) {
    int t1 = OSDisableInterrupts();
    if ((unsigned int)CommandInfoCounter >= 5) {
        CommandInfoCounter = 0;
    }
    int t2 = CommandInfoCounter;
    int t3 = CommandInfoCounter;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 16;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t2] + 0x20) = 0;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t3] + 0x24) = 0;
    int t4 = OSGetTick();
    int t5 = CommandInfoCounter;
    CommandInfoCounter = CommandInfoCounter + 1;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t5] + 0x2c) = t4;
    OSRestoreInterrupts(t1);
    DVDLowStopMotor(0, 0, (int)cbForStateGoToRetry);
}
#endif

// 0x802FBA70, size 0x504, TODO: cbForStateGettingError
#ifdef NON_MATCHING
// 0x802FBF74, size 0x1E0. Compiles, but does not match the original code.
void cbForUnrecoveredError(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x14) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
    } else {
        if ((unsigned int)a0 == 32) {
            __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        } else {
            if (a0 & 1) {
                int t2 = OSDisableInterrupts();
                if ((unsigned int)CommandInfoCounter >= 5) {
                    CommandInfoCounter = 0;
                }
                int t3 = CommandInfoCounter;
                int t4 = CommandInfoCounter;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 16;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t3] + 0x20) = 0;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t4] + 0x24) = 0;
                int t5 = OSGetTick();
                int t6 = CommandInfoCounter;
                CommandInfoCounter = CommandInfoCounter + 1;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t6] + 0x2c) = t5;
                OSRestoreInterrupts(t2);
                DVDLowStopMotor(0, 0, (int)cbForStateGoToRetry);
            } else {
                int t7 = OSDisableInterrupts();
                if ((unsigned int)CommandInfoCounter >= 5) {
                    CommandInfoCounter = 0;
                }
                int t8 = CommandInfoCounter;
                int t9 = CommandInfoCounter;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 39;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t8] + 0x20) = 0;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t9] + 0x24) = 0;
                int t10 = OSGetTick();
                int t11 = CommandInfoCounter;
                CommandInfoCounter = CommandInfoCounter + 1;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t11] + 0x2c) = t10;
                OSRestoreInterrupts(t7);
                DVDLowRequestError((int)cbForUnrecoveredErrorRetry);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802FC154, size 0xD4. Compiles, but does not match the original code.
void cbForUnrecoveredErrorRetry(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x14) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
    } else {
        if ((unsigned int)a0 == 32) {
            __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        } else {
            if (a0 & 2) {
                __DVDStoreErrorCode(0x1234567, (int)cbForStoreErrorCode1);
            } else {
                __DVDStoreErrorCode(DVDLowGetImmBufferReg(), (int)cbForStoreErrorCode1);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802FC228, size 0x240. Compiles, but does not match the original code.
void cbForStateGoToRetry(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x14) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
        return;
    }
    if ((unsigned int)a0 == 32) {
        __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        return;
    }
    if (a0 & 2) {
        __DVDStoreErrorCode(0x1234567, (int)cbForStoreErrorCode1);
        return;
    }
    NumInternalRetry = 0;
    if (((((((((unsigned int)CurrCommand == 4 || (unsigned int)CurrCommand == 5) || (unsigned int)CurrCommand == 13) || (unsigned int)CurrCommand == 33) || (unsigned int)CurrCommand == 34) || (unsigned int)CurrCommand == 41) || (unsigned int)CurrCommand == 42) || (unsigned int)CurrCommand == 15) || (unsigned int)CurrCommand == 37) {
        ResetRequired = 1;
    }
    int v1;
    if (Canceling) {
        int t2 = executing;
        ResumeFromHere = 2;
        Canceling = 0;
        executing = (int)DummyCommandBlock;
        *(int *)((char *)t2 + 0xc) = 10;
        if (*(void (**)(int, int))((char *)t2 + 0x28)) {
            (*(void (**)(int, int))((char *)t2 + 0x28))(-3, t2);
        }
        if (CancelCallback) {
            ((void (*)(int, int))CancelCallback)(0, t2);
        }
        stateReady();
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        *(int *)((char *)executing + 0xc) = 11;
        MotorState = 1;
        if (!WaitingForCoverOpen && !WaitingForCoverClose) {
            WaitingForCoverOpen = 1;
            OSCreateAlarm(CoverAlarm);
            int t3 = OSGetTick();
            OSSetPeriodicAlarm(CoverAlarm, 0x10624dd3, 0, t3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 100, (int)CoverAlarmHandler);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802FC468, size 0x338. Compiles, but does not match the original code.
void stateCheckID(void) {
    if (CurrCommand == 3) {
        ChangedDisc = 0;
        int t1 = *(int *)((char *)executing + 0x24);
        if (DVDCompareDiskID(&CurrDiskID, (void *)t1)) {
            memcpy((void *)IDShouldBe, &CurrDiskID, 32);
            *(int *)((char *)executing + 0xc) = 1;
            DCInvalidateRange(&BB2, 32);
            NumInternalRetry = 0;
            DVDLowClearCoverInterrupt(0);
            int t2 = OSDisableInterrupts();
            if ((unsigned int)CommandInfoCounter >= 5) {
                CommandInfoCounter = 0;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 33;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x20) = 0x10000;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x24) = 32;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter++] + 0x2c) = OSGetTick();
                OSRestoreInterrupts(t2);
                DVDLowUnencryptedRead((int)&__DVDGameTocBuffer, 32, 0x10000, (int)cbForStateReadingTOC);
                return;
            }
            int t4 = CommandInfoCounter;
            int t5 = CommandInfoCounter;
            int t6 = CommandInfoCounter;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[t4] + 0x1c) = 33;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[t5] + 0x20) = 0x10000;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[t6] + 0x24) = 32;
            int t7 = CommandInfoCounter;
            int t8 = CommandInfoCounter;
            CommandInfoCounter++;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[t7] + 0x2c) = OSGetTick();
            OSRestoreInterrupts(t2);
            DVDLowUnencryptedRead((int)&__DVDGameTocBuffer, 32, 0x10000, (int)cbForStateReadingTOC);
            return;
        }
        int t9 = OSDisableInterrupts();
        if ((unsigned int)CommandInfoCounter >= 5) {
            CommandInfoCounter = 0;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 16;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x20) = 0;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x24) = 0;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter++] + 0x2c) = OSGetTick();
            OSRestoreInterrupts(t9);
            DVDLowStopMotor(0, 0, (int)cbForStateCheckID1);
            return;
        }
        int t11 = CommandInfoCounter;
        int t12 = CommandInfoCounter;
        int t13 = CommandInfoCounter;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[t11] + 0x1c) = 16;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[t12] + 0x20) = 0;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[t13] + 0x24) = 0;
        int t14 = CommandInfoCounter;
        int t15 = CommandInfoCounter;
        CommandInfoCounter++;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[t14] + 0x2c) = OSGetTick();
        OSRestoreInterrupts(t9);
        DVDLowStopMotor(0, 0, (int)cbForStateCheckID1);
        return;
    }
    int t16 = IDShouldBe;
    if (memcmp(&CurrDiskID, (const void *)t16, 32)) {
        int t17 = OSDisableInterrupts();
        if ((unsigned int)CommandInfoCounter >= 5) {
            CommandInfoCounter = 0;
        }
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 16;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x20) = 0;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x24) = 0;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter++] + 0x2c) = OSGetTick();
        OSRestoreInterrupts(t17);
        DVDLowStopMotor(0, 0, (int)cbForStateCheckID1);
        return;
    }
    NumInternalRetry = 0;
    DVDLowClearCoverInterrupt(0);
    int t19 = OSDisableInterrupts();
    if ((unsigned int)CommandInfoCounter >= 5) {
        CommandInfoCounter = 0;
    }
    *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 33;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x20) = 0x10000;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x24) = 32;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter++] + 0x2c) = OSGetTick();
    OSRestoreInterrupts(t19);
    DVDLowUnencryptedRead((int)&__DVDGameTocBuffer, 32, 0x10000, (int)cbForStateReadingTOC);
}
#endif

#ifdef NON_MATCHING
// 0x802FC7A0, size 0x1A0. Compiles, but does not match the original code.
void cbForStateReadingTOC(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter - 1] + 0x28) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
    } else {
        if ((unsigned int)a0 == 32) {
            __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        } else {
            if (a0 & 1) {
                NumInternalRetry = 0;
                GameToc = (int)__DVDGameTocBuffer;
                DVDLowClearCoverInterrupt(0);
                int t2 = OSDisableInterrupts();
                if ((unsigned int)CommandInfoCounter >= 5) {
                    CommandInfoCounter = 0;
                }
                int t3 = CommandInfoCounter;
                int t4 = CommandInfoCounter;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 33;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t3] + 0x20) = 0x10008;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t4] + 0x24) = 32;
                int t5 = OSGetTick();
                int t6 = CommandInfoCounter;
                CommandInfoCounter = CommandInfoCounter + 1;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t6] + 0x2c) = t5;
                OSRestoreInterrupts(t2);
                DVDLowUnencryptedRead((int)__DVDPartInfoBuffer, 32, 0x10008, (int)cbForStateReadingPartitionInfo);
            } else {
                StampCommand(39, 0, 0);
                DVDLowRequestError((int)cbForStateGettingError);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802FC940, size 0x478. Compiles, but does not match the original code.
void cbForStateReadingPartitionInfo(int a0) {
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter - 1] + 0x28) = a0;
    }
    OSRestoreInterrupts(OSDisableInterrupts());
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
        return;
    }
    if ((unsigned int)a0 == 32) {
        __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        return;
    }
    if (a0 & 1) {
        NumInternalRetry = 0;
        PartInfo = (int)&__DVDPartInfoBuffer;
        BootGameInfo = 0;
        if (*(int *)0x80003198) {
            BootGameInfo = (int)&__DVDPartInfoBuffer;
            __DVDPartInfoBuffer[1] = *(int *)0x80003194;
            *(int *)BootGameInfo = *(int *)0x80003198;
        } else {
            for (int v1 = 0; (unsigned int)(short)v1 < *(int *)GameToc; v1++) {
                if ((unsigned int)((xS8_4187 *)&__DVDPartInfoBuffer)[v1].x4 == (unsigned int)*(int *)0x80003194) {
                    BootGameInfo = (int)((char *)&((xE8 *)&__DVDPartInfoBuffer)[v1]);
                }
                PartInfo = (int)((char *)&((xE8 *)((char *)&__DVDPartInfoBuffer + 0x8))[v1]);
            }
        }
        if (BootGameInfo) {
            if (CurrCommand != 3) {
                NumInternalRetry = 0;
                DVDLowClearCoverInterrupt(0);
                int t1 = *(int *)BootGameInfo;
                int t2 = OSDisableInterrupts();
                if ((unsigned int)CommandInfoCounter >= 5) {
                    CommandInfoCounter = 0;
                }
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 34;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x20) = t1;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x24) = 0;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter++] + 0x2c) = OSGetTick();
                OSRestoreInterrupts(t2);
                if (*(unsigned char *)0x80003187 != 128) {
                    DVDLowOpenPartition(*(int *)BootGameInfo, 0, 0, 0, (int)&__DVDTmdBuffer, (int)cbForStateOpenPartition2);
                    return;
                }
                DVDLowOpenPartitionWithTmdAndTicketView(*(int *)BootGameInfo, (int)__DVDTicketViewBuffer, __DVDNumTmdBytes, (int)&__DVDTmdBuffer, 0, 0, (int)cbForStateOpenPartition2);
                return;
            }
            NumInternalRetry = 0;
            DVDLowClearCoverInterrupt(0);
            int t4 = *(int *)BootGameInfo;
            int t5 = OSDisableInterrupts();
            int t6 = CommandInfoCounter;
            if ((unsigned int)t6 >= 5) {
                CommandInfoCounter = 0;
            }
            int t7 = CommandInfoCounter;
            int t8 = CommandInfoCounter;
            int t9 = CommandInfoCounter;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[t7] + 0x1c) = 34;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[t8] + 0x20) = t4;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[t9] + 0x24) = 0;
            int t10 = CommandInfoCounter;
            int t11 = CommandInfoCounter;
            CommandInfoCounter++;
            *(int *)((char *)&((xE20 *)__ErrorInfo)[t10] + 0x2c) = OSGetTick();
            OSRestoreInterrupts(t5);
            if (*(unsigned char *)0x80003187 != 128) {
                DVDLowOpenPartition(*(int *)BootGameInfo, 0, 0, 0, (int)&__DVDTmdBuffer, (int)cbForStateOpenPartition);
                return;
            }
            DVDLowOpenPartitionWithTmdAndTicketView(*(int *)BootGameInfo, (int)__DVDTicketViewBuffer, __DVDNumTmdBytes, (int)&__DVDTmdBuffer, 0, 0, (int)cbForStateOpenPartition);
            return;
        }
        int v2;
        if (Canceling) {
            int t12 = executing;
            ResumeFromHere = 1;
            Canceling = 0;
            executing = (int)&DummyCommandBlock;
            *(int *)((char *)t12 + 0xc) = 10;
            if (*(void (**)(int, int))((char *)t12 + 0x28)) {
                (*(void (**)(int, int))((char *)t12 + 0x28))(-3, t12);
            }
            if (CancelCallback) {
                ((void (*)(int, int))CancelCallback)(0, t12);
            }
            stateReady();
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (!v2) {
            *(int *)((char *)executing + 0xc) = 6;
            MotorState = 1;
            if (!WaitingForCoverOpen && !WaitingForCoverClose) {
                WaitingForCoverOpen = 1;
                OSCreateAlarm(&CoverAlarm);
                OSSetPeriodicAlarm(&CoverAlarm, 0x10624dd3, 0, OSGetTick(), 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 100, (int)CoverAlarmHandler);
            }
        }
    } else {
        StampCommand(39, 0, 0);
        DVDLowRequestError((int)cbForStateGettingError);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802FCDB8, size 0x188. Compiles, but does not match the original code.
void cbForStateOpenPartition(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter - 1] + 0x28) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
    } else {
        if ((unsigned int)a0 == 32) {
            __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        } else {
            if (a0 & 1) {
                NumInternalRetry = 0;
                DVDLowClearCoverInterrupt(0);
                int t2 = OSDisableInterrupts();
                if ((unsigned int)CommandInfoCounter >= 5) {
                    CommandInfoCounter = 0;
                }
                int t3 = CommandInfoCounter;
                int t4 = CommandInfoCounter;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 1;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t3] + 0x20) = 264;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t4] + 0x24) = 32;
                int t5 = OSGetTick();
                int t6 = CommandInfoCounter;
                CommandInfoCounter = CommandInfoCounter + 1;
                *(int *)((char *)&((xE20 *)__ErrorInfo)[t6] + 0x2c) = t5;
                OSRestoreInterrupts(t2);
                DVDLowRead((int)BB2, 32, 264, (int)cbForStateCheckID2);
            } else {
                StampCommand(39, 0, 0);
                DVDLowRequestError((int)cbForStateGettingError);
            }
        }
    }
}
#endif

// 0x802FCF40, size 0x164, TODO: cbForStateOpenPartition2
#ifdef NON_MATCHING
// 0x802FD0A4, size 0x1C8. Compiles, but does not match the original code.
void cbForStateCheckID1(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x14) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
        return;
    }
    if ((unsigned int)a0 == 32) {
        __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        return;
    }
    if (a0 & 2) {
        __DVDStoreErrorCode(0x1234567, (int)cbForStoreErrorCode1);
        return;
    }
    NumInternalRetry = 0;
    int v1;
    if (Canceling) {
        int t2 = executing;
        ResumeFromHere = 1;
        Canceling = 0;
        executing = (int)DummyCommandBlock;
        *(int *)((char *)t2 + 0xc) = 10;
        if (*(void (**)(int, int))((char *)t2 + 0x28)) {
            (*(void (**)(int, int))((char *)t2 + 0x28))(-3, t2);
        }
        if (CancelCallback) {
            ((void (*)(int, int))CancelCallback)(0, t2);
        }
        stateReady();
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        *(int *)((char *)executing + 0xc) = 6;
        MotorState = 1;
        if (!WaitingForCoverOpen && !WaitingForCoverClose) {
            WaitingForCoverOpen = 1;
            OSCreateAlarm(CoverAlarm);
            int t3 = OSGetTick();
            OSSetPeriodicAlarm(CoverAlarm, 0x10624dd3, 0, t3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 100, (int)CoverAlarmHandler);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802FD26C, size 0x194. Compiles, but does not match the original code.
void cbForStateCheckID2(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter - 1] + 0x28) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
    } else {
        if ((unsigned int)a0 == 32) {
            __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        } else {
            if (a0 & 1) {
                NumInternalRetry = 0;
                int t2 = bootInfo;
                LastState = (int)stateReadingFST;
                if ((unsigned int)*(int *)((char *)t2 + 0x3c) < BB2[2]) {
                    OSPanic((int)"dvd.c", 1083, "DVDChangeDisk(): FST in the new disc is too big.   ");
                }
                DVDLowClearCoverInterrupt(0);
                StampCommand(1, BB2[1] >> __DVDLayoutFormat, ((BB2[2] << (~(__DVDLayoutFormat | __DVDLayoutFormat) & 2)) + 31) & 0xffffffe0);
                DVDLowRead(*(int *)((char *)bootInfo + 0x38), ((BB2[2] << (~(__DVDLayoutFormat | __DVDLayoutFormat) & 2)) + 31) & 0xffffffe0, BB2[1] >> __DVDLayoutFormat, (int)cbForStateReadingFST);
            } else {
                StampCommand(39, 0, 0);
                DVDLowRequestError((int)cbForStateGettingError);
            }
        }
    }
}
#endif

// 0x802FD400, size 0xC4
void stateCoverClosed(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    MotorState = 1;
    switch (CurrCommand) {
    case 4:
    case 5:
    case 13:
    case 15:
    case 33:
    case 34:
    case 37:
    case 41:
    case 42: {
        __DVDClearWaitingQueue();
        int t1 = executing;
        executing = (int)DummyCommandBlock;
        if (*(void (**)(int))((char *)t1 + 0x28)) {
            (*(void (**)(int))((char *)t1 + 0x28))(-4);
        }
        stateReady();
        break;
    }
    case 32: {
        MotorState = 0;
    }
    case 35:
    case 36:
    case 38:
        *(int *)((char *)executing + 0xc) = 1;
        stateBusy((void *)executing, a1, a2, a3, a4, a5, a6, a7);
        break;
    case 1:
    case 2:
        if (__OSInIPL) {
            return;
        }
    case 0:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 14:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 39:
    case 40:
    default: {
        MotorState = 0;
        DVDLowSetSpinupFlag(1);
        DVDLowReset((int)cbForStateReset);
        break;
    }
    }
}

// 0x802FD4C4, size 0x250, TODO: ResetAlarmHandler
// 0x802FD714, size 0xE4, TODO: cbForStateReset
#ifdef NON_MATCHING
// 0x802FD7F8, size 0xC8. Compiles, but does not match the original code.
void stateDownRotation(void) {
    DVDLowClearCoverInterrupt(0);
    int t1 = OSDisableInterrupts();
    if ((unsigned int)CommandInfoCounter >= 5) {
        CommandInfoCounter = 0;
    }
    int t2 = CommandInfoCounter;
    int t3 = CommandInfoCounter;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = 37;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t2] + 0x20) = 0;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t3] + 0x24) = 0;
    int t4 = OSGetTick();
    int t5 = CommandInfoCounter;
    CommandInfoCounter = CommandInfoCounter + 1;
    *(int *)((char *)&((xE20 *)__ErrorInfo)[t5] + 0x2c) = t4;
    OSRestoreInterrupts(t1);
    DVDLowSetMaximumRotation(0x20000, (int)cbForStateDownRotation);
}
#endif

// 0x802FD8C0, size 0x240, TODO: cbForStateDownRotation
// 0x802FDB00, size 0x178, TODO: stateCoverClosed_CMD
#ifdef NON_MATCHING
// 0x802FDC78, size 0xD8. Compiles, but does not match the original code.
void cbForStateCoverClosed(int a0) {
    int t1 = OSDisableInterrupts();
    if (!CommandInfoCounter) {
        __ErrorInfo[30] = a0;
    } else {
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x14) = a0;
    }
    OSRestoreInterrupts(t1);
    if ((unsigned int)a0 == 16) {
        __DVDStoreErrorCode(0x1234568, (int)cbForStoreErrorCode2);
    } else {
        if ((unsigned int)a0 == 32) {
            __DVDStoreErrorCode(0x1234569, (int)cbForStoreErrorCode2);
        } else {
            if (a0 & 1) {
                NumInternalRetry = 0;
                stateCheckID();
            } else {
                StampCommand(39, 0, 0);
                DVDLowRequestError((int)cbForStateGettingError);
            }
        }
    }
}
#endif

// 0x802FDD50, size 0x188, TODO: cbForPrepareCoverRegister
// 0x802FDED8, size 0x24
void CoverAlarmHandler(void) {
    if (PreparingCover) {
        return;
    }
    PreparingCover = 1;
    DVDLowPrepareCoverRegister((int)cbForPrepareCoverRegister);
}

// 0x802FDEFC, size 0x328, TODO: stateReady
#ifdef NON_MATCHING
// 0x802FE224, size 0x5B0. Compiles, but does not match the original code.
void stateBusy(void *a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    LastState = (int)stateBusy;
    int t1 = *(int *)((char *)a0 + 0x8);
    switch (t1) {
    case 2:
    case 3:
    case 5:
    case 13:
    case 14:
    case 15:
    case 16:
    case 34:
    case 37:
    case 41:
    case 42: {
        int t2 = *(int *)((char *)a0 + 0x14);
        int t3 = *(int *)((char *)a0 + 0x10);
        int t4 = OSDisableInterrupts();
        if ((unsigned int)CommandInfoCounter >= 5) {
            CommandInfoCounter = 0;
        }
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = t1;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x20) = t3;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x24) = t2;
        int t5 = CommandInfoCounter;
        CommandInfoCounter++;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[t5] + 0x2c) = OSGetTick();
        OSRestoreInterrupts(t4);
        break;
    }
    }
    switch (*(int *)((char *)a0 + 0x8)) {
    case 5:
        DVDLowClearCoverInterrupt(0);
        *(int *)((char *)a0 + 0x1c) = 32;
        DVDLowReadDiskID(*(int *)((char *)a0 + 0x18), (int)cbForStateBusy);
        return;
    case 1:
    case 4: {
        if (!*(int *)((char *)a0 + 0x14)) {
            int t6 = executing;
            executing = (int)DummyCommandBlock;
            *(int *)((char *)t6 + 0xc) = 0;
            if (*(void (**)(int))((char *)t6 + 0x28)) {
                (*(void (**)(int))((char *)t6 + 0x28))(0);
            }
            stateReady();
            return;
        }
        DVDLowClearCoverInterrupt(0);
        int v1;
        if ((unsigned int)(*(int *)((char *)a0 + 0x14) - *(int *)((char *)a0 + 0x20)) > 0x80000) {
            v1 = 0x80000;
        } else {
            v1 = *(int *)((char *)a0 + 0x14) - *(int *)((char *)a0 + 0x20);
        }
        *(int *)((char *)a0 + 0x1c) = v1;
        int t7 = *(int *)((char *)a0 + 0x8);
        unsigned int t8 = *(int *)((char *)a0 + 0x10) + ((unsigned int)*(int *)((char *)a0 + 0x20) >> 2);
        int t9 = OSDisableInterrupts();
        if ((unsigned int)CommandInfoCounter >= 5) {
            CommandInfoCounter = 0;
        }
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = t7;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x20) = t8;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x24) = v1;
        int t10 = CommandInfoCounter;
        CommandInfoCounter++;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[t10] + 0x2c) = OSGetTick();
        OSRestoreInterrupts(t9);
        DVDLowRead(*(int *)((char *)a0 + 0x18) + *(int *)((char *)a0 + 0x20), *(int *)((char *)a0 + 0x1c), *(int *)((char *)a0 + 0x10) + ((unsigned int)*(int *)((char *)a0 + 0x20) >> 2), (int)cbForStateBusy);
        return;
    }
    case 2:
        DVDLowClearCoverInterrupt(0);
        DVDLowSeek(*(int *)((char *)a0 + 0x10), (int)cbForStateBusy);
        return;
    case 3:
        DVDLowStopMotor(0, 0, (int)cbForStateBusy);
        return;
    case 15:
        DVDLowStopMotor(0, 0, (int)cbForStateBusy);
        return;
    case 13:
        DVDLowClearCoverInterrupt(0);
        DVDLowAudioBufferConfig(*(int *)((char *)a0 + 0x10), *(int *)((char *)a0 + 0x14), (int)cbForStateBusy);
        return;
    case 14:
        DVDLowClearCoverInterrupt(0);
        *(int *)((char *)a0 + 0x1c) = 32;
        DVDLowInquiry(*(int *)((char *)a0 + 0x18), (int)cbForStateBusy);
        return;
    case 16:
        DVDLowClearCoverInterrupt(0);
        DVDLowStopMotor(0, 0, (int)cbForStateBusy);
        return;
    case 32:
        DVDLowSetSpinupFlag(1);
        DVDLowReset((int)cbForStateBusy);
        return;
    case 33: {
        if (!*(int *)((char *)a0 + 0x14)) {
            int t11 = executing;
            executing = (int)DummyCommandBlock;
            *(int *)((char *)t11 + 0xc) = 0;
            if (*(void (**)(int))((char *)t11 + 0x28)) {
                (*(void (**)(int))((char *)t11 + 0x28))(0);
            }
            stateReady();
            return;
        }
        DVDLowClearCoverInterrupt(0);
        int v2;
        if ((unsigned int)(*(int *)((char *)a0 + 0x14) - *(int *)((char *)a0 + 0x20)) > 0x80000) {
            v2 = 0x80000;
        } else {
            v2 = *(int *)((char *)a0 + 0x14) - *(int *)((char *)a0 + 0x20);
        }
        *(int *)((char *)a0 + 0x1c) = v2;
        int t12 = *(int *)((char *)a0 + 0x8);
        unsigned int t13 = *(int *)((char *)a0 + 0x10) + ((unsigned int)*(int *)((char *)a0 + 0x20) >> 2);
        int t14 = OSDisableInterrupts();
        if ((unsigned int)CommandInfoCounter >= 5) {
            CommandInfoCounter = 0;
        }
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x1c) = t12;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x20) = t13;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[CommandInfoCounter] + 0x24) = v2;
        int t15 = CommandInfoCounter;
        CommandInfoCounter++;
        *(int *)((char *)&((xE20 *)__ErrorInfo)[t15] + 0x2c) = OSGetTick();
        OSRestoreInterrupts(t14);
        DVDLowUnencryptedRead(*(int *)((char *)a0 + 0x18) + *(int *)((char *)a0 + 0x20), *(int *)((char *)a0 + 0x1c), *(int *)((char *)a0 + 0x10) + ((unsigned int)*(int *)((char *)a0 + 0x20) >> 2), (int)cbForStateBusy);
        return;
    }
    case 34:
        DVDLowClearCoverInterrupt(0);
        DVDLowOpenPartition(*(int *)((char *)a0 + 0x10), 0, 0, 0, *(int *)((char *)a0 + 0x18), (int)cbForStateBusy);
        return;
    case 35:
        DVDLowClearCoverInterrupt(0);
        DVDLowClosePartition((int)cbForStateBusy);
        return;
    case 38:
        DVDLowPrepareCoverRegister((int)cbForStateBusy);
        return;
    case 36:
        DVDLowPrepareCoverRegister((int)cbForStateBusy);
        return;
    case 37:
        DVDLowClearCoverInterrupt(0);
        DVDLowSetMaximumRotation(0x20000, (int)cbForStateBusy);
        return;
    case 40:
        DVDLowClearCoverInterrupt(0);
        *(int *)((char *)a0 + 0x18) = (int)CurrDiskID;
        *(int *)((char *)a0 + 0x1c) = 32;
        DVDLowReadDiskID((int)CurrDiskID, (int)cbForStateBusy);
        return;
    case 41: {
        DVDLowClearCoverInterrupt(0);
        void *t16 = *(void **)((char *)a0 + 0x18);
        if (!*(int *)((char *)t16 + 0x3a0) && !*(int *)((char *)t16 + 0x4dc0)) {
            DVDLowGetNoDiscBufferSizes(*(int *)((char *)a0 + 0x10), (int)((char *)t16 + 0x3a0), (int)((char *)t16 + 0x4dc0), (int)cbForStateBusy);
            return;
        }
        DVDLowGetNoDiscOpenPartitionParams(*(int *)((char *)a0 + 0x10), (int)t16, (void *)((char *)t16 + 0x3a0), (int)((char *)t16 + 0x3c0), (void *)((char *)t16 + 0x4dc0), (int)((char *)t16 + 0x4de0), (int)((char *)t16 + 0x5de0), (int)((char *)t16 + 0x5e00));
        return;
    }
    case 42:
        DVDLowClearCoverInterrupt(0);
        DVDLowOpenPartitionWithTmdAndTicketView(*(int *)((char *)a0 + 0x10), (int)((char *)*(void **)((char *)a0 + 0x18) + 0x2c0), *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0x3a0), (int)((char *)*(void **)((char *)a0 + 0x18) + 0x3c0), *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0x4dc0), (int)((char *)*(void **)((char *)a0 + 0x18) + 0x4de0), (int)cbForStateBusy);
        return;
    }
    ((void (*)(void *, void *))checkOptionalCommand)(a0, (void *)cbForStateBusy);
}
#endif

// 0x802FE7D4, size 0x9E0, TODO: cbForStateBusy
#ifdef NON_MATCHING
// 0x802FF1B4, size 0xE4. Compiles, but does not match the original code.
void DVDReadAbsAsyncPrio(void *a0, int a1, int a2, int a3, int a4, int a5) {
    *(int *)((char *)a0 + 0x8) = 1;
    *(int *)((char *)a0 + 0x18) = a1;
    *(int *)((char *)a0 + 0x14) = a2;
    *(int *)((char *)a0 + 0x10) = a3;
    *(int *)((char *)a0 + 0x20) = 0;
    *(int *)((char *)a0 + 0x28) = a4;
    if (autoInvalidation) {
        switch (1) {
        case 1:
        case 4:
        case 5:
        case 14:
        case 33:
            DCInvalidateRange((void *)*(int *)((char *)a0 + 0x18), *(int *)((char *)a0 + 0x14));
            break;
        }
    }
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0xc) = 2;
    __DVDPushWaitingQueue(a5, a0);
    if (!executing && !PauseFlag) {
        stateReady();
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x802FF298, size 0xD4. Compiles, but does not match the original code.
int DVDSeekAbsAsyncPrio(void *a0, int a1, int a2, int a3) {
    *(int *)((char *)a0 + 0x8) = 2;
    *(int *)((char *)a0 + 0x10) = a1;
    *(int *)((char *)a0 + 0x28) = a2;
    if (autoInvalidation) {
        if (((((unsigned int)2 == 1 || (unsigned int)2 == 4) || (unsigned int)2 == 5) || (unsigned int)2 == 33) || (unsigned int)2 == 14) {
            DCInvalidateRange((void *)*(int *)((char *)a0 + 0x18), *(int *)((char *)a0 + 0x14));
        }
    }
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0xc) = 2;
    int t2 = __DVDPushWaitingQueue(a3, a0);
    if (!executing && !PauseFlag) {
        stateReady();
    }
    OSRestoreInterrupts(t1);
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x802FF36C, size 0xD8. Compiles, but does not match the original code.
int DVDInquiryAsync(void *a0, int a1, int a2) {
    *(int *)((char *)a0 + 0x8) = 14;
    *(int *)((char *)a0 + 0x14) = 32;
    *(int *)((char *)a0 + 0x18) = a1;
    *(int *)((char *)a0 + 0x20) = 0;
    *(int *)((char *)a0 + 0x28) = a2;
    if (autoInvalidation) {
        if (((((unsigned int)14 == 1 || (unsigned int)14 == 4) || (unsigned int)14 == 5) || (unsigned int)14 == 33) || (unsigned int)14 == 14) {
            DCInvalidateRange((void *)*(int *)((char *)a0 + 0x18), *(int *)((char *)a0 + 0x14));
        }
    }
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0xc) = 2;
    int t2 = __DVDPushWaitingQueue(2, a0);
    if (!executing && !PauseFlag) {
        stateReady();
    }
    OSRestoreInterrupts(t1);
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x802FF444, size 0xC8. Compiles, but does not match the original code.
long DVDGetCommandBlockStatus(const void *a0) {
    int t1 = OSDisableInterrupts();
    int v1;
    if (*(int *)((char *)a0 + 0xc) == 3) {
        v1 = 1;
    } else if (*(int *)((char *)a0 + 0xc) == 5) {
        v1 = 4;
    } else if ((unsigned int)executing == (unsigned int)__DVDStopMotorCommandBlock) {
        int t2 = __DVDGetNextWaitingQueue();
        if (t2) {
            if ((unsigned int)a0 == (unsigned int)t2) {
                v1 = 1;
            } else {
                v1 = *(int *)((char *)a0 + 0xc);
            }
        } else if (a0 == (const void *)__DVDStopMotorCommandBlock) {
            v1 = 0;
        } else {
            v1 = *(int *)((char *)a0 + 0xc);
        }
    } else {
        v1 = *(int *)((char *)a0 + 0xc);
    }
    OSRestoreInterrupts(t1);
    return v1;
}
#endif

// 0x802FF50C, size 0x9C
long DVDGetDriveStatus(void) {
    int t1 = OSDisableInterrupts();
    long v1;
    if (FatalErrorFlag) {
        v1 = -1;
    } else if (PausingFlag) {
        v1 = 8;
    } else {
        int t2 = executing;
        if (!t2) {
            v1 = 0;
        } else {
            long v2;
            if ((unsigned int)t2 == (unsigned int)DummyCommandBlock) {
                v2 = 0;
            } else {
                long t3 = DVDGetCommandBlockStatus((const void *)t2);
                v2 = t3;
            }
            v1 = v2;
        }
    }
    OSRestoreInterrupts(t1);
    return v1;
}

// 0x802FF5A8, size 0x10
int DVDSetAutoInvalidation(int a0) {
    int t1 = autoInvalidation;
    autoInvalidation = a0;
    return t1;
}

#ifdef NON_MATCHING
// 0x802FF5B8, size 0x50. Compiles, but does not match the original code.
void DVDResume(void) {
    int t1 = OSDisableInterrupts();
    PauseFlag = 0;
    if (PausingFlag) {
        PausingFlag = 0;
        stateReady();
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x802FF608, size 0x364. Compiles, but does not match the original code.
int DVDCancelAsync(void *a0, int a1) {
    int t1 = OSDisableInterrupts();
    switch (*(int *)((char *)a0 + 0xc)) {
    case -1:
    case 0:
    case 10:
        if (a1) {
            ((int (*)(int, void *))a1)(0, a0);
        }
        break;
    case 1: {
        if (Canceling) {
            OSRestoreInterrupts(t1);
            return 0;
        }
        CancelCallback = a1;
        Canceling = 1;
        switch (*(int *)((char *)a0 + 0x8)) {
        case 1:
        case 4:
        case 33:
        case 34:
        case 41:
        case 42: {
            Breaking = 1;
            break;
        }
        }
        break;
    }
    case 2:
        __DVDDequeueWaitingQueue(a0);
        *(int *)((char *)a0 + 0xc) = 10;
        if (*(void (**)(int, void *))((char *)a0 + 0x28)) {
            (*(void (**)(int, void *))((char *)a0 + 0x28))(-3, a0);
        }
        if (a1) {
            ((void (*)(int, void *))a1)(0, a0);
        }
        break;
    case 3: {
        switch (*(int *)((char *)a0 + 0x8)) {
        case 4:
        case 5:
        case 13:
        case 15:
        case 33:
        case 34:
        case 37:
        case 41:
        case 42:
            if (a1) {
                ((void (*)(int, void *))a1)(0, a0);
                OSRestoreInterrupts(t1);
                return 1;
            }
            OSRestoreInterrupts(t1);
            return 1;
        case 1:
        case 2: {
            if (__OSInIPL) {
                executing = (int)DummyCommandBlock;
                *(int *)((char *)a0 + 0xc) = 10;
                if (*(void (**)(int, void *))((char *)a0 + 0x28)) {
                    (*(void (**)(int, void *))((char *)a0 + 0x28))(-3, a0);
                }
                if (a1) {
                    ((void (*)(int, void *))a1)(0, a0);
                }
                stateReady();
                OSRestoreInterrupts(t1);
                return 1;
            }
        }
        case 0:
        case 3:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 14:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 35:
        case 36:
        case 38:
        case 39:
        case 40:
        default: {
            if (Canceling) {
                OSRestoreInterrupts(t1);
                return 0;
            }
            CancelCallback = a1;
            Canceling = 1;
            break;
        }
        }
        break;
    }
    case 4:
    case 5:
    case 6:
    case 7:
    case 11: {
        if (!WaitingForCoverClose && !WaitingForCoverOpen) {
            OSRestoreInterrupts(t1);
            return 0;
        }
        if (WaitingForCoverOpen) {
            OSCancelAlarm(CoverAlarm);
            WaitingForCoverOpen = 0;
        }
        if (*(int *)((char *)a0 + 0xc) == 4) {
            ResumeFromHere = 3;
        }
        if (*(int *)((char *)a0 + 0xc) == 5) {
            ResumeFromHere = 4;
        }
        if (*(int *)((char *)a0 + 0xc) == 6) {
            ResumeFromHere = 1;
        }
        if (*(int *)((char *)a0 + 0xc) == 11) {
            ResumeFromHere = 2;
        }
        if (*(int *)((char *)a0 + 0xc) == 7) {
            ResumeFromHere = 7;
        }
        executing = (int)DummyCommandBlock;
        *(int *)((char *)a0 + 0xc) = 10;
        if (*(void (**)(int, void *))((char *)a0 + 0x28)) {
            (*(void (**)(int, void *))((char *)a0 + 0x28))(-3, a0);
        }
        if (a1) {
            ((void (*)(int, void *))a1)(0, a0);
        }
        stateReady();
        break;
    }
    case 12: {
        executing = (int)DummyCommandBlock;
        *(int *)((char *)a0 + 0xc) = 10;
        if (*(void (**)(int, void *))((char *)a0 + 0x28)) {
            (*(void (**)(int, void *))((char *)a0 + 0x28))(-3, a0);
        }
        if (a1) {
            ((void (*)(int, void *))a1)(0, a0);
        }
        stateReady();
        break;
    }
    }
    OSRestoreInterrupts(t1);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802FF96C, size 0xDC. Compiles, but does not match the original code.
long DVDCancel(void *a0) {
    if (!DVDCancelAsync(a0, (int)cbForCancelSync)) {
        return -1;
    }
    int t1 = OSDisableInterrupts();
    while (true) {
        switch (*(int *)((char *)a0 + 0xc)) {
        case 3: {
            switch (*(int *)((char *)a0 + 0x8)) {
            default: {
                OSSleepThread(&__DVDThreadQueue);
                continue;
            }
            case 4:
            case 5:
            case 13:
            case 15:
            case 33:
            case 34:
            case 37:
            case 41:
            case 42: {
                break;
            }
            }
            break;
        }
        default: {
            OSSleepThread(&__DVDThreadQueue);
            continue;
        }
        case -1:
        case 0:
        case 10: {
            break;
        }
        }
    }
    OSRestoreInterrupts(t1);
    return 0;
}
#endif

// 0x802FFA48, size 0x8
void cbForCancelSync(void) {
    OSWakeupThread(&__DVDThreadQueue);
}

// 0x802FFA50, size 0x8
int DVDGetCurrentDiskID(void) {
    return 0x80000000;
}

// 0x802FFA58, size 0x8
void __BS2DVDLowCallback(int a0) {
    __BS2DVDLowIntType = a0;
}

// 0x802FFA60, size 0xC8, TODO: __DVDGetCoverStatus
#ifdef NON_MATCHING
// 0x802FFB28, size 0x44. Compiles, but does not match the original code.
void __DVDResetWithNoSpinup(void) {
    __BS2DVDLowIntType = 0;
    DVDLowSetSpinupFlag(0);
    DVDLowReset((int)__BS2DVDLowCallback);
    do {
    } while (__BS2DVDLowIntType == 0);
}
#endif

// 0x802FFB6C, size 0x11C, TODO: __DVDPrepareResetAsync
// 0x802FFC94, size 0x134, TODO: __DVDPrepareReset
// 0x802FFDC8, size 0x20
int __DVDTestAlarm(int a0) {
    if ((unsigned int)a0 == (unsigned int)ResetAlarm) {
        return 1;
    } else {
        return __DVDLowTestAlarm();
    }
}

// 0x802FFDE8, size 0x8
int __DVDStopMotorAsync(void) {
    return 1;
}

// 0x802FFDF0, size 0x4
void __DVDRestartMotor(void) {
}

// 0x8031F8F0, size 0xC
void Callback(void) {
    Prepared = 1;
}
