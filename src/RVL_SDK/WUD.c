// WUD.c
// Functions are listed in the order of the original object.

#include "wud_int.h"

typedef struct { BD_ADDR addr; u8 name[0xFA]; u32 services; u8 result; } DiscResp;
typedef struct { u16 max, min, attempt, timeout; u8 mode; } PowerMode;
typedef struct { u8 mode, duration, maxResps, b3; u8 filter[8]; } InqParams;
typedef struct { u8 hciVersion; u16 hciRevision; u8 lmpVersion; u16 manufacturer, lmpSubversion; } VersionInfo;
typedef struct { u16 len; u8 *list; } DscpInfo;
void *memset(void *, int, u32);
void *memcpy(void *, const void *, u32);
int memcmp(const void *, const void *, u32) __attribute__((const));
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL);
OSTime __OSGetSystemTime(void);
OSTime OSGetTime(void);
void OSCreateAlarm(OSAlarm *);
void OSCancelAlarm(OSAlarm *);
void OSSetPeriodicAlarm(OSAlarm *, OSTime, OSTime, void *);
void OSSwitchFiberEx(u32, u32, u32, u32, void *, void *);
void OSReport(const char *, ...);
void OSPanic(const char *, int, const char *, ...);
extern OSTime __OSStartTime;
u32 __OSBusClock : 0x800000F8;
void WUD_DEBUGPrint(const char *, ...);
u32 SCCheckStatus(void);
void SCInit(void);
void SCFlushAsync(void *);
BOOL SCSetBtDeviceInfoArray(SCBtDeviceInfoArray *);
BOOL SCGetBtDeviceInfoArray(SCBtDeviceInfoArray *);
BOOL SCSetBtCmpDevInfoArray(SCBtCmpDevInfoArray *);
BOOL SCGetBtCmpDevInfoArray(SCBtCmpDevInfoArray *);
void BTA_Init(void);
void BTA_CleanUp(void *);
void BTA_EnableBluetooth(void *);
void BTA_DisableBluetooth(void);
void BTA_DmSetVisibility(u8, u8);
void BTA_DmSearch(InqParams *, u32, void *);
void BTA_DmSearchCancel(void);
u8 BTA_DmAddDevice(u8 *, u8 *, u32, BOOL);
u8 BTA_DmRemoveDevice(u8 *);
void BTA_DmSetDeviceName(char *);
void BTA_DmPinReply(u8 *, u8, u8, u8 *);
void BTA_HhEnable(u8, void *);
void BTA_HhOpen(u8 *, u8, u8);
void BTA_HhAddDev(u8 *, u16, u8, u8, DscpInfo);
void BTA_HhRemoveDev(u8);
void bta_sys_set_trace_level(u8);
u8 L2CA_SetTraceLevel(u8);
u8 SDP_SetTraceLevel(u8);
u8 BTM_SetPowerMode(u8, u8 *, PowerMode *);
u8 BTM_WriteStoredLinkKey(u8, u8 *, u8 *, void *);
u8 BTM_ReadStoredLinkKey(u8 *, void *);
u8 BTM_DeleteStoredLinkKey(u8 *, void *);
u8 BTM_ReadLocalVersion(VersionInfo *);
u8 BTM_VendorSpecificCommand(u16, u8, u8 *, void *);
void BTM_DeviceReset(void *);
u8 BTM_SetDeviceClass(u8 *);
u8 BTM_RegisterForVSEvents(void *);
u8 BTM_RegisterForDeviceStatusNotif(void *);
u8 BTM_PmRegister(u8, u8 *, void *);
u8 BTM_WritePageTimeout(u16);
void BTM_SetDefaultLinkPolicy(u16);
void BTM_SetDefaultLinkSuperTout(u16);
u8 BTM_SetAfhChannels(u8, u8);
void btm_remove_acl(u8 *);
void WUDHidHostCallback(u8, void *);
extern u8 _scFlush;
static u8 descriptor[217] = {5, 1, 9, 5, 161, 1, 133, 16, 21, 0, 38, 255, 0, 117, 8, 149, 1, 6, 0, 255, 9, 1, 145, 0, 133, 17, 149, 1, 9, 1, 145, 0, 133, 18, 149, 2, 9, 1, 145, 0, 133, 19, 149, 1, 9, 1, 145, 0, 133, 20, 149, 1, 9, 1, 145, 0, 133, 21, 149, 1, 9, 1, 145, 0, 133, 22, 149, 21, 9, 1, 145, 0, 133, 23, 149, 6, 9, 1, 145, 0, 133, 24, 149, 21, 9, 1, 145, 0, 133, 25, 149, 1, 9, 1, 145, 0, 133, 26, 149, 1, 9, 1, 145, 0, 133, 32, 149, 6, 9, 1, 129, 0, 133, 33, 149, 21, 9, 1, 129, 0, 133, 34, 149, 4, 9, 1, 129, 0, 133, 48, 149, 2, 9, 1, 129, 0, 133, 49, 149, 5, 9, 1, 129, 0, 133, 50, 149, 10, 9, 1, 129, 0, 133, 51, 149, 17, 9, 1, 129, 0, 133, 52, 149, 21, 9, 1, 129, 0, 133, 53, 149, 21, 9, 1, 129, 0, 133, 54, 149, 21, 9, 1, 129, 0, 133, 55, 149, 21, 9, 1, 129, 0, 133, 61, 149, 21, 9, 1, 129, 0, 133, 62, 149, 21, 9, 1, 129, 0, 133, 63, 149, 21, 9, 1, 129, 0, 192};
extern u8 write_ram_params[];
extern u8 patch_binary[];
extern u8 patch_install[];
WUDCB _wcb;
SCBtDeviceInfoArray _scArray;
static DiscResp _discResp;
WUDDevInfo _work;
u8 *_dev_handle_to_bda[16];
u8 __WUDHandlerStack[0x1000];
SCBtCmpDevInfoArray _spArray;
u16 _dev_handle_queue_size[16];
u16 _dev_handle_notack_num[16];
static u8 _discNumResps;
static s8 _discRssi;
static u8 _normalTarget;
static u32 size;
static u32 offset;
static u32 addr;
static u8 patch_num;
static u8 install_num;
static u8 remove_patch;
static BOOL _abortSync;
static BOOL _readNand;
static u8 __bte_trace_level;
static BOOL _initialized;
#define OSMillisecondsToTicks(ms) ((ms) * (__OSBusClock / 4 / 1000))
WUDDevInfo *WUDiGetDevInfo(u8 *a);
WUDDevInfo *WUDiGetNewDevInfo(void);
void WUDiRegisterDevice(u8 *a);
void WUDiRemoveDevice(u8 *a);
void WUDiMoveTopSmpDevInfoPtr(WUDDevInfo *dev);
void WUDiMoveBottomSmpDevInfoPtr(WUDDevInfo *dev);
void WUDiMoveTopStdDevInfoPtr(WUDDevInfo *dev);
void WUDiMoveBottomStdDevInfoPtr(WUDDevInfo *dev);
void WUDSearchCallback(u8 event, void *data);
void WUDSecurityCallback(u8 event, void *data);
void WUDStoredLinkKeyCallback(void *data);
void WUDVendorSpecificCallback(u8 len, u8 *data);
void WUDDeviceStatusCallback(u8 status);
void WUDPowerManagerCallback(u8 *a, u8 status, u16 value, u8 hciStatus);
void WUDSetSniffMode(u8 *a, s16 interval);
void WUDSetVisibility(u8 disc, u8 conn);
void WUDiInitSub(void);
BOOL WUDIsBusy(void);
u32 WUDGetStatus(void);
static inline u8 __GetLinkNum(void) {
    WUDCB *p = &_wcb;
    u8 n;
    BOOL e = OSDisableInterrupts();
    n = p->linkNum;
    OSRestoreInterrupts(e);
    return n;
}
static inline u8 __GetHidNum(void) {
    WUDCB *p = &_wcb;
    u8 n;
    BOOL e = OSDisableInterrupts();
    n = p->hidNum;
    OSRestoreInterrupts(e);
    return n;
}
static inline u8 __GetStdNum(void) {
    WUDCB *p = &_wcb;
    u8 n;
    BOOL e = OSDisableInterrupts();
    n = p->stdNum;
    OSRestoreInterrupts(e);
    return n;
}
static inline u8 __GetSmpNum(void) {
    WUDCB *p = &_wcb;
    u8 n;
    BOOL e = OSDisableInterrupts();
    n = p->smpNum;
    OSRestoreInterrupts(e);
    return n;
}
static inline u8 __GetConnectable(void) {
    WUDCB *p = &_wcb;
    u8 n;
    BOOL e = OSDisableInterrupts();
    n = p->connectable;
    OSRestoreInterrupts(e);
    return n;
}
static inline u32 __GetLibStatus(WUDCB *p) {
    u32 status;
    BOOL e = OSDisableInterrupts();
    status = p->libStatus;
    OSRestoreInterrupts(e);
    return status;
}
static inline WUDDevInfo *__GetDevByIndex(s32 i) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    BOOL e = OSDisableInterrupts();
    if (i >= 0 && i < 10) dev = &p->stdDevs[i];
    else dev = &p->smpDevs[i - 10];
    OSRestoreInterrupts(e);
    return dev;
}
static inline void __PrintKey(const char *fmt, u8 *k) {
    WUD_DEBUGPrint(fmt, k[0], k[1], k[2], k[3], k[4], k[5], k[6], k[7], k[8], k[9], k[10], k[11], k[12], k[13], k[14], k[15]);
}

// 0x8034101C, size 0x50
void *App_MEMalloc(u32 size) {
    WUD_DEBUGPrint("App_MEMalloc\n");
    return _wcb.allocFunc(size);
}

// 0x8034106C, size 0x50
u8 App_MEMfree(void *ptr) {
    WUD_DEBUGPrint("App_MEMfree\n");
    return _wcb.freeFunc(ptr);
}

// 0x803410BC, size 0x78
static void SyncFlushCallback(s32 result) {
    WUDCB *p = &_wcb;
    WUD_DEBUGPrint("SyncFlushCallback() : %d, Sync: %d\n", result, p->syncState);
    if (p->syncState != 0) {
        if (result == 0) p->syncState = 0x17;
        else p->syncState = 0xFF;
    }
}

