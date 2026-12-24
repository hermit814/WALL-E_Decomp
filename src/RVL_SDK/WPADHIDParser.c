// WPADHIDParser.c
// Functions are listed in the order of the original object.

#include "wpad_int.h"

void DEBUGPrint(const char *, ...);
void *memcpy(void *, const void *, u32);
int memcmp(const void *, const void *, u32);
double atan(double) __attribute__((const));
double tan(double) __attribute__((const));
double sin(double) __attribute__((const));
double cos(double) __attribute__((const));
void WPADiClearQueue(WPADCmdQueue *);
BOOL WPADiSendSetReportType(WPADCmdQueue *, u32, u8, WPADCallback);
BOOL WPADiSendWriteDataCmd(WPADCmdQueue *, u8, u32, WPADCallback);
BOOL WPADiSendWriteData(WPADCmdQueue *, void *, u16, u32, WPADCallback);
BOOL WPADiSendReadData(WPADCmdQueue *, void *, u16, u32, WPADCallback);
void WPADiCreateKey(s32);
void WPADiCreateKeyFor3rd(s32);
void WPADiDecode(s32, u8 *, u16, u16);
void WPADiExcludeButton(s32);
void WPADiCopyOut(s32);
typedef void (*WPADReportFunc)(u8 chan, u8 *buf);
void __a1_20_status_report(u8 chan, u8 *buf);
void __a1_21_user_data(u8 chan, u8 *buf);
void __a1_22_ack(u8 chan, u8 *buf);
void __a1_30_data_type(u8 chan, u8 *buf);
void __a1_31_data_type(u8 chan, u8 *buf);
void __a1_32_data_type(u8 chan, u8 *buf);
void __a1_33_data_type(u8 chan, u8 *buf);
void __a1_34_data_type(u8 chan, u8 *buf);
void __a1_35_data_type(u8 chan, u8 *buf);
void __a1_36_data_type(u8 chan, u8 *buf);
void __a1_37_data_type(u8 chan, u8 *buf);
void __a1_3d_data_type(u8 chan, u8 *buf);
void __a1_3e_data_type(u8 chan, u8 *buf);
void __a1_3f_data_type(u8 chan, u8 *buf);
void __a1_unused_report(u8 chan, u8 *buf);
WPADReportFunc __a1_input_reports_array[32] = {__a1_20_status_report, __a1_21_user_data, __a1_22_ack, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_30_data_type, __a1_31_data_type, __a1_32_data_type, __a1_33_data_type, __a1_34_data_type, __a1_35_data_type, __a1_36_data_type, __a1_37_data_type, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_unused_report, __a1_3d_data_type, __a1_3e_data_type, __a1_3f_data_type};
static u8 checkInvalidData[21] = {255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255};
static f32 calibX[4];
static f32 calibY[4];
static f32 centerX[4];
static f32 centerY[4];
static f32 rolag[4];
static u8 checkBuffer[21];
u8 _recv_3e[4];
u8 _recv_3f[4];
static u8 _retryCnt[4];
static u8 _devCmpt[4];
static u8 _devMode[4];
static u8 _devType[4];
#pragma auto_inline off
static void abortInitExtension(s32 chan, s32 result);
static inline void InitExtension(s32 chan) {
    WPADCB *p = _wpdcb[chan];
    WPADiClearQueue(&p->extQueue);
    WPADiSendSetReportType(&p->extQueue, p->dataFormat, p->continuous, abortInitExtension);
    p->extState = 1;
    WPADiSendWriteDataCmd(&p->extQueue, 0x55, 0x4a400f0, abortInitExtension);
    WPADiSendWriteDataCmd(&p->extQueue, 0, 0x4a400fb, abortInitExtension);
    WPADiSendReadData(&p->extQueue, p->extBuf, 6, 0x4a400fa, abortInitExtension);
}
static inline void InitExtension2_(s32 chan) {
    _retryCnt[chan] = 0;
    InitExtension(chan);
}
#define InitExtension2(chan, a, b) do { b = a; InitExtension2_(chan); } while (0)
static inline WPADExtCallback InitExtension3(s32 chan, WPADExtCallback cb) {
    _retryCnt[chan] = 0;
    InitExtension(chan);
    return cb;
}
#define ClearStatus(q) do { u8 *b_ = (u8 *)q; s32 i; for (i = 0; i < 0x60; i++) b_[i] = 0; } while (0)
static inline void ToggleBuffer(WPADCB *p) {
    p->rxBufIndex = p->rxBufIndex == 0;
}

// 0x8033AA84, size 0x150
static void abortInitExtension(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    u8 err;
    if (result == 0) return;
    WPADiClearQueue(&p->extQueue);
    p->extState = 0;
    if (result == -1) {
        err = 0xfd;
    } else if (p->info.attach) {
        if (_retryCnt[chan]++ < 0x20) {
            InitExtension(chan);
            return;
        }
        err = 0xfc;
    } else {
        DEBUGPrint("detaching extension during initialization.\n");
        WPADiSendSetReportType(&p->extQueue, p->dataFormat, p->continuous, 0);
        return;
    }
    p->devType = err;
    if (p->extCallback) p->extCallback(chan, err);
}

