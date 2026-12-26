#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"
#include "os.h"
#include "gui.h"
#include "controller.h"
#include "hbmbase.h"

const char *__HBMVersion = "<< RVL_SDK - HBM \trelease build: Oct  1 2007 18:59:14 (0x4199_60726) >>";

using namespace homebutton;

// unused, but part of the original constant data
extern const GXColor cBlack;
const GXColor cBlack = {0, 0, 0, 255};

static MEMAllocator sAllocator;
static MEMAllocator *spAllocator = &sAllocator;

namespace homebutton {

HomeButton *HomeButton::spHomeButtonObj;
OSMutex HomeButton::sMutex;

const char *HomeButton::scCursorLytName[4] = {
    "P1_Def.brlyt",
    "P2_Def.brlyt",
    "P3_Def.brlyt",
    "P4_Def.brlyt",
};
const char *HomeButton::scCursorPaneName = "N_Trans";
const char *HomeButton::scCursorRotPaneName = "N_Rot";
const char *HomeButton::scCursorSRotPaneName = "N_SRot";
const char *HomeButton::scBtnName[4] = {
    "B_btnL_00",
    "B_btnL_01",
    "B_btnL_10",
};
const char *HomeButton::scTxtName[4] = {
    "T_btnL_00",
    "T_btnL_01",
    "T_btnL_10",
};
const char *HomeButton::scGrName[8] = {
    "btnL_00_inOut",
    "btnL_01_inOut",
    "btnL_10_inOut",
    "btnL_11_inOut",
    "btnL_00_psh",
    "btnL_01_psh",
    "btnL_10_psh",
    "btnL_11_psh",
};
const char *HomeButton::scAnimName[3] = {
    "_cntBtn_in.brlan",
    "_cntBtn_psh.brlan",
    "_cntBtn_out.brlan",
};
const char *HomeButton::scPairGroupAnimName[15] = {
    "_ltrIcn_on.brlan",
    "_optn_bar_psh.brlan",
    "_close_bar_psh.brlan",
    "_hmMenu_bar_in.brlan",
    "_hmMenu_bar_psh.brlan",
    "_link_msg_in.brlan",
    "_link_msg_out.brlan",
    "_cmn_msg_in.brlan",
    "_cmn_msg_out.brlan",
    "_cntrl_up.brlan",
    "_cntrl_wndw_opn.brlan",
    "_cntrl_dwn.brlan",
    "_hmMenu_bar_out.brlan",
    "_cmn_msg_rtrn.brlan",
    "_12btn_on.brlan",
};
const char *HomeButton::scPairGroupName[15] = {
    "ltrIcn_on",
    "optn_bar_psh",
    "close_bar_psh",
    "hmMenu_bar_in",
    "hmMenu_bar_psh",
    "link_msg_in",
    "link_msg_out",
    "cmn_msg_in",
    "cmn_msg_out",
    "cntrl_up",
    "cntrl_wndw_opn",
    "cntrl_dwn",
    "hmMenu_bar_out",
    "cmn_msg_rtrn",
    "12btn_on",
};
const char *HomeButton::scGroupAnimName[22] = {
    "_hmMenu_strt.brlan",
    "_hmMenu_fnsh.brlan",
    "_optn_bar_in.brlan",
    "_optn_bar_out.brlan",
    "_optn_btn_in.brlan",
    "_optn_btn_psh.brlan",
    "_vb_btn_wht_psh.brlan",
    "_optn_btn_out.brlan",
    "_vb_btn_ylw_psh.brlan",
    "_sound_gry.brlan",
    "_sound_ylw.brlan",
    "_cmn_msg_btn_in.brlan",
    "_cmn_msg_btn_out.brlan",
    "_cmn_msg_btn_psh.brlan",
    "_vb_btn_ylw_ylw.brlan",
    "_btry_wink.brlan",
    "_btry_gry.brlan",
    "_btry_wht.brlan",
    "_btry_wink_gry.brlan",
    "_close_bar_in.brlan",
    "_close_bar_out.brlan",
    "_btry_red.brlan",
};
const char *HomeButton::scGroupName[35] = {
    "hmMenu_strt",
    "hmMenu_fnsh",
    "hmMenuBck_strt",
    "hmMenuBck_fnsh",
    "optn_bar_in",
    "optn_bar_out",
    "optnBtn_00_inOut",
    "optnBtn_01_inOut",
    "optnBtn_10_inOut",
    "optnBtn_11_inOut",
    "optnBtn_20_inOut",
    "optnBtn_00_psh",
    "optnBtn_01_psh",
    "optnBtn_10_psh",
    "optnBtn_11_psh",
    "optnBtn_20_psh",
    "optnBtn_10_cntrl",
    "msgBtn_00_inOut",
    "msgBtn_01_inOut",
    "msgBtn_00_psh",
    "msgBtn_01_psh",
    "vol_00",
    "vol_01",
    "vol_02",
    "vol_03",
    "vol_04",
    "vol_05",
    "vol_06",
    "vol_07",
    "vol_08",
    "vol_09",
    "plyr_00",
    "plyr_01",
    "plyr_02",
    "plyr_03",
};
const char *HomeButton::scFuncPaneName[5] = {
    "let_icn_00",
    "N_plyr_00",
    "N_plyr_01",
    "N_plyr_02",
    "N_plyr_03",
};
const char *HomeButton::scFuncTouchPaneName[10] = {
    "B_btn_00",
    "B_bar_10",
    "B_optnBtn_00",
    "B_optnBtn_01",
    "B_optnBtn_10",
    "B_optnBtn_11",
    "B_optnBtn_20",
    "B_BtnA",
    "B_BtnB",
    "cntrl_00",
};
const char *HomeButton::scFuncTextPaneName[3] = {
    "T_msg_00",
    "T_msg_01",
    "T_Dialog",
};
const char *HomeButton::scBatteryPaneName[4][4] = {
    "btryPwr_00_0",
    "btryPwr_00_1",
    "btryPwr_00_2",
    "btryPwr_00_3",
    "btryPwr_01_0",
    "btryPwr_01_1",
    "btryPwr_01_2",
    "btryPwr_01_3",
    "btryPwr_02_0",
    "btryPwr_02_1",
    "btryPwr_02_2",
    "btryPwr_02_3",
    "btryPwr_03_0",
    "btryPwr_03_1",
    "btryPwr_03_2",
    "btryPwr_03_3",
};
static void SpeakerCallback(OSAlarm *alarm, OSContext *context);
static void MotorCallback(OSAlarm *alarm, OSContext *context);
static void RetrySimpleSyncCallback(OSAlarm *alarm, OSContext *context);
static void SimpleSyncCallback(s32 result, s32 num);
static void initgx();

}  // namespace homebutton

static void *HBMAllocMem(u32 size) { return MEMAllocFromAllocator(spAllocator, size); }

static void HBMFreeMem(void *p) { MEMFreeToAllocator(spAllocator, p); }

inline int getMemoryType(const HBMDataInfo *pHBInfo) {
    int type;
    if (pHBInfo->pAllocator) {
        type = 0;
    } else {
        type = 2;
        if (pHBInfo->mem) {
            type = 1;
        }
    }
    return type;
}

extern "C" {

void HBMCreate(const HBMDataInfo *pHBInfo) {
    if (getMemoryType(pHBInfo) == 1) {
        void *heap = MEMCreateExpHeapEx(pHBInfo->mem, pHBInfo->memSize, 0);
        MEMInitAllocatorForExpHeap(&sAllocator, heap, 32);
        spAllocator = &sAllocator;
    }
    switch (getMemoryType(pHBInfo)) {
    case 0:
        lyt::Layout::SetAllocator(pHBInfo->pAllocator);
        spAllocator = pHBInfo->pAllocator;
        break;
    case 1:
        lyt::Layout::SetAllocator(spAllocator);
        break;
    case 2:
        spAllocator = lyt::Layout::GetAllocator();
        break;
    }
    HomeButton::createInstance(pHBInfo);
    HomeButton::getInstance()->create();
}

void HBMDelete(void) {
    const HBMDataInfo *pHBInfo = HomeButton::getInstance()->getHBMDataInfo();
    HomeButton::deleteInstance();
    if (getMemoryType(pHBInfo) == 1) {
        MEMDestroyExpHeap(spAllocator->heap);
    }
}

void HBMInit(void) {
    OSRegisterVersion(__HBMVersion);
    HomeButton::getInstance()->init();
}

int HBMCalc(const HBMControllerData *pController) {
    HomeButton::getInstance()->calc(pController);
    return HomeButton::getInstance()->getSelectBtnNum();
}

void HBMDraw(void) { HomeButton::getInstance()->draw(); }

int HBMGetSelectBtnNum(void) { return HomeButton::getInstance()->getSelectBtnNum(); }

void HBMSetAdjustFlag(int flag) { HomeButton::getInstance()->setAdjustFlag(flag); }

void HBMStartBlackOut(void) { HomeButton::getInstance()->startBlackOut(); }

bool HBMIsReassignedControllers(void) { return HomeButton::getInstance()->mReassignedFlag; }

void HBMCreateSound(const void *soundData, void *memory, u32 memorySize) { InitAxSound(soundData, memory, memorySize); }

void HBMDeleteSound(void) { ShutdownAxSound(); }

void HBMUpdateSound(void) { HomeButton::getInstance()->updateSound(); }

}  // extern "C"

