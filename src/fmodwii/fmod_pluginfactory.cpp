#pragma legacy_struct_alignment on

#include "fmod_pluginfactory.h"
#include "fmod_dsp_codec_types.h"
#include "fmod_dsp_filter.h"
#include "fmod_dsp_resampler_multiinput.h"
#include "fmod_dsp_soundcard.h"
#include "fmod_dsp_wavetable.h"
#include "fmod_memory.h"
#include "fmod_output_polled.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_pluginfactory.cpp"

#define FMOD_PLUGIN_SIZE(size, type) ((size) < sizeof(type) ? sizeof(type) : (size))

namespace FMOD {

PluginFactory::PluginFactory() {
    mSystem = 0;

    memset(mPluginPath, 0, 256);

    mDSPHead.initNode();
    mCodecHead.initNode();
    mOutputHead.initNode();
}

FMOD_RESULT PluginFactory::release() {
    FMOD_RESULT result;
    int count, num;

    result = getNumCodecs(&num);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < num; count++) {
        result = unloadPlugin(FMOD_PLUGINTYPE_CODEC, 0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = getNumDSPs(&num);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < num; count++) {
        result = unloadPlugin(FMOD_PLUGINTYPE_DSP, 0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = getNumOutputs(&num);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < num; count++) {
        result = unloadPlugin(FMOD_PLUGINTYPE_OUTPUT, 0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    FMOD_Memory_Free(this, 141);

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::setSystem(SystemI *system) {
    mSystem = system;

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::setPluginPath(const char *path) {
    if (FMOD_strlen(path) >= 256) {
        return FMOD_ERR_INVALID_PARAM;
    }

    FMOD_strncpy(mPluginPath, path, 256);

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::unloadPlugin(FMOD_PLUGINTYPE plugintype, int index) {
    FMOD_RESULT result;

    switch (plugintype) {
    case FMOD_PLUGINTYPE_OUTPUT: {
        FMOD_OUTPUT_DESCRIPTION_EX *output;

        result = getOutput(index, &output);
        if (result != FMOD_OK) {
            return result;
        }

        if (output->mModule) {
            FMOD_OS_Library_Free((FMOD_OS_LIBRARY *)output->mModule);
        }

        output->removeNode();

        FMOD_Memory_Free(output, 572);
        break;
    }
    case FMOD_PLUGINTYPE_CODEC: {
        FMOD_CODEC_DESCRIPTION_EX *codec;

        result = getCodec(index, &codec);
        if (result != FMOD_OK) {
            return result;
        }

        if (codec->mModule) {
            FMOD_OS_Library_Free((FMOD_OS_LIBRARY *)codec->mModule);
        }

        codec->removeNode();

        FMOD_Memory_Free(codec, 592);
        break;
    }
    case FMOD_PLUGINTYPE_DSP: {
        FMOD_DSP_DESCRIPTION_EX *dsp;

        result = getDSP(index, &dsp);
        if (result != FMOD_OK) {
            return result;
        }

        if (dsp->mPluginParams && dsp->paramdesc) {
            FMOD_Memory_Free(dsp->paramdesc, 609);
        }

        if (dsp->mModule) {
            FMOD_OS_Library_Free((FMOD_OS_LIBRARY *)dsp->mModule);
        }

        dsp->removeNode();

        FMOD_Memory_Free(dsp, 620);
        break;
    }
    default:
        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::registerCodec(FMOD_CODEC_DESCRIPTION_EX *description, FMOD_PLUGINTYPE *plugintype, int *index) {
    FMOD_CODEC_DESCRIPTION_EX *codec;

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    codec = (FMOD_CODEC_DESCRIPTION_EX *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_DESCRIPTION_EX), 657);
    if (!codec) {
        return FMOD_ERR_MEMORY;
    }

    codec->name = description->name;
    codec->version = description->version;
    codec->timeunits = description->timeunits;
    codec->defaultasstream = description->defaultasstream;
    codec->open = description->open;
    codec->close = description->close;
    codec->read = description->read;
    codec->getlength = description->getlength;
    codec->setposition = description->setposition;
    codec->getposition = description->getposition;
    codec->soundcreate = description->soundcreate;
    codec->getwaveformat = description->getwaveformat;
    codec->mType = description->mType;
    codec->mSize = description->mSize;
    codec->mModule = description->mModule;
    codec->reset = description->reset;
    codec->canpoint = description->canpoint;

    codec->addBefore(&mCodecHead);

    if (plugintype) {
        *plugintype = FMOD_PLUGINTYPE_CODEC;
    }

    if (index) {
        *index = mCodecHead.getNodeIndex(codec);
    }

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::registerDSP(FMOD_DSP_DESCRIPTION_EX *description, FMOD_PLUGINTYPE *plugintype, int *index) {
    FMOD_DSP_DESCRIPTION_EX *dsp;

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    dsp = (FMOD_DSP_DESCRIPTION_EX *)FMOD_Memory_Calloc(sizeof(FMOD_DSP_DESCRIPTION_EX), 783);
    if (!dsp) {
        return FMOD_ERR_MEMORY;
    }

    FMOD_strcpy(dsp->name, description->name);
    dsp->version = description->version;
    dsp->channels = description->channels;
    dsp->create = description->create;
    dsp->release = description->release;
    dsp->reset = description->reset;
    dsp->read = description->read;
    dsp->setposition = description->setposition;
    dsp->numparameters = description->numparameters;
    dsp->paramdesc = description->paramdesc;
    dsp->setparameter = description->setparameter;
    dsp->getparameter = description->getparameter;
    dsp->config = description->config;
    dsp->configwidth = description->configwidth;
    dsp->configheight = description->configheight;
    dsp->userdata = description->userdata;
    dsp->mType = description->mType;
    dsp->mCategory = description->mCategory;
    dsp->mSize = description->mSize;
    dsp->mModule = description->mModule;
    dsp->mPluginParams = description->mPluginParams;
    dsp->mFormat = description->mFormat;
    dsp->mResamplerBlockLength = description->mResamplerBlockLength;
    dsp->unk84 = description->unk84;

    dsp->addBefore(&mDSPHead);

    if (plugintype) {
        *plugintype = FMOD_PLUGINTYPE_DSP;
    }

    if (index) {
        *index = mDSPHead.getNodeIndex(dsp);
    }

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::registerOutput(FMOD_OUTPUT_DESCRIPTION_EX *description, FMOD_PLUGINTYPE *plugintype, int *index) {
    FMOD_OUTPUT_DESCRIPTION_EX *output;

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    output = (FMOD_OUTPUT_DESCRIPTION_EX *)FMOD_Memory_Calloc(sizeof(FMOD_OUTPUT_DESCRIPTION_EX), 927);
    if (!output) {
        return FMOD_ERR_MEMORY;
    }

    output->name = description->name;
    output->version = description->version;
    output->polling = description->polling;
    output->getnumdrivers = description->getnumdrivers;
    output->getdrivername = description->getdrivername;
    output->getdrivercaps = description->getdrivercaps;
    output->init = description->init;
    output->close = description->close;
    output->start = description->start;
    output->stop = description->stop;
    output->update = description->update;
    output->gethandle = description->gethandle;
    output->getposition = description->getposition;
    output->lock = description->lock;
    output->unlock = description->unlock;
    output->getsamplemaxchannels = description->getsamplemaxchannels;
    output->unk50 = description->unk50;
    output->unk54 = description->unk54;
    output->unk58 = description->unk58;
    output->initex = description->initex;
    output->start = description->start;
    output->stop = description->stop;
    output->unk68 = description->unk68;
    output->createsample = description->createsample;
    output->getsoundram = description->getsoundram;
    output->unk78 = description->unk78;
    output->unk7c = description->unk7c;
    output->unk80 = description->unk80;
    output->unk84 = description->unk84;
    output->unk88 = description->unk88;
    output->unk8c = description->unk8c;
    output->unk90 = description->unk90;
    output->unk94 = description->unk94;
    output->setreverbproperties = description->setreverbproperties;
    output->mix = description->mix;
    output->mType = description->mType;
    output->mSize = description->mSize;
    output->mModule = description->mModule;

    output->addBefore(&mOutputHead);

    if (plugintype) {
        *plugintype = FMOD_PLUGINTYPE_OUTPUT;
    }

    if (index) {
        *index = mOutputHead.getNodeIndex(output);
    }

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::getNumCodecs(int *numcodecs) {
    FMOD_CODEC_DESCRIPTION_EX *head, *current;

    if (!numcodecs) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numcodecs = 0;

    head = &mCodecHead;

    for (current = (FMOD_CODEC_DESCRIPTION_EX *)head->getNodeNext(); current != head; current = (FMOD_CODEC_DESCRIPTION_EX *)current->getNodeNext()) {
        (*numcodecs)++;
    }

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::getNumDSPs(int *numdsps) {
    FMOD_DSP_DESCRIPTION_EX *head, *current;

    if (!numdsps) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numdsps = 0;

    head = &mDSPHead;

    for (current = (FMOD_DSP_DESCRIPTION_EX *)head->getNodeNext(); current != head; current = (FMOD_DSP_DESCRIPTION_EX *)current->getNodeNext()) {
        (*numdsps)++;
    }

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::getNumOutputs(int *numoutputs) {
    FMOD_OUTPUT_DESCRIPTION_EX *head, *current;

    if (!numoutputs) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numoutputs = 0;

    head = &mOutputHead;

    for (current = (FMOD_OUTPUT_DESCRIPTION_EX *)head->getNodeNext(); current != head; current = (FMOD_OUTPUT_DESCRIPTION_EX *)current->getNodeNext()) {
        (*numoutputs)++;
    }

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::getCodec(int index, FMOD_CODEC_DESCRIPTION_EX **description) {
    FMOD_CODEC_DESCRIPTION_EX *head, *current;
    int count;

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *description = 0;

    head = &mCodecHead;
    count = 0;

    for (current = (FMOD_CODEC_DESCRIPTION_EX *)head->getNodeNext(); current != head; current = (FMOD_CODEC_DESCRIPTION_EX *)current->getNodeNext()) {
        if (count == index) {
            *description = current;
            return FMOD_OK;
        }

        count++;
    }

    return FMOD_ERR_PLUGIN_MISSING;
}

FMOD_RESULT PluginFactory::getDSP(int index, FMOD_DSP_DESCRIPTION_EX **description) {
    FMOD_DSP_DESCRIPTION_EX *head, *current;
    int count;

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *description = 0;

    head = &mDSPHead;
    count = 0;

    for (current = (FMOD_DSP_DESCRIPTION_EX *)head->getNodeNext(); current != head; current = (FMOD_DSP_DESCRIPTION_EX *)current->getNodeNext()) {
        if (count == index) {
            *description = current;
            return FMOD_OK;
        }

        count++;
    }

    return FMOD_ERR_PLUGIN_MISSING;
}

FMOD_RESULT PluginFactory::getOutput(int index, FMOD_OUTPUT_DESCRIPTION_EX **description) {
    FMOD_OUTPUT_DESCRIPTION_EX *head, *current;
    int count;

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *description = 0;

    head = &mOutputHead;
    count = 0;

    for (current = (FMOD_OUTPUT_DESCRIPTION_EX *)head->getNodeNext(); current != head; current = (FMOD_OUTPUT_DESCRIPTION_EX *)current->getNodeNext()) {
        if (count == index) {
            *description = current;
            return FMOD_OK;
        }

        count++;
    }

    return FMOD_ERR_PLUGIN_MISSING;
}

FMOD_RESULT PluginFactory::createCodec(FMOD_CODEC_DESCRIPTION_EX *description, Codec **codec) {
    Codec *newcodec;

    if (!description || !codec) {
        return FMOD_ERR_INVALID_PARAM;
    }

    newcodec = new (gGlobal->gSystemPool->calloc(FMOD_PLUGIN_SIZE(description->mSize, Codec), FMOD_FILE, 1333)) Codec;
    if (!newcodec) {
        return FMOD_ERR_MEMORY;
    }

    memcpy(&newcodec->mDescription, description, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    *codec = newcodec;

    if (!newcodec->mDescription.getwaveformat) {
        newcodec->mDescription.getwaveformat = Codec::defaultGetWaveFormat;
    }

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::createDSP(FMOD_DSP_DESCRIPTION_EX *description, DSPI **dsp) {
    FMOD_RESULT result;
    DSPI *newdsp;
    int size;

    if (!description || !dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    size = description->mSize;

    if (*dsp) {
        newdsp = *dsp;
    } else {
        switch (description->mCategory) {
        case FMOD_DSP_CATEGORY_FILTER:
            newdsp = (DSPI *)gGlobal->gSystemPool->calloc(FMOD_PLUGIN_SIZE(size, DSPFilter), FMOD_FILE, 1447);
            if (!newdsp) {
                return FMOD_ERR_MEMORY;
            }

            newdsp = new (newdsp) DSPFilter;
            break;

        case FMOD_DSP_CATEGORY_DSPCODECMPEG:
        case FMOD_DSP_CATEGORY_DSPCODECADPCM:
        case FMOD_DSP_CATEGORY_DSPCODECXMA:
        case FMOD_DSP_CATEGORY_DSPCODECRAW:
            newdsp = (DSPI *)gGlobal->gSystemPool->calloc(FMOD_PLUGIN_SIZE(size, DSPCodec), FMOD_FILE, 1553, FMOD_MEMORY_PERSISTENT);
            if (!newdsp) {
                return FMOD_ERR_MEMORY;
            }

            if (description->mCategory == FMOD_DSP_CATEGORY_DSPCODECMPEG) {
                newdsp = new (newdsp) DSPCodecMPEG;
            } else if (description->mCategory == FMOD_DSP_CATEGORY_DSPCODECADPCM) {
                newdsp = new (newdsp) DSPCodecADPCM;
            } else if (description->mCategory == FMOD_DSP_CATEGORY_DSPCODECRAW) {
                newdsp = new (newdsp) DSPCodecRaw;
            } else {
                return FMOD_ERR_FORMAT;
            }
            break;

        case FMOD_DSP_CATEGORY_RESAMPLER:
            newdsp = (DSPI *)gGlobal->gSystemPool->calloc(FMOD_PLUGIN_SIZE(size, DSPResamplerMultiInput), FMOD_FILE, 1623);
            if (!newdsp) {
                return FMOD_ERR_MEMORY;
            }

            newdsp = new (newdsp) DSPResamplerMultiInput;
            break;

        case FMOD_DSP_CATEGORY_SOUNDCARD:
            newdsp = new (gGlobal->gSystemPool->calloc(FMOD_PLUGIN_SIZE(size, DSPSoundCard), FMOD_FILE, 1642)) DSPSoundCard;
            break;

        case FMOD_DSP_CATEGORY_WAVETABLE:
            newdsp = (DSPI *)gGlobal->gSystemPool->calloc(FMOD_PLUGIN_SIZE(size, DSPWaveTable), FMOD_FILE, 1673);
            if (!newdsp) {
                return FMOD_ERR_MEMORY;
            }

            newdsp = new (newdsp) DSPWaveTable;
            break;

        default:
            return FMOD_ERR_INVALID_PARAM;
        }
    }

    if (!newdsp) {
        *dsp = 0;
        return FMOD_ERR_MEMORY;
    }

    newdsp->mSystem = mSystem;

    result = newdsp->alloc(description);
    if (result != FMOD_OK) {
        FMOD_Memory_Free(newdsp, 1703);
        return result;
    }

    if (description->create) {
        newdsp->instance = (FMOD_DSP *)newdsp;

        result = description->create(newdsp);
        if (result != FMOD_OK) {
            FMOD_Memory_Free(newdsp, 1748);
            return result;
        }
    }

    *dsp = newdsp;

    return FMOD_OK;
}

FMOD_RESULT PluginFactory::createOutput(FMOD_OUTPUT_DESCRIPTION_EX *description, Output **output) {
    Output *newoutput;

    if (!description || !output) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (description->polling) {
        newoutput = new (gGlobal->gSystemPool->calloc(FMOD_PLUGIN_SIZE(description->mSize, OutputPolled), FMOD_FILE, 1798)) OutputPolled;
    } else {
        newoutput = new (gGlobal->gSystemPool->calloc(FMOD_PLUGIN_SIZE(description->mSize, Output), FMOD_FILE, 1802)) Output;
    }

    if (!newoutput) {
        *output = 0;
        return FMOD_ERR_MEMORY;
    }

    memcpy(&newoutput->mDescription, description, sizeof(FMOD_OUTPUT_DESCRIPTION_EX));

    newoutput->mSystem = mSystem;
    newoutput->readfrommixer = Output::mixCallback;

    *output = newoutput;

    return FMOD_OK;
}

}
