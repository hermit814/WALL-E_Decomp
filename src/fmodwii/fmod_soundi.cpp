#pragma legacy_struct_alignment on

#include "fmod_soundi.h"
#include "fmod_async.h"
#include "fmod_channel_stream.h"
#include "fmod_globals.h"
#include "fmod_localcriticalsection.h"
#include "fmod_metadata.h"
#include "fmod_os.h"
#include "fmod_soundgroupi.h"
#include "fmod_sound_stream.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_soundi.cpp"

namespace FMOD {

FMOD_RESULT SoundI::validate(Sound *sound, SoundI **soundi) {
    if (!soundi) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!sound) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *soundi = (SoundI *)sound;

    return FMOD_OK;
}

SoundI::SoundI() {
    mMode = 0;
    mFormat = FMOD_SOUND_FORMAT_NONE;
    mName = 0;
    mChannels = 1;
    mMinDistance = 1.0f;
    mMaxDistance = 10000.0f;
    mConeInsideAngle = 360.0f;
    mConeOutsideAngle = 360.0f;
    mConeOutsideVolume = 1.0f;
    mDefaultVolume = 1.0f;
    mDefaultFrequency = 44100.0f;
    mDefaultPan = 0.0f;
    mDefaultPriority = 128;
    mFrequencyVariation = 0.0f;
    mVolumeVariation = 0.0f;
    mPanVariation = 0.0f;
    mLoopStart = 0;
    mLoopLength = 0;
    mLoopCount = -1;
    mUserData = 0;
    mMemoryUsed = 0;
    mCodec = 0;
    mSubSound = 0;
    mSubSoundParent = 0;
    mSubSoundList = 0;
    mNumSubSounds = 0;
    mNumActiveSubSounds = 0;
    mAsyncData = 0;
    mNumSyncPoints = 0;
    mOpenState = FMOD_OPENSTATE_READY;
    mSubSampleParent = this;
    mRolloffPoint = 0;
    mNumRolloffPoints = 0;
    mSyncPointHead = 0;
    mSyncPointTail = 0;
    mPcmReadCallback = 0;
    mPostSetPositionCallback = 0;
    mPcmReadUserData = 0;
    mFlags = 0;

    mSoundGroupNode.initNode();
}

FMOD_RESULT SoundI::loadSubSound(int index, FMOD_MODE mode) {
    FMOD_RESULT result;
    FMOD_CODEC_WAVEFORMAT waveformat;
    Sample *sample = 0;

    if (!mNumSubSounds) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (index < 0 || index >= mNumSubSounds) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = mCodec->mDescription.getwaveformat(mCodec, index, &waveformat);
    if (result != FMOD_OK) {
        return result;
    }

    result = mSystem->createSample(mode, &waveformat, &sample);
    if (result != FMOD_OK) {
        return result;
    }

    sample->mType = mType;
    sample->mCodec = mCodec;

    if (mCodec->mDescription.soundcreate) {
        FMOD_SOUND *sound = (FMOD_SOUND *)sample;

        result = mCodec->mDescription.soundcreate(mCodec, index, sound);
        if (result != FMOD_OK) {
            return result;
        }
    }

    mCodec->reset();

    result = mCodec->setPosition(index, 0, FMOD_TIMEUNIT_PCM);
    if (result != FMOD_OK) {
        return result;
    }

    if (mPostSetPositionCallback) {
        mPostSetPositionCallback(this, index, 0, FMOD_TIMEUNIT_PCM);
    }

    if (!(mode & FMOD_OPENONLY)) {
        result = sample->read(0, sample->mLength, 0);
        if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
            return result;
        }
    }

    result = setSubSound(index, sample);
    if (result != FMOD_OK) {
        return result;
    }

    result = sample->setPositionInternal(0);
    if (result != FMOD_OK) {
        return result;
    }

    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::read(unsigned int offset, unsigned int length, unsigned int *read) {
    FMOD_RESULT result;
    unsigned int totalread;
    unsigned int blocksize;
    FMOD_CODEC_WAVEFORMAT waveformat;
    unsigned int offsetbytes;
    unsigned int lengthbytes;

    mPosition = offset;

    if (mMode & FMOD_CREATECOMPRESSEDSAMPLE) {
        offsetbytes = offset;
        lengthbytes = length;
    } else {
        getBytesFromSamples(offset, &offsetbytes, mChannels, mFormat);
        getBytesFromSamples(length, &lengthbytes, mChannels, mFormat);
    }

    totalread = 0;
    if (read) {
        *read = 0;
    }

    result = mCodec->mDescription.getwaveformat(mCodec, mCodec->mSubSoundIndex, &waveformat);
    if (result != FMOD_OK) {
        return result;
    }

    blocksize = 16 * 1024;

    if (mMode & FMOD_CREATESTREAM) {
        if (mCodec->mBlockAlign) {
            blocksize /= mCodec->mBlockAlign;
            blocksize *= mCodec->mBlockAlign;
            if (!blocksize) {
                blocksize = mCodec->mBlockAlign;
            }
        }
    } else {
        if (waveformat.blockalign) {
            blocksize /= waveformat.blockalign;
            blocksize *= waveformat.blockalign;
            if (!blocksize) {
                blocksize = waveformat.blockalign;
            }
        }
    }

    if (mCodec->mSeparateSubSamples && mNumSubSamples) {
        int count;

        offset /= mNumSubSamples;

        for (count = 0; count < mNumSubSamples; count++) {
            getBytesFromSamples(offset, &offsetbytes, mChannels, mFormat);
            lengthbytes = mSubSample[count]->mLengthBytes;

            while (lengthbytes) {
                unsigned int len = lengthbytes;
                void *ptr1, *ptr2;
                unsigned int len1, len2;
                unsigned int bytesread;

                if (len > blocksize) {
                    len = blocksize;
                }

                bytesread = 0;

                result = mSubSample[count]->lock(offsetbytes, len, &ptr1, &ptr2, &len1, &len2);
                if (result != FMOD_OK) {
                    return result;
                }

                if (!len1 && !len2) {
                    mSubSample[count]->unlock(ptr1, ptr2, len1, len2);
                    return FMOD_ERR_FILE_BAD;
                }

                if (ptr1 && len1) {
                    unsigned int r = 0;

                    result = readData(ptr1, len1, &r);
                    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                        mSubSample[count]->unlock(ptr1, ptr2, len1, len2);
                        return result;
                    }

                    bytesread = r;
                }

                if (ptr2 && len2) {
                    unsigned int r = 0;

                    result = readData(ptr2, len2, &r);
                    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                        mSubSample[count]->unlock(ptr1, ptr2, len1, len2);
                        return result;
                    }

                    bytesread += r;
                }

                if (result == FMOD_ERR_FILE_EOF) {
                    lengthbytes = bytesread;
                }

                {
                    FMOD_RESULT result;

                    result = mSubSample[count]->unlock(ptr1, ptr2, len1, len2);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }

                totalread += bytesread;
                lengthbytes -= bytesread;
                offsetbytes += bytesread;
            }
        }
    } else {
        while (lengthbytes) {
            unsigned int len = lengthbytes;
            void *ptr1, *ptr2;
            unsigned int len1, len2;
            unsigned int bytesread;

            if (len > blocksize) {
                len = blocksize;
            }

            bytesread = 0;

            result = lock(offsetbytes, len, &ptr1, &ptr2, &len1, &len2);
            if (result != FMOD_OK) {
                return result;
            }

            if (!len1 && !len2) {
                unlock(ptr1, ptr2, len1, len2);
                return FMOD_ERR_FILE_BAD;
            }

            if (ptr1 && len1) {
                unsigned int r = 0;

                result = readData(ptr1, len1, &r);
                if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                    unlock(ptr1, ptr2, len1, len2);
                    return result;
                }

                bytesread = r;
            }

            if (ptr2 && len2) {
                unsigned int r = 0;

                result = readData(ptr2, len2, &r);
                if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                    unlock(ptr1, ptr2, len1, len2);
                    return result;
                }

                bytesread += r;
            }

            if (result == FMOD_ERR_FILE_EOF) {
                lengthbytes = bytesread;
            }

            {
                FMOD_RESULT result;

                result = unlock(ptr1, ptr2, len1, len2);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            totalread += bytesread;
            lengthbytes -= bytesread;
            offsetbytes += bytesread;
        }
    }

    if (read) {
        getSamplesFromBytes(totalread, read, mChannels, mFormat);
    }

    return result;
}

