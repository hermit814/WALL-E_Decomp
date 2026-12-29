// LoadStream.cpp: written by hand, 10 of 10 functions match the original (REV0).

namespace Loader
{
static LSPoolModule lsPoolMod;
static System::ModuleRegistrator lsPoolModReg(&lsPoolMod, "LSPoolModule");
System::Module *lsPoolModule = &lsPoolMod;
}


// 0x80233408, size 0x54, line 119
RelativePriority *Loader::LSPoolModule::GetPriority(int &count) const
{
    static RelativePriority priority[4] = {

        { PRIORITY_AFTER, Test::testSuiteModule, 0 },
        { PRIORITY_AFTER, Test::testSuiteModule, 2 },


        { PRIORITY_AFTER, IO::mediaModule, 0 },
        { PRIORITY_AFTER, IO::mediaModule, 2 }
    };









    count = 4;
    return priority;
}

// 0x8023345C, size 0xF0, line 143
void Loader::LSPoolModule::Startup(int stage)
{
    if (stage == 0)
    {


        MakePool();




    }
}

// 0x8023354C, size 0xA8, line 156
void Loader::LSPoolModule::Shutdown(int stage)
{
    if (stage == 0)
    {


        KillPool();





    }
}

// 0x802335F4, size 0xE4, line 170
void Loader::LSPoolModule::Update(int stage)
{

    if (stage == 0)
    {

        UpdateStreams();

    }
}

// inlined everywhere
void Loader::LSPoolModule::MakePool()
{
    streamList.SetPool(NewArray<Util::PoolList<LoadStream>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, 16), 16);
}

// inlined everywhere
void Loader::LSPoolModule::KillPool()
{
    DeleteArray(Memory::GlobalHeap, streamList.GetPool(), 16);
    streamList.SetPool(NULL, 0);
}

// inlined everywhere
Loader::LoadStream *Loader::GrabLoadStream()
{
    return lsPoolMod.GrabLoadStream();
}

// inlined everywhere
void Loader::FreeLoadStream(LoadStream *ls)
{
    lsPoolMod.FreeLoadStream(ls);
}

// inlined everywhere
Loader::LoadStream *Loader::LSPoolModule::GrabLoadStream()
{
    NGASSERT(streamList.Full()==false);
    streamList.PushBack();
    LoadStream *ls = &streamList.Back();
    ls->Init();
    return ls;
}

// inlined everywhere
void Loader::LSPoolModule::FreeLoadStream(LoadStream *ls)
{
    ls->VerifyOkToFree();
    Util::PoolList<LoadStream>::Iterator it = streamList.Begin();
    Util::PoolList<LoadStream>::Iterator itEnd = streamList.End();
    for (; it != itEnd; ++it)
    {
        LoadStream *stream = &(*it);
        if (stream == ls)
        {
            stream->Done();
            streamList.Erase(it);
            break;
        }
    }
}

// inlined everywhere
void Loader::LSPoolModule::UpdateStreams()
{
    if (streamList.Empty())
        return;

    Util::PoolList<LoadStream>::Iterator it = streamList.Begin();
    Util::PoolList<LoadStream>::Iterator itEnd = streamList.End();
    for (; it != itEnd; ++it)
        (*it).Update();
}

// inlined everywhere
void Loader::LoadStream::Init()
{
    baseOffset = 0;
    sectorSize = 2048;
    mediaFile.Reset();
    memset(&myTableEntry, 0, sizeof(TableEntry));
    myMediaTarget = IO::MEDIA_TGT_HDLOCAL;
    myPackfileName[0] = 0;
    myMetaDataMem = NULL;
    worker.Init();
}

// inlined everywhere
void Loader::LoadStream::Done()
{
    if (myMetaDataMem)
        Domains::DynaMem::Release(myMetaDataMem);
    myMetaDataMem = NULL;
    worker.Done();
}

// inlined everywhere
void Loader::LoadStream::VerifyOkToFree()
{
    enOpStatus opStat = mediaFile.GetStatus();
    NGASSERT(opStat!=STATUS_BUSY);
}

// inlined everywhere
void Loader::LoadStream::Connect(int typeID, const char *name, int userKey, unsigned short langID, enParcelType type, const char *domainName, bool stream)
{
    NGASSERT(worker.GetStatus() == LSWorker::STATUS_READY);
    worker.connectInfo.Start(this, typeID, name, userKey, langID, type, domainName, stream);
    worker.SetWorkState(LSWorker::WORK_STATE_CONNECT);
}

// inlined everywhere
void Loader::LoadStream::Disconnect()
{
    NGASSERT(worker.GetStatus() == LSWorker::STATUS_READY);
    worker.disconnectInfo.Start(this);
    worker.SetWorkState(LSWorker::WORK_STATE_DISCONNECT);
}

