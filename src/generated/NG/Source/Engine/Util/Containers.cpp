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
// Util::PoolListBase::PopFront(): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802BA334, size 0x54, line 51
// Util::PoolListBase::PushBack(): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802BA388, size 0x4, line 77
Util::PoolListBase::PoolListBase() {
}

// 0x802BA38C, size 0x24, line 92
void Util::PoolListBase::SetPool(NodeHeader *pool, int n) {
    size = 0;
    tail.next = &tail;
    tail.prev = &tail;
    freeList = pool;
    poolHead = pool;
    poolSize = n;
}

// 0x802BA3B0, size 0x38, line 101
unk::NodeHeader *Util::PoolListBase::Erase(Util::PoolListBase::NodeHeader *a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = *(int *)((char *)a0 + 0x4);
    *(int *)t1 = *(int *)a0;
    *(int *)((char *)*(int *)a0 + 0x4) = *(int *)((char *)a0 + 0x4);
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)this + 0xc);
    int t2 = *(int *)this;
    *(Util::PoolListBase::NodeHeader **)((char *)this + 0xc) = a0;
    *(int *)this = t2 - 1;
    return (unk::NodeHeader *)t1;
}

// 0x802BA3E8, size 0x54, line 113
void Util::PoolListBase::Erase(Util::PoolListBase::NodeHeader *a0, Util::PoolListBase::NodeHeader *a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    unk::NodeHeader *n = (unk::NodeHeader *)a0;
    int count = 0;
    while (n != a1) {
        n = (unk::NodeHeader *)*(int *)((char *)n + 0x4);
        count++;
    }
    if (!count) {
        return;
    }
    int t1 = *(int *)a1;
    *(Util::PoolListBase::NodeHeader **)((char *)*(int *)a0 + 0x4) = a1;
    *(int *)a1 = *(int *)a0;
    *(int *)((char *)t1 + 0x4) = *(int *)((char *)this + 0xc);
    int t2 = *(int *)this;
    *(Util::PoolListBase::NodeHeader **)((char *)this + 0xc) = a0;
    *(int *)this = t2 - count;
}

// 0x802BA43C, size 0xC, line 182
void Util::NodeListBase::Clear() {
    this->tail.next = (Util::NodeListBase::NodeHeader *)this;
    this->tail.prev = (Util::NodeListBase::NodeHeader *)this;
}

// 0x802BA448, size 0x1C, line 204
void Util::NodeListBase::PushBack(NodeHeader *node) {
    node->prev = tail.prev;
    node->next = &tail;
    tail.prev->next = node;
    tail.prev = node;
}

// 0x802BA464, size 0x1C, line 216
void Util::NodeListBase::Unlink(NodeHeader *node) {
    node->next->prev = node->prev;
    node->prev->next = node->next;
}

// 0x802BA480, size 0x4, line 329
Util::PoolAllocatorBase::PoolAllocatorBase() {
}

// 0x802BA484, size 0x50, line 336
// TODO: void Util::PoolAllocatorBase::Reset()
//   locals: unsigned char *it; unsigned char *end; unsigned char *next

// 0x802BA4D4, size 0x58, line 355
void Util::PoolAllocatorBase::SetPool(void *p, int elemSize, int n) {
 this->buffer = (unsigned char *)p;
this->blockSize = elemSize;
this->maxBlocks = n;
this->size = 0;
if (n) { unsigned char *node = (unsigned char *)p;
unsigned char *last = node + elemSize * (n - 1);
while (node != last) { unsigned char *next = node + this->blockSize;
*(unsigned char **)node = next;
node = next;
} this->top = (Util::PoolAllocatorBase::NodeType *)this->buffer;
*(int *)last = 0;
} 
}
