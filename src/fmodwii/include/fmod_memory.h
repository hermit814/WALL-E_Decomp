#ifndef _FMOD_MEMORY_H
#define _FMOD_MEMORY_H

#include "fmod_os.h"

typedef void *(*FMOD_MEMORY_ALLOCCALLBACK)(unsigned int size, unsigned int type);
typedef void *(*FMOD_MEMORY_REALLOCCALLBACK)(void *ptr, unsigned int size, unsigned int type);
typedef void (*FMOD_MEMORY_FREECALLBACK)(void *ptr, unsigned int type);

#define FMOD_MEMORY_MAXTHREADS 32

#define FMOD_MEMBITS_DSP 0x00200000

namespace FMOD {

struct MemBlockHeader {
    int mSize;       // 0x0
    int mNumBlocks;  // 0x4
    int mOffset;     // 0x8
    int mThreadID;   // 0xc
    int pad[4];      // 0x10
};

class MemPool {
public:
    unsigned char *mBitField;                                // 0x0
    unsigned char *mPoolMemory;                              // 0x4
    bool mSeparate;                                          // 0x8
    int mPoolLen;                                            // 0xc
    int mNumBlocks;                                          // 0x10
    int mBlocksAllocated;                                    // 0x14
    int mMaxBlocksAllocated;                                 // 0x18
    unsigned int mCurrentAllocated[FMOD_MEMORY_MAXTHREADS];  // 0x1c
    int unk9c;                                               // 0x9c
    unsigned int mThreadID[FMOD_MEMORY_MAXTHREADS];          // 0xa0
    unsigned int mMaxAllocated;                              // 0x120
    unsigned int mMaxAllocatedBlocks;                        // 0x124
    unsigned int mOverhead;                                  // 0x128
    int mFirstFreeOffset;                                    // 0x12c
    FMOD_MEMORY_ALLOCCALLBACK mAlloc;                        // 0x130
    FMOD_MEMORY_REALLOCCALLBACK mRealloc;                    // 0x134
    FMOD_MEMORY_FREECALLBACK mFree;                          // 0x138
    FMOD_OS_CRITICALSECTION *mCrit;                          // 0x13c
    int mBlockSize;                                          // 0x140

    MemPool();

    FMOD_RESULT init(void *poolmem, int poollen, int blocksize);
    void close();
    void set(int offset, int value, int length);
    int findFreeBlocks(int offset, int max, int length);
    void *alloc(int size, const char *file, int line, unsigned int type = 0, bool clear = false);
    void *calloc(int size, const char *file, int line, unsigned int type = 0);
    void *realloc(void *ptr, int size, const char *file, int line, unsigned int type = 0);
    void free(void *ptr, const char *file, int line, unsigned int type = 0);

    void setCallbacks(FMOD_MEMORY_ALLOCCALLBACK useralloc, FMOD_MEMORY_REALLOCCALLBACK userrealloc, FMOD_MEMORY_FREECALLBACK userfree) {
        mAlloc = useralloc;
        mRealloc = userrealloc;
        mFree = userfree;
    }

    int getCurrentThreadID(unsigned int threadid = 0) {
        int count;

        if (!threadid) {
            FMOD_OS_Thread_GetCurrentID(&threadid);
        }

        for (count = 1; count < FMOD_MEMORY_MAXTHREADS; count++) {
            if (threadid == mThreadID[count]) {
                break;
            } else if (!mThreadID[count]) {
                mThreadID[count] = threadid;
                mCurrentAllocated[count] = 0;
                break;
            }
        }

        return count;
    }

    void removeThreadID(unsigned int threadid) {
        int count;

        for (count = 1; count < FMOD_MEMORY_MAXTHREADS; count++) {
            if (threadid == mThreadID[count]) {
                mCurrentAllocated[count] = 0;
                mThreadID[count] = 0;
                break;
            }
        }
    }
};

class MemSingleton {
public:
    void *mData;    // 0x0
    int mRefCount;  // 0x4

    MemSingleton() {
        mData = 0;
        mRefCount = 0;
    }
    ~MemSingleton() { free("", 0); }

    void *alloc(int size, const char *file, int line);
    void free(const char *file, int line);
};

class LocalMemoryCounter {
    unsigned int mMemoryUsed;

public:
    LocalMemoryCounter();
    unsigned int getMemoryUsed();
};

void *Memory_DefaultMalloc(unsigned int size, unsigned int type);
void *Memory_DefaultRealloc(void *ptr, unsigned int size, unsigned int type);
void Memory_DefaultFree(void *ptr, unsigned int type);

}  // namespace FMOD

inline void *operator new(unsigned long, void *ptr) { return ptr; }

/* FMOD_FILE is the name of the source file; the last argument is the line number in the original source */
#define FMOD_Memory_Alloc(size, line) gGlobal->gSystemPool->alloc(size, FMOD_FILE, line)
#define FMOD_Memory_Calloc(size, line) gGlobal->gSystemPool->calloc(size, FMOD_FILE, line)
#define FMOD_Memory_AllocType(size, type, line) gGlobal->gSystemPool->alloc(size, FMOD_FILE, line, type)
#define FMOD_Memory_CallocType(size, type, line) gGlobal->gSystemPool->calloc(size, FMOD_FILE, line, type)
#define FMOD_Memory_ReAlloc(ptr, size, line) gGlobal->gSystemPool->realloc(ptr, size, FMOD_FILE, line)
#define FMOD_Memory_Free(ptr, line) gGlobal->gSystemPool->free(ptr, FMOD_FILE, line)
#define FMOD_Memory_FreeType(ptr, type, line) gGlobal->gSystemPool->free(ptr, FMOD_FILE, line, type)
#define FMOD_Object_Alloc(type, line) new (gGlobal->gSystemPool->alloc(sizeof(type), FMOD_FILE, line)) type
#define FMOD_Object_Calloc(type, line) new (gGlobal->gSystemPool->calloc(sizeof(type), FMOD_FILE, line)) type

#define FMOD_ALIGNPOINTER(ptr, align) ((void *)(((unsigned int)((ptr) + (align) - 1)) & ~((align) - 1)))

#endif
