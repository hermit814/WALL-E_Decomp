// WUD.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void DeleteAllHandler(void);
void InitHandler(void);
void ShutdownHandler(void);
int StartSyncDevice(int a0, int a1, int a2, int a3);
void WUDiInitSub(void);
void WUDiRemoveDevice(int a0);
typedef struct xE70 { char b[70]; } xE70;
typedef struct xE96 { char b[96]; } xE96;
void BTA_DmSearchCancel(void);
void BTA_DmSetVisibility(int, int);
void EnableStackHandler(void);
int OSDisableInterrupts(void);
void OSReport(const char *, ...);
int OSRestoreInterrupts(int);
void OSSwitchFiberEx(int, int, int, int, int, void *);
unsigned int SCCheckStatus(void);
int SCSetBtDeviceInfoArray(int);
void SyncHandler(void);
void WUD_DEBUGPrint(const char *, ...);
extern int __WUDHandlerStack[];
extern int _abortSync;
extern int _dev_handle_notack_num[];
extern int _dev_handle_queue_size[];
extern int _dev_handle_to_bda[];
extern int _scArray[];
extern int _wcb[];
int btm_remove_acl(int);
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void DeleteFlushCallback(int a0);
void InitCore(void);
void InitFlushCallback(int a0);
void InitHandler0(int a0, int a1);
void ShutFlushCallback(int a0);
void ShutdownHandler0(int a0, int a1);
void SyncHandler0(int a0, int a1);
void WUDDeviceStatusCallback(int a0);
void WUDPowerManagerCallback(void *a0, int a1, int a2, int a3);
void WUDSecurityCallback(int a0, int a1);
void WUDStoredLinkKeyCallback(void *a0);
int WUDiDeleteDevice(void);
void *WUDiGetDevInfo(int a0);
void *WUDiGetNewDevInfo(void);
int WUDiGetRegisteredDevice(void);
void WUDiMoveTopSmpDevInfoPtr(int a0);
void WUDiRegisterDevice(int a0);
int WUDiTerminateDevice(void);
void install_patch_cb(int a0);
void reset_again_cb(void);
void write_patch_cb(int a0);
typedef struct xE12 { char b[12]; } xE12;
typedef struct xE13 { char b[13]; } xE13;
typedef struct xE24 { char b[24]; } xE24;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS12_b873 { int x0; char p4[8]; } xS12_b873;
typedef struct xS8_e91a { char p0[4]; unsigned char x4; unsigned char x5; unsigned char x6; unsigned char x7; } xS8_e91a;
void BTA_DisableBluetooth(void);
int BTA_DmAddDevice(int, int, int, int);
int BTA_DmRemoveDevice(int);
void BTA_DmSetDeviceName(int);
int BTA_EnableBluetooth(int);
void BTA_HhAddDev(int, int, int, int, int);
void BTA_HhRemoveDev(int);
int BTA_Init(void);
int BTM_DeleteStoredLinkKey(int, int);
void BTM_DeviceReset(int);
int BTM_PmRegister(int, void *, int);
int BTM_RegisterForDeviceStatusNotif(int);
int BTM_RegisterForVSEvents(int);
int BTM_SetAfhChannels(int, int);
void BTM_SetDefaultLinkPolicy(int);
void BTM_SetDefaultLinkSuperTout(int);
int BTM_SetDeviceClass(int);
int BTM_SetPowerMode(int, int, void *);
int BTM_VendorSpecificCommand(int, int, int, int);
int BTM_WritePageTimeout(int);
int L2CA_SetTraceLevel(int);
void OSCancelAlarm(void *);
void OSCreateAlarm(void *);
long long OSGetTime(void);
void OSPanic(int, int, const char *, ...);
void OSSetPeriodicAlarm(void *, int, int, int, int, int, int);
void SCFlushAsync(int);
int SCGetBtCmpDevInfoArray(int);
int SCGetBtDeviceInfoArray(int);
void SCInit(void);
int SCSetBtCmpDevInfoArray(int);
int SDP_SetTraceLevel(int);
void WUDVendorSpecificCallback(int, void *);
int __OSGetSystemTime(void);
extern int __OSStartTime;
extern int __bte_trace_level;
extern int _discNumResps;
extern int _discResp[];
extern int _discRssi;
extern int _initialized;
extern int _normalTarget;
extern int _readNand;
extern int _spArray[];
extern int _work[];
extern int addr;
void bta_sys_set_trace_level(int);
extern int descriptor[];
extern int install_num;
extern int offset;
extern int patch_binary[];
extern int patch_install[];
extern int patch_num;
extern int size;
extern int write_ram_params[];
#endif

// 0x8034101C, size 0x50
int App_MEMalloc(int a0) {
    WUD_DEBUGPrint("App_MEMalloc\n");
    return ((int (*)(int))_wcb[445])(a0);
}

// 0x8034106C, size 0x50
void App_MEMfree(int a0) {
    WUD_DEBUGPrint("App_MEMfree\n");
    ((void (*)(int))_wcb[446])(a0);
}

// 0x803410BC, size 0x78
void SyncFlushCallback(int a0) {
    WUD_DEBUGPrint("SyncFlushCallback() : %d, Sync: %d\n", a0, *(unsigned char *)((char *)_wcb + 0xc));
    if (*(unsigned char *)((char *)_wcb + 0xc)) {
        if (!a0) {
            *(unsigned char *)((char *)_wcb + 0xc) = 23;
        } else {
            *(unsigned char *)((char *)_wcb + 0xc) = 255;
        }
    }
}

// 0x80341134, size 0x58
void DeleteFlushCallback(int a0) {
    WUD_DEBUGPrint("DeleteFlushCallback() : %d, Delete: %d\n", a0, *(unsigned char *)((char *)_wcb + 0xd));
    if (*(unsigned char *)((char *)_wcb + 0xd)) {
        *(unsigned char *)((char *)_wcb + 0xd) = 8;
    }
}

// 0x8034118C, size 0x4C
void ShutFlushCallback(int a0) {
    WUD_DEBUGPrint("ShutFlushCallback() : %d, Shutdown: %d\n", a0, *(unsigned char *)((char *)_wcb + 0x11));
    *(unsigned char *)((char *)_wcb + 0x11) = 3;
}

// 0x803411D8, size 0x4C
void InitFlushCallback(int a0) {
    WUD_DEBUGPrint("InitFlushCallback() : %d, Init: %d\n", a0, *(unsigned char *)((char *)_wcb + 0x10));
    *(unsigned char *)((char *)_wcb + 0x10) = 4;
}

#ifdef NON_MATCHING
// 0x80341224, size 0x160. Compiles, but does not match the original code.
int WUDiIsSyncDisabled(void) {
    int tmp1[5];
    int t1 = OSDisableInterrupts();
    *(unsigned char *)((char *)_wcb + 0x6eb) = 0;
    *(unsigned char *)((char *)_wcb + 0x6ea) = 0;
    OSRestoreInterrupts(t1);
    BTA_DmSetVisibility(0, 0);
    if (!*(char *)((char *)_wcb + 0x6e8)) {
        return 14;
    }
    int t2 = OSDisableInterrupts();
    unsigned char t3 = *(unsigned char *)((char *)_wcb + 0x6e5);
    OSRestoreInterrupts(t2);
    if (t3 == 4) {
        int t4 = OSDisableInterrupts();
        unsigned char t5 = *(unsigned char *)((char *)_wcb + 0x6e4);
        OSRestoreInterrupts(t4);
        if (t5 == 4) {
            return 14;
        }
    }
    if (*(unsigned char *)((char *)_wcb + 0x6e7)) {
        for (int v2 = 0; v2 < 16; v2++) {
            int t6 = OSDisableInterrupts();
            char *v3;
            switch (v2) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9: {
                v3 = ((char *)&((xE96 *)(_wcb + 57))[v2]);
                break;
            }
            default: {
                v3 = ((char *)&((xE96 *)(_wcb + 297))[v2 - 10]);
                break;
            }
            }
            OSRestoreInterrupts(t6);
            if (v3[89] == 9) {
                *(unsigned char *)((char *)tmp1 + 0x8) = 0;
                *(unsigned short *)tmp1 = 0;
                *(unsigned short *)((char *)tmp1 + 0x2) = 0;
                *(unsigned short *)((char *)tmp1 + 0x4) = 1;
                *(unsigned short *)((char *)tmp1 + 0x6) = 0;
                BTM_SetPowerMode(*(unsigned char *)((char *)_wcb + 0x70a), (int)(v3 + 64), tmp1);
                return 1;
            }
        }
    }
    if (*(char *)((char *)_wcb + 0x6e8) > 0) {
        *(unsigned char *)((char *)_wcb + 0x6e8) = *(char *)((char *)_wcb + 0x6e8) - 1;
    }
    *(unsigned short *)((char *)_wcb + 0x748) = 50;
    return 29;
}
#endif

// 0x80341384, size 0x10C
static inline void WUDiSaveDeviceToNand_inl1() {
    memset((void *)(true + (char *)_scArray), 0, 700);
    int t2 = OSDisableInterrupts();
    unsigned char t3 = *(unsigned char *)((char *)_wcb + 0x12);
    OSRestoreInterrupts(t2);
    *(unsigned char *)_scArray = t3;
}
int WUDiSaveDeviceToNand(void) {
    bool t1 = SCCheckStatus() != 1;
    if (!t1) {
        return 22;
    }
    WUDiSaveDeviceToNand_inl1();
    unsigned char v1 = 0;
    int v2 = _wcb[25];
    for (char *t4 = (char *)_scArray; v2; v2 = (int)*(void **)((char *)v2 + 0x8)) {
        memcpy((void *)(char *)((xE70 *)(t4 + 0x1) + v1), (const void *)(*(int *)v2 + 64), 6);
        memcpy((void *)(char *)((xE70 *)(t4 + 0x7) + v1), (const void *)*(int *)v2, 64);
        ++v1;
    }
    WUD_DEBUGPrint("%d devices is stored into SC.\n", v1);
    if (SCSetBtDeviceInfoArray((int)_scArray)) {
        return 25;
    } else {
        return 22;
    }
}

