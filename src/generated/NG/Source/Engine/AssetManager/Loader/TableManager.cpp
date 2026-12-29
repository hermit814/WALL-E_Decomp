// 0x80233D70, size 0x238, line 148
// TODO: void Loader::TableManager::DiscardSectionTable(const char *)
//   locals: unsigned int tableNameHash

// 0x80233FA8, size 0x1E4, line 169
// TODO: unk::Iterator Loader::TableManager::DiscardSectionTableTree(Util::PoolList<Loader::TableTrack>::Iterator)

// 0x8023418C, size 0x10, line 293
void Loader::MemCB_SectTable::Relocating(Domains::MemHandle *a0) {
    ((Loader::SectionTable *)a0->entry->baseAddr)->FixUpPointers(0);
}

// 0x8023419C, size 0x9C, line 314
void Loader::SectionTable::FixUpPointers(long a0) {
    if (*(const int *)((char *)this + 0xc) != -1) {
        *(int *)((char *)this + 0xc) += a0;
    }
    if (*(const int *)((char *)this + 0x14) != -1) {
        *(int *)((char *)this + 0x14) += a0;
    }
    TableEntry *it = (TableEntry *)((char *)this + 0x20);
    TableEntry *end = it + *(int *)((char *)this + 0x4);
    for (; it != end; it = (TableEntry *)((char *)it + 0x40)) {
        const TableEntry *t1 = (const TableEntry *)it;
        if ((int)t1->namePtr._p != -1) {
            it->namePtr._p += a0;
        }
        if ((int)t1->externName._p != -1) {
            it->externName._p += a0;
        }
        if ((int)t1->metaRecord._p != -1) {
            it->metaRecord._p += a0;
        }
    }
}
