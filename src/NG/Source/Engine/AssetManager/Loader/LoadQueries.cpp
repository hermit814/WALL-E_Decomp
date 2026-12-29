// LoadQueries.cpp: written by hand, 12 of 12 functions match the original (REV0).

namespace Loader
{
static MSTQueryModule mstQueryMod;
static System::ModuleRegistrator mstQueryModReg(&mstQueryMod, "MSTQueryModule");
System::Module *mstQueryModule = &mstQueryMod;

namespace
{
MSTQueryModule *GetMSTModule();
unsigned int NameHash(const char *name);
}
}


// 0x80232578, size 0x10, line 147
Loader::DomainDirMgr *Loader::DomainDirectoryManager()
{


    return GetMSTModule()->GetDomainDirMgr();
}

// 0x80232588, size 0x10, line 152
Loader::TableManager *Loader::GetTableManager()
{


    return GetMSTModule()->GetTableManager();
}

// inlined everywhere
bool Loader::LoadMasterSectionTable(const char *tableName, LoadErrorCB *errorCB)
{
    return GetMSTModule()->QueueMSTLoad(tableName, errorCB);
}

// inlined everywhere
bool Loader::LoadDomainSectionTable(TableTrack *masterTable, const char *tableName, LoadErrorCB *errorCB)
{
    return GetMSTModule()->QueueDSTLoad(masterTable, tableName, errorCB);
}

// inlined everywhere
void Loader::FindSection(QueryAnswerCB *answerCB, SectionKey *key)
{
    GetMSTModule()->SubmitQuery(answerCB, key);
}

// inlined everywhere
void Loader::AddMasterSectionTable(const char *tableName, Domains::MemHandle *mem, int sectorSize)
{
    TableManager *tableManager = GetTableManager();
    tableManager->AddSectionTable(tableName, mem, sectorSize, NULL);
}

// inlined everywhere
void Loader::AddDomainSectionTable(TableTrack *parent, const char *tableName, Domains::MemHandle *mem, int sectorSize)
{
    TableManager *tableManager = GetTableManager();
    tableManager->AddSectionTable(tableName, mem, sectorSize, parent);
}

namespace Loader
{
namespace
{
// inlined everywhere
MSTQueryModule *GetMSTModule()
{
    return &mstQueryMod;
}
}
}


// 0x80232598, size 0x64, line 207
RelativePriority *Loader::MSTQueryModule::GetPriority(int &count) const
{
    static RelativePriority priority[6] = {

        { PRIORITY_AFTER, Test::testSuiteModule, 0 },
        { PRIORITY_AFTER, Test::testSuiteModule, 2 },

        { PRIORITY_AFTER, IO::mediaModule, 0 },
        { PRIORITY_AFTER, IO::mediaModule, 2 },

        { PRIORITY_AFTER, Domains::dynaMemModule, 0 },
        { PRIORITY_AFTER, Domains::dynaMemModule, 2 }
    };


    count = 6;
    return priority;
}

// 0x802325FC, size 0x138, line 229
void Loader::MSTQueryModule::Startup(int stage)
{
    if (stage == 0)
    {


        workFileInUse = false;
        MakePools();
        tableManager.Init();




    }
}

// 0x80232734, size 0x1E0, line 244
void Loader::MSTQueryModule::Shutdown(int stage)
{
    if (stage == 0)
    {


        tableManager.Done();
        KillPools();





    }
}

// 0x80232914, size 0x1A4, line 259
void Loader::MSTQueryModule::Update(int stage)
{

    if (stage == 0)
    {


        UpdateLoadQueue();
        UpdateQueries();
        tableManager.Update();
    }
}

// inlined everywhere
void Loader::MSTQueryModule::MakePools()
{
    queryList.SetPool(NewArray<Util::PoolList<QueryData>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, 8), 8);
    loadQueue.SetPool(NewArray<Util::PoolList<MSTLoadItem>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, 32), 32);
}

// inlined everywhere
void Loader::MSTQueryModule::KillPools()
{
    DeleteArray(Memory::GlobalHeap, queryList.GetPool(), 8);
    queryList.SetPool(NULL, 0);
    DeleteArray(Memory::GlobalHeap, loadQueue.GetPool(), 32);
    loadQueue.SetPool(NULL, 0);
}

// inlined everywhere
IO::MediaFile *Loader::MSTQueryModule::LockWorkFile()
{
    NGASSERT(workFileInUse==false);
    workFileInUse = true;
    workFile.Reset();
    return &workFile;
}