#ifdef NON_MATCHING
// 0x80341490, size 0x170. Compiles, but does not match the original code.
int WUDiSyncDone(void) {
    int tmp1[6];
    if (*(unsigned char *)((char *)_wcb + 0x6e7)) {
        for (int v2 = 0; v2 < 16; v2++) {
            int t1 = OSDisableInterrupts();
            char *v3;
            switch (v2) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9: {
                v3 = ((char *)&((xE96 *)(_wcb + 57))[v2]);
                break;
            }
            default: {
                v3 = ((char *)&((xE96 *)(_wcb + 297))[v2 - 10]);
                break;
            }
            }
            OSRestoreInterrupts(t1);
            if (v3[89] == 8) {
                *(unsigned char *)((char *)tmp1 + 0x8) = 2;
                *(unsigned short *)tmp1 = 8;
                *(unsigned short *)((char *)tmp1 + 0x2) = 8;
                *(unsigned short *)((char *)tmp1 + 0x4) = 1;
                *(unsigned short *)((char *)tmp1 + 0x6) = 0;
                BTM_SetPowerMode(*(unsigned char *)((char *)_wcb + 0x70a), (int)(v3 + 64), tmp1);
                return 14;
            }
        }
    }
    OSCancelAlarm(_wcb + 452);
    if (!_abortSync) {
        int t2 = OSDisableInterrupts();
        *(unsigned char *)((char *)_wcb + 0x6eb) = 0;
        *(unsigned char *)((char *)_wcb + 0x6ea) = 1;
        OSRestoreInterrupts(t2);
        BTA_DmSetVisibility(0, 1);
    }
    int v4;
    if (!*(unsigned char *)((char *)_wcb + 0x6e9)) {
        v4 = _wcb[0];
    } else {
        v4 = _wcb[1];
    }
    if (v4) {
        ((void (*)(int, int))v4)(1, *(unsigned char *)((char *)_wcb + 0x6e6));
    }
    WUD_DEBUGPrint("Pairing Done\n");
    return 0;
}
#endif

// 0x80341600, size 0x940, TODO: SyncHandler
// 0x80341F40, size 0x20
void SyncHandler0(int a0, int a1) {
    OSSwitchFiberEx(a0, a1, 0, 0, (int)SyncHandler, __WUDHandlerStack + 1024);
}

// 0x80341F60, size 0x98
int WUDiTerminateDevice(void) {
    void *v2;
    void *v4;
    int v1;
    int v3;
    void *t1;
    t1 = (void *)_wcb;
    v2 = (void *)((char *)t1 + 0xe4);
    for (v1 = 0; v1 < 10; v1++) {
        if (*(unsigned char *)((char *)v2 + 0x59) > 1) {
            btm_remove_acl((int)((char *)v2 + 0x40));
        }
        v2 = (void *)((char *)v2 + 0x60);
    }
    v4 = (void *)((char *)t1 + 0x4a4);
    for (v3 = 0; v3 < 6; v3++) {
        if (*(unsigned char *)((char *)v4 + 0x59) > 1) {
            btm_remove_acl((int)((char *)v4 + 0x40));
        }
        v4 = (void *)((char *)v4 + 0x60);
    }
    return 3;
}

// 0x80341FF8, size 0xB4
int WUDiDeleteDevice(void) {
    unsigned char t3;
    void *v2;
    void *v4;
    int v1;
    int v3;
    void *t1;
    int t2;
    int v5;
    t1 = (void *)_wcb;
    t2 = OSDisableInterrupts();
    t3 = *(unsigned char *)((char *)t1 + 0x6e5);
    OSRestoreInterrupts(t2);
    if (t3) {
        v5 = 3;
    } else {
        v2 = (void *)((char *)t1 + 0xe4);
        for (v1 = 0; v1 < 10; v1++) {
            if (*(unsigned char *)((char *)v2 + 0x59) == 1) {
                WUDiRemoveDevice((int)((char *)v2 + 0x40));
            }
            v2 = (void *)((char *)v2 + 0x60);
        }
        v4 = (void *)((char *)t1 + 0x4a4);
        for (v3 = 0; v3 < 6; v3++) {
            if (*(unsigned char *)((char *)v4 + 0x59) == 1) {
                WUDiRemoveDevice((int)((char *)v4 + 0x40));
            }
            v4 = (void *)((char *)v4 + 0x60);
        }
        v5 = 5;
    }
    return v5;
}

#ifdef NON_MATCHING
// 0x803420AC, size 0x15C. Compiles, but does not match the original code.
void DeleteAllHandler(void) {
    *(unsigned char *)((char *)_wcb + 0xc) = 0;
    switch (*(unsigned char *)((char *)_wcb + 0xd)) {
    case 1:
        BTA_DmSetVisibility(0, 0);
        *(unsigned char *)((char *)_wcb + 0xd) = 2;
        break;
    case 2: {
        int t1 = WUDiTerminateDevice();
        *(unsigned char *)((char *)_wcb + 0xd) = t1;
        break;
    }
    case 3: {
        int t2 = WUDiDeleteDevice();
        *(unsigned char *)((char *)_wcb + 0xd) = t2;
        break;
    }
    case 5: {
        unsigned int t3 = SCCheckStatus();
        if (t3 != 1) {
            memset(_wcb + 468, 0, 1121);
            memset(&_spArray, 0, 517);
            int t4 = SCSetBtDeviceInfoArray((int)(_wcb + 468));
            int t5 = SCSetBtCmpDevInfoArray((int)&_spArray);
            if (t4 | t5) {
                *(unsigned char *)((char *)_wcb + 0xd) = 6;
                SCFlushAsync((int)DeleteFlushCallback);
            } else {
                *(unsigned char *)((char *)_wcb + 0xd) = 8;
            }
        }
        break;
    }
    case 8: {
        int t6 = OSDisableInterrupts();
        unsigned char t7 = *(unsigned char *)((char *)_wcb + 0x6ea);
        OSRestoreInterrupts(t6);
        int t8 = OSDisableInterrupts();
        *(unsigned char *)((char *)_wcb + 0x6ea) = t7;
        *(unsigned char *)((char *)_wcb + 0x6eb) = 0;
        OSRestoreInterrupts(t8);
        BTA_DmSetVisibility(0, t7);
        OSCancelAlarm(_wcb + 452);
        *(unsigned char *)((char *)_wcb + 0xd) = 0;
        if (_wcb[2]) {
            ((void (*)(int))_wcb[2])(1);
        }
        *(unsigned char *)((char *)_wcb + 0xd) = 0;
        break;
    }
    }
}
#endif

// 0x80342208, size 0x20
void DeleteAllHandler0(int a0, int a1) {
    OSSwitchFiberEx(a0, a1, 0, 0, (int)DeleteAllHandler, __WUDHandlerStack + 1024);
}

#ifdef NON_MATCHING
// 0x80342228, size 0x114. Compiles, but does not match the original code.
int WUDiClearUnregisteredDevice(void) {
    if (!*(unsigned char *)((char *)_wcb + 0xe)) {
        int v1 = 0;
        do {
            int t1 = OSDisableInterrupts();
            void *v2;
            if (v1 >= 0 && v1 < 10) {
                v2 = (void *)(((char *)&((xE96 *)_wcb)[v1]) + 228);
            } else {
                v2 = (void *)(((char *)&((xE96 *)_wcb)[v1 - 10]) + 1188);
            }
            OSRestoreInterrupts(t1);
            if (*(unsigned char *)((char *)v2 + 0x59)) {
                unsigned char t2 = *(unsigned char *)((char *)v2 + 0x5c);
                if (t2 == 1) {
                    *(unsigned char *)((char *)_wcb + 0xe) = 3;
                    BTM_DeleteStoredLinkKey((int)v2 + 64, (int)WUDStoredLinkKeyCallback);
                    *(unsigned char *)((char *)v2 + 0x5c) = 0;
                    return 2;
                } else {
                    if (t2 != 3) {
                        int t3 = (int)v2 + 64;
                        void *t4 = WUDiGetDevInfo(t3);
                        if (t4) {
                            int t5 = OSDisableInterrupts();
                            memset(t4, 0, 96);
                            OSRestoreInterrupts(t5);
                        }
                    }
                }
            }
            v1 = v1 + 1;
        } while (v1 < 16);
        return 3;
    } else {
        return 2;
    }
}
#endif

// 0x8034233C, size 0x1D4, TODO: EnableStackHandler
// 0x80342510, size 0x20
void EnableStackHandler0(int a0, int a1) {
    OSSwitchFiberEx(a0, a1, 0, 0, (int)EnableStackHandler, __WUDHandlerStack + 1024);
}

