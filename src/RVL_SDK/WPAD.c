// WPAD.c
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
typedef void (*WPADCallback)(s32 chan, s32 result);
typedef void (*WPADSamplingCallback)(s32 chan);
typedef void (*WPADExtCallback)(s32 chan, s32 dev);
typedef struct { s16 x, y; u16 size; u8 traceId; } DPDObject;
typedef struct { s16 range_x1, range_y1, range_x2, range_y2; u16 pixel; u8 radius; } DPDObjEx;
typedef struct { u16 button; s16 accX, accY, accZ; DPDObject obj[4]; u8 dev; s8 err; } WPADStatus;
typedef struct { u16 button; s16 accX, accY, accZ; DPDObject obj[4]; u8 dev; s8 err; s16 fsAccX, fsAccY, fsAccZ; s8 fsStickX, fsStickY; } WPADFSStatus;
typedef struct { u16 button; s16 accX, accY, accZ; DPDObject obj[4]; u8 dev; s8 err; u16 clButton; s16 clLStickX, clLStickY, clRStickX, clRStickY; u8 clTriggerL, clTriggerR; } WPADCLStatus;
typedef struct { u16 button; s16 accX, accY, accZ; DPDObject obj[4]; u8 dev; s8 err; DPDObjEx exp[4]; } WPADStatusEx;
typedef struct { BOOL dpd, speaker, attach, lowBat, nearempty; u8 battery, led, protocol, firmware; } WPADInfo;
typedef struct { DPDObject dpd[4]; s16 accX0g, accY0g, accZ0g, accX1g, accY1g, accZ1g; u8 motor, volume; } WPADDevConfig;
typedef union {
    struct { s16 stickXCenter, stickXMin, stickXMax, stickYCenter, stickYMin, stickYMax, accX0g, accY0g, accZ0g, accX1g, accY1g, accZ1g; } fs;
    struct { s16 lStickXCenter, lStickXMin, lStickXMax, lStickYCenter, lStickYMin, lStickYMax, rStickXCenter, rStickXMin, rStickXMax, rStickYCenter, rStickYMin, rStickYMax; u8 triggerLZero, triggerRZero; } cl;
} WPADExtConfig;
typedef struct { u8 b[0x38]; s32 result[2]; } WPADGameInfoData;
typedef struct {
    u32 reportId;                      /* 00 */
    u8 data[22];                       /* 04 */
    u16 len;                           /* 1A */
    void *dst;                         /* 1C */
    u16 readLen;                       /* 20 */
    u32 readAddr;                      /* 24 */
    WPADInfo *infoOut;                 /* 28 */
    WPADCallback cb;                   /* 2C */
} WPADCmd;
typedef struct { s8 head, tail; WPADCmd *cmds; u32 length; } WPADCmdQueue;
typedef struct { void *head, *tail; } OSThreadQueue;
typedef struct WPADCB {
    WPADGameInfoData gameInfo;         /* 000 */
    u8 lastStatus[0x60];               /* 040 */
    u8 rxBufs[2][0x60];                /* 0A0 */
    WPADCmdQueue stdQueue;             /* 160 */
    WPADCmd stdCmds[24];               /* 16C */
    WPADCmdQueue extQueue;             /* 5EC */
    WPADCmd extCmds[12];               /* 5F8 */
    WPADInfo info;                     /* 838 */
    WPADInfo *infoOut;                 /* 850 */
    WPADDevConfig devConfig;           /* 854 */
    WPADExtConfig extConfig;           /* 882 */
    WPADCallback cmdCallback;          /* 89C */
    WPADExtCallback extCallback;       /* 8A0 */
    WPADCallback connCallback;         /* 8A4 */
    WPADSamplingCallback samplingCallback; /* 8A8 */
    void *samplingBuf;                 /* 8AC */
    u32 samplingBufIndex;              /* 8B0 */
    u32 samplingBufSize;               /* 8B4 */
    u32 dataFormat;                    /* 8B8 */
    s32 cmdBusy;                       /* 8BC */
    u8 statusReqBusy;                  /* 8C0 */
    u8 devType;                        /* 8C1 */
    u8 devMode;                        /* 8C2 */
    s8 devHandle;                      /* 8C3 */
    s32 recvCount;                     /* 8C4 */
    u8 rxBufIndex;                     /* 8C8 */
    u8 b8c9;                           /* 8C9 */
    u8 defaultDpdSize;                 /* 8CA */
    u8 currentDpdMode;                 /* 8CB */
    u8 pendingDpdMode;                 /* 8CC */
    u8 radioQuality;                   /* 8CD */
    u8 radioQualityCount;              /* 8CE */
    u8 audioFrames;                    /* 8CF */
    u32 motorUpdate;                   /* 8D0 */
    BOOL motorRunning;                 /* 8D4 */
    BOOL connected;                    /* 8D8 */
    BOOL used;                         /* 8DC */
    BOOL isOldFormat;                  /* 8E0 */
    OSThreadQueue threadQueue;         /* 8E4 */
    OSTime lastInputTime;              /* 8F0 */
    u16 dpdDiffCount, dpdHystCount, accDiffCount, accHystCount, fsAccDiffCount, fsAccHystCount; /* 8F8 */
    OSTime lastSendTime;               /* 908 */
    u8 b910;                           /* 910 */
    u8 extCalibrated;                  /* 911 */
    u16 recalibCount;                  /* 912 */
    u8 encKey[16];                     /* 914 */
    u8 decFt[8];                       /* 924 */
    u8 decSb[8];                       /* 92C */
    u8 extBuf[0x40];                   /* 934 */
    u8 *rxBuf;                         /* 974 */
    u32 readAddr;                      /* 978 */
    s32 readError;                     /* 97C */
    u16 readLen;                       /* 980 */
    u8 b982;                           /* 982 */
    u8 radioSensitivity;               /* 983 */
    u16 copyOutCount;                  /* 984 */
    u8 sleeping;                       /* 986 */
    u8 lastReportId;                   /* 987 */
    WPADCallback infoCallback;         /* 988 */
    u8 infoBusy;                       /* 98C */
    u8 extState;                       /* 98D */
    u8 continuous;                     /* 98E */
    u8 b98f;
} __attribute__((aligned(32))) WPADCB;
void DEBUGPrint(const char *, ...);
void *memcpy(void *, const void *, u32);
int memcmp(const void *, const void *, u32);
void WPADiClearQueue(WPADCmdQueue *);
BOOL WPADiSendSetReportType(WPADCmdQueue *, u32, u8, WPADCallback);
BOOL WPADiSendWriteDataCmd(WPADCmdQueue *, u8, u32, WPADCallback);
BOOL WPADiSendWriteData(WPADCmdQueue *, void *, u16, u32, WPADCallback);
BOOL WPADiSendReadData(WPADCmdQueue *, void *, u16, u32, WPADCallback);
typedef struct { u8 addr[6]; u8 name[0x40]; } SCBtDeviceInfo;
typedef struct { u8 num; union { SCBtDeviceInfo devs[16]; struct { SCBtDeviceInfo regist[10]; SCBtDeviceInfo active[6]; }; }; } SCBtDeviceInfoArray;
typedef struct { u32 w0, w4; u16 h8; u32 wc; WPADCallback cb; } WPADMemBlock;
typedef struct { u8 b[0x30]; } OSAlarm;
typedef BOOL (*OSShutdownFunction)(BOOL final, u32 event);
typedef struct OSShutdownFunctionInfo { OSShutdownFunction func; u32 priority; struct OSShutdownFunctionInfo *next, *prev; } OSShutdownFunctionInfo;
typedef struct { u16 event, len, offset, layer_specific; } BT_HDR;
typedef struct { u8 name[0x40]; u8 b40[0x16]; u8 devHandle; } WUDDevInfo;
typedef void *(*WUDAllocFunc)(u32);
typedef u8 (*WUDFreeFunc)(void *);
typedef void (*WUDHidConnCallback)(WUDDevInfo *info, u8 open);
typedef void (*WUDHidRecvCallback)(u8 handle, u8 *report, u16 len);
void *memset(void *, int, u32);
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL);
OSTime __OSGetSystemTime(void);
OSTime OSGetTime(void);
void OSRegisterVersion(const char *);
void OSRegisterShutdownFunction(OSShutdownFunctionInfo *);
void OSInitThreadQueue(OSThreadQueue *);
void OSCreateAlarm(OSAlarm *);
void OSCancelAlarm(OSAlarm *);
void OSSetPeriodicAlarm(OSAlarm *, OSTime, OSTime, void *);
void OSSwitchFiberEx(u32, u32, u32, u32, void *, void *);
u32 OSGetAppGamename(void);
u8 OSGetAppType(void);
void DCInvalidateRange(void *, u32);
void __VIResetRFIdle(void);
u8 SCGetBtDpdSensibility(void);
u8 SCGetWpadSensorBarPosition(void);
u8 SCGetWpadMotorMode(void);
u8 SCGetWpadSpeakerVolume(void);
BOOL SCSetWpadSpeakerVolume(u8);
BOOL SCSetWpadMotorMode(u8);
u32 SCCheckStatus(void);
void SCFlushAsync(void *);
BOOL SCSetBtDeviceInfoArray(SCBtDeviceInfoArray *);
BOOL WUDInit(void);
s32 WUDGetStatus(void);
BOOL WUDIsBusy(void);
BOOL WUDCancelSyncDevice(void);
void WUDRegisterAllocator(WUDAllocFunc, WUDFreeFunc);
void WUDSetVisibility(u8, u8);
void WUDSetHidRecvCallback(WUDHidRecvCallback);
void WUDSetHidConnCallback(WUDHidConnCallback);
void WUDShutdown(BOOL);
BOOL WUDStopSyncSimple(void);
BOOL WUDStartFastSyncSimple(void);
void *WUDSetSyncSimpleCallback(void *);
u8 WUDGetBufferStatus(void);
void WUDSetDisableChannel(s8);
u8 *_WUDGetDevAddr(u8);
u16 _WUDGetQueuedSize(s8);
u16 _WUDGetNotAckedSize(s8);
u8 _WUDGetLinkNumber(void);
void btm_remove_acl(u8 *);
void BTA_DmSendHciReset(void);
void BTA_HhGetAclQueueInfo(void);
void BTA_HhClose(u8);
void BTA_HhSendData(u8, BT_HDR *);
void *GKI_getbuf(u16);
extern SCBtDeviceInfoArray _scArray;
extern WPADMemBlock _wmb[4];
extern BOOL __OSIsReturnToIdle;
u32 __OSBusClock : 0x800000F8;
u8 __OSWiFiAfhChannel[2] : 0x800031A2;
volatile u32 __HWRegs[] : 0xCD000000;
s32 WPADiHIDParser(u8 chan, u8 *report);
void WPADControlMotor(s32 chan, u32 cmd);
s32 WPADControlLed(s32 chan, u8 pattern, WPADCallback cb);
void WPADSetAutoSamplingBuf(s32 chan, void *buf, u32 len);
OSAlarm _managerAlarm;
WPADCB *_wpdcb[4];
u8 __WPADiManageHandlerStack[0x1000];
s8 _dev_handle_index[16];
WPADCB _wpd[4];
u8 _diskId[0x20];
u16 _gameTitle[17];
const char *__WPADVersion = "<< RVL_SDK - WPAD \trelease build: Dec 11 2007 01:35:07 (0x4199_60831) >>";
static BOOL OnShutdown(BOOL final, u32 event);
static OSShutdownFunctionInfo ShutdownFunctionInfo = {OnShutdown, 127, 0, 0};
static s32 _recFlag = -1;
static u16 __WPAD_acc_diff_count_threshold = 6;
static u16 __WPAD_dpd_diff_count_threshold = 4;
static u16 __WPAD_acc_hyst_count_threshold = 30;
static u16 __WPAD_dpd_hyst_count_threshold = 30;
u8 _sleepTime;
u8 _dpdSensitivity;
u8 _sensorBarPos;
BOOL _rumble;
u8 _speakerVolume;
u8 _scFlush;
u8 _gametype;
u32 _gamecode;
u8 _chan_active_state[4];
static u8 _scSetting;
static u8 _shutdown;
static s8 _afhChannel;
static BOOL _initialized;
static s32 _recCnt;
static BOOL _startup;
static u8 _rumbleCnt[4];
static u8 _extCnt[4];
static u16 _afhCnt;
static u8 _checkCnt;
static u16 _senseCnt;
static u8 _regShutdown;
static void WPADiManageHandler(void);
static void WPADiManageHandler0(OSAlarm *alarm, void *ctx);
static void CloseCallback(s32 chan, s32 result);
static BOOL IsBusyStream(s32 chan);
static void __SendData(s32 chan, WPADCmd cmd);
static inline s32 __GetStatus(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    s32 status;
    BOOL e = OSDisableInterrupts();
    status = p->cmdBusy;
    OSRestoreInterrupts(e);
    return status;
}
static inline s8 __GetDevHandle(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    s8 handle;
    BOOL e = OSDisableInterrupts();
    handle = p->devHandle;
    OSRestoreInterrupts(e);
    return handle;
}
static inline void __Disconnect(s32 chan) {
    u8 addr[6];
    if (__GetStatus(chan) != -1) {
        u8 *a = _WUDGetDevAddr(__GetDevHandle(chan));
        if (a) memcpy(addr, a, 6);
        else memset(addr, 0, 6);
        btm_remove_acl(addr);
    }
}
static inline void __Close(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    s32 status;
    BOOL e = OSDisableInterrupts();
    status = p->cmdBusy;
    OSRestoreInterrupts(e);
    if (status != -1) {
        e = OSDisableInterrupts();
        if (p->sleeping) {
            OSRestoreInterrupts(e);
            return;
        }
        p->sleeping = 1;
        OSRestoreInterrupts(e);
        WPADControlLed(chan, 0, CloseCallback);
    }
}
static inline s8 __GetCount(WPADCmdQueue *q) {
    s8 count;
    BOOL e = OSDisableInterrupts();
    count = q->tail - q->head;
    if (count < 0) count += q->length;
    OSRestoreInterrupts(e);
    return count;
}
static inline BOOL __PushCmd(WPADCmdQueue *q, WPADCmd cmd) {
    BOOL e = OSDisableInterrupts();
    if (__GetCount(q) == q->length - 1) {
        OSRestoreInterrupts(e);
        return 0;
    }
    memset(&q->cmds[q->tail], 0, sizeof(WPADCmd));
    memcpy(&q->cmds[q->tail], &cmd, sizeof(WPADCmd));
    q->tail = q->tail == q->length - 1 ? 0 : q->tail + 1;
    OSRestoreInterrupts(e);
    return 1;
}
static inline BOOL __PeekCmd(WPADCmdQueue *q, WPADCmd *cmd) {
    BOOL e = OSDisableInterrupts();
    if (__GetCount(q) == 0) {
        OSRestoreInterrupts(e);
        return 0;
    }
    memcpy(cmd, &q->cmds[q->head], sizeof(WPADCmd));
    OSRestoreInterrupts(e);
    return 1;
}
static inline BOOL __PopCmd(WPADCmdQueue *q) {
    BOOL e = OSDisableInterrupts();
    if (__GetCount(q) == 0) {
        OSRestoreInterrupts(e);
        return 0;
    }
    memset(&q->cmds[q->head], 0, sizeof(WPADCmd));
    q->head = q->head == q->length - 1 ? 0 : q->head + 1;
    OSRestoreInterrupts(e);
    return 1;
}
static inline BOOL __HasSpace(WPADCmdQueue *q, s32 n) { return __GetCount(q) + n <= q->length - 1; }
static inline BOOL __SendFlag(WPADCmdQueue *q, u32 id, BOOL on, WPADCallback cb) {
    WPADCmd cmd;
    cmd.reportId = id;
    cmd.len = 1;
    cmd.data[0] = on ? 4 : 0;
    cmd.cb = cb;
    return __PushCmd(q, cmd);
}
static inline BOOL __SendLed(WPADCmdQueue *q, u8 led, WPADCallback cb) {
    WPADCmd cmd;
    cmd.reportId = 0x11;
    cmd.len = 1;
    cmd.data[0] = (led & 0xF) << 4;
    cmd.cb = cb;
    return __PushCmd(q, cmd);
}
static inline BOOL __SendGetInfo(WPADCmdQueue *q, WPADInfo *info, WPADCallback cb) {
    WPADCmd cmd;
    cmd.reportId = 0x15;
    cmd.len = 1;
    cmd.data[0] = 0;
    cmd.cb = cb;
    cmd.infoOut = info;
    return __PushCmd(q, cmd);
}
static inline BOOL __SendStream(WPADCmdQueue *q, void *buf, u16 len) {
    WPADCmd cmd;
    cmd.reportId = 0x18;
    cmd.len = 21;
    cmd.data[0] = len << 3;
    cmd.cb = 0;
    memcpy(&cmd.data[1], buf, len);
    return __PushCmd(q, cmd);
}
static inline u32 __DataSize(u32 fmt) {
    return fmt == 0 || fmt == 1 || fmt == 2 ? 0x2A : fmt == 3 || fmt == 4 || fmt == 5 ? 0x32 : fmt == 6 || fmt == 7 || fmt == 8 ? 0x36 : 0x5A;
}
static inline void __Shutdown(void) {
    BOOL e = OSDisableInterrupts();
    s32 i;
    if (_shutdown) {
        OSRestoreInterrupts(e);
        return;
    }
    _shutdown = 1;
    WUDSetVisibility(0, 0);
    for (i = 10; i < 14; i++) memset(&_scArray.devs[i], 0, sizeof(SCBtDeviceInfo));
    OSCancelAlarm(&_managerAlarm);
    WUDSetHidRecvCallback(0);
    WUDShutdown(0);
    OSRestoreInterrupts(e);
}
static inline void __Reconnect(void) {
    BOOL e = OSDisableInterrupts();
    if (!_startup) {
        OSRestoreInterrupts(e);
        return;
    }
    if (_shutdown) {
        OSRestoreInterrupts(e);
        return;
    }
    _shutdown = 1;
    _recFlag = 1;
    DEBUGPrint("Wait for %d ms until start reconnect!\n", _recCnt);
    OSRestoreInterrupts(e);
}
static inline u8 __ClampVolume(u8 v) {
    u8 r = v;
    if (v == 0) r = 0;
    if (v >= 127) r = 127;
    return r;
}
static inline void __ReadConfig(void) {
    u32 sens = SCGetBtDpdSensibility();
    if (sens < 1) sens = 1;
    if (sens > 5) sens = 5;
    _dpdSensitivity = sens;
    _sensorBarPos = SCGetWpadSensorBarPosition() == 1;
    _rumble = SCGetWpadMotorMode() == 1;
    _speakerVolume = __ClampVolume(SCGetWpadSpeakerVolume());
}
#define ABSDIFF(a, b) ((a) - (b) >= 0 ? (a) - (b) : (b) - (a))
#define DIFF(a, b, t) (ABSDIFF(a, b) > (t))

