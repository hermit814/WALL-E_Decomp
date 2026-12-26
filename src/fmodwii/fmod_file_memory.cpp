#pragma legacy_struct_alignment on

#include "fmod_file_memory.h"

namespace FMOD {

FMOD_RESULT MemoryFile::reallyOpen(const char *name, unsigned int *filesize) {
    mMem = (void *)name;
    mPosition = 0;
    mFlags &= ~FILE_NAMED;

    return FMOD_OK;
}

FMOD_RESULT MemoryFile::reallyClose() {
    return FMOD_OK;
}

FMOD_RESULT MemoryFile::reallyRead(void *buffer, unsigned int size, unsigned int *read) {
    FMOD_RESULT result = FMOD_OK;

    if (mPosition + size > mLength) {
        size = mLength - mPosition;
        result = FMOD_ERR_FILE_EOF;
    }

    memcpy(buffer, (unsigned char *)mMem + mPosition, size);

    *read = size;
    mPosition += size;

    return result;
}

FMOD_RESULT MemoryFile::reallySeek(unsigned int position) {
    mPosition = position;
    if (mPosition > mLength) {
        mPosition = mLength;
    }

    return FMOD_OK;
}

}  // namespace FMOD
