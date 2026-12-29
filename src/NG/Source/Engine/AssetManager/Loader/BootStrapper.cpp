// BootStrapper.cpp: written by hand, 13 of 13 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD00: BootStrapper.cpp - loads the boot .ini file and the domain directory at the start


// 0x80231254, size 0x74, line 146
RelativePriority *Loader::BootStrapModule::GetPriority(int &count) const
{
    static RelativePriority priority[8] = {
        { PRIORITY_AFTER, Test::testSuiteModule, 0 },
        { PRIORITY_AFTER, Test::testSuiteModule, 2 },
        { PRIORITY_AFTER, IO::mediaModule, 0 },
        { PRIORITY_AFTER, IO::mediaModule, 2 },
        { PRIORITY_AFTER, Domains::dynaMemModule, 0 },
        { PRIORITY_AFTER, Domains::dynaMemModule, 2 },
        { PRIORITY_AFTER, Loader::mstQueryModule, 0 },
        { PRIORITY_AFTER, Loader::mstQueryModule, 2 },
    };







    count = 8;
    return priority;
}

// 0x802312C8, size 0x2B4, line 169
void Loader::BootStrapModule::Startup(int stage)
{
    switch (stage)
    {
    case 0:


        Configs::Startup();
        bootStrapper = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) BootStrapper;
        bootStrapper->Init();

        break;

    case 1:
        if (!(contextFlags & 2))
            bootStrapper->BootStrap();
        break;
    }



}

// 0x8023157C, size 0xA0, line 191
void Loader::BootStrapModule::Shutdown(int stage)
{
    if (stage == 0)
    {



        bootStrapper->Done();
        Delete(Memory::GlobalHeap, bootStrapper);
        bootStrapper = NULL;
        Configs::Shutdown();
    }





}

// 0x8024F594, size 0x4, line 219
void Loader::LoadMemOwner::MemUserAsksTheImpossible()
{ }

// 0x8024F590, size 0x4, line 220
void Loader::LoadMemOwner::MemStuffed()
{ }

// 0x8024F58C, size 0x4, line 221
void Loader::LoadMemOwner::MemClogged()
{ }

// 0x8024F588, size 0x4, line 222
void Loader::LoadMemOwner::DefragDone()
{ }

// inlined everywhere
void Loader::BootStrapper::Init()
{
    Domains::DynaMem::MemVolumeOwnerRegister(&loadMemOwner, Domains::MEMVOL_IDX_TRACK);
    bootStrapFailure = false;
    workFileInUse = false;
}

// inlined everywhere
IO::MediaFile *Loader::BootStrapper::LockWorkFile()
{
    NGASSERT(workFileInUse==false);
    workFileInUse = true;
    workFile.Reset();
    return &workFile;
}

// inlined everywhere
void Loader::BootStrapper::UnlockWorkFile()
{
    NGASSERT(workFileInUse==true);
    workFileInUse = false;
}

// inlined everywhere
void Loader::BootStrapper::StoreBootINIMem(Domains::MemHandle *handle, int size)
{
    Configs::HandoffINIFile(System::config->loader.bootINIFile, handle, size);
}

// inlined everywhere
void Loader::BootStrapper::BootStrap()
{
    BootStrapBegin();
    bool done = false;
    while (!done)
    {
        done = BootStrapUpdate();
        if (!done)
            OSYieldThread();
    }
    BootStrapFinish();
}

// inlined everywhere
void Loader::BootStrapper::BootStrapBegin()
{
    MakeDrudgeQue();
    QueueDrudge(&drudgeBootINI);
    QueueDrudge(&drudgeDomDir);
    LockWorkFile();
}

// inlined everywhere
void Loader::BootStrapper::BootStrapFinish()
{
    UnlockWorkFile();
    KillDrudgeQue();
}

// inlined everywhere
bool Loader::BootStrapper::BootStrapUpdate()
{
    ProcDrudgeQue();
    return drudgeQueue.Empty();
}

