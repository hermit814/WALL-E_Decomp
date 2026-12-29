// DynaMemory.cpp: written by hand, 23 of 24 functions match the original (REV0).
// Not matching yet:
//   Domains::DynaMemModule::Startup

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))
namespace Domains
{
static DynaMemModule dynaMemMod;
static System::ModuleRegistrator dynaMemModReg(&dynaMemMod, "DynaMemModule");
System::Module *dynaMemModule = &dynaMemMod;

namespace DynaMem
{
bool g_useMalloc;
}

namespace
{
MemVolProps g_volumeProps[3] = {
    { 30 * 1024 * 1024 - 48 * 1024, 12 * 1024, 4 * 1024 },
    { 32 * 1024, 100, 32 },
    { 64 * 1024, 100, 32 }
};
MemOwnerUnclaimed memOwnerUnclaimed;
MemHandle nullHandle;
MemCallbackList memCallbackList;
}
}


// 0x8024F574, size 0x4, line 64
void Domains::MemOwnerUnclaimed::MemUserAsksTheImpossible() {}

// 0x8024F570, size 0x4, line 65
void Domains::MemOwnerUnclaimed::MemStuffed() {}

// 0x8024F56C, size 0x4, line 66
void Domains::MemOwnerUnclaimed::MemClogged() {}

// 0x8024F568, size 0x4, line 67
void Domains::MemOwnerUnclaimed::DefragDone() {}

// inlined everywhere
void Domains::InitNullHandle()
{
    nullHandle.lockFlags = 0;
    nullHandle.entry = NULL;
    nullHandle.mustAlign = 64;
    nullHandle.memCBidx = 0;
}

namespace Domains
{
namespace
{
void ReportSysMemUsage();

// inlined everywhere
DynaMemModule *GetDynaMemModule()
{
    return &dynaMemMod;
}
}
}


// 0x802342B8, size 0x44, line 223
RelativePriority *Domains::DynaMemModule::GetPriority(int &count) const
{
    static RelativePriority priority[2] = {
        { PRIORITY_AFTER, Test::testSuiteModule, 0 },
        { PRIORITY_AFTER, Test::testSuiteModule, 2 }
    };

    count = 2;
    return priority;
}

// 0x802342FC, size 0x170, line 234 (does not match yet)
void Domains::DynaMemModule::Startup(int stage)
{
    if (stage == 0)
    {



        memMgr = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) DynaMemMgr;
        memMgr->Init();








    }
}

// 0x8023446C, size 0xC8, line 253
void Domains::DynaMemModule::Shutdown(int stage)
{
    if (stage == 3)
    {



        memMgr->Done();
        Delete(Memory::GlobalHeap, memMgr);





    }
}

// 0x80234534, size 0x4, line 269
void Domains::DynaMemModule::FirstUpdate(int)
{











}

// 0x80234538, size 0x60, line 286
void Domains::DynaMemModule::Update(int stage)
{

    if (stage == 0)
    {

        memMgr->Update();

    }
}

// inlined everywhere
Domains::DynaMemMgr::DynaMemMgr()
{
}

// inlined everywhere
Domains::DynaMemMgr::~DynaMemMgr()
{
}

// inlined everywhere
void Domains::DynaMemMgr::Init()
{
    InitNullHandle();
    SetupVolumes();
    InitMetrics();
}

// inlined everywhere
void Domains::DynaMemMgr::Done()
{
    DestroyVolumes();
    ReportSysMemUsage();
}

namespace Domains
{
namespace
{
// inlined everywhere, debug output
void ReportSysMemUsage()
{
}
}
}

// inlined everywhere
void Domains::DynaMemMgr::SetupVolumes()
{
    for (int i = 0; i < 3; i++)
    {
        MemVolProps *props = &g_volumeProps[i];
        if (DynaMem::g_useMalloc && i == 0)
            memVolume[i].Init(NULL, 0, NULL, i);
        else
        {
            char *memPool = (char *)Memory::AllocPhysicalMemory(props->sizeTotal, 16, Memory::PHYS_MEM_SECONDARY);
            memVolume[i].Init(memPool, props->sizeTotal, props, i);
        }
    }
}

// inlined everywhere
void Domains::DynaMemMgr::DestroyVolumes()
{
    for (int i = 0; i < 3; i++)
    {
        char *memPool;
        memVolume[i].Done(&memPool);
        if (!DynaMem::g_useMalloc || i != 0)
            Memory::FreePhysicalMemory(memPool, 1, Memory::PHYS_MEM_MAIN);
    }
}


