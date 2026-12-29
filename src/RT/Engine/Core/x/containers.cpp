// containers.cpp: written by hand, 1 of 1 functions match the original (REV0).

// inlined everywhere
void pool_list_base::push_back()
{
    node_base *n = alloc();
    n->prev = tail.prev;
    n->next = &tail;
    n->next->prev = n;
    n->prev->next = n;
    _size++;
}

// inlined everywhere
void pool_list_base::create(S32 node_size, S32 max_size, U32 memtag, void *buffer)
{
    xASSERT_L(43, node_size > sizeof(node_base));
    xASSERT_L(44, (node_size % 4) == 0);
    xASSERT_L(45, max_size > 0);
    if (!buffer)
        this->buffer = xMEMALLOC(node_size * max_size, 0, (eMemMgrTag)memtag, 0);
    else
        this->buffer = buffer;
    _max_size = max_size;
    reset(node_size);
}

// 0x8000BE40, size 0x68, line 54
void pool_list_base::reset(S32 node_size)
{
    xASSERT_L(56, _max_size > 0);
    xASSERT_L(57, buffer != 0);
    _size = 0;
    head.next = &tail;
    head.prev = NULL;
    tail.prev = &head;
    tail.next = NULL;
    if (!buffer)
        return;
    stack = (node_base *)buffer;
    U8 *mem = (U8 *)buffer, *end_mem = mem + (_max_size - 1) * node_size;
    for (; mem != end_mem; mem += node_size)
        ((node_base *)mem)->next = (node_base *)(mem + node_size);
    ((node_base *)mem)->next = NULL;
}

// inlined everywhere
pool_list_base::node_base *pool_list_base::erase(node_base *it)
{
#ifdef DEBUG
    node_base *alive = head.next;
    for (; alive != &tail; alive = alive->next)
    {
        if (it == alive)
            break;
    }
    xASSERT_L(98, alive != &tail);
#endif

    xASSERT_L(100, it != &tail);
    xASSERT_L(101, _size > 0);
    node_base *next = it->next, *prev = it->prev;
    next->prev = prev;
    prev->next = next;
    free(it);
    _size--;
    return next;
}
