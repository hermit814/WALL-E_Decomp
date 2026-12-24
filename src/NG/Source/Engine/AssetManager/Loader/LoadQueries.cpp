// 0x80232578, size 0x10, line 147
Loader::DomainDirMgr *Loader::DomainDirectoryManager() {
    return &Loader::mstQueryMod.domainDirMgr;
}

// 0x80232588, size 0x10, line 152
Loader::TableManager *Loader::GetTableManager() {
    return &Loader::mstQueryMod.tableManager;
}

char zz_bss_281;
char zz_bss_282;
char zz_bss_283;
char zz_bss_284[372];

// 0x80232598, size 0x64, line 207
RelativePriority *Loader::MSTQueryModule::GetPriority(int &a0) const {
    static RelativePriority priority[6] = { { (PriorityOrder)1, Test::testSuiteModule, 1 }, { (PriorityOrder)0, Test::testSuiteModule, 2 }, { (PriorityOrder)1, IO::mediaModule, 1 }, { (PriorityOrder)0, IO::mediaModule, 2 }, { (PriorityOrder)1, Domains::dynaMemModule, 1 }, { (PriorityOrder)0, Domains::dynaMemModule, 2 } };
    a0 = 6;
    return priority;
}

// 0x802325FC, size 0x138, line 229
// TODO: void Loader::MSTQueryModule::Startup(int)

// 0x80232734, size 0x1E0, line 244
// TODO: void Loader::MSTQueryModule::Shutdown(int)

