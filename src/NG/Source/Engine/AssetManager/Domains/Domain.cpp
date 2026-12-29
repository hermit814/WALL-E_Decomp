// Domain.cpp: written by hand, 25 of 25 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD00: Domain.cpp - a domain (level file) and the activities that load, start and unload it

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))

namespace Domains
{
const MetaRecord *FindMetaBlock(const MetaRecord *metaRec, int count, const char *metaType);
}

// inlined everywhere
Domains::Domain::Domain()
{
    domainPriv = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) DomainPriv;
    progressMon = NULL;
    domStatus = INITING;
}

// inlined everywhere
Domains::Domain::~Domain()
{
    Delete(Memory::GlobalHeap, domainPriv);
    domainPriv = NULL;
}

// inlined everywhere
void Domains::Domain::Init(const char *name, unsigned int refMask, ProgressCB *progressCB)
{
    domStatus = INITING;
    progressMon = progressCB;
    domainPriv->Init(name, refMask, this);
}

// inlined everywhere
void Domains::Domain::Done()
{
    domainPriv->Done();
}

// inlined everywhere
const char *Domains::Domain::Name()
{
    return domainPriv->Name();
}

// inlined everywhere
unsigned int Domains::Domain::RefMask()
{
    return domainPriv->RefMask();
}

// inlined everywhere
void Domains::Domain::StartLoading(unsigned short langID, ProgressCB *progressCB)
{
    NGASSERT(domStatus==Domain::INITED);
    progressMon = progressCB;
    domainPriv->StartLoad(langID);
}

// inlined everywhere
void Domains::Domain::StartUnloading()
{
    NGASSERT(domStatus==Domain::ACTIVE);
    domainPriv->StartUnload();
}

// inlined everywhere
void Domains::Domain::Engage(ProgressCB *progressCB)
{
    NGASSERT(domStatus==Domain::LOADED);
    progressMon = progressCB;
    domainPriv->Energize();
}

// inlined everywhere
void Domains::Domain::Update()
{
    domainPriv->Update();
}


// 0x8022E218, size 0xC, line 183
int Domains::Domain::GetAssetCount()
{

    return domainPriv->myUIDsArray.Size();
}

// 0x8022E224, size 0x78, line 188
unsigned long long Domains::Domain::GetAssetIDFromList(int idx)
{
    Util::BlockAllocatorArray<MyUIDs> *uidArray = &domainPriv->myUIDsArray;
    return uidArray->At(idx).uidItem;
}

// inlined everywhere
Domains::DomainPriv::DomainPriv() : myUIDsArray(Memory::GlobalHeap, eMemMgrTag_AssetManager, 256)
{
    domainName[0] = 0;
    loadStream = NULL;
}

// inlined everywhere
Domains::DomainPriv::~DomainPriv()
{
}

// inlined everywhere
void Domains::DomainPriv::Init(const char *name, unsigned int mask, Domain *parent)
{
    NGASSERT(name!=NULL);
    strcpy(domainName, name);
    parentDom = parent;
    currLangID = 0;
    loadStream = NULL;
    MakeActivityQue();
    MakeUIDArray();
    refMask = mask;
    parentDom->WeAreNow(Domain::INITED);
}

// inlined everywhere
void Domains::DomainPriv::Done()
{
    NGASSERT(loadStream==NULL);
    NGASSERT(parentDom->GetStatus()==Domain::OBSOLETE);
    KillUIDArray();
    KillActivityQue();
}


