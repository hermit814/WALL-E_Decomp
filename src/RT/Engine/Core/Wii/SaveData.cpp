// SaveData.cpp: written by hand, 26 of 26 functions match the original (REV0).

// SaveData: the saved games in the memory of the console (NAND). Every step runs in the background; its callback names the next one.

#define SAVE_BANNER_SIZE 29344 // NAND_BANNER_SIZE(1): a banner with one icon
#define NAND_BLOCK_SIZE 16384
#define SAVE_BUFFER_SIZE 87504
#define SAVE_COPY_BUFFER_SIZE 16384
#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))

#define OSPhysicalToCached(paddr) ((void *)((U8 *)(paddr) + 0x80000000))
#define NAND_ACCESS_READ 1
#define NAND_ACCESS_WRITE 2
#define NAND_PERM_OWNER_READ 0x10
#define NAND_PERM_OWNER_WRITE 0x20
#define NAND_PERM_GROUP_READ 0x04
#define NAND_CHECK_HOME_INSSPACE 1
#define NAND_CHECK_HOME_INSINODE 2
#define NAND_CHECK_SYS_INSSPACE 4
#define NAND_CHECK_SYS_INSINODE 8
#define NAND_BANNER_ICON_ANIM_SPEED_END 0
#define NAND_BANNER_ICON_ANIM_SPEED_SLOW 3
#define NANDSetIconSpeed(banner, i, speed) ((banner)->iconSpeed = (unsigned short)(((banner)->iconSpeed & ~(3 << (2 * (i)))) | ((speed) << (2 * (i)))))

enum
{
    NAND_RESULT_OK = 0,
    NAND_RESULT_ACCESS = -1,
    NAND_RESULT_ALLOC_FAILED = -2,
    NAND_RESULT_BUSY = -3,
    NAND_RESULT_CORRUPT = -4,
    NAND_RESULT_ECC_CRIT = -5,
    NAND_RESULT_EXISTS = -6,
    NAND_RESULT_INVALID = -8,
    NAND_RESULT_MAXBLOCKS = -9,
    NAND_RESULT_MAXFD = -10,
    NAND_RESULT_MAXFILES = -11,
    NAND_RESULT_NOEXISTS = -12,
    NAND_RESULT_NOTEMPTY = -13,
    NAND_RESULT_OPENFD = -14,
    NAND_RESULT_AUTHENTICATION = -15,
    NAND_RESULT_MAXDEPTH = -16,
    NAND_RESULT_UNKNOWN = -64,
    NAND_RESULT_FATAL_ERROR = -128
};

namespace std { inline float ceil(float x) { return (float)::ceil((double)x); } }

void NANDEvalRetVal(int rv);
void SaveFileExistsCB(long result, NANDCommandBlock *block);
void SaveCheckFreeSpaceCB(long result, NANDCommandBlock *block);
void SaveCreateCB(long result, NANDCommandBlock *block);
void SaveOpenCB(long result, NANDCommandBlock *block);
void SaveWriteCB(long result, NANDCommandBlock *block);
void SaveCloseCB(long result, NANDCommandBlock *block);
void LoadFileExistsCB(long result, NANDCommandBlock *block);
void LoadOpenCB(long result, NANDCommandBlock *block);
void LoadReadCB(long result, NANDCommandBlock *block);
void LoadCloseCB(long result, NANDCommandBlock *block);
void DeleteCB(long result, NANDCommandBlock *block);
void ChkfreeFileExistsCB(long result, NANDCommandBlock *block);
void ChkfreeSpaceCB(long result, NANDCommandBlock *block);
void CancelCB(long result, NANDCommandBlock *block);

SaveData g_saveData;
bool saveBeforeShutdown = true;


// 0x8007F2A0, size 0xE8, line 51
bool ShutdownCB()
{
    System::gSysForceExit = true;

    // the last state is saved before the console is switched off
    if (saveBeforeShutdown && globals.saveGameEnabled)
    {
        if (g_saveData.GetCurRequest())
            return false;

        if (!g_saveData.IsSaving())
        {
            g_saveData.ForceNextSave();
            zSceneSaveGameIfPossible();
        }
        saveBeforeShutdown = false;
    }
    g_saveData.Update(0.0f);
    return !g_saveData.IsSaving() && System::gSoundReadyToExit;
}

