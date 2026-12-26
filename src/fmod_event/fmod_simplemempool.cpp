#pragma legacy_struct_alignment on

#include "fmod_simplemempool.h"
#include "fmod_globals.h"
#include "fmod_memory.h"
#include "fmod_os.h"

#define FMOD_FILE "fmod_simplemempool.cpp"

namespace FMOD {

SimpleMemPool::SimpleMemPool() {
    mSize = 0;
    mMemory = 0;
    mCurrent = 0;
}

void SimpleMemPool::release() {
    if (mMemory) {
        FMOD_Memory_Free(mMemory, 26);
    }

    FMOD_Memory_Free(this, 29);
}

bool SimpleMemPool::init(int size, void *mem) {
    mSize = size;
    mMemory = mem;

    if (!mMemory) {
        mMemory = FMOD_Memory_Alloc(size, 40);
        if (!mMemory) {
            return false;
        }
    }

    mCurrent = (char *)mMemory;

    return true;
}

void *SimpleMemPool::alloc(int size, const char *file, int line) {
    void *ptr = 0;

    if (this) {
        if (size) {
            size = (size + 3) & ~3;

            if (mCurrent < (char *)mMemory + mSize && mCurrent + size <= (char *)mMemory + mSize) {
                ptr = mCurrent;
                mCurrent += size;
            }
        }
    } else {
        ptr = FMOD_Memory_Alloc(size, 76);
    }

    return ptr;
}

void *SimpleMemPool::calloc(int size, const char *file, int line) {
    void *ptr;

    if (this) {
        ptr = alloc(size, file, line);
        if (ptr) {
            memset(ptr, 0, size);
        }
    } else {
        ptr = FMOD_Memory_Calloc(size, 97);
    }

    return ptr;
}

char *SimpleMemPool::strdup(char *string, const char *file, int line) {
    char *newstring = 0;

    if (this) {
        int length = string ? FMOD_strlen(string) : 0;

        if (length) {
            newstring = (char *)alloc(length + 1, file, line);
            if (newstring) {
                FMOD_strcpy(newstring, string);
            }
        }
    } else {
        newstring = FMOD_strdup(string);
    }

    return newstring;
}

void SimpleMemPool::free(void *ptr, const char *file, int line) {
    if (!this) {
        FMOD_Memory_Free(ptr, 136);
    }
}

}  // namespace FMOD
