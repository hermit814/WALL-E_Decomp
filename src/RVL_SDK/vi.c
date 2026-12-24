// vi.c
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
typedef unsigned long long u64x;
typedef struct OSContext { u32 b[178]; } OSContext;
typedef struct { void *head, *tail; } OSThreadQueue;
typedef struct { u8 equ; u16 acv, prbOdd, prbEven, psbOdd, psbEven; u8 bs1, bs2, bs3, bs4; u16 be1, be2, be3, be4, nhlines, hlw; u8 hsy, hcs, hce, hbe640; u16 hbs640; u8 hbeCCIR656; u16 hbsCCIR656; } VITiming;
typedef struct { u16 dispPosX, dispPosY, dispSizeX, dispSizeY, adjustedDispPosX, adjustedDispPosY, adjustedDispSizeY, adjustedPanPosY, adjustedPanSizeY, fbSizeX, fbSizeY, panPosX, panPosY, panSizeX, panSizeY; u32 xfbMode, nonInter, tv; u8 wordPerLine, std, wpl; u32 bufAddr, tfbb, bfbb; u8 xof; BOOL black, threeD; u32 rbufAddr, rtfbb, rbfbb; VITiming *timing; } VIPositionInfo;
typedef struct { u32 viTVmode; u16 fbWidth, efbHeight, xfbHeight, viXOrigin, viYOrigin, viWidth, viHeight; u32 xFBmode; u8 field_rendering, aa; u8 sample_pattern[12][2]; u8 vfilter[7]; } GXRenderModeObj;
typedef struct OSShutdownFunctionInfo { BOOL (*func)(BOOL, u32); u32 priority; struct OSShutdownFunctionInfo *next, *prev; } OSShutdownFunctionInfo;
typedef void (*VIRetraceCallback)(u32);
typedef void (*VIPositionCallback)(s16, s16);
volatile u16 __VIRegs[] : 0xCC002000;
void OSRegisterVersion(const char *);
void OSRegisterShutdownFunction(OSShutdownFunctionInfo *);
void OSInitThreadQueue(OSThreadQueue *);
void OSSleepThread(OSThreadQueue *);
void OSWakeupThread(OSThreadQueue *);
void OSClearContext(OSContext *);
void OSSetCurrentContext(OSContext *);
void __OSSetInterruptHandler(s16, void (*)(s16, OSContext *));
u32 __OSUnmaskInterrupts(u32);
void OSReport(const char *, ...);
void OSPanic(const char *, int, const char *, ...);
void SIRefreshSamplingRate(void);
s8 SCGetDisplayOffsetH(void);
u8 SCGetScreenSaverMode(void);
void __VISetRevolutionModeSimple(void);
void __VISetYUVSEL(u32);
void __VISetFilter4EURGB60(u32);
void __VISetCGMS(void);
void __VISetWSS(void);
void __VISetClosedCaption(void);
void __VISetMacrovision(void);
void __VISetGamma(void);
void __VISetTrapFilter(void);
void __VISetRGBOverDrive(void);
void __VISetRGBModeImm(void);
void VISetRGBModeImm(void);
BOOL __OSSetVIForceDimming(BOOL, u32, u32);
void __DVDRestartMotor(void);
BOOL __DVDStopMotorAsync(void *, void *);
extern volatile u32 Vdac_Flag_Changed;
extern u8 __DVDStopMotorCommandBlock[];
static BOOL OnShutdown(BOOL final, u32 event);
void VIFlush(void);
static volatile u16 shdwRegs[59];
static u16 regs[59];
static VIPositionInfo HorVer;
static u32 __VIDimmingFlag_DEV_IDLE[10];
void sink__(volatile void *);
void order__(void) { sink__(shdwRegs); sink__(regs); sink__(&HorVer); sink__(__VIDimmingFlag_DEV_IDLE); }
const char *__VIVersion = "<< RVL_SDK - VI \trelease build: Aug  8 2007 02:07:17 (0x4199_60831) >>";
static VITiming timing[11] = {
    {6, 240, 24, 25, 3, 2, 12, 13, 12, 13, 520, 519, 520, 519, 525, 429, 64, 71, 105, 162, 373, 122, 412},
    {6, 240, 24, 24, 4, 4, 12, 12, 12, 12, 520, 520, 520, 520, 526, 429, 64, 71, 105, 162, 373, 122, 412},
    {5, 287, 35, 36, 1, 0, 13, 12, 11, 10, 619, 618, 617, 620, 625, 432, 64, 75, 106, 172, 380, 133, 420},
    {5, 287, 33, 33, 2, 2, 13, 11, 13, 11, 619, 621, 619, 621, 624, 432, 64, 75, 106, 172, 380, 133, 420},
    {6, 240, 24, 25, 3, 2, 16, 15, 14, 13, 518, 517, 516, 519, 525, 429, 64, 78, 112, 162, 373, 122, 412},
    {6, 240, 24, 24, 4, 4, 16, 14, 16, 14, 518, 520, 518, 520, 526, 429, 64, 78, 112, 162, 373, 122, 412},
    {12, 480, 48, 48, 6, 6, 24, 24, 24, 24, 1038, 1038, 1038, 1038, 1050, 429, 64, 71, 105, 162, 373, 122, 412},
    {12, 480, 44, 44, 10, 10, 24, 24, 24, 24, 1038, 1038, 1038, 1038, 1050, 429, 64, 71, 105, 168, 379, 122, 412},
    {6, 241, 24, 25, 1, 0, 12, 13, 12, 13, 520, 519, 520, 519, 525, 429, 64, 71, 105, 159, 370, 122, 412},
    {12, 480, 48, 48, 6, 6, 24, 24, 24, 24, 1038, 1038, 1038, 1038, 1050, 429, 64, 71, 105, 180, 391, 122, 412},
    {10, 576, 62, 62, 6, 6, 20, 20, 20, 20, 1240, 1240, 1240, 1240, 1250, 432, 64, 75, 106, 172, 380, 122, 412}};
