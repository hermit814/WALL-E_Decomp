#ifndef _FMOD_PLUGINFACTORY_H
#define _FMOD_PLUGINFACTORY_H

#include "fmod_codeci.h"
#include "fmod_dspi.h"
#include "fmod_outputi.h"

namespace FMOD {

class PluginFactory {
public:
    char mPluginPath[256];                   // 0x0
    FMOD_CODEC_DESCRIPTION_EX mCodecHead;    // 0x100
    FMOD_DSP_DESCRIPTION_EX mDSPHead;        // 0x150
    FMOD_OUTPUT_DESCRIPTION_EX mOutputHead;  // 0x1d8
    SystemI *mSystem;                        // 0x274

    PluginFactory();

    FMOD_RESULT release();
    FMOD_RESULT setSystem(SystemI *system);
    FMOD_RESULT setPluginPath(const char *path);
    FMOD_RESULT unloadPlugin(FMOD_PLUGINTYPE plugintype, int index);
    FMOD_RESULT registerCodec(FMOD_CODEC_DESCRIPTION_EX *description, FMOD_PLUGINTYPE *plugintype, int *index);
    FMOD_RESULT registerDSP(FMOD_DSP_DESCRIPTION_EX *description, FMOD_PLUGINTYPE *plugintype, int *index);
    FMOD_RESULT registerOutput(FMOD_OUTPUT_DESCRIPTION_EX *description, FMOD_PLUGINTYPE *plugintype, int *index);
    FMOD_RESULT getNumCodecs(int *numcodecs);
    FMOD_RESULT getNumDSPs(int *numdsps);
    FMOD_RESULT getNumOutputs(int *numoutputs);
    FMOD_RESULT getCodec(int index, FMOD_CODEC_DESCRIPTION_EX **description);
    FMOD_RESULT getDSP(int index, FMOD_DSP_DESCRIPTION_EX **description);
    FMOD_RESULT getOutput(int index, FMOD_OUTPUT_DESCRIPTION_EX **description);
    FMOD_RESULT createCodec(FMOD_CODEC_DESCRIPTION_EX *description, Codec **codec);
    FMOD_RESULT createDSP(FMOD_DSP_DESCRIPTION_EX *description, DSPI **dsp);
    FMOD_RESULT createOutput(FMOD_OUTPUT_DESCRIPTION_EX *description, Output **output);
};

}  // namespace FMOD

FMOD_RESULT FMOD_OS_Output_Register(FMOD::PluginFactory *pluginfactory);
FMOD_RESULT FMOD_OS_Output_GetDefault(FMOD_OUTPUTTYPE *type);

#endif