namespace homebutton {

inline void HomeButton::createInstance(const HBMDataInfo *pHBInfo) {
    void *pMem = HBMAllocMem(sizeof(HomeButton));
    if (pMem) {
        spHomeButtonObj = new (pMem) HomeButton(pHBInfo);
    }
}

inline void HomeButton::deleteInstance() {
    spHomeButtonObj->~HomeButton();
    HBMFreeMem(spHomeButtonObj);
    spHomeButtonObj = NULL;
}

inline void HomeButton::updateSound() {
    AxSoundMain();
    for (int i = 0; i < 4; ++i) {
        mpController[i]->updateSound();
    }
}

inline GXColor BlackFader::getColor(u8 alpha) const {
    if (mbColor) {
        GXColor color = {mRed, mGreen, mBlue, alpha};
        return color;
    } else {
        GXColor color = {0, 0, 0, alpha};
        return color;
    }
}

inline void BlackFader::draw() {
    u8 alpha = (u8)(mFrame * 255 / mMaxFrame);
    initgx();
    setTevColor(alpha);
    GXBegin(0x80, 0, 4);
    GXPosition2f32(-1000.0f, -1000.0f);
    GXPosition2f32(-1000.0f, 1000.0f);
    GXPosition2f32(1000.0f, 1000.0f);
    GXPosition2f32(1000.0f, -1000.0f);
    GXEnd();
}

inline void HomeButton::draw() {
    initgx();
    mpLayout->Draw(mDrawInfo);
    if (mpHBInfo->cursor == 0) {
        for (int i = 3; i >= 0; --i) {
            mpCursorLayout[i]->Draw(mDrawInfo);
        }
    }
    mFader.draw();
}

static const AnmTable scAnmTable[12] = {
    {0, 0},
    {0, 2},
    {4, 1},
    {1, 0},
    {1, 2},
    {5, 1},
    {2, 0},
    {2, 2},
    {6, 1},
    {3, 0},
    {3, 2},
    {7, 1},
};

static const AnmTable scGroupAnmTable[74] = {
    {0, 0},
    {1, 1},
    {2, 0},
    {3, 1},
    {4, 2},
    {4, 19},
    {5, 3},
    {5, 20},
    {6, 4},
    {6, 7},
    {7, 4},
    {7, 7},
    {8, 4},
    {8, 7},
    {9, 4},
    {9, 7},
    {10, 4},
    {10, 7},
    {11, 5},
    {12, 5},
    {13, 6},
    {13, 8},
    {14, 14},
    {14, 6},
    {14, 8},
    {15, 5},
    {16, 6},
    {16, 14},
    {17, 11},
    {17, 12},
    {18, 11},
    {18, 12},
    {19, 13},
    {20, 13},
    {21, 9},
    {21, 10},
    {22, 9},
    {22, 10},
    {23, 9},
    {23, 10},
    {24, 9},
    {24, 10},
    {25, 9},
    {25, 10},
    {26, 9},
    {26, 10},
    {27, 9},
    {27, 10},
    {28, 9},
    {28, 10},
    {29, 9},
    {29, 10},
    {30, 9},
    {30, 10},
    {31, 15},
    {31, 16},
    {31, 17},
    {31, 18},
    {31, 21},
    {32, 15},
    {32, 16},
    {32, 17},
    {32, 18},
    {32, 21},
    {33, 15},
    {33, 16},
    {33, 17},
    {33, 18},
    {33, 21},
    {34, 15},
    {34, 16},
    {34, 17},
    {34, 18},
    {34, 21},
};

const int HomeButton::scReConnectTime = 3600;
const int HomeButton::scReConnectTime2 = 3570;
const int HomeButton::scPadDrawWaitTime = 5;
const int HomeButton::scGetPadInfoTime = 100;
const int HomeButton::scForcusSEWaitTime = 2;
const f32 HomeButton::scOnPaneVibTime = 3.0f;
const f32 HomeButton::scOnPaneVibWaitTime = 9.0f;
const int HomeButton::scWaitStopMotorTime = 30;
const int HomeButton::scWaitDisConnectTime = 180;

HomeButton::HomeButton(const HBMDataInfo *pHBInfo)
    : mpHBInfo(pHBInfo),
      mpLayout(NULL),
      mpPaneManager(NULL),
      mFader(30),
      mbBlack(1) {
    mSequence = 2;
    mSelectBtnNum = -1;
    mSelectAnmNum = -1;
    mMsgCount = 0;
    mState = 0;
    mFocusSoundCount = 0;
    mLetterFlag = false;
    mNextPairAnm = 0;
    mNextGroupAnm = 0;
    mLastPairAnm = 0;
    mLastGroupAnm = 0;
    mAdjustFlag = false;
    mReassignedFlag = false;
    for (int i = 0; i < 4; ++i) {
        OSCreateAlarm(&mAlarm[i]);
        OSCreateAlarm(&mSpeakerAlarm[i]);
    }
    OSCreateAlarm(&mSimpleSyncAlarm);
    OSInitMutex(&sMutex);
}

HomeButton::~HomeButton() {
    mpResAccessor->~ArcResourceAccessor();
    HBMFreeMem(mpResAccessor);
    mpLayout->~Layout();
    HBMFreeMem(mpLayout);
    if (mpHBInfo->cursor == 0) {
        for (int i = 0; i < 4; ++i) {
            mpCursorLayout[i]->~Layout();
            HBMFreeMem(mpCursorLayout[i]);
        }
    }
    for (int i = 0; i < mAnmNum; ++i) {
        mpAnmController[i]->~GroupAnmController();
        HBMFreeMem(mpAnmController[i]);
    }
    for (int i = 0; i < 15; ++i) {
        mpPairGroupAnmController[i]->~GroupAnmController();
        HBMFreeMem(mpPairGroupAnmController[i]);
    }
    for (int i = 0; i < 74; ++i) {
        mpGroupAnmController[i]->~GroupAnmController();
        HBMFreeMem(mpGroupAnmController[i]);
    }
    HBMFreeMem(mpHomeButtonEventHandler);
    mpPaneManager->~PaneManager();
    HBMFreeMem(mpPaneManager);
    for (int i = 0; i < 4; ++i) {
        mpController[i]->~Controller();
        HBMFreeMem(mpController[i]);
    }
    mpRemoteSpk->~RemoteSpk();
    HBMFreeMem(mpRemoteSpk);
    mpRemoteSpk = NULL;
    HBMFreeMem(mpLayoutName);
    HBMFreeMem(mpAnmName);
    for (int i = 0; i < 4; ++i) {
        OSCancelAlarm(&mAlarm[i]);
        OSCancelAlarm(&mSpeakerAlarm[i]);
    }
    OSCancelAlarm(&mSimpleSyncAlarm);
}

}  // namespace homebutton

