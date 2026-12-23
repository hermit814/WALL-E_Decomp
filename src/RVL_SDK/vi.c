// vi.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void setFbbRegs(void *a0, void *a1, void *a2, void *a3, void *a4);
extern int CurrTiming;
extern int CurrTvMode;
extern int FBSet;
extern int HorVer[];
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int PostCB;
extern int PreCB;
extern int __VIDimmingFlag_DEV_IDLE[];
extern int __VIDimmingFlag_RF_IDLE;
extern int retraceCount;
extern int timing[];
extern int timingExtra;
#ifdef NON_MATCHING
void __VIDisplayPositionToXY(int a0, int a1, void *a2, void *a3);
void __VIInit(int a0);
void __VIRetraceHandler(int a0, int a1);
int getTiming(int a0);
void setHorizontalRegs(void *a0, int a1, int a2);
extern int CurrBufAddr;
extern int IsInitialized;
extern int NEW_TIME_TO_DIMMING;
extern int NextBufAddr;
void OSClearContext(void *);
void OSInitThreadQueue(void *);
void OSPanic(int, int, const char *, ...);
void OSRegisterShutdownFunction(void *);
void OSRegisterVersion(int);
void OSReport(const char *, ...);
void OSSetCurrentContext(void *);
void OSSleepThread(void *);
void OSWakeupThread(void *);
extern int PositionCallback;
int SCGetDisplayOffsetH(void);
int SCGetScreenSaverMode(void);
void SIRefreshSamplingRate(void);
extern int ShutdownFunctionInfo[];
extern int THD_TIME_TO_DIMMING;
extern int THD_TIME_TO_DVD_STOP;
extern int Vdac_Flag_Changed;
void __DVDRestartMotor(void);
int __DVDStopMotorAsync(int, int);
extern int __DVDStopMotorCommandBlock[];
int __OSSetInterruptHandler(int, int);
int __OSSetVIForceDimming(int, int, int);
int __OSUnmaskInterrupts(int);
extern int __VIDVDStopFlag_Enable;
extern int __VIDimmingFlag_Enable;
extern int __VIDimmingFlag_SI_IDLE;
extern int __VIDimmingState;
extern int __VIDimming_All_Clear;
void __VISetCGMS(void);
void __VISetClosedCaption(void);
void __VISetFilter4EURGB60(int);
void __VISetGamma(void);
void __VISetMacrovision(void);
void __VISetRGBModeImm(void);
void __VISetRGBOverDrive(void);
void __VISetRevolutionModeSimple(int);
void __VISetTrapFilter(void);
void __VISetWSS(void);
void __VISetYUVSEL(int);
extern int __VIVersion;
extern int _gIdleCount_dimming;
extern int _gIdleCount_dvd;
extern int changeMode;
extern int changed;
extern int displayOffsetH;
extern int displayOffsetV;
extern int encoderType;
extern int flushFlag;
extern int flushFlag3in1;
extern int g_current_time_to_dim;
extern int regs[];
extern int retraceQueue;
void setVerticalRegs(int, int, int, int, int, int, int, int);
extern int shdwChangeMode;
extern int shdwChanged;
extern int shdwRegs[];
extern int taps[];
extern int vsync_timing_err_cnt;
extern int vsync_timing_test_flag;
#endif

