#pragma legacy_struct_alignment on

#include "fmod_channel_emulated.h"
#include "fmod_channel_stream.h"
#include "fmod_channelgroupi.h"
#include "fmod_channeli.h"
#include "fmod_sound_stream.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

namespace FMOD {

ChannelEmulated::ChannelEmulated() {
    mDSPHead = 0;
}

FMOD_RESULT ChannelEmulated::init(int index, SystemI *system, Output *output, DSPI *dspmixtarget) {
    FMOD_RESULT result;

    ChannelReal::init(index, system, output, dspmixtarget);

    if (!(mSystem->mFlags & FMOD_INIT_SOFTWARE_DISABLE)) {
        FMOD_DSP_DESCRIPTION_EX description;

        memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
        FMOD_strcpy(description.name, "EmulatedChannel DSPHead Unit");
        description.version = 0x00010100;
        description.mCategory = FMOD_DSP_CATEGORY_FILTER;
        description.mFormat = FMOD_SOUND_FORMAT_PCMFLOAT;

        mDSPHead = &mDSPHeadMemory;

        result = mSystem->createDSP(&description, &mDSPHead, false);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelEmulated::alloc() {
    FMOD_RESULT result;

    result = ChannelReal::alloc();
    if (result != FMOD_OK) {
        return result;
    }

    if (mDSPHead) {
        result = mDSPHead->disconnectFrom(0);
        if (result != FMOD_OK) {
            return result;
        }

        result = mParent->mChannelGroup->mDSPMixTarget->addInputQueued(mDSPHead, false, 0, 0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelEmulated::stop(bool keepsubchannel, bool useramp, bool resetdsp) {
    if (mFlags & CHANNELREAL_FLAG_FINISHED && !keepsubchannel) {
        return FMOD_OK;
    }

    if (mSound && mSound->isStream()) {
        ChannelStream *channel = ((Stream *)mSound)->mChannel;

        if (channel) {
            channel->mFinished = true;
        }
    }

    if (mDSPHead) {
        mDSPHead->setActive(false);
        mDSPHead->disconnectAll(false, true);
        mDSPHead->mFlags &= ~FMOD_DSP_FLAG_VISITED;
        mDSPHead->mFlags |= FMOD_DSP_FLAG_FINISHED;
        *mDSPHead->mFinishedPtr = 0;
    }

    ChannelReal::stop(keepsubchannel, true);

    return FMOD_OK;
}

FMOD_RESULT ChannelEmulated::close() {
    FMOD_RESULT result;

    result = ChannelReal::close();
    if (result != FMOD_OK) {
        return result;
    }

    if (mDSPHead) {
        mDSPHead->release(false);
        mDSPHead = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelEmulated::update(int delta) {
    FMOD_RESULT result;

    result = ChannelReal::update(delta);
    if (result != FMOD_OK) {
        return result;
    }

    if (mFlags & CHANNELREAL_FLAG_PAUSED || mFlags & CHANNELREAL_FLAG_FINISHED || !(mFlags & CHANNELREAL_FLAG_ALLOCATED)) {
        return FMOD_OK;
    }

    if (mParent->mFlags & CHANNELI_FLAG_JUSTWENTVIRTUAL || mMode & FMOD_VIRTUAL_PLAYFROMSTART) {
        return FMOD_OK;
    }

    delta = delta * (int)(mParent->mFrequency * mParent->mPitch3D) / 1000;

    if (mDirection == 1) {
        delta = -delta;
    }

    mPosition += delta;

    if (mSound) {
        SoundI *sound = mSound;

        if (mMode & FMOD_LOOP_NORMAL || (mMode & FMOD_LOOP_BIDI && mLoopCount)) {
            while (mPosition >= sound->mLoopStart + sound->mLoopLength) {
                if (!mLoopCount) {
                    mPosition = sound->mLength;
                    mFlags &= ~CHANNELREAL_FLAG_ALLOCATED;
                    break;
                }

                if (mMode & FMOD_LOOP_NORMAL) {
                    mPosition -= sound->mLoopLength;
                } else if (mMode & FMOD_LOOP_BIDI) {
                    if (!mDirection) {
                        mDirection = 1;
                    } else {
                        mDirection = 0;
                    }

                    mPosition -= delta;
                }

                if (mLoopCount >= 0) {
                    mLoopCount--;
                }
            }
        } else if (mPosition >= sound->mLength) {
            mPosition = sound->mLength;
            mFlags &= ~CHANNELREAL_FLAG_ALLOCATED;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelEmulated::isVirtual(bool *isvirtual) {
    if (!isvirtual) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *isvirtual = true;

    return FMOD_OK;
}

FMOD_RESULT ChannelEmulated::getDSPHead(DSPI **dsp) {
    if (!dsp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *dsp = mDSPHead;

    return FMOD_OK;
}

FMOD_RESULT ChannelEmulated::setSpeakerLevels(int speaker, float *levels, int numlevels) {
    return FMOD_OK;
}

}
