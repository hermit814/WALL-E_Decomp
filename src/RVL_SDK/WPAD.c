// WPAD.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void CloseCallback(int a0, int a1);
int IsBusyStream(int a0);
int WPADControlLed(int a0, int a1, int a2);
void WPADiInitSub(void);
void WPADiManageHandler(void);
int WPADiSendSetReportType(void *a0, int a1, int a2, int a3);
typedef struct xE70 { char b[70]; } xE70;
void BTA_HhClose(int);
void DEBUGPrint(const char *, ...);
int OSDisableInterrupts(void);
void OSRegisterShutdownFunction(void *);
int OSRestoreInterrupts(int);
void OSSwitchFiberEx(int, int, int, int, int, void *);
unsigned int SCCheckStatus(void);
void SCFlushAsync(int);
int SCSetWpadMotorMode(int);
int SCSetWpadSpeakerVolume(int);
extern int ShutdownFunctionInfo[];
int WPADiHIDParser(int, void *);
int WUDGetStatus(void);
int WUDInit(void);
void WUDRegisterAllocator(int, int);
int WUDSetSyncSimpleCallback(int);
void WUDStartFastSyncSimple(void);
int WUDStopSyncSimple(void);
extern int __WPADiManageHandlerStack[];
extern int _dev_handle_index[];
extern int _dpdSensitivity;
extern int _initialized;
extern int _recCnt;
extern int _recFlag;
extern int _regShutdown;
extern int _rumble;
extern int _scArray[];
extern int _scFlush;
extern int _sensorBarPos;
extern int _sleepTime;
extern int _speakerVolume;
extern int _startup;
extern int _wpdcb[];
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void WPADiManageHandler0(int a0, int a1);
int WPADiRadioSensitivity(int a0);
void WPADiRecvCallback(int a0, int a1);
void __dpdCb(int a0);
void __infoCallback(int a0);
void abortConnCallback(int a0, int a1);
int noAlloc(void);
int noFree(void);
void setupCallback(int a0, int a1);
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE2464 { char b[2464]; } xE2464;
void BTA_DmSendHciReset(void);
void BTA_HhGetAclQueueInfo(void);
void DCInvalidateRange(void *, unsigned long);
void OSCancelAlarm(void *);
void OSCreateAlarm(void *);
int OSGetAppGamename(void);
int OSGetAppType(void);
long long OSGetTime(void);
void OSInitThreadQueue(void *);
void OSRegisterVersion(int);
void OSSetPeriodicAlarm(void *, int, int, int, int, int, int);
int SCGetBtDpdSensibility(void);
int SCGetWpadMotorMode(void);
int SCGetWpadSensorBarPosition(void);
int SCGetWpadSpeakerVolume(void);
int SCSetBtDeviceInfoArray(int);
void WPADiCheckContInputs(int);
void WPADiConnCallback(void *, int);
int WPADiSendData(int, void *);
int WUDCancelSyncDevice(void);
int WUDGetBufferStatus(void);
int WUDIsBusy(void);
int WUDSetDisableChannel(int);
int WUDSetHidConnCallback(int);
int WUDSetHidRecvCallback(int);
void WUDSetVisibility(int, int);
void WUDShutdown(int);
int _WUDGetDevAddr(int);
int _WUDGetLinkNumber(void);
int _WUDGetNotAckedSize(int);
int _WUDGetQueuedSize(int);
void __ClearControlBlock(int);
extern int __OSIsReturnToIdle;
void __SendData(int, void *);
extern int __WPADVersion;
extern int __WPAD_acc_diff_count_threshold;
extern int __WPAD_acc_hyst_count_threshold;
extern int __WPAD_dpd_diff_count_threshold;
extern int __WPAD_dpd_hyst_count_threshold;
extern int _afhChannel;
extern int _afhCnt;
extern int _chan_active_state;
extern int _checkCnt;
extern int _extCnt;
extern int _gamecode;
extern int _gametype;
extern int _managerAlarm[];
extern int _rumbleCnt;
extern int _scSetting;
extern int _senseCnt;
extern int _shutdown;
extern int _wpd[];
int btm_remove_acl(int);
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
#endif

// 0x8033325C, size 0x30
int noAlloc(void) {
    DEBUGPrint("No Alloc: Nothing to do!!!\n");
    return 0;
}

// 0x8033328C, size 0x30
int noFree(void) {
    DEBUGPrint("No Free: Nothing to do!!!\n");
    return 0;
}

#ifdef NON_MATCHING
// 0x803332BC, size 0x34C. Compiles, but does not match the original code.
int OnShutdown(int a0, int a1) {
    int v1 = 0;
    int t1 = WUDGetStatus();
    if (!a0) {
        switch ((unsigned int)t1) {
        case 3: {
            int t2 = WUDIsBusy();
            if (t2) {
                WUDCancelSyncDevice();
                v1 = 0;
            } else {
                switch (a1) {
                case 0:
                    DEBUGPrint("Deregister allocators because of fatal error.\n");
                    WUDRegisterAllocator((int)noAlloc, (int)noFree);
                case 2:
                case 3: {
                    int t3 = OSDisableInterrupts();
                    if (*(unsigned char *)&_shutdown) {
                        OSRestoreInterrupts(t3);
                    } else {
                        *(unsigned char *)&_shutdown = 1;
                        WUDSetVisibility(0, 0);
                        void *v2 = (void *)((char *)_scArray + 0x2bd);
                        for (int v3 = 10; v3 < 14; v3++) {
                            memset(v2, 0, 70);
                            v2 = (void *)((char *)v2 + 0x46);
                        }
                        OSCancelAlarm(_managerAlarm);
                        WUDSetHidRecvCallback(0);
                        WUDShutdown(0);
                        OSRestoreInterrupts(t3);
                    }
                    v1 = 0;
                    break;
                }
                case 5: {
                    if (__OSIsReturnToIdle) {
                        int t4 = OSDisableInterrupts();
                        if (*(unsigned char *)&_shutdown) {
                            OSRestoreInterrupts(t4);
                        } else {
                            *(unsigned char *)&_shutdown = 1;
                            WUDSetVisibility(0, 0);
                            void *v4 = (void *)((char *)_scArray + 0x2bd);
                            for (int v5 = 10; v5 < 14; v5++) {
                                memset(v4, 0, 70);
                                v4 = (void *)((char *)v4 + 0x46);
                            }
                            OSCancelAlarm(_managerAlarm);
                            WUDSetHidRecvCallback(0);
                            WUDShutdown(0);
                            OSRestoreInterrupts(t4);
                        }
                    } else {
                        int t5 = OSDisableInterrupts();
                        if (!_startup) {
                            OSRestoreInterrupts(t5);
                        } else if (*(unsigned char *)&_shutdown) {
                            OSRestoreInterrupts(t5);
                        } else {
                            *(unsigned char *)&_shutdown = 1;
                            _recFlag = 1;
                            DEBUGPrint("Wait for %d ms until start reconnect!\n", _recCnt);
                            OSRestoreInterrupts(t5);
                        }
                    }
                    v1 = 0;
                    break;
                }
                case 1:
                case 4: {
                    int t6 = OSDisableInterrupts();
                    if (!_startup) {
                        OSRestoreInterrupts(t6);
                    } else if (*(unsigned char *)&_shutdown) {
                        OSRestoreInterrupts(t6);
                    } else {
                        *(unsigned char *)&_shutdown = 1;
                        _recFlag = 1;
                        DEBUGPrint("Wait for %d ms until start reconnect!\n", _recCnt);
                        OSRestoreInterrupts(t6);
                    }
                    v1 = 0;
                    break;
                }
                case 6: {
                    int t7 = OSDisableInterrupts();
                    if (!_startup) {
                        OSRestoreInterrupts(t7);
                    } else if (*(unsigned char *)&_shutdown) {
                        OSRestoreInterrupts(t7);
                    } else {
                        *(unsigned char *)&_shutdown = 1;
                        _recFlag = 1;
                        DEBUGPrint("Wait for %d ms until start reconnect!\n", _recCnt);
                        OSRestoreInterrupts(t7);
                    }
                    v1 = 0;
                    break;
                }
                }
            }
            break;
        }
        case 5: {
            WUDStopSyncSimple();
            v1 = 0;
            break;
        }
        }
    } else {
        v1 = 1;
    }
    return v1;
}
#endif

