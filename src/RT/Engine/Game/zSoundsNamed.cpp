// zSoundsNamed.cpp: written by hand, 10 of 10 functions match the original (REV0).

extern "C" int strcmp(const char *, const char *) __attribute__((nothrow)) __attribute__((const));
OG_ASSET_TYPE(SoundsNamed, eBaseTypeSoundsNamed)

static zSoundsNamed *s_pSoundsNamedInSceneHead;
static zSoundsNamed *s_pSoundsNamedInSceneTail;

namespace
{
// 0x801C2880, size 0x1C, line 19
void SoundsNamedEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zSoundsNamed *)to)->HandleEvent(from, toEvent, genericParams);
}
}

void zSoundNamed::Setup()
{
    if (Name())
        m_soundAsset.Init((const char *)m_asset.BankSource.sourceString.Get(), (int *)m_asset.BankSource.indices.Get(), m_asset.BankSource.streamed);
}

void zSoundNamed::DeInit()
{
    if (Name())
        zSoundAsset_Unregister(&m_soundAsset);
}

// 0x801C28A0, size 0x18C, line 57
zSoundsNamed::zSoundsNamed(Sext::zSoundsNamedAsset &asset) : m_pSounds(NULL), m_pNext(NULL)
{


    xBaseInit(this, &asset);

    eventFunc = SoundsNamedEventWrapper;

    if (asset.Sounds.size())
    {
        m_soundsQuantity = asset.Sounds.size();
        m_pSounds = NewArray<zSoundNamed>(Memory::GlobalHeap, eMemMgrTag_Audio, m_soundsQuantity);
        for (U32 iSound = 0; iSound < m_soundsQuantity; iSound++)
        {
            Sext::SoundNamed &soundNamed = asset.Sounds[iSound];
            m_pSounds[iSound].Init(soundNamed);
        }
    }

    if (!s_pSoundsNamedInSceneHead)
    {

        s_pSoundsNamedInSceneHead = s_pSoundsNamedInSceneTail = this;
    }
    else
    {

        s_pSoundsNamedInSceneTail->m_pNext = this;
        s_pSoundsNamedInSceneTail = this;
    }
}

void zSoundsNamed::Setup()
{
    for (U32 iSound = 0; iSound < m_soundsQuantity; iSound++)
    {
        m_pSounds[iSound].Setup();
    }
}

void zSoundsNamed::DeInit()
{
    for (U32 iSound = 0; iSound < m_soundsQuantity; iSound++)
        m_pSounds[iSound].DeInit();
    DeleteArray(Memory::GlobalHeap, m_pSounds, m_soundsQuantity);
    m_pSounds = NULL;
    m_soundsQuantity = 0;
}

// 0x801C2A30, size 0x10, line 111
void zSoundsNamed::Init(void *ent, void *asset)
{
    new (ent) zSoundsNamed(*(Sext::zSoundsNamedAsset *)asset);
}

void zSoundsNamed::SceneSetup()
{
    for (zSoundsNamed *pSoundsNamed = s_pSoundsNamedInSceneHead; pSoundsNamed; pSoundsNamed = pSoundsNamed->m_pNext)
        pSoundsNamed->Setup();
}

void zSoundsNamed::SceneExit()
{
    zSoundsNamed *pSoundsNamed = s_pSoundsNamedInSceneHead;
    while (pSoundsNamed)
    {
        zSoundsNamed *pNext = pSoundsNamed->m_pNext;
        pSoundsNamed->DeInit();
        pSoundsNamed = pNext;
    }
    s_pSoundsNamedInSceneHead = s_pSoundsNamedInSceneTail = NULL;
}

// 0x801C2A40, size 0x154, line 138
void zSoundsNamed::HandleEvent(xBase *, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventPlaySoundByName:
    {

        Play(((Sext::PlaySoundByName *)genericParams)->Name.Get());
        break;
    }
    case eEventStopSoundByName:
    {

        Stop(((Sext::StopSoundByName *)genericParams)->Name.Get());
        break;
    }
    }
}

void zSoundsNamed::Play(const char *soundName)
{
    if (globals.NoSoundFX)
        return;

    ((void)0);
    for (U32 iSound = 0; iSound < m_soundsQuantity; iSound++)
    {
        zSoundNamed &sound = m_pSounds[iSound];
        if (strcmp(sound.Name(), soundName) == 0)
        {
            sound.SoundAsset().Play(0, -1, NULL);
            return;
        }
    }
}

void zSoundsNamed::Stop(const char *soundName)
{
    if (globals.NoSoundFX)
        return;

    ((void)0);
    for (U32 iSound = 0; iSound < m_soundsQuantity; iSound++)
    {
        zSoundNamed &sound = m_pSounds[iSound];
        if (strcmp(sound.Name(), soundName) == 0)
        {
            sound.SoundAsset().Stop(false);
            return;
        }
    }
}