static u16 taps[25] = {496, 476, 430, 372, 297, 219, 142, 70, 12, 226, 203, 192, 196, 207, 222, 236, 252, 8, 15, 19, 19, 15, 12, 8, 1};
GXRenderModeObj GXPal528Prog = {6, 640, 528, 528, 40, 23, 640, 528, 0, 0, 0, {{6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}}, {0, 0, 21, 22, 21, 0, 0}};
GXRenderModeObj GXPal528ProgSoft = {6, 640, 528, 528, 40, 23, 640, 528, 0, 0, 0, {{6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}, {6, 6}}, {8, 8, 10, 12, 10, 8, 8}};
GXRenderModeObj GXPal524ProgAa = {6, 640, 264, 524, 40, 23, 640, 524, 0, 0, 1, {{3, 2}, {9, 6}, {3, 10}, {3, 2}, {9, 6}, {3, 10}, {9, 2}, {3, 6}, {9, 10}, {9, 2}, {3, 6}, {9, 10}}, {4, 8, 12, 16, 12, 8, 4}};
static OSShutdownFunctionInfo ShutdownFunctionInfo = {OnShutdown, 127, 0, 0};
static BOOL IsInitialized;
static u32 vsync_timing_err_cnt;
static BOOL vsync_timing_test_flag;
static volatile BOOL __VIDimming_All_Clear;
static volatile u32 THD_TIME_TO_DIMMING, NEW_TIME_TO_DIMMING, THD_TIME_TO_DVD_STOP;
static volatile u32 _gIdleCount_dimming, _gIdleCount_dvd;
static volatile u32 __VIDimmingState;
static VIPositionCallback PositionCallback;
static s16 displayOffsetH, displayOffsetV;
static volatile u32 changeMode;
static volatile u64 changed;
static volatile u32 shdwChangeMode;
static volatile u64 shdwChanged;
static u32 FBSet;
static VITiming *timingExtra;
static u32 CurrBufAddr, NextBufAddr, CurrTvMode;
static u32 encoderType;
static VITiming *CurrTiming;
static VIRetraceCallback PostCB, PreCB;
static OSThreadQueue retraceQueue;
static BOOL __VIDimmingFlag_SI_IDLE, __VIDimmingFlag_RF_IDLE;
static volatile u32 g_current_time_to_dim;
static volatile BOOL __VIDVDStopFlag_Enable, __VIDimmingFlag_Enable;
static volatile u32 flushFlag3in1, flushFlag, retraceCount;
#define MARKCHANGED(i) (changed |= (u64)1 << (63 - (i)))
#define VI_TVMODE(fmt, i) (((fmt) << 2) + (i))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define CLAMP(x, l, h) (((x) > (h)) ? (h) : (((x) < (l)) ? (l) : (x)))
#define LOWER16(p) ((u32)(p) < 0x01000000)

// 0x8032E7C4, size 0x194. Does not match the original code yet.
static BOOL OnShutdown(BOOL final, u32 event) {
    static BOOL first = 1;
    static u32 count;
    if (!final) {
        switch (event) {
        case 1: case 2: case 3:
            if (first) {
                VISetRGBModeImm();
                VIFlush();
                count = retraceCount;
                first = 0;
                return 0;
            } else {
                if (count == retraceCount) return 0;
                return 1;
            }
        case 0: case 4: case 5: case 6:
            return 1;
        }
    } else {
        return 1;
    }
}

static int cntlzd(u64 bit) {
    u32 hi, lo;
    int value;
    hi = (u32)(bit >> 32);
    lo = (u32)(bit & 0xFFFFFFFF);
    value = __cntlzw(hi);
    if (value < 32) return value;
    else return 32 + __cntlzw(lo);
}
static u32 getCurrentHalfLine(void) {
    u32 vcount;
    u32 vcount0;
    u32 hcount;
    vcount = __VIRegs[22] & 0x7ff;
    do {
        vcount0 = vcount;
        hcount = __VIRegs[23] & 0x7ff;
        vcount = __VIRegs[22] & 0x7ff;
    } while (vcount0 != vcount);
    return ((vcount - 1) << 1) + ((hcount - 1) / CurrTiming->hlw);
}
static u32 getCurrentFieldEvenOdd(void) {
    return (getCurrentHalfLine() < CurrTiming->nhlines) ? 1 : 0;
}
static BOOL VISetRegs(void) {
    s32 regIndex;
    if (!(shdwChangeMode == 1 && getCurrentFieldEvenOdd() == 0)) {
        while (shdwChanged) {
            regIndex = cntlzd(shdwChanged);
            __VIRegs[regIndex] = shdwRegs[regIndex];
            shdwChanged &= ~((u64)1 << (63 - regIndex));
        }
        shdwChangeMode = 0;
        CurrTiming = HorVer.timing;
        CurrTvMode = HorVer.tv;
        CurrBufAddr = NextBufAddr;
        return 1;
    }
    return 0;
}
void __VIDisplayPositionToXY(u32 hct, u32 vct, s16 *x, s16 *y);
static void VIGetCurrentPosition(s16 *x, s16 *y) {
    u32 hcount, vcount0, vcount;
    vcount = __VIRegs[22] & 0x7ff;
    do {
        vcount0 = vcount;
        hcount = __VIRegs[23] & 0x7ff;
        vcount = __VIRegs[22] & 0x7ff;
    } while (vcount0 != vcount);
    __VIDisplayPositionToXY(hcount, vcount, x, y);
}
static u32 getCurrentVcount(void) {
    u32 hcount, vcount0, vcount;
    vcount = __VIRegs[22] & 0x7ff;
    do {
        vcount0 = vcount;
        hcount = __VIRegs[23] & 0x7ff;
        vcount = __VIRegs[22] & 0x7ff;
    } while (vcount0 != vcount);
    return vcount;
}
u32 VIGetDTVStatus(void);
u32 VIGetTvFormat(void);

