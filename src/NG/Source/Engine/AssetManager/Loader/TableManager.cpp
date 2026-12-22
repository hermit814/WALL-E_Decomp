// 0x80233D70, size 0x238, line 148
// TODO: void Loader::TableManager::DiscardSectionTable(const char *)
//   locals: unsigned int tableNameHash

// 0x80233FA8, size 0x1E4, line 169
// TODO: unk::Iterator Loader::TableManager::DiscardSectionTableTree(Util::PoolList<Loader::TableTrack>::Iterator)

#ifdef NON_MATCHING
// 0x8023418C, size 0x10, line 293. Compiles, but does not match the original code.
void Loader::MemCB_SectTable::Relocating(Domains::MemHandle *a0) {
    Loader::SectionTable::FixUpPointers((long)a0->entry->baseAddr);
}
#endif

// 0x8023419C, size 0x9C, line 314
// TODO: void Loader::SectionTable::FixUpPointers(long)
//   locals: TableEntry *end; TableEntry *it
