#ifndef _FMOD_FILE_USER_H
#define _FMOD_FILE_USER_H

#include "fmod_file.h"

namespace FMOD {

class UserFile : public File {
public:
    FMOD_FILE_OPENCALLBACK mOpenCallback;    // 0x194
    FMOD_FILE_CLOSECALLBACK mCloseCallback;  // 0x198
    FMOD_FILE_READCALLBACK mReadCallback;    // 0x19c
    FMOD_FILE_SEEKCALLBACK mSeekCallback;    // 0x1a0
    void *mHandle;                           // 0x1a4
    void *mUserData;                         // 0x1a8

    static FMOD_FILE_OPENCALLBACK gOpenCallback;
    static FMOD_FILE_CLOSECALLBACK gCloseCallback;
    static FMOD_FILE_READCALLBACK gReadCallback;
    static FMOD_FILE_SEEKCALLBACK gSeekCallback;

    UserFile() {
        mHandle = 0;
        mUserData = 0;
        mOpenCallback = 0;
        mCloseCallback = 0;
        mReadCallback = 0;
        mSeekCallback = 0;
        mDeviceType = 0;
    }

    FMOD_RESULT setUserCallbacks(FMOD_FILE_OPENCALLBACK useropen, FMOD_FILE_CLOSECALLBACK userclose, FMOD_FILE_READCALLBACK userread, FMOD_FILE_SEEKCALLBACK userseek) {
        if (!useropen || !userclose || !userread || !userseek) {
            useropen = 0;
            userclose = 0;
            userread = 0;
            userseek = 0;
        }

        mOpenCallback = useropen;
        mCloseCallback = userclose;
        mReadCallback = userread;
        mSeekCallback = userseek;

        return FMOD_OK;
    }

    FMOD_RESULT reallyOpen(const char *name, unsigned int *filesize);
    FMOD_RESULT reallyClose();
    FMOD_RESULT reallyRead(void *buffer, unsigned int size, unsigned int *read);
    FMOD_RESULT reallySeek(unsigned int position);
};

}  // namespace FMOD

#endif