#ifdef NON_MATCHING
// 0x80232914, size 0x1A4, line 259. Compiles, but does not match the original code.
void Loader::MSTQueryModule::Update(int a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1;
    int t10;
    int t9;
    int t8;
    int t15;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    bool v1;
    int t11;
    bool t12;
    int t13;
    bool t14;
    if (!a0) {
        if (*(int *)((char *)this + 0xd8)) {
            t1 = *(int *)((char *)this + 0xe0) + 8;
            if (!*(int *)t1) {
                *(unsigned char *)((char *)this + 0xf4) = 1;
                this->workFile.Reset();
                if (*(unsigned char *)((char *)t1 + 0x4)) {
                    t2 = *(int *)((char *)t1 + 0x8);
                    *(IO::MediaFile **)((char *)t1 + 0x220) = &this->workFile;
                    t3 = t1 + 552;
                    *(int *)((char *)t1 + 0x224) = t2;
                    t4 = t1 + 272;
                    *(int *)((char *)t1 + 0x328) = -1;
                    *(unsigned char *)((char *)t1 + 0x228) = 0;
                    *(int *)((char *)t1 + 0x334) = 2;
                    *(Loader::MemCB_SectTable **)((char *)t1 + 0x338) = &Loader::memCB_sectTable;
                    *(int *)((char *)t1 + 0x33c) = 0;
                    *(int *)((char *)t1 + 0x340) = 0;
                    *(int *)((char *)t1 + 0x21c) = 1;
                    strncpy((char *)t3, (const char *)t4, 256);
                } else {
                    t5 = *(int *)((char *)t1 + 0x8);
                    *(IO::MediaFile **)((char *)t1 + 0x220) = &this->workFile;
                    t6 = t1 + 560;
                    *(int *)((char *)t1 + 0x224) = t5;
                    t7 = t1 + 272;
                    *(int *)((char *)t1 + 0x330) = -1;
                    *(unsigned char *)((char *)t1 + 0x230) = 0;
                    *(int *)((char *)t1 + 0x33c) = 2;
                    *(Loader::MemCB_SectTable **)((char *)t1 + 0x340) = &Loader::memCB_sectTable;
                    *(int *)((char *)t1 + 0x344) = 0;
                    t8 = *(int *)((char *)t1 + 0x218);
                    t9 = *(int *)((char *)t1 + 0x214);
                    t10 = *(int *)((char *)t1 + 0x210);
                    *(int *)((char *)t1 + 0x21c) = 1;
                    strncpy((char *)t6, (const char *)t7, 256);
                    *(int *)((char *)t1 + 0x330) = t8;
                    *(int *)((char *)t1 + 0x22c) = t10;
                    *(int *)((char *)t1 + 0x228) = t9;
                }
                *(int *)t1 = 1;
            }
            if (*(unsigned char *)((char *)t1 + 0x4)) {
                t11 = t1 + 540;
                t12 = ((Loader::ExtractMastST *)t11)->Update();
                v1 = t12;
            } else {
                t13 = t1 + 540;
                t14 = ((Loader::ExtractNormST *)t13)->Update();
                v1 = t14;
            }
            if (v1) {
                *(int *)t1 = 2;
            }
            if (*(int *)t1 == 2) {
                ((Loader::MSTLoadItem *)t1)->Finish();
                PopFront__Q24Util12PoolListBaseFv(&this->loadQueue);
                *(unsigned char *)((char *)this + 0xf4) = 0;
            }
        }
        if (*(int *)((char *)this + 0xbc)) {
            t15 = *(int *)((char *)this + 0xc4) + 8;
            ((Loader::QueryData *)t15)->Process();
            if (*(int *)((char *)t15 + 0x1c) == 3) {
                PopFront__Q24Util12PoolListBaseFv(&this->queryList);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80232AB8, size 0x150, line 376. Compiles, but does not match the original code.
bool Loader::MSTQueryModule::QueueDSTLoad(Loader::TableTrack *a0, const char *a1, Loader::LoadErrorCB *a2) {
    unk::NodeHeader *t8;
    unk::NodeHeader *t10;
    TableEntry *loadEntry;
    int t6;
    Domains::AllocEntry *t1;
    Domains::AllocEntry *v1;
    signed char t3;
    int t9;
    int t11;
    TableEntry *seRec;
    char *v3;
    int v2;
    char *t2;
    t1 = a0->tableMem->entry;
    t2 = t1->baseAddr;
    v1 = t1;
    seRec = (TableEntry *)a1;
    v2 = 0;
    while ((signed char)*(unsigned char *)seRec != 0) {
        t3 = (signed char)v1;
        seRec = (TableEntry *)((char *)seRec + 0x1);
        v2 = t3 + v2 * 131;
        v1 = (Domains::AllocEntry *)t3;
    }
    t6 = *(int *)((char *)t2 + 0x4);
    if (t6 > 0) {
        loadEntry = 0;
        v3 = t2 + 32;
        for (int i7 = 0; i7 < t6; i7++) {
            if ((unsigned int)*(int *)v3 == 0x53454354 && (unsigned int)*(int *)((char *)v3 + 0xc) == v2 && (*(int *)((char *)v3 + 0x2c) & 0x10000) == 0) {
                loadEntry = (TableEntry *)v3;
                break;
            }
            v3 += 64;
        }
        if (v3 == 0) {
            ((VObj_0_0_E8EA *)a2)->f0(8);
            return false;
        } else {
            this->loadQueue.PushBack();
            t8 = this->loadQueue.tail.prev;
            *(int *)((char *)t8 + 0x8) = 0;
            *(unsigned char *)((char *)t8 + 0xc) = 0;
            *(Loader::TableTrack **)((char *)t8 + 0x14) = a0;
            *(Loader::LoadErrorCB **)((char *)t8 + 0x10) = a2;
            strncpy((char *)((char *)t8 + 0x18), (const char *)loadEntry->namePtr._p, 256);
            strncpy((char *)((char *)t8 + 0x118), a0->tableName, 256);
            t9 = a0->sectorSize;
            *(int *)((char *)t8 + 0x218) = loadEntry->startSector * t9;
            *(int *)((char *)t8 + 0x21c) = loadEntry->sizeOnDisk;
            *(int *)((char *)t8 + 0x220) = t9;
            return true;
        }
    } else {
        if (t2 + 32 == 0) {
            ((VObj_0_0_E8EA *)a2)->f0(8);
            return false;
        } else {
            this->loadQueue.PushBack();
            t10 = this->loadQueue.tail.prev;
            *(int *)((char *)t10 + 0x8) = 0;
            *(unsigned char *)((char *)t10 + 0xc) = 0;
            *(Loader::TableTrack **)((char *)t10 + 0x14) = a0;
            *(Loader::LoadErrorCB **)((char *)t10 + 0x10) = a2;
            strncpy((char *)((char *)t10 + 0x18), (const char *)*(int *)((char *)0 + 0x10), 256);
            strncpy((char *)((char *)t10 + 0x118), a0->tableName, 256);
            t11 = a0->sectorSize;
            *(int *)((char *)t10 + 0x218) = *(int *)((char *)0 + 0x1c) * t11;
            *(int *)((char *)t10 + 0x21c) = *(int *)((char *)0 + 0x20);
            *(int *)((char *)t10 + 0x220) = t11;
            return true;
        }
    }
}
#endif

// 0x80232C08, size 0x284, line 534
// TODO: void Loader::QueryData::Process()
//   locals: char *domainPath; Loader::TableTrack *domTable; char *packFilePath; Loader::TableTrack *mstTable

#ifdef NON_MATCHING
// 0x80232E8C, size 0x18C, line 620. Compiles, but does not match the original code.
void Loader::QueryData::ExamineTable(Loader::TableTrack *a0, Loader::SectionKey *a1) {
    int t7;
    unsigned char t9;
    int t2;
    unsigned short t3;
    char *t4;
    char *t5;
    TableEntry *seRec;
    int v1;
    int v2;
    int v6;
    char *t10;
    char *v3;
    signed char v4;
    int v5;
    int t12;
    int key_sectionTypeID;
    char *v7;
    Loader::QueryData *v8;
    Loader::TableTrack *v9;
    Loader::QueryData *v10;
    int v11;
    int v12;
    unsigned short v13;
    Loader::QueryAnswerCB *t14;
    t2 = a1->sectionTypeID;
    t3 = a1->packLangID;
    t4 = a0->tableMem->entry->baseAddr;
    t5 = a1->sectionName;
    seRec = (TableEntry *)t5;
    v2 = 0;
    while ((signed char)*(unsigned char *)seRec != 0) {
        seRec = (TableEntry *)((char *)seRec + 0x1);
        v2 = (signed char)v1 + v2 * 131;
    }
    t7 = a1->userKey;
    t9 = (unsigned char)a1->parcelType;
    if (a1->parcelType == 3) {
        t10 = a1->fromDomainName;
        v3 = t10;
        v4 = v1;
        v5 = 0;
        while (*v3 != 0) {
            v3++;
            v5 = v4 + v5 * 131;
        }
        v6 = v5;
    } else {
        v6 = 0;
    }
    t12 = *(int *)((char *)t4 + 0x4);
    if (t12 > 0) {
        key_sectionTypeID = t2;
        v7 = t4 + 32;
        v8 = this;
        v9 = a0;
        v10 = this;
        v11 = v6;
        v12 = v2;
        v13 = t3;
        for (int i13 = 0; i13 < t12; i13++) {
            if (*(int *)v7 == key_sectionTypeID && *(unsigned short *)((char *)v7 + 0x4) == v13) {
                if (t7 < 0 || *(int *)((char *)v7 + 0x8) == t7) {
                    if ((unsigned int)*(int *)((char *)v7 + 0xc) == v12 && (*(int *)((char *)v7 + 0x2c) & 0x10000) == 0 && v7[6] == t9) {
                        if (t9 != 3 || (unsigned int)*(int *)((char *)v7 + 0x14) == v11) {
                            v8->queryResults.tableEntry = (TableEntry *)v7;
                            t14 = v8->userAnswerCB;
                            v8->queryResults.tableContext = v9;
                            v8->queryResults.onMediaTarget = (IO::enMediaTarget)2;
                            v8->queryResults.packfileName = v9->parentTable->tableName;
                            v8->queryResults.sectorSize = v9->sectorSize;
                            ((VObj_0_1_BB62 *)t14)->f1(v10->userSectionKey);
                            return;
                        }
                    }
                }
            }
            v7 += 64;
        }
        ((VObj_0_0_E8EA *)v8->userAnswerCB)->f0(11);
        return;
    } else {
        ((VObj_0_0_E8EA *)this->userAnswerCB)->f0(11);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80233018, size 0x68, line 694. Compiles, but does not match the original code.
Loader::TableTrack *Loader::QueryData::ScanLoadedForMST(const char *a0) {
    unsigned int pathHash;
    unsigned int v1;
    const char *v2;
    for (v1 = 0, v2 = a0; *v2; v1 = *v2 + pathHash, v2++) {
        pathHash = v1 * 131;
    }
    unk::NodeHeader *t1 = &Loader::mstQueryMod.tableManager.tableList.tail;
    pathHash = (unsigned int)t1;
    unk::NodeHeader *v3;
    for (v3 = Loader::mstQueryMod.tableManager.tableList.tail.next; (unsigned int)v3 != (unsigned int)pathHash; v3 = v3->next) {
        void *t2 = ((char *)v3 + 0x8);
        if (!((unk::NodeType *)v3)->value) {
            if ((unsigned int)*(int *)((char *)v3 + 0x118) == v1) {
                return (Loader::TableTrack *)t2;
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80233080, size 0x68, line 720. Compiles, but does not match the original code.
Loader::TableTrack *Loader::QueryData::ScanLoadedForDST(const char *a0) {
    unsigned int pathHash;
    unsigned int v1;
    const char *v2;
    for (v1 = 0, v2 = a0; *v2; v1 = *v2 + pathHash, v2++) {
        pathHash = v1 * 131;
    }
    unk::NodeHeader *t1 = &Loader::mstQueryMod.tableManager.tableList.tail;
    pathHash = (unsigned int)t1;
    unk::NodeHeader *v3;
    for (v3 = Loader::mstQueryMod.tableManager.tableList.tail.next; (unsigned int)v3 != (unsigned int)pathHash; v3 = v3->next) {
        void *t2 = ((char *)v3 + 0x8);
        if (((unk::NodeType *)v3)->value == (Scaleform::ScaleformListener *)1) {
            if ((unsigned int)*(int *)((char *)v3 + 0x118) == v1) {
                return (Loader::TableTrack *)t2;
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802330E8, size 0x2E0, line 884. Compiles, but does not match the original code.
void Loader::MSTLoadItem::Finish() {
    Domains::MemHandle *t1;
    Domains::MemHandle *memHandle;
    int useSectorSize;
    Loader::TableTrack *t8;
    void *t9;
    Domains::AllocEntry *t10;
    void *t11;
    Domains::AllocEntry *t12;
    Domains::AllocEntry *t2;
    signed char t3;
    Domains::DynaMemMgr *t4;
    BlockOfHandles *v1;
    int t5;
    int v2;
    int t6;
    int t7;
    int v3;
    int v4;
    void *v5;
    int v6;
    int v7;
    void *v8;
    if (this->status != 3) {
        if (this->loadingMaster) {
            t1 = this->extractMast.finfHandle;
            memHandle = this->extractMast.memHandle;
            this->extractMast.memHandle = 0;
            useSectorSize = this->extractMast.pfInfo.sectorSize;
            this->extractMast.useMemVolume = (Domains::enVolIdx)0;
            this->extractMast.loadFile = 0;
            if (t1 != 0 && t1 != &Domains::nullHandle) {
                t2 = t1->entry;
                t3 = t2->volIndex;
                t4 = Domains::dynaMemMod.memMgr;
                t2->next->prev = t2->prev;
                t2->prev->next = t2->next;
                if (t4->memVolume[t3].useMalloc != 0) {
                    Memory::FreePhysicalMemory(t1, 1, (Memory::PhysicalMemoryPool)0);
                } else {
                    t2->status = 1;
                    t2->isPrimary = 0;
                    t2->volIndex = -1;
                    t2->unusedPad = 0;
                    t2->memHandle = 0;
                    t4->memVolume[t3].mat.freeList.InsertSorted(t2, Domains::DLList_Sort_MemAddr);
                    t4->memVolume[t3].compactor.needMerge = true;
                    v1 = t4->memVolume[t3].memHandleList.blockHead;
                    while (v1 != 0) {
                        t5 = *(int *)((char *)v1 + 0xc);
                        v2 = 0;
                        if ((unsigned int)t1 > (unsigned int)t5 && (unsigned int)t1 < (unsigned int)(t5 + *(int *)v1 * *(int *)((char *)v1 + 0x4))) {
                            v2 = 1;
                        }
                        if (v2 != 0) {
                            t6 = *(int *)((char *)v1 + 0x10);
                            *(Domains::MemHandle **)((char *)v1 + 0x10) = t1;
                            *(int *)t1 = t6;
                            t7 = *(int *)((char *)v1 + 0x8);
                            (*(int *)((char *)v1 + 0x8))--;
                            if (*(int *)((char *)v1 + 0x8) == 0) {
                                t4->memVolume[t3].memHandleList.FreeEmptyHandleListBlocks();
                                break;
                            }
                            break;
                        }
                        v1 = (BlockOfHandles *)*(int *)((char *)v1 + 0x14);
                    }
                }
            }
            this->extractMast.finfHandle = 0;
        } else {
            memHandle = this->extractNorm.memHandle;
            this->extractNorm.memHandle = 0;
            useSectorSize = this->extractMast.pfInfo.tableStart;
            this->extractMast.finfHandle = 0;
            this->extractMast.loadFile = 0;
        }
        if (memHandle != 0) {
            t8 = this->parentTrack;
            if (t8 != 0) {
                useSectorSize = t8->sectorSize;
            }
            if (this->loadingMaster) {
                t9 = (void *)&Loader::mstQueryMod.tableManager;
                ((Util::PoolListBase *)t9)->PushBack();
                t10 = ((Domains::MemHandle *)t9)->entry;
                *(int *)((char *)t10 + 0x8) = 0;
                strncpy(((char *)t10 + 0x18), this->tableName, 256);
                *(unsigned char *)((char *)t10 + 0x117) = 0;
                v3 = 0;
                v4 = v3;
                for (v5 = (void *)((char *)t10 + 0x18); (signed char)((Domains::MemHandle *)v5)->lockFlags != 0; v5 = (void *)((char *)v5 + 0x1)) {
                    v3 = (signed char)((Domains::MemHandle *)v5)->lockFlags + v4 * 131;
                    v4 = v3;
                }
                *(int *)((char *)t10 + 0x118) = v4;
                t10->baseAddr = 0;
                *(Domains::MemHandle **)((char *)t10 + 0x11c) = memHandle;
                *(unsigned char *)((char *)t10 + 0x10) = 0;
                t10->memHandle = (Domains::MemHandle *)useSectorSize;
                ((Loader::SectionTable *)memHandle->entry->baseAddr)->FixUpPointers((long)memHandle->entry->baseAddr);
            } else {
                t11 = (void *)&Loader::mstQueryMod.tableManager;
                ((Util::PoolListBase *)t11)->PushBack();
                t12 = ((Domains::MemHandle *)t11)->entry;
                if (t8 == 0) {
                    *(int *)((char *)t12 + 0x8) = 0;
                } else {
                    *(int *)((char *)t12 + 0x8) = 1;
                }
                strncpy(((char *)t12 + 0x18), this->tableName, 256);
                *(unsigned char *)((char *)t12 + 0x117) = 0;
                v6 = 0;
                v7 = v6;
                for (v8 = (void *)((char *)t12 + 0x18); (signed char)((Domains::MemHandle *)v8)->lockFlags != 0; v8 = (void *)((char *)v8 + 0x1)) {
                    v6 = (signed char)((Domains::MemHandle *)v8)->lockFlags + v7 * 131;
                    v7 = v6;
                }
                *(int *)((char *)t12 + 0x118) = v7;
                t12->baseAddr = (char *)t8;
                *(Domains::MemHandle **)((char *)t12 + 0x11c) = memHandle;
                *(unsigned char *)((char *)t12 + 0x10) = 0;
                t12->memHandle = (Domains::MemHandle *)useSectorSize;
                ((Loader::SectionTable *)memHandle->entry->baseAddr)->FixUpPointers((long)memHandle->entry->baseAddr);
            }
        }
        this->status = (enStatus__v3)3;
    }
}
#endif
