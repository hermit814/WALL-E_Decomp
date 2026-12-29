// OSWii.cpp: written by hand, 10 of 10 functions match the original (REV0).

namespace RomFont
{
void BeginErrorMessage();
void UpdateErrorMessage(const char *message);
void EndErrorMessage();
}

namespace OSWii
{
void ResetCallback();
void PowerCallback();
void WiiMenuCallback();
typedef bool (*ShutdownCallback)();
ShutdownCallback SetShutdownCallback(ShutdownCallback callback);
bool IsShutdownInProgress();
void ProcessShutdown();
void SetSoundControlCallbacks(void (*pauseCallback)(), void (*unpauseCallback)());
void PauseSound();
void UnpauseSound();
WiiDVDError GetDVDErrorState(DVDFileInfo *fileInfo);
WiiDVDError WaitForGoodDVDState(DVDFileInfo *fileInfo, bool busyIsOK);
bool RestorePreviousMasterVolume();
const char *GetErrorMessage(WiiDVDError error, unsigned char language);
bool IsDVDError(WiiDVDError error);

volatile bool shutdown;
volatile bool restartOnShutdown;
volatile bool wiiMenuOnShutdown;
static ShutdownCallback shutdownCallback;
static void (*pauseSoundCB)();
static void (*unpauseSoundCB)();
static unsigned short masterVolume;

// one text per language of the console: Japanese, English, German, French, Spanish, Italian, Dutch
const char *WiiDVDNoDiskMessages[] =
{
    "WALL\201EE\202\314\203f\203B\203X\203N\202\360\203Z\203b\203g\202\265\202\304\202\255\202\276\202\263\202\242\201B",
    "Please insert the WALL\267E Game Disc.",
    "Bitte schiebe die WALL\267E-Disc ein.",
    "Veuillez ins\351rer le disque WALL\267E.",
    "Inserta el disco de WALL\267E.",
    "Inserisci il disco di WALL\267E.",
    "Voer de disk van WALL\267E in."
};

const char *WiiDVDWrongDiskMessages[] =
{
    "WALL\201EE\202\314\203f\203B\203X\203N\202\360\203Z\203b\203g\202\265\202\304\202\255\202\276\202\263\202\242\201B",
    "Please insert the WALL\267E Game Disc.",
    "Bitte schiebe die WALL\267E-Disc ein.",
    "Veuillez ins\351rer le disque WALL\267E.",
    "Inserta el disco de WALL\267E.",
    "Inserisci il disco di WALL\267E.",
    "Voer de disk van WALL\267E in."
};

const char *WiiDVDRetryErrorMessages[] =
{
    "\203f\203B\203X\203N\202\360\223\307\202\337\202\334\202\271\202\361\202\305\202\265\202\275\201B\202\255\202\355\202\265\202\255\202\315\201A \226{\221\314\202\314\216\346\210\265\220\340\226\276\217\221\202\360\202\250\223\307\202\335\202\255\202\276\202\263\202\242\201B",
    "The Game Disc could not be read. Refer to the Wii Operations Manual for details.",
    "Diese Disc kann nicht gelesen werden. Bitte lies die Wii-Bedienungsanleitung, um weitere Informationen zu erhalten.",
    "Impossible de lire le disque.  Veuillez vous r\351f\351rer au mode d'emploi Wii pour plus de d\351tails.",
    "No se puede leer el disco.  Consulta el manual de instrucciones de la consola Wii para obtener m\341s informaci\363n.",
    "Impossibile leggere il disco. Per maggiori informazioni, consulta il manuale di istruzioni della console Wii.",
    "De disk kan niet worden gelezen. Lees de Wii-handleiding voor meer informatie."
};
}


// 0x802B3D98, size 0x2C, line 27
void OSWii::ResetCallback()
{
    if (!shutdown)
    {
        shutdown = true;
        restartOnShutdown = true;
        wiiMenuOnShutdown = false;
    }
}

// 0x802B3DC4, size 0x2C, line 37
void OSWii::PowerCallback()
{
    if (!shutdown)
    {
        shutdown = true;
        restartOnShutdown = false;
        wiiMenuOnShutdown = false;
    }
}

// 0x802B3DF0, size 0x2C, line 47
void OSWii::WiiMenuCallback()
{
    if (!shutdown)
    {
        shutdown = true;
        restartOnShutdown = false;
        wiiMenuOnShutdown = true;
    }
}

// 0x802B3E1C, size 0x14, line 57
OSWii::ShutdownCallback OSWii::SetShutdownCallback(OSWii::ShutdownCallback callback)
{
    ShutdownCallback oldCallback = shutdownCallback;
    shutdownCallback = callback;
    return oldCallback;
}

