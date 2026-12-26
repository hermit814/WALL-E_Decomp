#pragma legacy_struct_alignment on
#include "fmod_globals.h"

#define FMOD_FILE "fmod_memory.cpp"

extern "C" {

void *FMOD_Memory_allocC(int size, const char *file, int line) { return FMOD::gGlobal->gSystemPool->alloc(size, file, line); }

void *FMOD_Memory_callocC(int size, const char *file, int line) { return FMOD::gGlobal->gSystemPool->alloc(size, file, line, 0, true); }

void *FMOD_Memory_reallocC(void *ptr, int size, const char *file, int line) { return FMOD::gGlobal->gSystemPool->realloc(ptr, size, file, line); }

void FMOD_Memory_freeC(void *ptr, const char *file, int line) { FMOD::gGlobal->gSystemPool->free(ptr, file, line); }
}

namespace FMOD {

void *MemSingleton::alloc(int size, const char *file, int line) {
    if (!mRefCount) {
        mData = gGlobal->gSystemPool->alloc(size, file, line);
    }

    mRefCount++;

    return mData;
}

void MemSingleton::free(const char *file, int line) {
    if (mRefCount) {
        mRefCount--;
    }

    if (!mRefCount && mData) {
        gGlobal->gSystemPool->free(mData, file, line);
        mData = 0;
    }
}

LocalMemoryCounter::LocalMemoryCounter() {
    int id = gGlobal->gSystemPool->getCurrentThreadID();

    mMemoryUsed = gGlobal->gSystemPool->mCurrentAllocated[id];
}

unsigned int LocalMemoryCounter::getMemoryUsed() {
    int id = gGlobal->gSystemPool->getCurrentThreadID();

    return gGlobal->gSystemPool->mCurrentAllocated[id] - mMemoryUsed;
}

void *Memory_DefaultMalloc(unsigned int size, unsigned int type) { return FMOD_OS_Memory_Alloc(size); }

void *Memory_DefaultRealloc(void *ptr, unsigned int size, unsigned int type) { return FMOD_OS_Memory_Realloc(ptr, size); }

void Memory_DefaultFree(void *ptr, unsigned int type) { FMOD_OS_Memory_Free(ptr); }

MemPool::MemPool() {
    int count;

    mAlloc = Memory_DefaultMalloc;
    mRealloc = Memory_DefaultRealloc;
    mFree = Memory_DefaultFree;
    mCrit = 0;

    for (count = 0; count < FMOD_MEMORY_MAXTHREADS; count++) {
        mCurrentAllocated[count] = 0;
        mThreadID[count] = 0;
    }
}

FMOD_RESULT MemPool::init(void *poolmem, int poollen, int blocksize) {
    FMOD_RESULT result;
    unsigned char *poolmemorig = (unsigned char *)poolmem;
    int bitfieldsize, count;

    if (!poolmem || !poollen) {
        return FMOD_ERR_MEMORY;
    }

    close();

    poolmem = (void *)(((unsigned int)poolmem + 255) & ~255);
    poollen -= (unsigned char *)poolmem - poolmemorig;

    mBlockSize = blocksize;

    mBitField = (unsigned char *)poolmem;
    poollen &= ~(mBlockSize - 1);

    bitfieldsize = (((poollen + 7) / 8) + (mBlockSize - 1)) / mBlockSize;
    bitfieldsize += blocksize - 1;
    bitfieldsize &= ~(blocksize - 1);

    mNumBlocks = (int)((unsigned int)(poollen - bitfieldsize) + (mBlockSize - 1)) / mBlockSize;
    mPoolMemory = (unsigned char *)poolmem + bitfieldsize;
    mPoolLen = mNumBlocks * mBlockSize;

    set(0, 0, mNumBlocks);

    memset(mPoolMemory, 0, mPoolLen);

    mBlocksAllocated = 0;
    mMaxBlocksAllocated = 0;
    mMaxAllocated = 0;
    mMaxAllocatedBlocks = 0;
    mOverhead = 0;
    mFirstFreeOffset = 0;

    for (count = 0; count < FMOD_MEMORY_MAXTHREADS; count++) {
        mCurrentAllocated[count] = 0;
        mThreadID[count] = 0;
    }

    result = FMOD_OS_CriticalSection_Create(&mCrit, true);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

void MemPool::close() {
    int count;

    if (mSeparate && mBitField) {
        FMOD_Memory_Free(mBitField, 0x263);
    }

    mBitField = 0;
    mPoolMemory = 0;
    mPoolLen = 0;
    mNumBlocks = 0;
    mBlocksAllocated = 0;
    mMaxBlocksAllocated = 0;
    mMaxAllocated = 0;

    for (count = 0; count < FMOD_MEMORY_MAXTHREADS; count++) {
        mCurrentAllocated[count] = 0;
        mThreadID[count] = 0;
    }

    mAlloc = Memory_DefaultMalloc;
    mRealloc = Memory_DefaultRealloc;
    mFree = Memory_DefaultFree;
    mSeparate = false;

    if (mCrit) {
        FMOD_OS_CriticalSection_Free(mCrit);
        mCrit = 0;
    }
}

void MemPool::set(int offset, int value, int length) {
    int byte, bit, count, len;

    byte = offset / 8;
    bit = offset & 7;
    len = length;

    /*
        First head bits, up to a 32 bit boundary
    */
    count = 0;
    if (offset & 31) {
        count = 32 - (offset & 31);
        if (count > length) {
            count = length;
        }
    }

    while (count) {
        if (value) {
            mBitField[byte] |= (1 << bit);
        } else {
            mBitField[byte] &= ~(1 << bit);
        }

        bit++;
        if (bit >= 8) {
            bit = 0;
            byte++;
        }

        len--;
        count--;
    }

    /*
        Middle, whole bytes
    */
    {
        int numbytes = len / 8;

        if (numbytes) {
            memset(&mBitField[byte], value ? 0xff : 0, numbytes);
            byte += numbytes;
            len -= numbytes * 8;
        }
    }

    /*
        Tail bits
    */
    count = len & 31;

    while (count) {
        if (value) {
            mBitField[byte] |= (1 << bit);
        } else {
            mBitField[byte] &= ~(1 << bit);
        }

        bit++;
        if (bit >= 8) {
            bit = 0;
            byte++;
        }

        count--;
    }

    if (value) {
        if (offset == mFirstFreeOffset) {
            mFirstFreeOffset = offset + length;
        }

        if (mBitField[mFirstFreeOffset / 8] & (1 << (mFirstFreeOffset & 7))) {
            mFirstFreeOffset = findFreeBlocks(mFirstFreeOffset, mNumBlocks, 1);
        }
    } else {
        if (offset < mFirstFreeOffset) {
            mFirstFreeOffset = offset;
        }
    }
}

int MemPool::findFreeBlocks(int offset, int max, int length) {
    int blocks, bit, bitval, byte;

    bit = offset & 7;
    bitval = 1 << bit;
    blocks = 0;
    byte = offset / 8;

    while (blocks < length && byte * 8 + bit < max && byte * 8 + bit < mNumBlocks) {
        if ((bitval & mBitField[byte]) || (!bit && !(byte & 3) && *((unsigned int *)&mBitField[byte]) == 0xffffffff)) {
            blocks = 0;
        } else {
            blocks++;
        }

        if (!bit && !(byte & 3) && *((unsigned int *)&mBitField[byte]) == 0xffffffff) {
            byte += 4;
        } else {
            bit++;
            bitval <<= 1;
            if (bit >= 8) {
                bit = 0;
                bitval = 1;
                byte++;
            }
        }
    }

    byte *= 8;
    byte += bit;

    if (blocks != length) {
        return -1;
    }

    return byte - length;
}

void *MemPool::alloc(int size, const char *file, int line, unsigned int type, bool clear) {
    MemBlockHeader *block = 0;
    int numblocks = 0;
    int offset;
    int allocsize = size;

    if (!mCrit) {
        FMOD_RESULT result;

        result = FMOD_OS_CriticalSection_Create(&mCrit, true);
        if (result != FMOD_OK) {
            return 0;
        }
    }

    FMOD_OS_CriticalSection_Enter(mCrit);

    if (!mSeparate) {
        allocsize = size + sizeof(MemBlockHeader);
    }

    if (mAlloc) {
        block = (MemBlockHeader *)mAlloc(allocsize, type);
    } else {
        numblocks = (allocsize + mBlockSize - 1) / mBlockSize;

        offset = findFreeBlocks(mFirstFreeOffset, mNumBlocks, numblocks);
        if (offset >= 0) {
            set(offset, 1, numblocks);

            if (mSeparate) {
                block = (MemBlockHeader *)FMOD_Memory_Alloc(sizeof(MemBlockHeader), 0x3a5);
            } else {
                block = (MemBlockHeader *)(mPoolMemory + (offset * mBlockSize));
            }

            block->mOffset = offset;
        }
    }

    if (!block) {
        FMOD_OS_CriticalSection_Leave(mCrit);

        if (gGlobal->gSystemCallback) {
            char errorstring[256];

            sprintf(errorstring, "%s (%d)", file, line);
            gGlobal->gSystemCallback(0, FMOD_SYSTEM_CALLBACKTYPE_MEMORYALLOCATIONFAILED, errorstring, (void *)size);
        }

        return 0;
    }

    block->mSize = size;
    block->mNumBlocks = numblocks;
    block->mThreadID = getCurrentThreadID();

    mCurrentAllocated[0] += block->mSize;
    mCurrentAllocated[block->mThreadID] += block->mSize;

    if (mCurrentAllocated[0] > mMaxAllocated) {
        mMaxAllocated = mCurrentAllocated[0];
    }

    mBlocksAllocated += block->mNumBlocks;
    if (mBlocksAllocated > mMaxBlocksAllocated) {
        mMaxBlocksAllocated = mBlocksAllocated;
        mMaxAllocatedBlocks = mBlocksAllocated * mBlockSize;
        mOverhead = mMaxAllocatedBlocks - mMaxAllocated;
    }

    if (!mSeparate) {
        block++;

        if (clear && block) {
            memset(block, 0, size);
        }
    }

    FMOD_OS_CriticalSection_Leave(mCrit);

    return block;
}

void MemPool::free(void *ptr, const char *file, int line, unsigned int type) {
    MemBlockHeader *block = (MemBlockHeader *)ptr;

    if (!mCrit) {
        FMOD_RESULT result;

        result = FMOD_OS_CriticalSection_Create(&mCrit, true);
        if (result != FMOD_OK) {
            return;
        }
    }

    FMOD_OS_CriticalSection_Enter(mCrit);

    if (!mSeparate) {
        block--;
    }

    mCurrentAllocated[0] -= block->mSize;
    mCurrentAllocated[block->mThreadID] -= block->mSize;
    mBlocksAllocated -= block->mNumBlocks;

    block->mThreadID = 0;

    if (mFree) {
        mFree(block, type);
    } else {
        set(block->mOffset, 0, block->mNumBlocks);
    }

    FMOD_OS_CriticalSection_Leave(mCrit);

    if (mSeparate) {
        FMOD_Memory_Free(block, 0x427);
    }
}

void *MemPool::calloc(int size, const char *file, int line, unsigned int type) { return alloc(size, file, line, type, true); }

void *MemPool::realloc(void *ptr, int size, const char *file, int line, unsigned int type) {
    MemBlockHeader *block, *oldblock = (MemBlockHeader *)ptr;
    int numblocks = 0;
    int allocsize = size;

    if (!ptr) {
        return alloc(size, file, line);
    }

    if (!mCrit) {
        FMOD_RESULT result;

        result = FMOD_OS_CriticalSection_Create(&mCrit, true);
        if (result != FMOD_OK) {
            return 0;
        }
    }

    FMOD_OS_CriticalSection_Enter(mCrit);

    if (!mSeparate) {
        allocsize = size + sizeof(MemBlockHeader);
        oldblock--;
    }

    mCurrentAllocated[0] -= oldblock->mSize;
    mCurrentAllocated[oldblock->mThreadID] -= oldblock->mSize;
    mBlocksAllocated -= oldblock->mNumBlocks;

    if (mRealloc) {
        block = (MemBlockHeader *)mRealloc(oldblock, allocsize, type);
    } else {
        int offset;

        numblocks = (allocsize + mBlockSize - 1) / mBlockSize;

        set(oldblock->mOffset, 0, oldblock->mNumBlocks);

        offset = findFreeBlocks(oldblock->mOffset, oldblock->mOffset + numblocks, numblocks);
        if (offset >= 0) {
            set(offset, 1, numblocks);
            block = (MemBlockHeader *)(mPoolMemory + (offset * mBlockSize));
            block->mOffset = offset;
        } else {
            offset = findFreeBlocks(mFirstFreeOffset, mNumBlocks, numblocks);
            if (offset >= 0) {
                set(offset, 1, numblocks);

                if (mSeparate) {
                    block = oldblock;
                } else {
                    block = (MemBlockHeader *)(mPoolMemory + (offset * mBlockSize));
                }
                block->mOffset = offset;

                if (!mSeparate) {
                    FMOD_memmove(block + 1, oldblock + 1, oldblock->mSize);
                }
            } else {
                block = 0;
            }
        }
    }

    if (!block) {
        FMOD_OS_CriticalSection_Leave(mCrit);

        if (gGlobal->gSystemCallback) {
            char errorstring[256];

            sprintf(errorstring, "%s (%d)", file, line);
            gGlobal->gSystemCallback(0, FMOD_SYSTEM_CALLBACKTYPE_MEMORYALLOCATIONFAILED, errorstring, (void *)size);
        }

        return 0;
    }

    block->mSize = size;
    block->mNumBlocks = numblocks;
    block->mThreadID = getCurrentThreadID();

    mCurrentAllocated[0] += block->mSize;
    mCurrentAllocated[block->mThreadID] += block->mSize;

    if (mCurrentAllocated[0] > mMaxAllocated) {
        mMaxAllocated = mCurrentAllocated[0];
    }

    mBlocksAllocated += block->mNumBlocks;
    if (mBlocksAllocated > mMaxBlocksAllocated) {
        mMaxBlocksAllocated = mBlocksAllocated;
        mMaxAllocatedBlocks = mBlocksAllocated * mBlockSize;
        mOverhead = mMaxAllocatedBlocks - mMaxAllocated;
    }

    if (!mSeparate) {
        block++;
    }

    FMOD_OS_CriticalSection_Leave(mCrit);

    return block;
}

}  // namespace FMOD