#ifdef NON_MATCHING
// 0x80342530, size 0x3BC. Compiles, but does not match the original code.
int WUDiGetRegisteredDevice(void) {
    int tmp1[2];
    unsigned char t6;
    unsigned char t5;
    unsigned char v19;
    int v24;
    int v23;
    int v22;
    int v4;
    int t2;
    int v6;
    unsigned char t1;
    unsigned char v3;
    int v13;
    int v9;
    int v7;
    int v11;
    int v2;
    int v14;
    int v10;
    int v8;
    int v12;
    void *v18;
    void *v17;
    void *v16;
    int v20;
    void *t7;
    char *v5;
    void *t3;
    void *t4;
    int v15;
    int v21;
    memset(_wcb + 468, 0, 1121);
    memset(&_spArray, 0, 517);
    memset(tmp1, 0, 6);
    SCGetBtDeviceInfoArray((int)(_wcb + 468));
    SCGetBtCmpDevInfoArray((int)&_spArray);
    t1 = *(unsigned char *)_scArray;
    *(unsigned char *)((char *)_wcb + 0x6e9) = 0;
    v2 = 0;
    v3 = t1;
    v4 = 0;
    do {
        if (!v3) {
            break;
        }
        if (memcmp((const void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x7))[v4]), "Nintendo RVL-CNT", 16)) {
            memset((void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v4]), 0, 70);
        }
        if (!memcmp((const void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v4]), tmp1, 6)) {
            if (v4 < 9) {
                v5 = ((char *)&((xE70 *)((char *)(_wcb + 468) + 0x7))[v4 + 1]);
                v6 = v4 + 1;
                while (v6 < 10) {
                    if (!memcmp(v5, "Nintendo RVL-CNT", 16)) {
                        memcpy((void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v4]), (const void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v6]), 70);
                        memset((void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v6]), 0, 70);
                        v5 = ((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v6]);
                        goto lab12_2;
                    }
                    v5 += 70;
                    v6++;
                }
                t2 = v4 + 1;
                if (t2 >= 10) {
                    v4 = t2;
                    break;
                }
                v4 = t2;
                continue;
                lab12_2:;
                t3 = WUDiGetNewDevInfo();
                if (t3) {
                    memcpy((void *)((char *)t3 + 0x40), (const void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v4]), 6);
                    memcpy(t3, (const void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x7))[v4]), 64);
                    *(unsigned char *)((char *)t3 + 0x59) = 1;
                    *(unsigned char *)((char *)t3 + 0x5b) = 0;
                    *(unsigned char *)((char *)t3 + 0x5c) = 2;
                    *(unsigned char *)((char *)t3 + 0x57) = 2;
                    *(unsigned short *)((char *)t3 + 0x5e) = 32884;
                    *(unsigned char *)((char *)t3 + 0x58) = 3;
                    WUD_DEBUGPrint("addr : %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)t3 + 0x40), *(unsigned char *)((char *)t3 + 0x41), *(unsigned char *)((char *)t3 + 0x42), *(unsigned char *)((char *)t3 + 0x43), *(unsigned char *)((char *)t3 + 0x44), *(unsigned char *)((char *)t3 + 0x45));
                    WUD_DEBUGPrint("name : %s\n", t3);
                    v7 = v3 - 1;
                    v8 = v2 + 1;
                } else {
                    v7 = v3;
                    v8 = v2;
                }
                v9 = v7;
                v10 = v8;
            } else {
                v9 = v3;
                v10 = v2;
            }
            v13 = v9;
            v14 = v10;
        } else {
            t4 = WUDiGetNewDevInfo();
            if (t4) {
                memcpy((void *)((char *)t4 + 0x40), (const void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v4]), 6);
                memcpy(t4, (const void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x7))[v4]), 64);
                *(unsigned char *)((char *)t4 + 0x59) = 1;
                *(unsigned char *)((char *)t4 + 0x5b) = 0;
                *(unsigned char *)((char *)t4 + 0x5c) = 2;
                *(unsigned char *)((char *)t4 + 0x57) = 2;
                *(unsigned short *)((char *)t4 + 0x5e) = 32884;
                *(unsigned char *)((char *)t4 + 0x58) = 3;
                WUD_DEBUGPrint("addr : %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)t4 + 0x40), *(unsigned char *)((char *)t4 + 0x41), *(unsigned char *)((char *)t4 + 0x42), *(unsigned char *)((char *)t4 + 0x43), *(unsigned char *)((char *)t4 + 0x44), *(unsigned char *)((char *)t4 + 0x45));
                WUD_DEBUGPrint("name : %s\n", t4);
                v11 = v3 - 1;
                v12 = v2 + 1;
            } else {
                v11 = v3;
                v12 = v2;
            }
            v13 = v11;
            v14 = v12;
        }
        v2 = v14;
        v3 = v13;
        v4++;
    } while (v4 < 10);
    *(unsigned char *)_scArray = v2;
    t5 = *(unsigned char *)_spArray;
    *(unsigned char *)((char *)_wcb + 0x6e9) = 1;
    v15 = 5;
    v16 = (void *)((char *)&_spArray + 0x1af);
    v17 = (void *)((char *)&_spArray + 0x1b5);
    v18 = (void *)((char *)&_spArray + 0x1f5);
    v19 = t5;
    do {
        if (!v19) {
            break;
        }
        if (memcmp(v16, tmp1, 6)) {
            t6 = *(unsigned char *)_scArray;
            v20 = 0;
            while (v20 < t6) {
                if (!memcmp((const void *)((char *)&((xE70 *)((char *)(_wcb + 468) + 0x1))[v20]), v16, 6)) {
                    v21 = 1;
                    goto lab24_4;
                }
                v20++;
            }
            v21 = 0;
            lab24_4:;
            if (!v21) {
                t7 = WUDiGetNewDevInfo();
                if (t7) {
                    memcpy((void *)((char *)t7 + 0x40), v16, 6);
                    memcpy(t7, v17, 64);
                    memcpy((void *)((char *)t7 + 0x46), v18, 16);
                    *(unsigned char *)((char *)t7 + 0x59) = 1;
                    *(unsigned char *)((char *)t7 + 0x5b) = 1;
                    *(unsigned char *)((char *)t7 + 0x5c) = 3;
                    if (!memcmp(t7, "Nintendo RVL-CNT-01", 19)) {
                        *(unsigned char *)((char *)t7 + 0x57) = 2;
                        *(unsigned short *)((char *)t7 + 0x5e) = 32884;
                        *(unsigned char *)((char *)t7 + 0x58) = 3;
                    }
                    WUD_DEBUGPrint("addr : %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)t7 + 0x40), *(unsigned char *)((char *)t7 + 0x41), *(unsigned char *)((char *)t7 + 0x42), *(unsigned char *)((char *)t7 + 0x43), *(unsigned char *)((char *)t7 + 0x44), *(unsigned char *)((char *)t7 + 0x45));
                    WUD_DEBUGPrint("name : %s\n", t7);
                    WUDiMoveTopSmpDevInfoPtr((int)t7);
                    v22 = v19 - 1;
                } else {
                    v22 = v19;
                }
                v23 = v22;
            } else {
                v23 = v19;
            }
            v24 = v23;
        } else {
            v24 = v19;
        }
        v15--;
        v16 = (void *)((char *)v16 + -0x56);
        v17 = (void *)((char *)v17 + -0x56);
        v18 = (void *)((char *)v18 + -0x56);
        v19 = v24;
    } while (v15 >= 0);
    *(unsigned char *)((char *)_wcb + 0x6e9) = 0;
    *(unsigned char *)((char *)_wcb + 0x10) = 3;
    memset(&_spArray, 0, 517);
    SCSetBtDeviceInfoArray((int)(_wcb + 468));
    SCSetBtCmpDevInfoArray((int)&_spArray);
    SCFlushAsync((int)InitFlushCallback);
    return 4;
}
#endif

#ifdef NON_MATCHING
// 0x803428EC, size 0xE4. Compiles, but does not match the original code.
void InitHandler(void) {
    int v2;
    switch ((int)*(unsigned char *)((char *)_wcb + 0x10)) {
    case 1: {
        int v1 = 1;
        __OSGetSystemTime();
        if ((int)(500 - (v2 - (&__OSStartTime)[1]) / (((unsigned int)*(int *)0x800000f8 >> 2) / 1000)) < 0) {
            if (SCCheckStatus() != 1) {
                InitCore();
                v1 = 2;
            }
        }
        *(unsigned char *)((char *)_wcb + 0x10) = v1;
        break;
    }
    case 2:
        WUDiGetRegisteredDevice();
        break;
    case 4:
        OSCancelAlarm(_wcb + 452);
        *(unsigned char *)((char *)_wcb + 0x708) = 1;
        BTA_EnableBluetooth((int)WUDSecurityCallback);
        *(unsigned char *)((char *)_wcb + 0x10) = 5;
        break;
    }
}
#endif

// 0x803429D0, size 0x20
void InitHandler0(int a0, int a1) {
    OSSwitchFiberEx(a0, a1, 0, 0, (int)InitHandler, __WUDHandlerStack + 1024);
}

#ifdef NON_MATCHING
// 0x803429F0, size 0xC4. Compiles, but does not match the original code.
void ShutdownHandler(void) {
    switch ((int)*(unsigned char *)((char *)_wcb + 0x11)) {
    case 1: {
        int t1 = _readNand;
        unsigned int t2 = SCCheckStatus();
        if (t2 != 1) {
            int t3 = SCSetBtDeviceInfoArray((int)(_wcb + 468));
            int t4 = t1 & t3;
            int t5 = SCSetBtCmpDevInfoArray((int)&_spArray);
            if (t4 & t5) {
                *(unsigned char *)((char *)_wcb + 0x11) = 2;
                SCFlushAsync((int)ShutFlushCallback);
            } else {
                *(unsigned char *)((char *)_wcb + 0x11) = 3;
            }
        }
        break;
    }
    case 3:
        OSCancelAlarm(_wcb + 452);
        BTA_DisableBluetooth();
        break;
    }
}
#endif

// 0x80342AB4, size 0x20
void ShutdownHandler0(int a0, int a1) {
    OSSwitchFiberEx(a0, a1, 0, 0, (int)ShutdownHandler, __WUDHandlerStack + 1024);
}

