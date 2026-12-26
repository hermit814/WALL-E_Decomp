// homebutton::HomeButton
#ifndef NW4HBM_HBMBASE_H
#define NW4HBM_HBMBASE_H

namespace nw4hbm {
namespace math {
f32 Atan2FIdx(f32 y, f32 x);
inline f32 Atan2Deg(f32 y, f32 x) { return 360.0f / 256.0f * Atan2FIdx(y, x); }
}  // namespace math
}  // namespace nw4hbm
struct MEMAllocator { const void *funcs; void *heap; u32 heapParam1, heapParam2; };

namespace nw4hbm {
namespace lyt {

class FontRefLink {
public:
    const char *GetFontName() const { return mFontName; }
    ut::Font *GetFont() const { return mpFont; }
    ut::LinkListNode mLink;
    char mFontName[128];
    ut::Font *mpFont;
};
typedef ut::LinkList<FontRefLink, 0> FontRefLinkList;

class ArcResourceAccessor : public ResourceAccessor {
public:
    ArcResourceAccessor();
    virtual ~ArcResourceAccessor() {}
    virtual void *GetResource(u32 resType, const char *name, u32 *pSize);
    virtual ut::Font *GetFont(const char *name);
    bool Attach(void *archiveStart, const char *resourceRootDirectory);

    ARCHandle mArcHandle;
    void *mArcBuf;
    FontRefLinkList mFontList;
    char mResRootDir[128];
};

}  // namespace lyt
}  // namespace nw4hbm

struct HBMControllerData { HBMKPadData wiiCon[4]; };

typedef int (*HBMSoundCallback)(int evt, int num);

struct HBMDataInfo {
    void *layoutBuf;
    void *spkSeBuf;
    void *msgBuf;
    void *configBuf;
    void *mem;
    HBMSoundCallback sound_callback;
    int backFlag;
    int region;
    int cursor;
    int messageFlag;
    u32 configBufSize;
    u32 memSize;
    f32 frameDelta;
    Vec2 adjust;
    MEMAllocator *pAllocator;
};

typedef void (*WPADSimpleSyncCallback)(s32 result, s32 num);
typedef void (*AXAuxCallback)(void *data, void *context);
typedef void *(*AXFXAlloc)(u32 size);
typedef void (*AXFXFree)(void *ptr);
struct AXFX_REVERBHI { u8 data[0x148]; f32 coloration, mix, time, damping, preDelay, crosstalk; };
struct OSMutex { u8 data[0x18]; };

extern "C" {
void OSInitMutex(OSMutex *mutex);
void OSRegisterVersion(const char *version);
void *MEMCreateExpHeapEx(void *start, u32 size, u16 flag);
void MEMDestroyExpHeap(void *heap);
void MEMInitAllocatorForExpHeap(MEMAllocator *allocator, void *heap, int align);
char *strcpy(char *dst, const char *src);
char *strcat(char *dst, const char *src);
char *strncpy(char *dst, const char *src, size_t n);
int strcmp(const char *a, const char *b);
void PSMTXIdentity(Mtx m);
void WPADDisconnect(s32 chan);
BOOL WPADStopSimpleSync(void);
BOOL WPADStartFastSimpleSync(void);
WPADSimpleSyncCallback WPADSetSimpleSyncCallback(WPADSimpleSyncCallback callback);
u8 WPADGetSpeakerVolume(void);
void WPADSetSpeakerVolume(u8 volume);
BOOL WPADIsMotorEnabled(void);
void WPADEnableMotor(BOOL enabled);
u16 AXGetAuxAReturnVolume(void);
u16 AXGetAuxBReturnVolume(void);
u16 AXGetAuxCReturnVolume(void);
void AXSetAuxAReturnVolume(u16 volume);
void AXSetAuxBReturnVolume(u16 volume);
void AXSetAuxCReturnVolume(u16 volume);
void AXFXGetHooks(AXFXAlloc *alloc, AXFXFree *free);
void AXFXSetHooks(AXFXAlloc alloc, AXFXFree free);
void AXGetAuxACallback(AXAuxCallback *callback, void **context);
void AXRegisterAuxACallback(AXAuxCallback callback, void *context);
int AXFXReverbHiInit(AXFX_REVERBHI *reverb);
void AXFXReverbHiCallback(void *data, void *context);
void AXFXReverbHiShutdown(AXFX_REVERBHI *reverb);
s32 WPADSaveConfig(void *callback);
void VISetBlack(BOOL black);
void VIFlush(void);
void GXSetAlphaUpdate(u8 enable);
void GXSetZMode(u8 compareEnable, int func, u8 updateEnable);
void GXSetDispCopyGamma(int gamma);
}

