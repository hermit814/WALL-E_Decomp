// 0x8022E218, size 0xC, line 183
int Domains::Domain::GetAssetCount() {
    return this->domainPriv->myUIDsArray.size;
}

#ifdef NON_MATCHING
// 0x8022E224, size 0x78, line 188. Compiles, but does not match the original code.
unsigned long long Domains::Domain::GetAssetIDFromList(int a0) {
    Util::BlockAllocatorArray<Domains::MyUIDs> *uidArray = (Util::BlockAllocatorArray<Domains::MyUIDs> *)this->domainPriv->myUIDsArray.blockSize;
    Block *v6;
    if (a0 / (unsigned int)uidArray) {
        if ((unsigned int)(a0 / (unsigned int)uidArray) >> 3) {
            Block *v1 = this->domainPriv->myUIDsArray.blockPool;
            int i;
            for (i = 0; i < (unsigned int)(a0 / (unsigned int)uidArray) >> 3; i++) {
                v1 = v1->next->next->next->next->next->next->next->next;
            }
            if (a0 / (unsigned int)uidArray & 7) {
                Block *v2 = v1;
                int i1;
                for (i1 = 0; i1 < (a0 / (unsigned int)uidArray & 7); i1++) {
                    v2 = v2->next;
                }
                v6 = v2;
            } else {
                v6 = v1;
            }
        } else {
            Block *v4 = this->domainPriv->myUIDsArray.blockPool;
            int i2;
            for (i2 = 0; i2 < a0 / (unsigned int)uidArray; i2++) {
                v4 = v4->next;
            }
            v6 = v4;
        }
    } else {
        v6 = this->domainPriv->myUIDsArray.blockPool;
    }
    return *(unsigned long long *)((char *)v6->pool + (a0 % (unsigned int)uidArray) * 8);
}
#endif

#ifdef NON_MATCHING
// 0x8022E354, size 0x138, line 251. Compiles, but does not match the original code.
void Domains::DomainPriv::StartLoad(unsigned short a0) {
    unsigned short langList[3];
    *(int *)langList = 0;
    langList[1] = a0 & 1023;
    langList[2] = a0;
    this->currLangID = a0;
    unsigned short *v1 = langList;
    for (int i = 0; i < 3; i++) {
        if (i > 0 && *v1 == v1[-1]) {
            break;
        } else {
            Domains::Activity *t1 = this->CreateActivity((Domains::enActType)4);
            *(unsigned short *)((char *)t1 + 0x10) = *v1;
            *(int *)((char *)t1 + 0x14) = 0;
            this->activityQueue.PushBack();
            unsigned short t2 = *v1;
            *(Domains::Activity **)((char *)this->activityQueue.tail.prev + 0x8) = t1;
            for (int j = 0; j < 2; j++) {
                Domains::Activity *t3 = this->CreateActivity((Domains::enActType)2);
                *(unsigned short *)((char *)t3 + 0x10) = t2;
                *(int *)((char *)t3 + 0x14) = j;
                this->activityQueue.PushBack();
                *(Domains::Activity **)((char *)this->activityQueue.tail.prev + 0x8) = t3;
            }
        }
        Domains::Activity *t4 = this->CreateActivity((Domains::enActType)1);
        *(unsigned short *)((char *)t4 + 0x10) = *v1;
        *(int *)((char *)t4 + 0x14) = 0;
        this->activityQueue.PushBack();
        *(Domains::Activity **)((char *)this->activityQueue.tail.prev + 0x8) = t4;
        v1++;
    }
    Domains::Activity *t5 = this->CreateActivity((Domains::enActType)0);
    *(int *)((char *)t5 + 0x8) = 0;
    this->activityQueue.PushBack();
    *(Domains::Activity **)((char *)this->activityQueue.tail.prev + 0x8) = t5;
    this->parentDom->domStatus = (enStatus)3;
}
#endif