// 0x8033325C, size 0x30
static void *noAlloc(u32 size) {
    DEBUGPrint("No Alloc: Nothing to do!!!\n");
    return 0;
}

// 0x8033328C, size 0x30
static u8 noFree(void *p) {
    DEBUGPrint("No Free: Nothing to do!!!\n");
    return 0;
}

// 0x803332BC, size 0x34C
static BOOL OnShutdown(BOOL final, u32 event) {
    BOOL result = 0;
    s32 status = WUDGetStatus();
    if (!final) {
        if (status == 3) {
            if (WUDIsBusy()) {
                WUDCancelSyncDevice();
                result = 0;
            } else {
                switch (event) {
                case 0:
                    DEBUGPrint("Deregister allocators because of fatal error.\n");
                    WUDRegisterAllocator(noAlloc, noFree);
                case 2:
                case 3:
                    __Shutdown();
                    result = 0;
                    break;
                case 5:
                    if (__OSIsReturnToIdle) __Shutdown();
                    else __Reconnect();
                    result = 0;
                    break;
                case 1:
                case 4:
                    __Reconnect();
                    result = 0;
                    break;
                case 6:
                    __Reconnect();
                    result = 0;
                    break;
                }
            }
        } else if (status == 5) {
            WUDStopSyncSimple();
            result = 0;
        } else if (status == 4 || status == 1 || status == 2) {
            result = 0;
        } else if (status == 0) {
            result = 1;
        }
    } else {
        result = 1;
    }
    return result;
}

