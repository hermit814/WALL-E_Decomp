// Blobloids.cpp: written by hand, 7 of 8 functions match the original (REV0).
// Not matching yet:
//   Domains::BlobGlob::InsertBlobloid

// NG/Source/Engine/WAD/WAD00: Blobloids.cpp - the blobs (assets) of the loaded domains


// 0x8024F5B8, size 0x4, line 56
void Domains::BlobMemCB::Relocating(MemHandle *)
{ }

namespace Domains
{
namespace
{
BlobGlob *GlobalBlobloidMgr();
}
}


// 0x8022D0A8, size 0x10, line 100
Domains::BlobGlob *Domains::GetBlobManager()
{

    return GlobalBlobloidMgr();
}

namespace Domains
{
namespace
{
// inlined everywhere
BlobGlob *GlobalBlobloidMgr()
{
    return blobloidMod.GetBlobGlob();
}
}
}

// inlined everywhere
Domains::MemCallbacks *Domains::GetBlobMemCallbacks()
{
    return &blobMemCB;
}


// 0x8022D0B8, size 0x44, line 119
RelativePriority *Domains::BlobloidModule::GetPriority(int &count) const
{
    static RelativePriority priority[2] = {
        { PRIORITY_AFTER, Overseer::scadMgrModule, 0 },
        { PRIORITY_AFTER, Overseer::scadMgrModule, 2 },
    };


    count = 2;

    return priority;
}

// 0x8022D0FC, size 0x48, line 130
void Domains::BlobloidModule::Startup(int stage)
{
    if (stage == 0)
    {



        blobGlob = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) BlobGlob;
        blobGlob->Init();
    }





}

// 0x8022D144, size 0x50, line 146
void Domains::BlobloidModule::Shutdown(int stage)
{
    if (stage == 0)
    {



        blobGlob->Done();
        Delete(Memory::GlobalHeap, blobGlob);
        blobGlob = NULL;
    }





}

// 0x8022D194, size 0x4, line 163
void Domains::BlobloidModule::Update(int)
{










}

// inlined everywhere
void Domains::BlobGlob::Init()
{
}

// inlined everywhere
void Domains::BlobGlob::Done()
{
}


// 0x8022D198, size 0xC98, line 194 (does not match yet)
bool Domains::BlobGlob::InsertBlobloid(BlobAddArg *addArg, unsigned int domRefMask, DomainPriv *domain)
{

    Overseer::Goodie *goodie;
    goodie = FindGoodie(addArg->blobUID, false);
    bool blob_inserted = false;
    if (goodie == NULL)
    {

        goodie = AcquireGoodie();
        goodie->InitForBlobloid(addArg);


        if (domain)
        {
            domain->AddUIDItem(addArg->blobUID);
        }
        blob_inserted = true;
    }
    else if (goodie->blobloid.DoOverWrite(*addArg))
    {
        RemoveBlobloid(goodie, domRefMask);

        goodie = AcquireGoodie();
        goodie->InitForBlobloid(addArg);
        blob_inserted = true;
    }

    if (blob_inserted)
    {
        goodie->blobloid.AddDomainRef(domRefMask);
    }
    return blob_inserted;
}

// 0x8022DE30, size 0x3E8, line 228
void Domains::BlobGlob::RemoveBlobloid(Overseer::Goodie *goodie, unsigned int refMask)
{
    RemoveBlobloid(goodie->blobloid.BlobUID(), refMask);
}

// inlined everywhere
void Domains::BlobGlob::RemoveBlobloid(unsigned long long blobUID, unsigned int refMask)
{
    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    Overseer::Goodie *goodie = scadMgr->FindGoodie(blobUID, false);
    goodie->blobloid.RemDomainRef(refMask);
    if (goodie->blobloid.domRefMaskList == 0)
        ReleaseGoodie(goodie);
}

// inlined everywhere
Overseer::Goodie *Domains::BlobGlob::FindGoodie(unsigned long long blobUID, bool sort)
{
    return Overseer::GetScadManager()->FindGoodie(blobUID, sort);
}

// inlined everywhere
Overseer::Goodie *Domains::BlobGlob::AcquireGoodie()
{
    return Overseer::GetScadManager()->InsertGoodie();
}

// inlined everywhere
void Domains::BlobGlob::ReleaseGoodie(Overseer::Goodie *goodie)
{
    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    goodie->RemoveEntityFromWorld();
    scadMgr->RemoveGoodie(goodie);
}

// inlined everywhere
void Domains::Blobloid::InitFromAddArg(BlobAddArg *arg)
{
    blobUID = arg->blobUID;
    wmlTypeID = arg->wmlTypeID;
    blobSize = arg->blobSize;
    memHandle = arg->blobHandle;
    blobFlags = arg->blobFlags;
    langID = arg->langID;
    domRefMaskList = 0;
    if (arg->customAlloc)
        CustomAllocate(arg->customAlloc);
}

// inlined everywhere
void Domains::Blobloid::Done()
{
    if (IsCustomAlloc())
    {
        customAlloc->Release();
    }
    else
    {
        memHandle->UnlockData();
        DynaMem::Release(memHandle);
    }
}

// inlined everywhere
void Domains::Blobloid::CustomAllocate(BlobCustomAlloc *alloc)
{
    NGASSERT(!IsCustomAlloc());
    alloc->Allocate(BlobData(), blobSize);
    memHandle->UnlockData();
    DynaMem::Release(memHandle);
    customAlloc = alloc;
    blobFlags |= 2;
}

// inlined everywhere
void Domains::Blobloid::AddDomainRef(unsigned int refMask)
{
    NGASSERT((domRefMaskList & refMask)==0);
    domRefMaskList |= refMask;
    if (domRefMaskList == refMask)
        memOwnerRefMask = domRefMaskList;
}

// inlined everywhere
void Domains::Blobloid::RemDomainRef(unsigned int refMask)
{
    NGASSERT(domRefMaskList & refMask);
    domRefMaskList &= ~refMask;
    memOwnerRefMask &= ~refMask;
    if (memOwnerRefMask == 0 && domRefMaskList != 0)
    {
        for (unsigned short mask = 1; mask != 0x8000; mask <<= 1)
        {
            if (domRefMaskList & mask)
            {
                memOwnerRefMask = mask;
                break;
            }
        }
    }
}

// inlined everywhere
bool Domains::Blobloid::DoOverWrite(const BlobAddArg &arg)
{
    if (arg.langID != langID)
    {
        if (langID >> 10)
            return false;
        return true;
    }
    return false;
}
