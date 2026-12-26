#pragma legacy_struct_alignment on

#include "fmod_channel_stream.h"
#include "fmod_async.h"
#include "fmod_channeli.h"
#include "fmod_channelpool.h"
#include "fmod_localcriticalsection.h"
#include "fmod_sound_stream.h"
#include "fmod_systemi.h"

namespace FMOD {

ChannelStream::ChannelStream() {
    mFilled = 0;
    mPlayed = 0;
}

FMOD_RESULT ChannelStream::set2DFreqVolumePanFor3D() {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->set2DFreqVolumePanFor3D();
    }

    return result;
}

FMOD_RESULT ChannelStream::moveChannelGroup(ChannelGroupI *oldchannelgroup, ChannelGroupI *newchannelgroup) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->moveChannelGroup(oldchannelgroup, newchannelgroup);
    }

    return result;
}

FMOD_RESULT ChannelStream::alloc() {
    FMOD_RESULT result;
    Stream *stream = (Stream *)mSound;
    int count;

    mFlags &= ~CHANNELREAL_FLAG_STOPPED;
    mFlags &= ~CHANNELREAL_FLAG_FINISHED;

    mSystem = stream->mSystem;
    mFinished = false;
    mLastPCM = 0;
    mFillPosition = 0;

    if (stream->mSubSoundParent) {
        mPosition = ((Stream *)stream->mSubSoundParent)->mInitialPosition;
    } else {
        mPosition = stream->mInitialPosition;
    }

    mPlayed = 0;
    mFilled = 0;

    mMinFrequency = mSubChannel[0]->mMinFrequency;
    if (mMinFrequency < 100.0f) {
        mMinFrequency = 100.0f;
    }

    mMaxFrequency = mSubChannel[0]->mMaxFrequency;

    for (count = 0; count < mNumSubChannels; count++) {
        SoundI *sample = stream->mSample;

        if (sample->mNumSubSamples) {
            sample = sample->mSubSample[count];
        }

        sample->mSubSoundParent = stream;

        mSubChannel[count]->mSound = sample;
        mSubChannel[count]->mSubChannelIndex = count;
        mSubChannel[count]->mDSP = 0;
        mSubChannel[count]->mMode = sample->mMode;
        mSubChannel[count]->mLoopStart = sample->mLoopStart;
        mSubChannel[count]->mLoopLength = sample->mLoopLength;
        mSubChannel[count]->mLoopCount = -1;
        mSubChannel[count]->mLength = sample->mLength;
        mSubChannel[count]->mStartDelay = 0;
        mSubChannel[count]->mEndDelay = 0;
        mSubChannel[count]->mParent = mParent;

        result = mSubChannel[count]->alloc();
        if (result != FMOD_OK) {
            return result;
        }
    }

    FMOD_OS_CriticalSection_Enter(mSystem->mStreamListCrit);

    mUpdateNode.setNodeData(this);
    mUpdateNode.addBefore(&mSystem->mStreamListHead);

    FMOD_OS_CriticalSection_Leave(mSystem->mStreamListCrit);

    return FMOD_OK;
}

FMOD_RESULT ChannelStream::start() {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (!mSubChannel[0]) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->start();
        if (result != FMOD_OK) {
            return result;
        }

        mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_STOPPED;
        mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_PLAYING;
        mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_FINISHED;
        mSubChannel[count]->mFlags |= CHANNELREAL_FLAG_ALLOCATED;
    }

    return result;
}

FMOD_RESULT ChannelStream::update(int delta) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->update(delta);
    }

    return result;
}