// 0x8033ABD4, size 0xAE8
static void getDevConfig(s32 chan, s32 result) {
    s16 dpdX[4] = {127, 896, 896, 127};
    DPDObject obj[4];
    f32 px[4];
    f32 py[4];
    u8 i;
    s32 sum;
    WPADCB *p = _wpdcb[chan];
    s32 base;
    s16 dpdY[4] = {93, 93, 674, 674};
    s32 j;
    f32 deltaX;
    f32 deltaY;
    f32 a[4];
    s32 k;
    f32 b[4];
    u8 *buf = p->rxBuf;
    f32 difaveY;
    f32 difaveX;
    for (i = 0; i < 4; i++) {
        p->devConfig.dpd[i].x = dpdX[i];
        p->devConfig.dpd[i].y = dpdY[i];
        p->devConfig.dpd[i].size = p->defaultDpdSize;
        p->devConfig.dpd[i].traceId = i;
    }
    p->devConfig.accX0g = 0x212;
    p->devConfig.accY0g = 0x212;
    p->devConfig.accZ0g = 0x212;
    p->devConfig.accX1g = 0x27c;
    p->devConfig.accY1g = 0x27c;
    p->devConfig.accZ1g = 0x27c;
    p->devConfig.volume = 0;
    p->devConfig.motor = 0;
    if (result == 0) {
        if (p->isOldFormat == 0) {
            for (i = 0; i < 2; i++) {
                base = i * 11;
                sum = 0;
                for (j = base; j < base + 10; j++) sum += buf[j];
                sum += 0x55;
                if ((u8)sum == buf[base + 10]) {
                    DEBUGPrint("Dpd Setting is ok.\n");
                    obj[0].x = (s16)((s16)(buf[base + 0] << 0) & 0x00ff) | (s16)((s16)(buf[base + 2] << 4) & 0x0300);
                    obj[0].y = 0x2ff - (s16)((s16)((s16)(buf[base + 1] << 0) & 0x00ff) | (s16)((s16)(buf[base + 2] << 2) & 0x0300));
                    obj[0].size = p->defaultDpdSize;
                    obj[0].traceId = 0;
                    obj[1].x = (s16)((s16)(buf[base + 3] << 0) & 0x00ff) | (s16)((s16)(buf[base + 2] << 8) & 0x0300);
                    obj[1].y = 0x2ff - (s16)((s16)((s16)(buf[base + 4] << 0) & 0x00ff) | (s16)((s16)(buf[base + 2] << 6) & 0x0300));
                    obj[1].size = p->defaultDpdSize;
                    obj[1].traceId = 1;
                    obj[2].x = (s16)((s16)(buf[base + 5] << 0) & 0x00ff) | (s16)((s16)(buf[base + 7] << 4) & 0x0300);
                    obj[2].y = 0x2ff - (s16)((s16)((s16)(buf[base + 6] << 0) & 0x00ff) | (s16)((s16)(buf[base + 7] << 2) & 0x0300));
                    obj[2].size = p->defaultDpdSize;
                    obj[2].traceId = 2;
                    obj[3].x = (s16)((s16)(buf[base + 8] << 0) & 0x00ff) | (s16)((s16)(buf[base + 7] << 8) & 0x0300);
                    obj[3].y = 0x2ff - (s16)((s16)((s16)(buf[base + 9] << 0) & 0x00ff) | (s16)((s16)(buf[base + 7] << 6) & 0x0300));
                    obj[3].size = p->defaultDpdSize;
                    obj[3].traceId = 3;
                    for (k = 0; k < 4; k++) {
                        if (obj[k].x < 0x200 && obj[k].y < 0x180) {
                            p->devConfig.dpd[0].x = obj[k].x;
                            p->devConfig.dpd[0].y = obj[k].y;
                            p->devConfig.dpd[0].size = obj[k].size;
                            p->devConfig.dpd[0].traceId = obj[k].traceId;
                        }
                        if (obj[k].x > 0x200 && obj[k].y < 0x180) {
                            p->devConfig.dpd[1].x = obj[k].x;
                            p->devConfig.dpd[1].y = obj[k].y;
                            p->devConfig.dpd[1].size = obj[k].size;
                            p->devConfig.dpd[1].traceId = obj[k].traceId;
                        }
                        if (obj[k].x > 0x200 && obj[k].y > 0x180) {
                            p->devConfig.dpd[2].x = obj[k].x;
                            p->devConfig.dpd[2].y = obj[k].y;
                            p->devConfig.dpd[2].size = obj[k].size;
                            p->devConfig.dpd[2].traceId = obj[k].traceId;
                        }
                        if (obj[k].x < 0x200 && obj[k].y > 0x180) {
                            p->devConfig.dpd[3].x = obj[k].x;
                            p->devConfig.dpd[3].y = obj[k].y;
                            p->devConfig.dpd[3].size = obj[k].size;
                            p->devConfig.dpd[3].traceId = obj[k].traceId;
                        }
                    }
                    break;
                }
                DEBUGPrint("Dpd Setting is broken.\n");
            }
        } else {
            DEBUGPrint("Old Firmware uses default values because it has no Dpd Setting.\n");
        }
        difaveY = 0.0f;
        difaveX = 0.0f;
        for (i = 0; i < 4; i++) {
            px[i] = (f32)p->devConfig.dpd[i].x;
            py[i] = (f32)p->devConfig.dpd[i].y;
            difaveX += (f32)(p->devConfig.dpd[i].x - dpdX[i]);
            difaveY += (f32)(p->devConfig.dpd[i].y - dpdY[i]);
            DEBUGPrint("x = %lf, y = %lf\n", px[i], py[i]);
        }
        difaveX *= 0.25f;
        difaveY *= 0.25f;
        deltaX = (f32)atan((126.5f + difaveX) / 1332.5f) - (f32)atan(126.5f / 1332.5f);
        deltaY = (f32)atan((93.0f + difaveY) / 1337.4f) - (f32)atan(93.0f / 1337.4f);
        calibX[chan] = 1332.5f * (-1.0f * (f32)tan(deltaX));
        calibY[chan] = 1337.4f * (-1.0f * (f32)tan(deltaY));
        DEBUGPrint("difaveX = %lf, difaveY = %lf\n", difaveX, difaveY);
        DEBUGPrint("deltaX  = %lf, deltaY  = %lf\n", deltaX, deltaY);
        DEBUGPrint("calibX = %lf, calibY = %lf\n", calibX[chan], calibY[chan]);
        centerX[chan] = centerY[chan] = 0.0f;
        for (i = 0; i < 4; i++) {
            px[i] += calibX[chan];
            py[i] += calibY[chan];
            centerX[chan] += px[i];
            centerY[chan] += py[i];
        }
        centerX[chan] *= 0.25f;
        centerY[chan] *= 0.25f;
        DEBUGPrint("centX  = %lf, centY  = %lf\n", centerX[chan], centerY[chan]);
        rolag[chan] = 0.0f;
        for (i = 0; i < 4; i++) {
            a[i] = atan((py[i] - centerY[chan]) / (px[i] - centerX[chan]));
            b[i] = atan(((f32)dpdY[i] - 383.5f) / ((f32)dpdX[i] - 511.5f));
            rolag[chan] += a[i] - b[i];
        }
        rolag[chan] *= 0.25f;
        DEBUGPrint("rolag  = %lf\n", rolag[chan]);
        for (i = 0; i < 2; i++) {
            sum = 0;
            base = i * 10;
            if (p->isOldFormat == 0) base += 0x16;
            for (j = base; j < base + 9; j++) sum += buf[j];
            sum += 0x55;
            if ((u8)sum == buf[base + 9]) {
                DEBUGPrint("Acc is ok.\n");
                p->devConfig.accX0g = ((buf[base + 0] << 2) & 0x3fc) | ((buf[base + 3] >> 4) & 3);
                p->devConfig.accY0g = ((buf[base + 1] << 2) & 0x3fc) | ((buf[base + 3] >> 2) & 3);
                p->devConfig.accZ0g = ((buf[base + 2] << 2) & 0x3fc) | ((buf[base + 3] >> 0) & 3);
                p->devConfig.accX1g = ((buf[base + 4] << 2) & 0x3fc) | ((buf[base + 7] >> 4) & 3);
                p->devConfig.accY1g = ((buf[base + 5] << 2) & 0x3fc) | ((buf[base + 7] >> 2) & 3);
                p->devConfig.accZ1g = ((buf[base + 6] << 2) & 0x3fc) | ((buf[base + 7] >> 0) & 3);
                p->devConfig.volume = buf[base + 8] & 0x7f;
                p->devConfig.motor = buf[base + 8] & 0x80;
                break;
            }
            DEBUGPrint("Acc is broken.\n");
        }
        DEBUGPrint("0G:  accX = %d,  accY = %d,  accZ = %d\n", p->devConfig.accX0g, p->devConfig.accY0g, p->devConfig.accZ0g);
        DEBUGPrint("1G:  accX = %d,  accY = %d,  accZ = %d\n", p->devConfig.accX1g, p->devConfig.accY1g, p->devConfig.accZ1g);
        DEBUGPrint("Volume: %d,   Motor: %d\n", p->devConfig.volume, p->devConfig.motor);
    }
}