// 0x80341134, size 0x58
static void DeleteFlushCallback(s32 result) {
    WUDCB *p = &_wcb;
    WUD_DEBUGPrint("DeleteFlushCallback() : %d, Delete: %d\n", result, p->deleteState);
    if (p->deleteState != 0) p->deleteState = 8;
}

// 0x8034118C, size 0x4C
static void ShutFlushCallback(s32 result) {
    WUDCB *p = &_wcb;
    WUD_DEBUGPrint("ShutFlushCallback() : %d, Shutdown: %d\n", result, p->shutState);
    p->shutState = 3;
}

// 0x803411D8, size 0x4C
static void InitFlushCallback(s32 result) {
    WUDCB *p = &_wcb;
    WUD_DEBUGPrint("InitFlushCallback() : %d, Init: %d\n", result, p->initState);
    p->initState = 4;
}

// 0x80341224, size 0x160
static u8 WUDiIsSyncDisabled(void) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    s32 i;
    WUDSetVisibility(0, 0);
    if (p->syncLoop == 0) return 0xE;
    if (__GetLinkNum() == 4 && __GetHidNum() == 4) return 0xE;
    if (p->syncSkip) {
        for (i = 0; i < 16; i++) {
            dev = __GetDevByIndex(i);
            if (dev->status == 9) {
                WUDSetSniffMode(dev->addr, 0);
                return 1;
            }
        }
    }
    if (p->syncLoop > 0) p->syncLoop--;
    p->syncWait = 50;
    return 0x1D;
}

static inline u8 __WaitSync(void) {
    WUDCB *p = &_wcb;
    u8 next;
    if (p->syncLoop == 0) return 0xE;
    if (__GetLinkNum() == 4 && __GetHidNum() == 4) return 0xE;
    next = 0x1D;
    p->syncWait--;
    if (p->syncWait < 0) next = 2;
    return next;
}
static inline u8 __StartSearch(void) {
    WUDCB *p = &_wcb;
    InqParams inq;
    u8 n;
    s32 t;
    inq.mode = 1;
    inq.maxResps = 1;
    inq.b3 = 0;
    if (p->syncSkip) {
        inq.duration = 3;
    } else if (p->syncType == 0) {
        n = __GetLinkNum();
        t = 5;
        if (n == 3) t = 10;
        inq.duration = t - p->syncLoop;
    } else {
        n = __GetLinkNum();
        inq.duration = n == 3 ? 8 : 3;
    }
    _discNumResps = 0;
    memset(&_discResp, 0, sizeof(_discResp));
    BTA_DmSearch(&inq, 0, WUDSearchCallback);
    return 3;
}
static inline u8 __CheckSearchCancel(void) {
    if (__GetLinkNum() == 4 && __GetHidNum() == 4) {
        WUD_DEBUGPrint("Cancel searching because 4 connections exist.\n");
        BTA_DmSearchCancel();
        return 0x1A;
    }
    return 3;
}
static inline BOOL __CheckRssi(void) {
    WUDCB *p = &_wcb;
    return _discRssi < p->rssiMin;
}
static inline u8 __CheckSearchResult(void) {
    u8 next = 1;
    if (_discNumResps != 0) {
        if (_normalTarget == 0 && memcmp(_discResp.name, "Nintendo RVL-CNT", 16) == 0) next = 5;
        if (__CheckRssi()) next = 1;
    }
    if (_wcb.syncType == 0 && next == 1) {
        next = 0x18;
        _wcb.searchWait = __GetLinkNum() == 3 ? 200 : 100;
        WUDSetVisibility(0, 1);
    }
    return next;
}
static inline u8 __WaitSearch(void) {
    u8 next = 0x18;
    if (__GetLinkNum() == 4 && __GetHidNum() == 4) next = 0xE;
    _wcb.searchWait--;
    if (_wcb.searchWait < 0) next = 1;
    return next;
}
static inline u8 __FindDevice(void) {
    u8 next = 0x11;
    WUDDevInfo *dev = WUDiGetDevInfo(_discResp.addr);
    if (dev) {
        memcpy(&_work, dev, sizeof(WUDDevInfo));
        next = 0x10;
    }
    return next;
}
static inline u8 __RemoveOldDevice(void) {
    WUDDevInfo *dev = &_work;
    WUDCB *p;
    dev->status = 1;
    switch (dev->type) {
    case 0:
    case 2:
    case 4:
    case 5:
        p = &_wcb;
        if (p->syncType == 0) {
            WUDiMoveBottomStdDevInfoPtr(dev);
            WUDiRemoveDevice(dev->addr);
            return 0x11;
        }
        dev->type = 4;
        break;
    case 1:
    case 3:
        WUDiMoveBottomSmpDevInfoPtr(dev);
        p = &_wcb;
        WUDiRemoveDevice(p->smpTail->dev->addr);
        return 0x11;
    }
    return 0xF;
}
static inline u8 __SetupDevice(void) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev = &_work;
    dev->status = 1;
    dev->type = p->syncType ? 1 : 0;
    memcpy(dev->addr, &_discResp, 6);
    memcpy(dev->name, _discResp.name, 0x40);
    memset(dev->linkKey, 0, 16);
    return 0xF;
}
static inline u8 __OpenDevice(void) {
    WUDDevInfo *dev;
    u8 next = 0xFF;
    if (memcmp(_discResp.name, "Nintendo RVL-CNT", 16) == 0) {
        dev = &_work;
        dev->status = 2;
        BTA_HhOpen(dev->addr, 0, 0x12);
        next = 6;
    }
    return next;
}
static inline u8 __CheckDeviceType(void) {
    WUDDevInfo *dev = &_work;
    u8 next;
    switch (dev->type) {
    case 1: next = 0x13; break;
    case 0: next = 0x14; break;
    case 5: next = 0x15; break;
    case 3: next = 0x17; break;
    case 4: next = 7; break;
    case 2: next = 7; break;
    }
    return next;
}
static inline u8 __RegisterSmpDevice(void) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    if (__GetSmpNum() == 6) WUDiRemoveDevice(p->smpTail->dev->addr);
    dev = WUDiGetNewDevInfo();
    if (!dev) return 0xFF;
    if (dev->status != 0) return 0xFF;
    memcpy(dev, &_work, sizeof(WUDDevInfo));
    WUDiRegisterDevice(dev->addr);
    WUDiMoveTopSmpDevInfoPtr(dev);
    _dev_handle_to_bda[dev->devHandle] = dev->addr;
    return 0x17;
}
static inline u8 __RegisterStdDevice(void) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    if (__GetStdNum() == 10) WUDiRemoveDevice(p->stdTail->dev->addr);
    dev = WUDiGetNewDevInfo();
    if (!dev) return 0xFF;
    if (dev->status != 0) return 0xFF;
    memcpy(dev, &_work, sizeof(WUDDevInfo));
    WUDiRegisterDevice(dev->addr);
    WUDiMoveTopStdDevInfoPtr(dev);
    _dev_handle_to_bda[dev->devHandle] = dev->addr;
    return 7;
}
static inline u8 __ChangeToStdDevice(void) {
    WUDCB *p = &_wcb;
    WUDiMoveBottomSmpDevInfoPtr(&_work);
    WUDiRemoveDevice(p->smpTail->dev->addr);
    return __RegisterStdDevice();
}
static inline u8 __StoreLinkKey(void) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    if (p->linkKeyState != 0) return 7;
    dev = WUDiGetDevInfo(_work.addr);
    WUD_DEBUGPrint("write stored link key\n");
    WUD_DEBUGPrint("addr : %02x:%02x:%02x:%02x:%02x:%02x\n", dev->addr[0], dev->addr[1], dev->addr[2], dev->addr[3], dev->addr[4], dev->addr[5]);
    WUD_DEBUGPrint("key  : %02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x\n", dev->linkKey[0], dev->linkKey[1], dev->linkKey[2], dev->linkKey[3], dev->linkKey[4], dev->linkKey[5], dev->linkKey[6], dev->linkKey[7], dev->linkKey[8], dev->linkKey[9], dev->linkKey[10], dev->linkKey[11], dev->linkKey[12], dev->linkKey[13], dev->linkKey[14], dev->linkKey[15]);
    p->linkKeyState = 2;
    BTM_WriteStoredLinkKey(1, dev->addr, dev->linkKey, WUDStoredLinkKeyCallback);
    return 8;
}
static inline u8 __WaitStoreLinkKey(void) {
    WUDCB *p = &_wcb;
    u8 next = 8;
    if (p->linkKeyState == 0) next = 0x16;
    return next;
}
static inline u8 __WaitDeleteLinkKey(void) {
    WUDCB *p = &_wcb;
    u8 next = 0xA;
    if (p->linkKeyState == 0) {
        next = 0x14;
        WUDiRemoveDevice(p->lastAddr);
    }
    return next;
}
static inline u8 __SyncOk(void) {
    WUDCB *p = &_wcb;
    u8 next;
    p->syncedNum++;
    memset(&_work, 0, sizeof(WUDDevInfo));
    next = 1;
    if (p->syncType == 0) next = 0xE;
    return next;
}
static inline u8 __SyncError(void) {
    WUDCB *p = &_wcb;
    u8 next;
    memset(&_work, 0, sizeof(WUDDevInfo));
    next = 1;
    if (p->syncType == 0) next = 0xE;
    return next;
}

// 0x80341384, size 0x10C
static u8 WUDiSaveDeviceToNand(void) {
    BOOL r;
    u8 next;
    u8 i;
    WUDDevList *entry;
    BOOL ready;
    ready = SCCheckStatus() != 1;
    if (!ready) {
        next = 0x16;
        return next;
    }
    memset(_scArray.regist, 0, sizeof(_scArray.regist));
    _scArray.num = __GetStdNum();
    i = 0;
    entry = _wcb.stdHead;
    while (entry) {
        memcpy(_scArray.devs[i].addr, entry->dev->addr, 6);
        memcpy(_scArray.devs[i].name, entry->dev->name, 0x40);
        entry = entry->next;
        i++;
    }
    WUD_DEBUGPrint("%d devices is stored into SC.\n", i);
    r = SCSetBtDeviceInfoArray(&_scArray);
    if (r) next = 0x19;
    else next = 0x16;
    return next;
}

