// zSoundFX.cpp: written by hand, 27 of 27 functions match the original (REV0).

OG_ASSET_TYPE(SoundFX, eBaseTypeSoundFX)

void zSoundAsset_Preload();
void zSoundAsset_Fix(zSoundAsset *sasset);
void zSoundAsset_Fix();
void SoundFXEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams);
#define FMOD_EVENT_STATE_CHANNELSACTIVE 0x00000010
#define FMOD_EVENT_STATE_STARVING 0x00000040

namespace
{
zQueue_t<zSoundAsset *, 1024> sQueue;
zSoundModule *sMod;
}

void zSoundAsset_Restart()
{
    sMod = GlobalGetSoundModule();

    if (System::gSoundReadyToExit)
    {
        sQueue.clear_queue();
        return;
    }

    int count = sQueue.get_size_queue();
    for (int i = 0; i < count; i++)
    {
        zSoundAsset *sasset = NULL;
        sQueue.fetch_queue_copy_offset(sasset, i);
        zSoundAsset_Fix(sasset);
    }
}

void zSoundAsset_Update()
{
    if (System::gSoundReadyToExit)
    {
        sQueue.clear_queue();
        return;
    }

    int count = sQueue.get_size_queue();
    for (int i = 0; i < count; i++)
    {
        zSoundAsset *sasset;
        sQueue.fetch_queue_copy_offset(sasset, i);
        if (sasset->event)
            sasset->event->set3DAttributes(sasset->pos, NULL, NULL);
    }
}

bool zSoundAsset_IsStarving()
{
    int count = sQueue.get_size_queue();
    for (int i = 0; i < count; i++)
    {
        zSoundAsset *sasset;
        sQueue.fetch_queue_copy_offset(sasset, i);
        if (sasset->event)
        {
            unsigned int state;
            sasset->event->getState(&state);
            if (state & FMOD_EVENT_STATE_STARVING)
                return true;
        }
    }
    return false;
}

// 0x801C1490, size 0x1F8, line 299
void zSoundAsset_Unregister(zSoundAsset *sasset)
{

    if (System::gSoundReadyToExit)
    {
        sQueue.clear_queue();
        return;
    }

    int count = sQueue.get_size_queue();
    for (int i = 0; i < count; i++)
    {
        zSoundAsset *sa;
        sQueue.fetch_queue_copy_offset(sa, i);
        if (sasset == sa)
        {

            if (sasset->event)
            {

                sasset->Stop(true);
                sasset->event = NULL;
            }

            sQueue.get_queue(sa, i);
            return;
        }
    }
}

bool zSoundAsset_Find(zSoundAsset *sasset)
{
    if (System::gSoundReadyToExit)
        return false;

    int count = sQueue.get_size_queue();
    for (int i = 0; i < count; i++)
    {
        zSoundAsset *sa;
        sQueue.fetch_queue_copy_offset(sa, i);
        if (sasset == sa)
            return true;
    }
    return false;
}

void zSoundAsset_Register(zSoundAsset *sasset)
{
    if (!zSoundAsset_Find(sasset))
        sQueue.add_queue(sasset);
}

// 0x801C1690, size 0x184, line 528
void zSoundAsset_Fix(zSoundAsset *sasset)
{
    int length = strstr(sasset->soundSourceName, ".") - sasset->soundSourceName;
    memcpy(sasset->rootGroupName, sasset->soundSourceName, length);
    sasset->rootGroupName[length] = '\0';
    int index = zSoundModule::GetGroupIndex(sasset->rootGroupName);
    sasset->indicesTree[0] &= 0xFFFFF000;
    sasset->indicesTree[0] += index;
}

// line 528, expanded wherever it is used
void zSoundAsset_Fix()
{

    sMod = GlobalGetSoundModule();


    if (System::gSoundReadyToExit)
    {
        sQueue.clear_queue();
        return;
    }

    int count = sQueue.get_size_queue();
    for (int i = 0; i < count; i++)
    {
        zSoundAsset *sasset = NULL;
        sQueue.fetch_queue_copy_offset(sasset, i);
        zSoundAsset_Fix(sasset);
    }

}