// 0x80234598, size 0xC, line 349
Domains::MemVolume *Domains::DynaMemMgr::GetVolume(enVolIdx volIndex)
{
    NGASSERT(volIndex>=0 && volIndex<MEMVOL_IDX_NOMORE);

    MemVolume *volumes = memVolume;
    MemVolume *volume = &volumes[volIndex];
    NGASSERT(volume);
    return volume;
}

// inlined everywhere
void Domains::DynaMemMgr::Update()
{
    UpdateVolumes();
}

// inlined everywhere, debug output
void Domains::DynaMemMgr::InitMetrics()
{
}

// inlined everywhere
void Domains::DynaMemMgr::UpdateVolumes()
{
    for (int i = 0; i < 3; i++)
        memVolume[i].Update();
}

// inlined everywhere
void Domains::MemVolume::Update()
{
    compactor.Update();
}


// 0x802345A4, size 0xC, line 665
char *Domains::MemHandle::Data() const
{

    return entry->baseAddr;
}

// inlined everywhere
void Domains::MemAllocTable::Init(char *table, int maxEntries)
{
    entryTable = (AllocEntry *)table;
    numEntries = maxEntries;
    unusedList.NewList();
    allocList.NewList();
    freeList.NewList();
    RawWipeTable();
}

// inlined everywhere
void Domains::MemAllocTable::Done()
{
    unusedList.NewList();
    allocList.NewList();
    freeList.NewList();
}

// inlined everywhere
void Domains::MemAllocTable::RawWipeTable()
{
    AllocEntry blank;
    memset(&blank, 0, sizeof(AllocEntry));
    blank.status = 0;

    AllocEntry *entry = entryTable;
    for (int i = numEntries; i > 0; i--, entry++)
    {
        *entry = blank;
        unusedList.AddTail(entry);
    }
}

// inlined everywhere
Domains::AllocEntry *Domains::MemAllocTable::NextUnused()
{
    NGASSERT(!unusedList.IsEmpty());
    AllocEntry *entry = unusedList.RemHead();
    NGASSERT(entry != NULL);
    return entry;
}

// inlined everywhere
void Domains::MemAllocTable::AddToUnusedList(AllocEntry *entry)
{
    entry->status = 0;
    entry->isPrimary = 0;
    entry->volIndex = -1;
    entry->unusedPad = 0;
    entry->baseAddr = NULL;
    entry->actualAmt = 0;
    entry->memHandle = NULL;
    unusedList.AddTail(entry);
}


// 0x802345B0, size 0x2C, line 754
int Domains::DLList_Sort_MemAddr(AllocEntry *a, AllocEntry *b)
{
    if (a->baseAddr < b->baseAddr)
        return -1;




    return a->baseAddr > b->baseAddr;
}

// inlined everywhere
void Domains::MemAllocTable::AddToFreeList(AllocEntry *entry)
{
    entry->status = 1;
    entry->isPrimary = 0;
    entry->volIndex = -1;
    entry->unusedPad = 0;
    entry->memHandle = NULL;
    freeList.InsertSorted(entry, DLList_Sort_MemAddr);
}

// inlined everywhere
void Domains::MemAllocTable::AddToAllocList(AllocEntry *entry)
{
    entry->status = 2;
    allocList.InsertSorted(entry, DLList_Sort_MemAddr);
}

// inlined everywhere
Domains::MemVolume::MemVolume()
{
    currWatermark = -1;
    memOwner = &memOwnerUnclaimed;
    borrowedHandle = NULL;
}


// 0x802345DC, size 0x314, line 867
void Domains::MemVolume::Init(char *memPool, int size, MemVolProps *props, int volIdx)
{

    volIndex = volIdx;

    if (props)
    {

        useMalloc = false;


        memPoolRaw = memPool;


        memHandleList.SetHandlesPerBlock(props->maxHandle);


        mat.Init(memPool, props->maxAllocs);



        memMound = ALIGN_ADDR(memPool + props->maxAllocs * sizeof(AllocEntry), 64);
        moundSize = (memPool + size) - memMound;


        int fluff = moundSize % 64;


        // everything behind the table is one free block
        AllocEntry *entry = mat.NextUnused();

        entry->status = 1;
        entry->isPrimary = 1;
        entry->volIndex = volIndex;
        entry->unusedPad = 0;
        entry->baseAddr = memMound;
        entry->actualAmt = moundSize - fluff;



        mat.AddToFreeList(entry);
    }
    else
    {

        useMalloc = true;


        mat.Init(NULL, 0);


        memPoolRaw = NULL;
        memMound = NULL;
        moundSize = 0;
        currWatermark = -1;
    }



    compactor.Init(this);
}

