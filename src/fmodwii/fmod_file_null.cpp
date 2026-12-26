#pragma legacy_struct_alignment on

#include "fmod_file_null.h"

namespace FMOD {

FMOD_RESULT NullFile::reallyOpen(const char *name, unsigned int *filesize) {
    mPosition = 0;
    *filesize = 0;

    return FMOD_OK;
}

FMOD_RESULT NullFile::reallyClose() {
    return FMOD_OK;
}

FMOD_RESULT NullFile::reallyRead(void *buffer, unsigned int size, unsigned int *read) {
    FMOD_RESULT result = FMOD_OK;

    if (mPosition + size > mLength) {
        size = mLength - mPosition;
        result = FMOD_ERR_INVALID_PARAM;
    }

    *read = size;
    mPosition += size;

    return result;
}

FMOD_RESULT NullFile::reallySeek(unsigned int position) {
    mPosition = position;
    if (mPosition > mLength) {
        mPosition = mLength;
    }

    return FMOD_OK;
}

}  // namespace FMOD