#ifdef NON_MATCHING
// 0x8032E958, size 0x810. Compiles, but does not match the original code.
void __VIRetraceHandler(int a0, int a1) {
    int tmp1;
    int tmp2[178];
    static int old_dtvStatus = 999;
    static int old_tvtype = 999;
    static int DimmingOFF_Pending;
    static int __VIDimmingFlag_Enable_old = 1;
    static int DimmingON_Pending;
    static int __VIDVDStopFlag_Enable_old = 1;
    int v3;
    if (*(volatile unsigned short *)0xcc002030 & 32768) {
        *(volatile unsigned short *)0xcc002030 &= 32767;
        v3 = 0 | 1;
    } else {
        v3 = 0;
    }
    if (*(volatile unsigned short *)0xcc002034 & 32768) {
        *(volatile unsigned short *)0xcc002034 &= 32767;
        v3 |= 2;
    }
    if (*(volatile unsigned short *)0xcc002038 & 32768) {
        *(volatile unsigned short *)0xcc002038 &= 32767;
        v3 |= 4;
    }
    if (*(volatile unsigned short *)0xcc00203c & 32768) {
        *(volatile unsigned short *)0xcc00203c &= 32767;
        v3 |= 8;
    }
    if (v3 & 4 || v3 & 8) {
        OSClearContext(tmp2);
        OSSetCurrentContext(tmp2);
        if (PositionCallback) {
            int v4 = *(volatile unsigned short *)0xcc00202c & 2047;
            int v5;
            unsigned int v6;
            do {
                int t1 = *(volatile unsigned short *)0xcc00202e & 2047;
                v6 = v4;
                v4 = *(volatile unsigned short *)0xcc00202c & 2047;
                v5 = t1;
            } while (v6 != v4);
            __VIDisplayPositionToXY(v5, v4, (void *)((char *)&tmp1 + 0x2), &tmp1);
            ((void (*)(int, int))PositionCallback)(*(short *)((char *)&tmp1 + 0x2), *((short *)&tmp1));
        }
        OSClearContext(tmp2);
        OSSetCurrentContext((void *)a1);
        return;
    }
    retraceCount++;
    OSClearContext(tmp2);
    OSSetCurrentContext(tmp2);
    if (PreCB) {
        ((void (*)(int))PreCB)(retraceCount);
    }
    if (vsync_timing_test_flag) {
        unsigned int v7 = *(volatile unsigned short *)0xcc00202c & 2047;
        unsigned int v8;
        do {
            v8 = v7;
            v7 = *(volatile unsigned short *)0xcc00202c & 2047;
        } while (v8 != v7);
        if (v7 != 1 && v7 != (*(unsigned short *)((char *)CurrTiming + 0x18) >> 1) + 1) {
            vsync_timing_err_cnt++;
        }
    }
    if (flushFlag) {
        int v12;
        int v13;
        if ((unsigned int)shdwChangeMode == 1) {
            int v9 = *(volatile unsigned short *)0xcc00202c & 2047;
            int v10;
            unsigned int v11;
            do {
                int t2 = *(volatile unsigned short *)0xcc00202e & 2047;
                v11 = v9;
                v9 = *(volatile unsigned short *)0xcc00202c & 2047;
                v10 = t2;
            } while (v11 != v9);
            if (((v9 - 1) << 1) + (v10 - 1) / *(unsigned short *)((char *)CurrTiming + 0x1a) < *(unsigned short *)((char *)CurrTiming + 0x18)) {
                while ((&shdwChanged)[1] | shdwChanged) {
                    int t3 = (&shdwChanged)[1] & -1;
                    if (__cntlzw(shdwChanged) < 32) {
                        v12 = __cntlzw(shdwChanged);
                    } else {
                        v12 = __cntlzw(t3) + 32;
                    }
                    *(unsigned short *)((char *)(0xcc000000 + (v12 << 1)) + 0x2000) = ((unsigned short *)shdwRegs)[v12];
                    (&shdwChanged)[1] &= ~((unsigned int)((long long)0x1ULL << 63 - v12) | (unsigned int)((long long)0x1ULL << 63 - v12));
                    shdwChanged &= ~((unsigned int)((long long)0x1ULL << 63 - v12 >> 32) | (unsigned int)((long long)0x1ULL << 63 - v12 >> 32));
                }
                v13 = 1;
                shdwChangeMode = 0;
                CurrTiming = HorVer[21];
                CurrTvMode = HorVer[10];
                CurrBufAddr = NextBufAddr;
            } else {
                v13 = 0;
            }
        } else {
            while ((&shdwChanged)[1] | shdwChanged) {
                int t4 = shdwChanged;
                int t5 = (&shdwChanged)[1];
                int t6 = t5 & -1;
                if (__cntlzw(t4) < 32) {
                    v12 = __cntlzw(t4);
                } else {
                    v12 = __cntlzw(t6) + 32;
                }
                *(unsigned short *)((char *)(0xcc000000 + (v12 << 1)) + 0x2000) = ((unsigned short *)shdwRegs)[v12];
                int t7 = shdwChanged;
                int t8 = (&shdwChanged)[1];
                (&shdwChanged)[1] &= ~((unsigned int)((long long)0x1ULL << 63 - v12) | (unsigned int)((long long)0x1ULL << 63 - v12));
                shdwChanged &= ~((unsigned int)((long long)0x1ULL << 63 - v12 >> 32) | (unsigned int)((long long)0x1ULL << 63 - v12 >> 32));
            }
            v13 = 1;
            shdwChangeMode = 0;
            CurrTiming = HorVer[21];
            CurrTvMode = HorVer[10];
            CurrBufAddr = NextBufAddr;
        }
        if (v13) {
            flushFlag = 0;
            SIRefreshSamplingRate();
        }
    }
    int t9 = OSDisableInterrupts();
    int t10 = *(volatile unsigned short *)0xcc00206e & 3;
    OSRestoreInterrupts(t9);
    int t11 = t10 & 1;
    if ((unsigned int)t11 != (unsigned int)old_dtvStatus) {
        __VISetYUVSEL(t11);
    }
    old_dtvStatus = t11;
    int v14 = OSDisableInterrupts();
    int v15;
    switch (CurrTvMode) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8: {
        v15 = 0;
        break;
    }
    case 1:
    case 4: {
        v15 = 1;
        break;
    }
    case 2:
    case 5: {
        v15 = CurrTvMode;
        break;
    }
    }
    OSRestoreInterrupts(v14);
    unsigned int v16;
    if (v16 != old_tvtype) {
        if (v16 == 5) {
            __VISetFilter4EURGB60(1);
        } else {
            __VISetFilter4EURGB60(0);
        }
        if (v16 != 1) {
            switch (g_current_time_to_dim) {
            case 1: {
                NEW_TIME_TO_DIMMING = 36000;
                break;
            }
            case 2: {
                NEW_TIME_TO_DIMMING = 54000;
                break;
            }
            default: {
                NEW_TIME_TO_DIMMING = 18000;
                break;
            }
            }
            THD_TIME_TO_DVD_STOP = 0x1a5e0;
        } else {
            switch (g_current_time_to_dim) {
            case 1: {
                NEW_TIME_TO_DIMMING = 30000;
                break;
            }
            case 2: {
                NEW_TIME_TO_DIMMING = 45000;
                break;
            }
            default: {
                NEW_TIME_TO_DIMMING = 15000;
                break;
            }
            }
            THD_TIME_TO_DVD_STOP = 0x15f90;
        }
        _gIdleCount_dimming = 0;
        _gIdleCount_dvd = 0;
    }
    old_tvtype = v16;
    if (flushFlag3in1) {
        while (Vdac_Flag_Changed) {
            int t13 = 1 << 31 - __cntlzw(Vdac_Flag_Changed);
            switch (t13) {
            case 1:
                __VISetCGMS();
                break;
            case 2:
                __VISetWSS();
                break;
            case 4:
                __VISetClosedCaption();
                break;
            case 8:
                __VISetMacrovision();
                break;
            case 16:
                __VISetGamma();
                break;
            case 32:
                __VISetTrapFilter();
                break;
            case 64:
                __VISetRGBOverDrive();
                break;
            case 128:
                __VISetRGBModeImm();
                break;
            }
            Vdac_Flag_Changed &= ~t13;
        }
        flushFlag3in1 = 0;
    }
    if (PostCB) {
        OSClearContext(tmp2);
        ((void (*)(int))PostCB)(retraceCount);
    }
    OSWakeupThread(&retraceQueue);
    OSClearContext(tmp2);
    OSSetCurrentContext((void *)a1);
    if (__VIDimming_All_Clear == 1) {
        int t14 = __OSSetVIForceDimming(0, 0, 0);
        if (t14 == 1) {
            __VIDimming_All_Clear = 0;
            _gIdleCount_dimming = 0;
        }
    }
    int i;
    for (i = 0; i < 10; i++) {
        if (!((int *)&__VIDimmingFlag_DEV_IDLE)[i]) {
            __VIDimmingFlag_DEV_IDLE[0] = 0;
            break;
        }
    }
    if (__VIDimmingFlag_RF_IDLE && __VIDimmingFlag_SI_IDLE && __VIDimmingFlag_DEV_IDLE[0]) {
        if (__VIDimmingFlag_Enable == 1 && (unsigned int)_gIdleCount_dimming < -1) {
            _gIdleCount_dimming++;
        }
        if (__VIDVDStopFlag_Enable == 1 && (unsigned int)_gIdleCount_dvd < -1) {
            _gIdleCount_dvd++;
        }
    } else {
        if ((unsigned int)_gIdleCount_dimming >= THD_TIME_TO_DIMMING) {
            DimmingOFF_Pending = 1;
        }
        if ((unsigned int)_gIdleCount_dvd >= THD_TIME_TO_DVD_STOP) {
            __DVDRestartMotor();
        }
        _gIdleCount_dimming = 0;
        _gIdleCount_dvd = 0;
        THD_TIME_TO_DIMMING = NEW_TIME_TO_DIMMING;
    }
    if (__VIDimmingFlag_Enable_old != __VIDimmingFlag_Enable) {
        if (!__VIDimmingFlag_Enable && (unsigned int)_gIdleCount_dimming >= THD_TIME_TO_DIMMING) {
            DimmingOFF_Pending = 1;
        }
        _gIdleCount_dimming = 0;
        THD_TIME_TO_DIMMING = NEW_TIME_TO_DIMMING;
    }
    if ((unsigned int)_gIdleCount_dimming == (unsigned int)THD_TIME_TO_DIMMING) {
        DimmingON_Pending = 1;
    }
    if (DimmingOFF_Pending) {
        int t15 = __OSSetVIForceDimming(0, 2, 2);
        if (t15 == 1) {
            DimmingOFF_Pending = 0;
            __VIDimmingState = 0;
        }
    }
    if (DimmingON_Pending) {
        int t16 = __OSSetVIForceDimming(1, 2, 2);
        if (t16 == 1) {
            DimmingON_Pending = 0;
            __VIDimmingState = 1;
        }
    }
    if (__VIDVDStopFlag_Enable_old != __VIDVDStopFlag_Enable) {
        if (!__VIDVDStopFlag_Enable && (unsigned int)_gIdleCount_dvd >= THD_TIME_TO_DVD_STOP) {
            __DVDRestartMotor();
        }
        _gIdleCount_dvd = 0;
    }
    if ((unsigned int)_gIdleCount_dvd == (unsigned int)THD_TIME_TO_DVD_STOP) {
        __DVDStopMotorAsync((int)__DVDStopMotorCommandBlock, 0);
    }
    __VIDimmingFlag_RF_IDLE = 1;
    __VIDimmingFlag_SI_IDLE = 1;
    __VIDimmingFlag_DEV_IDLE[0] = 1;
    __VIDimmingFlag_DEV_IDLE[1] = 1;
    __VIDimmingFlag_DEV_IDLE[2] = 1;
    __VIDimmingFlag_DEV_IDLE[3] = 1;
    __VIDimmingFlag_DEV_IDLE[4] = 1;
    __VIDimmingFlag_DEV_IDLE[5] = 1;
    __VIDimmingFlag_DEV_IDLE[6] = 1;
    __VIDimmingFlag_DEV_IDLE[7] = 1;
    __VIDimmingFlag_DEV_IDLE[8] = 1;
    __VIDimmingFlag_DEV_IDLE[9] = 1;
    __VIDimmingFlag_Enable_old = __VIDimmingFlag_Enable;
    __VIDVDStopFlag_Enable_old = __VIDVDStopFlag_Enable;
    if ((unsigned int)NEW_TIME_TO_DIMMING > _gIdleCount_dimming && !__VIDimmingState) {
        THD_TIME_TO_DIMMING = NEW_TIME_TO_DIMMING;
    }
}
#endif

// 0x8032F168, size 0x44
int VISetPreRetraceCallback(int a0) {
    int t1 = PreCB;
    int t2 = OSDisableInterrupts();
    PreCB = a0;
    OSRestoreInterrupts(t2);
    return t1;
}

// 0x8032F1AC, size 0x44
int VISetPostRetraceCallback(int a0) {
    int t1 = PostCB;
    int t2 = OSDisableInterrupts();
    PostCB = a0;
    OSRestoreInterrupts(t2);
    return t1;
}

