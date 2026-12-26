#pragma legacy_struct_alignment on

#include "fmod_file_disk.h"
#include "fmod_systemi.h"

extern "C" FMOD_RESULT FMOD_File_SetDiskBusy(FMOD_BOOL busy);

namespace FMOD {

FMOD_RESULT DiskFile::reallyOpen(const char *name, unsigned int *filesize) {
    FMOD_RESULT result;
    char tempname[2048];

    if (mFlags & FILE_UNICODE) {
        if (!FMOD_strlenW((const short *)name)) {
            return FMOD_ERR_FILE_NOTFOUND;
        }
    } else {
        if (!FMOD_strlen(name)) {
            return FMOD_ERR_FILE_NOTFOUND;
        }
    }

    FMOD_strcpy(tempname, name);

    result = setName(tempname);
    if (result != FMOD_OK) {
        return result;
    }

    result = FMOD_OS_File_Open(name, "rb", mFlags & FILE_UNICODE ? true : false, filesize, &mHandle);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT DiskFile::reallyClose() {
    FMOD_RESULT result = FMOD_OK;

    if (mHandle) {
        result = FMOD_OS_File_Close(mHandle);
        mHandle = 0;
    }

    return result;
}

FMOD_RESULT DiskFile::reallyRead(void *buffer, unsigned int size, unsigned int *read) {
    FMOD_RESULT result;
    unsigned int bytesread;
    unsigned int threadid = 0;

    FMOD_OS_Thread_GetCurrentID(&threadid);

    if (mSystem && threadid != mSystem->mMainThreadID) {
        FMOD_File_SetDiskBusy(true);
    }

    result = FMOD_OS_File_Read(mHandle, buffer, size, &bytesread);

    if (mSystem && threadid != mSystem->mMainThreadID) {
        FMOD_File_SetDiskBusy(false);
    }

    if (read) {
        *read = bytesread;
    }

    if (result == FMOD_OK && size != bytesread) {
        return FMOD_ERR_FILE_EOF;
    }

    return result;
}

FMOD_RESULT DiskFile::reallySeek(unsigned int position) {
    return FMOD_OS_File_Seek(mHandle, position);
}

FMOD_RESULT DiskFile::reallyCancel() {
    return FMOD_OS_File_Cancel(mHandle);
}

}  // namespace FMOD