FMOD_RESULT SoundI::seek(int subsound, unsigned int position) {
    FMOD_RESULT result;
    unsigned int pos;

    if (!mCodec->mFile) {
        return FMOD_ERR_FILE_COULDNOTSEEK;
    }

    result = mCodec->setPosition(subsound, position, FMOD_TIMEUNIT_PCM);

    pos = position;
    mCodec->getPosition(&pos, FMOD_TIMEUNIT_PCM);

    mPosition = pos;

    if (mPostSetPositionCallback) {
        mPostSetPositionCallback(this, subsound, pos, FMOD_TIMEUNIT_PCM);
    }

    return result;
}

FMOD_RESULT SoundI::clear(unsigned int offset, unsigned int length) {
    FMOD_RESULT result;
    unsigned int offsetbytes;
    unsigned int lengthbytes;

    if (!length) {
        return FMOD_OK;
    }

    getBytesFromSamples(offset, &offsetbytes, mChannels, mFormat);
    getBytesFromSamples(length, &lengthbytes, mChannels, mFormat);

    while (lengthbytes) {
        void *ptr1, *ptr2;
        unsigned int len1, len2;
        unsigned int len = 16 * 1024;
        unsigned int cleared;

        if (lengthbytes <= len) {
            len = lengthbytes;
        }

        cleared = 0;

        result = lock(offsetbytes, len, &ptr1, &ptr2, &len1, &len2);
        if (result != FMOD_OK) {
            return result;
        }

        if (ptr1 && len1) {
            memset(ptr1, 0, len1);
            cleared = len1;
        }

        if (ptr2 && len2) {
            memset(ptr2, 0, len2);
            cleared += len2;
        }

        result = unlock(ptr1, ptr2, len1, len2);
        if (result != FMOD_OK) {
            return result;
        }

        lengthbytes -= cleared;
        offsetbytes += cleared;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::release(bool freethis) {
    FMOD_RESULT result;
    LocalCriticalSection crit(mSystem->mSoundCrit);
    Codec *codec;
    AsyncData *asyncdata;
    ChannelStream *channel;

    if (mFlags & FMOD_SOUND_FLAG_RELEASING) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    mFlags |= FMOD_SOUND_FLAG_RELEASING;

    while ((mOpenState != FMOD_OPENSTATE_READY && mOpenState != FMOD_OPENSTATE_ERROR) || mFlags & FMOD_SOUND_FLAG_BUSY) {
        FMOD_OS_Time_Sleep(2);
    }

    if (mCodec && mCodec->mFile) {
        mCodec->mFile->cancel();
    }

    if (mSystem) {
        result = mSystem->stopSound(this);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (isStream()) {
        if (mFlags & FMOD_SOUND_FLAG_THREADSAFE && !(mFlags & FMOD_SOUND_FLAG_UPDATING)) {
            crit.enter();
        }
    }

    if (mSyncPointHead) {
        SyncPoint *current = (SyncPoint *)mSyncPointHead->getNodeNext();

        while (current != mSyncPointTail) {
            deleteSyncPoint((FMOD_SYNCPOINT *)current);
            current = (SyncPoint *)mSyncPointHead->getNodeNext();
        }

        FMOD_Memory_Free(mSyncPointHead, 640);
        FMOD_Memory_Free(mSyncPointTail, 641);
        mSyncPointHead = 0;
        mSyncPointTail = 0;
    }

    codec = mCodec;
    channel = 0;
    asyncdata = mAsyncData;

    if (isStream()) {
        if (mCodec && (!mSubSoundParent || mSubSoundParent == this || (mSubSoundParent && mCodec != mSubSoundParent->mCodec))) {
            Stream *stream = (Stream *)this;

            if (stream->mChannel) {
                stream->mChannel->mFinished = true;
            }

            if (!(mSystem->mFlags & FMOD_INIT_STREAM_FROM_UPDATE) && !stream->mStreamNode.isEmpty()) {
                while (!(mFlags & FMOD_SOUND_FLAG_FINISHED)) {
                    FMOD_OS_Time_Sleep(2);
                }
            }

            FMOD_OS_CriticalSection_Enter(mSystem->mStreamListCrit);
            stream->mStreamNode.removeNode();
            stream->mStreamNode.setNodeData(0);
            FMOD_OS_CriticalSection_Leave(mSystem->mStreamListCrit);

            channel = stream->mChannel;

            if (stream->mSample) {
                stream->mSample->mCodec = 0;
                stream->mSample->release();
                stream->mSample = 0;
            }
        }
    }

    if (mNumSubSounds && mSubSound) {
        if (mNumActiveSubSounds) {
            int count;

            for (count = 0; count < mNumSubSounds; count++) {
                if (mSubSound[count]) {
                    if (mSubSound[count]->mCodec == codec) {
                        mSubSound[count]->mCodec = 0;
                    }

                    if (mSubSound[count]->mAsyncData == asyncdata) {
                        mSubSound[count]->mAsyncData = 0;
                    }

                    if (mSubSound[count]->isStream()) {
                        if (((Stream *)mSubSound[count])->mChannel == channel) {
                            ((Stream *)mSubSound[count])->mChannel = 0;
                        }
                    }

                    if (mSubSound[count]->mSubSoundShared) {
                        int count2;

                        for (count2 = count + 1; count2 < mNumSubSounds; count2++) {
                            if (mSubSound[count2] == mSubSound[count]) {
                                mSubSound[count2] = 0;
                            }
                        }
                    }

                    mSubSound[count]->release();
                    mSubSound[count] = 0;
                }
            }
        }

        FMOD_Memory_Free(mSubSound, 760);
        mSubSound = 0;

        if (mSubSoundShared) {
            FMOD_Memory_Free(mSubSoundShared, 765);
            mSubSoundShared = 0;
        }
    }

    if (mCodec && (!mSubSoundParent || mSubSoundParent == this || (mSubSoundParent && mCodec != mSubSoundParent->mCodec))) {
        mCodec->release();
        mCodec = 0;
    }

    if (isStream()) {
        Stream *stream = (Stream *)this;

        if (mSubSoundParent && ((Stream *)mSubSoundParent)->mChannel == stream->mChannel) {
            stream->mChannel = 0;
        }

        if (stream->mChannel) {
            FMOD_Memory_Free(stream->mChannel, 797);
            stream->mChannel = 0;
        }
    }

    if (mAsyncData) {
        if (!mSubSoundParent || mSubSoundParent->mAsyncData != mAsyncData) {
            FMOD_Memory_Free(mAsyncData, 807);
        }

        mAsyncData = 0;
    }

    if (mSubSoundParent) {
        int count;

        for (count = 0; count < mSubSoundParent->mNumSubSounds; count++) {
            if (mSubSoundParent->mSubSound && mSubSoundParent->mSubSound[count] == this) {
                mSubSoundParent->setSubSound(count, 0);
                break;
            }
        }
    }

    if (mSubSoundList) {
        FMOD_Memory_Free(mSubSoundList, 831);
        mSubSoundList = 0;
    }

    if (mName) {
        FMOD_Memory_Free(mName, 837);
        mName = 0;
    }

    FMOD_OS_CriticalSection_Enter(SystemI::gSoundListCrit);
    removeNode();
    mSoundGroupNode.removeNode();
    FMOD_OS_CriticalSection_Leave(SystemI::gSoundListCrit);

    if (freethis && !mSubSoundShared) {
        FMOD_Memory_Free(this, 852);
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getSystemObject(System **system) {
    if (!system) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *system = mSystem;

    return FMOD_OK;
}

FMOD_RESULT SoundI::lock(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2) {
    return FMOD_ERR_BADCOMMAND;
}

FMOD_RESULT SoundI::unlock(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2) {
    return FMOD_ERR_BADCOMMAND;
}

FMOD_RESULT SoundI::setDefaults(float frequency, float volume, float pan, int priority) {
    if (volume > 1.0f) {
        volume = 1.0f;
    }
    if (volume < 0.0f) {
        volume = 0.0f;
    }
    if (pan < -1.0f) {
        pan = -1.0f;
    }
    if (pan > 1.0f) {
        pan = 1.0f;
    }
    if (priority < 0) {
        priority = 0;
    }
    if (priority > 256) {
        priority = 256;
    }

    mDefaultFrequency = frequency;
    mDefaultVolume = volume;
    mDefaultPan = pan;
    mDefaultPriority = priority;

    return FMOD_OK;
}

FMOD_RESULT SoundI::getDefaults(float *frequency, float *volume, float *pan, int *priority) {
    if (frequency) {
        *frequency = mDefaultFrequency;
    }
    if (volume) {
        *volume = mDefaultVolume;
    }
    if (pan) {
        *pan = mDefaultPan;
    }
    if (priority) {
        *priority = mDefaultPriority;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::setVariations(float frequencyvar, float volumevar, float panvar) {
    if (frequencyvar >= 0) {
        mFrequencyVariation = frequencyvar;
    }
    if (volumevar >= 0) {
        mVolumeVariation = volumevar;
    }
    if (panvar >= 0) {
        mPanVariation = panvar;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getVariations(float *frequencyvar, float *volumevar, float *panvar) {
    if (frequencyvar) {
        *frequencyvar = mFrequencyVariation;
    }
    if (volumevar) {
        *volumevar = mVolumeVariation;
    }
    if (panvar) {
        *panvar = mPanVariation;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::set3DMinMaxDistance(float min, float max) {
    if (min < 0 || max < 0 || max < min) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mMinDistance = min;
    mMaxDistance = max;

    return FMOD_OK;
}

FMOD_RESULT SoundI::get3DMinMaxDistance(float *min, float *max) {
    if (min) {
        *min = mMinDistance;
    }
    if (max) {
        *max = mMaxDistance;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::set3DConeSettings(float insideconeangle, float outsideconeangle, float outsidevolume) {
    if (insideconeangle < 0.0f) {
        insideconeangle = 0.0f;
    }
    if (outsideconeangle < 0.0f) {
        outsideconeangle = 0.0f;
    }
    if (insideconeangle > 360.0f) {
        insideconeangle = 360.0f;
    }
    if (outsideconeangle > 360.0f) {
        outsideconeangle = 360.0f;
    }
    if (outsidevolume < 0.0f) {
        outsidevolume = 0.0f;
    }
    if (outsidevolume > 1.0f) {
        outsidevolume = 1.0f;
    }

    mConeInsideAngle = insideconeangle;
    mConeOutsideAngle = outsideconeangle;
    mConeOutsideVolume = outsidevolume;

    return FMOD_OK;
}

FMOD_RESULT SoundI::get3DConeSettings(float *insideconeangle, float *outsideconeangle, float *outsidevolume) {
    if (insideconeangle) {
        *insideconeangle = mConeInsideAngle;
    }
    if (outsideconeangle) {
        *outsideconeangle = mConeOutsideAngle;
    }
    if (outsidevolume) {
        *outsidevolume = mConeOutsideVolume;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::set3DCustomRolloff(FMOD_VECTOR *points, int numpoints) {
    if (numpoints < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (points) {
        int count;

        for (count = 1; count < numpoints; count++) {
            if (points[count].x <= points[count - 1].x) {
                return FMOD_ERR_INVALID_PARAM;
            }

            if (points[count].y < 0.0f || points[count].y > 1.0f) {
                return FMOD_ERR_INVALID_PARAM;
            }
        }
    }

    mRolloffPoint = points;
    mNumRolloffPoints = numpoints;

    return FMOD_OK;
}

FMOD_RESULT SoundI::get3DCustomRolloff(FMOD_VECTOR **points, int *numpoints) {
    if (points) {
        *points = mRolloffPoint;
    }
    if (numpoints) {
        *numpoints = mNumRolloffPoints;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::setSubSound(int index, SoundI *subsound) {
    SoundI *oldsubsound;
    bool usecrit;

    if (index < 0 || index >= mNumSubSounds) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (subsound) {
        if (subsound->mSubSoundParent) {
            return FMOD_ERR_SUBSOUND_ALLOCATED;
        }
    }

    usecrit = false;

    if (isStream()) {
        SoundI *shared = this;

        if (mSubSoundShared) {
            shared = mSubSoundShared;
        } else if (mSubSound) {
            shared = mSubSound[mSubSoundIndex];
        }

        if (shared && shared->mFlags & FMOD_SOUND_FLAG_UPDATING && !(shared->mFlags & FMOD_SOUND_FLAG_FINISHED)) {
            usecrit = true;
        }
    }

    if (usecrit) {
        FMOD_OS_CriticalSection_Enter(mSystem->mStreamUpdateCrit);
    }

    oldsubsound = mSubSound[index];

    if (subsound) {
        if (!subsound->isStream()) {
            int count;

            for (count = 0; count < subsound->mNumSubSamples; count++) {
                subsound->mSubSample[count]->mCodec = mCodec;
                if (oldsubsound) {
                    subsound->mSubSample[count]->mSubSampleParent = oldsubsound->mSubSampleParent;
                }
            }
        }

        subsound->mSubSoundIndex = index;
        subsound->mSubSoundParent = this;
    }

    mSubSound[index] = subsound;

    if (oldsubsound) {
        oldsubsound->mSubSoundParent = 0;
        if (!subsound) {
            mNumActiveSubSounds--;
        }
    } else if (subsound) {
        mNumActiveSubSounds++;
    }

    if (mSubSoundListNum) {
        int count;

        mLength = 0;

        for (count = 0; count < mSubSoundListNum; count++) {
            SoundI *current = mSubSound[mSubSoundList[count]];

            if (current) {
                mLength += current->mLength;
            }
        }
    }

    mLoopStart = 0;
    mLoopLength = mLength;

    if (isStream()) {
        if (subsound) {
            mFlags |= FMOD_SOUND_FLAG_FLUSH;
        }

        if (usecrit) {
            FMOD_OS_CriticalSection_Leave(mSystem->mStreamUpdateCrit);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getSubSound(int index, SoundI **subsound) {
    FMOD_RESULT result;

    if (!subsound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *subsound = 0;

    if (index < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (index >= mNumSubSounds) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *subsound = mSubSound[index];

    if (mSubSound[index] && mMode & FMOD_NONBLOCKING && mSubSound[index]->isStream() && mSubSound[index]->mOpenState == FMOD_OPENSTATE_SEEKING) {
        return FMOD_ERR_NOTREADY;
    }

    if (mSubSound[index] && mSubSound[index]->mSubSoundShared) {
        mSubSound[index]->updateSubSound(index, false);
    }

    if (mSubSound[index] && mMode & FMOD_NONBLOCKING && mSubSound[index]->isStream()) {
        Stream *stream = (Stream *)*subsound;

        if (index == stream->mSubSoundParent->mSubSoundIndex) {
            if (stream->mPosition == ((Stream *)stream->mSubSoundParent)->mInitialPosition + stream->mSample->mLength || (stream->mLength < stream->mSample->mLength && stream->mPosition == ((Stream *)stream->mSubSoundParent)->mInitialPosition + stream->mLength)) {
                if (!(stream->mFlags & FMOD_SOUND_FLAG_FLUSH)) {
                    return FMOD_OK;
                }
            }
        }

        stream->mOpenState = FMOD_OPENSTATE_SEEKING;
        mOpenState = FMOD_OPENSTATE_SEEKING;

        result = AsyncThread::getAsyncThread(stream);
        if (result != FMOD_OK) {
            return result;
        }

        stream->mAsyncData->mNode.setNodeData(stream);

        FMOD_OS_CriticalSection_Enter(stream->mAsyncData->mThread->mCrit);
        stream->mAsyncData->mNode.addBefore(&stream->mAsyncData->mThread->mHead);
        FMOD_OS_CriticalSection_Leave(stream->mAsyncData->mThread->mCrit);

        stream->mAsyncData->mThread->mThread.wakeupThread();
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::setSubSoundSentence(int *subsoundlist, int numsubsounds) {
    int count;

    if (!mNumSubSounds) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (subsoundlist && !numsubsounds) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!isStream()) {
        return FMOD_ERR_FORMAT;
    }

    if (subsoundlist) {
        for (count = 0; count < numsubsounds; count++) {
            if (subsoundlist[count] < 0 || subsoundlist[count] >= mNumSubSounds || !mSubSound[subsoundlist[count]]) {
                return FMOD_ERR_INVALID_PARAM;
            }

            if (mSubSound[subsoundlist[count]]->isStream() != isStream()) {
                return FMOD_ERR_FORMAT;
            }

            if (isStream()) {
                if (mFormat != mSubSound[subsoundlist[count]]->mFormat) {
                    return FMOD_ERR_FORMAT;
                }

                if (mChannels != mSubSound[subsoundlist[count]]->mChannels) {
                    return FMOD_ERR_FORMAT;
                }
            }
        }
    }

    if (mSubSoundList) {
        FMOD_Memory_Free(mSubSoundList, 1640);
    }

    mSubSoundListNum = numsubsounds;

    if (numsubsounds) {
        mSubSoundList = (int *)FMOD_Memory_Calloc(numsubsounds * sizeof(int), 1647);
        if (!mSubSoundList) {
            return FMOD_ERR_MEMORY;
        }

        mLength = 0;

        for (count = 0; count < mSubSoundListNum; count++) {
            SoundI *subsound;

            if (subsoundlist) {
                mSubSoundList[count] = subsoundlist[count];
            } else {
                mSubSoundList[count] = count;
            }

            subsound = mSubSound[mSubSoundList[count]];
            if (subsound) {
                if (mSubSoundShared) {
                    FMOD_CODEC_WAVEFORMAT waveformat;

                    mCodec->mDescription.getwaveformat(mCodec, mSubSoundList[count], &waveformat);
                    mLength += waveformat.lengthpcm;
                } else {
                    mLength += subsound->mLength;
                }
            }
        }
    }

    mLoopStart = 0;
    mLoopLength = mLength;
    mSubSoundListCurrent = 0;

    if (isStream()) {
        SoundI *subsound = mSubSound[mSubSoundList[mSubSoundListCurrent]];

        if (subsound) {
            Stream *stream = (Stream *)this;

            stream->mSample->mCodec = subsound->mCodec;
            mFlags |= FMOD_SOUND_FLAG_FLUSH;

            if (mCodec != stream->mSample->mCodec) {
                stream->mSample->seek(-1, 0);
            } else {
                stream->mSample->seek(mSubSoundIndex, 0);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getName(char *name, int namelen) {
    if (!name) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (namelen > 256) {
        namelen = 256;
    }

    if (mName) {
        FMOD_strncpy(name, mName, namelen);
    } else {
        FMOD_strncpy(name, "(null)", namelen);
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getLength(unsigned int *length, FMOD_TIMEUNIT lengthtype) {
    if (!length) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (lengthtype == FMOD_TIMEUNIT_SENTENCE) {
        *length = mSubSoundListNum;
    } else if (lengthtype == FMOD_TIMEUNIT_SENTENCE_MS) {
        if (!mSubSoundList) {
            return FMOD_ERR_INVALID_PARAM;
        }

        if (mSubSoundShared) {
            FMOD_RESULT result;
            FMOD_CODEC_WAVEFORMAT waveformat;

            result = mCodec->mDescription.getwaveformat(mCodec, mSubSoundList[mSubSoundListCurrent], &waveformat);
            if (result != FMOD_OK) {
                return result;
            }

            *length = (unsigned int)((unsigned long long)waveformat.lengthpcm * 1000 / (unsigned long long)mDefaultFrequency);
        } else {
            SoundI *subsound = mSubSound[mSubSoundList[mSubSoundListCurrent]];

            if (!subsound) {
                return FMOD_ERR_INVALID_PARAM;
            }

            *length = (unsigned int)((unsigned long long)subsound->mLength * 1000 / (unsigned long long)mDefaultFrequency);
        }
    } else if (lengthtype == FMOD_TIMEUNIT_PCM) {
        *length = mLength;
    } else if (lengthtype == FMOD_TIMEUNIT_MS) {
        if (!mDefaultFrequency) {
            *length = (unsigned int)-1;
        } else if (mLength == (unsigned int)-1) {
            *length = (unsigned int)-1;
        } else {
            *length = (unsigned int)((unsigned long long)mLength * 1000 / (unsigned long long)mDefaultFrequency);
        }
    } else if (lengthtype == FMOD_TIMEUNIT_PCMBYTES) {
        if (mLength == (unsigned int)-1) {
            *length = (unsigned int)-1;
        } else if (mMode & FMOD_CREATECOMPRESSEDSAMPLE) {
            *length = mLength * sizeof(short) * mChannels;
        } else {
            getBytesFromSamples(mLength, length, mChannels, mFormat);
        }
    } else {
        if (mCodec) {
            return mCodec->getLength(length, lengthtype);
        }

        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getFormat(FMOD_SOUND_TYPE *type, FMOD_SOUND_FORMAT *format, int *channels, int *bits) {
    if (type) {
        *type = mType;
    }
    if (format) {
        *format = mFormat;
    }
    if (channels) {
        *channels = mChannels;
    }
    if (bits) {
        getBitsFromFormat(mFormat, bits);
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getNumSubSounds(int *numsubsounds) {
    if (!numsubsounds) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numsubsounds = mNumSubSounds;

    return FMOD_OK;
}

FMOD_RESULT SoundI::getNumTags(int *numtags, int *numtagsupdated) {
    if (!numtags && !numtagsupdated) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (numtags) {
        *numtags = 0;
    }
    if (numtagsupdated) {
        *numtagsupdated = 0;
    }

    if (mCodec && mCodec->mMetadata) {
        return mCodec->mMetadata->getNumTags(numtags, numtagsupdated);
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getTag(const char *name, int index, FMOD_TAG *tag) {
    if (!tag) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mCodec || !mCodec->mMetadata) {
        return FMOD_ERR_TAGNOTFOUND;
    }

    return mCodec->mMetadata->getTag(name, index, tag);
}

FMOD_RESULT SoundI::getOpenState(FMOD_OPENSTATE *openstate, unsigned int *percentbuffered, bool *starving) {
    if (openstate) {
        *openstate = mOpenState;

        if (mOpenState == FMOD_OPENSTATE_READY && mFlags & FMOD_SOUND_FLAG_BUSY) {
            *openstate = FMOD_OPENSTATE_BUFFERING;
        }
    }

    if (percentbuffered) {
        if (mCodec && mCodec->mFile && (mOpenState == FMOD_OPENSTATE_BUFFERING || mOpenState == FMOD_OPENSTATE_READY)) {
            if (percentbuffered) {
                *percentbuffered = mCodec->mFile->mBufferPercent;
            }
        } else {
            *percentbuffered = 0;
        }
    }

    if (starving) {
        *starving = false;

        if (mCodec && mCodec->mFile) {
            if (starving) {
                *starving = mCodec->mFile->mFlags & FILE_SEEKING ? true : false;
            }
        }
    }

    if (mAsyncData) {
        return mAsyncData->mResult;
    }

    return FMOD_OK;
}

// Does not match the original code yet.
FMOD_RESULT SoundI::readData(void *buffer, unsigned int lenbytes, unsigned int *read) {
    FMOD_RESULT result;
    unsigned int pcm = 0;
    int bits;
    unsigned int threadid;
    LocalCriticalSection crit(mSystem->mSoundCrit);
    FMOD_CODEC_WAVEFORMAT waveformat;
    unsigned int offset;
    unsigned int totalread;
    int channelratio;
    unsigned int blocksize;

    if (!mCodec) {
        return FMOD_ERR_PLUGIN_MISSING;
    }

    if (!buffer) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = getBitsFromFormat(mFormat, &bits);
    if (result != FMOD_OK) {
        return result;
    }

    if (!mCodec) {
        return FMOD_ERR_UNSUPPORTED;
    }

    if (!mCodec->mFile) {
        return FMOD_ERR_UNSUPPORTED;
    }

    FMOD_OS_Thread_GetCurrentID(&threadid);
    if (threadid != mSystem->mMainThreadID) {
        mFlags |= FMOD_SOUND_FLAG_BUSY | FMOD_SOUND_FLAG_THREADSAFE;
        crit.enter();
    }

    result = mCodec->mDescription.getwaveformat(mCodec, mCodec->mSubSoundIndex, &waveformat);
    if (result != FMOD_OK) {
        mFlags &= ~FMOD_SOUND_FLAG_BUSY;
        return result;
    }

    offset = 0;
    totalread = 0;
    channelratio = 1;

    if (mChannels != waveformat.channels && mChannels == 1) {
        channelratio = waveformat.channels;
    }

    blocksize = 16 * 1024;

    if (mMode & FMOD_CREATESTREAM) {
        if (mCodec->mBlockAlign) {
            blocksize /= mCodec->mBlockAlign;
            blocksize *= mCodec->mBlockAlign;
            if (!blocksize) {
                blocksize = mCodec->mBlockAlign;
            }
        }
    } else {
        if (waveformat.blockalign) {
            blocksize /= waveformat.blockalign;
            blocksize *= waveformat.blockalign;
            if (!blocksize) {
                blocksize = waveformat.blockalign;
            }
        }
    }

    while (lenbytes) {
        unsigned int len = lenbytes;
        unsigned int bytesread;
        unsigned int readlen;
        char *dest;

        if (len > blocksize / channelratio) {
            len = blocksize / channelratio;
        }

        bytesread = 0;
        dest = (char *)buffer + offset;

        if (mMode & FMOD_CREATECOMPRESSEDSAMPLE) {
            result = mCodec->mFile->read(dest, 1, len, &bytesread);
            if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                mFlags &= ~FMOD_SOUND_FLAG_BUSY;
                return result;
            }
        } else {
            result = mCodec->read(dest, len, &bytesread);
            if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                mFlags &= ~FMOD_SOUND_FLAG_BUSY;
                return result;
            }
        }

        if (mPcmReadCallback && bytesread) {
            mPcmReadCallback(mPcmReadUserData, dest, bytesread);
        }

        readlen = bytesread / channelratio;

        if (result == FMOD_ERR_FILE_EOF) {
            lenbytes = readlen;
        }

        lenbytes -= readlen;
        offset += readlen;
        totalread += readlen;

        getSamplesFromBytes(readlen, &pcm, mChannels, mFormat);

        mPosition += pcm;
        if (mPosition > mLength) {
            mPosition = mLength;
        }
    }

    if (read) {
        *read = totalread;
    }

    mFlags &= ~FMOD_SOUND_FLAG_BUSY;

    return result;
}

FMOD_RESULT SoundI::seekData(unsigned int pcm) {
    if (mCodec) {
        mCodec->reset();
    }

    return seek(mSubSoundIndex, pcm);
}

FMOD_RESULT SoundI::setSoundGroup(SoundGroupI *soundgroup) {
    mSoundGroup = soundgroup;
    if (!soundgroup) {
        mSoundGroup = mSystem->mSoundGroup;
    }

    FMOD_OS_CriticalSection_Enter(SystemI::gSoundListCrit);

    mSoundGroupNode.removeNode();
    mSoundGroupNode.addBefore(&mSoundGroup->mSoundHead);
    mSoundGroupNode.setNodeData(this);

    mSoundGroup->removeNode();
    mSoundGroup->addAfter(&mSystem->mSoundGroupHead);

    FMOD_OS_CriticalSection_Leave(SystemI::gSoundListCrit);

    return FMOD_OK;
}

FMOD_RESULT SoundI::getSoundGroup(SoundGroupI **soundgroup) {
    if (!soundgroup) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *soundgroup = mSoundGroup;

    return FMOD_OK;
}

FMOD_RESULT SoundI::getNumSyncPoints(int *numsyncpoints) {
    if (!numsyncpoints) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mSubSoundShared) {
        *numsyncpoints = 0;

        if (mSyncPointHead) {
            SyncPoint *current = (SyncPoint *)mSyncPointHead->getNodeNext();

            while (current != mSyncPointTail) {
                if (current->mSubSoundIndex == mSubSoundIndex) {
                    (*numsyncpoints)++;
                }

                current = (SyncPoint *)current->getNodeNext();
            }
        }
    } else {
        *numsyncpoints = mNumSyncPoints;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getSyncPoint(int index, FMOD_SYNCPOINT **point) {
    FMOD_RESULT result;
    int numsyncpoints;
    SyncPoint *current;
    int count;

    result = getNumSyncPoints(&numsyncpoints);
    if (result != FMOD_OK) {
        return result;
    }

    if (index < 0 || index >= numsyncpoints || !point) {
        return FMOD_ERR_INVALID_PARAM;
    }

    current = (SyncPoint *)mSyncPointHead->getNodeNext();
    count = 0;

    while (current != mSyncPointTail) {
        bool valid = true;

        if (mSubSoundShared && current->mSubSoundIndex != mSubSoundIndex) {
            valid = false;
        }

        if (valid) {
            if (count >= index) {
                *point = (FMOD_SYNCPOINT *)current;
                break;
            }

            count++;
        }

        current = (SyncPoint *)current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getSyncPointInfo(FMOD_SYNCPOINT *point, char *name, int namelen, unsigned int *offset, FMOD_TIMEUNIT offsettype) {
    SyncPoint *syncpoint = (SyncPoint *)point;

    if (!name && !offset) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (name) {
        FMOD_strncpy(name, syncpoint->mName, namelen);
    }

    if (offset) {
        if (offsettype == FMOD_TIMEUNIT_PCM) {
            *offset = syncpoint->mOffset;
        } else if (offsettype == FMOD_TIMEUNIT_PCMBYTES) {
            getBytesFromSamples(syncpoint->mOffset, offset, mChannels, mFormat);
        } else if (offsettype == FMOD_TIMEUNIT_MS) {
            *offset = (unsigned int)(1000.0f * (float)syncpoint->mOffset / mDefaultFrequency);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::addSyncPoint(unsigned int offset, FMOD_TIMEUNIT offsettype, const char *name, FMOD_SYNCPOINT **point, int subsoundindex) {
    SyncPoint *syncpoint;
    unsigned int offsetpcm = 0;
    int numsyncpoints;
    int count;

    if (!mSyncPointHead) {
        mSyncPointHead = FMOD_Object_Alloc(SyncPoint, 2507);
        if (!mSyncPointHead) {
            return FMOD_ERR_MEMORY;
        }

        mSyncPointHead->mOffset = 0;
        FMOD_strcpy(mSyncPointHead->mName, "head");

        mSyncPointTail = FMOD_Object_Alloc(SyncPoint, 2516);
        if (!mSyncPointTail) {
            return FMOD_ERR_MEMORY;
        }

        mSyncPointTail->mOffset = (unsigned int)-1;
        FMOD_strcpy(mSyncPointTail->mName, "tail");

        mSyncPointTail->addAfter(mSyncPointHead);
    }

    syncpoint = FMOD_Object_Alloc(SyncPoint, 2528);
    if (!syncpoint) {
        return FMOD_ERR_MEMORY;
    }

    if (point) {
        *point = (FMOD_SYNCPOINT *)syncpoint;
    }

    if (offsettype == FMOD_TIMEUNIT_PCM) {
        offsetpcm = offset;
    } else if (offsettype == FMOD_TIMEUNIT_PCMBYTES) {
        getSamplesFromBytes(offset, &offsetpcm, mChannels, mFormat);
    } else if (offsettype == FMOD_TIMEUNIT_MS) {
        offsetpcm = (unsigned int)((float)offset / 1000.0f * mDefaultFrequency);
    } else {
        return FMOD_ERR_INVALID_PARAM;
    }

    FMOD_strncpy(syncpoint->mName, name, 256);
    syncpoint->mOffset = offsetpcm;

    syncpoint->addAt(mSyncPointHead, mSyncPointTail, offsetpcm);

    syncpoint->mSubSoundIndex = subsoundindex;

    mNumSyncPoints++;

    numsyncpoints = 0;
    if (getNumSyncPoints(&numsyncpoints) == FMOD_OK) {
        for (count = 0; count < numsyncpoints; count++) {
            SyncPoint *current;

            if (getSyncPoint(count, (FMOD_SYNCPOINT **)&current) == FMOD_OK) {
                current->mIndex = count;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::deleteSyncPoint(FMOD_SYNCPOINT *point) {
    SyncPoint *syncpoint = (SyncPoint *)point;

    if (!syncpoint) {
        return FMOD_ERR_INVALID_PARAM;
    }

    syncpoint->removeNode();

    FMOD_Memory_Free(syncpoint, 2619);

    mNumSyncPoints--;

    return FMOD_OK;
}

FMOD_RESULT SoundI::setMode(FMOD_MODE mode) {
    if (mode & (FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI)) {
        mMode &= ~(FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI);

        if (mode & FMOD_LOOP_OFF) {
            mMode |= FMOD_LOOP_OFF;
        } else if (mode & FMOD_LOOP_NORMAL) {
            mMode |= FMOD_LOOP_NORMAL;
        } else if (mode & FMOD_LOOP_BIDI) {
            mMode |= FMOD_LOOP_BIDI;
        }

        if (isStream()) {
            Stream *stream = (Stream *)this;

            if (!stream) {
                return FMOD_ERR_INTERNAL;
            }

            if (mode & (FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI)) {
                stream->mFlags &= ~FMOD_SOUND_FLAG_FINISHED;
            }

            stream->mChannel->mMode &= ~(FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI);
            stream->mChannel->mMode |= mMode & (FMOD_LOOP_OFF | FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI);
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

    if (mode & FMOD_2D) {
        mMode &= ~FMOD_3D;
        mMode |= FMOD_2D;
    } else if (mode & FMOD_3D) {
        mMode &= ~FMOD_2D;
        mMode |= FMOD_3D;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::getMode(FMOD_MODE *mode) {
    if (!mode) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *mode = mMode;

    return FMOD_OK;
}

FMOD_RESULT SoundI::setLoopCount(int loopcount) {
    FMOD_RESULT result;

    if (!loopcount) {
        result = setMode(FMOD_LOOP_OFF);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        result = setMode(FMOD_LOOP_NORMAL);
        if (result != FMOD_OK) {
            return result;
        }
    }

    mLoopCount = loopcount;

    return FMOD_OK;
}

FMOD_RESULT SoundI::getLoopCount(int *loopcount) {
    if (!loopcount) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *loopcount = mLoopCount;

    return FMOD_OK;
}

FMOD_RESULT SoundI::setLoopPoints(unsigned int loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int loopend, FMOD_TIMEUNIT loopendtype) {
    unsigned int loopstartpcm = 0;
    unsigned int loopendpcm = 0;

    if ((loopstarttype != FMOD_TIMEUNIT_MS && loopstarttype != FMOD_TIMEUNIT_PCM && loopstarttype != FMOD_TIMEUNIT_PCMBYTES) || (loopendtype != FMOD_TIMEUNIT_MS && loopendtype != FMOD_TIMEUNIT_PCM && loopendtype != FMOD_TIMEUNIT_PCMBYTES)) {
        return FMOD_ERR_FORMAT;
    }

    if (loopstarttype == FMOD_TIMEUNIT_PCM) {
        loopstartpcm = loopstart;
    } else if (loopstarttype == FMOD_TIMEUNIT_PCMBYTES) {
        getSamplesFromBytes(loopstart, &loopstartpcm, mChannels, mFormat);
    } else if (loopstarttype == FMOD_TIMEUNIT_MS) {
        loopstartpcm = (unsigned int)((float)loopstart / 1000.0f * mDefaultFrequency);
    }

    if (loopendtype == FMOD_TIMEUNIT_PCM) {
        loopendpcm = loopend;
    } else if (loopendtype == FMOD_TIMEUNIT_PCMBYTES) {
        getSamplesFromBytes(loopend, &loopendpcm, mChannels, mFormat);
    } else if (loopendtype == FMOD_TIMEUNIT_MS) {
        loopendpcm = (unsigned int)((float)loopend / 1000.0f * mDefaultFrequency);
    }

    if (loopstartpcm >= mLength) {
        loopstartpcm = 0;
    }

    if (loopendpcm >= mLength) {
        loopendpcm = mLength - 1;
    }

    if (loopendpcm == 0) {
        loopendpcm = mLength - 1;
    }

    if (loopstartpcm >= loopendpcm) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mLoopStart = loopstartpcm;
    mLoopLength = loopendpcm - loopstartpcm + 1;

    return FMOD_OK;
}

FMOD_RESULT SoundI::getLoopPoints(unsigned int *loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int *loopend, FMOD_TIMEUNIT loopendtype) {
    if ((loopstarttype != FMOD_TIMEUNIT_MS && loopstarttype != FMOD_TIMEUNIT_PCM && loopstarttype != FMOD_TIMEUNIT_PCMBYTES) || (loopendtype != FMOD_TIMEUNIT_MS && loopendtype != FMOD_TIMEUNIT_PCM && loopendtype != FMOD_TIMEUNIT_PCMBYTES)) {
        return FMOD_ERR_FORMAT;
    }

    if (loopstart) {
        if (loopstarttype == FMOD_TIMEUNIT_PCM) {
            *loopstart = mLoopStart;
        } else if (loopstarttype == FMOD_TIMEUNIT_PCMBYTES) {
            getBytesFromSamples(mLoopStart, loopstart, mChannels, mFormat);
        } else if (loopstarttype == FMOD_TIMEUNIT_MS) {
            *loopstart = (unsigned int)(1000.0f * (float)(mLoopStart) / mDefaultFrequency);
        }
    }

    if (loopend) {
        unsigned int loopendpcm = mLoopStart + mLoopLength - 1;

        if (loopendtype == FMOD_TIMEUNIT_PCM) {
            *loopend = loopendpcm;
        } else if (loopendtype == FMOD_TIMEUNIT_PCMBYTES) {
            getBytesFromSamples(loopendpcm, loopend, mChannels, mFormat);
        } else if (loopendtype == FMOD_TIMEUNIT_MS) {
            *loopend = (unsigned int)(1000.0f * (float)(loopendpcm) / mDefaultFrequency);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SoundI::setPosition(unsigned int position) {
    mPosition = position;

    return FMOD_OK;
}

FMOD_RESULT SoundI::setPositionInternal(unsigned int position) {
    mPosition = position;

    return FMOD_OK;
}

FMOD_RESULT SoundI::getPosition(unsigned int *position) {
    if (!position) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *position = mPosition;

    return FMOD_OK;
}

FMOD_RESULT SoundI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT SoundI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

FMOD_RESULT SoundI::setUserDataInternal(void *userdata) {
    mUserDataInternal = userdata;

    return FMOD_OK;
}

FMOD_RESULT SoundI::getUserDataInternal(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserDataInternal;

    return FMOD_OK;
}

FMOD_RESULT SoundI::updateSubSound(int index, bool synchronous) {
    FMOD_RESULT result;
    LocalCriticalSection crit(mSystem->mStreamUpdateCrit);
    FMOD_CODEC_WAVEFORMAT waveformat;
    unsigned int threadid;
    bool mainthread = true;

    FMOD_OS_Thread_GetCurrentID(&threadid);
    if (threadid != mSystem->mMainThreadID) {
        mainthread = false;
    }

    if (mainthread && !synchronous) {
        mSubSoundIndex = index;

        mSystem->stopSound(this);

        if (mMode & FMOD_NONBLOCKING && isStream()) {
            return FMOD_OK;
        }
    }

    if (isStream()) {
        if (mFlags & FMOD_SOUND_FLAG_UPDATING) {
            if (!(mFlags & FMOD_SOUND_FLAG_FINISHED)) {
                crit.enter();
            }

            ((Stream *)this)->mChannel->mFinished = false;
        }
    }

    mSubSoundIndex = index;
    mFlags &= ~(FMOD_SOUND_FLAG_UPDATING | FMOD_SOUND_FLAG_FINISHED);

    result = mCodec->mDescription.getwaveformat(mCodec, index, &waveformat);
    if (result != FMOD_OK) {
        return result;
    }

    if (mName) {
        FMOD_strcpy(mName, waveformat.name);
    }

    mFormat = waveformat.format;
    mChannels = waveformat.channels;
    mDefaultFrequency = (float)waveformat.frequency;
    mDefaultChannelMask = waveformat.channelmask;
    mLoopStart = waveformat.loopstart;
    mLoopLength = waveformat.loopend - waveformat.loopstart + 1;
    mLength = waveformat.lengthpcm;

    setLoopPoints(waveformat.loopstart, FMOD_TIMEUNIT_PCM, waveformat.loopstart, FMOD_TIMEUNIT_PCM);

    if (isStream()) {
        ((Stream *)this)->mSample->mDefaultChannelMask = waveformat.channelmask;
    }

    return FMOD_OK;
}

}