// 0x80341490, size 0x170
static u8 WUDiSyncDone(void) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    WUDSyncCallback cb;
    s32 i;
    if (p->syncSkip) {
        for (i = 0; i < 16; i++) {
            dev = __GetDevByIndex(i);
            if (dev->status == 8) {
                WUDSetSniffMode(dev->addr, 8);
                return 0xE;
            }
        }
    }
    OSCancelAlarm(&p->alarm);
    if (!_abortSync) WUDSetVisibility(0, 1);
    cb = p->syncType == 0 ? p->syncStdCB : p->syncSmpCB;
    if (cb) cb(1, p->syncedNum);
    WUD_DEBUGPrint("Pairing Done\n");
    return 0;
}

// 0x80341600, size 0x940
static void SyncHandler(void) {
    WUDCB *p = &_wcb;
    BOOL e;
    switch (p->syncState) {
    case 1: p->syncState = WUDiIsSyncDisabled(); break;
    case 0x1D: p->syncState = __WaitSync(); break;
    case 2: p->syncState = __StartSearch(); break;
    case 4: p->syncState = __CheckSearchResult(); break;
    case 5: p->syncState = __FindDevice(); break;
    case 0x10: p->syncState = __RemoveOldDevice(); break;
    case 0x11: p->syncState = __SetupDevice(); break;
    case 0xF: p->syncState = __OpenDevice(); break;
    case 0x12: p->syncState = __CheckDeviceType(); break;
    case 0x13: p->syncState = __RegisterSmpDevice(); break;
    case 0x14: p->syncState = __RegisterStdDevice(); break;
    case 0x15: p->syncState = __ChangeToStdDevice(); break;
    case 7: p->syncState = __StoreLinkKey(); break;
    case 8: p->syncState = __WaitStoreLinkKey(); break;
    case 0x16: p->syncState = WUDiSaveDeviceToNand(); break;
    case 0x19:
        e = OSDisableInterrupts();
        p->syncState = 0xD;
        OSRestoreInterrupts(e);
        SCFlushAsync(SyncFlushCallback);
        break;
    case 0xA: p->syncState = __WaitDeleteLinkKey(); break;
    case 0x17: p->syncState = __SyncOk(); break;
    case 0xFF: p->syncState = __SyncError(); break;
    case 0xE: p->syncState = WUDiSyncDone(); break;
    case 3: p->syncState = __CheckSearchCancel(); break;
    case 0x18: p->syncState = __WaitSearch(); break;
    case 6:
    case 0xD:
    case 0x1A:
        break;
    default:
        WUD_DEBUGPrint("WARNING: Illigal status\n");
        break;
    }
}

// 0x80341F40, size 0x20
static void SyncHandler0(OSAlarm *alarm, void *ctx) {
    OSSwitchFiberEx((u32)alarm, (u32)ctx, 0, 0, SyncHandler, &__WUDHandlerStack[0x1000]);
}

// 0x80341F60, size 0x98
static u8 WUDiTerminateDevice(void) {
    s32 i;
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    for (i = 0; i < 10; i++) {
        dev = &p->stdDevs[i];
        if (dev->status > 1) btm_remove_acl(dev->addr);
    }
    for (i = 0; i < 6; i++) {
        dev = &p->smpDevs[i];
        if (dev->status > 1) btm_remove_acl(dev->addr);
    }
    return 3;
}

// 0x80341FF8, size 0xB4
static u8 WUDiDeleteDevice(void) {
    s32 i;
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    if (__GetLinkNum() != 0) return 3;
    for (i = 0; i < 10; i++) {
        dev = &p->stdDevs[i];
        if (dev->status == 1) WUDiRemoveDevice(dev->addr);
    }
    for (i = 0; i < 6; i++) {
        dev = &p->smpDevs[i];
        if (dev->status == 1) WUDiRemoveDevice(dev->addr);
    }
    return 5;
}

// 0x803420AC, size 0x15C
static void DeleteAllHandler(void) {
    WUDCB *p = &_wcb;
    BOOL r1;
    BOOL r2;
    p->syncState = 0;
    switch (p->deleteState) {
    case 1:
        BTA_DmSetVisibility(0, 0);
        p->deleteState = 2;
        break;
    case 2:
        p->deleteState = WUDiTerminateDevice();
        break;
    case 3:
        p->deleteState = WUDiDeleteDevice();
        break;
    case 5:
        if (SCCheckStatus() != 1) {
            memset(&_scArray, 0, sizeof(_scArray));
            memset(&_spArray, 0, sizeof(_spArray));
            r1 = SCSetBtDeviceInfoArray(&_scArray);
            r2 = SCSetBtCmpDevInfoArray(&_spArray);
            if (r1 | r2) {
                p->deleteState = 6;
                SCFlushAsync(DeleteFlushCallback);
            } else {
                p->deleteState = 8;
            }
        }
        break;
    case 8:
        WUDSetVisibility(0, __GetConnectable());
        OSCancelAlarm(&p->alarm);
        p->deleteState = 0;
        if (p->clearCB) p->clearCB(1);
        p->deleteState = 0;
        break;
    case 0:
    case 4:
    case 6:
    case 7:
        break;
    }
}

// 0x80342208, size 0x20
static void DeleteAllHandler0(OSAlarm *alarm, void *ctx) {
    OSSwitchFiberEx((u32)alarm, (u32)ctx, 0, 0, DeleteAllHandler, &__WUDHandlerStack[0x1000]);
}

static inline void __ClearDevInfo(u8 *a) {
    WUDDevInfo *d;
    BOOL e;
    d = WUDiGetDevInfo(a);
    if (d) {
        e = OSDisableInterrupts();
        memset(d, 0, sizeof(WUDDevInfo));
        OSRestoreInterrupts(e);
    }
}

// 0x80342228, size 0x114
static u8 WUDiClearUnregisteredDevice(void) {
    WUDDevInfo *dev;
    WUDCB *p = &_wcb;
    s32 i;
    if (p->linkKeyState == 0) {
        for (i = 0; i < 16; i++) {
            dev = __GetDevByIndex(i);
            if (dev->status != 0) {
                if (dev->stored == 1) {
                    p->linkKeyState = 3;
                    BTM_DeleteStoredLinkKey(dev->addr, WUDStoredLinkKeyCallback);
                    dev->stored = 0;
                    return 2;
                } else if (dev->stored != 3) {
                    __ClearDevInfo(dev->addr);
                }
            }
        }
        return 3;
    }
    return 2;
}

static void remove_patch_cb(void *result);
static inline u32 __GetLE32(const u8 *b) {
    u32 v = 0;
    s32 i;
    for (i = 3; i >= 0; i--) v = (v << 8) + b[i];
    return v;
}
static inline void WUDiAppendRuntimePatch(void) {
    s32 i;
    WUD_DEBUGPrint("WUDiAppendRuntimePatch()\n");
    for (i = 3, addr = 0; i >= 0; i--) addr = (addr << 8) + patch_binary[i];
    for (i = 3, size = 0; i >= 0; i--) size = (size << 8) + patch_binary[i + 4];
    BTM_VendorSpecificCommand(0xFC4F, 1, &remove_patch, remove_patch_cb);
}

// 0x8034233C, size 0x1D4
static void EnableStackHandler(void) {
    WUDCB *p = &_wcb;
    VersionInfo ver;
    u8 next;
    switch (p->stackState) {
    case 1:
        if (p->firmware == 1) {
            p->linkKeyState = 1;
            BTM_ReadStoredLinkKey(0, WUDStoredLinkKeyCallback);
        }
        p->stackState = 2;
        break;
    case 2:
        p->stackState = WUDiClearUnregisteredDevice();
        break;
    case 3:
        if (p->linkKeyState == 0) {
            OSCancelAlarm(&p->alarm);
            BTM_ReadLocalVersion(&ver);
            WUD_DEBUGPrint("hci_version   : %02x\n", ver.hciVersion);
            WUD_DEBUGPrint("hci_revision  : %04x\n", ver.hciRevision);
            WUD_DEBUGPrint("lmp_version   : %02x\n", ver.lmpVersion);
            WUD_DEBUGPrint("lmp_subversion: %04x\n", ver.lmpSubversion);
            WUD_DEBUGPrint("manufacturer  : %04x\n", ver.manufacturer);
            WUD_DEBUGPrint(" ==> 2045 firmware ver.002.003.014.%d\n", ver.hciRevision & 0xFFF);
            if ((ver.hciRevision & 0xFFF) == 0xA7) WUDiAppendRuntimePatch();
            else WUDiInitSub();
            next = 4;
        } else {
            next = 2;
        }
        p->stackState = next;
        break;
    }
}

// 0x80342510, size 0x20
static void EnableStackHandler0(OSAlarm *alarm, void *ctx) {
    OSSwitchFiberEx((u32)alarm, (u32)ctx, 0, 0, EnableStackHandler, &__WUDHandlerStack[0x1000]);
}

static inline BOOL __IsRegistered(u8 *a) {
    s32 i;
    for (i = 0; i < _scArray.num; i++) {
        if (memcmp(_scArray.devs[i].addr, a, 6) == 0) return 1;
    }
    return 0;
}

