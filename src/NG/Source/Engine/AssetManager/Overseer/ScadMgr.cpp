// ScadMgr.cpp: written by hand, 16 of 16 functions match the original (REV0).

namespace Overseer
{
static ScadMgrModule scadMgrMod;
static System::ModuleRegistrator scadMgrModReg(&scadMgrMod, "ScadMgrModule");
System::Module *scadMgrModule = &scadMgrMod;

namespace
{
ScadMgr *GlobalScadMgr() { return scadMgrMod.GetScadMgr(); }
}
}


// 0x80236678, size 0x10, line 116
Overseer::ScadMgr *Overseer::GetScadManager()
{


    return GlobalScadMgr();
}

// 0x80236688, size 0x278, line 144
void Overseer::ScadMgrModule::Startup(int stage)
{
    if (stage == 0)
    {



        scadMgr = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) ScadMgr;
        scadMgr->Init();
    }





}

// 0x80236900, size 0x30C, line 160
void Overseer::ScadMgrModule::Shutdown(int stage)
{
    if (stage == 0)
    {



        scadMgr->Done();
        Delete(Memory::GlobalHeap, scadMgr);
        scadMgr = NULL;
    }





}

// 0x80236C0C, size 0x4, line 177
void Overseer::ScadMgrModule::Update(int)
{










}
void Overseer::ScadMgr::Init()
{
    dirtySort = true;
    MakeGoodiePool();
}

void Overseer::ScadMgr::Done()
{
    KillGoodiePool();
}

void Overseer::ScadMgr::MakeGoodiePool()
{
    goodieList.SetPool(NewArray<Util::PoolList<Goodie>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, MAX_GOODIES), MAX_GOODIES);
    goodieSortedArray.SetPool(NewArray<GoodieSortedEntry>(Memory::GlobalHeap, eMemMgrTag_AssetManager, MAX_GOODIES), MAX_GOODIES);
}

void Overseer::ScadMgr::KillGoodiePool()
{
    while (goodieList.Size())
    {
        Util::PoolList<Goodie>::Iterator it;
        it = goodieList.Begin();
        it->RemoveEntityFromWorld();
        RemoveGoodie(it);
    }
    DeleteArray(Memory::GlobalHeap, goodieList.GetPool(), goodieList.MaxSize());
    goodieList.SetPool(NULL, 0);
    DeleteArray(Memory::GlobalHeap, goodieSortedArray.GetPool(), goodieSortedArray.MaxSize());
    goodieSortedArray.SetPool(NULL, 0);
}

Overseer::Goodie *Overseer::ScadMgr::InsertGoodie()
{
    NGASSERT(goodieList.Full()==false);
    dirtySort = true;
    goodieList.PushBack();
    return &goodieList.Back();
}

void Overseer::ScadMgr::RemoveGoodie(Overseer::Goodie *goodie)
{
    Util::PoolList<Goodie>::Iterator it = goodieList.Begin();
    Util::PoolList<Goodie>::Iterator itEnd = goodieList.End();
    for (; it != itEnd; ++it)
    {
        if (&(*it) == goodie)
        {
            RemoveGoodie(it);
            return;
        }
    }
    NGASSERT(0);
}

void Overseer::ScadMgr::RemoveGoodie(Util::PoolList<Overseer::Goodie>::Iterator &it)
{
    Util::PoolArray<GoodieSortedEntry>::Iterator begin = goodieSortedArray.Begin(), end = goodieSortedArray.End();
    Util::PoolArray<GoodieSortedEntry>::Iterator found;
    found = Util::BinaryFind(begin, end, it->blobloid.BlobUID(), GoodieHelper::GoodieComparator_Find());
    if (found != end)
        found->SetGoodie(NULL);
    it->CleanUp();
    goodieList.Erase(it);
}

void Overseer::ScadMgr::BuildSortedList()
{
    goodieSortedArray.Clear();
    for (Util::PoolList<Goodie>::Iterator it = goodieList.Begin(), end = goodieList.End(); it != end; ++it)
        goodieSortedArray.PushBack(GoodieSortedEntry(&*it));
    Util::QuickSort(goodieSortedArray.GetPool(), goodieSortedArray.Size(), GoodieHelper::GoodieComparator_Sort());
    dirtySort = false;
}


// 0x80237090, size 0x1C4, line 402
Overseer::Goodie *Overseer::ScadMgr::FindGoodie(unsigned long long blobID, bool sort)
{




    if (sort && dirtySort)
        BuildSortedList();



    Util::PoolArray<GoodieSortedEntry>::Iterator begin = goodieSortedArray.Begin(), end = goodieSortedArray.End();
    Util::PoolArray<GoodieSortedEntry>::Iterator it;
    it = Util::BinaryFind(begin, end, blobID, GoodieHelper::GoodieComparator_Find());



    if (it != end)
        return it->GetGoodie();

    return NULL;











}

