#ifndef _FMOD_OUTPUT_NOSOUND_NRT_H
#define _FMOD_OUTPUT_NOSOUND_NRT_H

#include "fmod_outputi.h"

namespace FMOD {

class OutputNoSound_NRT : public Output {
public:
    unsigned int mBufferLength;  // 0xe0
    void *mBuffer;               // 0xe4

    static FMOD_OUTPUT_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT getNumDrivers(int *numdrivers);
    FMOD_RESULT getDriverName(int id, char *name, int namelen);
    FMOD_RESULT getDriverCaps(int id, FMOD_CAPS *caps);
    FMOD_RESULT init(int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata);
    FMOD_RESULT close();
    FMOD_RESULT update();

    static FMOD_RESULT getNumDriversCallback(FMOD_OUTPUT_STATE *output, int *numdrivers);
    static FMOD_RESULT getDriverNameCallback(FMOD_OUTPUT_STATE *output, int id, char *name, int namelen);
    static FMOD_RESULT getDriverCapsCallback(FMOD_OUTPUT_STATE *output, int id, FMOD_CAPS *caps);
    static FMOD_RESULT initCallback(FMOD_OUTPUT_STATE *output, int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata);
    static FMOD_RESULT closeCallback(FMOD_OUTPUT_STATE *output);
    static FMOD_RESULT updateCallback(FMOD_OUTPUT_STATE *output);
};

}  // namespace FMOD

#endif
