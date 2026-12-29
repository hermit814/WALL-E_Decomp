// zSound.cpp: written by hand, 26 of 26 functions match the original (REV0).

extern "C" int strcmp(const char *, const char *) __attribute__((nothrow)) __attribute__((const));

// the messages of the debug build are not known
#define FMOD_CHECK(res) if ((res) != FMOD_OK) DBprintf(DBML_WARN, "FMOD error\n")
#define FMOD_EVENT_DEFAULT 0x00000000
#define FMOD_EVENT_NONBLOCKING 0x00000001
#define FMOD_EVENT_INFOONLY 0x00000004
#define FMOD_TIMEUNIT_RAWBYTES 0x00000008
// file and line numbers of the memory functions of FMOD are part of the code
#define FMOD_Memory_Alloc(SIZE, LINE) FMOD::gGlobal->gSystemPool->alloc(SIZE, "zSound.cpp", LINE, 0, false)
#define FMOD_Memory_Free(PTR, LINE) FMOD::gGlobal->gSystemPool->free(PTR, "zSound.cpp", LINE, 0)
#define NUM_SOUND_CATEGORIES 7
#define OS_TIMER_CLOCK (*(U32 *)0x800000F8 / 4)
#define OSMillisecondsToTicks(msec) ((msec) * (OS_TIMER_CLOCK / 1000))
#define OSRoundUp32B(x) (((U32)(x) + 32 - 1) & ~(32 - 1))
#define OSRoundDown32B(x) (((U32)(x)) & ~(32 - 1))
#define SOUND_MEMORY_SIZE 0x880000

namespace
{
struct FileHandleData : public DVDFileInfo { // size 0x48 (names of the last two members: my own)
    int curPos;
    int lastResult;
    bool done;
    bool failed;
    FileHandleData() : curPos(0), lastResult(0), done(false), failed(false) {}
    int WaitForCallback();
    static void DvdCallback(long, DVDFileInfo *);
};
}

namespace FMOD
{
extern Global *gGlobal;

inline FMOD_RESULT Memory_Initialize(void *poolmem, int poollen, void *(*useralloc)(unsigned int, unsigned int), void *(*userrealloc)(void *, unsigned int, unsigned int), void (*userfree)(void *, unsigned int))
{
    return (FMOD_RESULT)FMOD_Memory_Initialize(poolmem, poollen, (void *)useralloc, (void *)userrealloc, (void *)userfree);
}

inline FMOD_RESULT EventSystem_Create(EventSystem **eventsystem)
{
    return (FMOD_RESULT)FMOD_EventSystem_Create(eventsystem);
}
}

bool zSoundAsset_IsStarving();
void zSoundAsset_Update();
void zSoundAsset_Fix(zSoundAsset *sasset);

zSoundModule soundMod;
bool s_soundWrappersUpdatePaused;
System::ModuleRegistrator soundModreg(&soundMod, "soundMod");

bool gUnmuteOneliners;
bool gMuteOneliners;
bool gUnmuteRequested;

namespace
{
FMOD::EventSystem *fmodEventSys;
FMOD::System *fmodSys;
FMOD::Event *eventLastMusic;
}

FMOD::EventSystem *zGetFMODEventSystem()
{
    return fmodEventSys;
}

// 0x801BE670, size 0xC, line 175
zSoundModule *GlobalGetSoundModule()
{
    return &soundMod;
}

bool zSoundWrappersUpdatePaused()
{
    return s_soundWrappersUpdatePaused;
}

void zSoundWrappersUpdatePaused(bool paused)
{
    s_soundWrappersUpdatePaused = paused;
}