// 0x8033B6BC, size 0x4EC
static void getExtConfig(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    u8 *buf = p->rxBuf;
    s32 idx = -1;
    s32 i;
    s32 j;
    s32 sum;
    s32 base;
    switch (result) {
    case -1: p->devType = 0xfd; break;
    case 0: p->devType = _devType[chan]; break;
    default: p->devType = 0xfc; break;
    }
    p->devMode = _devMode[chan];
    if (p->devType == 1 || p->devType == 2) {
        for (i = 0; i < 2; i++) {
            base = i * 16;
            sum = 0;
            for (j = base; j < base + 14; j++) sum += buf[j];
            if ((u8)(sum + 0x55) == buf[base + 14] && (u8)(sum + 0xaa) == buf[base + 15]) idx = base;
        }
        switch (p->devType) {
        case 1:
            if (idx < 0) {
                DEBUGPrint("check sum error.\n");
                p->extConfig.fs.accX0g = 0x200;
                p->extConfig.fs.accY0g = 0x200;
                p->extConfig.fs.accZ0g = 0x200;
                p->extConfig.fs.accX1g = 0x2cc;
                p->extConfig.fs.accY1g = 0x2cc;
                p->extConfig.fs.accZ1g = 0x2cc;
            } else {
                p->extConfig.fs.accX0g = ((buf[idx + 0] << 2) & 0x3fc) | ((buf[idx + 3] >> 4) & 3);
                p->extConfig.fs.accY0g = ((buf[idx + 1] << 2) & 0x3fc) | ((buf[idx + 3] >> 2) & 3);
                p->extConfig.fs.accZ0g = ((buf[idx + 2] << 2) & 0x3fc) | ((buf[idx + 3] >> 0) & 3);
                p->extConfig.fs.accX1g = ((buf[idx + 4] << 2) & 0x3fc) | ((buf[idx + 7] >> 4) & 3);
                p->extConfig.fs.accY1g = ((buf[idx + 5] << 2) & 0x3fc) | ((buf[idx + 7] >> 2) & 3);
                p->extConfig.fs.accZ1g = ((buf[idx + 6] << 2) & 0x3fc) | ((buf[idx + 7] >> 0) & 3);
                p->extConfig.fs.stickXMax = (s8)buf[idx + 8];
                p->extConfig.fs.stickXMin = (s8)buf[idx + 9];
                p->extConfig.fs.stickXCenter = (s8)buf[idx + 10];
                p->extConfig.fs.stickYMax = (s8)buf[idx + 11];
                p->extConfig.fs.stickYMin = (s8)buf[idx + 12];
                p->extConfig.fs.stickYCenter = (s8)buf[idx + 13];
                DEBUGPrint("0G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", p->extConfig.fs.accX0g, p->extConfig.fs.accY0g, p->extConfig.fs.accZ0g);
                DEBUGPrint("1G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", p->extConfig.fs.accX1g, p->extConfig.fs.accY1g, p->extConfig.fs.accZ1g);
                DEBUGPrint("FS:  X = %d,  X max = %d,  X min = %d\n", p->extConfig.fs.stickXCenter, p->extConfig.fs.stickXMax, p->extConfig.fs.stickXMin);
                DEBUGPrint("FS:  Y = %d,  Y max = %d,  Y min = %d\n", p->extConfig.fs.stickYCenter, p->extConfig.fs.stickYMax, p->extConfig.fs.stickYMin);
            }
            break;
        case 2:
            p->extConfig.cl.lStickXMax = (s8)buf[idx + 0];
            p->extConfig.cl.lStickXMin = (s8)buf[idx + 1];
            p->extConfig.cl.lStickXCenter = (s8)buf[idx + 2];
            p->extConfig.cl.lStickYMax = (s8)buf[idx + 3];
            p->extConfig.cl.lStickYMin = (s8)buf[idx + 4];
            p->extConfig.cl.lStickYCenter = (s8)buf[idx + 5];
            p->extConfig.cl.rStickXMax = (s8)buf[idx + 6];
            p->extConfig.cl.rStickXMin = (s8)buf[idx + 7];
            p->extConfig.cl.rStickXCenter = (s8)buf[idx + 8];
            p->extConfig.cl.rStickYMax = (s8)buf[idx + 9];
            p->extConfig.cl.rStickYMin = (s8)buf[idx + 10];
            p->extConfig.cl.rStickYCenter = (s8)buf[idx + 11];
            p->extConfig.cl.triggerLZero = buf[idx + 12];
            p->extConfig.cl.triggerRZero = buf[idx + 13];
            DEBUGPrint("CL:  X = %d,  X max = %d,  X min = %d\n", p->extConfig.cl.lStickXCenter, p->extConfig.cl.lStickXMax, p->extConfig.cl.lStickXMin);
            DEBUGPrint("CL:  Y = %d,  Y max = %d,  Y min = %d\n", p->extConfig.cl.lStickYCenter, p->extConfig.cl.lStickYMax, p->extConfig.cl.lStickYMin);
            DEBUGPrint("CR:  X = %d,  X max = %d,  X min = %d\n", p->extConfig.cl.rStickXCenter, p->extConfig.cl.rStickXMax, p->extConfig.cl.rStickXMin);
            DEBUGPrint("CR:  Y = %d,  Y max = %d,  Y min = %d\n", p->extConfig.cl.rStickYCenter, p->extConfig.cl.rStickYMax, p->extConfig.cl.rStickYMin);
            DEBUGPrint("LR:  L = %d,  R = %d\n", p->extConfig.cl.triggerLZero, p->extConfig.cl.triggerRZero);
            break;
        }
        p->extCalibrated = 0;
    }
    if (p->cmdCallback) {
        p->cmdCallback(chan, p->devType);
        p->cmdCallback = 0;
    }
}

// 0x8033BBA8, size 0x2F0
static void getExtType(s32 chan, s32 result) {
    WPADCB *p = _wpdcb[chan];
    u8 *buf = p->rxBuf;
    WPADCmdQueue *q = &p->extQueue;
    if (result == 0) {
        DEBUGPrint("devId: %d, subId: %d\n", buf[5], buf[0]);
        _devCmpt[chan] = 0;
        _devMode[chan] = buf[4];
        switch (buf[5]) {
        case 0: _devType[chan] = 1; break;
        case 1: _devType[chan] = 2; break;
        case 3:
            if (__OSInIPL) {
                _devType[chan] = 2;
                _devMode[chan] = 1;
                _devCmpt[chan] = 1;
            } else {
                _devType[chan] = 0xfb;
            }
            break;
        case 2:
        default: _devType[chan] = 0xfb; break;
        }
        if (_devType[chan] == 2 && (_devMode[chan] < 1 || _devMode[chan] > 3)) _devType[chan] = 0xfc;
        DEBUGPrint("type : %d\n", _devType[chan]);
        DEBUGPrint("mode : %d\n", _devMode[chan]);
        if (_devType[chan] == 0xfb || _devType[chan] == 0xfc) {
            p->devType = _devType[chan];
            p->devMode = _devMode[chan];
            if (p->extCallback) p->extCallback(chan, p->devType);
        } else if (_devType[chan] == 1 || _devType[chan] == 2) {
            p->extState = 2;
            WPADiSendWriteDataCmd(q, 0xaa, 0x4a400f0, abortInitExtension);
            WPADiCreateKey(chan);
            WPADiSendWriteData(q, &p->encKey[0], 6, 0x4a40040, abortInitExtension);
            WPADiSendWriteData(q, &p->encKey[6], 6, 0x4a40046, abortInitExtension);
            WPADiSendWriteData(q, &p->encKey[12], 4, 0x4a4004c, abortInitExtension);
            WPADiSendReadData(q, p->extBuf, 0x20, 0x4a40020, p->extCallback);
        } else {
            p->extState = 3;
            WPADiSendWriteDataCmd(q, 0xaa, 0x4a400f0, abortInitExtension);
            WPADiCreateKeyFor3rd(chan);
            WPADiSendWriteData(q, &p->encKey[0], 6, 0x4a40040, abortInitExtension);
            WPADiSendWriteData(q, &p->encKey[6], 6, 0x4a40046, abortInitExtension);
            WPADiSendWriteData(q, &p->encKey[12], 4, 0x4a4004c, abortInitExtension);
            WPADiSendReadData(q, p->extBuf, 0x20, 0x4a40020, p->extCallback);
        }
    } else {
        p->devType = 0xfc;
        p->devMode = 0;
    }
}

