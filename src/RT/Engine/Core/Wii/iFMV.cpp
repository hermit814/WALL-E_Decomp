// iFMV.cpp: written by hand, 10 of 10 functions match the original (REV0).

// iFMV: plays a film (Bink) that covers the whole screen

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))

#define BINKSNDTRACK 0x00004000 // the sound tracks are chosen with BinkSetSoundTrack
#define BINKNOSKIP 0x00080000
#define BINKCOPYALL 0x80000000
#define BINKSURFACEYUY2 13

extern "C" void *BinkOpenAX(U32 param);

U32 fbSize;

U32 iFMVPlay(const char *filename, U32 buttons, F32 time, U32 uSubtitlesAID, bool skippable, S32 localeID);

// (iFile.cpp) inlined everywhere
inline bool iFileExists(const char *name, int)
{
    char fullname[256];
    sprintf(fullname, "%s", name);
    S32 entrynum = DVDConvertPathToEntrynum(fullname);
    return entrynum != -1;
}

// inlined everywhere, debug size 0xd8
void SwapFrameBuffer()
{
    VISetNextFrameBuffer(Graphics::WiiCurrentBuffer);
    if (Graphics::WiiFirstFrame)
    {
        GXCopyDisp(Graphics::WiiFrameBuffer1, GX_TRUE);
        GXCopyDisp(Graphics::WiiFrameBuffer1, GX_TRUE);
        GXCopyDisp(Graphics::WiiFrameBuffer2, GX_TRUE);
        GXCopyDisp(Graphics::WiiFrameBuffer2, GX_TRUE);
        VISetBlack(FALSE);
        Graphics::WiiFirstFrame = false;
    }
    VIFlush();
    VIWaitForRetrace();
    Graphics::WiiCurrentBuffer = Graphics::WiiCurrentBuffer == Graphics::WiiFrameBuffer1 ? Graphics::WiiFrameBuffer2 : Graphics::WiiFrameBuffer1;
}

// (xTRC.cpp) inlined everywhere, debug size 0x44
void xTRCPadRestoreAll()
{
    for (U32 i = 0; i < 4; i++)
        zPlayerInputNS::GetPadAtGamePort(i);
}

#define BINK_MEM_SIZE 0x200000

// inlined everywhere, debug size 0x60
void BinkPrepAlloc()
{
    binkMemAlloc.Create(((Domains::DynaMemModule *)Domains::dynaMemModule)->GetMemManager()->GetVolume(Domains::MEMVOL_IDX_MAIN)->BorrowMemory(BINK_MEM_SIZE), BINK_MEM_SIZE);
    binkMemAllocStart = binkMemAlloc.GetMark();
}

// inlined everywhere, debug size 0x30
void BinkClearAlloc()
{
    binkMemAlloc.SetMark(binkMemAllocStart);
}

// inlined everywhere, debug size 0x40
void BinkDestroyAlloc()
{
    ((Domains::DynaMemModule *)Domains::dynaMemModule)->GetMemManager()->GetVolume(Domains::MEMVOL_IDX_MAIN)->RestoreMemory();
}


// 0x8007DF30, size 0x1C, line 235
void *MemAlloc(U32 size)
{
    return NewArray<U8>(binkMemAlloc, eMemMgrTag_FMV, ALIGN_SIZE(size, 32));
}

// 0x8007DF50, size 0x4, line 240
void FreeMem(void *)
{
}

// 0x8007DF60, size 0x1C, line 245
void *AllocAudioMem(U32 size)
{
    return NewArray<U8>(binkMemAlloc, eMemMgrTag_FMV, ALIGN_SIZE(size, 32));
}

// 0x8007DF80, size 0x4, line 250
void FreeAudioMem(void *)
{
}

// 0x8007DF90, size 0x14C, line 256
BINK *iFMVOpen(const char *fullFile, U32 uBinkFlags)
{


    BinkSetMemory(MemAlloc, FreeMem);

    RADARAMCALLBACKS audioMemCallback;

    audioMemCallback.aram_malloc = AllocAudioMem;
    audioMemCallback.aram_free = FreeAudioMem;

    if (!AXIsInit())
    {
        AIInit(NULL);
        AXInit();
    }

    BinkSetSoundSystem((void *)BinkOpenAX, (U32)&audioMemCallback);

    BINK *hBinkMovie;
    if (!iFileExists(fullFile, 0))
        return NULL;


    int curRetries = 0;
    do
    {

        hBinkMovie = (BINK *)BinkOpen(fullFile, uBinkFlags);

        if (!hBinkMovie)
        {
            // wait until the disc can be read again
            DVDFileInfo fileInfo;
            if (DVDOpen(fullFile, &fileInfo))
            {
                DVDSeekAsyncPrio(&fileInfo, 0, NULL, 2);
                OSWii::WaitForGoodDVDState(&fileInfo, false);
                DVDCancel(&fileInfo.cb);
                DVDClose(&fileInfo);
            }
        }
        curRetries++;
    } while (!hBinkMovie && !OSWii::IsShutdownInProgress() && curRetries < 100);

    return hBinkMovie;
}

