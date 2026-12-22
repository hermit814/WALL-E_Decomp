// 0x8022E218, size 0xC, line 183
int Domains::Domain::GetAssetCount() {
    return this->domainPriv->myUIDsArray.size;
}

// 0x8022E224, size 0x78, line 188
// TODO: unsigned long long Domains::Domain::GetAssetIDFromList(int)
//   locals: Util::BlockAllocatorArray<Domains::MyUIDs> *uidArray

// 0x8022E354, size 0x138, line 251
// TODO: void Domains::DomainPriv::StartLoad(unsigned short)
//   locals: unsigned short langList[3]; Domains::Activity *activity; int i; Domains::ActLoadMemFastParcel *almfp; int j; D
//           omains::ActLoadTextureParcel *altp; Domains::ActLoadParcel *alp

// 0x8022E48C, size 0x1C8, line 458
// TODO: Domains::Activity * Domains::DomainPriv::CreateActivity(Domains::enActType)
//   locals: Domains::Activity *activity

// 0x8022E654, size 0x114, line 523
// TODO: void Domains::DomainPriv::AbortActivity(Domains::Activity *)

// 0x8022E780, size 0xC4, line 640
// TODO: void Domains::ActCheckpoint::Execute(Domains::DomainPriv *)

// 0x8022E84C, size 0x8, line 673
bool Domains::ActCheckpoint::IsDone() {
    return true;
}

// 0x8022E894, size 0x10, line 697
// TODO: void Domains::@unnamed@WAD00_cpp@::MemCB_ParcelTOC::Relocating(Domains::MemHandle *)

// 0x8024F5A8, size 0x10, line 724
// TODO: void Domains::@unnamed@WAD00_cpp@::MemCB_ParcelDATA::Relocating(Domains::MemHandle *)

// 0x8022E8E4, size 0x148, line 751
// TODO: void Domains::ActLoadParcel::Prepare(Domains::DomainPriv *)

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

// 0x8022F918, size 0x154, line 1192
// TODO: void Domains::ActLoadTextureParcel::Prepare(Domains::DomainPriv *)

// 0x8024E518, size 0x6C, line 1295
// TODO: void Domains::MemFastAlloc::Allocate(void *, int)

// 0x8024E4BC, size 0x5C, line 1303
// TODO: void Domains::MemFastAlloc::Release()

// 0x8024E4B4, size 0x8, line 1309
// TODO: char * Domains::MemFastAlloc::Data() const

// 0x8022FA6C, size 0x154, line 1321
// TODO: void Domains::ActLoadMemFastParcel::Prepare(Domains::DomainPriv *)

// 0x8022FBC0, size 0x50, line 1345
// TODO: Domains::BlobCustomAlloc * Domains::ActLoadMemFastParcel::CreateCustomAlloc()

// 0x8022FC10, size 0x90, line 1660
// TODO: void Domains::ActRegisterEnts::Init(Domains::DomainPriv *)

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
