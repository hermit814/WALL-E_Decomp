#pragma legacy_struct_alignment on

#include "fmod_channel_real.h"
#include "fmod_channeli.h"
#include "fmod_channelpool.h"
#include "fmod_math.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_CLAMP(x, min, max) ((x) < (min) ? (min) : (x) > (max) ? (max) : (x))

namespace FMOD {

ChannelReal::ChannelReal() {
    int count;

    for (count = 0; count < 16; count++) {
        mSubChannel[count] = 0;
    }

    mSound = 0;
    mSystem = 0;
    mOutput = 0;
    mPool = 0;
    mLoopCount = -1;
    mMinFrequency = 100.0f;
    mMaxFrequency = 1000000.0f;
    mNumSubChannels = 1;
}

FMOD_RESULT ChannelReal::init(int index, SystemI *system, Output *output, DSPI *dspmixtarget) {
    mSound = 0;
    mFlags = 0;
    mMode = 0;
    mPosition = 0;
    mDirection = 0;
    mLoopCount = -1;
    mStartDelay = 0;
    mEndDelay = 0;
    mOutput = output;
    mSystem = system;
    mIndex = index;
    mNumSubChannels = 1;
    mControllerSpeaker = 0;
    mLowPassFilter = -1;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::close() {
    return stop(true, true);
}

FMOD_RESULT ChannelReal::alloc() {
    mPosition = 0;

    if (mPool) {
        mPool->mChannelsUsed++;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::alloc(DSPI *dsp) {
    if (mPool) {
        mPool->mChannelsUsed++;
    }

    mPosition = 0;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::set2DFreqVolumePanFor3D() {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::update(int delta) {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::updateStream() {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::start() {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::stop(bool keepsubchannel, bool useramp) {
    if (!keepsubchannel && mEndDelay) {
        mFlags |= CHANNELREAL_FLAG_FINISHED;
        return FMOD_OK;
    }

    if (mPool) {
        mPool->mChannelsUsed--;
    }

    if (useramp) {
        mFlags &= ~(CHANNELREAL_FLAG_PLAYING | CHANNELREAL_FLAG_PAUSED | CHANNELREAL_FLAG_ALLOCATED);
        mFlags &= ~(CHANNELREAL_FLAG_INUSE_VOICEDUCKED | CHANNELREAL_FLAG_FINISHED);
        mFlags |= CHANNELREAL_FLAG_STOPPED;
    }

    mStartDelay = 0;
    mEndDelay = 0;
    mControllerSpeaker = 0;
    mLowPassFilter = -1;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setPaused(bool paused) {
    if (paused) {
        mFlags |= CHANNELREAL_FLAG_PAUSED;
    } else {
        mFlags &= ~CHANNELREAL_FLAG_PAUSED;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::getPaused(bool *paused) {
    if (!paused) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *paused = mFlags & CHANNELREAL_FLAG_PAUSED ? true : false;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setVolume(float volume) {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setFrequency(float frequency) {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setPan(float pan, float fbpan) {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setDelay(unsigned int startdelay, unsigned int enddelay) {
    mStartDelay = startdelay;
    mEndDelay = enddelay;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright) {
    int channels;

    if (mSound) {
        if (mSound->mSubSampleParent) {
            channels = mSound->mSubSampleParent->mChannels;
        } else {
            channels = mSound->mChannels;
        }
    } else if (mDSP) {
        channels = mDSP->mDescription.channels;
    } else {
        channels = 0;
    }

    if (channels > 1) {
        switch (mSubChannelIndex) {
        case 0:
            setPan(-1.0f, 1.0f);
            setVolume(frontleft);
            break;
        case 1:
            setPan(1.0f, 1.0f);
            setVolume(frontright);
            break;
        case 2:
            setPan(-1.0f, 1.0f);
            setVolume(center);
            break;
        case 3:
            setPan(1.0f, 1.0f);
            setVolume(lfe);
            break;
        case 4:
            setPan(-1.0f, 1.0f);
            setVolume(backleft);
            break;
        case 5:
            setPan(1.0f, 1.0f);
            setVolume(backright);
            break;
        case 6:
            setPan(-1.0f, 1.0f);
            setVolume(sideleft);
            break;
        case 7:
            setPan(1.0f, 1.0f);
            setVolume(sideright);
            break;
        }
    } else {
        float volume = 0, pan = 0, fbpan = 0;

        volume += frontleft;
        volume += frontright;
        volume += center;
        volume += lfe;
        volume += backleft;
        volume += backright;
        volume += sideleft;
        volume += sideright;

        pan -= frontleft;
        pan += frontright;
        pan -= backleft;
        pan += backright;
        pan -= sideleft;
        pan += sideright;

        fbpan += frontleft;
        fbpan += frontright;
        fbpan += center;
        fbpan -= backleft;
        fbpan -= backright;

        volume = volume > 1.0f ? 1.0f : volume;
        setVolume(volume * mParent->mVolume);
        setPan(FMOD_CLAMP(pan, -1.0f, 1.0f), FMOD_CLAMP(fbpan, -1.0f, 1.0f));
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setSpeakerLevels(int speaker, float *levels, int numlevels) {
    if (mParent) {
        return updateSpeakerLevels(mParent->mVolume);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::updateSpeakerLevels(float volume) {
    if (mParent && mParent->mSpeakerLevels) {
        float totalvolume = 0;
        float pan = 0;
        int count;

        for (count = 0; count < mSystem->mMaxOutputChannels; count++) {
            float level = FMOD_FABS(mParent->mSpeakerLevels[count * mSystem->mMaxInputChannels + mSubChannelIndex]);

            totalvolume += level;

            if (count == 0 || count == 4 || count == 6) {
                pan -= level;
            } else if (count == 1 || count == 5 || count == 7) {
                pan += level;
            }
        }

        totalvolume = totalvolume > 1.0f ? 1.0f : totalvolume;
        setVolume(totalvolume * volume);
        setPan(FMOD_CLAMP(pan, -1.0f, 1.0f), 1.0f);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setPosition(unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;

    if (postype != FMOD_TIMEUNIT_MS && postype != FMOD_TIMEUNIT_PCM && postype != FMOD_TIMEUNIT_PCMBYTES) {
        return FMOD_ERR_FORMAT;
    }

    if (mSound) {
        unsigned int length;
        unsigned int pcm = 0;

        result = mSound->getLength(&length, FMOD_TIMEUNIT_PCM);
        if (result != FMOD_OK) {
            return result;
        }

        if (postype == FMOD_TIMEUNIT_PCM) {
            pcm = position;
        } else if (postype == FMOD_TIMEUNIT_PCMBYTES) {
            SoundI::getSamplesFromBytes(position, &pcm, mSound->mChannels, mSound->mFormat);
        } else if (postype == FMOD_TIMEUNIT_MS) {
            pcm = (unsigned int)((float)position / 1000.0f * mSound->mDefaultFrequency);
        }

        if (pcm >= length) {
            pcm = length;
        }

        mPosition = pcm;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::getPosition(unsigned int *position, FMOD_TIMEUNIT postype) {
    bool sentence = false;

    if (!position) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mSound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    postype &= ~FMOD_TIMEUNIT_BUFFERED;

    if (postype == FMOD_TIMEUNIT_SENTENCE_MS) {
        postype = FMOD_TIMEUNIT_MS;
        sentence = true;
    } else if (postype == FMOD_TIMEUNIT_SENTENCE_PCM) {
        postype = FMOD_TIMEUNIT_PCM;
        sentence = true;
    } else if (postype == FMOD_TIMEUNIT_SENTENCE_PCMBYTES) {
        postype = FMOD_TIMEUNIT_PCMBYTES;
        sentence = true;
    } else if (postype == FMOD_TIMEUNIT_SENTENCE || postype == FMOD_TIMEUNIT_SENTENCE_SUBSOUND) {
        sentence = true;
    }

    if (sentence && !mSound->mSubSoundList) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (postype == FMOD_TIMEUNIT_MS || postype == FMOD_TIMEUNIT_PCM || postype == FMOD_TIMEUNIT_PCMBYTES || postype == FMOD_TIMEUNIT_SENTENCE || postype == FMOD_TIMEUNIT_SENTENCE_SUBSOUND) {
        unsigned int pcm = mPosition;
        int count = 0;
        int subsound = 0;

        if (sentence) {
            for (count = 0; count < mSound->mSubSoundListNum; count++) {
                SoundI *current = mSound->mSubSound[mSound->mSubSoundList[count]];

                if (pcm >= current->mLength) {
                    pcm -= current->mLength;
                    subsound++;
                } else {
                    break;
                }
            }
        }

        if (postype == FMOD_TIMEUNIT_SENTENCE) {
            *position = subsound;
        } else if (postype == FMOD_TIMEUNIT_SENTENCE_SUBSOUND) {
            *position = count;
        } else if (postype == FMOD_TIMEUNIT_PCM) {
            *position = pcm;
        } else if (postype == FMOD_TIMEUNIT_PCMBYTES) {
            SoundI::getBytesFromSamples(pcm, position, mSound->mChannels, mSound->mFormat);
        } else if (postype == FMOD_TIMEUNIT_MS) {
            *position = (unsigned int)((float)pcm / mSound->mDefaultFrequency * 1000.0f);
        }
    } else {
        return FMOD_ERR_FORMAT;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setLoopPoints(unsigned int loopstart, unsigned int looplength) {
    if (!mSound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (loopstart >= mSound->mLength) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (loopstart + looplength > mSound->mLength) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mLoopStart = loopstart;
    mLoopLength = looplength;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setLoopCount(int loopcount) {
    mLoopCount = loopcount;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::set3DAttributes() {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::set3DMinMaxDistance() {
    return FMOD_OK;
}

FMOD_RESULT ChannelReal::set3DOcclusion(float directOcclusion, float reverbOcclusion) {
    if (mParent) {
        return setVolume(mParent->mVolume);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop) {
    FMOD_RESULT result;

    if (!prop) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mParent) {
        return FMOD_OK;
    }

    result = mSystem->mReverb3D.setChanProperties(mParent->mIndex, prop, 0);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop) {
    FMOD_RESULT result;

    if (!prop) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mParent) {
        return FMOD_OK;
    }

    result = mSystem->mReverb3D.getChanProperties(mParent->mIndex, prop, 0);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::isPlaying(bool *isplaying, bool includethreadlatency) {
    if (!isplaying) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mFlags & CHANNELREAL_FLAG_ALLOCATED || mFlags & CHANNELREAL_FLAG_PLAYING || mFlags & CHANNELREAL_FLAG_FINISHED) {
        *isplaying = true;
    } else {
        *isplaying = false;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::isVirtual(bool *isvirtual) {
    if (!isvirtual) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *isvirtual = false;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::getSpectrum(float *spectrumarray, int numvalues, int channeloffset, FMOD_DSP_FFT_WINDOW windowtype) {
    return FMOD_ERR_NEEDSSOFTWARE;
}

FMOD_RESULT ChannelReal::getWaveData(float *wavearray, int numvalues, int channeloffset) {
    return FMOD_ERR_NEEDSSOFTWARE;
}

FMOD_RESULT ChannelReal::getDSPHead(DSPI **dsp) {
    *dsp = 0;

    return FMOD_ERR_DSP_NOTFOUND;
}

FMOD_RESULT ChannelReal::setMode(FMOD_MODE mode) {
    if (mode & (FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI)) {
        mMode &= ~(FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI);

        if (mode & FMOD_LOOP_OFF) {
            mMode |= FMOD_LOOP_OFF;
        } else if (mode & FMOD_LOOP_NORMAL) {
            mMode |= FMOD_LOOP_NORMAL;
        } else if (mode & FMOD_LOOP_BIDI) {
            mMode |= FMOD_LOOP_BIDI;
        }
    }

    if (mode & FMOD_3D_HEADRELATIVE) {
        mMode &= ~FMOD_3D_WORLDRELATIVE;
        mMode |= FMOD_3D_HEADRELATIVE;
    } else if (mode & FMOD_3D_WORLDRELATIVE) {
        mMode &= ~FMOD_3D_HEADRELATIVE;
        mMode |= FMOD_3D_WORLDRELATIVE;
    }

    if (mode & FMOD_3D_LOGROLLOFF) {
        mMode &= ~FMOD_3D_LINEARROLLOFF;
        mMode &= ~FMOD_3D_CUSTOMROLLOFF;
        mMode |= FMOD_3D_LOGROLLOFF;
    } else if (mode & FMOD_3D_LINEARROLLOFF) {
        mMode &= ~FMOD_3D_LOGROLLOFF;
        mMode &= ~FMOD_3D_CUSTOMROLLOFF;
        mMode |= FMOD_3D_LINEARROLLOFF;
    } else if (mode & FMOD_3D_CUSTOMROLLOFF) {
        mMode &= ~FMOD_3D_LOGROLLOFF;
        mMode &= ~FMOD_3D_LINEARROLLOFF;
        mMode |= FMOD_3D_CUSTOMROLLOFF;
    }

    if (mode & FMOD_3D_IGNOREGEOMETRY) {
        mMode |= FMOD_3D_IGNOREGEOMETRY;
    } else {
        mMode &= ~FMOD_3D_IGNOREGEOMETRY;
    }

    if (mode & FMOD_VIRTUAL_PLAYFROMSTART) {
        mMode |= FMOD_VIRTUAL_PLAYFROMSTART;
    } else {
        mMode &= ~FMOD_VIRTUAL_PLAYFROMSTART;
    }

    if (!(mMode & FMOD_HARDWARE)) {
        if (mode & FMOD_2D) {
            if (!mParent) {
                return FMOD_OK;
            }

            mMode &= ~FMOD_3D;
            mMode |= FMOD_2D;

            mParent->mVolume3D = 1.0f;
            mParent->mOcclusionVolume3D = 1.0f;
            mParent->unk118 = 1.0f;
            mParent->mConeVolume3D = 1.0f;
            mParent->mPitch3D = 1.0f;
        } else if (mode & FMOD_3D) {
            mMode &= ~FMOD_2D;
            mMode |= FMOD_3D;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setLowPassFilter(int cutoff) {
    mLowPassFilter = cutoff;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::getLowPassFilter(int *cutoff) {
    *cutoff = mLowPassFilter;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::setControllerSpeaker(unsigned int controller) {
    mControllerSpeaker = controller;

    return FMOD_OK;
}

FMOD_RESULT ChannelReal::getControllerSpeaker(unsigned int *controller) {
    *controller = mControllerSpeaker;

    return FMOD_OK;
}

}