// 0x801DD5B0, size 0x98, line 555
void zSoundAssetPreloadRunnable::Run()
{
    zSoundAsset_Preload();
}

namespace
{
System::Thread s_soundAssetPreloadThread;
zSoundAssetPreloadRunnable s_soundAssetPreloadRunner;
}

// 0x801C1860, size 0x70, line 562
void zSoundAsset_Preload_Start()
{




    sMod->Enable(false);

    s_soundAssetPreloadThread.Create("zSoundAsset_Preload", 0, 0x20000, 0x20000, 1, System::TP_BELOW_NORMAL);
    s_soundAssetPreloadThread.Start(&s_soundAssetPreloadRunner);



}

// 0x801C18D0, size 0x50, line 577
bool zSoundAsset_Preload_Step()
{


    if (s_soundAssetPreloadThread.Running())
        return false;

    s_soundAssetPreloadThread.Destroy();


    sMod->Enable(true);











    return true;
}

void zSoundAsset_Preload()
{
    int count = sQueue.get_size_queue();
    for (int i = 0; i < count && !System::gSysForceExit; i++)
    {
        zSoundAsset *sasset;
        sQueue.fetch_queue_copy_offset(sasset, i);
        sMod->LoadGroupData(sasset->rootGroupName);
    }
}

// 0x801C1920, size 0x23C, line 686
void *zSoundAsset::Init(const char *sourceString, int *indices, bool _streamed)
{
    if (globals.NoSoundFX || sourceString[0] == '\0')
    {

        soundSourceName = NULL;
        return &indices[indices[0] + 1];
    }

    if (indices && indices[0] <= 0)
    {
        return NULL;
    }





    int i;
    levelDyn = -1;
    streamed = _streamed;
    for (i = 0; i < 16; i++)
    {
        indicesTreeDyn[i] = -1;
    }

    soundSourceName = (char *)sourceString;
    indicesCount = indices[0];

    indicesTree = (int *)xMemAlloc(Memory::GlobalHeap, indicesCount * sizeof(int), 0, eMemMgrTag_Audio);
    for (i = 0; i < indicesCount; i++)
    {
        indicesTree[i] = indices[i + 1];
    }
    zSoundAsset_Register(this);
    strlen(soundSourceName);

    return &indices[indices[0] + 1];

}

// 0x801C1B60, size 0x30, line 728
void zSoundAsset::SetPosition(const FMOD_VECTOR *position)
{

    if (!indicesCount) return;

    pos = (FMOD_VECTOR *)position;

    if (event)
    {
        event->set3DAttributes(position, NULL, NULL);
    }

}

// 0x801C1B90, size 0x60, line 748
void zSoundAsset::Play(int playOrder, int eventIndex, const char *eventName)
{

    if (!indicesCount) return;





    event = sMod->Play(this, playOrder, eventIndex, eventName, -1);








}

// 0x801C1BF0, size 0x58, line 768
void zSoundAsset::Play(unsigned int)
{


    if (!indicesCount) return;

    event = sMod->Play(this, 0, -1, NULL, -1);


}

// 0x801C1C50, size 0xA0, line 779
void zSoundAsset::Stop(bool freeData)
{

    if (event)
    {
        sMod->Stop(event);

        if (freeData)
        {
            FMOD::EventGroup *eventGroup;

            FMOD_RESULT result = event->getParentGroup(&eventGroup);
            if (result == FMOD_OK)
            {

                eventGroup->freeEventData(event, true);
                event = NULL;
            }










        }
    }
}

// 0x801C1CF0, size 0x28, line 810
void zSoundAsset::Pause()
{

    if (event)
        sMod->Pause(event);

}

void zSoundAsset::Unpause()
{
    if (event)
        sMod->Unpause(event);
}