FMOD_RESULT ChannelStream::updateStream() {
    FMOD_RESULT result;
    Sample *sample;
    Stream *stream;
    unsigned int position = 0;
    unsigned int end;
    int advance;
    LocalCriticalSection crit(mSystem->mStreamRealchanCrit);

    crit.enter();

    stream = (Stream *)mSound;
    if (!stream) {
        return FMOD_OK;
    }

    sample = stream->mSample;

    if (stream->mOpenState != FMOD_OPENSTATE_READY) {
        return FMOD_ERR_NOTREADY;
    }

    stream->mFlags |= FMOD_SOUND_FLAG_UPDATING;

    if (mFinished) {
        stream->mFlags |= FMOD_SOUND_FLAG_FINISHED;
        return FMOD_OK;
    }

    if (mSubChannel[0]) {
        result = mSubChannel[0]->updateStream();
        if (result != FMOD_OK) {
            return result;
        }

        result = mSubChannel[0]->getPosition(&position, FMOD_TIMEUNIT_PCM);
        if (result != FMOD_OK) {
            return result;
        }
    }

    crit.leave();

    while ((mPlayed > mFilled && mPlayed - mFilled >= stream->mBlockSize) || (mPlayed < mFilled && mFilled - mPlayed >= stream->mBlockSize)) {
        unsigned int length;

        crit.enter();

        length = stream->mBlockSize;

        if (mFillPosition > sample->mLength) {
            length = 0;
        } else if (mFillPosition + length > sample->mLength) {
            length = sample->mLength - mFillPosition;
        }

        crit.leave();

        result = stream->fill(mFillPosition, length, 0, false);

        crit.enter();

        if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
            int count;

            for (count = 0; count < mNumSubChannels; count++) {
                if (mSubChannel[count]) {
                    mSubChannel[count]->setPaused(true);
                }
            }

            stream->mOpenState = FMOD_OPENSTATE_ERROR;
            if (stream->mAsyncData) {
                stream->mAsyncData->mResult = result;
            }

            mFinished = true;

            return result;
        }

        stream->mFlags |= FMOD_SOUND_FLAG_FLUSH;

        mFillPosition += length;
        if (mFillPosition >= sample->mLength) {
            mFillPosition -= sample->mLength;
        }

        mFilled += length;

        crit.leave();
    }

    advance = position - mLastPCM;
    if (advance < 0) {
        advance += sample->mLength;
    }
    if (advance < 0) {
        advance = 0;
    }

    if (stream->mLength < mLoopStart + mLoopLength) {
        mLoopLength = stream->mLength - mLoopStart;
    }

    if (mMode & FMOD_LOOP_NORMAL && mLoopCount) {
        end = mLoopStart + mLoopLength - 1;
    } else {
        end = stream->mLength - 1;
    }

    mPosition += advance;

    if (mPosition > end) {
        if ((mMode & FMOD_LOOP_NORMAL && mLoopCount) || stream->mLength == 0xffffffff) {
            mPosition -= mLoopLength;

            if (mLoopCount > 0) {
                mLoopCount--;
            }
        } else if (stream->mFlags & FMOD_SOUND_FLAG_FINISHED) {
            int count;

            mPosition = stream->mLength;

            for (count = 0; count < mNumSubChannels; count++) {
                if (mSubChannel[count]) {
                    mSubChannel[count]->setPaused(true);
                }
            }

            mFinished = true;
        }
    }

    mPlayed += advance;
    mLastPCM = position;

    return FMOD_OK;
}

FMOD_RESULT ChannelStream::setMode(FMOD_MODE mode) {
    FMOD_RESULT result;
    int count;

    result = ChannelReal::setMode(mode);
    if (result != FMOD_OK) {
        return result;
    }

    result = mSound->setMode(mode);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->setMode(mode & ~(FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI));
    }

    return result;
}

FMOD_RESULT ChannelStream::stop(bool keepsubchannel, bool useramp, bool resetdsp) {
    FMOD_RESULT result = FMOD_OK;
    unsigned int currentthread;
    int count;

    mFinished = true;

    FMOD_OS_Thread_GetCurrentID(&currentthread);

    if (!(mMode & FMOD_NONBLOCKING) || currentthread != mSystem->mMainThreadID) {
        FMOD_OS_CriticalSection_Enter(mSystem->mStreamUpdateCrit);
    }

    FMOD_OS_CriticalSection_Enter(mSystem->mStreamRealchanCrit);

    for (count = 0; count < mNumSubChannels; count++) {
        if (mSubChannel[count]) {
            if (useramp) {
                mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_INUSE;
                mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_PLAYING;
                mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_ALLOCATED;
                mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_PAUSED;
                mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_INUSE_VOICEDUCKED;
                mSubChannel[count]->mFlags &= ~CHANNELREAL_FLAG_FINISHED;
                mSubChannel[count]->mFlags |= CHANNELREAL_FLAG_STOPPED;
            }

            if (mSubChannel[count]->mEndDelay && !keepsubchannel) {
                mFlags |= CHANNELREAL_FLAG_FINISHED;
                mSubChannel[count]->mFlags |= CHANNELREAL_FLAG_FINISHED;
            }

            result = mSubChannel[count]->stop(keepsubchannel, true, resetdsp);

            mSubChannel[count]->mSound = 0;
            mSubChannel[count]->mDSP = 0;
            mSubChannel[count]->mParent = 0;
            mSubChannel[count] = 0;
        }
    }

    FMOD_OS_CriticalSection_Leave(mSystem->mStreamRealchanCrit);

    if (!(mMode & FMOD_NONBLOCKING) || currentthread != mSystem->mMainThreadID) {
        FMOD_OS_CriticalSection_Leave(mSystem->mStreamUpdateCrit);
    }

    FMOD_OS_CriticalSection_Enter(mSystem->mStreamListCrit);

    if (mSystem->mStreamListNext == &mUpdateNode) {
        mSystem->mStreamListNext = mUpdateNode.getNodeNext();
    }

    mUpdateNode.removeNode();

    FMOD_OS_CriticalSection_Leave(mSystem->mStreamListCrit);

    return result;
}

