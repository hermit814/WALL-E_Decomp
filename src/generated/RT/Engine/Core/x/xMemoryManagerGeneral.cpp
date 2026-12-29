// 0x8004D290, size 0x280, line 123
// TODO: void * xMemoryManagerGeneral::DoAllocate(unsigned int, unsigned int)
//   locals: xMemoryManagerGeneral::FreeNode *node; unsigned int nodeSize; xMemoryManagerGeneral::FreeNode *search

// 0x8004D510, size 0xD4, line 323
// TODO: void xMemoryManagerGeneral::DoFree(void *)
//   locals: xMemoryManagerGeneral::AllocatedNode *allocatedNode; unsigned int size; xMemoryManagerGeneral::FreeNode *node;
//            xMemoryManagerGeneral::FreeNode *insertBefore

// 0x8004D5F0, size 0x678, line 407
// TODO: void * xMemoryManagerGeneral::DoReallocate(void *, unsigned int, unsigned int)
//   locals: xMemoryManagerGeneral::AllocatedNode *allocatedNode; unsigned int nodeSize; xMemoryManagerGeneral::FreeNode *a
//           fterNode; unsigned int sizeBeforeNode; unsigned int sizeAfterNode; void *dataStart; unsigned int neededSize; v
//           oid *dataDest; void *newPointer; unsigned int newSpace; xMemoryManagerGeneral::AllocatedNode *newAllocatedNode

// 0x8004DC70, size 0x8, line 716
unsigned int xMemoryManagerGeneral::DoGetBlockSize(void *a0) const {
    return *(int *)((char *)a0 - 0x10);
}

// 0x8004DC80, size 0xF4, line 797
void xMemoryManagerGeneral::MergeNodes(xMemoryManagerGeneral::FreeNode *a0) {
    xMemoryManagerGeneral::FreeNode *t1 = a0->prev;
    if (t1) {
        void *v1 = !this->dir ? (void *)((char *)t1 + 16 + t1->size) : (void *)((int)((char *)t1 - 0x10) - t1->size);
        if ((unsigned int)v1 == (unsigned int)a0) {
            t1->size += a0->size + 16;
            a0->prev->next = a0->next;
            if (a0->next) {
                a0->next->prev = a0->prev;
            } else {
                this->freeEnd = a0->prev;
            }
            t1 = a0->prev;
        } else {
            t1 = a0;
        }
    } else {
        t1 = a0;
    }
    if (t1->next) {
        void *v4 = !this->dir ? (void *)((char *)t1 + 16 + t1->size) : (void *)((int)((char *)t1 - 0x10) - t1->size);
        if ((unsigned int)v4 == (unsigned int)t1->next) {
            t1->size += t1->next->size + 16;
            t1->next = t1->next->next;
            if (t1->next) {
                t1->next->prev = t1;
                return;
            } else {
                this->freeEnd = t1;
            }
        }
    }
}

// 0x8004DD80, size 0x1B8, line 838
// TODO: xMemoryManagerGeneral::AllocatedNode * xMemoryManagerGeneral::ShortenNode(xMemoryManagerGeneral::AllocatedNode *, unsigned int)
//   locals: unsigned int nodeSize; xMemoryManagerGeneral::FreeNode *newNode; xMemoryManagerGeneral::AllocatedNode *oldAllo
//           catedNode; xMemoryManagerGeneral::FreeNode *insertBefore