// 0x80333608, size 0x1DC, TODO: WPADiSendData
#ifdef NON_MATCHING
// 0x803337E4, size 0x104. Compiles, but does not match the original code.
int WPADiRadioSensitivity(int a0) {
    unsigned short v1 = 100;
    int t1 = _wpdcb[a0];
    if ((unsigned short)((unsigned short)((unsigned short)((*(unsigned char *)((char *)t1 + 0x983) << 3) + *(unsigned char *)((char *)t1 + 0x983)) + ((*(unsigned short *)((char *)t1 + 0x984) * 100 >> 1) & 65535)) / 10) <= 100) {
        v1 = (unsigned short)((unsigned short)((unsigned short)((*(unsigned char *)((char *)t1 + 0x983) << 3) + *(unsigned char *)((char *)t1 + 0x983)) + ((*(unsigned short *)((char *)t1 + 0x984) * 100 >> 1) & 65535)) / 10);
    }
    *(unsigned char *)((char *)t1 + 0x983) = v1;
    *(unsigned short *)((char *)t1 + 0x984) = 0;
    if (*(unsigned char *)((char *)t1 + 0x8cd)) {
        switch (v1) {
        default:
            *(unsigned char *)((char *)t1 + 0x8cd) = 0;
            *(unsigned char *)((char *)t1 + 0x8ce) = 0;
            return v1;
        case 81:
        case 82:
        case 83:
        case 84:
        case 85: {
            unsigned char t2 = *(unsigned char *)((char *)t1 + 0x8ce);
            (*(unsigned char *)((char *)t1 + 0x8ce))++;
            if ((unsigned char)*(unsigned char *)((char *)t1 + 0x8ce) < 20) {
                return *(unsigned char *)((char *)t1 + 0x8ce);
            }
            *(unsigned char *)((char *)t1 + 0x8cd) = 0;
            *(unsigned char *)((char *)t1 + 0x8ce) = 0;
            return *(unsigned char *)((char *)t1 + 0x8ce);
        }
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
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
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
            return v1;
        }
    }
    switch (v1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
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
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
        *(unsigned char *)((char *)t1 + 0x8cd) = 1;
        *(unsigned char *)((char *)t1 + 0x8ce) = 0;
        return v1;
    case 75:
    case 76:
    case 77:
    case 78:
    case 79: {
        unsigned char t3 = *(unsigned char *)((char *)t1 + 0x8ce);
        (*(unsigned char *)((char *)t1 + 0x8ce))++;
        if ((unsigned char)*(unsigned char *)((char *)t1 + 0x8ce) < 1) {
            return *(unsigned char *)((char *)t1 + 0x8ce);
        }
        *(unsigned char *)((char *)t1 + 0x8cd) = 1;
        *(unsigned char *)((char *)t1 + 0x8ce) = 0;
        return *(unsigned char *)((char *)t1 + 0x8ce);
    }
    default:
        return v1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803338E8, size 0xBAC. Compiles, but does not match the original code.
int IsControllerDataChanged(void *a0, void *a1, void *a2) {
    int t1 = *(int *)((char *)a0 + 0x8b8);
    unsigned char t2 = *(unsigned char *)((char *)a0 + 0x8c2);
    unsigned char v80;
    if ((unsigned int)t1 <= 2) {
        bool t3 = *(unsigned short *)a1 != *(unsigned short *)a2;
        unsigned char v13;
        if (!*(char *)((char *)a1 + 0x29) && !*(char *)((char *)a2 + 0x29)) {
            int t4 = *(short *)((char *)a1 + 0x4) - *(short *)((char *)a2 + 0x4);
            int v1;
            if (t4 < 0) {
                v1 = *(short *)((char *)a2 + 0x4) - *(short *)((char *)a1 + 0x4);
            } else {
                v1 = t4;
            }
            int t5 = *(short *)((char *)a1 + 0x2) - *(short *)((char *)a2 + 0x2);
            int v2;
            if (t5 < 0) {
                v2 = *(short *)((char *)a2 + 0x2) - *(short *)((char *)a1 + 0x2);
            } else {
                v2 = t5;
            }
            int t6 = *(short *)((char *)a1 + 0x6) - *(short *)((char *)a2 + 0x6);
            int v3;
            if (t6 < 0) {
                v3 = *(short *)((char *)a2 + 0x6) - *(short *)((char *)a1 + 0x6);
            } else {
                v3 = t6;
            }
            unsigned char v5;
            if ((v3 > 12) | ((v2 > 12) | (v1 > 12))) {
                int t7 = *(unsigned short *)((char *)a0 + 0x8fc) + 1;
                *(unsigned short *)((char *)a0 + 0x8fc) = t7;
                unsigned char v4;
                if ((unsigned short)t7 > (unsigned int)*(unsigned short *)&__WPAD_acc_diff_count_threshold) {
                    unsigned char t8 = t3 | 1;
                    *(unsigned short *)((char *)a0 + 0x8fc) = 0;
                    unsigned char t9 = t8;
                    *(unsigned short *)((char *)a0 + 0x8fe) = 0;
                    v4 = t9;
                } else {
                    v4 = t3;
                }
                v5 = v4;
            } else {
                int t10 = (*(unsigned short *)((char *)a0 + 0x8fe) + 1) % *(unsigned short *)&__WPAD_acc_hyst_count_threshold;
                *(unsigned short *)((char *)a0 + 0x8fe) = t10;
                if ((unsigned short)t10 == *(unsigned short *)&__WPAD_acc_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x8fc)) {
                    *(unsigned short *)((char *)a0 + 0x8fc) = *(unsigned short *)((char *)a0 + 0x8fc) - 1;
                }
                v5 = t3;
            }
            unsigned char v6 = v5;
            void *v7 = a1;
            void *v8 = a2;
            for (int i11 = 0; i11 < 4; i11++) {
                int t12 = *(short *)((char *)v7 + 0xa) - *(short *)((char *)v8 + 0xa);
                int v9;
                if (t12 < 0) {
                    v9 = *(short *)((char *)v8 + 0xa) - *(short *)((char *)v7 + 0xa);
                } else {
                    v9 = t12;
                }
                int t13 = *(short *)((char *)v7 + 0x8) - *(short *)((char *)v8 + 0x8);
                int v10;
                if (t13 < 0) {
                    v10 = *(short *)((char *)v8 + 0x8) - *(short *)((char *)v7 + 0x8);
                } else {
                    v10 = t13;
                }
                unsigned char v12;
                if ((v10 > 2) | (v9 > 2)) {
                    int t14 = *(unsigned short *)((char *)a0 + 0x8f8) + 1;
                    *(unsigned short *)((char *)a0 + 0x8f8) = t14;
                    unsigned char v11;
                    if ((unsigned short)t14 > (unsigned int)*(unsigned short *)&__WPAD_dpd_diff_count_threshold) {
                        *(unsigned short *)((char *)a0 + 0x8f8) = 0;
                        v11 = (unsigned char)(v6 | 1);
                    } else {
                        v11 = v6;
                    }
                    v12 = v11;
                } else {
                    int t15 = (*(unsigned short *)((char *)a0 + 0x8fa) + 1) % *(unsigned short *)&__WPAD_dpd_hyst_count_threshold;
                    *(unsigned short *)((char *)a0 + 0x8fa) = t15;
                    if ((unsigned short)t15 == *(unsigned short *)&__WPAD_dpd_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x8f8)) {
                        *(unsigned short *)((char *)a0 + 0x8f8) = *(unsigned short *)((char *)a0 + 0x8f8) - 1;
                    }
                    v12 = v6;
                }
                v6 = v12;
                v7 = ((char *)v7 + 0x8);
                v8 = ((char *)v8 + 0x8);
            }
            v13 = v6;
        } else {
            v13 = t3;
        }
        v80 = v13;
    } else {
        int v79;
        if ((unsigned int)(t1 - 3) <= 2) {
            bool t16 = *(unsigned short *)a1 != *(unsigned short *)a2;
            int v33;
            if (!*(char *)((char *)a1 + 0x29) && !*(char *)((char *)a2 + 0x29)) {
                int t17 = *(short *)((char *)a1 + 0x4) - *(short *)((char *)a2 + 0x4);
                int v14;
                if (t17 < 0) {
                    v14 = *(short *)((char *)a2 + 0x4) - *(short *)((char *)a1 + 0x4);
                } else {
                    v14 = t17;
                }
                int t18 = *(short *)((char *)a1 + 0x2) - *(short *)((char *)a2 + 0x2);
                int v15;
                if (t18 < 0) {
                    v15 = *(short *)((char *)a2 + 0x2) - *(short *)((char *)a1 + 0x2);
                } else {
                    v15 = t18;
                }
                int t19 = *(short *)((char *)a1 + 0x6) - *(short *)((char *)a2 + 0x6);
                int v16;
                if (t19 < 0) {
                    v16 = *(short *)((char *)a2 + 0x6) - *(short *)((char *)a1 + 0x6);
                } else {
                    v16 = t19;
                }
                unsigned char v18;
                if ((v16 > 12) | ((v15 > 12) | (v14 > 12))) {
                    int t20 = *(unsigned short *)((char *)a0 + 0x8fc) + 1;
                    *(unsigned short *)((char *)a0 + 0x8fc) = t20;
                    unsigned char v17;
                    if ((unsigned short)t20 > (unsigned int)*(unsigned short *)&__WPAD_acc_diff_count_threshold) {
                        unsigned char t21 = t16 | 1;
                        *(unsigned short *)((char *)a0 + 0x8fc) = 0;
                        unsigned char t22 = t21;
                        *(unsigned short *)((char *)a0 + 0x8fe) = 0;
                        v17 = t22;
                    } else {
                        v17 = t16;
                    }
                    v18 = v17;
                } else {
                    int t23 = (*(unsigned short *)((char *)a0 + 0x8fe) + 1) % *(unsigned short *)&__WPAD_acc_hyst_count_threshold;
                    *(unsigned short *)((char *)a0 + 0x8fe) = t23;
                    if ((unsigned short)t23 == *(unsigned short *)&__WPAD_acc_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x8fc)) {
                        *(unsigned short *)((char *)a0 + 0x8fc) = *(unsigned short *)((char *)a0 + 0x8fc) - 1;
                    }
                    v18 = t16;
                }
                unsigned char v19 = v18;
                void *v20 = a1;
                void *v21 = a2;
                for (int i24 = 0; i24 < 4; i24++) {
                    int t25 = *(short *)((char *)v20 + 0xa) - *(short *)((char *)v21 + 0xa);
                    int v22;
                    if (t25 < 0) {
                        v22 = *(short *)((char *)v21 + 0xa) - *(short *)((char *)v20 + 0xa);
                    } else {
                        v22 = t25;
                    }
                    int t26 = *(short *)((char *)v20 + 0x8) - *(short *)((char *)v21 + 0x8);
                    int v23;
                    if (t26 < 0) {
                        v23 = *(short *)((char *)v21 + 0x8) - *(short *)((char *)v20 + 0x8);
                    } else {
                        v23 = t26;
                    }
                    unsigned char v25;
                    if ((v23 > 2) | (v22 > 2)) {
                        int t27 = *(unsigned short *)((char *)a0 + 0x8f8) + 1;
                        *(unsigned short *)((char *)a0 + 0x8f8) = t27;
                        unsigned char v24;
                        if ((unsigned short)t27 > (unsigned int)*(unsigned short *)&__WPAD_dpd_diff_count_threshold) {
                            *(unsigned short *)((char *)a0 + 0x8f8) = 0;
                            v24 = (unsigned char)(v19 | 1);
                        } else {
                            v24 = v19;
                        }
                        v25 = v24;
                    } else {
                        int t28 = (*(unsigned short *)((char *)a0 + 0x8fa) + 1) % *(unsigned short *)&__WPAD_dpd_hyst_count_threshold;
                        *(unsigned short *)((char *)a0 + 0x8fa) = t28;
                        if ((unsigned short)t28 == *(unsigned short *)&__WPAD_dpd_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x8f8)) {
                            *(unsigned short *)((char *)a0 + 0x8f8) = *(unsigned short *)((char *)a0 + 0x8f8) - 1;
                        }
                        v25 = v19;
                    }
                    v19 = v25;
                    v20 = ((char *)v20 + 0x8);
                    v21 = ((char *)v21 + 0x8);
                }
                int t29 = *(short *)((char *)a1 + 0x2c) - *(short *)((char *)a2 + 0x2c);
                int v26;
                if (t29 < 0) {
                    v26 = *(short *)((char *)a2 + 0x2c) - *(short *)((char *)a1 + 0x2c);
                } else {
                    v26 = t29;
                }
                int t30 = *(short *)((char *)a1 + 0x2a) - *(short *)((char *)a2 + 0x2a);
                int v27;
                if (t30 < 0) {
                    v27 = *(short *)((char *)a2 + 0x2a) - *(short *)((char *)a1 + 0x2a);
                } else {
                    v27 = t30;
                }
                int t31 = *(short *)((char *)a1 + 0x2e) - *(short *)((char *)a2 + 0x2e);
                int v28;
                if (t31 < 0) {
                    v28 = *(short *)((char *)a2 + 0x2e) - *(short *)((char *)a1 + 0x2e);
                } else {
                    v28 = t31;
                }
                unsigned char v30;
                if ((v28 > 12) | ((v27 > 12) | (v26 > 12))) {
                    int t32 = *(unsigned short *)((char *)a0 + 0x900) + 1;
                    *(unsigned short *)((char *)a0 + 0x900) = t32;
                    unsigned char v29;
                    if ((unsigned short)t32 > (unsigned int)*(unsigned short *)&__WPAD_acc_diff_count_threshold) {
                        *(unsigned short *)((char *)a0 + 0x900) = 0;
                        *(unsigned short *)((char *)a0 + 0x902) = 0;
                        v29 = (unsigned char)(v19 | 1);
                    } else {
                        v29 = v19;
                    }
                    v30 = v29;
                } else {
                    int t33 = (*(unsigned short *)((char *)a0 + 0x902) + 1) % *(unsigned short *)&__WPAD_acc_hyst_count_threshold;
                    *(unsigned short *)((char *)a0 + 0x902) = t33;
                    if ((unsigned short)t33 == *(unsigned short *)&__WPAD_acc_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x900)) {
                        *(unsigned short *)((char *)a0 + 0x900) = *(unsigned short *)((char *)a0 + 0x900) - 1;
                    }
                    v30 = v19;
                }
                int t34 = *(char *)((char *)a1 + 0x30) - *(char *)((char *)a2 + 0x30);
                int v31;
                if (t34 < 0) {
                    v31 = *(char *)((char *)a2 + 0x30) - *(char *)((char *)a1 + 0x30);
                } else {
                    v31 = t34;
                }
                int t35 = *(char *)((char *)a1 + 0x31) - *(char *)((char *)a2 + 0x31);
                int v32;
                if (t35 < 0) {
                    v32 = *(char *)((char *)a2 + 0x31) - *(char *)((char *)a1 + 0x31);
                } else {
                    v32 = t35;
                }
                v33 = (v30 | (v31 > 1)) | (v32 > 1);
            } else {
                v33 = t16;
            }
            v79 = v33;
        } else {
            int v78;
            if ((unsigned int)(t1 - 6) <= 2) {
                int v43;
                int v44;
                int v45;
                if ((int)t2 != 2) {
                    int v40;
                    int v41;
                    int v42;
                    if ((int)t2 < 2) {
                        int v34;
                        int v35;
                        int v36;
                        if ((int)t2 < 1) {
                            v34 = 1;
                            v35 = 1;
                            v36 = 1;
                        } else {
                            v34 = 32;
                            v35 = 16;
                            v36 = 8;
                        }
                        v40 = v34;
                        v41 = v35;
                        v42 = v36;
                    } else {
                        int v37;
                        int v38;
                        int v39;
                        if ((int)t2 < 4) {
                            v37 = 4;
                            v38 = 4;
                            v39 = 1;
                        } else {
                            v37 = 1;
                            v38 = 1;
                            v39 = 1;
                        }
                        v40 = v37;
                        v41 = v38;
                        v42 = v39;
                    }
                    v43 = v40;
                    v44 = v41;
                    v45 = v42;
                } else {
                    v43 = 1;
                    v44 = 1;
                    v45 = 1;
                }
                bool t36 = *(unsigned short *)a1 != *(unsigned short *)a2;
                int v64;
                if (!*(char *)((char *)a1 + 0x29) && !*(char *)((char *)a2 + 0x29)) {
                    int t37 = *(short *)((char *)a1 + 0x4) - *(short *)((char *)a2 + 0x4);
                    int v46;
                    if (t37 < 0) {
                        v46 = *(short *)((char *)a2 + 0x4) - *(short *)((char *)a1 + 0x4);
                    } else {
                        v46 = t37;
                    }
                    int t38 = *(short *)((char *)a1 + 0x2) - *(short *)((char *)a2 + 0x2);
                    int v47;
                    if (t38 < 0) {
                        v47 = *(short *)((char *)a2 + 0x2) - *(short *)((char *)a1 + 0x2);
                    } else {
                        v47 = t38;
                    }
                    int t39 = *(short *)((char *)a1 + 0x6) - *(short *)((char *)a2 + 0x6);
                    int v48;
                    if (t39 < 0) {
                        v48 = *(short *)((char *)a2 + 0x6) - *(short *)((char *)a1 + 0x6);
                    } else {
                        v48 = t39;
                    }
                    unsigned char v50;
                    if ((v48 > 12) | ((v47 > 12) | (v46 > 12))) {
                        int t40 = *(unsigned short *)((char *)a0 + 0x8fc) + 1;
                        *(unsigned short *)((char *)a0 + 0x8fc) = t40;
                        unsigned char v49;
                        if ((unsigned short)t40 > (unsigned int)*(unsigned short *)&__WPAD_acc_diff_count_threshold) {
                            unsigned char t41 = t36 | 1;
                            *(unsigned short *)((char *)a0 + 0x8fc) = 0;
                            unsigned char t42 = t41;
                            *(unsigned short *)((char *)a0 + 0x8fe) = 0;
                            v49 = t42;
                        } else {
                            v49 = t36;
                        }
                        v50 = v49;
                    } else {
                        int t43 = (*(unsigned short *)((char *)a0 + 0x8fe) + 1) % *(unsigned short *)&__WPAD_acc_hyst_count_threshold;
                        *(unsigned short *)((char *)a0 + 0x8fe) = t43;
                        if ((unsigned short)t43 == *(unsigned short *)&__WPAD_acc_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x8fc)) {
                            *(unsigned short *)((char *)a0 + 0x8fc) = *(unsigned short *)((char *)a0 + 0x8fc) - 1;
                        }
                        v50 = t36;
                    }
                    unsigned char v51 = v50;
                    void *v52 = a1;
                    void *v53 = a2;
                    for (int i44 = 0; i44 < 4; i44++) {
                        int t45 = *(short *)((char *)v52 + 0xa) - *(short *)((char *)v53 + 0xa);
                        int v54;
                        if (t45 < 0) {
                            v54 = *(short *)((char *)v53 + 0xa) - *(short *)((char *)v52 + 0xa);
                        } else {
                            v54 = t45;
                        }
                        int t46 = *(short *)((char *)v52 + 0x8) - *(short *)((char *)v53 + 0x8);
                        int v55;
                        if (t46 < 0) {
                            v55 = *(short *)((char *)v53 + 0x8) - *(short *)((char *)v52 + 0x8);
                        } else {
                            v55 = t46;
                        }
                        unsigned char v57;
                        if ((v55 > 2) | (v54 > 2)) {
                            int t47 = *(unsigned short *)((char *)a0 + 0x8f8) + 1;
                            *(unsigned short *)((char *)a0 + 0x8f8) = t47;
                            unsigned char v56;
                            if ((unsigned short)t47 > (unsigned int)*(unsigned short *)&__WPAD_dpd_diff_count_threshold) {
                                *(unsigned short *)((char *)a0 + 0x8f8) = 0;
                                v56 = (unsigned char)(v51 | 1);
                            } else {
                                v56 = v51;
                            }
                            v57 = v56;
                        } else {
                            int t48 = (*(unsigned short *)((char *)a0 + 0x8fa) + 1) % *(unsigned short *)&__WPAD_dpd_hyst_count_threshold;
                            *(unsigned short *)((char *)a0 + 0x8fa) = t48;
                            if ((unsigned short)t48 == *(unsigned short *)&__WPAD_dpd_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x8f8)) {
                                *(unsigned short *)((char *)a0 + 0x8f8) = *(unsigned short *)((char *)a0 + 0x8f8) - 1;
                            }
                            v57 = v51;
                        }
                        v51 = v57;
                        v52 = ((char *)v52 + 0x8);
                        v53 = ((char *)v53 + 0x8);
                    }
                    int t49 = *(short *)((char *)a2 + 0x2c) / v44;
                    int t50 = *(short *)((char *)a1 + 0x2c) / v44;
                    int t51 = v51 | (*(unsigned short *)((char *)a1 + 0x2a) != *(unsigned short *)((char *)a2 + 0x2a));
                    int t52 = t50 - t49;
                    int v58;
                    if (t52 < 0) {
                        v58 = t49 - t50;
                    } else {
                        v58 = t52;
                    }
                    int t53 = *(short *)((char *)a2 + 0x2e) / v44;
                    int t54 = t51 | (v58 > 1);
                    int t55 = *(short *)((char *)a1 + 0x2e) / v44;
                    int t56 = t55 - t53;
                    int v59;
                    if (t56 < 0) {
                        v59 = t53 - t55;
                    } else {
                        v59 = t56;
                    }
                    int t57 = *(short *)((char *)a2 + 0x30) / v43;
                    int t58 = t54 | (v59 > 1);
                    int t59 = *(short *)((char *)a1 + 0x30) / v43;
                    int t60 = t59 - t57;
                    int v60;
                    if (t60 < 0) {
                        v60 = t57 - t59;
                    } else {
                        v60 = t60;
                    }
                    int t61 = *(short *)((char *)a2 + 0x32) / v43;
                    int t62 = t58 | (v60 > 1);
                    int t63 = *(short *)((char *)a1 + 0x32) / v43;
                    int t64 = t63 - t61;
                    int v61;
                    if (t64 < 0) {
                        v61 = t61 - t63;
                    } else {
                        v61 = t64;
                    }
                    int t65 = *(unsigned char *)((char *)a2 + 0x34) / v45;
                    int t66 = t62 | (v61 > 1);
                    int t67 = *(unsigned char *)((char *)a1 + 0x34) / v45;
                    int t68 = t67 - t65;
                    int v62;
                    if (t68 < 0) {
                        v62 = t65 - t67;
                    } else {
                        v62 = t68;
                    }
                    int t69 = *(unsigned char *)((char *)a2 + 0x35) / v45;
                    int t70 = t66 | (v62 > 1);
                    int t71 = *(unsigned char *)((char *)a1 + 0x35) / v45;
                    int t72 = t71 - t69;
                    int v63;
                    if (t72 < 0) {
                        v63 = t69 - t71;
                    } else {
                        v63 = t72;
                    }
                    v64 = t70 | (v63 > 1);
                } else {
                    v64 = t36;
                }
                v78 = v64;
            } else {
                bool t74 = *(unsigned short *)a1 != *(unsigned short *)a2;
                unsigned char v77;
                if (!*(char *)((char *)a1 + 0x29) && !*(char *)((char *)a2 + 0x29)) {
                    int t75 = *(short *)((char *)a1 + 0x4) - *(short *)((char *)a2 + 0x4);
                    int v65;
                    if (t75 < 0) {
                        v65 = *(short *)((char *)a2 + 0x4) - *(short *)((char *)a1 + 0x4);
                    } else {
                        v65 = t75;
                    }
                    int t76 = *(short *)((char *)a1 + 0x2) - *(short *)((char *)a2 + 0x2);
                    int v66;
                    if (t76 < 0) {
                        v66 = *(short *)((char *)a2 + 0x2) - *(short *)((char *)a1 + 0x2);
                    } else {
                        v66 = t76;
                    }
                    int t77 = *(short *)((char *)a1 + 0x6) - *(short *)((char *)a2 + 0x6);
                    int v67;
                    if (t77 < 0) {
                        v67 = *(short *)((char *)a2 + 0x6) - *(short *)((char *)a1 + 0x6);
                    } else {
                        v67 = t77;
                    }
                    unsigned char v69;
                    if ((v67 > 12) | ((v66 > 12) | (v65 > 12))) {
                        int t78 = *(unsigned short *)((char *)a0 + 0x8fc) + 1;
                        *(unsigned short *)((char *)a0 + 0x8fc) = t78;
                        unsigned char v68;
                        if ((unsigned short)t78 > (unsigned int)*(unsigned short *)&__WPAD_acc_diff_count_threshold) {
                            unsigned char t79 = t74 | 1;
                            *(unsigned short *)((char *)a0 + 0x8fc) = 0;
                            unsigned char t80 = t79;
                            *(unsigned short *)((char *)a0 + 0x8fe) = 0;
                            v68 = t80;
                        } else {
                            v68 = t74;
                        }
                        v69 = v68;
                    } else {
                        int t81 = (*(unsigned short *)((char *)a0 + 0x8fe) + 1) % *(unsigned short *)&__WPAD_acc_hyst_count_threshold;
                        *(unsigned short *)((char *)a0 + 0x8fe) = t81;
                        if ((unsigned short)t81 == *(unsigned short *)&__WPAD_acc_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x8fc)) {
                            *(unsigned short *)((char *)a0 + 0x8fc) = *(unsigned short *)((char *)a0 + 0x8fc) - 1;
                        }
                        v69 = t74;
                    }
                    unsigned char v70 = v69;
                    void *v71 = a1;
                    void *v72 = a2;
                    for (int i82 = 0; i82 < 4; i82++) {
                        int t83 = *(short *)((char *)v71 + 0xa) - *(short *)((char *)v72 + 0xa);
                        int v73;
                        if (t83 < 0) {
                            v73 = *(short *)((char *)v72 + 0xa) - *(short *)((char *)v71 + 0xa);
                        } else {
                            v73 = t83;
                        }
                        int t84 = *(short *)((char *)v71 + 0x8) - *(short *)((char *)v72 + 0x8);
                        int v74;
                        if (t84 < 0) {
                            v74 = *(short *)((char *)v72 + 0x8) - *(short *)((char *)v71 + 0x8);
                        } else {
                            v74 = t84;
                        }
                        unsigned char v76;
                        if ((v74 > 2) | (v73 > 2)) {
                            int t85 = *(unsigned short *)((char *)a0 + 0x8f8) + 1;
                            *(unsigned short *)((char *)a0 + 0x8f8) = t85;
                            unsigned char v75;
                            if ((unsigned short)t85 > (unsigned int)*(unsigned short *)&__WPAD_dpd_diff_count_threshold) {
                                *(unsigned short *)((char *)a0 + 0x8f8) = 0;
                                v75 = (unsigned char)(v70 | 1);
                            } else {
                                v75 = v70;
                            }
                            v76 = v75;
                        } else {
                            int t86 = (*(unsigned short *)((char *)a0 + 0x8fa) + 1) % *(unsigned short *)&__WPAD_dpd_hyst_count_threshold;
                            *(unsigned short *)((char *)a0 + 0x8fa) = t86;
                            if ((unsigned short)t86 == *(unsigned short *)&__WPAD_dpd_hyst_count_threshold - 1 && *(unsigned short *)((char *)a0 + 0x8f8)) {
                                *(unsigned short *)((char *)a0 + 0x8f8) = *(unsigned short *)((char *)a0 + 0x8f8) - 1;
                            }
                            v76 = v70;
                        }
                        v70 = v76;
                        v71 = ((char *)v71 + 0x8);
                        v72 = ((char *)v72 + 0x8);
                    }
                    v77 = v70;
                } else {
                    v77 = t74;
                }
                v78 = v77;
            }
            v79 = v78;
        }
        v80 = v79;
    }
    return v80;
}
#endif