// inlined everywhere
void Loader::MSTQueryModule::UnlockWorkFile()
{
    NGASSERT(workFileInUse==true);
    workFileInUse = false;
}

// inlined everywhere
void Loader::MSTQueryModule::SubmitQuery(QueryAnswerCB *answerCB, SectionKey *key)
{
    NGASSERT(queryList.Full()==false);
    queryList.PushBack();
    queryList.Back().Prepare(answerCB, key);
}

// inlined everywhere
void Loader::MSTQueryModule::UpdateQueries()
{
    if (queryList.Empty())
        return;

    QueryData *query = &queryList.Front();
    NGASSERT(query->Status() != QueryData::STATUS_DONE);
    query->Process();
    if (query->Status() == QueryData::STATUS_DONE)
    {
        query->Finish();
        queryList.PopFront();
    }
}

// inlined everywhere
bool Loader::MSTQueryModule::QueueMSTLoad(const char *tableName, LoadErrorCB *errorCB)
{
    NGASSERT(loadQueue.Full()==false);
    loadQueue.PushBack();
    loadQueue.Back().Prepare(tableName, errorCB);
    return true;
}


// 0x80232AB8, size 0x150, line 376
bool Loader::MSTQueryModule::QueueDSTLoad(TableTrack *masterTable, const char *tableName, LoadErrorCB *errorCB)
{

    // look for the table in the master table

    SectionTable *table = masterTable->GetSectionTable();


    unsigned int pathHash = NameHash(tableName);


    TableEntry *loadEntry = NULL;
    int numEntries = table->numEntries;
    TableEntry *seRec = table->entries;
    for (int i = 0; i < numEntries; i++, seRec++)
    {
        if (seRec->sectionType != 'SECT')
            continue;
        if (seRec->nameHash != pathHash)
            continue;
        if (seRec->attributeFlags & 0x10000)
            continue;
        loadEntry = seRec;
        break;
    }

    if (!seRec)
    {
        errorCB->HandleError((LoadErrorCB::enError)8);
        return false;
    }



    NGASSERT(loadEntry!=NULL);

    loadQueue.PushBack();

    loadQueue.Back().Prepare(masterTable, loadEntry, errorCB);

    return true;
}

namespace Loader
{
namespace
{
// inlined everywhere
unsigned int NameHash(const char *name)
{
    NGASSERT(name != NULL);
    unsigned int hash = 0;
    while (*name)
    {
        hash = *name + hash * 131;
        name++;
    }
    return hash;
}
}
}

// inlined everywhere
void Loader::MSTQueryModule::UpdateLoadQueue()
{
    if (loadQueue.Empty())
        return;

    MSTLoadItem *item = &loadQueue.Front();
    if (item->Status() == MSTLoadItem::BEGIN)
    {
        LockWorkFile();
        item->Begin(&workFile);
    }
    item->Process();
    if (item->Status() == MSTLoadItem::FINISH)
    {
        item->Finish();
        loadQueue.PopFront();
        UnlockWorkFile();
    }
}

// inlined everywhere
void Loader::QueryData::Prepare(QueryAnswerCB *answerCB, SectionKey *key)
{
    NGASSERT(answerCB != NULL);
    NGASSERT(key->HaveValues());
    userAnswerCB = answerCB;
    userSectionKey = key;
    status = STATUS_READY;
    queryResults.Clear();
}

// inlined everywhere
void Loader::QueryData::Finish()
{
}


// 0x80232C08, size 0x284, line 534
void Loader::QueryData::Process()
{
    const char *domainPath = userSectionKey->sectionName;

    // the table of the domain is there
    TableTrack *domTable;
    domTable = ScanLoadedForDST(domainPath);
    if (domTable)
    {


        ExamineTable(domTable, userSectionKey);



        status = STATUS_DONE;
        return;
    }



    bool domQueued = ScanQueuedForDST(domainPath);
    if (domQueued)
        return;


    // it was loaded without success
    if (status == STATUS_LOADING_DST)
    {



        status = STATUS_DONE;
        return;
    }




    DomainDirMgr *domainDir = DomainDirectoryManager();
    const char *packFilePath = domainDir->PackFilePath(domainPath);





    TableTrack *mstTable = ScanLoadedForMST(packFilePath);
    if (mstTable)
    {

        bool requested = RequestDST(mstTable, domainPath, userAnswerCB);
        if (requested)
            return;








        TellUserFailure((LoadErrorCB::enError)8);
        status = STATUS_DONE;
        return;
    }


    bool mstQueued = ScanQueuedForMST(packFilePath);
    if (mstQueued)
        return;



    if (status == STATUS_LOADING_MST)
    {



        status = STATUS_DONE;
        return;
    }


    RequestMST(packFilePath, userAnswerCB);
    status = STATUS_LOADING_MST;
}