// 0x8022E354, size 0x138, line 251
void Domains::DomainPriv::StartLoad(unsigned short langID)
{

    SetDomainLangID(langID);


    // the data for all languages, for the language and for the language of the country



    unsigned short langList[3] = { 0, (unsigned short)(langID & 0x3FF), langID };




    for (int i = 0; i < 3; i++)
    {




        if (i > 0 && langList[i] == langList[i - 1])
            break;





        Activity *activity = CreateActivity(ACT_LOAD_MEMFAST_PARCEL);

        {
            ActLoadMemFastParcel *almfp = (ActLoadMemFastParcel *)activity;

            almfp->Configure(langList[i]);
        }
        QueueActivity(activity);


        for (int j = 0; j < 2; j++)
        {
            Activity *activity = CreateActivity(ACT_LOAD_TEXTURE_PARCEL);

            {
                ActLoadTextureParcel *altp = (ActLoadTextureParcel *)activity;

                altp->Configure(langList[i], j);
            }
            QueueActivity(activity);
        }











        activity = CreateActivity(ACT_LOAD_PARCEL);

        {
            ActLoadParcel *alp = (ActLoadParcel *)activity;

            alp->Configure(langList[i]);
        }
        QueueActivity(activity);











    }


    Activity *activity = CreateActivity(ACT_CHECKPOINT);


    ((ActCheckpoint *)activity)->Configure(ActCheckpoint::CHECKPOINT_LOADED);

    QueueActivity(activity);

    parentDom->WeAreNow(Domain::LOADING);
}

// inlined everywhere
void Domains::DomainPriv::StartUnload()
{
    AbortActivity(NULL);

    Activity *activity = CreateActivity(ACT_UNLOAD_ALL);
    QueueActivity(activity);

    ActCheckpoint *checkpoint = (ActCheckpoint *)CreateActivity(ACT_CHECKPOINT);
    checkpoint->Configure(ActCheckpoint::CHECKPOINT_UNLOADED);
    QueueActivity(checkpoint);

    parentDom->WeAreNow(Domain::UNLOADING);
}

// inlined everywhere
void Domains::DomainPriv::Energize()
{
    HandOffToWorld();
    Activate();
}

// inlined everywhere
void Domains::DomainPriv::HandOffToWorld()
{
    Activity *activity = CreateActivity(ACT_REGISTER_ENTS);
    QueueActivity(activity);

    ActCheckpoint *checkpoint = (ActCheckpoint *)CreateActivity(ACT_CHECKPOINT);
    checkpoint->Configure(ActCheckpoint::CHECKPOINT_READY);
    QueueActivity(checkpoint);

    parentDom->WeAreNow(Domain::ACTIVATING);
}

// inlined everywhere
void Domains::DomainPriv::Activate()
{
}

// inlined everywhere
void Domains::DomainPriv::Update()
{
    ProcActivityQue();
}


// 0x8022E48C, size 0x1C8, line 458
Domains::Activity *Domains::DomainPriv::CreateActivity(enActType actType)
{
    Activity *activity = NULL;
    switch (actType)
    {
    case ACT_CHECKPOINT:
        activity = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) ActCheckpoint;
        break;

    case ACT_LOAD_PARCEL:
        activity = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) ActLoadParcel;
        break;

    case ACT_LOAD_TEXTURE_PARCEL:
        activity = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) ActLoadTextureParcel;
        break;







    case ACT_LOAD_MEMFAST_PARCEL:
        activity = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) ActLoadMemFastParcel;
        break;







    case ACT_REGISTER_ENTS:
        activity = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) ActRegisterEnts;
        break;

    case ACT_UNLOAD_ALL:
        activity = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) ActUnloadAll;
        break;

    default:
        NGASSERT(0);
        break;
    }

    if (activity)
    {
        activity->justBorn = true;
        activity->Init(this);
    }


    return activity;
}

// inlined everywhere
void Domains::DomainPriv::DestroyActivity(Activity *activity)
{
    activity->Done();
    Delete(Memory::GlobalHeap, activity);
}

// inlined everywhere
void Domains::DomainPriv::QueueActivity(Activity *activity)
{
    NGASSERT(activity!=NULL);
    NGASSERT(activityQueue.Full()==false);
    activityQueue.PushBack(activity);
}


