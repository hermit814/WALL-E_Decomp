#ifndef INC_GALLOCATOR_H
#define INC_GALLOCATOR_H

#include "GTypes.h"

class GAllocatorStats {
public:
    UInt AllocCount;
    UInt FreeCount;
    UInt ReallocCount;
    UInt64 AllocSize;
    UInt64 FreeSize;
    UInt64 AllocSizeUsed;
    UInt64 FreeSizeUsed;
    UInt64 StaticAllocSize;
    UInt64 StaticAllocSizeUsed;
};

// Interface for the memory of the library; the program can supply its own
class GAllocator {
public:
    GAllocator() {}
    virtual ~GAllocator() {}

    virtual void *Alloc(UPInt size) = 0;
    virtual void Free(void *pmemBlock) = 0;
    virtual void *Realloc(void *pmemBlock, UPInt newSize) = 0;
    virtual const GAllocatorStats *GetStats() const { return 0; }
    // The address of the user's data plus nothing is aligned; extra bytes are kept free in front of it
    virtual void *AllocAligned(UPInt size, UPInt align, UPInt extra);
    virtual void FreeAligned(void *pmemBlock);
};

// The same for debug builds: remembers the place of every allocation
class GDebugAllocator {
public:
    GDebugAllocator() {}
    virtual ~GDebugAllocator() {}

    virtual void Free(void *pmemBlock, int blockType, const char *pfilename, int line, const char *pclassname);
    virtual void *Alloc(UPInt size, int blockType, const char *pfilename, int line, const char *pclassname);
    virtual void *Realloc(void *pmemBlock, UPInt newSize, int blockType, const char *pfilename, int line, const char *pclassname);
    virtual void FreeAligned(void *pmemBlock, int blockType, const char *pfilename, int line, const char *pclassname);
    virtual void *AllocAligned(UPInt size, UPInt align, UPInt extra, int blockType, const char *pfilename, int line, const char *pclassname);
    virtual const GAllocatorStats *GetStats() const;
    virtual void Dump();
};

#endif