FMOD_RESULT ChannelStream::setPaused(bool paused) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->setPaused(paused);
    }

    return result;
}

FMOD_RESULT ChannelStream::setVolume(float volume) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    if (mNumSubChannels > 1 && mParent->mSpeakerLevels) {
        for (count = 0; count < mNumSubChannels; count++) {
            result = mSubChannel[count]->updateSpeakerLevels(volume);
        }
    } else {
        for (count = 0; count < mNumSubChannels; count++) {
            result = mSubChannel[count]->setVolume(volume);
        }
    }

    return result;
}

FMOD_RESULT ChannelStream::setFrequency(float frequency) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->setFrequency(frequency);
    }

    return result;
}

FMOD_RESULT ChannelStream::setPan(float pan, float fbpan) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        if (mNumSubChannels > 1) {
            if (mNumSubChannels == 2 || (mSound && mSound->mDefaultChannelMask == 0x20000000)) {
                if (count & 1) {
                    pan = 1.0f;
                } else {
                    pan = -1.0f;
                }
            }
        }

        result = mSubChannel[count]->setPan(pan, fbpan);
    }

    return result;
}

FMOD_RESULT ChannelStream::setDelay(unsigned int startdelay, unsigned int enddelay) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->setDelay(startdelay, enddelay);
    }

    return result;
}

FMOD_RESULT ChannelStream::setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->setSpeakerMix(frontleft, frontright, center, lfe, backleft, backright, sideleft, sideright);
    }

    return result;
}

FMOD_RESULT ChannelStream::setSpeakerLevels(int speaker, float *levels, int numlevels) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->setSpeakerLevels(speaker, levels, numlevels);
    }

    return result;
}

FMOD_RESULT ChannelStream::setPosition(unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result = FMOD_OK;
    Stream *stream;
    int count;

    if (mFlags & CHANNELREAL_FLAG_STOPPED) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    stream = (Stream *)mSound;
    if (!stream) {
        return FMOD_ERR_INVALID_PARAM;
    }

    switch (postype) {
    case FMOD_TIMEUNIT_MS:
        position = (unsigned int)((float)position / 1000.0f * stream->mDefaultFrequency);
        postype = FMOD_TIMEUNIT_PCM;
        break;
    case FMOD_TIMEUNIT_PCMBYTES:
        stream->getSamplesFromBytes(position, &position);
        postype = FMOD_TIMEUNIT_PCM;
        break;
    }

    if (postype == FMOD_TIMEUNIT_SENTENCE) {
        stream->mSubSoundIndex = stream->mSubSoundList[position];
        postype = FMOD_TIMEUNIT_MS;
        position = 0;
    }

    if (postype != FMOD_TIMEUNIT_PCM || stream->mSubSoundIndex != stream->mCodec->mSubSoundIndex || stream->mFlags & FMOD_SOUND_FLAG_FLUSH || mFlags & CHANNELREAL_FLAG_ALLOCATED) {
        unsigned int currentthread;
        bool paused;

        FMOD_OS_Thread_GetCurrentID(&currentthread);

        mSubChannel[0]->getPaused(&paused);

        FMOD_OS_CriticalSection_Enter(mSystem->mStreamUpdateCrit);

        for (count = 0; count < mNumSubChannels; count++) {
            mSubChannel[count]->setPaused(true);
        }

        result = stream->setPosition(position, postype);
        if (result == FMOD_OK) {
            for (count = 0; count < mNumSubChannels; count++) {
                mSubChannel[count]->setPosition(0, FMOD_TIMEUNIT_PCM);
            }

            mLastPCM = 0;
            mFillPosition = 0;
            mPosition = position;
            mFilled = 0;
            mPlayed = 0;

            result = stream->flush();
        }

        for (count = 0; count < mNumSubChannels; count++) {
            mSubChannel[count]->setPaused(paused);
        }

        FMOD_OS_CriticalSection_Leave(mSystem->mStreamUpdateCrit);
    } else if (stream->mSubSoundList && stream->mSubSoundShared && stream->mSubSoundIndex != stream->mSubSoundShared->mSubSoundIndex) {
        stream->mSubSoundShared->updateSubSound(stream->mSubSoundIndex, true);
    }

    return result;
}

