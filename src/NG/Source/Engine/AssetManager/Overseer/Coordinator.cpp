// Coordinator.cpp: written by hand, 16 of 17 functions match the original (REV0).
// Not matching yet:
//   Overseer::CoordinatorModule::FirstUpdate

// NG/Source/Engine/WAD/WAD00: Coordinator.cpp - loads and unloads the sets of domains
namespace Overseer
{
namespace
{
Coordinator *GlobalCoordinator();
}
}


// 0x802356D8, size 0x10, line 97
Overseer::Coordinator *Overseer::GetCoordinator()
{

    return GlobalCoordinator();
}

namespace Overseer
{
namespace
{
// inlined everywhere
Coordinator *GlobalCoordinator()
{
    return coordinatorMod.GetCoordinator();
}
}
}


// 0x802356E8, size 0x44, line 114
RelativePriority *Overseer::CoordinatorModule::GetPriority(int &count) const
{
    static RelativePriority priority[2] = {
        { PRIORITY_AFTER, Domains::domainModule, 0 },
        { PRIORITY_AFTER, Domains::domainModule, 2 },
    };


    count = 2;

    return priority;
}

// 0x8023572C, size 0x1C0, line 126
void Overseer::CoordinatorModule::Startup(int stage)
{
    if (stage == 0)
    {



        coordinator = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) Coordinator;
        coordinator->Init();

        supervisor = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) Supervisor;
        supervisor->Init();
    }





}

// 0x802358EC, size 0xA4, line 146
void Overseer::CoordinatorModule::Shutdown(int stage)
{
    if (stage == 0)
    {



        supervisor->Done();
        Delete(Memory::GlobalHeap, supervisor);
        supervisor = NULL;


        coordinator->Done();
        Delete(Memory::GlobalHeap, coordinator);
        coordinator = NULL;
    }





}

// 0x80235990, size 0x274, line 169 (does not match yet)
void Overseer::CoordinatorModule::FirstUpdate(int stage)
{
    if (stage == 0)
    {


        INIFirstDomain();
    }


}

// 0x80235C04, size 0x1C, line 181
void Overseer::CoordinatorModule::Update(int stage)
{

    if (stage == 0)
    {


        Coordinator *coordinator = GlobalCoordinator();
        coordinator->Update();
    }


}

// inlined everywhere
void Overseer::CoordinatorModule::INIFirstDomain()
{
    if (contextFlags & 2)
        return;
    Configs::INIAccess ini;
    if (ini.FindINI(System::config->loader.bootINIFile))
    {
        const char *firstDomain = ini.GetValue("FirstDomain", NULL);
        if (firstDomain)
            coordinator->AddLoadSet(firstDomain);
    }
}

// inlined everywhere
void Supervisor::Init()
{
    testDataLoaded = false;
}

// inlined everywhere
void Overseer::Coordinator::Init()
{
    langID = 0;
    MakeLoadSetPool();
}

// inlined everywhere
void Overseer::Coordinator::Done()
{
    KillLoadSetPool();
}


// 0x80235C20, size 0x94, line 264
void Overseer::Coordinator::Update()
{



    Util::PoolList<LoadSet>::Iterator it;
    bool complete = false;

    Util::PoolList<LoadSet>::Iterator begin = loadSetList.Begin();
    Util::PoolList<LoadSet>::Iterator end = loadSetList.End();
    for (it = begin; it != end; ++it)
    {

        it->Update();
        enLSetStat status = it->Status();
        if (status == LSTAT_DONE) complete = true;
    }



    if (complete)
    {
        while (end != begin)
        {
            --end;

            if (end->Status() == LSTAT_DONE)
                loadSetList.Erase(end);
        }
    }
}

// inlined everywhere
void Overseer::Coordinator::MakeLoadSetPool()
{
    loadSetList.SetPool(NewArray<Util::PoolList<LoadSet>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, 4), 4);
}

// inlined everywhere
void Overseer::Coordinator::KillLoadSetPool()
{
    DeleteArray(Memory::GlobalHeap, loadSetList.GetPool(), loadSetList.GetPoolSize());
    loadSetList.SetPool(NULL, 0);
}


// 0x80235CB4, size 0xE4, line 311
Overseer::LoadSet *Overseer::Coordinator::GetNewLoadSet()
{
    loadSetList.PushBack();
    LoadSet *loadSet = &loadSetList.Back();
    loadSet->Reset();

    return loadSet;
}

// inlined everywhere
void Overseer::Coordinator::AddLoadSet(const char *domainPath)
{
    loadSetList.PushBack();
    loadSetList.Back().Init(domainPath, langID);
}