// 0x801C1D20, size 0x48, line 841
bool zSoundAsset::IsPlaying() const
{

    if (!event)
        return false;

    unsigned int state = 0;
    event->getState(&state);
    return (state & FMOD_EVENT_STATE_CHANNELSACTIVE) != 0;



}

// 0x801C1D70, size 0x44, line 884
bool zSoundAsset::IsInitialized() const
{

    if (globals.NoSoundFX)
        return false;



    return indicesCount != 0 && soundSourceName != NULL;



}

// 0x801C1DC0, size 0x1C, line 899
void SoundFXEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zSoundFX *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x801C1DE0, size 0x5C, line 905
void zSoundFX::Init(Sext::zSoundFXAsset *inAsset)
{
    xBaseInit(this, inAsset);
    asset = inAsset;
    eventFunc = SoundFXEventWrapper;

    zsa.Init((const char *)asset->source.sourceString.Get(), (int *)asset->source.indices.Get(), asset->source.streamed);




}

void zSoundFX::ResetAttachedTo()
{
    U64 attachID = asset->attach.Get();
    if (attachID)
        attachedTo = (xEnt *)zSceneFindObject(attachID);
    else
        attachedTo = NULL;
}

// 0x801C1E40, size 0x8, line 927
void zSoundFX::SetAttachedTo(xEnt *ent)
{
    attachedTo = ent;
}

// 0x801C1E50, size 0x98, line 932
void zSoundFX::Reset()
{
    ResetAttachedTo();
}

// 0x801C1EF0, size 0x98, line 937
void zSoundFX::Setup()
{
    ResetAttachedTo();
}

// 0x801C1F90, size 0x8, line 942
void zSoundFX::SceneExit()
{
    zSoundAsset_Unregister(&zsa);
}

// 0x801C1FA0, size 0x138, line 947
void zSoundFX::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{

    if (globals.NoSoundFX)
        return;





    switch (toEvent)
    {
    case eEventFMOD_playSound:
    {











        zsa.Play(0);

        if (attachedTo)
        {




            if (attachedTo)
            {
                if (zNPC::IsNPCBase(attachedTo))
                {
                    xEnt *npcEnt = zNPC::GetNPCEnt((zNPCBase *)attachedTo);

                    if (npcEnt)
                        zsa.pos = (FMOD_VECTOR *)&npcEnt->frame->mat.pos;
                }
                else
                    zsa.pos = (FMOD_VECTOR *)&attachedTo->model->Mat.pos;
            }
        }
        else
            zsa.pos = (FMOD_VECTOR *)&asset->pos;


        zsa.SetPosition(zsa.pos);
        break;
    }
    case eEventFMOD_stopSound:
        zsa.Stop(false);
        break;
    }




}

// 0x801C20E0, size 0x64, line 1019
void zSoundFX_Init(void *ent, void *asset)
{
    new (ent) zSoundFX;
    ((zSoundFX *)ent)->Init((Sext::zSoundFXAsset *)asset);
}

// size 0x94
void zSoundFX_SceneSetup()
{
    int typeIndex = GetAssetTypeIndex(eBaseTypeSoundFX);
    zSoundFX *current = (zSoundFX *)globals.sceneCur->baseList[typeIndex];
    zSoundFX *last = current + globals.sceneCur->baseCount[typeIndex];
    for (; current < last; current++)
        current->Setup();
}

// size 0xF4
void zSoundFX_SceneExit()
{
    int typeIndex = GetAssetTypeIndex(eBaseTypeSoundFX);
    zSoundFX *current = (zSoundFX *)globals.sceneCur->baseList[typeIndex];
    zSoundFX *last = current + globals.sceneCur->baseCount[typeIndex];
    for (; current < last; current++)
        current->SceneExit();

    soundMod.FreeEventData("PLYWs");
    soundMod.FreeEventData("MNUIs");
    soundMod.FreeEventData("MUSCs");
    soundMod.FreeEventData("WMSCs");
    soundMod.FreeEventData("PLYEs");
    soundMod.FreeEventData("BOOTs");
}