FMOD_RESULT ChannelStream::getPosition(unsigned int *position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;
    Stream *stream;
    bool sentence = false;

    if (!position) {
        return FMOD_ERR_INVALID_PARAM;
    }

    stream = (Stream *)mSound;
    if (!stream) {
        return FMOD_ERR_INVALID_PARAM;
    }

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

    if (sentence && !stream->mSubSoundList) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (postype == FMOD_TIMEUNIT_MS || postype == FMOD_TIMEUNIT_PCM || postype == FMOD_TIMEUNIT_PCMBYTES || postype == FMOD_TIMEUNIT_SENTENCE || postype == FMOD_TIMEUNIT_SENTENCE_SUBSOUND) {
        unsigned int pcm = mPosition;
        int count;
        int subsound = 0;

        if (sentence) {
            for (count = 0; count < mSound->mSubSoundListNum; count++) {
                unsigned int length;

                if (mSound->mSubSoundShared) {
                    FMOD_CODEC_WAVEFORMAT waveformat;

                    result = stream->mCodec->mDescription.getwaveformat(stream->mCodec, stream->mSubSoundList[count], &waveformat);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    length = waveformat.lengthpcm;
                } else {
                    length = mSound->mSubSound[mSound->mSubSoundList[count]]->mLength;
                }

                if (pcm >= length) {
                    pcm -= length;
                    subsound++;
                } else {
                    break;
                }
            }
        }

        if (postype == FMOD_TIMEUNIT_SENTENCE) {
            *position = subsound;
        } else if (postype == FMOD_TIMEUNIT_SENTENCE_SUBSOUND) {
            *position = mSound->mSubSoundList[subsound];
        } else if (postype == FMOD_TIMEUNIT_PCM) {
            *position = pcm;
        } else if (postype == FMOD_TIMEUNIT_PCMBYTES) {
            SoundI::getBytesFromSamples(pcm, position, mSound->mChannels, mSound->mFormat);
        } else if (postype == FMOD_TIMEUNIT_MS) {
            *position = (unsigned int)((float)pcm / mSound->mDefaultFrequency * 1000.0f);
        }
    } else {
        return stream->getPosition(position, postype);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelStream::setLoopPoints(unsigned int loopstart, unsigned int looplength) {
    FMOD_RESULT result;

    result = ChannelReal::setLoopPoints(loopstart, looplength);
    if (result != FMOD_OK) {
        return FMOD_OK;
    }

    mSound->setLoopPoints(loopstart, FMOD_TIMEUNIT_PCM, loopstart + looplength - 1, FMOD_TIMEUNIT_PCM);

    return FMOD_OK;
}

FMOD_RESULT ChannelStream::setLoopCount(int loopcount) {
    FMOD_RESULT result;

    result = ChannelReal::setLoopCount(loopcount);
    if (result != FMOD_OK) {
        return FMOD_OK;
    }

    mSound->setLoopCount(loopcount);

    return FMOD_OK;
}

FMOD_RESULT ChannelStream::set3DAttributes() {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->set3DAttributes();
    }

    return result;
}

FMOD_RESULT ChannelStream::set3DMinMaxDistance() {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->set3DMinMaxDistance();
    }

    return result;
}

FMOD_RESULT ChannelStream::set3DOcclusion(float directOcclusion, float reverbOcclusion) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->set3DOcclusion(directOcclusion, reverbOcclusion);
    }

    return result;
}

FMOD_RESULT ChannelStream::setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels; count++) {
        result = mSubChannel[count]->setReverbProperties(prop);
    }

    return result;
}

FMOD_RESULT ChannelStream::getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop) {
    FMOD_RESULT result = FMOD_OK;
    int count;

    for (count = 0; count < mNumSubChannels && count < 1; count++) {
        result = mSubChannel[count]->getReverbProperties(prop);
    }

    return result;
}

FMOD_RESULT ChannelStream::isPlaying(bool *isplaying, bool includethreadlatency) {
    *isplaying = !mFinished;

    return FMOD_OK;
}

FMOD_RESULT ChannelStream::getSpectrum(float *spectrumarray, int numvalues, int channeloffset, FMOD_DSP_FFT_WINDOW windowtype) {
    return mSubChannel[0]->getSpectrum(spectrumarray, numvalues, channeloffset, windowtype);
}

FMOD_RESULT ChannelStream::getWaveData(float *wavearray, int numvalues, int channeloffset) {
    return mSubChannel[0]->getWaveData(wavearray, numvalues, channeloffset);
}

FMOD_RESULT ChannelStream::getDSPHead(DSPI **dsp) {
    return mSubChannel[0]->getDSPHead(dsp);
}

}