// 0x80334494, size 0x10C
void CheckButtonCombination(int a0) {
    int t1 = _wpdcb[a0];
    int v1 = -1;
    int t2 = OSDisableInterrupts();
    unsigned short *t3 = (unsigned short *)((char *)(t1 + (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5 & 255) * 96) + 0xa0);
    int *t4 = (int *)((char *)t1 + 0x8b8);
    if ((unsigned int)(*t4 - 3) <= 2 && *t3 == 7184) {
        v1 = 1;
    }
    if ((unsigned int)(*t4 - 6) <= 2) {
        if (*(unsigned short *)((char *)(t1 + (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5 & 255) * 96) + 0xa0) == 7184) {
            v1 = 1;
        }
        if (*(char *)((char *)(t1 + (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5 & 255) * 96) + 0xc9)) {
            v1 = 0;
        } else if (*(unsigned short *)((char *)(t1 + (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5 & 255) * 96) + 0xca) == 5200) {
            v1 = 1;
        }
    }
    if (v1 < 0) {
        *(unsigned short *)((char *)t1 + 2322U) = 0;
    } else {
        *(unsigned short *)((char *)t1 + 0x912) += v1;
    }
    OSRestoreInterrupts(t2);
    if (*(unsigned short *)((char *)t1 + 0x912) > 600) {
        int t5 = _wpdcb[a0];
        t1 = OSDisableInterrupts();
        *(unsigned char *)((char *)t5 + 0x911) = 0;
        OSRestoreInterrupts(t1);
    }
}

// 0x803345A0, size 0x184, TODO: WPADiCheckContInputs
#ifdef NON_MATCHING
// 0x80334724, size 0x77C. Compiles, but does not match the original code.
void WPADiManageHandler(void) {
    int tmp5[13];
    int tmp4[12];
    int tmp3[12];
    int tmp2[12];
    int tmp1[12];
    int t1 = WUDGetStatus();
    switch (t1) {
    case 2: {
        if (!_initialized) {
            _initialized = 1;
            WUDSetHidConnCallback((int)WPADiConnCallback);
            WUDSetHidRecvCallback((int)WPADiRecvCallback);
            _recCnt = 50;
        }
        break;
    }
    case 3: {
        int t2 = _recFlag;
        if (t2 >= 0) {
            int t3 = _recCnt;
            _recCnt--;
            if (_recCnt <= 0) {
                DEBUGPrint("Reconnect Start!!\n");
                BTA_DmSendHciReset();
                OSCancelAlarm(_managerAlarm);
                WUDSetHidRecvCallback(0);
                WUDShutdown(t2);
            }
        } else {
            for (int v6 = 0; v6 < 4; v6++) {
                int v14;
                if (((unsigned char *)&_extCnt)[v6] == 5) {
                    int t4 = _wpdcb[v6];
                    int v13;
                    if (*(int *)((char *)t4 + 0x8d8)) {
                        int t5 = OSDisableInterrupts();
                        int t6 = OSDisableInterrupts();
                        signed char v7 = (signed char)(*(unsigned char *)((char *)t4 + 0x5ed) - *(unsigned char *)((char *)t4 + 0x5ec));
                        if ((signed char)(*(unsigned char *)((char *)t4 + 0x5ed) - *(unsigned char *)((char *)t4 + 0x5ec)) < 0) {
                            v7 = (signed char)(v7 + *(int *)((char *)t4 + 0x5f4));
                        }
                        OSRestoreInterrupts(t6);
                        int v8;
                        if (!v7) {
                            OSRestoreInterrupts(t5);
                            v8 = 0;
                        } else {
                            memcpy(tmp4, (const void *)(*(int *)((char *)t4 + 0x5f0) + *(char *)((char *)t4 + 0x5ec) * 48), 48);
                            OSRestoreInterrupts(t5);
                            v8 = 1;
                        }
                        int v12;
                        if (v8) {
                            int v11;
                            if ((unsigned int)tmp4[0] != 18 && !*(int *)((char *)t4 + 0x840)) {
                                v11 = 0;
                            } else {
                                tmp5[0] = tmp4[0];
                                tmp5[1] = tmp4[1];
                                tmp5[2] = tmp4[2];
                                tmp5[3] = tmp4[3];
                                tmp5[4] = tmp4[4];
                                tmp5[5] = tmp4[5];
                                tmp5[6] = tmp4[6];
                                tmp5[7] = tmp4[7];
                                tmp5[8] = tmp4[8];
                                tmp5[9] = tmp4[9];
                                tmp5[10] = tmp4[10];
                                tmp5[11] = tmp4[11];
                                int t7 = WPADiSendData(v6, tmp5);
                                int v10;
                                if (!t7) {
                                    int t8 = OSDisableInterrupts();
                                    int t9 = OSDisableInterrupts();
                                    signed char v9 = (signed char)(*(unsigned char *)((char *)t4 + 0x5ed) - *(unsigned char *)((char *)t4 + 0x5ec));
                                    if ((signed char)(*(unsigned char *)((char *)t4 + 0x5ed) - *(unsigned char *)((char *)t4 + 0x5ec)) < 0) {
                                        v9 = (signed char)(v9 + *(int *)((char *)t4 + 0x5f4));
                                    }
                                    OSRestoreInterrupts(t9);
                                    if (!v9) {
                                        OSRestoreInterrupts(t8);
                                    } else {
                                        memset((void *)(*(int *)((char *)t4 + 0x5f0) + *(char *)((char *)t4 + 0x5ec) * 48), 0, 48);
                                        *(unsigned char *)((char *)t4 + 0x5ec) = (*(char *)((char *)t4 + 0x5ec) + 1) & ~(~((*(char *)((char *)t4 + 0x5ec) - (*(int *)((char *)t4 + 0x5f4) - 1)) | (*(int *)((char *)t4 + 0x5f4) - 1 - *(char *)((char *)t4 + 0x5ec))) >> 31);
                                        OSRestoreInterrupts(t8);
                                    }
                                    v10 = 1;
                                } else {
                                    v10 = 0;
                                }
                                v11 = v10;
                            }
                            v12 = v11;
                        } else {
                            v12 = 0;
                        }
                        v13 = v12;
                    } else {
                        v13 = 0;
                    }
                    if (v13) {
                        ((unsigned char *)&_extCnt)[v6] = 0;
                    }
                    v14 = v13;
                } else {
                    v14 = 0;
                }
                int v19;
                if (!v14) {
                    int t10 = _wpdcb[v6];
                    int v18;
                    if (*(int *)((char *)t10 + 0x8d8)) {
                        int t11 = OSDisableInterrupts();
                        int t12 = OSDisableInterrupts();
                        signed char v15 = (signed char)(*(unsigned char *)((char *)t10 + 0x161) - *(unsigned char *)((char *)t10 + 0x160));
                        if ((signed char)(*(unsigned char *)((char *)t10 + 0x161) - *(unsigned char *)((char *)t10 + 0x160)) < 0) {
                            v15 = (signed char)(v15 + *(int *)((char *)t10 + 0x168));
                        }
                        OSRestoreInterrupts(t12);
                        int v16;
                        if (!v15) {
                            OSRestoreInterrupts(t11);
                            v16 = 0;
                        } else {
                            memcpy(tmp2, (const void *)(*(int *)((char *)t10 + 0x164) + *(char *)((char *)t10 + 0x160) * 48), 48);
                            OSRestoreInterrupts(t11);
                            v16 = 1;
                        }
                        if (v16) {
                            tmp3[0] = tmp2[0];
                            tmp3[1] = tmp2[1];
                            tmp3[2] = tmp2[2];
                            tmp3[3] = tmp2[3];
                            tmp3[4] = tmp2[4];
                            tmp3[5] = tmp2[5];
                            tmp3[6] = tmp2[6];
                            tmp3[7] = tmp2[7];
                            tmp3[8] = tmp2[8];
                            tmp3[9] = tmp2[9];
                            tmp3[10] = tmp2[10];
                            tmp3[11] = tmp2[11];
                            int t13 = WPADiSendData(v6, tmp3);
                            if (!t13) {
                                int t14 = OSDisableInterrupts();
                                int t15 = OSDisableInterrupts();
                                signed char v17 = (signed char)(*(unsigned char *)((char *)t10 + 0x161) - *(unsigned char *)((char *)t10 + 0x160));
                                if ((signed char)(*(unsigned char *)((char *)t10 + 0x161) - *(unsigned char *)((char *)t10 + 0x160)) < 0) {
                                    v17 = (signed char)(v17 + *(int *)((char *)t10 + 0x168));
                                }
                                OSRestoreInterrupts(t15);
                                if (!v17) {
                                    OSRestoreInterrupts(t14);
                                } else {
                                    memset((void *)(*(int *)((char *)t10 + 0x164) + *(char *)((char *)t10 + 0x160) * 48), 0, 48);
                                    *(unsigned char *)((char *)t10 + 0x160) = (*(char *)((char *)t10 + 0x160) + 1) & ~(~((*(char *)((char *)t10 + 0x160) - (*(int *)((char *)t10 + 0x168) - 1)) | (*(int *)((char *)t10 + 0x168) - 1 - *(char *)((char *)t10 + 0x160))) >> 31);
                                    OSRestoreInterrupts(t14);
                                }
                                v18 = 1;
                            } else {
                                v18 = 0;
                            }
                        } else {
                            v18 = 0;
                        }
                    } else {
                        v18 = 0;
                    }
                    v19 = v14 | v18;
                } else {
                    v19 = v14;
                }
                int t16 = _wpdcb[v6];
                if (*(int *)((char *)t16 + 0x8bc) != -1) {
                    if (v19 != 1) {
                        int t17 = OSDisableInterrupts();
                        signed char v20 = (signed char)(*(unsigned char *)((char *)t16 + 0x161) - *(unsigned char *)((char *)t16 + 0x160));
                        if ((signed char)(*(unsigned char *)((char *)t16 + 0x161) - *(unsigned char *)((char *)t16 + 0x160)) < 0) {
                            v20 = (signed char)(v20 + *(int *)((char *)t16 + 0x168));
                        }
                        OSRestoreInterrupts(t17);
                        if (v20 > 0) {
                            *(int *)((char *)_wpdcb[v6] + 0x8d0) = 0;
                        } else if (((unsigned char *)&_rumbleCnt)[v6] == 5) {
                            int loc_8[12];
                            *(unsigned short *)((char *)loc_8 + 0x1a) = 1;
                            *(unsigned char *)((char *)loc_8 + 0x4) = 0;
                            *(int *)((char *)_wpdcb[v6] + 0x8d0) = 0;
                            loc_8[0] = 16;
                            loc_8[11] = 0;
                            tmp1[0] = 16;
                            tmp1[1] = loc_8[1];
                            tmp1[2] = loc_8[2];
                            tmp1[3] = loc_8[3];
                            tmp1[4] = loc_8[4];
                            tmp1[5] = loc_8[5];
                            tmp1[6] = loc_8[6];
                            tmp1[7] = loc_8[7];
                            tmp1[8] = loc_8[8];
                            tmp1[9] = loc_8[9];
                            tmp1[10] = loc_8[10];
                            tmp1[11] = 0;
                            __SendData(v6, tmp1);
                        }
                    } else {
                        *(int *)((char *)_wpdcb[v6] + 0x8d0) = 0;
                    }
                    int v21;
                    if (*(int *)((char *)_wpdcb[v6] + 0x8d0)) {
                        v21 = ((unsigned char *)&_rumbleCnt)[v6] + 1;
                    } else {
                        v21 = 0;
                    }
                    ((unsigned char *)&_rumbleCnt)[v6] = v21;
                }
                if (*(unsigned char *)&_checkCnt == 5) {
                    WPADiCheckContInputs(v6);
                }
                if (*(unsigned short *)&_senseCnt == 10) {
                    WPADiRadioSensitivity(v6);
                }
                int v22 = ((unsigned char *)&_extCnt)[v6] + 1;
                if (((unsigned char *)&_extCnt)[v6] == 5) {
                    v22 = ((unsigned char *)&_extCnt)[v6];
                }
                ((unsigned char *)&_extCnt)[v6] = v22;
            }
            if (*(unsigned short *)&_afhCnt == 60000) {
                DCInvalidateRange((void *)0x800031a2, 1);
                DEBUGPrint("Check the update of WiFi using channel\n");
                if (*(char *)&_afhChannel != *(unsigned char *)0x800031a2) {
                    int t18 = OSDisableInterrupts();
                    *(unsigned char *)&_afhChannel = *(unsigned char *)0x800031a2;
                    OSRestoreInterrupts(t18);
                    DEBUGPrint("WiFi uses channel = %d\n", *(unsigned char *)0x800031a2);
                    WUDSetDisableChannel(*(char *)&_afhChannel);
                }
            }
            *(unsigned short *)&_senseCnt = (*(unsigned short *)&_senseCnt + 1) & ~(~((*(unsigned short *)&_senseCnt - 10) | (10 - *(unsigned short *)&_senseCnt)) >> 31);
            *(unsigned char *)&_checkCnt = (*(unsigned char *)&_checkCnt + 1) & ~(~((*(unsigned char *)&_checkCnt - 5) | (5 - *(unsigned char *)&_checkCnt)) >> 31);
            *(unsigned short *)&_afhCnt = (*(unsigned short *)&_afhCnt + 1) & ~(~((*(unsigned short *)&_afhCnt - (unsigned short)60000) | ((unsigned short)60000 - *(unsigned short *)&_afhCnt)) >> 31);
            if (*(unsigned char *)&_scFlush) {
                unsigned int t19 = SCCheckStatus();
                if (!(int)t19) {
                    int t20 = SCSetBtDeviceInfoArray((int)_scArray);
                    if (t20 == 1) {
                        SCFlushAsync(0);
                        *(unsigned char *)&_scFlush = 0;
                    }
                }
            }
            if (*(unsigned char *)&_scSetting) {
                unsigned int t21 = SCCheckStatus();
                if (!(int)t21) {
                    int t22 = SCGetBtDpdSensibility();
                    unsigned char v23 = (unsigned char)t22;
                    if (v23 < 1) {
                        v23 = 1;
                    }
                    if (v23 > 5) {
                        v23 = 5;
                    }
                    *(unsigned char *)&_dpdSensitivity = v23;
                    int t23 = SCGetWpadSensorBarPosition();
                    *(unsigned char *)&_sensorBarPos = (__cntlzw((unsigned char)t23 - 1) >> 5) & 255;
                    int t24 = SCGetWpadMotorMode();
                    _rumble = (unsigned char)t24 == 1;
                    int t25 = SCGetWpadSpeakerVolume();
                    int v24 = t25;
                    if (!(unsigned char)t25) {
                        v24 = 0;
                    }
                    if ((unsigned char)t25 >= 127) {
                        v24 = 127;
                    }
                    *(unsigned char *)&_speakerVolume = v24;
                    *(unsigned char *)&_scSetting = 0;
                }
            }
            BTA_HhGetAclQueueInfo();
        }
        break;
    }
    }
}
#endif

// 0x80334EA0, size 0x20
void WPADiManageHandler0(int a0, int a1) {
    OSSwitchFiberEx(a0, a1, 0, 0, (int)WPADiManageHandler, __WPADiManageHandlerStack + 1024);
}

// 0x80334EC0, size 0x274, TODO: __ClearControlBlock
#ifdef NON_MATCHING
// 0x80335134, size 0x210. Compiles, but does not match the original code.
void WPADiInitSub(void) {
    int t1 = OSDisableInterrupts();
    *(volatile int *)0xcd0000c0 |= 256;
    OSRestoreInterrupts(t1);
    *(char *)_dev_handle_index = -1;
    *(char *)((char *)_dev_handle_index + 0x1) = -1;
    *(char *)((char *)_dev_handle_index + 0x2) = -1;
    *(char *)((char *)_dev_handle_index + 0x3) = -1;
    *(char *)((char *)_dev_handle_index + 0x4) = -1;
    *(char *)((char *)_dev_handle_index + 0x5) = -1;
    *(char *)((char *)_dev_handle_index + 0x6) = -1;
    *(char *)((char *)_dev_handle_index + 0x7) = -1;
    *(char *)((char *)_dev_handle_index + 0x8) = -1;
    *(char *)((char *)_dev_handle_index + 0x9) = -1;
    *(char *)((char *)_dev_handle_index + 0xa) = -1;
    *(char *)((char *)_dev_handle_index + 0xb) = -1;
    *(char *)((char *)_dev_handle_index + 0xc) = -1;
    *(char *)((char *)_dev_handle_index + 0xd) = -1;
    *(char *)((char *)_dev_handle_index + 0xe) = -1;
    *(char *)((char *)_dev_handle_index + 0xf) = -1;
    DEBUGPrint("WPADInit()\n");
    for (int v1 = 0; v1 < 4; v1++) {
        (_managerAlarm + 12)[v1] = (int)((char *)&((xE2464 *)&_wpd)[v1]);
        ((unsigned char *)&_chan_active_state)[v1] = 0;
        *(int *)((char *)(_managerAlarm + 12)[v1] + 0x8a4) = 0;
        __ClearControlBlock(v1);
        OSInitThreadQueue((void *)((char *)&((xE2464 *)((char *)&_wpd + 0x8e4))[v1]));
        ((unsigned char *)&_extCnt)[v1] = 0;
        ((unsigned char *)&_rumbleCnt)[v1] = 0;
    }
    *(unsigned char *)&_sleepTime = 5;
    _gamecode = OSGetAppGamename();
    *(unsigned char *)&_gametype = OSGetAppType();
    unsigned char v2 = (unsigned char)SCGetBtDpdSensibility();
    if (v2 < 1) {
        v2 = 1;
    }
    if (v2 > 5) {
        v2 = 5;
    }
    *(unsigned char *)&_dpdSensitivity = v2;
    *(unsigned char *)&_sensorBarPos = (__cntlzw((unsigned char)SCGetWpadSensorBarPosition() - 1) >> 5) & 255;
    _rumble = (unsigned char)SCGetWpadMotorMode() == 1;
    int t2 = SCGetWpadSpeakerVolume();
    int v3 = t2;
    if (!(unsigned char)t2) {
        v3 = 0;
    }
    if ((unsigned char)t2 >= 127) {
        v3 = 127;
    }
    *(unsigned char *)&_speakerVolume = v3;
    *(unsigned short *)&_senseCnt = 0;
    *(unsigned char *)&_checkCnt = 0;
    *(unsigned short *)&_afhCnt = 0;
    *(unsigned char *)&_shutdown = 0;
    *(unsigned char *)&_scFlush = 0;
    *(unsigned char *)&_scSetting = 1;
    *(char *)&_afhChannel = -1;
    OSRegisterVersion(__WPADVersion);
    OSCreateAlarm(_managerAlarm);
    long long t3 = OSGetTime();
    OSSetPeriodicAlarm(_managerAlarm, (unsigned int)t3, (unsigned int)(t3 >> 32), (unsigned int)t3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000, (int)WPADiManageHandler0);
}
#endif