// 0x80232E8C, size 0x18C, line 620
void Loader::QueryData::ExamineTable(TableTrack *track, SectionKey *key)
{
    SectionTable *table = track->GetSectionTable();
    int key_sectionTypeID = key->sectionTypeID;
    unsigned short key_langID = key->packLangID & 0xFFFF;
    unsigned int key_nameHash = NameHash(key->sectionName);
    int key_user = key->userKey;
    unsigned char key_parcelType = key->parcelType;
    unsigned int key_fromDomHash = key->parcelType == PARCEL_TYPE_FROMDOMAIN ? NameHash(key->fromDomainName) : 0;


    int numEntries = table->numEntries;
    TableEntry *seRec = table->entries;
    for (int i = 0; i < numEntries; i++, seRec++)
    {
        if (seRec->sectionType != key_sectionTypeID)
            continue;
        if (seRec->packLangID != key_langID)
            continue;
        if (key_user >= 0 && seRec->userKey != key_user)
            continue;
        if (seRec->nameHash != key_nameHash)
            continue;
        if (seRec->attributeFlags & 0x10000)
            continue;
        if (seRec->parcelType != key_parcelType)
            continue;
        if (key_parcelType == PARCEL_TYPE_FROMDOMAIN && seRec->fromNameHash != key_fromDomHash)
            continue;



        TellUserSuccess(track, seRec);
        return;
    }





    TellUserFailure((LoadErrorCB::enError)11);
}

// inlined everywhere
void Loader::QueryData::TellUserFailure(LoadErrorCB::enError error)
{
    userAnswerCB->HandleError(error);
}

// inlined everywhere
void Loader::QueryData::TellUserSuccess(TableTrack *track, TableEntry *entry)
{
    QueryResults *qr = &queryResults;
    qr->tableEntry = entry;
    qr->tableContext = track;
    qr->onMediaTarget = IO::MEDIA_TGT_HDLOCAL;
    qr->packfileName = track->parentTable->GetTableName();
    qr->sectorSize = track->SectorSizeOfFile();
    userAnswerCB->QueryDone(userSectionKey, qr);
}


// 0x80233018, size 0x68, line 694
Loader::TableTrack *Loader::QueryData::ScanLoadedForMST(const char *path)
{

    unsigned int pathHash = NameHash(path);

    TableManager *tableMgr = GetTableManager();
    Util::PoolList<TableTrack> &tableList = tableMgr->GetTableList();
    Util::PoolList<TableTrack>::Iterator it = tableList.Begin();
    Util::PoolList<TableTrack>::Iterator itEnd = tableList.End();
    for (; it != itEnd; ++it)
    {

        TableTrack::enTableType tabType = it->TableType();
        if (tabType != TableTrack::TYPE_MASTER)
            continue;

        unsigned int tabHash = it->GetTableNameHash();
        if (tabHash != pathHash)
            continue;

        return &(*it);

    }

    return NULL;
}

// 0x80233080, size 0x68, line 720
Loader::TableTrack *Loader::QueryData::ScanLoadedForDST(const char *path)
{

    unsigned int pathHash = NameHash(path);

    TableManager *tableMgr = GetTableManager();
    Util::PoolList<TableTrack> &tableList = tableMgr->GetTableList();
    Util::PoolList<TableTrack>::Iterator it = tableList.Begin();
    Util::PoolList<TableTrack>::Iterator itEnd = tableList.End();
    for (; it != itEnd; ++it)
    {

        TableTrack::enTableType tabType = it->TableType();
        if (tabType != TableTrack::TYPE_DOMAIN)
            continue;

        unsigned int tabHash = it->GetTableNameHash();
        if (tabHash != pathHash)
            continue;

        return &(*it);

    }

    return NULL;
}

