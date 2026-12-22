// GStandardAllocator_sys.cpp
#define UNIT_GStandardAllocator_sys
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern CheckedStaticLock AllocListLock;
extern GAllocList *GFC_pAllocList;
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GStandardAllocator.h"

// 0x805D2700, size 0x9C, line 44
// TODO: void * GAllocator::AllocAligned(unsigned long, unsigned long, unsigned long)
//   locals: unsigned long headerSize; unsigned long addr; unsigned long userAddr

// 0x805D27A0, size 0x24, line 74
// TODO: void GAllocator::FreeAligned(void *)

// 0x805D27D0, size 0x48, line 87
// TODO: GStandardBlockAllocator::GStandardBlockAllocator()

// 0x805D2820, size 0x8, line 92
// TODO: void GStandardBlockAllocator::Free(void *)

// 0x805D2830, size 0x8, line 101
// TODO: void * GStandardBlockAllocator::Alloc(unsigned long)

// 0x805D2840, size 0xC, line 110
// TODO: void * GStandardBlockAllocator::Realloc(void *, unsigned long)

// 0x805D2850, size 0x64, line 123
// TODO: GStandardAllocator::GStandardAllocator()

// 0x805D28C0, size 0xD0, line 133
// TODO: void GStandardAllocator::InitBlockTable()
//   locals: int i; int sz

// 0x805D2990, size 0xE0, line 161
// TODO: bool GStandardAllocator::AllocBlock(unsigned int)
//   locals: void *pmem; Graphics::Node *pfirst

// 0x805D2A70, size 0xD0, line 212
// TODO: void * GStandardAllocator::SystemAlloc(unsigned long, unsigned long, unsigned long)
//   locals: unsigned char *pmem; unsigned char *puser; Header *pheader

// 0x805D2B40, size 0x478, line 265
// TODO: void * GStandardAllocator::AllocImpl(unsigned long, unsigned long, unsigned long)
//   locals: void *pret; unsigned long size; long i; long maxIndex; long roundedIndex; Graphics::Node *p; int k; int j; uns
//           igned long offset; unsigned long userAddr; AlignHeader *ph

// 0x805D2FC0, size 0x1F8, line 474
// TODO: void GStandardAllocator::FreeImpl(void *, bool)
//   locals: unsigned long sizeFreed; AlignHeader *palign; Graphics::Node *pnode; unsigned int i; unsigned int maxIndex; lo
//           ng size

// 0x805D31C0, size 0x1D4, line 566
// TODO: void * GStandardAllocator::Realloc(void *, unsigned long)
//   locals: unsigned long trackedSize; unsigned long oldSize; unsigned long copySize; void *pnewMem; Graphics::Node *pnode

// 0x805D33A0, size 0xC, line 688
// TODO: void * GStandardAllocator::Alloc(unsigned long)

// 0x805D33B0, size 0x8, line 692
// TODO: void GStandardAllocator::Free(void *)

// 0x805D33C0, size 0x10, line 696
// TODO: void * GStandardAllocator::AllocAligned(unsigned long, unsigned long, unsigned long)

// 0x805D33D0, size 0x8, line 705
// TODO: void GStandardAllocator::FreeAligned(void *)

// 0x805D3EE0, size 0x48, line 832
// TODO: CheckedStaticLock::~CheckedStaticLock()

// 0x805D3E90, size 0x50, line 845
// TODO: __sinit_\GStandardAllocator_sys_cpp

// 0x805D33E0, size 0xAC, line 1024
// TODO: GAllocList::AllocInfo * GAllocList::AllocInfoNode()
//   locals: AllocInfoBlock *pblock; pinfoAllocator; unsigned int i

// 0x805D3490, size 0x18, line 1051
void GAllocList::FreeInfoNode(GAllocList::AllocInfo *a0) {
    a0->pPrev = 0;
    a0->pNext = this->pFree;
    this->pFree = a0;
}

// 0x805D34B0, size 0xCC, line 1148
// TODO: void GAllocList::AddBlock(unsigned char *, unsigned long, int, const char *, int, const char *)
//   locals: GAllocList::AllocInfo *pinfo

// 0x805D3580, size 0x28, line 1245
// TODO: void GAllocList::DumpBlocks()
//   locals: GAllocList::AllocInfo *pinfo

// 0x805D35B0, size 0x108, line 1287
// TODO: void * GDebugAllocator::Alloc(unsigned long, int, const char *, int, const char *)
//   locals: void *pnewMem

// 0x805D36C0, size 0x32C, line 1299
// TODO: void * GDebugAllocator::Realloc(void *, unsigned long, int, const char *, int, const char *)
//   locals: unsigned char *poldMem; GAllocList::AllocInfo *poldInfo; void *pnewMem

// 0x805D39F0, size 0x160, line 1332
// TODO: void GDebugAllocator::Free(void *, int, const char *, int, const char *)

// 0x805D3B50, size 0x118, line 1345
// TODO: void * GDebugAllocator::AllocAligned(unsigned long, unsigned long, unsigned long, int, const char *, int, const char *)
//   locals: void *pnewMem

// 0x805D3C70, size 0x160, line 1358
// TODO: void GDebugAllocator::FreeAligned(void *, int, const char *, int, const char *)

// 0x805D3DD0, size 0x44, line 1371
// TODO: GDebugAllocator::GetStats() const

#ifdef NON_MATCHING
// 0x805D3E20, size 0x4C, line 1378. Compiles, but does not match the original code.
void GDebugAllocator::Dump() {
    OSLockMutex((int)&AllocListLock);
    if (GFC_pAllocList) {
        GFC_pAllocList->DumpBlocks();
    }
    OSUnlockMutex((int)&AllocListLock);
}
#endif