// 0x80342530, size 0x3BC
static u8 WUDiGetRegisteredDevice(void) {
    u8 zero[6];
    WUDDevInfo *dev;
    s32 i;
    s32 j;
    WUDCB *p;
    s32 n;
    s32 stored;
    memset(&_scArray, 0, sizeof(_scArray));
    memset(&_spArray, 0, sizeof(_spArray));
    memset(zero, 0, 6);
    SCGetBtDeviceInfoArray(&_scArray);
    SCGetBtCmpDevInfoArray(&_spArray);
    p = &_wcb;
    n = _scArray.num;
    p->syncType = 0;
    for (i = 0, stored = 0; i < 10; i++) {
        if (n == 0) break;
        if (memcmp(_scArray.devs[i].name, "Nintendo RVL-CNT", 16) != 0) memset(&_scArray.devs[i], 0, sizeof(SCBtDeviceInfo));
        if (memcmp(_scArray.devs[i].addr, zero, 6) == 0) {
            if (i >= 9) continue;
            for (j = i + 1; j < 10; j++) {
                if (memcmp(_scArray.devs[j].name, "Nintendo RVL-CNT", 16) == 0) {
                    memcpy(&_scArray.devs[i], &_scArray.devs[j], sizeof(SCBtDeviceInfo));
                    memset(&_scArray.devs[j], 0, sizeof(SCBtDeviceInfo));
                    goto found;
                }
            }
            continue;
        }
    found:
        dev = WUDiGetNewDevInfo();
        if (dev) {
            memcpy(dev->addr, _scArray.devs[i].addr, 6);
            memcpy(dev->name, _scArray.devs[i].name, 0x40);
            dev->status = 1;
            dev->type = 0;
            dev->stored = 2;
            dev->subclass = 2;
            dev->attrMask = 0x8074;
            dev->appId = 3;
            WUD_DEBUGPrint("addr : %02x:%02x:%02x:%02x:%02x:%02x\n", dev->addr[0], dev->addr[1], dev->addr[2], dev->addr[3], dev->addr[4], dev->addr[5]);
            WUD_DEBUGPrint("name : %s\n", dev->name);
            stored++;
            n--;
        }
    }
    _scArray.num = stored;
    p = &_wcb;
    p->syncType = 1;
    n = _spArray.num;
    for (i = 5; i >= 0; i--) {
        if (n == 0) break;
        if (memcmp(_spArray.devs[i].addr, zero, 6) != 0 && !__IsRegistered(_spArray.devs[i].addr)) {
            dev = WUDiGetNewDevInfo();
            if (dev) {
                memcpy(dev->addr, _spArray.devs[i].addr, 6);
                memcpy(dev->name, _spArray.devs[i].name, 0x40);
                memcpy(dev->linkKey, _spArray.devs[i].linkKey, 16);
                dev->status = 1;
                dev->type = 1;
                dev->stored = 3;
                if (memcmp(dev->name, "Nintendo RVL-CNT-01", 19) == 0) {
                    dev->subclass = 2;
                    dev->attrMask = 0x8074;
                    dev->appId = 3;
                }
                WUD_DEBUGPrint("addr : %02x:%02x:%02x:%02x:%02x:%02x\n", dev->addr[0], dev->addr[1], dev->addr[2], dev->addr[3], dev->addr[4], dev->addr[5]);
                WUD_DEBUGPrint("name : %s\n", dev->name);
                WUDiMoveTopSmpDevInfoPtr(dev);
                n--;
            }
        }
    }
    p = &_wcb;
    p->syncType = 0;
    p->initState = 3;
    memset(&_spArray, 0, sizeof(_spArray));
    SCSetBtDeviceInfoArray(&_scArray);
    SCSetBtCmpDevInfoArray(&_spArray);
    SCFlushAsync(InitFlushCallback);
    return 4;
}

static void InitCore(void);

// 0x803428EC, size 0xE4
static void InitHandler(void) {
    u8 next;
    WUDCB *p = &_wcb;
    switch (p->initState) {
    case 1:
        next = 1;
        if ((s32)(500 - ((u32)__OSGetSystemTime() - (u32)__OSStartTime) / (__OSBusClock / 4 / 1000)) < 0) {
            if (SCCheckStatus() != 1) {
                InitCore();
                next = 2;
            }
        }
        p->initState = next;
        break;
    case 2:
        WUDiGetRegisteredDevice();
        break;
    case 3:
        break;
    case 4:
        OSCancelAlarm(&p->alarm);
        p->libStatus = 1;
        BTA_EnableBluetooth(WUDSecurityCallback);
        p->initState = 5;
        break;
    }
}

// 0x803429D0, size 0x20
static void InitHandler0(OSAlarm *alarm, void *ctx) {
    OSSwitchFiberEx((u32)alarm, (u32)ctx, 0, 0, InitHandler, &__WUDHandlerStack[0x1000]);
}

// 0x803429F0, size 0xC4
static void ShutdownHandler(void) {
    BOOL ok;
    switch (_wcb.shutState) {
    case 1:
        ok = _readNand;
        if (SCCheckStatus() != 1) {
            ok &= SCSetBtDeviceInfoArray(&_scArray);
            ok &= SCSetBtCmpDevInfoArray(&_spArray);
            if (ok) {
                _wcb.shutState = 2;
                SCFlushAsync(ShutFlushCallback);
            } else {
                _wcb.shutState = 3;
            }
        }
        break;
    case 2:
        break;
    case 3:
        OSCancelAlarm(&_wcb.alarm);
        BTA_DisableBluetooth();
        break;
    }
}

// 0x80342AB4, size 0x20
static void ShutdownHandler0(OSAlarm *alarm, void *ctx) {
    OSSwitchFiberEx((u32)alarm, (u32)ctx, 0, 0, ShutdownHandler, &__WUDHandlerStack[0x1000]);
}

static inline void __InitDevInfo(void) {
    WUDCB *p = &_wcb;
    BOOL e = OSDisableInterrupts();
    memset(p->stdDevs, 0, sizeof(p->stdDevs));
    memset(p->smpDevs, 0, sizeof(p->smpDevs));
    p->stdNum = 0;
    p->smpNum = 0;
    p->hidNum = 0;
    p->linkNum = 0;
    p->syncedNum = 0;
    OSRestoreInterrupts(e);
}

// 0x80342AD4, size 0x38C
static void InitCore(void) {
    WUDCB *p = &_wcb;
    s32 i;
    WUD_DEBUGPrint("InitCore\n");
    for (i = 0; i < 16; i++) {
        _dev_handle_to_bda[i] = 0;
        _dev_handle_queue_size[i] = 0;
        _dev_handle_notack_num[i] = 0;
    }
    p->smpTail = &p->smpList[5];
    p->smpHead = &p->smpList[0];
    for (i = 0; i < 6; i++) {
        p->smpList[i].dev = &p->smpDevs[5 - i];
        p->smpList[i].prev = i == 0 ? 0 : &p->smpList[i - 1];
        p->smpList[i].next = i == 5 ? 0 : &p->smpList[i + 1];
    }
    p->stdTail = &p->stdList[9];
    p->stdHead = &p->stdList[0];
    for (i = 0; i < 10; i++) {
        p->stdList[i].dev = &p->stdDevs[i];
        p->stdList[i].prev = i == 0 ? 0 : &p->stdList[i - 1];
        p->stdList[i].next = i == 9 ? 0 : &p->stdList[i + 1];
    }
    p->syncState = 0;
    p->linkKeyState = 0;
    p->deleteState = 0;
    p->stackState = 0;
    p->initState = 0;
    p->shutState = 0;
    p->syncSkip = 0;
    p->syncType = 0;
    p->syncLoop = 1;
    p->connectable = 0;
    p->discoverable = 0;
    p->libStatus = 0;
    p->pmId = 0;
    p->rssiMin = -65;
    memset(p->hostAddr, 0, 6);
    memset(p->lastAddr, 0, 6);
    p->bufUsed = 0;
    p->bufMax = 10;
    __InitDevInfo();
}

// 0x80342E60, size 0xF8
BOOL WUDInit(void) {
    WUDCB *p = &_wcb;
    if (_initialized) return 0;
    WUD_DEBUGPrint("BTA_Init() is started\n");
    BTA_Init();
    bta_sys_set_trace_level(__bte_trace_level);
    L2CA_SetTraceLevel(__bte_trace_level);
    SDP_SetTraceLevel(__bte_trace_level);
    WUD_DEBUGPrint("BTA_Init() is done\n");
    p->syncStdCB = 0;
    p->syncSmpCB = 0;
    p->clearCB = 0;
    p->hidConnCB = 0;
    p->hidRecvCB = 0;
    p->initState = 1;
    SCInit();
    OSCreateAlarm(&p->alarm);
    OSSetPeriodicAlarm(&p->alarm, OSGetTime(), OSMillisecondsToTicks(10), InitHandler0);
    _initialized = 1;
    return 1;
}

// 0x80342F58, size 0x4C
void WUDRegisterAllocator(WUDAllocFunc alloc, WUDFreeFunc free) {
    BOOL e = OSDisableInterrupts();
    _wcb.allocFunc = alloc;
    _wcb.freeFunc = free;
    OSRestoreInterrupts(e);
}

static inline void __StoreStdDevices(void) {
    WUDDevList *entry;
    s32 i;
    memset(_scArray.regist, 0, sizeof(_scArray.regist));
    for (i = 0, entry = _wcb.stdHead; entry; entry = entry->next, i++) {
        memcpy(_scArray.devs[i].addr, entry->dev->addr, 6);
        memcpy(_scArray.devs[i].name, entry->dev->name, 0x40);
    }
    _scArray.num = __GetStdNum();
}
static inline void __StoreSmpDevices(BOOL save) {
    WUDDevList *entry;
    s32 i;
    memset(_spArray.devs, 0, sizeof(_spArray.devs));
    if (save) {
        for (i = 0, entry = _wcb.smpHead; entry; entry = entry->next, i++) {
            memcpy(_spArray.devs[i].addr, entry->dev->addr, 6);
            memcpy(_spArray.devs[i].name, entry->dev->name, 0x40);
            memcpy(_spArray.devs[i].linkKey, entry->dev->linkKey, 16);
        }
        _spArray.num = __GetSmpNum();
    } else {
        _spArray.num = 0;
    }
}

// 0x80342FA4, size 0x220
void WUDShutdown(BOOL save) {
    WUDCB *p = &_wcb;
    BOOL e;
    WUDDevList *entry;
    s32 i;
    WUD_DEBUGPrint("WUDShutdown()\n");
    e = OSDisableInterrupts();
    if (WUDIsBusy()) OSCancelAlarm(&p->alarm);
    memset(_scArray.regist, 0, sizeof(_scArray.regist));
    for (i = 0, entry = _wcb.stdHead; entry; entry = entry->next, i++) {
        memcpy(_scArray.devs[i].addr, entry->dev->addr, 6);
        memcpy(_scArray.devs[i].name, entry->dev->name, 0x40);
    }
    _scArray.num = __GetStdNum();
    memset(_spArray.devs, 0, sizeof(_spArray.devs));
    if (save) {
        for (i = 0, entry = _wcb.smpHead; entry; entry = entry->next, i++) {
            memcpy(_spArray.devs[i].addr, entry->dev->addr, 6);
            memcpy(_spArray.devs[i].name, entry->dev->name, 0x40);
            memcpy(_spArray.devs[i].linkKey, entry->dev->linkKey, 16);
        }
        _spArray.num = __GetSmpNum();
    } else {
        _spArray.num = 0;
    }
    p->shutState = 1;
    OSCreateAlarm(&p->alarm);
    OSSetPeriodicAlarm(&p->alarm, OSGetTime(), OSMillisecondsToTicks(10), ShutdownHandler0);
    p->libStatus = 4;
    OSRestoreInterrupts(e);
}

