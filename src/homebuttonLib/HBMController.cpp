// HBMController.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
typedef struct xE48 { char b[48]; } xE48;
extern "C" void Connect__Q210homebutton9RemoteSpkFl(void *, long);
extern "C" void OSCancelAlarm(void *);
extern "C" int OSGetAlarmUserData(void *);
extern "C" void WPADControlMotor(long, unsigned long);
extern "C" int WPADControlSpeaker(int, int, int);
extern "C" int WPADIsSpeakerEnabled(int);
extern "C" long WPADProbe(long, void *);
extern "C" void *WPADSetConnectCallback(long, void *);
extern "C" void *WPADSetExtensionCallback(long, void *);
extern "C" void __dl__FPv(void *);
extern "C" int isPlayReady__Q210homebutton9RemoteSpkCFl(void *, long);
extern "C" int isPlayingId__Q210homebutton9RemoteSpkCFli(void *, long, int);
extern "C" int isPlaying__Q210homebutton9RemoteSpkCFl(void *, long);
extern "C" int sAlarmSoundOff__Q210homebutton10Controller[];
extern "C" int sAlarm__Q210homebutton10Controller[];
extern "C" int sBatteryFlag__Q210homebutton10Controller[];
extern "C" int sThis__Q210homebutton10Controller[];
extern "C" void wpadConnectCallback__Q210homebutton10ControllerFll(void *, long, long);
extern "C" void wpadExtensionCallback__Q210homebutton10ControllerFll(void *, long, long);
#ifdef NON_MATCHING
extern "C" void ControllerCallback__Q210homebutton10ControllerFll(void *a0, long a1, long a2);
extern "C" void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void *a0, void *a1, OSContext *a2);
extern "C" void OSCreateAlarm(void *);
extern "C" long long OSGetTime(void);
extern "C" void OSSetAlarm(void *, int, int, int, int);
extern "C" void OSSetAlarmUserData(void *, int);
extern "C" void Play__Q210homebutton9RemoteSpkFliSc(void *, long, int, signed char);
extern "C" int WPADGetInfoAsync(int, int, int);
extern "C" int WPADGetRadioSensitivity(int);
#endif

// 0x805EA728, size 0x114, TODO: wpadConnectCallback__Q210homebutton10ControllerFll
// 0x805EA83C, size 0x110, TODO: wpadExtensionCallback__Q210homebutton10ControllerFll
// 0x805EA94C, size 0x6C, homebutton::Controller::soundOnCallback
extern "C" void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void *a0, void *a1, OSContext *a2) {
    int t1 = sThis__Q210homebutton10Controller[OSGetAlarmUserData(a0)];
    int t2 = *(int *)t1;
    if (WPADIsSpeakerEnabled(t2)) {
        WPADControlSpeaker(t2, 3, 0);
    }
    *(unsigned char *)((char *)t1 + 0x41) = 0;
}

#ifdef NON_MATCHING
// 0x805EA9B8, size 0xBC, homebutton::Controller::constructor. Compiles, but does not match the original code.
extern "C" int __ct__Q210homebutton10ControllerFiPQ210homebutton9RemoteSpk(void *a0, int a1, void *a2) {
    *(int *)a0 = a1;
    *(unsigned char *)((char *)a0 + 0x1c) = 0;
    *(float *)((char *)a0 + 0x4) = 1.0f;
    *(void **)((char *)a0 + 0x20) = a2;
    *(int *)((char *)a0 + 0x24) = 0;
    *(int *)((char *)a0 + 0x28) = 0;
    *(unsigned char *)((char *)a0 + 0x40) = 0;
    *(unsigned char *)((char *)a0 + 0x41) = 0;
    *(unsigned char *)((char *)a0 + 0x44) = 1;
    if (a1 < 4) {
        *(unsigned char *)((char *)sBatteryFlag__Q210homebutton10Controller + a1) = 0;
        OSCreateAlarm((int)((char *)&sAlarm__Q210homebutton10Controller + a1 * 48));
        OSCreateAlarm((int)((char *)&sAlarmSoundOff__Q210homebutton10Controller + a1 * 48));
        *(int *)((char *)&sThis__Q210homebutton10Controller + a1 * 4) = (int)a0;
    }
    return (int)a0;
}
#endif