namespace homebutton {

#define HBM_NEW(member, type, args)              \
    {                                            \
        void *pMem = HBMAllocMem(sizeof(type));  \
        if (pMem) {                              \
            member = new (pMem) type args;       \
        }                                        \
    }

inline void HomeButton::initText() {
    for (int i = 0; i < 3; ++i) {
        lyt::TextBox *pTextBox = ut::DynamicCast<lyt::TextBox *>(mpLayout->GetRootPane()->FindPaneByName(scFuncTextPaneName[i], true));
        const wchar_t *text = mpText[mpHBInfo->region][i];
        int len = 0;
        while (true) {
            if (text[len] == L'"') {
                break;
            }
            ++len;
        }
        pTextBox->SetString(text, 0, (u16)len);
    }
}

void HomeButton::create() {
    char buf[64];
    int i;
    mInitFlag = false;
    mbInitBattery = false;
    mbInitVolume = false;
    set_config();
    set_text();
    HBM_NEW(mpResAccessor, lyt::ArcResourceAccessor, ());
    mpResAccessor->Attach(mpHBInfo->layoutBuf, "arc");
    if (mpHBInfo->cursor == 0) {
        for (int i = 0; i < 4; ++i) {
            HBM_NEW(mpCursorLayout[i], lyt::Layout, ());
            void *lytRes = mpResAccessor->GetResource(0, scCursorLytName[i], NULL);
            mpCursorLayout[i]->Build(lytRes, mpResAccessor);
        }
    }
    HBM_NEW(mpLayout, lyt::Layout, ());
    {
        void *lytRes = mpResAccessor->GetResource(0, mpLayoutName, NULL);
        mpLayout->Build(lytRes, mpResAccessor);
    }
    lyt::Pane *pRootPane = mpLayout->GetRootPane();
    for (lyt::PaneList::Iterator it = pRootPane->GetChildList().GetBeginIter(); it != pRootPane->GetChildList().GetEndIter(); ++it) {
        if (strcmp(it->GetName(), "back_01") == 0) {
            it->SetScale(math::VEC2(1.2f, 1.2f));
            break;
        }
    }
    for (int i = 0; i < mAnmNum; ++i) {
        strcpy(buf, mpAnmName);
        strcat(buf, scAnimName[scAnmTable[i].animNo]);
        void *lpaRes = mpResAccessor->GetResource(0, buf, NULL);
        HBM_NEW(mpAnmController[i], GroupAnmController, ());
        mpAnmController[i]->mpAnimGroup = mpLayout->CreateAnimTransform(lpaRes, mpResAccessor);
        mpAnmController[i]->mpGroup = mpLayout->GetGroupContainer()->FindGroupByName(scGrName[scAnmTable[i].paneNo]);
        lyt::PaneLinkList &rList = mpAnmController[i]->mpGroup->GetPaneList();
        for (lyt::PaneLinkList::Iterator it = rList.GetBeginIter(); it != rList.GetEndIter(); ++it) {
            it->mTarget->BindAnimation(mpAnmController[i]->mpAnimGroup, false);
        }
        mpAnmController[i]->init(0, mpAnmController[i]->mpAnimGroup->GetFrameMax(), 0.0f, mpHBInfo->frameDelta);
    }
    for (int i = 0; i < 74; ++i) {
        strcpy(buf, mpAnmName);
        strcat(buf, scGroupAnimName[scGroupAnmTable[i].animNo]);
        void *lpaRes = mpResAccessor->GetResource(0, buf, NULL);
        HBM_NEW(mpGroupAnmController[i], GroupAnmController, ());
        mpGroupAnmController[i]->mpAnimGroup = mpLayout->CreateAnimTransform(lpaRes, mpResAccessor);
        mpGroupAnmController[i]->mpGroup = mpLayout->GetGroupContainer()->FindGroupByName(scGroupName[scGroupAnmTable[i].paneNo]);
        lyt::PaneLinkList &rList = mpGroupAnmController[i]->mpGroup->GetPaneList();
        for (lyt::PaneLinkList::Iterator it = rList.GetBeginIter(); it != rList.GetEndIter(); ++it) {
            it->mTarget->BindAnimation(mpGroupAnmController[i]->mpAnimGroup, false);
        }
        mpGroupAnmController[i]->init(0, mpGroupAnmController[i]->mpAnimGroup->GetFrameMax(), 0.0f, mpHBInfo->frameDelta);
    }
    for (i = 0; i < 15; ++i) {
        strcpy(buf, mpAnmName);
        strcat(buf, scPairGroupAnimName[i]);
        void *lpaRes = mpResAccessor->GetResource(0, buf, NULL);
        HBM_NEW(mpPairGroupAnmController[i], GroupAnmController, ());
        mpPairGroupAnmController[i]->mpAnimGroup = mpLayout->CreateAnimTransform(lpaRes, mpResAccessor);
        mpPairGroupAnmController[i]->mpGroup = mpLayout->GetGroupContainer()->FindGroupByName(scPairGroupName[i]);
        lyt::PaneLinkList &rList = mpPairGroupAnmController[i]->mpGroup->GetPaneList();
        for (lyt::PaneLinkList::Iterator it = rList.GetBeginIter(); it != rList.GetEndIter(); ++it) {
            it->mTarget->BindAnimation(mpPairGroupAnmController[i]->mpAnimGroup, false);
        }
        mpPairGroupAnmController[i]->init(0, mpPairGroupAnmController[i]->mpAnimGroup->GetFrameMax(), 0.0f, mpHBInfo->frameDelta);
    }
    HBM_NEW(mpHomeButtonEventHandler, HomeButtonEventHandler, (this));
    HBM_NEW(mpPaneManager, gui::PaneManager, (mpHomeButtonEventHandler, NULL, spAllocator));
    mpPaneManager->createLayoutScene(*mpLayout);
    mpPaneManager->setAllComponentTriggerTarget(false);
    for (i = 0; i < mButtonNum; ++i) {
        lyt::Pane *pTouchPane = mpLayout->GetRootPane()->FindPaneByName(scBtnName[i], true);
        mpPaneManager->getPaneComponentByPane(pTouchPane)->setTriggerTarget(true);
    }
    HBM_NEW(mpRemoteSpk, RemoteSpk, (mpHBInfo->spkSeBuf));
    for (i = 0; i < 4; ++i) {
        HBM_NEW(mpController[i], Controller, (i, mpRemoteSpk));
    }
    mpPaneManager->setDrawInfo(&mDrawInfo);
    math::VEC2 adjustScale(1.0f / mpHBInfo->adjust.x, 1.0f);
    mDrawInfo.SetLocationAdjustScale(adjustScale);
    mDrawInfo.SetLocationAdjust(mAdjustFlag);
    math::MTX34 viewMtx;
    PSMTXIdentity(viewMtx);
    mDrawInfo.SetViewMtx(viewMtx);
    initText();
}

void HomeButton::set_config() {
    char *config = (char *)mpHBInfo->configBuf;
    char *configEnd = config + mpHBInfo->configBufSize;
    char *p;
    s32 len = 0;
    {
        char *p = config;
        char c;
        while ((c = *p) != '\0') {
            if (c == ',') {
                break;
            }
            ++len;
            ++p;
        }
    }
    mpLayoutName = (char *)HBMAllocMem(len + 1);
    strncpy(mpLayoutName, config, len);
    mpLayoutName[len] = '\0';
    config += len + 1;
    int len2 = 0;
    {
        p = config;
        char c;
        while ((c = *p) != '\0') {
            if (c == ',') {
                break;
            }
            ++len2;
            ++p;
        }
    }
    mpAnmName = (char *)HBMAllocMem(len2 + 1);
    strncpy(mpAnmName, config, len2);
    mpAnmName[len2] = '\0';
    config = config + len2;
    int i = 0;
    s32 num = 0;
    for (; config[i] != '\0' && &config[i] < configEnd; ++i) {
        if (config[i] == ',') {
            if (config[i + 1] == '1') {
                mDialogFlag[num] = 1;
            } else {
                mDialogFlag[num] = 0;
            }
            ++num;
        }
    }
    mButtonNum = num;
    mAnmNum = num * 3;
}

void HomeButton::set_text() {
    int i = 0;
    int language = 0;
    int msg = 0;
    bool bText = false;
    const wchar_t *const text = (const wchar_t *)mpHBInfo->msgBuf;
    for (; text[i] != 0; ++i) {
        if (text[i] == L'"') {
            if (!bText) {
                mpText[language][msg] = &text[i + 1];
                ++language;
                bText = true;
                if (language == 7) {
                    language = 0;
                    ++msg;
                }
            } else {
                bText = false;
            }
        }
    }
}

}  // namespace homebutton

namespace homebutton {

inline int getFrame(f32 frame) { return (int)(frame / HomeButton::getInstance()->getHBMDataInfo()->frameDelta); }

inline int getGroupAnmIdx(int groupNo, int animNo) {
    for (int i = 0; i < 74; ++i) {
        if (groupNo == scGroupAnmTable[i].paneNo && animNo == scGroupAnmTable[i].animNo) {
            return i;
        }
    }
    return -1;
}

inline void HomeButton::setSimpleSyncAlarm(int type) {
    OSCancelAlarm(&mSimpleSyncAlarm);
    OSSetAlarmUserData(&mSimpleSyncAlarm, (void *)type);
    OSSetAlarm(&mSimpleSyncAlarm, OSMillisecondsToTicks(100), RetrySimpleSyncCallback);
}

inline bool HomeButton::isPairAnmReady() {
    bool bReady = true;
    if (mSequence != 2 || mpPairGroupAnmController[12]->isPlaying() || mpPairGroupAnmController[3]->isPlaying()) {
        bReady = false;
    }
    return bReady;
}

inline bool HomeButton::isGroupAnmReady() {
    bool bReady = true;
    int barIn = getGroupAnmIdx(4, 2);
    int barOut = getGroupAnmIdx(5, 3);
    int closeIn = getGroupAnmIdx(4, 19);
    int closeOut = getGroupAnmIdx(5, 20);
    if (mSequence != 2 || mpGroupAnmController[barIn]->isPlaying() || mpGroupAnmController[barOut]->isPlaying() ||
        mpGroupAnmController[closeIn]->isPlaying() || mpGroupAnmController[closeOut]->isPlaying()) {
        bReady = false;
    }
    return bReady;
}

inline void HomeButton::calcCursorMtx() {
    for (int i = 0; i < 4; ++i) {
        mpCursorLayout[i]->CalculateMtx(mDrawInfo);
    }
}

inline void HomeButton::resetGuiManager(int num) {
    if (num < 0) {
        for (int i = 0; i < 8; ++i) {
            mpPaneManager->update(i, -10000.0f, -10000.0f, 0, 0, 0, NULL);
        }
    } else {
        mpPaneManager->update(num, -10000.0f, -10000.0f, 0, 0, 0, NULL);
    }
}

void HomeButton::init() {
    if (!mInitFlag) {
        mInitFlag = true;
        WPADStopSimpleSync();
        mbInitBattery = false;
        mbInitVolume = false;
        mbBlackOut = false;
        mbWaitSyncStop = false;
        mSimpleSyncCallback = NULL;
        mMsgMaxCount = getFrame(scReConnectTime);
        mMsgMinCount = getFrame(scReConnectTime2);
        if (mSelectBtnNum != 3) {
            mEndInitSoundFlag = false;
        }
        for (int i = 0; i < 14; ++i) {
            mPaneCounter[i] = 0;
        }
        mSequence = 0;
        mState = 0;
        mReassignedFlag = false;
        mpPaneManager->init();
        updateTrigPane();
        mDrawInfo.SetViewRect(mpLayout->GetLayoutRect());
        mpLayout->CalculateMtx(mDrawInfo);
        calcCursorMtx();
        resetGuiManager(-1);
        int i;
        for (i = 0; i < 4; ++i) {
            mTrigFlag[i] = 0;
            mpController[i]->setInValidPos();
            mpController[i]->clrKpadButton();
            mpController[i]->disconnect();
            mpController[i]->clrBatteryFlag();
            mpController[i]->initCallback();
            mpController[i]->initSound();
            mOnPaneVibFrame[i] = 0.0f;
            mOnPaneVibWaitFrame[i] = 0.0f;
        }
        findPane(scFuncPaneName[0])->SetVisible(false);
        for (i = 2; i < 7; ++i) {
            findPane(scFuncTouchPaneName[i])->SetVisible(false);
        }
        for (i = 0; i < 3; ++i) {
            findPane(scFuncTextPaneName[i])->SetVisible(false);
        }
        mpRemoteSpk->Start();
        calc(NULL);
        mFader.init(getFrame(30.0f));
    }
}

void HomeButton::init_volume() {
    mVolume = (int)(0.9f + 10.0f / 127.0f * WPADGetSpeakerVolume());
    WPADSetSpeakerVolume(127);
    for (int i = 0; i < 4; ++i) {
        mpController[i]->setSpeakerVol(mVolume / 10.0f);
        mpController[i]->connect();
    }
    for (int i = 0; i < 10; ++i) {
        if (i < mVolume) {
            mpGroupAnmController[getGroupAnmIdx(21 + i, 10)]->start();
        } else {
            mpGroupAnmController[getGroupAnmIdx(21 + i, 9)]->start();
        }
    }
}

void HomeButton::init_sound() {
    if (mpHBInfo->sound_callback) {
        mpHBInfo->sound_callback(0, 0);
    }
    mAuxVolume[0] = AXGetAuxAReturnVolume();
    mAuxVolume[1] = AXGetAuxBReturnVolume();
    mAuxVolume[2] = AXGetAuxCReturnVolume();
    AXFXGetHooks(&mAXFXAlloc, &mAXFXFree);
    AXGetAuxACallback(&mAuxCallback, &mpAuxContext);
    AXFXSetHooks(HBMAllocMem, HBMFreeMem);
    mReverb.preDelay = 0.0f;
    mReverb.time = 2.5f;
    mReverb.coloration = 0.5f;
    mReverb.damping = 0.0f;
    mReverb.crosstalk = 0.0f;
    mReverb.mix = 1.0f;
    AXFXReverbHiInit(&mReverb);
    AXRegisterAuxACallback(AXFXReverbHiCallback, &mReverb);
    AXSetAuxAReturnVolume(0x8000);
    AXSetAuxBReturnVolume(0);
    AXSetAuxCReturnVolume(0);
    if (mpHBInfo->sound_callback) {
        mpHBInfo->sound_callback(1, 0);
    }
    mEndInitSoundFlag = true;
}

inline void HomeButton::resetBattery() {
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            findPane(scBatteryPaneName[i][j])->SetVisible(false);
        }
    }
}

