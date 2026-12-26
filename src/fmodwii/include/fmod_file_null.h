#ifndef _FMOD_FILE_NULL_H
#define _FMOD_FILE_NULL_H

#include "fmod_file.h"

namespace FMOD {

class NullFile : public File {
public:
    unsigned int mPosition;  // 0x194

    FMOD_RESULT reallyOpen(const char *name, unsigned int *filesize);
    FMOD_RESULT reallyClose();
    FMOD_RESULT reallyRead(void *buffer, unsigned int size, unsigned int *read);
    FMOD_RESULT reallySeek(unsigned int position);
};

}  // namespace FMOD

#endif