// 0x8032F1F0, size 0x118
int getTiming(int a0) {
    switch (a0) {
    case 0:
        return (int)timing;
    case 1:
        return (int)((char *)timing + 0x26);
    case 4:
        return (int)(timing + 19);
    case 5:
        return (int)((char *)timing + 0x72);
    case 20:
        return (int)timing;
    case 21:
        return (int)((char *)timing + 0x26);
    case 8:
        return (int)(timing + 38);
    case 9:
        return (int)((char *)timing + 0xbe);
    case 2:
    case 10:
    case 22:
        return (int)(timing + 57);
    case 3:
        return (int)((char *)timing + 0x10a);
    case 16:
        return (int)(timing + 19);
    case 17:
        return (int)((char *)timing + 0x72);
    case 24:
        return (int)(timing + 76);
    case 26:
        return (int)((char *)timing + 0x156);
    case 6:
        return (int)(timing + 95);
    case 28:
    case 29:
    case 30:
    case 34:
        return timingExtra;
    case 7:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 18:
    case 19:
    case 23:
    case 25:
    case 27:
    case 31:
    case 32:
    case 33:
    default:
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x8032F308, size 0x210. Compiles, but does not match the original code.
void __VIInit(int a0) {
    int t1 = a0 & 3;
    unsigned int t2 = (unsigned int)a0 >> 2;
    *(int *)0x800000cc = t2;
    void *t3 = getTiming(a0);
    *(volatile unsigned short *)0xcc002002 = 2;
    while ((unsigned int)0 < 1000) {
    }
    *(volatile unsigned short *)0xcc002002 = 0;
    *(volatile unsigned short *)0xcc002006 = *(unsigned short *)((char *)t3 + 0x1a);
    *(volatile unsigned short *)0xcc002004 = (*(unsigned char *)((char *)t3 + 0x1e) & 0xffff00ff) | ((*(unsigned char *)((char *)t3 + 0x1d) & 0xff) << 8);
    *(volatile unsigned short *)0xcc00200a = *(unsigned char *)((char *)t3 + 0x1c) | (*(unsigned char *)((char *)t3 + 0x1f) << 7);
    *(volatile unsigned short *)0xcc002008 = (*(unsigned short *)((char *)t3 + 0x20) & 32767) << 1;
    if (!encoderType) {
        *(volatile unsigned short *)0xcc002072 = *(unsigned char *)((char *)t3 + 0x22) | 32768;
        *(volatile unsigned short *)0xcc002074 = *(unsigned short *)((char *)t3 + 0x24);
    }
    *(volatile unsigned short *)0xcc002000 = *(unsigned char *)t3;
    *(volatile unsigned short *)0xcc00200e = *(unsigned short *)((char *)t3 + 0x4) + (*(unsigned short *)((char *)t3 + 0x2) << 1) - 2;
    *(volatile unsigned short *)0xcc00200c = *(unsigned short *)((char *)t3 + 0x8) + 2;
    *(volatile unsigned short *)0xcc002012 = *(unsigned short *)((char *)t3 + 0x6) + (*(unsigned short *)((char *)t3 + 0x2) << 1) - 2;
    *(volatile unsigned short *)0xcc002010 = *(unsigned short *)((char *)t3 + 0xa) + 2;
    *(volatile unsigned short *)0xcc002016 = *(unsigned char *)((char *)t3 + 0xc) | (*(unsigned short *)((char *)t3 + 0x10) << 5);
    *(volatile unsigned short *)0xcc002014 = *(unsigned char *)((char *)t3 + 0xe) | (*(unsigned short *)((char *)t3 + 0x14) << 5);
    *(volatile unsigned short *)0xcc00201a = *(unsigned char *)((char *)t3 + 0xd) | (*(unsigned short *)((char *)t3 + 0x12) << 5);
    *(volatile unsigned short *)0xcc002018 = *(unsigned char *)((char *)t3 + 0xf) | (*(unsigned short *)((char *)t3 + 0x16) << 5);
    *(volatile unsigned short *)0xcc002048 = 10280;
    *(volatile unsigned short *)0xcc002036 = 1;
    *(volatile unsigned short *)0xcc002034 = 4097;
    unsigned short t4 = (*(unsigned short *)((char *)t3 + 0x18) >> 1) + 1;
    *(volatile unsigned short *)0xcc002032 = *(unsigned short *)((char *)t3 + 0x1a) + 1;
    *(volatile unsigned short *)0xcc002030 = t4 | 4096;
    unsigned int v2;
    if ((int)t2 < 4) {
        unsigned int v1;
        if ((int)t2 < 1) {
            v1 = 0;
        } else {
            v1 = t2;
        }
        v2 = v1;
    } else {
        v2 = 0;
    }
    if ((unsigned int)t1 <= 1) {
        *(volatile unsigned short *)0xcc002002 = (((v2 << 8) | 1) & 0xfffffffb) | ((t1 & 0x1) << 2);
        *(volatile unsigned short *)0xcc00206c = 0;
    } else {
        *(volatile unsigned short *)0xcc002002 = (v2 << 8) | 5;
        *(volatile unsigned short *)0xcc00206c = 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8032F518, size 0x548. Compiles, but does not match the original code.
void VIInit(void) {
    int v6;
    if (!IsInitialized) {
        OSRegisterVersion(__VIVersion);
        IsInitialized = 1;
        if (!(*(volatile unsigned short *)0xcc002002 & 1)) {
            __VIInit(0);
        }
        retraceCount = 0;
        (&changed)[1] = 0;
        int t1 = *(unsigned short *)((char *)taps + 0x2) >> 6;
        changed = 0;
        (&shdwChanged)[1] = 0;
        shdwChanged = 0;
        changeMode = 0;
        shdwChangeMode = 0;
        flushFlag = 0;
        flushFlag3in1 = 0;
        *(volatile unsigned short *)0xcc00204e = *(unsigned short *)taps | ((*(unsigned short *)((char *)taps + 0x2) & 63) << 10);
        *(volatile unsigned short *)0xcc00204c = t1 | (*(unsigned short *)((char *)taps + 0x4) << 4);
        int t2 = *(unsigned short *)((char *)taps + 0x8) >> 6;
        *(volatile unsigned short *)0xcc002052 = *(unsigned short *)((char *)taps + 0x6) | ((*(unsigned short *)((char *)taps + 0x8) & 63) << 10);
        *(volatile unsigned short *)0xcc002050 = t2 | (*(unsigned short *)((char *)taps + 0xa) << 4);
        int t3 = *(unsigned short *)((char *)taps + 0xe) >> 6;
        *(volatile unsigned short *)0xcc002056 = *(unsigned short *)((char *)taps + 0xc) | ((*(unsigned short *)((char *)taps + 0xe) & 63) << 10);
        *(volatile unsigned short *)0xcc002054 = t3 | (*(unsigned short *)((char *)taps + 0x10) << 4);
        *(volatile unsigned short *)0xcc00205a = *(unsigned short *)((char *)taps + 0x12) | (*(unsigned short *)((char *)taps + 0x14) << 8);
        *(volatile unsigned short *)0xcc002058 = *(unsigned short *)((char *)taps + 0x16) | (*(unsigned short *)((char *)taps + 0x18) << 8);
        *(volatile unsigned short *)0xcc00205e = *(unsigned short *)((char *)taps + 0x1a) | (*(unsigned short *)((char *)taps + 0x1c) << 8);
        *(volatile unsigned short *)0xcc00205c = *(unsigned short *)((char *)taps + 0x1e) | (*(unsigned short *)((char *)taps + 0x20) << 8);
        *(volatile unsigned short *)0xcc002062 = *(unsigned short *)((char *)taps + 0x22) | (*(unsigned short *)((char *)taps + 0x24) << 8);
        *(volatile unsigned short *)0xcc002060 = *(unsigned short *)((char *)taps + 0x26) | (*(unsigned short *)((char *)taps + 0x28) << 8);
        *(volatile unsigned short *)0xcc002066 = *(unsigned short *)((char *)taps + 0x2a) | (*(unsigned short *)((char *)taps + 0x2c) << 8);
        *(volatile unsigned short *)0xcc002064 = *(unsigned short *)((char *)taps + 0x2e) | (*(unsigned short *)((char *)taps + 0x30) << 8);
        *(volatile unsigned short *)0xcc002070 = 640;
        signed char t4 = SCGetDisplayOffsetH();
        *(unsigned short *)&displayOffsetV = 0;
        *(unsigned short *)&displayOffsetH = t4;
        int t5 = *(int *)0x800000cc;
        unsigned short t6 = *(volatile unsigned short *)0xcc002002;
        int t7 = OSDisableInterrupts();
        bool v1;
        if ((unsigned int)(*(volatile unsigned short *)0xcc00206c & 1) == 1) {
            v1 = 2;
        } else {
            v1 = ((*(volatile unsigned short *)0xcc002002 >> 2) & 1) != 0;
        }
        OSRestoreInterrupts(t7);
        HorVer[9] = v1;
        HorVer[10] = (t6 >> 8) & 3;
        switch (t5) {
        case 1:
            if ((t6 >> 8) & 3) {
            }
            break;
        case 5:
            HorVer[10] = 5;
            break;
        }
        int t8 = ((HorVer[10] & ~(~((HorVer[10] - 3) | (3 - HorVer[10])) >> 31)) << 2) + HorVer[9];
        void *t9 = getTiming(t8);
        HorVer[21] = (int)t9;
        CurrTiming = (int)t9;
        *(unsigned short *)((char *)regs + 0x2) = t6;
        CurrTvMode = HorVer[10];
        *(unsigned short *)((char *)HorVer + 0x4) = 640;
        int t10 = (*(unsigned short *)((char *)t9 + 0x2) & 32767) << 1;
        *(unsigned short *)HorVer = (720 - 640) / 2;
        *(unsigned short *)((char *)HorVer + 0x6) = t10;
        *(unsigned short *)((char *)HorVer + 0x2) = 0;
        unsigned short t11 = *(unsigned short *)((char *)t9 + 0x2);
        int v2;
        if ((720 - 640) / 2 + *(short *)&displayOffsetH > 720 - 640) {
            v2 = 720 - 640;
        } else {
            v2 = ((720 - 640) / 2 + *(short *)&displayOffsetH) & ~(((720 - 640) / 2 + *(short *)&displayOffsetH) >> 31);
        }
        *(unsigned short *)((char *)HorVer + 0x8) = v2;
        int v3 = *(unsigned short *)((char *)HorVer + 0x2) & 1;
        int t12 = (HorVer[8] == 0) + 1;
        if ((short)*(unsigned short *)((char *)HorVer + 0x2) + *(short *)&displayOffsetV > (*(unsigned short *)((char *)HorVer + 0x2) & 1)) {
            v3 = (short)*(unsigned short *)((char *)HorVer + 0x2) + *(short *)&displayOffsetV;
        }
        *(unsigned short *)((char *)HorVer + 0xa) = v3;
        *(unsigned short *)((char *)HorVer + 0xc) = *(unsigned short *)((char *)HorVer + 0x6) + ((*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) & ((*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) >> 31)) - ((short)*(unsigned short *)((char *)HorVer + 0x6) + (*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)t11 << 1) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) > 0 ? (short)*(unsigned short *)((char *)HorVer + 0x6) + (*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)t11 << 1) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) : 0);
        *(unsigned short *)((char *)HorVer + 0x12) = 640;
        *(unsigned short *)((char *)HorVer + 0xe) = *(unsigned short *)((char *)HorVer + 0x18) - ((*(short *)((char *)HorVer + 0x2) + *(short *)&displayOffsetV - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) & ((*(short *)((char *)HorVer + 0x2) + *(short *)&displayOffsetV - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) >> 31)) / t12;
        *(unsigned short *)((char *)HorVer + 0x10) = *(unsigned short *)((char *)HorVer + 0x1c) + ((*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) & ((*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) >> 31)) / t12 - (*(short *)((char *)HorVer + 0x6) + (*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)t11 << 1) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) > 0 ? *(short *)((char *)HorVer + 0x6) + (*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)t11 << 1) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) : 0) / t12;
        int t13 = (*(unsigned short *)((char *)t9 + 0x2) & 32767) << 1;
        *(unsigned short *)((char *)HorVer + 0x16) = 0;
        *(unsigned short *)((char *)HorVer + 0x14) = t13;
        *(unsigned short *)((char *)HorVer + 0x18) = 0;
        *(unsigned short *)((char *)HorVer + 0x1a) = 640;
        int t14 = (*(unsigned short *)((char *)t9 + 0x2) & 32767) << 1;
        HorVer[8] = 0;
        *(unsigned short *)((char *)HorVer + 0x1c) = t14;
        *(unsigned char *)((char *)HorVer + 0x2c) = 40;
        *(unsigned char *)((char *)HorVer + 0x2d) = 40;
        *(unsigned char *)((char *)HorVer + 0x2e) = 40;
        *(unsigned char *)((char *)HorVer + 0x3c) = 0;
        HorVer[16] = 1;
        HorVer[17] = 0;
        OSInitThreadQueue(&retraceQueue);
        *(volatile unsigned short *)0xcc002030 &= 32767;
        *(volatile unsigned short *)0xcc002034 &= 32767;
        PreCB = 0;
        PostCB = 0;
        __OSSetInterruptHandler(24, (int)__VIRetraceHandler);
        __OSUnmaskInterrupts(128);
        OSRegisterShutdownFunction(ShutdownFunctionInfo);
        int v4 = OSDisableInterrupts();
        int v5;
        switch (CurrTvMode) {
        case 0:
        case 3:
        case 6:
        case 7:
        case 8: {
            v5 = 0;
            break;
        }
        case 1:
        case 4: {
            v5 = 1;
            break;
        }
        case 2:
        case 5: {
            v5 = CurrTvMode;
            break;
        }
        }
        OSRestoreInterrupts(v4);
        if (v6 != 1) {
            THD_TIME_TO_DIMMING = 18000;
            NEW_TIME_TO_DIMMING = 18000;
            THD_TIME_TO_DVD_STOP = 0x1a5e0;
        } else {
            THD_TIME_TO_DIMMING = 15000;
            NEW_TIME_TO_DIMMING = 15000;
            THD_TIME_TO_DVD_STOP = 0x15f90;
        }
        _gIdleCount_dimming = 0;
        int v7 = 1;
        _gIdleCount_dvd = 0;
        g_current_time_to_dim = 0;
        __VIDimming_All_Clear = 1;
        __VIDimmingState = 0;
        unsigned char t16 = SCGetScreenSaverMode();
        if (!t16) {
            v7 = 0;
        }
        __VIDimmingFlag_Enable = v7;
        int t17 = __VIDVDStopFlag_Enable;
        __VIDVDStopFlag_Enable = 0;
        __VISetRevolutionModeSimple(t17);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8032FA60, size 0x54. Compiles, but does not match the original code.