// 0x8022E654, size 0x114, line 523
void Domains::DomainPriv::AbortActivity(Activity *activity)
{
    if (activity == NULL)
    {

        Util::PoolList<Activity *>::Iterator it = activityQueue.Begin();
        Util::PoolList<Activity *>::Iterator itEnd = activityQueue.End();
        for (; it != itEnd; ++it)
        {

            (*it)->Abort(this);
            DestroyActivity(*it);
        }
        activityQueue.Clear();
    }
    else
    {

        Util::PoolList<Activity *>::Iterator it = activityQueue.Begin();
        for (; it != activityQueue.End(); ++it)
        {

            if (*it == activity)
            {

                (*it)->Abort(this);
                DestroyActivity(*it);


                activityQueue.Erase(it);
                break;
            }


        }

    }

}

// inlined everywhere
void Domains::DomainPriv::MakeActivityQue()
{
    activityQueue.SetPool(NewArray<Util::PoolList<Activity *>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, 64), 64);
}

// inlined everywhere
void Domains::DomainPriv::KillActivityQue()
{
    DeleteArray(Memory::GlobalHeap, activityQueue.GetPool(), activityQueue.GetPoolSize());
    activityQueue.SetPool(NULL, 0);
}

// inlined everywhere
void Domains::DomainPriv::ProcActivityQue()
{
    bool isDone;
    do
    {
        if (activityQueue.Empty())
            break;

        Activity *activity = activityQueue.Front();
        if (activity->justBorn)
        {
            activity->Prepare(this);
            activity->justBorn = false;
        }
        activity->Execute(this);
        isDone = activity->IsDone();
        if (isDone)
        {
            activity->Finish(this);
            activityQueue.PopFront();
            DestroyActivity(activity);
        }
    } while (isDone);
}

// inlined everywhere
void Domains::DomainPriv::MakeUIDArray()
{
}

// inlined everywhere
void Domains::DomainPriv::KillUIDArray()
{
    myUIDsArray.Clear();
}

// inlined everywhere
void Domains::DomainPriv::AddUIDItem(unsigned long long uid)
{
    MyUIDs item;
    item.uidItem = uid;
    myUIDsArray.PushBack(item);
}


// 0x8022E780, size 0xC4, line 640
void Domains::ActCheckpoint::Execute(DomainPriv *domain)
{
    switch (checkPoint)
    {
    case CHECKPOINT_LOADED:
    {


        ProgressCB *progressCB = domain->parentDom->GetProgCB();
        if (progressCB)
            progressCB->DomainLoaded(0, domain->parentDom);
        domain->parentDom->WeAreNow(Domain::LOADED);

        break;
    }
    case CHECKPOINT_READY:
    {


        ProgressCB *progressCB = domain->parentDom->GetProgCB();
        if (progressCB)
            progressCB->DomainReady(0, domain->parentDom);
        domain->parentDom->WeAreNow(Domain::ACTIVE);

        break;
    }
    case CHECKPOINT_UNLOADED:


        domain->parentDom->WeAreNow(Domain::OBSOLETE);
        break;
    }
}

// 0x8022E84C, size 0x8, line 673
bool Domains::ActCheckpoint::IsDone()
{

    return true;
}

// 0x8022E894, size 0x10, line 697
void Domains::MemCB_ParcelTOC::Relocating(MemHandle *memHandle)
{




    memHandle->ConfirmReloc();
}

// 0x8024F5A8, size 0x10, line 724
void Domains::MemCB_ParcelDATA::Relocating(MemHandle *memHandle)
{ memHandle->ConfirmReloc(); }

// 0x8022E8E4, size 0x148, line 751
void Domains::ActLoadParcel::Prepare(DomainPriv *dom)
{





    stage = CONNECTING;
    memDomData = NULL;


    dom->loadStream = Loader::GrabLoadStream();

    dom->loadStream->Connect('P   ', dom->domainName, 0, parcelLangID, PARCEL_TYPE_EXCLUSIVE, NULL, false);


}

