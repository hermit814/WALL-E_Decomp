// 0x80233408, size 0x54, line 119
// TODO: RelativePriority * Loader::LSPoolModule::GetPriority(int &) const

// 0x8023345C, size 0xF0, line 143
// TODO: void Loader::LSPoolModule::Startup(int)

// 0x8023354C, size 0xA8, line 156
// TODO: void Loader::LSPoolModule::Shutdown(int)

// 0x802335F4, size 0xE4, line 170
// TODO: void Loader::LSPoolModule::Update(int)

// 0x802336D8, size 0x168, line 488
// TODO: void Loader::ConnectInfo::Update(Loader::LoadStream *)
//   locals: enOpStatus opStat

// 0x80233840, size 0x1B4, line 577
// TODO: void Loader::OurQueryCB::QueryDone(Loader::SectionKey *, Loader::QueryResults *)

// 0x802339F4, size 0x20, line 617
// TODO: void Loader::OurQueryCB::HandleError(Loader::LoadErrorCB::enError)

// 0x8024F578, size 0x10, line 627
void Loader::MemCB_MetaRecord::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x80233A54, size 0x1DC, line 632
// TODO: Domains::MemHandle * Loader::OurQueryCB::MakeMetaDataCopy(Loader::QueryResults *)
//   locals: int numMetaRec; int amtMetaData; MetaRecord *metaRec; int i

#ifdef NON_MATCHING
// 0x80233C30, size 0x100, line 692. Compiles, but does not match the original code.
void Loader::TransferInfo::Update(Loader::LoadStream *ls) {
    if (this->stage != 1) {
        if (this->stage != 2) {
            if (this->stage != 3) {
                if (this->stage == 4) {
                    OSLockMutex((int)&ls->mediaFile.critStatus);
                    enOpStatus t1 = ls->mediaFile.opStatus;
                    OSUnlockMutex((int)&ls->mediaFile.critStatus);
                    if (t1 != 1) {
                        this->stage = (enStage__v3)5;
                    }
                }
            } else {
                ((IO::MediaFile *)ls)->ReadAsync(this->destBuffer, this->numSectors * ls->sectorSize);
                this->stage = (enStage__v3)4;
            }
        } else {
            OSLockMutex((int)&ls->mediaFile.critStatus);
            enOpStatus t2 = ls->mediaFile.opStatus;
            OSUnlockMutex((int)&ls->mediaFile.critStatus);
            if (t2 != 1) {
                this->stage = (enStage__v3)3;
            }
        }
    } else {
        ((IO::MediaFile *)ls)->SeekAsync((IO::MediaFile::enSeekOrigin)2, ls->baseOffset + this->startSector * ls->sectorSize);
        this->stage = (enStage__v3)2;
    }
}
#endif