// inlined everywhere
void Loader::LoadStream::ReadSectors(char *dest, int sectorCount, int sectorStart)
{
    NGASSERT(worker.GetStatus() == LSWorker::STATUS_READY);
    worker.transferInfo.Start(this, dest, sectorCount, sectorStart);
    worker.SetWorkState(LSWorker::WORK_STATE_TRANSFER);
}

// inlined everywhere
void Loader::LoadStream::Update()
{
    worker.Update(this);
}

// inlined everywhere
Loader::LoadStream::enStatus Loader::LoadStream::IsConnected()
{
    if (worker.IsError())
        return STATUS_ERROR;
    return worker.connectInfo.stage != ConnectInfo::STAGE_DONE ? STATUS_WORKING : STATUS_READY;
}

// inlined everywhere
Loader::LoadStream::enStatus Loader::LoadStream::IsDisconnected()
{
    if (worker.IsError())
        return STATUS_ERROR;
    return worker.disconnectInfo.stage != DisconnectInfo::STAGE_DONE ? STATUS_WORKING : STATUS_READY;
}

// inlined everywhere
Loader::LoadStream::enStatus Loader::LoadStream::ReadIsDone()
{
    if (worker.IsError())
        return STATUS_ERROR;
    return worker.transferInfo.stage != TransferInfo::STAGE_DONE ? STATUS_WORKING : STATUS_READY;
}

// inlined everywhere
const MetaRecord *Loader::LoadStream::GetMetaRecords(int *count)
{
    int numMetaRec = myTableEntry.metaBlockCount;
    if (numMetaRec < 1)
    {
        *count = 0;
        return NULL;
    }
    *count = numMetaRec;
    return (const MetaRecord *)myMetaDataMem->Data();
}

// inlined everywhere
void Loader::LSWorker::Init()
{
    Done();
    status = STATUS_READY;
    workState = WORK_STATE_UNSPECIFIED;
    isError = false;
    connectInfo.stage = ConnectInfo::STAGE_BLANK;
    transferInfo.stage = TransferInfo::STAGE_BLANK;
    disconnectInfo.stage = DisconnectInfo::STAGE_BLANK;
}

// inlined everywhere
void Loader::LSWorker::Done()
{
}

// inlined everywhere
void Loader::LSWorker::Update(LoadStream *ls)
{
    switch (workState)
    {
    case WORK_STATE_CONNECT:
        connectInfo.Update(ls);
        break;
    case WORK_STATE_TRANSFER:
        transferInfo.Update(ls);
        break;
    case WORK_STATE_DISCONNECT:
        disconnectInfo.Update(ls);
        break;
    }
}

// inlined everywhere
void Loader::ConnectInfo::Start(LoadStream *ls, int typeID, const char *name, int userKey, unsigned short langID, enParcelType type, const char *domainName, bool stream)
{
    sectionKey.SetValues(typeID, name, langID, type, domainName, userKey);
    readPriority = stream ? IO::MediaObject::PRIORITY_STREAM : IO::MediaObject::PRIORITY_NORMAL;
    stage = STAGE_QUERY_FOR_PACKFILE;
}


// 0x802336D8, size 0x168, line 488
void Loader::ConnectInfo::Update(LoadStream *ls)
{
    switch (stage)
    {
    case STAGE_QUERY_FOR_PACKFILE:

        ourQuery.loadStream = ls;
        ourQuery.connectInfo = this;
        FindSection(&ourQuery, &sectionKey);
        stage = STAGE_QUERY_FOR_PACKFILE_WAIT;

        break;

    case STAGE_QUERY_FOR_PACKFILE_WAIT:
        // the answer sets the next stage

        break;

    case STAGE_PF_FILEOPEN:




        ls->GetMediaFile()->OpenAsync(ls->myPackfileName, 1, ls->myMediaTarget, readPriority);




        stage = STAGE_PF_FILEOPEN_WAIT;

        break;

    case STAGE_PF_FILEOPEN_WAIT:
    {

        enOpStatus opStat = ls->GetMediaFile()->GetStatus();
        if (opStat == STATUS_BUSY)
            break;




        stage = STAGE_PF_FILESEEK;

        break;
    }

    case STAGE_PF_FILESEEK:

        ls->GetMediaFile()->SeekAsync(IO::MediaFile::ORIGIN_START, ls->baseOffset);
        stage = STAGE_PF_FILESEEK_WAIT;

        break;

    case STAGE_PF_FILESEEK_WAIT:
    {

        enOpStatus opStat = ls->GetMediaFile()->GetStatus();
        if (opStat == STATUS_BUSY)
            break;





        stage = STAGE_DONE;

        break;
    }

    case STAGE_ERROR:

        stage = STAGE_DONE;

        break;

    case STAGE_BLANK:
    case STAGE_DONE:
        break;




    }

}