// inlined everywhere
void Domains::MemVolume::Done(char **memPool)
{
    mat.Done();
    *memPool = memPoolRaw;
    compactor.Done();
}

// inlined everywhere
void Domains::MemVolume::SetOwner(DynaMem::MemOwner *owner)
{
    NGASSERT(owner==NULL || memOwner==&memOwnerUnclaimed);
    memOwner = owner;
}


// 0x802348F0, size 0x248, line 957
Domains::MemHandle *Domains::MemVolume::Acquire(int userAmount, int align, MemCallbacks *memCB)
{


    if (userAmount < 0 || !memCB)
        return NULL;


    if (align < 0) align = 64;

    align = ALIGN_SIZE(align, 64);


    if (useMalloc)
    {

        // the handle, its entry and the memory in one piece

        MemHandle *retHandle = (MemHandle *)Memory::AllocPhysicalMemory(align + userAmount + sizeof(MemHandle) + sizeof(AllocEntry), 16, Memory::PHYS_MEM_SECONDARY);



        AllocEntry *retEntry = (AllocEntry *)(retHandle + 1);


        retHandle->lockFlags = 1;
        retHandle->entry = retEntry;
        retHandle->mustAlign = align;
        retHandle->memCBidx = memCallbackList.AddCallback(memCB);


        retEntry->status = 2;
        retEntry->isPrimary = 1;
        retEntry->volIndex = volIndex;
        retEntry->unusedPad = 0;
        retEntry->baseAddr = ALIGN_ADDR((char *)retHandle + sizeof(MemHandle) + sizeof(AllocEntry), align);
        retEntry->actualAmt = userAmount;
        retEntry->memHandle = retHandle;



        mat.AddToAllocList(retEntry);


        return retHandle;
    }







    AllocEntry *allocEntry = AllocFirstFit(userAmount, align);





    if (!allocEntry) allocEntry = AllocFirstFit(userAmount, align);


    if (!allocEntry)
    {

        return NULL;
    }



    MemHandle *memHandle = GrabUserHandle();





    memHandle->lockFlags = 1;

    memHandle->entry = allocEntry;
    memHandle->mustAlign = align;
    memHandle->memCBidx = memCallbackList.AddCallback(memCB);




    allocEntry->status = 2;
    allocEntry->isPrimary = 1;
    allocEntry->volIndex = volIndex;
    allocEntry->unusedPad = 0;




    allocEntry->memHandle = memHandle;




    mat.AddToAllocList(allocEntry);











    return memHandle;
}

// 0x80234B38, size 0x120, line 1075
void Domains::MemVolume::Release(MemHandle *memHandle)
{


    AllocEntry *entry = memHandle->entry;









    mat.allocList.Remove(entry);
    if (useMalloc)
    {

        Memory::FreePhysicalMemory(memHandle, 1, Memory::PHYS_MEM_MAIN);
    }


    else
    {
        mat.AddToFreeList(entry);
        compactor.NeedMerge();











        FreeUserHandle(memHandle);

    }
}

// 0x80234C58, size 0x26C, line 1133
Domains::MemHandle *Domains::MemVolume::Partition(MemHandle **origAlloc, int amt, MemCallbacks *usrMemCB, int usrAlign)
{


    if (useMalloc)
        return NULL;









    AllocEntry *newEntry = (AllocEntry *)mat.NextUnused();


    MemHandle *newHandle = GrabUserHandle();


    AllocEntry *currEntry = (*origAlloc)->entry;



    newEntry->status = 2;
    newEntry->isPrimary = 1;
    newEntry->volIndex = volIndex;
    newEntry->unusedPad = 0;

    newEntry->baseAddr = currEntry->baseAddr;
    newEntry->actualAmt = amt;

    newEntry->memHandle = newHandle;





    newHandle->lockFlags = 1;

    newHandle->entry = newEntry;
    newHandle->mustAlign = usrAlign < 0 ? (*origAlloc)->mustAlign : usrAlign;
    newHandle->memCBidx = usrMemCB ? memCallbackList.AddCallback(usrMemCB) : (*origAlloc)->memCBidx;





    currEntry->baseAddr += amt;
    currEntry->actualAmt -= amt;











    mat.AddToAllocList(newEntry);





    if (currEntry->actualAmt == 0)
    {

        mat.allocList.Remove(currEntry);
        mat.AddToUnusedList(currEntry);

        FreeUserHandle(*origAlloc);

        *origAlloc = NULL;
    }



    return newHandle;
}

// 0x8024F558, size 0x10, line 1219
void Domains::MemCB_BorrowedMemory::Relocating(MemHandle *memHandle)
{

    memHandle->ConfirmReloc();
}

