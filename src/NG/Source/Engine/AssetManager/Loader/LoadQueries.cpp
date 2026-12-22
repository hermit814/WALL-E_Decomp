// 0x80232578, size 0x10, line 147
Loader::DomainDirMgr *Loader::DomainDirectoryManager() {
    return &Loader::mstQueryMod.domainDirMgr;
}

// 0x80232588, size 0x10, line 152
Loader::TableManager *Loader::GetTableManager() {
    return &Loader::mstQueryMod.tableManager;
}

// 0x80232598, size 0x64, line 207
// TODO: RelativePriority * Loader::MSTQueryModule::GetPriority(int &) const

// 0x802325FC, size 0x138, line 229
// TODO: void Loader::MSTQueryModule::Startup(int)

// 0x80232734, size 0x1E0, line 244
// TODO: void Loader::MSTQueryModule::Shutdown(int)

// 0x80232914, size 0x1A4, line 259
// TODO: void Loader::MSTQueryModule::Update(int)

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
    while ((signed char)*(unsigned char *)seRec) {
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
            if ((unsigned int)*(int *)v3 == 0x53454354 && (unsigned int)*(int *)((char *)v3 + 0xc) == v2 && !(*(int *)((char *)v3 + 0x2c) & 0x10000)) {
                loadEntry = (TableEntry *)v3;
                break;
            }
            v3 += 64;
        }
        if (!v3) {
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
        if (!(t2 + 32)) {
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
    int v4;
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
    v6 = 0;
    if (a1->parcelType == 3) {
        t10 = a1->fromDomainName;
        v3 = t10;
        v4 = v1;
        v5 = 0;
        while (*v3 != 0) {
            v3++;
            v5 = (signed char)v4 + v5 * 131;
        }
        v6 = v5;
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
    Loader::QueryData *v1 = this;
    const char *v2 = a0;
    int v3 = 0;
    while (*v2) {
        signed char t1 = (signed char)v1;
        v2++;
        v3 = t1 + v3 * 131;
        v1 = (Loader::QueryData *)t1;
    }
    unk::NodeHeader *t2 = Loader::mstQueryMod.tableManager.tableList.tail.next;
    unk::NodeHeader *v4 = t2;
    while (v4 != &Loader::mstQueryMod.tableManager.tableList.tail) {
        unk::NodeHeader *v5;
        if (!*(int *)((char *)v4 + 0x8)) {
            if ((unsigned int)*(int *)((char *)v4 + 0x118) == v3) {
                return (Loader::TableTrack *)((char *)v4 + 0x8);
            }
            v5 = v4->next;
        } else {
            v5 = v4->next;
        }
        v4 = v5;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80233080, size 0x68, line 720. Compiles, but does not match the original code.
Loader::TableTrack *Loader::QueryData::ScanLoadedForDST(const char *a0) {
    Loader::QueryData *v1 = this;
    const char *v2 = a0;
    int v3 = 0;
    while (*v2) {
        signed char t1 = (signed char)v1;
        v2++;
        v3 = t1 + v3 * 131;
        v1 = (Loader::QueryData *)t1;
    }
    unk::NodeHeader *t2 = Loader::mstQueryMod.tableManager.tableList.tail.next;
    unk::NodeHeader *v4 = t2;
    while (v4 != &Loader::mstQueryMod.tableManager.tableList.tail) {
        unk::NodeHeader *v5;
        if (*(int *)((char *)v4 + 0x8) == 1) {
            if ((unsigned int)*(int *)((char *)v4 + 0x118) == v3) {
                return (Loader::TableTrack *)((char *)v4 + 0x8);
            }
            v5 = v4->next;
        } else {
            v5 = v4->next;
        }
        v4 = v5;
    }
    return 0;
}
#endif

// 0x802330E8, size 0x2E0, line 884
// TODO: void Loader::MSTLoadItem::Finish()
//   locals: Domains::MemHandle *memHandle; int useSectorSize
