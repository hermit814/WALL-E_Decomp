#pragma legacy_struct_alignment on

#include "fmod_codec_mod.h"
#include "fmod_globals.h"
#include "fmod_localcriticalsection.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_codec_mod.cpp"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX modcodec;

FMOD_CODEC_DESCRIPTION_EX *CodecMOD::getDescriptionEx() {
    memset(&modcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    modcodec.name = "FMOD MOD Codec";
    modcodec.version = 0x00010100;
    modcodec.timeunits = FMOD_TIMEUNIT_PCM | FMOD_TIMEUNIT_MODROW | FMOD_TIMEUNIT_MODORDER | FMOD_TIMEUNIT_MODPATTERN;
    modcodec.defaultasstream = 1;
    modcodec.open = &CodecMOD::openCallback;
    modcodec.close = &CodecMOD::closeCallback;
    modcodec.read = &CodecMOD::readCallback;
    modcodec.getlength = &MusicSong::getLengthCallback;
    modcodec.setposition = &CodecMOD::setPositionCallback;
    modcodec.getposition = &MusicSong::getPositionCallback;

    modcodec.mType = FMOD_SOUND_TYPE_MOD;
    modcodec.mSize = sizeof(CodecMOD);

    return &modcodec;
}

FMOD_RESULT CodecMOD::calculateLength() {
    waveformat[0].lengthpcm = 0;

    play();

    while (!mFinished) {
        update(false);

        waveformat[0].lengthpcm += mMixSamplesPerTick;
    }

    stop();

    return FMOD_OK;
}

FMOD_RESULT MusicChannelMOD::portamento() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();

    if (vcptr->mFrequency < mPortaTarget) {
        vcptr->mFrequency += (int)mPortaSpeed << 2;
        if (vcptr->mFrequency > mPortaTarget) {
            vcptr->mFrequency = mPortaTarget;
        }
    }

    if (vcptr->mFrequency > mPortaTarget) {
        vcptr->mFrequency -= (int)mPortaSpeed << 2;
        if (vcptr->mFrequency < mPortaTarget) {
            vcptr->mFrequency = mPortaTarget;
        }
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelMOD::vibrato() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();
    int delta;
    unsigned char temp = mVibPos & 31;

    switch (mWaveControl & 3) {
    case 0:
        delta = gSineTable[temp];
        break;
    case 1:
        temp <<= 3;
        if (mVibPos < 0) {
            temp = 255 - temp;
        }
        delta = temp;
        break;
    case 2:
        delta = 255;
        break;
    case 3:
        delta = rand() & 255;
        break;
    default:
        delta = 0;
        break;
    }

    delta *= mVibDepth;
    delta >>= 7;
    delta <<= 2;

    if (mVibPos >= 0) {
        vcptr->mFrequencyDelta = delta;
    } else {
        vcptr->mFrequencyDelta = -delta;
    }

    mVibPos += mVibSpeed;
    if (mVibPos > 31) {
        mVibPos -= 64;
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelMOD::tremolo() {
    int delta;
    unsigned char temp = mTremoloPos & 31;
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();

    switch ((mWaveControl >> 4) & 3) {
    case 0:
        delta = gSineTable[temp];
        break;
    case 1:
        temp <<= 3;
        if (mTremoloPos < 0) {
            temp = 255 - temp;
        }
        delta = temp;
        break;
    case 2:
        delta = 255;
        break;
    case 3:
        delta = gSineTable[temp];
        break;
    default:
        delta = 0;
        break;
    }

    delta *= mTremoloDepth;
    delta >>= 6;

    if (mTremoloPos >= 0) {
        if (vcptr->mVolume + delta > 64) {
            delta = 64 - vcptr->mVolume;
        }

        vcptr->mVolumeDelta = delta;
    } else {
        if ((short)(vcptr->mVolume - delta) < 0) {
            delta = vcptr->mVolume;
        }

        vcptr->mVolumeDelta = delta;
    }

    mTremoloPos += mTremoloSpeed;
    if (mTremoloPos > 31) {
        mTremoloPos -= 64;
    }

    vcptr->mNoteControl |= MUSIC_VOLUME;

    return FMOD_OK;
}

FMOD_RESULT CodecMOD::updateNote(bool audible) {
    MusicNote *current;
    bool jumpflag = false;
    int count;

    current = mPattern[mOrderList[mOrder]].mData + (mRow * mNumChannels);
    if (!current) {
        return FMOD_OK;
    }

    if (mVisited) {
        if (mVisited[(mOrder * 256) + mRow]) {
            mFinished = true;
            return FMOD_OK;
        }

        mVisited[(mOrder * 256) + mRow] = true;
    }

    for (count = 0; count < mNumChannels; count++, current++) {
        MusicVirtualChannel *vcptr = 0;
        MusicChannelMOD *cptr;
        MusicSample *sptr;
        unsigned char paramx, paramy;
        int oldvolume, oldfreq;

        paramx = current->mEffectParameter >> 4;
        paramy = current->mEffectParameter & 0xF;

        cptr = (MusicChannelMOD *)mMusicChannel[count];

        if (cptr->mVirtualChannelHead.isEmpty()) {
            vcptr = &gDummyVirtualChannel;
            vcptr->mSample = &gDummySample;
        } else {
            vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();
        }

        if (current->mNumber) {
            cptr->mInstrument = current->mNumber - 1;
        }

        if (cptr->mInstrument < mNumSamples) {
            sptr = &mSample[cptr->mInstrument];
        } else {
            sptr = &gDummySample;
        }

        oldvolume = vcptr->mVolume;
        oldfreq = vcptr->mFrequency;

        if (cptr->mRecentEffect == MOD_TREMOLO && current->mEffect != MOD_TREMOLO) {
            vcptr->mVolume += vcptr->mVolumeDelta;
        }

        cptr->mRecentEffect = current->mEffect;

        vcptr->mVolumeDelta = 0;
        vcptr->mNoteControl = 0;

        if (current->mNote) {
            vcptr->mNoteControl |= MUSIC_STOP;

            if (vcptr == &gDummyVirtualChannel) {
                if (spawnNewVirtualChannel(cptr, sptr, &vcptr) != FMOD_OK) {
                    vcptr = &gDummyVirtualChannel;
                    vcptr->mSample = &gDummySample;
                }
            }

            cptr->mNote = current->mNote;
            cptr->mPeriod = gPeriodTable[cptr->mNote - 1] * 8363 / sptr->mMiddleC;

            vcptr->mPan = mDefaultPan[count];

            if ((cptr->mWaveControl & 0xF) < 4) {
                cptr->mVibPos = 0;
            }
            if ((cptr->mWaveControl >> 4) < 4) {
                cptr->mTremoloPos = 0;
            }

            if (current->mEffect != MOD_PORTATO && current->mEffect != MOD_PORTATOVOLSLIDE) {
                vcptr->mFrequency = cptr->mPeriod;
            }

            vcptr->mNoteControl = MUSIC_TRIGGER;
        }

        if (current->mNumber) {
            vcptr->mVolume = sptr->mDefaultVolume;
        }

        vcptr->mFrequencyDelta = 0;
        vcptr->mNoteControl |= MUSIC_FREQ | MUSIC_VOLUME | MUSIC_PAN;

        switch (current->mEffect) {
        case MOD_SETVOLUME: {
            vcptr->mVolume = current->mEffectParameter;
            break;
        }
        case MOD_PORTATO: {
            if (current->mEffectParameter) {
                cptr->mPortaSpeed = current->mEffectParameter;
            }

            cptr->mPortaTarget = cptr->mPeriod;

            vcptr->mNoteControl &= ~MUSIC_TRIGGER;
            vcptr->mNoteControl &= ~MUSIC_FREQ;
            break;
        }
        case MOD_PORTATOVOLSLIDE: {
            cptr->mPortaTarget = cptr->mPeriod;

            vcptr->mNoteControl &= ~MUSIC_TRIGGER;
            vcptr->mNoteControl &= ~MUSIC_FREQ;
            break;
        }
        case MOD_VIBRATO: {
            if (paramx) {
                cptr->mVibSpeed = paramx;
            }
            if (paramy) {
                cptr->mVibDepth = paramy;
            }
            break;
        }
        case MOD_TREMOLO: {
            if (paramx) {
                cptr->mTremoloSpeed = paramx;
            }
            if (paramy) {
                cptr->mTremoloDepth = paramy;
            }

            vcptr->mNoteControl &= ~MUSIC_VOLUME;
            break;
        }
        case MOD_SETPANPOSITION: {
            vcptr->mPan = current->mEffectParameter * 2;
            vcptr->mNoteControl |= MUSIC_PAN;
            break;
        }
        case MOD_SETSAMPLEOFFSET: {
            unsigned int offset;

            if (current->mEffectParameter) {
                cptr->mSampleOffset = current->mEffectParameter;
            }

            offset = cptr->mSampleOffset * 256;

            if (offset >= sptr->mLoopStart + sptr->mLoopLength) {
                vcptr->mSampleOffset = sptr->mLoopStart + sptr->mLoopLength - 1;
            } else {
                vcptr->mSampleOffset = offset;
            }
            break;
        }
        case MOD_PATTERNJUMP: {
            mNextOrder = current->mEffectParameter;
            mNextRow = 0;
            if (mNextOrder >= mNumOrders) {
                mNextOrder = 0;
            }
            jumpflag = true;
            break;
        }
        case MOD_PATTERNBREAK: {
            mNextRow = (paramx * 10) + paramy;
            if (mNextRow > 63) {
                mNextRow = 0;
            }
            if (!jumpflag) {
                mNextOrder = mOrder + 1;
            }
            if (mNextOrder >= mNumOrders) {
                mNextOrder = 0;
            }
            break;
        }
        case MOD_SETSPEED: {
            if (current->mEffectParameter < 0x20) {
                if (current->mEffectParameter) {
                    mSpeed = current->mEffectParameter;
                }
            } else {
                setBPM(current->mEffectParameter);
            }
            break;
        }
        case MOD_SPECIAL: {
            switch (paramx) {
            case MOD_FINEPORTAUP: {
                vcptr->mFrequency -= (int)paramy << 2;
                break;
            }
            case MOD_FINEPORTADOWN: {
                vcptr->mFrequency += (int)paramy << 2;
                break;
            }
            case MOD_SETVIBRATOWAVE: {
                cptr->mWaveControl &= 0xF0;
                cptr->mWaveControl |= paramy;
                break;
            }
            case MOD_SETFINETUNE: {
                fineTune2Hz(paramy, &sptr->mMiddleC);
                break;
            }
            case MOD_PATTERNLOOP: {
                if (paramy == 0) {
                    cptr->mPatternLoopRow = mRow;
                } else {
                    if (!cptr->mPatternLoopNumber) {
                        cptr->mPatternLoopNumber = paramy;
                    } else {
                        cptr->mPatternLoopNumber--;
                    }

                    if (cptr->mPatternLoopNumber) {
                        mNextRow = cptr->mPatternLoopRow;

                        if (mVisited) {
                            int count2;

                            for (count2 = cptr->mPatternLoopRow; count2 <= mRow; count2++) {
                                mVisited[(mOrder * 256) + count2] = false;
                            }
                        }
                    }
                }
                break;
            }
            case MOD_SETTREMOLOWAVE: {
                cptr->mWaveControl &= 0xF;
                cptr->mWaveControl |= paramy << 4;
                break;
            }
            case MOD_SETPANPOSITION16: {
                vcptr->mPan = (int)paramy << 4;
                vcptr->mNoteControl |= MUSIC_PAN;
                break;
            }
            case MOD_FINEVOLUMESLIDEUP: {
                vcptr->mVolume += paramy;
                if (vcptr->mVolume > 64) {
                    vcptr->mVolume = 64;
                }
                break;
            }
            case MOD_FINEVOLUMESLIDEDOWN: {
                vcptr->mVolume -= paramy;
                if (vcptr->mVolume < 0) {
                    vcptr->mVolume = 0;
                }
                break;
            }
            case MOD_NOTEDELAY: {
                vcptr->mVolume = oldvolume;
                vcptr->mFrequency = oldfreq;
                vcptr->mNoteControl &= ~MUSIC_FREQ;
                vcptr->mNoteControl &= !MUSIC_PAN;
                vcptr->mNoteControl &= ~MUSIC_VOLUME;
                vcptr->mNoteControl &= ~MUSIC_TRIGGER;
                break;
            }
            case MOD_PATTERNDELAY: {
                mPatternDelay = paramy;
                mPatternDelay *= mSpeed;
                break;
            }
            }
            break;
        }
        }

        if (audible) {
            vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();

            if (!(vcptr->mFrequency + vcptr->mFrequencyDelta)) {
                vcptr->mNoteControl &= ~MUSIC_FREQ;
            }

            if (vcptr->mNoteControl & MUSIC_TRIGGER) {
                playSound(sptr, vcptr, false, 0);
            }
            if (vcptr->mNoteControl & MUSIC_VOLUME) {
                vcptr->mChannel.setVolume(0.5f * ((float)(vcptr->mVolume + vcptr->mVolumeDelta) / 64.0f), false);
            }
            if (vcptr->mNoteControl & MUSIC_PAN) {
                float finalpan = ((float)vcptr->mPan - 128.0f) * mPanSeparation;

                vcptr->mChannel.setPan(finalpan / 128.0f, true);
            }
            if (vcptr->mNoteControl & MUSIC_FREQ) {
                int freq = vcptr->mFrequency + vcptr->mFrequencyDelta;

                if (freq < 1) {
                    freq = 1;
                }

                vcptr->mChannel.setFrequency((float)(14317056 / freq));
            }
            if (vcptr->mNoteControl & MUSIC_STOP) {
                vcptr->mChannel.stopEx(false, false, true, true, false, false, false);
                vcptr->mSampleOffset = 0;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMOD::updateEffects() {
    MusicNote *current;
    int count;

    current = mPattern[mOrderList[mOrder]].mData + (mRow * mNumChannels);
    if (!current) {
        return FMOD_OK;
    }

    for (count = 0; count < mNumChannels; count++, current++) {
        MusicVirtualChannel *vcptr = 0;
        MusicChannelMOD *cptr = (MusicChannelMOD *)mMusicChannel[count];
        MusicSample *sptr;
        unsigned char effect, paramx, paramy;

        if (cptr->mInstrument < mNumSamples) {
            sptr = &mSample[cptr->mInstrument];
        } else {
            sptr = &gDummySample;
        }

        vcptr = cptr->mVirtualChannelHead.isEmpty() ? &gDummyVirtualChannel : (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();

        effect = current->mEffect;
        paramx = current->mEffectParameter >> 4;
        paramy = current->mEffectParameter & 0xF;

        vcptr->mVolumeDelta = 0;
        vcptr->mFrequencyDelta = 0;
        vcptr->mNoteControl = 0;

        switch (effect) {
        case MOD_ARPEGGIO: {
            if (current->mEffectParameter > 0) {
                switch (mTick % 3) {
                case 1:
                    vcptr->mFrequencyDelta = (gPeriodTable[cptr->mNote + paramx - 1] * 8363 / sptr->mMiddleC) - (gPeriodTable[cptr->mNote - 1] * 8363 / sptr->mMiddleC);
                    break;
                case 2:
                    vcptr->mFrequencyDelta = (gPeriodTable[cptr->mNote + paramy - 1] * 8363 / sptr->mMiddleC) - (gPeriodTable[cptr->mNote - 1] * 8363 / sptr->mMiddleC);
                    break;
                }

                vcptr->mNoteControl |= MUSIC_FREQ;
            }
            break;
        }
        case MOD_PORTAUP: {
            vcptr->mFrequency -= (int)current->mEffectParameter << 2;
            if (vcptr->mFrequency < 56) {
                vcptr->mFrequency = 56;
            }

            vcptr->mNoteControl |= MUSIC_FREQ;
            break;
        }
        case MOD_PORTADOWN: {
            vcptr->mFrequency += (int)current->mEffectParameter << 2;

            vcptr->mNoteControl |= MUSIC_FREQ;
            break;
        }
        case MOD_PORTATO: {
            cptr->portamento();
            break;
        }
        case MOD_VIBRATO: {
            cptr->vibrato();
            break;
        }
        case MOD_PORTATOVOLSLIDE: {
            cptr->portamento();

            if (paramx) {
                vcptr->mVolume += paramx;
                if (vcptr->mVolume > 64) {
                    vcptr->mVolume = 64;
                }
            } else if (paramy) {
                vcptr->mVolume -= paramy;
                if (vcptr->mVolume < 0) {
                    vcptr->mVolume = 0;
                }
            }

            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case MOD_VIBRATOVOLSLIDE: {
            cptr->vibrato();

            if (paramx) {
                vcptr->mVolume += paramx;
                if (vcptr->mVolume > 64) {
                    vcptr->mVolume = 64;
                }
            } else if (paramy) {
                vcptr->mVolume -= paramy;
                if (vcptr->mVolume < 0) {
                    vcptr->mVolume = 0;
                }
            }

            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case MOD_TREMOLO: {
            cptr->tremolo();
            break;
        }
        case MOD_VOLUMESLIDE: {
            if (paramx) {
                vcptr->mVolume += paramx;
                if (vcptr->mVolume > 64) {
                    vcptr->mVolume = 64;
                }
            } else if (paramy) {
                vcptr->mVolume -= paramy;
                if (vcptr->mVolume < 0) {
                    vcptr->mVolume = 0;
                }
            }

            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case MOD_SPECIAL: {
            switch (paramx) {
            case MOD_NOTECUT: {
                if (mTick == paramy) {
                    vcptr->mVolume = 0;
                    vcptr->mNoteControl |= MUSIC_VOLUME;
                }
                break;
            }
            case MOD_RETRIG: {
                if (!paramy) {
                    break;
                }

                if (!(mTick % paramy)) {
                    vcptr->mNoteControl |= MUSIC_TRIGGER;
                    vcptr->mNoteControl |= MUSIC_VOLUME;
                    vcptr->mNoteControl |= MUSIC_PAN;
                }
                break;
            }
            case MOD_NOTEDELAY: {
                if (mTick == paramy) {
                    if (vcptr == &gDummyVirtualChannel) {
                        if (spawnNewVirtualChannel(cptr, sptr, &vcptr) != FMOD_OK) {
                            vcptr = &gDummyVirtualChannel;
                            vcptr->mSample = &gDummySample;
                        }
                    }

                    if (current->mNumber) {
                        vcptr->mVolume = sptr->mDefaultVolume;
                        vcptr->mNoteControl |= MUSIC_VOLUME;
                    }

                    vcptr->mPan = mDefaultPan[count];
                    vcptr->mFrequency = cptr->mPeriod;
                    vcptr->mNoteControl |= MUSIC_FREQ;
                    vcptr->mNoteControl |= MUSIC_PAN;
                    vcptr->mNoteControl |= MUSIC_TRIGGER;
                } else {
                    vcptr->mNoteControl &= ~MUSIC_VOLUME;
                    vcptr->mNoteControl &= ~MUSIC_FREQ;
                    vcptr->mNoteControl &= ~MUSIC_TRIGGER;
                }
                break;
            }
            }
            break;
        }
        }

        vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();

        if (!(vcptr->mFrequency + vcptr->mFrequencyDelta)) {
            vcptr->mNoteControl &= ~MUSIC_FREQ;
        }

        if (vcptr->mNoteControl & MUSIC_TRIGGER) {
            playSound(sptr, vcptr, false, 0);
        }
        if (vcptr->mNoteControl & MUSIC_VOLUME) {
            vcptr->mChannel.setVolume(0.5f * ((float)(vcptr->mVolume + vcptr->mVolumeDelta) / 64.0f), false);
        }
        if (vcptr->mNoteControl & MUSIC_PAN) {
            float finalpan = ((float)vcptr->mPan - 128.0f) * mPanSeparation;

            vcptr->mChannel.setPan(finalpan / 128.0f, true);
        }
        if (vcptr->mNoteControl & MUSIC_FREQ) {
            int freq = vcptr->mFrequency + vcptr->mFrequencyDelta;

            if (freq < 1) {
                freq = 1;
            }

            vcptr->mChannel.setFrequency((float)(14317056 / freq));
        }
        if (vcptr->mNoteControl & MUSIC_STOP) {
            vcptr->mChannel.stopEx(false, false, true, true, false, false, false);
            vcptr->mSampleOffset = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMOD::update(bool audible) {
    if (mTick == 0) {
        if (mFinished && !mLooping) {
            stop();
        } else {
            if (mNextOrder >= 0) {
                mOrder = mNextOrder;
                if (mNextOrder >= 0) {
                    mOrder = mNextOrder;
                }
                mNextOrder = -1;
            }
            if (mNextRow >= 0) {
                mRow = mNextRow;
                if (mNextRow >= 0) {
                    mRow = mNextRow;
                }
                mNextRow = -1;
            }

            updateNote(audible);

            if (mNextRow == -1) {
                mNextRow = mRow + 1;
                if (mNextRow >= 64) {
                    mNextOrder = mOrder + 1;
                    if (mNextOrder >= mNumOrders) {
                        mNextOrder = mRestart;
                    }
                    mNextRow = 0;
                }
            }
        }
    } else {
        if (audible) {
            updateEffects();
        }
    }

    if (mSpeed) {
        mTick++;
        if (mTick >= mSpeed + mPatternDelay) {
            mPatternDelay = 0;
            mTick = 0;
        }
    } else {
        mFinished = true;
        mTick = -1;
    }

    mPCMOffset += mMixSamplesPerTick;

    return FMOD_OK;
}

#define ENDIAN_RETURN(r)                 \
    {                                    \
        mFile->mFlags &= ~FILE_BIGENDIAN; \
        return r;                        \
    }

FMOD_RESULT CodecMOD::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    char mk[4];
    int count;
    int numrealchannels;
    unsigned int filesize;

    if (!(mFile->mFlags & FILE_SEEKABLE)) {
        return FMOD_ERR_FORMAT;
    }

    init(FMOD_SOUND_TYPE_MOD);

    numsubsounds = 0;
    waveformat = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->getSize(&filesize);
    if (result != FMOD_OK) {
        return result;
    }

    mFile->mFlags |= FILE_BIGENDIAN;

    result = mFile->seek(1080, SEEK_SET);
    if (result != FMOD_OK) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return result;
    }

    result = mFile->read(mk, 1, 4, 0);
    if (result != FMOD_OK) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return result;
    }

    if (FMOD_strncmp(mk, "M.K.", 4) && FMOD_strncmp(mk, "M!K!", 4) && FMOD_strncmp(mk, "6CHN", 4) && FMOD_strncmp(mk, "8CHN", 4) && FMOD_strncmp(mk + 2, "CH", 2) && FMOD_strncmp(mk + 1, "CHN", 3)) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return FMOD_ERR_FORMAT;
    }

    if (!FMOD_strncmp(mk, "M.K.", 4)) {
        mNumChannels = 4;
    } else if (!FMOD_strncmp(mk, "M!K!", 4)) {
        mNumChannels = 4;
    } else if (!FMOD_strncmp(mk, "FLT4", 4)) {
        mNumChannels = 4;
    } else if (!FMOD_strncmp(mk, "6CHN", 4)) {
        mNumChannels = 6;
    } else if (!FMOD_strncmp(mk, "8CHN", 4)) {
        mNumChannels = 8;
    } else if (!FMOD_strncmp(mk + 2, "CH", 2)) {
        mk[3] = 0;
        mNumChannels = atoi(mk);
    } else if (!FMOD_strncmp(mk + 1, "CHN", 3)) {
        mNumChannels = mk[0] - '0';
    } else {
        mNumChannels = 0;
    }

    if (mNumChannels < 1 || mNumChannels > 32) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return FMOD_ERR_FORMAT;
    }

    result = metaData(FMOD_TAGTYPE_FMOD, "Number of channels", &mNumChannels, sizeof(mNumChannels), FMOD_TAGDATATYPE_INT, false);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return result;
    }

    for (count = 0; count < MUSIC_MAXCHANNELS; count++) {
        mMusicChannel[count] = 0;
    }

    mPattern = 0;
    mPanSeparation = 0.8f;
    mMasterSpeed = 1.0f;
    mLooping = true;
    mNumSamples = 31;
    mDefaultSpeed = 6;
    mDefaultBPM = 125;
    mNumPatterns = 0;
    mRestart = 0;

    result = mFile->read(mSongName, 1, 20, 0);
    if (result != FMOD_OK) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return result;
    }

    for (count = 0; count < mNumSamples; count++) {
        char sample_name[22];
        char s[256];
        unsigned int length;
        unsigned int loopstart;
        unsigned int looplen;
        unsigned char volume;
        FMOD_MODE mode;
        int count2;

        memset(&mSample[count], 0, sizeof(MusicSample));

        result = mFile->read(sample_name, 1, 22, 0);
        if (result != FMOD_OK) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return result;
        }

        for (count2 = 0; count2 < 22; count2++) {
            if (sample_name[count2] < 32) {
                sample_name[count2] = 0;
            }
        }

        sprintf(s, "Sample name %d", count);
        result = metaData(FMOD_TAGTYPE_FMOD, s, sample_name, 28, FMOD_TAGDATATYPE_STRING, false);
        if (result != FMOD_OK) {
            return result;
        }

        mode = FMOD_SOFTWARE | FMOD_2D;

        result = mFile->getWord(&length);
        if (result != FMOD_OK) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return result;
        }
        length *= 2;

        result = mFile->getByte(&mSample[count].mMiddleC);
        if (result != FMOD_OK) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return result;
        }

        fineTune2Hz(mSample[count].mMiddleC, &mSample[count].mMiddleC);

        result = mFile->getByte(&volume);
        if (result != FMOD_OK) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return result;
        }
        mSample[count].mDefaultVolume = volume;

        result = mFile->getWord(&loopstart);
        if (result != FMOD_OK) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return result;
        }
        if (loopstart * 2 < length) {
            loopstart *= 2;
        }

        result = mFile->getWord(&looplen);
        if (result != FMOD_OK) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return result;
        }
        looplen *= 2;

        if (loopstart + looplen > length) {
            looplen = length - loopstart;
        }

        if (looplen > 2) {
            mode |= FMOD_LOOP_NORMAL;
        } else {
            loopstart = 0;
            looplen = length;
            mode |= FMOD_LOOP_OFF;
        }

        if (length) {
            FMOD_CREATESOUNDEXINFO exinfo;

            memset(&exinfo, 0, sizeof(FMOD_CREATESOUNDEXINFO));
            exinfo.cbsize = sizeof(FMOD_CREATESOUNDEXINFO);
            exinfo.length = length;
            exinfo.numchannels = 1;
            exinfo.defaultfrequency = mSample[count].mMiddleC;
            exinfo.format = FMOD_SOUND_FORMAT_PCM8;

            result = mSystem->createSound(0, mode | FMOD_OPENUSER, &exinfo, &mSample[count].mSound);
            if (result != FMOD_OK) {
                mFile->mFlags &= ~FILE_BIGENDIAN;
                return result;
            }

            if (mode & FMOD_LOOP_NORMAL) {
                result = mSample[count].mSound->setLoopPoints(loopstart, FMOD_TIMEUNIT_PCM, loopstart + looplen - 1, FMOD_TIMEUNIT_PCM);
                if (result != FMOD_OK) {
                    mFile->mFlags &= ~FILE_BIGENDIAN;
                    return result;
                }
            }

            mSample[count].mLoopStart = loopstart;
            mSample[count].mLoopLength = looplen;
        }
    }

    result = mFile->getByte(&mNumOrders);
    if (result != FMOD_OK) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return result;
    }

    result = mFile->getByte((unsigned char *)0);
    if (result != FMOD_OK) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return result;
    }

    memset(mOrderList, 0, 256);

    result = mFile->read(mOrderList, 1, 128, 0);
    if (result != FMOD_OK) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return result;
    }

    for (count = 0; count < 128; count++) {
        if (mOrderList[count] > mNumPatterns) {
            mNumPatterns = mOrderList[count];
        }
    }
    mNumPatterns++;

    result = mFile->getDword((unsigned int *)0);
    if (result != FMOD_OK) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return result;
    }

    for (count = 0; count < mNumChannels; count++) {
        mMusicChannel[count] = FMOD_Object_Calloc(MusicChannelMOD, 1599);
        if (!mMusicChannel[count]) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return FMOD_ERR_MEMORY;
        }
    }

    for (count = 0; count < mNumChannels; count++) {
        mDefaultPan[count] = (((count + 1) >> 1) & 1) == 0 ? 0 : 255;
    }

    mNumPatternsMem = mNumPatterns;
    mPattern = (MusicPattern *)FMOD_Memory_Calloc(mNumPatternsMem * sizeof(MusicPattern), 1619);
    if (!mPattern) {
        mFile->mFlags &= ~FILE_BIGENDIAN;
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumPatterns; count++) {
        MusicPattern *pptr = &mPattern[count];
        MusicNote *current;
        int count2;

        pptr->mRows = 64;
        pptr->mData = (MusicNote *)FMOD_Memory_Calloc(mNumChannels * pptr->mRows * sizeof(MusicNote), 1642);
        if (!pptr->mData) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return FMOD_ERR_MEMORY;
        }

        current = pptr->mData;

        for (count2 = 0; count2 < mNumChannels * pptr->mRows; count2++) {
            unsigned short period;
            int count3;

            result = mFile->read(mk, 1, 4, 0);
            if (result != FMOD_OK) {
                mFile->mFlags &= ~FILE_BIGENDIAN;
                return result;
            }

            current->mNumber = ((unsigned char)mk[0] & 0xF0) + ((unsigned char)mk[2] >> 4);
            period = (((unsigned char)mk[0] & 0xF) << 8) + (unsigned char)mk[1];
            current->mNote = 0;

            for (count3 = 0; count3 < 108; count3++) {
                if (period >= (unsigned int)gPeriodTable[count3 + 24]) {
                    current->mNote = (unsigned char)count3 + 1;
                    break;
                }
            }

            current->mVolume = 0;
            current->mEffect = (unsigned char)mk[2] & 0xF;
            current->mEffectParameter = mk[3];
            current++;
        }
    }

    {
        unsigned int offset;
        unsigned int size;
        unsigned int samplesize = 0;

        result = mFile->tell(&offset);
        if (result != FMOD_OK) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return result;
        }

        result = mFile->getSize(&size);
        if (result != FMOD_OK) {
            mFile->mFlags &= ~FILE_BIGENDIAN;
            return result;
        }

        for (count = 0; count < mNumSamples; count++) {
            if (mSample[count].mSound) {
                samplesize += mSample[count].mSound->mLength;
            }
        }

        if (size - samplesize > 1080 && size < offset + samplesize) {
            result = mFile->seek(size - samplesize, SEEK_SET);
            if (result != FMOD_OK) {
                mFile->mFlags &= ~FILE_BIGENDIAN;
                return result;
            }
        }
    }

    for (count = 0; count < mNumSamples; count++) {
        MusicSample *sptr = &mSample[count];

        if (sptr->mSound) {
            void *ptr1, *ptr2;
            unsigned int len1, len2;
            unsigned int lenbytes;

            SoundI::getBytesFromSamples(sptr->mSound->mLength, &lenbytes, sptr->mSound->mChannels, sptr->mSound->mFormat);

            result = sptr->mSound->lock(0, lenbytes, &ptr1, &ptr2, &len1, &len2);
            if (result != FMOD_OK) {
                mFile->mFlags &= ~FILE_BIGENDIAN;
                return result;
            }

            if (ptr1 && len1) {
                result = mFile->read(ptr1, 1, len1, 0);
                if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                    mFile->mFlags &= ~FILE_BIGENDIAN;
                    return result;
                }
            }

            result = sptr->mSound->unlock(ptr1, ptr2, len1, len2);
            if (result != FMOD_OK) {
                mFile->mFlags &= ~FILE_BIGENDIAN;
                return result;
            }
        }
    }

    mFile->mFlags &= ~FILE_BIGENDIAN;

    mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 1804);
    if (!mWaveFormatMemory) {
        return FMOD_ERR_MEMORY;
    }

    waveformat = mWaveFormatMemory;
    waveformat[0].lengthbytes = filesize;

    if (userexinfo && userexinfo->format != FMOD_SOUND_FORMAT_NONE) {
        waveformat[0].format = userexinfo->format;
    } else if (usermode & FMOD_SOFTWARE) {
        waveformat[0].format = FMOD_SOUND_FORMAT_PCMFLOAT;
    } else {
        waveformat[0].format = FMOD_SOUND_FORMAT_PCM16;
    }

    waveformat[0].channels = 2;
    FMOD_strncpy(waveformat[0].name, mSongName, 256);

    result = mSystem->getSoftwareFormat(&waveformat[0].frequency, 0, 0, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mSrcDataOffset = 0;

    SoundI::getBytesFromSamples(1, (unsigned int *)&waveformat[0].blockalign, waveformat[0].channels, waveformat[0].format);

    {
        FMOD_DSP_DESCRIPTION_EX description;

        memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
        FMOD_strcpy(description.name, "FMOD MOD Target Unit");
        description.version = 0x00010100;
        description.channels = waveformat[0].channels;
        description.mFormat = waveformat[0].format;
        description.mCategory = FMOD_DSP_CATEGORY_SOUNDCARD;

        result = mSystem->createDSP(&description, &mDSPHead, true);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPHead->mDefaultFrequency = (float)waveformat[0].frequency;
    }

    mNumVirtualChannels = mNumChannels;

    mVirtualChannel = (MusicVirtualChannel *)FMOD_Memory_Calloc(sizeof(MusicVirtualChannel) * mNumVirtualChannels, 1869);
    if (!mVirtualChannel) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumVirtualChannels; count++) {
        new (&mVirtualChannel[count]) MusicVirtualChannel;
    }

    numrealchannels = mNumVirtualChannels * 2;

    mChannelPool = FMOD_Object_Calloc(ChannelPool, 1886);
    if (!mChannelPool) {
        return FMOD_ERR_MEMORY;
    }

    result = mChannelPool->init(mSystem, 0, numrealchannels);
    if (result != FMOD_OK) {
        return result;
    }

    mChannelSoftware = (ChannelSoftware *)FMOD_Memory_Calloc(sizeof(ChannelSoftware) * numrealchannels, 1898);
    if (!mChannelSoftware) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < numrealchannels; count++) {
        new (&mChannelSoftware[count]) ChannelSoftware;

        mChannelPool->setChannel(count, &mChannelSoftware[count], mDSPHead);

        mChannelSoftware[count].mFlags |= 0x800;
    }

    if (usermode & FMOD_ACCURATETIME || usermode & FMOD_CREATESAMPLE) {
        mVisited = (unsigned char *)FMOD_Memory_Calloc(mNumOrders * 256, 1914);
        if (!mVisited) {
            return FMOD_ERR_MEMORY;
        }

        calculateLength();
    } else {
        mVisited = 0;
        waveformat[0].lengthpcm = (unsigned int)-1;
    }

    numsubsounds = 0;

    play();

    return result;
}