// 0x8022EA2C, size 0x1AC, line 768
void Domains::ActLoadParcel::Finish(DomainPriv *dom)
{










    Loader::FreeLoadStream(dom->loadStream);
    dom->loadStream = NULL;
}

// 0x8024F598, size 0x10, line 786
void Domains::MemCB_ParcelLoadAndParse::Relocating(MemHandle *memHandle)
{

    memHandle->ConfirmReloc();
}

// 0x8022EC18, size 0x4D8, line 794
void Domains::ActLoadParcel::Execute(DomainPriv *domain)
{
    if (stage == CONNECTING)
    {
        Loader::LoadStream::enStatus isCon = domain->loadStream->IsConnected();
        if (isCon == Loader::LoadStream::STATUS_READY)
        {
            stage = DOM_DATA_LOAD;
        }
        else if (isCon == Loader::LoadStream::STATUS_ERROR)
        {

            stage = COMPLETE;
        }
        else
        {
            return;
        }
    }





    if (stage == DOM_DATA_LOAD)
    {
        int sectionSize = domain->loadStream->GetSectionSize();
        int sectorSize = domain->loadStream->CurrSectorSize();



        if (sectionSize < 1)
        {


            domain->loadStream->Disconnect();
            stage = DISCONNECTING;
            return;
        }

        int amtToRead = sectionSize;

        amtToRead = ALIGN_SIZE(amtToRead, sectorSize);
        int numSectorsToRead = amtToRead / sectorSize;


        int allocAlign = -1;
        const TableEntry *entry = domain->loadStream->GetEntryInfo();
        if (entry->memoryAlignment > 0) allocAlign = entry->memoryAlignment;

        memDomData = DynaMem::Acquire(amtToRead, allocAlign, &memCB_parcelParsing, MEMVOL_IDX_MAIN);




        domain->loadStream->ReadSectors(memDomData->Data(), numSectorsToRead, -1);


        stage = DOM_DATA_LOAD_WAIT;
    }





    if (stage == DOM_DATA_LOAD_WAIT)
    {

        Loader::LoadStream::enStatus isRead = domain->loadStream->ReadIsDone();
        if (isRead == Loader::LoadStream::STATUS_WORKING)
            return;



        stage = DOM_DATA_PARSE;
    }





    if (stage == DOM_DATA_PARSE)
    {

        ParseAndSlice(domain);
        domain->loadStream->Disconnect();
        stage = DISCONNECTING;
    }





    if (stage == DISCONNECTING)
    {
        Loader::LoadStream::enStatus isDiscon = domain->loadStream->IsDisconnected();
        if (isDiscon == Loader::LoadStream::STATUS_READY || isDiscon == Loader::LoadStream::STATUS_ERROR)
        {
            stage = COMPLETE;
        }
    }
}

// inlined everywhere
const MetaRecord *Domains::FindMetaBlock(const MetaRecord *metaRec, int count, const char *metaType)
{
    const MetaRecord *found = NULL;
    for (int i = 0; i < count; i++)
    {
        if (metaRec->CompareType(metaType) == false)
        {
            metaRec = (const MetaRecord *)((const char *)metaRec + ALIGN_SIZE(metaRec->metaSize, 4));
        }
        else
        {
            found = metaRec;
            break;
        }
    }
    return found;
}

// inlined everywhere
void Domains::ActLoadParcel::ParseAndSlice(DomainPriv *domain)
{
    int metaCount;
    const MetaRecord *metaRec = domain->loadStream->GetMetaRecords(&metaCount);
    NGASSERT(metaRec!=NULL);

    const ParcelSliceMeta *sliceMeta = (const ParcelSliceMeta *)FindMetaBlock(metaRec, metaCount, "PSL");
    NGASSERT(sliceMeta!=NULL);

    int numTOC = GetTOCCount(sliceMeta);
    MakePackTOCArray(numTOC);
    SliceAndDice(domain, &memDomData, sliceMeta);
    KillPackTOCArray();
}