// 0x80333608, size 0x1DC
static s32 WPADiSendData(s32 chan, WPADCmd cmd) {
    WPADCB *p = _wpdcb[chan];
    s32 status;
    u8 busy;
    BOOL e;
    e = OSDisableInterrupts();
    status = p->cmdBusy;
    OSRestoreInterrupts(e);
    if (status == 0) {
        e = OSDisableInterrupts();
        busy = p->statusReqBusy;
        OSRestoreInterrupts(e);
        if (busy) status = -2;
        else __SendData(chan, cmd);
    } else if (status != -2 && status == -3) {
        e = OSDisableInterrupts();
        p->cmdBusy = 0;
        OSRestoreInterrupts(e);
    }
    if (status == -2) {
        if ((s32)((__OSGetSystemTime() - p->lastSendTime) / (__OSBusClock / 4)) > 1 && _sleepTime != 0) {
            if (p->b910 == 0) {
                p->lastSendTime = __OSGetSystemTime();
                __Disconnect(chan);
            } else {
                e = OSDisableInterrupts();
                p->cmdBusy = -3;
                OSRestoreInterrupts(e);
            }
        }
    }
    return status;
}

// 0x803337E4, size 0x104
static void WPADiRadioSensitivity(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    u16 rate;
    u16 val = p->radioSensitivity * 9;
    val += (u16)(p->copyOutCount * 100u / 2);
    val /= 10;
    rate = val > 100 ? 100 : val;
    p->radioSensitivity = rate;
    p->copyOutCount = 0;
    if (p->radioQuality) {
        if (rate > 85) {
            p->radioQuality = 0;
            p->radioQualityCount = 0;
        } else if (rate > 80) {
            p->radioQualityCount++;
            if (p->radioQualityCount >= 20) {
                p->radioQuality = 0;
                p->radioQualityCount = 0;
            }
        }
    } else {
        if (rate < 75) {
            p->radioQuality = 1;
            p->radioQualityCount = 0;
        } else if (rate < 80) {
            p->radioQualityCount++;
            if (p->radioQualityCount >= 1) {
                p->radioQuality = 1;
                p->radioQualityCount = 0;
            }
        }
    }
}

static inline BOOL DIFF1(s32 a, s32 b, s32 t) {
    s32 d = a - b;
    if (d < 0) d = b - a;
    return d > t;
}
static inline s32 ABSD2(s32 a, s32 b) {
    s32 d = a - b;
    if (d < 0) d = b - a;
    return d;
}
#define DIFF2(a, b, t) (ABSD2(a, b) > (t))
static inline s32 ABSD3(s32 a, s32 b) {
    s32 d = a - b;
    return d < 0 ? b - a : d;
}
#define DIFF3(a, b, t) (ABSD3(a, b) > (t))
static inline BOOL DIFF4(s16 a, s16 b, s32 t) {
    s32 d = a - b;
    if (d < 0) d = b - a;
    return d > t;
}
static inline s32 ABSD5(s16 a, s16 b) {
    s32 d = a - b;
    if (d < 0) d = b - a;
    return d;
}
#define DIFF5(a, b, t) (ABSD5(a, b) > (t))
static inline s32 ABSD6(s32 a, s32 b) { return a - b >= 0 ? a - b : b - a; }
#define DIFF6(a, b, t) (ABSD6(a, b) > (t))
static inline u8 DIFF7(s32 a, s32 b, s32 t) {
    s32 d = a - b;
    if (d < 0) d = b - a;
    return d > t;
}
static inline u8 DIFF8(s32 a, s32 b, s32 t) {
    s32 d = a - b;
    if (d < 0) d = b - a;
    return d > t ? 1 : 0;
}
static inline u32 DIFF9(s32 a, s32 b, s32 t) {
    s32 d = a - b;
    if (d < 0) d = b - a;
    return d > t;
}
#define DIFFA(a, b, t) (((a) - (b) >= 0 ? (a) - (b) : (b) - (a)) > (t))
#define DIFFB(a, b, t) (((a) - (b) < 0 ? (b) - (a) : (a) - (b)) > (t))
#define DIFFC(a, b, t) (((s32)(a) >= (s32)(b) ? (a) - (b) : (b) - (a)) > (t))
#define DY0(a, b, t) (((a) - (b) < 0 ? -((a) - (b)) : (a) - (b)) > (t))
#define DY1(a, b, t) (((a) - (b) >= 0 ? (a) - (b) : -((a) - (b))) > (t))
static inline s32 ABSY2(s32 x) { return x < 0 ? -x : x; }
#define DY2(a, b, t) (ABSY2((a) - (b)) > (t))
static inline s32 ABSY3(s32 x) { if (x < 0) x = -x; return x; }
#define DY3(a, b, t) (ABSY3((a) - (b)) > (t))
static inline s32 ABSY4(s32 x) { if (x < 0) return -x; return x; }
#define DY4(a, b, t) (ABSY4((a) - (b)) > (t))
static inline BOOL DY5(s32 a, s32 b, s32 t) { return (a - b < 0 ? -(a - b) : a - b) > t; }
static inline BOOL DY6(s32 a, s32 b, s32 t) { return (a - b >= 0 ? a - b : b - a) > t; }
static inline BOOL DY7(s32 a, s32 b, s32 t) { s32 d = a - b >= 0 ? a - b : b - a; return d > t; }
static inline BOOL DY8(s32 a, s32 b, s32 t) { s32 d = a - b; d = d < 0 ? -d : d; return d > t; }
static inline BOOL DY9(s32 a, s32 b, s32 t) { s32 d = a - b; if (d < 0) d = -d; return d > t; }
static inline BOOL DY10(s32 a, s32 b, s32 t) { if (a - b >= 0) return a - b > t; return b - a > t; }
static inline BOOL DY11(s32 a, s32 b, s32 t) { s32 d; if (a - b >= 0) d = a - b; else d = b - a; return d > t; }
static inline BOOL DY12(s32 a, s32 b, s32 t) { s32 d; d = (a - b < 0) ? (b - a) : (a - b); return d > t; }
static inline s32 ABSY13(s32 a, s32 b) { return a - b < 0 ? b - a : a - b; }
#define DY13(a, b, t) (ABSY13(a, b) > (t))
static inline BOOL DIFFZ(s32 a, s32 b, s32 t) { s32 d; d = (a - b < 0) ? (b - a) : (a - b); return d > t; }