// 0x8033BE98, size 0x190
static void getGameInfo(s32 chan, s32 result, u8 idx) {
    WPADCB *p = _wpdcb[chan];
    u8 *buf = p->rxBuf;
    s32 i;
    s32 sum = 0;
    if (result == 0) {
        for (i = 0; i < 47; i++) sum += buf[i];
        if (buf[47] == (u8)(sum + 0x55)) {
            memcpy(&p->gameInfo, buf, 0x38);
            p->gameInfo.result[idx] = 0;
        } else {
            p->gameInfo.result[idx] = -4;
        }
    }
}

// 0x8033C028, size 0xB0
s32 WPADiHIDParser(u8 chan, u8 *buf) {
    BOOL e;
    s32 ret = 0;
    if (buf[0] >= 0x20 && buf[0] <= 0x3f) {
        e = OSDisableInterrupts();
        (*__a1_input_reports_array[buf[0] - 0x20])(chan, buf);
        OSRestoreInterrupts(e);
        WPADiExcludeButton(chan);
        WPADiCopyOut(chan);
    } else {
        ret = -1;
    }
    return ret;
}

#define BUTTONS(buf) (((u16)((u16)((buf)[1] << 0) & 0x00ff) | (u16)((u16)((buf)[2] << 8) & 0xff00)) & 0x9f1f)

