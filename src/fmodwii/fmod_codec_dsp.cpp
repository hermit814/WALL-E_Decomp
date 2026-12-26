#pragma legacy_struct_alignment on

#include "fmod_codec_dsp.h"
#include "fmod_soundi.h"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX dspcodec;

FMOD_CODEC_DESCRIPTION_EX *CodecDSP::getDescriptionEx() {
    memset(&dspcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    dspcodec.name = "GCADPCM DSP Codec";
    dspcodec.version = 0x00010100;
    dspcodec.timeunits = FMOD_TIMEUNIT_PCM;
    dspcodec.open = &CodecDSP::openCallback;
    dspcodec.close = &CodecDSP::closeCallback;
    dspcodec.read = &CodecDSP::readCallback;
    dspcodec.setposition = &CodecDSP::setPositionCallback;
    dspcodec.canpoint = &CodecDSP::canPointCallback;

    dspcodec.mType = FMOD_SOUND_TYPE_GCADPCM;
    dspcodec.mSize = sizeof(CodecDSP);

    return &dspcodec;
}

FMOD_RESULT CodecDSP::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    unsigned int bytesread;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(&mHeader, 1, sizeof(DSPHeader), &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (mHeader.sample_rate < 0 || mHeader.loop_flag > 1 || mHeader.format || mHeader.num_samples > mHeader.num_adpcm_nibbles || mHeader.gain) {
        return FMOD_ERR_FORMAT;
    }

    result = mFile->tell(&mSrcDataOffset);
    if (result != FMOD_OK) {
        return result;
    }

    waveformat = &mWaveFormat;

    waveformat->format = FMOD_SOUND_FORMAT_GCADPCM;
    waveformat->channels = 1;
    waveformat->frequency = mHeader.sample_rate;
    waveformat->lengthpcm = mHeader.num_samples;
    waveformat->blockalign = 32;
    SoundI::getBytesFromSamples(mHeader.num_samples, &waveformat->lengthbytes, waveformat->channels, waveformat->format);
    waveformat->loopstart = mHeader.sa;
    waveformat->loopend = mHeader.ea;

    if (mHeader.loop_flag) {
        usermode |= FMOD_LOOP_NORMAL;
    }

    waveformat->mode = usermode;

    mCoefs = mHeader.coef;
    plugindata = &mCoefs;
    numsubsounds = 0;

    return FMOD_OK;
}

FMOD_RESULT CodecDSP::closeInternal() {
    return FMOD_OK;
}

FMOD_RESULT CodecDSP::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return mFile->read(buffer, 1, sizebytes, bytesread);
}

FMOD_RESULT CodecDSP::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;
    int bits;
    unsigned int offset;

    result = SoundI::getBitsFromFormat(waveformat->format, &bits);
    if (result != FMOD_OK) {
        return result;
    }

    SoundI::getBytesFromSamples(position, &offset, waveformat->channels, waveformat->format);

    return mFile->seek(mSrcDataOffset + offset, SEEK_SET);
}

FMOD_RESULT CodecDSP::openCallback(FMOD_CODEC_STATE *codec, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecDSP *)codec)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecDSP::closeCallback(FMOD_CODEC_STATE *codec) {
    return ((CodecDSP *)codec)->closeInternal();
}

FMOD_RESULT CodecDSP::readCallback(FMOD_CODEC_STATE *codec, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecDSP *)codec)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecDSP::setPositionCallback(FMOD_CODEC_STATE *codec, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecDSP *)codec)->setPositionInternal(subsound, position, postype);
}

FMOD_RESULT CodecDSP::canPointCallback(FMOD_CODEC_STATE *codec) {
    return FMOD_OK;
}

}