#ifdef NON_MATCHING
// 0x80342AD4, size 0x38C. Compiles, but does not match the original code.
void InitCore(void) {
    WUD_DEBUGPrint("InitCore\n");
    _dev_handle_to_bda[0] = 0;
    *(unsigned short *)_dev_handle_queue_size = 0;
    *(unsigned short *)_dev_handle_notack_num = 0;
    _dev_handle_to_bda[1] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x2) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x2) = 0;
    _dev_handle_to_bda[2] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x4) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x4) = 0;
    _dev_handle_to_bda[3] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x6) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x6) = 0;
    _dev_handle_to_bda[4] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x8) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x8) = 0;
    _dev_handle_to_bda[5] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0xa) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0xa) = 0;
    _dev_handle_to_bda[6] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0xc) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0xc) = 0;
    _dev_handle_to_bda[7] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0xe) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0xe) = 0;
    _dev_handle_to_bda[8] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x10) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x10) = 0;
    _dev_handle_to_bda[9] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x12) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x12) = 0;
    _dev_handle_to_bda[10] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x14) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x14) = 0;
    _dev_handle_to_bda[11] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x16) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x16) = 0;
    _dev_handle_to_bda[12] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x18) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x18) = 0;
    _dev_handle_to_bda[13] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x1a) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x1a) = 0;
    _dev_handle_to_bda[14] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x1c) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x1c) = 0;
    _dev_handle_to_bda[15] = 0;
    *(unsigned short *)((char *)_dev_handle_queue_size + 0x1e) = 0;
    *(unsigned short *)((char *)_dev_handle_notack_num + 0x1e) = 0;
    _wcb[6] = (int)(_wcb + 22);
    _wcb[5] = (int)(_wcb + 7);
    int v1 = 0;
    int i;
    char *v2;
    char *v3;
    char *v4;
    char *v5;
    for (i = 0; i < 3; i++) {
        *(int *)((char *)&((xE24 *)_wcb)[i] + 0x1c) = (int)((char *)&((xE96 *)(_wcb + 297))[5 - v1]);
        if (!v1) {
            v2 = 0;
        } else {
            v2 = ((char *)&((xE12 *)(_wcb + 7))[v1 - 1]);
        }
        *(char **)((char *)&((xE24 *)_wcb)[i] + 0x20) = v2;
        if (v1 == 5) {
            v3 = 0;
        } else {
            v3 = ((char *)&((xE12 *)(_wcb + 7))[v1 + 1]);
        }
        int t1 = v1 + 1;
        *(char **)((char *)&((xE24 *)_wcb)[i] + 0x24) = v3;
        *(int *)((char *)&((xE24 *)_wcb)[i] + 0x28) = (int)((char *)&((xE96 *)(_wcb + 297))[5 - t1]);
        if (!t1) {
            v4 = 0;
        } else {
            v4 = ((char *)&((xE12 *)(_wcb + 7))[t1 - 1]);
        }
        *(char **)((char *)&((xE24 *)_wcb)[i] + 0x2c) = v4;
        if (t1 == 5) {
            v5 = 0;
        } else {
            v5 = ((char *)&((xE12 *)(_wcb + 7))[t1 + 1]);
        }
        *(char **)((char *)&((xE24 *)_wcb)[i] + 0x30) = v5;
        v1 = t1 + 1;
    }
    _wcb[26] = (int)(_wcb + 54);
    _wcb[25] = (int)(_wcb + 27);
    int *v6 = _wcb + 57;
    int v7 = 0;
    int i1;
    char *v8;
    char *v9;
    char *v10;
    char *v11;
    for (i1 = 0; i1 < 5; i1++) {
        *(int **)((char *)&((xE24 *)_wcb)[i1] + 0x6c) = v6;
        if (!v7) {
            v8 = 0;
        } else {
            v8 = ((char *)&((xE12 *)(_wcb + 27))[v7 - 1]);
        }
        *(char **)((char *)&((xE24 *)_wcb)[i1] + 0x70) = v8;
        if (v7 == 9) {
            v9 = 0;
        } else {
            v9 = ((char *)&((xE12 *)(_wcb + 27))[v7 + 1]);
        }
        *(char **)((char *)&((xE24 *)_wcb)[i1] + 0x74) = v9;
        int t2 = v7 + 1;
        *(int **)((char *)&((xE24 *)_wcb)[i1] + 0x78) = v6 + 24;
        if (!t2) {
            v10 = 0;
        } else {
            v10 = ((char *)&((xE12 *)(_wcb + 27))[t2 - 1]);
        }
        *(char **)((char *)&((xE24 *)_wcb)[i1] + 0x7c) = v10;
        if (t2 == 9) {
            v11 = 0;
        } else {
            v11 = ((char *)&((xE12 *)(_wcb + 27))[t2 + 1]);
        }
        *(char **)((char *)&((xE24 *)_wcb)[i1] + 0x80) = v11;
        v6 = v6 + 24 + 24;
        v7 = t2 + 1;
    }
    *(unsigned char *)((char *)_wcb + 0xc) = 0;
    *(unsigned char *)((char *)_wcb + 0xd) = 0;
    *(unsigned char *)((char *)_wcb + 0xe) = 0;
    *(unsigned char *)((char *)_wcb + 0xf) = 0;
    *(unsigned char *)((char *)_wcb + 0x10) = 0;
    *(unsigned char *)((char *)_wcb + 0x11) = 0;
    *(unsigned char *)((char *)_wcb + 0x6e7) = 0;
    *(unsigned char *)((char *)_wcb + 0x6e8) = 1;
    *(unsigned char *)((char *)_wcb + 0x6e9) = 0;
    *(unsigned char *)((char *)_wcb + 0x6ea) = 0;
    *(unsigned char *)((char *)_wcb + 0x6eb) = 0;
    *(unsigned char *)((char *)_wcb + 0x708) = 0;
    *(unsigned char *)((char *)_wcb + 0x70a) = 0;
    *(char *)((char *)_wcb + 0x70b) = -65;
    memset((void *)((char *)_wcb + 0x702), 0, 6);
    memset(_wcb + 447, 0, 6);
    *(unsigned short *)((char *)_wcb + 0x744) = 0;
    *(unsigned short *)((char *)_wcb + 0x746) = 10;
    int t3 = OSDisableInterrupts();
    memset(_wcb + 57, 0, 960);
    memset(_wcb + 297, 0, 576);
    *(unsigned char *)((char *)_wcb + 0x12) = 0;
    *(unsigned char *)((char *)_wcb + 0x13) = 0;
    *(unsigned char *)((char *)_wcb + 0x6e4) = 0;
    *(unsigned char *)((char *)_wcb + 0x6e5) = 0;
    *(unsigned char *)((char *)_wcb + 0x6e6) = 0;
    OSRestoreInterrupts(t3);
}
#endif

#ifdef NON_MATCHING
// 0x80342E60, size 0xF8. Compiles, but does not match the original code.
int WUDInit(void) {
    if (_initialized) {
        return 0;
    }
    WUD_DEBUGPrint("BTA_Init() is started\n");
    BTA_Init();
    bta_sys_set_trace_level(*(unsigned char *)&__bte_trace_level);
    L2CA_SetTraceLevel(*(unsigned char *)&__bte_trace_level);
    SDP_SetTraceLevel(*(unsigned char *)&__bte_trace_level);
    WUD_DEBUGPrint("BTA_Init() is done\n");
    _wcb[0] = 0;
    _wcb[1] = 0;
    _wcb[2] = 0;
    _wcb[444] = 0;
    _wcb[443] = 0;
    *(unsigned char *)((char *)_wcb + 0x10) = 1;
    SCInit();
    OSCreateAlarm(_wcb + 452);
    long long t1 = OSGetTime();
    OSSetPeriodicAlarm(_wcb + 452, (unsigned int)t1, (unsigned int)(t1 >> 32), (unsigned int)t1, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 10, (int)InitHandler0);
    _initialized = 1;
    return 1;
}
#endif