// inlined everywhere
int Domains::ActLoadParcel::GetTOCCount(const ParcelSliceMeta *sliceMeta)
{
    int count = 0;
    const MetaParcelSlicesEntry *sliceEntry = sliceMeta->entries;
    for (int i = 0; i < sliceMeta->numSlices; i++, sliceEntry++)
    {
        if (sliceEntry->sliceType == 0)
            count++;
    }
    return count;
}


// 0x8022F0F0, size 0x4B0, line 990
void Domains::ActLoadParcel::SliceAndDice(DomainPriv *domain,
                                          MemHandle **origMemHandle,
                                          const ParcelSliceMeta *sliceMeta)
{
    char *baseOffsetAddr = (*origMemHandle)->Data();

    const MetaParcelSlicesEntry *sliceEntry = sliceMeta->entries;
    int numSlices = sliceMeta->numSlices;

    int tocIdx = 0;

    MemHandle *origRemain = *origMemHandle;
    for (int i = 0; i < numSlices; i++, sliceEntry++)
    {

        if (sliceEntry->sliceSize < 1)
            continue;




        MemCallbacks *useTheseMemCB = &memCB_ParcelTOC;

        if (sliceEntry->sliceType == 1) useTheseMemCB = &memCB_parcelDATA;


        MemHandle *currMemSlice = DynaMem::Slice(&origRemain, sliceEntry->sliceSize, useTheseMemCB, -1);




        if (sliceEntry->sliceType == 2)
        {
            currMemSlice->UnlockData();
            DynaMem::Release(currMemSlice);
            currMemSlice = NULL;
        }


        else if (sliceEntry->sliceType == 0)
        {

            InsertPackTOC(currMemSlice);
            currMemSlice = NULL;
        }


        else if (sliceEntry->sliceType == 1)
        {


            ParcelTOCRef *tocRef = GetNthPackTOC(tocIdx);
            long baseOffset = currMemSlice->Data() - baseOffsetAddr;
            SliceDATABlock(domain, tocRef, &currMemSlice, baseOffset);






            currMemSlice = NULL;
            tocIdx++;
        }
        else
        {
            currMemSlice->UnlockData();
            DynaMem::Release(currMemSlice);
        }
    }



    if (origRemain)
    {

        origRemain->UnlockData();
        DynaMem::Release(origRemain);
    }


    *origMemHandle = NULL;






}

// 0x8022F5A0, size 0x370, line 1078
void Domains::ActLoadParcel::SliceDATABlock(DomainPriv *domain,
                                            ParcelTOCRef *tocRef,
                                            MemHandle **blockHandle,
                                            long baseOffset)
{



    BlobGlob *blobGlob = GetBlobManager();
    MemCallbacks *blobMemCB = GetBlobMemCallbacks();





    TOCEntry *entry = tocRef->entries;
    int blobCount = tocRef->numEntries;
    MemHandle *origRemain = *blockHandle;
    for (int i = 0; i < blobCount; i++, entry++)
    {

        entry->elementOffset -= baseOffset;




        int sliceAmount = entry->elementSize;
        MemHandle *currMemSlice;
        if (sliceAmount < 1)
            currMemSlice = DynaMem::NullMemHandle();
        else
            currMemSlice = DynaMem::Slice(&origRemain, sliceAmount, blobMemCB, -1);


        BlobCustomAlloc *customAlloc = CreateCustomAlloc();
        BlobAddArg addArg(entry->uidSelf, entry->wmlTypeID, entry->blobSize, currMemSlice, entry->blobFlags, parcelLangID, customAlloc);


        if (!blobGlob->InsertBlobloid(&addArg, domain->RefMask(), domain))
        {
            currMemSlice->UnlockData();
            DynaMem::Release(currMemSlice);
        }

    }



    if (origRemain)
    {

        origRemain->UnlockData();
        DynaMem::Release(origRemain);
    }


    *blockHandle = NULL;
}

