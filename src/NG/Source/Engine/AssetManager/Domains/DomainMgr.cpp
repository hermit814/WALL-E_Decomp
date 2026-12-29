// DomainMgr.cpp: written by hand, 6 of 6 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD00: DomainMgr.cpp - the list of the loaded domains
namespace Domains
{
namespace
{
DomainMgr *GlobalDomainMgr();
}
}


// 0x80230AA4, size 0x54, line 77
RelativePriority *Domains::DomainModule::GetPriority(int &count) const
{
    static RelativePriority priority[4] = {
        { PRIORITY_AFTER, Loader::bootStrapModule, 0 },
        { PRIORITY_AFTER, Loader::bootStrapModule, 2 },
        { PRIORITY_AFTER, Domains::blobloidModule, 0 },
        { PRIORITY_AFTER, Domains::blobloidModule, 2 },
    };




    count = 4;
    return priority;
}

// 0x80230AF8, size 0xC4, line 92
void Domains::DomainModule::Startup(int stage)
{
    if (stage == 0)
    {



        domainMgr = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) DomainMgr;
        domainMgr->Init();
        firstUpdate = true;
    }





}

// 0x80230BBC, size 0x84, line 109
void Domains::DomainModule::Shutdown(int stage)
{
    if (stage == 0)
    {



        domainMgr->Done();
        Delete(Memory::GlobalHeap, domainMgr);
        domainMgr = NULL;
    }





}

// 0x80230C40, size 0x298, line 126
void Domains::DomainModule::Update(int stage)
{

    if (stage == 0)
    {


        DomainMgr *domainMgr = GlobalDomainMgr();
        domainMgr->Update();
    }


}

namespace Domains
{
namespace
{
// inlined everywhere
DomainMgr *GlobalDomainMgr()
{
    return domainMod.GetDomainMgr();
}
}
}


// 0x80230ED8, size 0x44, line 144
bool Domains::IsDomainUnloading()
{


    return GlobalDomainMgr()->IsDomainUnloading();
}

// inlined everywhere
Domains::Domain *Domains::LoadDomain(const char *domainName, ProgressCB *progressCB, unsigned short langID)
{
    return GlobalDomainMgr()->DomainRequest(domainName, progressCB, langID);
}

// inlined everywhere
void Domains::UnloadDomain(const char *domainName)
{
    GlobalDomainMgr()->DomainDiscard(domainName);
}

// inlined everywhere
void Domains::ActivateDomain(const char *domainName, ProgressCB *progressCB)
{
    GlobalDomainMgr()->ActivateDomain(domainName, progressCB);
}

// inlined everywhere
void Domains::DomainMgr::Init()
{
    domainList.SetPool(NewArray<Util::PoolList<Domain *>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, 16), 16);
    refMaskUsed = 0;
}

// inlined everywhere
void Domains::DomainMgr::Done()
{
    DeleteArray(Memory::GlobalHeap, domainList.GetPool(), domainList.GetPoolSize());
    domainList.SetPool(NULL, 0);
}


// 0x80230F1C, size 0x2F8, line 204
Domains::Domain *Domains::DomainMgr::CreateDomain(const char *domainName)
{
    NGASSERT(domainName);
    Util::PoolList<Domain *>::Iterator it = domainList.Begin();
    Util::PoolList<Domain *>::Iterator itEnd = domainList.End();
    for (; it != itEnd; ++it)
    {
        char nameBuff[128];
        strcpy(nameBuff, (*it)->Name());
        int rc = strcmp(nameBuff, domainName);
        if (rc == 0)
            return *it;
    }


    Domain *dom = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) Domain;


    unsigned int domRefMask = 4;

    while (domRefMask & refMaskUsed)
        domRefMask <<= 1;

    dom->Init(domainName, domRefMask, NULL);
    refMaskUsed |= domRefMask;
    domainList.PushBack(dom);

    return dom;
}

// inlined everywhere
Util::PoolList<Domains::Domain *>::Iterator Domains::DomainMgr::DestroyDomain(Util::PoolList<Domain *>::Iterator it)
{
    Domain *dom = *it;
    refMaskUsed &= ~dom->RefMask();
    dom->Done();
    Delete(Memory::GlobalHeap, dom);
    return domainList.Erase(it);
}

// inlined everywhere
Domains::Domain *Domains::DomainMgr::FindDomain(const char *domainName)
{
    Util::PoolList<Domain *>::Iterator it = domainList.Begin();
    Util::PoolList<Domain *>::Iterator itEnd = domainList.End();
    for (; it != itEnd; ++it)
    {
        char nameBuff[128];
        strcpy(nameBuff, (*it)->Name());
        int rc = strcmp(nameBuff, domainName);
        if (rc == 0)
            return *it;
    }
    return NULL;
}

// inlined everywhere
Domains::Domain *Domains::DomainMgr::DomainRequest(const char *domainName, ProgressCB *progressCB, unsigned short langID)
{
    char cleanName[256];
    HARDWIRE_CleanupDomainName(cleanName, domainName);
    Domain *dom = FindDomain(cleanName);
    if (dom)
    {
        if (dom->GetStatus() <= Domain::ACTIVE)
            return dom;
        return NULL;
    }
    dom = CreateDomain(cleanName);
    dom->StartLoading(langID, progressCB);
    return dom;
}

// inlined everywhere
void Domains::HARDWIRE_CleanupDomainName(char *cleanName, const char *domainName)
{
    char *dst = cleanName;
    const char *src = domainName;
    while (*src)
    {
        *dst = tolower(*src);
        src++;
        dst++;
    }
    *dst = 0;
}

// inlined everywhere
void Domains::DomainMgr::DomainDiscard(const char *domainName)
{
    char cleanName[256];
    HARDWIRE_CleanupDomainName(cleanName, domainName);
    Domain *dom = FindDomain(cleanName);
    NGASSERT(dom);
    DomainDiscard(dom);
}

// inlined everywhere
void Domains::DomainMgr::DomainDiscard(Domain *domain)
{
    domain->StartUnloading();
}

// inlined everywhere
void Domains::DomainMgr::ActivateDomain(const char *domainName, ProgressCB *progressCB)
{
    char cleanName[256];
    HARDWIRE_CleanupDomainName(cleanName, domainName);
    Domain *dom = FindDomain(cleanName);
    NGASSERT(dom);
    dom->Engage(progressCB);
}

// inlined everywhere
bool Domains::DomainMgr::IsDomainUnloading()
{
    Util::PoolList<Domain *>::Iterator it = domainList.Begin();
    Util::PoolList<Domain *>::Iterator itEnd = domainList.End();
    for (; it != itEnd; ++it)
    {
        if ((*it)->IsUnloading())
            return true;
    }
    return false;
}

// inlined everywhere
void Domains::DomainMgr::Update()
{
    Util::PoolList<Domain *>::Iterator it = domainList.Begin();
    Util::PoolList<Domain *>::Iterator itEnd = domainList.End();
    while (it != itEnd)
    {
        Domain *dom = *it;
        dom->Update();
        if (dom->GetStatus() == Domain::OBSOLETE)
            it = DestroyDomain(it);
        else
            ++it;
    }
}