// inlined everywhere
bool Loader::QueryData::ScanQueuedForMST(const char *path)
{
    Util::PoolList<MSTLoadItem> &loadQueue = GetMSTModule()->GetLoadQueue();
    unsigned int pathHash = NameHash(path);
    Util::PoolList<MSTLoadItem>::Iterator it = loadQueue.Begin();
    Util::PoolList<MSTLoadItem>::Iterator itEnd = loadQueue.End();
    for (; it != itEnd; ++it)
    {
        if (it->loadingMaster && pathHash == NameHash(it->tableName))
            return true;
    }
    return false;
}

// inlined everywhere
bool Loader::QueryData::ScanQueuedForDST(const char *path)
{
    Util::PoolList<MSTLoadItem> &loadQueue = GetMSTModule()->GetLoadQueue();
    unsigned int pathHash = NameHash(path);
    Util::PoolList<MSTLoadItem>::Iterator it = loadQueue.Begin();
    Util::PoolList<MSTLoadItem>::Iterator itEnd = loadQueue.End();
    for (; it != itEnd; ++it)
    {
        if (!it->loadingMaster && pathHash == NameHash(it->tableName))
            return true;
    }
    return false;
}

// inlined everywhere
bool Loader::QueryData::RequestMST(const char *path, LoadErrorCB *errorCB)
{
    return LoadMasterSectionTable(path, errorCB);
}

// inlined everywhere
bool Loader::QueryData::RequestDST(TableTrack *masterTable, const char *path, LoadErrorCB *errorCB)
{
    return LoadDomainSectionTable(masterTable, path, errorCB);
}

// inlined everywhere
void Loader::MSTLoadItem::Prepare(const char *name, LoadErrorCB *errCB)
{
    status = BEGIN;
    loadingMaster = true;
    parentTrack = NULL;
    errorCB = errCB;
    strncpy(tableName, name, sizeof(tableName));
    strncpy(packfileName, name, sizeof(packfileName));
    tableOffset = -1;
    tableSize = -1;
    pfSectorSize = -1;
}

// inlined everywhere
void Loader::MSTLoadItem::Prepare(TableTrack *track, TableEntry *entry, LoadErrorCB *errCB)
{
    NGASSERT((track != NULL) && (entry != NULL) && (errCB != NULL));
    status = BEGIN;
    loadingMaster = false;
    parentTrack = track;
    errorCB = errCB;
    strncpy(tableName, entry->namePtr.Get(), sizeof(tableName));
    strncpy(packfileName, track->GetTableName(), sizeof(packfileName));
    int sectorSize = track->SectorSizeOfFile();
    tableOffset = entry->startSector * sectorSize;
    tableSize = entry->sizeOnDisk;
    pfSectorSize = sectorSize;
}

// inlined everywhere
void Loader::MSTLoadItem::Begin(IO::MediaFile *file)
{
    Domains::MemCallbacks *memCB = GetMemCallbacks_SectionTable();
    if (loadingMaster)
    {
        extractMast.Init(Domains::MEMVOL_IDX_TRACK, file, memCB, errorCB);
        extractMast.Begin(packfileName);
    }
    else
    {
        extractNorm.Init(Domains::MEMVOL_IDX_TRACK, file, memCB, errorCB);
        extractNorm.Begin(packfileName, tableOffset, tableSize, pfSectorSize);
    }
    status = UPDATE;
}

// inlined everywhere
void Loader::MSTLoadItem::Process()
{
    bool done;
    if (loadingMaster)
        done = extractMast.Update();
    else
        done = extractNorm.Update();
    if (done)
        status = FINISH;
}


// 0x802330E8, size 0x2E0, line 884
void Loader::MSTLoadItem::Finish()
{
    if (status == DONE)
        return;


    Domains::MemHandle *memHandle;
    int useSectorSize;
    if (loadingMaster)
    {
        memHandle = extractMast.GetTableMem();
        PFInfo *pfInfo = extractMast.GetPFInfo();
        useSectorSize = pfInfo->sectorSize;
        extractMast.Done();
    }
    else
    {
        memHandle = extractNorm.GetTableMem();
        PFInfo *pfInfo = extractNorm.GetPFInfo();
        useSectorSize = pfInfo->sectorSize;
        extractNorm.Done();
    }

    if (memHandle)
    {
        if (parentTrack)
            useSectorSize = parentTrack->SectorSizeOfFile();








        if (loadingMaster)
            AddMasterSectionTable(tableName, memHandle, useSectorSize);
        else

            AddDomainSectionTable(parentTrack, tableName, memHandle, useSectorSize);
    }


    status = DONE;
}