void HomeButton::init_battery(const HBMControllerData *pController) {
    for (int i = 0; i < 4; ++i) {
        if (pController->wiiCon[i].kpad) {
            if (mpHBInfo->cursor == 0) {
                mpCursorLayout[i]->GetRootPane()->FindPaneByName(scCursorPaneName, true)->SetVisible(true);
            }
            mpGroupAnmController[getGroupAnmIdx(31 + i, 17)]->start();
            mbConnect[i] = true;
            mpController[i]->getInfoAsync(&mWpadInfo[i]);
        } else {
            if (mpHBInfo->cursor == 0) {
                mpCursorLayout[i]->GetRootPane()->FindPaneByName(scCursorPaneName, true)->SetVisible(false);
            }
            mpGroupAnmController[getGroupAnmIdx(31 + i, 16)]->start();
            mbConnect[i] = false;
        }
    }
    resetBattery();
    mGetInfoCount = 0;
}

inline void HomeButton::startOptionBtnOut() {
    for (int i = 0; i < 5; ++i) {
        mpGroupAnmController[getGroupAnmIdx(6 + i, 7)]->start();
    }
}

inline void HomeButton::stopBatteryAnm() {
    for (int i = 0; i < 4; ++i) {
        mpGroupAnmController[getGroupAnmIdx(31 + i, 17)]->stop();
        mpGroupAnmController[getGroupAnmIdx(31 + i, 18)]->stop();
        mpGroupAnmController[getGroupAnmIdx(31 + i, 15)]->stop();
    }
}

