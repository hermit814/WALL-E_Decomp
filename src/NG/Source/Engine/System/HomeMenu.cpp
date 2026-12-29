// HomeMenu.cpp: written by hand, 10 of 10 functions match the original (REV0).

#define HBM_MEM_SIZE (512 * 1024)
#define HOME_MENU_MEM_SIZE (1536 * 1024)
#define HBM_SOUND_MEM_SIZE (0x20000 - 11992)
#define MAX_KPAD_SAMPLES 16

#define OSRoundUp32B(x) (((U32)(x) + 32 - 1) & ~(32 - 1))
#define GX_MAX_Z24 0x00FFFFFF

#define WPAD_MAX_CONTROLLERS 4
#define WPAD_ERR_NONE 0
#define WPAD_ERR_BUSY -2
#define WPAD_ERR_TRANSFER -3
#define WPAD_ERR_INVALID -4
#define WPAD_ERR_CORRUPTED -7

#define PAD_HOME 0x20000

enum { SC_LANG_JAPANESE, SC_LANG_ENGLISH, SC_LANG_GERMAN, SC_LANG_FRENCH, SC_LANG_SPANISH, SC_LANG_ITALIAN, SC_LANG_DUTCH };
enum { HBM_SELECT_HOMEBTN, HBM_SELECT_BTN1, HBM_SELECT_BTN2 };

static inline void OSInitFastCast()
{
    asm
    {
        li r3, 4
        oris r3, r3, 4
        mtspr GQR2, r3
        li r3, 5
        oris r3, r3, 5
        mtspr GQR3, r3
        li r3, 6
        oris r3, r3, 6
        mtspr GQR4, r3
        li r3, 7
        oris r3, r3, 7
        mtspr GQR5, r3
    }
}

static HomeMenu::HomeMenuModule hmMod;
static System::ModuleRegistrator hmModReg(&hmMod, "HomeMenuModule");

namespace HomeMenu
{
HomeMenuModule *homeMenuModule = &hmMod;

// a file on the disc and the state of its asynchronous read
struct FileHandleData : public DVDFileInfo // size 0x48
{
    int curPos;
    int lastResult;
    bool done;
    bool abandoned;

    FileHandleData() { curPos = 0; lastResult = 0; done = false; abandoned = false; }
    int WaitForCallback();
    static void DvdCallback(long result, DVDFileInfo *fileInfo);
};

static HBMDataInfo hbmInfo;
static HBMControllerData conData;
static int homeBtnSwitch;
static bool isHomeMenuActive;
static void (*hbmDisabledCB)();
static unsigned char *sound_buf;
static unsigned char *sound_data;
static long wpad_result[WPAD_MAX_CONTROLLERS];
static unsigned long pad_type[WPAD_MAX_CONTROLLERS];
static long kpad_read[WPAD_MAX_CONTROLLERS];
static Vec2 pos[WPAD_MAX_CONTROLLERS];
static KPADStatus sKpads[WPAD_MAX_CONTROLLERS][MAX_KPAD_SAMPLES];
static _GXRenderModeObj *renderMode;
static _GXCullMode oldCullMode;
static Memory::StaticStackAllocator homeMenuAllocator;
static FileHandleData hbmFileInfo;

void InitHomeMenuMemory();
void CleanUpHomeMenuMemory();
void InitControllerData(HBMControllerData *pConData);
void InitSound();
void InitGX();
void CreateHomeMenu();
void DisplayHomeMenu();
void SwapFrameBuffer();
}



// 0x802B478C, size 0x10, line 123
void HomeMenu::FileHandleData::DvdCallback(long result, DVDFileInfo *fileInfo)
{
    FileHandleData *fhd = (FileHandleData *)fileInfo;
    fhd->lastResult = result;
    fhd->done = true;
}

// inlined everywhere, size None
// inlined everywhere
inline int HomeMenu::FileHandleData::WaitForCallback()
{
    do
    {
        OSWii::WaitForGoodDVDState(this, true);
        if (OSWii::IsShutdownInProgress())
        {
            abandoned = true;
            return 4;
        }
    } while (!done);
    done = false;
    return lastResult;
}


// inlined everywhere, size None
// inlined everywhere
void HomeMenu::InitControllerData(HBMControllerData *pConData)
{
    for (int i = 0; i < WPAD_MAX_CONTROLLERS; ++i)
    {
        pConData->wiiCon[i].pos.x = 0.0f;
        pConData->wiiCon[i].pos.y = 0.0f;
        pConData->wiiCon[i].use_devtype = 0;
    }
}