// 0x8032E958, size 0x810
static void __VIRetraceHandler(s16 irq, OSContext *context) {
    OSContext exceptionContext;
    u16 reg;
    u32 inter = 0;
    int i;
    reg = __VIRegs[24];
    if (reg & 0x8000) {
        __VIRegs[24] = (u16)(reg & ~0x8000);
        inter |= 1;
    }
    reg = __VIRegs[26];
    if (reg & 0x8000) {
        __VIRegs[26] = (u16)(reg & ~0x8000);
        inter |= 2;
    }
    reg = __VIRegs[28];
    if (reg & 0x8000) {
        __VIRegs[28] = (u16)(reg & ~0x8000);
        inter |= 4;
    }
    reg = __VIRegs[30];
    if (reg & 0x8000) {
        __VIRegs[30] = (u16)(reg & ~0x8000);
        inter |= 8;
    }
    reg = __VIRegs[30];
    if ((inter & 4) || (inter & 8)) {
        OSClearContext(&exceptionContext);
        OSSetCurrentContext(&exceptionContext);
        if (PositionCallback) {
            s16 x, y;
            VIGetCurrentPosition(&x, &y);
            PositionCallback(x, y);
        }
        OSClearContext(&exceptionContext);
        OSSetCurrentContext(context);
        return;
    }
    retraceCount++;
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(&exceptionContext);
    if (PreCB) PreCB(retraceCount);
    if (vsync_timing_test_flag) {
        u32 vcount = getCurrentVcount();
        if (vcount != 1 && vcount != CurrTiming->nhlines / 2 + 1) vsync_timing_err_cnt++;
    }
    if (flushFlag) {
        if (VISetRegs()) {
            flushFlag = 0;
            SIRefreshSamplingRate();
        }
    }
    {
        static u32 old_dtvStatus = 999;
        static u32 old_tvtype = 999;
        u32 dtvStatus;
        u32 tvtype;
        dtvStatus = VIGetDTVStatus();
        if (dtvStatus != old_dtvStatus) __VISetYUVSEL(dtvStatus);
        old_dtvStatus = dtvStatus;
        tvtype = VIGetTvFormat();
        if (tvtype != old_tvtype) {
            if (tvtype == 5) __VISetFilter4EURGB60(1);
            else __VISetFilter4EURGB60(0);
            switch (tvtype) {
            case 1:
                switch (g_current_time_to_dim) {
                case 1: NEW_TIME_TO_DIMMING = 30000; break;
                case 2: NEW_TIME_TO_DIMMING = 45000; break;
                default: NEW_TIME_TO_DIMMING = 15000; break;
                }
                THD_TIME_TO_DVD_STOP = 90000;
                break;
            default:
                switch (g_current_time_to_dim) {
                case 1: NEW_TIME_TO_DIMMING = 36000; break;
                case 2: NEW_TIME_TO_DIMMING = 54000; break;
                default: NEW_TIME_TO_DIMMING = 18000; break;
                }
                THD_TIME_TO_DVD_STOP = 108000;
                break;
            }
            _gIdleCount_dimming = 0;
            _gIdleCount_dvd = 0;
        }
        old_tvtype = tvtype;
    }
    if (flushFlag3in1) {
        while (Vdac_Flag_Changed) {
            u32 regIndex = 1 << (31 - __cntlzw(Vdac_Flag_Changed));
            switch (regIndex) {
            case 1: __VISetCGMS(); break;
            case 2: __VISetWSS(); break;
            case 4: __VISetClosedCaption(); break;
            case 8: __VISetMacrovision(); break;
            case 0x10: __VISetGamma(); break;
            case 0x20: __VISetTrapFilter(); break;
            case 0x40: __VISetRGBOverDrive(); break;
            case 0x80: __VISetRGBModeImm(); break;
            }
            Vdac_Flag_Changed &= ~regIndex;
        }
        flushFlag3in1 = 0;
    }
    if (PostCB) {
        OSClearContext(&exceptionContext);
        PostCB(retraceCount);
    }
    OSWakeupThread(&retraceQueue);
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(context);
    {
        static BOOL __VIDimmingFlag_Enable_old = 1;
        static BOOL __VIDVDStopFlag_Enable_old = 1;
        static BOOL DimmingON_Pending, DimmingOFF_Pending;
        if (__VIDimming_All_Clear == 1) {
            if (__OSSetVIForceDimming(0, 0, 0) == 1) {
                __VIDimming_All_Clear = 0;
                _gIdleCount_dimming = 0;
            }
        }
        for (i = 0; i < 10; i++) {
            if (__VIDimmingFlag_DEV_IDLE[i] == 0) {
                __VIDimmingFlag_DEV_IDLE[0] = 0;
                break;
            }
        }
        if (__VIDimmingFlag_RF_IDLE && __VIDimmingFlag_SI_IDLE && __VIDimmingFlag_DEV_IDLE[0]) {
            if (__VIDimmingFlag_Enable == 1 && _gIdleCount_dimming < 0xffffffff) _gIdleCount_dimming++;
            if (__VIDVDStopFlag_Enable == 1 && _gIdleCount_dvd < 0xffffffff) _gIdleCount_dvd++;
        } else {
            if (_gIdleCount_dimming >= THD_TIME_TO_DIMMING) DimmingOFF_Pending = 1;
            if (_gIdleCount_dvd >= THD_TIME_TO_DVD_STOP) __DVDRestartMotor();
            _gIdleCount_dimming = 0;
            _gIdleCount_dvd = 0;
            THD_TIME_TO_DIMMING = NEW_TIME_TO_DIMMING;
        }
        if (__VIDimmingFlag_Enable_old != __VIDimmingFlag_Enable) {
            if (__VIDimmingFlag_Enable == 0 && _gIdleCount_dimming >= THD_TIME_TO_DIMMING) DimmingOFF_Pending = 1;
            _gIdleCount_dimming = 0;
            THD_TIME_TO_DIMMING = NEW_TIME_TO_DIMMING;
        }
        if (_gIdleCount_dimming == THD_TIME_TO_DIMMING) DimmingON_Pending = 1;
        if (DimmingOFF_Pending) {
            if (__OSSetVIForceDimming(0, 2, 2) == 1) {
                DimmingOFF_Pending = 0;
                __VIDimmingState = 0;
            }
        }
        if (DimmingON_Pending) {
            if (__OSSetVIForceDimming(1, 2, 2) == 1) {
                DimmingON_Pending = 0;
                __VIDimmingState = 1;
            }
        }
        if (__VIDVDStopFlag_Enable_old != __VIDVDStopFlag_Enable) {
            if (__VIDVDStopFlag_Enable == 0 && _gIdleCount_dvd >= THD_TIME_TO_DVD_STOP) __DVDRestartMotor();
            _gIdleCount_dvd = 0;
        }
        if (_gIdleCount_dvd == THD_TIME_TO_DVD_STOP) __DVDStopMotorAsync(__DVDStopMotorCommandBlock, 0);
        __VIDimmingFlag_RF_IDLE = 1;
        __VIDimmingFlag_SI_IDLE = 1;
        for (i = 0; i < 10; i++) __VIDimmingFlag_DEV_IDLE[i] = 1;
        __VIDimmingFlag_Enable_old = __VIDimmingFlag_Enable;
        __VIDVDStopFlag_Enable_old = __VIDVDStopFlag_Enable;
        if (NEW_TIME_TO_DIMMING > _gIdleCount_dimming && __VIDimmingState == 0) THD_TIME_TO_DIMMING = NEW_TIME_TO_DIMMING;
    }
}

