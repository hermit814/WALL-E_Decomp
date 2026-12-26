#pragma legacy_struct_alignment on

#include "fmod_dsp_filter.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_filter.cpp"

namespace FMOD {

FMOD_RESULT DSPFilter::release(bool freethis) {
    stopBuffering();

    return DSPI::release(freethis);
}

FMOD_RESULT DSPFilter::execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode) {
    FMOD_RESULT result = FMOD_OK;

    if (*length > mSystem->mDSPBlockSize) {
        *length = mSystem->mDSPBlockSize;
    }

    *outbuffer = inbuffer;
    *outchannels = inchannels;
    mFlags |= FMOD_DSP_FLAG_SILENT;

    if (!(mFlags & FMOD_DSP_FLAG_VISITED)) {
        float *inputbuffer;
        float *mixbuffer;
        LinkedListNode *current;
        int numconnected;
        int mixbuffindex;

        mixbuffer = mBuffer;
        if (mixbuffer) {
            mBufferChannels = inchannels;
        } else {
            mixbuffer = inbuffer;
        }

        current = mInputHead.getNodeNext();
        numconnected = 0;
        mixbuffindex = mSystem->mDSPMixBuffIndex;
        inputbuffer = mSystem->mDSPMixBuff[mixbuffindex];

        if (current == &mInputHead) {
            memset(mixbuffer, 0, *length * inchannels * sizeof(float));
        }

        while (current != &mInputHead) {
            DSPConnection *connection = (DSPConnection *)current->getNodeData();
            bool unity;

            if (!(connection->mInputUnit->mFlags & FMOD_DSP_FLAG_ACTIVE) || connection->mInputUnit->mFlags & (FMOD_DSP_FLAG_FINISHED | FMOD_DSP_FLAG_IDLE)) {
                if (!numconnected) {
                    memset(mixbuffer, 0, *length * inchannels * sizeof(float));
                }

                *outbuffer = mixbuffer;
                numconnected++;
                *outchannels = inchannels;
                connection->mInputUnit->mFlags |= FMOD_DSP_FLAG_VISITED;
                current = current->getNodeNext();
                continue;
            }

            mSystem->mDSPMixBuffIndex = 1 - mixbuffindex;

            result = connection->mInputUnit->execute(inputbuffer, outbuffer, length, inchannels, outchannels, speakermode);
            if (result != FMOD_OK) {
                break;
            }

            if (connection->mInputUnit->mFlags & FMOD_DSP_FLAG_SILENT) {
                if (!numconnected) {
                    memset(mixbuffer, 0, *length * inchannels * sizeof(float));
                }

                *outbuffer = mixbuffer;
                numconnected++;
                *outchannels = inchannels;
                connection->mInputUnit->mFlags |= FMOD_DSP_FLAG_VISITED;
                current = current->getNodeNext();
                continue;
            }

            unity = false;
            mFlags &= ~FMOD_DSP_FLAG_SILENT;

            if (mNumInputs <= 1 && connection->mVolume == 1.0f && ((!connection->mSetLevels && mDescription.mCategory != FMOD_DSP_CATEGORY_SOUNDCARD) || connection->checkUnity(*outchannels, inchannels) == FMOD_OK)) {
                unity = true;
            }

            if (mDescription.read && mDescription.channels && mDescription.channels != *outchannels) {
                unity = false;
            }

            if (unity) {
                if (mNumOutputs > 1 && mDescription.mCategory != FMOD_DSP_CATEGORY_RESAMPLER) {
                    if (*outbuffer) {
                        memcpy(mBuffer, *outbuffer, *length * *outchannels * sizeof(float));
                    } else {
                        memset(mBuffer, 0, *length * *outchannels * sizeof(float));
                    }

                    *outbuffer = mBuffer;
                    mBufferChannels = *outchannels;
                    mFlags &= ~FMOD_DSP_FLAG_SILENT;
                }

                connection->mInputUnit->mFlags |= FMOD_DSP_FLAG_VISITED;
                break;
            }

            if (!connection->mSetLevels) {
                if (inchannels == *outchannels && connection->mVolume == 1.0f) {
                    connection->setUnity();
                } else {
                    connection->setPan(0.0f, inchannels, *outchannels, speakermode);
                }
                connection->mSetLevels = true;
            }

            if (*outbuffer == mixbuffer) {
                if (mixbuffer == mSystem->mDSPMixBuff[0]) {
                    mixbuffer = mSystem->mDSPMixBuff[1];
                } else {
                    mixbuffer = mSystem->mDSPMixBuff[0];
                }

                mixbuffindex = 1 - mixbuffindex;
                inputbuffer = mSystem->mDSPMixBuff[mixbuffindex];
            }

            if (!numconnected) {
                memset(mixbuffer, 0, *length * inchannels * sizeof(float));
            }

            connection->mix(mixbuffer, *outbuffer, inchannels, *outchannels, *length);

            *outbuffer = mixbuffer;
            numconnected++;
            *outchannels = inchannels;
            connection->mInputUnit->mFlags |= FMOD_DSP_FLAG_VISITED;
            current = current->getNodeNext();
        }

        if (mDescription.read && !(mFlags & FMOD_DSP_FLAG_BYPASS)) {
            int oldoutchannels = *outchannels;

            if (mDescription.channels) {
                *outchannels = mDescription.channels;
                memset(inbuffer, 0, *length * mDescription.channels * sizeof(float));
            } else if (!mNumInputs) {
                memset(*outbuffer, 0, *length * oldoutchannels * sizeof(float));
            }

            instance = (FMOD_DSP *)this;
            mDescription.read(this, *outbuffer, inbuffer, *length, oldoutchannels, *outchannels);

            *outbuffer = inbuffer;
            mFlags &= ~FMOD_DSP_FLAG_SILENT;
        }

        if (mHistoryBuffer) {
            float *destptr = mHistoryBuffer;
            float *srcptr = *outbuffer;
            unsigned int len = *length;

            while (len) {
                unsigned int copylen = len;

                if (mHistoryPosition + len > mHistoryLength) {
                    copylen = mHistoryLength - mHistoryPosition;
                }

                memcpy(destptr + (mHistoryPosition * *outchannels), srcptr, copylen * *outchannels * sizeof(float));

                len -= copylen;
                srcptr += copylen * *outchannels;
                mHistoryPosition += copylen;
                if (mHistoryPosition >= mHistoryLength) {
                    mHistoryPosition = 0;
                }
            }
        }
    } else {
        *outbuffer = mBuffer;
        *outchannels = mBufferChannels;
        mFlags &= ~FMOD_DSP_FLAG_SILENT;
    }

    return result;
}

