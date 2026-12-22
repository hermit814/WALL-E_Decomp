// 0x8024F574, size 0x4, line 64
void Domains::MemOwnerUnclaimed::MemUserAsksTheImpossible() {
}

// 0x8024F570, size 0x4, line 65
void Domains::MemOwnerUnclaimed::MemStuffed() {
}

// 0x8024F56C, size 0x4, line 66
void Domains::MemOwnerUnclaimed::MemClogged() {
}

// 0x8024F568, size 0x4, line 67
void Domains::MemOwnerUnclaimed::DefragDone() {
}

// 0x802342B8, size 0x44, line 223
// TODO: RelativePriority * Domains::DynaMemModule::GetPriority(int &) const

// 0x802342FC, size 0x170, line 234
// TODO: void Domains::DynaMemModule::Startup(int)

// 0x8023446C, size 0xC8, line 253
// TODO: void Domains::DynaMemModule::Shutdown(int)

// 0x80234534, size 0x4, line 269
void Domains::DynaMemModule::FirstUpdate(int a0) {
}

#ifdef NON_MATCHING
// 0x80234538, size 0x60, line 286. Compiles, but does not match the original code.
void Domains::DynaMemModule::Update(int a0) {
    if (!a0) {
        Domains::DynaMemMgr *t1 = this->memMgr;
        Domains::DynaMemMgr *v1 = t1;
        int v2 = 0;
        do {
            if (v1->memVolume[0].compactor.needMerge) {
                v1->memVolume[0].compactor.MergeFreeBlocks();
            }
            int t2 = v2 + 1;
            v1 = (Domains::DynaMemMgr *)&v1->memVolume[1];
            v2 = t2;
        } while (v2 < 3);
    }
}
#endif

// 0x80234598, size 0xC, line 349
// TODO: Domains::MemVolume * Domains::DynaMemMgr::GetVolume(Domains::enVolIdx)

// 0x802345A4, size 0xC, line 665
char *Domains::MemHandle::Data() const {
    return this->entry->baseAddr;
}

// 0x802345B0, size 0x2C, line 754
// TODO: int Domains::DLList_Sort_MemAddr(Domains::AllocEntry *, Domains::AllocEntry *)

// 0x802345DC, size 0x314, line 867
// TODO: void Domains::MemVolume::Init(char *, int, Domains::MemVolProps *, int)
//   locals: int fluff

// 0x802348F0, size 0x248, line 957
// TODO: Domains::MemHandle * Domains::MemVolume::Acquire(int, int, Domains::MemCallbacks *)
//   locals: Domains::AllocEntry *allocEntry; Domains::AllocEntry *retEntry; Domains::MemHandle *retHandle

// 0x80234B38, size 0x120, line 1075
// TODO: void Domains::MemVolume::Release(Domains::MemHandle *)
//   locals: Domains::AllocEntry *entry

// 0x80234C58, size 0x26C, line 1133
// TODO: Domains::MemHandle * Domains::MemVolume::Partition(Domains::MemHandle **, int, Domains::MemCallbacks *, int)
//   locals: Domains::AllocEntry *currEntry

// 0x8024F558, size 0x10, line 1219
void Domains::MemCB_BorrowedMemory::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x80234F04, size 0x70, line 1227
void *Domains::MemVolume::BorrowMemory(int amt) {
    Domains::MemHandle *t1 = this->Acquire(amt, -1, &Domains::memCB_borrowedMemory);
    this->borrowedHandle = t1;
    if (t1) {
        Domains::AllocEntry *t2 = t1->entry;
        char *t3 = t2->baseAddr;
        return t3;
    } else {
        ((IO::SystemCacheWii *)t1)->GetSystemCache()->CacheMemory(this->memMound, amt);
        char *t4 = this->memMound;
        return t4;
    }
}

// 0x80234F74, size 0x140, line 1247
// TODO: void Domains::MemVolume::RestoreMemory()

// 0x802350B4, size 0xFC, line 1268
// TODO: Domains::MemHandle * Domains::MemHandleList::GrabUserHandle()
//   locals: BlockOfHandles *blockPtr; BlockOfHandles *lastBlock

// 0x802351B0, size 0xAC, line 1319
// TODO: void Domains::MemHandleList::FreeEmptyHandleListBlocks()
//   locals: BlockOfHandles *blockPtr; BlockOfHandles *lastPtr; BlockOfHandles *freeMe

// 0x8023525C, size 0x228, line 1396
// TODO: Domains::AllocEntry * Domains::MemVolume::AllocFirstFit(int, int)
//   locals: int realMinSize; Domains::AllocEntry *skipEntry; Domains::AllocEntry *goodEntry; Domains::AllocEntry *scanEntr
//           y; long dist; char *moveUp

// 0x80235490, size 0xC8, line 1638
// TODO: void Domains::MemCompactor::MergeFreeBlocks()
//   locals: Domains::AllocEntry *scanNode; Domains::AllocEntry *currEntry

// 0x80235558, size 0x140, line 1765
// TODO: void Domains::DynaMem::Release(Domains::MemHandle *)
//   locals: Domains::enVolIdx volIndex
