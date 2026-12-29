// zFMV.cpp: written by hand, 11 of 11 functions match the original (REV0).

// all bits of zPlayerInputNS::PadButton
#define ALL_PAD_BUTTONS 0x2FFFF
#define MAX_GAME_PORTS 4U

OG_ASSET_TYPE(FMVReference, eBaseTypeFMVReference)

// 0x800D6E40, size 0x20, line 33
void zFMVFileGetName(char *name, unsigned int index)
{


    xASSERT(name);
    name[0] = 'V';

    sprintf(name + 1, "%d", index);
}

// 0x800D6E60, size 0x8, line 61
char *zFMVReference::GetFMVFileName()
{
    return name;
}

// 0x800D6E70, size 0x64, line 66
void zFMVReference::Init(xBase &data, xDynAsset &asset, unsigned long)
{
    xBaseInit(&data, &asset);

    zFMVReference *reference = (zFMVReference *)&data;

    reference->eventFunc = NULL;

    reference->fileIndex = ((Sext::FMVReference *)&asset)->fileIndex;


    zFMVFileGetName(reference->name, reference->fileIndex);
}

// 0x800D6EE0, size 0xE4, line 80
void PlayMovieTemp(Graphics::MovieData *data)
{




    zSoundModule::PauseMaster();


    xRumble::Manager::Get().ClearRumbling();

    bool isCreditsFMV = strcmp(data->movie, "V604") == 0;







    // the credits exist a second time for 50 Hz television sets
    if (isCreditsFMV && !zMainIsNTSC())
        data->movie[3] = '6';


    unsigned int retval = zFMVPlay(data->movie, data->skippable ? ALL_PAD_BUTTONS : 0, 0.1f, 0, data->skippable);
    if (isCreditsFMV && retval == 0)
    {
        zAchievementsMgr::Award((eAchievementType)28, NULL);
    }

    if (retval == 0)
    {
        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_MovieFinished);
    }
    else
    {
        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_MovieCancelled);
    }


    zSoundModule::UnPauseMaster();
}

// 0x800D6FD0, size 0x1D4, line 139
unsigned int zFMVPlay(const char *name, unsigned int buttons, float time, unsigned int uSubtitlesAID, bool skippable)
{
    unsigned int retval = 0;
    if (!globals.noMovies)
    {
        zMenuPause(true);




        xSubTitlesSetSize(0.18f);



        char fullFileName[256];

        sprintf(fullFileName, "FMV%c%s_%s", System::config->io.mediaIO.pathDelim, name, xSTGetLocalizationCode());



        retval = iFMVPlay(fullFileName, buttons, time, uSubtitlesAID, skippable);


        if (retval == 1)
        {
            sprintf(fullFileName, "FMV%c%s", System::config->io.mediaIO.pathDelim, name);


            xRumble::Manager::Get().ClearRumbling();
            xRumble::Manager::Get().EnableRumbling(false);
            retval = iFMVPlay(fullFileName, buttons, time, uSubtitlesAID, skippable);
            xRumble::Manager::Get().EnableRumbling(true);
        }


        for (int i = 0; i < MAX_GAME_PORTS; i++)
        {
            zPlayerInput *pad = zPlayerInputNS::GetPadAtGamePort(i);
            if (pad)
                pad->ClearPressed((zPlayerInputNS::PadButton)ALL_PAD_BUTTONS);
        }
        zMenuPause(false);

        globals.fmvJustFinished = true;
    }
    return retval;
}