// inlined everywhere
void Domains::ActLoadParcel::MakePackTOCArray(int size)
{
    tocHandles = NewArray<MemHandle *>(Memory::GlobalHeap, eMemMgrTag_AssetManager, size);
    tocCount = 0;
    tocArraySize = size;
}

// inlined everywhere
void Domains::ActLoadParcel::KillPackTOCArray()
{
    if (tocHandles == NULL)
        return;

    for (int i = 0; i < tocCount; i++)
    {
        MemHandle *tocHandle = tocHandles[i];
        tocHandles[i] = NULL;
        tocHandle->UnlockData();
        DynaMem::Release(tocHandle);
    }
    DeleteArray(Memory::GlobalHeap, tocHandles, tocArraySize);
    tocHandles = NULL;
    tocArraySize = 0;
    tocCount = 0;
}

// inlined everywhere
void Domains::ActLoadParcel::InsertPackTOC(MemHandle *tocHandle)
{
    tocHandles[tocCount] = tocHandle;
    tocCount++;
}

// inlined everywhere
Domains::ParcelTOCRef *Domains::ActLoadParcel::GetNthPackTOC(int idx)
{
    return (ParcelTOCRef *)tocHandles[idx]->Data();
}


// 0x8022F918, size 0x154, line 1192
void Domains::ActLoadTextureParcel::Prepare(DomainPriv *dom)
{





    stage = CONNECTING;
    memDomData = NULL;


    dom->loadStream = Loader::GrabLoadStream();

    dom->loadStream->Connect('PTEX', dom->domainName, parcelUserKey, parcelLangID, PARCEL_TYPE_EXCLUSIVE, NULL, false);




    dom->UidProcessIdx = dom->myUIDsArray.Size();
}

// 0x8024E518, size 0x6C, line 1295
void Domains::MemFastAlloc::Allocate(void *source, int amount)
{

    data = (char *)NewArray<unsigned char>(Memory::GlobalHeap, eMemMgrTag_FastMemAssets, amount);
    size = amount;
    memcpy(data, source, amount);
}

// 0x8024E4BC, size 0x5C, line 1303
void Domains::MemFastAlloc::Release()
{
    DeleteArray(Memory::GlobalHeap, (unsigned char *)data, size);
    Delete(Memory::GlobalHeap, this);
}

// 0x8024E4B4, size 0x8, line 1309
char *Domains::MemFastAlloc::Data() const
{
    return data;
}

// 0x8022FA6C, size 0x154, line 1321
void Domains::ActLoadMemFastParcel::Prepare(DomainPriv *dom)
{





    stage = CONNECTING;
    memDomData = NULL;


    dom->loadStream = Loader::GrabLoadStream();

    dom->loadStream->Connect('PFST', dom->domainName, parcelUserKey, parcelLangID, PARCEL_TYPE_EXCLUSIVE, NULL, false);




    dom->UidProcessIdx = dom->myUIDsArray.Size();
}

// 0x8022FBC0, size 0x50, line 1345
Domains::BlobCustomAlloc *Domains::ActLoadMemFastParcel::CreateCustomAlloc()
{

    return MemFastAlloc::CreateBlobCustomAlloc();



}

// inlined everywhere
Domains::BlobCustomAlloc *Domains::MemFastAlloc::CreateBlobCustomAlloc()
{
    return new (Memory::GlobalHeap, eMemMgrTag_FastMemAssets) MemFastAlloc;
}

// inlined everywhere
Domains::MemFastAlloc::MemFastAlloc()
{
    data = NULL;
    size = 0;
}


// 0x8022FC10, size 0x90, line 1660
void Domains::ActRegisterEnts::Init(DomainPriv *domain)
{







    it_buid = domain->myUIDsArray.Begin();
    stage = WORKING;
}

