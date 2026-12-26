#pragma legacy_struct_alignment on

#include "fmod_codec_raw.h"
#include "fmod_codec_wav.h"
#include "fmod_globals.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX rawcodec;

FMOD_CODEC_DESCRIPTION_EX *CodecRaw::getDescriptionEx() {
    memset(&rawcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    rawcodec.name = "FMOD Raw Codec";
    rawcodec.version = 0x00010100;
    rawcodec.timeunits = FMOD_TIMEUNIT_PCM | FMOD_TIMEUNIT_RAWBYTES;
    rawcodec.open = &CodecRaw::openCallback;
    rawcodec.close = &CodecRaw::closeCallback;
    rawcodec.read = &CodecRaw::readCallback;
    rawcodec.setposition = &CodecRaw::setPositionCallback;
    rawcodec.canpoint = &CodecRaw::canPointCallback;

    rawcodec.mType = FMOD_SOUND_TYPE_RAW;
    rawcodec.mSize = sizeof(CodecRaw);

    return &rawcodec;
}

FMOD_RESULT CodecRaw::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;

    init(FMOD_SOUND_TYPE_RAW);

    numsubsounds = 0;
    waveformat = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    waveformat = &mWaveFormat;

    result = mFile->getSize(&waveformat->lengthbytes);
    if (result != FMOD_OK) {
        return result;
    }

    mSrcDataOffset = 0;

    if (usermode & FMOD_SOFTWARE) {
        if (usermode & FMOD_CREATECOMPRESSEDSAMPLE) {
            if (userexinfo->format != FMOD_SOUND_FORMAT_IMAADPCM) {
                return FMOD_ERR_FORMAT;
            }
        } else {
            if (userexinfo->format < FMOD_SOUND_FORMAT_PCM8 || userexinfo->format > FMOD_SOUND_FORMAT_PCMFLOAT) {
                return FMOD_ERR_FORMAT;
            }
        }
    }

    waveformat->format = userexinfo->format;
    waveformat->channels = userexinfo->numchannels;
    waveformat->frequency = userexinfo->defaultfrequency;

    SoundI::getSamplesFromBytes(waveformat->lengthbytes, &waveformat->lengthpcm, userexinfo->numchannels, userexinfo->format);

    waveformat->blockalign = waveformat->channels * 16 / 8;

    numsubsounds = 0;

    if (waveformat->format == FMOD_SOUND_FORMAT_IMAADPCM) {
        if (waveformat->channels > 2) {
            return FMOD_ERR_TOOMANYCHANNELS;
        }

        mSamplesPerADPCMBlock = 64;
        mReadBufferLength = waveformat->channels * 36;

        if (!mSystem->mDSPCodecPool_ADPCM.mNumDSPCodecs) {
            int count;

            result = mSystem->mDSPCodecPool_ADPCM.init(FMOD_DSP_CATEGORY_DSPCODECADPCM, 64, mSystem->mAdvancedSettings.maxADPCMcodecs ? mSystem->mAdvancedSettings.maxADPCMcodecs : 32);
            if (result != FMOD_OK) {
                return result;
            }

            for (count = 0; count < mSystem->mDSPCodecPool_ADPCM.mNumDSPCodecs; count++) {
                CodecWav *wav = (CodecWav *)mSystem->mDSPCodecPool_ADPCM.mPool[count]->mCodec;

                wav->mSrcFormat = (WAVEFORMATEX *)&wav->mSrcFormatMemory;
                wav->mReadBuffer = (unsigned char *)mSystem->mDSPCodecPool_ADPCM.mPoolMemory;
                wav->mSrcFormat->wFormatTag = WAVE_FORMAT_IMA_ADPCM;
            }
        }
    }

    return result;
}

FMOD_RESULT CodecRaw::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_RESULT result;

    if (waveformat->format == FMOD_SOUND_FORMAT_PCM16) {
        result = mFile->read(buffer, 2, sizebytes / 2, bytesread);
        *bytesread *= 2;
    } else {
        result = mFile->read(buffer, 1, sizebytes, bytesread);
    }

    return result;
}

FMOD_RESULT CodecRaw::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;
    unsigned int offset;

    if (postype == FMOD_TIMEUNIT_RAWBYTES) {
        offset = position;
    } else {
        offset = (unsigned int)((unsigned long long)position * waveformat->lengthbytes / waveformat->lengthpcm);
        offset /= waveformat->blockalign;
        offset *= waveformat->blockalign;
    }

    result = mFile->seek(mSrcDataOffset + offset, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecRaw::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecRaw *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecRaw::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return FMOD_OK;
}

FMOD_RESULT CodecRaw::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecRaw *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecRaw::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecRaw *)codec_state)->setPositionInternal(subsound, position, postype);
}

FMOD_RESULT CodecRaw::canPointCallback(FMOD_CODEC_STATE *codec_state) {
    return FMOD_OK;
}

}