namespace homebutton {

void PlaySeq(int id);
void InitAxSound(const void *soundArchive, void *memory, u32 memorySize);
void ShutdownAxSound();
void AxSoundMain();
void StopAllSeq();
void SetVolumeAllSeq(f32 vol);

class HomeButton;

class HomeButtonEventHandler : public gui::EventHandler {
public:
    HomeButtonEventHandler(HomeButton *pHomeButton) : mpHomeButton(pHomeButton) {}
    virtual void onEvent(u32 uID, u32 uEvent, void *pData);

    HomeButton *mpHomeButton;
};

struct AnmTable { int paneNo, animNo; };

class BlackFader {
public:
    enum { STATE_READY, STATE_FADE_OUT, STATE_FADE_IN };

    BlackFader(int maxFrame) : mFrame(0), mMaxFrame(maxFrame), mState(STATE_READY) {
        setColor(0, 0, 0);
        mbColor = true;
    }
    void init(int maxFrame) {
        mFrame = 0;
        mMaxFrame = maxFrame;
        mState = STATE_READY;
        mbColor = true;
    }
    void setColor(u8 r, u8 g, u8 b) {
        mRed = r;
        mGreen = g;
        mBlue = b;
    }
    void start() { mState = STATE_FADE_OUT; }
    bool isDone() const {
        if (mState == STATE_FADE_OUT && mFrame == mMaxFrame) {
            return true;
        }
        if (mState == STATE_FADE_IN && mFrame == 0) {
            return true;
        }
        return false;
    }
    int getMaxFrame() const { return mMaxFrame; }
    void calc();
    void draw();
    GXColor getColor(u8 alpha) const;
    void setTevColor(u8 alpha) const { GXSetTevColor(1, getColor(alpha)); }

    int mFrame;
    int mMaxFrame;
    int mState;
    bool mbColor;
    u8 mRed, mGreen, mBlue;
};

class HomeButton {
public:
    HomeButton(const HBMDataInfo *pHBInfo);
    ~HomeButton();
    void create();
    void set_config();
    void set_text();
    void init();
    void init_volume();
    void init_sound();
    void calcCursorMtx();
    void resetGuiManager(int num);
    void updateCursor(int chan);
    int getAnmIdx(int paneNo, int animNo);
    void playFocusSound();
    void initText();
    void setMotorAlarm(int chan);
    void setSpeakerAlarm(int chan, int msec);
    void resetBattery();
    void startOptionBtnOut();
    void stopBatteryAnm();
    void init_battery(const HBMControllerData *pController);
    void calc(const HBMControllerData *pController);
    void calc_battery(int chan);
    void update(const HBMControllerData *pController);
    void update_controller(int id);
    void updateTrigPane();
    void startPointEvent(const char *pane, void *pData);
    void startLeftEvent(const char *pane);
    void startTrigEvent(const char *pane);
    void reset_btn();
    int getPaneNo(const char *pane);
    void setAdjustFlag(int flag);
    void startBlackOut();
    void draw();
    lyt::Pane *findPane(const char *pName) { return mpLayout->GetRootPane()->FindPaneByName(pName, true); }
    void setSimpleSyncAlarm(int type);
    bool isPairAnmReady();
    bool isActive() const { return mSequence == 2; }
    bool isGroupAnmReady();

    static void createInstance(const HBMDataInfo *pHBInfo);
    static void deleteInstance();
    static HomeButton *getInstance() { return spHomeButtonObj; }
    const HBMDataInfo *getHBMDataInfo() const { return mpHBInfo; }
    int getSelectBtnNum() const { return mSequence != 18 ? -1 : mSelectBtnNum; }
    void updateSound();
    void playSound(int num) {
        int ret = 0;
        if (mpHBInfo->sound_callback) {
            ret = mpHBInfo->sound_callback(5, num);
        }
        if (ret == 0) {
            PlaySeq(num);
        }
    }