// 0x80234F04, size 0x70, line 1227
void *Domains::MemVolume::BorrowMemory(int amt)
{


    borrowedHandle = Acquire(amt, -1, &memCB_borrowedMemory);

    if (borrowedHandle)
        return borrowedHandle->Data();




    IO::SystemCacheWii::GetSystemCache()->CacheMemory(memMound, amt);
    return memMound;




}

// 0x80234F74, size 0x140, line 1247
void Domains::MemVolume::RestoreMemory()
{


    if (borrowedHandle)
    {
        borrowedHandle->UnlockData();
        Release(borrowedHandle);
    }

    else
    {
        IO::SystemCacheWii::GetSystemCache()->RestoreMemory();


    }
}

// 0x802350B4, size 0xFC, line 1268
Domains::MemHandle *Domains::MemHandleList::GrabUserHandle()
{



    BlockOfHandles *blockPtr = blockHead;

    while (blockPtr && blockPtr->handleList.Full()) blockPtr = blockPtr->next;


    if (!blockPtr)
    {
        blockPtr = CreateHandleListBlock();


        if (blockHead)
        {
            BlockOfHandles *lastBlock = blockHead;
            while (lastBlock->next)
                lastBlock = lastBlock->next;
            lastBlock->next = blockPtr;
        }
        else
        {
            blockHead = blockPtr;
        }
    }



    return blockPtr->handleList.Alloc();

}

// inlined everywhere
void Domains::MemHandleList::FreeUserHandle(MemHandle *memHandle)
{
    BlockOfHandles *blockPtr = blockHead;
    while (blockPtr)
    {
        if (blockPtr->handleList.Owns(memHandle))
        {
            blockPtr->handleList.Free(memHandle);
            if (blockPtr->handleList.Empty())
                FreeEmptyHandleListBlocks();
            return;
        }
        blockPtr = blockPtr->next;
    }
}


// 0x802351B0, size 0xAC, line 1319
void Domains::MemHandleList::FreeEmptyHandleListBlocks()
{
    BlockOfHandles *blockPtr = blockHead;
    BlockOfHandles *lastPtr = NULL;
    while (blockPtr)
    {
        if (blockPtr->handleList.Empty())
        {
            BlockOfHandles *freeMe = blockPtr;

            if (blockHead == blockPtr)
                blockHead = blockPtr->next;
            else
                lastPtr->next = blockPtr->next;
            blockPtr = blockPtr->next;

            FreeHandleListBlock(freeMe);
        }
        else
        {
            lastPtr = blockPtr;
            blockPtr = blockPtr->next;
        }
    }
}

// inlined everywhere
Domains::MemHandleList::BlockOfHandles *Domains::MemHandleList::CreateHandleListBlock()
{
    BlockOfHandles *block = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) BlockOfHandles;
    block->handleList.SetPool(NewArray<MemHandle>(Memory::GlobalHeap, eMemMgrTag_AssetManager, numHandlesPerBlock), numHandlesPerBlock);
    return block;
}

// inlined everywhere
void Domains::MemHandleList::FreeHandleListBlock(BlockOfHandles *block)
{
    DeleteArray(Memory::GlobalHeap, block->handleList.GetPool(), block->handleList.MaxSize());
    Delete(Memory::GlobalHeap, block);
}

// inlined everywhere
Domains::MemHandle *Domains::MemVolume::GrabUserHandle()
{
    return memHandleList.GrabUserHandle();
}

// inlined everywhere
void Domains::MemVolume::FreeUserHandle(MemHandle *memHandle)
{
    memHandleList.FreeUserHandle(memHandle);
}