// 0x80335344, size 0x70
void WPADInit(void) {
    unsigned char t1 = *(unsigned char *)&_regShutdown;
    _startup = 1;
    if (!t1) {
        OSRegisterShutdownFunction(ShutdownFunctionInfo);
        *(unsigned char *)&_regShutdown = 1;
    }
    if (WUDInit()) {
        _initialized = 0;
        _recFlag = -1;
        _recCnt = 50;
        WPADiInitSub();
    }
}

// 0x803353B4, size 0x4
void WPADStartFastSimpleSync(void) {
    WUDStartFastSyncSimple();
}

// 0x803353B8, size 0x4
int WPADStopSimpleSync(void) {
    return WUDStopSyncSimple();
}

// 0x803353BC, size 0x4
int WPADSetSimpleSyncCallback(int a0) {
    return WUDSetSyncSimpleCallback(a0);
}

// 0x803353C0, size 0x4
void WPADRegisterAllocator(void *a0, void *a1) {
    WUDRegisterAllocator((int)a0, (int)a1);
}

// 0x803353C4, size 0x4
int WPADGetStatus(void) {
    return WUDGetStatus();
}

// 0x803353C8, size 0x44
int WPADGetRadioSensitivity(int a0) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    unsigned char t3 = *(unsigned char *)((char *)t1 + 0x983);
    OSRestoreInterrupts(t2);
    return t3;
}

// 0x8033540C, size 0x34
int WPADGetSensorBarPosition(void) {
    int t1 = OSDisableInterrupts();
    unsigned char t2 = *(unsigned char *)&_sensorBarPos;
    OSRestoreInterrupts(t1);
    return t2;
}

#ifdef NON_MATCHING
// 0x80335440, size 0xD4. Compiles, but does not match the original code.
void setupCallback(int a0, int a1) {
    int tmp1[3];
    int t1 = _wpdcb[a0];
    switch (a1) {
    case 0:
        *(int *)((char *)t1 + 0x8dc) = 1;
        if (*(void (**)())((char *)t1 + 0x8a4)) {
            (*(void (**)())((char *)t1 + 0x8a4))();
        }
        break;
    default: {
        int t2 = OSDisableInterrupts();
        int t3 = *(int *)((char *)t1 + 0x8bc);
        OSRestoreInterrupts(t2);
        if (t3 != -1) {
            int t4 = _wpdcb[a0];
            int t5 = OSDisableInterrupts();
            unsigned char t6 = *(unsigned char *)((char *)t4 + 0x8c3);
            OSRestoreInterrupts(t5);
            int t7 = _WUDGetDevAddr(t6);
            if (t7) {
                memcpy(tmp1, (const void *)t7, 6);
            } else {
                memset(tmp1, 0, 6);
            }
            btm_remove_acl((int)tmp1);
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80335514, size 0xE4. Compiles, but does not match the original code.
void abortConnCallback(int a0, int a1) {
    int tmp1[5];
    int t1 = _wpdcb[a0];
    if (a1) {
        int t2 = OSDisableInterrupts();
        *(unsigned char *)((char *)t1 + 0x160) = 0;
        *(unsigned char *)((char *)t1 + 0x161) = 0;
        memset((void *)*(int *)((char *)t1 + 0x164), 0, *(int *)((char *)t1 + 0x168) * 48);
        OSRestoreInterrupts(t2);
        if (a1 != -1) {
            int t3 = _wpdcb[a0];
            int t4 = OSDisableInterrupts();
            int t5 = *(int *)((char *)t3 + 0x8bc);
            OSRestoreInterrupts(t4);
            if (t5 != -1) {
                int t6 = _wpdcb[a0];
                int t7 = OSDisableInterrupts();
                unsigned char t8 = *(unsigned char *)((char *)t6 + 0x8c3);
                OSRestoreInterrupts(t7);
                int t9 = _WUDGetDevAddr(t8);
                if (t9) {
                    memcpy(tmp1, (const void *)t9, 6);
                } else {
                    memset(tmp1, 0, 6);
                }
                btm_remove_acl((int)tmp1);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803355F8, size 0x8E8. Compiles, but does not match the original code.
void firmwareCheckCallback(int a0, int a1) {
    int t1 = _wpdcb[a0];
    if (a1 != -1) {
        int t2 = OSDisableInterrupts();
        *(int *)((char *)t1 + 0x8bc) = 0;
        *(int *)((char *)t1 + 0x8e0) = a1 == 0;
        OSRestoreInterrupts(t2);
        int v18 = 42;
        if (!a1) {
            v18 = 20;
        }
        int t3 = -((__cntlzw(a1) >> 5) & 1) & 5996;
        unsigned char t4 = (unsigned char)(1 << a0);
        char *v19;
        if (*(int *)((char *)t1 + 0x8e0)) {
            v19 = (char *)"2.0";
        } else {
            v19 = (char *)"2.1 or later";
        }
        DEBUGPrint(" ==>this error means that the firmware is for NDEV %s\n", v19);
        WPADiSendSetReportType((void *)(t1 + 352), 0, *(unsigned char *)((char *)t1 + 0x98e), (int)abortConnCallback);
        int tmp16[24];
        *(unsigned char *)((char *)tmp16 + 0x34) = 0;
        *(unsigned short *)((char *)tmp16 + 0x4a) = 1;
        tmp16[12] = 26;
        tmp16[23] = (int)abortConnCallback;
        int tmp17[14];
        tmp17[0] = 26;
        tmp17[1] = tmp16[13];
        tmp17[2] = tmp16[14];
        tmp17[3] = tmp16[15];
        tmp17[4] = tmp16[16];
        tmp17[5] = tmp16[17];
        tmp17[6] = tmp16[18];
        tmp17[7] = tmp16[19];
        tmp17[8] = tmp16[20];
        tmp17[9] = tmp16[21];
        tmp17[10] = tmp16[22];
        tmp17[11] = (int)abortConnCallback;
        int t5 = OSDisableInterrupts();
        signed char v20 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
        if (v20 < 0) {
            v20 = (signed char)(v20 + *(int *)((char *)t1 + 0x168));
        }
        OSRestoreInterrupts(OSDisableInterrupts());
        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v20) {
            OSRestoreInterrupts(t5);
        } else {
            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp17, 48);
            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
            OSRestoreInterrupts(t5);
        }
        int tmp15[24];
        *(unsigned char *)((char *)tmp15 + 0x34) = (t4 & 15) << 4;
        *(unsigned short *)((char *)tmp15 + 0x4a) = 1;
        tmp15[12] = 17;
        tmp15[23] = (int)abortConnCallback;
        tmp16[0] = 17;
        tmp16[1] = tmp15[13];
        tmp16[2] = tmp15[14];
        tmp16[3] = tmp15[15];
        tmp16[4] = tmp15[16];
        tmp16[5] = tmp15[17];
        tmp16[6] = tmp15[18];
        tmp16[7] = tmp15[19];
        tmp16[8] = tmp15[20];
        tmp16[9] = tmp15[21];
        tmp16[10] = tmp15[22];
        tmp16[11] = (int)abortConnCallback;
        int t6 = OSDisableInterrupts();
        signed char v21 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
        if (v21 < 0) {
            v21 = (signed char)(v21 + *(int *)((char *)t1 + 0x168));
        }
        OSRestoreInterrupts(OSDisableInterrupts());
        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v21) {
            OSRestoreInterrupts(t6);
        } else {
            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp16, 48);
            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
            OSRestoreInterrupts(t6);
        }
        int tmp5[14];
        tmp5[0] = 42;
        int tmp2;
        *((unsigned short *)&tmp2) = 56;
        int tmp12[13];
        tmp12[12] = 23;
        int tmp14[10];
        *(unsigned short *)((char *)tmp14 + 0x12) = 6;
        tmp14[9] = (int)abortConnCallback;
        int tmp13;
        memcpy(&tmp13, tmp5, 4);
        memcpy(tmp14, &tmp2, 2);
        *(unsigned short *)((char *)tmp14 + 0x18) = *((unsigned short *)&tmp2);
        tmp14[5] = t1 + 2356;
        tmp14[7] = tmp5[0];
        tmp15[0] = tmp12[12];
        tmp15[1] = tmp13;
        tmp15[2] = tmp14[0];
        tmp15[3] = tmp14[1];
        tmp15[4] = tmp14[2];
        tmp15[5] = tmp14[3];
        tmp15[6] = tmp14[4];
        tmp15[7] = tmp14[5];
        tmp15[8] = tmp14[6];
        tmp15[9] = tmp14[7];
        tmp15[10] = tmp14[8];
        tmp15[11] = tmp14[9];
        int t7 = OSDisableInterrupts();
        signed char v22 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
        if (v22 < 0) {
            v22 = (signed char)(v22 + *(int *)((char *)t1 + 0x168));
        }
        OSRestoreInterrupts(OSDisableInterrupts());
        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v22) {
            OSRestoreInterrupts(t7);
        } else {
            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp15, 48);
            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
            OSRestoreInterrupts(t7);
        }
        int tmp4;
        tmp4 = 98;
        int tmp1;
        *(unsigned short *)((char *)&tmp1 + 0x2) = 56;
        int tmp9[13];
        tmp9[12] = 23;
        int tmp11[10];
        *(unsigned short *)((char *)tmp11 + 0x12) = 6;
        tmp11[9] = (int)abortConnCallback;
        int tmp10;
        memcpy(&tmp10, &tmp4, 4);
        memcpy(tmp11, (const void *)((char *)&tmp1 + 0x2), 2);
        *(unsigned short *)((char *)tmp11 + 0x18) = *(unsigned short *)((char *)&tmp1 + 0x2);
        tmp11[5] = t1 + 2356;
        tmp11[7] = tmp4;
        tmp12[0] = tmp9[12];
        tmp12[1] = tmp10;
        tmp12[2] = tmp11[0];
        tmp12[3] = tmp11[1];
        tmp12[4] = tmp11[2];
        tmp12[5] = tmp11[3];
        tmp12[6] = tmp11[4];
        tmp12[7] = tmp11[5];
        tmp12[8] = tmp11[6];
        tmp12[9] = tmp11[7];
        tmp12[10] = tmp11[8];
        tmp12[11] = tmp11[9];
        int t8 = OSDisableInterrupts();
        signed char v23 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
        if (v23 < 0) {
            v23 = (signed char)(v23 + *(int *)((char *)t1 + 0x168));
        }
        OSRestoreInterrupts(OSDisableInterrupts());
        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v23) {
            OSRestoreInterrupts(t8);
        } else {
            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp12, 48);
            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
            OSRestoreInterrupts(t8);
        }
        int tmp3;
        tmp3 = t3;
        *((unsigned short *)&tmp1) = v18;
        int tmp6[13];
        tmp6[12] = 23;
        int tmp8[10];
        *(unsigned short *)((char *)tmp8 + 0x12) = 6;
        tmp8[9] = (int)setupCallback;
        int tmp7;
        memcpy(&tmp7, &tmp3, 4);
        memcpy(tmp8, &tmp1, 2);
        *(unsigned short *)((char *)tmp8 + 0x18) = *((unsigned short *)&tmp1);
        tmp8[5] = t1 + 2356;
        tmp8[7] = tmp3;
        tmp9[0] = tmp6[12];
        tmp9[1] = tmp7;
        tmp9[2] = tmp8[0];
        tmp9[3] = tmp8[1];
        tmp9[4] = tmp8[2];
        tmp9[5] = tmp8[3];
        tmp9[6] = tmp8[4];
        tmp9[7] = tmp8[5];
        tmp9[8] = tmp8[6];
        tmp9[9] = tmp8[7];
        tmp9[10] = tmp8[8];
        tmp9[11] = tmp8[9];
        int t9 = OSDisableInterrupts();
        signed char v24 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
        if (v24 < 0) {
            v24 = (signed char)(v24 + *(int *)((char *)t1 + 0x168));
        }
        OSRestoreInterrupts(OSDisableInterrupts());
        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v24) {
            OSRestoreInterrupts(t9);
        } else {
            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp9, 48);
            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
            OSRestoreInterrupts(t9);
        }
        *(unsigned char *)((char *)tmp5 + 0xc) = 0;
        *(unsigned short *)((char *)tmp5 + 0x22) = 1;
        tmp5[2] = 21;
        tmp5[13] = 0;
        tmp5[12] = 0;
        tmp6[0] = 21;
        tmp6[1] = tmp5[3];
        tmp6[2] = tmp5[4];
        tmp6[3] = tmp5[5];
        tmp6[4] = tmp5[6];
        tmp6[5] = tmp5[7];
        tmp6[6] = tmp5[8];
        tmp6[7] = tmp5[9];
        tmp6[8] = tmp5[10];
        tmp6[9] = tmp5[11];
        tmp6[10] = 0;
        tmp6[11] = 0;
        int t10 = OSDisableInterrupts();
        signed char v25 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
        if (v25 < 0) {
            v25 = (signed char)(v25 + *(int *)((char *)t1 + 0x168));
        }
        OSRestoreInterrupts(OSDisableInterrupts());
        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v25) {
            OSRestoreInterrupts(t10);
            return;
        }
        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp6, 48);
        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
        OSRestoreInterrupts(t10);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80335EE0, size 0x100. Compiles, but does not match the original code.
int WPADiRetrieveChannel(int a0) {
    int t1 = _WUDGetDevAddr(a0);
    for (int v1 = 0; v1 < 4; v1++) {
        if (!memcmp((const void *)((char *)&((xE70 *)((char *)_scArray + 0x2bd))[v1]), (const void *)t1, 6) && !((unsigned char *)&_chan_active_state)[v1]) {
            ((unsigned char *)&_chan_active_state)[v1] = 1;
            return v1;
        }
    }
    for (int v2 = 0; v2 < 4; v2++) {
        if (!((unsigned char *)&_chan_active_state)[v2]) {
            ((unsigned char *)&_chan_active_state)[v2] = 1;
            memcpy((void *)((char *)&((xE70 *)((char *)_scArray + 0x1))[v2 + 10]), (const void *)t1, 6);
            *(unsigned char *)&_scFlush = 1;
            return v2;
        }
    }
    return -1;
}
#endif

// 0x80335FE0, size 0x474, TODO: WPADiConnCallback
// 0x80336454, size 0x6C
void WPADiRecvCallback(int a0, int a1) {
    unsigned char t1 = *(unsigned char *)((char *)_dev_handle_index + a0);
    if (t1 <= 4) {
        int t2 = WPADiHIDParser(t1, (void *)a1);
        if (t2) {
            DEBUGPrint("HID Parser reports: %d\n", t2);
        }
    } else {
        DEBUGPrint("WPADiRecvCallback(): Unknown channel %d\n", t1);
    }
}

// 0x803364C0, size 0xD8
int WPADGetAccGravityUnit(int a0, int a1, int a2) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    if (a2) {
        switch (a1) {
        case 0:
            *(unsigned short *)a2 = *(short *)((char *)t1 + 0x87a) - *(short *)((char *)t1 + 0x874);
            *(unsigned short *)((char *)a2 + 0x2) = *(short *)((char *)t1 + 0x87c) - *(short *)((char *)t1 + 0x876);
            *(unsigned short *)((char *)a2 + 0x4) = *(short *)((char *)t1 + 0x87e) - *(short *)((char *)t1 + 0x878);
            break;
        case 1:
            *(unsigned short *)a2 = *(short *)((char *)t1 + 0x894) - *(short *)((char *)t1 + 0x88e);
            *(unsigned short *)((char *)a2 + 0x2) = *(short *)((char *)t1 + 0x896) - *(short *)((char *)t1 + 0x890);
            *(unsigned short *)((char *)a2 + 0x4) = *(short *)((char *)t1 + 0x898) - *(short *)((char *)t1 + 0x892);
            break;
        }
    }
    return OSRestoreInterrupts(t2);
}

// 0x80336598, size 0x24
void CloseCallback(int a0, int a1) {
    int t1 = _wpdcb[a0];
    if (a1 == -1) {
        return;
    }
    BTA_HhClose(*(unsigned char *)((char *)t1 + 0x8c3));
}

// 0x803365BC, size 0xC4
void WPADDisconnect(int a0) {
    int t3;
    int t1;
    int t2;
    int t4;
    memset((void *)((char *)&((xE70 *)((char *)_scArray + 0x1))[a0 + 10]), 0, 70);
    *(unsigned char *)&_scFlush = 1;
    t1 = _wpdcb[a0];
    t2 = OSDisableInterrupts();
    t3 = *(int *)((char *)t1 + 0x8bc);
    OSRestoreInterrupts(t2);
    if (t3 != -1) {
        t4 = OSDisableInterrupts();
        if (*(unsigned char *)((char *)t1 + 0x986)) {
            OSRestoreInterrupts(t4);
        } else {
            *(unsigned char *)((char *)t1 + 0x986) = 1;
            OSRestoreInterrupts(t4);
            WPADControlLed(a0, 0, (int)CloseCallback);
        }
    }
}

// 0x80336680, size 0x34
void WPADSetAutoSleepTime(unsigned char a0) {
    int t1 = OSDisableInterrupts();
    *(unsigned char *)&_sleepTime = a0;
    OSRestoreInterrupts(t1);
}

// 0x803366B4, size 0x8C
long WPADProbe(long a0, void *a1) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    if (a1) {
        *(int *)a1 = *(unsigned char *)((char *)t1 + 0x8c1);
    }
    int t3 = *(int *)((char *)t1 + 0x8bc);
    int v3;
    if (t3 != -1) {
        if (*(unsigned char *)((char *)t1 + 0x8c1) == 253) {
            v3 = -1;
        } else {
            if (!*(int *)((char *)t1 + 0x8dc)) {
                v3 = -2;
            } else {
                v3 = t3;
            }
        }
    } else {
        v3 = t3;
    }
    OSRestoreInterrupts(t2);
    return v3;
}

