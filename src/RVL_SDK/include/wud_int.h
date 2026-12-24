// wud_int.h : WUD, the Bluetooth driver of the Wii remote: internal
#ifndef WUD_INT_H
#define WUD_INT_H

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16; typedef int s32; typedef float f32; typedef long long s64; typedef unsigned long long u64; typedef int BOOL; typedef s64 OSTime;
typedef void (*WUDSyncCallback)(s32 result, s32 num); typedef void (*WUDClearCallback)(s32 result); typedef void *(*WUDAllocFunc)(u32); typedef u8 (*WUDFreeFunc)(void *); typedef u8 BD_ADDR[6];
typedef struct { OSTime t[6]; } OSAlarm;
typedef struct WUDDevInfo {
    u8 name[0x40];                     /* 00 */
    BD_ADDR addr;                      /* 40 */
    u8 linkKey[16];                    /* 46 */
    u8 devHandle;                      /* 56 */
    u8 subclass;                       /* 57 */
    u8 appId;                          /* 58 */
    u8 status;                         /* 59 */
    u8 b5a;                            /* 5A */
    u8 type;                           /* 5B */
    u8 stored;                         /* 5C */
    u8 b5d;
    u16 attrMask;                      /* 5E */
} WUDDevInfo;
typedef void (*WUDHidConnCallback)(WUDDevInfo *info, u8 open); typedef void (*WUDHidRecvCallback)(u8 handle, u8 *report, u16 len);
typedef struct WUDDevList { WUDDevInfo *dev; struct WUDDevList *prev, *next; } WUDDevList;
typedef struct {
    WUDSyncCallback syncStdCB;         /* 000 */
    WUDSyncCallback syncSmpCB;         /* 004 */
    WUDClearCallback clearCB;          /* 008 */
    u8 syncState;                      /* 00C */
    u8 deleteState;                    /* 00D */
    u8 linkKeyState;                   /* 00E */
    u8 stackState;                     /* 00F */
    u8 initState;                      /* 010 */
    u8 shutState;                      /* 011 */
    u8 stdNum;                         /* 012 */
    u8 smpNum;                         /* 013 */
    WUDDevList *smpHead, *smpTail;     /* 014 */
    WUDDevList smpList[6];             /* 01C */
    WUDDevList *stdHead, *stdTail;     /* 064 */
    WUDDevList stdList[10];            /* 06C */
    WUDDevInfo stdDevs[10];            /* 0E4 */
    WUDDevInfo smpDevs[6];             /* 4A4 */
    u8 hidNum;                         /* 6E4 */
    u8 linkNum;                        /* 6E5 */
    u8 syncedNum;                      /* 6E6 */
    u8 syncSkip;                       /* 6E7 */
    s8 syncLoop;                       /* 6E8 */
    u8 syncType;                       /* 6E9 */
    u8 connectable;                    /* 6EA */
    u8 discoverable;                   /* 6EB */
    WUDHidRecvCallback hidRecvCB;      /* 6EC */
    WUDHidConnCallback hidConnCB;      /* 6F0 */
    WUDAllocFunc allocFunc;            /* 6F4 */
    WUDFreeFunc freeFunc;              /* 6F8 */
    BD_ADDR lastAddr;                  /* 6FC */
    BD_ADDR hostAddr;                  /* 702 */
    s8 libStatus;                      /* 708 */
    u8 portStatus;                     /* 709 */
    u8 pmId;                           /* 70A */
    s8 rssiMin;                        /* 70B */
    OSAlarm alarm;                     /* 710 */
    u32 firmware;                      /* 740 */
    u16 bufUsed;                       /* 744 */
    u16 bufMax;                        /* 746 */
    s16 syncWait;                      /* 748 */
    s16 searchWait;                    /* 74A */
    u32 w74c;
} WUDCB;
typedef struct { BD_ADDR addr; u8 name[0x40]; } SCBtDeviceInfo; typedef struct { u8 num; union { SCBtDeviceInfo devs[16]; struct { SCBtDeviceInfo regist[10]; SCBtDeviceInfo active[6]; }; }; } SCBtDeviceInfoArray;
typedef struct { BD_ADDR addr; u8 name[0x40]; u8 linkKey[16]; } SCBtCmpDevInfo; typedef struct { u8 num; SCBtCmpDevInfo devs[6]; } SCBtCmpDevInfoArray;

#endif
