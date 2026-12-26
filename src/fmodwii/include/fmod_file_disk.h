#ifndef _FMOD_FILE_DISK_H
#define _FMOD_FILE_DISK_H

#include "fmod_file.h"

namespace FMOD {

class DiskFile : public File {
public:
    void *mHandle;  // 0x194

    DiskFile() { mDeviceType = 5; }

    FMOD_RESULT reallyOpen(const char *name, unsigned int *filesize);
    FMOD_RESULT reallyClose();
    FMOD_RESULT reallyRead(void *buffer, unsigned int size, unsigned int *read);
    FMOD_RESULT reallySeek(unsigned int position);
    FMOD_RESULT reallyCancel();
};

}  // namespace FMOD

#endif