const char *saveBannerIconList[8] = { "Save_Icon_01_UIDRef", "Save_Icon_02_UIDRef", "Save_Icon_03_UIDRef", "Save_Icon_04_UIDRef", "Save_Icon_05_UIDRef", "Save_Icon_06_UIDRef", "Save_Icon_07_UIDRef", "Save_Icon_08_UIDRef" };


// 0x8007F390, size 0x7C, line 99
SaveData::SaveData()
{
    curCB = NULL;
    curFileCount = 0;
    curRequest = lastRequest = eSDR_NONE;
    stepDone = true;
    lastRequestSucceeded = false;
    internalBuffer = NULL;
    internalBuffSize = 0;
    userCancelled = 0;
    isSaving = false;

    bannerImage = NULL;
    for (int i = 0; i < 1; i++)
        bannerIcon[i] = NULL;






    int rv = NANDInit();
    NANDEvalRetVal(rv);
}

// 0x8007F410, size 0x40, line 124
SaveData::~SaveData()
{

}

// 0x8007F450, size 0x140, line 129
void SaveData::Init()
{
    CreateBuffers();
    SetupImages();


    OSWii::SetShutdownCallback(ShutdownCB);

    // the first game can be saved at once
    if (lastSaveTime.GetTicks() == 0)
    {
        SAVE_WAIT_TIME.SetSeconds(240.0f);
        lastSaveTime = System::GetStartupTime() - SAVE_WAIT_TIME;
    }
}

// 0x8007F590, size 0x7C, line 145
void SaveData::Destroy()
{
    DeleteBuffers();
}

// inlined everywhere, debug size 0xa0
void SaveData::CreateBuffers()
{
    if (internalBuffer == NULL)
    {
        const int size = SAVE_BUFFER_SIZE;
        internalBuffSize = size;
        internalBuffSize = ALIGN_SIZE(internalBuffSize, 32);
        internalBuffer = NewArray<U8>(Memory::GlobalHeap, (eMemMgrTag)52, internalBuffSize, 32);
    }
    if (copyBuffer == NULL)
    {
        copyBufferSize = SAVE_COPY_BUFFER_SIZE;
        copyBuffer = NewArray<U8>(Memory::GlobalHeap, (eMemMgrTag)52, copyBufferSize, 32);
    }
}

// inlined everywhere, debug size 0x88
void SaveData::DeleteBuffers()
{
    if (internalBuffer)
    {
        DeleteArray(Memory::GlobalHeap, internalBuffer, 1);
        internalBuffer = NULL;
        internalBuffSize = 0;
    }
    if (copyBuffer)
    {
        DeleteArray(Memory::GlobalHeap, copyBuffer, 1);
        copyBuffer = NULL;
        copyBufferSize = 0;
    }
}


// 0x8007F610, size 0x1E8, line 190
void SaveData::SetupImages()
{
    Overseer::Goodie *goodie;


    void *physicalAddr;
    U64 id;

    if (bannerImage == NULL)
    {
        id = xUIDMgrFindUID(xStrHash("Save_Banner_UIDRef"));

        if (id == 0)
            return;

        goodie = Overseer::GetScadManager()->FindGoodie(id, true);

        World::TextureResourceEntity *textureEntity = (World::TextureResourceEntity *)goodie->entityHandle.entity;


        physicalAddr = GXGetTexObjData(textureEntity->GetTexture()->GetHandle());



        bannerImage = OSPhysicalToCached(physicalAddr);

    }


    for (int i = 0; i < 1; i++)
    {
        if (bannerIcon[i] == NULL)
        {
            id = xUIDMgrFindUID(xStrHash(saveBannerIconList[i]));

            if (id == 0)
                return;

            goodie = Overseer::GetScadManager()->FindGoodie(id, true);

            World::TextureResourceEntity *textureEntity = (World::TextureResourceEntity *)goodie->entityHandle.entity;


            physicalAddr = GXGetTexObjData(textureEntity->GetTexture()->GetHandle());



            bannerIcon[i] = OSPhysicalToCached(physicalAddr);
        }
    }
}

// inlined everywhere, debug size 0x2c
void SaveData::ForceNextSave()
{
    lastSaveTime -= SAVE_WAIT_TIME;
}

// inlined everywhere, debug size 0xd0
void SaveData::RequestFail(int reason)
{
    lastRequest = curRequest;
    curRequest = eSDR_NONE;
    lastRequestSucceeded = false;
    curCB(reason, callBackData, false);
}

// inlined everywhere, debug size 0xc4
void SaveData::RequestComplete()
{
    lastRequest = curRequest;
    curRequest = eSDR_NONE;
    lastRequestSucceeded = true;
    curCB(0, callBackData, true);
}