// 0x8022E48C, size 0x1C8, line 458
static inline Domains::Activity *CreateActivity_l1() {
    Domains::Activity *activity;
    void *t1 = Memory::AllocGlobalHeap(12, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
    if (t1) {
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q27Domains13ActCheckpoint;
    }
    activity = (Domains::Activity *)t1;
    return activity;
}
static inline Domains::Activity *CreateActivity_l2() {
    Domains::Activity *activity;
    void *t2 = Memory::AllocGlobalHeap(36, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
    if (t2) {
        *(int *)((char *)t2 + 0x4) = (int)__vt__Q27Domains13ActLoadParcel;
    }
    activity = (Domains::Activity *)t2;
    return activity;
}
static inline Domains::Activity *CreateActivity_l3() {
    Domains::Activity *activity;
    void *t3 = Memory::AllocGlobalHeap(36, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
    if (t3) {
        *(int *)((char *)t3 + 0x4) = (int)__vt__Q27Domains20ActLoadTextureParcel;
    }
    activity = (Domains::Activity *)t3;
    return activity;
}
static inline Domains::Activity *CreateActivity_l4() {
    Domains::Activity *activity;
    void *t4 = Memory::AllocGlobalHeap(36, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
    if (t4) {
        *(int *)((char *)t4 + 0x4) = (int)__vt__Q27Domains20ActLoadMemFastParcel;
    }
    activity = (Domains::Activity *)t4;
    return activity;
}
static inline Domains::Activity *CreateActivity_l5() {
    Domains::Activity *activity;
    void *t5 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
    if (t5) {
        *(int *)((char *)t5 + 0x4) = (int)__vt__Q27Domains15ActRegisterEnts;
        ((Domains::ActLoadParcel *)(Domains::Activity *)t5)->memDomData = 0;
        ((Domains::ActLoadParcel *)(Domains::Activity *)t5)->parcelUserKey = 0;
    }
    activity = (Domains::Activity *)t5;
    return activity;
}
static inline Domains::Activity *CreateActivity_l6() {
    Domains::Activity *activity;
    void *t6 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
    if (t6) {
        *(int *)((char *)t6 + 0x4) = (int)__vt__Q27Domains12ActUnloadAll;
        ((Domains::ActLoadParcel *)(Domains::Activity *)t6)->memDomData = 0;
        ((Domains::ActLoadParcel *)(Domains::Activity *)t6)->parcelUserKey = 0;
    }
    activity = (Domains::Activity *)t6;
    return activity;
}
Domains::Activity *Domains::DomainPriv::CreateActivity(Domains::enActType a0) {
    Domains::Activity *activity = 0;
    switch (a0) {
    case (Domains::enActType)0: {
        activity = CreateActivity_l1();
        break;
    }
    case (Domains::enActType)1: {
        activity = CreateActivity_l2();
        break;
    }
    case (Domains::enActType)2: {
        activity = CreateActivity_l3();
        break;
    }
    case (Domains::enActType)4: {
        activity = CreateActivity_l4();
        break;
    }
    case (Domains::enActType)7: {
        activity = CreateActivity_l5();
        break;
    }
    case (Domains::enActType)8: {
        activity = CreateActivity_l6();
        break;
    }
    }
    if (activity) {
        activity->justBorn = true;
        activity->Init(this);
    }
    return activity;
}

// 0x8022E654, size 0x114, line 523
// TODO: void Domains::DomainPriv::AbortActivity(Domains::Activity *)

// 0x8022E780, size 0xC4, line 640
void Domains::ActCheckpoint::Execute(Domains::DomainPriv *domain) {
    switch (*(int *)((char *)this + 0x8)) {
    case 0:
        if (domain->parentDom->progressMon) {
            domain->parentDom->progressMon->DomainLoaded(0x0ULL, domain->parentDom);
        }
        domain->parentDom->domStatus = (enStatus)4;
        break;
    case 1:
        if (domain->parentDom->progressMon) {
            domain->parentDom->progressMon->DomainReady(0x0ULL, domain->parentDom);
        }
        domain->parentDom->domStatus = (enStatus)6;
        break;
    case 2:
        domain->parentDom->domStatus = (enStatus)8;
        break;
    }
}

// 0x8022E84C, size 0x8, line 673
bool Domains::ActCheckpoint::IsDone() {
    return true;
}

// 0x8022E894, size 0x10, line 697
// TODO: void Domains::@unnamed@WAD00_cpp@::MemCB_ParcelTOC::Relocating(Domains::MemHandle *)

// 0x8024F5A8, size 0x10, line 724
// TODO: void Domains::@unnamed@WAD00_cpp@::MemCB_ParcelDATA::Relocating(Domains::MemHandle *)

#ifdef NON_MATCHING
// 0x8022E8E4, size 0x148, line 751. Compiles, but does not match the original code.
void Domains::ActLoadParcel::Prepare(Domains::DomainPriv *dom) {
    void *t1 = (void *)&Loader::lsPoolMod;
    this->stage = (enStage__v4)0;
    this->memDomData = 0;
    void *t2 = ((char *)t1 + 0x98);
    ((Util::PoolListBase *)t2)->PushBack();
    int t3 = *(int *)((char *)t1 + 0x9c) + 8;
    if (t3) {
        __ct__Q22IO11MediaObjectFv((void *)t3);
        *(int *)((char *)t3 + 0x50) = -1;
        *(int *)((char *)t3 + 0x54) = -1;
        ((IO::MediaFile *)t3)->Reset();
        *(int *)((char *)t3 + 0x74) = 0;
        *(int *)((char *)t3 + 0x78) = 0;
        *(unsigned short *)((char *)t3 + 0x7c) = 0;
        *(int *)((char *)t3 + 0x80) = 0;
        *(int *)((char *)t3 + 0x84) = 0;
        *(int *)((char *)t3 + 0x88) = 0;
        *(int *)((char *)t3 + 0x8c) = (int)__vt__Q26Loader10OurQueryCB;
    }
    unk::NodeHeader *t4 = Loader::lsPoolMod.streamList.tail.prev;
    *(int *)((char *)t4 + 0xbc) = 0;
    void *t5 = ((char *)t4 + 0x8);
    *(int *)((char *)t4 + 0xc0) = 2048;
    ((IO::MediaFile *)t5)->Reset();
    void *t6 = ((char *)t4 + 0xc4);
    memset(t6, 0, 64);
    *(int *)((char *)t4 + 0x104) = 2;
    *(unsigned char *)((char *)t4 + 0x108) = 0;
    char *t7 = dom->domainName;
    *(int *)((char *)t4 + 0x6c) = 1;
    *(int *)((char *)t4 + 0x70) = 0;
    *(unsigned char *)((char *)t4 + 0x74) = 0;
    *(int *)((char *)t4 + 0x78) = 0;
    *(int *)((char *)t4 + 0xa8) = 0;
    *(int *)((char *)t4 + 0xb8) = 0;
    *(int *)((char *)t4 + 0x208) = 0;
    dom->loadStream = (Loader::LoadStream *)t5;
    unsigned short t8 = this->parcelLangID;
    *(int *)((char *)t4 + 0x70) = 1;
    *(int *)((char *)t4 + 0x78) = 1;
    *(int *)((char *)t4 + 0x7c) = 0x50202020;
    *(int *)((char *)t4 + 0x80) = (int)t7;
    *(unsigned short *)((char *)t4 + 0x84) = t8;
    *(int *)((char *)t4 + 0x88) = 0;
    *(int *)((char *)t4 + 0x8c) = 1;
    *(int *)((char *)t4 + 0x90) = 0;
    *(int *)((char *)t4 + 0xa4) = 0;
}
#endif

// 0x8022EA2C, size 0x1AC, line 768
// TODO: void Domains::ActLoadParcel::Finish(Domains::DomainPriv *)

// 0x8024F598, size 0x10, line 786
void Domains::MemCB_ParcelLoadAndParse::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

#ifdef NON_MATCHING
// 0x8022EC18, size 0x4D8, line 794. Compiles, but does not match the original code.
void Domains::ActLoadParcel::Execute(Domains::DomainPriv *domain) {
    int amtToRead;
    int numSectorsToRead;
    int allocAlign;
    Domains::MemHandle *v2;
    enStatus__v5 isRead;
    int v3;
    int v4;
    char *v5;
    char *v6;
    int v8;
    int v9;
    BlockOfHandles *v12;
    int v13;
    enStatus__v5 isDiscon;
    unsigned int v14;
    if (!this->stage) {
        enStatus__v5 isCon = (enStatus__v5)domain->loadStream->worker.isError;
        int v1;
        if (isCon) {
            v1 = 0;
        } else {
            isCon = (enStatus__v5)domain->loadStream->worker.connectInfo.stage;
            v1 = 1;
            if (isCon != 8) {
                v1 = 2;
            }
        }
        if (v1 == 1) {
            this->stage = (enStage__v4)1;
            if (this->stage == 1) {
                if (domain->loadStream->myTableEntry.sizeOnDisk < 1) {
                    domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                    domain->loadStream->worker.workState = (enWorkState)3;
                    this->stage = (enStage__v4)4;
                    return;
                }
                amtToRead = (domain->loadStream->myTableEntry.sizeOnDisk + domain->loadStream->sectorSize - 1) & ~(domain->loadStream->sectorSize - 1);
                numSectorsToRead = amtToRead / domain->loadStream->sectorSize;
                allocAlign = -1;
                if (domain->loadStream->myTableEntry.memoryAlignment > 0) {
                    allocAlign = domain->loadStream->myTableEntry.memoryAlignment;
                }
                if (amtToRead < 1) {
                    v2 = &Domains::nullHandle;
                } else {
                    Domains::DynaMemMgr *t1 = Domains::dynaMemMod.memMgr;
                    v2 = ((Domains::MemVolume *)t1)->Acquire(amtToRead, allocAlign, &Domains::memCB_parcelParsing);
                }
                this->memDomData = v2;
                domain->loadStream->worker.transferInfo.destBuffer = v2->entry->baseAddr;
                domain->loadStream->worker.transferInfo.numSectors = numSectorsToRead;
                domain->loadStream->worker.transferInfo.startSector = -1;
                domain->loadStream->worker.transferInfo.stage = (enStage__v3)3;
                domain->loadStream->worker.workState = (enWorkState)2;
                this->stage = (enStage__v4)2;
            }
            if (this->stage == 2) {
                isRead = (enStatus__v5)domain->loadStream->worker.isError;
                if (isRead) {
                    v3 = 0;
                } else {
                    isRead = (enStatus__v5)domain->loadStream->worker.transferInfo.stage;
                    v3 = 1;
                    if (isRead != 5) {
                        v3 = 2;
                    }
                }
                if (v3 != 2) {
                    this->stage = (enStage__v4)3;
                    if (this->stage == 3) {
                        v4 = domain->loadStream->myTableEntry.metaBlockCount;
                        if (v4 < 1) {
                            v4 = 0;
                            v5 = 0;
                        } else {
                            v5 = domain->loadStream->myMetaDataMem->entry->baseAddr;
                        }
                        v6 = 0;
                        int v7 = (int)v6;
                        int i;
                        for (i = 0; i < v4; i++) {
                            if (*v5 != "PSL"[0]) {
                                v8 = 0;
                            } else if (v5[1] != "PSL"[1]) {
                                v8 = 0;
                            } else if (v5[2] != "PSL"[2]) {
                                v8 = 0;
                            } else if (v5[3] != "PSL"[3]) {
                                v8 = 0;
                            } else {
                                v8 = 1;
                            }
                            if (v8) {
                                v6 = v5;
                                v7 = (int)v6;
                                break;
                            }
                            v5 += (*(int *)((char *)v5 + 0x4) + 3) & 0xfffffffc;
                        }
                        v9 = 0;
                        int v10 = v7 + 16;
                        int i1;
                        for (i1 = 0; i1 < *(int *)((char *)v7 + 0x8); i1++) {
                            if (!*(int *)v10) {
                                v9++;
                            }
                            v10 += 16;
                        }
                        this->tocHandles = (Domains::MemHandle **)Memory::AllocGlobalHeap(v9 << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)108, false);
                        this->tocCount = 0;
                        this->tocArraySize = v9;
                        this->SliceAndDice(domain, &this->memDomData, (const Domains::ParcelSliceMeta *)v7);
                        if (this->tocHandles) {
                            int v11;
                            for (v11 = 0; v11 < this->tocCount; v11++) {
                                Domains::MemHandle *t2 = this->tocHandles[v11];
                                this->tocHandles[v11] = 0;
                                t2->lockFlags &= 254;
                                if (t2 != &Domains::nullHandle) {
                                    Domains::AllocEntry *t3 = t2->entry;
                                    Domains::DynaMemMgr *t4 = Domains::dynaMemMod.memMgr;
                                    signed char t5 = t3->volIndex;
                                    t3->next->prev = t3->prev;
                                    t3->prev->next = t3->next;
                                    if (t4->memVolume[t5].useMalloc) {
                                        Memory::FreePhysicalMemory(t2, 1, (Memory::PhysicalMemoryPool)0);
                                    } else {
                                        t3->status = 1;
                                        t3->isPrimary = 0;
                                        t3->volIndex = -1;
                                        t3->unusedPad = 0;
                                        t3->memHandle = 0;
                                        t4->memVolume[t5].mat.freeList.InsertSorted(t3, Domains::DLList_Sort_MemAddr);
                                        t4->memVolume[t5].compactor.needMerge = true;
                                        for (v12 = t4->memVolume[t5].memHandleList.blockHead; v12; v12 = (BlockOfHandles *)*(int *)((char *)v12 + 0x14)) {
                                            v13 = 0;
                                            if ((unsigned int)t2 > (unsigned int)*(int *)((char *)v12 + 0xc) && (unsigned int)t2 < (unsigned int)(*(int *)((char *)v12 + 0xc) + *(int *)v12 * *(int *)((char *)v12 + 0x4))) {
                                                v13 = 1;
                                            }
                                            if (v13) {
                                                *(Domains::MemHandle **)((char *)v12 + 0x10) = t2;
                                                *(int *)t2 = *(int *)((char *)v12 + 0x10);
                                                (*(int *)((char *)v12 + 0x8))--;
                                                if (!*(int *)((char *)v12 + 0x8)) {
                                                    t4->memVolume[t5].memHandleList.FreeEmptyHandleListBlocks();
                                                    break;
                                                }
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            if (this->tocHandles) {
                                Memory::FreeGlobalHeap(this->tocHandles, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
                            }
                            this->tocHandles = 0;
                            this->tocArraySize = 0;
                            this->tocCount = 0;
                        }
                        domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                        domain->loadStream->worker.workState = (enWorkState)3;
                        this->stage = (enStage__v4)4;
                    }
                    if (this->stage == 4) {
                        isDiscon = (enStatus__v5)domain->loadStream->worker.isError;
                        if (isDiscon) {
                            v14 = 0;
                        } else {
                            isDiscon = (enStatus__v5)domain->loadStream->worker.disconnectInfo.stage;
                            v14 = 1;
                            if (isDiscon != 3) {
                                v14 = 2;
                            }
                        }
                        if (v14 <= 1) {
                            this->stage = (enStage__v4)5;
                        }
                    }
                }
            } else {
                if (this->stage == 3) {
                    v4 = domain->loadStream->myTableEntry.metaBlockCount;
                    if (v4 < 1) {
                        v4 = 0;
                        v5 = 0;
                    } else {
                        v5 = domain->loadStream->myMetaDataMem->entry->baseAddr;
                    }
                    v6 = 0;
                    char *v15 = v6;
                    int i2;
                    for (i2 = 0; i2 < v4; i2++) {
                        if (*v5 != "PSL"[0]) {
                            v8 = 0;
                        } else if (v5[1] != "PSL"[1]) {
                            v8 = 0;
                        } else if (v5[2] != "PSL"[2]) {
                            v8 = 0;
                        } else if (v5[3] != "PSL"[3]) {
                            v8 = 0;
                        } else {
                            v8 = 1;
                        }
                        if (v8) {
                            v6 = v5;
                            v15 = v6;
                            break;
                        }
                        v5 += (*(int *)((char *)v5 + 0x4) + 3) & 0xfffffffc;
                    }
                    v9 = 0;
                    int i3;
                    for (i3 = 0; i3 < *(int *)((char *)v15 + 0x8); i3++) {
                        if (!*(int *)((char *)(v15 + 16) + i3 * 16)) {
                            v9++;
                        }
                    }
                    this->tocHandles = (Domains::MemHandle **)Memory::AllocGlobalHeap(v9 << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)108, false);
                    this->tocCount = 0;
                    this->tocArraySize = v9;
                    this->SliceAndDice(domain, &this->memDomData, (const Domains::ParcelSliceMeta *)v15);
                    if (this->tocHandles) {
                        int v16;
                        for (v16 = 0; v16 < this->tocCount; v16++) {
                            Domains::MemHandle *t6 = this->tocHandles[v16];
                            this->tocHandles[v16] = 0;
                            t6->lockFlags &= 254;
                            if (t6 != &Domains::nullHandle) {
                                Domains::AllocEntry *t7 = t6->entry;
                                Domains::DynaMemMgr *t8 = Domains::dynaMemMod.memMgr;
                                signed char t9 = t7->volIndex;
                                t7->next->prev = t7->prev;
                                t7->prev->next = t7->next;
                                if (t8->memVolume[t9].useMalloc) {
                                    Memory::FreePhysicalMemory(t6, 1, (Memory::PhysicalMemoryPool)0);
                                } else {
                                    t7->status = 1;
                                    t7->isPrimary = 0;
                                    t7->volIndex = -1;
                                    t7->unusedPad = 0;
                                    t7->memHandle = 0;
                                    t8->memVolume[t9].mat.freeList.InsertSorted(t7, Domains::DLList_Sort_MemAddr);
                                    t8->memVolume[t9].compactor.needMerge = true;
                                    for (v12 = t8->memVolume[t9].memHandleList.blockHead; v12; v12 = (BlockOfHandles *)*(int *)((char *)v12 + 0x14)) {
                                        v13 = 0;
                                        if ((unsigned int)t6 > (unsigned int)*(int *)((char *)v12 + 0xc) && (unsigned int)t6 < (unsigned int)(*(int *)((char *)v12 + 0xc) + *(int *)v12 * *(int *)((char *)v12 + 0x4))) {
                                            v13 = 1;
                                        }
                                        if (v13) {
                                            *(Domains::MemHandle **)((char *)v12 + 0x10) = t6;
                                            *(int *)t6 = *(int *)((char *)v12 + 0x10);
                                            (*(int *)((char *)v12 + 0x8))--;
                                            if (!*(int *)((char *)v12 + 0x8)) {
                                                t8->memVolume[t9].memHandleList.FreeEmptyHandleListBlocks();
                                                break;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if (this->tocHandles) {
                            Memory::FreeGlobalHeap(this->tocHandles, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
                        }
                        this->tocHandles = 0;
                        this->tocArraySize = 0;
                        this->tocCount = 0;
                    }
                    domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                    domain->loadStream->worker.workState = (enWorkState)3;
                    this->stage = (enStage__v4)4;
                }
                if (this->stage == 4) {
                    isDiscon = (enStatus__v5)domain->loadStream->worker.isError;
                    if (isDiscon) {
                        v14 = 0;
                    } else {
                        isDiscon = (enStatus__v5)domain->loadStream->worker.disconnectInfo.stage;
                        v14 = 1;
                        if (isDiscon != 3) {
                            v14 = 2;
                        }
                    }
                    if (v14 <= 1) {
                        this->stage = (enStage__v4)5;
                    }
                }
            }
        } else if (!v1) {
            this->stage = (enStage__v4)5;
            if (this->stage == 1) {
                if (domain->loadStream->myTableEntry.sizeOnDisk < 1) {
                    domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                    domain->loadStream->worker.workState = (enWorkState)3;
                    this->stage = (enStage__v4)4;
                    return;
                }
                amtToRead = (domain->loadStream->myTableEntry.sizeOnDisk + domain->loadStream->sectorSize - 1) & ~(domain->loadStream->sectorSize - 1);
                numSectorsToRead = amtToRead / domain->loadStream->sectorSize;
                allocAlign = -1;
                if (domain->loadStream->myTableEntry.memoryAlignment > 0) {
                    allocAlign = domain->loadStream->myTableEntry.memoryAlignment;
                }
                if (amtToRead < 1) {
                    v2 = &Domains::nullHandle;
                } else {
                    Domains::DynaMemMgr *t10 = Domains::dynaMemMod.memMgr;
                    v2 = ((Domains::MemVolume *)t10)->Acquire(amtToRead, allocAlign, &Domains::memCB_parcelParsing);
                }
                this->memDomData = v2;
                domain->loadStream->worker.transferInfo.destBuffer = v2->entry->baseAddr;
                domain->loadStream->worker.transferInfo.numSectors = numSectorsToRead;
                domain->loadStream->worker.transferInfo.startSector = -1;
                domain->loadStream->worker.transferInfo.stage = (enStage__v3)3;
                domain->loadStream->worker.workState = (enWorkState)2;
                this->stage = (enStage__v4)2;
            }
            if (this->stage == 2) {
                isRead = (enStatus__v5)domain->loadStream->worker.isError;
                if (isRead) {
                    v3 = 0;
                } else {
                    isRead = (enStatus__v5)domain->loadStream->worker.transferInfo.stage;
                    v3 = 1;
                    if (isRead != 5) {
                        v3 = 2;
                    }
                }
                if (v3 != 2) {
                    this->stage = (enStage__v4)3;
                    if (this->stage == 3) {
                        v4 = domain->loadStream->myTableEntry.metaBlockCount;
                        if (v4 < 1) {
                            v4 = 0;
                            v5 = 0;
                        } else {
                            v5 = domain->loadStream->myMetaDataMem->entry->baseAddr;
                        }
                        v6 = 0;
                        char *v17 = v6;
                        int i4;
                        for (i4 = 0; i4 < v4; i4++) {
                            if (*v5 != "PSL"[0]) {
                                v8 = 0;
                            } else if (v5[1] != "PSL"[1]) {
                                v8 = 0;
                            } else if (v5[2] != "PSL"[2]) {
                                v8 = 0;
                            } else if (v5[3] != "PSL"[3]) {
                                v8 = 0;
                            } else {
                                v8 = 1;
                            }
                            if (v8) {
                                v6 = v5;
                                v17 = v6;
                                break;
                            }
                            v5 += (*(int *)((char *)v5 + 0x4) + 3) & 0xfffffffc;
                        }
                        v9 = 0;
                        int i5;
                        for (i5 = 0; i5 < *(int *)((char *)v17 + 0x8); i5++) {
                            if (!*(int *)((char *)(v17 + 16) + i5 * 16)) {
                                v9++;
                            }
                        }
                        this->tocHandles = (Domains::MemHandle **)Memory::AllocGlobalHeap(v9 << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)108, false);
                        this->tocCount = 0;
                        this->tocArraySize = v9;
                        this->SliceAndDice(domain, &this->memDomData, (const Domains::ParcelSliceMeta *)v17);
                        if (this->tocHandles) {
                            int v18;
                            for (v18 = 0; v18 < this->tocCount; v18++) {
                                Domains::MemHandle *t11 = this->tocHandles[v18];
                                this->tocHandles[v18] = 0;
                                t11->lockFlags &= 254;
                                if (t11 != &Domains::nullHandle) {
                                    Domains::AllocEntry *t12 = t11->entry;
                                    Domains::DynaMemMgr *t13 = Domains::dynaMemMod.memMgr;
                                    signed char t14 = t12->volIndex;
                                    t12->next->prev = t12->prev;
                                    t12->prev->next = t12->next;
                                    if (t13->memVolume[t14].useMalloc) {
                                        Memory::FreePhysicalMemory(t11, 1, (Memory::PhysicalMemoryPool)0);
                                    } else {
                                        t12->status = 1;
                                        t12->isPrimary = 0;
                                        t12->volIndex = -1;
                                        t12->unusedPad = 0;
                                        t12->memHandle = 0;
                                        t13->memVolume[t14].mat.freeList.InsertSorted(t12, Domains::DLList_Sort_MemAddr);
                                        t13->memVolume[t14].compactor.needMerge = true;
                                        for (v12 = t13->memVolume[t14].memHandleList.blockHead; v12; v12 = (BlockOfHandles *)*(int *)((char *)v12 + 0x14)) {
                                            v13 = 0;
                                            if ((unsigned int)t11 > (unsigned int)*(int *)((char *)v12 + 0xc) && (unsigned int)t11 < (unsigned int)(*(int *)((char *)v12 + 0xc) + *(int *)v12 * *(int *)((char *)v12 + 0x4))) {
                                                v13 = 1;
                                            }
                                            if (v13) {
                                                *(Domains::MemHandle **)((char *)v12 + 0x10) = t11;
                                                *(int *)t11 = *(int *)((char *)v12 + 0x10);
                                                (*(int *)((char *)v12 + 0x8))--;
                                                if (!*(int *)((char *)v12 + 0x8)) {
                                                    t13->memVolume[t14].memHandleList.FreeEmptyHandleListBlocks();
                                                    break;
                                                }
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            if (this->tocHandles) {
                                Memory::FreeGlobalHeap(this->tocHandles, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
                            }
                            this->tocHandles = 0;
                            this->tocArraySize = 0;
                            this->tocCount = 0;
                        }
                        domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                        domain->loadStream->worker.workState = (enWorkState)3;
                        this->stage = (enStage__v4)4;
                    }
                    if (this->stage == 4) {
                        isDiscon = (enStatus__v5)domain->loadStream->worker.isError;
                        if (isDiscon) {
                            v14 = 0;
                        } else {
                            isDiscon = (enStatus__v5)domain->loadStream->worker.disconnectInfo.stage;
                            v14 = 1;
                            if (isDiscon != 3) {
                                v14 = 2;
                            }
                        }
                        if (v14 <= 1) {
                            this->stage = (enStage__v4)5;
                        }
                    }
                }
            } else {
                if (this->stage == 3) {
                    v4 = domain->loadStream->myTableEntry.metaBlockCount;
                    if (v4 < 1) {
                        v4 = 0;
                        v5 = 0;
                    } else {
                        v5 = domain->loadStream->myMetaDataMem->entry->baseAddr;
                    }
                    v6 = 0;
                    char *v19 = v6;
                    int i6;
                    for (i6 = 0; i6 < v4; i6++) {
                        if (*v5 != "PSL"[0]) {
                            v8 = 0;
                        } else if (v5[1] != "PSL"[1]) {
                            v8 = 0;
                        } else if (v5[2] != "PSL"[2]) {
                            v8 = 0;
                        } else if (v5[3] != "PSL"[3]) {
                            v8 = 0;
                        } else {
                            v8 = 1;
                        }
                        if (v8) {
                            v6 = v5;
                            v19 = v6;
                            break;
                        }
                        v5 += (*(int *)((char *)v5 + 0x4) + 3) & 0xfffffffc;
                    }
                    v9 = 0;
                    int i7;
                    for (i7 = 0; i7 < *(int *)((char *)v19 + 0x8); i7++) {
                        if (!*(int *)((char *)(v19 + 16) + i7 * 16)) {
                            v9++;
                        }
                    }
                    this->tocHandles = (Domains::MemHandle **)Memory::AllocGlobalHeap(v9 << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)108, false);
                    this->tocCount = 0;
                    this->tocArraySize = v9;
                    this->SliceAndDice(domain, &this->memDomData, (const Domains::ParcelSliceMeta *)v19);
                    if (this->tocHandles) {
                        int v20;
                        for (v20 = 0; v20 < this->tocCount; v20++) {
                            Domains::MemHandle *t15 = this->tocHandles[v20];
                            this->tocHandles[v20] = 0;
                            t15->lockFlags &= 254;
                            if (t15 != &Domains::nullHandle) {
                                Domains::AllocEntry *t16 = t15->entry;
                                Domains::DynaMemMgr *t17 = Domains::dynaMemMod.memMgr;
                                signed char t18 = t16->volIndex;
                                t16->next->prev = t16->prev;
                                t16->prev->next = t16->next;
                                if (t17->memVolume[t18].useMalloc) {
                                    Memory::FreePhysicalMemory(t15, 1, (Memory::PhysicalMemoryPool)0);
                                } else {
                                    t16->status = 1;
                                    t16->isPrimary = 0;
                                    t16->volIndex = -1;
                                    t16->unusedPad = 0;
                                    t16->memHandle = 0;
                                    t17->memVolume[t18].mat.freeList.InsertSorted(t16, Domains::DLList_Sort_MemAddr);
                                    t17->memVolume[t18].compactor.needMerge = true;
                                    for (v12 = t17->memVolume[t18].memHandleList.blockHead; v12; v12 = (BlockOfHandles *)*(int *)((char *)v12 + 0x14)) {
                                        v13 = 0;
                                        if ((unsigned int)t15 > (unsigned int)*(int *)((char *)v12 + 0xc) && (unsigned int)t15 < (unsigned int)(*(int *)((char *)v12 + 0xc) + *(int *)v12 * *(int *)((char *)v12 + 0x4))) {
                                            v13 = 1;
                                        }
                                        if (v13) {
                                            *(Domains::MemHandle **)((char *)v12 + 0x10) = t15;
                                            *(int *)t15 = *(int *)((char *)v12 + 0x10);
                                            (*(int *)((char *)v12 + 0x8))--;
                                            if (!*(int *)((char *)v12 + 0x8)) {
                                                t17->memVolume[t18].memHandleList.FreeEmptyHandleListBlocks();
                                                break;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if (this->tocHandles) {
                            Memory::FreeGlobalHeap(this->tocHandles, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
                        }
                        this->tocHandles = 0;
                        this->tocArraySize = 0;
                        this->tocCount = 0;
                    }
                    domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                    domain->loadStream->worker.workState = (enWorkState)3;
                    this->stage = (enStage__v4)4;
                }
                if (this->stage == 4) {
                    isDiscon = (enStatus__v5)domain->loadStream->worker.isError;
                    if (isDiscon) {
                        v14 = 0;
                    } else {
                        isDiscon = (enStatus__v5)domain->loadStream->worker.disconnectInfo.stage;
                        v14 = 1;
                        if (isDiscon != 3) {
                            v14 = 2;
                        }
                    }
                    if (v14 <= 1) {
                        this->stage = (enStage__v4)5;
                    }
                }
            }
        }
    } else {
        if (this->stage == 1) {
            if (domain->loadStream->myTableEntry.sizeOnDisk < 1) {
                domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                domain->loadStream->worker.workState = (enWorkState)3;
                this->stage = (enStage__v4)4;
                return;
            }
            amtToRead = (domain->loadStream->myTableEntry.sizeOnDisk + domain->loadStream->sectorSize - 1) & ~(domain->loadStream->sectorSize - 1);
            numSectorsToRead = amtToRead / domain->loadStream->sectorSize;
            allocAlign = -1;
            if (domain->loadStream->myTableEntry.memoryAlignment > 0) {
                allocAlign = domain->loadStream->myTableEntry.memoryAlignment;
            }
            if (amtToRead < 1) {
                v2 = &Domains::nullHandle;
            } else {
                Domains::DynaMemMgr *t19 = Domains::dynaMemMod.memMgr;
                v2 = ((Domains::MemVolume *)t19)->Acquire(amtToRead, allocAlign, &Domains::memCB_parcelParsing);
            }
            this->memDomData = v2;
            domain->loadStream->worker.transferInfo.destBuffer = v2->entry->baseAddr;
            domain->loadStream->worker.transferInfo.numSectors = numSectorsToRead;
            domain->loadStream->worker.transferInfo.startSector = -1;
            domain->loadStream->worker.transferInfo.stage = (enStage__v3)3;
            domain->loadStream->worker.workState = (enWorkState)2;
            this->stage = (enStage__v4)2;
        }
        if (this->stage == 2) {
            isRead = (enStatus__v5)domain->loadStream->worker.isError;
            if (isRead) {
                v3 = 0;
            } else {
                isRead = (enStatus__v5)domain->loadStream->worker.transferInfo.stage;
                v3 = 1;
                if (isRead != 5) {
                    v3 = 2;
                }
            }
            if (v3 != 2) {
                this->stage = (enStage__v4)3;
                if (this->stage == 3) {
                    v4 = domain->loadStream->myTableEntry.metaBlockCount;
                    if (v4 < 1) {
                        v4 = 0;
                        v5 = 0;
                    } else {
                        v5 = domain->loadStream->myMetaDataMem->entry->baseAddr;
                    }
                    v6 = 0;
                    char *v21 = v6;
                    int i8;
                    for (i8 = 0; i8 < v4; i8++) {
                        if (*v5 != "PSL"[0]) {
                            v8 = 0;
                        } else if (v5[1] != "PSL"[1]) {
                            v8 = 0;
                        } else if (v5[2] != "PSL"[2]) {
                            v8 = 0;
                        } else if (v5[3] != "PSL"[3]) {
                            v8 = 0;
                        } else {
                            v8 = 1;
                        }
                        if (v8) {
                            v6 = v5;
                            v21 = v6;
                            break;
                        }
                        v5 += (*(int *)((char *)v5 + 0x4) + 3) & 0xfffffffc;
                    }
                    v9 = 0;
                    int i9;
                    for (i9 = 0; i9 < *(int *)((char *)v21 + 0x8); i9++) {
                        if (!*(int *)((char *)(v21 + 16) + i9 * 16)) {
                            v9++;
                        }
                    }
                    this->tocHandles = (Domains::MemHandle **)Memory::AllocGlobalHeap(v9 << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)108, false);
                    this->tocCount = 0;
                    this->tocArraySize = v9;
                    this->SliceAndDice(domain, &this->memDomData, (const Domains::ParcelSliceMeta *)v21);
                    if (this->tocHandles) {
                        int v22;
                        for (v22 = 0; v22 < this->tocCount; v22++) {
                            Domains::MemHandle *t20 = this->tocHandles[v22];
                            this->tocHandles[v22] = 0;
                            t20->lockFlags &= 254;
                            if (t20 != &Domains::nullHandle) {
                                Domains::AllocEntry *t21 = t20->entry;
                                Domains::DynaMemMgr *t22 = Domains::dynaMemMod.memMgr;
                                signed char t23 = t21->volIndex;
                                t21->next->prev = t21->prev;
                                t21->prev->next = t21->next;
                                if (t22->memVolume[t23].useMalloc) {
                                    Memory::FreePhysicalMemory(t20, 1, (Memory::PhysicalMemoryPool)0);
                                } else {
                                    t21->status = 1;
                                    t21->isPrimary = 0;
                                    t21->volIndex = -1;
                                    t21->unusedPad = 0;
                                    t21->memHandle = 0;
                                    t22->memVolume[t23].mat.freeList.InsertSorted(t21, Domains::DLList_Sort_MemAddr);
                                    t22->memVolume[t23].compactor.needMerge = true;
                                    for (v12 = t22->memVolume[t23].memHandleList.blockHead; v12; v12 = (BlockOfHandles *)*(int *)((char *)v12 + 0x14)) {
                                        v13 = 0;
                                        if ((unsigned int)t20 > (unsigned int)*(int *)((char *)v12 + 0xc) && (unsigned int)t20 < (unsigned int)(*(int *)((char *)v12 + 0xc) + *(int *)v12 * *(int *)((char *)v12 + 0x4))) {
                                            v13 = 1;
                                        }
                                        if (v13) {
                                            *(Domains::MemHandle **)((char *)v12 + 0x10) = t20;
                                            *(int *)t20 = *(int *)((char *)v12 + 0x10);
                                            (*(int *)((char *)v12 + 0x8))--;
                                            if (!*(int *)((char *)v12 + 0x8)) {
                                                t22->memVolume[t23].memHandleList.FreeEmptyHandleListBlocks();
                                                break;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if (this->tocHandles) {
                            Memory::FreeGlobalHeap(this->tocHandles, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
                        }
                        this->tocHandles = 0;
                        this->tocArraySize = 0;
                        this->tocCount = 0;
                    }
                    domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                    domain->loadStream->worker.workState = (enWorkState)3;
                    this->stage = (enStage__v4)4;
                }
                if (this->stage == 4) {
                    isDiscon = (enStatus__v5)domain->loadStream->worker.isError;
                    if (isDiscon) {
                        v14 = 0;
                    } else {
                        isDiscon = (enStatus__v5)domain->loadStream->worker.disconnectInfo.stage;
                        v14 = 1;
                        if (isDiscon != 3) {
                            v14 = 2;
                        }
                    }
                    if (v14 <= 1) {
                        this->stage = (enStage__v4)5;
                    }
                }
            }
        } else {
            if (this->stage == 3) {
                v4 = domain->loadStream->myTableEntry.metaBlockCount;
                if (v4 < 1) {
                    v4 = 0;
                    v5 = 0;
                } else {
                    v5 = domain->loadStream->myMetaDataMem->entry->baseAddr;
                }
                v6 = 0;
                char *v23 = v6;
                int i10;
                for (i10 = 0; i10 < v4; i10++) {
                    if (*v5 != "PSL"[0]) {
                        v8 = 0;
                    } else if (v5[1] != "PSL"[1]) {
                        v8 = 0;
                    } else if (v5[2] != "PSL"[2]) {
                        v8 = 0;
                    } else if (v5[3] != "PSL"[3]) {
                        v8 = 0;
                    } else {
                        v8 = 1;
                    }
                    if (v8) {
                        v6 = v5;
                        v23 = v6;
                        break;
                    }
                    v5 += (*(int *)((char *)v5 + 0x4) + 3) & 0xfffffffc;
                }
                v9 = 0;
                int i11;
                for (i11 = 0; i11 < *(int *)((char *)v23 + 0x8); i11++) {
                    if (!*(int *)((char *)(v23 + 16) + i11 * 16)) {
                        v9++;
                    }
                }
                this->tocHandles = (Domains::MemHandle **)Memory::AllocGlobalHeap(v9 << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)108, false);
                this->tocCount = 0;
                this->tocArraySize = v9;
                this->SliceAndDice(domain, &this->memDomData, (const Domains::ParcelSliceMeta *)v23);
                if (this->tocHandles) {
                    int v24;
                    for (v24 = 0; v24 < this->tocCount; v24++) {
                        Domains::MemHandle *t24 = this->tocHandles[v24];
                        this->tocHandles[v24] = 0;
                        t24->lockFlags &= 254;
                        if (t24 != &Domains::nullHandle) {
                            Domains::AllocEntry *t25 = t24->entry;
                            Domains::DynaMemMgr *t26 = Domains::dynaMemMod.memMgr;
                            signed char t27 = t25->volIndex;
                            t25->next->prev = t25->prev;
                            t25->prev->next = t25->next;
                            if (t26->memVolume[t27].useMalloc) {
                                Memory::FreePhysicalMemory(t24, 1, (Memory::PhysicalMemoryPool)0);
                            } else {
                                t25->status = 1;
                                t25->isPrimary = 0;
                                t25->volIndex = -1;
                                t25->unusedPad = 0;
                                t25->memHandle = 0;
                                t26->memVolume[t27].mat.freeList.InsertSorted(t25, Domains::DLList_Sort_MemAddr);
                                t26->memVolume[t27].compactor.needMerge = true;
                                for (v12 = t26->memVolume[t27].memHandleList.blockHead; v12; v12 = (BlockOfHandles *)*(int *)((char *)v12 + 0x14)) {
                                    v13 = 0;
                                    if ((unsigned int)t24 > (unsigned int)*(int *)((char *)v12 + 0xc) && (unsigned int)t24 < (unsigned int)(*(int *)((char *)v12 + 0xc) + *(int *)v12 * *(int *)((char *)v12 + 0x4))) {
                                        v13 = 1;
                                    }
                                    if (v13) {
                                        *(Domains::MemHandle **)((char *)v12 + 0x10) = t24;
                                        *(int *)t24 = *(int *)((char *)v12 + 0x10);
                                        (*(int *)((char *)v12 + 0x8))--;
                                        if (!*(int *)((char *)v12 + 0x8)) {
                                            t26->memVolume[t27].memHandleList.FreeEmptyHandleListBlocks();
                                            break;
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (this->tocHandles) {
                        Memory::FreeGlobalHeap(this->tocHandles, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
                    }
                    this->tocHandles = 0;
                    this->tocArraySize = 0;
                    this->tocCount = 0;
                }
                domain->loadStream->worker.disconnectInfo.stage = (enStage__v6)1;
                domain->loadStream->worker.workState = (enWorkState)3;
                this->stage = (enStage__v4)4;
            }
            if (this->stage == 4) {
                isDiscon = (enStatus__v5)domain->loadStream->worker.isError;
                if (isDiscon) {
                    v14 = 0;
                } else {
                    isDiscon = (enStatus__v5)domain->loadStream->worker.disconnectInfo.stage;
                    v14 = 1;
                    if (isDiscon != 3) {
                        v14 = 2;
                    }
                }
                if (v14 <= 1) {
                    this->stage = (enStage__v4)5;
                }
            }
        }
    }
}
#endif

// 0x8022F0F0, size 0x4B0, line 990
// TODO: void Domains::ActLoadParcel::SliceAndDice(Domains::DomainPriv *, Domains::MemHandle **, const Domains::ParcelSliceMeta *)
//   locals: char *baseOffsetAddr; MetaParcelSlicesEntry *sliceEntry; int numSlices; Domains::MemHandle *origRemain; int i;
//            Domains::MemHandle *currMemSlice; Domains::MemCallbacks *useTheseMemCB

// 0x8022F5A0, size 0x370, line 1078
// TODO: void Domains::ActLoadParcel::SliceDATABlock(Domains::DomainPriv *, Domains::ParcelTOCRef *, Domains::MemHandle **, long)
//   locals: Domains::MemCallbacks *blobMemCB; TOCEntry *entry; int blobCount; Domains::MemHandle *origRemain; int i; Domai
//           ns::BlobAddArg addArg; Domains::BlobCustomAlloc *customAlloc; Domains::MemHandle *currMemSlice; int sliceAmoun
//           t

#ifdef NON_MATCHING
// 0x8022F918, size 0x154, line 1192. Compiles, but does not match the original code.
void Domains::ActLoadTextureParcel::Prepare(Domains::DomainPriv *dom) {
    void *t1;
    int t3;
    void *t5;
    char *t7;
    void *t2;
    unk::NodeHeader *t4;
    void *t6;
    int t9;
    unsigned short t8;
    t1 = (void *)&Loader::lsPoolMod;
    this->stage = (enStage__v4)0;
    this->memDomData = 0;
    t2 = ((char *)t1 + 0x98);
    ((Util::PoolListBase *)t2)->PushBack();
    t3 = *(int *)((char *)t1 + 0x9c) + 8;
    if (t3) {
        __ct__Q22IO11MediaObjectFv((void *)t3);
        *(int *)((char *)t3 + 0x50) = -1;
        *(int *)((char *)t3 + 0x54) = -1;
        ((IO::MediaFile *)t3)->Reset();
        *(int *)((char *)t3 + 0x74) = 0;
        *(int *)((char *)t3 + 0x78) = 0;
        *(unsigned short *)((char *)t3 + 0x7c) = 0;
        *(int *)((char *)t3 + 0x80) = 0;
        *(int *)((char *)t3 + 0x84) = 0;
        *(int *)((char *)t3 + 0x88) = 0;
        *(int *)((char *)t3 + 0x8c) = (int)__vt__Q26Loader10OurQueryCB;
    }
    t4 = Loader::lsPoolMod.streamList.tail.prev;
    *(int *)((char *)t4 + 0xbc) = 0;
    t5 = ((char *)t4 + 0x8);
    *(int *)((char *)t4 + 0xc0) = 2048;
    ((IO::MediaFile *)t5)->Reset();
    t6 = ((char *)t4 + 0xc4);
    memset(t6, 0, 64);
    *(int *)((char *)t4 + 0x104) = 2;
    *(unsigned char *)((char *)t4 + 0x108) = 0;
    t7 = dom->domainName;
    *(int *)((char *)t4 + 0x6c) = 1;
    *(int *)((char *)t4 + 0x70) = 0;
    *(unsigned char *)((char *)t4 + 0x74) = 0;
    *(int *)((char *)t4 + 0x78) = 0;
    *(int *)((char *)t4 + 0xa8) = 0;
    *(int *)((char *)t4 + 0xb8) = 0;
    *(int *)((char *)t4 + 0x208) = 0;
    dom->loadStream = (Loader::LoadStream *)t5;
    t8 = this->parcelLangID;
    t9 = this->parcelUserKey;
    *(int *)((char *)t4 + 0x70) = 1;
    *(int *)((char *)t4 + 0x78) = 1;
    *(int *)((char *)t4 + 0x7c) = 0x50544558;
    *(int *)((char *)t4 + 0x80) = (int)t7;
    *(unsigned short *)((char *)t4 + 0x84) = t8;
    *(int *)((char *)t4 + 0x88) = t9;
    *(int *)((char *)t4 + 0x8c) = 1;
    *(int *)((char *)t4 + 0x90) = 0;
    *(int *)((char *)t4 + 0xa4) = 0;
    dom->UidProcessIdx = dom->myUIDsArray.size;
}
#endif

// 0x8024E518, size 0x6C, line 1295
void Domains::MemFastAlloc::Allocate(void *data, int size) {
    void *t1 = Memory::AllocGlobalHeap(size, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)128, false);
    this->data = (char *)t1;
    this->size = size;
    memcpy(t1, data, size);
}

// 0x8024E4BC, size 0x5C, line 1303
void Domains::MemFastAlloc::Release() {
    DeleteArray((Memory::GlobalHeapEnum)0, this->data, 1);
    DeleteArray((Memory::GlobalHeapEnum)0, this, 1);
}

// 0x8024E4B4, size 0x8, line 1309
char *Domains::MemFastAlloc::Data() const {
    return this->data;
}

#ifdef NON_MATCHING
// 0x8022FA6C, size 0x154, line 1321. Compiles, but does not match the original code.
void Domains::ActLoadMemFastParcel::Prepare(Domains::DomainPriv *dom) {
    void *t1;
    int t3;
    void *t5;
    char *t7;
    void *t2;
    unk::NodeHeader *t4;
    void *t6;
    int t9;
    unsigned short t8;
    t1 = (void *)&Loader::lsPoolMod;
    this->stage = (enStage__v4)0;
    this->memDomData = 0;
    t2 = ((char *)t1 + 0x98);
    ((Util::PoolListBase *)t2)->PushBack();
    t3 = *(int *)((char *)t1 + 0x9c) + 8;
    if (t3) {
        __ct__Q22IO11MediaObjectFv((void *)t3);
        *(int *)((char *)t3 + 0x50) = -1;
        *(int *)((char *)t3 + 0x54) = -1;
        ((IO::MediaFile *)t3)->Reset();
        *(int *)((char *)t3 + 0x74) = 0;
        *(int *)((char *)t3 + 0x78) = 0;
        *(unsigned short *)((char *)t3 + 0x7c) = 0;
        *(int *)((char *)t3 + 0x80) = 0;
        *(int *)((char *)t3 + 0x84) = 0;
        *(int *)((char *)t3 + 0x88) = 0;
        *(int *)((char *)t3 + 0x8c) = (int)__vt__Q26Loader10OurQueryCB;
    }
    t4 = Loader::lsPoolMod.streamList.tail.prev;
    *(int *)((char *)t4 + 0xbc) = 0;
    t5 = ((char *)t4 + 0x8);
    *(int *)((char *)t4 + 0xc0) = 2048;
    ((IO::MediaFile *)t5)->Reset();
    t6 = ((char *)t4 + 0xc4);
    memset(t6, 0, 64);
    *(int *)((char *)t4 + 0x104) = 2;
    *(unsigned char *)((char *)t4 + 0x108) = 0;
    t7 = dom->domainName;
    *(int *)((char *)t4 + 0x6c) = 1;
    *(int *)((char *)t4 + 0x70) = 0;
    *(unsigned char *)((char *)t4 + 0x74) = 0;
    *(int *)((char *)t4 + 0x78) = 0;
    *(int *)((char *)t4 + 0xa8) = 0;
    *(int *)((char *)t4 + 0xb8) = 0;
    *(int *)((char *)t4 + 0x208) = 0;
    dom->loadStream = (Loader::LoadStream *)t5;
    t8 = this->parcelLangID;
    t9 = this->parcelUserKey;
    *(int *)((char *)t4 + 0x70) = 1;
    *(int *)((char *)t4 + 0x78) = 1;
    *(int *)((char *)t4 + 0x7c) = 0x50465354;
    *(int *)((char *)t4 + 0x80) = (int)t7;
    *(unsigned short *)((char *)t4 + 0x84) = t8;
    *(int *)((char *)t4 + 0x88) = t9;
    *(int *)((char *)t4 + 0x8c) = 1;
    *(int *)((char *)t4 + 0x90) = 0;
    *(int *)((char *)t4 + 0xa4) = 0;
    dom->UidProcessIdx = dom->myUIDsArray.size;
}
#endif

// 0x8022FBC0, size 0x50, line 1345
Domains::BlobCustomAlloc *Domains::ActLoadMemFastParcel::CreateCustomAlloc() {
    void *t1 = Memory::AllocGlobalHeap(12, (Memory::GlobalHeapEnum)0, (eMemMgrTag)128, false);
    if (t1) {
        *(int *)t1 = (int)__vt__Q27Domains12MemFastAlloc;
        *(int *)((char *)t1 + 0x4) = 0;
        *(int *)((char *)t1 + 0x8) = 0;
    }
    return (Domains::BlobCustomAlloc *)t1;
}

#ifdef NON_MATCHING
// 0x8022FC10, size 0x90, line 1660. Compiles, but does not match the original code.
void Domains::ActRegisterEnts::Init(Domains::DomainPriv *a0) {
    Util::BlockAllocatorArray<Domains::MyUIDs> *t1 = &a0->myUIDsArray;
    void **t2 = a0->myUIDsArray.blockPool->pool;
    while (a0->myUIDsArray.blockPool) {
        int v1 = 0;
        if (t2 >= a0->myUIDsArray.blockPool->pool && t2 <= (void **)((char *)a0->myUIDsArray.blockPool->pool + a0->myUIDsArray.blockSize * 8)) {
            v1 = 1;
        }
        if (!v1) {
        } else {
            break;
        }
    }
    this->it_buid.it = (Domains::MyUIDs *)t2;
    this->it_buid.block = a0->myUIDsArray.blockPool;
    this->it_buid.owner = t1;
    this->stage = (enStage__v7)1;
}
#endif

// 0x8022FD20, size 0x534, line 1673
// TODO: void Domains::ActRegisterEnts::Execute(Domains::DomainPriv *)
//   locals: unk::Iterator it_buidEnd

// 0x802303D4, size 0x488, line 1758
// TODO: void Domains::ActUnloadAll::Init(Domains::DomainPriv *)
//   locals: unk::Iterator it_buidEnd; unk::Iterator it_buidStart

// 0x8023085C, size 0x1F4, line 1801
// TODO: void Domains::ActUnloadAll::Execute(Domains::DomainPriv *)
//   locals: System::Time startTime; Overseer::ScadMgr *scadMgr; unk::Iterator it_buidStart; unk::Iterator it_buidEnd; bool
//            stillActive; Overseer::Goodie *goodie; Loader::TableManager *tableMgr; char *packfileName; Domains::BlobGlob 
//           *blobGlob; System::Time timeSpent
