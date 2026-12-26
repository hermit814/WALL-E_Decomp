#pragma legacy_struct_alignment on

#include "fmod_file_user.h"

namespace FMOD {

FMOD_FILE_OPENCALLBACK UserFile::gOpenCallback = 0;
FMOD_FILE_CLOSECALLBACK UserFile::gCloseCallback = 0;
FMOD_FILE_READCALLBACK UserFile::gReadCallback = 0;
FMOD_FILE_SEEKCALLBACK UserFile::gSeekCallback = 0;

FMOD_RESULT UserFile::reallyOpen(const char *name, unsigned int *filesize) {
    FMOD_RESULT result = FMOD_OK;

    if (mOpenCallback) {
        result = mOpenCallback(name, mFlags & FILE_UNICODE ? true : false, filesize, &mHandle, &mUserData);
    } else if (gOpenCallback) {
        result = gOpenCallback(name, mFlags & FILE_UNICODE ? true : false, filesize, &mHandle, &mUserData);
    }

    return result;
}

FMOD_RESULT UserFile::reallyClose() {
    if (mCloseCallback) {
        mCloseCallback(mHandle, mUserData);
    } else if (gCloseCallback) {
        gCloseCallback(mHandle, mUserData);
    }

    return FMOD_OK;
}

FMOD_RESULT UserFile::reallyRead(void *buffer, unsigned int size, unsigned int *read) {
    FMOD_RESULT result = FMOD_OK;

    if (mReadCallback) {
        result = mReadCallback(mHandle, buffer, size, read, mUserData);
    } else if (gReadCallback) {
        result = gReadCallback(mHandle, buffer, size, read, mUserData);
    }

    return result;
}

FMOD_RESULT UserFile::reallySeek(unsigned int position) {
    FMOD_RESULT result;

    if (mSeekCallback) {
        result = mSeekCallback(mHandle, position, mUserData);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (gSeekCallback) {
        result = gSeekCallback(mHandle, position, mUserData);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

}  // namespace FMOD
