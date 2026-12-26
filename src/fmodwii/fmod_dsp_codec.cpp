#pragma legacy_struct_alignment on

#include "fmod_dsp_codec.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_codec.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dspcodec;

}  // namespace FMOD

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX *DSPCodec::getDescriptionEx() {
    memset(&dspcodec, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dspcodec.name, "FMOD DSP Codec");
    dspcodec.version = 0x00010100;
    dspcodec.create = DSPCodec::createCallback;
    dspcodec.release = DSPCodec::releaseCallback;
    dspcodec.reset = DSPCodec::resetCallback;
    dspcodec.read = DSPCodec::readCallback;
    dspcodec.setposition = DSPCodec::setPositionCallback;
    dspcodec.numparameters = 0;
    dspcodec.paramdesc = 0;
    dspcodec.setparameter = DSPCodec::setParameterCallback;
    dspcodec.getparameter = DSPCodec::getParameterCallback;
    dspcodec.mType = (FMOD_DSP_TYPE)1000;
    dspcodec.mSize = sizeof(DSPCodec);

    return &dspcodec;
}

FMOD_RESULT DSPCodec::release(bool freethis) {
    FMOD_RESULT result;

    result = DSPResampler::release(false);

    if (freethis) {
        FMOD_Memory_FreeType(this, mWaveFormat.format == FMOD_SOUND_FORMAT_XMA ? 0x00100000 : 0, 139);
    }

    return result;
}

FMOD_RESULT DSPCodec::readInternal(short *inbuffer, short *outbuffer, unsigned int length, int inchannels, int outchannels) {
    unsigned int samplesleft = length;
    FMOD_RESULT result;
    unsigned int bytespersample = 0;
    int endcount = 0;

    if (mNewPosition != (unsigned int)-1) {
        mPCMPosition = mNewPosition;

        mCodec->reset();
        mCodec->setPosition(0, mPCMPosition, FMOD_TIMEUNIT_PCM);

        mNewPosition = (unsigned int)-1;
    }

    SoundI::getBytesFromSamples(1, &bytespersample, mDescription.channels, mDescription.mFormat);

    while (samplesleft) {
        unsigned int bytesread;
        unsigned int end;
        unsigned int samplestoread;

        if (mMode & FMOD_LOOP_NORMAL && mLoopCount) {
            end = mLoopStart + mLoopLength - 1;
        } else if (mCodec->mFlags & FMOD_CODEC_SEEKABLE) {
            end = mLength - 1;
        } else {
            end = (unsigned int)-1;
        }

        samplestoread = samplesleft;
        if (mPCMPosition > end) {
            samplestoread = 0;
        } else if (mPCMPosition + samplesleft > end) {
            samplestoread = end - mPCMPosition + 1;
        }

        result = mCodec->read(outbuffer, samplestoread * bytespersample, &bytesread);
        if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
            return result;
        }

        bytesread /= bytespersample;

        outbuffer += bytesread * inchannels;
        mPCMPosition += bytesread;
        samplesleft -= bytesread;

        if (!bytesread) {
            if (endcount > 255) {
                result = FMOD_ERR_FILE_EOF;
            }
            endcount++;
        }

        if (result == FMOD_ERR_FILE_EOF || mPCMPosition > end) {
            if (mMode & FMOD_LOOP_NORMAL && mLoopCount && endcount <= 255) {
                mPCMPosition = mLoopStart;

                mCodec->setPosition(0, mPCMPosition, FMOD_TIMEUNIT_PCM);

                if (mLoopCount > 0) {
                    mLoopCount--;
                }
            } else {
                memset(outbuffer, 0, samplesleft * bytespersample);
                return FMOD_ERR_FILE_EOF;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPCodec::createCallback(FMOD_DSP_STATE *dsp_state) {
    DSPCodec *dsp = (DSPCodec *)dsp_state;

    gGlobal = dsp->mGlobal;
    dsp->mNewPosition = (unsigned int)-1;

    return FMOD_OK;
}

FMOD_RESULT DSPCodec::releaseCallback(FMOD_DSP_STATE *dsp_state) {
    return FMOD_OK;
}

FMOD_RESULT DSPCodec::resetCallback(FMOD_DSP_STATE *dsp_state) {
    return FMOD_OK;
}

FMOD_RESULT DSPCodec::readCallback(FMOD_DSP_STATE *dsp_state, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    DSPCodec *dsp = (DSPCodec *)dsp_state;

    return dsp->readInternal((short *)inbuffer, (short *)outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPCodec::setPositionCallback(FMOD_DSP_STATE *dsp_state, unsigned int pos) {
    DSPCodec *dsp = (DSPCodec *)dsp_state;

    dsp->mNewPosition = pos;

    return FMOD_OK;
}

FMOD_RESULT DSPCodec::setParameterCallback(FMOD_DSP_STATE *dsp_state, int index, float value) {
    return FMOD_OK;
}

FMOD_RESULT DSPCodec::getParameterCallback(FMOD_DSP_STATE *dsp_state, int index, float *value, char *valuestr) {
    return FMOD_OK;
}

}  // namespace FMOD
