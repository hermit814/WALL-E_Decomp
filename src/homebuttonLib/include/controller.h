// homebutton: controllers and speakers
#ifndef NW4HBM_CONTROLLER_H
#define NW4HBM_CONTROLLER_H

struct HBMKPadData {
    KPADStatus *kpad;
    Vec2 pos;
    u32 use_devtype;
};

namespace homebutton {

using namespace nw4hbm;

class FrameController {
public:
    enum State { ANIM_STATE_STOP, ANIM_STATE_PLAY };
    enum AnmType { ANIM_TYPE_FORWARD, ANIM_TYPE_BACKWARD, ANIM_TYPE_LOOP, ANIM_TYPE_ALTERNATE };

    FrameController() {}
    virtual ~FrameController() {}
    virtual void calc();

    void init(int anmType, f32 maxFrame, f32 minFrame, f32 delta);
    void initFrame();
    void start() {
        initFrame();
        mState = ANIM_STATE_PLAY;
    }
    void stop() { mState = ANIM_STATE_STOP; }
    bool isPlaying() const { return mState == ANIM_STATE_PLAY; }
    f32 getLastFrame() const { return mMaxFrame - 1.0f; }
    f32 getMaxFrame() const { return mMaxFrame; }
    f32 getFrame() const { return mFrame; }

    f32 mMaxFrame;
    f32 mMinFrame;
    f32 mFrame;
    f32 mFrameDelta;
    int mState;
    int mAnmType;
    bool mbAlternateBack;
};

class GroupAnmController : public FrameController {
public:
    GroupAnmController();
    virtual ~GroupAnmController();
    void do_calc();

    lyt::Group *mpGroup;
    lyt::AnimTransform *mpAnimGroup;
};

class RemoteSpk {
public:
    struct ChanInfo {
        OSAlarm alarm;
        WENCInfo info;
        const s16 *in_pcm;
        s32 length;
        int seId;
        bool first;
        s8 volume;
        s8 cannotSendCount;
        s8 pad0[3];
        u8 playReady;
        s8 pad1[5];
    };

    RemoteSpk(void *spkSeBuf);
    void ClearPcm();
    void Start();
    void Stop();
    void Connect(s32 chan);
    void Play(s32 chan, int seId, s8 vol);
    bool isPlaying(s32 chan) const;
    bool isPlayingId(s32 chan, int seId) const;
    bool isPlayReady(s32 chan) const;

    static void UpdateSpeaker(OSAlarm *alarm, OSContext *context);
    static void DelaySpeakerOnCallback(OSAlarm *alarm, OSContext *context);
    static void SpeakerOnCallback(s32 chan, s32 result);
    static void DelaySpeakerPlayCallback(OSAlarm *alarm, OSContext *context);
    static void SpeakerPlayCallback(s32 chan, s32 result);

    ChanInfo info[4];
    OSAlarm speakerAlarm;
    ARCHandle handle;
    bool available;

    virtual ~RemoteSpk();

    static RemoteSpk *spInstance;
};

struct HBController {
    int chan;
    f32 spVol;
    f32 x, y;
    u32 trig;
    u32 hold;
    u32 release;
    bool rumble;
    RemoteSpk *spk;
};

class Controller {
public:
    Controller(int chan, RemoteSpk *spk);
    ~Controller();
    void initCallback();
    void clearCallback();
    void setKpad(const HBMKPadData *pKpad, bool usePos);
    void clrKpadButton();
    void setInValidPos();
    void connect();
    void disconnect();
    void setSpeakerVol(f32 vol);
    void playSound(int id);
    bool isPlayingSoundId(int id) const;
    void initSound();
    void updateSound();
    bool isPlayReady() const;
    HBController *getController();
    void startMotor();
    void stopMotor();
    s32 getInfoAsync(WPADInfo *info);
    bool getBatteryFlag() const;
    void clrBatteryFlag();
    int getChan() const { return mHBController.chan; }
    void setEnableRumble(bool bEnable) { mbEnableRumble = bEnable; }
    bool isRumbling() const { return mHBController.rumble; }
    void soundOff(int msec);
    void soundOn();

    static void wpadConnectCallback(s32 chan, s32 result);
    static void wpadExtensionCallback(s32 chan, s32 result);
    static void soundOnCallback(OSAlarm *alarm, OSContext *context);
    static void ControllerCallback(s32 chan, s32 result);

    HBController mHBController;
    WPADCallback mOldConnectCallback;
    WPADCallback mOldExtensionCallback;
    s64 mPlayTime;
    s64 mStopTime;
    bool mbConnect;
    bool mbSoundOff;
    bool mbPlay;
    bool mbStop;
    bool mbEnableRumble;

    static bool sBatteryFlag[4];
    static OSAlarm sAlarm[4];
    static OSAlarm sAlarmSoundOff[4];
    static Controller *sThis[4];
};

}  // namespace homebutton

#endif