// 0x80336740, size 0x68
int WPADSetSamplingCallback(int a0, int a1) {
    DEBUGPrint("WPADSetSamplingCallback()\n");
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)_wpdcb[a0] + 0x8a8);
    *(int *)((char *)_wpdcb[a0] + 0x8a8) = a1;
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x803367A8, size 0x68
void *WPADSetConnectCallback(long a0, void *a1) {
    DEBUGPrint("WPADSetConnectCallback()\n");
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)_wpdcb[a0] + 0x8a4);
    *(void **)((char *)_wpdcb[a0] + 0x8a4) = a1;
    OSRestoreInterrupts(t1);
    return (void *)t2;
}

// 0x80336810, size 0x68
void *WPADSetExtensionCallback(long a0, void *a1) {
    DEBUGPrint("WPADSetExtensionCallback()\n");
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)_wpdcb[a0] + 0x8a0);
    *(void **)((char *)_wpdcb[a0] + 0x8a0) = a1;
    OSRestoreInterrupts(t1);
    return (void *)t2;
}

// 0x80336878, size 0x48
int WPADGetDataFormat(int a0) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)_wpdcb[a0] + 0x8b8);
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x803368C0, size 0xB4
long WPADSetDataFormat(long a0, unsigned long a1) {
    int t1;
    int v1;
    int t3;
    int t4;
    int t2;
    unsigned char t5;
    int t6;
    int t7;
    int t8;
    t1 = _wpdcb[a0];
    t2 = OSDisableInterrupts();
    t3 = *(int *)((char *)t1 + 0x8dc);
    v1 = *(int *)((char *)t1 + 0x8bc);
    t4 = *(int *)((char *)t1 + 0x8b8);
    OSRestoreInterrupts(t2);
    if (v1 != -1) {
        if (!t3) {
            v1 = -2;
        } else if ((unsigned int)t4 != a1) {
            t5 = *(unsigned char *)((char *)t1 + 0x98e);
            t6 = t1 + 352;
            t7 = WPADiSendSetReportType((void *)t6, a1, t5, 0);
            if (!t7) {
                v1 = -2;
            } else {
                t8 = OSDisableInterrupts();
                *(int *)((char *)t1 + 0x8b8) = a1;
                OSRestoreInterrupts(t8);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80336974, size 0x54. Compiles, but does not match the original code.
void __infoCallback(int a0) {
    int t1 = _wpdcb[a0];
    if (*(void (**)())((char *)t1 + 0x988)) {
        (*(void (**)())((char *)t1 + 0x988))();
    }
    *(int *)((char *)t1 + 0x988) = 0;
    *(unsigned char *)((char *)t1 + 0x98c) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x803369C8, size 0x220. Compiles, but does not match the original code.
int WPADGetInfoAsync(int a0, int a1, int a2) {
    int tmp1[15];
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    int t3 = *(int *)((char *)t1 + 0x8dc);
    int v2 = *(int *)((char *)t1 + 0x8bc);
    unsigned char t4 = *(unsigned char *)((char *)t1 + 0x98c);
    OSRestoreInterrupts(t2);
    if (v2 != -1) {
        if (t3 && !t4) {
            int t5 = OSDisableInterrupts();
            *(unsigned char *)((char *)t1 + 0x98c) = 1;
            *(int *)((char *)t1 + 0x988) = a2;
            OSRestoreInterrupts(t5);
            char loc_c[4];
            loc_c[0] = 0;
            int loc_10[10];
            *(unsigned short *)((char *)loc_10 + 0x12) = 1;
            loc_10[9] = (int)__infoCallback;
            loc_10[8] = a1;
            tmp1[0] = 21;
            tmp1[1] = *(int *)loc_c;
            tmp1[2] = loc_10[0];
            tmp1[3] = loc_10[1];
            tmp1[4] = loc_10[2];
            tmp1[5] = loc_10[3];
            tmp1[6] = loc_10[4];
            tmp1[7] = loc_10[5];
            tmp1[8] = loc_10[6];
            tmp1[9] = loc_10[7];
            tmp1[10] = a1;
            tmp1[11] = (int)__infoCallback;
            int t6 = OSDisableInterrupts();
            int t7 = OSDisableInterrupts();
            signed char v3 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
            if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                v3 = (signed char)(v3 + *(int *)((char *)t1 + 0x168));
            }
            OSRestoreInterrupts(t7);
            int v4;
            if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v3) {
                OSRestoreInterrupts(t6);
                v4 = 0;
            } else {
                memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp1, 48);
                *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                OSRestoreInterrupts(t6);
                v4 = 1;
            }
            if (v4) {
                v2 = 0;
            } else {
                v2 = -2;
                int t8 = OSDisableInterrupts();
                *(unsigned char *)((char *)t1 + 0x98c) = 0;
                *(int *)((char *)t1 + 0x988) = 0;
                OSRestoreInterrupts(t8);
            }
        } else {
            v2 = -2;
        }
    }
    if (v2 && a2) {
        ((void (*)(int, int))a2)(a0, v2);
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x80336BE8, size 0xCC. Compiles, but does not match the original code.
int WPADControlMotor(long a0, unsigned long a1) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    if (*(int *)((char *)t1 + 0x8bc) == -1) {
        return OSRestoreInterrupts(t2);
    }
    if (!_rumble) {
        if ((int)a1 || *(int *)((char *)t1 + 0x8d4) != 1) {
            return OSRestoreInterrupts(t2);
        }
    }
    if (!(int)a1 && !*(int *)((char *)t1 + 0x8d4)) {
        return OSRestoreInterrupts(t2);
    }
    if (a1 == 1 && *(int *)((char *)t1 + 0x8d4) == 1) {
        return OSRestoreInterrupts(t2);
    }
    *(int *)((char *)t1 + 0x8d4) = a1 != 0;
    *(int *)((char *)t1 + 0x8d0) = 1;
    return OSRestoreInterrupts(t2);
}
#endif

// 0x80336CB4, size 0x34
void WPADEnableMotor(int a0) {
    int t1 = OSDisableInterrupts();
    _rumble = a0;
    OSRestoreInterrupts(t1);
}

// 0x80336CE8, size 0x34
int WPADIsMotorEnabled(void) {
    int t1 = OSDisableInterrupts();
    int t2 = _rumble;
    OSRestoreInterrupts(t1);
    return t2;
}

#ifdef NON_MATCHING
// 0x80336D1C, size 0x1E8. Compiles, but does not match the original code.
int WPADControlLed(int a0, int a1, int a2) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    int v2 = *(int *)((char *)t1 + 0x8bc);
    int t3 = *(int *)((char *)t1 + 0x8dc);
    OSRestoreInterrupts(t2);
    if (v2 != -1) {
        if (!t3) {
            v2 = -2;
        } else {
            int loc_8[12];
            *(unsigned char *)((char *)loc_8 + 0x4) = (a1 & 15) << 4;
            *(unsigned short *)((char *)loc_8 + 0x1a) = 1;
            loc_8[0] = 17;
            loc_8[11] = a2;
            int tmp1;
            tmp1 = 17;
            int t4 = OSDisableInterrupts();
            int t5 = OSDisableInterrupts();
            signed char v3 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
            if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                v3 = (signed char)(v3 + *(int *)((char *)t1 + 0x168));
            }
            OSRestoreInterrupts(t5);
            int v4;
            if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v3) {
                OSRestoreInterrupts(t4);
                v4 = 0;
            } else {
                memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), &tmp1, 48);
                *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                OSRestoreInterrupts(t4);
                v4 = 1;
            }
            v2 = -2 & ~((-v4 | v4) >> 31);
        }
    }
    if (v2 && a2) {
        ((void (*)(int, int))a2)(a0, v2);
    }
    return v2;
}
#endif

// 0x80336F04, size 0xAC
static inline int WPADSaveConfig_inl1(unsigned char t1, int t5, int t6) {
    int t4;
    int t3;
    bool t2 = !!_rumble;
    OSRestoreInterrupts(t5);
    t3 = SCSetWpadSpeakerVolume(t1) & 1;
    t4 = t3 & SCSetWpadMotorMode(t2);
    if (t4) {
        SCFlushAsync(t6);
    } else if (t6) {
        ((void (*)(int))t6)(2);
    }
    return t4;
}
static inline unsigned char WPADSaveConfig_inl2() {
    return *(unsigned char *)&_speakerVolume;
}
int WPADSaveConfig(int a0) {
    if (!SCCheckStatus() == 0) {
        return 0;
    } else {
        unsigned int t4 = WPADSaveConfig_inl1(WPADSaveConfig_inl2(), OSDisableInterrupts(), a0);
        return t4;
    }
}