// 0x8023525C, size 0x228, line 1396
Domains::AllocEntry *Domains::MemVolume::AllocFirstFit(int minSize, int align)
{
    int realMinSize = ALIGN_SIZE(minSize, 64);
    AllocEntry *skipEntry = NULL;
    AllocEntry *goodEntry = NULL;
    AllocEntry *scanEntry;
    for (scanEntry = mat.freeList.Head(); scanEntry->Next(); scanEntry = scanEntry->Next())
    {
        if (scanEntry->actualAmt >= realMinSize)
        {

            if ((long)scanEntry->baseAddr % align == 0)
            {

                goodEntry = scanEntry;
                break;
            }




            char *moveUp = (char *)ALIGN_ADDR(scanEntry->baseAddr, align);
            long dist = moveUp - scanEntry->baseAddr;
            if (scanEntry->actualAmt - dist >= realMinSize)
            {



                // the part in front of the aligned address becomes a free block


                skipEntry = mat.NextUnused();

                skipEntry->status = 1;
                skipEntry->isPrimary = 1;
                skipEntry->volIndex = volIndex;
                skipEntry->unusedPad = 0;
                skipEntry->baseAddr = scanEntry->baseAddr;
                skipEntry->actualAmt = dist;
                skipEntry->memHandle = NULL;




                scanEntry->baseAddr = moveUp;
                scanEntry->actualAmt -= dist;
                goodEntry = scanEntry;
                break;
            }
        }
    }





    if (skipEntry)
        mat.AddToFreeList(skipEntry);











    if (!goodEntry)
        return NULL;











    AllocEntry *entry = mat.NextUnused();

    entry->baseAddr = goodEntry->baseAddr;
    entry->actualAmt = realMinSize;


    if (realMinSize == goodEntry->actualAmt)
    {

        mat.freeList.Remove(goodEntry);
        mat.AddToUnusedList(goodEntry);
    }
    else
    {
        goodEntry->baseAddr += realMinSize;
        goodEntry->actualAmt -= realMinSize;
    }




    return entry;
}

// inlined everywhere
int Domains::MemCallbackList::AddCallback(MemCallbacks *memCB)
{
    for (int i = 0; i < numCallbacks; i++)
    {
        if (memCB == memCBList[i])
            return i;
    }
    memCBList[numCallbacks] = memCB;
    numCallbacks++;
    return numCallbacks - 1;
}

// inlined everywhere
void Domains::MemCompactor::Init(MemVolume *volume)
{
    stage = INACTIVE;
    memVolume = volume;
    needMerge = false;
}

// inlined everywhere
void Domains::MemCompactor::Done()
{
}

// inlined everywhere
void Domains::MemCompactor::Update()
{
    if (DetectNeedMerge())
        MergeFreeBlocks();
}

// inlined everywhere
bool Domains::MemCompactor::DetectNeedMerge()
{
    return needMerge;
}


// 0x80235490, size 0xC8, line 1638
void Domains::MemCompactor::MergeFreeBlocks()
{
    needMerge = false;











    AllocEntry *scanNode = memVolume->mat.freeList.Head();
    while (scanNode->Next())
    {
        AllocEntry *currEntry = scanNode;
        scanNode = scanNode->Next();
        NGASSERT(currEntry->baseAddr < scanNode->baseAddr);

        if (!scanNode->Next())
            return;

        char *endAddr = currEntry->baseAddr + currEntry->actualAmt;
        if (endAddr == scanNode->baseAddr)
        {





            scanNode->baseAddr = currEntry->baseAddr;
            scanNode->actualAmt += currEntry->actualAmt;


            memVolume->mat.freeList.Remove(currEntry);
            memVolume->mat.AddToUnusedList(currEntry);
        }
    }








}

// inlined everywhere
Domains::MemHandle *Domains::DynaMem::NullMemHandle()
{
    return &nullHandle;
}

namespace Domains
{
namespace
{
MemVolume *GetMemVolume(enVolIdx volIndex);
}
}

// inlined everywhere
Domains::MemHandle *Domains::DynaMem::Acquire(int amount, int align, MemCallbacks *memCB, enVolIdx volIndex)
{
    NGASSERT(amount > 0);
    if (amount < 1)
        return NullMemHandle();
    return GetMemVolume(volIndex)->Acquire(amount, align, memCB);
}

namespace Domains
{
namespace
{
// inlined everywhere
MemVolume *GetMemVolume(enVolIdx volIndex)
{
    return GetDynaMemModule()->memMgr->GetVolume(volIndex);
}
}
}


// 0x80235558, size 0x140, line 1765
void Domains::DynaMem::Release(MemHandle *memHandle)
{
    if (memHandle == NullMemHandle()) return;

    enVolIdx volIndex = MemBoss::GetVolumeIndex(memHandle);
    MemVolume *memVolume = GetMemVolume(volIndex);
    memVolume->Release(memHandle);
}

// inlined everywhere
Domains::MemHandle *Domains::DynaMem::Slice(MemHandle **origAlloc, int amount, MemCallbacks *memCB, int align)
{
    NGASSERT(amount > 0);
    if (amount < 1)
        return NullMemHandle();
    return GetMemVolume(MemBoss::GetVolumeIndex(*origAlloc))->Partition(origAlloc, amount, memCB, align);
}

// inlined everywhere
void Domains::DynaMem::MemVolumeOwnerRegister(MemOwner *owner, enVolIdx volIndex)
{
    GetMemVolume(volIndex)->SetOwner(owner);
}