// 0x8022FD20, size 0x534, line 1673
void Domains::ActRegisterEnts::Execute(DomainPriv *domain)
{
    System::Time startTime = System::GetBaseTime();

    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();

    Util::BlockAllocatorArray<MyUIDs>::Iterator it_buidEnd = domain->myUIDsArray.End();
    if (stage == WORKING || stage == START)
    {



        for (; it_buid != it_buidEnd; ++it_buid)
        {


            Overseer::Goodie *goodie = scadMgr->FindGoodie(it_buid->uidItem, true);







            if ((goodie->blobloid.BlobFlags() & 1) && goodie->schema)
                goodie->entityHandle.Activate(Util::Referrer(NULL, "Domain", true));
            goodie->AddEntityToWorld();











            System::Time timeSpent = System::GetBaseTime() - startTime;
            if (!(timeSpent.GetSeconds() < 0.1f))
            {

                ++it_buid;
                break;
            }
        }
        if (it_buid == it_buidEnd)











            stage = PROCESSING;

    }
    else if (stage == PROCESSING)
    {
        stage = FINISH;
    }




}

// 0x802303D4, size 0x488, line 1758
void Domains::ActUnloadAll::Init(DomainPriv *domain)
{



    it_buid = domain->myUIDsArray.Begin();
    stage = DEACTIVATING;

    if (stage == DEACTIVATING)
    {
        Util::BlockAllocatorArray<MyUIDs>::Iterator it_buidStart = domain->myUIDsArray.Begin();
        Util::BlockAllocatorArray<MyUIDs>::Iterator it_buidEnd = domain->myUIDsArray.End();



        Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
        for (; it_buid != it_buidEnd; ++it_buid)
        {
            Overseer::Goodie *goodie = scadMgr->FindGoodie(it_buid->uidItem, true);

            if (goodie->entityHandle.Active())
            {
                goodie->entityHandle.Deactivate(Util::Referrer(NULL, "Domain", true));
            }








        }
        stage = DEACTIVATE_FINISHING;
        it_buid = it_buidStart;
    }





}

// 0x8023085C, size 0x1F4, line 1801
void Domains::ActUnloadAll::Execute(DomainPriv *domain)
{
    System::Time startTime = System::GetBaseTime();
    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    Util::BlockAllocatorArray<MyUIDs>::Iterator it_buidStart = domain->myUIDsArray.Begin();
    Util::BlockAllocatorArray<MyUIDs>::Iterator it_buidEnd = domain->myUIDsArray.End();




    if (stage == DEACTIVATE_FINISHING)
    {






        bool stillActive = false;
        for (it_buid = it_buidStart; it_buid != it_buidEnd; ++it_buid)
        {
            Overseer::Goodie *goodie = scadMgr->FindGoodie(it_buid->uidItem, true);
            if (goodie->blobloid.OnlyDomainRef(domain->refMask))
            {
                if (goodie->entityHandle.Active()) stillActive = true;
            }









        }

        if (!stillActive)
        {
            stage = RELEASING_MEMORY;
            it_buid = it_buidStart;
        }
    }











    if (stage == RELEASING_MEMORY)
    {

        BlobGlob *blobGlob = GetBlobManager();
        for (; it_buid != it_buidEnd; ++it_buid)
        {
            Overseer::Goodie *goodie = scadMgr->FindGoodie(it_buid->uidItem, true);







            blobGlob->RemoveBlobloid(goodie, domain->refMask);


            System::Time timeSpent = System::GetBaseTime() - startTime;
            if (timeSpent.GetSeconds() > 0.1f)
            {
                ++it_buid;
                return;
            }
        }






        const char *packfileName = Loader::DomainDirectoryManager()->PackFilePath(domain->domainName);

        Loader::TableManager *tableMgr = Loader::GetTableManager();
        tableMgr->DiscardSectionTable(packfileName);

        stage = COMPLETE;
    }
}