void VIWaitForRetrace(void) {
    int t1 = OSDisableInterrupts();
    int t2 = retraceCount;
    do {
        OSSleepThread(&retraceQueue);
    } while ((unsigned int)t2 == retraceCount);
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8032FAB4, size 0x2B8. Compiles, but does not match the original code.
void setFbbRegs(void *a0, void *a1, void *a2, void *a3, void *a4) {
    int t1 = *(unsigned char *)((char *)a0 + 0x2c) << 5;
    int t2 = *(int *)((char *)a0 + 0x20);
    unsigned short t3 = *(unsigned short *)((char *)a0 + 0xa);
    int t4 = t1 * *(unsigned short *)((char *)a0 + 0xe) + (*(int *)((char *)a0 + 0x30) + ((*(unsigned short *)((char *)a0 + 0x16) & 0x7ffffff0) << 1));
    *(int *)a1 = t4;
    int v1;
    if (!t2) {
        v1 = t4;
    } else {
        v1 = t4 + t1;
    }
    *(int *)a2 = v1;
    if (((t3 & 1) ^ (t3 >> 31)) - (t3 >> 31) == 1) {
        int t5 = *(int *)a1;
        *(int *)a1 = v1;
        *(int *)a2 = t5;
    }
    *(int *)a1 &= 0x3fffffff;
    *(int *)a2 &= 0x3fffffff;
    if (*(int *)((char *)a0 + 0x44)) {
        int t6 = *(unsigned char *)((char *)a0 + 0x2c) << 5;
        int t7 = *(int *)((char *)a0 + 0x20);
        unsigned short t8 = *(unsigned short *)((char *)a0 + 0xa);
        int t9 = t6 * *(unsigned short *)((char *)a0 + 0xe) + (*(int *)((char *)a0 + 0x48) + ((*(unsigned short *)((char *)a0 + 0x16) & 0x7ffffff0) << 1));
        *(int *)a3 = t9;
        int v2;
        if (!t7) {
            v2 = t9;
        } else {
            v2 = t9 + t6;
        }
        *(int *)a4 = v2;
        if (((t8 & 1) ^ (t8 >> 31)) - (t8 >> 31) == 1) {
            int t10 = *(int *)a3;
            *(int *)a3 = v2;
            *(int *)a4 = t10;
        }
        *(int *)a3 &= 0x3fffffff;
        *(int *)a4 &= 0x3fffffff;
    }
    int v3;
    if ((unsigned int)*(int *)a1 < 0x1000000 && (unsigned int)*(int *)a2 < 0x1000000 && (unsigned int)*(int *)a3 < 0x1000000 && (unsigned int)*(int *)a4 < 0x1000000) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if (v3) {
        *(int *)a1 = (unsigned int)*(int *)a1 >> 5;
        *(int *)a2 = (unsigned int)*(int *)a2 >> 5;
        *(int *)a3 = (unsigned int)*(int *)a3 >> 5;
        *(int *)a4 = (unsigned int)*(int *)a4 >> 5;
    }
    *(unsigned short *)((char *)regs + 0x1e) = *(int *)a1;
    (&changed)[1] = (&changed)[1];
    changed |= 0x10000;
    unsigned int t11 = (v3 << 12) | ((unsigned int)*(int *)a1 >> 16);
    int t12 = *(unsigned char *)((char *)a0 + 0x3c) << 8;
    (&changed)[1] = (&changed)[1];
    changed |= 0x20000;
    *(unsigned short *)((char *)regs + 0x1c) = t11 | t12;
    *(unsigned short *)((char *)regs + 0x26) = *(int *)a2;
    (&changed)[1] = (&changed)[1];
    changed |= 4096;
    unsigned int t13 = (unsigned int)*(int *)a2 >> 16;
    (&changed)[1] = (&changed)[1];
    *(unsigned short *)((char *)regs + 0x24) = t13;
    changed |= 8192;
    if (*(int *)((char *)a0 + 0x44)) {
        *(unsigned short *)((char *)regs + 0x22) = *(int *)a3;
        (&changed)[1] = (&changed)[1];
        changed |= 16384;
        unsigned int t14 = (unsigned int)*(int *)a3 >> 16;
        (&changed)[1] = (&changed)[1];
        changed |= 32768;
        *(unsigned short *)((char *)regs + 0x20) = t14;
        *(unsigned short *)((char *)regs + 0x2a) = *(int *)a4;
        (&changed)[1] = (&changed)[1];
        changed |= 1024;
        unsigned int t15 = (unsigned int)*(int *)a4 >> 16;
        (&changed)[1] = (&changed)[1];
        *(unsigned short *)((char *)regs + 0x28) = t15;
        changed |= 2048;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8032FD6C, size 0xE0. Compiles, but does not match the original code.
void setHorizontalRegs(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x1a);
    (&changed)[1] = (&changed)[1];
    *(unsigned short *)((char *)regs + 0x6) = t1;
    changed |= 0x10000000;
    *(unsigned short *)((char *)regs + 0x4) = (*(unsigned char *)((char *)a0 + 0x1e) & 0xffff00ff) | ((*(unsigned char *)((char *)a0 + 0x1d) & 0xff) << 8);
    (&changed)[1] = (&changed)[1];
    changed |= 0x20000000;
    unsigned short v1;
    int v2;
    if ((unsigned int)HorVer[10] == 8) {
        v1 = *(unsigned short *)((char *)a0 + 0x20);
        v2 = *(unsigned char *)((char *)a0 + 0x1f) + 172;
    } else {
        v2 = a1 + *(unsigned char *)((char *)a0 + 0x1f) - 40;
        v1 = a1 + *(unsigned short *)((char *)a0 + 0x20) + 40 - (720 - a2);
    }
    unsigned char t2 = *(unsigned char *)((char *)a0 + 0x1c);
    (&changed)[1] = (&changed)[1];
    changed |= 0x4000000;
    *(unsigned short *)((char *)regs + 0xa) = t2 | ((v2 & 511) << 7);
    (&changed)[1] = (&changed)[1];
    *(unsigned short *)((char *)regs + 0x8) = ((unsigned int)v2 >> 9) | (v1 << 1);
    changed |= 0x8000000;
}
#endif

// 0x8032FE4C, size 0x194, TODO: setVerticalRegs
#ifdef NON_MATCHING
// 0x8032FFE0, size 0x6E4. Compiles, but does not match the original code.
void VIConfigure(const void *a0) {
    static int message;
    int t1 = OSDisableInterrupts();
    if ((unsigned int)HorVer[9] != (unsigned int)(*(int *)a0 & 3)) {
        HorVer[9] = *(int *)a0 & 3;
        changeMode = 1;
    }
    int t2 = *(int *)0x800000cc;
    unsigned int t3 = (unsigned int)*(int *)a0 >> 2;
    if (t3 == 4 && !message) {
        message = 1;
        OSReport("***************************************\n");
        OSReport(" ! ! ! C A U T I O N ! ! !             \n");
        OSReport("This TV format \"DEBUG_PAL\" is only for \n");
        OSReport("temporary solution until PAL DAC board \n");
        OSReport("is available. Please do NOT use this   \n");
        OSReport("mode in real games!!!                  \n");
        OSReport("***************************************\n");
    }
    switch (t2) {
    default: {
        switch (t3) {
        default: {
            switch (t2) {
            case 1:
            case 5: {
                switch (t3) {
                default:
                    OSPanic((int)"vi.c", 2647, "VIConfigure(): Tried to change mode from (%d) to (%d), which is forbidden\n", t2, t3);
                    break;
                }
                break;
            }
            }
            break;
        }
        case 1:
        case 5:
            OSPanic((int)"vi.c", 2647, "VIConfigure(): Tried to change mode from (%d) to (%d), which is forbidden\n", t2, t3);
            break;
        }
        break;
    }
    case 1:
    case 5: {
        switch (t2) {
        case 1:
        case 5: {
            switch (t3) {
            default:
                OSPanic((int)"vi.c", 2647, "VIConfigure(): Tried to change mode from (%d) to (%d), which is forbidden\n", t2, t3);
                break;
            }
            break;
        }
        }
        break;
    }
    }
    switch (t3) {
    case 0:
    case 2:
        HorVer[10] = t2;
        break;
    default:
        HorVer[10] = t3;
        break;
    }
    *(unsigned short *)HorVer = *(unsigned short *)((char *)a0 + 0xa);
    int v1;
    if ((unsigned int)HorVer[9] == 1) {
        v1 = (*(unsigned short *)((char *)a0 + 0xc) & 32767) << 1;
    } else {
        v1 = *(unsigned short *)((char *)a0 + 0xc);
    }
    unsigned short v2 = *(unsigned short *)((char *)a0 + 0x8);
    *(unsigned short *)((char *)HorVer + 0x2) = v1;
    *(unsigned short *)((char *)HorVer + 0x4) = *(unsigned short *)((char *)a0 + 0xe);
    *(unsigned short *)((char *)HorVer + 0x12) = *(unsigned short *)((char *)a0 + 0x4);
    *(unsigned short *)((char *)HorVer + 0x14) = v2;
    HorVer[8] = *(int *)((char *)a0 + 0x14);
    *(unsigned short *)((char *)HorVer + 0x1a) = *(unsigned short *)((char *)a0 + 0x4);
    *(unsigned short *)((char *)HorVer + 0x16) = 0;
    *(unsigned short *)((char *)HorVer + 0x18) = 0;
    *(unsigned short *)((char *)HorVer + 0x1c) = v2;
    if ((unsigned int)HorVer[9] != 2) {
        if ((unsigned int)HorVer[9] != 3) {
            if (!*(int *)((char *)a0 + 0x14)) {
                v2 = (v2 & 32767) << 1;
            }
        }
    }
    *(unsigned short *)((char *)HorVer + 0x6) = v2;
    HorVer[17] = HorVer[9] == 3;
    int t4 = (HorVer[10] << 2) + HorVer[9];
    void *t5 = getTiming(t4);
    HorVer[21] = (int)t5;
    int v3;
    if (*(short *)HorVer + *(short *)&displayOffsetH > 720 - *(unsigned short *)((char *)HorVer + 0x4)) {
        v3 = 720 - *(unsigned short *)((char *)HorVer + 0x4);
    } else {
        v3 = (*(short *)HorVer + *(short *)&displayOffsetH) & ~((*(short *)HorVer + *(short *)&displayOffsetH) >> 31);
    }
    *(unsigned short *)((char *)HorVer + 0x8) = v3;
    int v4 = *(unsigned short *)((char *)HorVer + 0x2) & 1;
    if ((short)*(unsigned short *)((char *)HorVer + 0x2) + *(short *)&displayOffsetV > (*(unsigned short *)((char *)HorVer + 0x2) & 1)) {
        v4 = (short)*(unsigned short *)((char *)HorVer + 0x2) + *(short *)&displayOffsetV;
    }
    *(unsigned short *)((char *)HorVer + 0xa) = v4;
    *(unsigned short *)((char *)HorVer + 0xc) = *(unsigned short *)((char *)HorVer + 0x6) + ((*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) & ((*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) >> 31)) - ((short)*(unsigned short *)((char *)HorVer + 0x6) + (*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)*(unsigned short *)((char *)t5 + 0x2) << 1) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) > 0 ? (short)*(unsigned short *)((char *)HorVer + 0x6) + (*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)*(unsigned short *)((char *)t5 + 0x2) << 1) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) : 0);
    *(unsigned short *)((char *)HorVer + 0xe) = *(unsigned short *)((char *)HorVer + 0x18) - ((*(short *)((char *)HorVer + 0x2) + *(short *)&displayOffsetV - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) & ((*(short *)((char *)HorVer + 0x2) + *(short *)&displayOffsetV - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) >> 31)) / ((HorVer[8] == 0) + 1);
    *(unsigned short *)((char *)HorVer + 0x10) = *(unsigned short *)((char *)HorVer + 0x1c) + ((*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) & ((*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) >> 31)) / ((HorVer[8] == 0) + 1) - (*(short *)((char *)HorVer + 0x6) + (*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)*(unsigned short *)((char *)t5 + 0x2) << 1) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) > 0 ? *(short *)((char *)HorVer + 0x6) + (*(short *)&displayOffsetV + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)*(unsigned short *)((char *)t5 + 0x2) << 1) - (*(unsigned short *)((char *)HorVer + 0x2) & 1)) : 0) / ((HorVer[8] == 0) + 1);
    unsigned short v5;
    if ((unsigned short)(((*(unsigned short *)((char *)t5 + 0x18) & 1) ^ (*(unsigned short *)((char *)t5 + 0x18) >> 31)) - (*(unsigned short *)((char *)t5 + 0x18) >> 31))) {
        v5 = *(unsigned short *)((char *)t5 + 0x1a);
    } else {
        v5 = 0;
    }
    (&changed)[1] = (&changed)[1];
    changed |= 64;
    *(unsigned short *)((char *)regs + 0x32) = v5 + 1;
    (&changed)[1] = (&changed)[1];
    *(unsigned short *)((char *)regs + 0x30) = (unsigned short)(((*(unsigned short *)((char *)t5 + 0x18) >> 1) & 65535) + 1) | 4096;
    changed |= 128;
    int v6;
    int v7;
    if ((unsigned int)(HorVer[9] - 2) <= 1) {
        v6 = (*(unsigned short *)((char *)regs + 0x2) & -5) | 4;
        if ((unsigned int)HorVer[10] == 8) {
            v7 = *(unsigned short *)((char *)regs + 0x6c) & 0xfffffffe;
        } else {
            v7 = (*(unsigned short *)((char *)regs + 0x6c) & 0xfffffffe) | 1;
        }
    } else {
        v7 = *(unsigned short *)((char *)regs + 0x6c) & 0xfffffffe;
        v6 = ((*(unsigned short *)((char *)regs + 0x2) & -5) & 0xfffffffb) | ((HorVer[9] & 0x1) << 2);
    }
    int v8 = ((v6 & -9) | (HorVer[17] << 3)) & -769;
    if ((unsigned int)(HorVer[10] - 1) <= 2) {
        v8 |= HorVer[10] << 8;
    }
    (&changed)[1] = (&changed)[1];
    unsigned short v9 = *(unsigned short *)((char *)HorVer + 0x1a);
    changed |= 0x40000000;
    *(unsigned short *)((char *)regs + 0x2) = v8;
    (&changed)[1] |= 512;
    *(unsigned short *)((char *)regs + 0x6c) = v7;
    changed = changed;
    if (HorVer[17]) {
        v9 = (v9 & 65535) << 1;
    }
    if (v9 < (unsigned int)*(unsigned short *)((char *)HorVer + 0x4)) {
        (&changed)[1] |= 0x4000000;
        changed = changed;
        *(unsigned short *)((char *)regs + 0x4a) = (*(unsigned short *)((char *)HorVer + 0x4) + ((v9 & 65535) << 8) - 1) / *(unsigned short *)((char *)HorVer + 0x4) | 4096;
        (&changed)[1] |= 128;
        *(unsigned short *)((char *)regs + 0x70) = v9;
        changed = changed;
    } else {
        *(unsigned short *)((char *)regs + 0x4a) = 256;
        (&changed)[1] |= 0x4000000;
        changed = changed;
    }
    setHorizontalRegs(t5, *(unsigned short *)((char *)HorVer + 0x8), *(unsigned short *)((char *)HorVer + 0x4));
    (&changed)[1] = (&changed)[1];
    changed |= 0x100000;
    *(unsigned short *)((char *)regs + 0x16) = *(unsigned char *)((char *)t5 + 0xc) | (*(unsigned short *)((char *)t5 + 0x10) << 5);
    (&changed)[1] = (&changed)[1];
    changed |= 0x200000;
    *(unsigned short *)((char *)regs + 0x14) = *(unsigned char *)((char *)t5 + 0xe) | (*(unsigned short *)((char *)t5 + 0x14) << 5);
    (&changed)[1] = (&changed)[1];
    changed |= 0x40000;
    *(unsigned short *)((char *)regs + 0x1a) = *(unsigned char *)((char *)t5 + 0xd) | (*(unsigned short *)((char *)t5 + 0x12) << 5);
    *(unsigned char *)((char *)HorVer + 0x2c) = (*(unsigned short *)((char *)HorVer + 0x12) + 15) / 16;
    (&changed)[1] = (&changed)[1];
    *(unsigned short *)((char *)regs + 0x18) = *(unsigned char *)((char *)t5 + 0xf) | (*(unsigned short *)((char *)t5 + 0x16) << 5);
    changed |= 0x80000;
    unsigned char v10;
    if (!HorVer[8]) {
        v10 = (unsigned char)((*(unsigned short *)((char *)HorVer + 0x12) + 15) / 16);
    } else {
        v10 = ((*(unsigned short *)((char *)HorVer + 0x12) + 15) / 16 & 127) << 1;
    }
    *(unsigned char *)((char *)HorVer + 0x2d) = v10;
    (&changed)[1] |= 0x8000000;
    *(unsigned char *)((char *)HorVer + 0x3c) = *(unsigned short *)((char *)HorVer + 0x16) % 16;
    *(unsigned char *)((char *)HorVer + 0x2e) = (*(unsigned short *)((char *)HorVer + 0x1a) + (unsigned char)(*(unsigned short *)((char *)HorVer + 0x16) % 16) + 15) / 16;
    *(unsigned short *)((char *)regs + 0x48) = (v10 & 0xffff00ff) | ((((*(unsigned short *)((char *)HorVer + 0x1a) + (unsigned char)(*(unsigned short *)((char *)HorVer + 0x16) % 16) + 15) / 16) & 0xff) << 8);
    changed = changed;
    if (FBSet) {
        setFbbRegs(HorVer, HorVer + 13, HorVer + 14, HorVer + 19, HorVer + 20);
    }
    setVerticalRegs(*(unsigned short *)((char *)HorVer + 0xa), *(unsigned short *)((char *)HorVer + 0xc), *(unsigned char *)t5, *(unsigned short *)((char *)t5 + 0x2), *(unsigned short *)((char *)t5 + 0x4), *(unsigned short *)((char *)t5 + 0x6), *(unsigned short *)((char *)t5 + 0x8), *(unsigned short *)((char *)t5 + 0xa));
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x803306C4, size 0x354. Compiles, but does not match the original code.
void VIConfigurePan(int a0, int a1, int a2, int a3) {
    int t1 = OSDisableInterrupts();
    int t2 = HorVer[9];
    *(unsigned short *)((char *)HorVer + 0x16) = a0;
    *(unsigned short *)((char *)HorVer + 0x18) = a1;
    *(unsigned short *)((char *)HorVer + 0x1a) = a2;
    *(unsigned short *)((char *)HorVer + 0x1c) = a3;
    int v3;
    if ((unsigned int)t2 == 2) {
        v3 = a3;
    } else {
        int v2;
        if ((unsigned int)t2 == 3) {
            v2 = a3;
        } else {
            if (!HorVer[8]) {
                a3 = (a3 & 32767) << 1;
            }
            v2 = a3;
        }
        v3 = v2;
    }
    *(unsigned short *)((char *)HorVer + 0x6) = v3;
    int t3 = *(short *)HorVer + *(short *)&displayOffsetH;
    int t4 = 720 - *(unsigned short *)((char *)HorVer + 0x4);
    int t5 = HorVer[21];
    unsigned short t6 = *(unsigned short *)((char *)t5 + 0x2);
    int v4;
    if (t3 > t4) {
        v4 = t4;
    } else {
        v4 = t3 & ~(t3 >> 31);
    }
    short t7 = *(short *)&displayOffsetV;
    int t8 = *(unsigned short *)((char *)HorVer + 0x2) & 1;
    int t9 = (short)*(unsigned short *)((char *)HorVer + 0x2) + t7;
    *(unsigned short *)((char *)HorVer + 0x8) = v4;
    int v5 = t8;
    int t10 = (HorVer[8] == 0) + 1;
    if (t9 > t8) {
        v5 = t9;
    }
    *(unsigned short *)((char *)HorVer + 0xa) = v5;
    unsigned short t11 = *(unsigned short *)((char *)HorVer + 0x1a);
    *(unsigned short *)((char *)HorVer + 0xc) = *(unsigned short *)((char *)HorVer + 0x6) + ((t7 + (short)*(unsigned short *)((char *)HorVer + 0x2) - t8) & ((t7 + (short)*(unsigned short *)((char *)HorVer + 0x2) - t8) >> 31)) - ((short)*(unsigned short *)((char *)HorVer + 0x6) + (t7 + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)t6 << 1) - t8) > 0 ? (short)*(unsigned short *)((char *)HorVer + 0x6) + (t7 + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)t6 << 1) - t8) : 0);
    unsigned short t12 = *(unsigned short *)((char *)HorVer + 0x4);
    unsigned short v6 = t11;
    *(unsigned short *)((char *)HorVer + 0xe) = *(unsigned short *)((char *)HorVer + 0x18) - ((*(short *)((char *)HorVer + 0x2) + t7 - t8) & ((*(short *)((char *)HorVer + 0x2) + t7 - t8) >> 31)) / t10;
    *(unsigned short *)((char *)HorVer + 0x10) = *(unsigned short *)((char *)HorVer + 0x1c) + ((t7 + (short)*(unsigned short *)((char *)HorVer + 0x2) - t8) & ((t7 + (short)*(unsigned short *)((char *)HorVer + 0x2) - t8) >> 31)) / t10 - (*(short *)((char *)HorVer + 0x6) + (t7 + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)t6 << 1) - t8) > 0 ? *(short *)((char *)HorVer + 0x6) + (t7 + (short)*(unsigned short *)((char *)HorVer + 0x2)) - (((short)t6 << 1) - t8) : 0) / t10;
    if (HorVer[17]) {
        v6 = (t11 & 65535) << 1;
    }
    if (v6 < (unsigned int)t12) {
        (&changed)[1] |= 0x4000000;
        changed = changed;
        *(unsigned short *)((char *)regs + 0x4a) = (t12 + ((v6 & 65535) << 8) - 1) / t12 | 4096;
        (&changed)[1] |= 128;
        *(unsigned short *)((char *)regs + 0x70) = v6;
        changed = changed;
    } else {
        *(unsigned short *)((char *)regs + 0x4a) = 256;
        (&changed)[1] |= 0x4000000;
        changed = changed;
    }
    unsigned short t13 = *(unsigned short *)((char *)HorVer + 0x16);
    int t14 = (*(unsigned short *)((char *)HorVer + 0x12) + 15) / 16;
    *(unsigned char *)((char *)HorVer + 0x2c) = t14;
    unsigned char v7;
    if (!HorVer[8]) {
        v7 = (unsigned char)t14;
    } else {
        v7 = (t14 & 127) << 1;
    }
    (&changed)[1] |= 0x8000000;
    *(unsigned char *)((char *)HorVer + 0x2d) = v7;
    *(unsigned char *)((char *)HorVer + 0x3c) = t13 % 16;
    *(unsigned char *)((char *)HorVer + 0x2e) = (t11 + (unsigned char)(t13 % 16) + 15) / 16;
    *(unsigned short *)((char *)regs + 0x48) = (v7 & 0xffff00ff) | ((((t11 + (unsigned char)(t13 % 16) + 15) / 16) & 0xff) << 8);
    changed = changed;
    if (FBSet) {
        setFbbRegs(HorVer, HorVer + 13, HorVer + 14, HorVer + 19, HorVer + 20);
    }
    setVerticalRegs(*(unsigned short *)((char *)HorVer + 0xa), *(unsigned short *)((char *)HorVer + 0x6), *(unsigned char *)t5, *(unsigned short *)((char *)t5 + 0x2), *(unsigned short *)((char *)t5 + 0x4), *(unsigned short *)((char *)t5 + 0x6), *(unsigned short *)((char *)t5 + 0x8), *(unsigned short *)((char *)t5 + 0xa));
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x80330A18, size 0x114. Compiles, but does not match the original code.
void VIFlush(void) {
    int t1 = OSDisableInterrupts();
    shdwChangeMode |= changeMode;
    changeMode = 0;
    (&shdwChanged)[1] |= (&changed)[1];
    shdwChanged |= changed;
    while ((&changed)[1] | changed) {
        int v1;
        if (__cntlzw(changed) < 32) {
            v1 = __cntlzw(changed);
        } else {
            v1 = __cntlzw((&changed)[1] & -1) + 32;
        }
        ((unsigned short *)shdwRegs)[v1] = ((unsigned short *)&regs)[v1];
        (&changed)[1] &= ~((unsigned int)((long long)0x1ULL << 63 - v1) | (unsigned int)((long long)0x1ULL << 63 - v1));
        changed &= ~((unsigned int)((long long)0x1ULL << 63 - v1 >> 32) | (unsigned int)((long long)0x1ULL << 63 - v1 >> 32));
    }
    flushFlag = 1;
    flushFlag3in1 = 1;
    NextBufAddr = HorVer[12];
    OSRestoreInterrupts(t1);
}
#endif