// 0x802B4568, size 0x224, line 153
void *HomeMenu::ReadDvdFile(const char *fileName, unsigned long *fileSize)
{
    unsigned long fileLen, fileLenUp32;
    void *readBuf;



    if (OSWii::IsShutdownInProgress())
        return NULL;

    bool openSuccess;
    do
    {
        OSWii::WaitForGoodDVDState(NULL, true);
        openSuccess = DVDOpen(fileName, &hbmFileInfo);

    } while (OSWii::GetDVDErrorState(NULL) && !OSWii::IsShutdownInProgress());

    if (!openSuccess)
        return NULL;

    fileLen = hbmFileInfo.length;
    fileLenUp32 = OSRoundUp32B(fileLen);

    homeMenuAllocator.PushAlign(32);
    readBuf = homeMenuAllocator.GetMark();
    homeMenuAllocator.Push(fileLenUp32);

    DVDReadAsyncPrio(&hbmFileInfo, readBuf, fileLenUp32, 0, FileHandleData::DvdCallback, 2);
    int result = hbmFileInfo.WaitForCallback();

    if (result < 0)
        return NULL;
    if (fileSize)
        *fileSize = fileLen;

    bool closeSuccess;
    do
    {
        OSWii::WaitForGoodDVDState(NULL, true);
        closeSuccess = DVDClose(&hbmFileInfo);

    } while ((!closeSuccess || OSWii::GetDVDErrorState(NULL)) && !OSWii::IsShutdownInProgress());

    return readBuf;
}

// 0x802B479C, size 0x3C, line 201
int HomeMenu::SoundCallback(int evt, int num)
{
    OSReport("SoundCallback: %d, %d\n", evt, num);

    return 0;
}

// 0x802B47D8, size 0x2E4, line 207
void HomeMenu::InitHomeButtonInfo(HBMDataInfo *pHbmInfo)
{
    char dirName[] = "hbm/HomeButton2";

    char nameBuf[64];


    strcpy(nameBuf, dirName);

    while (SCCheckStatus() == SC_STATUS_BUSY) ;
    pHbmInfo->region = SCGetLanguage();
    switch (pHbmInfo->region)
    {
    case SC_LANG_JAPANESE:
        strcat(nameBuf, "/homeBtn.arc");
        break;
    case SC_LANG_ENGLISH:
        strcat(nameBuf, "/homeBtn_ENG.arc");
        break;
    case SC_LANG_GERMAN:
        strcat(nameBuf, "/homeBtn_GER.arc");
        break;
    case SC_LANG_FRENCH:
        strcat(nameBuf, "/homeBtn_FRA.arc");
        break;
    case SC_LANG_SPANISH:
        strcat(nameBuf, "/homeBtn_SPA.arc");
        break;
    case SC_LANG_ITALIAN:
        strcat(nameBuf, "/homeBtn_ITA.arc");
        break;
    case SC_LANG_DUTCH:
        strcat(nameBuf, "/homeBtn_NED.arc");
        break;
    default:
        pHbmInfo->region = SC_LANG_JAPANESE;
        strcat(nameBuf, "/homeBtn.arc");
        break;
    }

    pHbmInfo->layoutBuf = ReadDvdFile(nameBuf, NULL);

    strcpy(nameBuf, dirName);
    strcat(nameBuf, "/SpeakerSe.arc");
    pHbmInfo->spkSeBuf = ReadDvdFile(nameBuf, NULL);

    strcpy(nameBuf, dirName);

    strcat(nameBuf, "/home.csv");
    pHbmInfo->msgBuf = ReadDvdFile(nameBuf, NULL);

    strcpy(nameBuf, dirName);
    strcat(nameBuf, "/config.txt");
    pHbmInfo->configBuf = ReadDvdFile(nameBuf, &pHbmInfo->configBufSize);

    pHbmInfo->sound_callback = SoundCallback;
    pHbmInfo->backFlag = 1;
    pHbmInfo->cursor = 0;
    pHbmInfo->adjust.x = 1.0f;
    pHbmInfo->adjust.y = 1.0f;
    pHbmInfo->frameDelta = 1.0f;


    pHbmInfo->mem = homeMenuAllocator.Push(HBM_MEM_SIZE);
    pHbmInfo->memSize = HBM_MEM_SIZE;
    pHbmInfo->pAllocator = NULL;


    pHbmInfo->messageFlag = 0;



    strcpy(nameBuf, dirName);
    strcat(nameBuf, "/HomeButtonSe.arc");
    sound_data = (unsigned char *)ReadDvdFile(nameBuf, NULL);
}