#ifdef NON_MATCHING
// 0x80336FB0, size 0x1A0. Compiles, but does not match the original code.
void WPADRead(int a0, void *a1) {
    int t1 = OSDisableInterrupts();
    int t2 = _wpdcb[a0];
    int t3 = t2 + ((__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255) * 96 + 160;
    switch (*(char *)((char *)(t2 + ((__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255) * 96) + 0xc9)) {
    case 0: {
        switch ((unsigned int)*(int *)((char *)t2 + 0x8b8)) {
        case 0:
        case 1:
        case 2:
            memcpy(a1, (const void *)t3, 42);
            break;
        case 3:
        case 4:
        case 5:
            memcpy(a1, (const void *)t3, 50);
            break;
        case 6:
        case 7:
        case 8:
            memcpy(a1, (const void *)t3, 54);
            break;
        default:
            memcpy(a1, (const void *)t3, 90);
            break;
        }
        break;
    }
    case -7:
    case -2:
        memcpy(a1, (const void *)t3, 42);
        break;
    default: {
        switch ((unsigned int)*(int *)((char *)t2 + 0x8b8)) {
        case 0:
        case 1:
        case 2:
            memset(a1, 0, 42);
            break;
        case 3:
        case 4:
        case 5:
            memset(a1, 0, 50);
            break;
        case 6:
        case 7:
        case 8:
            memset(a1, 0, 54);
            break;
        default:
            memset(a1, 0, 90);
            break;
        }
        *(unsigned char *)((char *)a1 + 0x29) = *(unsigned char *)((char *)t3 + 0x29);
        break;
    }
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x80337150, size 0x17C. Compiles, but does not match the original code.
void WPADSetAutoSamplingBuf(int a0, int a1, int a2) {
    DEBUGPrint("WPADSetAutoSamplingBuf()\n");
    int t1 = OSDisableInterrupts();
    int t2 = _wpdcb[a0];
    int v1 = -4;
    if (*(int *)((char *)t2 + 0x8bc) == -1) {
        v1 = -1;
    }
    int v4 = 42;
    if ((unsigned int)*(int *)((char *)t2 + 0x8b8) > 2) {
        if ((unsigned int)(*(int *)((char *)t2 + 0x8b8) - 3) <= 2) {
            v4 = 50;
        } else {
            if ((unsigned int)(*(int *)((char *)t2 + 0x8b8) - 6) <= 2) {
                v4 = 54;
            } else {
                v4 = 90;
            }
        }
    }
    if (a1) {
        memset((void *)a1, 0, v4 * a2);
        if ((unsigned int)a2 > 0) {
            unsigned int t3 = (unsigned int)a2 >> 3;
            if (t3) {
                int v5 = 0;
                for (int i4 = 0; i4 < t3; i4++) {
                    int t5 = v5 + v4;
                    *(unsigned char *)((char *)(a1 + v5) + 0x29) = v1;
                    int t6 = t5 + v4;
                    *(unsigned char *)((char *)(a1 + t5) + 0x29) = v1;
                    int t7 = t6 + v4;
                    *(unsigned char *)((char *)(a1 + t6) + 0x29) = v1;
                    int t8 = t7 + v4;
                    *(unsigned char *)((char *)(a1 + t7) + 0x29) = v1;
                    int t9 = t8 + v4;
                    *(unsigned char *)((char *)(a1 + t8) + 0x29) = v1;
                    int t10 = t9 + v4;
                    *(unsigned char *)((char *)(a1 + t9) + 0x29) = v1;
                    int t11 = t10 + v4;
                    *(unsigned char *)((char *)(a1 + t10) + 0x29) = v1;
                    *(unsigned char *)((char *)(a1 + t11) + 0x29) = v1;
                    v5 = t11 + v4;
                }
                int t12 = a2 & 7;
                if (t12) {
                    int v6 = v5;
                    for (int i13 = 0; i13 < t12; i13++) {
                        *(unsigned char *)((char *)(a1 + v6) + 0x29) = v1;
                        v6 += v4;
                    }
                }
            } else {
                int v7 = 0;
                for (int i14 = 0; i14 < a2; i14++) {
                    *(unsigned char *)((char *)(a1 + v7) + 0x29) = v1;
                    v7 += v4;
                }
            }
        }
        *(int *)((char *)t2 + 0x8b0) = -1;
        *(int *)((char *)t2 + 0x8b4) = a2;
    }
    *(int *)((char *)t2 + 0x8ac) = a1;
    OSRestoreInterrupts(t1);
}
#endif

// 0x803372CC, size 0xC4
void WPADiExcludeButton(int a0) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    unsigned int t3 = t1 + (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5 & 255) * 96;
    unsigned short *t4 = (unsigned short *)((char *)t3 + 0xa0);
    if ((*t4 & 3) == 3) {
        *t4 &= -3;
    }
    if ((*t4 & 12) == 12) {
        *t4 &= -5;
    }
    if ((unsigned int)(*(int *)((char *)t1 + 0x8b8) - 6) <= 2) {
        t4 = (unsigned short *)((char *)t3 + 0xca);
        if ((*t4 & 32770) + 0 == 32770) {
            *t4 &= 32767;
        }
        if ((*t4 & 16385) == 16385) {
            *t4 &= 0xffffbfff;
        }
    }
    OSRestoreInterrupts(t2);
}

#ifdef NON_MATCHING
// 0x80337390, size 0x180. Compiles, but does not match the original code.
void WPADiCopyOut(int a0) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    int t3 = t1 + ((__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5) & 255) * 96 + 160;
    if (*(int *)((char *)t1 + 0x8ac)) {
        int t4 = *(int *)((char *)t1 + 0x8b0);
        (*(int *)((char *)t1 + 0x8b0))++;
        if ((unsigned int)*(int *)((char *)t1 + 0x8b0) >= *(int *)((char *)t1 + 0x8b4)) {
            *(int *)((char *)t1 + 0x8b0) = 0;
        }
        switch ((unsigned int)*(int *)((char *)t1 + 0x8b8)) {
        case 0:
        case 1:
        case 2:
            memcpy((void *)(*(int *)((char *)t1 + 0x8ac) + *(int *)((char *)t1 + 0x8b0) * 42), (const void *)t3, 42);
            break;
        case 3:
        case 4:
        case 5: {
            int v1 = 42;
            int t5 = *(int *)((char *)t1 + 0x8ac) + *(int *)((char *)t1 + 0x8b0) * 50;
            if (!*(char *)((char *)t3 + 0x29)) {
                v1 = 50;
            }
            memcpy((void *)t5, (const void *)t3, v1);
            break;
        }
        case 6:
        case 7:
        case 8: {
            int v2 = 42;
            int t6 = *(int *)((char *)t1 + 0x8ac) + *(int *)((char *)t1 + 0x8b0) * 54;
            if (!*(char *)((char *)t3 + 0x29)) {
                v2 = 54;
            }
            memcpy((void *)t6, (const void *)t3, v2);
            break;
        }
        default: {
            int v3 = 42;
            int t7 = *(int *)((char *)t1 + 0x8ac) + *(int *)((char *)t1 + 0x8b0) * 90;
            if (!*(char *)((char *)t3 + 0x29)) {
                v3 = 90;
            }
            memcpy((void *)t7, (const void *)t3, v3);
            break;
        }
        }
    }
    void (*t8)(int) = *(void (**)(int))((char *)t1 + 0x8a8);
    if (t8) {
        t8(a0);
    }
    (*(unsigned short *)((char *)t1 + 0x984))++;
    OSRestoreInterrupts(t2);
}
#endif

// 0x80337510, size 0x44
int WPADIsSpeakerEnabled(int a0) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    int t3 = *(int *)((char *)t1 + 0x83c);
    OSRestoreInterrupts(t2);
    return t3;
}

#ifdef NON_MATCHING
// 0x80337554, size 0x161C. Compiles, but does not match the original code.
int WPADControlSpeaker(int a0, int a1, int a2) {
    int tmp10[3];
    *(unsigned char *)tmp10 = ""[0];
    int t1 = _wpdcb[a0];
    *(unsigned char *)((char *)tmp10 + 0x1) = ""[0];
    *(unsigned char *)((char *)tmp10 + 0x2) = "\320\007@\014\016"[0];
    *(unsigned char *)((char *)tmp10 + 0x3) = "\320\007@\014\016"[1];
    *(unsigned char *)((char *)tmp10 + 0x4) = "\320\007@\014\016"[2];
    *(unsigned char *)((char *)tmp10 + 0x5) = "\320\007@\014\016"[3];
    *(unsigned char *)((char *)tmp10 + 0x6) = "\320\007@\014\016"[4];
    int t2 = *(int *)((char *)t1 + 0x83c);
    int v38 = *(int *)((char *)t1 + 0x8bc);
    int t3 = *(int *)((char *)t1 + 0x8dc);
    OSRestoreInterrupts(OSDisableInterrupts());
    if (v38 != -1) {
        if (!t3) {
            v38 = -2;
        } else {
            int tmp1;
            int tmp2;
            int tmp14[24];
            int tmp15[24];
            int tmp28[24];
            int loc_74[21];
            switch (a1) {
            case 0: {
                if (!t2) {
                    v38 = 0;
                } else {
                    int t4 = OSDisableInterrupts();
                    signed char v39 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                        v39 = (signed char)(v39 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(v39 + 5) <= *(int *)((char *)t1 + 0x168) - 1) {
                        int loc_554[21];
                        *(unsigned char *)((char *)loc_554 + 0x28) = 4;
                        *(unsigned short *)((char *)loc_554 + 0x3e) = 1;
                        loc_554[9] = 25;
                        loc_554[20] = 0;
                        int tmp37[15];
                        tmp37[0] = 25;
                        tmp37[1] = loc_554[10];
                        tmp37[2] = loc_554[11];
                        tmp37[3] = loc_554[12];
                        tmp37[4] = loc_554[13];
                        tmp37[5] = loc_554[14];
                        tmp37[6] = loc_554[15];
                        tmp37[7] = loc_554[16];
                        tmp37[8] = loc_554[17];
                        tmp37[9] = loc_554[18];
                        tmp37[10] = loc_554[19];
                        tmp37[11] = 0;
                        int t5 = OSDisableInterrupts();
                        signed char v40 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                        if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                            v40 = (signed char)(v40 + *(int *)((char *)t1 + 0x168));
                        }
                        OSRestoreInterrupts(OSDisableInterrupts());
                        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v40) {
                            OSRestoreInterrupts(t5);
                        } else {
                            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp37, 48);
                            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                            OSRestoreInterrupts(t5);
                        }
                        int tmp3;
                        *(unsigned char *)((char *)&tmp3 + 0x2) = 1;
                        int tmp9;
                        tmp9 = 0x4a20001;
                        *(unsigned char *)((char *)&tmp3 + 0x1) = 1;
                        int tmp34[13];
                        tmp34[12] = 22;
                        *(unsigned short *)((char *)loc_554 + 0xe) = 21;
                        loc_554[8] = 0;
                        int tmp35;
                        memcpy(&tmp35, &tmp9, 4);
                        int tmp36;
                        memcpy(&tmp36, (const void *)((char *)&tmp3 + 0x1), 1);
                        memcpy((void *)((char *)&tmp36 + 0x1), (const void *)((char *)&tmp3 + 0x2), 1);
                        tmp34[0] = tmp34[12];
                        tmp34[1] = tmp35;
                        tmp34[2] = tmp36;
                        tmp34[3] = loc_554[0];
                        tmp34[4] = loc_554[1];
                        tmp34[5] = loc_554[2];
                        tmp34[6] = loc_554[3];
                        tmp34[7] = loc_554[4];
                        tmp34[8] = loc_554[5];
                        tmp34[9] = loc_554[6];
                        tmp34[10] = loc_554[7];
                        tmp34[11] = loc_554[8];
                        int t6 = OSDisableInterrupts();
                        signed char v41 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                        if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                            v41 = (signed char)(v41 + *(int *)((char *)t1 + 0x168));
                        }
                        OSRestoreInterrupts(OSDisableInterrupts());
                        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v41) {
                            OSRestoreInterrupts(t6);
                        } else {
                            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp34, 48);
                            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                            OSRestoreInterrupts(t6);
                        }
                        *((unsigned char *)&tmp3) = 0;
                        int tmp8;
                        tmp8 = 0x4a20009;
                        *(unsigned char *)((char *)&tmp2 + 0x3) = 1;
                        int tmp31[13];
                        tmp31[12] = 22;
                        int loc_4f4[9];
                        *(unsigned short *)((char *)loc_4f4 + 0xe) = 21;
                        loc_4f4[8] = 0;
                        int tmp32;
                        memcpy(&tmp32, &tmp8, 4);
                        int tmp33;
                        memcpy(&tmp33, (const void *)((char *)&tmp2 + 0x3), 1);
                        memcpy((void *)((char *)&tmp33 + 0x1), &tmp3, 1);
                        tmp31[0] = tmp31[12];
                        tmp31[1] = tmp32;
                        tmp31[2] = tmp33;
                        tmp31[3] = loc_4f4[0];
                        tmp31[4] = loc_4f4[1];
                        tmp31[5] = loc_4f4[2];
                        tmp31[6] = loc_4f4[3];
                        tmp31[7] = loc_4f4[4];
                        tmp31[8] = loc_4f4[5];
                        tmp31[9] = loc_4f4[6];
                        tmp31[10] = loc_4f4[7];
                        tmp31[11] = loc_4f4[8];
                        int t7 = OSDisableInterrupts();
                        signed char v42 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                        if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                            v42 = (signed char)(v42 + *(int *)((char *)t1 + 0x168));
                        }
                        OSRestoreInterrupts(OSDisableInterrupts());
                        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v42) {
                            OSRestoreInterrupts(t7);
                        } else {
                            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp31, 48);
                            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                            OSRestoreInterrupts(t7);
                        }
                        int tmp29[24];
                        *(unsigned char *)((char *)tmp29 + 0x34) = 0;
                        *(unsigned short *)((char *)tmp29 + 0x4a) = 1;
                        tmp29[12] = 20;
                        tmp29[23] = 0;
                        int tmp30[12];
                        tmp30[0] = 20;
                        tmp30[1] = tmp29[13];
                        tmp30[2] = tmp29[14];
                        tmp30[3] = tmp29[15];
                        tmp30[4] = tmp29[16];
                        tmp30[5] = tmp29[17];
                        tmp30[6] = tmp29[18];
                        tmp30[7] = tmp29[19];
                        tmp30[8] = tmp29[20];
                        tmp30[9] = tmp29[21];
                        tmp30[10] = tmp29[22];
                        tmp30[11] = 0;
                        int t8 = OSDisableInterrupts();
                        signed char v43 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                        if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                            v43 = (signed char)(v43 + *(int *)((char *)t1 + 0x168));
                        }
                        OSRestoreInterrupts(OSDisableInterrupts());
                        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v43) {
                            OSRestoreInterrupts(t8);
                        } else {
                            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp30, 48);
                            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                            OSRestoreInterrupts(t8);
                        }
                        *(unsigned char *)((char *)tmp28 + 0x34) = 0;
                        *(unsigned short *)((char *)tmp28 + 0x4a) = 1;
                        tmp28[12] = 21;
                        tmp28[23] = a2;
                        tmp28[22] = 0;
                        tmp29[0] = 21;
                        tmp29[1] = tmp28[13];
                        tmp29[2] = tmp28[14];
                        tmp29[3] = tmp28[15];
                        tmp29[4] = tmp28[16];
                        tmp29[5] = tmp28[17];
                        tmp29[6] = tmp28[18];
                        tmp29[7] = tmp28[19];
                        tmp29[8] = tmp28[20];
                        tmp29[9] = tmp28[21];
                        tmp29[10] = 0;
                        tmp29[11] = a2;
                        int t9 = OSDisableInterrupts();
                        signed char v44 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                        if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                            v44 = (signed char)(v44 + *(int *)((char *)t1 + 0x168));
                        }
                        OSRestoreInterrupts(OSDisableInterrupts());
                        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v44) {
                            OSRestoreInterrupts(t9);
                        } else {
                            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp29, 48);
                            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                            OSRestoreInterrupts(t9);
                        }
                        OSRestoreInterrupts(t4);
                        return 0;
                    }
                    v38 = -2;
                    OSRestoreInterrupts(t4);
                }
                break;
            }
            case 1:
            case 5: {
                int t10 = OSDisableInterrupts();
                signed char v45 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                    v45 = (signed char)(v45 + *(int *)((char *)t1 + 0x168));
                }
                OSRestoreInterrupts(OSDisableInterrupts());
                if ((unsigned int)(v45 + 7) <= *(int *)((char *)t1 + 0x168) - 1) {
                    int tmp27[24];
                    *(unsigned char *)((char *)tmp27 + 0x34) = 4;
                    *(unsigned short *)((char *)tmp27 + 0x4a) = 1;
                    tmp27[12] = 20;
                    tmp27[23] = 0;
                    tmp28[0] = 20;
                    tmp28[1] = tmp27[13];
                    tmp28[2] = tmp27[14];
                    tmp28[3] = tmp27[15];
                    tmp28[4] = tmp27[16];
                    tmp28[5] = tmp27[17];
                    tmp28[6] = tmp27[18];
                    tmp28[7] = tmp27[19];
                    tmp28[8] = tmp27[20];
                    tmp28[9] = tmp27[21];
                    tmp28[10] = tmp27[22];
                    tmp28[11] = 0;
                    int t11 = OSDisableInterrupts();
                    signed char v46 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                        v46 = (signed char)(v46 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v46) {
                        OSRestoreInterrupts(t11);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp28, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t11);
                    }
                    int loc_314[21];
                    *(unsigned char *)((char *)loc_314 + 0x28) = 4;
                    *(unsigned short *)((char *)loc_314 + 0x3e) = 1;
                    loc_314[9] = 25;
                    loc_314[20] = 0;
                    tmp27[0] = 25;
                    tmp27[1] = loc_314[10];
                    tmp27[2] = loc_314[11];
                    tmp27[3] = loc_314[12];
                    tmp27[4] = loc_314[13];
                    tmp27[5] = loc_314[14];
                    tmp27[6] = loc_314[15];
                    tmp27[7] = loc_314[16];
                    tmp27[8] = loc_314[17];
                    tmp27[9] = loc_314[18];
                    tmp27[10] = loc_314[19];
                    tmp27[11] = 0;
                    int t12 = OSDisableInterrupts();
                    signed char v47 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                        v47 = (signed char)(v47 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v47) {
                        OSRestoreInterrupts(t12);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp27, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t12);
                    }
                    *(unsigned char *)((char *)&tmp2 + 0x2) = 1;
                    int tmp7;
                    tmp7 = 0x4a20009;
                    *(unsigned char *)((char *)&tmp2 + 0x1) = 1;
                    int tmp24[13];
                    tmp24[12] = 22;
                    *(unsigned short *)((char *)loc_314 + 0xe) = 21;
                    loc_314[8] = 0;
                    int tmp25;
                    memcpy(&tmp25, &tmp7, 4);
                    int tmp26;
                    memcpy(&tmp26, (const void *)((char *)&tmp2 + 0x1), 1);
                    memcpy((void *)((char *)&tmp26 + 0x1), (const void *)((char *)&tmp2 + 0x2), 1);
                    tmp24[0] = tmp24[12];
                    tmp24[1] = tmp25;
                    tmp24[2] = tmp26;
                    tmp24[3] = loc_314[0];
                    tmp24[4] = loc_314[1];
                    tmp24[5] = loc_314[2];
                    tmp24[6] = loc_314[3];
                    tmp24[7] = loc_314[4];
                    tmp24[8] = loc_314[5];
                    tmp24[9] = loc_314[6];
                    tmp24[10] = loc_314[7];
                    tmp24[11] = loc_314[8];
                    int t13 = OSDisableInterrupts();
                    signed char v48 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                        v48 = (signed char)(v48 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v48) {
                        OSRestoreInterrupts(t13);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp24, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t13);
                    }
                    *((unsigned char *)&tmp2) = 128;
                    int tmp6;
                    tmp6 = 0x4a20001;
                    *(unsigned char *)((char *)&tmp1 + 0x3) = 1;
                    int tmp21[13];
                    tmp21[12] = 22;
                    int loc_2b4[9];
                    *(unsigned short *)((char *)loc_2b4 + 0xe) = 21;
                    loc_2b4[8] = 0;
                    int tmp22;
                    memcpy(&tmp22, &tmp6, 4);
                    int tmp23;
                    memcpy(&tmp23, (const void *)((char *)&tmp1 + 0x3), 1);
                    memcpy((void *)((char *)&tmp23 + 0x1), &tmp2, 1);
                    tmp21[0] = tmp21[12];
                    tmp21[1] = tmp22;
                    tmp21[2] = tmp23;
                    tmp21[3] = loc_2b4[0];
                    tmp21[4] = loc_2b4[1];
                    tmp21[5] = loc_2b4[2];
                    tmp21[6] = loc_2b4[3];
                    tmp21[7] = loc_2b4[4];
                    tmp21[8] = loc_2b4[5];
                    tmp21[9] = loc_2b4[6];
                    tmp21[10] = loc_2b4[7];
                    tmp21[11] = loc_2b4[8];
                    int t14 = OSDisableInterrupts();
                    signed char v49 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                        v49 = (signed char)(v49 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v49) {
                        OSRestoreInterrupts(t14);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp21, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t14);
                    }
                    *(unsigned char *)((char *)tmp10 + 0x4) = *(unsigned char *)&_speakerVolume;
                    int tmp5;
                    tmp5 = 0x4a20001;
                    *(unsigned char *)((char *)&tmp1 + 0x2) = 7;
                    int tmp17[13];
                    tmp17[12] = 22;
                    int loc_224[9];
                    *(unsigned short *)((char *)loc_224 + 0xe) = 21;
                    loc_224[8] = 0;
                    int tmp18;
                    memcpy(&tmp18, &tmp5, 4);
                    int tmp19;
                    memcpy(&tmp19, (const void *)((char *)&tmp1 + 0x2), 1);
                    memcpy((void *)((char *)&tmp19 + 0x1), tmp10, 7);
                    int tmp20[12];
                    tmp20[0] = tmp17[12];
                    tmp20[1] = tmp18;
                    tmp20[2] = tmp19;
                    tmp20[3] = loc_224[0];
                    tmp20[4] = loc_224[1];
                    tmp20[5] = loc_224[2];
                    tmp20[6] = loc_224[3];
                    tmp20[7] = loc_224[4];
                    tmp20[8] = loc_224[5];
                    tmp20[9] = loc_224[6];
                    tmp20[10] = loc_224[7];
                    tmp20[11] = loc_224[8];
                    int t15 = OSDisableInterrupts();
                    signed char v50 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                        v50 = (signed char)(v50 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v50) {
                        OSRestoreInterrupts(t15);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp20, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t15);
                    }
                    int tmp16[24];
                    *(unsigned char *)((char *)tmp16 + 0x34) = 0;
                    *(unsigned short *)((char *)tmp16 + 0x4a) = 1;
                    tmp16[12] = 25;
                    tmp16[23] = 0;
                    tmp17[0] = 25;
                    tmp17[1] = tmp16[13];
                    tmp17[2] = tmp16[14];
                    tmp17[3] = tmp16[15];
                    tmp17[4] = tmp16[16];
                    tmp17[5] = tmp16[17];
                    tmp17[6] = tmp16[18];
                    tmp17[7] = tmp16[19];
                    tmp17[8] = tmp16[20];
                    tmp17[9] = tmp16[21];
                    tmp17[10] = tmp16[22];
                    tmp17[11] = 0;
                    int t16 = OSDisableInterrupts();
                    signed char v51 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                        v51 = (signed char)(v51 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v51) {
                        OSRestoreInterrupts(t16);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp17, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t16);
                    }
                    *(unsigned char *)((char *)tmp15 + 0x34) = 0;
                    *(unsigned short *)((char *)tmp15 + 0x4a) = 1;
                    tmp15[12] = 21;
                    tmp15[23] = a2;
                    tmp15[22] = 0;
                    tmp16[0] = 21;
                    tmp16[1] = tmp15[13];
                    tmp16[2] = tmp15[14];
                    tmp16[3] = tmp15[15];
                    tmp16[4] = tmp15[16];
                    tmp16[5] = tmp15[17];
                    tmp16[6] = tmp15[18];
                    tmp16[7] = tmp15[19];
                    tmp16[8] = tmp15[20];
                    tmp16[9] = tmp15[21];
                    tmp16[10] = 0;
                    tmp16[11] = a2;
                    int t17 = OSDisableInterrupts();
                    signed char v52 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                        v52 = (signed char)(v52 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v52) {
                        OSRestoreInterrupts(t17);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp16, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t17);
                    }
                    OSRestoreInterrupts(t10);
                    return 0;
                }
                v38 = -2;
                OSRestoreInterrupts(t10);
                break;
            }
            case 2: {
                *(unsigned char *)((char *)tmp14 + 0x34) = 4;
                *(unsigned short *)((char *)tmp14 + 0x4a) = 1;
                tmp14[12] = 25;
                tmp14[23] = a2;
                tmp15[0] = 25;
                tmp15[1] = tmp14[13];
                tmp15[2] = tmp14[14];
                tmp15[3] = tmp14[15];
                tmp15[4] = tmp14[16];
                tmp15[5] = tmp14[17];
                tmp15[6] = tmp14[18];
                tmp15[7] = tmp14[19];
                tmp15[8] = tmp14[20];
                tmp15[9] = tmp14[21];
                tmp15[10] = tmp14[22];
                tmp15[11] = a2;
                int t18 = OSDisableInterrupts();
                signed char v53 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                    v53 = (signed char)(v53 + *(int *)((char *)t1 + 0x168));
                }
                OSRestoreInterrupts(OSDisableInterrupts());
                int v54;
                if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v53) {
                    OSRestoreInterrupts(t18);
                    v54 = 0;
                } else {
                    memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                    memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp15, 48);
                    *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                    OSRestoreInterrupts(t18);
                    v54 = 1;
                }
                if (v54) {
                    return 0;
                }
                v38 = -2;
                break;
            }
            case 3: {
                *(unsigned char *)((char *)loc_74 + 0x28) = 0;
                *(unsigned short *)((char *)loc_74 + 0x3e) = 1;
                loc_74[9] = 25;
                loc_74[20] = a2;
                tmp14[0] = 25;
                tmp14[1] = loc_74[10];
                tmp14[2] = loc_74[11];
                tmp14[3] = loc_74[12];
                tmp14[4] = loc_74[13];
                tmp14[5] = loc_74[14];
                tmp14[6] = loc_74[15];
                tmp14[7] = loc_74[16];
                tmp14[8] = loc_74[17];
                tmp14[9] = loc_74[18];
                tmp14[10] = loc_74[19];
                tmp14[11] = a2;
                int t19 = OSDisableInterrupts();
                signed char v55 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                    v55 = (signed char)(v55 + *(int *)((char *)t1 + 0x168));
                }
                OSRestoreInterrupts(OSDisableInterrupts());
                int v56;
                if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v55) {
                    OSRestoreInterrupts(t19);
                    v56 = 0;
                } else {
                    memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                    memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp14, 48);
                    *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                    OSRestoreInterrupts(t19);
                    v56 = 1;
                }
                if (v56) {
                    return 0;
                }
                v38 = -2;
                break;
            }
            case 4: {
                int tmp4;
                tmp4 = 0x4a20008;
                *(unsigned char *)((char *)&tmp1 + 0x1) = 1;
                *((unsigned char *)&tmp1) = 1;
                int tmp11[13];
                tmp11[12] = 22;
                *(unsigned short *)((char *)loc_74 + 0xe) = 21;
                loc_74[8] = a2;
                int tmp12;
                memcpy(&tmp12, &tmp4, 4);
                int tmp13;
                memcpy(&tmp13, &tmp1, 1);
                memcpy((void *)((char *)&tmp13 + 0x1), (const void *)((char *)&tmp1 + 0x1), 1);
                tmp11[0] = tmp11[12];
                tmp11[1] = tmp12;
                tmp11[2] = tmp13;
                tmp11[3] = loc_74[0];
                tmp11[4] = loc_74[1];
                tmp11[5] = loc_74[2];
                tmp11[6] = loc_74[3];
                tmp11[7] = loc_74[4];
                tmp11[8] = loc_74[5];
                tmp11[9] = loc_74[6];
                tmp11[10] = loc_74[7];
                tmp11[11] = loc_74[8];
                int t20 = OSDisableInterrupts();
                signed char v57 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
                    v57 = (signed char)(v57 + *(int *)((char *)t1 + 0x168));
                }
                OSRestoreInterrupts(OSDisableInterrupts());
                int v58;
                if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v57) {
                    OSRestoreInterrupts(t20);
                    v58 = 0;
                } else {
                    memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                    memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp11, 48);
                    *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                    OSRestoreInterrupts(t20);
                    v58 = 1;
                }
                if (v58) {
                    return 0;
                }
                v38 = -2;
                break;
            }
            }
        }
    }
    if (a2) {
        ((void (*)(int, int))a2)(a0, v38);
    }
    return v38;
}
#endif

