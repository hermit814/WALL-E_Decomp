#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"
#include "os.h"
#include "controller.h"

namespace homebutton {

bool Controller::sBatteryFlag[4];
OSAlarm Controller::sAlarm[4];
OSAlarm Controller::sAlarmSoundOff[4];
Controller *Controller::sThis[4];

inline void Controller::soundOff(int msec) {
    int chan = getChan();
    if (WPADIsSpeakerEnabled(chan)) {
        WPADControlSpeaker(chan, 2, NULL);
        OSSetAlarmUserData(&sAlarmSoundOff[chan], (void *)chan);
        OSCancelAlarm(&sAlarmSoundOff[chan]);
        OSSetAlarm(&sAlarmSoundOff[chan], OSMillisecondsToTicks(msec), soundOnCallback);
        mbSoundOff = true;
    }
}

inline void Controller::soundOn() {
    int chan = getChan();
    if (WPADIsSpeakerEnabled(chan)) {
        WPADControlSpeaker(chan, 3, NULL);
    }
    mbSoundOff = false;
}

void Controller::wpadConnectCallback(s32 chan, s32 result) {
    switch (result) {
    case 0:
        if (!sThis[chan]->mbConnect) {
            WPADSetExtensionCallback(chan, wpadExtensionCallback);
            sThis[chan]->mbConnect = true;
        }
        WPADControlSpeaker(chan, 0, NULL);
        break;
    case -1:
        WPADSetExtensionCallback(chan, sThis[chan]->mOldExtensionCallback);
        sThis[chan]->mbConnect = false;
        sThis[chan]->mbPlay = false;
        sThis[chan]->mbStop = false;
        break;
    }
    if (sThis[chan]->mOldConnectCallback && sThis[chan]->mOldConnectCallback != wpadConnectCallback) {
        sThis[chan]->mOldConnectCallback(chan, result);
    }
}

void Controller::wpadExtensionCallback(s32 chan, s32 result) {
    switch (result) {
    case 0xFF:
        sThis[chan]->soundOff(1000);
        break;
    default:
        break;
    }
    if (sThis[chan]->mOldExtensionCallback) {
        sThis[chan]->mOldExtensionCallback(chan, result);
    }
}

void Controller::soundOnCallback(OSAlarm *alarm, OSContext *context) {
    int chan = (int)OSGetAlarmUserData(alarm);
    sThis[chan]->soundOn();
}

Controller::Controller(int chan, RemoteSpk *spk) {
    mHBController.chan = chan;
    mHBController.rumble = false;
    mHBController.spVol = 1.0f;
    mHBController.spk = spk;
    mOldConnectCallback = NULL;
    mOldExtensionCallback = NULL;
    mbConnect = false;
    mbSoundOff = false;
    mbEnableRumble = true;
    if (chan < 4) {
        sBatteryFlag[chan] = false;
        OSCreateAlarm(&sAlarm[chan]);
        OSCreateAlarm(&sAlarmSoundOff[chan]);
        sThis[chan] = this;
    }
}

Controller::~Controller() {
    OSCancelAlarm(&sAlarm[mHBController.chan]);
    OSCancelAlarm(&sAlarmSoundOff[mHBController.chan]);
}

void Controller::initCallback() {
    mOldConnectCallback = WPADSetConnectCallback(mHBController.chan, wpadConnectCallback);
    mOldExtensionCallback = WPADSetExtensionCallback(mHBController.chan, wpadExtensionCallback);
    mbEnableRumble = true;
    u32 type;
    switch (WPADProbe(mHBController.chan, &type)) {
    case 0:
        mbConnect = true;
        break;
    case -1:
        mbConnect = false;
        break;
    }
}

void Controller::clearCallback() {
    WPADControlSpeaker(mHBController.chan, 1, NULL);
    WPADControlSpeaker(mHBController.chan, 0, NULL);
    WPADSetConnectCallback(mHBController.chan, mOldConnectCallback);
    mOldConnectCallback = NULL;
    WPADSetExtensionCallback(mHBController.chan, mOldExtensionCallback);
    mOldExtensionCallback = NULL;
}

void Controller::setKpad(const HBMKPadData *pKpad, bool usePos) {
    if (pKpad->kpad) {
        if (usePos) {
            if (pKpad->kpad->dev_type == 2 && pKpad->use_devtype == 2) {
                mHBController.x = pKpad->pos.x;
                mHBController.y = pKpad->pos.y;
            } else {
                mHBController.x = pKpad->kpad->pos.x;
                mHBController.y = pKpad->kpad->pos.y;
            }
        }
        mHBController.trig = pKpad->kpad->trig;
        mHBController.hold = pKpad->kpad->hold;
        mHBController.release = pKpad->kpad->release;
        if (pKpad->kpad->dev_type == 2 && pKpad->use_devtype == 2) {
            u32 hold = pKpad->kpad->ex_status.hold;
            u32 trig = pKpad->kpad->ex_status.trig;
            u32 release = pKpad->kpad->ex_status.release;
            if (hold & 0x10) mHBController.hold |= 0x800;
            if (trig & 0x10) mHBController.trig |= 0x800;
            if (release & 0x10) mHBController.release |= 0x800;
            if (hold & 0x400) mHBController.hold |= 0x10;
            if (trig & 0x400) mHBController.trig |= 0x10;
            if (release & 0x400) mHBController.release |= 0x10;
            if (hold & 0x1000) mHBController.hold |= 0x1000;
            if (trig & 0x1000) mHBController.trig |= 0x1000;
            if (release & 0x1000) mHBController.release |= 0x1000;
            if (hold & 0x800) mHBController.hold |= 0x8000;
            if (trig & 0x800) mHBController.trig |= 0x8000;
            if (release & 0x800) mHBController.release |= 0x8000;
        }
    }
}

void Controller::clrKpadButton() {
    mHBController.trig = 0;
    mHBController.hold = 0;
    mHBController.release = 0;
}

void Controller::setInValidPos() {
    mHBController.x = -10000.0f;
    mHBController.y = -10000.0f;
}

void Controller::connect() { mHBController.spk->Connect(mHBController.chan); }

void Controller::disconnect() {}

void Controller::setSpeakerVol(f32 vol) { mHBController.spVol = vol; }

void Controller::playSound(int id) {
    if (!mbSoundOff) {
        f32 vol = mHBController.spVol;
        mHBController.spk->Play(mHBController.chan, id, (s8)(10.0f * vol));
        if (WPADIsSpeakerEnabled(mHBController.chan)) {
            if (!mbPlay) {
                mPlayTime = OSGetTime();
            }
            mbPlay = true;
            mbStop = false;
        }
    }
}

bool Controller::isPlayingSoundId(int id) const {
    return !mHBController.spk->isPlaying(mHBController.chan) ? false : mHBController.spk->isPlayingId(mHBController.chan, id);
}

void Controller::initSound() {
    mbPlay = false;
    mbStop = false;
}

void Controller::updateSound() {
    int chan = getChan();
    if (!mHBController.spk->isPlaying(chan)) {
        if (mbPlay) {
            if (!mbStop) {
                mStopTime = OSGetTime();
                mbStop = true;
            } else if (OSTicksToMilliseconds(OSDiffTick(OSGetTime(), mStopTime)) >= 1000) {
                mbPlay = false;
                mbStop = false;
            }
        }
    } else {
        if (mbPlay) {
            mbStop = false;
            if (OSTicksToMilliseconds(OSDiffTick(OSGetTime(), mPlayTime)) >= 480000) {
                mbPlay = false;
                mbStop = false;
                soundOff(1000);
                return;
            }
        }
        if (!mbSoundOff && WPADGetRadioSensitivity(chan) <= 0x55) {
            soundOff(1000);
        }
    }
}

bool Controller::isPlayReady() const { return mHBController.spk->isPlayReady(mHBController.chan); }

HBController *Controller::getController() { return &mHBController; }

void Controller::startMotor() {
    if (mHBController.chan < 4 && mbEnableRumble && !mHBController.spk->isPlaying(mHBController.chan)) {
        mHBController.rumble = true;
        WPADControlMotor(mHBController.chan, 1);
    }
}

void Controller::stopMotor() {
    if (mHBController.chan < 4 && mHBController.rumble) {
        mHBController.rumble = false;
        WPADControlMotor(mHBController.chan, 0);
    }
}

s32 Controller::getInfoAsync(WPADInfo *info) {
    if (mHBController.chan >= 4) {
        return -2;
    }
    if (mHBController.spk->isPlaying(mHBController.chan) || mHBController.rumble) {
        return -2;
    }
    return WPADGetInfoAsync(mHBController.chan, info, ControllerCallback);
}

void Controller::ControllerCallback(s32 chan, s32 result) {
    if (result == 0 && chan < 4) {
        sBatteryFlag[chan] = true;
    }
}

bool Controller::getBatteryFlag() const {
    if (mHBController.chan >= 4) {
        return false;
    }
    return sBatteryFlag[mHBController.chan];
}

void Controller::clrBatteryFlag() {
    if (mHBController.chan < 4) {
        sBatteryFlag[mHBController.chan] = false;
    }
}

}  // namespace homebutton