// 0x80342F58, size 0x4C
void WUDRegisterAllocator(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    _wcb[445] = a0;
    _wcb[446] = a1;
    OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x80342FA4, size 0x220. Compiles, but does not match the original code.
void WUDShutdown(int a0) {
    WUD_DEBUGPrint("WUDShutdown()\n");
    int t1 = OSDisableInterrupts();
    int t2 = OSDisableInterrupts();
    int v1;
    if (!*(unsigned char *)((char *)_wcb + 0xc) && !*(unsigned char *)((char *)_wcb + 0xd) && *(unsigned char *)((char *)_wcb + 0xf) == 4 && *(unsigned char *)((char *)_wcb + 0x10) == 5) {
        OSRestoreInterrupts(t2);
        v1 = 0;
    } else {
        OSRestoreInterrupts(t2);
        v1 = 1;
    }
    if (v1) {
        OSCancelAlarm(_wcb + 452);
    }
    memset((void *)((char *)(_wcb + 468) + 0x1), 0, 700);
    int t3 = _wcb[25];
    void *v2 = (void *)((char *)(_wcb + 468) + 0x1);
    void *v3 = (void *)(t3);
    void *v4 = (void *)((char *)(_wcb + 468) + 0x7);
    while (v3) {
        memcpy(v2, (const void *)(*(int *)v3 + 64), 6);
        memcpy(v4, (const void *)*(int *)v3, 64);
        v2 = (void *)((char *)v2 + 0x46);
        v3 = (void *)((int)*(void **)((char *)(int)v3 + 0x8));
        v4 = (void *)((char *)v4 + 0x46);
    }
    int t4 = OSDisableInterrupts();
    unsigned char t5 = *(unsigned char *)((char *)_wcb + 0x12);
    OSRestoreInterrupts(t4);
    *(unsigned char *)_scArray = t5;
    memset((void *)((char *)&_spArray + 0x1), 0, 516);
    if (a0) {
        void *v5 = (void *)(_wcb[5]);
        void *v6 = (void *)((char *)&_spArray + 0x1);
        void *v7 = (void *)((char *)&_spArray + 0x7);
        void *v8 = (void *)((char *)&_spArray + 0x47);
        while (v5) {
            memcpy(v6, (const void *)(*(int *)v5 + 64), 6);
            memcpy(v7, (const void *)*(int *)v5, 64);
            memcpy(v8, (const void *)(*(int *)v5 + 70), 16);
            v5 = (void *)((int)*(void **)((char *)(int)v5 + 0x8));
            v6 = (void *)((char *)v6 + 0x56);
            v7 = (void *)((char *)v7 + 0x56);
            v8 = (void *)((char *)v8 + 0x56);
        }
        int t7 = OSDisableInterrupts();
        unsigned char t8 = *(unsigned char *)((char *)_wcb + 0x13);
        OSRestoreInterrupts(t7);
        *(unsigned char *)_spArray = t8;
    } else {
        *(unsigned char *)_spArray = 0;
    }
    *(unsigned char *)((char *)_wcb + 0x11) = 1;
    OSCreateAlarm(_wcb + 452);
    long long t9 = OSGetTime();
    OSSetPeriodicAlarm(_wcb + 452, (unsigned int)t9, (unsigned int)(t9 >> 32), (unsigned int)t9, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 10, (int)ShutdownHandler0);
    *(unsigned char *)((char *)_wcb + 0x708) = 4;
    OSRestoreInterrupts(t1);
}
#endif

// 0x803431C4, size 0x3C
int WUDGetStatus(void) {
    int t1 = OSDisableInterrupts();
    char t2 = *(char *)((char *)_wcb + 0x708);
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x80343200, size 0x48
int WUDGetBufferStatus(void) {
    int t1 = OSDisableInterrupts();
    unsigned char t2 = (unsigned char)(*(unsigned short *)((char *)_wcb + 0x746) - *(unsigned short *)((char *)_wcb + 0x744));
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x80343248, size 0x6C, TODO: WUDSetSniffMode
// 0x803432B4, size 0x5C
int WUDSetSyncSimpleCallback(int a0) {
    WUD_DEBUGPrint("WUDSetSyncDeviceCallback\n");
    int t1 = OSDisableInterrupts();
    int t2 = _wcb[1];
    _wcb[1] = a0;
    OSRestoreInterrupts(t1);
    return t2;
}

#ifdef NON_MATCHING
// 0x80343310, size 0x14C. Compiles, but does not match the original code.
int StartSyncDevice(int a0, int a1, int a2, int a3) {
    int v1 = 0;
    char t1 = *(char *)((char *)_wcb + 0x708);
    OSRestoreInterrupts(OSDisableInterrupts());
    if (t1 == 3) {
        int t2 = OSDisableInterrupts();
        int v2;
        if (!*(unsigned char *)((char *)_wcb + 0xc) && !*(unsigned char *)((char *)_wcb + 0xd) && *(unsigned char *)((char *)_wcb + 0xf) == 4 && *(unsigned char *)((char *)_wcb + 0x10) == 5) {
            OSRestoreInterrupts(t2);
            v2 = 0;
        } else {
            OSRestoreInterrupts(t2);
            v2 = 1;
        }
        if (!v2) {
            int t3 = OSDisableInterrupts();
            *(unsigned char *)&_normalTarget = a2;
            *(unsigned char *)((char *)_wcb + 0xc) = 1;
            *(unsigned char *)((char *)_wcb + 0x6e6) = 0;
            *(bool *)((char *)_wcb + 0x6e7) = a3 != 0;
            *(unsigned char *)((char *)_wcb + 0x6e8) = a1;
            *(unsigned char *)((char *)_wcb + 0x6e9) = a0;
            *(unsigned short *)((char *)_wcb + 0x748) = 50;
            *(unsigned short *)((char *)_wcb + 0x74a) = 200;
            OSCreateAlarm(_wcb + 452);
            long long t4 = OSGetTime();
            OSSetPeriodicAlarm(_wcb + 452, (unsigned int)t4, (unsigned int)(t4 >> 32), (unsigned int)t4, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 20, (int)SyncHandler0);
            OSRestoreInterrupts(t3);
            v1 = 1;
        }
    }
    return v1;
}
#endif

// 0x8034345C, size 0x40
void WUDStartFastSyncSimple(void) {
    WUD_DEBUGPrint("WUDStartSyncSimple()\n");
    StartSyncDevice(1, -1, 0, 1);
}

// 0x8034349C, size 0xA0
int WUDCancelSyncDevice(void) {
    int t2;
    int v1;
    void *t1;
    WUD_DEBUGPrint("WUDCancelSyncDevice()\n");
    _abortSync = 1;
    t1 = (void *)_wcb;
    v1 = 0;
    t2 = OSDisableInterrupts();
    if ((int)*(unsigned char *)((char *)t1 + 0x708) == 3) {
        if (*(char *)((char *)t1 + 0x6e8)) {
            if (*(unsigned char *)((char *)t1 + 0xc) == 3) {
                BTA_DmSearchCancel();
            }
            *(unsigned char *)((char *)t1 + 0x6e8) = 0;
        }
        v1 = 1;
    }
    OSRestoreInterrupts(t2);
    return v1;
}

// 0x8034353C, size 0x98
int WUDStopSyncSimple(void) {
    int t2;
    int v1;
    void *t1;
    WUD_DEBUGPrint("WUDStopSyncSimple()\n");
    v1 = 0;
    t1 = (void *)_wcb;
    t2 = OSDisableInterrupts();
    if ((int)*(unsigned char *)((char *)t1 + 0x708) == 3) {
        if (*(char *)((char *)t1 + 0x6e8)) {
            if (*(unsigned char *)((char *)t1 + 0xc) == 3) {
                BTA_DmSearchCancel();
            }
            *(unsigned char *)((char *)t1 + 0x6e8) = 0;
        }
        v1 = 1;
    }
    OSRestoreInterrupts(t2);
    return v1;
}

#ifdef NON_MATCHING
// 0x803435D4, size 0xEC. Compiles, but does not match the original code.
int WUDSetDisableChannel(int a0) {
    int v1 = 0;
    WUD_DEBUGPrint("WUDSetDisableChannel()\n");
    if ((signed char)a0 < 0 || (signed char)a0 > 13) {
        return 0;
    }
    int t1 = OSDisableInterrupts();
    char t2 = *(char *)((char *)_wcb + 0x708);
    OSRestoreInterrupts(t1);
    if (t2 == 3) {
        unsigned char v2;
        int v3;
        if (!(signed char)a0) {
            v2 = 255;
            v3 = 255;
        } else {
            v2 = (((signed char)a0 + 1) << 2) + ((signed char)a0 + 1) - 14;
            v3 = (((signed char)a0 + 1) << 2) + ((signed char)a0 + 1) + 14;
            if (v2 < 0) {
                v2 = 0;
            }
            if (v3 > 78) {
                v3 = 78;
            }
        }
        unsigned char t3 = BTM_SetAfhChannels(v2, (unsigned char)v3);
        WUD_DEBUGPrint("BTM_SetAfhChannels() : %d\n", t3);
        v1 = 1;
    }
    return v1;
}
#endif

// 0x803436C0, size 0x5C
int WUDSetHidRecvCallback(int a0) {
    WUD_DEBUGPrint("WUDSetHidRecvCallback()\n");
    int t1 = OSDisableInterrupts();
    int t2 = _wcb[443];
    _wcb[443] = a0;
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x8034371C, size 0x5C
int WUDSetHidConnCallback(int a0) {
    WUD_DEBUGPrint("WUDSetHidConnCallback()\n");
    int t1 = OSDisableInterrupts();
    int t2 = _wcb[444];
    _wcb[444] = a0;
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x80343778, size 0x58
void WUDSetVisibility(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned char *)((char *)_wcb + 0x6eb) = a0;
    *(unsigned char *)((char *)_wcb + 0x6ea) = a1;
    OSRestoreInterrupts(t1);
    BTA_DmSetVisibility(a0, a1);
}

// 0x803437D0, size 0x4
void reset_again_cb(void) {
    WUDiInitSub();
}

#ifdef NON_MATCHING
// 0x803437D4, size 0x178. Compiles, but does not match the original code.
void remove_patch_cb(int a0) {
    int tmp1;
    if (!a0) {
        BTM_DeviceReset((int)reset_again_cb);
        return;
    }
    unsigned char v2 = 251;
    if ((unsigned int)size < 251) {
        v2 = size;
    }
    *((unsigned char *)&tmp1) = addr;
    *(unsigned char *)((char *)&tmp1 + 0x1) = (addr >> 8) & 255;
    *(unsigned char *)((char *)&tmp1 + 0x2) = (addr >> 16) & 255;
    *(unsigned char *)((char *)&tmp1 + 0x3) = (unsigned int)addr >> 24;
    if (v2 > 0) {
        char *v3 = ((char *)&tmp1 + 0);
        int v4 = 0;
        for (int i1 = 0; i1 < v2; i1++) {
            v3[4] = *(unsigned char *)((char *)patch_binary + v4 + 0x8);
            v3++;
            v4++;
        }
    }
    offset = v2;
    BTM_VendorSpecificCommand((unsigned short)64588, (unsigned char)(v2 + 4), (int)&tmp1, (int)write_patch_cb);
}
#endif

#ifdef NON_MATCHING
// 0x8034394C, size 0x230. Compiles, but does not match the original code.
void write_patch_cb(int a0) {
    if (a0) {
        int t1 = offset;
        int t2 = size;
        if ((unsigned int)t2 == (unsigned int)t1) {
            unsigned char v3 = 19;
            *(unsigned char *)&install_num = 0;
            *(unsigned char *)&patch_num = *(unsigned char *)patch_install;
            if ((int)*(unsigned char *)patch_install < 19) {
                v3 = *(unsigned char *)patch_install;
            }
            int tmp2;
            *((unsigned char *)&tmp2) = v3;
            memcpy((void *)((char *)&tmp2 + 0x1), (const void *)((char *)patch_install + 0x1), v3 * 13);
            *(unsigned char *)&install_num += v3;
            BTM_VendorSpecificCommand((unsigned short)64591, (unsigned char)(v3 * 13 + 1), (int)&tmp2, (int)install_patch_cb);
            return;
        }
        unsigned char v4 = 251;
        if ((unsigned int)(t2 - t1) < 251) {
            v4 = t2 - t1;
        }
        int v5 = 0;
        int tmp1;
        *((unsigned char *)&tmp1) = addr + t1;
        *(unsigned char *)((char *)&tmp1 + 0x1) = ((addr + t1) >> 8) & 255;
        *(unsigned char *)((char *)&tmp1 + 0x2) = ((addr + t1) >> 16) & 255;
        *(unsigned char *)((char *)&tmp1 + 0x3) = (unsigned int)(addr + t1) >> 24;
        if (v4 > 0) {
            int t3 = v4 - 8;
            if (v4 > 8) {
                int v6 = 0;
                if (v4 >= 0 && v4 <= 0x7ffffffe) {
                    v6 = 1;
                }
                if (v6 && t3 > 0) {
                    int i;
                    void *v7;
                    for (i = 0; i < (int)((unsigned int)(t3 + 7) >> 3); i++) {
                        v7 = (void *)((int)((char *)patch_binary + offset) + v5);
                        v5 += 8;
                        unsigned char t4 = *(unsigned char *)((char *)v7 + 0x9);
                        ((xS8_e91a *)&tmp1)[i].x4 = *(unsigned char *)((char *)v7 + 0x8);
                        unsigned char t5 = *(unsigned char *)((char *)v7 + 0xa);
                        ((xS8_e91a *)&tmp1)[i].x5 = t4;
                        unsigned char t6 = *(unsigned char *)((char *)v7 + 0xb);
                        ((xS8_e91a *)&tmp1)[i].x6 = t5;
                        unsigned char t7 = *(unsigned char *)((char *)v7 + 0xc);
                        ((xS8_e91a *)&tmp1)[i].x7 = t6;
                        unsigned char t8 = *(unsigned char *)((char *)v7 + 0xd);
                        *(unsigned char *)((char *)&((xE8 *)&tmp1)[i] + 0x8) = t7;
                        unsigned char t9 = *(unsigned char *)((char *)v7 + 0xe);
                        *(unsigned char *)((char *)&((xE8 *)&tmp1)[i] + 0x9) = t8;
                        unsigned char t10 = *(unsigned char *)((char *)v7 + 0xf);
                        *(unsigned char *)((char *)&((xE8 *)&tmp1)[i] + 0xa) = t9;
                        *(unsigned char *)((char *)&((xE8 *)&tmp1)[i] + 0xb) = t10;
                    }
                }
            }
            int t11 = offset;
            char *v8 = ((char *)&tmp1 + v5);
            int i1;
            void *v9;
            for (i1 = 0; i1 < v4 - v5; i1++) {
                v9 = (void *)((int)((char *)patch_binary + t11) + v5);
                v5++;
                v8[4] = *(unsigned char *)((char *)v9 + 0x8);
                v8++;
            }
        }
        offset += v4;
        BTM_VendorSpecificCommand((unsigned short)64588, (unsigned char)(v4 + 4), (int)&tmp1, (int)write_patch_cb);
        return;
    }
    BTM_DeviceReset((int)reset_again_cb);
}
#endif

#ifdef NON_MATCHING
// 0x80343B7C, size 0xD4. Compiles, but does not match the original code.
void install_patch_cb(int a0) {
    int tmp1;
    if (a0) {
        unsigned char t1 = *(unsigned char *)&install_num;
        unsigned char t2 = *(unsigned char *)&patch_num;
        if (t2 == (unsigned int)t1) {
            BTM_DeviceReset((int)reset_again_cb);
            return;
        }
        int v2 = 19;
        if (t2 - t1 < 19) {
            v2 = t2 - t1;
        }
        *((unsigned char *)&tmp1) = v2;
        memcpy((void *)((char *)&tmp1 + 0x1), (const void *)((char *)&((xE13 *)((char *)patch_install + 0x1))[t1]), (unsigned char)v2 * 13);
        *(unsigned char *)&install_num += (unsigned char)v2;
        BTM_VendorSpecificCommand((unsigned short)64591, (unsigned char)((unsigned char)v2 * 13 + 1), (int)&tmp1, (int)install_patch_cb);
        return;
    }
    BTM_DeviceReset((int)reset_again_cb);
}
#endif

#ifdef NON_MATCHING
// 0x80343C50, size 0x190. Compiles, but does not match the original code.
void WUDiInitSub(void) {
    char tmp2[4] = "Wii";
    unsigned char tmp1[3] = { 0, 4, 72 };
    WUD_DEBUGPrint("start WUDiInitSub()\n");
    BTA_DmSetDeviceName((int)tmp2);
    BTM_SetDeviceClass((int)tmp1);
    BTM_RegisterForVSEvents((int)WUDVendorSpecificCallback);
    BTM_RegisterForDeviceStatusNotif((int)WUDDeviceStatusCallback);
    BTM_PmRegister(3, (void *)((char *)_wcb + 0x70a), (int)WUDPowerManagerCallback);
    BTM_WritePageTimeout((unsigned short)32768);
    BTM_SetDefaultLinkPolicy(5);
    BTM_SetDefaultLinkSuperTout(3200);
    for (int v3 = 0; v3 < 10; v3++) {
        if (*(unsigned char *)((char *)&((xE96 *)_wcb)[v3] + 0x13d) == 1) {
            WUDiRegisterDevice((int)((char *)&((xE96 *)(_wcb + 73))[v3]));
        }
    }
    for (int v4 = 0; v4 < 6; v4++) {
        if (*(unsigned char *)((char *)&((xE96 *)_wcb)[v4] + 0x4fd) == 1) {
            WUDiRegisterDevice((int)((char *)&((xE96 *)(_wcb + 313))[v4]));
        }
    }
    int t1 = OSDisableInterrupts();
    *(unsigned char *)((char *)_wcb + 0x708) = 3;
    _readNand = 1;
    OSRestoreInterrupts(t1);
    int t2 = OSDisableInterrupts();
    *(unsigned char *)((char *)_wcb + 0x6ea) = 1;
    *(unsigned char *)((char *)_wcb + 0x6eb) = 0;
    OSRestoreInterrupts(t2);
    BTA_DmSetVisibility(0, 1);
}
#endif

#ifdef NON_MATCHING
// 0x80343DE0, size 0x130. Compiles, but does not match the original code.
void WUDiRegisterDevice(int a0) {
    int tmp1[6];
    int t1 = OSDisableInterrupts();
    void *t2 = WUDiGetDevInfo(a0);
    int t3 = BTA_DmAddDevice((int)((char *)t2 + 0x40), (int)((char *)t2 + 0x46), 0, 0);
    WUD_DEBUGPrint("BTA_DmAddDevice(): %d\n", (unsigned char)t3);
    int t4 = memcmp(t2, "Nintendo RVL-CNT", 16);
    if (!t4) {
        *(unsigned short *)((char *)tmp1 + 0x8) = 217;
        tmp1[3] = (int)descriptor;
        WUD_DEBUGPrint("BTA_HhAddDev()\n");
        tmp1[0] = tmp1[2];
        tmp1[1] = tmp1[3];
        BTA_HhAddDev((int)((char *)t2 + 0x40), *(unsigned short *)((char *)t2 + 0x5e), *(unsigned char *)((char *)t2 + 0x57), *(unsigned char *)((char *)t2 + 0x58), (int)tmp1);
    }
    switch (*(unsigned char *)((char *)t2 + 0x5b)) {
    case 0:
    case 2:
    case 4:
    case 5:
        (*(unsigned char *)((char *)_wcb + 0x12))++;
        break;
    default:
        (*(unsigned char *)((char *)_wcb + 0x13))++;
        break;
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x80343F10, size 0x15C. Compiles, but does not match the original code.
void WUDiRemoveDevice(int a0) {
    int t1 = OSDisableInterrupts();
    WUD_DEBUGPrint("WUDiRemoveDevice : \n");
    void *t2 = WUDiGetDevInfo(a0);
    if (t2) {
        WUD_DEBUGPrint(" handle : %d,  addr : %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)t2 + 0x56), *(unsigned char *)((char *)t2 + 0x40), *(unsigned char *)((char *)t2 + 0x41), *(unsigned char *)((char *)t2 + 0x42), *(unsigned char *)((char *)t2 + 0x43), *(unsigned char *)((char *)t2 + 0x44), *(unsigned char *)((char *)t2 + 0x45));
        WUD_DEBUGPrint("remove device info from database.\n");
        if (!memcmp(t2, "Nintendo RVL-CNT", 16)) {
            WUD_DEBUGPrint("BTA_HhRemoveDev()\n");
            WUD_DEBUGPrint(" handle : %d\n", *(unsigned char *)((char *)t2 + 0x56));
            BTA_HhRemoveDev(*(unsigned char *)((char *)t2 + 0x56));
        }
        WUD_DEBUGPrint("BTA_DmRemoveDevice(): %d\n", (unsigned char)BTA_DmRemoveDevice((int)((char *)t2 + 0x40)));
        if (*(unsigned char *)((char *)t2 + 0x5b) && *(unsigned char *)((char *)t2 + 0x5b) != 2 && (unsigned char)(*(unsigned char *)((char *)t2 + 0x5b) + 252) > 1) {
            *(unsigned char *)((char *)_wcb + 0x13) = *(unsigned char *)((char *)_wcb + 0x13) - 1;
        } else {
            *(unsigned char *)((char *)_wcb + 0x12) = *(unsigned char *)((char *)_wcb + 0x12) - 1;
        }
        memset(t2, 0, 96);
    }
    OSRestoreInterrupts(t1);
}
#endif

// 0x8034406C, size 0xD8
void *WUDiGetDevInfo(int a0) {
    void *v3;
    void *v5;
    int v2;
    int v4;
    void *t1;
    char *v1;
    int t2;
    int t4;
    int t6;
    t1 = (void *)_wcb;
    v1 = 0;
    t2 = OSDisableInterrupts();
    v3 = (void *)((char *)t1 + 0x124);
    for (v2 = 0; v2 < 10; v2++) {
        t4 = memcmp(v3, (const void *)a0, 6);
        if (!t4) {
            v1 = ((char *)&((xE96 *)((char *)t1 + 0xe4))[v2]);
            break;
        }
        v3 = (void *)((char *)v3 + 0x60);
    }
    if (!v1) {
        v5 = (void *)((char *)t1 + 0x4e4);
        for (v4 = 0; v4 < 6; v4++) {
            t6 = memcmp(v5, (const void *)a0, 6);
            if (!t6) {
                v1 = ((char *)&((xE96 *)((char *)t1 + 0x4a4))[v4]);
                break;
            }
            v5 = (void *)((char *)v5 + 0x60);
        }
    }
    OSRestoreInterrupts(t2);
    return v1;
}

// 0x80344144, size 0xC0
void *WUDiGetNewDevInfo(void) {
    void *t1;
    char *v1;
    int t2;
    int v2;
    t1 = (void *)_wcb;
    v1 = 0;
    t2 = OSDisableInterrupts();
    if (!*(unsigned char *)((char *)t1 + 0x6e9)) {
        for (v2 = 0; v2 < 10; v2++) {
            if (!*(unsigned char *)((char *)&((xE96 *)t1)[v2] + 0x13d)) {
                WUD_DEBUGPrint("new entry index is %d\n", v2);
                v1 = ((char *)&((xE96 *)((char *)t1 + 0xe4))[v2]);
                goto lab7_1;
            }
        }
        lab7_1:;
    } else {
        v1 = (char *)*(int *)*(void **)((char *)t1 + 0x18);
    }
    OSRestoreInterrupts(t2);
    return v1;
}

#ifdef NON_MATCHING
// 0x80344204, size 0x118. Compiles, but does not match the original code.
void WUDiMoveTopSmpDevInfoPtr(int a0) {
    int t1 = OSDisableInterrupts();
    for (int v1 = 0; v1 < 6; v1++) {
        int t2 = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x1c) + 64;
        if (!memcmp((const void *)t2, (const void *)(a0 + 64), 6)) {
            int t3 = *(int *)_wcb[5] + 64;
            int t4 = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x1c) + 64;
            if (memcmp((const void *)t3, (const void *)t4, 6)) {
                *(int *)((char *)*(void **)((char *)&((xE12 *)_wcb)[v1] + 0x20) + 0x8) = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x24);
                int t5 = ((xS12_b873 *)(_wcb + 7))[v1].x0 + 64;
                int t6 = *(int *)_wcb[6] + 64;
                if (!memcmp((const void *)t6, (const void *)t5, 6)) {
                    _wcb[6] = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x20);
                } else {
                    *(int *)((char *)*(void **)((char *)&((xE12 *)_wcb)[v1] + 0x24) + 0x4) = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x20);
                }
                *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x24) = _wcb[5];
                *(int *)((char *)_wcb[5] + 0x4) = (int)((char *)&((xE12 *)(_wcb + 7))[v1]);
                _wcb[5] = (int)((char *)&((xE12 *)(_wcb + 7))[v1]);
                *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x20) = 0;
                v1 = (int)((char *)&((xE12 *)(_wcb + 7))[v1]);
                break;
            }
            v1 = (int)((char *)&((xE12 *)(_wcb + 7))[v1]);
            break;
        }
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8034431C, size 0x118. Compiles, but does not match the original code.
void WUDiMoveBottomSmpDevInfoPtr(int a0) {
    int t1 = OSDisableInterrupts();
    for (int v1 = 0; v1 < 6; v1++) {
        int t2 = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x1c) + 64;
        if (!memcmp((const void *)t2, (const void *)(a0 + 64), 6)) {
            int t3 = *(int *)_wcb[6] + 64;
            int t4 = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x1c) + 64;
            if (memcmp((const void *)t3, (const void *)t4, 6)) {
                *(int *)((char *)*(void **)((char *)&((xE12 *)_wcb)[v1] + 0x24) + 0x4) = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x20);
                int t5 = ((xS12_b873 *)(_wcb + 7))[v1].x0 + 64;
                int t6 = *(int *)_wcb[5] + 64;
                if (!memcmp((const void *)t6, (const void *)t5, 6)) {
                    _wcb[5] = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x24);
                } else {
                    *(int *)((char *)*(void **)((char *)&((xE12 *)_wcb)[v1] + 0x20) + 0x8) = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x24);
                }
                *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x20) = _wcb[6];
                *(int *)((char *)_wcb[6] + 0x8) = (int)((char *)&((xE12 *)(_wcb + 7))[v1]);
                _wcb[6] = (int)((char *)&((xE12 *)(_wcb + 7))[v1]);
                *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x24) = 0;
                v1 = (int)((char *)&((xE12 *)(_wcb + 7))[v1]);
                break;
            }
            v1 = (int)((char *)&((xE12 *)(_wcb + 7))[v1]);
            break;
        }
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x80344434, size 0x158. Compiles, but does not match the original code.
void WUDiMoveTopOfDisconnectedSmpDevice(int a0) {
    void *t8;
    int t1 = OSDisableInterrupts();
    int v1 = 0;
    int *v2 = _wcb + 7;
    int *v3 = _wcb;
    do {
        int t2 = a0 + 64;
        int t3 = v3[7] + 64;
        if (!memcmp((const void *)t3, (const void *)t2, 6)) {
            int t4 = _wcb[5];
            unsigned int v4 = t4;
            while (v4) {
                void *t5 = *(void **)v4;
                int t6 = a0 + 64;
                if (memcmp(((char *)t5 + 0x40), (const void *)t6, 6) && *(unsigned char *)((char *)t5 + 0x59) <= 1) {
                    int t7 = *(int *)t4 + 64;
                    if (!memcmp((const void *)t7, (const void *)t3, 6)) {
                        if (v4 != *(int *)((char *)t4 + 0x8)) {
                            _wcb[5] = v3[9];
                            *(int *)((char *)v3[9] + 0x4) = v3[8];
                            if (v4 == _wcb[5]) {
                                v3[8] = v4;
                                v3[9] = *(int *)((char *)v4 + 0x8);
                                *(int **)((char *)*(void **)((char *)v4 + 0x8) + 0x4) = v2;
                                *(int **)((char *)v4 + 0x8) = v2;
                                break;
                            }
                            v3[8] = *(int *)((char *)v4 + 0x4);
                            v3[9] = v4;
                            *(int **)((char *)*(void **)((char *)v4 + 0x4) + 0x8) = v2;
                            *(int **)((char *)v4 + 0x4) = v2;
                            break;
                        } else {
                            break;
                        }
                    } else {
                        *(int *)((char *)v3[8] + 0x8) = v3[9];
                        *(int *)((char *)v3[9] + 0x4) = v3[8];
                        if (v4 != _wcb[5]) {
                            v3[8] = *(int *)((char *)v4 + 0x4);
                            v3[9] = v4;
                            *(int **)((char *)*(void **)((char *)v4 + 0x4) + 0x8) = v2;
                            *(int **)((char *)v4 + 0x4) = v2;
                            break;
                        } else {
                            v3[8] = v4;
                            v3[9] = *(int *)((char *)v4 + 0x8);
                            *(int **)((char *)*(void **)((char *)v4 + 0x8) + 0x4) = v2;
                            *(int **)((char *)v4 + 0x8) = v2;
                            break;
                        }
                    }
                } else {
                    t8 = *(void **)((char *)v4 + 0x8);
                }
                v4 = (unsigned int)t8;
            }
        }
        v1 = v1 + 1;
        v2 += 3;
        v3 += 3;
    } while (v1 < 6);
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8034458C, size 0x118. Compiles, but does not match the original code.
void WUDiMoveTopStdDevInfoPtr(int a0) {
    int t1 = OSDisableInterrupts();
    for (int v1 = 0; v1 < 10; v1++) {
        int t2 = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x6c) + 64;
        if (!memcmp((const void *)t2, (const void *)(a0 + 64), 6)) {
            int t3 = *(int *)_wcb[25] + 64;
            int t4 = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x6c) + 64;
            if (memcmp((const void *)t3, (const void *)t4, 6)) {
                *(int *)((char *)*(void **)((char *)&((xE12 *)_wcb)[v1] + 0x70) + 0x8) = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x74);
                int t5 = ((xS12_b873 *)(_wcb + 27))[v1].x0 + 64;
                int t6 = *(int *)_wcb[26] + 64;
                if (!memcmp((const void *)t6, (const void *)t5, 6)) {
                    _wcb[26] = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x70);
                } else {
                    *(int *)((char *)*(void **)((char *)&((xE12 *)_wcb)[v1] + 0x74) + 0x4) = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x70);
                }
                *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x74) = _wcb[25];
                *(int *)((char *)_wcb[25] + 0x4) = (int)((char *)&((xE12 *)(_wcb + 27))[v1]);
                _wcb[25] = (int)((char *)&((xE12 *)(_wcb + 27))[v1]);
                *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x70) = 0;
                v1 = (int)((char *)&((xE12 *)(_wcb + 27))[v1]);
                break;
            }
            v1 = (int)((char *)&((xE12 *)(_wcb + 27))[v1]);
            break;
        }
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x803446A4, size 0x118. Compiles, but does not match the original code.
void WUDiMoveBottomStdDevInfoPtr(int a0) {
    int t1 = OSDisableInterrupts();
    for (int v1 = 0; v1 < 10; v1++) {
        int t2 = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x6c) + 64;
        if (!memcmp((const void *)t2, (const void *)(a0 + 64), 6)) {
            int t3 = *(int *)_wcb[26] + 64;
            int t4 = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x6c) + 64;
            if (memcmp((const void *)t3, (const void *)t4, 6)) {
                *(int *)((char *)*(void **)((char *)&((xE12 *)_wcb)[v1] + 0x74) + 0x4) = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x70);
                int t5 = ((xS12_b873 *)(_wcb + 27))[v1].x0 + 64;
                int t6 = *(int *)_wcb[25] + 64;
                if (!memcmp((const void *)t6, (const void *)t5, 6)) {
                    _wcb[25] = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x74);
                } else {
                    *(int *)((char *)*(void **)((char *)&((xE12 *)_wcb)[v1] + 0x70) + 0x8) = *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x74);
                }
                *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x70) = _wcb[26];
                *(int *)((char *)_wcb[26] + 0x8) = (int)((char *)&((xE12 *)(_wcb + 27))[v1]);
                _wcb[26] = (int)((char *)&((xE12 *)(_wcb + 27))[v1]);
                *(int *)((char *)&((xE12 *)_wcb)[v1] + 0x74) = 0;
                v1 = (int)((char *)&((xE12 *)(_wcb + 27))[v1]);
                break;
            }
            v1 = (int)((char *)&((xE12 *)(_wcb + 27))[v1]);
            break;
        }
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x803447BC, size 0x158. Compiles, but does not match the original code.
void WUDiMoveTopOfDisconnectedStdDevice(int a0) {
    void *t8;
    int t1 = OSDisableInterrupts();
    int v1 = 0;
    int *v2 = _wcb + 27;
    int *v3 = _wcb;
    do {
        int t2 = a0 + 64;
        int t3 = v3[27] + 64;
        if (!memcmp((const void *)t3, (const void *)t2, 6)) {
            int t4 = _wcb[25];
            unsigned int v4 = t4;
            while (v4) {
                void *t5 = *(void **)v4;
                int t6 = a0 + 64;
                if (memcmp(((char *)t5 + 0x40), (const void *)t6, 6) && *(unsigned char *)((char *)t5 + 0x59) <= 1) {
                    int t7 = *(int *)t4 + 64;
                    if (!memcmp((const void *)t7, (const void *)t3, 6)) {
                        if (v4 != *(int *)((char *)t4 + 0x8)) {
                            _wcb[25] = v3[29];
                            *(int *)((char *)v3[29] + 0x4) = v3[28];
                            if (v4 == _wcb[25]) {
                                v3[28] = v4;
                                v3[29] = *(int *)((char *)v4 + 0x8);
                                *(int **)((char *)*(void **)((char *)v4 + 0x8) + 0x4) = v2;
                                *(int **)((char *)v4 + 0x8) = v2;
                                break;
                            }
                            v3[28] = *(int *)((char *)v4 + 0x4);
                            v3[29] = v4;
                            *(int **)((char *)*(void **)((char *)v4 + 0x4) + 0x8) = v2;
                            *(int **)((char *)v4 + 0x4) = v2;
                            break;
                        } else {
                            break;
                        }
                    } else {
                        *(int *)((char *)v3[28] + 0x8) = v3[29];
                        *(int *)((char *)v3[29] + 0x4) = v3[28];
                        if (v4 != _wcb[25]) {
                            v3[28] = *(int *)((char *)v4 + 0x4);
                            v3[29] = v4;
                            *(int **)((char *)*(void **)((char *)v4 + 0x4) + 0x8) = v2;
                            *(int **)((char *)v4 + 0x4) = v2;
                            break;
                        } else {
                            v3[28] = v4;
                            v3[29] = *(int *)((char *)v4 + 0x8);
                            *(int **)((char *)*(void **)((char *)v4 + 0x8) + 0x4) = v2;
                            *(int **)((char *)v4 + 0x8) = v2;
                            break;
                        }
                    }
                } else {
                    t8 = *(void **)((char *)v4 + 0x8);
                }
                v4 = (unsigned int)t8;
            }
        }
        v1 = v1 + 1;
        v2 += 3;
        v3 += 3;
    } while (v1 < 10);
    OSRestoreInterrupts(t1);
}
#endif

