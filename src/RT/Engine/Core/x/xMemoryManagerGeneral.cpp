// xMemoryManagerGeneral.cpp: written by hand, 2 of 6 functions match the original (REV0).
// Not matching yet:
//   xMemoryManagerGeneral::DoAllocate, xMemoryManagerGeneral::DoFree, xMemoryManagerGeneral::DoReallocate,
//   xMemoryManagerGeneral::ShortenNode

// 0x8004DC70, size 0x8, line 716
unsigned int xMemoryManagerGeneral::DoGetBlockSize(void *pointer) const
{
    return ((AllocatedNode*)pointer - 1)->size;
}

// 0x8004DC80, size 0xF4, line 797
void xMemoryManagerGeneral::MergeNodes(xMemoryManagerGeneral::FreeNode *node)
{
    xMemoryManagerGeneral::FreeNode *freeNode = node->prev;
    if (freeNode) {
        void *v1 = !this->dir ? (void *)((char *)freeNode + 16 + freeNode->size) : (void *)((int)((char *)freeNode - 0x10) - freeNode->size);
        if ((unsigned int)v1 == (unsigned int)node) {
            freeNode->size += node->size + 16;
            node->prev->next = node->next;
            if (node->next) {
                node->next->prev = node->prev;
            } else {
                this->freeEnd = node->prev;
            }
            freeNode = node->prev;
        } else {
            freeNode = node;
        }
    } else {
        freeNode = node;
    }
    if (freeNode->next) {
        void *v4 = !this->dir ? (void *)((char *)freeNode + 16 + freeNode->size) : (void *)((int)((char *)freeNode - 0x10) - freeNode->size);
        if ((unsigned int)v4 == (unsigned int)freeNode->next) {
            freeNode->size += freeNode->next->size + 16;
            freeNode->next = freeNode->next->next;
            if (freeNode->next) {
                freeNode->next->prev = freeNode;
                return;
            } else {
                this->freeEnd = freeNode;
            }
        }
    }
}