// 0x803431C4, size 0x3C
u32 WUDGetStatus(void) {
    s8 status;
    BOOL e = OSDisableInterrupts();
    status = _wcb.libStatus;
    OSRestoreInterrupts(e);
    return status;
}

// 0x80343200, size 0x48
u8 WUDGetBufferStatus(void) {
    u8 n;
    BOOL e = OSDisableInterrupts();
    n = _wcb.bufMax - _wcb.bufUsed;
    OSRestoreInterrupts(e);
    return n;
}

// 0x80343248, size 0x6C
void WUDSetSniffMode(u8 *a, s16 interval) {
    WUDCB *p = &_wcb;
    PowerMode md;
    if (interval > 0) md.mode = 2;
    else md.mode = 0;
    md.max = interval;
    md.min = interval;
    md.attempt = 1;
    md.timeout = 0;
    BTM_SetPowerMode(p->pmId, a, &md);
}

WUDSyncCallback WUDSetSyncDeviceCallback(WUDSyncCallback cb) {
    WUDSyncCallback old;
    BOOL e;
    WUD_DEBUGPrint("WUDSetSyncDeviceCallback\n");
    e = OSDisableInterrupts();
    old = _wcb.syncStdCB;
    _wcb.syncStdCB = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x803432B4, size 0x5C
WUDSyncCallback WUDSetSyncSimpleCallback(WUDSyncCallback cb) {
    WUDSyncCallback old;
    BOOL e;
    WUD_DEBUGPrint("WUDSetSyncDeviceCallback\n");
    e = OSDisableInterrupts();
    old = _wcb.syncSmpCB;
    _wcb.syncSmpCB = cb;
    OSRestoreInterrupts(e);
    return old;
}

WUDClearCallback WUDSetClearDeviceCallback(WUDClearCallback cb) {
    WUDClearCallback old;
    BOOL e;
    WUD_DEBUGPrint("WUDSetClearDeviceCallback\n");
    e = OSDisableInterrupts();
    old = _wcb.clearCB;
    _wcb.clearCB = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x80343310, size 0x14C
static BOOL StartSyncDevice(u8 type, s8 loop, u8 normal, BOOL skip) {
    WUDCB *p = &_wcb;
    BOOL r = 0;
    BOOL e;
    u32 st;
    e = OSDisableInterrupts();
    st = p->libStatus;
    OSRestoreInterrupts(e);
    if (st == 3 && !WUDIsBusy()) {
        e = OSDisableInterrupts();
        _normalTarget = normal;
        p->syncState = 1;
        p->syncLoop = loop;
        p->syncType = type;
        p->syncSkip = skip != 0;
        p->syncedNum = 0;
        p->syncWait = 50;
        p->searchWait = 200;
        OSCreateAlarm(&p->alarm);
        OSSetPeriodicAlarm(&p->alarm, OSGetTime(), OSMillisecondsToTicks(20), SyncHandler0);
        OSRestoreInterrupts(e);
        r = 1;
    }
    return r;
}

BOOL WUDStartSyncDevice(void) {
    WUD_DEBUGPrint("WUDStartSyncDevice()\n");
    return StartSyncDevice(0, 3, 0, 0);
}

// 0x8034345C, size 0x40
BOOL WUDStartFastSyncSimple(void) {
    WUD_DEBUGPrint("WUDStartSyncSimple()\n");
    return StartSyncDevice(1, -1, 0, 1);
}

BOOL WUDStartSyncSpDevice(void) {
    WUD_DEBUGPrint("WUDStartSyncSpDevice()\n");
    return StartSyncDevice(0, 3, 1, 0);
}
static inline BOOL __StopSync(void) {
    WUDCB *p = &_wcb;
    BOOL r = 0;
    BOOL e = OSDisableInterrupts();
    if (p->libStatus == 3) {
        if (p->syncLoop != 0) {
            if (p->syncState == 3) BTA_DmSearchCancel();
            p->syncLoop = 0;
        }
        r = 1;
    }
    OSRestoreInterrupts(e);
    return r;
}

// 0x8034349C, size 0xA0
BOOL WUDCancelSyncDevice(void) {
    WUD_DEBUGPrint("WUDCancelSyncDevice()\n");
    _abortSync = 1;
    return __StopSync();
}

// 0x8034353C, size 0x98
BOOL WUDStopSyncSimple(void) {
    WUD_DEBUGPrint("WUDStopSyncSimple()\n");
    return __StopSync();
}

static void DeleteAllHandler0(OSAlarm *alarm, void *ctx);
BOOL WUDStartClearDevice(void) {
    WUDCB *p = &_wcb;
    BOOL e;
    u32 status;
    WUD_DEBUGPrint("WUDStartClearDevice()\n");
    e = OSDisableInterrupts();
    status = p->libStatus;
    OSRestoreInterrupts(e);
    if (status == 3 && !WUDIsBusy()) {
        e = OSDisableInterrupts();
        p->deleteState = 1;
        OSCreateAlarm(&p->alarm);
        OSSetPeriodicAlarm(&p->alarm, OSGetTime(), OSMillisecondsToTicks(20), DeleteAllHandler0);
        OSRestoreInterrupts(e);
        return 1;
    }
    return 0;
}

// 0x803435D4, size 0xEC
BOOL WUDSetDisableChannel(s8 ch) {
    BOOL r = 0;
    WUDCB *p = &_wcb;
    BOOL e;
    u32 status;
    u8 st;
    s32 lo;
    s32 hi;
    s32 c;
    WUD_DEBUGPrint("WUDSetDisableChannel()\n");
    if (ch < 0 || ch > 13) return 0;
    e = OSDisableInterrupts();
    status = p->libStatus;
    OSRestoreInterrupts(e);
    if (status == 3) {
        if (ch == 0) {
            lo = 0xFF;
            hi = 0xFF;
        } else {
            c = (ch + 1) * 5;
            lo = c - 14;
            hi = c + 14;
            if (lo < 0) lo = 0;
            if (hi > 78) hi = 78;
        }
        st = BTM_SetAfhChannels(lo, hi);
        WUD_DEBUGPrint("BTM_SetAfhChannels() : %d\n", st);
        r = 1;
    }
    return r;
}

// 0x803436C0, size 0x5C
WUDHidRecvCallback WUDSetHidRecvCallback(WUDHidRecvCallback cb) {
    WUDHidRecvCallback old;
    BOOL e;
    WUD_DEBUGPrint("WUDSetHidRecvCallback()\n");
    e = OSDisableInterrupts();
    old = _wcb.hidRecvCB;
    _wcb.hidRecvCB = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x8034371C, size 0x5C
WUDHidConnCallback WUDSetHidConnCallback(WUDHidConnCallback cb) {
    WUDHidConnCallback old;
    BOOL e;
    WUD_DEBUGPrint("WUDSetHidConnCallback()\n");
    e = OSDisableInterrupts();
    old = _wcb.hidConnCB;
    _wcb.hidConnCB = cb;
    OSRestoreInterrupts(e);
    return old;
}

// 0x80343778, size 0x58
void WUDSetVisibility(u8 disc, u8 conn) {
    BOOL e = OSDisableInterrupts();
    _wcb.discoverable = disc;
    _wcb.connectable = conn;
    OSRestoreInterrupts(e);
    BTA_DmSetVisibility(disc, conn);
}

static u8 patch_binary[188] = {112, 153, 8, 0, 180, 0, 0, 0, 136, 67, 209, 7, 9, 12, 8, 67, 160, 98, 25, 35, 219, 1, 51, 128, 124, 247, 136, 248, 40, 118, 128, 247, 23, 255, 67, 120, 235, 112, 25, 35, 219, 1, 51, 135, 124, 247, 188, 251, 11, 96, 163, 123, 1, 73, 11, 96, 144, 247, 150, 251, 216, 29, 8, 0, 0, 240, 4, 248, 0, 35, 121, 247, 227, 250, 0, 0, 0, 181, 0, 35, 17, 73, 11, 96, 29, 33, 201, 3, 11, 96, 125, 32, 128, 1, 1, 56, 253, 209, 14, 75, 14, 74, 19, 96, 71, 32, 0, 33, 150, 247, 150, 255, 70, 32, 0, 33, 150, 247, 146, 255, 10, 74, 19, 104, 10, 72, 3, 64, 19, 96, 10, 74, 19, 104, 10, 72, 3, 64, 19, 96, 9, 74, 19, 104, 9, 72, 3, 64, 19, 96, 0, 189, 36, 128, 14, 0, 129, 3, 15, 254, 92, 0, 15, 0, 96, 252, 14, 0, 254, 255, 0, 0, 252, 252, 14, 0, 255, 159, 0, 0, 48, 252, 14, 0, 127, 255, 0, 0};
static u8 patch_install[92] = {7, 32, 188, 101, 1, 0, 132, 66, 9, 210, 132, 66, 9, 209, 33, 132, 90, 0, 0, 131, 240, 116, 255, 9, 12, 8, 67, 34, 0, 97, 0, 0, 131, 240, 64, 252, 0, 0, 0, 0, 35, 204, 159, 1, 0, 111, 240, 228, 252, 3, 40, 125, 209, 36, 60, 98, 1, 0, 40, 32, 0, 224, 96, 141, 35, 104, 37, 4, 18, 1, 0, 32, 28, 32, 28, 36, 224, 176, 33, 38, 116, 47, 0, 0, 134, 240, 24, 253, 33, 79, 59, 96};

// 0x803437D0, size 0x4
static void reset_again_cb(void *data) { WUDiInitSub(); }

static void write_patch_cb(void *result);
static void install_patch_cb(void *result);
static inline void __WritePatch(void) {
    u8 buf[256];
    s32 i;
    u8 len;
    u32 a;
    len = size - offset < 0xFB ? size - offset : 0xFB;
    a = addr + offset;
    buf[0] = a;
    buf[1] = a >> 8;
    buf[2] = a >> 16;
    buf[3] = a >> 24;
    for (i = 0; i < len; i++) buf[i + 4] = patch_binary[offset + i + 8];
    offset += len;
    BTM_VendorSpecificCommand(0xFC4C, len + 4, buf, write_patch_cb);
}
static inline void __InstallPatch(void) {
    u8 buf[256];
    u8 num;
    num = patch_num - install_num < 19 ? patch_num - install_num : 19;
    buf[0] = num;
    memcpy(&buf[1], patch_install + install_num * 13 + 1, num * 13);
    install_num += num;
    BTM_VendorSpecificCommand(0xFC4F, num * 13 + 1, buf, install_patch_cb);
}

// 0x803437D4, size 0x178
static void remove_patch_cb(void *result) {
    if (!result) {
        BTM_DeviceReset(reset_again_cb);
    } else {
        offset = 0;
        __WritePatch();
    }
}

// 0x8034394C, size 0x230
static void write_patch_cb(void *result) {
    if (result) {
        if (size == offset) {
            install_num = 0;
            patch_num = patch_install[0];
            __InstallPatch();
        } else {
            __WritePatch();
        }
    } else {
        BTM_DeviceReset(reset_again_cb);
    }
}

// 0x80343B7C, size 0xD4
static void install_patch_cb(void *result) {
    if (result) {
        if (patch_num == install_num) BTM_DeviceReset(reset_again_cb);
        else __InstallPatch();
    } else {
        BTM_DeviceReset(reset_again_cb);
    }
}

// 0x80343C50, size 0x190
void WUDiInitSub(void) {
    WUDCB *p = &_wcb;
    char name[4] = "Wii";
    u8 devClass[3] = {0x00, 0x04, 0x48};
    s32 i;
    BOOL e;
    WUD_DEBUGPrint("start WUDiInitSub()\n");
    BTA_DmSetDeviceName(name);
    BTM_SetDeviceClass(devClass);
    BTM_RegisterForVSEvents(WUDVendorSpecificCallback);
    BTM_RegisterForDeviceStatusNotif(WUDDeviceStatusCallback);
    BTM_PmRegister(3, &p->pmId, WUDPowerManagerCallback);
    BTM_WritePageTimeout(0x8000);
    BTM_SetDefaultLinkPolicy(5);
    BTM_SetDefaultLinkSuperTout(0xC80);
    for (i = 0; i < 10; i++) {
        if (p->stdDevs[i].status == 1) WUDiRegisterDevice(p->stdDevs[i].addr);
    }
    for (i = 0; i < 6; i++) {
        if (p->smpDevs[i].status == 1) WUDiRegisterDevice(p->smpDevs[i].addr);
    }
    e = OSDisableInterrupts();
    p->libStatus = 3;
    _readNand = 1;
    OSRestoreInterrupts(e);
    WUDSetVisibility(0, 1);
}

void WUDiAutoSync(void) {
    WUDCB *p = &_wcb;
    WUDSyncCallback cb;
    BOOL e;
    WUD_DEBUGPrint("WUDiAutoSync()\n");
    if (!WUDIsBusy()) {
        e = OSDisableInterrupts();
        cb = p->syncStdCB;
        OSRestoreInterrupts(e);
        if (cb) cb(0, 0);
        else WUDStartSyncDevice();
    }
}
void WUDiCancelSync(void) {
    WUD_DEBUGPrint("WUDiCancelSync()\n");
    __StopSync();
}
void WUDiDeleteAllLinkKeys(void) {
    WUDClearCallback cb;
    s32 r;
    BOOL e;
    WUD_DEBUGPrint("WUDiDeleteAllLinkKeys()\n");
    e = OSDisableInterrupts();
    cb = _wcb.clearCB;
    r = WUDIsBusy() ? -1 : 0;
    OSRestoreInterrupts(e);
    if (cb) cb(r);
    else WUDStartClearDevice();
}

// 0x80343DE0, size 0x130
void WUDiRegisterDevice(u8 *a) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    DscpInfo info;
    u8 r;
    BOOL e = OSDisableInterrupts();
    dev = WUDiGetDevInfo(a);
    r = BTA_DmAddDevice(dev->addr, dev->linkKey, 0, 0);
    WUD_DEBUGPrint("BTA_DmAddDevice(): %d\n", r);
    if (memcmp(dev->name, "Nintendo RVL-CNT", 16) == 0) {
        info.len = sizeof(descriptor);
        info.list = descriptor;
        WUD_DEBUGPrint("BTA_HhAddDev()\n");
        BTA_HhAddDev(dev->addr, dev->attrMask, dev->subclass, dev->appId, info);
    }
    if (dev->type == 0 || dev->type == 4 || dev->type == 2 || dev->type == 5) p->stdNum++;
    else p->smpNum++;
    OSRestoreInterrupts(e);
}

// 0x80343F10, size 0x15C
void WUDiRemoveDevice(u8 *a) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev;
    u8 r;
    BOOL e = OSDisableInterrupts();
    WUD_DEBUGPrint("WUDiRemoveDevice : \n");
    dev = WUDiGetDevInfo(a);
    if (dev) {
        WUD_DEBUGPrint(" handle : %d,  addr : %02x:%02x:%02x:%02x:%02x:%02x\n", dev->devHandle, dev->addr[0], dev->addr[1], dev->addr[2], dev->addr[3], dev->addr[4], dev->addr[5]);
        WUD_DEBUGPrint("remove device info from database.\n");
        if (memcmp(dev->name, "Nintendo RVL-CNT", 16) == 0) {
            WUD_DEBUGPrint("BTA_HhRemoveDev()\n");
            WUD_DEBUGPrint(" handle : %d\n", dev->devHandle);
            BTA_HhRemoveDev(dev->devHandle);
        }
        r = BTA_DmRemoveDevice(dev->addr);
        WUD_DEBUGPrint("BTA_DmRemoveDevice(): %d\n", r);
        if (dev->type == 0 || dev->type == 2 || dev->type == 4 || dev->type == 5) p->stdNum--;
        else p->smpNum--;
        memset(dev, 0, sizeof(WUDDevInfo));
    }
    OSRestoreInterrupts(e);
}

// 0x8034406C, size 0xD8
WUDDevInfo *WUDiGetDevInfo(u8 *a) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev = 0;
    s32 i;
    BOOL e = OSDisableInterrupts();
    for (i = 0; i < 10; i++) {
        if (memcmp(p->stdDevs[i].addr, a, 6) == 0) {
            dev = &p->stdDevs[i];
            break;
        }
    }
    if (!dev) {
        for (i = 0; i < 6; i++) {
            if (memcmp(p->smpDevs[i].addr, a, 6) == 0) {
                dev = &p->smpDevs[i];
                break;
            }
        }
    }
    OSRestoreInterrupts(e);
    return dev;
}