// inlined everywhere, debug size 0x20
void iFMVClose(BINK *hBinkMovie)
{
    BinkClose(hBinkMovie);
}


// 0x8007E0E0, size 0xF4, line 311
U32 iFMVPlay(const char *filename, U32 buttons, F32 time, U32 uSubtitlesAID, bool skippable)
{
    char fullname[64];


    const char *extension = ".BIK";











    strcpy(fullname, filename);
    strcat(fullname, extension);


    if (!iFileExists(fullname, 0))
        return 1;

    xFMVPauseSound(true);

    _GameOstrich old = zGameGetOstrich();
    zGameSetOstrich((_GameOstrich)1);



    U32 ret = iFMVPlay(fullname, buttons, time, uSubtitlesAID, skippable, g_localEnum);






    zGameSetOstrich(old);

    xFMVPauseSound(false);
    return ret;
}

// inlined everywhere, debug size 0x40
bool HaveTrack(BINK *hBinkMovie, S32 trackID)
{
    bool found = false;
    for (S32 i = 0; i < hBinkMovie->NumTracks; i++)
    {
        if (trackID == hBinkMovie->trackIDs[i])
        {
            found = true;
            break;
        }
    }
    return found;
}



// 0x8007E1E0, size 0x8F0, line 385
U32 iFMVPlay(const char *filename, U32 buttons, F32 time, U32 uSubtitlesAID, bool skippable, S32 localeID)
{
    int width, height;






    if (filename == NULL)
    {
        return 1;
    }

    // the sound tracks are numbered by country (ISO 3166)
    struct
    {
        int LCID;
        U32 ISO3166;
    } LCIDtoISO3166[] = { { 0x409, 840 }, { 0x809, 826 }, { 0x401, 32 }, { 0x406, 208 }, { 0x413, 528 }, { 0x40B, 246 }, { 0x40C, 250 }, { 0x407, 276 }, { 0x408, 300 },
                          { 0x410, 380 }, { 0x411, 392 }, { 0x412, 410 }, { 0x814, 578 }, { 0x816, 620 }, { 0x419, 643 }, { 0x80A, 484 }, { 0x40A, 724 }, { 0x41D, 752 } },











      *it = LCIDtoISO3166;
    U32 localeCode = 840;
    for (int i = 0; i < 18; i++, it++)
        if (localeID == it->LCID) {
            localeCode = it->ISO3166;
            break; }



    U32 uBinkFlags = 0;

    uBinkFlags |= BINKSNDTRACK;





    BinkSetSoundTrack(1, &localeCode);




    zPlayerInputNS::GetPadManager()->UpdatePadStatus(false);


    BinkPrepAlloc();
    BINK *hBinkMovie = iFMVOpen(filename, uBinkFlags);

    if (!hBinkMovie)
    {


        System::Time startTime = System::GetStartupTime();
        System::Time curTime = System::GetStartupTime();
        while (curTime.GetTicks() < startTime.GetTicks() + 200)
            curTime = System::GetStartupTime();

        BinkDestroyAlloc();
        zPlayerInputNS::GetPadManager()->UpdatePadStatus(true);
        return 1;
    }


    // without the wanted track: the American one, the British one, or none
    if (!HaveTrack(hBinkMovie, localeCode))
    {

        if (HaveTrack(hBinkMovie, 840))
            localeCode = 840;
        else if (HaveTrack(hBinkMovie, 826))
            localeCode = 826;
        else
            localeCode = 0;

        iFMVClose(hBinkMovie);
        BinkClearAlloc();


        BinkSetSoundTrack(1, &localeCode);
        hBinkMovie = iFMVOpen(filename, uBinkFlags);
    }


    BinkSetVolume(hBinkMovie, localeCode, xFMVGetBinkCompliantVolume());

    width = Graphics::Display::GetScreenWidth();
    height = Graphics::Display::GetScreenHeight();
    fbSize = VIPadFrameBufferWidth(width) * height * 2;

    hBinkCurrMovie = hBinkMovie;











    int destx, desty;



    destx = (U32)width < hBinkMovie->Width ? 0 : (width - hBinkMovie->Width) >> 1;
    destx &= ~1;



    desty = (U32)height < hBinkMovie->Height ? 0 : (height - hBinkMovie->Height) >> 1;

    int destWidth = hBinkMovie->Width <= (U32)width ? hBinkMovie->Width : width;
    int destHeight = hBinkMovie->Height <= (U32)height ? hBinkMovie->Height : height;
    const bool cropped = (U32)width < hBinkMovie->Width || (U32)height < hBinkMovie->Height;






    Graphics::WiiFirstFrame = true;





    zUI::bAllowInput = false;


    bool aborted = false;
    System::Time startTime = System::GetStartupTime();
    System::Time minTime(2.0f);
    while (!aborted && !OSWii::IsShutdownInProgress())
    {

        if (OSWii::WaitForGoodDVDState(NULL, true))
        {
            aborted = true;
            break;
        }


        int currentTime = (int)System::GetStartupTime().GetTicks();
        if (IO::consolePadModule->IsEnabled())
        {
            IO::consolePadModule->StepBegin(currentTime);
            IO::consolePadModule->StepEnd(currentTime);
        }
        IO::padModule->Update(currentTime);
        IO::padModule->StepBegin(currentTime);
        zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();
        zUIMgrUpdate(0.0f);
        for (int i = 0; i < 4; i++)
            xTRCUpdate(i);


        for (int i = 0; i < 4U; i++)
        {
            if (!zPlayerInputNS::GetPadAtGamePort(i)->IsPadDisabled())
            {
                // pressed on the Wii Remote: the film is left
                if (zPlayerInputNS::GetPadAtGamePort(i)->On((zPlayerInputNS::Action)104, false, true)) aborted = true;
            }
        }


        if (skippable && startTime + minTime <= System::GetStartupTime())
        {
            for (int i = 0; i < 4U; i++)
            {
                if (!zPlayerInputNS::GetPadAtGamePort(i)->IsPadDisabled() &&
                    (zPlayerInputNS::GetPadAtGamePort(i)->On((zPlayerInputNS::Action)88, true, true) || zPlayerInputNS::GetPadAtGamePort(i)->On((zPlayerInputNS::Action)89, true, true)))

                {
                    aborted = true;
                }
            }
        }











        SwapFrameBuffer();


        BinkDoFrame(hBinkMovie);

        while (BinkShouldSkip(hBinkMovie))
        {
            BinkNextFrame(hBinkMovie);
            BinkDoFrame(hBinkMovie);
        }



        if (cropped)
        {

            int srcx = hBinkMovie->Width > (U32)width ? (hBinkMovie->Width - width) >> 1 : 0;

            BinkCopyToBufferRect(hBinkMovie, Graphics::WiiCurrentBuffer, destWidth * 2, destHeight, destx, desty, srcx, hBinkMovie->Height > (U32)height ? (hBinkMovie->Height - height) >> 1 : 0, destWidth, destHeight, BINKCOPYALL | BINKNOSKIP | BINKSURFACEYUY2);

        }
        else
            BinkCopyToBuffer(hBinkMovie, Graphics::WiiCurrentBuffer, destWidth * 2, destHeight, destx, desty, BINKCOPYALL | BINKNOSKIP | BINKSURFACEYUY2);


        DCStoreRange(Graphics::WiiCurrentBuffer, fbSize);



        // wait for the time of the next frame
        while (BinkWait(hBinkMovie)) {}


        if (hBinkMovie->FrameNum == hBinkMovie->Frames)
            break;






        BinkNextFrame(hBinkMovie);

    }

    iFMVClose(hBinkMovie);
    hBinkCurrMovie = NULL;
    BinkDestroyAlloc();

    xTRCPadRestoreAll();
    zPlayerInputNS::GetPadManager()->UpdatePadStatus(true);



    zUI::bAllowInput = true;


    if (aborted)
    {
        HomeMenu::homeMenuModule->Update(0);
        return 2;
    }

    return 0;
}

// 0x8007EB00, size 0x4, line 700
void iFMV_Play(Graphics::MovieData *)
{
}

// 0x8007EB10, size 0x4, line 725
void iFMV_Open(const char *, iRect &, iRect &, BINK *&)
{
}

// 0x8007EB20, size 0x4, line 730
void iFMV_Stop()
{
}
