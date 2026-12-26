#pragma legacy_struct_alignment on

#include "fmod_dsp_codecpool.h"
#include "fmod_dsp_codec_types.h"
#include "fmod_pluginfactory.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_codecpool.cpp"

namespace FMOD {

FMOD_RESULT DSPCodecPool::init(FMOD_DSP_CATEGORY category, int resamplebufferlength, int numcodecs) {
    FMOD_RESULT result;
    int count;
    FMOD_DSP_DESCRIPTION_EX descriptionex;

    if (!mSystem->mSoftware) {
        return FMOD_ERR_NEEDSSOFTWARE;
    }

    if (numcodecs >= FMOD_DSPCODEC_MAXINPOOL) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mNumDSPCodecs = numcodecs;

    mPool = (DSPCodec **)FMOD_Memory_CallocType(numcodecs * sizeof(DSPCodec *), FMOD_MEMBITS_DSP, 58);
    if (!mPool) {
        return FMOD_ERR_MEMORY;
    }

    descriptionex = *DSPCodec::getDescriptionEx();

    for (count = 0; count < numcodecs; count++) {
        DSPCodec *dspcodec;
        DSPI *dsp;

        descriptionex.channels = 2;
        descriptionex.mFormat = FMOD_SOUND_FORMAT_PCM16;
        descriptionex.mCategory = category;
        descriptionex.mResamplerBlockLength = resamplebufferlength;

        if (category == FMOD_DSP_CATEGORY_DSPCODECMPEG) {
            descriptionex.mSize = sizeof(DSPCodecMPEG);
        } else if (category == FMOD_DSP_CATEGORY_DSPCODECADPCM) {
            descriptionex.mSize = sizeof(DSPCodecADPCM);
        } else if (category == FMOD_DSP_CATEGORY_DSPCODECRAW) {
            descriptionex.mResamplerBlockLength = 256;
            descriptionex.mSize = sizeof(DSPCodecRaw);
        } else {
            return FMOD_ERR_FORMAT;
        }

        result = mSystem->createDSP(&descriptionex, &dsp, true);
        if (result != FMOD_OK) {
            return result;
        }

        dspcodec = (DSPCodec *)dsp;
        dspcodec->mFlags = 0;

        if (category == FMOD_DSP_CATEGORY_DSPCODECMPEG) {
            CodecMPEG *mpeg = &((DSPCodecMPEG *)dspcodec)->mMPEG;
            FMOD_CODEC_DESCRIPTION_EX *codecdescription;

            result = mSystem->mPluginFactory->getCodec(mSystem->mMPEGHandle, &codecdescription);
            if (result != FMOD_OK) {
                return result;
            }

            memcpy(&mpeg->mDescription, codecdescription, sizeof(FMOD_CODEC_DESCRIPTION_EX));
            mpeg->mDescription.getwaveformat = &Codec::defaultGetWaveFormat;
            dspcodec->mCodec = mpeg;
            dspcodec->mWaveFormat.format = FMOD_SOUND_FORMAT_MPEG;
            mpeg->mMemoryBlock = (MPEG_DECODER *)((DSPCodecMPEG *)dspcodec)->mDecoder;
        } else if (category == FMOD_DSP_CATEGORY_DSPCODECADPCM) {
            CodecWav *adpcm = &((DSPCodecADPCM *)dspcodec)->mADPCM;
            FMOD_CODEC_DESCRIPTION_EX *codecdescription;

            result = mSystem->mPluginFactory->getCodec(mSystem->mWavHandle, &codecdescription);
            if (result != FMOD_OK) {
                return result;
            }

            memcpy(&adpcm->mDescription, codecdescription, sizeof(FMOD_CODEC_DESCRIPTION_EX));
            adpcm->mDescription.getwaveformat = &Codec::defaultGetWaveFormat;
            dspcodec->mCodec = adpcm;
            dspcodec->mWaveFormat.format = FMOD_SOUND_FORMAT_IMAADPCM;
        } else if (category == FMOD_DSP_CATEGORY_DSPCODECRAW) {
            CodecRaw *raw = &((DSPCodecRaw *)dspcodec)->mRaw;

            memcpy(&raw->mDescription, CodecRaw::getDescriptionEx(), sizeof(FMOD_CODEC_DESCRIPTION_EX));
            raw->mDescription.getwaveformat = &Codec::defaultGetWaveFormat;
            dspcodec->mCodec = raw;
            dspcodec->mWaveFormat.format = FMOD_SOUND_FORMAT_PCM16;
        } else {
            return FMOD_ERR_FORMAT;
        }

        dspcodec->mCodec->mFile = &dspcodec->mMemoryFile;
        dspcodec->mCodec->waveformat = &dspcodec->mWaveFormat;
        dspcodec->mCodec->mSrcDataOffset = 0;
        dspcodec->mCodec->mFlags |= FMOD_CODEC_SEEKABLE;
        dspcodec->mPool = this;
        dspcodec->mPoolIndex = count;
        dspcodec->setFinished(true, true);

        mAllocated[count] = false;
        mPool[count] = dspcodec;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPCodecPool::close() {
    if (mPool) {
        int count;

        for (count = 0; count < mNumDSPCodecs; count++) {
            DSPCodec *dspcodec = mPool[count];

            dspcodec->mCodec->mFile = 0;
            dspcodec->mCodec->mReadBuffer = 0;
            dspcodec->mCodec->mWaveFormatMemory = 0;

            if (dspcodec->mCodec->mPCMBufferMemory) {
                FMOD_Memory_Free(dspcodec->mCodec->mPCMBufferMemory, 241);
            }

            mPool[count]->release(true);
        }

        FMOD_Memory_Free(mPool, 246);
        mPool = 0;
    }

    if (mPoolMemory) {
        FMOD_Memory_Free(mPoolMemory, 252);
        mPoolMemory = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPCodecPool::alloc(DSPCodec **dsp) {
    int count;

    for (count = 0; count < mNumDSPCodecs; count++) {
        bool finished;

        mPool[count]->getFinished(&finished);

        if (!mAllocated[count] && finished) {
            mAllocated[count] = true;
            *dsp = mPool[count];
            return FMOD_OK;
        }
    }

    return FMOD_ERR_CHANNEL_ALLOC;
}

FMOD_RESULT DSPCodecPool::areAnyFree() {
    int count;

    for (count = 0; count < mNumDSPCodecs; count++) {
        bool finished;

        mPool[count]->getFinished(&finished);

        if (!mAllocated[count] && finished) {
            return FMOD_OK;
        }
    }

    return FMOD_ERR_CHANNEL_ALLOC;
}

}  // namespace FMOD