FMOD_RESULT CodecMOD::closeInternal() {
    int count;

    stop();

    for (count = 0; count < mNumSamples; count++) {
        MusicSample *sptr = &mSample[count];

        if (sptr->mSound) {
            sptr->mSound->release();
            sptr->mSound = 0;
        }
    }

    if (mVirtualChannel) {
        FMOD_Memory_Free(mVirtualChannel, 1971);
        mVirtualChannel = 0;
    }

    if (mChannelPool) {
        mChannelPool->release();
        mChannelPool = 0;
    }

    if (mChannelSoftware) {
        FMOD_Memory_Free(mChannelSoftware, 1982);
        mChannelSoftware = 0;
    }

    if (mPattern) {
        for (count = 0; count < mNumPatterns; count++) {
            if (mPattern[count].mData) {
                FMOD_Memory_Free(mPattern[count].mData, 1992);
                mPattern[count].mData = 0;
            }
        }

        FMOD_Memory_Free(mPattern, 1997);
        mPattern = 0;
    }

    for (count = 0; count < mNumChannels; count++) {
        if (mMusicChannel[count]) {
            FMOD_Memory_Free(mMusicChannel[count], 2005);
            mMusicChannel[count] = 0;
        }
    }

    if (mVisited) {
        FMOD_Memory_Free(mVisited, 2012);
        mVisited = 0;
    }

    if (mDSPHead) {
        mDSPHead->release();
        mDSPHead = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecMOD::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_RESULT result = FMOD_OK;
    LocalCriticalSection crit(mSystem->mDSPConnectionCrit);
    unsigned int samples;
    int channels = waveformat[0].channels;

    SoundI::getSamplesFromBytes(sizebytes, &samples, channels, waveformat[0].format);

    if (mPlaying && mMasterSpeed) {
        unsigned int mixedsofar = 0;
        unsigned int mixedleft = mMixSamplesLeft;
        char *write = (char *)buffer;

        while (mixedsofar < samples) {
            unsigned int samplestomix;
            unsigned int samplestomix2;
            unsigned int bytes;
            void *outbuffer = write;

            if (!mixedleft) {
                result = update(true);
                if (result != FMOD_OK) {
                    return result;
                }

                samplestomix = mMixSamplesPerTick;
                mixedleft = samplestomix;
            } else {
                samplestomix = mixedleft;
            }

            if (mixedsofar + samplestomix > samples) {
                samplestomix = samples - mixedsofar;
            }

            samplestomix2 = samplestomix;

            crit.enter();
            if (buffer) {
                result = mDSPHead->execute(outbuffer, &outbuffer, &samplestomix2, channels, &channels, (FMOD_SPEAKERMODE)1000);
                if (result != FMOD_OK) {
                    return result;
                }

                mDSPHead->resetVisited();
            }
            crit.leave();

            SoundI::getBytesFromSamples(samplestomix2, &bytes, channels, waveformat[0].format);

            if (write != outbuffer && buffer) {
                memcpy(write, outbuffer, bytes);
            }

            mixedsofar += samplestomix2;
            mixedleft -= samplestomix2;
            write += bytes;
        }

        mMixSamplesLeft = mixedleft;
    }

    if (bytesread) {
        *bytesread = sizebytes;
    }

    return result;
}

FMOD_RESULT CodecMOD::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    if (postype == FMOD_TIMEUNIT_MODORDER) {
        play();

        mOrder = position;
        mNextOrder = position;

        return FMOD_OK;
    } else if (postype == FMOD_TIMEUNIT_PCM) {
        bool restarted = false;

        if (position == mPCMOffset) {
            return FMOD_OK;
        }

        if (position < mPCMOffset) {
            play();
            restarted = true;
        }

        while (mPCMOffset < position) {
            update(true);
        }

        if (restarted) {
            bool playing = mPlaying;
            bool finished = mFinished;

            stop();

            mPlaying = playing;
            mFinished = finished;
        }

        return FMOD_OK;
    } else {
        return FMOD_ERR_FORMAT;
    }
}

FMOD_RESULT CodecMOD::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecMOD *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecMOD::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecMOD *)codec_state)->closeInternal();
}

FMOD_RESULT CodecMOD::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecMOD *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecMOD::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecMOD *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
