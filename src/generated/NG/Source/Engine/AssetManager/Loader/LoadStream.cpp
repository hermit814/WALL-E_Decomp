char zz_data_1d0[16] = { 1 };
namespace Loader { System::Module *lsPoolModule = (System::Module *)&Loader::lsPoolMod; }
char zz_data_1e4[4] = { 1 };
char zz_bss_3f9;
char zz_bss_3fa;
char zz_bss_3fb;
char zz_bss_3fc[188];

// 0x80233408, size 0x54, line 119
RelativePriority *Loader::LSPoolModule::GetPriority(int &a0) const {
    static RelativePriority priority[4] = { { (PriorityOrder)1, Test::testSuiteModule, 1 }, { (PriorityOrder)0, Test::testSuiteModule, 2 }, { (PriorityOrder)1, IO::mediaModule, 1 }, { (PriorityOrder)0, IO::mediaModule, 2 } };
    a0 = 4;
    return priority;
}

// 0x8023345C, size 0xF0, line 143
// TODO: void Loader::LSPoolModule::Startup(int)

// 0x8023354C, size 0xA8, line 156
// TODO: void Loader::LSPoolModule::Shutdown(int)

#ifdef NON_MATCHING
// 0x802335F4, size 0xE4, line 170. Compiles, but does not match the original code.
void Loader::LSPoolModule::Update(int a0) {
    if (!a0 && this->streamList.size) {
        unk::NodeHeader *t1 = this->streamList.tail.next;
        unk::NodeHeader *v1;
        for (v1 = t1; v1 != &this->streamList.tail; v1 = v1->next) {
            switch (*(int *)((char *)v1 + 0x70)) {
            case 1:
                ((Loader::ConnectInfo *)((char *)v1 + 0x78))->Update((Loader::LoadStream *)((char *)v1 + 0x8));
                break;
            case 2:
                ((Loader::TransferInfo *)((char *)v1 + 0xa8))->Update((Loader::LoadStream *)((char *)v1 + 0x8));
                break;
            case 3: {
                switch (*(int *)((char *)v1 + 0xb8)) {
                case 1:
                    ((IO::MediaFile *)((char *)v1 + 0x8))->CloseAsync();
                    *(int *)((char *)v1 + 0xb8) = 2;
                    break;
                case 2: {
                    OSLockMutex((int)((char *)v1 + 0x3c));
                    int t2 = *(int *)((char *)v1 + 0x10);
                    OSUnlockMutex((int)((char *)v1 + 0x3c));
                    if (t2 != 1) {
                        *(int *)((char *)v1 + 0xb8) = 3;
                    }
                    break;
                }
                }
                break;
            }
            }
        }
    }
}
#endif

char zz_data_218[16] = { 1 };
namespace Domains { System::Module *dynaMemModule = (System::Module *)&Domains::dynaMemMod; }
namespace Domains { namespace  { Domains::MemVolProps g_volumeProps[3] = { { 0x1d48000, 12288, 4096 }, { 32768, 100, 32 }, { 0x10000, 100, 32 } }; } }

// 0x802336D8, size 0x168, line 488
void Loader::ConnectInfo::Update(Loader::LoadStream *ls) {
    switch (this->stage) {
    case (enStage)1: {
        *(Loader::LoadStream **)((char *)this + 0x20) = ls;
        *(Loader::ConnectInfo **)((char *)this + 0x24) = this;
        PushBack__Q24Util12PoolListBaseFv(&Loader::mstQueryMod.queryList);
        unk::NodeHeader *t1 = Loader::mstQueryMod.queryList.tail.prev;
        ((unk::NodeType *)t1)->value = (Scaleform::ScaleformListener *)&this->ourQuery;
        *(Loader::SectionKey **)((char *)t1 + 0xc) = &this->sectionKey;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x18) = 7;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = -1;
        this->stage = (enStage)2;
        break;
    }
    case (enStage)3:
        ((IO::MediaFile *)ls)->OpenAsync(ls->myPackfileName, 1, ls->myMediaTarget, this->readPriority);
        this->stage = (enStage)4;
        break;
    case (enStage)4: {
        OSLockMutex((int)&ls->mediaFile.critStatus);
        enOpStatus t2 = ls->mediaFile.opStatus;
        OSUnlockMutex((int)&ls->mediaFile.critStatus);
        if (t2 != 1) {
            this->stage = (enStage)5;
        }
        break;
    }
    case (enStage)5:
        ((IO::MediaFile *)ls)->SeekAsync((IO::MediaFile::enSeekOrigin)2, ls->baseOffset);
        this->stage = (enStage)6;
        break;
    case (enStage)6: {
        OSLockMutex((int)&ls->mediaFile.critStatus);
        enOpStatus t3 = ls->mediaFile.opStatus;
        OSUnlockMutex((int)&ls->mediaFile.critStatus);
        if (t3 != 1) {
            this->stage = (enStage)8;
        }
        break;
    }
    case (enStage)7:
        this->stage = (enStage)8;
        break;
    }
}

// 0x80233840, size 0x1B4, line 577
// TODO: void Loader::OurQueryCB::QueryDone(Loader::SectionKey *, Loader::QueryResults *)

// 0x802339F4, size 0x20, line 617
void Loader::OurQueryCB::HandleError(Loader::LoadErrorCB::enError e) {
    error = e;
    *stage = 7;
    *(bool *)(load + 0x6c) = true;
}

// 0x8024F578, size 0x10, line 627
void Loader::MemCB_MetaRecord::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x80233A54, size 0x1DC, line 632
// TODO: Domains::MemHandle * Loader::OurQueryCB::MakeMetaDataCopy(Loader::QueryResults *)
//   locals: int numMetaRec; int amtMetaData; MetaRecord *metaRec; int i

// 0x80233C30, size 0x100, line 692
void Loader::TransferInfo::Update(Loader::LoadStream *ls) {
    switch (this->stage) {
    case (enStage__v3)1:
        ((IO::MediaFile *)ls)->SeekAsync((IO::MediaFile::enSeekOrigin)2, ls->baseOffset + this->startSector * ls->sectorSize);
        this->stage = (enStage__v3)2;
        break;
    case (enStage__v3)2: {
        OSLockMutex((int)&ls->mediaFile.critStatus);
        enOpStatus t1 = ls->mediaFile.opStatus;
        OSUnlockMutex((int)&ls->mediaFile.critStatus);
        if (t1 != 1) {
            this->stage = (enStage__v3)3;
        }
        break;
    }
    case (enStage__v3)3:
        ((IO::MediaFile *)ls)->ReadAsync(this->destBuffer, this->numSectors * ls->sectorSize);
        this->stage = (enStage__v3)4;
        break;
    case (enStage__v3)4: {
        OSLockMutex((int)&ls->mediaFile.critStatus);
        enOpStatus t2 = ls->mediaFile.opStatus;
        OSUnlockMutex((int)&ls->mediaFile.critStatus);
        if (t2 != 1) {
            this->stage = (enStage__v3)5;
        }
        break;
    }
    }
}
