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

#ifdef NON_MATCHING
// 0x8004DC80, size 0xF4, line 797. Compiles, but does not match the original code.
void xMemoryManagerGeneral::MergeNodes(xMemoryManagerGeneral::FreeNode *a0) {
    xMemoryManagerGeneral::FreeNode *t1 = a0->prev;
    xMemoryManagerGeneral::FreeNode *v3;
    if (t1) {
        void *v1;
        if (!this->dir) {
            v1 = (void *)(((char *)t1 + t1->size) + 16);
        } else {
            v1 = (void *)((int)((char *)t1 + -0x10) - t1->size);
        }
        if ((unsigned int)v1 == (unsigned int)a0) {
            t1->size = a0->size + t1->size + 16;
            a0->prev->next = a0->next;
            xMemoryManagerGeneral::FreeNode *t2 = a0->next;
            if (t2) {
                t2->prev = a0->prev;
            } else {
                this->freeEnd = a0->prev;
            }
            v3 = a0->prev;
        } else {
            v3 = a0;
        }
    } else {
        v3 = a0;
    }
    xMemoryManagerGeneral::FreeNode *t3 = v3->next;
    if (!t3) {
        return;
    }
    void *v4;
    if (!this->dir) {
        v4 = (void *)(((char *)v3 + v3->size) + 16);
    } else {
        v4 = (void *)((int)((char *)v3 + -0x10) - v3->size);
    }
    if ((unsigned int)v4 != (unsigned int)t3) {
        return;
    }
    v3->size = t3->size + v3->size + 16;
    xMemoryManagerGeneral::FreeNode *t4 = v3->next->next;
    v3->next = t4;
    if (t4) {
        t4->prev = v3;
        return;
    }
    this->freeEnd = v3;
}
#endif

// 0x8004DD80, size 0x1B8, line 838
// TODO: xMemoryManagerGeneral::AllocatedNode * xMemoryManagerGeneral::ShortenNode(xMemoryManagerGeneral::AllocatedNode *, unsigned int)
//   locals: unsigned int nodeSize; xMemoryManagerGeneral::FreeNode *newNode; xMemoryManagerGeneral::AllocatedNode *oldAllo
//           catedNode; xMemoryManagerGeneral::FreeNode *insertBefore