// 0x80344144, size 0xC0
WUDDevInfo *WUDiGetNewDevInfo(void) {
    WUDCB *p = &_wcb;
    WUDDevInfo *dev = 0;
    BOOL e = OSDisableInterrupts();
    s32 i;
    if (p->syncType == 0) {
        for (i = 0; i < 10; i++) {
            if (p->stdDevs[i].status == 0) {
                WUD_DEBUGPrint("new entry index is %d\n", i);
                dev = &p->stdDevs[i];
                break;
            }
        }
    } else {
        dev = p->smpTail->dev;
    }
    OSRestoreInterrupts(e);
    return dev;
}

// 0x80344204, size 0x118
void WUDiMoveTopSmpDevInfoPtr(WUDDevInfo *dev) {
    s32 i;
    WUDDevList *entry;
    WUDCB *p = &_wcb;
    BOOL e;
    e = OSDisableInterrupts();
    for (i = 0; i < 6; i++) {
        if (memcmp(p->smpList[i].dev->addr, dev->addr, 6) == 0) {
            entry = &p->smpList[i];
            if (memcmp(p->smpHead->dev->addr, p->smpList[i].dev->addr, 6) != 0) {
                p->smpList[i].prev->next = p->smpList[i].next;
                if (memcmp(p->smpTail->dev->addr, entry->dev->addr, 6) == 0) p->smpTail = p->smpList[i].prev;
                else p->smpList[i].next->prev = p->smpList[i].prev;
                p->smpList[i].next = p->smpHead;
                p->smpHead->prev = &p->smpList[i];
                p->smpHead = &p->smpList[i];
                p->smpList[i].prev = 0;
            }
            break;
        }
    }
    OSRestoreInterrupts(e);
}

// 0x8034431C, size 0x118
void WUDiMoveBottomSmpDevInfoPtr(WUDDevInfo *dev) {
    WUDCB *p = &_wcb;
    s32 i;
    WUDDevList *entry;
    BOOL e;
    e = OSDisableInterrupts();
    for (i = 0; i < 6; i++) {
        if (memcmp(p->smpList[i].dev->addr, dev->addr, 6) == 0) {
            entry = &p->smpList[i];
            if (memcmp(p->smpTail->dev->addr, p->smpList[i].dev->addr, 6) != 0) {
                p->smpList[i].next->prev = p->smpList[i].prev;
                if (memcmp(p->smpHead->dev->addr, entry->dev->addr, 6) == 0) p->smpHead = p->smpList[i].next;
                else p->smpList[i].prev->next = p->smpList[i].next;
                p->smpList[i].prev = p->smpTail;
                p->smpTail->next = &p->smpList[i];
                p->smpTail = &p->smpList[i];
                p->smpList[i].next = 0;
            }
            break;
        }
    }
    OSRestoreInterrupts(e);
}

// 0x80344434, size 0x158
void WUDiMoveTopOfDisconnectedSmpDevice(WUDDevInfo *dev) {
    WUDCB *p = &_wcb;
    WUDDevInfo *d;
    u8 *a;
    s32 i;
    BOOL e = OSDisableInterrupts();
    WUDDevList *head;
    WUDDevList *q;
    for (i = 0; i < 6; i++) {
        a = p->smpList[i].dev->addr;
        if (memcmp(a, dev->addr, 6) == 0) {
            head = p->smpHead;
            for (q = head; q; q = q->next) {
                d = q->dev;
                if (memcmp(d->addr, dev->addr, 6) != 0 && d->status <= 1) {
                    if (memcmp(head->dev->addr, a, 6) == 0) {
                        if (q == head->next) break;
                        p->smpHead = p->smpList[i].next;
                    } else {
                        p->smpList[i].prev->next = p->smpList[i].next;
                    }
                    p->smpList[i].next->prev = p->smpList[i].prev;
                    if (q != p->smpHead) {
                        p->smpList[i].prev = q->prev;
                        p->smpList[i].next = q;
                        q->prev->next = &p->smpList[i];
                        q->prev = &p->smpList[i];
                    } else {
                        p->smpList[i].prev = q;
                        p->smpList[i].next = q->next;
                        q->next->prev = &p->smpList[i];
                        q->next = &p->smpList[i];
                    }
                    break;
                }
            }
        }
    }
    OSRestoreInterrupts(e);
}

