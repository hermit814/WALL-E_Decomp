// zSoundPhysics.cpp: written by hand, 6 of 6 functions match the original (REV0).

namespace
{
zQueue_t<zSoundSourcesPhysics *, 512> sPhysQueue;
}

zSoundSourcesPhysics zSoundSourcesPhysics::ms_slotsPhysStorage[512];

void zSoundAsset_Unregister(zSoundAsset *sasset);

// line 13, size 0x9C

// 0x801C2170, size 0x9C, line 13
void zSoundSourcesPhysics::Init(const Sext::SoundSourcesPhysics &asset)
{
    m_bScheduledForDelete = false;
    m_soundPhysicsData = *(::SoundPhysicsData *)&asset.PhysicsData;

    SoundHit().Init((const char *)asset.SoundHit.sourceString.Get(), (int *)asset.SoundHit.indices.Get(), asset.SoundHit.streamed);
    SoundScrape().Init((const char *)asset.SoundScrape.sourceString.Get(), (int *)asset.SoundScrape.indices.Get(), asset.SoundScrape.streamed);
    SoundRoll().Init((const char *)asset.SoundRoll.sourceString.Get(), (int *)asset.SoundRoll.indices.Get(), asset.SoundRoll.streamed);
}

// 0x801C2210, size 0x3C, line 24
void zSoundSourcesPhysics::DeInit()
{
    zSoundAsset_Unregister(&SoundHit());
    zSoundAsset_Unregister(&SoundScrape());
    zSoundAsset_Unregister(&SoundRoll());
}

// 0x801C2250, size 0xA4, line 32
void zSoundSourcesPhysics::Stop()
{
    SoundHit().Stop(false);
    SoundScrape().Stop(false);
    SoundRoll().Stop(false);
}

void zSoundSourcesPhysics::InitInstances()
{
    sPhysQueue.init_queue();
    for (int i = 0; i < sPhysQueue.get_max_count(); i++)
    {
        *sPhysQueue.fetch_queue_ptr_idx(i) = &ms_slotsPhysStorage[i];
    }
}

// 0x801C2300, size 0x70, line 52
zSoundSourcesPhysics *zSoundSourcesPhysics::GetInstance()
{




    int index = sPhysQueue.add_queue();


    return *sPhysQueue.fetch_queue_ptr_idx(index);
}

void zSoundSourcesPhysics::UnGetInstance(zSoundSourcesPhysics *instance, int index)
{
    zSoundSourcesPhysics **slot = sPhysQueue.fetch_queue_ptr_offset(index);
    instance = *slot;
    if (slot && instance)
    {
        sPhysQueue.get_queue(instance, index);
    }
}

void zSoundSourcesPhysics::UpdateInstances()
{
    for (int i = 0; i < sPhysQueue.get_size_queue(); i++)
    {
        zSoundSourcesPhysics *instance = *sPhysQueue.fetch_queue_ptr_offset(i);
        if (instance->IsScheduledForDelete())
        {
            instance->Stop();
            instance->DeInit();
            UnGetInstance(instance, i);
            i--;
        }
    }
}

void zSoundSourcesPhysics::DeInitInstances()
{
    while (sPhysQueue.get_size_queue() > 0)
    {
        zSoundSourcesPhysics *instance = *sPhysQueue.fetch_queue_ptr_offset(0);
        instance->Stop();
        instance->DeInit();
        UnGetInstance(instance, 0);
    }
}

// 0x801C2370, size 0x84, line 110
void zSoundSourcesPhysics::ScheduleForDelete()
{


    SoundScrape().Stop(false);
    SoundRoll().Stop(false);
    m_bScheduledForDelete = true;
}

// 0x801C2400, size 0xE0, line 119
bool zSoundSourcesPhysics::ValidateAssets(const Sext::SoundSourcesPhysics &asset)
{
    return ValidateAsset(asset.SoundHit) || ValidateAsset(asset.SoundScrape) || ValidateAsset(asset.SoundRoll);
}

bool zSoundSourcesPhysics::ValidateAsset(const Sext::SoundBankSource &source)
{
    const char *sourceString = (const char *)source.sourceString.Get();
    const int *indices = (const int *)source.indices.Get();
    return sourceString && *sourceString && indices && *indices;
}