void HomeButton::calc(const HBMControllerData *pController) {
    mpPaneManager->calc();
    for (int i = 0; i < mAnmNum; ++i) {
        mpAnmController[i]->do_calc();
    }
    for (int i = 0; i < 15; ++i) {
        mpPairGroupAnmController[i]->do_calc();
    }
    for (int i = 0; i < 74; ++i) {
        mpGroupAnmController[i]->do_calc();
    }
    for (int i = 0; i < 4; ++i) {
        if (mOnPaneVibFrame[i] > 0.0f) {
            if (!mbConnect[i] || !mpController[i]->isRumbling()) {
                mOnPaneVibFrame[i] = 0.0f;
                mOnPaneVibWaitFrame[i] = 0.0f;
                if (mpController[i]->isRumbling()) {
                    mpController[i]->stopMotor();
                }
            } else {
                mOnPaneVibFrame[i] -= mpHBInfo->frameDelta;
                if (mOnPaneVibFrame[i] <= 0.0f || mSequence == 17) {
                    mpController[i]->stopMotor();
                    mOnPaneVibFrame[i] = 0.0f;
                    mOnPaneVibWaitFrame[i] = scOnPaneVibWaitTime;
                }
            }
        } else if (mOnPaneVibWaitFrame[i] > 0.0f) {
            mOnPaneVibWaitFrame[i] -= mpHBInfo->frameDelta;
            if (mOnPaneVibWaitFrame[i] <= 0.0f) {
                mOnPaneVibWaitFrame[i] = 0.0f;
            }
        }
    }
    switch (mSequence) {
    case 0:
        if (mpHBInfo->backFlag) {
            mSelectAnmNum = getGroupAnmIdx(2, 0);
            findPane("back_00")->SetVisible(false);
            findPane("back_02")->SetVisible(true);
        } else {
            mSelectAnmNum = getGroupAnmIdx(0, 0);
            findPane("back_00")->SetVisible(true);
            findPane("back_02")->SetVisible(false);
        }
        mpGroupAnmController[mSelectAnmNum]->start();
        if (pController) {
            mSequence = 1;
            init_battery(pController);
        }
        break;
    case 1:
        if (!mpGroupAnmController[mSelectAnmNum]->isPlaying()) {
            init_volume();
            mVibFlag = WPADIsMotorEnabled();
            if (mVibFlag) {
                mpGroupAnmController[getGroupAnmIdx(13, 6)]->start();
                mpGroupAnmController[getGroupAnmIdx(14, 8)]->start();
            } else {
                mpGroupAnmController[getGroupAnmIdx(13, 8)]->start();
                mpGroupAnmController[getGroupAnmIdx(14, 6)]->start();
            }
            init_sound();
            playSound(0);
            mSequence = 2;
        }
        break;
    case 2:
        if (mLetterFlag && !mpPairGroupAnmController[0]->isPlaying()) {
            findPane(scFuncPaneName[0])->SetVisible(true);
            mpPairGroupAnmController[0]->mAnmType = FrameController::ANIM_TYPE_LOOP;
            mpPairGroupAnmController[0]->start();
        } else if (!mLetterFlag) {
            findPane(scFuncPaneName[0])->SetVisible(false);
            mpPairGroupAnmController[0]->stop();
        }
        break;
    case 3:
        if (!mpGroupAnmController[mSelectAnmNum]->isPlaying() && mSelectAnmNum != 5) {
            resetBattery();
            mSelectAnmNum = 5;
            mpPairGroupAnmController[mSelectAnmNum]->start();
        }
        if (--mWaitStopMotorCount <= 0) {
            for (int i = 0; i < 4; ++i) {
                WPADDisconnect(i);
            }
            mSequence = 4;
            mWaitDisConnectCount = getFrame(scWaitDisConnectTime);
        }
        break;
    case 4:
        if (!mpGroupAnmController[mSelectAnmNum]->isPlaying()) {
            if (mWaitDisConnectCount > 0) {
                int i;
                u32 type;
                for (i = 0; i < 4; ++i) {
                    if (WPADProbe(i, &type) != -1) {
                        break;
                    }
                }
                if (i < 4) {
                    --mWaitDisConnectCount;
                    break;
                }
                mWaitDisConnectCount = 0;
            }
            mSequence = 5;
            mMsgCount = 0;
            mSimpleSyncMsgCount = 0;
            mSimpleSyncCallback = WPADSetSimpleSyncCallback(SimpleSyncCallback);
            mSimpleSyncCallbackFlag = false;
            for (int i = 0; i < 4; ++i) {
                mpController[i]->setEnableRumble(true);
            }
            mSimpleSyncFlag = WPADStartFastSimpleSync();
            if (!mSimpleSyncFlag) {
                setSimpleSyncAlarm(0);
            }
        }
        break;
    case 5:
    case 6:
        if (mSimpleSyncFlag && !mpPairGroupAnmController[mSelectAnmNum]->isPlaying()) {
            if (mMsgCount == 0) {
                startOptionBtnOut();
                reset_btn();
                mpPairGroupAnmController[14]->mAnmType = FrameController::ANIM_TYPE_LOOP;
                mpPairGroupAnmController[14]->start();
            }
            if (mbConnect[3]) {
                if (mSequence != 6) {
                    if (mpController[3]->isPlayingSoundId(5)) {
                        mSequence = 6;
                        mMsgCount = mMsgMinCount;
                    }
                    if (++mSimpleSyncMsgCount > mMsgMinCount) {
                        mMsgCount = mMsgMinCount;
                        mSequence = 6;
                    }
                } else {
                    ++mMsgCount;
                    if (mMsgCount > mMsgMaxCount) {
                        mSequence = 7;
                    }
                }
            } else {
                ++mMsgCount;
                if (mMsgCount > mMsgMaxCount) {
                    mSequence = 7;
                    if (!WPADStopSimpleSync()) {
                        setSimpleSyncAlarm(1);
                    }
                    mSimpleSyncCallbackFlag = true;
                }
            }
        }
        break;
    case 7:
        if (mSimpleSyncCallbackFlag) {
            WPADSetSimpleSyncCallback(mSimpleSyncCallback);
            mpRemoteSpk->ClearPcm();
            resetGuiManager(-1);
            mSelectAnmNum = 6;
            mpPairGroupAnmController[mSelectAnmNum]->start();
            mSequence = 8;
            mpPairGroupAnmController[14]->mAnmType = FrameController::ANIM_TYPE_FORWARD;
            playSound(21);
        }
        break;
    case 8:
        if (!mpPairGroupAnmController[mSelectAnmNum]->isPlaying()) {
            if (mSelectAnmNum == 13) {
                mpGroupAnmController[getGroupAnmIdx(17, 12)]->start();
                mpGroupAnmController[getGroupAnmIdx(18, 12)]->start();
                findPane(scFuncTextPaneName[2])->SetVisible(false);
            } else if (mSelectAnmNum == 6) {
                findPane(scFuncTextPaneName[0])->SetVisible(false);
                findPane(scFuncTextPaneName[1])->SetVisible(false);
            }
            mSequence = 2;
        }
        break;
    case 9:
        if (!mpGroupAnmController[mSelectAnmNum]->isPlaying()) {
            if (mVibFlag) {
                for (int i = 0; i < 4; ++i) {
                    mpController[i]->stopMotor();
                }
            }
            mSequence = 2;
        }
        break;
    case 10:
        if (!mpPairGroupAnmController[mSelectAnmNum]->isPlaying()) {
            mNextPairAnm = 0;
            mNextGroupAnm = 0;
            mLastPairAnm = 0;
            mLastGroupAnm = 0;
            if (mState != 1) {
                for (int i = 2; i < 7; ++i) {
                    findPane(scFuncTouchPaneName[i])->SetVisible(false);
                }
                mSequence = 2;
            } else if (mState == 1) {
                mSelectAnmNum = 10;
                mpPairGroupAnmController[mSelectAnmNum]->start();
                mSelectAnmNum = 1;
                playSound(7);
                mSequence = 8;
            }
            updateTrigPane();
        }
        break;
    case 11:
        if (!mpAnmController[mSelectAnmNum]->isPlaying()) {
            mSelectAnmNum = 7;
            mpPairGroupAnmController[mSelectAnmNum]->start();
            mSequence = 12;
        }
        break;
    case 12:
        if (!mpPairGroupAnmController[mSelectAnmNum]->isPlaying()) {
            updateTrigPane();
            reset_btn();
            mSequence = 2;
        }
        break;
    case 13:
        if (!mpGroupAnmController[mSelectAnmNum]->isPlaying()) {
            if (mSelectBtnNum >= 0) {
                mFader.start();
                mSequence = 19;
                mFadeOutSeTime = mFader.getMaxFrame();
                if (mSelectBtnNum != 3 && mpHBInfo->sound_callback) {
                    mpHBInfo->sound_callback(3, (int)mFadeOutSeTime);
                }
            } else {
                updateTrigPane();
                mSelectAnmNum = 13;
                mpPairGroupAnmController[mSelectAnmNum]->start();
                mSequence = 8;
            }
            resetGuiManager(-1);
        }
        break;
    case 14:
        if (!mpPairGroupAnmController[mSelectAnmNum]->isPlaying()) {
            findPane(scFuncTextPaneName[2])->SetVisible(false);
            if (mpHBInfo->backFlag) {
                mSelectAnmNum = getGroupAnmIdx(3, 1);
            } else {
                mSelectAnmNum = getGroupAnmIdx(1, 1);
            }
            mpGroupAnmController[mSelectAnmNum]->start();
            mSequence = 16;
            mFadeOutSeTime = mpGroupAnmController[mSelectAnmNum]->getMaxFrame();
            if (mpHBInfo->sound_callback) {
                mpHBInfo->sound_callback(2, (int)mFadeOutSeTime);
            }
        }
        break;
    case 15:
        if (!mpAnmController[mSelectAnmNum]->isPlaying()) {
            mFader.start();
            mbBlackOut = true;
            mSequence = 19;
            mFadeOutSeTime = mFader.getMaxFrame();
            if (mSelectBtnNum != 3 && mpHBInfo->sound_callback) {
                mpHBInfo->sound_callback(3, (int)mFadeOutSeTime);
            }
        }
        break;
    case 16:
        if (!mpGroupAnmController[mSelectAnmNum]->isPlaying()) {
            mSequence = 17;
            if (mSelectBtnNum != 3) {
                if (mEndInitSoundFlag) {
                    AXSetAuxAReturnVolume(0);
                }
                SetVolumeAllSeq(0.0f);
            }
        } else {
            f32 volume = (mpGroupAnmController[mSelectAnmNum]->getMaxFrame() - mpGroupAnmController[mSelectAnmNum]->getFrame()) / mFadeOutSeTime;
            if (mSelectBtnNum != 3) {
                if (mEndInitSoundFlag) {
                    AXSetAuxAReturnVolume((u16)(32768.0f * volume));
                }
                SetVolumeAllSeq(volume);
            }
        }
        break;
    case 17:
        mSequence = 18;
        if (mSelectBtnNum != 3) {
            StopAllSeq();
            if (mEndInitSoundFlag) {
                AXFXReverbHiShutdown(&mReverb);
                AXRegisterAuxACallback(mAuxCallback, mpAuxContext);
                AXFXSetHooks(mAXFXAlloc, mAXFXFree);
                AXSetAuxAReturnVolume(mAuxVolume[0]);
                AXSetAuxBReturnVolume(mAuxVolume[1]);
                AXSetAuxCReturnVolume(mAuxVolume[2]);
            }
        }
        WPADSetSpeakerVolume((u8)(12.7f * mVolume));
        WPADSaveConfig(NULL);
        mpRemoteSpk->ClearPcm();
        mpRemoteSpk->Stop();
        for (int i = 0; i < 4; ++i) {
            mpController[i]->stopMotor();
            mpController[i]->clearCallback();
        }
        if (mSelectBtnNum != 3 && mpHBInfo->sound_callback) {
            mpHBInfo->sound_callback(4, 0);
        }
        stopBatteryAnm();
        mInitFlag = false;
        break;
    case 18:
        mSequence = 2;
        break;
    case 19:
        if (mbInitBattery) {
            init_battery(pController);
            mbInitBattery = false;
        }
        if (mbInitVolume) {
            init_volume();
            mVibFlag = WPADIsMotorEnabled();
            if (mVibFlag) {
                mpGroupAnmController[getGroupAnmIdx(13, 6)]->start();
                mpGroupAnmController[getGroupAnmIdx(14, 8)]->start();
            } else {
                mpGroupAnmController[getGroupAnmIdx(13, 8)]->start();
                mpGroupAnmController[getGroupAnmIdx(14, 6)]->start();
            }
            mbInitVolume = false;
        }
        if (mFader.isDone()) {
            if (mbWaitSyncStop) {
                if (!mSimpleSyncCallbackFlag) {
                    break;
                }
                WPADSetSimpleSyncCallback(mSimpleSyncCallback);
                mbWaitSyncStop = false;
            }
            if (mbResetMessage) {
                mpPairGroupAnmController[5]->initFrame();
                mpPairGroupAnmController[5]->stop();
                findPane(scFuncTextPaneName[0])->SetVisible(false);
                findPane(scFuncTextPaneName[1])->SetVisible(false);
                if (mpPairGroupAnmController[14]->isPlaying()) {
                    mpPairGroupAnmController[14]->initFrame();
                    mpPairGroupAnmController[14]->stop();
                }
            }
            mSequence = 17;
            VISetBlack(mbBlack != 0 || !mFader.mbColor);
            VIFlush();
            if (mSelectBtnNum != 3) {
                if (mEndInitSoundFlag) {
                    AXSetAuxAReturnVolume(0);
                }
                SetVolumeAllSeq(0.0f);
            }
        } else {
            f32 volume = (mFader.mMaxFrame - mFader.mFrame) / mFadeOutSeTime;
            if (mSelectBtnNum != 3) {
                if (mEndInitSoundFlag) {
                    AXSetAuxAReturnVolume((u16)(32768.0f * volume));
                }
                SetVolumeAllSeq(volume);
            }
        }
        break;
    }
    if (mNextPairAnm != 0 && isPairAnmReady()) {
        if (mNextPairAnm != 0 && mNextPairAnm != mLastPairAnm) {
            mpPairGroupAnmController[mNextPairAnm]->start();
            mLastPairAnm = mNextPairAnm;
        }
        mNextPairAnm = 0;
    }
    if (mNextGroupAnm != 0 && isGroupAnmReady()) {
        if (mNextGroupAnm != 0 && mNextGroupAnm != mLastGroupAnm) {
            mpGroupAnmController[mNextGroupAnm]->start();
            mLastGroupAnm = mNextGroupAnm;
        }
        mNextGroupAnm = 0;
    }
    if (pController) {
        update(pController);
    }
    mpLayout->Animate(0);
    mpLayout->CalculateMtx(mDrawInfo);
    if (mpHBInfo->cursor == 0) {
        for (int i = 0; i < 4; ++i) {
            mpCursorLayout[i]->CalculateMtx(mDrawInfo);
        }
    }
    if (mFocusSoundCount <= scForcusSEWaitTime) {
        ++mFocusSoundCount;
    }
}

inline void BlackFader::calc() {
    if (mState == STATE_FADE_OUT) {
        ++mFrame;
    } else if (mState == STATE_FADE_IN) {
        --mFrame;
    }
    if (mFrame < 0) {
        mFrame = 0;
    } else if (mFrame > mMaxFrame) {
        mFrame = mMaxFrame;
    }
}

inline void HomeButton::setMotorAlarm(int chan) {
    OSSetAlarmUserData(&mAlarm[chan], mpController[chan]);
    OSCancelAlarm(&mAlarm[chan]);
    OSSetAlarm(&mAlarm[chan], OSMillisecondsToTicks(300), MotorCallback);
}

inline void HomeButton::setSpeakerAlarm(int chan, int msec) {
    OSSetAlarmUserData(&mSpeakerAlarm[chan], (void *)((chan << 16) | (chan + 2)));
    OSCancelAlarm(&mSpeakerAlarm[chan]);
    OSSetAlarm(&mSpeakerAlarm[chan], OSMillisecondsToTicks(msec), SpeakerCallback);
}

void HomeButton::calc_battery(int chan) {
    for (int i = 0; i < 4; ++i) {
        if (i < mWpadInfo[chan].battery) {
            findPane(scBatteryPaneName[chan][i])->SetVisible(true);
        } else {
            findPane(scBatteryPaneName[chan][i])->SetVisible(false);
        }
    }
    if (mWpadInfo[chan].battery < 2) {
        mpGroupAnmController[getGroupAnmIdx(31 + chan, 21)]->start();
    } else {
        mpGroupAnmController[getGroupAnmIdx(31 + chan, 17)]->start();
    }
    if (mGetInfoCount < scGetPadInfoTime) {
        mGetInfoCount = 0;
    }
    mpController[chan]->clrBatteryFlag();
}