// inlined everywhere, size None
// inlined everywhere
void HomeMenu::InitSound()
{
    sound_buf = (unsigned char *)homeMenuAllocator.Push(HBM_SOUND_MEM_SIZE);
    HBMCreateSound(sound_data, sound_buf, HBM_SOUND_MEM_SIZE);
}


// 0x802B4ABC, size 0x2C0, line 292
void HomeMenu::CreateHomeMenu()
{
    InitHomeMenuMemory();
    OSInitFastCast();


    InitHomeButtonInfo(&hbmInfo);
    if (OSWii::IsShutdownInProgress())
    {


        CleanUpHomeMenuMemory();
        isHomeMenuActive = false;
        return;
    }

    GXGetCullMode(&oldCullMode);

    float mv[3][4];
    PSMTXIdentity(mv);
    GXLoadPosMtxImm(mv, GX_PNMTX1);

    float projection[4][4];
    _GXColor Bkcolor = { 0, 0, 0, 255 };

    renderMode = Graphics::Display::GetRenderModeObj();



    GXSetCopyClear(Bkcolor, GX_MAX_Z24);

    C_MTXOrtho(projection, 228.0f, -228.0f, -304.0f, 304.0f, 0.0f, 500.0f);
    GXSetProjection(projection, GX_ORTHOGRAPHIC);

    GXSetCullMode(GX_CULL_NONE);

    InitGX();


    InitControllerData(&conData);





    HBMCreate(&hbmInfo);
    HBMInit();

    HBMSetAdjustFlag(1);


    InitSound();
}

// inlined everywhere, size None
// inlined everywhere
void HomeMenu::InitGX()
{
    GXClearVtxDesc();
    GXSetVtxAttrFmt(GX_VTXFMT4, GX_VA_POS, GX_POS_XY, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT4, GX_VA_CLR0, GX_CLR_RGB, GX_RGB8, 0);
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetNumChans(1);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
    GXSetBlendMode(GX_BM_NONE, GX_BL_ZERO, GX_BL_ZERO, GX_LO_CLEAR);
    GXSetZMode(1, GX_LEQUAL, 1);
    GXSetCurrentMtx(GX_PNMTX1);
}


// 0x802B4D7C, size 0x318, line 367
void HomeMenu::PollPad()
{

    if (isHomeMenuActive)
    {
        for (int i = 0; i < WPAD_MAX_CONTROLLERS; ++i)
        {
            wpad_result[i] = WPADProbe(i, &pad_type[i]);
            conData.wiiCon[i].use_devtype = pad_type[i];
            kpad_read[i] = KPADRead(i, sKpads[i], MAX_KPAD_SAMPLES);

            switch (wpad_result[i])
            {
            case WPAD_ERR_BUSY:
            case WPAD_ERR_TRANSFER:
            case WPAD_ERR_INVALID:
            case WPAD_ERR_CORRUPTED:


                if (wpad_result[i] == WPAD_ERR_BUSY)
                {
                    unsigned long dev_type = sKpads[i][0].dev_type;
                    signed char wpad_err = sKpads[i][0].wpad_err;
                    memset(&sKpads[i][0], 0, sizeof(KPADStatus));
                    sKpads[i][0].dev_type = dev_type;
                    sKpads[i][0].wpad_err = wpad_err;
                }

            case WPAD_ERR_NONE:
                conData.wiiCon[i].kpad = &sKpads[i][0];
                conData.wiiCon[i].pos.x = sKpads[i][0].pos.x;
                conData.wiiCon[i].pos.y = sKpads[i][0].pos.y;
                break;


            default:
                conData.wiiCon[i].kpad = NULL;
                break;
            }
        }
    }
    if (!isHomeMenuActive)
    {
        for (int i = 0; i < WPAD_MAX_CONTROLLERS; ++i)
        {
            IO::PadInput istate;
            IO::Pad *wiimote = IO::GetPadFromPort(i);

            if (wiimote)
            {
                istate = wiimote->GetInputState();




                if (istate.On(PAD_HOME) && (istate.changed & PAD_HOME))
                {

                    isHomeMenuActive = true;
                    break;
                }
            }
        }
    }

}