// 0x80344914, size 0x74
int WUDIsBusy(void) {
    void *t1 = (void *)_wcb;
    int t2 = OSDisableInterrupts();
    if (!*(unsigned char *)((char *)t1 + 0xc) && !*(unsigned char *)((char *)t1 + 0xd) && *(unsigned char *)((char *)t1 + 0xf) == 4 && *(unsigned char *)((char *)t1 + 0x10) == 5) {
        OSRestoreInterrupts(t2);
        return 0;
    }
    OSRestoreInterrupts(t2);
    return 1;
}

// 0x80344988, size 0x34, TODO: CleanupCallback
#ifdef NON_MATCHING
// 0x803449BC, size 0x554. Compiles, but does not match the original code.
void WUDSecurityCallback(int a0, int a1) {
    WUD_DEBUGPrint("WUDSecurityCallback: ");
    if ((unsigned int)a0 > 8) {
        return;
    }
    (((void (**)(int))"")[a0])((int)((void (**)(int))"")[a0]);
    return;
}
#endif

#ifdef NON_MATCHING
// 0x80344F10, size 0x20C. Compiles, but does not match the original code.
void WUDSearchCallback(int a0, void *a1) {
    if (a0 != 2) {
        if (a0 < 2) {
            if (a0) {
                if (a0 < 0) {
                    WUD_DEBUGPrint("Warning: Search Callback returns invalid event\n");
                } else {
                    WUD_DEBUGPrint("INQUIRY_COMPLETED\n");
                }
            } else {
                WUD_DEBUGPrint("INQUIRY RESULT: %02x:%02x:%02x:%02x:%02x:%02x   %02x%02x%02x   %d\n", *(unsigned char *)a1, *(unsigned char *)((char *)a1 + 0x1), *(unsigned char *)((char *)a1 + 0x2), *(unsigned char *)((char *)a1 + 0x3), *(unsigned char *)((char *)a1 + 0x4), *(unsigned char *)((char *)a1 + 0x5), *(unsigned char *)((char *)a1 + 0x6));
                unsigned char t1 = *(unsigned char *)((char *)_wcb + 0x6e7);
                *(unsigned char *)&_discRssi = *(unsigned char *)((char *)a1 + 0x9);
                unsigned short v3;
                if (t1 != 1) {
                    int v2;
                    if (!t1) {
                        unsigned char t2 = *(unsigned char *)((char *)_wcb + 0x6e5);
                        OSRestoreInterrupts(OSDisableInterrupts());
                        int v1;
                        if (t2 < 3) {
                            v1 = 6400;
                        } else {
                            v1 = 32768;
                        }
                        v2 = v1;
                    } else {
                        v2 = 32768;
                    }
                    v3 = v2;
                } else {
                    v3 = 6400;
                }
                BTM_WritePageTimeout(v3);
            }
        } else {
            if (a0 != 4) {
                if (a0 < 4) {
                    WUD_DEBUGPrint("DISCOVER COMPLETED\n");
                    *(unsigned char *)((char *)_wcb + 0xc) = 4;
                } else {
                    WUD_DEBUGPrint("Warning: Search Callback returns invalid event\n");
                }
            } else {
                WUD_DEBUGPrint("SEARCH CANCEL\n\n");
                BTM_VendorSpecificCommand((unsigned short)64588, 28, (int)write_ram_params, 0);
                *(unsigned char *)&_discNumResps = 0;
                memset(_discResp, 0, 264);
                *(unsigned char *)((char *)_wcb + 0xc) = 4;
            }
        }
    } else {
        memcpy(_discResp, a1, 6);
        memcpy(((char *)_discResp + 0x6), ((char *)a1 + 0x6), 64);
        int t3 = *(unsigned char *)&_discNumResps + 1;
        _discResp[64] = *(int *)((char *)a1 + 0x100);
        *(unsigned char *)&_discNumResps = t3;
        WUD_DEBUGPrint("DISCOVER RESULT:  %02x:%02x:%02x:%02x:%02x:%02x   %s (%04x)\n", *(unsigned char *)_discResp, *(unsigned char *)((char *)_discResp + 0x1), *(unsigned char *)((char *)_discResp + 0x2), *(unsigned char *)((char *)_discResp + 0x3), *(unsigned char *)((char *)_discResp + 0x4), *(unsigned char *)((char *)_discResp + 0x5), ((char *)_discResp + 0x6));
    }
}
#endif