// 0x803338E8, size 0xBAC
static BOOL IsControllerDataChanged(WPADCB *p, WPADStatus *a, WPADStatus *b) {
    u32 c;
    u32 dx;
    u32 dy;
    u32 dz;
    u32 fmt = p->dataFormat;
    u8 mode = p->devMode;
    u8 changed;
    s32 i;
    if (fmt == 0 || fmt == 1 || fmt == 2) {
        changed = a->button != b->button;
        if (a->err != 0 || b->err != 0) goto end;
        if (DIFFZ(a->accX, b->accX, 12) | DIFFZ(a->accY, b->accY, 12) | DIFFZ(a->accZ, b->accZ, 12)) {
            p->accDiffCount++;
            if (p->accDiffCount > __WPAD_acc_diff_count_threshold) {
                changed |= 1;
                p->accDiffCount = 0;
                p->accHystCount = 0;
            }
        } else {
            p->accHystCount = (p->accHystCount + 1) % __WPAD_acc_hyst_count_threshold;
            if (p->accHystCount == __WPAD_acc_hyst_count_threshold - 1 && p->accDiffCount != 0) p->accDiffCount--;
        }
        for (i = 0; i < 4; i++) {
            if (DIFFZ(a->obj[i].x, b->obj[i].x, 2) | DIFFZ(a->obj[i].y, b->obj[i].y, 2)) {
                p->dpdDiffCount++;
                if (p->dpdDiffCount > __WPAD_dpd_diff_count_threshold) {
                    changed |= 1;
                    p->dpdDiffCount = 0;
                }
            } else {
                p->dpdHystCount = (p->dpdHystCount + 1) % __WPAD_dpd_hyst_count_threshold;
                if (p->dpdHystCount == __WPAD_dpd_hyst_count_threshold - 1 && p->dpdDiffCount != 0) p->dpdDiffCount--;
            }
        }
    } else if (fmt == 3 || fmt == 4 || fmt == 5) {
        WPADFSStatus *fa = (WPADFSStatus *)a;
        WPADStatus *sa = a;
        WPADStatus *sb = b;
        WPADFSStatus *fb = (WPADFSStatus *)b;
        changed = a->button != b->button;
        if (a->err != 0 || b->err != 0) goto end;
        if (DIFFZ(a->accX, b->accX, 12) | DIFFZ(a->accY, b->accY, 12) | DIFFZ(a->accZ, b->accZ, 12)) {
            p->accDiffCount++;
            if (p->accDiffCount > __WPAD_acc_diff_count_threshold) {
                changed |= 1;
                p->accDiffCount = 0;
                p->accHystCount = 0;
            }
        } else {
            p->accHystCount = (p->accHystCount + 1) % __WPAD_acc_hyst_count_threshold;
            if (p->accHystCount == __WPAD_acc_hyst_count_threshold - 1 && p->accDiffCount != 0) p->accDiffCount--;
        }
        for (i = 0; i < 4; i++, sb = (WPADStatus *)((DPDObject *)sb + 1), sa = (WPADStatus *)((DPDObject *)sa + 1)) {
            if (DIFFZ(sa->obj[0].x, sb->obj[0].x, 2) | DIFFZ(sa->obj[0].y, sb->obj[0].y, 2)) {
                p->dpdDiffCount++;
                if (p->dpdDiffCount > __WPAD_dpd_diff_count_threshold) {
                    changed |= 1;
                    p->dpdDiffCount = 0;
                }
            } else {
                p->dpdHystCount = (p->dpdHystCount + 1) % __WPAD_dpd_hyst_count_threshold;
                if (p->dpdHystCount == __WPAD_dpd_hyst_count_threshold - 1 && p->dpdDiffCount != 0) p->dpdDiffCount--;
            }
        }
        if (DIFFZ(fa->fsAccX, fb->fsAccX, 12) | DIFFZ(fa->fsAccY, fb->fsAccY, 12) | DIFFZ(fa->fsAccZ, fb->fsAccZ, 12)) {
            p->fsAccDiffCount++;
            if (p->fsAccDiffCount > __WPAD_acc_diff_count_threshold) {
                changed |= 1;
                p->fsAccDiffCount = 0;
                p->fsAccHystCount = 0;
            }
        } else {
            p->fsAccHystCount = (p->fsAccHystCount + 1) % __WPAD_acc_hyst_count_threshold;
            if (p->fsAccHystCount == __WPAD_acc_hyst_count_threshold - 1 && p->fsAccDiffCount != 0) p->fsAccDiffCount--;
        }
        changed |= (u8)DIFFZ(fa->fsStickX, fb->fsStickX, 1);
        changed |= (u8)DIFFZ(fa->fsStickY, fb->fsStickY, 1);
    } else if (fmt == 6 || fmt == 7 || fmt == 8) {
        WPADCLStatus *ca = (WPADCLStatus *)a;
        WPADStatus *sa = a;
        WPADStatus *sb = b;
        WPADCLStatus *cb = (WPADCLStatus *)b;
        s32 ls;
        s32 rs;
        s32 tr;
        switch (mode) {
        case 1:
            ls = 16;
            rs = 32;
            tr = 8;
            break;
        case 3:
            ls = 4;
            rs = 4;
            tr = 1;
            break;
        case 2:
        default:
            ls = 1;
            rs = 1;
            tr = 1;
            break;
        }
        changed = a->button != b->button;
        if (a->err != 0 || b->err != 0) goto end;
        if (DIFFZ(a->accX, b->accX, 12) | DIFFZ(a->accY, b->accY, 12) | DIFFZ(a->accZ, b->accZ, 12)) {
            p->accDiffCount++;
            if (p->accDiffCount > __WPAD_acc_diff_count_threshold) {
                changed |= 1;
                p->accDiffCount = 0;
                p->accHystCount = 0;
            }
        } else {
            p->accHystCount = (p->accHystCount + 1) % __WPAD_acc_hyst_count_threshold;
            if (p->accHystCount == __WPAD_acc_hyst_count_threshold - 1 && p->accDiffCount != 0) p->accDiffCount--;
        }
        for (i = 0; i < 4; i++, sb = (WPADStatus *)((DPDObject *)sb + 1), sa = (WPADStatus *)((DPDObject *)sa + 1)) {
            if (DIFFZ(sa->obj[0].x, sb->obj[0].x, 2) | DIFFZ(sa->obj[0].y, sb->obj[0].y, 2)) {
                p->dpdDiffCount++;
                if (p->dpdDiffCount > __WPAD_dpd_diff_count_threshold) {
                    changed |= 1;
                    p->dpdDiffCount = 0;
                }
            } else {
                p->dpdHystCount = (p->dpdHystCount + 1) % __WPAD_dpd_hyst_count_threshold;
                if (p->dpdHystCount == __WPAD_dpd_hyst_count_threshold - 1 && p->dpdDiffCount != 0) p->dpdDiffCount--;
            }
        }
        changed |= (u8)(ca->clButton != cb->clButton);
        changed |= (u8)DIFFZ(ca->clLStickX / ls, cb->clLStickX / ls, 1);
        changed |= (u8)DIFFZ(ca->clLStickY / ls, cb->clLStickY / ls, 1);
        changed |= (u8)DIFFZ(ca->clRStickX / rs, cb->clRStickX / rs, 1);
        changed |= (u8)DIFFZ(ca->clRStickY / rs, cb->clRStickY / rs, 1);
        changed |= (u8)DIFFZ(ca->clTriggerL / tr, cb->clTriggerL / tr, 1);
        changed |= (u8)DIFFZ(ca->clTriggerR / tr, cb->clTriggerR / tr, 1);
    } else {
        changed = a->button != b->button;
        if (a->err != 0 || b->err != 0) goto end;
        if (DIFFZ(a->accX, b->accX, 12) | DIFFZ(a->accY, b->accY, 12) | DIFFZ(a->accZ, b->accZ, 12)) {
            p->accDiffCount++;
            if (p->accDiffCount > __WPAD_acc_diff_count_threshold) {
                changed |= 1;
                p->accDiffCount = 0;
                p->accHystCount = 0;
            }
        } else {
            p->accHystCount = (p->accHystCount + 1) % __WPAD_acc_hyst_count_threshold;
            if (p->accHystCount == __WPAD_acc_hyst_count_threshold - 1 && p->accDiffCount != 0) p->accDiffCount--;
        }
        for (i = 0; i < 4; i++) {
            if (DIFFZ(a->obj[i].x, b->obj[i].x, 2) | DIFFZ(a->obj[i].y, b->obj[i].y, 2)) {
                p->dpdDiffCount++;
                if (p->dpdDiffCount > __WPAD_dpd_diff_count_threshold) {
                    changed |= 1;
                    p->dpdDiffCount = 0;
                }
            } else {
                p->dpdHystCount = (p->dpdHystCount + 1) % __WPAD_dpd_hyst_count_threshold;
                if (p->dpdHystCount == __WPAD_dpd_hyst_count_threshold - 1 && p->dpdDiffCount != 0) p->dpdDiffCount--;
            }
        }
    }
end:
    return changed;
}

// 0x80334494, size 0x10C
static void CheckButtonCombination(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    s32 r = -1;
    u32 fmt;
    WPADStatus *st;
    BOOL e = OSDisableInterrupts();
    st = (WPADStatus *)p->rxBufs[(u8)(p->rxBufIndex == 0)];
    fmt = p->dataFormat;
    if (fmt == 3 || fmt == 4 || fmt == 5) {
        if (st->button == 0x1C10) r = 1;
    }
    if (fmt == 6 || fmt == 7 || fmt == 8) {
        if (st->button == 0x1C10) r = 1;
        if (st->err != 0) r = 0;
        else if (((WPADCLStatus *)st)->clButton == 0x1450) r = 1;
    }
    if (r < 0) p->recalibCount = 0;
    else p->recalibCount += r;
    OSRestoreInterrupts(e);
    if (p->recalibCount > 600) {
        WPADCB *q = _wpdcb[chan];
        e = OSDisableInterrupts();
        q->extCalibrated = 0;
        OSRestoreInterrupts(e);
    }
}

// 0x803345A0, size 0x184
static void WPADiCheckContInputs(s32 chan) {
    BOOL changed;
    WPADCB *p = _wpdcb[chan];
    BOOL e;
    BOOL active = 0;
    WPADStatus *st;
    if (p->cmdBusy == -1) return;
    e = OSDisableInterrupts();
    st = (WPADStatus *)p->rxBufs[(u8)(p->rxBufIndex == 0)];
    changed = IsControllerDataChanged(p, st, (WPADStatus *)p->lastStatus);
    if (changed) memcpy(p->lastStatus, st, 0x60);
    if (((WPADStatus *)p->lastStatus)->err != 0) memset(p->lastStatus, 0, 0x60);
    OSRestoreInterrupts(e);
    CheckButtonCombination(chan);
    if (changed) {
        active = 1;
        p->lastInputTime = __OSGetSystemTime();
    } else if (_sleepTime != 0 && (s32)((__OSGetSystemTime() - p->lastInputTime) / (__OSBusClock / 4)) > _sleepTime * 60) {
        __Close(chan);
    }
    if (active) __VIResetRFIdle();
}

static inline BOOL __ProcessExtQueue(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    WPADCmd cmd;
    if (p->connected && __PeekCmd(&p->extQueue, &cmd)) {
        if ((cmd.reportId == 0x12 || p->info.attach) && WPADiSendData(chan, cmd) == 0) {
            __PopCmd(&p->extQueue);
            return 1;
        }
    }
    return 0;
}
static inline BOOL __ProcessStdQueue(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    WPADCmd cmd;
    if (p->connected && __PeekCmd(&p->stdQueue, &cmd)) {
        if (WPADiSendData(chan, cmd) == 0) {
            __PopCmd(&p->stdQueue);
            return 1;
        }
    }
    return 0;
}
static inline void __SendRumble(s32 chan) {
    WPADCmd cmd;
    _wpdcb[chan]->motorUpdate = 0;
    cmd.reportId = 0x10;
    cmd.len = 1;
    cmd.data[0] = 0;
    cmd.cb = 0;
    __SendData(chan, cmd);
}
void WPADiConnCallback(WUDDevInfo *info, u8 open);
void WPADiRecvCallback(u8 handle, u8 *report, u16 len);