// 0x805EAA74, size 0x80, homebutton::Controller::destructor
extern "C" void *__dt__Q210homebutton10ControllerFv(void *a0, int a1) {
    if (a0) {
        OSCancelAlarm((void *)((char *)&((xE48 *)sAlarm__Q210homebutton10Controller)[*(int *)a0]));
        OSCancelAlarm((void *)((char *)&((xE48 *)sAlarmSoundOff__Q210homebutton10Controller)[*(int *)a0]));
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}

// 0x805EAAF4, size 0x94, homebutton::Controller::initCallback
extern "C" void initCallback__Q210homebutton10ControllerFv(void *a0) {
    int t1 = *(int *)a0;
    *(void **)((char *)a0 + 0x24) = WPADSetConnectCallback(t1, (void *)wpadConnectCallback__Q210homebutton10ControllerFll);
    int t2 = *(int *)a0;
    *(void **)((char *)a0 + 0x28) = WPADSetExtensionCallback(t2, (void *)wpadExtensionCallback__Q210homebutton10ControllerFll);
    int t3 = *(int *)a0;
    *(unsigned char *)((char *)a0 + 0x44) = 1;
    int tmp1[4];
    switch (WPADProbe(t3, tmp1)) {
    case 0:
        *(unsigned char *)((char *)a0 + 0x40) = 1;
        break;
    case -1:
        *(unsigned char *)((char *)a0 + 0x40) = 0;
        break;
    }
}

// 0x805EAB88, size 0x74, homebutton::Controller::clearCallback
extern "C" void clearCallback__Q210homebutton10ControllerFv(void *self) {
    WPADControlSpeaker(*(int *)self, 1, 0);
    WPADControlSpeaker(*(int *)self, 0, 0);
    WPADSetConnectCallback(*(int *)self, (void *)*(int *)((char *)self + 0x24));
    int t1 = *(int *)self;
    *(int *)((char *)self + 0x24) = 0;
    WPADSetExtensionCallback(t1, (void *)*(int *)((char *)self + 0x28));
    *(int *)((char *)self + 0x28) = 0;
}

// 0x805EABFC, size 0x184, homebutton::Controller::setKpad
extern "C" void setKpad__Q210homebutton10ControllerFPC11HBMKPadDatab(void *a0, const HBMKPadData *a1, bool a2) {
    if (!a1->kpad) {
        return;
    }
    if (a2) {
        if (a1->kpad->dev_type == 2 && a1->use_devtype == 2) {
            *(float *)((char *)a0 + 0x8) = a1->pos.x;
            *(float *)((char *)a0 + 0xc) = a1->pos.y;
        } else {
            *(float *)((char *)a0 + 0x8) = a1->kpad->pos.x;
            *(float *)((char *)a0 + 0xc) = a1->kpad->pos.y;
        }
    }
    *(int *)((char *)a0 + 0x10) = a1->kpad->trig;
    unsigned long t1 = a1->kpad->hold;
    *(int *)((char *)a0 + 0x14) = t1;
    *(int *)((char *)a0 + 0x18) = a1->kpad->release;
    if (a1->kpad->dev_type != 2) {
        return;
    }
    if (a1->use_devtype != 2) {
        return;
    }
    unsigned long t2 = a1->kpad->ex_status.cl.hold;
    unsigned long t3 = a1->kpad->ex_status.cl.trig;
    unsigned long t4 = a1->kpad->ex_status.cl.release;
    if (t2 & 16) {
        *(int *)((char *)a0 + 0x14) |= 2048;
    }
    if (t3 & 16) {
        *(int *)((char *)a0 + 0x10) |= 2048;
    }
    if (t4 & 16) {
        *(int *)((char *)a0 + 0x18) |= 2048;
    }
    if (t2 & 1024) {
        *(int *)((char *)a0 + 0x14) |= 16;
    }
    if (t3 & 1024) {
        *(int *)((char *)a0 + 0x10) |= 16;
    }
    if (t4 & 1024) {
        *(int *)((char *)a0 + 0x18) |= 16;
    }
    if (t2 & 4096) {
        *(int *)((char *)a0 + 0x14) |= 4096;
    }
    if (t3 & 4096) {
        *(int *)((char *)a0 + 0x10) |= 4096;
    }
    if (t4 & 4096) {
        *(int *)((char *)a0 + 0x18) |= 4096;
    }
    if (t2 & 2048) {
        *(int *)((char *)a0 + 0x14) |= 32768;
    }
    if (t3 & 2048) {
        *(int *)((char *)a0 + 0x10) |= 32768;
    }
    if (!(t4 & 2048)) {
        return;
    }
    *(int *)((char *)a0 + 0x18) |= 32768;
}

// 0x805EAD80, size 0x14, homebutton::Controller::clrKpadButton
extern "C" void clrKpadButton__Q210homebutton10ControllerFv(void *self) {
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
}

#ifdef NON_MATCHING
// 0x805EAD94, size 0x14, homebutton::Controller::setInValidPos. Compiles, but does not match the original code.
extern "C" void setInValidPos__Q210homebutton10ControllerFv(void *self) {
    *(float *)((char *)self + 0x8) = -10000.0f;
    *(float *)((char *)self + 0xc) = -10000.0f;
}
#endif

// 0x805EADA8, size 0x10, homebutton::Controller::connect
extern "C" void connect__Q210homebutton10ControllerFv(void *self) {
    Connect__Q210homebutton9RemoteSpkFl((void *)*(int *)((char *)self + 0x20), *(int *)self);
}

// 0x805EADB8, size 0x4, homebutton::Controller::disconnect
extern "C" void disconnect__Q210homebutton10ControllerFv(void) {
}

// 0x805EADBC, size 0x8, homebutton::Controller::setSpeakerVol
extern "C" void setSpeakerVol__Q210homebutton10ControllerFf(void *self, float a1) {
    *(float *)((char *)self + 0x4) = a1;
}

#ifdef NON_MATCHING
// 0x805EADC4, size 0x9C, homebutton::Controller::playSound. Compiles, but does not match the original code.
extern "C" void playSound__Q210homebutton10ControllerFi(void *a0, int a1) {
    if (!*(unsigned char *)((char *)a0 + 0x41)) {
        Play__Q210homebutton9RemoteSpkFliSc((void *)*(int *)((char *)a0 + 0x20), *(int *)a0, a1, (signed char)(int)(10.0f * *(float *)((char *)a0 + 0x4)));
        int t1 = *(int *)a0;
        if (WPADIsSpeakerEnabled(t1)) {
            if (!*(unsigned char *)((char *)a0 + 0x42)) {
                long long t2 = OSGetTime();
                *(int *)((char *)a0 + 0x30) = (unsigned int)(t2 >> 32);
                *(int *)((char *)a0 + 0x34) = (unsigned int)t2;
            }
            *(unsigned char *)((char *)a0 + 0x42) = 1;
            *(unsigned char *)((char *)a0 + 0x43) = 0;
        }
    }
}
#endif

// 0x805EAE60, size 0x60, homebutton::Controller::isPlayingSoundId
extern "C" int isPlayingSoundId__Q210homebutton10ControllerCFi(void *self, int a1) {
    int t1 = *(int *)((char *)self + 0x20);
    int t2 = *(int *)self;
    if (!isPlaying__Q210homebutton9RemoteSpkCFl((void *)t1, t2)) {
        return 0;
    }
    int t3 = *(int *)((char *)self + 0x20);
    int t4 = *(int *)self;
    int t5 = isPlayingId__Q210homebutton9RemoteSpkCFli((void *)t3, t4, a1);
    return t5;
}

// 0x805EAEC0, size 0x10, homebutton::Controller::initSound
extern "C" void initSound__Q210homebutton10ControllerFv(void *self) {
    *(unsigned char *)((char *)self + 0x42) = 0;
    *(unsigned char *)((char *)self + 0x43) = 0;
}

#ifdef NON_MATCHING
// 0x805EAED0, size 0x238, homebutton::Controller::updateSound. Compiles, but does not match the original code.
extern "C" void updateSound__Q210homebutton10ControllerFv(void *a0) {
    int t1 = *(int *)a0;
    int t2 = *(int *)((char *)a0 + 0x20);
    int t3 = isPlaying__Q210homebutton9RemoteSpkCFl((void *)t2, t1);
    if (!t3) {
        if (*(unsigned char *)((char *)a0 + 0x42)) {
            if (!*(unsigned char *)((char *)a0 + 0x43)) {
                long long t4 = OSGetTime();
                *(int *)((char *)a0 + 0x3c) = (unsigned int)t4;
                *(int *)((char *)a0 + 0x38) = (unsigned int)(t4 >> 32);
                *(unsigned char *)((char *)a0 + 0x43) = 1;
            } else {
                long long t5 = OSGetTime();
                if (((unsigned int)t5 - *(int *)((char *)a0 + 0x3c)) / (((unsigned int)*(int *)0x800000f8 >> 2) / 1000) >= 1000) {
                    *(unsigned char *)((char *)a0 + 0x42) = 0;
                    *(unsigned char *)((char *)a0 + 0x43) = 0;
                }
            }
        }
    } else if (*(unsigned char *)((char *)a0 + 0x42)) {
        *(unsigned char *)((char *)a0 + 0x43) = 0;
        long long t6 = OSGetTime();
        if (((unsigned int)t6 - *(int *)((char *)a0 + 0x34)) / (((unsigned int)*(int *)0x800000f8 >> 2) / 1000) >= 0x75300) {
            int t7 = *(int *)a0;
            *(unsigned char *)((char *)a0 + 0x42) = 0;
            *(unsigned char *)((char *)a0 + 0x43) = 0;
            int t8 = WPADIsSpeakerEnabled(t7);
            if (t8) {
                WPADControlSpeaker(t7, 2, 0);
                OSSetAlarmUserData((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t7 * 48), t7);
                OSCancelAlarm((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t7 * 48));
                OSSetAlarm((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t7 * 48), 0x10624dd3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 1000, (int)soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext);
                *(unsigned char *)((char *)a0 + 0x41) = 1;
            }
        } else if (!*(unsigned char *)((char *)a0 + 0x41)) {
            unsigned char t9 = WPADGetRadioSensitivity(t1);
            if (t9 <= 85) {
                int t10 = *(int *)a0;
                int t11 = WPADIsSpeakerEnabled(t10);
                if (t11) {
                    WPADControlSpeaker(t10, 2, 0);
                    OSSetAlarmUserData((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t10 * 48), t10);
                    OSCancelAlarm((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t10 * 48));
                    OSSetAlarm((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t10 * 48), 0x10624dd3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 1000, (int)soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext);
                    *(unsigned char *)((char *)a0 + 0x41) = 1;
                }
            }
        }
    } else if (!*(unsigned char *)((char *)a0 + 0x41)) {
        unsigned char t12 = WPADGetRadioSensitivity(t1);
        if (t12 <= 85) {
            int t13 = *(int *)a0;
            int t14 = WPADIsSpeakerEnabled(t13);
            if (t14) {
                WPADControlSpeaker(t13, 2, 0);
                OSSetAlarmUserData((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t13 * 48), t13);
                OSCancelAlarm((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t13 * 48));
                OSSetAlarm((int)((char *)sAlarmSoundOff__Q210homebutton10Controller + t13 * 48), 0x10624dd3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 1000, (int)soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext);
                *(unsigned char *)((char *)a0 + 0x41) = 1;
            }
        }
    }
}
#endif

// 0x805EB108, size 0x10, homebutton::Controller::isPlayReady
extern "C" int isPlayReady__Q210homebutton10ControllerCFv(void *self) {
    int t1 = *(int *)((char *)self + 0x20);
    int t2 = *(int *)self;
    return isPlayReady__Q210homebutton9RemoteSpkCFl((void *)t1, t2);
}

// 0x805EB118, size 0x4, homebutton::Controller::getController
extern "C" void getController__Q210homebutton10ControllerFv(void) {
}

// 0x805EB11C, size 0x64, homebutton::Controller::startMotor
extern "C" void startMotor__Q210homebutton10ControllerFv(void *self) {
    int t1 = *(int *)self;
    if (t1 < 4 && *(unsigned char *)((char *)self + 0x44)) {
        int t2 = *(int *)((char *)self + 0x20);
        if (!isPlaying__Q210homebutton9RemoteSpkCFl((void *)t2, t1)) {
            int t3 = *(int *)self;
            *(unsigned char *)((char *)self + 0x1c) = 1;
            WPADControlMotor(t3, 1);
        }
    }
}

// 0x805EB180, size 0x30, homebutton::Controller::stopMotor
extern "C" void stopMotor__Q210homebutton10ControllerFv(void *self) {
    int t1 = *(int *)self;
    if (t1 >= 4) {
        return;
    }
    if (!*(unsigned char *)((char *)self + 0x1c)) {
        return;
    }
    *(unsigned char *)((char *)self + 0x1c) = 0;
    WPADControlMotor(t1, 0);
}

#ifdef NON_MATCHING
// 0x805EB1B0, size 0x84, homebutton::Controller::getInfoAsync. Compiles, but does not match the original code.
extern "C" void getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(void *a0, void *a1) {
    int t1 = *(int *)a0;
    if (t1 >= 4) {
        return;
    }
    int t2 = *(int *)((char *)a0 + 0x20);
    if (isPlaying__Q210homebutton9RemoteSpkCFl((void *)t2, t1) || *(unsigned char *)((char *)a0 + 0x1c)) {
        return;
    }
    WPADGetInfoAsync(*(int *)a0, (int)a1, (int)ControllerCallback__Q210homebutton10ControllerFll);
}
#endif

#ifdef NON_MATCHING
// 0x805EB234, size 0x24, homebutton::Controller::ControllerCallback. Compiles, but does not match the original code.
extern "C" void ControllerCallback__Q210homebutton10ControllerFll(void *a0, long a1, long a2) {
    if (a1) {
        return;
    }
    if (a0 >= (void *)4) {
        return;
    }
    *(unsigned char *)((char *)sBatteryFlag__Q210homebutton10Controller + (int)a0) = 1;
}
#endif

// 0x805EB258, size 0x24, homebutton::Controller::getBatteryFlag
extern "C" int getBatteryFlag__Q210homebutton10ControllerCFv(void *self) {
    if (*(int *)self >= 4) {
        return 0;
    } else {
        return *(unsigned char *)((char *)sBatteryFlag__Q210homebutton10Controller + *(int *)self);
    }
}

// 0x805EB27C, size 0x20, homebutton::Controller::clrBatteryFlag
extern "C" void clrBatteryFlag__Q210homebutton10ControllerFv(void *self) {
    if (*(int *)self >= 4) {
        return;
    }
    *(unsigned char *)((char *)sBatteryFlag__Q210homebutton10Controller + *(int *)self) = 0;
}
