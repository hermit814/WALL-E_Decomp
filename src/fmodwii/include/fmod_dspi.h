#ifndef _FMOD_DSPI_H
#define _FMOD_DSPI_H

#include "fmod_dsp.h"
#include "fmod_dsp_connection.h"
#include "fmod_plugin.h"

#define FMOD_DSP_FLAG_VISITED 0x1
#define FMOD_DSP_FLAG_ACTIVE 0x2
#define FMOD_DSP_FLAG_BYPASS 0x4
#define FMOD_DSP_FLAG_FINISHED 0x8
#define FMOD_DSP_FLAG_SILENT 0x10
#define FMOD_DSP_FLAG_QUEUEDFORRELEASE 0x20
#define FMOD_DSP_FLAG_IDLE 0x100


namespace FMOD {

class DSP;
class System;

typedef enum {
    FMOD_DSP_CATEGORY_FILTER,
    FMOD_DSP_CATEGORY_DSPCODECMPEG,
    FMOD_DSP_CATEGORY_DSPCODECADPCM,
    FMOD_DSP_CATEGORY_DSPCODECXMA,
    FMOD_DSP_CATEGORY_DSPCODECRAW,
    FMOD_DSP_CATEGORY_SOUNDCARD,
    FMOD_DSP_CATEGORY_WAVETABLE,
    FMOD_DSP_CATEGORY_RESAMPLER
} FMOD_DSP_CATEGORY;

struct FMOD_DSP_DESCRIPTION_EX : public FMOD_DSP_DESCRIPTION, public LinkedListNode {
    FMOD_SOUND_FORMAT mFormat;       // 0x68
    FMOD_DSP_TYPE mType;             // 0x6c
    int mSize;                       // 0x70
    FMOD_DSP_CATEGORY mCategory;     // 0x74
    void *mModule;                   // 0x78
    int mPluginParams;               // 0x7c   paramdesc was allocated by the plugin loader
    int mResamplerBlockLength;       // 0x80
    int unk84;                       // 0x84
};

class DSPI : public Plugin, public FMOD_DSP_STATE {
public:
    LinkedListNode mInputHead;             // 0x20
    LinkedListNode mOutputHead;            // 0x2c
    int mNumInputs;                        // 0x38
    int mNumOutputs;                       // 0x3c
    void *mBufferMemory;                   // 0x40
    int mTargetFrequency;                  // 0x44
    int mTreeLevel;                        // 0x48
    FMOD_DSP_DESCRIPTION_EX mDescription;  // 0x4c
    float mDefaultVolume;                  // 0xd4
    float mDefaultFrequency;               // 0xd8
    float mDefaultPan;                     // 0xdc
    int mDefaultPriority;                  // 0xe0
    float *mBuffer;                        // 0xe4
    int unke8;                             // 0xe8
    unsigned int mFlags;                   // 0xec
    char *mFinishedPtr;                    // 0xf0
    char mFinished;                        // 0xf4

    DSPI();

    virtual FMOD_RESULT execute(void *inbuffer, void **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode);
    virtual FMOD_RESULT execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode);
    virtual FMOD_RESULT alloc(FMOD_DSP_DESCRIPTION_EX *description);
    virtual FMOD_RESULT setPosition(unsigned int position, bool callfrommixer);
    virtual FMOD_RESULT release(bool freethis = true);
    virtual FMOD_RESULT getSystemObject(System **system);
    virtual FMOD_RESULT addInput(DSPI *target);
    virtual FMOD_RESULT remove();
    virtual FMOD_RESULT reset();
    virtual FMOD_RESULT setParameter(int index, float value);
    virtual FMOD_RESULT getParameter(int index, float *value, char *valuestr, int valuestrlen);
    virtual FMOD_RESULT getNumParameters(int *numparams);
    virtual FMOD_RESULT getParameterInfo(int index, char *name, char *label, char *description, int descriptionlen, float *min, float *max);
    virtual FMOD_RESULT showConfigDialog(void *hwnd, bool show);
    virtual FMOD_RESULT getInfo(char *name, unsigned int *version, int *channels, int *configwidth, int *configheight);
    virtual FMOD_RESULT getType(FMOD_DSP_TYPE *type);
    virtual FMOD_RESULT setDefaults(float frequency, float volume, float pan, int priority);
    virtual FMOD_RESULT getDefaults(float *frequency, float *volume, float *pan, int *priority);
    virtual FMOD_RESULT setTargetFrequency(int frequency);
    virtual FMOD_RESULT getTargetFrequency(int *frequency);

    static FMOD_RESULT convert(void *outbuffer, void *inbuffer, FMOD_SOUND_FORMAT outformat, FMOD_SOUND_FORMAT informat, unsigned int length, int stridein, int strideout, float volume);
    static FMOD_RESULT validate(DSP *dsp, DSPI **dspi);
    static FMOD_RESULT calculateSpeakerLevels(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright,
                                              FMOD_SPEAKERMODE speakermode, int srcchannels, FMOD_SPEAKERMAPTYPE speakermaptype, float *levels, int *numinputlevels);

    FMOD_RESULT doesUnitExist(DSPI *target, bool protect);
    FMOD_RESULT getInput(int index, DSPConnection **connection, DSPI **input, bool protect);
    FMOD_RESULT getInput(int index, DSPI **input, bool protect);
    FMOD_RESULT getOutput(int index, DSPConnection **connection, DSPI **output, bool protect);
    FMOD_RESULT getOutput(int index, DSPI **output, bool protect);
    FMOD_RESULT resetVisited();
    FMOD_RESULT updateTreeLevel(int level);
    FMOD_RESULT addInputInternal(DSPI *target, bool checkcircular, DSPConnection *connection, DSPConnection **connection_out, bool protect);
    FMOD_RESULT addInputQueued(DSPI *target, bool checkcircular, DSPConnection *connection, DSPConnection **connection_out);
    FMOD_RESULT disconnectFromInternal(DSPI *target, DSPConnection *connection, bool protect);
    FMOD_RESULT disconnectFrom(DSPI *target);
    FMOD_RESULT disconnectAll(bool inputs, bool outputs);
    FMOD_RESULT disconnectAllInternal(bool inputs, bool outputs, bool protect);
    FMOD_RESULT disconnectAllQueued(bool inputs, bool outputs);
    FMOD_RESULT getNumInputs(int *numinputs, bool protect);
    FMOD_RESULT getNumOutputs(int *numoutputs, bool protect);
    FMOD_RESULT setUserData(void *userdata);
    FMOD_RESULT setActive(bool active) {
        active ? mFlags |= FMOD_DSP_FLAG_ACTIVE : mFlags &= ~FMOD_DSP_FLAG_ACTIVE;

        return FMOD_OK;
    }
    FMOD_RESULT setBypass(bool bypass) {
        bypass ? mFlags |= FMOD_DSP_FLAG_BYPASS : mFlags &= ~FMOD_DSP_FLAG_BYPASS;

        return FMOD_OK;
    }
    FMOD_RESULT setFinished(bool finished, bool force);
    FMOD_RESULT getFinished(bool *finished) {
        if (*mFinishedPtr) {
            *finished = false;
        } else {
            *finished = mFlags & FMOD_DSP_FLAG_FINISHED ? true : false;
        }

        return FMOD_OK;
    }
};

}  // namespace FMOD

#endif
