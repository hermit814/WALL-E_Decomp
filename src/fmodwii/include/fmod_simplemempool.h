#ifndef _FMOD_SIMPLEMEMPOOL_H
#define _FMOD_SIMPLEMEMPOOL_H

#include "fmod.h"

namespace FMOD {

class SimpleMemPool {
public:
    int mSize;       // 0x0
    void *mMemory;   // 0x4
    char *mCurrent;  // 0x8

    SimpleMemPool();
    void release();
    bool init(int size, void *mem);
    void *alloc(int size, const char *file, int line);
    void *calloc(int size, const char *file, int line);
    char *strdup(char *string, const char *file, int line);
    void free(void *ptr, const char *file, int line);
};

}  // namespace FMOD

#define FMOD_SimpleMemPool_Alloc(pool, size, line) pool->alloc(size, FMOD_FILE, line)
#define FMOD_SimpleMemPool_Calloc(pool, size, line) pool->calloc(size, FMOD_FILE, line)
#define FMOD_SimpleMemPool_Strdup(pool, string, line) pool->strdup(string, FMOD_FILE, line)
#define FMOD_SimpleMemPool_Free(pool, ptr, line) pool->free(ptr, FMOD_FILE, line)

#endif