// 0x80330B2C, size 0x6C
void VISetNextFrameBuffer(void *a0) {
    int t1 = OSDisableInterrupts();
    HorVer[12] = (int)a0;
    FBSet = 1;
    setFbbRegs(HorVer, HorVer + 13, HorVer + 14, HorVer + 19, HorVer + 20);
    OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x80330B98, size 0x78. Compiles, but does not match the original code.
void VISetBlack(int a0) {
    int t1 = OSDisableInterrupts();
    HorVer[16] = a0;
    setVerticalRegs(*(unsigned short *)((char *)HorVer + 0xa), *(unsigned short *)((char *)HorVer + 0x6), *(unsigned char *)HorVer[21], *(unsigned short *)((char *)HorVer[21] + 0x2), *(unsigned short *)((char *)HorVer[21] + 0x4), *(unsigned short *)((char *)HorVer[21] + 0x6), *(unsigned short *)((char *)HorVer[21] + 0x8), *(unsigned short *)((char *)HorVer[21] + 0xa));
    OSRestoreInterrupts(t1);
}
#endif

// 0x80330C10, size 0x8
int VIGetRetraceCount(void) {
    return retraceCount;
}

// 0x80330C18, size 0x9C
unsigned long VIGetNextField(void) {
    int t1 = OSDisableInterrupts();
    unsigned int v1 = *(volatile unsigned short *)0xcc00202c & 2047;
    unsigned int v2;
    unsigned int v3;
    do {
        v2 = *(volatile unsigned short *)0xcc00202e & 2047;
        v3 = v1;
        v1 = *(volatile unsigned short *)0xcc00202c & 2047;
    } while (v3 != v1);
    bool t2 = (v1 + -1 << 1) + (v2 - 1) / *(unsigned short *)((char *)CurrTiming + 0x1a) < *(unsigned short *)((char *)CurrTiming + 0x18);
    OSRestoreInterrupts(t1);
    return t2 ^ 1 ^ *(unsigned short *)((char *)HorVer + 0xa) & 1;
}

// 0x80330CB4, size 0x90
static inline int VIGetCurrentLine_inl1(volatile unsigned short *t4) {
    int t1 = CurrTiming;
    int t2 = OSDisableInterrupts();
    int v1 = *(volatile unsigned short *)0xcc00202c & 2047;
    unsigned int v2;
    unsigned int v3;
    do {
        v3 = v1;
        v2 = *t4 & 2047;
        v1 = *(volatile unsigned short *)0xcc00202c & 2047;
    } while (v3 != v1);
    unsigned int t3 = (v1 - 1 << 1) + (v2 - 1) / *(unsigned short *)((char *)CurrTiming + 0x1a);
    OSRestoreInterrupts(t2);
    unsigned short *t5 = (unsigned short *)((char *)t1 + 0x18);
    v2 = t3 >= *t5 ? t3 - *t5 : t3;
    return v2 >> 1;
}
int VIGetCurrentLine(void) {
    return VIGetCurrentLine_inl1((volatile unsigned short *)0xcc00202e);
}

// 0x80330D44, size 0x60
unsigned long VIGetTvFormat(void) {
    int v1 = OSDisableInterrupts();
    int v2 = CurrTvMode;
    switch (v2) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8: {
        v2 = 0;
        break;
    }
    case 1:
    case 4: {
        v2 = 1;
        break;
    }
    }
    OSRestoreInterrupts(v1);
    return v2;
}