// 0x80334724, size 0x77C
static void WPADiManageHandler(void) {
    s32 chan;
    BOOL sent;
    BOOL e;
    s32 status = WUDGetStatus();
    if (status != 3) {
        if (status == 2 && !_initialized) {
            _initialized = 1;
            WUDSetHidConnCallback(WPADiConnCallback);
            WUDSetHidRecvCallback(WPADiRecvCallback);
            _recCnt = 50;
        }
        return;
    }
    if (_recFlag >= 0) {
        s32 flag = _recFlag;
        _recCnt--;
        if (_recCnt <= 0) {
            DEBUGPrint("Reconnect Start!!\n");
            BTA_DmSendHciReset();
            OSCancelAlarm(&_managerAlarm);
            WUDSetHidRecvCallback(0);
            WUDShutdown(flag);
        }
        return;
    }
    for (chan = 0; chan < 4; chan++) {
        sent = 0;
        if (_extCnt[chan] == 5) {
            sent = __ProcessExtQueue(chan);
            if (sent) _extCnt[chan] = 0;
        }
        if (!sent) sent |= __ProcessStdQueue(chan);
        {
            WPADCB *p = _wpdcb[chan];
            if (p->cmdBusy != -1) {
                if (sent == 1 || __GetCount(&p->stdQueue) > 0) _wpdcb[chan]->motorUpdate = 0;
                else if (_rumbleCnt[chan] == 5) __SendRumble(chan);
                _rumbleCnt[chan] = _wpdcb[chan]->motorUpdate ? _rumbleCnt[chan] + 1 : 0;
            }
        }
        if (_checkCnt == 5) WPADiCheckContInputs(chan);
        if (_senseCnt == 10) WPADiRadioSensitivity(chan);
        _extCnt[chan] = _extCnt[chan] == 5 ? _extCnt[chan] : _extCnt[chan] + 1;
    }
    if (_afhCnt == 60000) {
        DCInvalidateRange((void *)__OSWiFiAfhChannel, 1);
        DEBUGPrint("Check the update of WiFi using channel\n");
        if (_afhChannel != __OSWiFiAfhChannel[0]) {
            e = OSDisableInterrupts();
            _afhChannel = __OSWiFiAfhChannel[0];
            OSRestoreInterrupts(e);
            DEBUGPrint("WiFi uses channel = %d\n", __OSWiFiAfhChannel[0]);
            WUDSetDisableChannel(_afhChannel);
        }
    }
    _senseCnt = _senseCnt == 10 ? 0 : _senseCnt + 1;
    _checkCnt = _checkCnt == 5 ? 0 : _checkCnt + 1;
    _afhCnt = _afhCnt == 60000 ? 0 : _afhCnt + 1;
    if (_scFlush && SCCheckStatus() == 0) {
        if (SCSetBtDeviceInfoArray(&_scArray) == 1) {
            SCFlushAsync(0);
            _scFlush = 0;
        }
    }
    if (_scSetting && SCCheckStatus() == 0) {
        __ReadConfig();
        _scSetting = 0;
    }
    BTA_HhGetAclQueueInfo();
}

// 0x80334EA0, size 0x20
static void WPADiManageHandler0(OSAlarm *alarm, void *ctx) {
    OSSwitchFiberEx((u32)alarm, (u32)ctx, 0, 0, WPADiManageHandler, &__WPADiManageHandlerStack[0x1000]);
}

void WPADiClearQueue(WPADCmdQueue *q);

// 0x80334EC0, size 0x274
static void __ClearControlBlock(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    p->rxBufIndex = 0;
    p->infoOut = 0;
    p->motorRunning = 0;
    p->cmdCallback = 0;
    p->extCallback = 0;
    p->samplingCallback = 0;
    p->samplingBuf = 0;
    p->samplingBufIndex = 0;
    p->samplingBufSize = 0;
    p->dataFormat = 0;
    p->cmdBusy = -1;
    p->devType = 0xFD;
    p->devMode = 0;
    p->extCalibrated = 0;
    p->recalibCount = 0;
    p->statusReqBusy = 0;
    p->defaultDpdSize = 12;
    p->currentDpdMode = 0;
    p->pendingDpdMode = 0;
    p->dpdDiffCount = 0;
    p->dpdHystCount = 0;
    p->accDiffCount = 0;
    p->accHystCount = 0;
    p->fsAccDiffCount = 0;
    p->fsAccHystCount = 0;
    p->lastInputTime = __OSGetSystemTime();
    p->lastSendTime = __OSGetSystemTime();
    p->b910 = 0;
    p->b8c9 = 0;
    p->recvCount = 0;
    p->rxBuf = 0;
    p->readAddr = 0;
    p->readLen = 0;
    p->readError = 0;
    p->devHandle = -1;
    p->connected = 0;
    p->used = 0;
    p->isOldFormat = 0;
    p->radioQuality = 1;
    p->radioQualityCount = 0;
    p->audioFrames = 0;
    p->b982 = 0;
    p->radioSensitivity = 0;
    p->copyOutCount = 0;
    p->sleeping = 1;
    p->infoBusy = 0;
    p->infoCallback = 0;
    p->continuous = 0;
    memset(&p->info, 0, sizeof(p->info));
    memset(p->extBuf, 0, sizeof(p->extBuf));
    memset(p->rxBufs, 0, sizeof(p->rxBufs));
    memset(p->lastStatus, 0, sizeof(p->lastStatus));
    memset(&p->devConfig, 0, sizeof(p->devConfig));
    memset(&p->extConfig, 0, sizeof(p->extConfig));
    memset(p->encKey, 0, sizeof(p->encKey));
    memset(p->decFt, 0, sizeof(p->decFt));
    memset(p->decSb, 0, sizeof(p->decSb));
    memset(&p->gameInfo, 0, 0x38);
    p->gameInfo.result[0] = -1;
    p->gameInfo.result[1] = -1;
    p->stdQueue.cmds = p->stdCmds;
    p->stdQueue.length = 24;
    p->extQueue.cmds = p->extCmds;
    p->extQueue.length = 12;
    WPADiClearQueue(&p->stdQueue);
    WPADiClearQueue(&p->extQueue);
    _extCnt[chan] = 0;
    _wmb[chan].w0 = 0;
    _wmb[chan].w4 = 0;
    _wmb[chan].h8 = 0;
    _wmb[chan].wc = 0;
    _wmb[chan].cb = 0;
    _rumbleCnt[chan] = 0;
}

// 0x80335134, size 0x210
static void WPADiInitSub(void) {
    s32 chan;
    s32 i;
    BOOL e = OSDisableInterrupts();
    __HWRegs[0x30] |= 0x100;
    OSRestoreInterrupts(e);
    for (i = 0; i < 16; i++) _dev_handle_index[i] = -1;
    DEBUGPrint("WPADInit()\n");
    for (chan = 0; chan < 4; chan++) {
        _wpdcb[chan] = &_wpd[chan];
        _chan_active_state[chan] = 0;
        _wpdcb[chan]->connCallback = 0;
        __ClearControlBlock(chan);
        OSInitThreadQueue(&_wpd[chan].threadQueue);
        _extCnt[chan] = 0;
        _rumbleCnt[chan] = 0;
    }
    _sleepTime = 5;
    _gamecode = OSGetAppGamename();
    _gametype = OSGetAppType();
    __ReadConfig();
    _senseCnt = 0;
    _checkCnt = 0;
    _afhCnt = 0;
    _shutdown = 0;
    _scFlush = 0;
    _scSetting = 1;
    _afhChannel = -1;
    OSRegisterVersion(__WPADVersion);
    OSCreateAlarm(&_managerAlarm);
    OSSetPeriodicAlarm(&_managerAlarm, OSGetTime(), __OSBusClock / 4 / 1000, WPADiManageHandler0);
}

// 0x80335344, size 0x70
void WPADInit(void) {
    _startup = 1;
    if (!_regShutdown) {
        OSRegisterShutdownFunction(&ShutdownFunctionInfo);
        _regShutdown = 1;
    }
    if (WUDInit()) {
        _initialized = 0;
        _recFlag = -1;
        _recCnt = 50;
        WPADiInitSub();
    }
}

// 0x803353B4, size 0x4
BOOL WPADStartFastSimpleSync(void) { return WUDStartFastSyncSimple(); }

// 0x803353B8, size 0x4
BOOL WPADStopSimpleSync(void) { return WUDStopSyncSimple(); }

// 0x803353BC, size 0x4
void *WPADSetSimpleSyncCallback(void *cb) { return WUDSetSyncSimpleCallback(cb); }

// 0x803353C0, size 0x4
void WPADRegisterAllocator(WUDAllocFunc alloc, WUDFreeFunc free) { WUDRegisterAllocator(alloc, free); }

// 0x803353C4, size 0x4
s32 WPADGetStatus(void) { return WUDGetStatus(); }

// 0x803353C8, size 0x44
u8 WPADGetRadioSensitivity(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    u8 r;
    BOOL e = OSDisableInterrupts();
    r = p->radioSensitivity;
    OSRestoreInterrupts(e);
    return r;
}

// 0x8033540C, size 0x34
u8 WPADGetSensorBarPosition(void) {
    u8 r;
    BOOL e = OSDisableInterrupts();
    r = _sensorBarPos;
    OSRestoreInterrupts(e);
    return r;
}

// 0x80335440, size 0xD4
static void setupCallback(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    if (result == -1) return;
    if (result == 0) {
        p->used = 1;
        if (p->connCallback) p->connCallback(chan, result);
    } else {
        __Disconnect(chan);
    }
}

// 0x80335514, size 0xE4
static void abortConnCallback(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    if (result != 0) {
        WPADiClearQueue(&p->stdQueue);
        if (result != -1) __Disconnect(chan);
    }
}

// 0x803355F8, size 0x8E8
static void firmwareCheckCallback(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    BOOL e;
    u16 len;
    u32 addr;
    u8 led;
    if (result == -1) return;
    e = OSDisableInterrupts();
    p->isOldFormat = result == 0;
    p->cmdBusy = 0;
    OSRestoreInterrupts(e);
    len = result == 0 ? 20 : 42;
    addr = result == 0 ? 0x176C : 0;
    led = 1 << chan;
    DEBUGPrint(" ==>this error means that the firmware is for NDEV %s\n", p->isOldFormat ? "2.0" : "2.1 or later");
    WPADiSendSetReportType(&p->stdQueue, 0, p->continuous, abortConnCallback);
    __SendFlag(&p->stdQueue, 0x1A, 0, abortConnCallback);
    __SendLed(&p->stdQueue, led, abortConnCallback);
    WPADiSendReadData(&p->stdQueue, p->extBuf, 0x38, 0x2A, abortConnCallback);
    WPADiSendReadData(&p->stdQueue, p->extBuf, 0x38, 0x62, abortConnCallback);
    WPADiSendReadData(&p->stdQueue, p->extBuf, len, addr, setupCallback);
    __SendGetInfo(&p->stdQueue, 0, 0);
}