FMOD_RESULT DSPFilter::startBuffering(unsigned int length) {
    FMOD_RESULT result;
    int numoutputchannels;

    if (mHistoryBuffer && length == mHistoryLength) {
        return FMOD_OK;
    }

    result = mSystem->getSoftwareFormat(0, 0, &numoutputchannels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (mHistoryBuffer) {
        FMOD_Memory_Free(mHistoryBuffer, 362);
    }

    mHistoryLength = length;
    mHistoryBuffer = (float *)FMOD_Memory_Calloc(length * numoutputchannels * sizeof(float), 367);
    if (!mHistoryBuffer) {
        return FMOD_ERR_MEMORY;
    }
    mHistoryPosition = 0;

    return FMOD_OK;
}

FMOD_RESULT DSPFilter::getHistoryBuffer(float **buffer, unsigned int *position, unsigned int *length) {
    if (buffer) {
        *buffer = mHistoryBuffer;
    }

    if (position) {
        *position = mHistoryPosition;
    }

    if (length) {
        *length = mHistoryLength;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPFilter::stopBuffering() {
    if (mHistoryBuffer) {
        FMOD_Memory_Free(mHistoryBuffer, 436);
        mHistoryBuffer = 0;
    }

    return FMOD_OK;
}

}  // namespace FMOD
