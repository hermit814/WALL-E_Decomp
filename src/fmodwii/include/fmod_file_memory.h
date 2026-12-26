#ifndef _FMOD_FILE_MEMORY_H
#define _FMOD_FILE_MEMORY_H

#include "fmod_file.h"

namespace FMOD {

class MemoryFile : public File {
public:
    unsigned int mPosition;  // 0x194
    void *mMem;              // 0x198

    MemoryFile() { mDeviceType = 1; }

    FMOD_RESULT reallyOpen(const char *name, unsigned int *filesize);
    FMOD_RESULT reallyClose();
    FMOD_RESULT reallyRead(void *buffer, unsigned int size, unsigned int *read);
    FMOD_RESULT reallySeek(unsigned int position);
};

}  // namespace FMOD

#endif
