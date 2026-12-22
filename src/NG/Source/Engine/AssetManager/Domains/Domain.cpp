// 0x8022E218, size 0xC, line 183
int Domains::Domain::GetAssetCount() {
    return this->domainPriv->myUIDsArray.size;
}

// 0x8022E224, size 0x78, line 188
// TODO: unsigned long long Domains::Domain::GetAssetIDFromList(int)
//   locals: Util::BlockAllocatorArray<Domains::MyUIDs> *uidArray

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

#ifdef NON_MATCHING
// 0x8022E48C, size 0x1C8, line 458. Compiles, but does not match the original code.
Domains::Activity *Domains::DomainPriv::CreateActivity(Domains::enActType a0) {
    Domains::Activity *v5;
    if (!a0) {
        void *t1 = Memory::AllocGlobalHeap(12, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
        if (t1) {
            *(int *)((char *)t1 + 0x4) = (int)__vt__Q27Domains13ActCheckpoint;
        }
        v5 = (Domains::Activity *)t1;
    } else {
        if (a0 == 1) {
            void *t2 = Memory::AllocGlobalHeap(36, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
            if (t2) {
                *(int *)((char *)t2 + 0x4) = (int)__vt__Q27Domains13ActLoadParcel;
            }
            v5 = (Domains::Activity *)t2;
        } else {
            if (a0 == 2) {
                void *t3 = Memory::AllocGlobalHeap(36, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
                if (t3) {
                    *(int *)((char *)t3 + 0x4) = (int)__vt__Q27Domains20ActLoadTextureParcel;
                }
                v5 = (Domains::Activity *)t3;
            } else {
                if (a0 == 4) {
                    void *t4 = Memory::AllocGlobalHeap(36, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
                    if (t4) {
                        *(int *)((char *)t4 + 0x4) = (int)__vt__Q27Domains20ActLoadMemFastParcel;
                    }
                    v5 = (Domains::Activity *)t4;
                } else {
                    if (a0 == 7) {
                        void *t5 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
                        if (t5) {
                            *(int *)((char *)t5 + 0x4) = (int)__vt__Q27Domains15ActRegisterEnts;
                            *(int *)((char *)(Domains::Activity *)t5 + 0xc) = 0;
                            *(int *)((char *)(Domains::Activity *)t5 + 0x14) = 0;
                        }
                        v5 = (Domains::Activity *)t5;
                    } else {
                        if (a0 != 8) {
                            v5 = 0;
                        } else {
                            void *t6 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
                            if (t6) {
                                *(int *)((char *)t6 + 0x4) = (int)__vt__Q27Domains12ActUnloadAll;
                                *(int *)((char *)(Domains::Activity *)t6 + 0xc) = 0;
                                *(int *)((char *)(Domains::Activity *)t6 + 0x14) = 0;
                            }
                            v5 = (Domains::Activity *)t6;
                        }
                    }
                }
            }
        }
    }
    if (v5) {
        v5->justBorn = true;
        v5->Init(this);
    }
    return v5;
}
#endif

// 0x8022E654, size 0x114, line 523
// TODO: void Domains::DomainPriv::AbortActivity(Domains::Activity *)

#ifdef NON_MATCHING
// 0x8022E780, size 0xC4, line 640. Compiles, but does not match the original code.
void Domains::ActCheckpoint::Execute(Domains::DomainPriv *domain) {
    if (!*(int *)((char *)this + 0x8)) {
        if (domain->parentDom->progressMon) {
            domain->parentDom->progressMon->DomainLoaded(0x0ULL, domain->parentDom);
        }
        domain->parentDom->domStatus = (enStatus)4;
    } else {
        if (*(int *)((char *)this + 0x8) == 1) {
            if (domain->parentDom->progressMon) {
                domain->parentDom->progressMon->DomainReady(0x0ULL, domain->parentDom);
            }
            domain->parentDom->domStatus = (enStatus)6;
        } else {
            if (*(int *)((char *)this + 0x8) == 2) {
                domain->parentDom->domStatus = (enStatus)8;
            }
        }
    }
}
#endif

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
    this->stage = (enStage__v4)0;
    this->memDomData = 0;
    Loader::lsPoolMod.streamList.PushBack();
    unk::NodeHeader *t1 = Loader::lsPoolMod.streamList.tail.prev;
    if (((char *)t1 + 0x8)) {
        __ct__Q22IO11MediaObjectFv(((char *)t1 + 0x8));
        *(int *)((char *)t1 + 0x58) = -1;
        *(int *)((char *)t1 + 0x5c) = -1;
        ((IO::MediaFile *)((char *)t1 + 0x8))->Reset();
        *(int *)((char *)t1 + 0x7c) = 0;
        *(int *)((char *)t1 + 0x80) = 0;
        *(unsigned short *)((char *)t1 + 0x84) = 0;
        *(int *)((char *)t1 + 0x88) = 0;
        *(int *)((char *)t1 + 0x8c) = 0;
        *(int *)((char *)t1 + 0x90) = 0;
        *(int *)((char *)t1 + 0x94) = (int)__vt__Q26Loader10OurQueryCB;
    }
    unk::NodeHeader *t2 = Loader::lsPoolMod.streamList.tail.prev;
    *(int *)((char *)t2 + 0xbc) = 0;
    *(int *)((char *)t2 + 0xc0) = 2048;
    ((IO::MediaFile *)((char *)t2 + 0x8))->Reset();
    memset(((char *)t2 + 0xc4), 0, 64);
    *(int *)((char *)t2 + 0x104) = 2;
    *(unsigned char *)((char *)t2 + 0x108) = 0;
    *(int *)((char *)t2 + 0x208) = 0;
    *(int *)((char *)t2 + 0x6c) = 1;
    *(int *)((char *)t2 + 0x70) = 0;
    *(unsigned char *)((char *)t2 + 0x74) = 0;
    *(int *)((char *)t2 + 0x78) = 0;
    *(int *)((char *)t2 + 0xa8) = 0;
    *(int *)((char *)t2 + 0xb8) = 0;
    dom->loadStream = (Loader::LoadStream *)((char *)t2 + 0x8);
    unsigned short t3 = this->parcelLangID;
    *(int *)((char *)t2 + 0x7c) = 0x50202020;
    *(int *)((char *)t2 + 0x80) = (int)dom->domainName;
    *(unsigned short *)((char *)t2 + 0x84) = t3;
    *(int *)((char *)t2 + 0x88) = 0;
    *(int *)((char *)t2 + 0x8c) = 1;
    *(int *)((char *)t2 + 0x90) = 0;
    *(int *)((char *)t2 + 0xa4) = 0;
    *(int *)((char *)t2 + 0x78) = 1;
    *(int *)((char *)t2 + 0x70) = 1;
}
#endif

// 0x8022EA2C, size 0x1AC, line 768
// TODO: void Domains::ActLoadParcel::Finish(Domains::DomainPriv *)

// 0x8024F598, size 0x10, line 786
void Domains::MemCB_ParcelLoadAndParse::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x8022EC18, size 0x4D8, line 794
// TODO: void Domains::ActLoadParcel::Execute(Domains::DomainPriv *)
//   locals: enStatus__v5 isCon; int allocAlign; int numSectorsToRead; int amtToRead; enStatus__v5 isRead; enStatus__v5 isD
//           iscon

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
    unk::NodeHeader *t1;
    unk::NodeHeader *t2;
    int t4;
    unsigned short t3;
    this->stage = (enStage__v4)0;
    this->memDomData = 0;
    Loader::lsPoolMod.streamList.PushBack();
    t1 = Loader::lsPoolMod.streamList.tail.prev;
    if (((char *)t1 + 0x8)) {
        __ct__Q22IO11MediaObjectFv(((char *)t1 + 0x8));
        *(int *)((char *)t1 + 0x58) = -1;
        *(int *)((char *)t1 + 0x5c) = -1;
        ((IO::MediaFile *)((char *)t1 + 0x8))->Reset();
        *(int *)((char *)t1 + 0x7c) = 0;
        *(int *)((char *)t1 + 0x80) = 0;
        *(unsigned short *)((char *)t1 + 0x84) = 0;
        *(int *)((char *)t1 + 0x88) = 0;
        *(int *)((char *)t1 + 0x8c) = 0;
        *(int *)((char *)t1 + 0x90) = 0;
        *(int *)((char *)t1 + 0x94) = (int)__vt__Q26Loader10OurQueryCB;
    }
    t2 = Loader::lsPoolMod.streamList.tail.prev;
    *(int *)((char *)t2 + 0xbc) = 0;
    *(int *)((char *)t2 + 0xc0) = 2048;
    ((IO::MediaFile *)((char *)t2 + 0x8))->Reset();
    memset(((char *)t2 + 0xc4), 0, 64);
    *(int *)((char *)t2 + 0x104) = 2;
    *(unsigned char *)((char *)t2 + 0x108) = 0;
    *(int *)((char *)t2 + 0x208) = 0;
    *(int *)((char *)t2 + 0x6c) = 1;
    *(int *)((char *)t2 + 0x70) = 0;
    *(unsigned char *)((char *)t2 + 0x74) = 0;
    *(int *)((char *)t2 + 0x78) = 0;
    *(int *)((char *)t2 + 0xa8) = 0;
    *(int *)((char *)t2 + 0xb8) = 0;
    dom->loadStream = (Loader::LoadStream *)((char *)t2 + 0x8);
    t3 = this->parcelLangID;
    t4 = this->parcelUserKey;
    *(int *)((char *)t2 + 0x7c) = 0x50544558;
    *(int *)((char *)t2 + 0x80) = (int)dom->domainName;
    *(unsigned short *)((char *)t2 + 0x84) = t3;
    *(int *)((char *)t2 + 0x88) = t4;
    *(int *)((char *)t2 + 0x8c) = 1;
    *(int *)((char *)t2 + 0x90) = 0;
    *(int *)((char *)t2 + 0xa4) = 0;
    *(int *)((char *)t2 + 0x78) = 1;
    *(int *)((char *)t2 + 0x70) = 1;
    dom->UidProcessIdx = dom->myUIDsArray.size;
}
#endif

// 0x8024E518, size 0x6C, line 1295
// TODO: void Domains::MemFastAlloc::Allocate(void *, int)

// 0x8024E4BC, size 0x5C, line 1303
// TODO: void Domains::MemFastAlloc::Release()

// 0x8024E4B4, size 0x8, line 1309
char *Domains::MemFastAlloc::Data() const {
    return this->data;
}

#ifdef NON_MATCHING
// 0x8022FA6C, size 0x154, line 1321. Compiles, but does not match the original code.
void Domains::ActLoadMemFastParcel::Prepare(Domains::DomainPriv *dom) {
    unk::NodeHeader *t1;
    unk::NodeHeader *t2;
    int t4;
    unsigned short t3;
    this->stage = (enStage__v4)0;
    this->memDomData = 0;
    Loader::lsPoolMod.streamList.PushBack();
    t1 = Loader::lsPoolMod.streamList.tail.prev;
    if (((char *)t1 + 0x8)) {
        __ct__Q22IO11MediaObjectFv(((char *)t1 + 0x8));
        *(int *)((char *)t1 + 0x58) = -1;
        *(int *)((char *)t1 + 0x5c) = -1;
        ((IO::MediaFile *)((char *)t1 + 0x8))->Reset();
        *(int *)((char *)t1 + 0x7c) = 0;
        *(int *)((char *)t1 + 0x80) = 0;
        *(unsigned short *)((char *)t1 + 0x84) = 0;
        *(int *)((char *)t1 + 0x88) = 0;
        *(int *)((char *)t1 + 0x8c) = 0;
        *(int *)((char *)t1 + 0x90) = 0;
        *(int *)((char *)t1 + 0x94) = (int)__vt__Q26Loader10OurQueryCB;
    }
    t2 = Loader::lsPoolMod.streamList.tail.prev;
    *(int *)((char *)t2 + 0xbc) = 0;
    *(int *)((char *)t2 + 0xc0) = 2048;
    ((IO::MediaFile *)((char *)t2 + 0x8))->Reset();
    memset(((char *)t2 + 0xc4), 0, 64);
    *(int *)((char *)t2 + 0x104) = 2;
    *(unsigned char *)((char *)t2 + 0x108) = 0;
    *(int *)((char *)t2 + 0x208) = 0;
    *(int *)((char *)t2 + 0x6c) = 1;
    *(int *)((char *)t2 + 0x70) = 0;
    *(unsigned char *)((char *)t2 + 0x74) = 0;
    *(int *)((char *)t2 + 0x78) = 0;
    *(int *)((char *)t2 + 0xa8) = 0;
    *(int *)((char *)t2 + 0xb8) = 0;
    dom->loadStream = (Loader::LoadStream *)((char *)t2 + 0x8);
    t3 = this->parcelLangID;
    t4 = this->parcelUserKey;
    *(int *)((char *)t2 + 0x7c) = 0x50465354;
    *(int *)((char *)t2 + 0x80) = (int)dom->domainName;
    *(unsigned short *)((char *)t2 + 0x84) = t3;
    *(int *)((char *)t2 + 0x88) = t4;
    *(int *)((char *)t2 + 0x8c) = 1;
    *(int *)((char *)t2 + 0x90) = 0;
    *(int *)((char *)t2 + 0xa4) = 0;
    *(int *)((char *)t2 + 0x78) = 1;
    *(int *)((char *)t2 + 0x70) = 1;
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
    int t1 = *(int *)((char *)a0 + 0xb0);
    int t2 = *(int *)*(int *)((char *)a0 + 0xb0);
    int v1;
    while (t1) {
        int v2 = 0;
        if ((unsigned int)t2 >= *(int *)v1 && (unsigned int)t2 <= *(int *)v1 + (*(int *)((char *)a0 + 0xa8) << 3)) {
            v2 = 1;
        }
        if (!v2) {
        } else {
            break;
        }
    }
    *(int *)((char *)this + 0xc) = t2;
    *(int *)((char *)this + 0x10) = t1;
    *(Util::BlockAllocatorArray<Domains::MyUIDs> **)((char *)this + 0x14) = &a0->myUIDsArray;
    *(int *)((char *)this + 0x8) = 1;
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