// 0x8034458C, size 0x118
void WUDiMoveTopStdDevInfoPtr(WUDDevInfo *dev) {
    WUDCB *p = &_wcb;
    s32 i;
    BOOL e;
    WUDDevList *entry;
    e = OSDisableInterrupts();
    for (i = 0; i < 10; i++) {
        if (memcmp(p->stdList[i].dev->addr, dev->addr, 6) == 0) {
            entry = &p->stdList[i];
            if (memcmp(p->stdHead->dev->addr, p->stdList[i].dev->addr, 6) != 0) {
                p->stdList[i].prev->next = p->stdList[i].next;
                if (memcmp(p->stdTail->dev->addr, entry->dev->addr, 6) == 0) p->stdTail = p->stdList[i].prev;
                else p->stdList[i].next->prev = p->stdList[i].prev;
                p->stdList[i].next = p->stdHead;
                p->stdHead->prev = &p->stdList[i];
                p->stdHead = &p->stdList[i];
                p->stdList[i].prev = 0;
            }
            break;
        }
    }
    OSRestoreInterrupts(e);
}

// 0x803446A4, size 0x118
void WUDiMoveBottomStdDevInfoPtr(WUDDevInfo *dev) {
    WUDDevList *entry;
    s32 i;
    WUDCB *p = &_wcb;
    BOOL e;
    e = OSDisableInterrupts();
    for (i = 0; i < 10; i++) {
        if (memcmp(p->stdList[i].dev->addr, dev->addr, 6) == 0) {
            entry = &p->stdList[i];
            if (memcmp(p->stdTail->dev->addr, p->stdList[i].dev->addr, 6) != 0) {
                p->stdList[i].next->prev = p->stdList[i].prev;
                if (memcmp(p->stdHead->dev->addr, entry->dev->addr, 6) == 0) p->stdHead = p->stdList[i].next;
                else p->stdList[i].prev->next = p->stdList[i].next;
                p->stdList[i].prev = p->stdTail;
                p->stdTail->next = &p->stdList[i];
                p->stdTail = &p->stdList[i];
                p->stdList[i].next = 0;
            }
            break;
        }
    }
    OSRestoreInterrupts(e);
}

// 0x803447BC, size 0x158
void WUDiMoveTopOfDisconnectedStdDevice(WUDDevInfo *dev) {
    WUDCB *p = &_wcb;
    s32 i;
    BOOL e = OSDisableInterrupts();
    WUDDevList *q;
    WUDDevInfo *d;
    u8 *a;
    WUDDevList *head;
    for (i = 0; i < 10; i++) {
        a = p->stdList[i].dev->addr;
        if (memcmp(a, dev->addr, 6) == 0) {
            head = p->stdHead;
            for (q = head; q; q = q->next) {
                d = q->dev;
                if (memcmp(d->addr, dev->addr, 6) != 0 && d->status <= 1) {
                    if (memcmp(head->dev->addr, a, 6) == 0) {
                        if (q == head->next) break;
                        p->stdHead = p->stdList[i].next;
                    } else {
                        p->stdList[i].prev->next = p->stdList[i].next;
                    }
                    p->stdList[i].next->prev = p->stdList[i].prev;
                    if (q != p->stdHead) {
                        p->stdList[i].prev = q->prev;
                        p->stdList[i].next = q;
                        q->prev->next = &p->stdList[i];
                        q->prev = &p->stdList[i];
                    } else {
                        p->stdList[i].prev = q;
                        p->stdList[i].next = q->next;
                        q->next->prev = &p->stdList[i];
                        q->next = &p->stdList[i];
                    }
                    break;
                }
            }
        }
    }
    OSRestoreInterrupts(e);
}

// 0x80344914, size 0x74
BOOL WUDIsBusy(void) {
    WUDCB *p = &_wcb;
    BOOL e = OSDisableInterrupts();
    if (p->syncState == 0 && p->deleteState == 0 && p->stackState == 4 && p->initState == 5) {
        OSRestoreInterrupts(e);
        return 0;
    }
    OSRestoreInterrupts(e);
    return 1;
}

// 0x80344988, size 0x34
static void CleanupCallback(s32 result) {
    WUDCB *p = &_wcb;
    if (result == 0) {
        _initialized = 0;
        p->libStatus = 0;
    } else {
        WUD_DEBUGPrint("WARNING: USB_CLOSE_FAILURE!\n");
    }
}

static inline void __ReplyPin(u8 *a) {
    WUDCB *p = &_wcb;
    u8 *src;
    u8 pin[16];
    BOOL e;
    if (p->syncType == 0) src = p->hostAddr;
    else src = a;
    if (_work.type == 4) {
        WUDiRemoveDevice(_work.addr);
        btm_remove_acl(_work.addr);
    }
    _work.b5a = 1;
    e = OSDisableInterrupts();
    pin[0] = src[5];
    pin[1] = src[4];
    pin[2] = src[3];
    pin[3] = src[2];
    pin[4] = src[1];
    pin[5] = src[0];
    OSRestoreInterrupts(e);
    BTA_DmPinReply(a, 1, 6, pin);
}

// 0x803449BC, size 0x554
void WUDSecurityCallback(u8 event, void *data) {
    WUDCB *p = &_wcb;
    u8 *d = (u8 *)data;
    WUDDevInfo *dev;
    WUDDevInfo *work;
    u8 i;
    WUD_DEBUGPrint("WUDSecurityCallback: ");
    switch (event) {
    case 0:
        memcpy(p->hostAddr, d, 6);
        WUD_DEBUGPrint("BTA_ENABLE_EVT\n");
        WUD_DEBUGPrint("host : %02x:%02x:%02x:%02x:%02x:%02x\n", p->hostAddr[0], p->hostAddr[1], p->hostAddr[2], p->hostAddr[3], p->hostAddr[4], p->hostAddr[5]);
        BTA_HhEnable(0x12, WUDHidHostCallback);
        p->stackState = 1;
        OSCreateAlarm(&p->alarm);
        OSSetPeriodicAlarm(&p->alarm, OSGetTime(), OSMillisecondsToTicks(10), EnableStackHandler0);
        p->libStatus = 2;
        break;
    case 1:
        WUD_DEBUGPrint("BTA_DISABLE_EVT\n");
        BTA_CleanUp(CleanupCallback);
        break;
    case 2:
        WUD_DEBUGPrint("BTA_DM_PIN_REQ_EVT\n");
        __ReplyPin(d);
        break;
    case 3:
        WUD_DEBUGPrint("BTA_DM_AUTH_CMPL_EVT\n");
        WUD_DEBUGPrint("  addr : %02x:%02x:%02x:%02x:%02x:%02x\n", d[0], d[1], d[2], d[3], d[4], d[5]);
        WUD_DEBUGPrint("  key  : %02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x\n", d[255], d[256], d[257], d[258], d[259], d[260], d[261], d[262], d[263], d[264], d[265], d[266], d[267], d[268], d[269], d[270]);
        WUD_DEBUGPrint("  result = %d\n", d[0x10F]);
        if (d[0x10F]) {
            dev = WUDiGetDevInfo(d);
            work = &_work;
            if (memcmp(work->addr, d, 6) == 0) {
                work->status = 0xC;
                if (!dev) dev = work;
            }
            memcpy(dev->linkKey, d + 0xFF, 16);
        }
        break;
    case 4:
        WUD_DEBUGPrint("BTA_DM_AUTHORIZE_EVT\n");
        break;
    case 5:
        WUD_DEBUGPrint("BTA_DM_LINK_UP_EVT\n");
        WUD_DEBUGPrint("   addr : %02x:%02x:%02x:%02x:%02x:%02x\n", d[0], d[1], d[2], d[3], d[4], d[5]);
        dev = WUDiGetDevInfo(d);
        if (!dev) {
            work = &_work;
            if (memcmp(d, work->addr, 6) == 0) dev = work;
        }
        if (!dev || __GetLinkNum() == 4) {
            btm_remove_acl(d);
            WUD_DEBUGPrint("%s --> %02x:%02x:%02x:%02x:%02x:%02x\n", !dev ? "not paired" : "4 links exist", d[0], d[1], d[2], d[3], d[4], d[5]);
        } else {
            dev->status = dev->status == 2 ? 0xC : 3;
            p->linkNum++;
        }
        break;
    case 6:
        WUD_DEBUGPrint("BTA_DM_LINK_DOWN_EVT\n");
        WUD_DEBUGPrint("   addr : %02x:%02x:%02x:%02x:%02x:%02x\n", d[0], d[1], d[2], d[3], d[4], d[5]);
        WUD_DEBUGPrint("result: %d\n", d[6]);
        dev = WUDiGetDevInfo(d);
        if (dev) {
            dev->status = 1;
            p->linkNum--;
            if (memcmp(_work.addr, d, 6) == 0) p->syncState = 0xFF;
            if (d[6] == 0x15) {
                for (i = 0; i < 4; i++) {
                    if (memcmp(_scArray.devs[i + 10].addr, d, 6) == 0) {
                        memset(_scArray.devs[i + 10].addr, 0, sizeof(SCBtDeviceInfo));
                        _scFlush = 1;
                    }
                }
            }
        } else {
            if (memcmp(_work.addr, d, 6) == 0) {
                p->syncState = 0xFF;
                p->linkNum--;
            } else {
                WUD_DEBUGPrint("this device in not paired\n");
            }
        }
        if (p->linkNum >= 250) {
            OSReport("WARNING: link num count is reset.\n");
            p->linkNum = 0;
        }
        break;
    case 7:
        WUD_DEBUGPrint("BTA_DM_SIG_STRENGTH_EVT\n");
        break;
    case 8:
        WUD_DEBUGPrint("BTA_DM_BUSY_LEVEL_EVT\n");
        break;
    }
}

