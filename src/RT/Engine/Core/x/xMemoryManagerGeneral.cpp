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
// TODO: void xMemoryManagerGeneral::MergeNodes(xMemoryManagerGeneral::FreeNode *)

// 0x8004DD80, size 0x1B8, line 838
// TODO: xMemoryManagerGeneral::AllocatedNode * xMemoryManagerGeneral::ShortenNode(xMemoryManagerGeneral::AllocatedNode *, unsigned int)
//   locals: unsigned int nodeSize; xMemoryManagerGeneral::FreeNode *newNode; xMemoryManagerGeneral::AllocatedNode *oldAllo
//           catedNode; xMemoryManagerGeneral::FreeNode *insertBefore
