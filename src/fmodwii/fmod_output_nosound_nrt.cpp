#pragma legacy_struct_alignment on

#include "fmod_output_nosound_nrt.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_output_nosound_nrt.cpp"

namespace FMOD {

FMOD_OUTPUT_DESCRIPTION_EX nosoundoutput_nrt;

FMOD_OUTPUT_DESCRIPTION_EX *OutputNoSound_NRT::getDescriptionEx() {
    memset(&nosoundoutput_nrt, 0, sizeof(FMOD_OUTPUT_DESCRIPTION_EX));

    nosoundoutput_nrt.name = "FMOD NoSound Output - Non real-time";
    nosoundoutput_nrt.version = 0x00010100;
    nosoundoutput_nrt.polling = 0;
    nosoundoutput_nrt.getnumdrivers = &OutputNoSound_NRT::getNumDriversCallback;
    nosoundoutput_nrt.getdrivername = &OutputNoSound_NRT::getDriverNameCallback;
    nosoundoutput_nrt.getdrivercaps = &OutputNoSound_NRT::getDriverCapsCallback;
    nosoundoutput_nrt.init = &OutputNoSound_NRT::initCallback;
    nosoundoutput_nrt.close = &OutputNoSound_NRT::closeCallback;
    nosoundoutput_nrt.update = &OutputNoSound_NRT::updateCallback;

    nosoundoutput_nrt.mType = FMOD_OUTPUTTYPE_NOSOUND_NRT;
    nosoundoutput_nrt.mSize = sizeof(OutputNoSound_NRT);

    return &nosoundoutput_nrt;
}

FMOD_RESULT OutputNoSound_NRT::getNumDrivers(int *numdrivers) {
    *numdrivers = 1;

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound_NRT::getDriverName(int id, char *name, int namelen) {
    FMOD_strncpy(name, "NoSound Driver", namelen);

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound_NRT::getDriverCaps(int id, FMOD_CAPS *caps) {
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCM8;
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCM16;
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCM24;
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCM32;
    *caps |= FMOD_CAPS_OUTPUT_FORMAT_PCMFLOAT;
    *caps |= FMOD_CAPS_OUTPUT_MULTICHANNEL;

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound_NRT::init(int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata) {
    FMOD_RESULT result;
    FMOD_SOUND_FORMAT format;
    unsigned int lengthbytes = 0;
    int channels;

    gGlobal = mGlobal;

    result = mSystem->getSoftwareFormat(0, &format, &channels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mBufferLength = dspbufferlength;

    result = SoundI::getBytesFromSamples(dspbufferlength, &lengthbytes, channels, format);
    if (result != FMOD_OK) {
        return result;
    }

    mBuffer = FMOD_Memory_Calloc(lengthbytes, 201);
    if (!mBuffer) {
        return FMOD_ERR_MEMORY;
    }

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound_NRT::close() {
    if (mBuffer) {
        FMOD_Memory_Free(mBuffer, 233);
        mBuffer = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound_NRT::update() {
    void *buffer = mBuffer;
    unsigned int length = mBufferLength;

    mix(buffer, length);

    return FMOD_OK;
}

FMOD_RESULT OutputNoSound_NRT::getNumDriversCallback(FMOD_OUTPUT_STATE *output, int *numdrivers) {
    return ((OutputNoSound_NRT *)output)->getNumDrivers(numdrivers);
}

FMOD_RESULT OutputNoSound_NRT::getDriverNameCallback(FMOD_OUTPUT_STATE *output, int id, char *name, int namelen) {
    return ((OutputNoSound_NRT *)output)->getDriverName(id, name, namelen);
}

FMOD_RESULT OutputNoSound_NRT::getDriverCapsCallback(FMOD_OUTPUT_STATE *output, int id, FMOD_CAPS *caps) {
    return ((OutputNoSound_NRT *)output)->getDriverCaps(id, caps);
}

FMOD_RESULT OutputNoSound_NRT::initCallback(FMOD_OUTPUT_STATE *output, int selecteddriver, FMOD_INITFLAGS flags, int *outputrate, int outputchannels, FMOD_SOUND_FORMAT *outputformat, int dspbufferlength, int dspnumbuffers, void *extradriverdata) {
    return ((OutputNoSound_NRT *)output)->init(selecteddriver, flags, outputrate, outputchannels, outputformat, dspbufferlength, dspnumbuffers, extradriverdata);
}

FMOD_RESULT OutputNoSound_NRT::closeCallback(FMOD_OUTPUT_STATE *output) {
    return ((OutputNoSound_NRT *)output)->close();
}

FMOD_RESULT OutputNoSound_NRT::updateCallback(FMOD_OUTPUT_STATE *output) {
    return ((OutputNoSound_NRT *)output)->update();
}

}