// 0x80335EE0, size 0x100
s32 WPADiRetrieveChannel(u8 handle) {
    u8 *addr = _WUDGetDevAddr(handle);
    int t1;
    s32 chan = 0;
    if (chan < 4) {
        t1 = 0x46;
        t1 = (int)t1;
        for (;;) {
            if (!memcmp(((SCBtDeviceInfo *)(chan * t1 + 1 + (u8 *)(u8 *)&_scArray))[10].addr, addr, 6) && !_chan_active_state[chan]) {
                _chan_active_state[chan] = 1;
                return chan;
            }
            chan++;
            if (chan >= 4 == 0 == 0) {
                break;
            }
        }
    }
    chan = 0;
    for (; chan < (t1 = 4); chan++) {
        if ((__typeof__(_chan_active_state[chan]))_chan_active_state[chan]) {
            continue;
        }
        _chan_active_state[chan] = 1;
        memcpy(_scArray.devs[chan - -10].addr, addr, 6);
        _scFlush = 1;
        return chan;
    }
    return -1;
}

// 0x80335FE0, size 0x474
void WPADiConnCallback(WUDDevInfo *info, u8 open) {
    u8 handle = info->devHandle;
    s32 chan;
    WPADCB *p;
    WPADCmd cmd;
    BOOL more;
    if (open) {
        s32 ch;
        DEBUGPrint("connection is opened\n");
        chan = ch = WPADiRetrieveChannel(handle);
        p = _wpdcb[ch];
        _dev_handle_index[handle] = chan;
        __ClearControlBlock(ch);
        if (memcmp(info, "Nintendo RVL-CNT", 16) == 0) p->devType = 0;
        else p->devType = 0xFB;
        p->devHandle = handle;
        p->dataFormat = 0;
        p->connected = 1;
        p->cmdBusy = 0;
        p->radioSensitivity = 100;
        p->sleeping = 0;
        p->extState = 0;
        WPADiSendReadData(&p->stdQueue, p->extBuf, 1, 0x1770, firmwareCheckCallback);
        __VIResetRFIdle();
    } else {
        DEBUGPrint("connection is closed\n");
        chan = _dev_handle_index[handle];
        _dev_handle_index[handle] = -1;
        if (chan != -1) {
            p = _wpdcb[chan];
            p->cmdBusy = -1;
            if (p->cmdCallback) p->cmdCallback(chan, -1);
            else if (_wmb[chan].cb) _wmb[chan].cb(chan, -1);
            do {
                more = __PeekCmd(&p->stdQueue, &cmd);
                if (more) {
                    if (cmd.cb) cmd.cb(chan, -1);
                    __PopCmd(&p->stdQueue);
                }
            } while (more);
            DEBUGPrint("clean up command queue\n");
            if (p->samplingBuf) WPADSetAutoSamplingBuf(chan, p->samplingBuf, p->samplingBufSize);
            __ClearControlBlock(chan);
            _chan_active_state[chan] = 0;
            if (p->connCallback) p->connCallback(chan, -1);
        } else {
            DEBUGPrint("WARNING: disconnection for device handle not assigned to channel.\n");
        }
    }
}

// 0x80336454, size 0x6C
void WPADiRecvCallback(u8 handle, u8 *report, u16 len) {
    u8 chan = _dev_handle_index[handle];
    if (chan <= 4) {
        s32 r = WPADiHIDParser(chan, report);
        if (r) DEBUGPrint("HID Parser reports: %d\n", r);
    } else {
        DEBUGPrint("WPADiRecvCallback(): Unknown channel %d\n", chan);
    }
}

typedef struct { s16 x, y, z; } WPADAcc;

// 0x803364C0, size 0xD8
void WPADGetAccGravityUnit(s32 chan, u32 type, WPADAcc *acc) {
    WPADCB *p = _wpdcb[chan];
    BOOL e = OSDisableInterrupts();
    if (acc) {
        switch (type) {
        case 0:
            acc->x = p->devConfig.accX1g - p->devConfig.accX0g;
            acc->y = p->devConfig.accY1g - p->devConfig.accY0g;
            acc->z = p->devConfig.accZ1g - p->devConfig.accZ0g;
            break;
        case 1:
            acc->x = p->extConfig.fs.accX1g - p->extConfig.fs.accX0g;
            acc->y = p->extConfig.fs.accY1g - p->extConfig.fs.accY0g;
            acc->z = p->extConfig.fs.accZ1g - p->extConfig.fs.accZ0g;
            break;
        }
    }
    OSRestoreInterrupts(e);
}

// 0x80336598, size 0x24
static void CloseCallback(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    if (result != -1) BTA_HhClose(p->devHandle);
}

// 0x803365BC, size 0xC4
void WPADDisconnect(s32 chan) {
    memset(&_scArray.devs[chan + 10], 0, sizeof(SCBtDeviceInfo));
    _scFlush = 1;
    __Close(chan);
}

// 0x80336680, size 0x34
void WPADSetAutoSleepTime(u8 minutes) {
    BOOL e = OSDisableInterrupts();
    _sleepTime = minutes;
    OSRestoreInterrupts(e);
}

// 0x803366B4, size 0x8C
s32 WPADProbe(s32 chan, u32 *type) {
    WPADCB *p = _wpdcb[chan];
    s32 status;
    BOOL e = OSDisableInterrupts();
    if (type) *type = p->devType;
    status = p->cmdBusy;
    if (status != -1) {
        if (p->devType == 0xFD) status = -1;
        else if (!p->used) status = -2;
    }
    OSRestoreInterrupts(e);
    return status;
}

