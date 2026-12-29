// Containers.cpp: written by hand, 12 of 13 functions match the original (REV0).
// Not matching yet:
//   Util::PoolAllocatorBase::Reset

namespace Util
{

// 0x802BA2C8, size 0x3C, line 5
void PoolListBase::Clear()
{
    if (size == 0)
        return;

    NGASSERT(tail.next != 0);
    NGASSERT(tail.prev != 0);
    NGASSERT(size <= poolSize);







    tail.prev->next = poolHead;
    poolHead = tail.next;
    tail.prev = tail.next = &tail;
    size = 0;
    freeList = poolHead;
}

// 0x802BA304, size 0x30, line 41
void PoolListBase::PopFront()
{
    NGASSERT((size > 0) && (tail.next != 0));
    NodeHeader *deadNode = tail.next;
    tail.next = deadNode->next;
    tail.next->prev = &tail;
    deadNode->next = freeList;
    freeList = deadNode;
    size--;
}

// 0x802BA334, size 0x54, line 51
void PoolListBase::PushBack()
{
    NGASSERT(freeList != 0);
    NodeHeader *poolNext = freeList->next;
    freeList->prev = tail.prev;
    freeList->next = &tail;
    tail.prev->next = freeList;
    tail.prev = freeList;
    freeList = poolNext;
    size++;

    if (peakSize < size)
        peakSize = size;

}

// 0x802BA388, size 0x4, line 77
PoolListBase::PoolListBase()
{











}

// 0x802BA38C, size 0x24, line 92
void PoolListBase::SetPool(NodeHeader *pool, int n)
{
    size = 0;
    tail.prev = tail.next = &tail;
    freeList = pool;
    poolHead = pool;
    poolSize = n;
}

// 0x802BA3B0, size 0x38, line 101
PoolListBase::NodeHeader *PoolListBase::Erase(NodeHeader *node)
{
    NGASSERT((node != 0) && (node != &tail));
    NodeHeader *next = node->next;
    node->next->prev = node->prev;
    node->prev->next = node->next;
    node->next = freeList;
    freeList = node;
    size--;

    return next;
}

// 0x802BA3E8, size 0x54, line 113
void PoolListBase::Erase(NodeHeader *first, NodeHeader *last)
{
    NGASSERT((first != 0) && (last != 0));
    NGASSERT(first != &tail);
    NGASSERT(size > 0);


    int count = 0;
    for (NodeHeader *n = first; n != last; n = n->next)
        count++;
    NGASSERT(count <= size);
    if (count == 0)
        return;
    NodeHeader *back = last->prev;
    first->prev->next = last;
    last->prev = first->prev;
    back->next = freeList;
    freeList = first;
    size -= count;
}

// 0x802BA43C, size 0xC, line 182
void NodeListBase::Clear()
{
    NGASSERT(tail.next != 0);






    tail.prev = tail.next = &tail;
}

// 0x802BA448, size 0x1C, line 204
void NodeListBase::PushBack(NodeHeader *node)
{
    NGASSERT(node != 0);



    node->prev = tail.prev;
    node->next = &tail;
    tail.prev->next = node;
    tail.prev = node;
}

// 0x802BA464, size 0x1C, line 216
void NodeListBase::Unlink(NodeHeader *node)
{
    NGASSERT(node != 0);
    NGASSERT(node->next != 0);
    NGASSERT(node->prev != 0);
    NGASSERT(node->next->prev == node);
    NGASSERT(node->prev->next == node);



    node->next->prev = node->prev;
    node->prev->next = node->next;
}

// 0x802BA480, size 0x4, line 329
PoolAllocatorBase::PoolAllocatorBase()
{



}

// 0x802BA484, size 0x50, line 336 (does not match yet)
void PoolAllocatorBase::Reset()
{
    if (maxBlocks == 0)
        return;

    NGASSERT(buffer != 0);


    unsigned char *it = buffer, *end = buffer + blockSize * (maxBlocks - 1);
    while (it != end)
    {
        unsigned char *next = it + blockSize;
        *(unsigned char **)it = next;
        it = next;
    }
    top = (NodeType *)buffer;
    *(unsigned char **)end = 0;
}

// 0x802BA4D4, size 0x58, line 355
void PoolAllocatorBase::SetPool(void *p, int _blockSize, int _maxBlocks)
{
    NGASSERT(p != 0);
    NGASSERT(_blockSize >= sizeof(NodeType));
    NGASSERT(_maxBlocks > 0);
    buffer = (unsigned char *)p;
    blockSize = _blockSize;
    maxBlocks = _maxBlocks;
    size = 0;
    Reset();
}
}