// 0x80237254, size 0x1D0, line 446
World::EntityHandleBase *Overseer::ScadMgr::FindEntity(unsigned long long entityUID)
{

    Goodie *goodie = FindGoodie(entityUID, true);
    if (!goodie)
        return NULL;
    return &goodie->entityHandle;
}

// 0x80237424, size 0x40, line 457
World::Entity *Overseer::ScadMgr::FindEntityByType(int wmlType, unsigned int index)
{
    Util::PoolList<Goodie>::Iterator it = goodieList.Begin();
    while (it != goodieList.End())
    {

        if (wmlType == it->blobloid.BlobWMLType())
        {
            if (index == 0)
            {
                return it->entityHandle.GetEntity();
            }
            --index;
        }
        ++it;
    }
    return NULL;
}

// 0x80237464, size 0x30, line 491
unsigned int Overseer::ScadMgr::CountEntityByType(int wmlType)
{
    unsigned int count = 0;
    Util::PoolList<Goodie>::Iterator it = goodieList.Begin();
    while (it != goodieList.End())
    {
        if (wmlType == it->blobloid.BlobWMLType())
        {
            count++;
        }
        ++it;
    }
    return count;
}

// 0x80237494, size 0x10, line 512
unsigned long long Overseer::Goodie::GetAssetID() const
{
    return blobloid.BlobUID();
}

// 0x802374A4, size 0x30, line 516
World::Asset *Overseer::Goodie::GetAsset() const
{
    return (World::Asset *)blobloid.BlobData();

}

// 0x802374D4, size 0x8, line 521
int Overseer::Goodie::GetAssetSize() const
{
    return blobloid.BlobSize();
}

// 0x802374DC, size 0x248, line 536
World::EntityHandleBase *Overseer::Goodie::FindInternal(unsigned long long id) const
{

    unsigned long long assetID = GetAssetID(); if (assetID == id)
        return (World::EntityHandleBase *)&entityHandle;


    ScadMgr *scadMgr = GetScadManager(); World::EntityHandleBase *handle = NULL;


    if (id >= 0x100000000ULL)
    {

        handle = scadMgr->FindEntity(id);
        return handle;
    }











    return World::UID_IsSubID(id) ? handle : NULL;



}

// 0x80237724, size 0xA0, line 569
World::Entity *Overseer::Goodie::ActivateEntity(World::EntityHandleBase *handle, World::EntityStub *stub) const
{



    if (!schema)
        return NULL;


    const World::Asset *asset = GetAsset();



    World::Entity *ent;



    ent = schema->ActivateEntity(handle, asset, GetAssetID(), GetAssetSize());



    return ent;

}

// 0x802377C4, size 0x14, line 594
void Overseer::Goodie::DeactivateEntity(World::EntityHandleBase *handle, World::Entity *entity) const
{
    entity->Deactivate();
}

// 0x802377D8, size 0xA0, line 600
World::EntityStub *Overseer::Goodie::CreateStub(World::EntityHandleBase *handle, World::Entity *entity) const
{


    if (!schema)
        return NULL;


    const World::Asset *asset = GetAsset();



    World::EntityStub *entStub;
    entStub = schema->CreateStub(handle, asset, GetAssetID(), GetAssetSize());



    return entStub;

}

// 0x80237878, size 0x20, line 621
void Overseer::Goodie::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub) const
{
    if (schema)
        schema->DestroyStub(handle, stub);
}
void Overseer::Goodie::InitForBlobloid(Domains::BlobAddArg *arg)
{
    blobloid.InitFromAddArg(arg);
    schema = World::GetSchemaFromWMLType(blobloid.BlobWMLType());
    if (schema == NULL)
    {
        entityHandle.SetStub(NULL);
        return;
    }
    char *data = blobloid.BlobData();
    int size = blobloid.BlobSize();
    World::Asset *asset = (World::Asset *)xHavok_GetCollMeshBlobData(data);
    InitialFixup(asset, size);
    entityHandle.SetStub(schema->CreateStub(&entityHandle, asset, blobloid.BlobUID(), size));
}

void Overseer::Goodie::CleanUp()
{
    DestroyStub(&entityHandle, entityHandle.GetStub());
    blobloid.Done();
}

void Overseer::Goodie::InitialFixup(World::Asset *asset, int size)
{
    schema->Fix(asset, (long)asset, size);
}

void Overseer::Goodie::AddEntityToWorld()
{
    if (schema && entityHandle.rc.GetCount() == 1)
        World::AddEntity(&entityHandle);
}

void Overseer::Goodie::RemoveEntityFromWorld()
{
    World::RemoveEntity(&entityHandle);
}