    int mState;
    const HBMDataInfo *mpHBInfo;
    int mButtonNum;
    int mAnmNum;
    int mSequence;
    int mSelectAnmNum;
    int mMsgCount;
    int mPaneCounter[14];
    int mTrigFlag[4];
    int mFocusSoundCount;
    int mNextPairAnm;
    int mNextGroupAnm;
    int mLastPairAnm;
    int mLastGroupAnm;
    int mGetInfoCount;
    bool mbConnect[4];
    int mVolume;
    bool mVibFlag;
    bool mUnk85;
    bool mLetterFlag;
    bool mAdjustFlag;
    bool mReassignedFlag;
    bool mSimpleSyncFlag;
    bool mSimpleSyncCallbackFlag;
    bool mInitFlag;
    bool mbInitBattery;
    bool mbInitVolume;
    bool mEndInitSoundFlag;
    bool mbWaitSyncStop;
    bool mbResetMessage;
    bool mbBlackOut;
    int mSimpleSyncMsgCount;
    int mDialogFlag[4];
    char *mpLayoutName;
    char *mpAnmName;
    int mSelectBtnNum;
    const wchar_t *mpText[7][6];
    WPADInfo mWpadInfo[4];
    WPADSimpleSyncCallback mSimpleSyncCallback;
    f32 mOnPaneVibFrame[4];
    f32 mOnPaneVibWaitFrame[4];
    int mWaitStopMotorCount;
    int mWaitDisConnectCount;
    lyt::Layout *mpLayout;
    lyt::Layout *mpCursorLayout[4];
    lyt::ArcResourceAccessor *mpResAccessor;
    gui::PaneManager *mpPaneManager;
    HomeButtonEventHandler *mpHomeButtonEventHandler;
    lyt::DrawInfo mDrawInfo;
    Controller *mpController[4];
    RemoteSpk *mpRemoteSpk;
    GroupAnmController *mpAnmController[12];
    GroupAnmController *mpGroupAnmController[74];
    GroupAnmController *mpPairGroupAnmController[15];
    BlackFader mFader;
    OSAlarm mAlarm[4];
    OSAlarm mSpeakerAlarm[4];
    OSAlarm mSimpleSyncAlarm;
    int mbBlack;
    int mMsgMaxCount;
    int mMsgMinCount;
    u16 mAuxVolume[3];
    AXFXAlloc mAXFXAlloc;
    AXFXFree mAXFXFree;
    AXFX_REVERBHI mReverb;
    AXAuxCallback mAuxCallback;
    void *mpAuxContext;
    f32 mFadeOutSeTime;

    static HomeButton *spHomeButtonObj;
    static OSMutex sMutex;
    static const char *scCursorLytName[4];
    static const char *scCursorPaneName;
    static const char *scCursorRotPaneName;
    static const char *scCursorSRotPaneName;
    static const char *scBtnName[4];
    static const char *scTxtName[4];
    static const char *scGrName[8];
    static const char *scAnimName[3];
    static const char *scPairGroupAnimName[15];
    static const char *scPairGroupName[15];
    static const char *scGroupAnimName[22];
    static const char *scGroupName[35];
    static const char *scFuncPaneName[5];
    static const char *scFuncTouchPaneName[10];
    static const char *scFuncTextPaneName[3];
    static const char *scBatteryPaneName[4][4];
    static const int scReConnectTime;
    static const int scReConnectTime2;
    static const int scPadDrawWaitTime;
    static const int scGetPadInfoTime;
    static const int scForcusSEWaitTime;
    static const f32 scOnPaneVibTime;
    static const f32 scOnPaneVibWaitTime;
    static const int scWaitStopMotorTime;
    static const int scWaitDisConnectTime;
    static const int scSoundHeapSize_but2;
    static const int scSoundHeapSize_but3;
    static const int scSoundThreadPrio;
    static const int scDvdThreadPrio;
};

}  // namespace homebutton

#endif
