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

// 0x80232AB8, size 0x150, line 376
// TODO: bool Loader::MSTQueryModule::QueueDSTLoad(Loader::TableTrack *, const char *, Loader::LoadErrorCB *)
//   locals: unsigned int pathHash; TableEntry *loadEntry; int numEntries; TableEntry *seRec; int i

// 0x80232C08, size 0x284, line 534
// TODO: void Loader::QueryData::Process()
//   locals: char *domainPath; Loader::TableTrack *domTable; char *packFilePath; Loader::TableTrack *mstTable

// 0x80232E8C, size 0x18C, line 620
// TODO: void Loader::QueryData::ExamineTable(Loader::TableTrack *, Loader::SectionKey *)
//   locals: int key_sectionTypeID; unsigned short key_langID; unsigned int key_nameHash; int key_user; unsigned char key_p
//           arcelType; unsigned int key_fromDomHash; int numEntries; TableEntry *seRec; int i

// 0x80233018, size 0x68, line 694
// TODO: Loader::TableTrack * Loader::QueryData::ScanLoadedForMST(const char *)
//   locals: unsigned int pathHash; enTableType tabType

// 0x80233080, size 0x68, line 720
// TODO: Loader::TableTrack * Loader::QueryData::ScanLoadedForDST(const char *)
//   locals: unsigned int pathHash; enTableType tabType

// 0x802330E8, size 0x2E0, line 884
// TODO: void Loader::MSTLoadItem::Finish()
//   locals: Domains::MemHandle *memHandle; int useSectorSize