// 0x802B5094, size 0x250, line 434
void HomeMenu::UpdateHomeMenu()
{
    PollPad();

    if (!homeBtnSwitch)
    {
        if (isHomeMenuActive)
        {
            if (hmMod.IsAllowed())
            {
                IO::ConsolePadDevice::StopAllRumble();
                homeBtnSwitch = 1;
                CreateHomeMenu();
            }

            else
            {
                isHomeMenuActive = false;
                if (hbmDisabledCB)
                    hbmDisabledCB();
            }
        }
    }

    if (!isHomeMenuActive)
        return;


    while (isHomeMenuActive)
    {
        PollPad();


        HBMUpdateSound();

        DisplayHomeMenu();

        if (OSWii::IsShutdownInProgress())
            HBMStartBlackOut();


        if (HBMCalc(&conData) >= 0) isHomeMenuActive = false;
    }

    homeBtnSwitch = 0;
    ExitHomeMenu();
    GXSetCullMode(oldCullMode);
}

// inlined everywhere, size None
// inlined everywhere
void HomeMenu::DisplayHomeMenu()
{
    OSWii::PauseSound();

    if (renderMode->field_rendering)
        GXSetViewportJitter(0.0f, 0.0f, renderMode->fbWidth, renderMode->efbHeight, 0.0f, 1.0f, VIGetNextField());
    else
        GXSetViewport(0.0f, 0.0f, renderMode->fbWidth, renderMode->efbHeight, 0.0f, 1.0f);
    GXSetScissor(0, 0, renderMode->fbWidth, renderMode->efbHeight);
    GXInvalidateVtxCache();
    GXInvalidateTexAll();

    HBMDraw();

    GXSetZMode(1, GX_LEQUAL, 1);
    GXSetColorUpdate(1);
    GXCopyDisp(Graphics::WiiCurrentBuffer, 1);
    GXDrawDone();
    SwapFrameBuffer();
}


// 0x802B52E4, size 0x13C, line 527
void HomeMenu::ExitHomeMenu()
{

    OSReport("Select Btn:%d\n", HBMGetSelectBtnNum());
    OSReport("Reassigned:%d\n", HBMIsReassignedControllers());



    switch (HBMGetSelectBtnNum())
    {



    case HBM_SELECT_BTN1:
        OSReport("Return to WiiMenu.\n");


        OSWii::WiiMenuCallback();
        break;

    case HBM_SELECT_BTN2:
        OSReport("Reset.\n");



        OSWii::ResetCallback();
        break;

    default:
        break;
    }


    HBMDelete();
    HBMDeleteSound();

    CleanUpHomeMenuMemory();

    if (!OSWii::IsShutdownInProgress())
        OSWii::UnpauseSound();
}

// inlined everywhere, size None
// inlined everywhere
HomeMenu::HomeMenuModule::HomeMenuModule()
{
    isAllowed = true;
}


// 0x802B5420, size 0x4, line 574
void HomeMenu::HomeMenuModule::Update(int stage)
{
    UpdateHomeMenu();
}

// 0x802B5424, size 0xC, line 579
void HomeMenu::HomeMenuModule::SetDisabledIconCB(void (*disabledIconCB)())
{
    hbmDisabledCB = disabledIconCB;
}

// inlined everywhere, size None
// inlined everywhere
void HomeMenu::SwapFrameBuffer()
{
    VISetNextFrameBuffer(Graphics::WiiCurrentBuffer);
    if (Graphics::WiiFirstFrame)
    {
        VISetBlack(0);
        Graphics::WiiFirstFrame = false;
    }
    VIFlush();
    VIWaitForRetrace();

    if (Graphics::WiiCurrentBuffer == Graphics::WiiFrameBuffer1)
        Graphics::WiiCurrentBuffer = Graphics::WiiFrameBuffer2;
    else
        Graphics::WiiCurrentBuffer = Graphics::WiiFrameBuffer1;
}


// inlined everywhere, size None
// inlined everywhere
void HomeMenu::InitHomeMenuMemory()
{
    homeMenuAllocator.Create(((Domains::DynaMemModule *)Domains::dynaMemModule)->GetMemManager()->GetVolume(Domains::MEMVOL_IDX_MAIN)->BorrowMemory(HOME_MENU_MEM_SIZE), HOME_MENU_MEM_SIZE);
}


// inlined everywhere, size None
// inlined everywhere
void HomeMenu::CleanUpHomeMenuMemory()
{
    OSReport("Total Memory Used by HomeMenu: %d bytes\n", homeMenuAllocator.Size());
    ((Domains::DynaMemModule *)Domains::dynaMemModule)->GetMemManager()->GetVolume(Domains::MEMVOL_IDX_MAIN)->RestoreMemory();
}