// 0x80336740, size 0x68
WPADSamplingCallback WPADSetSamplingCallback(s32 chan, WPADSamplingCallback cb) {
    WPADSamplingCallback old;
    BOOL e;
    DEBUGPrint("WPADSetSamplingCallback()\n");
    e = OSDisableInterrupts();
    old = _wpdcb[chan]->samplingCallback;
    _wpdcb[chan]->samplingCallback = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x803367A8, size 0x68
WPADCallback WPADSetConnectCallback(s32 chan, WPADCallback cb) {
    WPADCallback old;
    BOOL e;
    DEBUGPrint("WPADSetConnectCallback()\n");
    e = OSDisableInterrupts();
    old = _wpdcb[chan]->connCallback;
    _wpdcb[chan]->connCallback = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x80336810, size 0x68
WPADExtCallback WPADSetExtensionCallback(s32 chan, WPADExtCallback cb) {
    WPADExtCallback old;
    BOOL e;
    DEBUGPrint("WPADSetExtensionCallback()\n");
    e = OSDisableInterrupts();
    old = _wpdcb[chan]->extCallback;
    _wpdcb[chan]->extCallback = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x80336878, size 0x48
u32 WPADGetDataFormat(s32 chan) {
    u32 r;
    BOOL e = OSDisableInterrupts();
    r = _wpdcb[chan]->dataFormat;
    OSRestoreInterrupts(e);
    return r;
}

// 0x803368C0, size 0xB4
s32 WPADSetDataFormat(s32 chan, u32 fmt) {
    WPADCB *p = _wpdcb[chan];
    s32 status;
    BOOL used;
    u32 cur;
    BOOL e = OSDisableInterrupts();
    used = p->used;
    status = p->cmdBusy;
    cur = p->dataFormat;
    OSRestoreInterrupts(e);
    if (status != -1) {
        if (!used) {
            status = -2;
        } else if (cur != fmt) {
            if (!WPADiSendSetReportType(&p->stdQueue, fmt, p->continuous, 0)) {
                status = -2;
            } else {
                e = OSDisableInterrupts();
                p->dataFormat = fmt;
                OSRestoreInterrupts(e);
                status = 0;
            }
        } else {
            status = 0;
        }
    }
    return status;
}

// 0x80336974, size 0x54
static void __infoCallback(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    if (p->infoCallback) p->infoCallback(chan, result);
    p->infoCallback = 0;
    p->infoBusy = 0;
}

// 0x803369C8, size 0x220
s32 WPADGetInfoAsync(s32 chan, WPADInfo *info, WPADCallback cb) {
    WPADCB *p = _wpdcb[chan];
    BOOL used;
    s32 status;
    u8 busy;
    BOOL e = OSDisableInterrupts();
    used = p->used;
    status = p->cmdBusy;
    busy = p->infoBusy;
    OSRestoreInterrupts(e);
    if (status == -1) goto end;
    if (!used || busy) {
        status = -2;
        goto end;
    }
    e = OSDisableInterrupts();
    p->infoBusy = 1;
    p->infoCallback = cb;
    OSRestoreInterrupts(e);
    if (__SendGetInfo(&p->stdQueue, info, __infoCallback)) {
        status = 0;
    } else {
        status = -2;
        e = OSDisableInterrupts();
        p->infoBusy = 0;
        p->infoCallback = 0;
        OSRestoreInterrupts(e);
    }
end:
    if (status != 0 && cb) cb(chan, status);
    return status;
}

// 0x80336BE8, size 0xCC
void WPADControlMotor(s32 chan, u32 cmd) {
    WPADCB *p = _wpdcb[chan];
    BOOL e = OSDisableInterrupts();
    if (p->cmdBusy == -1) {
        OSRestoreInterrupts(e);
        return;
    }
    if (!_rumble && (cmd != 0 || p->motorRunning != 1)) {
        OSRestoreInterrupts(e);
        return;
    }
    if ((cmd == 0 && !p->motorRunning) || (cmd == 1 && p->motorRunning == 1)) {
        OSRestoreInterrupts(e);
        return;
    }
    p->motorRunning = cmd != 0;
    p->motorUpdate = 1;
    OSRestoreInterrupts(e);
}

// 0x80336CB4, size 0x34
void WPADEnableMotor(BOOL enable) {
    BOOL e = OSDisableInterrupts();
    _rumble = enable;
    OSRestoreInterrupts(e);
}

// 0x80336CE8, size 0x34
BOOL WPADIsMotorEnabled(void) {
    BOOL r;
    BOOL e = OSDisableInterrupts();
    r = _rumble;
    OSRestoreInterrupts(e);
    return r;
}

// 0x80336D1C, size 0x1E8
s32 WPADControlLed(s32 chan, u8 pattern, WPADCallback cb) {
    WPADCB *p = _wpdcb[chan];
    BOOL e = OSDisableInterrupts();
    BOOL used;
    s32 status;
    status = p->cmdBusy;
    used = p->used;
    OSRestoreInterrupts(e);
    if (status != -1) {
        if (!used) {
            status = -2;
        } else if (__SendLed(&p->stdQueue, pattern, cb)) {
            status = 0;
        } else {
            status = -2;
        }
    }
    if (status != 0 && cb) cb(chan, status);
    return status;
}

BOOL WPADSaveConfig(void (*cb)(s32)) {
    BOOL motor;
    u8 volume;
    BOOL e;
    BOOL ok;
    if (SCCheckStatus() != 0) return 0;
    e = OSDisableInterrupts();
    volume = _speakerVolume;
    motor = _rumble != 0;
    OSRestoreInterrupts(e);
    ok = SCSetWpadSpeakerVolume(volume) & 1;
    ok &= SCSetWpadMotorMode(motor);
    if (ok) SCFlushAsync(cb);
    else if (cb) cb(2);
    return ok;
}

// 0x80336FB0, size 0x1A0
void WPADRead(s32 chan, WPADStatus *status) {
    u32 fmt;
    BOOL e = OSDisableInterrupts();
    WPADCB *p = _wpdcb[chan];
    WPADStatus *src = (WPADStatus *)p->rxBufs[(u8)(p->rxBufIndex == 0)];
    switch (src->err) {
    case 0:
        fmt = p->dataFormat;
        if (fmt == 0 || fmt == 1 || fmt == 2) memcpy(status, src, 0x2A);
        else if (fmt == 3 || fmt == 4 || fmt == 5) memcpy(status, src, 0x32);
        else if (fmt == 6 || fmt == 7 || fmt == 8) memcpy(status, src, 0x36);
        else memcpy(status, src, 0x5A);
        break;
    case -2:
    case -7:
        memcpy(status, src, 0x2A);
        break;
    default:
        fmt = p->dataFormat;
        if (fmt == 0 || fmt == 1 || fmt == 2) memset(status, 0, 0x2A);
        else if (fmt == 3 || fmt == 4 || fmt == 5) memset(status, 0, 0x32);
        else if (fmt == 6 || fmt == 7 || fmt == 8) memset(status, 0, 0x36);
        else memset(status, 0, 0x5A);
        status->err = src->err;
        break;
    }
    OSRestoreInterrupts(e);
}

// 0x80337150, size 0x17C
void WPADSetAutoSamplingBuf(s32 chan, void *buf, u32 len) {
    WPADCB *p;
    s32 i;
    BOOL e;
    s32 size;
    s8 err;
    DEBUGPrint("WPADSetAutoSamplingBuf()\n");
    e = OSDisableInterrupts();
    p = _wpdcb[chan];
    err = p->cmdBusy == -1 ? -1 : -4;
    size = __DataSize(p->dataFormat);
    if (buf) {
        memset(buf, 0, size * len);
        for (i = 0; i < len; i++) ((WPADStatus *)((u8 *)buf + i * size))->err = err;
        p->samplingBufIndex = -1;
        p->samplingBufSize = len;
    }
    p->samplingBuf = buf;
    OSRestoreInterrupts(e);
}

// 0x803372CC, size 0xC4
void WPADiExcludeButton(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    WPADStatus *st;
    u32 fmt;
    BOOL e = OSDisableInterrupts();
    st = (WPADStatus *)p->rxBufs[(u8)(p->rxBufIndex == 0)];
    if ((st->button & 3) == 3) st->button &= ~2;
    if ((st->button & 0xC) == 0xC) st->button &= ~4;
    fmt = p->dataFormat;
    if (fmt == 6 || fmt == 7 || fmt == 8) {
        WPADCLStatus *cl = (WPADCLStatus *)st;
        if ((cl->clButton & 0x8002) == 0x8002) cl->clButton &= ~0x8000;
        if ((cl->clButton & 0x4001) == 0x4001) cl->clButton &= ~0x4000;
    }
    OSRestoreInterrupts(e);
}

// 0x80337390, size 0x180
void WPADiCopyOut(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    WPADStatus *src;
    u32 fmt;
    BOOL e = OSDisableInterrupts();
    src = (WPADStatus *)p->rxBufs[(u8)(p->rxBufIndex == 0)];
    if (p->samplingBuf) {
        p->samplingBufIndex++;
        if (p->samplingBufIndex >= p->samplingBufSize) p->samplingBufIndex = 0;
        fmt = p->dataFormat;
        if (fmt == 0 || fmt == 1 || fmt == 2) memcpy((WPADStatus *)p->samplingBuf + p->samplingBufIndex, src, 0x2A);
        else if (fmt == 3 || fmt == 4 || fmt == 5) memcpy((WPADFSStatus *)p->samplingBuf + p->samplingBufIndex, src, src->err == 0 ? 0x32 : 0x2A);
        else if (fmt == 6 || fmt == 7 || fmt == 8) memcpy((WPADCLStatus *)p->samplingBuf + p->samplingBufIndex, src, src->err == 0 ? 0x36 : 0x2A);
        else memcpy((WPADStatusEx *)p->samplingBuf + p->samplingBufIndex, src, src->err == 0 ? 0x5A : 0x2A);
    }
    if (p->samplingCallback) p->samplingCallback(chan);
    p->copyOutCount++;
    OSRestoreInterrupts(e);
}

// 0x80337510, size 0x44
BOOL WPADIsSpeakerEnabled(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    BOOL r;
    BOOL e = OSDisableInterrupts();
    r = p->info.speaker;
    OSRestoreInterrupts(e);
    return r;
}

// 0x80337554, size 0x161C
s32 WPADControlSpeaker(s32 chan, u32 cmd, WPADCallback cb) {
    u8 param[7] = {0x00, 0x00, 0xD0, 0x07, 0x40, 0x0C, 0x0E};
    WPADCB *p = _wpdcb[chan];
    BOOL enabled;
    BOOL used;
    s32 status;
    BOOL e = OSDisableInterrupts();
    enabled = p->info.speaker;
    status = p->cmdBusy;
    used = p->used;
    OSRestoreInterrupts(e);
    if (status == -1) goto end;
    if (!used) {
        status = -2;
        goto end;
    }
    if (cmd == 0) {
        if (!enabled) {
            status = 0;
            goto end;
        }
        e = OSDisableInterrupts();
        if (__HasSpace(&p->stdQueue, 5)) {
            __SendFlag(&p->stdQueue, 0x19, 1, 0);
            WPADiSendWriteDataCmd(&p->stdQueue, 1, 0x4A20001, 0);
            WPADiSendWriteDataCmd(&p->stdQueue, 0, 0x4A20009, 0);
            __SendFlag(&p->stdQueue, 0x14, 0, 0);
            __SendGetInfo(&p->stdQueue, 0, cb);
            OSRestoreInterrupts(e);
            return 0;
        }
        status = -2;
        OSRestoreInterrupts(e);
        goto end;
    }
    switch (cmd) {
    case 1:
    case 5:
        e = OSDisableInterrupts();
        if (__HasSpace(&p->stdQueue, 7)) {
            __SendFlag(&p->stdQueue, 0x14, 1, 0);
            __SendFlag(&p->stdQueue, 0x19, 1, 0);
            WPADiSendWriteDataCmd(&p->stdQueue, 1, 0x4A20009, 0);
            WPADiSendWriteDataCmd(&p->stdQueue, 0x80, 0x4A20001, 0);
            param[4] = _speakerVolume;
            WPADiSendWriteData(&p->stdQueue, param, 7, 0x4A20001, 0);
            __SendFlag(&p->stdQueue, 0x19, 0, 0);
            __SendGetInfo(&p->stdQueue, 0, cb);
            OSRestoreInterrupts(e);
            return 0;
        }
        status = -2;
        OSRestoreInterrupts(e);
        break;
    case 2:
        if (!__SendFlag(&p->stdQueue, 0x19, 1, cb)) {
            status = -2;
            break;
        }
        return 0;
    case 3:
        if (!__SendFlag(&p->stdQueue, 0x19, 0, cb)) {
            status = -2;
            break;
        }
        return 0;
    case 4:
        if (!WPADiSendWriteDataCmd(&p->stdQueue, 1, 0x4A20008, cb)) {
            status = -2;
            break;
        }
        return 0;
    }
end:
    if (cb) cb(chan, status);
    return status;
}

// 0x80338B70, size 0x34
u8 WPADGetSpeakerVolume(void) {
    u8 r;
    BOOL e = OSDisableInterrupts();
    r = _speakerVolume;
    OSRestoreInterrupts(e);
    return r;
}

// 0x80338BA4, size 0x50
void WPADSetSpeakerVolume(u8 volume) {
    BOOL e = OSDisableInterrupts();
    _speakerVolume = __ClampVolume(volume);
    OSRestoreInterrupts(e);
}

static inline u16 __GetQueuedSize(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    s32 status;
    s8 handle;
    BOOL e = OSDisableInterrupts();
    status = p->cmdBusy;
    handle = p->devHandle;
    OSRestoreInterrupts(e);
    if (status == -1) return 0;
    return _WUDGetQueuedSize(handle);
}
static inline u16 __GetNotAckedSize(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    s32 status;
    s8 handle;
    BOOL e = OSDisableInterrupts();
    status = p->cmdBusy;
    handle = p->devHandle;
    OSRestoreInterrupts(e);
    if (status == -1) return 0;
    return _WUDGetNotAckedSize(handle);
}

// 0x80338BF4, size 0x138
static BOOL IsBusyStream(s32 chan) {
    u8 bufs;
    BOOL e;
    WPADCB *p = _wpdcb[chan];
    u16 queued;
    u8 quality;
    u8 links;
    u8 dev;
    s8 count;
    u16 notAcked;
    u8 frames;
    e = OSDisableInterrupts();
    quality = p->radioQuality;
    dev = p->devType;
    bufs = WUDGetBufferStatus();
    count = __GetCount(&p->stdQueue);
    queued = __GetQueuedSize(chan);
    notAcked = __GetNotAckedSize(chan);
    frames = p->audioFrames;
    links = _WUDGetLinkNumber();
    OSRestoreInterrupts(e);
    if (quality != 0 || notAcked > 3 || bufs == 10 || bufs >= links * 2 + 2 || dev == 0xFF || count >= 21 || frames >= 1) return 1;
    return 0;
}

// 0x80338D2C, size 0x84
BOOL WPADCanSendStreamData(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    s32 status;
    BOOL used;
    BOOL e = OSDisableInterrupts();
    status = p->cmdBusy;
    used = p->used;
    OSRestoreInterrupts(e);
    if (status == -1 || !used || IsBusyStream(chan)) return 0;
    return 1;
}

// 0x80338DB0, size 0x210
s32 WPADSendStreamData(s32 chan, void *buf, u16 len) {
    WPADCB *p = _wpdcb[chan];
    BOOL used;
    s32 status;
    BOOL e = OSDisableInterrupts();
    status = p->cmdBusy;
    used = p->used;
    OSRestoreInterrupts(e);
    if (status == -1) return -1;
    if (!used) return -2;
    if (IsBusyStream(chan)) return -2;
    if (!__SendStream(&p->stdQueue, buf, len)) return -2;
    e = OSDisableInterrupts();
    p->audioFrames++;
    OSRestoreInterrupts(e);
    return 0;
}

// 0x80338FC0, size 0x8
u8 WPADGetDpdSensitivity(void) { return _dpdSensitivity; }

// 0x80338FC8, size 0x44
BOOL WPADIsDpdEnabled(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    BOOL r;
    BOOL e = OSDisableInterrupts();
    r = p->info.dpd;
    OSRestoreInterrupts(e);
    return r;
}

// 0x8033900C, size 0x30
static void __dpdCb(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    p->currentDpdMode = p->pendingDpdMode;
    p->info.dpd = p->pendingDpdMode != 0;
}

// 0x8033903C, size 0x107C
s32 WPADControlDpd(s32 chan, u32 cmd, WPADCallback cb) {
    BOOL enabled;
    static const u8 cfg2[5][2] = {{0xFD, 0x05}, {0xB3, 0x04}, {0x63, 0x03}, {0x35, 0x03}, {0x1F, 0x03}};
    WPADCB *p = _wpdcb[chan];
    BOOL used;
    u8 cur;
    s32 status;
    static const u8 cfg1[5][9] = {{2, 0, 0, 113, 1, 0, 100, 0, 254}, {2, 0, 0, 113, 1, 0, 150, 0, 180}, {2, 0, 0, 113, 1, 0, 170, 0, 100}, {2, 0, 0, 113, 1, 0, 200, 0, 54}, {7, 0, 0, 113, 1, 0, 114, 0, 32}};
    BOOL e = OSDisableInterrupts();
    enabled = p->info.dpd;
    cur = p->pendingDpdMode;
    status = p->cmdBusy;
    used = p->used;
    OSRestoreInterrupts(e);
    if (status == -1) goto end;
    if (!used) {
        status = -2;
        goto end;
    }
    if (cmd == 0) {
        if (!enabled) {
            status = 0;
            goto end;
        }
        e = OSDisableInterrupts();
        if (__HasSpace(&p->stdQueue, 3)) {
            p->pendingDpdMode = cmd;
            __SendFlag(&p->stdQueue, 0x13, 0, 0);
            __SendFlag(&p->stdQueue, 0x1A, 0, __dpdCb);
            __SendGetInfo(&p->stdQueue, 0, cb);
            OSRestoreInterrupts(e);
            return 0;
        }
        status = -2;
        OSRestoreInterrupts(e);
        goto end;
    }
    if (cmd != cur) {
        e = OSDisableInterrupts();
        if (__HasSpace(&p->stdQueue, 8)) {
            p->pendingDpdMode = cmd;
            __SendFlag(&p->stdQueue, 0x13, 1, 0);
            __SendFlag(&p->stdQueue, 0x1A, 1, 0);
            WPADiSendWriteDataCmd(&p->stdQueue, 1, 0x4B00030, 0);
            WPADiSendWriteData(&p->stdQueue, (void *)cfg1[_dpdSensitivity - 1], 9, 0x4B00000, 0);
            WPADiSendWriteData(&p->stdQueue, (void *)cfg2[_dpdSensitivity - 1], 2, 0x4B0001A, 0);
            WPADiSendWriteDataCmd(&p->stdQueue, cmd, 0x4B00033, 0);
            WPADiSendWriteDataCmd(&p->stdQueue, 8, 0x4B00030, __dpdCb);
            __SendGetInfo(&p->stdQueue, 0, cb);
            OSRestoreInterrupts(e);
            return 0;
        }
        status = -2;
        OSRestoreInterrupts(e);
    }
end:
    if (cb) cb(chan, status);
    return status;
}

// 0x8033A0B8, size 0x234
static void __SendData(s32 chan, WPADCmd cmd) {
    BOOL rumble;
    s8 handle;
    WPADCB *p;
    u8 id = cmd.reportId;
    BT_HDR *buf;
    u8 *data = cmd.data;
    u8 *dst;
    s32 status;
    u16 len = cmd.len;
    BOOL e = OSDisableInterrupts();
    p = _wpdcb[chan];
    handle = p->devHandle;
    status = p->cmdBusy;
    if (handle < 0) {
        OSRestoreInterrupts(e);
        return;
    }
    p->cmdBusy = -2;
    rumble = p->motorRunning & _rumble;
    OSRestoreInterrupts(e);
    if (id == 0x10) {
        e = OSDisableInterrupts();
        p->cmdBusy = status;
        OSRestoreInterrupts(e);
    } else if (id == 0x18) {
        e = OSDisableInterrupts();
        p->cmdBusy = status;
        p->audioFrames--;
        OSRestoreInterrupts(e);
    } else {
        e = OSDisableInterrupts();
        switch (id) {
        case 0x17:
            p->readError = 0;
            p->readAddr = cmd.readAddr;
            p->readLen = cmd.readLen;
            p->rxBuf = cmd.dst;
            break;
        case 0x15:
            p->cmdBusy = status;
            p->infoOut = cmd.infoOut;
            p->statusReqBusy = 1;
            break;
        case 0x16:
            break;
        case 0xFF: {
            u32 t;
            memcpy(&t, cmd.data, 4);
            p->lastSendTime = __OSGetSystemTime() + t;
            p->b910 = 1;
            return;
        }
        default:
            data[0] |= 2;
            break;
        }
        p->cmdCallback = cmd.cb;
        p->lastReportId = id;
        p->lastSendTime = __OSGetSystemTime() + __OSBusClock / 4 * 2;
        p->b910 = 0;
        OSRestoreInterrupts(e);
    }
    DEBUGPrint("handle = %d, repid = %02x\n", handle, id);
    buf = (BT_HDR *)GKI_getbuf((u8)(len + sizeof(BT_HDR) + 10));
    buf->len = (u8)(len + 1);
    buf->offset = 10;
    dst = (u8 *)(buf + 1) + buf->offset;
    dst[0] = id;
    memcpy(&dst[1], data, len);
    if (rumble) dst[1] |= 1;
    else dst[1] &= ~1;
    BTA_HhSendData(handle, buf);
}

// 0x8033A2EC, size 0x220
BOOL WPADiSendSetReportType(WPADCmdQueue *q, u32 type, u8 continuous, WPADCallback cb) {
    WPADCmd cmd;
    cmd.reportId = 0x12;
    cmd.len = 2;
    cmd.data[0] = continuous ? 0 : 4;
    cmd.cb = cb;
    switch (type) {
    case 0: cmd.data[1] = 0x30; break;
    case 1: cmd.data[1] = 0x31; break;
    case 2: cmd.data[1] = 0x33; break;
    case 3: cmd.data[1] = 0x32; break;
    case 4: cmd.data[1] = 0x35; break;
    case 5: cmd.data[1] = 0x37; break;
    case 6: cmd.data[1] = 0x32; break;
    case 7: cmd.data[1] = 0x35; break;
    case 8: cmd.data[1] = 0x37; break;
    case 9: cmd.data[1] = 0x3E; break;
    }
    return __PushCmd(q, cmd);
}

// 0x8033A50C, size 0x1B4
BOOL WPADiSendWriteDataCmd(WPADCmdQueue *q, u8 value, u32 addr, WPADCallback cb) {
    return WPADiSendWriteData(q, &value, 1, addr, cb);
}

// 0x8033A6C0, size 0x1B8
BOOL WPADiSendWriteData(WPADCmdQueue *q, void *src, u16 len, u32 addr, WPADCallback cb) {
    WPADCmd cmd;
    u8 size = len & 0x1F;
    cmd.reportId = 0x16;
    cmd.len = 21;
    cmd.cb = cb;
    memcpy(&cmd.data[0], &addr, 4);
    memcpy(&cmd.data[4], &size, 1);
    memcpy(&cmd.data[5], src, len);
    return __PushCmd(q, cmd);
}

// 0x8033A878, size 0x1AC
BOOL WPADiSendReadData(WPADCmdQueue *q, void *dst, u16 len, u32 addr, WPADCallback cb) {
    WPADCmd cmd;
    cmd.reportId = 0x17;
    cmd.len = 6;
    cmd.cb = cb;
    memcpy(&cmd.data[0], &addr, 4);
    memcpy(&cmd.data[4], &len, 2);
    cmd.dst = dst;
    cmd.readLen = len;
    cmd.readAddr = addr;
    return __PushCmd(q, cmd);
}

// 0x8033AA24, size 0x60
void WPADiClearQueue(WPADCmdQueue *q) {
    BOOL e = OSDisableInterrupts();
    q->head = 0;
    q->tail = 0;
    memset(q->cmds, 0, q->length * sizeof(WPADCmd));
    OSRestoreInterrupts(e);
}