// 0x8034511C, size 0x2F4, TODO: WUDVendorSpecificCallback
// 0x80345410, size 0x50
void WUDDeviceStatusCallback(int a0) {
    WUD_DEBUGPrint("WUDDeviceStatusCallback\n");
    if ((unsigned int)a0 == 2) {
        OSReport("---- WARNING: USB FATAL ERROR! ----\n");
    }
}

#ifdef NON_MATCHING
// 0x80345460, size 0x2EC. Compiles, but does not match the original code.
void WUDStoredLinkKeyCallback(void *a0) {
    switch ((int)*(unsigned char *)a0) {
    case 1: {
        WUD_DEBUGPrint("BTM_CB_EVT_RETURN_LINK_KEYS\n");
        void *v2 = (void *)((char *)a0 + 0x2);
        for (int v1 = 0; v1 < *(unsigned char *)((char *)a0 + 0x1); v1++) {
            void *t1 = WUDiGetDevInfo((int)v2);
            WUD_DEBUGPrint("BD_ADDR:  %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)v2, *(unsigned char *)((char *)v2 + 0x1), *(unsigned char *)((char *)v2 + 0x2), *(unsigned char *)((char *)v2 + 0x3), *(unsigned char *)((char *)v2 + 0x4), *(unsigned char *)((char *)v2 + 0x5));
            WUD_DEBUGPrint("LINKKEY: %02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)v2 + 0x6), *(unsigned char *)((char *)v2 + 0x7), *(unsigned char *)((char *)v2 + 0x8), *(unsigned char *)((char *)v2 + 0x9), *(unsigned char *)((char *)v2 + 0xa), *(unsigned char *)((char *)v2 + 0xb), *(unsigned char *)((char *)v2 + 0xc));
            if (!t1) {
                WUD_DEBUGPrint("this device is not stored in NAND\n");
                void *t2 = WUDiGetNewDevInfo();
                void *v3 = t2;
                if (!t2) {
                    for (v1 = 0; v1 < 6; v1++) {
                        if (!*(unsigned char *)((char *)&((xE96 *)_wcb)[v1] + 0x4fd)) {
                            v3 = (void *)((char *)&((xE96 *)(_wcb + 297))[v1]);
                            break;
                        }
                    }
                }
                if (v3) {
                    *(unsigned char *)((char *)v3 + 0x59) = 1;
                    *(unsigned char *)((char *)v3 + 0x5c) = 1;
                    memcpy((void *)((char *)v3 + 0x40), v2, 6);
                    memcpy((void *)((char *)v3 + 0x46), (const void *)((char *)v2 + 0x6), 16);
                }
            } else {
                memcpy((void *)((char *)t1 + 0x40), v2, 6);
                memcpy((void *)((char *)t1 + 0x46), (const void *)((char *)v2 + 0x6), 16);
                if (*(unsigned char *)((char *)t1 + 0x5c) == 2) {
                    *(unsigned char *)((char *)t1 + 0x5c) = 3;
                }
                memcpy(_wcb + 447, v2, 6);
                WUD_DEBUGPrint("   LAST: %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)_wcb + 0x6fc), *(unsigned char *)((char *)_wcb + 0x6fd), *(unsigned char *)((char *)_wcb + 0x6fe), *(unsigned char *)((char *)_wcb + 0x6ff), *(unsigned char *)((char *)_wcb + 0x700), *(unsigned char *)((char *)_wcb + 0x701));
            }
            v2 = (void *)((char *)v2 + 0x16);
        }
        return;
    }
    case 2:
        WUD_DEBUGPrint("BTM_CB_EVT_READ_STORED_LINK_KEYS\n");
        WUD_DEBUGPrint("  status: %d  max_keys: %d  num_keys: %d\n", *(unsigned char *)((char *)a0 + 0x1), *(unsigned short *)((char *)a0 + 0x2), *(unsigned short *)((char *)a0 + 0x4));
        *(unsigned char *)((char *)_wcb + 0xe) = 0;
        return;
    case 3:
        WUD_DEBUGPrint("BTM_CB_EVT_WRITE_STORED_LINK_KEYS\n");
        WUD_DEBUGPrint("  status: %d  num_keys: %d\n", *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2));
        *(unsigned char *)((char *)_wcb + 0xe) = 0;
        return;
    case 4:
        WUD_DEBUGPrint("BTM_CB_EVT_DELETE_STORED_LINK_KEYS\n");
        WUD_DEBUGPrint("  status: %d  num_keys: %d\n", *(unsigned char *)((char *)a0 + 0x1), *(unsigned short *)((char *)a0 + 0x2));
        if (!*(unsigned short *)((char *)a0 + 0x2)) {
            WUD_DEBUGPrint("WARNING: no entry is deleted\n");
            *(unsigned char *)((char *)_wcb + 0xe) = 0;
            return;
        }
        *(unsigned char *)((char *)_wcb + 0xe) = 0;
        return;
    default:
        OSPanic((int)"WUD.c", 4498, "Unknown event\n");
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8034574C, size 0x13C. Compiles, but does not match the original code.
void WUDPowerManagerCallback(void *a0, int a1, int a2, int a3) {
    WUD_DEBUGPrint("WUDPowerManagerCallback\n");
    WUD_DEBUGPrint("hci_status = %d\n", a3);
    void *t1 = WUDiGetDevInfo((int)a0);
    void *v1 = t1;
    if (t1) {
        ;
    } else {
        v1 = _work;
        if (memcmp((const void *)((char *)v1 + 0x40), a0, 6)) {
            WUD_DEBUGPrint("Unknown device is connected and changes the connection type!!!!\n");
            WUD_DEBUGPrint(" addr = %02x:%02x:%02x:%02x:%02x:%02x,  status = %d\n", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5), a1);
            return;
        }
    }
    switch (a1) {
    case 0:
        *(unsigned char *)((char *)v1 + 0x59) = 8;
        break;
    case 2:
        *(unsigned char *)((char *)v1 + 0x59) = 9;
        break;
    }
    WUD_DEBUGPrint(" addr = %02x:%02x:%02x:%02x:%02x:%02x,  status = %d\n", *(unsigned char *)((char *)v1 + 0x40), *(unsigned char *)((char *)v1 + 0x41), *(unsigned char *)((char *)v1 + 0x42), *(unsigned char *)((char *)v1 + 0x43), *(unsigned char *)((char *)v1 + 0x44), *(unsigned char *)((char *)v1 + 0x45), *(unsigned char *)((char *)v1 + 0x59));
}
#endif

// 0x80345888, size 0x54
int _WUDGetDevAddr(int a0) {
    int t1 = OSDisableInterrupts();
    int v1;
    if ((unsigned int)a0 < 16) {
        v1 = _dev_handle_to_bda[a0 & 255];
    } else {
        v1 = 0;
    }
    OSRestoreInterrupts(t1);
    return v1;
}

// 0x803458DC, size 0x5C
int _WUDGetQueuedSize(int a0) {
    int t1 = OSDisableInterrupts();
    signed char t2 = (signed char)a0;
    unsigned short v1;
    if (t2 >= 0 && t2 < 16) {
        v1 = *(unsigned short *)((char *)_dev_handle_queue_size + t2 * 2);
    } else {
        v1 = 0;
    }
    OSRestoreInterrupts(t1);
    return v1;
}

// 0x80345938, size 0x5C
int _WUDGetNotAckedSize(int a0) {
    int t1 = OSDisableInterrupts();
    signed char t2 = (signed char)a0;
    unsigned short v1;
    if (t2 >= 0 && t2 < 16) {
        v1 = *(unsigned short *)((char *)_dev_handle_notack_num + t2 * 2);
    } else {
        v1 = 0;
    }
    OSRestoreInterrupts(t1);
    return v1;
}

// 0x80345994, size 0x3C
int _WUDGetLinkNumber(void) {
    int t1 = OSDisableInterrupts();
    unsigned char t2 = *(unsigned char *)((char *)_wcb + 0x6e5);
    OSRestoreInterrupts(t1);
    return t2;
}