// 0x80330DA4, size 0x60
unsigned long VIGetScanMode(void) {
    int t1 = OSDisableInterrupts();
    unsigned int v1;
    if ((unsigned int)(*(unsigned short *)((char *)0xcc000000 + 0x206c) & 1) == 1) {
        v1 = 2;
    } else {
        int t2 = (*(unsigned short *)((char *)0xcc000000 + 0x2002) >> 2) & 1;
        v1 = (unsigned int)(-t2 | t2) >> 31;
    }
    OSRestoreInterrupts(t1);
    return v1;
}

// 0x80330E04, size 0x3C
unsigned long VIGetDTVStatus(void) {
    int t1 = OSDisableInterrupts();
    int t2 = *(volatile unsigned short *)0xcc00206e & 3;
    OSRestoreInterrupts(t1);
    return t2 & 1;
}

#ifdef NON_MATCHING
// 0x80330E40, size 0x234. Compiles, but does not match the original code.
void __VIDisplayPositionToXY(int a0, int a1, void *a2, void *a3) {
    unsigned int v1 = ((a1 - 1) << 1) + (a0 - 1) / *(unsigned short *)((char *)CurrTiming + 0x1a);
    if (!HorVer[9]) {
        if (v1 < *(unsigned short *)((char *)CurrTiming + 0x18)) {
            if (v1 < *(unsigned short *)((char *)CurrTiming + 0x4) + ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming)) {
                *(short *)a3 = -1;
            } else if (v1 >= *(unsigned short *)((char *)CurrTiming + 0x18) - *(unsigned short *)((char *)CurrTiming + 0x8)) {
                *(short *)a3 = -1;
            } else {
                *(unsigned short *)a3 = (v1 - ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming) - *(unsigned short *)((char *)CurrTiming + 0x4)) & 0xfffffffe;
            }
        } else if (v1 - *(unsigned short *)((char *)CurrTiming + 0x18) < *(unsigned short *)((char *)CurrTiming + 0x6) + ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming)) {
            *(short *)a3 = -1;
        } else if (v1 - *(unsigned short *)((char *)CurrTiming + 0x18) >= *(unsigned short *)((char *)CurrTiming + 0x18) - *(unsigned short *)((char *)CurrTiming + 0xa)) {
            *(short *)a3 = -1;
        } else {
            *(unsigned short *)a3 = ((v1 - *(unsigned short *)((char *)CurrTiming + 0x18) - ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming) - *(unsigned short *)((char *)CurrTiming + 0x6)) & 0xfffffffe) + 1;
        }
    } else if ((unsigned int)HorVer[9] == 1) {
        if (v1 >= *(unsigned short *)((char *)CurrTiming + 0x18)) {
            v1 -= *(unsigned short *)((char *)CurrTiming + 0x18);
        }
        if (v1 < *(unsigned short *)((char *)CurrTiming + 0x4) + ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming)) {
            *(short *)a3 = -1;
        } else if (v1 >= *(unsigned short *)((char *)CurrTiming + 0x18) - *(unsigned short *)((char *)CurrTiming + 0x8)) {
            *(short *)a3 = -1;
        } else {
            *(unsigned short *)a3 = (v1 - ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming) - *(unsigned short *)((char *)CurrTiming + 0x4)) & 0xfffffffe;
        }
    } else if ((unsigned int)HorVer[9] == 2) {
        if (v1 < *(unsigned short *)((char *)CurrTiming + 0x18)) {
            if (v1 < *(unsigned short *)((char *)CurrTiming + 0x4) + ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming)) {
                *(short *)a3 = -1;
            } else if (v1 >= *(unsigned short *)((char *)CurrTiming + 0x18) - *(unsigned short *)((char *)CurrTiming + 0x8)) {
                *(short *)a3 = -1;
            } else {
                *(unsigned short *)a3 = v1 - ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming) - *(unsigned short *)((char *)CurrTiming + 0x4);
            }
        } else if (v1 - *(unsigned short *)((char *)CurrTiming + 0x18) < *(unsigned short *)((char *)CurrTiming + 0x6) + ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming)) {
            *(short *)a3 = -1;
        } else if (v1 - *(unsigned short *)((char *)CurrTiming + 0x18) >= *(unsigned short *)((char *)CurrTiming + 0x18) - *(unsigned short *)((char *)CurrTiming + 0xa)) {
            *(short *)a3 = -1;
        } else {
            *(unsigned short *)a3 = (v1 - *(unsigned short *)((char *)CurrTiming + 0x18) - ((*(unsigned char *)CurrTiming << 2) - *(unsigned char *)CurrTiming) - *(unsigned short *)((char *)CurrTiming + 0x6)) & 0xfffffffe;
        }
    }
    *(unsigned short *)a2 = a0 - 1;
}
#endif