static void SpeakerCallback(OSAlarm *alarm, OSContext *context) {
    u32 data = (u32)OSGetAlarmUserData(alarm);
    HomeButton *pHomeButton = HomeButton::getInstance();
    int chan = data >> 16;
    int sound = data & 0xFFFF;
    if (!WPADIsSpeakerEnabled(chan) || !pHomeButton->mpController[chan]->isPlayReady()) {
        pHomeButton->setSpeakerAlarm(chan, 50);
    } else {
        pHomeButton->mpController[chan]->playSound(sound);
    }
}

static void MotorCallback(OSAlarm *alarm, OSContext *context) { ((Controller *)OSGetAlarmUserData(alarm))->stopMotor(); }

static void RetrySimpleSyncCallback(OSAlarm *alarm, OSContext *context) {
    HomeButton *pHomeButton = HomeButton::getInstance();
    int type = (int)OSGetAlarmUserData(alarm);
    bool bSuccess = false;
    if (type == 0) {
        if (WPADStartFastSimpleSync()) {
            pHomeButton->mSimpleSyncFlag = true;
            bSuccess = true;
        }
    } else {
        if (WPADStopSimpleSync()) {
            bSuccess = true;
        }
    }
    if (!bSuccess) {
        pHomeButton->setSimpleSyncAlarm(type);
    }
}

static void SimpleSyncCallback(s32 result, s32 num) {
    if (result == 1) {
        HomeButton::getInstance()->mSimpleSyncCallbackFlag = true;
    }
    if (HomeButton::getInstance()->mSimpleSyncCallback) {
        HomeButton::getInstance()->mSimpleSyncCallback(result, num);
    }
}

inline void HomeButton::updateCursor(int chan) {
    HBController *pCon = mpController[chan]->getController();
    ut::Rect layoutRect = mpLayout->GetLayoutRect();
    math::VEC2 pos;
    pos.x = pCon->x * layoutRect.right;
    pos.y = pCon->y * layoutRect.bottom;
    mpCursorLayout[chan]->GetRootPane()->FindPaneByName(scCursorPaneName, true)->SetTranslate(pos);
}

// Does not match the original code yet.
void HomeButton::update(const HBMControllerData *pController) {
    mFader.calc();
    for (int i = 0; i < 4; ++i) {
        if (pController->wiiCon[i].kpad) {
            if (pController->wiiCon[i].kpad->wpad_err != -1) {
                if (mTrigFlag[i] > (int)(0.5f + scPadDrawWaitTime / getInstance()->getHBMDataInfo()->frameDelta)) {
                    if (pController->wiiCon[i].kpad->wpad_err == 0) {
                        bool usePos;
                        if (pController->wiiCon[i].use_devtype != 2 && pController->wiiCon[i].kpad->dev_type != 2) {
                            if (pController->wiiCon[i].kpad->dpd_valid_fg > 0) {
                                usePos = true;
                            } else {
                                usePos = false;
                            }
                        } else {
                            usePos = true;
                        }
                        mpController[i]->setKpad(&pController->wiiCon[i], usePos);
                        if (mpHBInfo->cursor == 0) {
                            mpCursorLayout[i]->GetRootPane()->FindPaneByName(scCursorPaneName, true)->SetVisible(true);
                        }
                    }
                } else {
                    ++mTrigFlag[i];
                }
                if (pController->wiiCon[i].use_devtype != 2 && pController->wiiCon[i].kpad->dev_type != 2 && pController->wiiCon[i].kpad->dpd_valid_fg <= 0) {
                    u32 type;
                    s32 ret = WPADProbe(i, &type);
                    if (pController->wiiCon[i].kpad->wpad_err != -2 && ret != -2) {
                        mpController[i]->setInValidPos();
                    }
                }
            } else {
                mpController[i]->setInValidPos();
                if (mpHBInfo->cursor == 0) {
                    mpCursorLayout[i]->GetRootPane()->FindPaneByName(scCursorPaneName, true)->SetVisible(false);
                }
            }
            if (!mbConnect[i]) {
                mbConnect[i] = true;
                mpController[i]->getInfoAsync(&mWpadInfo[i]);
                mpGroupAnmController[getGroupAnmIdx(31 + i, 17)]->start();
                mpGroupAnmController[getGroupAnmIdx(31 + i, 18)]->stop();
                mpGroupAnmController[getGroupAnmIdx(31 + i, 15)]->start();
                playSound(17 + i);
                mpController[i]->connect();
                mpController[i]->startMotor();
                setMotorAlarm(i);
                setSpeakerAlarm(i, 400);
            }
            if (pController->wiiCon[i].kpad->wpad_err == 0) {
                math::VEC3 rotate;
                if (pController->wiiCon[i].use_devtype == 2 && pController->wiiCon[i].kpad->dev_type == 2) {
                    rotate = math::VEC3(0.0f, 0.0f, 15.0f);
                } else {
                    Vec2 horizon = pController->wiiCon[i].kpad->horizon;
                    rotate = math::VEC3(0.0f, 0.0f, math::Atan2Deg(-horizon.y, horizon.x));
                }
                if (mpHBInfo->cursor == 0) {
                    mpCursorLayout[i]->GetRootPane()->FindPaneByName(scCursorRotPaneName, true)->SetRotate(rotate);
                    mpCursorLayout[i]->GetRootPane()->FindPaneByName(scCursorSRotPaneName, true)->SetRotate(rotate);
                }
                if (mGetInfoCount > scGetPadInfoTime) {
                    mpController[i]->getInfoAsync(&mWpadInfo[i]);
                }
                update_controller(i);
                if (mpHBInfo->cursor == 0) {
                    updateCursor(i);
                }
            }
            if (mpController[i]->getBatteryFlag()) {
                calc_battery(i);
            }
        } else {
            if (mbConnect[i]) {
                mpGroupAnmController[getGroupAnmIdx(31 + i, 17)]->start();
                mpGroupAnmController[getGroupAnmIdx(31 + i, 18)]->start();
                for (int j = 0; j < 4; ++j) {
                    findPane(scBatteryPaneName[i][j])->SetVisible(false);
                }
                if (mpHBInfo->cursor == 0) {
                    mpCursorLayout[i]->GetRootPane()->FindPaneByName(scCursorPaneName, true)->SetVisible(false);
                }
                mTrigFlag[i] = 0;
                mbConnect[i] = false;
                mpController[i]->setInValidPos();
                mpController[i]->clrKpadButton();
                mpController[i]->disconnect();
            }
            resetGuiManager(i);
        }
    }
    if (mGetInfoCount > scGetPadInfoTime) {
        mGetInfoCount = 0;
    } else {
        ++mGetInfoCount;
    }
}

inline int HomeButton::getAnmIdx(int paneNo, int animNo) {
    for (int i = 0; i < mAnmNum; ++i) {
        if (paneNo == scAnmTable[i].paneNo && animNo == scAnmTable[i].animNo) {
            return i;
        }
    }
    return -1;
}

inline void HomeButton::playFocusSound() {
    if (mFocusSoundCount > scForcusSEWaitTime) {
        playSound(4);
        mFocusSoundCount = 0;
    }
}

void HomeButton::update_controller(int id) {
    if (isActive()) {
        HBController *pCon = mpController[id]->getController();
        f32 x = 608.0f * pCon->x / 2.0f;
        f32 y = 456.0f * pCon->y / 2.0f;
        if (mAdjustFlag) {
            x *= mpHBInfo->adjust.x;
            y *= mpHBInfo->adjust.y;
        }
        mpPaneManager->update(id, x, -y, pCon->trig, pCon->hold, pCon->release, pCon);
        if ((pCon->trig & (0x8000 | 0x10000000)) && mSequence == 2) {
            if (mState == 1) {
                mpPaneManager->update(id, 0.0f, -180.0f, 0, 0, 0, NULL);
                mpPairGroupAnmController[4]->start();
                mSelectAnmNum = 2;
                mpPairGroupAnmController[mSelectAnmNum]->start();
                mpPairGroupAnmController[11]->start();
                mSequence = 10;
                mState = 0;
                playSound(8);
            } else if (mState == 0) {
                if (mpPairGroupAnmController[3]->isPlaying()) {
                    mpPairGroupAnmController[3]->stop();
                }
                if (mpPairGroupAnmController[12]->isPlaying()) {
                    mpPairGroupAnmController[12]->stop();
                }
                mSelectBtnNum = 0;
                mSelectAnmNum = 4;
                mpPairGroupAnmController[mSelectAnmNum]->start();
                mSequence = 14;
                playSound(1);
            }
        } else if (mState == 1 && mSequence == 2) {
            if ((pCon->trig & 0x1000) || (pCon->trig & 0x10000)) {
                if (mVolume > 0) {
                    --mVolume;
                    mpGroupAnmController[getGroupAnmIdx(21 + mVolume, 10)]->stop();
                    mpGroupAnmController[getGroupAnmIdx(21 + mVolume, 9)]->start();
                    mpGroupAnmController[getGroupAnmIdx(11, 5)]->start();
                    if (mVolume == 0) {
                        playSound(12);
                        for (int i = 0; i < 4; ++i) {
                            mpController[i]->setSpeakerVol(mVolume / 10.0f);
                            mpController[i]->playSound(1);
                        }
                    } else {
                        playSound(10);
                        for (int i = 0; i < 4; ++i) {
                            mpController[i]->setSpeakerVol(mVolume / 10.0f);
                            mpController[i]->playSound(1);
                        }
                    }
                } else {
                    playSound(13);
                }
            } else if ((pCon->trig & 0x10) || (pCon->trig & 0x20000)) {
                if (mVolume < 10) {
                    mpGroupAnmController[getGroupAnmIdx(21 + mVolume, 9)]->stop();
                    mpGroupAnmController[getGroupAnmIdx(21 + mVolume, 10)]->start();
                    ++mVolume;
                    mpGroupAnmController[getGroupAnmIdx(12, 5)]->start();
                    if (mVolume == 10) {
                        playSound(11);
                        for (int i = 0; i < 4; ++i) {
                            mpController[i]->setSpeakerVol(mVolume / 10.0f);
                            mpController[i]->playSound(1);
                        }
                    } else {
                        playSound(9);
                        for (int i = 0; i < 4; ++i) {
                            mpController[i]->setSpeakerVol(mVolume / 10.0f);
                            mpController[i]->playSound(1);
                        }
                    }
                } else {
                    playSound(13);
                }
            }
        }
    } else if (mState == 1 && mSequence == 5 && !mpPairGroupAnmController[mSelectAnmNum]->isPlaying()) {
        if (mpController[id]->getController()->trig != 0) {
            mMsgCount = mMsgMaxCount;
        }
    }
}

