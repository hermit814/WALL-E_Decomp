#pragma legacy_struct_alignment on
#include "fmod_filethread.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_file.cpp"

namespace FMOD {

int File::gBufferSize = 2048;
bool File::gUsesUserCallbacks = false;
FMOD_OS_CRITICALSECTION *File::gFileCrit = 0;
LinkedListNode File::gFileThreadHead;

}  // namespace FMOD

extern "C" FMOD_RESULT FMOD_File_SetDiskBusy(FMOD_BOOL busy) {
    if (busy) {
        FMOD_OS_CriticalSection_Enter(FMOD::File::gFileCrit);
        FMOD::gGlobal->gDiskBusy = 1;
    } else {
        FMOD::gGlobal->gDiskBusy = 0;
        FMOD_OS_CriticalSection_Leave(FMOD::File::gFileCrit);
    }

    return FMOD_OK;
}

namespace FMOD {

void fileThreadFunc(void *data) {
    FileThread *filethread = (FileThread *)data;

    filethread->threadFunc();
}

FMOD_RESULT FileThread::threadFunc() {
    if (mRunning) {
        FMOD_OS_CriticalSection_Enter(mCrit);

        mFileCurrent = (File *)mFileHead.getNodeNext();

        while (mFileCurrent != &mFileHead) {
            File *current;

            mFileNext = (File *)mFileCurrent->getNodeNext();

            current = mFileCurrent;
            if (current->mFlags & FILE_FILLME) {
                FMOD_OS_CriticalSection_Leave(mCrit);

                current->flip(false);

                FMOD_OS_CriticalSection_Enter(mCrit);
            }

            mFileCurrent = mFileNext;
        }

        FMOD_OS_CriticalSection_Leave(mCrit);
    }

    return FMOD_OK;
}

FileThread::FileThread() {
    mCrit = 0;
    mFileCurrent = 0;
    mFileNext = 0;
    mRunning = false;
    mDeviceType = 0;
}

FMOD_RESULT FileThread::init(int devicetype, bool owned) {
    FMOD_RESULT result;

    mDeviceType = devicetype;
    mOwned = owned;

    result = FMOD_OS_CriticalSection_Create(&mCrit);
    if (result != FMOD_OK) {
        return result;
    }

    result = mThread.initThread("FMOD file thread", fileThreadFunc, this, Thread::PRIORITY_HIGH, 0, (16 * 1024), true, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mRunning = true;

    addAfter(&File::gFileThreadHead);

    return FMOD_OK;
}

FMOD_RESULT FileThread::release() {
    removeNode();

    mRunning = false;

    mThread.closeThread();

    if (mCrit) {
        FMOD_OS_CriticalSection_Free(mCrit);
    }

    FMOD_Memory_Free(this, 0x124);

    return FMOD_OK;
}

FMOD_RESULT File::getFileThread() {
    FMOD_RESULT result;
    FileThread *filethread = 0;
    bool found = false;
    LinkedListNode *current;

    for (current = gFileThreadHead.getNodeNext(); current != &gFileThreadHead; current = current->getNodeNext()) {
        filethread = (FileThread *)current;

        if (filethread->mDeviceType == 5) {
            found = true;
            break;
        }
    }

    if (!found) {
        filethread = FMOD_Object_Alloc(FileThread, 0x16c);
        if (!filethread) {
            return FMOD_ERR_MEMORY;
        }

        result = filethread->init(5, false);
        if (result != FMOD_OK) {
            return result;
        }
    }

    mThread = filethread;

    return FMOD_OK;
}

File::File() { init(0, gBufferSize); }

FMOD_RESULT File::init(unsigned int length, int blockalign) {
    mBlockSize = blockalign;
    mFlags = FILE_SEEKABLE | FILE_NAMED;
    mThread = 0;
    mHandle = 0;
    mUserData = 0;
    mSystem = 0;
    mStartOffset = 0;
    mBufferMemory = 0;
    mCurrentPosition = 0;
    mNextPosition = 0;
    mBufferPosition = 0;
    mFillOffset = 0;
    mBuffer = 0;
    mCurrentBlockOffset = 0;
    mNextBlockSize = 0;
    mAsyncResult = FMOD_OK;
    mEncryptionKeyLen = 0;
    mEncryptionKeyCurrentIndex = 0;
    mSemaphore = 0;
    mBufferPercent = 0;
    mOriginalLength = length;
    mLength = length;
    mFileSize = length;

    memset(mName, 0, sizeof(mName));

    return FMOD_OK;
}

FMOD_RESULT File::shutDown() {
    LinkedListNode *current;

    current = gFileThreadHead.getNodeNext();

    while (current != &gFileThreadHead) {
        LinkedListNode *next = current->getNodeNext();

        ((FileThread *)current)->release();

        current = next;
    }

    if (gFileCrit) {
        FMOD_OS_CriticalSection_Free(gFileCrit);
        gFileCrit = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT File::open(const char *name, unsigned int length, bool unicode, const char *encryptionkey) {
    FMOD_RESULT result;

    mStartOffset = 0;
    mFlags &= ~FILE_BIGENDIAN;
    mCurrentPosition = 0;
    mNextPosition = 0;
    mBufferPosition = 0;
    mFillOffset = 0;
    mBuffer = 0;
    mCurrentBlockOffset = 0;
    mNextBlockSize = 0;
    mAsyncResult = FMOD_OK;
    mFlags &= ~(FILE_CANCELLED | FILE_SEEKING);
    mEncryptionKeyLen = 0;
    mEncryptionKeyCurrentIndex = 0;
    mLength = length;
    mFileSize = length;

    if (unicode) {
        mFlags |= FILE_UNICODE;
    } else {
        mFlags &= ~FILE_UNICODE;
    }

    if (encryptionkey) {
        mEncryptionKeyLen = FMOD_strlen(encryptionkey);
        if (mEncryptionKeyLen > 32) {
            mEncryptionKeyLen = 32;
        }

        memset(mEncryptionKey, 0, 32);
        FMOD_strncpy(mEncryptionKey, encryptionkey, mEncryptionKeyLen);
    }

    mBufferSize = mBlockSize;
    if (mBlockSize) {
        mBufferMemory = (unsigned char *)FMOD_Memory_Calloc(mBlockSize + 32, 0x238);
        if (!mBufferMemory) {
            return FMOD_ERR_MEMORY;
        }

        mBuffer = (unsigned char *)FMOD_ALIGNPOINTER(mBufferMemory, 32);
    }

    result = reallyOpen(name, &mFileSize);
    if (result != FMOD_OK) {
        if (mBufferMemory) {
            FMOD_Memory_Free(mBufferMemory, 0x251);
            mBufferMemory = 0;
            mBuffer = 0;
        }

        return result;
    }

    if (name && (mFlags & FILE_NAMED)) {
        FMOD_strncpy(mName, name, sizeof(mName));
        mName[sizeof(mName) - 1] = 0;
    }

    if (mSystem && mSystem->mFileOpenAttach) {
        mSystem->mFileOpenAttach(name, unicode, &mFileSize, &mHandle, &mUserData);
    }

    if (!mLength) {
        mLength = mFileSize;
    }

    mOriginalLength = mLength;

    return FMOD_OK;
}

FMOD_RESULT File::close() {
    FMOD_RESULT result;

    mFlags |= FILE_CANCELLED;
    reallyCancel();

    if (mSemaphore && (mFlags & FILE_BUSY)) {
        FMOD_OS_Semaphore_Wait(mSemaphore);
        FMOD_OS_Semaphore_Signal(mSemaphore, false);
    }

    if (mThread) {
        FMOD_OS_CriticalSection_Enter(mThread->mCrit);

        if (this == mThread->mFileNext) {
            mThread->mFileNext = (File *)getNodeNext();
        }

        removeNode();

        FMOD_OS_CriticalSection_Leave(mThread->mCrit);

        if (mThread->mOwned) {
            mThread->release();
        }

        mThread = 0;
    }

    result = reallyClose();

    if (mSemaphore) {
        FMOD_OS_Semaphore_Free(mSemaphore);
    }

    if (mSystem && mSystem->mFileCloseAttach) {
        mSystem->mFileCloseAttach(mHandle, mUserData);
    }

    if (mBufferMemory) {
        FMOD_Memory_Free(mBufferMemory, 0x2c4);
        mBufferMemory = 0;
        mBuffer = 0;
    }

    return result;
}

FMOD_RESULT File::cancel() {
    mFlags |= FILE_CANCELLED;

    return reallyCancel();
}

FMOD_RESULT File::flip(bool wait) {
    FMOD_RESULT result = FMOD_OK;
    unsigned int toread;
    unsigned char *buff;

    if (wait && mSemaphore) {
        FMOD_OS_Semaphore_Wait(mSemaphore);
    }

    toread = mBlockSize - mNextBlockSize;
    buff = mBuffer + mFillOffset + mNextBlockSize;
    mFlags |= FILE_BUSY;

    while (toread) {
        unsigned int read = 0;

        result = reallyRead(buff, toread, &read);
        if (result != FMOD_OK) {
            toread = read;

            if ((int)mLength == -1 && result == FMOD_ERR_FILE_EOF) {
                if (mBufferPosition) {
                    mOriginalLength = mBufferPosition;
                    mFileSize = mBufferPosition;
                    mLength = mBufferPosition;
                }
            }
        }

        if (mSystem && mSystem->mFileReadAttach) {
            mSystem->mFileReadAttach(mHandle, buff, read, 0, mUserData);
        }

        if (!read || read > toread) {
            break;
        }

        toread -= read;
        buff += read;
        mBufferPosition += read;

        mBufferPercent = (int)(100.0f * (((float)mBufferPosition - (float)mCurrentPosition) / (float)mBufferSize));
        if (mBufferPercent < 0) {
            mBufferPercent = 0;
        }

        if (mFlags & FILE_CANCELLED) {
            break;
        }
    }

    if (mFillOffset == 0) {
        mFlags |= FILE_FLIPPEDFIRST;
    } else {
        mFlags |= FILE_FLIPPEDSECOND;
    }

    mFillOffset += mBlockSize;
    if (mFillOffset >= mBufferSize) {
        mFillOffset = 0;
    }

    mNextBlockSize = 0;
    mAsyncResult = result;

    mFlags &= ~FILE_FILLME;
    mFlags &= ~FILE_BUSY;

    if (mSemaphore) {
        FMOD_OS_Semaphore_Signal(mSemaphore, false);
    }

    return result;
}

FMOD_RESULT File::seekAndReset() {
    FMOD_RESULT result;
    unsigned int current;
    unsigned int position;

    if (mSemaphore && (mFlags & FILE_BUSY)) {
        FMOD_OS_Semaphore_Wait(mSemaphore);
        FMOD_OS_Semaphore_Signal(mSemaphore, false);
    }

    current = mCurrentPosition;
    position = current / mBufferSize;
    position *= mBufferSize;

    mFillOffset = 0;
    mNextBlockSize = 0;
    mNextPosition = position;
    mCurrentBlockOffset = current - position;
    mFlags &= ~(FILE_FLIPPEDFIRST | FILE_FLIPPEDSECOND);
    mBufferPosition = position;

    result = reallySeek(position);

    if (mSystem && mSystem->mFileSeekAttach) {
        mSystem->mFileSeekAttach(mHandle, position, mUserData);
    }

    return result;
}

FMOD_RESULT File::checkBufferedStatus() {
    FMOD_RESULT result;
    int blocksahead;

    if (mAsyncResult != FMOD_OK && mAsyncResult != FMOD_ERR_FILE_EOF) {
        if (mAsyncResult != FMOD_ERR_FILE_DISKEJECTED) {
            return mAsyncResult;
        }
        if (FMOD_OS_File_DriveStatus() == FMOD_ERR_FILE_DISKEJECTED) {
            return mAsyncResult;
        }
    }

    if (mNextPosition < mCurrentPosition || (mBufferSize > mBlockSize && !(mFlags & FILE_FLIPPEDSECOND | FILE_FILLME) && mCurrentPosition < mNextPosition - mBlockSize)) {
        blocksahead = -1;
    } else {
        mBufferPercent = (int)(100.0f * (((float)mBufferPosition - (float)mCurrentPosition) / (float)mBufferSize));
        if (mBufferPercent < 0 || mNextBlockSize) {
            mBufferPercent = 0;
        }

        blocksahead = mNextPosition - mCurrentPosition;
        blocksahead += mBlockSize - 1;
        blocksahead /= mBlockSize;
    }

    if (mNextBlockSize) {
        if (blocksahead > 2) {
            mNextBlockSize = 0;
        } else {
            blocksahead = -1;
            mBufferPosition = mNextBlockSize;
            mNextPosition = mCurrentPosition - mCurrentBlockOffset;
        }
    }

    if (blocksahead != 2) {
        mFlags |= FILE_SEEKING;

        if (mFlags & FILE_BUSY) {
            FMOD_OS_Semaphore_Wait(mSemaphore);
            FMOD_OS_Semaphore_Signal(mSemaphore, false);
        }

        mFlags &= ~FILE_SEEKING;
    }

    if (blocksahead == 1 && mBufferSize > mBlockSize) {
        mFlags |= FILE_FILLME | FILE_BUSY;

        FMOD_OS_Semaphore_Wait(mSemaphore);

        mThread->mThread.wakeupThread();

        mBufferPosition = mNextPosition;
        mNextPosition += mBlockSize;

        return FMOD_OK;
    }

    if ((mBufferSize > mBlockSize && blocksahead == 2) || (mBufferSize == mBlockSize && blocksahead == 1)) {
        return FMOD_OK;
    }

    if (blocksahead != 0 && (mFlags & FILE_SEEKABLE)) {
        result = seekAndReset();
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = flip(true);
    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        return result;
    }

    if (mBufferSize == mBlockSize && result == FMOD_ERR_FILE_EOF && (int)mLength == -1) {
        return result;
    }

    mBufferPosition = mNextPosition;
    mNextPosition += mBlockSize;

    if (mCurrentBlockOffset >= mBlockSize) {
        result = flip(true);
        if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
            return result;
        }

        mBufferPosition = mNextPosition;
        mNextPosition += mBlockSize;
    }

    return result;
}

FMOD_RESULT File::read(void *buffer, unsigned int size, unsigned int count, unsigned int *read) {
    unsigned int elementsize = size;
    unsigned int left;
    FMOD_RESULT result = FMOD_OK;
    unsigned int offset = 0;
    bool eof = false;

    if (!buffer) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if ((int)(size * count) < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    size *= count;

    if (mCurrentPosition + size > mStartOffset + mLength) {
        if (mCurrentPosition <= mStartOffset + mLength) {
            size = mStartOffset + mLength - mCurrentPosition;
        } else {
            return FMOD_ERR_FILE_BAD;
        }

        eof = true;
    }

    left = size;

    while (left) {
        size = left;

        if (mBlockSize == mBufferSize && size > mBlockSize && !mCurrentBlockOffset && (mFlags & FILE_SEEKABLE) &&
            (isDiskDevice() ? !((unsigned int)buffer + offset) & 31 : 1)) {
            if (mBlockSize) {
                if (mCurrentPosition != mNextPosition) {
                    result = seekAndReset();
                    if (result != FMOD_OK) {
                        return result;
                    }
                }

                size /= mBlockSize;
                size *= mBlockSize;
            }

            result = reallyRead((unsigned char *)buffer + offset, size, &size);

            mFlags &= ~FILE_BUSY;

            if (mSystem && mSystem->mFileReadAttach) {
                mSystem->mFileReadAttach(mHandle, (unsigned char *)buffer + offset, size, 0, mUserData);
            }

            if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                return result;
            }

            mBufferPosition = mNextPosition;
            mNextPosition += size;

            if (!size) {
                result = FMOD_ERR_FILE_EOF;
            }

            if (result == FMOD_ERR_FILE_EOF) {
                break;
            }
        } else {
            unsigned int blockleft;

            result = checkBufferedStatus();
            if (result == FMOD_ERR_FILE_EOF && (mBlockSize != mBufferSize || (int)mLength != -1)) {
                result = FMOD_OK;
            }
            if (result != FMOD_OK) {
                break;
            }

            blockleft = mBlockSize - (mCurrentBlockOffset % mBlockSize);
            if (size > blockleft) {
                size = blockleft;
            }

            memcpy((unsigned char *)buffer + offset, mBuffer + mCurrentBlockOffset, size);

            mCurrentBlockOffset += size;
            if (mCurrentBlockOffset >= mBufferSize) {
                mCurrentBlockOffset = 0;
            }
        }

        mCurrentPosition += size;
        left -= size;
        offset += size;
    }

    if (elementsize == 2) {
        unsigned int num;

        for (num = 0; num < offset / elementsize; num++) {
            if (!(mFlags & FILE_BIGENDIAN)) {
                __sthbrx(((unsigned short *)buffer)[num], &((unsigned short *)buffer)[num], 0);
            }
        }
    } else if (elementsize == 4) {
        unsigned int num;

        for (num = 0; num < offset / elementsize; num++) {
            if (!(mFlags & FILE_BIGENDIAN)) {
                ((unsigned int *)buffer)[num] = FMOD_SWAPENDIAN_DWORD(((unsigned int *)buffer)[num]);
            }
        }
    }

    offset /= elementsize;

    if (mEncryptionKeyLen) {
        unsigned int num;
        unsigned char *data = (unsigned char *)buffer;

        for (num = 0; num < offset; num++) {
            unsigned char val, rev;

            val = *data ^ mEncryptionKey[mEncryptionKeyCurrentIndex];
            rev = 0;
            rev |= ((val & 0x01) << 7);
            rev |= ((val & 0x02) << 5);
            rev |= ((val & 0x04) << 3);
            rev |= ((val & 0x08) << 1);
            rev |= ((val & 0x10) >> 1);
            rev |= ((val & 0x20) >> 3);
            rev |= ((val & 0x40) >> 5);
            rev |= ((val & 0x80) >> 7);
            *data = rev;

            mEncryptionKeyCurrentIndex++;
            if (mEncryptionKeyCurrentIndex >= mEncryptionKeyLen) {
                mEncryptionKeyCurrentIndex = 0;
            }

            data++;
        }
    }

    if (read) {
        *read = offset;
    }

    if (result == FMOD_OK && eof) {
        result = FMOD_ERR_FILE_EOF;
    }

    return result;
}

FMOD_RESULT File::getByte(unsigned char *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    unsigned char value;

    result = read(&value, 1, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getByte(unsigned short *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    unsigned char value;

    result = read(&value, 1, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getByte(unsigned int *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    unsigned char value;

    result = read(&value, 1, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getByte(signed char *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    signed char value;

    result = read(&value, 1, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getByte(int *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    signed char value;

    result = read(&value, 1, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getWord(unsigned short *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    unsigned short value;

    result = read(&value, 2, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getWord(unsigned int *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    unsigned short value;

    result = read(&value, 2, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getWord(int *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    signed short value;

    result = read(&value, 2, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getDword(unsigned int *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    unsigned int value;

    result = read(&value, 4, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::getDword(int *val) {
    FMOD_RESULT result;
    unsigned int bytesread;
    signed int value;

    result = read(&value, 4, 1, &bytesread);

    if (val) {
        *val = value;
    }

    return result;
}

FMOD_RESULT File::seek(int position, int mode) {
    FMOD_RESULT result = FMOD_OK;
    unsigned int newposition;

    if (mode != SEEK_SET && mode != SEEK_CUR && mode != SEEK_END) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mode == SEEK_SET) {
        newposition = mStartOffset + position;
    } else if (mode == SEEK_CUR) {
        newposition = mCurrentPosition + position;
    } else if (mode == SEEK_END) {
        newposition = mStartOffset + mLength + position;
    }

    if (newposition > mStartOffset + mLength) {
        newposition = position >= 0 ? mStartOffset + mLength : 0;
    }

    if (!mNextPosition && !(mFlags & FILE_SEEKABLE) && newposition >= mBlockSize) {
        return FMOD_ERR_FILE_COULDNOTSEEK;
    }

    if (mBlockSize == mBufferSize && !(mFlags & FILE_SEEKABLE) && mNextPosition >= mBlockSize) {
        if (mNextPosition && newposition < mNextPosition - mBlockSize) {
            return FMOD_ERR_FILE_COULDNOTSEEK;
        }
        if (newposition >= mNextPosition + mBlockSize) {
            return FMOD_ERR_FILE_COULDNOTSEEK;
        }
    }

    mCurrentPosition = newposition;

    if (mEncryptionKeyLen) {
        mEncryptionKeyCurrentIndex = newposition % mEncryptionKeyLen;
    }

    if (mBufferSize) {
        mCurrentBlockOffset = mCurrentPosition % mBufferSize;
    } else {
        result = reallySeek(newposition);

        if (mSystem && mSystem->mFileSeekAttach) {
            mSystem->mFileSeekAttach(mHandle, newposition, mUserData);
        }
    }

    return result;
}

FMOD_RESULT File::tell(unsigned int *position) {
    if (!position) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *position = mCurrentPosition;
    *position -= mStartOffset;

    return FMOD_OK;
}

FMOD_RESULT File::setStartOffset(unsigned int startoffset) {
    mStartOffset = startoffset;
    mLength = mOriginalLength;

    if (mStartOffset + mLength > mFileSize) {
        mLength = mFileSize - mStartOffset;
    }

    return FMOD_OK;
}

FMOD_RESULT File::getStartOffset(unsigned int *startoffset) {
    if (!startoffset) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *startoffset = mStartOffset;

    return FMOD_OK;
}

FMOD_RESULT File::enableDoubleBuffer(unsigned int sizebytes) {
    FMOD_RESULT result;

    if (!mBlockSize) {
        return FMOD_OK;
    }

    result = FMOD_OS_Semaphore_Create(&mSemaphore);
    if (result != FMOD_OK) {
        return result;
    }

    FMOD_OS_Semaphore_Signal(mSemaphore, false);

    if (sizebytes < 2048) {
        sizebytes = 2048;
    }
    if (sizebytes < mBlockSize) {
        sizebytes = mBlockSize;
    }

    unsigned int numblocks = sizebytes / mBlockSize;
    unsigned int newblocksize = numblocks * mBlockSize;

    mNextBlockSize = mBlockSize;
    mFillOffset = 0;
    mBlockSize = newblocksize;
    mNextPosition = newblocksize;
    mBufferPosition = newblocksize;
    mBufferSize = newblocksize * 2;

    mBufferMemory = (unsigned char *)FMOD_Memory_ReAlloc(mBufferMemory, mBufferSize + 32, 0x7b2);
    if (!mBufferMemory) {
        return FMOD_ERR_MEMORY;
    }

    mBuffer = (unsigned char *)FMOD_ALIGNPOINTER(mBufferMemory, 32);

    result = getFileThread();
    if (result != FMOD_OK) {
        return result;
    }

    FMOD_OS_CriticalSection_Enter(mThread->mCrit);
    addAfter(&mThread->mFileHead);
    FMOD_OS_CriticalSection_Leave(mThread->mCrit);

    result = checkBufferedStatus();
    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT File::getName(char **name) {
    if (name) {
        *name = mName;
    }

    return FMOD_OK;
}

FMOD_RESULT File::setName(char *name) {
    if (!name) {
        return FMOD_ERR_INVALID_PARAM;
    }

    FMOD_strncpy(mName, name, sizeof(mName));
    mName[sizeof(mName) - 1] = 0;

    return FMOD_OK;
}

}  // namespace FMOD