// 0x802B3E30, size 0xC, line 64
bool OSWii::IsShutdownInProgress()
{
    return shutdown;
}

// 0x802B3E3C, size 0xD8, line 75
void OSWii::ProcessShutdown()
{
    if (shutdown)
    {


        VISetBlack(1);
        VIFlush();
        VIWaitForRetrace();


        bool shutdownAllowed = true;
        if (shutdownCallback)
            shutdownAllowed = shutdownCallback();

        if (shutdownAllowed)
        {

            IO::ConsolePadDevice::StopAllRumble();

            if (restartOnShutdown)
            {
                OSReport("OSRestart called!\n");
                OSRestart(0);
            }
            else if (wiiMenuOnShutdown)
            {
                OSReport("OSReturnToMenu called!\n");
                OSReturnToMenu();
            }
            else
            {
                OSReport("OSShutdownSystem called!\n");
                OSShutdownSystem();
            }
        }
    }
}

// 0x802B3F14, size 0x14, line 118
void OSWii::SetSoundControlCallbacks(void (*pauseCallback)(), void (*unpauseCallback)())
{   NGASSERT((pauseSoundCB == NULL) && (unpauseSoundCB == NULL));
    pauseSoundCB = pauseCallback;
    unpauseSoundCB = unpauseCallback;

}

// inlined everywhere
void OSWii::PauseSound()
{
    if (pauseSoundCB)
        pauseSoundCB();
}

// inlined everywhere
void OSWii::UnpauseSound()
{
    if (unpauseSoundCB)
        unpauseSoundCB();
}
const char *OSWii::GetErrorMessage(OSWii::WiiDVDError error, unsigned char language)
{
    if (language >= ARRAY_LENGTH(WiiDVDNoDiskMessages)) language = 1; // English
    switch (error) {
    case WiiDVD_NoDisk: return WiiDVDNoDiskMessages[language];
    case WiiDVD_WrongDisk: return WiiDVDWrongDiskMessages[language];
    case WiiDVD_RetryError: return WiiDVDRetryErrorMessages[language];
    case WiiDVD_Busy: return "";
    }
    return "BAD_MESSAGE Unknown error.  You should never see this.  BAD_MESSAGE";
}


// 0x802B3F28, size 0x88, line 190
OSWii::WiiDVDError OSWii::GetDVDErrorState(DVDFileInfo *fileInfo)
{
    int dvdStatus;




    dvdStatus = fileInfo ? DVDGetCommandBlockStatus((DVDCommandBlock *)fileInfo) : DVDGetDriveStatus();

    switch (dvdStatus)
    {
    case 4:
        return WiiDVD_NoDisk;


    case 6:
        return WiiDVD_WrongDisk;


    case 11:
        return WiiDVD_RetryError;


    case 1: case 2:
    case 7: case 8:


        return WiiDVD_Busy;





    }
    return WiiDVD_Ready;
}

// a problem with the disc, not only a busy drive
bool OSWii::IsDVDError(OSWii::WiiDVDError error)
{
    if (error == WiiDVD_Ready || error == WiiDVD_Busy)
        return false;
    return true;
}

// 0x802B3FB0, size 0x260, line 240
OSWii::WiiDVDError OSWii::WaitForGoodDVDState(DVDFileInfo *fileInfo, bool busyIsOK)
{
    WiiDVDError dvdStatus;

    WiiDVDError result;
    do
    {
        dvdStatus = GetDVDErrorState(fileInfo); result = dvdStatus;
    } while (!busyIsOK && dvdStatus == WiiDVD_Busy && !shutdown);

    if (!IsDVDError(dvdStatus) || shutdown)
        return WiiDVD_Ready;



    while (SCCheckStatus() == 1) ;
    unsigned char language = SCGetLanguage();

    IO::ConsolePadDevice::StopAllRumble();
    RomFont::BeginErrorMessage();

    const char *message = "";



    do
    {

        if (!masterVolume)
        {
            masterVolume = AXGetMasterVolume();
            AXSetMasterVolume(0);
        }

        if (dvdStatus != WiiDVD_Busy)
            message = GetErrorMessage(dvdStatus, language);
        RomFont::UpdateErrorMessage(message);
        dvdStatus = GetDVDErrorState(fileInfo);
    } while (dvdStatus && !shutdown);

    RomFont::EndErrorMessage();


    return result;
}

// 0x802B4210, size 0x4C, line 285
bool OSWii::RestorePreviousMasterVolume()
{
    if (masterVolume)
    {
        AXSetMasterVolume(masterVolume);
        masterVolume = 0;
        return true;
    }

    return false;
}
