#pragma legacy_struct_alignment on

#include "fmod_channel_software.h"
#include "fmod_channelgroupi.h"
#include "fmod_channeli.h"
#include "fmod_codec_fsb.h"
#include "fmod_codec_mpeg.h"
#include "fmod_codec_raw.h"
#include "fmod_codec_wav.h"
#include "fmod_dsp_codecpool.h"
#include "fmod_dsp_fft.h"
#include "fmod_os.h"
#include "fmod_sample_software.h"
#include "fmod_soundgroupi.h"
#include "fmod_systemi.h"

namespace FMOD {

ChannelSoftware::ChannelSoftware() {
    mDSPWaveTable = 0;
    mDSPHead = 0;
    mDSPResampler = 0;
    mDSPCodec = 0;
    mDSPLowPass = 0;
    mDSP = 0;
    mDSPConnection = 0;
    mDSPReverb = 0;
}

FMOD_RESULT ChannelSoftware::init(int index, SystemI *system, Output *output, DSPI *dspmixtarget) {
    FMOD_RESULT result;
    FMOD_DSP_DESCRIPTION_EX description;

    ChannelReal::init(index, system, output, dspmixtarget);

    memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
    FMOD_strcpy(description.name, "FMOD Channel DSPHead Unit");
    description.version = 0x00010100;
    description.mCategory = FMOD_DSP_CATEGORY_FILTER;
    description.mFormat = FMOD_SOUND_FORMAT_PCMFLOAT;

    mDSPHead = &mDSPHeadMemory;

    result = mSystem->createDSP(&description, (DSPI **)&mDSPHead, false);
    if (result != FMOD_OK) {
        return result;
    }

    mDSPHead->setFinished(true, true);

    if (mSystem->mFlags & FMOD_INIT_SOFTWARE_OCCLUSION || mSystem->mFlags & FMOD_INIT_SOFTWARE_HRTF) {
        result = mSystem->createDSPByType(FMOD_DSP_TYPE_LOWPASS_SIMPLE, &mDSPLowPass);
        if (result != FMOD_OK) {
            return result;
        }
    }

    memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
    FMOD_strcpy(description.name, "FMOD WaveTable Unit");
    description.version = 0x00010100;
    description.channels = dspmixtarget->mDescription.channels;
    description.read = 0;
    description.setparameter = DSPWaveTable::setParameterCallback;
    description.getparameter = DSPWaveTable::getParameterCallback;
    description.setposition = DSPWaveTable::setPositionCallback;
    description.mCategory = FMOD_DSP_CATEGORY_WAVETABLE;
    description.mFormat = dspmixtarget->mDescription.mFormat;

    mDSPWaveTable = &mDSPWaveTableMemory;

    result = mSystem->createDSP(&description, (DSPI **)&mDSPWaveTable, false);
    if (result != FMOD_OK) {
        return result;
    }

    mDSPWaveTable->setFinished(true, true);

    result = mDSPWaveTable->setUserData(this);
    if (result != FMOD_OK) {
        return result;
    }

    result = mDSPWaveTable->setTargetFrequency((int)dspmixtarget->mDefaultFrequency);
    if (result != FMOD_OK) {
        return result;
    }

    mMinFrequency = -mMaxFrequency;

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::close() {
    FMOD_RESULT result;

    result = ChannelReal::close();
    if (result != FMOD_OK) {
        return result;
    }

    if (mDSPWaveTable) {
        mDSPWaveTable->release(false);
        mDSPWaveTable = 0;
    }

    if (mDSPHead) {
        mDSPHead->release(false);
        mDSPHead = 0;
    }

    if (mDSPResampler) {
        mDSPResampler->release();
        mDSPResampler = 0;
    }

    if (mDSPLowPass) {
        mDSPLowPass->release();
        mDSPLowPass = 0;
    }

    mDSPCodec = 0;

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::setupDSPCodec(DSPI *dsp) {
    FMOD_RESULT result;
    Codec *codec, *soundcodec;
    DSPCodec *dspcodec = (DSPCodec *)dsp;
    SampleSoftware *sample = (SampleSoftware *)mSound;

    codec = dspcodec->mCodec;

    if (sample->mCodec) {
        soundcodec = sample->mCodec;
    } else {
        soundcodec = sample->mSubSoundParent->mCodec;
    }

    if (!soundcodec) {
        return FMOD_ERR_INTERNAL;
    }

    codec->mPCMBufferLength = soundcodec->mPCMBufferLength;
    codec->mPCMBufferLengthBytes = dspcodec->mDescription.channels * (soundcodec->mPCMBufferLength * sizeof(short));

    if (!codec->waveformat) {
        return FMOD_ERR_INTERNAL;
    }

    soundcodec->mDescription.getwaveformat(soundcodec, mSound->mSubSoundIndex, codec->waveformat);

    codec->mFlags = soundcodec->mFlags;

    dspcodec->mNewPosition = (unsigned int)-1;
    dspcodec->mCodec->mFile = &dspcodec->mMemoryFile;
    dspcodec->mMemoryFile.init(mSound->mLengthBytes, 0);
    dspcodec->mMemoryFile.mPosition = 0;
    dspcodec->mMemoryFile.mMem = sample->mBuffer;

    if (mSound->mType == FMOD_SOUND_TYPE_WAV && mSound->mFormat == FMOD_SOUND_FORMAT_IMAADPCM) {
        ((CodecWav *)codec)->mSamplesPerADPCMBlock = ((CodecWav *)soundcodec)->mSamplesPerADPCMBlock;
        codec->mReadBufferLength = soundcodec->mReadBufferLength;
    } else if (mSound->mType == FMOD_SOUND_TYPE_RAW && mSound->mFormat == FMOD_SOUND_FORMAT_IMAADPCM) {
        ((CodecWav *)codec)->mSamplesPerADPCMBlock = ((CodecRaw *)soundcodec)->mSamplesPerADPCMBlock;
        codec->mReadBufferLength = soundcodec->mReadBufferLength;
    } else if (mSound->mType == FMOD_SOUND_TYPE_FSB) {
        if (mSound->mFormat == FMOD_SOUND_FORMAT_MPEG) {
            ((CodecMPEG *)codec)->mPCMFrameLengthBytes = codec->waveformat->channels * (1152 * sizeof(short));
        } else if (mSound->mFormat == FMOD_SOUND_FORMAT_IMAADPCM) {
            ((CodecWav *)codec)->mSamplesPerADPCMBlock = ((CodecFSB *)soundcodec)->mADPCM->mSamplesPerADPCMBlock;
            codec->mReadBufferLength = codec->waveformat->channels * 36;
        }

        soundcodec->mDescription.getwaveformat(soundcodec, mSound->mSubSoundIndex, codec->waveformat);
    } else if (mSound->mFormat == FMOD_SOUND_FORMAT_MPEG) {
        ((CodecMPEG *)codec)->mPCMFrameLengthBytes = ((CodecMPEG *)soundcodec)->mPCMFrameLengthBytes;
    }

    dspcodec->mDescription.channels = mSound->mChannels;

    result = dspcodec->setTargetFrequency((int)mParent->mChannelGroup->mDSPMixTarget->mDefaultFrequency);
    if (result != FMOD_OK) {
        return result;
    }

    mMinFrequency = 0;

    mDSPCodec = dspcodec;
    mDSPCodec->mLength = mSound->mLength;
    mDSPCodec->mLoopStart = mLoopStart;
    mDSPCodec->mLoopLength = mLoopLength;
    mDSPCodec->mLoopCount = mLoopCount;
    mDSPCodec->mMode = mMode;
    mDSPCodec->mDefaultFrequency = mSound->mDefaultFrequency;

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::alloc() {
    FMOD_RESULT result;

    result = ChannelReal::alloc();
    if (result != FMOD_OK) {
        return result;
    }

    if (!(mMode & FMOD_CREATECOMPRESSEDSAMPLE)) {
        DSPWaveTable *wavetable = mDSPWaveTable;

        if (!wavetable) {
            return FMOD_ERR_INTERNAL;
        }

        mDSPCodec = 0;

        result = mDSPHead->disconnectFrom(0);
        if (result != FMOD_OK) {
            return result;
        }

        if (mDSPLowPass) {
            result = mDSPLowPass->disconnectFrom(0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = mDSPWaveTable->disconnectFrom(0);
        if (result != FMOD_OK) {
            return result;
        }

        if (mDSPLowPass) {
            result = mParent->mChannelGroup->mDSPMixTarget->addInputQueued(mDSPHead, false, 0, &mDSPConnection);
            if (result != FMOD_OK) {
                return result;
            }

            result = mDSPHead->addInputQueued(mDSPLowPass, false, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = mDSPLowPass->addInputQueued(mDSPWaveTable, false, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            result = mParent->mChannelGroup->mDSPMixTarget->addInputQueued(mDSPHead, false, 0, &mDSPConnection);
            if (result != FMOD_OK) {
                return result;
            }

            result = mDSPHead->addInputQueued(mDSPWaveTable, false, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        if (!(mFlags & CHANNELREAL_FLAG_NOREVERB)) {
            result = addToReverbs(mDSPWaveTable);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = setLoopPoints(mSound->mLoopStart, mSound->mLoopLength);
        if (result != FMOD_OK) {
            return result;
        }

        mMinFrequency = -mMaxFrequency;

        wavetable->mChannel = this;
        wavetable->mSound = (SampleSoftware *)mSound;
        wavetable->mPosition.mHi = 0;
        wavetable->mPosition.mLo = 0;
        wavetable->mDirection = 0;

        mDSPHead->setFinished(false, false);
        mDSPHead->setActive(false);

        if (mDSPLowPass) {
            mDSPLowPass->setActive(false);
        }

        mDSPWaveTable->setFinished(false, false);
        mDSPWaveTable->setActive(false);
    } else {
        DSPCodec *dspcodec;
        bool finished = true;

        mDSPHead->getFinished(&finished);

        result = mDSPHead->disconnectFrom(0);
        if (result != FMOD_OK) {
            return result;
        }

        if (mDSPLowPass) {
            result = mDSPLowPass->disconnectFrom(0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        if (mDSPWaveTable) {
            result = mDSPWaveTable->disconnectFrom(0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = mSystem->allocateDSPCodec(mSound->mFormat, &dspcodec);
        if (result != FMOD_OK) {
            return result;
        }

        if (!finished) {
            FMOD_OS_CriticalSection_Enter(mSystem->mDSPConnectionCrit);
        }

        result = setupDSPCodec(dspcodec);

        if (!finished) {
            FMOD_OS_CriticalSection_Leave(mSystem->mDSPConnectionCrit);
        }

        if (result != FMOD_OK) {
            return result;
        }

        mDSPHead->setFinished(false, false);
        mDSPHead->setActive(false);
        dspcodec->setFinished(false, false);
        dspcodec->setActive(false);

        if (mDSPLowPass) {
            result = mParent->mChannelGroup->mDSPMixTarget->addInputQueued(mDSPHead, false, 0, &mDSPConnection);
            if (result != FMOD_OK) {
                return result;
            }

            result = mDSPHead->addInputQueued(mDSPLowPass, false, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = mDSPLowPass->addInputQueued(dspcodec, false, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            result = mParent->mChannelGroup->mDSPMixTarget->addInputQueued(mDSPHead, false, 0, &mDSPConnection);
            if (result != FMOD_OK) {
                return result;
            }

            result = mDSPHead->addInputQueued(dspcodec, false, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        if (!(mFlags & CHANNELREAL_FLAG_NOREVERB)) {
            result = addToReverbs(dspcodec);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::alloc(DSPI *dsp) {
    FMOD_RESULT result;
    DSPResampler *resampler;

    result = ChannelReal::alloc();
    if (result != FMOD_OK) {
        return result;
    }

    mDSPCodec = 0;

    FMOD_DSP_DESCRIPTION_EX description;

    memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
    FMOD_strcpy(description.name, "FMOD Resampler Unit");
    description.version = 0x00010100;
    description.channels = 0;
    description.mCategory = FMOD_DSP_CATEGORY_RESAMPLER;

    result = mSystem->createDSP(&description, (DSPI **)&mDSPResampler, true);
    if (result != FMOD_OK) {
        return result;
    }

    result = mDSPResampler->setUserData(this);
    if (result != FMOD_OK) {
        return result;
    }

    result = mDSPResampler->setTargetFrequency((int)mParent->mChannelGroup->mDSPMixTarget->mDefaultFrequency);
    if (result != FMOD_OK) {
        return result;
    }

    mMinFrequency = 0;

    result = mDSPHead->disconnectFrom(0);
    if (result != FMOD_OK) {
        return result;
    }

    if (mDSPLowPass) {
        result = mDSPLowPass->disconnectFrom(0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mDSPWaveTable) {
        result = mDSPWaveTable->disconnectFrom(0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = mDSPHead->addInputQueued(mDSPResampler, false, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = mDSPResampler->addInputQueued(dsp, false, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = mParent->mChannelGroup->mDSPMixTarget->addInputQueued(mDSPHead, false, 0, &mDSPConnection);
    if (result != FMOD_OK) {
        return result;
    }

    result = addToReverbs(mDSPResampler);
    if (result != FMOD_OK) {
        return result;
    }

    resampler = mDSPResampler;
    resampler->mLength = mLength;
    resampler->mLoopStart = mLoopStart;
    resampler->mLoopLength = mLoopLength;
    resampler->mLoopCount = mLoopCount;
    resampler->mMode = mMode;

    if (mDSPWaveTable) {
        mDSPWaveTable->mSound = 0;
    }

    mDSPHead->setFinished(false, false);
    mDSPHead->setActive(false);
    mDSPResampler->setFinished(false, false);
    mDSPResampler->setActive(false);
    dsp->setFinished(false, false);
    dsp->setActive(false);

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::start() {
    if (!(mFlags & CHANNELREAL_FLAG_PAUSED)) {
        mDSPHead->setActive(true);
    }

    if (mSound && mDSPWaveTable) {
        mDSPWaveTable->setActive(true);
    }

    if (mDSPResampler) {
        mDSPResampler->setActive(true);
    }

    if (mDSPLowPass) {
        mDSPLowPass->setActive(true);
    }

    if (mDSPCodec) {
        mDSPCodec->setActive(true);
    }

    if (mDSP) {
        mDSP->setActive(true);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::stop(bool keepsubchannel, bool useramp, bool resetdsp) {
    FMOD_RESULT result;

    if (mFlags & CHANNELREAL_FLAG_FINISHED && !keepsubchannel) {
        return FMOD_OK;
    }

    if (mDSPHead) {
        mDSPHead->setFinished(true, resetdsp);
        mDSPHead->setActive(false);
        mDSPHead->disconnectAll(false, true);
    }

    if (mDSPCodec) {
        mDSPCodec->setFinished(true, resetdsp);
        mDSPCodec->setActive(false);
        mDSPCodec->disconnectAll(false, true);
        mDSPCodec->mPool->mAllocated[mDSPCodec->mPoolIndex] = false;
        mDSPCodec = 0;
    }

    if (mDSPResampler) {
        mDSPResampler->setFinished(true, resetdsp);
        mDSPResampler->setActive(false);
        mDSPResampler->release();
        mDSPResampler = 0;
    }

    if (mDSPWaveTable) {
        mDSPWaveTable->setFinished(true, resetdsp);
        mDSPWaveTable->setActive(false);
        mDSPWaveTable->disconnectAll(false, true);
        mDSPWaveTable->mFlags &= ~FMOD_DSP_FLAG_VISITED;
    }

    if (mDSP) {
        DSPI *output;
        int numoutputs, count;

        result = mDSP->getNumOutputs(&numoutputs, true);
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < numoutputs; count++) {
            result = mDSP->getOutput(count, &output, true);
            if (result == FMOD_OK) {
                result = output->disconnectFrom(mDSP);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    mDSPReverb = 0;

    ChannelReal::stop(keepsubchannel, true);

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::setPaused(bool paused) {
    mDSPHead->setActive(!paused);

    if (mDSPReverb) {
        mDSPReverb->setActive(!paused);
    }

    return ChannelReal::setPaused(paused);
}

FMOD_RESULT ChannelSoftware::setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop) {
    return FMOD_ERR_UNSUPPORTED;
}

FMOD_RESULT ChannelSoftware::updateDirectMix(float volume) {
    FMOD_RESULT result;
    float occlusion;

    volume *= mParent->mFadeVolume;
    volume *= mParent->unk118;
    volume *= ((1.0f - mParent->mPanLevel3D) + (mParent->mVolume3D * mParent->mPanLevel3D));
    volume *= mParent->mChannelGroup->mRealVolume;
    volume *= ((1.0f - mParent->mPanLevel3D) + (mParent->mConeVolume3D * mParent->mPanLevel3D));

    if (mSound && mSound->mSoundGroup) {
        volume *= mSound->mSoundGroup->mVolume;
    }

    occlusion = mParent->mOcclusionVolume3D * mParent->mChannelGroup->mRealDirectOcclusion;

    if (mDSPLowPass) {
        float hrtffreq = 22050.0f;

        if (mSystem->mFlags & FMOD_INIT_SOFTWARE_HRTF) {
            float angle = mLastAngle;
            float minangle = mSystem->mAdvancedSettings.HRTFMinAngle / 2.0f;
            float maxangle = mSystem->mAdvancedSettings.HRTFMaxAngle / 2.0f;

            angle = angle <= 180.0f ? angle : 360.0f - angle;

            if (angle <= minangle) {
                hrtffreq = 22050.0f;
            } else if (angle >= maxangle) {
                hrtffreq = mSystem->mAdvancedSettings.HRTFFreq;
            } else {
                float factor = (angle - minangle) / (maxangle - minangle);
                float range = 22050.0f - mSystem->mAdvancedSettings.HRTFFreq;

                hrtffreq = mSystem->mAdvancedSettings.HRTFFreq + range * (1.0f - factor);
            }
        }

        hrtffreq = 22050.0f * (1.0f - mParent->mPanLevel3D) + hrtffreq * mParent->mPanLevel3D;

        if (occlusion < 1.0f || hrtffreq < 22050.0f) {
            float cutoff;

            mDSPLowPass->mFlags &= ~FMOD_DSP_FLAG_BYPASS;

            cutoff = 22050.0f * occlusion * occlusion;
            if (hrtffreq < cutoff) {
                cutoff = hrtffreq;
            }

            mDSPLowPass->setParameter(0, cutoff);
        } else {
            mDSPLowPass->mFlags |= FMOD_DSP_FLAG_BYPASS;
        }
    } else {
        volume *= occlusion;
    }

    result = mDSPConnection->setMix(volume);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop) {
    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::set3DOcclusion(float directOcclusion, float reverbOcclusion) {
    FMOD_RESULT result;

    if (mSubChannelIndex > 0) {
        return FMOD_OK;
    }

    mParent->mReverbOcclusion = reverbOcclusion;
    mParent->mDirectOcclusion = directOcclusion;
    mParent->mOcclusionVolume3D = 1.0f - directOcclusion;

    result = updateDirectMix(mParent->mVolume);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::setVolume(float volume) {
    FMOD_RESULT result;

    if (mSubChannelIndex > 0) {
        return FMOD_OK;
    }

    result = updateDirectMix(volume);
    if (result != FMOD_OK) {
        return result;
    }

    if (!(mFlags & CHANNELREAL_FLAG_NOREVERB)) {
        result = updateReverbMix(volume);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::setFrequency(float frequency) {
    if (mDSPResampler || mDSPCodec) {
        DSPResampler *resampler = mDSPCodec ? mDSPCodec : mDSPResampler;

        if (!resampler) {
            return FMOD_ERR_INVALID_PARAM;
        }

        frequency *= ((1.0f - mParent->mPanLevel3D) + (mParent->mPitch3D * mParent->mPanLevel3D));
        frequency *= mParent->mChannelGroup->mRealPitch;

        if (frequency > mMaxFrequency) {
            frequency = mMaxFrequency;
        }
        if (frequency < mMinFrequency) {
            frequency = mMinFrequency;
        }

        return resampler->setFrequency(frequency);
    } else if (mDSPWaveTable) {
        DSPWaveTable *wavetable = mDSPWaveTable;

        if (!wavetable) {
            return FMOD_ERR_INTERNAL;
        }

        frequency *= ((1.0f - mParent->mPanLevel3D) + (mParent->mPitch3D * mParent->mPanLevel3D));
        frequency *= mParent->mChannelGroup->mRealPitch;

        if (frequency > mMaxFrequency) {
            frequency = mMaxFrequency;
        }
        if (frequency < mMinFrequency) {
            frequency = mMinFrequency;
        }

        return wavetable->setFrequency(frequency);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::setPan(float pan, float fbpan) {
    int channels;
    unsigned int channelmask = 0;
    float normalisedpan = (1.0f + pan) / 2.0f;

    if (mSound) {
        channels = mSound->mChannels;
        channelmask = mSound->mDefaultChannelMask;
    } else if (mDSP) {
        channels = mDSP->mDescription.channels;
    } else {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (channels == 1) {
        float l, r;

        l = FMOD_SQRT(1.0f - normalisedpan);
        r = FMOD_SQRT(normalisedpan);

        return setSpeakerMix(l, r, 0, 0, 0, 0, 0, 0);
    } else {
        float l, r;

        if (normalisedpan <= 0.5f) {
            l = 1.0f;
            r = normalisedpan * 2.0f;
        } else {
            l = (1.0f - normalisedpan) * 2.0f;
            r = 1.0f;
        }

        if (channels == 2 && !(channelmask & 0x10000000)) {
            return setSpeakerMix(l, r, 0, 0, 0, 0, 0, 0);
        } else {
            return setSpeakerMix(l, r, 1.0f, 1.0f, l, r, l, r);
        }
    }
}

FMOD_RESULT ChannelSoftware::setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright) {
    FMOD_RESULT result;
    float levels[DSP_MAXSPEAKERLEVELS_OUT * 16];
    int numinputlevels;
    int channels;
    FMOD_SPEAKERMAPTYPE speakermaptype = FMOD_SPEAKERMAPTYPE_DEFAULT;

    if (mSubChannelIndex > 0) {
        return FMOD_OK;
    }

    if (mSound) {
        channels = mSound->mChannels;
        if (mSound->mDefaultChannelMask & 0x10000000) {
            speakermaptype = FMOD_SPEAKERMAPTYPE_ALLMONO;
        } else if (mSound->mDefaultChannelMask & 0x20000000) {
            speakermaptype = FMOD_SPEAKERMAPTYPE_ALLSTEREO;
        }
    } else if (mDSP) {
        channels = mDSP->mDescription.channels;
    } else {
        return FMOD_ERR_INVALID_HANDLE;
    }

    result = DSPI::calculateSpeakerLevels(frontleft, frontright, center, lfe, backleft, backright, sideleft, sideright, mSystem->mSpeakerMode, channels, speakermaptype, levels, &numinputlevels);
    if (result != FMOD_OK) {
        return result;
    }

    if (mParent->mFlags & CHANNELI_FLAG_USEDINPUTMIX) {
        int count, count2;

        for (count = 0; count < mSystem->mMaxOutputChannels; count++) {
            for (count2 = 0; count2 < numinputlevels; count2++) {
                levels[count * numinputlevels + count2] *= mParent->mInputMix[count2];
            }
        }
    }

    return mDSPConnection->setLevels(levels, numinputlevels);
}

FMOD_RESULT ChannelSoftware::setSpeakerLevels(int speaker, float *levels, int numlevels) {
    FMOD_RESULT result;
    int count;
    float finallevels[DSP_MAXSPEAKERLEVELS_OUT * 16];

    if (mSubChannelIndex > 0) {
        return FMOD_OK;
    }

    result = mDSPConnection->getLevels(finallevels, 16);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < numlevels; count++) {
        finallevels[(speaker * 16) + count] = levels[count] * mParent->mInputMix[count];
    }

    return mDSPConnection->setLevels(finallevels, 16);
}

FMOD_RESULT ChannelSoftware::setPosition(unsigned int position, FMOD_TIMEUNIT postype) {
    unsigned int pcm = 0;
    unsigned int length;
    int channels;
    FMOD_SOUND_FORMAT format;
    float frequency;

    if (mSubChannelIndex > 0) {
        return FMOD_OK;
    }

    if (postype != FMOD_TIMEUNIT_MS && postype != FMOD_TIMEUNIT_PCM && postype != FMOD_TIMEUNIT_PCMBYTES) {
        return FMOD_ERR_FORMAT;
    }

    if (mDSPCodec) {
        channels = mDSPCodec->mDescription.channels;
        format = FMOD_SOUND_FORMAT_PCMFLOAT;
        frequency = mDSPCodec->mDefaultFrequency;
    } else if (mSound) {
        channels = mSound->mChannels;
        format = mSound->mFormat;
        frequency = mSound->mDefaultFrequency;
    } else if (mDSPResampler) {
        channels = mDSPResampler->mDescription.channels;
        format = FMOD_SOUND_FORMAT_PCMFLOAT;
        frequency = mDSPResampler->mDefaultFrequency;
    } else {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (postype == FMOD_TIMEUNIT_PCM) {
        pcm = position;
    } else if (postype == FMOD_TIMEUNIT_PCMBYTES) {
        SoundI::getSamplesFromBytes(position, &pcm, channels, format);
    } else if (postype == FMOD_TIMEUNIT_MS) {
        pcm = (unsigned int)((float)position / 1000.0f * frequency);
    }

    if (mSound) {
        if (mMode & FMOD_LOOP_OFF) {
            length = mSound->mLength - 1;
        } else {
            length = mLoopStart + mLoopLength - 1;
        }
    } else {
        length = (unsigned int)-1;
    }

    if (pcm > length) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mDSPCodec) {
        return mDSPCodec->setPosition(pcm, false);
    } else if (mDSPWaveTable) {
        return mDSPWaveTable->setPosition(pcm, false);
    } else if (mDSPResampler) {
        return mDSPResampler->setPosition(pcm, true);
    } else {
        return mDSPHead->setPosition(pcm, true);
    }
}

FMOD_RESULT ChannelSoftware::getPosition(unsigned int *position, FMOD_TIMEUNIT postype) {
    int channels;
    FMOD_SOUND_FORMAT format;
    float frequency;

    if (!position) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (postype != FMOD_TIMEUNIT_MS && postype != FMOD_TIMEUNIT_PCM && postype != FMOD_TIMEUNIT_PCMBYTES) {
        return FMOD_ERR_FORMAT;
    }

    if (mDSPCodec) {
        DSPCodec *dspcodec = mDSPCodec;

        if (!dspcodec) {
            return FMOD_ERR_INVALID_PARAM;
        }

        channels = dspcodec->mDescription.channels;
        format = FMOD_SOUND_FORMAT_PCMFLOAT;
        frequency = mSound->mDefaultFrequency;
        mPosition = dspcodec->mPosition.mHi;
    } else if (mSound && mDSPWaveTable) {
        DSPWaveTable *wavetable = mDSPWaveTable;

        if (!wavetable) {
            return FMOD_ERR_INTERNAL;
        }

        channels = mSound->mChannels;
        format = mSound->mFormat;
        frequency = mSound->mDefaultFrequency;
        mPosition = wavetable->mPosition.mHi;
    } else if (mDSPResampler) {
        channels = mDSPResampler->mDescription.channels;
        format = FMOD_SOUND_FORMAT_PCMFLOAT;
        frequency = mDSPResampler->mDefaultFrequency;
    } else {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (postype == FMOD_TIMEUNIT_PCM) {
        *position = mPosition;
    } else if (postype == FMOD_TIMEUNIT_PCMBYTES) {
        SoundI::getBytesFromSamples(mPosition, position, channels, format);
    } else if (postype == FMOD_TIMEUNIT_MS) {
        *position = (unsigned int)((float)mPosition / frequency * 1000.0f);
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::setLoopPoints(unsigned int loopstart, unsigned int looplength) {
    FMOD_RESULT result;

    result = ChannelReal::setLoopPoints(loopstart, looplength);
    if (result != FMOD_OK) {
        return result;
    }

    if (mDSPCodec) {
        mDSPCodec->mLoopStart = mLoopStart;
        mDSPCodec->mLoopLength = mLoopLength;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::setLoopCount(int loopcount) {
    FMOD_RESULT result;

    result = ChannelReal::setLoopCount(loopcount);
    if (result != FMOD_OK) {
        return result;
    }

    if (mDSPCodec) {
        mDSPCodec->mLoopCount = mLoopCount;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::setMode(FMOD_MODE mode) {
    FMOD_RESULT result;

    result = ChannelReal::setMode(mode);
    if (result != FMOD_OK) {
        return result;
    }

    if (mDSPCodec) {
        mDSPCodec->mMode = mMode;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::isPlaying(bool *isplaying, bool includethreadlatency) {
    FMOD_RESULT result;

    if (!isplaying) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mFlags & CHANNELREAL_FLAG_PLAYING) {
        *isplaying = true;
    } else if (mDSPCodec) {
        mDSPCodec->getFinished(isplaying);
        *isplaying = !*isplaying;
    } else if (mDSPResampler) {
        int numinputs;

        result = mDSPResampler->getNumInputs(&numinputs, true);
        if (result != FMOD_OK) {
            *isplaying = false;
        } else {
            int count, numfinished = 0;

            for (count = 0; count < numinputs; count++) {
                DSPI *input;
                bool finished;

                result = mDSPResampler->getInput(count, &input, true);
                if (result != FMOD_OK) {
                    numfinished = numinputs;
                    break;
                }

                input->getFinished(&finished);
                if (finished) {
                    numfinished++;
                }
            }

            if (numfinished == numinputs) {
                *isplaying = false;
            } else {
                *isplaying = true;
            }
        }
    } else if (mDSPWaveTable) {
        if (!mSound) {
            *isplaying = false;
        } else {
            mDSPWaveTable->getFinished(isplaying);
            *isplaying = !*isplaying;
        }
    } else if (mDSPHead) {
        mDSPHead->getFinished(isplaying);
        *isplaying = !*isplaying;
    } else {
        *isplaying = false;
    }

    if (!*isplaying) {
        if (mEndDelay) {
            mFlags |= CHANNELREAL_FLAG_FINISHED;
            *isplaying = true;
            return FMOD_OK;
        }

        mFlags &= ~CHANNELREAL_FLAG_PLAYING;
        mFlags &= ~CHANNELREAL_FLAG_ALLOCATED;
    }

    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::getSpectrum(float *spectrumarray, int numvalues, int channeloffset, FMOD_DSP_FFT_WINDOW windowtype) {
    static DSPFFT fft;
    FMOD_RESULT result;
    float *buffer;
    unsigned int position, length, blocksize;
    DSPFilter *dsp = mDSPHead;
    int numchannels, windowsize;

    if (!dsp) {
        return FMOD_ERR_INITIALIZATION;
    }

    windowsize = numvalues * 2;

    switch (windowsize) {
        case 128:
        case 256:
        case 512:
        case 1024:
        case 2048:
        case 4096:
        case 8192:
        case 16384:
            break;
        default:
            return FMOD_ERR_INVALID_PARAM;
    }

    if (mSound) {
        numchannels = mSound->mChannels;
    } else if (mDSP) {
        numchannels = mDSP->mDescription.channels;
    } else {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (channeloffset >= numchannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = dsp->startBuffering(16384);
    if (result != FMOD_OK) {
        return result;
    }

    result = dsp->getHistoryBuffer(&buffer, &position, &length);
    if (result != FMOD_OK) {
        return result;
    }

    if (windowsize > (int)length) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mSystem->getDSPBufferSize(&blocksize, 0);

    position -= windowsize;
    if ((int)position < 0) {
        position += length;
    }

    return fft.getSpectrum(buffer, position, length, spectrumarray, windowsize, channeloffset, numchannels, windowtype);
}

FMOD_RESULT ChannelSoftware::getWaveData(float *wavearray, int numvalues, int channeloffset) {
    FMOD_RESULT result;
    float *buffer;
    unsigned int position, length;
    DSPFilter *dsp = mDSPHead;
    int count, numchannels;

    if (!dsp) {
        return FMOD_ERR_INITIALIZATION;
    }

    if (mSound) {
        numchannels = mSound->mChannels;
    } else if (mDSP) {
        numchannels = mDSP->mDescription.channels;
    } else {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (channeloffset >= numchannels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = dsp->startBuffering(16384);
    if (result != FMOD_OK) {
        return result;
    }

    result = dsp->getHistoryBuffer(&buffer, &position, &length);
    if (result != FMOD_OK) {
        return result;
    }

    if (numvalues > (int)length) {
        return FMOD_ERR_INVALID_PARAM;
    }

    position -= numvalues;
    if ((int)position < 0) {
        position += length;
    }

    for (count = 0; count < numvalues; count++) {
        wavearray[count] = buffer[(position * numchannels) + channeloffset];

        position++;
        if (position >= length) {
            position = 0;
        }
    }

    return result;
}

FMOD_RESULT ChannelSoftware::getDSPHead(DSPI **dsp) {
    *dsp = mDSPHead;
    return FMOD_OK;
}

FMOD_RESULT ChannelSoftware::moveChannelGroup(ChannelGroupI *oldchannelgroup, ChannelGroupI *newchannelgroup) {
    FMOD_RESULT result;

    if (oldchannelgroup == newchannelgroup) {
        return FMOD_OK;
    }

    if (mDSPLowPass) {
        if (oldchannelgroup && oldchannelgroup->mDSPMixTarget) {
            result = oldchannelgroup->mDSPMixTarget->disconnectFrom(mDSPHead);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = newchannelgroup->mDSPMixTarget->addInputQueued(mDSPHead, false, mDSPConnection, &mDSPConnection);
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        if (oldchannelgroup && oldchannelgroup->mDSPMixTarget) {
            result = oldchannelgroup->mDSPMixTarget->disconnectFrom(mDSPHead);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = newchannelgroup->mDSPMixTarget->addInputQueued(mDSPHead, false, mDSPConnection, &mDSPConnection);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

}  // namespace FMOD