// 0x8032F168, size 0x44
VIRetraceCallback VISetPreRetraceCallback(VIRetraceCallback cb) {
    BOOL e;
    VIRetraceCallback old = PreCB;
    e = OSDisableInterrupts();
    PreCB = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x8032F1AC, size 0x44
VIRetraceCallback VISetPostRetraceCallback(VIRetraceCallback cb) {
    BOOL e;
    VIRetraceCallback old = PostCB;
    e = OSDisableInterrupts();
    PostCB = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x8032F1F0, size 0x118
static VITiming *getTiming(u32 mode) {
    switch (mode) {
    case 0: return &timing[0];
    case 1: return &timing[1];
    case 4: return &timing[2];
    case 5: return &timing[3];
    case 0x14: return &timing[0];
    case 0x15: return &timing[1];
    case 8: return &timing[4];
    case 9: return &timing[5];
    case 2: case 10: case 0x16: return &timing[6];
    case 3: return &timing[7];
    case 0x10: return &timing[2];
    case 0x11: return &timing[3];
    case 0x18: return &timing[8];
    case 0x1a: return &timing[9];
    case 6: return &timing[10];
    case 0x1c: case 0x1d: case 0x1e: case 0x22: return timingExtra;
    }
    return 0;
}

// 0x8032F308, size 0x210
void __VIInit(u32 mode) {
    VITiming *tm;
    u32 nonInter;
    u32 tv;
    u32 tvForReg;
    volatile u32 a;
    u16 hct, vct;
    nonInter = mode & 3;
    tv = (u32)mode >> 2;
    *(u32 *)0x800000cc = tv;
    tm = getTiming(mode);
    __VIRegs[1] = 2;
    for (a = 0; a < 1000; a++) ;
    __VIRegs[1] = 0;
    __VIRegs[3] = tm->hlw;
    __VIRegs[2] = tm->hce | (tm->hcs << 8);
    __VIRegs[5] = tm->hsy | (tm->hbe640 << 7);
    __VIRegs[4] = tm->hbs640 << 1;
    if (encoderType == 0) {
        __VIRegs[57] = 0x8000 | tm->hbeCCIR656;
        __VIRegs[58] = tm->hbsCCIR656;
    }
    __VIRegs[0] = tm->equ;
    __VIRegs[7] = tm->prbOdd + tm->acv * 2 - 2;
    __VIRegs[6] = tm->psbOdd + 2;
    __VIRegs[9] = tm->prbEven + tm->acv * 2 - 2;
    __VIRegs[8] = tm->psbEven + 2;
    __VIRegs[11] = tm->bs1 | (tm->be1 << 5);
    __VIRegs[10] = tm->bs3 | (tm->be3 << 5);
    __VIRegs[13] = tm->bs2 | (tm->be2 << 5);
    __VIRegs[12] = tm->bs4 | (tm->be4 << 5);
    __VIRegs[36] = 40 | (40 << 8);
    __VIRegs[27] = 1;
    __VIRegs[26] = 1 | (1 << 12);
    hct = tm->hlw + 1;
    vct = tm->nhlines / 2 + 1;
    __VIRegs[25] = hct;
    __VIRegs[24] = vct | (1 << 12);
    switch (tv) {
    case 1: case 2: case 3: tvForReg = tv; break;
    default: tvForReg = 0; break;
    }
    if (nonInter == 0 || nonInter == 1) {
        __VIRegs[1] = 1 | ((nonInter & 1) << 2) | (tvForReg << 8);
        __VIRegs[54] = 0;
    } else {
        __VIRegs[1] = 1 | (1 << 2) | (tvForReg << 8);
        __VIRegs[54] = 1;
    }
}

static void AdjustPosition(u16 acv) {
    s32 coeff, frac;
    HorVer.adjustedDispPosX = (u16)CLAMP((s16)HorVer.dispPosX + displayOffsetH, 0, 720 - HorVer.dispSizeX);
    coeff = (HorVer.xfbMode == 0) ? 2 : 1;
    frac = HorVer.dispPosY & 1;
    HorVer.adjustedDispPosY = (u16)MAX((s16)HorVer.dispPosY + displayOffsetV, frac);
    HorVer.adjustedDispSizeY = (u16)(HorVer.dispSizeY + MIN((s16)HorVer.dispPosY + displayOffsetV - frac, 0) - MAX((s16)HorVer.dispPosY + (s16)HorVer.dispSizeY + displayOffsetV - ((s16)acv * 2 - frac), 0));
    HorVer.adjustedPanPosY = (u16)(HorVer.panPosY - MIN((s16)HorVer.dispPosY + displayOffsetV - frac, 0) / coeff);
    HorVer.adjustedPanSizeY = (u16)(HorVer.panSizeY + MIN((s16)HorVer.dispPosY + displayOffsetV - frac, 0) / coeff - MAX((s16)HorVer.dispPosY + (s16)HorVer.dispSizeY + displayOffsetV - ((s16)acv * 2 - frac), 0) / coeff);
}
static void ImportAdjustingValues(void) {
    displayOffsetH = SCGetDisplayOffsetH();
    displayOffsetV = 0;
}
u32 VIGetScanMode(void);
BOOL VIEnableDimming(BOOL);
BOOL VIEnableDVDStopMotor(BOOL);

// 0x8032F518, size 0x548
void VIInit(void) {
    u16 dspCfg;
    u32 value, tv, tvInBootrom;
    if (IsInitialized) return;
    OSRegisterVersion(__VIVersion);
    IsInitialized = 1;
    if (!(__VIRegs[1] & 1)) __VIInit(0);
    retraceCount = 0;
    changed = 0;
    shdwChanged = 0;
    changeMode = 0;
    shdwChangeMode = 0;
    flushFlag = 0;
    flushFlag3in1 = 0;
    __VIRegs[39] = taps[0] | ((taps[1] & 0x3f) << 10);
    __VIRegs[38] = (taps[1] >> 6) | (taps[2] << 4);
    __VIRegs[41] = taps[3] | ((taps[4] & 0x3f) << 10);
    __VIRegs[40] = (taps[4] >> 6) | (taps[5] << 4);
    __VIRegs[43] = taps[6] | ((taps[7] & 0x3f) << 10);
    __VIRegs[42] = (taps[7] >> 6) | (taps[8] << 4);
    __VIRegs[45] = taps[9] | (taps[10] << 8);
    __VIRegs[44] = taps[11] | (taps[12] << 8);
    __VIRegs[47] = taps[13] | (taps[14] << 8);
    __VIRegs[46] = taps[15] | (taps[16] << 8);
    __VIRegs[49] = taps[17] | (taps[18] << 8);
    __VIRegs[48] = taps[19] | (taps[20] << 8);
    __VIRegs[51] = taps[21] | (taps[22] << 8);
    __VIRegs[50] = taps[23] | (taps[24] << 8);
    __VIRegs[56] = 640;
    ImportAdjustingValues();
    tvInBootrom = *(u32 *)0x800000cc;
    dspCfg = __VIRegs[1];
    HorVer.nonInter = VIGetScanMode();
    HorVer.tv = (dspCfg & 0x300) >> 8;
    if (tvInBootrom == 5 || (tvInBootrom == 1 && HorVer.tv == 0)) HorVer.tv = 5;
    tv = (HorVer.tv == 3) ? 0 : HorVer.tv;
    HorVer.timing = getTiming(VI_TVMODE(tv, HorVer.nonInter));
    regs[1] = dspCfg;
    CurrTiming = HorVer.timing;
    CurrTvMode = HorVer.tv;
    HorVer.dispSizeX = 640;
    HorVer.dispSizeY = (u16)(CurrTiming->acv * 2);
    HorVer.dispPosX = (u16)((720 - HorVer.dispSizeX) / 2);
    HorVer.dispPosY = 0;
    AdjustPosition(CurrTiming->acv);
    HorVer.fbSizeX = 640;
    HorVer.fbSizeY = (u16)(CurrTiming->acv * 2);
    HorVer.panPosX = 0;
    HorVer.panPosY = 0;
    HorVer.panSizeX = 640;
    HorVer.panSizeY = (u16)(CurrTiming->acv * 2);
    HorVer.xfbMode = 0;
    HorVer.wordPerLine = 40;
    HorVer.std = 40;
    HorVer.wpl = 40;
    HorVer.xof = 0;
    HorVer.black = 1;
    HorVer.threeD = 0;
    OSInitThreadQueue(&retraceQueue);
    value = __VIRegs[24];
    value &= ~0x8000;
    __VIRegs[24] = (u16)value;
    value = __VIRegs[26];
    value &= ~0x8000;
    __VIRegs[26] = (u16)value;
    PreCB = 0;
    PostCB = 0;
    __OSSetInterruptHandler(24, __VIRetraceHandler);
    __OSUnmaskInterrupts(0x80);
    OSRegisterShutdownFunction(&ShutdownFunctionInfo);
    switch (VIGetTvFormat()) {
    case 1:
        THD_TIME_TO_DIMMING = 15000;
        NEW_TIME_TO_DIMMING = 15000;
        THD_TIME_TO_DVD_STOP = 90000;
        break;
    default:
        THD_TIME_TO_DIMMING = 18000;
        NEW_TIME_TO_DIMMING = 18000;
        THD_TIME_TO_DVD_STOP = 108000;
        break;
    }
    _gIdleCount_dimming = 0;
    _gIdleCount_dvd = 0;
    g_current_time_to_dim = 0;
    __VIDimming_All_Clear = 1;
    __VIDimmingState = 0;
    VIEnableDimming(1);
    VIEnableDVDStopMotor(0);
    __VISetRevolutionModeSimple();
}

// 0x8032FA60, size 0x54
void VIWaitForRetrace(void) {
    BOOL e;
    u32 start;
    e = OSDisableInterrupts();
    start = retraceCount;
    do {
        OSSleepThread(&retraceQueue);
    } while (start == retraceCount);
    OSRestoreInterrupts(e);
}

static void setInterruptRegs(VITiming *tm) {
    u16 vct, hct, borrow;
    vct = (u16)(tm->nhlines / 2);
    borrow = (u16)(tm->nhlines % 2);
    hct = (u16)((borrow) ? tm->hlw : (u16)0);
    vct++;
    hct++;
    regs[25] = (u16)hct;
    MARKCHANGED(25);
    regs[24] = (u16)(vct | (1 << 12));
    MARKCHANGED(24);
}
static void setPicConfig(u16 fbSizeX, u32 xfbMode, u16 panPosX, u16 panSizeX, u8 *wordPerLine, u8 *std, u8 *wpl, u8 *xof) {
    *wordPerLine = (u8)((fbSizeX + 15) / 16);
    *std = (u8)((xfbMode == 0) ? *wordPerLine : (u8)(2 * *wordPerLine));
    *xof = (u8)(panPosX % 16);
    *wpl = (u8)((*xof + panSizeX + 15) / 16);
    regs[36] = (u16)(*std | (*wpl << 8));
    MARKCHANGED(36);
}
static void setBBIntervalRegs(VITiming *tm) {
    u16 val;
    val = (u16)(tm->bs1 | (tm->be1 << 5));
    regs[11] = val;
    MARKCHANGED(11);
    val = (u16)(tm->bs3 | (tm->be3 << 5));
    regs[10] = val;
    MARKCHANGED(10);
    val = (u16)(tm->bs2 | (tm->be2 << 5));
    regs[13] = val;
    MARKCHANGED(13);
    val = (u16)(tm->bs4 | (tm->be4 << 5));
    regs[12] = val;
    MARKCHANGED(12);
}
static void setScalingRegs(u16 panSizeX, u16 dispSizeX, BOOL threeD) {
    u32 scale;
    panSizeX = (u16)(threeD ? panSizeX * 2 : panSizeX);
    if (panSizeX < dispSizeX) {
        scale = (256 * (u32)panSizeX + (u32)dispSizeX - 1) / (u32)dispSizeX;
        regs[37] = (u16)(scale | (1 << 12));
        MARKCHANGED(37);
        regs[56] = (u16)(panSizeX);
        MARKCHANGED(56);
    } else {
        regs[37] = (u16)(256);
        MARKCHANGED(37);
    }
}
static void calcFbbs(u32 bufAddr, u16 panPosX, u16 panPosY, u8 wordPerLine, u32 xfbMode, u16 dispPosY, u32 *tfbb, u32 *bfbb) {
    u32 bytesPerLine, xoffInWords;
    xoffInWords = (u32)panPosX / 16;
    bytesPerLine = (u32)wordPerLine * 32;
    *tfbb = bufAddr + xoffInWords * 32 + bytesPerLine * panPosY;
    *bfbb = (xfbMode == 0) ? *tfbb : (*tfbb + bytesPerLine);
    if (dispPosY % 2 == 1) {
        u32 tmp = *tfbb;
        *tfbb = *bfbb;
        *bfbb = tmp;
    }
    *tfbb = *tfbb & 0x3fffffff;
    *bfbb = *bfbb & 0x3fffffff;
}

// 0x8032FAB4, size 0x2B8
static void setFbbRegs(VIPositionInfo *hv, u32 *tfbb, u32 *bfbb, u32 *rtfbb, u32 *rbfbb) {
    u32 shifted;
    calcFbbs(hv->bufAddr, hv->panPosX, hv->adjustedPanPosY, hv->wordPerLine, hv->xfbMode, hv->adjustedDispPosY, tfbb, bfbb);
    if (hv->threeD) calcFbbs(hv->rbufAddr, hv->panPosX, hv->adjustedPanPosY, hv->wordPerLine, hv->xfbMode, hv->adjustedDispPosY, rtfbb, rbfbb);
    if (LOWER16(*tfbb) && LOWER16(*bfbb) && LOWER16(*rtfbb) && LOWER16(*rbfbb)) shifted = 0;
    else shifted = 1;
    if (shifted) {
        *tfbb >>= 5;
        *bfbb >>= 5;
        *rtfbb >>= 5;
        *rbfbb >>= 5;
    }
    regs[15] = (u16)(*tfbb & 0xffff);
    MARKCHANGED(15);
    regs[14] = (u16)((*tfbb >> 16) | (hv->xof << 8) | (shifted << 12));
    MARKCHANGED(14);
    regs[19] = (u16)(*bfbb & 0xffff);
    MARKCHANGED(19);
    regs[18] = (u16)(*bfbb >> 16);
    MARKCHANGED(18);
    if (hv->threeD) {
        regs[17] = *rtfbb & 0xffff;
        MARKCHANGED(17);
        regs[16] = *rtfbb >> 16;
        MARKCHANGED(16);
        regs[21] = *rbfbb & 0xffff;
        MARKCHANGED(21);
        regs[20] = *rbfbb >> 16;
        MARKCHANGED(20);
    }
}

// 0x8032FD6C, size 0xE0
static void setHorizontalRegs(VITiming *tm, u16 dispPosX, u16 dispSizeX) {
    u32 hbe, hbs, hbeLo, hbeHi;
    regs[3] = tm->hlw;
    MARKCHANGED(3);
    regs[2] = tm->hce | (tm->hcs << 8);
    MARKCHANGED(2);
    if (HorVer.tv == 8) {
        hbe = tm->hbe640 + 172;
        hbs = tm->hbs640;
    } else {
        hbe = (u32)(tm->hbe640 - 40 + dispPosX);
        hbs = (u32)(tm->hbs640 + 40 + dispPosX - (720 - dispSizeX));
    }
    hbeLo = hbe & 0x1ff;
    hbeHi = hbe >> 9;
    regs[5] = (u16)(tm->hsy | (hbeLo << 7));
    MARKCHANGED(5);
    regs[4] = (u16)(hbeHi | (hbs << 1));
    MARKCHANGED(4);
}

// 0x8032FE4C, size 0x194
static void setVerticalRegs(u16 dispPosY, u16 dispSizeY, u8 equ, u16 acv, u16 prbOdd, u16 prbEven, u16 psbOdd, u16 psbEven, BOOL black) {
    u16 actualPrbOdd, actualPrbEven, actualPsbOdd, actualPsbEven, actualAcv, c, d;
    if (HorVer.nonInter == 2 || HorVer.nonInter == 3) {
        c = 1;
        d = 2;
    } else {
        c = 2;
        d = 1;
    }
    if (dispPosY % 2 == 0) {
        actualPrbOdd = (u16)(prbOdd + d * dispPosY);
        actualPsbOdd = (u16)(psbOdd + d * ((c * acv - dispSizeY) - dispPosY));
        actualPrbEven = (u16)(prbEven + d * dispPosY);
        actualPsbEven = (u16)(psbEven + d * ((c * acv - dispSizeY) - dispPosY));
    } else {
        actualPrbOdd = (u16)(prbEven + d * dispPosY);
        actualPsbOdd = (u16)(psbEven + d * ((c * acv - dispSizeY) - dispPosY));
        actualPrbEven = (u16)(prbOdd + d * dispPosY);
        actualPsbEven = (u16)(psbOdd + d * ((c * acv - dispSizeY) - dispPosY));
    }
    actualAcv = (u16)(dispSizeY / c);
    if (black) {
        actualPrbOdd += 2 * actualAcv - 2;
        actualPsbOdd += 2;
        actualPrbEven += 2 * actualAcv - 2;
        actualPsbEven += 2;
        actualAcv = 0;
    }
    regs[0] = (u16)(equ | actualAcv << 4);
    MARKCHANGED(0);
    regs[7] = actualPrbOdd;
    MARKCHANGED(7);
    regs[6] = actualPsbOdd;
    MARKCHANGED(6);
    regs[9] = actualPrbEven;
    MARKCHANGED(9);
    regs[8] = actualPsbEven;
    MARKCHANGED(8);
}

// 0x8032FFE0, size 0x6E4
void VIConfigure(const GXRenderModeObj *rm) {
    VITiming *tm;
    BOOL e;
    u32 newNonInter;
    u32 tvInBootrom;
    u32 tvInGame;
    u32 dspCfg;
    u32 clkSel;
    e = OSDisableInterrupts();
    newNonInter = (u32)rm->viTVmode & 3;
    if (HorVer.nonInter != newNonInter) {
        changeMode = 1;
        HorVer.nonInter = newNonInter;
    }
    tvInGame = (u32)rm->viTVmode >> 2;
    tvInBootrom = *(u32 *)0x800000cc;
    if (tvInGame == 4) {
        static u32 message = 0;
        if (message == 0) {
            message = 1;
            OSReport("***************************************\n");
            OSReport(" ! ! ! C A U T I O N ! ! !             \n");
            OSReport("This TV format \"DEBUG_PAL\" is only for \n");
            OSReport("temporary solution until PAL DAC board \n");
            OSReport("is available. Please do NOT use this   \n");
            OSReport("mode in real games!!!                  \n");
            OSReport("***************************************\n");
        }
    }
    if ((tvInBootrom != 1 && tvInBootrom != 5 && (tvInGame == 1 || tvInGame == 5)) || ((tvInBootrom == 1 || tvInBootrom == 5) && tvInGame != 1 && tvInGame != 5)) OSPanic("vi.c", 2647, "VIConfigure(): Tried to change mode from (%d) to (%d), which is forbidden\n", tvInBootrom, tvInGame);
    if (tvInGame == 0 || tvInGame == 2) HorVer.tv = tvInBootrom;
    else HorVer.tv = tvInGame;
    HorVer.dispPosX = rm->viXOrigin;
    HorVer.dispPosY = (HorVer.nonInter == 1) ? (u16)(rm->viYOrigin * 2) : rm->viYOrigin;
    HorVer.dispSizeX = rm->viWidth;
    HorVer.fbSizeX = rm->fbWidth;
    HorVer.fbSizeY = rm->xfbHeight;
    HorVer.xfbMode = rm->xFBmode;
    HorVer.panSizeX = HorVer.fbSizeX;
    HorVer.panSizeY = HorVer.fbSizeY;
    HorVer.panPosX = 0;
    HorVer.panPosY = 0;
    HorVer.dispSizeY = (HorVer.nonInter == 2) ? HorVer.panSizeY : (HorVer.nonInter == 3) ? HorVer.panSizeY : (HorVer.xfbMode == 0) ? (u16)(2 * HorVer.panSizeY) : HorVer.panSizeY;
    HorVer.threeD = (HorVer.nonInter == 3) ? 1 : 0;
    tm = getTiming(VI_TVMODE(HorVer.tv, HorVer.nonInter));
    HorVer.timing = tm;
    AdjustPosition(tm->acv);
    setInterruptRegs(tm);
    dspCfg = regs[1];
    clkSel = regs[54];
    if (HorVer.nonInter == 2 || HorVer.nonInter == 3) {
        dspCfg = ((u32)dspCfg & ~4) | (1 << 2);
        if (HorVer.tv == 8) clkSel = ((u32)clkSel & ~1) | 0;
        else clkSel = ((u32)clkSel & ~1) | 1;
    } else {
        dspCfg = ((u32)dspCfg & ~4) | ((HorVer.nonInter & 1) << 2);
        clkSel = ((u32)clkSel & ~1) | 0;
    }
    dspCfg = ((u32)dspCfg & ~8) | ((u32)HorVer.threeD << 3);
    if (HorVer.tv == 1 || HorVer.tv == 2 || HorVer.tv == 3) dspCfg = ((u32)dspCfg & ~0x300) | ((u32)HorVer.tv << 8);
    else dspCfg = (u32)dspCfg & ~0x300;
    regs[1] = (u16)dspCfg;
    regs[54] = (u16)clkSel;
    MARKCHANGED(1);
    MARKCHANGED(54);
    setScalingRegs(HorVer.panSizeX, HorVer.dispSizeX, HorVer.threeD);
    setHorizontalRegs(tm, HorVer.adjustedDispPosX, HorVer.dispSizeX);
    setBBIntervalRegs(tm);
    setPicConfig(HorVer.fbSizeX, HorVer.xfbMode, HorVer.panPosX, HorVer.panSizeX, &HorVer.wordPerLine, &HorVer.std, &HorVer.wpl, &HorVer.xof);
    if (FBSet) setFbbRegs(&HorVer, &HorVer.tfbb, &HorVer.bfbb, &HorVer.rtfbb, &HorVer.rbfbb);
    setVerticalRegs(HorVer.adjustedDispPosY, HorVer.adjustedDispSizeY, tm->equ, tm->acv, tm->prbOdd, tm->prbEven, tm->psbOdd, tm->psbEven, HorVer.black);
    OSRestoreInterrupts(e);
}

// 0x803306C4, size 0x354
void VIConfigurePan(u16 xOrg, u16 yOrg, u16 width, u16 height) {
    BOOL e;
    VITiming *tm;
    e = OSDisableInterrupts();
    HorVer.panPosX = xOrg;
    HorVer.panPosY = yOrg;
    HorVer.panSizeX = width;
    HorVer.panSizeY = height;
    HorVer.dispSizeY = (HorVer.nonInter == 2) ? HorVer.panSizeY : (HorVer.nonInter == 3) ? HorVer.panSizeY : (HorVer.xfbMode == 0) ? (u16)(2 * HorVer.panSizeY) : HorVer.panSizeY;
    tm = HorVer.timing;
    AdjustPosition(tm->acv);
    setScalingRegs(HorVer.panSizeX, HorVer.dispSizeX, HorVer.threeD);
    setPicConfig(HorVer.fbSizeX, HorVer.xfbMode, HorVer.panPosX, HorVer.panSizeX, &HorVer.wordPerLine, &HorVer.std, &HorVer.wpl, &HorVer.xof);
    if (FBSet) setFbbRegs(&HorVer, &HorVer.tfbb, &HorVer.bfbb, &HorVer.rtfbb, &HorVer.rbfbb);
    setVerticalRegs(HorVer.adjustedDispPosY, HorVer.dispSizeY, tm->equ, tm->acv, tm->prbOdd, tm->prbEven, tm->psbOdd, tm->psbEven, HorVer.black);
    OSRestoreInterrupts(e);
}

// 0x80330A18, size 0x114
void VIFlush(void) {
    BOOL e;
    s32 regIndex;
    e = OSDisableInterrupts();
    shdwChangeMode |= changeMode;
    changeMode = 0;
    shdwChanged |= changed;
    while (changed) {
        regIndex = cntlzd(changed);
        shdwRegs[regIndex] = regs[regIndex];
        changed &= ~((u64)1 << (63 - regIndex));
    }
    flushFlag = 1;
    flushFlag3in1 = 1;
    NextBufAddr = HorVer.bufAddr;
    OSRestoreInterrupts(e);
}

// 0x80330B2C, size 0x6C
void VISetNextFrameBuffer(void *fb) {
    BOOL e;
    e = OSDisableInterrupts();
    HorVer.bufAddr = (u32)fb;
    FBSet = 1;
    setFbbRegs(&HorVer, &HorVer.tfbb, &HorVer.bfbb, &HorVer.rtfbb, &HorVer.rbfbb);
    OSRestoreInterrupts(e);
}

// 0x80330B98, size 0x78
void VISetBlack(BOOL black) {
    BOOL e;
    VITiming *tm;
    e = OSDisableInterrupts();
    HorVer.black = black;
    tm = HorVer.timing;
    setVerticalRegs(HorVer.adjustedDispPosY, HorVer.dispSizeY, tm->equ, tm->acv, tm->prbOdd, tm->prbEven, tm->psbOdd, tm->psbEven, HorVer.black);
    OSRestoreInterrupts(e);
}

// 0x80330C10, size 0x8
u32 VIGetRetraceCount(void) {
    return retraceCount;
}

// 0x80330C18, size 0x9C
u32 VIGetNextField(void) {
    u32 nextField;
    BOOL e;
    e = OSDisableInterrupts();
    nextField = getCurrentFieldEvenOdd() ^ 1;
    OSRestoreInterrupts(e);
    return nextField ^ (HorVer.adjustedDispPosY & 1);
}

// 0x80330CB4, size 0x90
u32 VIGetCurrentLine(void) {
    u32 halfLine;
    VITiming *tm;
    BOOL e;
    tm = CurrTiming;
    e = OSDisableInterrupts();
    halfLine = getCurrentHalfLine();
    OSRestoreInterrupts(e);
    if (halfLine >= tm->nhlines) halfLine -= tm->nhlines;
    return halfLine >> 1;
}

// 0x80330D44, size 0x60
u32 VIGetTvFormat(void) {
    u32 format;
    BOOL e;
    e = OSDisableInterrupts();
    switch (CurrTvMode) {
    case 0: case 3: case 6: case 7: case 8: format = 0; break;
    case 1: case 4: format = 1; break;
    case 5: case 2: format = CurrTvMode; break;
    }
    OSRestoreInterrupts(e);
    return format;
}

// 0x80330DA4, size 0x60
u32 VIGetScanMode(void) {
    u32 mode;
    BOOL e;
    e = OSDisableInterrupts();
    if (((u32)__VIRegs[54] & 1) == 1) mode = 2;
    else if ((((u32)__VIRegs[1] & 4) >> 2) == 0) mode = 0;
    else mode = 1;
    OSRestoreInterrupts(e);
    return mode;
}

// 0x80330E04, size 0x3C
u32 VIGetDTVStatus(void) {
    u32 stat;
    BOOL e;
    e = OSDisableInterrupts();
    stat = __VIRegs[55] & 3;
    OSRestoreInterrupts(e);
    return stat & 1;
}

// 0x80330E40, size 0x234
void __VIDisplayPositionToXY(u32 hct, u32 vct, s16 *x, s16 *y) {
    u32 halfLine;
    halfLine = ((vct - 1) << 1) + ((hct - 1) / CurrTiming->hlw);
    if (HorVer.nonInter == 0) {
        if (halfLine < CurrTiming->nhlines) {
            if (halfLine < CurrTiming->equ * 3 + CurrTiming->prbOdd) *y = -1;
            else if (halfLine >= CurrTiming->nhlines - CurrTiming->psbOdd) *y = -1;
            else *y = (s16)((halfLine - CurrTiming->equ * 3 - CurrTiming->prbOdd) & ~1);
        } else {
            halfLine -= CurrTiming->nhlines;
            if (halfLine < CurrTiming->equ * 3 + CurrTiming->prbEven) *y = -1;
            else if (halfLine >= CurrTiming->nhlines - CurrTiming->psbEven) *y = -1;
            else *y = (s16)(((halfLine - CurrTiming->equ * 3 - CurrTiming->prbEven) & ~1) + 1);
        }
    } else if (HorVer.nonInter == 1) {
        if (halfLine >= CurrTiming->nhlines) halfLine -= CurrTiming->nhlines;
        if (halfLine < CurrTiming->equ * 3 + CurrTiming->prbOdd) *y = -1;
        else if (halfLine >= CurrTiming->nhlines - CurrTiming->psbOdd) *y = -1;
        else *y = (s16)((halfLine - CurrTiming->equ * 3 - CurrTiming->prbOdd) & ~1);
    } else if (HorVer.nonInter == 2) {
        if (halfLine < CurrTiming->nhlines) {
            if (halfLine < CurrTiming->equ * 3 + CurrTiming->prbOdd) *y = -1;
            else if (halfLine >= CurrTiming->nhlines - CurrTiming->psbOdd) *y = -1;
            else *y = (s16)(halfLine - CurrTiming->equ * 3 - CurrTiming->prbOdd);
        } else {
            halfLine -= CurrTiming->nhlines;
            if (halfLine < CurrTiming->equ * 3 + CurrTiming->prbEven) *y = -1;
            else if (halfLine >= CurrTiming->nhlines - CurrTiming->psbEven) *y = -1;
            else *y = (s16)((halfLine - CurrTiming->equ * 3 - CurrTiming->prbEven) & ~1);
        }
    }
    *x = (s16)(hct - 1);
}

BOOL VIEnableDimming(BOOL enable) {
    BOOL old = __VIDimmingFlag_Enable;
    if (SCGetScreenSaverMode() == 0) enable = 0;
    __VIDimmingFlag_Enable = enable;
    return old;
}

// 0x80331074, size 0x104
u32 VISetTimeToDimming(u32 time) {
    u32 old = g_current_time_to_dim;
    g_current_time_to_dim = time;
    switch (VIGetTvFormat()) {
    case 1:
        switch (g_current_time_to_dim) {
        case 1: NEW_TIME_TO_DIMMING = 30000; break;
        case 2: NEW_TIME_TO_DIMMING = 45000; break;
        default: NEW_TIME_TO_DIMMING = 15000; break;
        }
        break;
    default:
        switch (g_current_time_to_dim) {
        case 1: NEW_TIME_TO_DIMMING = 36000; break;
        case 2: NEW_TIME_TO_DIMMING = 54000; break;
        default: NEW_TIME_TO_DIMMING = 18000; break;
        }
        break;
    }
    return old;
}

BOOL VIEnableDVDStopMotor(BOOL enable) {
    BOOL old = __VIDVDStopFlag_Enable;
    __VIDVDStopFlag_Enable = enable;
    return old;
}

// 0x80331178, size 0x14
BOOL VIResetDimmingCount(void) {
    __VIDimmingFlag_DEV_IDLE[0] = 0;
    return 1;
}

// 0x8033118C, size 0x10
BOOL __VIResetRFIdle(void) {
    __VIDimmingFlag_RF_IDLE = 0;
    return 1;
}