void HomeButton::updateTrigPane() {
    switch (mState) {
    case 0:
        for (int i = 0; i < 10; ++i) {
            if (i < 2 || i == 9) {
                mpPaneManager->getPaneComponentByPane(findPane(scFuncTouchPaneName[i]))->setTriggerTarget(true);
            } else {
                mpPaneManager->getPaneComponentByPane(findPane(scFuncTouchPaneName[i]))->setTriggerTarget(false);
            }
        }
        break;
    case 1:
        for (int i = 0; i < 10; ++i) {
            if ((i > 0 && i < 7) || i == 9) {
                mpPaneManager->getPaneComponentByPane(findPane(scFuncTouchPaneName[i]))->setTriggerTarget(true);
            } else {
                mpPaneManager->getPaneComponentByPane(findPane(scFuncTouchPaneName[i]))->setTriggerTarget(false);
            }
        }
        break;
    case 2:
        for (int i = 0; i < 10; ++i) {
            if (i < 7 || i == 9) {
                mpPaneManager->getPaneComponentByPane(findPane(scFuncTouchPaneName[i]))->setTriggerTarget(false);
            } else {
                mpPaneManager->getPaneComponentByPane(findPane(scFuncTouchPaneName[i]))->setTriggerTarget(true);
            }
        }
        break;
    }
}

void HomeButton::startPointEvent(const char *pane, void *pData) {
    int btnNo = getPaneNo(pane);
    bool bStart = false;
    int anmNo;
    if (mSequence == 2 && btnNo != -1 && mPaneCounter[btnNo] == 0) {
        if (mState != 2 && btnNo < mButtonNum) {
            mpAnmController[getAnmIdx(btnNo, 0)]->start();
            if (mState == 0) {
                playFocusSound();
                bStart = true;
            }
        } else {
            switch (btnNo - mButtonNum) {
            case 0:
                if (mState == 0) {
                    if (isPairAnmReady()) {
                        mpPairGroupAnmController[3]->start();
                        mLastPairAnm = 3;
                        mNextPairAnm = 0;
                        playFocusSound();
                        bStart = true;
                    } else {
                        mNextPairAnm = 3;
                    }
                }
                break;
            case 1:
            case 9:
                if (mState == 0) {
                    anmNo = getGroupAnmIdx(4, 2);
                    if (isGroupAnmReady()) {
                        mpGroupAnmController[anmNo]->start();
                        mLastGroupAnm = anmNo;
                        mNextGroupAnm = 0;
                        playFocusSound();
                        bStart = true;
                    } else {
                        mNextGroupAnm = anmNo;
                    }
                } else if (mState == 1) {
                    anmNo = getGroupAnmIdx(4, 19);
                    if (isGroupAnmReady()) {
                        mpGroupAnmController[anmNo]->start();
                        mLastGroupAnm = anmNo;
                        mNextGroupAnm = 0;
                        playFocusSound();
                        bStart = true;
                    } else {
                        mNextGroupAnm = anmNo;
                    }
                }
                break;
            case 2:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(6, 4)]->start();
                    playFocusSound();
                    bStart = true;
                }
                break;
            case 3:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(7, 4)]->start();
                    playFocusSound();
                    bStart = true;
                }
                break;
            case 4:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(8, 4)]->start();
                    playFocusSound();
                    bStart = true;
                }
                break;
            case 5:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(9, 4)]->start();
                    playFocusSound();
                    bStart = true;
                }
                break;
            case 6:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(10, 4)]->start();
                    playFocusSound();
                    bStart = true;
                }
                break;
            case 7:
                if (mState == 2) {
                    mpGroupAnmController[getGroupAnmIdx(17, 11)]->start();
                    playFocusSound();
                    bStart = true;
                }
                break;
            case 8:
                if (mState == 2) {
                    mpGroupAnmController[getGroupAnmIdx(18, 11)]->start();
                    playFocusSound();
                    bStart = true;
                }
                break;
            }
        }
    }
    if (btnNo == mButtonNum + 1 || btnNo == mButtonNum + 9) {
        ++mPaneCounter[mButtonNum + 1];
        ++mPaneCounter[mButtonNum + 9];
    } else {
        ++mPaneCounter[btnNo];
    }
    if (bStart && pData) {
        HBController *pCon = (HBController *)pData;
        if (!mpController[pCon->chan]->isRumbling() && mOnPaneVibWaitFrame[pCon->chan] <= 0.0f) {
            mOnPaneVibFrame[pCon->chan] = scOnPaneVibTime;
            mpController[pCon->chan]->startMotor();
        }
    }
}

void HomeButton::startLeftEvent(const char *pane) {
    int btnNo = getPaneNo(pane);
    int anmNo;
    if (mPaneCounter[btnNo] > 0) {
        if (btnNo == mButtonNum + 1 || btnNo == mButtonNum + 9) {
            --mPaneCounter[mButtonNum + 1];
            --mPaneCounter[mButtonNum + 9];
        } else {
            --mPaneCounter[btnNo];
        }
    }
    if (mSequence == 2 && btnNo != -1 && mPaneCounter[btnNo] == 0) {
        if (mState != 2 && btnNo < mButtonNum) {
            mpAnmController[getAnmIdx(btnNo, 2)]->start();
        } else {
            switch (btnNo - mButtonNum) {
            case 0:
                if (mState == 0) {
                    if (isPairAnmReady()) {
                        mpPairGroupAnmController[12]->start();
                        mLastPairAnm = 12;
                        mNextPairAnm = 0;
                    } else {
                        mNextPairAnm = 12;
                    }
                }
                break;
            case 1:
            case 9:
                if (mState == 0) {
                    anmNo = getGroupAnmIdx(5, 3);
                    if (isGroupAnmReady()) {
                        mpGroupAnmController[anmNo]->start();
                        mLastGroupAnm = anmNo;
                        mNextGroupAnm = 0;
                    } else {
                        mNextGroupAnm = anmNo;
                    }
                } else if (mState == 1) {
                    anmNo = getGroupAnmIdx(5, 20);
                    if (isGroupAnmReady()) {
                        mpGroupAnmController[anmNo]->start();
                        mLastGroupAnm = anmNo;
                        mNextGroupAnm = 0;
                    } else {
                        mNextGroupAnm = anmNo;
                    }
                }
                break;
            case 2:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(6, 7)]->start();
                }
                break;
            case 3:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(7, 7)]->start();
                }
                break;
            case 4:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(8, 7)]->start();
                }
                break;
            case 5:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(9, 7)]->start();
                }
                break;
            case 6:
                if (mState == 1) {
                    mpGroupAnmController[getGroupAnmIdx(10, 7)]->start();
                }
                break;
            case 7:
                if (mState == 2) {
                    mpGroupAnmController[getGroupAnmIdx(17, 12)]->start();
                }
                break;
            case 8:
                if (mState == 2) {
                    mpGroupAnmController[getGroupAnmIdx(18, 12)]->start();
                }
                break;
            }
        }
    }
}