// 0x80338B70, size 0x34
int WPADGetSpeakerVolume(void) {
    int t1 = OSDisableInterrupts();
    unsigned char t2 = *(unsigned char *)&_speakerVolume;
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x80338BA4, size 0x50
int WPADSetSpeakerVolume(int a0) {
    int t1 = OSDisableInterrupts();
    int v1 = a0;
    if (!a0) {
        v1 = 0;
    }
    if ((unsigned int)a0 >= 127) {
        v1 = 127;
    }
    *(unsigned char *)&_speakerVolume = v1;
    return OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x80338BF4, size 0x138. Compiles, but does not match the original code.
int IsBusyStream(int a0) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    unsigned char t3 = *(unsigned char *)((char *)t1 + 0x8cd);
    unsigned char t4 = *(unsigned char *)((char *)t1 + 0x8c1);
    unsigned char t5 = WUDGetBufferStatus();
    int t6 = OSDisableInterrupts();
    signed char v1 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
        v1 = (signed char)(v1 + *(int *)((char *)t1 + 0x168));
    }
    OSRestoreInterrupts(t6);
    int t7 = _wpdcb[a0];
    int t8 = OSDisableInterrupts();
    int t9 = *(int *)((char *)t7 + 0x8bc);
    char t10 = *(char *)((char *)t7 + 0x8c3);
    OSRestoreInterrupts(t8);
    if (t9 != -1) {
        _WUDGetQueuedSize(t10);
    }
    int t11 = _wpdcb[a0];
    int t12 = OSDisableInterrupts();
    int t13 = *(int *)((char *)t11 + 0x8bc);
    char t14 = *(char *)((char *)t11 + 0x8c3);
    OSRestoreInterrupts(t12);
    unsigned short v2;
    if (t13 == -1) {
        v2 = 0;
    } else {
        v2 = _WUDGetNotAckedSize(t14);
    }
    unsigned char t16 = *(unsigned char *)((char *)t1 + 0x8cf);
    unsigned char t17 = _WUDGetLinkNumber();
    OSRestoreInterrupts(t2);
    if ((((((t3 || v2 > 3) || t5 == 10) || t5 >= (t17 << 1) + 2) || t4 == 255) || v1 >= 21) || t16 >= 1) {
        return 1;
    }
    return 0;
}
#endif

// 0x80338D2C, size 0x84
int WPADCanSendStreamData(int a0) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    int t3 = *(int *)((char *)t1 + 0x8bc);
    int t4 = *(int *)((char *)t1 + 0x8dc);
    OSRestoreInterrupts(t2);
    if ((t3 == -1 || !t4) || IsBusyStream(a0)) {
        return 0;
    }
    return 1;
}

#ifdef NON_MATCHING
// 0x80338DB0, size 0x210. Compiles, but does not match the original code.
int WPADSendStreamData(int a0, int a1, int a2) {
    int tmp2[12];
    int tmp1[10];
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    int t3 = *(int *)((char *)t1 + 0x8bc);
    int t4 = *(int *)((char *)t1 + 0x8dc);
    OSRestoreInterrupts(t2);
    if (t3 == -1) {
        return -1;
    }
    if (!t4) {
        return -2;
    }
    int t5 = IsBusyStream(a0);
    if (t5) {
        return -2;
    }
    *(unsigned short *)((char *)tmp1 + 0x15) = 21;
    char loc_c[1];
    loc_c[0] = (a2 & 31) << 3;
    *(int *)((char *)tmp1 + 0x27) = 0;
    memcpy(tmp1, (const void *)a1, a2);
    tmp2[0] = 24;
    tmp2[1] = *(int *)loc_c;
    tmp2[2] = *(int *)((char *)tmp1 + 0x3);
    tmp2[3] = *(int *)((char *)tmp1 + 0x7);
    tmp2[4] = *(int *)((char *)tmp1 + 0xb);
    tmp2[5] = *(int *)((char *)tmp1 + 0xf);
    tmp2[6] = *(int *)((char *)tmp1 + 0x13);
    tmp2[7] = *(int *)((char *)tmp1 + 0x17);
    tmp2[8] = *(int *)((char *)tmp1 + 0x1b);
    tmp2[9] = *(int *)((char *)tmp1 + 0x1f);
    tmp2[10] = *(int *)((char *)tmp1 + 0x23);
    tmp2[11] = *(int *)((char *)tmp1 + 0x27);
    int t6 = OSDisableInterrupts();
    int t7 = OSDisableInterrupts();
    signed char v3 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
    if ((signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160)) < 0) {
        v3 = (signed char)(v3 + *(int *)((char *)t1 + 0x168));
    }
    OSRestoreInterrupts(t7);
    int v4;
    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v3) {
        OSRestoreInterrupts(t6);
        v4 = 0;
    } else {
        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp2, 48);
        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
        OSRestoreInterrupts(t6);
        v4 = 1;
    }
    if (!v4) {
        return -2;
    }
    int t8 = OSDisableInterrupts();
    (*(unsigned char *)((char *)t1 + 0x8cf))++;
    OSRestoreInterrupts(t8);
    return 0;
}
#endif

// 0x80338FC0, size 0x8
int WPADGetDpdSensitivity(void) {
    return *(unsigned char *)&_dpdSensitivity;
}

// 0x80338FC8, size 0x44
int WPADIsDpdEnabled(int a0) {
    int t1 = _wpdcb[a0];
    int t2 = OSDisableInterrupts();
    int t3 = *(int *)((char *)t1 + 0x838);
    OSRestoreInterrupts(t2);
    return t3;
}

// 0x8033900C, size 0x30
void __dpdCb(int a0) {
    int t1 = _wpdcb[a0];
    *(unsigned char *)((char *)t1 + 0x8cb) = *(unsigned char *)((char *)t1 + 0x8cc);
    *(int *)((char *)t1 + 0x838) = *(unsigned char *)((char *)t1 + 0x8cc) != 0;
}

#ifdef NON_MATCHING
// 0x8033903C, size 0x107C. Compiles, but does not match the original code.
int WPADControlDpd(int a0, int a1, int a2) {
    static char cfg1[45] = { 2, 0, 0, 113, 1, 0, 100, 0, -2, 2, 0, 0, 113, 1, 0, -106, 0, -76, 2, 0, 0, 113, 1, 0, -86, 0, 100, 2, 0, 0, 113, 1, 0, -56, 0, 54, 7, 0, 0, 113, 1, 0, 114, 0, 32 };
    static char cfg2[10] = { -3, 5, -77, 4, 99, 3, 53, 3, 31, 3 };
    int t1 = _wpdcb[a0];
    int t2 = *(int *)((char *)t1 + 0x838);
    unsigned char t3 = *(unsigned char *)((char *)t1 + 0x8cc);
    int v29 = *(int *)((char *)t1 + 0x8bc);
    int t4 = *(int *)((char *)t1 + 0x8dc);
    OSRestoreInterrupts(OSDisableInterrupts());
    if (v29 != -1) {
        if (!t4) {
            v29 = -2;
        } else {
            int tmp25[24];
            if (!a1) {
                if (!t2) {
                    v29 = 0;
                } else {
                    int t5 = OSDisableInterrupts();
                    signed char v30 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v30 < 0) {
                        v30 = (signed char)(v30 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(v30 + 3) <= *(int *)((char *)t1 + 0x168) - 1) {
                        int tmp27[24];
                        *(unsigned short *)((char *)tmp27 + 0x4a) = 1;
                        int t6 = tmp27[14];
                        *(unsigned char *)((char *)t1 + 0x8cc) = a1;
                        *(unsigned char *)((char *)tmp27 + 0x34) = 0;
                        tmp27[12] = 19;
                        tmp27[23] = 0;
                        int tmp28[14];
                        tmp28[0] = 19;
                        tmp28[1] = tmp27[13];
                        tmp28[2] = t6;
                        tmp28[3] = tmp27[15];
                        tmp28[4] = tmp27[16];
                        tmp28[5] = tmp27[17];
                        tmp28[6] = tmp27[18];
                        tmp28[7] = tmp27[19];
                        tmp28[8] = tmp27[20];
                        tmp28[9] = tmp27[21];
                        tmp28[10] = tmp27[22];
                        tmp28[11] = 0;
                        int t7 = OSDisableInterrupts();
                        signed char v31 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                        if (v31 < 0) {
                            v31 = (signed char)(v31 + *(int *)((char *)t1 + 0x168));
                        }
                        OSRestoreInterrupts(OSDisableInterrupts());
                        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v31) {
                            OSRestoreInterrupts(t7);
                        } else {
                            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp28, 48);
                            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                            OSRestoreInterrupts(t7);
                        }
                        int tmp26[24];
                        *(unsigned char *)((char *)tmp26 + 0x34) = 0;
                        *(unsigned short *)((char *)tmp26 + 0x4a) = 1;
                        tmp26[12] = 26;
                        tmp26[23] = (int)__dpdCb;
                        tmp27[0] = 26;
                        tmp27[1] = tmp26[13];
                        tmp27[2] = tmp26[14];
                        tmp27[3] = tmp26[15];
                        tmp27[4] = tmp26[16];
                        tmp27[5] = tmp26[17];
                        tmp27[6] = tmp26[18];
                        tmp27[7] = tmp26[19];
                        tmp27[8] = tmp26[20];
                        tmp27[9] = tmp26[21];
                        tmp27[10] = tmp26[22];
                        tmp27[11] = (int)__dpdCb;
                        int t8 = OSDisableInterrupts();
                        signed char v32 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                        if (v32 < 0) {
                            v32 = (signed char)(v32 + *(int *)((char *)t1 + 0x168));
                        }
                        OSRestoreInterrupts(OSDisableInterrupts());
                        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v32) {
                            OSRestoreInterrupts(t8);
                        } else {
                            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp27, 48);
                            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                            OSRestoreInterrupts(t8);
                        }
                        *(unsigned char *)((char *)tmp25 + 0x34) = 0;
                        *(unsigned short *)((char *)tmp25 + 0x4a) = 1;
                        tmp25[12] = 21;
                        tmp25[23] = a2;
                        tmp25[22] = 0;
                        tmp26[0] = 21;
                        tmp26[1] = tmp25[13];
                        tmp26[2] = tmp25[14];
                        tmp26[3] = tmp25[15];
                        tmp26[4] = tmp25[16];
                        tmp26[5] = tmp25[17];
                        tmp26[6] = tmp25[18];
                        tmp26[7] = tmp25[19];
                        tmp26[8] = tmp25[20];
                        tmp26[9] = tmp25[21];
                        tmp26[10] = 0;
                        tmp26[11] = a2;
                        int t9 = OSDisableInterrupts();
                        signed char v33 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                        if (v33 < 0) {
                            v33 = (signed char)(v33 + *(int *)((char *)t1 + 0x168));
                        }
                        OSRestoreInterrupts(OSDisableInterrupts());
                        if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v33) {
                            OSRestoreInterrupts(t9);
                        } else {
                            memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                            memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp26, 48);
                            *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                            OSRestoreInterrupts(t9);
                        }
                        OSRestoreInterrupts(t5);
                        return 0;
                    }
                    v29 = -2;
                    OSRestoreInterrupts(t5);
                }
            } else if ((unsigned int)a1 != t3) {
                int t10 = OSDisableInterrupts();
                signed char v34 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                if (v34 < 0) {
                    v34 = (signed char)(v34 + *(int *)((char *)t1 + 0x168));
                }
                OSRestoreInterrupts(OSDisableInterrupts());
                if ((unsigned int)(v34 + 8) <= *(int *)((char *)t1 + 0x168) - 1) {
                    int tmp24[24];
                    *(unsigned short *)((char *)tmp24 + 0x4a) = 1;
                    int t11 = tmp24[14];
                    *(unsigned char *)((char *)t1 + 0x8cc) = a1;
                    *(unsigned char *)((char *)tmp24 + 0x34) = 4;
                    tmp24[12] = 19;
                    tmp24[23] = 0;
                    tmp25[0] = 19;
                    tmp25[1] = tmp24[13];
                    tmp25[2] = t11;
                    tmp25[3] = tmp24[15];
                    tmp25[4] = tmp24[16];
                    tmp25[5] = tmp24[17];
                    tmp25[6] = tmp24[18];
                    tmp25[7] = tmp24[19];
                    tmp25[8] = tmp24[20];
                    tmp25[9] = tmp24[21];
                    tmp25[10] = tmp24[22];
                    tmp25[11] = 0;
                    int t12 = OSDisableInterrupts();
                    signed char v35 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v35 < 0) {
                        v35 = (signed char)(v35 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v35) {
                        OSRestoreInterrupts(t12);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp25, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t12);
                    }
                    int loc_244[21];
                    *(unsigned char *)((char *)loc_244 + 0x28) = 4;
                    *(unsigned short *)((char *)loc_244 + 0x3e) = 1;
                    loc_244[9] = 26;
                    loc_244[20] = 0;
                    tmp24[0] = 26;
                    tmp24[1] = loc_244[10];
                    tmp24[2] = loc_244[11];
                    tmp24[3] = loc_244[12];
                    tmp24[4] = loc_244[13];
                    tmp24[5] = loc_244[14];
                    tmp24[6] = loc_244[15];
                    tmp24[7] = loc_244[16];
                    tmp24[8] = loc_244[17];
                    tmp24[9] = loc_244[18];
                    tmp24[10] = loc_244[19];
                    tmp24[11] = 0;
                    int t13 = OSDisableInterrupts();
                    signed char v36 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v36 < 0) {
                        v36 = (signed char)(v36 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v36) {
                        OSRestoreInterrupts(t13);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp24, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t13);
                    }
                    int tmp2;
                    *(unsigned char *)((char *)&tmp2 + 0x3) = 1;
                    int tmp7[14];
                    tmp7[0] = 0x4b00030;
                    *(unsigned char *)((char *)&tmp2 + 0x2) = 1;
                    int tmp21[13];
                    tmp21[12] = 22;
                    *(unsigned short *)((char *)loc_244 + 0xe) = 21;
                    loc_244[8] = 0;
                    int tmp22;
                    memcpy(&tmp22, tmp7, 4);
                    int tmp23;
                    memcpy(&tmp23, (const void *)((char *)&tmp2 + 0x2), 1);
                    memcpy((void *)((char *)&tmp23 + 0x1), (const void *)((char *)&tmp2 + 0x3), 1);
                    tmp21[0] = tmp21[12];
                    tmp21[1] = tmp22;
                    tmp21[2] = tmp23;
                    tmp21[3] = loc_244[0];
                    tmp21[4] = loc_244[1];
                    tmp21[5] = loc_244[2];
                    tmp21[6] = loc_244[3];
                    tmp21[7] = loc_244[4];
                    tmp21[8] = loc_244[5];
                    tmp21[9] = loc_244[6];
                    tmp21[10] = loc_244[7];
                    tmp21[11] = loc_244[8];
                    int t14 = OSDisableInterrupts();
                    signed char v37 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v37 < 0) {
                        v37 = (signed char)(v37 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v37) {
                        OSRestoreInterrupts(t14);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp21, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t14);
                    }
                    *(unsigned char *)((char *)&tmp2 + 0x1) = 9;
                    int t15 = ((*(unsigned char *)&_dpdSensitivity - 1) << 3) + (*(unsigned char *)&_dpdSensitivity - 1);
                    int tmp17[13];
                    tmp17[12] = 22;
                    int tmp6;
                    tmp6 = 0x4b00000;
                    int loc_1b4[9];
                    *(unsigned short *)((char *)loc_1b4 + 0xe) = 21;
                    loc_1b4[8] = 0;
                    int tmp18;
                    memcpy(&tmp18, &tmp6, 4);
                    int tmp19;
                    memcpy(&tmp19, (const void *)((char *)&tmp2 + 0x1), 1);
                    memcpy((void *)((char *)&tmp19 + 0x1), &cfg1[t15], 9);
                    int tmp20[12];
                    tmp20[0] = tmp17[12];
                    tmp20[1] = tmp18;
                    tmp20[2] = tmp19;
                    tmp20[3] = loc_1b4[0];
                    tmp20[4] = loc_1b4[1];
                    tmp20[5] = loc_1b4[2];
                    tmp20[6] = loc_1b4[3];
                    tmp20[7] = loc_1b4[4];
                    tmp20[8] = loc_1b4[5];
                    tmp20[9] = loc_1b4[6];
                    tmp20[10] = loc_1b4[7];
                    tmp20[11] = loc_1b4[8];
                    int t16 = OSDisableInterrupts();
                    signed char v38 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v38 < 0) {
                        v38 = (signed char)(v38 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v38) {
                        OSRestoreInterrupts(t16);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp20, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t16);
                    }
                    int t17 = *(unsigned char *)&_dpdSensitivity - 1;
                    *((unsigned char *)&tmp2) = 2;
                    int loc_124[10];
                    loc_124[9] = 22;
                    int tmp5;
                    tmp5 = 0x4b0001a;
                    int loc_154[9];
                    *(unsigned short *)((char *)loc_154 + 0xe) = 21;
                    loc_154[8] = 0;
                    int tmp15;
                    memcpy(&tmp15, &tmp5, 4);
                    int tmp16;
                    memcpy(&tmp16, &tmp2, 1);
                    memcpy((void *)((char *)&tmp16 + 0x1), (const void *)((char *)&((xE2 *)cfg2)[t17]), 2);
                    tmp17[0] = loc_124[9];
                    tmp17[1] = tmp15;
                    tmp17[2] = tmp16;
                    tmp17[3] = loc_154[0];
                    tmp17[4] = loc_154[1];
                    tmp17[5] = loc_154[2];
                    tmp17[6] = loc_154[3];
                    tmp17[7] = loc_154[4];
                    tmp17[8] = loc_154[5];
                    tmp17[9] = loc_154[6];
                    tmp17[10] = loc_154[7];
                    tmp17[11] = loc_154[8];
                    int t18 = OSDisableInterrupts();
                    signed char v39 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v39 < 0) {
                        v39 = (signed char)(v39 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v39) {
                        OSRestoreInterrupts(t18);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp17, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t18);
                    }
                    int tmp1;
                    *(unsigned char *)((char *)&tmp1 + 0x3) = a1;
                    int tmp4;
                    tmp4 = 0x4b00033;
                    *(unsigned char *)((char *)&tmp1 + 0x2) = 1;
                    int tmp12[13];
                    tmp12[12] = 22;
                    *(unsigned short *)((char *)loc_124 + 0xe) = 21;
                    loc_124[8] = 0;
                    int tmp13;
                    memcpy(&tmp13, &tmp4, 4);
                    int tmp14;
                    memcpy(&tmp14, (const void *)((char *)&tmp1 + 0x2), 1);
                    memcpy((void *)((char *)&tmp14 + 0x1), (const void *)((char *)&tmp1 + 0x3), 1);
                    tmp12[0] = tmp12[12];
                    tmp12[1] = tmp13;
                    tmp12[2] = tmp14;
                    tmp12[3] = loc_124[0];
                    tmp12[4] = loc_124[1];
                    tmp12[5] = loc_124[2];
                    tmp12[6] = loc_124[3];
                    tmp12[7] = loc_124[4];
                    tmp12[8] = loc_124[5];
                    tmp12[9] = loc_124[6];
                    tmp12[10] = loc_124[7];
                    tmp12[11] = loc_124[8];
                    int t19 = OSDisableInterrupts();
                    signed char v40 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v40 < 0) {
                        v40 = (signed char)(v40 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v40) {
                        OSRestoreInterrupts(t19);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp12, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t19);
                    }
                    *(unsigned char *)((char *)&tmp1 + 0x1) = 8;
                    int tmp3;
                    tmp3 = 0x4b00030;
                    *((unsigned char *)&tmp1) = 1;
                    int tmp9[13];
                    tmp9[12] = 22;
                    int loc_c4[9];
                    *(unsigned short *)((char *)loc_c4 + 0xe) = 21;
                    loc_c4[8] = (int)__dpdCb;
                    int tmp10;
                    memcpy(&tmp10, &tmp3, 4);
                    int tmp11;
                    memcpy(&tmp11, &tmp1, 1);
                    memcpy((void *)((char *)&tmp11 + 0x1), (const void *)((char *)&tmp1 + 0x1), 1);
                    tmp9[0] = tmp9[12];
                    tmp9[1] = tmp10;
                    tmp9[2] = tmp11;
                    tmp9[3] = loc_c4[0];
                    tmp9[4] = loc_c4[1];
                    tmp9[5] = loc_c4[2];
                    tmp9[6] = loc_c4[3];
                    tmp9[7] = loc_c4[4];
                    tmp9[8] = loc_c4[5];
                    tmp9[9] = loc_c4[6];
                    tmp9[10] = loc_c4[7];
                    tmp9[11] = loc_c4[8];
                    int t20 = OSDisableInterrupts();
                    signed char v41 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v41 < 0) {
                        v41 = (signed char)(v41 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v41) {
                        OSRestoreInterrupts(t20);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp9, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t20);
                    }
                    *(unsigned char *)((char *)tmp7 + 0xc) = 0;
                    *(unsigned short *)((char *)tmp7 + 0x22) = 1;
                    tmp7[2] = 21;
                    tmp7[13] = a2;
                    tmp7[12] = 0;
                    int tmp8[12];
                    tmp8[0] = 21;
                    tmp8[1] = tmp7[3];
                    tmp8[2] = tmp7[4];
                    tmp8[3] = tmp7[5];
                    tmp8[4] = tmp7[6];
                    tmp8[5] = tmp7[7];
                    tmp8[6] = tmp7[8];
                    tmp8[7] = tmp7[9];
                    tmp8[8] = tmp7[10];
                    tmp8[9] = tmp7[11];
                    tmp8[10] = 0;
                    tmp8[11] = a2;
                    int t21 = OSDisableInterrupts();
                    signed char v42 = (signed char)(*(unsigned char *)((char *)t1 + 0x161) - *(unsigned char *)((char *)t1 + 0x160));
                    if (v42 < 0) {
                        v42 = (signed char)(v42 + *(int *)((char *)t1 + 0x168));
                    }
                    OSRestoreInterrupts(OSDisableInterrupts());
                    if ((unsigned int)(*(int *)((char *)t1 + 0x168) - 1) == v42) {
                        OSRestoreInterrupts(t21);
                    } else {
                        memset((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), 0, 48);
                        memcpy((void *)(*(int *)((char *)t1 + 0x164) + *(char *)((char *)t1 + 0x161) * 48), tmp8, 48);
                        *(unsigned char *)((char *)t1 + 0x161) = (*(char *)((char *)t1 + 0x161) + 1) & ~(~((*(char *)((char *)t1 + 0x161) - (*(int *)((char *)t1 + 0x168) - 1)) | (*(int *)((char *)t1 + 0x168) - 1 - *(char *)((char *)t1 + 0x161))) >> 31);
                        OSRestoreInterrupts(t21);
                    }
                    OSRestoreInterrupts(t10);
                    return 0;
                }
                v29 = -2;
                OSRestoreInterrupts(t10);
            }
        }
    }
    if (a2) {
        ((void (*)(int, int))a2)(a0, v29);
    }
    return v29;
}
#endif