// 0x8033C0D8, size 0x420
void __a1_20_status_report(u8 chan, u8 *buf) {
    WPADCB *p;
    BOOL e;
    BOOL attach;
    WPADStatus *st;
    DEBUGPrint("Received report 20\n");
    e = OSDisableInterrupts();
    p = _wpdcb[chan];
    if (!p->used) {
        OSRestoreInterrupts(e);
        return;
    }
    st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    ClearStatus(st);
    attach = p->info.attach;
    st->button = BUTTONS(buf);
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    p->info.dpd = (buf[3] & 8) >> 3;
    p->info.speaker = (buf[3] & 4) >> 2;
    p->info.attach = (buf[3] & 2) >> 1;
    p->info.lowBat = buf[3] & 1;
    p->info.led = (buf[3] & 0xf0) >> 4;
    p->info.protocol = 0;
    p->info.firmware = buf[5] & 0xf0;
    if (buf[6] >= 0x55) p->info.battery = 4;
    else if (buf[6] >= 0x44) p->info.battery = 3;
    else if (buf[6] >= 0x33) p->info.battery = 2;
    else if (buf[6] >= 3) p->info.battery = 1;
    else p->info.battery = 0;
    if (p->info.attach) {
        if (!attach) {
            WPADExtCallback cb;
            DEBUGPrint("initialize attachment\n");
            _retryCnt[chan] = 0;
            cb = p->extCallback;
            InitExtension(chan);
            p->extCalibrated = 0;
            p->devType = 0xff;
            p->devMode = 0;
            if (cb) cb(chan, 0xff);
        } else {
            DEBUGPrint("already initialized\n");
        }
    } else {
        p->devType = 0;
        p->devMode = 0;
        WPADiClearQueue(&p->extQueue);
        WPADiSendSetReportType(&p->extQueue, p->dataFormat, p->continuous, 0);
        if (attach) {
            if (p->extCallback) p->extCallback(chan, 0);
        } else {
            DEBUGPrint("already disconnected\n");
        }
    }
    if (p->infoOut) {
        memcpy(p->infoOut, &p->info, sizeof(WPADInfo));
        p->infoOut = 0;
    }
    if (p->cmdCallback && p->statusReqBusy) {
        p->cmdCallback(chan, 0);
        p->cmdCallback = 0;
    }
    st->err = -2;
    st->dev = p->devType;
    p->statusReqBusy = 0;
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033C4F8, size 0x408
void __a1_21_user_data(u8 chan, u8 *buf) {
    u16 addr;
    u16 i2c;
    s32 result;
    s16 off;
    WPADCB *p;
    BOOL e;
    WPADStatus *st;
    u16 base;
    u8 err;
    u8 len;
    e = OSDisableInterrupts();
    p = _wpdcb[chan];
    st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    ClearStatus(st);
    st->button = BUTTONS(buf);
    err = buf[3] & 0xf;
    len = (buf[3] >> 4) + 1;
    addr = (u16)((u16)(buf[4] << 8) & 0xff00) | (u16)((u16)(buf[5] << 0) & 0x00ff);
    if (err) {
        DEBUGPrint("read error happens!\n");
        p->readError = -1;
        if (p->cmdCallback) {
            if (p->extCallback == 0 || p->extCallback != p->cmdCallback) p->cmdCallback(chan, -3);
            p->cmdCallback = 0;
        }
        p->cmdBusy = 0;
    }
    base = p->readAddr;
    i2c = p->readAddr >> 16;
    off = addr - base;
    if (addr >= base && addr <= base + p->readLen) {
        memcpy(p->rxBuf + off, buf + 6, len);
        if (base + p->readLen == addr + len) {
            DEBUGPrint("base addr: %08x\n", p->readAddr);
            DEBUGPrint("length   : %d\n", p->readLen);
            result = p->readError < 0 ? -3 : 0;
            DEBUGPrint("i2c = %04x\n", i2c);
            DEBUGPrint("enc = %d\n", p->extState);
            if (i2c == 0x4a4) {
                DEBUGPrint("Access to extension register.\n");
                if (p->extState == 2 || p->extState == 3) {
                    DEBUGPrint("Decode!!!!\n");
                    DEBUGPrint("    len = %d, addr = %04x\n", len, base);
                    WPADiDecode(chan, p->rxBuf, len, base);
                }
            }
            if ((p->readAddr == 0 && p->isOldFormat == 0) || (p->readAddr == 0x176c && p->isOldFormat == 1)) getDevConfig(chan, result);
            if (p->readAddr == 0x4a40020) getExtConfig(chan, result);
            if (p->readAddr == 0x4a400fa) getExtType(chan, result);
            if (p->readAddr == 0x2a) getGameInfo(chan, result, 0);
            if (p->readAddr == 0x62) getGameInfo(chan, result, 1);
            if (p->cmdCallback) {
                p->cmdCallback(chan, result);
                p->cmdCallback = 0;
            }
            p->cmdBusy = 0;
        }
    } else {
        DEBUGPrint("received data is out of range!\n");
    }
    st->err = -2;
    st->dev = p->devType;
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033C900, size 0x244. Does not match the original code yet.
void __a1_22_ack(u8 chan, u8 *buf) {
    WPADCB *p;
    BOOL e;
    u8 id;
    WPADStatus *st;
    s32 result;
    u8 err;
    e = OSDisableInterrupts();
    DEBUGPrint("Received ack!\n");
    p = _wpdcb[chan];
    st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    ClearStatus(st);
    st->button = BUTTONS(buf);
    id = buf[3];
    err = buf[4];
    DEBUGPrint("ack --> report ID = %02x, error code = %d\n", id, err);
    st->err = -2;
    st->dev = p->devType;
    result = err == 0 ? 0 : -3;
    if (err != 0) DEBUGPrint("ack error --> report ID = %d, error code = %d\n", id, err);
    if (p->lastReportId == id) {
        if (p->cmdCallback) {
            p->cmdCallback(chan, result);
            p->cmdCallback = 0;
        }
        p->cmdBusy = 0;
    } else {
        DEBUGPrint("invalid ack!\n");
    }
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033CB44, size 0x468
static void __parse_dpd_data(s32 chan, WPADStatus **pst, u8 fmt, u8 *buf, u8 len) {
    u8 i;
    u8 b0;
    u8 b1;
    u8 b2;
    u8 *q;
    if (fmt == 3) {
        for (i = 0; i < 4; i++) {
            if (i * 3 + 2 < len) {
                b0 = buf[i * 3];
                b1 = buf[i * 3 + 1];
                b2 = buf[i * 3 + 2];
                (*pst)->obj[i].x = (s16)((s16)(b0 << 0) & 0x00ff) | (s16)((s16)(b2 << 4) & 0x0300);
                (*pst)->obj[i].y = 0x2ff - (s16)((s16)((s16)(b1 << 0) & 0x00ff) | (s16)((s16)(b2 << 2) & 0x0300));
                (*pst)->obj[i].size = b2 & 0xf;
                (*pst)->obj[i].size = (u8)(s32)(3.141592f * ((f32)(*pst)->obj[i].size * (f32)(*pst)->obj[i].size));
                if ((*pst)->obj[i].size == 0 || (*pst)->obj[i].x == 0x3ff || (*pst)->obj[i].y == 0x2ff) {
                    (*pst)->obj[i].x = 0;
                    (*pst)->obj[i].y = 0x2ff;
                    (*pst)->obj[i].size = 0;
                }
                (*pst)->obj[i].traceId = i;
            } else {
                (*pst)->obj[i].x = 0;
                (*pst)->obj[i].y = 0x2ff;
                (*pst)->obj[i].size = 0;
                (*pst)->obj[i].traceId = i;
            }
        }
    } else if (fmt == 1) {
        for (i = 0; i < 4; i++) {
            b0 = *(buf + i * 3 - i / 2);
            b1 = *(buf + i * 3 - i / 2 + 1);
            b2 = *(buf + (i / 2) * 5 + 2);
            if (i % 2 == 0) {
                (*pst)->obj[i].x = (s16)((s16)(b0 << 0) & 0x00ff) | (s16)((s16)(b2 << 4) & 0x0300);
                (*pst)->obj[i].y = 0x2ff - (s16)((s16)((s16)(b1 << 0) & 0x00ff) | (s16)((s16)(b2 << 2) & 0x0300));
            } else {
                (*pst)->obj[i].x = (s16)((s16)(b0 << 0) & 0x00ff) | (s16)((s16)(b2 << 8) & 0x0300);
                (*pst)->obj[i].y = 0x2ff - (s16)((s16)((s16)(b1 << 0) & 0x00ff) | (s16)((s16)(b2 << 6) & 0x0300));
            }
            if ((*pst)->obj[i].x == 0x3ff || (*pst)->obj[i].y == 0x2ff) {
                (*pst)->obj[i].x = 0;
                (*pst)->obj[i].y = 0x2ff;
                (*pst)->obj[i].size = 0;
            } else {
                (*pst)->obj[i].size = 12;
            }
            (*pst)->obj[i].traceId = i;
        }
    }
    for (i = 0; i < 4; i++) {
        if ((*pst)->obj[i].x != 0 || (*pst)->obj[i].y != 0x2ff) {
            f32 x = (f32)(*pst)->obj[i].x + calibX[chan] - centerX[chan];
            f32 y = (f32)(*pst)->obj[i].y + calibY[chan] - centerY[chan];
            (*pst)->obj[i].x = centerX[chan] + (x * (f32)cos(-1.0f * rolag[chan]) - y * (f32)sin(-1.0f * rolag[chan]));
            (*pst)->obj[i].y = centerY[chan] + (x * (f32)sin(-1.0f * rolag[chan]) + y * (f32)cos(-1.0f * rolag[chan]));
        }
    }
}

#define ACCX(b) ((s16)((s16)((s16)((b)[3] << 2) & ~3) | (((b)[1] >> 5) & 3)))
#define ACCY(b) ((s16)((s16)((s16)((b)[4] << 2) & ~3) | (s16)((((b)[2] >> 5) & 1) << 1)))
#define ACCZ(b) ((s16)((s16)((s16)((b)[5] << 2) & ~3) | (s16)((((b)[2] >> 6) & 1) << 1)))
static inline s16 V10(s16 a, s16 b) { return (s16)((s16)((s16)(a << 2) & ~3) | (b & 3)); }
#define V5(x, y, z) ((s16)(((s16)((s16)((s16)((x) >> 3) & 0x18) | (s16)((s16)((y) >> 5) & 6) | (s16)((z) >> 7))) << 5))
static inline s16 V8(s16 a) { return (s16)((s16)(a & 0xff) << 2); }
static inline u8 T5(u8 a, u8 b) { return ((a & 0x18) | (b & 7)) << 3; }

// 0x8033CFAC, size 0x1B8
void __a1_30_data_type(u8 chan, u8 *buf) {
    WPADCB *p;
    WPADStatus *st;
    BOOL e;
    e = OSDisableInterrupts();
    p = _wpdcb[chan];
    st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    ClearStatus(st);
    st->button = BUTTONS(buf);
    if (p->dataFormat == 0) st->err = 0;
    else st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033D164, size 0x240
void __a1_31_data_type(u8 chan, u8 *buf) {
    WPADCB *p = _wpdcb[chan];
    WPADStatus *st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    BOOL e;
    ClearStatus(st);
    st->button = BUTTONS(buf);
    if (p->dataFormat == 0 || p->dataFormat == 1) st->err = 0;
    else st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    st->accX = ACCX(buf) - p->devConfig.accX0g;
    st->accY = ACCY(buf) - p->devConfig.accY0g;
    st->accZ = ACCZ(buf) - p->devConfig.accZ0g;
    e = OSDisableInterrupts();
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033D3A4, size 0x7DC
void __a1_32_data_type(u8 chan, u8 *buf) {
    WPADCB *p;
    WPADStatus *st;
    WPADCLStatus *cl;
    BOOL e;
    e = OSDisableInterrupts();
    p = _wpdcb[chan];
    st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    ClearStatus(st);
    st->button = BUTTONS(buf);
    if (p->dataFormat == 0 || p->dataFormat == 3 || p->dataFormat == 6) st->err = 0;
    else st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    memcpy(checkBuffer, buf + 3, 8);
    WPADiDecode(chan, buf + 3, 8, 0);
    if (p->info.attach) {
        if (p->devType == 1) {
            WPADFSStatus *fs = (WPADFSStatus *)p->rxBufs[p->rxBufIndex];
            s16 x;
            s16 y;
            fs->fsStickX = buf[3];
            fs->fsStickY = buf[4];
            fs->fsAccX = V10(buf[5], buf[8] >> 2) - p->extConfig.fs.accX0g;
            fs->fsAccY = V10(buf[6], buf[8] >> 4) - p->extConfig.fs.accY0g;
            fs->fsAccZ = V10(buf[7], buf[8] >> 6) - p->extConfig.fs.accZ0g;
            fs->button |= (~buf[8] & 3) << 13;
            if (!p->extCalibrated) {
                p->extCalibrated = 1;
                p->extConfig.fs.stickXCenter = fs->fsStickX;
                p->extConfig.fs.stickYCenter = fs->fsStickY;
            }
            x = (u8)fs->fsStickX - (u8)p->extConfig.fs.stickXCenter;
            y = (u8)fs->fsStickY - (u8)p->extConfig.fs.stickYCenter;
            if (x < -128) fs->fsStickX = -128;
            else if (x > 127) fs->fsStickX = 127;
            else fs->fsStickX = x;
            if (y < -128) fs->fsStickY = -128;
            else if (y > 127) fs->fsStickY = 127;
            else fs->fsStickY = y;
        } else if (p->devType == 2) {
            s16 x;
            s16 y;
            switch (p->devMode) {
            case 1:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = (s16)((buf[3] & 0x3f) << 4) - 0x200;
                cl->clLStickY = (s16)((buf[4] & 0x3f) << 4) - 0x200;
                cl->clRStickX = V5(buf[3], buf[4], buf[5]) - 0x200;
                cl->clRStickY = (s16)((buf[5] & 0x1f) << 5) - 0x200;
                cl->clTriggerL = T5(buf[5] >> 2, buf[6] >> 5);
                cl->clTriggerR = (buf[6] & 0x1f) << 3;
                cl->clButton = ((buf[7] << 8) | buf[8]) ^ 0xffff;
                break;
            case 2:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = V10(buf[3], buf[7]) - 0x200;
                cl->clRStickX = V10(buf[4], buf[7] >> 2) - 0x200;
                cl->clLStickY = V10(buf[5], buf[7] >> 4) - 0x200;
                cl->clRStickY = V10(buf[6], buf[7] >> 6) - 0x200;
                cl->clTriggerL = buf[8];
                cl->clTriggerR = buf[9];
                cl->clButton = ((buf[10] << 8) | buf[11]) ^ 0xffff;
                break;
            case 3:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = V8(buf[3]) - 0x200;
                cl->clRStickX = V8(buf[4]) - 0x200;
                cl->clLStickY = V8(buf[5]) - 0x200;
                cl->clRStickY = V8(buf[6]) - 0x200;
                cl->clTriggerL = buf[7];
                cl->clTriggerR = buf[8];
                cl->clButton = ((buf[9] << 8) | buf[10]) ^ 0xffff;
                break;
            }
            if (!p->extCalibrated) {
                p->extCalibrated = 1;
                p->extConfig.cl.lStickXCenter = cl->clLStickX;
                p->extConfig.cl.lStickYCenter = cl->clLStickY;
                p->extConfig.cl.rStickXCenter = cl->clRStickX;
                p->extConfig.cl.rStickYCenter = cl->clRStickY;
                p->extConfig.cl.triggerLZero = cl->clTriggerL;
                p->extConfig.cl.triggerRZero = cl->clTriggerR;
            }
            x = cl->clLStickX - p->extConfig.cl.lStickXCenter;
            y = cl->clLStickY - p->extConfig.cl.lStickYCenter;
            if (x < -512) cl->clLStickX = -512;
            else if (x > 511) cl->clLStickX = 511;
            else cl->clLStickX = x;
            if (y < -512) cl->clLStickY = -512;
            else if (y > 511) cl->clLStickY = 511;
            else cl->clLStickY = y;
            x = cl->clRStickX - p->extConfig.cl.rStickXCenter;
            y = cl->clRStickY - p->extConfig.cl.rStickYCenter;
            if (x < -512) cl->clRStickX = -512;
            else if (x > 511) cl->clRStickX = 511;
            else cl->clRStickX = x;
            if (y < -512) cl->clRStickY = -512;
            else if (y > 511) cl->clRStickY = 511;
            else cl->clRStickY = y;
            x = cl->clTriggerL - p->extConfig.cl.triggerLZero;
            y = cl->clTriggerR - p->extConfig.cl.triggerRZero;
            if (x < 0) cl->clTriggerL = 0;
            else cl->clTriggerL = x;
            if (y < 0) cl->clTriggerR = 0;
            else cl->clTriggerR = y;
            if (_devCmpt[chan]) {
                cl->clRStickX = 0;
                cl->clRStickY = 0;
                cl->clTriggerL = 0;
                cl->clTriggerR = 0;
            }
        }
        if (memcmp(checkBuffer, checkInvalidData, 8) == 0 && st->err == 0) st->err = -7;
    }
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033DB80, size 0x274
void __a1_33_data_type(u8 chan, u8 *buf) {
    WPADCB *p = _wpdcb[chan];
    WPADStatus *st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    BOOL e;
    ClearStatus(st);
    st->button = BUTTONS(buf);
    if (p->dataFormat == 0 || p->dataFormat == 1 || p->dataFormat == 2) st->err = 0;
    else st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    st->accX = ACCX(buf) - p->devConfig.accX0g;
    st->accY = ACCY(buf) - p->devConfig.accY0g;
    st->accZ = ACCZ(buf) - p->devConfig.accZ0g;
    __parse_dpd_data(chan, &st, p->currentDpdMode, buf + 6, 12);
    e = OSDisableInterrupts();
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033DDF4, size 0x20C
void __a1_34_data_type(u8 chan, u8 *buf) {
    WPADCB *p;
    WPADStatus *st;
    BOOL e;
    e = OSDisableInterrupts();
    p = _wpdcb[chan];
    st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    ClearStatus(st);
    st->button = BUTTONS(buf);
    st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    memcpy(checkBuffer, buf + 3, 19);
    WPADiDecode(chan, buf + 3, 19, 0);
    if (p->info.attach) {
        if (memcmp(checkBuffer, checkInvalidData, 19) == 0 && st->err == 0) st->err = -7;
    }
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033E000, size 0x880
void __a1_35_data_type(u8 chan, u8 *buf) {
    WPADCB *p = _wpdcb[chan];
    WPADStatus *st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    BOOL e;
    ClearStatus(st);
    st->button = BUTTONS(buf);
    if (p->dataFormat == 0 || p->dataFormat == 1 || p->dataFormat == 3 || p->dataFormat == 4 || p->dataFormat == 6 || p->dataFormat == 7) st->err = 0;
    else st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    st->accX = ACCX(buf) - p->devConfig.accX0g;
    st->accY = ACCY(buf) - p->devConfig.accY0g;
    st->accZ = ACCZ(buf) - p->devConfig.accZ0g;
    memcpy(checkBuffer, buf + 6, 16);
    WPADiDecode(chan, buf + 6, 16, 0);
    if (p->info.attach) {
        if (p->devType == 1) {
            WPADFSStatus *fs = (WPADFSStatus *)p->rxBufs[p->rxBufIndex];
            s16 x;
            s16 y;
            fs->fsStickX = buf[6];
            fs->fsStickY = buf[7];
            fs->fsAccX = V10(buf[8], buf[11] >> 2) - p->extConfig.fs.accX0g;
            fs->fsAccY = V10(buf[9], buf[11] >> 4) - p->extConfig.fs.accY0g;
            fs->fsAccZ = V10(buf[10], buf[11] >> 6) - p->extConfig.fs.accZ0g;
            fs->button |= (~buf[11] & 3) << 13;
            if (!p->extCalibrated) {
                p->extCalibrated = 1;
                p->extConfig.fs.stickXCenter = fs->fsStickX;
                p->extConfig.fs.stickYCenter = fs->fsStickY;
            }
            x = (u8)fs->fsStickX - (u8)p->extConfig.fs.stickXCenter;
            y = (u8)fs->fsStickY - (u8)p->extConfig.fs.stickYCenter;
            if (x < -128) fs->fsStickX = -128;
            else if (x > 127) fs->fsStickX = 127;
            else fs->fsStickX = x;
            if (y < -128) fs->fsStickY = -128;
            else if (y > 127) fs->fsStickY = 127;
            else fs->fsStickY = y;
        } else if (p->devType == 2) {
            WPADCLStatus *cl;
            s16 x;
            s16 y;
            switch (p->devMode) {
            case 1:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = (s16)((buf[6] & 0x3f) << 4) - 0x200;
                cl->clLStickY = (s16)((buf[7] & 0x3f) << 4) - 0x200;
                cl->clRStickX = V5(buf[6], buf[7], buf[8]) - 0x200;
                cl->clRStickY = (s16)((buf[8] & 0x1f) << 5) - 0x200;
                cl->clTriggerL = T5(buf[8] >> 2, buf[9] >> 5);
                cl->clTriggerR = (buf[9] & 0x1f) << 3;
                cl->clButton = ((buf[10] << 8) | buf[11]) ^ 0xffff;
                break;
            case 2:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = V10(buf[6], buf[10]) - 0x200;
                cl->clRStickX = V10(buf[7], buf[10] >> 2) - 0x200;
                cl->clLStickY = V10(buf[8], buf[10] >> 4) - 0x200;
                cl->clRStickY = V10(buf[9], buf[10] >> 6) - 0x200;
                cl->clTriggerL = buf[11];
                cl->clTriggerR = buf[12];
                cl->clButton = ((buf[13] << 8) | buf[14]) ^ 0xffff;
                break;
            case 3:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = V8(buf[6]) - 0x200;
                cl->clRStickX = V8(buf[7]) - 0x200;
                cl->clLStickY = V8(buf[8]) - 0x200;
                cl->clRStickY = V8(buf[9]) - 0x200;
                cl->clTriggerL = buf[10];
                cl->clTriggerR = buf[11];
                cl->clButton = ((buf[12] << 8) | buf[13]) ^ 0xffff;
                break;
            }
            if (!p->extCalibrated) {
                p->extCalibrated = 1;
                p->extConfig.cl.lStickXCenter = cl->clLStickX;
                p->extConfig.cl.lStickYCenter = cl->clLStickY;
                p->extConfig.cl.rStickXCenter = cl->clRStickX;
                p->extConfig.cl.rStickYCenter = cl->clRStickY;
                p->extConfig.cl.triggerLZero = cl->clTriggerL;
                p->extConfig.cl.triggerRZero = cl->clTriggerR;
            }
            x = cl->clLStickX - p->extConfig.cl.lStickXCenter;
            y = cl->clLStickY - p->extConfig.cl.lStickYCenter;
            if (x < -512) cl->clLStickX = -512;
            else if (x > 511) cl->clLStickX = 511;
            else cl->clLStickX = x;
            if (y < -512) cl->clLStickY = -512;
            else if (y > 511) cl->clLStickY = 511;
            else cl->clLStickY = y;
            x = cl->clRStickX - p->extConfig.cl.rStickXCenter;
            y = cl->clRStickY - p->extConfig.cl.rStickYCenter;
            if (x < -512) cl->clRStickX = -512;
            else if (x > 511) cl->clRStickX = 511;
            else cl->clRStickX = x;
            if (y < -512) cl->clRStickY = -512;
            else if (y > 511) cl->clRStickY = 511;
            else cl->clRStickY = y;
            x = cl->clTriggerL - p->extConfig.cl.triggerLZero;
            y = cl->clTriggerR - p->extConfig.cl.triggerRZero;
            if (x < 0) cl->clTriggerL = 0;
            else cl->clTriggerL = x;
            if (y < 0) cl->clTriggerR = 0;
            else cl->clTriggerR = y;
            if (_devCmpt[chan]) {
                cl->clRStickX = 0;
                cl->clRStickY = 0;
                cl->clTriggerL = 0;
                cl->clTriggerR = 0;
            }
        }
        if (memcmp(checkBuffer, checkInvalidData, 16) == 0 && st->err == 0) st->err = -7;
    }
    e = OSDisableInterrupts();
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033E880, size 0x238
void __a1_36_data_type(u8 chan, u8 *buf) {
    WPADCB *p;
    WPADStatus *st;
    BOOL e;
    e = OSDisableInterrupts();
    p = _wpdcb[chan];
    st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    ClearStatus(st);
    st->button = BUTTONS(buf);
    st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    __parse_dpd_data(chan, &st, p->currentDpdMode, buf + 3, 10);
    memcpy(checkBuffer, buf + 13, 9);
    WPADiDecode(chan, buf + 13, 9, 0);
    if (p->info.attach) {
        if (memcmp(checkBuffer, checkInvalidData, 9) == 0 && st->err == 0) st->err = -7;
    }
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033EAB8, size 0x88C
void __a1_37_data_type(u8 chan, u8 *buf) {
    WPADCB *p = _wpdcb[chan];
    WPADStatus *st = (WPADStatus *)p->rxBufs[p->rxBufIndex];
    BOOL e;
    ClearStatus(st);
    st->button = BUTTONS(buf);
    if (p->dataFormat <= 8) st->err = 0;
    else st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = (buf[1] & 0x80) >> 7;
    st->accX = ACCX(buf) - p->devConfig.accX0g;
    st->accY = ACCY(buf) - p->devConfig.accY0g;
    st->accZ = ACCZ(buf) - p->devConfig.accZ0g;
    __parse_dpd_data(chan, &st, p->currentDpdMode, buf + 6, 10);
    memcpy(checkBuffer, buf + 16, 6);
    WPADiDecode(chan, buf + 16, 6, 0);
    if (p->info.attach) {
        if (p->devType == 1) {
            WPADFSStatus *fs = (WPADFSStatus *)p->rxBufs[p->rxBufIndex];
            s16 x;
            s16 y;
            fs->fsStickX = buf[16];
            fs->fsStickY = buf[17];
            fs->fsAccX = V10(buf[18], buf[21] >> 2) - p->extConfig.fs.accX0g;
            fs->fsAccY = V10(buf[19], buf[21] >> 4) - p->extConfig.fs.accY0g;
            fs->fsAccZ = V10(buf[20], buf[21] >> 6) - p->extConfig.fs.accZ0g;
            fs->button |= (~buf[21] & 3) << 13;
            if (!p->extCalibrated) {
                p->extCalibrated = 1;
                p->extConfig.fs.stickXCenter = fs->fsStickX;
                p->extConfig.fs.stickYCenter = fs->fsStickY;
            }
            x = (u8)fs->fsStickX - (u8)p->extConfig.fs.stickXCenter;
            y = (u8)fs->fsStickY - (u8)p->extConfig.fs.stickYCenter;
            if (x < -128) fs->fsStickX = -128;
            else if (x > 127) fs->fsStickX = 127;
            else fs->fsStickX = x;
            if (y < -128) fs->fsStickY = -128;
            else if (y > 127) fs->fsStickY = 127;
            else fs->fsStickY = y;
        } else if (p->devType == 2) {
            WPADCLStatus *cl;
            s16 x;
            s16 y;
            switch (p->devMode) {
            case 1:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = (s16)((buf[16] & 0x3f) << 4) - 0x200;
                cl->clLStickY = (s16)((buf[17] & 0x3f) << 4) - 0x200;
                cl->clRStickX = V5(buf[16], buf[17], buf[18]) - 0x200;
                cl->clRStickY = (s16)((buf[18] & 0x1f) << 5) - 0x200;
                cl->clTriggerL = T5(buf[18] >> 2, buf[19] >> 5);
                cl->clTriggerR = (buf[19] & 0x1f) << 3;
                cl->clButton = ((buf[20] << 8) | buf[21]) ^ 0xffff;
                break;
            case 2:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = V10(buf[16], buf[20]) - 0x200;
                cl->clRStickX = V10(buf[17], buf[20] >> 2) - 0x200;
                cl->clLStickY = V10(buf[18], buf[20] >> 4) - 0x200;
                cl->clRStickY = V10(buf[19], buf[20] >> 6) - 0x200;
                cl->clTriggerL = buf[21];
                cl->clTriggerR = 0;
                cl->clButton = 0;
                break;
            case 3:
                cl = (WPADCLStatus *)p->rxBufs[p->rxBufIndex];
                cl->clLStickX = V8(buf[16]) - 0x200;
                cl->clRStickX = V8(buf[17]) - 0x200;
                cl->clLStickY = V8(buf[18]) - 0x200;
                cl->clRStickY = V8(buf[19]) - 0x200;
                cl->clTriggerL = buf[20];
                cl->clTriggerR = buf[21];
                cl->clButton = 0;
                break;
            }
            if (!p->extCalibrated) {
                p->extCalibrated = 1;
                p->extConfig.cl.lStickXCenter = cl->clLStickX;
                p->extConfig.cl.lStickYCenter = cl->clLStickY;
                p->extConfig.cl.rStickXCenter = cl->clRStickX;
                p->extConfig.cl.rStickYCenter = cl->clRStickY;
                p->extConfig.cl.triggerLZero = cl->clTriggerL;
                p->extConfig.cl.triggerRZero = cl->clTriggerR;
            }
            x = cl->clLStickX - p->extConfig.cl.lStickXCenter;
            y = cl->clLStickY - p->extConfig.cl.lStickYCenter;
            if (x < -512) cl->clLStickX = -512;
            else if (x > 511) cl->clLStickX = 511;
            else cl->clLStickX = x;
            if (y < -512) cl->clLStickY = -512;
            else if (y > 511) cl->clLStickY = 511;
            else cl->clLStickY = y;
            x = cl->clRStickX - p->extConfig.cl.rStickXCenter;
            y = cl->clRStickY - p->extConfig.cl.rStickYCenter;
            if (x < -512) cl->clRStickX = -512;
            else if (x > 511) cl->clRStickX = 511;
            else cl->clRStickX = x;
            if (y < -512) cl->clRStickY = -512;
            else if (y > 511) cl->clRStickY = 511;
            else cl->clRStickY = y;
            x = cl->clTriggerL - p->extConfig.cl.triggerLZero;
            y = cl->clTriggerR - p->extConfig.cl.triggerRZero;
            if (x < 0) cl->clTriggerL = 0;
            else cl->clTriggerL = x;
            if (y < 0) cl->clTriggerR = 0;
            else cl->clTriggerR = y;
            if (_devCmpt[chan]) {
                cl->clRStickX = 0;
                cl->clRStickY = 0;
                cl->clTriggerL = 0;
                cl->clTriggerR = 0;
            }
        }
        if (memcmp(checkBuffer, checkInvalidData, 6) == 0 && st->err == 0) st->err = -7;
    }
    e = OSDisableInterrupts();
    ToggleBuffer(p);
    OSRestoreInterrupts(e);
}

// 0x8033F344, size 0x4
void __a1_3d_data_type(u8 chan, u8 *buf) {
}

static inline u16 DpdSize(s8 r) {
    return (u16)(s32)(3.141592f * ((f32)r * (f32)r));
}
static inline void ParseDpdEx(WPADStatusEx *st, u8 *b, s32 k) {
    st->obj[k].x = (s16)((s16)(b[0] << 0) & 0x00ff) | (s16)((s16)(b[2] << 4) & 0x0300);
    st->obj[k].y = 0x2ff - (s16)((s16)((s16)(b[1] << 0) & 0x00ff) | (s16)((s16)(b[2] << 2) & 0x0300));
    st->exp[k].pixel = (((s16)((u16)(b[7] << 8) & 0xff00) | (u16)((u16)(b[8] << 0) & 0x00ff)) & 0x3ff) << 6;
    st->exp[k].radius = b[2] & 0xf;
    st->exp[k].range_x1 = (s8)b[3] == -1 ? 0 : b[3];
    st->exp[k].range_y1 = (s8)b[4] == -1 ? 0 : b[4];
    st->exp[k].range_x2 = (s8)b[5] == -1 ? 0 : b[5];
    st->exp[k].range_y2 = (s8)b[6] == -1 ? 0 : b[6];
    st->exp[k].range_x1 = st->exp[k].range_x1 << 3;
    st->exp[k].range_y1 = 0x2ff - (s16)(st->exp[k].range_y1 << 3);
    st->exp[k].range_x2 = st->exp[k].range_x2 << 3;
    st->exp[k].range_y2 = 0x2ff - (s16)(st->exp[k].range_y2 << 3);
    st->obj[k].size = DpdSize(st->exp[k].radius);
    if (st->obj[k].size == 0 || st->obj[k].x == 0x3ff || st->obj[k].y == 0x2ff || (s32)st->exp[k].radius == 0xf) {
        st->obj[k].x = 0;
        st->obj[k].y = 0x2ff;
        st->obj[k].size = 0;
        st->exp[k].pixel = 0;
        st->exp[k].radius = 0;
    }
    st->obj[k].traceId = k;
}

// 0x8033F348, size 0x5E4. Does not match the original code yet.
void __a1_3e_data_type(u8 chan, u8 *buf) {
    WPADCB *p = _wpdcb[chan];
    WPADStatusEx *st = (WPADStatusEx *)p->rxBufs[p->rxBufIndex];
    BOOL e;
    if (!_recv_3e[chan] && !_recv_3f[chan]) ClearStatus(st);
    st->button = BUTTONS(buf);
    if (p->dataFormat == 0 || p->dataFormat == 1 || p->dataFormat == 9) st->err = 0;
    else st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = 0;
    st->accX = (s16)((s16)((s16)(buf[3] << 2) & ~3) | (s16)((s16)(buf[1] >> 6) & 2)) - p->devConfig.accX0g;
    st->accZ |= (s16)((s16)((s16)(buf[2] << 3) & ~0xff) | (s16)((s16)(buf[1] << 1) & 0xc0));
    ParseDpdEx(st, buf + 4, 0);
    ParseDpdEx(st, buf + 13, 1);
    e = OSDisableInterrupts();
    _recv_3e[chan] = 1;
    if (_recv_3e[chan] && _recv_3f[chan]) {
        st->accZ -= p->devConfig.accZ0g;
        ToggleBuffer(p);
        _recv_3f[chan] = 0;
        _recv_3e[chan] = 0;
    }
    OSRestoreInterrupts(e);
}

// 0x8033F92C, size 0x5F4. Does not match the original code yet.
void __a1_3f_data_type(u8 chan, u8 *buf) {
    WPADCB *p = _wpdcb[chan];
    WPADStatusEx *st = (WPADStatusEx *)p->rxBufs[p->rxBufIndex];
    BOOL e;
    if (!_recv_3e[chan] && !_recv_3f[chan]) ClearStatus(st);
    st->button = BUTTONS(buf);
    if (p->dataFormat == 0 || p->dataFormat == 1 || p->dataFormat == 9) st->err = 0;
    else st->err = -4;
    st->dev = p->devType;
    p->info.nearempty = 0;
    st->accY = (s16)((s16)((s16)(buf[3] << 2) & ~3) | (s16)((s16)(buf[1] >> 6) & 2)) - p->devConfig.accY0g;
    st->accZ |= (s16)((s16)((s16)(buf[2] >> 1) & 0x30) | (s16)((s16)(buf[1] >> 3) & 0xc));
    ParseDpdEx(st, buf + 4, 2);
    ParseDpdEx(st, buf + 13, 3);
    e = OSDisableInterrupts();
    _recv_3f[chan] = 1;
    if (_recv_3e[chan] && _recv_3f[chan]) {
        st->accZ -= p->devConfig.accZ0g;
        ToggleBuffer(p);
        _recv_3f[chan] = 0;
        _recv_3e[chan] = 0;
    }
    OSRestoreInterrupts(e);
}

// 0x8033FF20, size 0x4
void __a1_unused_report(u8 chan, u8 *buf) {
}
