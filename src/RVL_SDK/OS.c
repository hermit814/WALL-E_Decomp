// OS.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void ICFlashInvalidate(void);
extern int OSExceptionTable;
void OSReport(const char *, ...);
int PPCMfhid2(void);
void PPCMthid2(int);
extern int __OSInIPL;
void __OSUnhandledException(int, void *, int, int);
#ifdef NON_MATCHING
void ClearArena(void);
void ClearMEM2Arena(void);
void InquiryCallback(int a0, void *a1);
void OSGetConsoleType(void);
void ReportOSInfo(void);
extern int AppGameNameForSysMenu;
extern int AreWeInitialized;
extern int BI2DebugFlag;
extern int BI2DebugFlagHolder;
extern int BootInfo;
void DCFlushRange(void *, unsigned long);
void DCInvalidateRange(void *, unsigned long);
void DCZeroRange(void *, unsigned long);
void DVDInit(void);
int DVDInquiryAsync(void *, int, int);
extern int DriveBlock[];
extern int DriveInfo[];
void EXIInit(void);
void EnableMetroTRKInterrupts(void);
extern int GameNameBuffer;
int IPCCltInit(void);
int OSDisableInterrupts(void);
int OSEnableInterrupts(void);
void OSExceptionInit(void);
int OSGetArenaHi(void);
int OSGetArenaLo(void);
int OSGetConsoleSimulatedMem1Size(void);
int OSGetConsoleSimulatedMem2Size(void);
void *OSGetMEM1ArenaHi(void);
void *OSGetMEM1ArenaLo(void);
void *OSGetMEM2ArenaHi(void);
void *OSGetMEM2ArenaLo(void);
int OSGetPhysicalMem2Size(void);
int OSGetResetCode(void);
void OSPanic(int, int, const char *, ...);
void OSReturnToMenu(void);
void OSSetMEM1ArenaHi(int);
void OSSetMEM1ArenaLo(int);
void OSSetMEM2ArenaHi(int);
void OSSetMEM2ArenaLo(int);
void PPCDisableSpeculation(void);
void PPCMthid4(int);
void PPCMtmmcr0(int);
void PPCMtmmcr1(int);
void PPCMtpmc1(int);
void PPCMtpmc2(int);
void PPCMtpmc3(int);
void PPCMtpmc4(int);
void PPCSetFpNonIEEEMode(void);
unsigned int SCCheckStatus(void);
void SCInit(void);
void SIInit(void);
extern int __ArenaHi;
int __DVDCheckDevice(void);
extern int __DVDLongFileNameFlag;
void __OSCacheInit(void);
void __OSContextInit(void);
void __OSGetExecParams(void *);
int __OSGetSystemTime(void);
extern int __OSInNandBoot;
extern int __OSInReboot;
void __OSInitAlarm(void);
void __OSInitAudioSystem(void);
void __OSInitIPCBuffer(void);
void __OSInitMemoryProtection(void);
void __OSInitNet(void);
void __OSInitPlayTime(void);
int __OSInitSTM(void);
void __OSInitSram(void);
void __OSInitSystemCall(void);
void __OSInterruptInit(void);
extern int __OSIsGcam;
void __OSModuleInit(void);
extern int __OSRebootParams[];
void __OSStartPlayRecord(void);
extern int __OSStartTime;
void __OSThreadInit(void);
extern int __OSVersion;
extern int __PADSpec;
#endif

// 0x8031BD08, size 0x128, TODO: __OSFPRInit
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