#ifdef NON_MATCHING
// 0x80331074, size 0x104. Compiles, but does not match the original code.
int VISetTimeToDimming(int a0) {
    int t1 = g_current_time_to_dim;
    g_current_time_to_dim = a0;
    int v1 = OSDisableInterrupts();
    int v2 = CurrTvMode;
    switch (v2) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8: {
        v2 = 0;
        break;
    }
    case 1:
    case 4: {
        v2 = 1;
        break;
    }
    }
    OSRestoreInterrupts(v1);
    if (v2 != 1) {
        switch (g_current_time_to_dim) {
        case 1: {
            NEW_TIME_TO_DIMMING = 36000;
            break;
        }
        case 2: {
            NEW_TIME_TO_DIMMING = 54000;
            break;
        }
        default: {
            NEW_TIME_TO_DIMMING = 18000;
            break;
        }
        }
    } else {
        switch (g_current_time_to_dim) {
        case 1: {
            NEW_TIME_TO_DIMMING = 30000;
            break;
        }
        case 2: {
            NEW_TIME_TO_DIMMING = 45000;
            break;
        }
        default: {
            NEW_TIME_TO_DIMMING = 15000;
            break;
        }
        }
    }
    return t1;
}
#endif

// 0x80331178, size 0x14
int VIResetDimmingCount(void) {
    __VIDimmingFlag_DEV_IDLE[0] = 0;
    return 1;
}

// 0x8033118C, size 0x10
int __VIResetRFIdle(void) {
    __VIDimmingFlag_RF_IDLE = 0;
    return 1;
}

// 0x803332BC, size 0x194, TODO: OnShutdown