void HomeButton::startTrigEvent(const char *pane) {
    int btnNo = getPaneNo(pane);
    if (mSequence == 2 && btnNo != -1) {
        if (mState == 0 && btnNo < mButtonNum) {
            mSelectBtnNum = btnNo + 1;
            mSelectAnmNum = getAnmIdx(btnNo + 4, 1);
            mpAnmController[mSelectAnmNum]->start();
            playSound(5);
            if (mDialogFlag[btnNo]) {
                mSequence = 11;
                mState = 2;
                lyt::TextBox *pTextBox = ut::DynamicCast<lyt::TextBox *>(findPane(scFuncTextPaneName[2]));
                u16 len;
                if (mpHBInfo->messageFlag & (btnNo + 1)) {
                    for (len = 0;; ++len) {
                        if (mpText[mpHBInfo->region][btnNo + 2][len] == 0xFF1F || mpText[mpHBInfo->region][btnNo + 2][len] == L'?') {
                            break;
                        }
                    }
                } else {
                    for (len = 0;; ++len) {
                        if (mpText[mpHBInfo->region][btnNo + 2][len + 1] == L'"') {
                            break;
                        }
                    }
                }
                pTextBox->SetString(mpText[mpHBInfo->region][btnNo + 2], 0, ++len);
                findPane(scFuncTextPaneName[2])->SetVisible(true);
            } else {
                mSequence = 15;
            }
        } else {
            switch (btnNo - mButtonNum) {
            case 0:
                if (mpPairGroupAnmController[12]->isPlaying()) {
                    mpPairGroupAnmController[12]->stop();
                }
                if (mpPairGroupAnmController[3]->isPlaying()) {
                    mpPairGroupAnmController[3]->stop();
                }
                mSelectBtnNum = 0;
                mSelectAnmNum = 4;
                mpPairGroupAnmController[mSelectAnmNum]->start();
                mSequence = 14;
                playSound(1);
                break;
            case 1:
            case 9:
                if (mState == 1) {
                    mpPairGroupAnmController[4]->start();
                    mpPairGroupAnmController[11]->start();
                    mSelectAnmNum = 2;
                    mpPairGroupAnmController[mSelectAnmNum]->start();
                    mSequence = 10;
                    mState = 0;
                    playSound(8);
                } else if (mState == 0) {
                    mpPairGroupAnmController[1]->start();
                    mSelectAnmNum = 9;
                    mpPairGroupAnmController[mSelectAnmNum]->start();
                    mSequence = 10;
                    for (int i = 2; i < 7; ++i) {
                        findPane(scFuncTouchPaneName[i])->SetVisible(true);
                    }
                    mState = 1;
                    playSound(5);
                }
                break;
            case 2:
                if (mVolume > 0) {
                    --mVolume;
                    mpGroupAnmController[getGroupAnmIdx(21 + mVolume, 10)]->stop();
                    mpGroupAnmController[getGroupAnmIdx(21 + mVolume, 9)]->start();
                    if (mVolume == 0) {
                        playSound(12);
                        for (int i = 0; i < 4; ++i) {
                            mpController[i]->setSpeakerVol(mVolume / 10.0f);
                            mpController[i]->playSound(1);
                        }
                    } else {
                        playSound(10);
                        for (int i = 0; i < 4; ++i) {
                            mpController[i]->setSpeakerVol(mVolume / 10.0f);
                            mpController[i]->playSound(1);
                        }
                    }
                    mpGroupAnmController[getGroupAnmIdx(11, 5)]->start();
                } else {
                    playSound(13);
                }
                break;
            case 3:
                if (mVolume < 10) {
                    mpGroupAnmController[getGroupAnmIdx(21 + mVolume, 9)]->stop();
                    mpGroupAnmController[getGroupAnmIdx(21 + mVolume, 10)]->start();
                    ++mVolume;
                    if (mVolume == 10) {
                        playSound(11);
                        for (int i = 0; i < 4; ++i) {
                            mpController[i]->setSpeakerVol(mVolume / 10.0f);
                            mpController[i]->playSound(1);
                        }
                    } else {
                        playSound(9);
                        for (int i = 0; i < 4; ++i) {
                            mpController[i]->setSpeakerVol(mVolume / 10.0f);
                            mpController[i]->playSound(1);
                        }
                    }
                    mpGroupAnmController[getGroupAnmIdx(12, 5)]->start();
                } else {
                    playSound(13);
                }
                break;
            case 4:
                if (!mVibFlag) {
                    mVibFlag = true;
                    WPADEnableMotor(true);
                    mpGroupAnmController[getGroupAnmIdx(14, 8)]->start();
                    mSelectAnmNum = getGroupAnmIdx(16, 6);
                    mpGroupAnmController[mSelectAnmNum]->start();
                    playSound(14);
                } else {
                    mSelectAnmNum = getGroupAnmIdx(16, 14);
                    mpGroupAnmController[mSelectAnmNum]->start();
                    playSound(13);
                }
                for (int i = 0; i < 4; ++i) {
                    mpController[i]->startMotor();
                    mOnPaneVibFrame[i] = 0.0f;
                    mOnPaneVibWaitFrame[i] = 0.0f;
                }
                mSequence = 9;
                break;
            case 5:
                if (mVibFlag) {
                    mVibFlag = false;
                    WPADEnableMotor(false);
                    mpGroupAnmController[getGroupAnmIdx(14, 6)]->start();
                    mSelectAnmNum = getGroupAnmIdx(13, 8);
                    mpGroupAnmController[mSelectAnmNum]->start();
                    playSound(15);
                } else {
                    playSound(13);
                }
                mSequence = 9;
                break;
            case 6:
                mSelectAnmNum = getGroupAnmIdx(15, 5);
                mpGroupAnmController[mSelectAnmNum]->start();
                mSequence = 3;
                mReassignedFlag = true;
                for (int i = 0; i < 4; ++i) {
                    mOnPaneVibFrame[i] = 0.0f;
                    mOnPaneVibWaitFrame[i] = 0.0f;
                    mpController[i]->stopMotor();
                    mpController[i]->setEnableRumble(false);
                }
                mWaitStopMotorCount = getFrame(scWaitStopMotorTime);
                findPane(scFuncTextPaneName[0])->SetVisible(true);
                findPane(scFuncTextPaneName[1])->SetVisible(true);
                playSound(5);
                playSound(16);
                break;
            case 7:
                mSelectAnmNum = getGroupAnmIdx(19, 13);
                mpGroupAnmController[mSelectAnmNum]->start();
                mSequence = 13;
                mState = 0;
                if (mSelectBtnNum == 1) {
                    playSound(2);
                    mFader.mbColor = false;
                } else if (mSelectBtnNum == 2) {
                    playSound(3);
                }
                break;
            case 8:
                mSelectAnmNum = getGroupAnmIdx(20, 13);
                mpGroupAnmController[mSelectAnmNum]->start();
                mSequence = 13;
                mSelectBtnNum = -1;
                mState = 0;
                playSound(6);
                break;
            }
        }
    }
}

void HomeButton::reset_btn() {
    for (int i = 0; i < mButtonNum; ++i) {
        if (mPaneCounter[i] != 0) {
            mpAnmController[getAnmIdx(i, 2)]->start();
            mPaneCounter[i] = 0;
        }
    }
    if (mPaneCounter[mButtonNum] != 0) {
        mpPairGroupAnmController[12]->start();
        mPaneCounter[mButtonNum + 1] = 0;
    }
    if (mPaneCounter[mButtonNum + 1] != 0) {
        if (mState == 1) {
            if (mMsgCount == 0) {
                mpGroupAnmController[getGroupAnmIdx(5, 20)]->start();
                mPaneCounter[mButtonNum] = 0;
            }
        } else {
            mpGroupAnmController[getGroupAnmIdx(5, 3)]->start();
            mPaneCounter[mButtonNum] = 0;
        }
    }
}

int HomeButton::getPaneNo(const char *pane) {
    int btnNum = mButtonNum;
    int btnNo = -1;
    for (int i = 0; i < btnNum; ++i) {
        if (strcmp(pane, scBtnName[i]) == 0) {
            btnNo = i;
            break;
        }
    }
    for (int i = 0; i < 10; ++i) {
        if (strcmp(pane, scFuncTouchPaneName[i]) == 0) {
            btnNo = i + btnNum;
            break;
        }
    }
    return btnNo;
}

void HomeButton::setAdjustFlag(int flag) {
    mAdjustFlag = flag != 0;
    mDrawInfo.SetLocationAdjust(mAdjustFlag);
    math::VEC2 scale;
    if (mAdjustFlag) {
        scale = math::VEC2(mpHBInfo->adjust.x, mpHBInfo->adjust.y);
        mpLayout->GetRootPane()->SetScale(scale);
        if (mpHBInfo->cursor == 0) {
            for (int i = 0; i < 4; ++i) {
                mpCursorLayout[i]->GetRootPane()->SetScale(scale);
            }
        }
    } else {
        scale = math::VEC2(1.0f, 1.0f);
        mpLayout->GetRootPane()->SetScale(scale);
        if (mpHBInfo->cursor == 0) {
            for (int i = 0; i < 4; ++i) {
                mpCursorLayout[i]->GetRootPane()->SetScale(scale);
            }
        }
    }
}

void HomeButtonEventHandler::onEvent(u32 uID, u32 uEvent, void *pData) {
    HBController *pCon = (HBController *)pData;
    const char *name = ((gui::PaneComponent *)mpManager->getComponent(uID))->getPane()->GetName();
    HomeButton *pHomeButton = mpHomeButton;
    switch (uEvent) {
    case 1:
        pHomeButton->startPointEvent(name, pData);
        break;
    case 2:
        pHomeButton->startLeftEvent(name);
        break;
    case 0:
        if ((pCon->trig & 0x800) || (pCon->trig & 0x1000000)) {
            pHomeButton->startTrigEvent(name);
        }
        break;
    }
}

void HomeButton::startBlackOut() {
    if (!mbBlackOut) {
        mbBlackOut = true;
        for (int i = 0; i < 4; ++i) {
            mpController[i]->stopMotor();
        }
        mbInitBattery = false;
        mbInitVolume = false;
        mbWaitSyncStop = false;
        mbResetMessage = false;
        switch (mSequence) {
        case 0:
            mbInitBattery = true;
        case 1:
            mbInitVolume = true;
            break;
        case 3:
        case 5:
        case 6:
        case 7:
            if ((mSequence == 3 && mSelectAnmNum == 5) || (mSequence == 5 && !mSimpleSyncFlag)) {
                OSCancelAlarm(&mSimpleSyncAlarm);
                WPADSetSimpleSyncCallback(mSimpleSyncCallback);
            } else if (!mSimpleSyncCallbackFlag && mSequence > 3) {
                mbWaitSyncStop = true;
                if (!WPADStopSimpleSync()) {
                    setSimpleSyncAlarm(1);
                }
            } else {
                WPADSetSimpleSyncCallback(mSimpleSyncCallback);
            }
            mbResetMessage = true;
            break;
        }
        mSequence = 19;
        mFader.start();
        mSelectBtnNum = 2;
        mFadeOutSeTime = mFader.getMaxFrame();
        if (mpHBInfo->sound_callback) {
            mpHBInfo->sound_callback(3, (int)mFadeOutSeTime);
        }
    }
}

static void initgx() {
    Mtx mtx;
    GXSetCullMode(0);
    PSMTXIdentity(mtx);
    GXLoadPosMtxImm(mtx, 0);
    GXSetCurrentMtx(0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 255, 255, 255);
    GXSetTevColorIn(0, 15, 15, 15, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    GXSetBlendMode(1, 4, 5, 5);
    GXSetAlphaUpdate(0);
    GXSetZMode(0, 7, 0);
    GXSetDispCopyGamma(0);
    GXSetNumIndStages(0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
}

}  // namespace homebutton

//--- end of the functions
namespace homebutton {

const int HomeButton::scSoundHeapSize_but2 = 0x60000;
const int HomeButton::scSoundHeapSize_but3 = 0x6F800;
const int HomeButton::scSoundThreadPrio = 4;
const int HomeButton::scDvdThreadPrio = 3;

}  // namespace homebutton