#ifdef NON_MATCHING
// 0x8031BE9C, size 0x284. Compiles, but does not match the original code.
void OSGetConsoleType(void) {
    if (BootInfo && *(int *)((char *)BootInfo + 0x2c)) {
        int t1 = *(int *)0x80003138;
        if (*(unsigned short *)0x800030e6 & 32768) {
            int t2 = *(unsigned short *)0x800030e6 & 0xffff7fff;
            if (t2 != 515) {
                if (t2 < 515) {
                    if (t2 < 4) {
                        if (t2 < 2) {
                            int t3 = OSGetPhysicalMem2Size();
                            if (t1 != 2) {
                                if (t1 < 2) {
                                    if (t1) {
                                        if (t1 < 0) {
                                            if ((unsigned int)t1 > 17) {
                                                if ((unsigned int)t3 != 0x4000000) {
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)t3 != 0x4000000) {
                                            }
                                        }
                                    } else {
                                        if ((unsigned int)t3 != 0x4000000) {
                                        }
                                    }
                                } else {
                                    if (t1 != 17) {
                                        if (t1 < 17) {
                                            if (t1 < 16) {
                                                if ((unsigned int)t1 > 17) {
                                                    if ((unsigned int)t3 != 0x4000000) {
                                                    }
                                                }
                                            } else {
                                                if ((unsigned int)t3 != 0x4000000) {
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)t1 > 17) {
                                                if ((unsigned int)t3 != 0x4000000) {
                                                }
                                            }
                                        }
                                    } else {
                                        if ((unsigned int)t3 != 0x4000000) {
                                        }
                                    }
                                }
                            } else {
                                if ((unsigned int)t3 != 0x4000000) {
                                }
                            }
                        } else {
                            if (t1 != 2) {
                                if (t1 < 2) {
                                    if (t1) {
                                        if (t1 < 0) {
                                            if ((unsigned int)t1 <= 17) {
                                                if (t1 != 2) {
                                                    if (t1 < 2) {
                                                        if (t1) {
                                                            if (t1 < 0) {
                                                                if ((unsigned int)t1 <= 17) {
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        if (t1 != 17) {
                                                            if (t1 < 17) {
                                                                if (t1 < 16) {
                                                                    if ((unsigned int)t1 <= 17) {
                                                                    }
                                                                }
                                                            } else {
                                                                if ((unsigned int)t1 <= 17) {
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (t1 != 17) {
                                        if (t1 < 17) {
                                            if (t1 < 16) {
                                                if ((unsigned int)t1 <= 17) {
                                                    if (t1 != 2) {
                                                        if (t1 < 2) {
                                                            if (t1) {
                                                                if (t1 < 0) {
                                                                    if ((unsigned int)t1 <= 17) {
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            if (t1 != 17) {
                                                                if (t1 < 17) {
                                                                    if (t1 < 16) {
                                                                        if ((unsigned int)t1 <= 17) {
                                                                        }
                                                                    }
                                                                } else {
                                                                    if ((unsigned int)t1 <= 17) {
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)t1 <= 17) {
                                                if (t1 != 2) {
                                                    if (t1 < 2) {
                                                        if (t1) {
                                                            if (t1 < 0) {
                                                                if ((unsigned int)t1 <= 17) {
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        if (t1 != 17) {
                                                            if (t1 < 17) {
                                                                if (t1 < 16) {
                                                                    if ((unsigned int)t1 <= 17) {
                                                                    }
                                                                }
                                                            } else {
                                                                if ((unsigned int)t1 <= 17) {
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (t2 < 513) {
                            int t4 = OSGetPhysicalMem2Size();
                            if (t1 != 2) {
                                if (t1 < 2) {
                                    if (t1) {
                                        if (t1 < 0) {
                                            if ((unsigned int)t1 > 17) {
                                                if ((unsigned int)t4 != 0x4000000) {
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)t4 != 0x4000000) {
                                            }
                                        }
                                    } else {
                                        if ((unsigned int)t4 != 0x4000000) {
                                        }
                                    }
                                } else {
                                    if (t1 != 17) {
                                        if (t1 < 17) {
                                            if (t1 < 16) {
                                                if ((unsigned int)t1 > 17) {
                                                    if ((unsigned int)t4 != 0x4000000) {
                                                    }
                                                }
                                            } else {
                                                if ((unsigned int)t4 != 0x4000000) {
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)t1 > 17) {
                                                if ((unsigned int)t4 != 0x4000000) {
                                                }
                                            }
                                        }
                                    } else {
                                        if ((unsigned int)t4 != 0x4000000) {
                                        }
                                    }
                                }
                            } else {
                                if ((unsigned int)t4 != 0x4000000) {
                                }
                            }
                        } else {
                            if (t1 != 2) {
                                if (t1 < 2) {
                                    if (t1) {
                                        if (t1 < 0) {
                                            if ((unsigned int)t1 <= 17) {
                                            }
                                        }
                                    }
                                } else {
                                    if (t1 != 17) {
                                        if (t1 < 17) {
                                            if (t1 < 16) {
                                                if ((unsigned int)t1 <= 17) {
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)t1 <= 17) {
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (t2 != 768) {
                        int t5 = OSGetPhysicalMem2Size();
                        if (t1 != 2) {
                            if (t1 < 2) {
                                if (t1) {
                                    if (t1 < 0) {
                                        if ((unsigned int)t1 > 17) {
                                            if ((unsigned int)t5 != 0x4000000) {
                                            }
                                        }
                                    } else {
                                        if ((unsigned int)t5 != 0x4000000) {
                                        }
                                    }
                                } else {
                                    if ((unsigned int)t5 != 0x4000000) {
                                    }
                                }
                            } else {
                                if (t1 != 17) {
                                    if (t1 < 17) {
                                        if (t1 < 16) {
                                            if ((unsigned int)t1 > 17) {
                                                if ((unsigned int)t5 != 0x4000000) {
                                                }
                                            }
                                        } else {
                                            if ((unsigned int)t5 != 0x4000000) {
                                            }
                                        }
                                    } else {
                                        if ((unsigned int)t1 > 17) {
                                            if ((unsigned int)t5 != 0x4000000) {
                                            }
                                        }
                                    }
                                } else {
                                    if ((unsigned int)t5 != 0x4000000) {
                                    }
                                }
                            }
                        } else {
                            if ((unsigned int)t5 != 0x4000000) {
                            }
                        }
                    }
                }
            } else {
                if (t1 != 2) {
                    if (t1 < 2) {
                        if (t1) {
                            if (t1 < 0) {
                                if ((unsigned int)t1 <= 17) {
                                    if (t1 != 2) {
                                        if (t1 < 2) {
                                            if (t1) {
                                                if (t1 < 0) {
                                                    if ((unsigned int)t1 <= 17) {
                                                    }
                                                }
                                            }
                                        } else {
                                            if (t1 != 17) {
                                                if (t1 < 17) {
                                                    if (t1 < 16) {
                                                        if ((unsigned int)t1 <= 17) {
                                                        }
                                                    }
                                                } else {
                                                    if ((unsigned int)t1 <= 17) {
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (t1 != 17) {
                            if (t1 < 17) {
                                if (t1 < 16) {
                                    if ((unsigned int)t1 <= 17) {
                                        if (t1 != 2) {
                                            if (t1 < 2) {
                                                if (t1) {
                                                    if (t1 < 0) {
                                                        if ((unsigned int)t1 <= 17) {
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (t1 != 17) {
                                                    if (t1 < 17) {
                                                        if (t1 < 16) {
                                                            if ((unsigned int)t1 <= 17) {
                                                            }
                                                        }
                                                    } else {
                                                        if ((unsigned int)t1 <= 17) {
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if ((unsigned int)t1 <= 17) {
                                    if (t1 != 2) {
                                        if (t1 < 2) {
                                            if (t1) {
                                                if (t1 < 0) {
                                                    if ((unsigned int)t1 <= 17) {
                                                    }
                                                }
                                            }
                                        } else {
                                            if (t1 != 17) {
                                                if (t1 < 17) {
                                                    if (t1 < 16) {
                                                        if ((unsigned int)t1 <= 17) {
                                                        }
                                                    }
                                                } else {
                                                    if ((unsigned int)t1 <= 17) {
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            int t6 = OSGetPhysicalMem2Size();
            if (t1 != 2) {
                if (t1 < 2) {
                    if (t1) {
                        if (t1 < 0) {
                            if ((unsigned int)t1 > 17) {
                                if ((unsigned int)t6 != 0x4000000) {
                                }
                            }
                        } else {
                            if ((unsigned int)t6 != 0x4000000) {
                            }
                        }
                    } else {
                        if ((unsigned int)t6 != 0x4000000) {
                        }
                    }
                } else {
                    if (t1 != 17) {
                        if (t1 < 17) {
                            if (t1 < 16) {
                                if ((unsigned int)t1 > 17) {
                                    if ((unsigned int)t6 != 0x4000000) {
                                    }
                                }
                            } else {
                                if ((unsigned int)t6 != 0x4000000) {
                                }
                            }
                        } else {
                            if ((unsigned int)t1 > 17) {
                                if ((unsigned int)t6 != 0x4000000) {
                                }
                            }
                        }
                    } else {
                        if ((unsigned int)t6 != 0x4000000) {
                        }
                    }
                }
            } else {
                if ((unsigned int)t6 != 0x4000000) {
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8031C120, size 0x1DC. Compiles, but does not match the original code.
void ClearArena(void) {
    if (!((unsigned int)OSGetResetCode() >> 31)) {
        int t1 = OSGetArenaHi();
        int t2 = t1 - OSGetArenaLo();
        int t3 = OSGetArenaLo();
        void *v1;
        if ((unsigned int)t2 > 0x40000) {
            v1 = (void *)(t3 + (t2 - 0x40000));
        } else {
            v1 = (void *)(t3);
        }
        DCZeroRange((void *)t3, t2);
        DCFlushRange((void *)v1, 0x40000);
        return;
    }
    int t4 = __OSRebootParams[3];
    if (!t4 || t4 & 0x30000000) {
        int t5 = OSGetArenaHi();
        int t6 = t5 - OSGetArenaLo();
        int t7 = OSGetArenaLo();
        void *v2;
        if ((unsigned int)t6 > 0x40000) {
            v2 = (void *)(t7 + (t6 - 0x40000));
        } else {
            v2 = (void *)(t7);
        }
        DCZeroRange((void *)t7, t6);
        DCFlushRange((void *)v2, 0x40000);
        return;
    }
    if ((unsigned int)OSGetArenaLo() < __OSRebootParams[3]) {
        if ((unsigned int)OSGetArenaHi() <= __OSRebootParams[3]) {
            int t8 = OSGetArenaHi();
            int t9 = t8 - OSGetArenaLo();
            int t10 = OSGetArenaLo();
            void *v3;
            if ((unsigned int)t9 > 0x40000) {
                v3 = (void *)(t10 + (t9 - 0x40000));
            } else {
                v3 = (void *)(t10);
            }
            DCZeroRange((void *)t10, t9);
            DCFlushRange((void *)v3, 0x40000);
            return;
        }
        int t11 = __OSRebootParams[3] - OSGetArenaLo();
        int t12 = OSGetArenaLo();
        void *v4;
        if ((unsigned int)t11 > 0x40000) {
            v4 = (void *)(t12 + (t11 - 0x40000));
        } else {
            v4 = (void *)(t12);
        }
        DCZeroRange((void *)t12, t11);
        DCFlushRange((void *)v4, 0x40000);
        int t13 = __OSRebootParams[4];
        if ((unsigned int)OSGetArenaHi() > t13) {
            int t14 = OSGetArenaHi() - t13;
            void *v5;
            if ((unsigned int)t14 > 0x40000) {
                v5 = (void *)(t13 + (t14 - 0x40000));
            } else {
                v5 = (void *)(t13);
            }
            DCZeroRange((void *)t13, t14);
            DCFlushRange((void *)v5, 0x40000);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8031C2FC, size 0x1E4. Compiles, but does not match the original code.
void ClearMEM2Arena(void) {
    int t1 = OSGetResetCode();
    if (!((unsigned int)t1 >> 31)) {
        void *t2 = OSGetMEM2ArenaHi();
        void *t3 = OSGetMEM2ArenaLo();
        int t4 = (int)t2 - (int)t3;
        void *t5 = OSGetMEM2ArenaLo();
        char *v1;
        if ((unsigned int)t4 > 0x40000) {
            v1 = ((char *)t5 + (t4 - 0x40000));
        } else {
            v1 = (char *)t5;
        }
        DCZeroRange(t5, t4);
        DCFlushRange(v1, 0x40000);
        return;
    }
    if (!__OSRebootParams[3] || (unsigned int)(__OSRebootParams[3] & 0x30000000) != 0x10000000) {
        void *t6 = OSGetMEM2ArenaHi();
        void *t7 = OSGetMEM2ArenaLo();
        int t8 = (int)t6 - (int)t7;
        void *t9 = OSGetMEM2ArenaLo();
        char *v2;
        if ((unsigned int)t8 > 0x40000) {
            v2 = ((char *)t9 + (t8 - 0x40000));
        } else {
            v2 = (char *)t9;
        }
        DCZeroRange(t9, t8);
        DCFlushRange(v2, 0x40000);
        return;
    }
    void *t10 = OSGetMEM2ArenaLo();
    if ((unsigned int)t10 < (unsigned int)__OSRebootParams[3]) {
        void *t11 = OSGetMEM2ArenaHi();
        if ((unsigned int)t11 <= (unsigned int)__OSRebootParams[3]) {
            void *t12 = OSGetMEM2ArenaHi();
            void *t13 = OSGetMEM2ArenaLo();
            int t14 = (int)t12 - (int)t13;
            void *t15 = OSGetMEM2ArenaLo();
            char *v3;
            if ((unsigned int)t14 > 0x40000) {
                v3 = ((char *)t15 + (t14 - 0x40000));
            } else {
                v3 = (char *)t15;
            }
            DCZeroRange(t15, t14);
            DCFlushRange(v3, 0x40000);
            return;
        }
        void *t16 = OSGetMEM2ArenaLo();
        int t17 = __OSRebootParams[3] - (int)t16;
        void *t18 = OSGetMEM2ArenaLo();
        char *v4;
        if ((unsigned int)t17 > 0x40000) {
            v4 = ((char *)t18 + (t17 - 0x40000));
        } else {
            v4 = (char *)t18;
        }
        DCZeroRange(t18, t17);
        DCFlushRange(v4, 0x40000);
        int t19 = __OSRebootParams[4];
        void *t20 = OSGetMEM2ArenaHi();
        if ((unsigned int)t20 > (unsigned int)t19) {
            void *t21 = OSGetMEM2ArenaHi();
            void *v5;
            if ((unsigned int)((int)t21 - t19) > 0x40000) {
                v5 = (void *)(t19 + ((int)t21 - t19 - 0x40000));
            } else {
                v5 = (void *)(t19);
            }
            DCZeroRange((void *)t19, (int)t21 - t19);
            DCFlushRange((void *)v5, 0x40000);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8031C4E0, size 0x3C. Compiles, but does not match the original code.
void InquiryCallback(int a0, void *a1) {
    if (!*(int *)((char *)a1 + 0xc)) {
        *(unsigned short *)0x800030e6 = *(unsigned short *)((char *)DriveInfo + 0x2) | 32768;
        return;
    }
    *(unsigned short *)0x800030e6 = 1;
    return;
}
#endif

#ifdef NON_MATCHING
// 0x8031C51C, size 0x2AC. Compiles, but does not match the original code.
void ReportOSInfo(void) {
    OSReport("\nRevolution OS\n");
    OSReport("Kernel built : %s %s\n", (char *)"Jan 30 2008", (char *)"01:38:43");
    OSReport("Console Type : ");
    int v1 = OSGetConsoleType();
    switch (v1 & 0xf0000000) {
    case 0: {
        switch (v1) {
        case 17:
            OSReport("Pre-production board 1\n");
            break;
        case 18:
            OSReport("Pre-production board 2-1\n");
            break;
        case 32:
            OSReport("Pre-production board 2-2\n");
            break;
        case 256:
            OSReport("RVA 1\n");
            break;
        default:
            OSReport("Retail %d\n", v1);
            break;
        }
        break;
    }
    case 268435456: {
        switch (v1 - 0x10000000) {
        case 33:
            OSReport("NDEV 2.1\n");
            break;
        case 32:
            OSReport("NDEV 2.0\n");
            break;
        case 18:
            OSReport("NDEV 1.2\n");
            break;
        case 17:
            OSReport("NDEV 1.1\n");
            break;
        case 16:
            OSReport("NDEV 1.0\n");
            break;
        case 8:
            OSReport("Revolution Emulator\n");
            break;
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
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
        default:
            OSReport("Emulation platform (%08x)\n", v1);
            break;
        }
        break;
    }
    case 536870912:
        OSReport("TDEV-based emulation HW%d\n", (v1 & 0xfffffff) - 3);
        break;
    default:
        OSReport("%08x\n", v1);
        break;
    }
    int t1 = *(int *)0xc0003144;
    OSReport("Firmware     : %d.%d.%d ", (*(int *)0xc0003140 >> 16) & 255, (*(int *)0xc0003140 >> 8) & 255, (unsigned char)*(int *)0xc0003140);
    OSReport("(%d/%d/%d)\n", (unsigned char)(((t1 >> 16) & 15) + ((t1 >> 20) & 15) * 10), (unsigned char)(((t1 >> 8) & 15) + ((t1 >> 12) & 15) * 10), (unsigned short)((t1 & 15) + ((t1 >> 4) & 15) * 10 + 2000));
    int t2 = OSGetConsoleSimulatedMem2Size();
    OSReport("Memory %d MB\n", (unsigned int)(OSGetConsoleSimulatedMem1Size() + t2) >> 20);
    void *t3 = OSGetMEM1ArenaHi();
    OSReport("MEM1 Arena : 0x%x - 0x%x\n", OSGetMEM1ArenaLo(), t3);
    void *t4 = OSGetMEM2ArenaHi();
    OSReport("MEM2 Arena : 0x%x - 0x%x\n", OSGetMEM2ArenaLo(), t4);
}
#endif

#ifdef NON_MATCHING
// 0x8031C7C8, size 0x478. Compiles, but does not match the original code.
void OSInit(void) {
    int v1;
    if (!AreWeInitialized) {
        AreWeInitialized = 1;
        int t1 = __OSGetSystemTime();
        (&__OSStartTime)[1] = v1;
        __OSStartTime = t1;
        OSDisableInterrupts();
        __OSGetExecParams(__OSRebootParams);
        PPCMtmmcr0(0);
        PPCMtmmcr1(0);
        PPCMtpmc1(0);
        PPCMtpmc2(0);
        PPCMtpmc3(0);
        PPCMtpmc4(0);
        PPCMthid4(0x83900000);
        PPCDisableSpeculation();
        PPCSetFpNonIEEEMode();
        BootInfo = 0x80000000;
        BI2DebugFlag = 0;
        __DVDLongFileNameFlag = 0;
        void *t2 = *(void **)0x800000f4;
        if (t2) {
            BI2DebugFlag = (int)((char *)t2 + 0xc);
            __PADSpec = *(int *)((char *)t2 + 0x24);
            *(unsigned char *)0x800030e8 = *(int *)((char *)t2 + 0xc);
            *(unsigned char *)0x800030e9 = __PADSpec;
        } else if (*(int *)0x80000034) {
            BI2DebugFlagHolder = *(unsigned char *)0x800030e8;
            BI2DebugFlag = (int)&BI2DebugFlagHolder;
            __PADSpec = *(unsigned char *)0x800030e9;
        }
        __DVDLongFileNameFlag = 1;
        int v2 = *(int *)0x8000310c;
        if (!v2) {
            if (!(0x80929200 & 0x30000000)) {
                if (!*(int *)((char *)BootInfo + 0x30)) {
                    v2 = 0x80929200;
                } else {
                    v2 = *(int *)((char *)BootInfo + 0x30);
                }
                if (!*(int *)((char *)BootInfo + 0x30) && BI2DebugFlag && (unsigned int)*(int *)BI2DebugFlag < 2) {
                    v2 = 0x80921217 & 0xffffffe0;
                }
            } else {
                v2 = 0x80004000;
            }
        }
        OSSetMEM1ArenaLo(v2);
        int v3 = *(int *)0x80003110;
        if (!v3) {
            v3 = *(int *)((char *)BootInfo + 0x34);
            if (!v3) {
                v3 = (int)&__ArenaHi;
            }
        }
        OSSetMEM1ArenaHi(v3);
        unsigned int v4 = *(int *)0x80003124;
        if (v4) {
            if ((unsigned int)(0x80929200 & 0x30000000) == 0x10000000) {
                v4 = 0x80929200;
                if (BI2DebugFlag && (unsigned int)*(int *)BI2DebugFlag < 2) {
                    v4 = 0x80921217 & 0xffffffe0;
                }
            } else if (v4 >= 0x90000000 && v4 < 0x90000800) {
                v4 = 0x90000800;
            }
            OSSetMEM2ArenaLo(v4);
        }
        if (*(int *)0x80003128) {
            OSSetMEM2ArenaHi(*(int *)0x80003128);
        }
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
        if (!__OSInIPL) {
            __OSInitMemoryProtection();
        }
        ReportOSInfo();
        OSReport("%s\n", __OSVersion);
        if (BI2DebugFlag && (unsigned int)*(int *)BI2DebugFlag >= 2) {
            EnableMetroTRKInterrupts();
        }
        if (!__OSInNandBoot && !__OSInReboot) {
            ClearArena();
            ClearMEM2Arena();
        }
        OSEnableInterrupts();
        IPCCltInit();
        if (!__OSInNandBoot && !__OSInReboot) {
            __OSInitSTM();
            SCInit();
            do {
            } while (SCCheckStatus() == 1);
            __OSInitNet();
        }
        if (!__OSInIPL) {
            if ((int)*(unsigned char *)0x8000315c != 129) {
                if ((int)*(unsigned char *)0x8000315c >= 129) {
                }
            } else {
                OSReport("OS ERROR: boot program is not for RVL target. Please use correct boot program.\n");
                OSPanic((int)"OS.c", 1150, "Failed to run app");
            }
            if ((int)*(unsigned char *)0x8000315d != 129) {
                if ((int)*(unsigned char *)0x8000315d >= 129) {
                }
            } else {
                OSReport("OS ERROR: apploader[D].img is not for RVL target. Please use correct apploader[D].img.\n");
                OSPanic((int)"OS.c", 1168, "Failed to run app");
            }
            DVDInit();
            if (__OSIsGcam) {
                *(unsigned short *)0x800030e6 = 36864;
            } else if (!*(unsigned short *)0x800030e6) {
                DCInvalidateRange(&DriveInfo, 32);
                DVDInquiryAsync(&DriveBlock, (int)&DriveInfo, (int)InquiryCallback);
            }
            unsigned char v5;
            if (__OSInIPL) {
                v5 = 64;
            } else {
                v5 = *(unsigned char *)0x80003184;
            }
            if (v5 == 128 && !__OSInReboot) {
                if (!__DVDCheckDevice()) {
                    OSReturnToMenu();
                }
            }
        }
        if (!__OSInIPL && !__OSInNandBoot) {
            __OSInitPlayTime();
        }
        if (!__OSInIPL && !__OSInNandBoot && !__OSInReboot) {
            __OSStartPlayRecord();
        }
    }
}
#endif

// 0x8031CC40, size 0x280, TODO: OSExceptionInit
// 0x8031CEC0, size 0x24, TODO: __OSDBIntegrator
// 0x8031CEE4, size 0x4, TODO: __OSDBJump
// 0x8031CEE8, size 0x14
int __OSSetExceptionHandler(int a0, int a1) {
    int t1 = *(int *)((char *)OSExceptionTable + (a0 & 255) * 4);
    *(int *)((char *)OSExceptionTable + (a0 & 255) * 4) = a1;
    return t1;
}

// 0x8031CEFC, size 0x10
int __OSGetExceptionHandler(int a0) {
    return *(int *)((char *)OSExceptionTable + (a0 & 255) * 4);
}

// 0x8031CF0C, size 0x9C, TODO: OSExceptionVector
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

#ifdef NON_MATCHING
// 0x8031D074, size 0x84. Compiles, but does not match the original code.
int OSGetAppGamename(void) {
    void *v4;
    if (__OSInIPL) {
        v4 = (void *)(AppGameNameForSysMenu);
    } else {
        if (*(char *)0x80003194 >= 48) {
            if (*(char *)0x80003194 > 57 && *(char *)0x80003194 < 65) {
                v4 = (void *)(0x80003180);
            } else {
                if (*(char *)0x80003194 > 90) {
                    v4 = (void *)(0x80003180);
                } else {
                    v4 = (void *)(0x80003194);
                }
            }
        } else {
            v4 = (void *)(0x80003180);
        }
    }
    *(unsigned char *)&GameNameBuffer = *(unsigned char *)v4;
    *(unsigned char *)((char *)&GameNameBuffer + 0x1) = *(unsigned char *)((char *)v4 + 0x1);
    *(unsigned char *)((char *)&GameNameBuffer + 0x2) = *(unsigned char *)((char *)v4 + 0x2);
    *(unsigned char *)((char *)&GameNameBuffer + 0x3) = *(unsigned char *)((char *)v4 + 0x3);
    *(unsigned char *)((char *)&GameNameBuffer + 0x4) = 0;
    return (int)&GameNameBuffer;
}
#endif

// 0x8031D0F8, size 0x20
int OSGetAppType(void) {
    if (__OSInIPL) {
        return 64;
    } else {
        return *(unsigned char *)((char *)0x80000000 + 0x3184);
    }
}
