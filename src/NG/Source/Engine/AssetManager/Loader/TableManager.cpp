// TableManager.cpp: written by hand, 4 of 4 functions match the original (REV0).

namespace Loader
{
namespace TableManagerNS
{
unsigned int NameHash(const char *name);
}
void NeedRoomForTable(int size);
bool RoomReadyYet(int size);
}

// inlined everywhere
Domains::MemCallbacks *Loader::GetMemCallbacks_SectionTable()
{
    return &memCB_sectTable;
}

// inlined everywhere
void Loader::TableManager::Init()
{
    spaceNeeded = -1;
    MakePools();
}

// inlined everywhere
void Loader::TableManager::Done()
{
    DiscardAllTables(true);
    KillPools();
}

// inlined everywhere
void Loader::TableManager::Update()
{
}

// inlined everywhere
void Loader::TableManager::MakePools()
{
    tableList.SetPool(NewArray<Util::PoolList<TableTrack>::NodeType>(Memory::GlobalHeap, eMemMgrTag_AssetManager, 50), 50);
}

// inlined everywhere
void Loader::TableManager::KillPools()
{
    DeleteArray(Memory::GlobalHeap, tableList.GetPool(), 50);
    tableList.SetPool(NULL, 0);
}

// inlined everywhere
void Loader::TableManager::AddSectionTable(const char *tableName, Domains::MemHandle *mem, int sectorSize, TableTrack *parent)
{
    NGASSERT(!tableList.Full());
    tableList.PushBack();
    TableTrack &track = tableList.Back();
    track.Init(parent == NULL, parent, tableName, mem, sectorSize);
    SectionTable *table = (SectionTable *)mem->Data();
    table->ConvertOffsets((char *)table);
}


// 0x80233D70, size 0x238, line 148
void Loader::TableManager::DiscardSectionTable(const char *tableName)
{

    unsigned int tableNameHash = TableManagerNS::NameHash(tableName);
    Util::PoolList<TableTrack>::Iterator it = tableList.Begin();
    Util::PoolList<TableTrack>::Iterator itEnd = tableList.End();
    for (; it != itEnd; ++it)
    {
        if (tableNameHash == it->GetTableNameHash())
        {
            if (strcmp(it->GetTableName(), tableName) == 0)
                break;
        }
    }



    DiscardSectionTableTree(it);
}

// 0x80233FA8, size 0x1E4, line 169
Util::PoolList<Loader::TableTrack>::Iterator Loader::TableManager::DiscardSectionTableTree(Util::PoolList<TableTrack>::Iterator discardTable)
{


    // the tables that were found through this one


    Util::PoolList<TableTrack>::Iterator it = tableList.Begin();
    while (it != tableList.End())
    {
        if (it->GetParentTable() == &*discardTable)
            it = DiscardSectionTableTree(it);
        else
            ++it;
    }




    Domains::DynaMem::Release(discardTable->tableMem);
    discardTable->tableMem = NULL;

    return tableList.Erase(discardTable);
}

// inlined everywhere
void Loader::NeedRoomForTable(int size)
{
}

// inlined everywhere
bool Loader::RoomReadyYet(int size)
{
    return true;
}

// inlined everywhere
unsigned int Loader::TableManagerNS::NameHash(const char *name)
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

// inlined everywhere
void Loader::TableManager::DiscardAllTables(bool force)
{
    Util::PoolList<TableTrack>::Iterator it = tableList.Begin();
    while (it != tableList.End())
    {
        Domains::DynaMem::Release(it->tableMem);
        it->tableMem = NULL;
        it = tableList.Erase(it);
    }
}

// inlined everywhere
void Loader::TableTrack::Init(bool master, TableTrack *parent, const char *name, Domains::MemHandle *mem, int size)
{
    if (master)
        tableType = TYPE_MASTER;
    else
        tableType = TYPE_DOMAIN;
    strncpy(tableName, name, sizeof(tableName));
    tableName[sizeof(tableName) - 1] = 0;
    tableNameHash = TableManagerNS::NameHash(tableName);
    parentTable = parent;
    tableMem = mem;
    loadLocked = false;
    sectorSize = size;
}

// inlined everywhere
Loader::SectionTable *Loader::TableTrack::GetSectionTable()
{
    return (SectionTable *)tableMem->Data();
}


// 0x8023418C, size 0x10, line 293
void Loader::MemCB_SectTable::Relocating(Domains::MemHandle *memHandle)
{


    // the table keeps addresses, all of them move by the same distance



    ((SectionTable *)memHandle->Data())->FixUpPointers(0);
}

// 0x8023419C, size 0x9C, line 314
void Loader::SectionTable::FixUpPointers(long offset)
{
    if (namePtr.GetOffset() != -1)
        namePtr.Fix(offset);
    if (parentNamePtr.GetOffset() != -1)
        parentNamePtr.Fix(offset);
    for (TableEntry *it = entries, *end = it + numEntries; it != end; it++)
    {
        if (it->namePtr.GetOffset() != -1)
            it->namePtr.Fix(offset);
        if (it->externName.GetOffset() != -1)
            it->externName.Fix(offset);
        if (it->metaRecord.GetOffset() != -1)
            it->metaRecord.Fix(offset);
    }
}
