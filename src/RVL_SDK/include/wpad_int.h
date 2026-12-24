// wpad_int.h : WPAD and KPAD, internal
#ifndef WPAD_INT_H
#define WPAD_INT_H

#pragma fp_contract off
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16; typedef int s32; typedef float f32; typedef long long s64; typedef unsigned long long u64; typedef int BOOL; typedef s64 OSTime;
typedef void (*WPADCallback)(s32 chan, s32 result); typedef void (*WPADExtCallback)(s32 chan, s32 dev);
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
typedef struct { u8 reportId; u8 b[21]; u16 len; void *dst; u16 readLen; u32 readAddr; WPADCallback cb; } WPADCmd;
typedef struct { u32 in, out; WPADCmd *cmds; u32 length; } WPADCmdQueue;
typedef struct WPADCB {
    WPADGameInfoData gameInfo;         /* 000 */
    u8 b040[0x60];
    u8 rxBufs[2][0x60];                /* 0A0 */
    u8 b160[0x47C];
    WPADCmdQueue stdQueue;             /* 5DC */
    WPADCmdQueue extQueue;             /* 5EC */
    u8 b5fc[0x23C];
    WPADInfo info;                     /* 838 */
    WPADInfo *infoOut;                 /* 850 */
    WPADDevConfig devConfig;           /* 854 */
    WPADExtConfig extConfig;           /* 882 */
    WPADCallback cmdCallback;          /* 89C */
    WPADExtCallback extCallback;       /* 8A0 */
    u32 w8a4[5];
    u32 dataFormat;                    /* 8B8 */
    s32 cmdBusy;                       /* 8BC */
    u8 statusReqBusy;                  /* 8C0 */
    u8 devType;                        /* 8C1 */
    u8 devMode;                        /* 8C2 */
    u8 b8c3[5];
    u8 rxBufIndex;                     /* 8C8 */
    u8 b8c9;
    u8 defaultDpdSize;                 /* 8CA */
    u8 currentDpdMode;                 /* 8CB */
    u8 b8cc[16];
    BOOL used;                         /* 8DC */
    BOOL isOldFormat;                  /* 8E0 */
    u8 b8e4[0x2D];
    u8 extCalibrated;                  /* 911 */
    u8 b912[2];
    u8 encKey[16];                     /* 914 */
    u8 b924[16];
    u8 extBuf[0x40];                   /* 934 */
    u8 *rxBuf;                         /* 974 */
    u32 readAddr;                      /* 978 */
    s32 readError;                     /* 97C */
    u16 readLen;                       /* 980 */
    u8 b982[5];
    u8 lastReportId;                   /* 987 */
    u8 b988[5];
    u8 extState;                       /* 98D */
    u8 continuous;                     /* 98E */
    u8 b98f;
} WPADCB;
extern WPADCB *_wpdcb[4]; extern BOOL __OSInIPL;

#endif
