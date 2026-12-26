#pragma legacy_struct_alignment on

#include "fmod_output_nosound.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_output_nosound.cpp"

namespace FMOD {

FMOD_OUTPUT_DESCRIPTION_EX nosoundoutput;

FMOD_OUTPUT_DESCRIPTION_EX *OutputNoSound::getDescriptionEx() {
    memset(&nosoundoutput, 0, sizeof(FMOD_OUTPUT_DESCRIPTION_EX));

    nosoundoutput.name = "FMOD NoSound Output";
    nosoundoutput.version = 0x00010100;
    nosoundoutput.polling = 1;
    nosoundoutput.getnumdrivers = &OutputNoSound::getNumDriversCallback;
    nosoundoutput.getdrivername = &OutputNoSound::getDriverNameCallback;
    nosoundoutput.getdrivercaps = &OutputNoSound::getDriverCapsCallback;
    nosoundoutput.init = &OutputNoSound::initCallback;
    nosoundoutput.close = &OutputNoSound::closeCallback;
    nosoundoutput.getposition = &OutputNoSound::getPositionCallback;
    nosoundoutput.lock = &OutputNoSound::lockCallback;

    nosoundoutput.mType = FMOD_OUTPUTTYPE_NOSOUND;
    nosoundoutput.mSize = sizeof(OutputNoSound);

    return &nosoundoutput;
}

FMOD_RESULT OutputNoSound::getNumDrivers(int *numdrivers) {
    *numdrivers = 1;

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound::getDriverName(int id, char *name, int namelen) {
    FMOD_strncpy(name, "NoSound Driver", namelen);

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound::getDriverCaps(int id, FMOD_CAPS *caps) {
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCM8;
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCM16;
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCM24;
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCM32;
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCMFLOAT;
    *caps |= FMOD_CAPS_OUTPUT_MULTICHANNEL;

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound::init(int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata) {
    gGlobal = mGlobal;

    SoundI::getBytesFromSamples(dspbufferlength * dspnumbuffers, &mBufferLengthBytes, outputchannels, *outputformat);

    mBuffer = (char *)FMOD_Memory_Calloc(mBufferLengthBytes, 185);
    if (!mBuffer) {
        return FMOD_ERR_MEMORY;
    }

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound::close() {
    if (mBuffer) {
        FMOD_Memory_Free(mBuffer, 219);
    }
    mBuffer = 0;

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound::getPosition(unsigned int *pcm) {
    FMOD_RESULT result;
    unsigned int time = 0;
    int rate;

    result = mSystem->getSoftwareFormat(&rate, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    FMOD_OS_Time_GetMs(&time);

    *pcm = time * rate / 1000;

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound::lock(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2) {
    offset %= mBufferLengthBytes;

    if (offset + length > mBufferLengthBytes) {
        *ptr1 = mBuffer + offset;
        *ptr2 = mBuffer;
        *len1 = mBufferLengthBytes - offset;
        *len2 = length - (mBufferLengthBytes - offset);
    } else {
        *ptr1 = mBuffer + offset;
        *ptr2 = 0;
        *len1 = length;
        *len2 = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound::getNumDriversCallback(FMOD_OUTPUT_STATE *output, int *numdrivers) {
    return ((OutputNoSound *)output)->getNumDrivers(numdrivers);
}

FMOD_RESULT OutputNoSound::getDriverNameCallback(FMOD_OUTPUT_STATE *output, int id, char *name, int namelen) {
    return ((OutputNoSound *)output)->getDriverName(id, name, namelen);
}

FMOD_RESULT OutputNoSound::getDriverCapsCallback(FMOD_OUTPUT_STATE *output, int id, FMOD_CAPS *caps) {
    return ((OutputNoSound *)output)->getDriverCaps(id, caps);
}

FMOD_RESULT OutputNoSound::initCallback(FMOD_OUTPUT_STATE *output, int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata) {
    return ((OutputNoSound *)output)->init(selecteddriver, flags, outputrate, outputchannels, outputformat, dspbufferlength, dspnumbuffers, extradriverdata);
}

FMOD_RESULT OutputNoSound::closeCallback(FMOD_OUTPUT_STATE *output) {
    return ((OutputNoSound *)output)->close();
}

FMOD_RESULT OutputNoSound::getPositionCallback(FMOD_OUTPUT_STATE *output, unsigned int *pcm) {
    return ((OutputNoSound *)output)->getPosition(pcm);
}

FMOD_RESULT OutputNoSound::lockCallback(FMOD_OUTPUT_STATE *output, unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2) {
    return ((OutputNoSound *)output)->lock(offset, length, ptr1, ptr2, len1, len2);
}

}