// 0x80344F10, size 0x20C
void WUDSearchCallback(u8 event, void *data) {
    u8 *d = (u8 *)data;
    WUDCB *p;
    DiscResp *r;
    u16 to;
    u8 skip;
    switch (event) {
    case 0:
        WUD_DEBUGPrint("INQUIRY RESULT: %02x:%02x:%02x:%02x:%02x:%02x   %02x%02x%02x   %d\n", d[0], d[1], d[2], d[3], d[4], d[5], d[6], d[7], d[8], (s8)d[9]);
        p = &_wcb;
        _discRssi = d[9];
        skip = p->syncSkip;
        if (skip == 1 || (skip == 0 && __GetLinkNum() < 3)) to = 0x1900;
        else to = 0x8000;
        BTM_WritePageTimeout(to);
        break;
    case 1:
        WUD_DEBUGPrint("INQUIRY_COMPLETED\n");
        break;
    case 2:
        r = (DiscResp *)data;
        memcpy(_discResp.addr, r->addr, 6);
        memcpy(_discResp.name, r->name, 0x40);
        _discResp.services = r->services;
        _discNumResps++;
        WUD_DEBUGPrint("DISCOVER RESULT:  %02x:%02x:%02x:%02x:%02x:%02x   %s (%04x)\n", _discResp.addr[0], _discResp.addr[1], _discResp.addr[2], _discResp.addr[3], _discResp.addr[4], _discResp.addr[5], _discResp.name, _discResp.services);
        break;
    case 3:
        WUD_DEBUGPrint("DISCOVER COMPLETED\n");
        _wcb.syncState = 4;
        break;
    case 4:
        WUD_DEBUGPrint("SEARCH CANCEL\n\n");
        BTM_VendorSpecificCommand(0xFC4C, 28, write_ram_params, 0);
        _discNumResps = 0;
        memset(&_discResp, 0, sizeof(_discResp));
        _wcb.syncState = 4;
        break;
    default:
        WUD_DEBUGPrint("Warning: Search Callback returns invalid event\n");
        break;
    }
}

// 0x8034511C, size 0x2F4
void WUDVendorSpecificCallback(u8 len, u8 *data) {
    WUDCB *p = &_wcb;
    switch (data[0]) {
    case 8:
        WUD_DEBUGPrint("VSE:- INITIATE_PAIRING\n");
        WUDiAutoSync();
        break;
    case 9:
        WUD_DEBUGPrint("VSE:- DELETE_ALL_KEYS\n");
        WUDiDeleteAllLinkKeys();
        break;
    case 10:
        WUD_DEBUGPrint("VSE:- SI_PORT_STATUS  status = %d\n", data[1]);
        p->portStatus = data[1];
        break;
    case 16:
        WUD_DEBUGPrint("VSE:- WATCH_DOG_RESET  HW error = %d\n", data[1]);
        OSPanic("WUD.c", 0x10FA, "MODULE FATAL ERROR\n");
        break;
    }
}

// 0x80345410, size 0x50
void WUDDeviceStatusCallback(u8 status) {
    WUD_DEBUGPrint("WUDDeviceStatusCallback\n");
    if (status == 2) OSReport("---- WARNING: USB FATAL ERROR! ----\n");
}

typedef struct { BD_ADDR addr; u8 key[16]; } LinkKeyEntry;
typedef struct { u8 event; u8 num; LinkKeyEntry keys[1]; } ReturnLinkKeys;
typedef struct { u8 event; u8 status; u16 maxKeys; u16 numKeys; } ReadLinkKeys;
static inline WUDDevInfo *__GetFreeSmpDev(void) {
    WUDCB *p = &_wcb;
    s32 i;
    for (i = 0; i < 6; i++) {
        if (p->smpDevs[i].status == 0) return &p->smpDevs[i];
    }
    return 0;
}

// 0x80345460, size 0x2EC
void WUDStoredLinkKeyCallback(void *data) {
    ReturnLinkKeys *ret;
    LinkKeyEntry *k;
    WUDDevInfo *dev;
    WUDCB *p = &_wcb;
    u8 *d = (u8 *)data;
    ReadLinkKeys *rd;
    s32 i;
    switch (d[0]) {
    case 1:
        WUD_DEBUGPrint("BTM_CB_EVT_RETURN_LINK_KEYS\n");
        ret = (ReturnLinkKeys *)data;
        k = ret->keys;
        for (i = 0; i < ret->num; i++) {
            dev = WUDiGetDevInfo(k->addr);
            WUD_DEBUGPrint("BD_ADDR:  %02x:%02x:%02x:%02x:%02x:%02x\n", k->addr[0], k->addr[1], k->addr[2], k->addr[3], k->addr[4], k->addr[5]);
            WUD_DEBUGPrint("LINKKEY: %02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x\n", k->key[0], k->key[1], k->key[2], k->key[3], k->key[4], k->key[5], k->key[6], k->key[7], k->key[8], k->key[9], k->key[10], k->key[11], k->key[12], k->key[13], k->key[14], k->key[15]);
            if (!dev) {
                WUD_DEBUGPrint("this device is not stored in NAND\n");
                dev = WUDiGetNewDevInfo();
                if (!dev) {
                    for (i = 0; i < 6; i++) {
                        if (!p->smpDevs[i].status) {
                            dev = &p->smpDevs[i];
                            break;
                        }
                    }
                }
                if (dev) {
                    dev->stored = 1;
                    dev->status = 1;
                    memcpy(dev->addr, k->addr, 6);
                    memcpy(dev->linkKey, k->key, 16);
                }
            } else {
                memcpy(dev->addr, k->addr, 6);
                memcpy(dev->linkKey, k->key, 16);
                if (dev->stored == 2) dev->stored = 3;
                memcpy(p->lastAddr, k->addr, 6);
                WUD_DEBUGPrint("   LAST: %02x:%02x:%02x:%02x:%02x:%02x\n", p->lastAddr[0], p->lastAddr[1], p->lastAddr[2], p->lastAddr[3], p->lastAddr[4], p->lastAddr[5]);
            }
            k++;
        }
        break;
    case 2:
        WUD_DEBUGPrint("BTM_CB_EVT_READ_STORED_LINK_KEYS\n");
        rd = (ReadLinkKeys *)data;
        WUD_DEBUGPrint("  status: %d  max_keys: %d  num_keys: %d\n", rd->status, rd->maxKeys, rd->numKeys);
        p->linkKeyState = 0;
        break;
    case 3:
        WUD_DEBUGPrint("BTM_CB_EVT_WRITE_STORED_LINK_KEYS\n");
        WUD_DEBUGPrint("  status: %d  num_keys: %d\n", d[1], d[2]);
        p->linkKeyState = 0;
        break;
    case 4:
        WUD_DEBUGPrint("BTM_CB_EVT_DELETE_STORED_LINK_KEYS\n");
        rd = (ReadLinkKeys *)data;
        WUD_DEBUGPrint("  status: %d  num_keys: %d\n", rd->status, rd->maxKeys);
        if (rd->maxKeys == 0) WUD_DEBUGPrint("WARNING: no entry is deleted\n");
        p->linkKeyState = 0;
        break;
    default:
        OSPanic("WUD.c", 0x1192, "Unknown event\n");
        break;
    }
}

// 0x8034574C, size 0x13C
void WUDPowerManagerCallback(u8 *a, u8 status, u16 value, u8 hciStatus) {
    WUDDevInfo *dev;
    WUD_DEBUGPrint("WUDPowerManagerCallback\n");
    WUD_DEBUGPrint("hci_status = %d\n", hciStatus);
    dev = WUDiGetDevInfo(a);
    if (!dev) {
        if (memcmp(_work.addr, a, 6) == 0) {
            dev = &_work;
        } else {
            WUD_DEBUGPrint("Unknown device is connected and changes the connection type!!!!\n");
            WUD_DEBUGPrint(" addr = %02x:%02x:%02x:%02x:%02x:%02x,  status = %d\n", a[0], a[1], a[2], a[3], a[4], a[5], status);
            return;
        }
    }
    switch (status) {
    case 0:
        dev->status = 8;
        break;
    case 1:
        break;
    case 2:
        dev->status = 9;
        break;
    }
    WUD_DEBUGPrint(" addr = %02x:%02x:%02x:%02x:%02x:%02x,  status = %d\n", dev->addr[0], dev->addr[1], dev->addr[2], dev->addr[3], dev->addr[4], dev->addr[5], dev->status);
}

void _WUDEnableTestMode(void) {
    WUD_DEBUGPrint("_WUDEnableTestMode\n");
}
BOOL _WUDStartSyncDevice(void) {
    WUD_DEBUGPrint("_WUDStartSyncDevice()\n");
    return StartSyncDevice(0, 3, 0, 0);
}
void _WUDDeleteStoreDevice(s32 n) {
    WUD_DEBUGPrint("_WUDDeleteStoreDevice()\n");
    WUD_DEBUGPrint("dev number = %d\n", n);
}
static u8 write_ram_params[28] = {0x30, 0x36, 0x08, 0x00};

// 0x80345888, size 0x54
u8 *_WUDGetDevAddr(u8 handle) {
    u8 *a;
    BOOL e = OSDisableInterrupts();
    if (handle < 16) a = _dev_handle_to_bda[handle];
    else a = 0;
    OSRestoreInterrupts(e);
    return a;
}

// 0x803458DC, size 0x5C
u16 _WUDGetQueuedSize(s8 handle) {
    u16 n;
    BOOL e = OSDisableInterrupts();
    if (handle >= 0 && handle < 16) n = _dev_handle_queue_size[handle];
    else n = 0;
    OSRestoreInterrupts(e);
    return n;
}

// 0x80345938, size 0x5C
u16 _WUDGetNotAckedSize(s8 handle) {
    u16 n;
    BOOL e = OSDisableInterrupts();
    if (handle >= 0 && handle < 16) n = _dev_handle_notack_num[handle];
    else n = 0;
    OSRestoreInterrupts(e);
    return n;
}

// 0x80345994, size 0x3C
u8 _WUDGetLinkNumber(void) {
    u8 n;
    BOOL e = OSDisableInterrupts();
    n = _wcb.linkNum;
    OSRestoreInterrupts(e);
    return n;
}

BOOL _WUDIsBalanceBoard(u8 *name) { return memcmp(name, "Nintendo RVL-WBC", 16) == 0; }