// 0x80233840, size 0x1B4, line 577
void Loader::OurQueryCB::QueryDone(SectionKey *key, QueryResults *qr)
{

    if (!qr)
    {
        HandleError(LOADERROR_UNKNOWN);
        return;
    }



    if (!qr->tableEntry)
    {
        HandleError(LOADERROR_UNKNOWN);
        return;
    }


    loadStream->myTableEntry = *qr->tableEntry;
    loadStream->myTableEntry.namePtr.Set(NULL);
    loadStream->myTableEntry.externName.Set(NULL);
    loadStream->myTableEntry.metaRecord.Set(NULL);

    loadStream->baseOffset = qr->sectorSize * qr->tableEntry->startSector;
    loadStream->sectorSize = qr->sectorSize;
    loadStream->myMediaTarget = qr->onMediaTarget;

    strncpy(loadStream->myPackfileName, qr->packfileName, sizeof(loadStream->myPackfileName));

    loadStream->myPackfileName[sizeof(loadStream->myPackfileName) - 1] = 0;


    loadStream->myMetaDataMem = MakeMetaDataCopy(qr);




    connectInfo->stage = ConnectInfo::STAGE_PF_FILEOPEN;
}

// 0x802339F4, size 0x20, line 617
void Loader::OurQueryCB::HandleError(enError error)
{
    errorStatus = error;
    connectInfo->stage = ConnectInfo::STAGE_ERROR;
    loadStream->worker.isError = true;

}

// 0x8024F578, size 0x10, line 627
void Loader::MemCB_MetaRecord::Relocating(Domains::MemHandle *memHandle) { memHandle->ConfirmReloc(); }

// 0x80233A54, size 0x1DC, line 632
Domains::MemHandle *Loader::OurQueryCB::MakeMetaDataCopy(QueryResults *qr)
{

    int numMetaRec = qr->tableEntry->metaBlockCount;
    if (numMetaRec < 1)
        return NULL;


    int amtMetaData = 0;
    MetaRecord *metaRec = qr->tableEntry->metaRecord.Get();
    for (int i = 0; i < numMetaRec; i++)
    {
        amtMetaData += metaRec->metaSize;

        metaRec = (MetaRecord *)((char *)metaRec + ((metaRec->metaSize + 3) & ~3));
    }





    Domains::MemHandle *memHandle = Domains::DynaMem::Acquire(amtMetaData, -1, &memCB_MetaRec, Domains::MEMVOL_IDX_WORK);








    char *metaData = memHandle->Data();

    memcpy(metaData, qr->tableEntry->metaRecord.Get(), amtMetaData);

    memHandle->UnlockData();

    return memHandle;
}

// inlined everywhere
void Loader::TransferInfo::Start(LoadStream *ls, char *dest, int sectorCount, int sectorStart)
{
    destBuffer = dest;
    numSectors = sectorCount;
    startSector = sectorStart;
    if (sectorStart < 0)
        stage = STAGE_TRANSFER;
    else
        stage = STAGE_SEEK;
}


// 0x80233C30, size 0x100, line 692
void Loader::TransferInfo::Update(LoadStream *ls)
{
    switch (stage)
    {
    case STAGE_SEEK:
    {



        ls->GetMediaFile()->SeekAsync(IO::MediaFile::ORIGIN_START, ls->baseOffset + startSector * ls->sectorSize);
        stage = STAGE_SEEK_WAIT;

        break;
    }
    case STAGE_SEEK_WAIT:
    {

        enOpStatus opStat = ls->GetMediaFile()->GetStatus();
        if (opStat == STATUS_BUSY)
            break;




        stage = STAGE_TRANSFER;

        break;
    }

    case STAGE_TRANSFER:


        ls->GetMediaFile()->ReadAsync(destBuffer, numSectors * ls->sectorSize);

        stage = STAGE_TRANSFER_WAIT;

        break;

    case STAGE_TRANSFER_WAIT:
    {

        enOpStatus opStat = ls->GetMediaFile()->GetStatus();
        if (opStat == STATUS_BUSY)
            break;




        stage = STAGE_DONE;

        break;
    }

    case STAGE_BLANK:
    case STAGE_DONE:
        break;




    }

}

// inlined everywhere
void Loader::DisconnectInfo::Start(LoadStream *ls)
{
    stage = STAGE_PF_CLOSE;
}

// inlined everywhere
void Loader::DisconnectInfo::Update(LoadStream *ls)
{
    switch (stage)
    {
    case STAGE_PF_CLOSE:
        ls->GetMediaFile()->CloseAsync();
        stage = STAGE_PF_CLOSE_WAIT;
        break;

    case STAGE_PF_CLOSE_WAIT:
    {
        enOpStatus opStat = ls->GetMediaFile()->GetStatus();
        if (opStat == STATUS_BUSY)
            break;
        stage = STAGE_DONE;
        break;
    }

    case STAGE_BLANK:
    case STAGE_DONE:
        break;
    }
}