// 0x8007F800, size 0xA4C, line 284
void SaveData::Update(float dt)
{
    if (curRequest)
    {
        if (stepDone)
        {

            int rv;

            switch (curRequest)
            {

            // saving: is there a file already?

            case eSDR_SAVE_CHECK_EXISTS:

                SetWorking();
                rv = NANDGetTypeAsync(filePath, &dummyVar8, SaveFileExistsCB, &block);
                NANDEvalRetVal(rv);
                break;

            case eSDR_SAVE_CHECK_SPACE:
            {

                int bannerSize = SAVE_BANNER_SIZE;

                unsigned long numBlocks = (unsigned long)(std::ceil((float)(int)(curBufferSize + sizeof(SaveDataHeader)) / NAND_BLOCK_SIZE) + std::ceil((float)bannerSize / NAND_BLOCK_SIZE));

                SetWorking();
                rv = NANDCheckAsync(numBlocks, 2, &dummyVar32, SaveCheckFreeSpaceCB, &block);
                NANDEvalRetVal(rv);
                break;
            }
            case eSDR_SAVE_DELETE:


                if (dummyVar32)
                {

                    if ((dummyVar32 & NAND_CHECK_HOME_INSSPACE) || (dummyVar32 & NAND_CHECK_SYS_INSSPACE))

                    {
                        zEntEventAllOfType(eEventSaveLoad_Wii_NAND02, eBaseTypeScaleformPlayer);
                    }
                    else if ((dummyVar32 & NAND_CHECK_HOME_INSINODE) || (dummyVar32 & NAND_CHECK_SYS_INSINODE))

                    {
                        zEntEventAllOfType(eEventSaveLoad_Wii_NAND03, eBaseTypeScaleformPlayer);
                    }
                    globals.saveGameEnabled = false;
                    RequestFail(0x0F89BEF9);
                    SetNextState(eSDR_ERR_FAIL);
                    break;
                }

            case eSDR_SAVE_CREATE:

                SetWorking();
                rv = NANDCreateAsync(filePath, NAND_PERM_OWNER_READ | NAND_PERM_OWNER_WRITE | NAND_PERM_GROUP_READ, 0, SaveCreateCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_SAVE_OPEN:

                SetWorking();
                rv = NANDSimpleSafeOpenAsync(filePath, &fileInfo, NAND_ACCESS_WRITE, copyBuffer, copyBufferSize, SaveOpenCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_SAVE_WRITE:
                if (!savingBanner)
                {
                    SetWorking();

                    NANDSetUserData(&block, &internalBuffSize);
                    rv = NANDWriteAsync(&fileInfo, internalBuffer, internalBuffSize, SaveWriteCB, &block);
                    NANDEvalRetVal(rv);
                }
                else
                {
                    NANDBanner banner;

                    unsigned short bannerTitle[32] = { 'W', 'A', 'L', 'L', 183, 'E' };

                    unsigned short bannerComment[32] = { ' ' };
                    NANDInitBanner(&banner, 0, bannerTitle, bannerComment);

                    if (bannerImage)
                        memcpy(banner.bannerTexture, bannerImage, sizeof(banner.bannerTexture));

                    for (int i = 0; i < 1; i++)
                    {
                        if (bannerIcon[i])
                        {
                            memcpy(banner.iconTexture[i], bannerIcon[i], sizeof(banner.iconTexture[i]));
                            NANDSetIconSpeed(&banner, i, NAND_BANNER_ICON_ANIM_SPEED_SLOW);
                        }
                    }


                    NANDSetIconSpeed(&banner, 1, NAND_BANNER_ICON_ANIM_SPEED_END);


                    memcpy(internalBuffer, &banner, SAVE_BANNER_SIZE);

                    SetWorking();

                    dummyVar32 = SAVE_BANNER_SIZE;
                    NANDSetUserData(&block, &dummyVar32);
                    rv = NANDWriteAsync(&fileInfo, internalBuffer, dummyVar32, SaveWriteCB, &block);
                    NANDEvalRetVal(rv);
                }
                break;
            case eSDR_SAVE_CLOSE:
                SetWorking();
                rv = NANDSimpleSafeCloseAsync(&fileInfo, SaveCloseCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_SAVE_DONE:
                if (savingBanner || !needToSaveBanner)
                {
                    isSaving = false;
                    RequestComplete();
                }
                else
                {
                    // the banner is a second file
                    savingBanner = true;
                    memcpy(filePath, bannerPath, sizeof(filePath));
                    dummyVar32 = 0;
                    SetNextState(eSDR_SAVE_CREATE);
                }
                break;

            // loading


            case eSDR_LOAD_CHECK_EXISTS:

                SetWorking();
                rv = NANDGetTypeAsync(bannerPath, &dummyVar8, LoadFileExistsCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_LOAD_OPEN:
                SetWorking();
                rv = NANDSimpleSafeOpenAsync(filePath, &fileInfo, NAND_ACCESS_READ, copyBuffer, copyBufferSize, LoadOpenCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_LOAD_READ:
                SetWorking();

                NANDSetUserData(&block, &internalBuffSize);
                rv = NANDReadAsync(&fileInfo, internalBuffer, internalBuffSize, LoadReadCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_LOAD_CLOSE:
                SetWorking();
                rv = NANDSimpleSafeCloseAsync(&fileInfo, LoadCloseCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_LOAD_DONE:
                memcpy(curBuffer, internalBuffer + sizeof(SaveDataHeader), curBufferSize);
                RequestComplete();
                break;



            // deleting
            case eSDR_DELETE_DONE:
                RequestComplete();
                break;


            // is there enough space?
            case eSDR_CHKFREE_CHECK_EXISTS:

                SetWorking();
                rv = NANDGetTypeAsync(filePath, &dummyVar8, ChkfreeFileExistsCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_CHKFREE_CHECK_SPACE:

            {

                int bannerSize = SAVE_BANNER_SIZE;

                unsigned long numBlocks = (unsigned long)(std::ceil((float)(int)(curBufferSize + sizeof(SaveDataHeader)) / NAND_BLOCK_SIZE) + std::ceil((float)bannerSize / NAND_BLOCK_SIZE));

                SetWorking();
                rv = NANDCheckAsync(numBlocks, 2, &dummyVar32, ChkfreeSpaceCB, &block);
                NANDEvalRetVal(rv);
                break;
            }
            case eSDR_CHKFREE_DONE:

                if (dummyVar32)
                {

                    if ((dummyVar32 & NAND_CHECK_HOME_INSSPACE) || (dummyVar32 & NAND_CHECK_SYS_INSSPACE))

                    {
                        zEntEventAllOfType(eEventSaveLoad_Wii_NAND02, eBaseTypeScaleformPlayer);
                    }
                    else if ((dummyVar32 & NAND_CHECK_HOME_INSINODE) || (dummyVar32 & NAND_CHECK_SYS_INSINODE))

                    {
                        zEntEventAllOfType(eEventSaveLoad_Wii_NAND03, eBaseTypeScaleformPlayer);
                    }
                    globals.saveGameEnabled = false;
                    RequestFail(0x0F89BEF9);
                }
                else
                    RequestComplete();
                break;

            case eSDR_ERR_CLEANUP:
                SetWorking();
                rv = NANDSimpleSafeCancelAsync(&fileInfo, CancelCB, &block);
                NANDEvalRetVal(rv);
                break;
            case eSDR_ERR_FAIL:
                if (isSaving)
                    isSaving = false;

                RequestFail(0xBEB7F634);
                break;

            }


        }
    }
}

// 0x80080250, size 0x20, line 519
SaveDataHeader *SaveData::GetHeaderInfoForFile(int index)
{


    if (index < curFileCount)
        return &headerData[index];
    else
        return NULL;
}

// 0x80080270, size 0x220, line 566
void SaveData::Write(char *fileName, SaveDataHeader header, void *buffer, int buffSize, void (*fpCallback)(int, void *, bool), void *_callBackData)
{


    curCB = fpCallback;
    curBuffer = buffer;
    curBufferSize = buffSize;
    callBackData = _callBackData;
    curHeader = header;



    // not more often than every four minutes
    if (System::GetStartupTime() - lastSaveTime < SAVE_WAIT_TIME)
    {


        RequestComplete();
        return;
    }
    lastSaveTime = System::GetStartupTime();

    savingBanner = false;
    needToSaveBanner = true;




    char homePath[64];


    int rv = NANDGetHomeDir(homePath);
    NANDEvalRetVal(rv);

    snprintf(filePath, sizeof(filePath), "%s/%s", homePath, fileName);
    snprintf(bannerPath, sizeof(bannerPath), "%s/banner.bin", homePath);

    SetNextState(eSDR_SAVE_CHECK_EXISTS);
    isSaving = true;




    memcpy(internalBuffer, &curHeader, sizeof(SaveDataHeader));
    memcpy(internalBuffer + sizeof(SaveDataHeader), curBuffer, curBufferSize);

    if (xglobals->AutoSaving)
    {
        EventNotifyDispatcher_SaveState params;
        params.param0 = (eSaveState)2;
        zEntEventAllOfType(NULL, NULL, eEventDispatcher_SaveState, (Sext::EventAny *)&params, eBaseTypeScaleformPlayer);
    }
}

// 0x80080490, size 0xF8, line 623
void SaveData::Read(char *fileName, SaveDataHeader header, void *buffer, int buffSize, void (*fpCallback)(int, void *, bool), void *_callBackData)
{



    if (OSWii::IsShutdownInProgress())
        return;

    curCB = fpCallback;
    curBuffer = buffer;
    curBufferSize = buffSize;
    callBackData = _callBackData;
    curHeader = header;

    if (!strncmp(fileName, "garbage.sav", 11))
    {
        SetNextState(eSDR_ERR_FAIL);
        return;
    }




    char homePath[64];


    int rv = NANDGetHomeDir(homePath);
    NANDEvalRetVal(rv);

    snprintf(filePath, sizeof(filePath), "%s/%s", homePath, fileName);
    snprintf(bannerPath, sizeof(bannerPath), "%s/banner.bin", homePath);

    SetNextState(eSDR_LOAD_CHECK_EXISTS);
}

// 0x80080590, size 0xEC, line 661
void SaveData::Delete(char *fileName, void (*fpCallback)(int, void *, bool), void *_callBackData)
{



    if (OSWii::IsShutdownInProgress())
        return;

    curCB = fpCallback;
    callBackData = _callBackData;

    char homePath[64];


    int rv = NANDGetHomeDir(homePath);
    NANDEvalRetVal(rv);

    snprintf(filePath, sizeof(filePath), "%s/%s", homePath, fileName);
    snprintf(bannerPath, sizeof(bannerPath), "%s/banner.bin", homePath);

    // DeleteCB counts the deleted files
    dummyVar32 = 0;
    NANDSetUserData(&block, &dummyVar32);
    SetWorking();
    rv = NANDDeleteAsync(bannerPath, DeleteCB, &block);
    NANDEvalRetVal(rv);
    rv = NANDDeleteAsync(filePath, DeleteCB, &block);
    NANDEvalRetVal(rv);
}

// inlined everywhere, debug size 0x10
void SaveData::SetNextState(sSaveDataRequest request)
{
    stepDone = true;
    curRequest = request;
}


// 0x80080680, size 0x33C, line 709
void NANDEvalRetVal(int rv)
{
    if (rv != NAND_RESULT_OK)
    {

        switch (rv)
        {

        case NAND_RESULT_AUTHENTICATION:


            zEntEventAllOfType(eEventSaveLoad_Wii_NAND07, eBaseTypeScaleformPlayer);
            OSReport("NAND_RESULT_AUTHENTICATION\n");
            g_saveData.SetNextState(eSDR_ERR_CLEANUP);
            return;


        case NAND_RESULT_CORRUPT:


            zEntEventAllOfType(eEventSaveLoad_Wii_NAND08, eBaseTypeScaleformPlayer);
            OSReport("NAND_RESULT_CORRUPT\n");
            break;

        case NAND_RESULT_ECC_CRIT:


            zEntEventAllOfType(eEventSaveLoad_Wii_NAND07, eBaseTypeScaleformPlayer);
            OSReport("NAND_RESULT_ECC_CRIT\n");
            g_saveData.SetNextState(eSDR_ERR_CLEANUP);
            return;

        case NAND_RESULT_ALLOC_FAILED:

            zEntEventAllOfType(eEventSaveLoad_Wii_NAND11, eBaseTypeScaleformPlayer);
            OSReport("NAND_RESULT_ALLOC_FAILED\n");
            break;
        case NAND_RESULT_BUSY:
            zEntEventAllOfType(eEventSaveLoad_Wii_NAND11, eBaseTypeScaleformPlayer);
            OSReport("NAND_RESULT_BUSY\n");
            break;

        case NAND_RESULT_MAXBLOCKS:


            zEntEventAllOfType(eEventSaveLoad_Wii_NAND05, eBaseTypeScaleformPlayer);
            OSReport("NAND_RESULT_MAXBLOCKS\n");
            break;

        case NAND_RESULT_MAXFILES:


            zEntEventAllOfType(eEventSaveLoad_Wii_NAND06, eBaseTypeScaleformPlayer);
            OSReport("NAND_RESULT_MAXFILES\n");
            break;
        case NAND_RESULT_UNKNOWN:
            OSReport("NAND_RESULT_UNKNOWN\n");
            break;

        case NAND_RESULT_ACCESS:
            OSReport("NAND_RESULT_ACCESS\n");
            break;
        case NAND_RESULT_EXISTS:
            OSReport("NAND_RESULT_EXISTS\n");
            break;
        case NAND_RESULT_INVALID:
            OSReport("NAND_RESULT_INVALID\n");
            break;
        case NAND_RESULT_MAXDEPTH:
            OSReport("NAND_RESULT_MAXDEPTH\n");
            break;
        case NAND_RESULT_MAXFD:
            OSReport("NAND_RESULT_MAXFD\n");
            break;
        case NAND_RESULT_NOEXISTS:
            OSReport("NAND_RESULT_NOEXISTS\n");
            break;
        case NAND_RESULT_NOTEMPTY:
            OSReport("NAND_RESULT_NOTEMPTY\n");
            break;
        case NAND_RESULT_OPENFD:
            OSReport("NAND_RESULT_OPENFD\n");
            break;
        case NAND_RESULT_FATAL_ERROR:
            OSReport("NAND_RESULT_FATAL_ERROR\n");
            break;
        default:
            OSReport("Result: %d\n", rv);
            break;
        }

        OSReport("NAND Failed somewhere\n");
        g_saveData.SetNextState(eSDR_ERR_FAIL);
    } }

// 0x800809C0, size 0x5C, line 807
void SaveFileExistsCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNeedToSaveBanner(false);
        g_saveData.SetNextState(eSDR_SAVE_OPEN);
        break;
    case NAND_RESULT_NOEXISTS:
        g_saveData.SetNextState(eSDR_SAVE_CHECK_SPACE);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080A20, size 0x2C, line 823
void SaveCheckFreeSpaceCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_SAVE_CREATE);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080A50, size 0x2C, line 835
void SaveCreateCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_SAVE_OPEN);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080A80, size 0x2C, line 847
void SaveOpenCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_SAVE_WRITE);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080AB0, size 0x60, line 859
void SaveWriteCB(long result, NANDCommandBlock *block)
{
    int *length = (int *)NANDGetUserData(block);
    if (result == *length)
        g_saveData.SetNextState(eSDR_SAVE_CLOSE);
    else
    {
        NANDEvalRetVal(result);
    }
}

// 0x80080B10, size 0x2C, line 869
void SaveCloseCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_SAVE_DONE);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080B40, size 0x54, line 885
void LoadFileExistsCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_LOAD_OPEN);
        break;
    case NAND_RESULT_NOEXISTS:
        g_saveData.SetNextState(eSDR_ERR_FAIL);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080BA0, size 0x2C, line 900
void LoadOpenCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_LOAD_READ);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080BD0, size 0x60, line 912
void LoadReadCB(long result, NANDCommandBlock *block)
{
    int *length = (int *)NANDGetUserData(block);
    if (result == *length)
        g_saveData.SetNextState(eSDR_LOAD_CLOSE);
    else
    {
        NANDEvalRetVal(result);
    }
}

// 0x80080C30, size 0x2C, line 922
void LoadCloseCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_LOAD_DONE);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080C60, size 0x70, line 935
void DeleteCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
    case NAND_RESULT_NOEXISTS:
    {
        int *numDeleted = (int *)NANDGetUserData(block);
        *numDeleted += 1;
        if (*numDeleted == 2)
        {
            *numDeleted = 0;
            g_saveData.SetNextState(eSDR_DELETE_DONE);
        }
        break;
    }
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080CD0, size 0x54, line 957
void ChkfreeFileExistsCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_CHKFREE_DONE);
        break;
    case NAND_RESULT_NOEXISTS:
        g_saveData.SetNextState(eSDR_CHKFREE_CHECK_SPACE);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080D30, size 0x2C, line 972
void ChkfreeSpaceCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_CHKFREE_DONE);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}

// 0x80080D60, size 0x2C, line 985
void CancelCB(long result, NANDCommandBlock *block)
{
    switch (result)
    {
    case NAND_RESULT_OK:
        g_saveData.SetNextState(eSDR_ERR_FAIL);
        break;
    default:
        NANDEvalRetVal(result);
        break;
    }
}