// 0x8033A0B8, size 0x234, TODO: __SendData
#ifdef NON_MATCHING
// 0x8033A2EC, size 0x220. Compiles, but does not match the original code.
int WPADiSendSetReportType(void *a0, int a1, int a2, int a3) {
    int tmp1[27];
    tmp1[12] = 18;
    *(unsigned char *)((char *)tmp1 + 0x34) = 4 & ~((-a2 | a2) >> 31);
    *(unsigned short *)((char *)tmp1 + 0x4a) = 2;
    tmp1[23] = a3;
    switch (a1) {
    case 0:
        *(unsigned char *)((char *)tmp1 + 0x35) = 48;
        break;
    case 1:
        *(unsigned char *)((char *)tmp1 + 0x35) = 49;
        break;
    case 2:
        *(unsigned char *)((char *)tmp1 + 0x35) = 51;
        break;
    case 3:
        *(unsigned char *)((char *)tmp1 + 0x35) = 50;
        break;
    case 4:
        *(unsigned char *)((char *)tmp1 + 0x35) = 53;
        break;
    case 5:
        *(unsigned char *)((char *)tmp1 + 0x35) = 55;
        break;
    case 6:
        *(unsigned char *)((char *)tmp1 + 0x35) = 50;
        break;
    case 7:
        *(unsigned char *)((char *)tmp1 + 0x35) = 53;
        break;
    case 8:
        *(unsigned char *)((char *)tmp1 + 0x35) = 55;
        break;
    case 9:
        *(unsigned char *)((char *)tmp1 + 0x35) = 62;
        break;
    }
    tmp1[0] = tmp1[12];
    tmp1[1] = tmp1[13];
    tmp1[2] = tmp1[14];
    tmp1[3] = tmp1[15];
    tmp1[4] = tmp1[16];
    tmp1[5] = tmp1[17];
    tmp1[6] = tmp1[18];
    tmp1[7] = tmp1[19];
    tmp1[8] = tmp1[20];
    tmp1[9] = tmp1[21];
    tmp1[10] = tmp1[22];
    tmp1[11] = tmp1[23];
    int t1 = OSDisableInterrupts();
    int t2 = OSDisableInterrupts();
    signed char v2 = (signed char)(*(unsigned char *)((char *)a0 + 0x1) - *(unsigned char *)a0);
    if ((signed char)(*(unsigned char *)((char *)a0 + 0x1) - *(unsigned char *)a0) < 0) {
        v2 = (signed char)(v2 + *(int *)((char *)a0 + 0x8));
    }
    OSRestoreInterrupts(t2);
    if ((unsigned int)(*(int *)((char *)a0 + 0x8) - 1) == v2) {
        OSRestoreInterrupts(t1);
        return 0;
    }
    memset((void *)(*(int *)((char *)a0 + 0x4) + *(char *)((char *)a0 + 0x1) * 48), 0, 48);
    memcpy((void *)(*(int *)((char *)a0 + 0x4) + *(char *)((char *)a0 + 0x1) * 48), tmp1, 48);
    *(unsigned char *)((char *)a0 + 0x1) = (*(char *)((char *)a0 + 0x1) + 1) & ~(~((*(char *)((char *)a0 + 0x1) - (*(int *)((char *)a0 + 0x8) - 1)) | (*(int *)((char *)a0 + 0x8) - 1 - *(char *)((char *)a0 + 0x1))) >> 31);
    OSRestoreInterrupts(t1);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8033A50C, size 0x1B4. Compiles, but does not match the original code.
int WPADiSendWriteDataCmd(void *a0, int a1, int a2, int a3) {
    int tmp5[13];
    int tmp4;
    int tmp3;
    int tmp2[2];
    int tmp1;
    *((unsigned char *)&tmp1) = a1;
    tmp2[0] = a2;
    *(unsigned char *)((char *)&tmp1 + 0x1) = 1;
    tmp2[1] = 22;
    int loc_1c[9];
    *(unsigned short *)((char *)loc_1c + 0xe) = 21;
    loc_1c[8] = a3;
    memcpy(&tmp3, tmp2, 4);
    memcpy(&tmp4, (const void *)((char *)&tmp1 + 0x1), 1);
    memcpy((void *)((char *)&tmp4 + 0x1), &tmp1, 1);
    tmp5[0] = tmp2[1];
    tmp5[1] = tmp3;
    tmp5[2] = tmp4;
    tmp5[3] = loc_1c[0];
    tmp5[4] = loc_1c[1];
    tmp5[5] = loc_1c[2];
    tmp5[6] = loc_1c[3];
    tmp5[7] = loc_1c[4];
    tmp5[8] = loc_1c[5];
    tmp5[9] = loc_1c[6];
    tmp5[10] = loc_1c[7];
    tmp5[11] = loc_1c[8];
    int t1 = OSDisableInterrupts();
    int t2 = OSDisableInterrupts();
    signed char v6 = (signed char)(*(unsigned char *)((char *)a0 + 0x1) - *(unsigned char *)a0);
    if ((signed char)(*(unsigned char *)((char *)a0 + 0x1) - *(unsigned char *)a0) < 0) {
        v6 = (signed char)(v6 + *(int *)((char *)a0 + 0x8));
    }
    OSRestoreInterrupts(t2);
    if ((unsigned int)(*(int *)((char *)a0 + 0x8) - 1) == v6) {
        OSRestoreInterrupts(t1);
        return 0;
    }
    memset((void *)(*(int *)((char *)a0 + 0x4) + *(char *)((char *)a0 + 0x1) * 48), 0, 48);
    memcpy((void *)(*(int *)((char *)a0 + 0x4) + *(char *)((char *)a0 + 0x1) * 48), tmp5, 48);
    *(unsigned char *)((char *)a0 + 0x1) = (*(char *)((char *)a0 + 0x1) + 1) & ~(~((*(char *)((char *)a0 + 0x1) - (*(int *)((char *)a0 + 0x8) - 1)) | (*(int *)((char *)a0 + 0x8) - 1 - *(char *)((char *)a0 + 0x1))) >> 31);
    OSRestoreInterrupts(t1);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8033A6C0, size 0x1B8. Compiles, but does not match the original code.
int WPADiSendWriteData(void *a0, int a1, int a2, int a3, int a4) {
    int tmp5;
    int tmp4;
    int tmp3[13];
    int tmp2;
    int tmp1;
    tmp1 = a3;
    *((unsigned char *)&tmp2) = a2 & 31;
    tmp3[12] = 22;
    int loc_4c[9];
    *(unsigned short *)((char *)loc_4c + 0xe) = 21;
    loc_4c[8] = a4;
    memcpy(&tmp4, &tmp1, 4);
    memcpy(&tmp5, &tmp2, 1);
    memcpy((void *)((char *)&tmp5 + 0x1), (const void *)a1, a2);
    tmp3[0] = tmp3[12];
    tmp3[1] = tmp4;
    tmp3[2] = tmp5;
    tmp3[3] = loc_4c[0];
    tmp3[4] = loc_4c[1];
    tmp3[5] = loc_4c[2];
    tmp3[6] = loc_4c[3];
    tmp3[7] = loc_4c[4];
    tmp3[8] = loc_4c[5];
    tmp3[9] = loc_4c[6];
    tmp3[10] = loc_4c[7];
    tmp3[11] = loc_4c[8];
    int t1 = OSDisableInterrupts();
    int t2 = OSDisableInterrupts();
    signed char v6 = (signed char)(*(unsigned char *)((char *)a0 + 0x1) - *(unsigned char *)a0);
    if ((signed char)(*(unsigned char *)((char *)a0 + 0x1) - *(unsigned char *)a0) < 0) {
        v6 = (signed char)(v6 + *(int *)((char *)a0 + 0x8));
    }
    OSRestoreInterrupts(t2);
    if ((unsigned int)(*(int *)((char *)a0 + 0x8) - 1) == v6) {
        OSRestoreInterrupts(t1);
        return 0;
    }
    memset((void *)(*(int *)((char *)a0 + 0x4) + *(char *)((char *)a0 + 0x1) * 48), 0, 48);
    memcpy((void *)(*(int *)((char *)a0 + 0x4) + *(char *)((char *)a0 + 0x1) * 48), tmp3, 48);
    *(unsigned char *)((char *)a0 + 0x1) = (*(char *)((char *)a0 + 0x1) + 1) & ~(~((*(char *)((char *)a0 + 0x1) - (*(int *)((char *)a0 + 0x8) - 1)) | (*(int *)((char *)a0 + 0x8) - 1 - *(char *)((char *)a0 + 0x1))) >> 31);
    OSRestoreInterrupts(t1);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8033A878, size 0x1AC. Compiles, but does not match the original code.
int WPADiSendReadData(void *a0, int a1, int a2, int a3, int a4) {
    int tmp5[5];
    int tmp4;
    int tmp3[13];
    int tmp2;
    int tmp1;
    *((unsigned short *)&tmp1) = a2;
    tmp2 = a3;
    tmp3[12] = 23;
    *(unsigned short *)((char *)tmp5 + 0x12) = 6;
    int loc_5c[5];
    loc_5c[4] = a4;
    memcpy(&tmp4, &tmp2, 4);
    memcpy(tmp5, &tmp1, 2);
    *(unsigned short *)((char *)loc_5c + 0x4) = *((unsigned short *)&tmp1);
    loc_5c[0] = a1;
    loc_5c[2] = tmp2;
    tmp3[0] = tmp3[12];
    tmp3[1] = tmp4;
    tmp3[2] = tmp5[0];
    tmp3[3] = tmp5[1];
    tmp3[4] = tmp5[2];
    tmp3[5] = tmp5[3];
    tmp3[6] = tmp5[4];
    tmp3[7] = a1;
    tmp3[8] = loc_5c[1];
    tmp3[9] = tmp2;
    tmp3[10] = loc_5c[3];
    tmp3[11] = loc_5c[4];
    int t1 = OSDisableInterrupts();
    int t2 = OSDisableInterrupts();
    signed char v6 = (signed char)(*(unsigned char *)((char *)a0 + 0x1) - *(unsigned char *)a0);
    if ((signed char)(*(unsigned char *)((char *)a0 + 0x1) - *(unsigned char *)a0) < 0) {
        v6 = (signed char)(v6 + *(int *)((char *)a0 + 0x8));
    }
    OSRestoreInterrupts(t2);
    if ((unsigned int)(*(int *)((char *)a0 + 0x8) - 1) == v6) {
        OSRestoreInterrupts(t1);
        return 0;
    }
    memset((void *)(*(int *)((char *)a0 + 0x4) + *(char *)((char *)a0 + 0x1) * 48), 0, 48);
    memcpy((void *)(*(int *)((char *)a0 + 0x4) + *(char *)((char *)a0 + 0x1) * 48), tmp3, 48);
    *(unsigned char *)((char *)a0 + 0x1) = (*(char *)((char *)a0 + 0x1) + 1) & ~(~((*(char *)((char *)a0 + 0x1) - (*(int *)((char *)a0 + 0x8) - 1)) | (*(int *)((char *)a0 + 0x8) - 1 - *(char *)((char *)a0 + 0x1))) >> 31);
    OSRestoreInterrupts(t1);
    return 1;
}
#endif

// 0x8033AA24, size 0x60
void WPADiClearQueue(void *a0) {
    int t1 = OSDisableInterrupts();
    *(unsigned char *)a0 = 0;
    *(unsigned char *)((char *)a0 + 0x1) = 0;
    memset((void *)*(int *)((char *)a0 + 0x4), 0, *(int *)((char *)a0 + 0x8) * 48);
    OSRestoreInterrupts(t1);
}