namespace
{
// 0x801BEAB0, size 0x10, line 845
void FileHandleData::DvdCallback(long result, DVDFileInfo *fileInfo)
{
    FileHandleData *fhd = (FileHandleData *)fileInfo;
    fhd->lastResult = result;
    fhd->done = true;
}

int FileHandleData::WaitForCallback()
{
    do
    {
        OSWii::WaitForGoodDVDState(this, true);
        OSSleepTicks(OSMillisecondsToTicks(1));
        if (OSWii::IsShutdownInProgress())
        {
            failed = true;
            return -3;
        }
    } while (!done);
    done = false;
    return lastResult;
}

// 0x801BE680, size 0x138, line 875
FMOD_RESULT myopen(const char *name, int unicode, unsigned int *filesize, void **handle, void **userdata)
{
    if (!name)
    {
        return FMOD_ERR_INVALID_PARAM;
    }


    FileHandleData *fp = (FileHandleData *)FMOD_Memory_Alloc(OSRoundUp32B(sizeof(FileHandleData)), 883);
    if (!fp)
    {
        return FMOD_ERR_MEMORY;
    }
    new (fp) FileHandleData();

    bool openSuccess;
    do
    {
        OSWii::WaitForGoodDVDState(NULL, true);
        openSuccess = DVDOpen(name, fp);

    } while (OSWii::GetDVDErrorState(NULL) && !OSWii::IsShutdownInProgress());

    if (!openSuccess)
    {


        FMOD_Memory_Free(fp, 902);
        return FMOD_ERR_FILE_NOTFOUND;
    }

    fp->curPos = 0;

    if (filesize)
    {
        *filesize = OSRoundUp32B(fp->length);
    }

    *handle = fp;

    return FMOD_OK;
}

// 0x801BE7C0, size 0xBC, line 918
FMOD_RESULT myclose(void *handle, void *userdata)
{
    FileHandleData *fp = (FileHandleData *)handle;

    if (!fp || fp->failed)
    {
        return FMOD_ERR_INVALID_PARAM;
    }





    bool closeSuccess;
    do
    {
        OSWii::WaitForGoodDVDState(NULL, true);
        closeSuccess = DVDClose(fp);

    } while ((!closeSuccess || OSWii::GetDVDErrorState(NULL)) && !OSWii::IsShutdownInProgress());





    {
        if (!fp->failed)
        {

            FMOD_Memory_Free(fp, 947);
        }
    }
    return FMOD_OK;
}

// 0x801BE880, size 0x22C, line 952
FMOD_RESULT myread(void *handle, void *buf, unsigned int count, unsigned int *read, void *userdata)
{
    FileHandleData *fp = (FileHandleData *)handle;
    unsigned int rd, bytesleft = 0;
    int realsize;

    if (!fp || fp->failed)
    {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (fp->curPos >= fp->length)
    {
        *read = 0;

        return FMOD_ERR_FILE_EOF;
    }

    if ((unsigned int)buf & 31)
    {
        *read = 0;

        return FMOD_ERR_FILE_BAD;
    }


    realsize = count;
    if (fp->curPos + count > fp->length)
    {



        realsize = fp->length - fp->curPos;
        bytesleft = realsize & 31;
        realsize = OSRoundDown32B(realsize);
    }

    DVDReadAsyncPrio(fp, buf, realsize, fp->curPos, FileHandleData::DvdCallback, 1);
    int readResult = fp->WaitForCallback();
    if (readResult < 0)
        return FMOD_ERR_FILE_BAD;
    rd = readResult;
    fp->curPos += rd;

    if (bytesleft)
    {
        char tempBuf[32] __attribute__((aligned(32)));

        DVDReadAsyncPrio(fp, tempBuf, 32, fp->curPos, FileHandleData::DvdCallback, 1);
        int readResult = fp->WaitForCallback();
        if (readResult < 0)
            return FMOD_ERR_FILE_BAD;

        memcpy((char *)buf + rd, tempBuf, bytesleft);
        fp->curPos += bytesleft;
        *read = rd + bytesleft;

        return FMOD_OK;
    }

    *read = rd;

    if (rd != count)
    {
        return FMOD_ERR_FILE_EOF;
    }

    return FMOD_OK;
}

// 0x801BEAC0, size 0x30, line 1022
FMOD_RESULT myseek(void *handle, unsigned int pos, void *userdata)
{
    FileHandleData *fp = (FileHandleData *)handle;
    int retval = 0;


    if (!fp || fp->failed)
    {
        return FMOD_ERR_INVALID_PARAM;
    }





    if ((int)pos >= 0)
    {
        fp->curPos = pos;
    }

    return FMOD_OK;
}
}

// 0x801BEAF0, size 0x1F4, line 1051
void zSoundModule::Startup(int)
{



    masterVolumeMusic = 1.0f;
    masterVolumeSFX = 1.0f;
    masterVolumeCine = 1.0f;
    masterVolumeChanged = false;

    soundMemory = Memory::AllocPhysicalMemory(SOUND_MEMORY_SIZE, 16, (Memory::PhysicalMemoryPool)1);
    FMOD::Memory_Initialize(soundMemory, SOUND_MEMORY_SIZE, NULL, NULL, NULL);





    FMOD::EventSystem_Create(&fmodEventSys);
    unsigned int fmodversion = 0;
    fmodEventSys->getVersion(&fmodversion);




    fmodEventSys->getSystemObject(&fmodSys);











    unsigned char soundmode = SCGetSoundMode();
    switch (soundmode)
    {
    case 0:

        fmodSys->setSpeakerMode(FMOD_SPEAKERMODE_MONO);
        break;

    case 1:

        fmodSys->setSpeakerMode(FMOD_SPEAKERMODE_STEREO);
        break;

    case 2:

        fmodSys->setSpeakerMode(FMOD_SPEAKERMODE_PROLOGIC);
        break;
    }



    fmodEventSys->init(384, 0, NULL, 0);










    fmodSys->setStreamBufferSize(0x8000, FMOD_TIMEUNIT_RAWBYTES);





    fmodSys->setFileSystem(myopen, myclose, myread, myseek, -1);











    char medPath[256];



    snprintf(medPath, sizeof(medPath), "%s%c%s", System::config->io.mediaIO.contentRoot, System::config->io.mediaIO.pathDelim, "media");

    SetMediaPath(medPath);



    OSWii::SetSoundControlCallbacks(PauseMaster, UnPauseMaster);











}

void zSoundModule::SetMediaPath(const char *path)
{
    if (System::gSysForceExit)
        return;

    fmodEventSys->setMediaPath(path);
    strcpy(mediaPath, path);
}

// expanded in zSceneSetup, debug size 0x13C
void zSoundModule::SceneSetup()
{
    if (System::gSysForceExit)
        return;

    S32 res = fmodSys->set3DNumListeners(globals.sceneCur->sceneID == IDTAG("MNUS"[0], "MNUS"[1], "MNUS"[2], "MNUS"[3]) ? 1 : zScaleform::CountActivePlayers());
    FMOD_CHECK(res);
}

// size 0x34
void zSoundModule::SceneExit()
{
    if (!System::gSysForceExit)
        soundProgAssetManager.releaseAll();
}

// 0x801BECF0, size 0x7C, line 1300
void zSoundModule::Shutdown(int)
{



    soundProgAssetManager.releaseAll();


    fmodEventSys->unload();









    fmodEventSys->release();









    Memory::FreePhysicalMemory(soundMemory, SOUND_MEMORY_SIZE, (Memory::PhysicalMemoryPool)1);
    soundMemory = NULL;

}

// 0x801BED70, size 0x734, line 1402
void zSoundModule::Update(int)
{




    if (System::gSoundReadyToExit)
        return;


    static bool wasMuted;





    if (OSWii::RestorePreviousMasterVolume())
    {
        SoundCategorySetPause("master", true);
        wasMuted = true;
    }
    if (wasMuted)
    {
        if (!zSoundAsset_IsStarving())
        {
            SoundCategorySetPause("master", false);
            wasMuted = false;
        }
    }


    float dt = Globals::dt;

    int i;
    for (i = 0; i < NUM_SOUND_CATEGORIES; i++)
    {
        if (categoryFadeUpTimes[i].currentTime > 0.0f)
        {
            categoryFadeUpTimes[i].currentTime -= dt;
            if (categoryFadeUpTimes[i].currentTime < 0.0f)
            {
                categoryFadeUpTimes[i].currentTime = 0.0f;
                categoryFadeUpTimes[i].currentVolume = categoryFadeUpTimes[i].finalVolume;
            }
            else
            {
                categoryFadeUpTimes[i].currentVolume += dt * (categoryFadeUpTimes[i].finalVolume / categoryFadeUpTimes[i].fadeUpTime);
            }
            SoundCategorySetVolume(categoryFadeUpTimes[i].categoryName, categoryFadeUpTimes[i].currentVolume);
        }

    }


    if (!zSoundWrappersUpdatePaused())
    {
        AnimSFXInstances_Update();
        zSoundAsset_Update();
        soundProgAssetManager.updateSound();
        zSoundSourcesPhysics::UpdateInstances();
    }


    fmodSys->update();
    fmodEventSys->update();











    masterVolumeChanged = false;











    if (System::gSysForceExit && !System::gSoundReadyToExit)
    {





        Shutdown(0);
        System::gSoundReadyToExit = true;
    }

    if (gUnmuteRequested)
    {
        SoundCategorySetMute("master", false);
        gUnmuteRequested = false;
    }



}

// 0x801BF4B0, size 0x50, line 1538
FMOD::Event *zSoundModule::Stop(FMOD::Event *event)
{

    if (!System::gSysForceExit)
    {

        if (event)
        {
            event->stop(false);
        }
    }
    return event;
}

FMOD::Event *zSoundModule::Pause(FMOD::Event *event)
{
    if (!System::gSysForceExit)
    {
        event->setPaused(true);
    }
    return event;
}

FMOD::Event *zSoundModule::Unpause(FMOD::Event *event)
{
    if (!System::gSysForceExit)
    {
        event->setPaused(false);
    }
    return event;
}

// 0x801BF500, size 0x38C, line 1579
FMOD::Event *zSoundModule::GetEvent(FMOD::EventGroup *eGroup, int playOrder, int &levelDyn, int *indicesTreeDyn, unsigned int eventMode, int eventIndex)
{

    if (System::gSysForceExit)
        return NULL;


    FMOD::Event *event = NULL;
    FMOD::EventGroup *subGroup;

    switch (playOrder)
    {
    case 2:
    {

        if (GetEventByIndex(eGroup, eventIndex, eventMode, &event) == FMOD_OK)
        {

            return event;
        }


        return NULL;
    }
    case 0:


        if (levelDyn == -1)
        {



            while (GetGroupByIndex(eGroup, ++indicesTreeDyn[++levelDyn], true, &subGroup) == FMOD_OK) {
                eGroup = subGroup;
            }


            indicesTreeDyn[levelDyn] = 0;
            GetEventByIndex(eGroup, indicesTreeDyn[levelDyn], eventMode, &event);









            return event;
        }


        if (levelDyn == 0)
        {
            GetEventByIndex(eGroup, ++indicesTreeDyn[levelDyn], eventMode, &event);
            if (!event)
            {
                indicesTreeDyn[levelDyn] = -1;
                levelDyn = -1;
                event = GetEvent(eGroup, playOrder, levelDyn, indicesTreeDyn, eventMode, -1);
            }
            break;
        }


        FMOD::EventGroup *eGroupInst = eGroup;
        for (int i = 0; i < levelDyn; i++)
        {
            GetGroupByIndex(eGroupInst, indicesTreeDyn[i], true, &subGroup); eGroupInst = subGroup;
            if (!eGroupInst)
            {
                indicesTreeDyn[i - 1]++;
                indicesTreeDyn[i] = -1;
                levelDyn--;
                return GetEvent(eGroup, playOrder, levelDyn, indicesTreeDyn, eventMode, -1);
            }



        }
        GetEventByIndex(eGroupInst, ++indicesTreeDyn[levelDyn], eventMode, &event);
        if (!event)
        {



            if (levelDyn == 0)
                indicesTreeDyn[levelDyn - 1]++;
            indicesTreeDyn[levelDyn] = -1;
            levelDyn--;
            event = GetEvent(eGroup, playOrder, levelDyn, indicesTreeDyn, eventMode, -1);
        }
        break;
    }











    return event;
}

// 0x801BF890, size 0x528, line 1736
FMOD::Event *zSoundModule::Play(zSoundAsset *soundAssetToPlay, int playOrder, int eventIndex, const char *eventName, int iSurface)
{

    if (System::gSysForceExit)
        return NULL;

    FMOD::Event *event = NULL;
    FMOD::EventGroup *eGroup = NULL;
    FMOD::EventGroup *eNextGroup = NULL;

    char *rootGroupName = soundAssetToPlay->rootGroupName;
    int *indicesTree = soundAssetToPlay->indicesTree;
    int indicesCount = soundAssetToPlay->indicesCount;
    int &levelDyn = soundAssetToPlay->levelDyn;
    int *indicesTreeDyn = soundAssetToPlay->indicesTreeDyn;
    unsigned int eventMode = soundAssetToPlay->streamed ? FMOD_EVENT_NONBLOCKING : FMOD_EVENT_DEFAULT;







    if (rootGroupName[0] == '\0')
    {
        zSoundAsset_Fix(soundAssetToPlay);
    }



    FMOD::EventProject *eProject = NULL;
    FMOD_RESULT res = fmodEventSys->getProject(rootGroupName, &eProject);

    if (!eProject || res != FMOD_OK)
    {

        return NULL;
    }

    res = eProject->getGroupByIndex(0, true, &eGroup);


    CheckDirtyDisc(res);

    if (!eGroup || res != FMOD_OK)
    {

        return NULL;
    }







    bool isMusic = false;

    int i;
    for (i = 1; i < indicesCount; i++)
    {
        int idx = indicesTree[i];
        int eIdx;


        if (globals.NoMusic)
            if (strcmp(rootGroupName, "MUSCs") == 0) isMusic = true;


        idx &= ~0x30000;

        if (idx & 0x8000)
        {
            eIdx = idx & ~0x8000;
            GetGroupByIndex(eGroup, eIdx, true, &eNextGroup);






            if (!eNextGroup)
                return NULL;

            eGroup = eNextGroup;






        }
        else
        {


            eIdx = idx & ~0x1000000;
            if (eNextGroup)
            {
                res = GetEventByIndex(eNextGroup, eIdx, eventMode, &event);





            }
            else
            {
                res = GetEventByIndex(eGroup, eIdx, eventMode, &event);







            }



            if (res != FMOD_OK)
            {


                return NULL;
            }








        }

    }

    if (eventName)
    {





        (eNextGroup ? eNextGroup : eGroup)->getEvent(eventName, eventMode, &event);

    }
    else if (!event)
    {
        FMOD::EventGroup *groupSearch;



        groupSearch = eNextGroup ? eNextGroup : eGroup;

        if (iSurface != 0xFFFFFFFF)
        {

            const char *pSurfaceNames[] = { "default", "default", "default", "default", "default" };











            event = GetEvent(groupSearch, "SURFACE", pSurfaceNames[iSurface < 5 ? iSurface : 0], "default", eventMode);

        }

        else if (eventName)
        {
            groupSearch->getEvent(eventName, eventMode, &event);

        }
        else
        {
            event = GetEvent(groupSearch, playOrder, levelDyn, indicesTreeDyn, eventMode, eventIndex);
        }
    }











    if (event && !(globals.NoMusic && isMusic))
    {











        event->setCallback(soundAssetToPlay->userCallback, soundAssetToPlay->userCallbackData);

        const char *pLoopingString = NULL;
        event->getProperty("ANIM", &pLoopingString, false);
        soundAssetToPlay->stopOnAnimEnd = true;
        if (pLoopingString)
        {
            if (strcmp(pLoopingString, "noStop") == 0)
            {
                soundAssetToPlay->stopOnAnimEnd = false;
            }
        }

        event->start();






        if ((indicesTree[1] & 0x10000) != 0)
        {
            if (CameraFlyHasMusic())
            {
                eventLastMusic = event;
                event->setPaused(true);
            }
        }
    }


    return event;
}

// 0x801BFDC0, size 0x1A4, line 2041
FMOD::Event *zSoundModule::GetEvent(FMOD::EventGroup *eGroup, const char *propName, const char *propTextValue, const char *propTextValueDefault, unsigned int eventMode)
{

    if (System::gSysForceExit)
    {
        return NULL;
    }


    int eventCount = 0;
    eGroup->getNumEvents(&eventCount);

    FMOD::Event *event = NULL;
    const char *eParam = NULL;

    int idx = -1;

    for (int i = 0; i < eventCount; i++)
    {
        GetEventByIndex(eGroup, i, FMOD_EVENT_INFOONLY, &event);


        event->getProperty(propName, &eParam, false);










        if (eParam && strcmp(eParam, propTextValue) == 0)
        {
            GetEventByIndex(eGroup, idx, eventMode, &event);



            return event;
        }
        if (eParam)
        {
            if (strcmp(eParam, propTextValueDefault) == 0) idx = i;
        }

    }


    GetEventByIndex(eGroup, idx, eventMode, &event);



    return event;
}

int zSoundModule::GetGroupIndex(const char *rootName)
{
    if (System::gSysForceExit)
        return -1;

    int index = -1;
    char *name;
    FMOD::EventProject *eProject = NULL;
    FMOD_RESULT res = fmodEventSys->getProject(rootName, &eProject);
    if (!eProject || res != FMOD_OK)
    {
        return 0;
    }

    eProject->getInfo(&index, &name);
    return index;
}

// 0x801BFF70, size 0xD4, line 2122
void zSoundModule::FreeEventData(const char *rootName)
{

    if (System::gSysForceExit)
        return;




    FMOD::EventProject *eProject = NULL;
    FMOD_RESULT res = fmodEventSys->getProject(rootName, &eProject);
    FMOD_CHECK(res);
    if (!eProject)
        return;




    int numProjectGroups;
    res = eProject->getNumGroups(&numProjectGroups);
    FMOD_CHECK(res);
    for (int groupIndex = 0; groupIndex < numProjectGroups; groupIndex++)
    {
        FMOD::EventGroup *eGroup;
        res = eProject->getGroupByIndex(groupIndex, true, &eGroup);
        FMOD_CHECK(res);
        if (eGroup)
        {


            res = eGroup->freeEventData(NULL, true);
            FMOD_CHECK(res); }
    }
}

// 0x801C0050, size 0x14C, line 2222
bool zSoundModule::LoadGroupData(const char *rootName)
{

    if (System::gSysForceExit || OSWii::IsShutdownInProgress())

        return false;


    FMOD_RESULT res;
    FMOD::EventProject *eGroup = NULL;
    res = fmodEventSys->getProject(rootName, &eGroup);

    if (!eGroup || res != FMOD_OK)
    {

        return false;
    }

    int count = -1;
    res = eGroup->getNumGroups(&count);

    CheckDirtyDisc(res);



    for (int i = 0; i < count; i++)
    {
        FMOD::EventGroup *eSubGroup = NULL;
        res = eGroup->getGroupByIndex(i, true, &eSubGroup);

        CheckDirtyDisc(res);









        res = eSubGroup->loadEventData(FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES, FMOD_EVENT_DEFAULT);

        CheckDirtyDisc(res);

    }

    return res == FMOD_OK;
}

// 0x801C01A0, size 0xA4, line 2271
void zSoundModule::SoundCategorySetFadeUpTime(const char *soundCategory, float time)
{
    int i;
    for (i = 0; i < NUM_SOUND_CATEGORIES; i++)
    {
        if (stricmp(categoryFadeUpTimes[i].categoryName, soundCategory) == 0)
        {
            categoryFadeUpTimes[i].fadeUpTime = time;
            categoryFadeUpTimes[i].currentTime = time;
            categoryFadeUpTimes[i].currentVolume = 0.0f;
            return;
        }
    }

}

// The debug build has checks in this function (their text is not known); in the release build they are empty
// statements, and there are so many of them that the compiler does not expand the function.
#define CHECK_VECTOR(v) xASSERT((v)->x == (v)->x); xASSERT((v)->y == (v)->y); xASSERT((v)->z == (v)->z)

// 0x801C0250, size 0x40, line 2287
void zSoundModule::Set3DListenerAttributes(int listener, FMOD_VECTOR *pos, FMOD_VECTOR *vel, FMOD_VECTOR *at, FMOD_VECTOR *up)
{

    if (System::gSysForceExit)
        return;

    CHECK_VECTOR(pos);
    CHECK_VECTOR(vel);
    CHECK_VECTOR(at);
    CHECK_VECTOR(up);

    fmodSys->set3DListenerAttributes(listener, pos, vel, at, up);

}

// 0x801C0290, size 0x1B0, line 2305
void zSoundModule::SetMasterVolumeMusic(float value)
{

    masterVolumeMusic = value;
    masterVolumeChanged = true;
    float volume = SoundCategoryGetVolume("music");

    SoundCategorySetVolume("music", value);
    categoryFadeUpTimes[1].finalVolume = value;
    categoryFadeUpTimes[1].currentVolume = value;
    categoryFadeUpTimes[1].fadeUpTime = 0.0f;
}

// 0x801C0440, size 0x3B4, line 2318
void zSoundModule::SetMasterVolumeSFX(float value)
{

    masterVolumeSFX = value;
    masterVolumeChanged = true;
    SoundCategorySetVolume("cine", value);
    SoundCategorySetVolume("UI", value);
    SoundCategorySetVolume("dialog", value);
    SoundCategorySetVolume("oneliner", value);
    SoundCategorySetVolume("SFX", value);


    categoryFadeUpTimes[2].finalVolume = value;
    categoryFadeUpTimes[3].finalVolume = value;
    categoryFadeUpTimes[4].finalVolume = value;
    categoryFadeUpTimes[5].finalVolume = value;
    categoryFadeUpTimes[6].finalVolume = value;

    categoryFadeUpTimes[2].currentVolume = value;
    categoryFadeUpTimes[3].currentVolume = value;
    categoryFadeUpTimes[4].currentVolume = value;
    categoryFadeUpTimes[5].currentVolume = value;
    categoryFadeUpTimes[6].currentVolume = value;

    categoryFadeUpTimes[2].fadeUpTime = 0.0f;
    categoryFadeUpTimes[3].fadeUpTime = 0.0f;
    categoryFadeUpTimes[4].fadeUpTime = 0.0f;
    categoryFadeUpTimes[5].fadeUpTime = 0.0f;
    categoryFadeUpTimes[6].fadeUpTime = 0.0f;
}

// 0x801C0800, size 0x8, line 2349
void zSoundModule::SetMasterVolumeCine(float value)
{

    masterVolumeCine = value;
}

FMOD::EventCategory *zSoundModule::SoundCategoryGetCategory(const char *soundCategory)
{
    if (System::gSysForceExit)
        return NULL;

    if (fmodEventSys)
    {
        FMOD::EventCategory *category;
        FMOD_RESULT res = fmodEventSys->getCategory(soundCategory, &category);
        CheckDirtyDisc(res);
        if (res == FMOD_ERR_EVENT_NOTFOUND)
            return NULL;
        if (res != FMOD_OK)
            return NULL;
        return category;
    }
    return NULL;
}

// 0x801C0810, size 0xCC, line 2452
void zSoundModule::SoundCategorySetMute(const char *soundCategory, bool muted)
{


    FMOD::EventCategory *category = SoundCategoryGetCategory(soundCategory);
    if (category)
    {
        category->setMute(muted);
    }
}

// 0x801C08E0, size 0xC8, line 2474
void zSoundModule::SoundCategorySetVolume(const char *soundCategory, float volume)
{


    FMOD::EventCategory *category = SoundCategoryGetCategory(soundCategory);
    if (category)
    {
        category->setVolume(volume);
    }
}

float zSoundModule::SoundCategoryGetVolume(const char *soundCategory)
{
    FMOD::EventCategory *category = SoundCategoryGetCategory(soundCategory);
    if (category)
    {
        float volume = 0.0f;
        category->getVolume(&volume);
        return volume;
    }
    return 0.0f;
}

void zSoundModule::SoundCategorySetPause(const char *soundCategory, bool pause)
{
    FMOD::EventCategory *category = SoundCategoryGetCategory(soundCategory);
    if (category)
    {
        category->setPaused(pause);
    }
}

// 0x801C09B0, size 0xB8, line 2512
void zSoundModule::SoundCategoryStopAllEvents(const char *soundCategory)
{


    FMOD::EventCategory *category = SoundCategoryGetCategory(soundCategory);
    if (category)
    {
        category->stopAllEvents();
    }
}

// 0x801C0A70, size 0x108, line 2523
void zSoundModule::SoundCategoryPauseUnpauseAllExcept(const char *soundCategory, bool pause)
{
    int i;

    if (System::gSysForceExit)
    {
        return;
    }




    for (i = 0; i < NUM_SOUND_CATEGORIES; i++)
    {



        if (stricmp(soundCategory, soundMod.categoryFadeUpTimes[i].categoryName) != 0 && i != 0)
        {
            SoundCategorySetPause(soundMod.categoryFadeUpTimes[i].categoryName, pause);
        }
    }
}

void zSoundModule::CheckDirtyDisc(FMOD_RESULT result)
{
    OSWii::WaitForGoodDVDState(NULL, true);
}

FMOD_RESULT zSoundModule::GetProject(const char *name, FMOD::EventProject **project)
{
    if (System::gSysForceExit)
        return FMOD_ERR_UNINITIALIZED;

    FMOD_RESULT res = fmodEventSys->getProject(name, project);
    CheckDirtyDisc(res);
    return res;
}

FMOD_RESULT zSoundModule::GetEventByIndex(FMOD::EventGroup *eGroup, int index, unsigned int mode, FMOD::Event **event)
{
    if (System::gSysForceExit)
        return FMOD_ERR_UNINITIALIZED;

    FMOD_RESULT res = eGroup->getEventByIndex(index, mode, event);
    CheckDirtyDisc(res);
    return res;
}

FMOD_RESULT zSoundModule::GetGroupByIndex(FMOD::EventGroup *eGroup, int index, bool cacheevents, FMOD::EventGroup **group)
{
    if (System::gSysForceExit)
        return FMOD_ERR_UNINITIALIZED;

    FMOD_RESULT res = eGroup->getGroupByIndex(index, cacheevents, group);
    CheckDirtyDisc(res);
    return res;
}

// 0x801C0B80, size 0xC4, line 2699
void zSoundModule::PauseMaster()
{
    SoundCategorySetPause("master", true);
}

// 0x801C0C50, size 0xC4, line 2705
void zSoundModule::UnPauseMaster()
{
    SoundCategorySetPause("master", false);








}
