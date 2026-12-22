// 0x802BA2C8, size 0x3C, line 5
void Util::PoolListBase::Clear() {
    if (!this->size) {
        return;
    }
    this->tail.prev->next = this->poolHead;
    unk::NodeHeader *t1 = this->tail.next;
    this->poolHead = t1;
    this->tail.next = &this->tail;
    this->tail.prev = &this->tail;
    this->size = 0;
    this->freeList = t1;
}

// 0x802BA304, size 0x30, line 41
void Util::PoolListBase::PopFront() {
    unk::NodeHeader *t2 = this->tail.next;
    unk::NodeHeader *t3 = t2->next;
    this->tail.next = t3;
    t3->prev = &this->tail;
    t2->next = this->freeList;
    this->freeList = t2;
    this->size = this->size - 1;
}

#ifdef NON_MATCHING
// 0x802BA334, size 0x54, line 51. Compiles, but does not match the original code.
void Util::PoolListBase::PushBack() {
    unk::NodeHeader *t2 = this->freeList->next;
    this->freeList->prev = this->tail.prev;
    this->freeList->next = &this->tail;
    this->tail.prev->next = this->freeList;
    int t3 = this->peakSize;
    int t4 = this->size + 1;
    this->tail.prev = this->freeList;
    this->freeList = t2;
    this->size = t4;
    if (t3 >= t4) {
        return;
    }
    this->peakSize = t4;
}
#endif

// 0x802BA388, size 0x4, line 77
Util::PoolListBase::PoolListBase() {
}

// 0x802BA38C, size 0x24, line 92
// TODO: void Util::PoolListBase::SetPool(Util::PoolListBase::NodeHeader *, int)

// 0x802BA3B0, size 0x38, line 101
// TODO: unk::NodeHeader * Util::PoolListBase::Erase(Util::PoolListBase::NodeHeader *)

// 0x802BA3E8, size 0x54, line 113
// TODO: void Util::PoolListBase::Erase(Util::PoolListBase::NodeHeader *, Util::PoolListBase::NodeHeader *)
//   locals: int count; unk::NodeHeader *back; unk::NodeHeader *n

// 0x802BA43C, size 0xC, line 182
void Util::NodeListBase::Clear() {
    this->tail.next = (unk::NodeHeader *)this;
    this->tail.prev = (unk::NodeHeader *)this;
}

// 0x802BA448, size 0x1C, line 204
// TODO: void Util::NodeListBase::PushBack(Util::NodeListBase::NodeHeader *)

// 0x802BA464, size 0x1C, line 216
// TODO: void Util::NodeListBase::Unlink(Util::NodeListBase::NodeHeader *)

// 0x802BA480, size 0x4, line 329
Util::PoolAllocatorBase::PoolAllocatorBase() {
}

#ifdef NON_MATCHING
// 0x802BA484, size 0x50, line 336. Compiles, but does not match the original code.
void Util::PoolAllocatorBase::Reset() {
    if (!this->maxBlocks) {
        return;
    }
    unsigned char *t1 = this->buffer;
    int t2 = this->blockSize * (this->maxBlocks - 1);
    unsigned char *it = t1;
    while (it != &t1[t2]) {
        *(unsigned char **)it = &it[this->blockSize];
        it = &it[this->blockSize];
    }
    this->top = (unk::NodeType__v8 *)this->buffer;
    *(int *)&t1[t2] = 0;
}
#endif

// 0x802BA4D4, size 0x58, line 355
// TODO: void Util::PoolAllocatorBase::SetPool(void *, int, int)