// inlined everywhere
void Overseer::LoadSet::Reset()
{
    status = LSTAT_UNDEFINED;
    for (int i = 0; i < 4; i++)
    {
        domainPath[i][0] = 0;
        domainLoaded[i] = false;
        domainReady[i] = false;
        domainRef[i] = NULL;
    }
    domProgress.SetOwner(this);
}

// inlined everywhere
void Overseer::LoadSet::Init(const char *path, unsigned short lang)
{
    AddDomain(path, lang);
    status = LSTAT_QUEUED;
}


// 0x80235D98, size 0x8C, line 377
void Overseer::LoadSet::AddDomain(const char *path, unsigned short lang)
{
    langID = lang;
    for (int i = 0; i < 4; i++)
    {
        if (domainPath[i][0] == 0)
        {

            strcpy(domainPath[i], path);
            domainLoaded[i] = false;
            domainReady[i] = false;
            domainRef[i] = NULL;
            return; }
    }


    NGASSERT(0);
}

// 0x80235E24, size 0xC, line 396
void Overseer::LoadSet::StartLoad()
{
    NGASSERT(status==LSTAT_UNDEFINED);
    status = LSTAT_QUEUED;
}

// 0x80235E30, size 0x178, line 402
void Overseer::LoadSet::Unload()
{

    for (int i = 0; i < 4; i++)
    {
        if (domainPath[i][0])
        {
            Domains::UnloadDomain(domainPath[i]); }
    }
    status = LSTAT_DONE;
}

// 0x80235FA8, size 0x334, line 419
void Overseer::LoadSet::Update()
{
    switch (status)
    {
    case LSTAT_QUEUED:
    {




        bool done = true;


        if (Domains::IsDomainUnloading())
        {
            done = false;
        }
        else
        {
            for (int i = 0; i < 4; i++)
            {
                if (domainPath[i][0])
                {

                    Domains::Domain *dom = Domains::LoadDomain(domainPath[i], &domProgress, langID);

                    if (dom)
                        domainRef[i] = dom;
                    else
                        done = false; }
            }
        }

        if (done)
            status = LSTAT_PENDING;

        break;
    }



    case LSTAT_GREENLIGHT:
    {

        for (int i = 0; i < 4; i++)
        {
            if (domainPath[i][0])
            {
                Domains::ActivateDomain(domainPath[i], &domProgress);
            }
        }
        status = LSTAT_PREPARING;

        break;
    }











    }
}

// 0x802362DC, size 0x10, line 492
Domains::Domain *Overseer::LoadSet::GetDomain(int i)
{
    NGASSERT(i >= 0 && i < 4);

    return domainRef[i];
}

// 0x802362EC, size 0x4, line 501
void Overseer::DomLoadProgress::ReportProgress(unsigned long long, Domains::Domain *)
{


}

// 0x802362F0, size 0x1BC, line 507
void Overseer::DomLoadProgress::AlsoLoadDomain(unsigned long long uid, const char *domainPath)

{


    for (int i = 0; i < 4; i++)
    {
        int comp = strcmp(loadSet->domainPath[i], domainPath);
        if (comp == 0)
            return;
    }


    for (int i = 0; i < 4; i++)
    {
        if (loadSet->domainPath[i][0] == 0)
        {
            strcpy(loadSet->domainPath[i], domainPath);

            Domains::Domain *dom = Domains::LoadDomain(loadSet->domainPath[i], &loadSet->domProgress, loadSet->langID);

            loadSet->domainRef[i] = dom;
            return; }
    }
    NGASSERT(0);
}

// 0x802364AC, size 0xC0, line 534
void Overseer::DomLoadProgress::DomainLoaded(unsigned long long uid, Domains::Domain *domain)

{


    for (int i = 0; i < 4; i++)
    {
        if (loadSet->domainRef[i] == domain)
        {
            loadSet->domainLoaded[i] = true;
            break; }
    }


    for (int i = 0; i < 4; i++)
    {
        if (loadSet->domainRef[i])
        {
            if (!loadSet->domainLoaded[i])
                return; }
    }



    loadSet->status = LSTAT_GREENLIGHT;
}

// 0x8023656C, size 0xCC, line 561
void Overseer::DomLoadProgress::DomainReady(unsigned long long uid, Domains::Domain *domain)

{




    for (int i = 0; i < 4; i++)
    {
        if (loadSet->domainRef[i] == domain)
        {
            loadSet->domainReady[i] = true;

            break; }
    }



    for (int i = 0; i < 4; i++)
    {
        if (loadSet->domainRef[i])
        {
            if (!loadSet->domainReady[i])
                return; }
    }



    loadSet->status = LSTAT_STANDBY;


    allowTestWorldToRun = true;
}