// inlined everywhere
void Loader::BootStrapper::MakeDrudgeQue()
{
    drudgeQueue.SetPool(NewArray<Util::PoolList<DrudgeBase *>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, 4), 4);
}

// inlined everywhere
void Loader::BootStrapper::KillDrudgeQue()
{
    DeleteArray(Memory::GlobalHeap, drudgeQueue.GetPool(), drudgeQueue.GetPoolSize());
    drudgeQueue.SetPool(NULL, 0);
}

// inlined everywhere
void Loader::BootStrapper::QueueDrudge(DrudgeBase *drudge)
{
    NGASSERT(drudge!=NULL);
    NGASSERT(drudgeQueue.Full()==false);
    drudge->justBorn = true;
    drudgeQueue.PushBack(drudge);
}

// inlined everywhere
void Loader::BootStrapper::ProcDrudgeQue()
{
    if (!drudgeQueue.Empty())
    {
        DrudgeBase *drudge = drudgeQueue.Front();
        NGASSERT(drudge!=NULL);
        if (drudge->justBorn)
        {
            drudge->justBorn = false;
            drudge->Begin(this, &workFile);
        }
        bool done = drudge->Update(this, &workFile);
        if (done)
        {
            drudge->Finish(this, &workFile);
            drudgeQueue.PopFront();
        }
    }
}


// 0x802316AC, size 0x80, line 464
void Loader::DrudgeDomDir::Begin(BootStrapper *bootStrapper, IO::MediaFile *mediaFile)
{
    StartupConfig *systemConfig = System::config;

    Domains::MemCallbacks *memCB_domDir = GetMemCallbacks_DomainDirectory();

    loadWhole.Init(Domains::MEMVOL_IDX_WORK, mediaFile, memCB_domDir, &errorCB);
    loadWhole.Begin(systemConfig->loader.domainPathDB);
}

// 0x8023172C, size 0x8, line 473
bool Loader::DrudgeDomDir::Update(BootStrapper *bootStrapper, IO::MediaFile *mediaFile)
{
    bool rc = loadWhole.Update();

    return rc;
}

// 0x80231734, size 0x44, line 480
void Loader::DrudgeDomDir::Finish(BootStrapper *bootStrapper, IO::MediaFile *mediaFile)
{

    int fileSize;
    Domains::MemHandle *memHandle = loadWhole.GetLoaded(&fileSize);



    loadWhole.Done();



    if (memHandle != NULL && errorCB.NoErrors())
        RegisterDomainUIDDirectory(memHandle, fileSize);
    else
    {

        bootStrapper->bootStrapFailure = true;
    }
}

// 0x80231778, size 0x48, line 505
void Loader::DrudgeBootINI::Begin(BootStrapper *bootStrapper, IO::MediaFile *mediaFile)
{
    StartupConfig *systemConfig = System::config;


    loadWhole.Init(Domains::MEMVOL_IDX_WORK, mediaFile, Configs::GetMemCallbacks_INIData(), &errorCB);

    loadWhole.Begin(systemConfig->loader.bootINIFile);
}

// 0x802317C0, size 0x8, line 514
bool Loader::DrudgeBootINI::Update(BootStrapper *bootStrapper, IO::MediaFile *mediaFile)
{
    bool rc = loadWhole.Update();

    return rc;
}

// 0x802317C8, size 0x3F8, line 521
void Loader::DrudgeBootINI::Finish(BootStrapper *bootStrapper, IO::MediaFile *mediaFile)
{

    int iniSize;
    Domains::MemHandle *memHandle = loadWhole.GetLoaded(&iniSize);



    loadWhole.Done();


    if (memHandle != NULL && errorCB.NoErrors())
        bootStrapper->StoreBootINIMem(memHandle, iniSize);
    else
    {

        bootStrapper->bootStrapFailure = true;
    }
}
