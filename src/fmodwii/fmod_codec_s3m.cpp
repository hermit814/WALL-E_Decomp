#pragma legacy_struct_alignment on

#include "fmod_codec_s3m.h"
#include "fmod_globals.h"
#include "fmod_localcriticalsection.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_codec_s3m.cpp"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX s3mcodec;

FMOD_CODEC_DESCRIPTION_EX *CodecS3M::getDescriptionEx() {
    memset(&s3mcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    s3mcodec.name = "FMOD S3M Codec";
    s3mcodec.version = 0x00010100;
    s3mcodec.timeunits = FMOD_TIMEUNIT_PCM | FMOD_TIMEUNIT_MODROW | FMOD_TIMEUNIT_MODORDER | FMOD_TIMEUNIT_MODPATTERN;
    s3mcodec.defaultasstream = 1;
    s3mcodec.open = &CodecS3M::openCallback;
    s3mcodec.close = &CodecS3M::closeCallback;
    s3mcodec.read = &CodecS3M::readCallback;
    s3mcodec.getlength = &MusicSong::getLengthCallback;
    s3mcodec.setposition = &CodecS3M::setPositionCallback;
    s3mcodec.getposition = &MusicSong::getPositionCallback;

    s3mcodec.mType = FMOD_SOUND_TYPE_S3M;
    s3mcodec.mSize = sizeof(CodecS3M);

    return &s3mcodec;
}

FMOD_RESULT CodecS3M::calculateLength() {
    waveformat[0].lengthpcm = 0;

    play();

    while (!mFinished) {
        update(false);

        waveformat[0].lengthpcm += mMixSamplesPerTick;
    }

    stop();

    return FMOD_OK;
}

FMOD_RESULT MusicChannelS3M::volumeSlide() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();

    if (!(mVolumeSlide & 0xF)) {
        vcptr->mVolume += mVolumeSlide >> 4;
    }
    if (!(mVolumeSlide >> 4)) {
        vcptr->mVolume -= mVolumeSlide & 0xF;
    }

    if (vcptr->mVolume > 64) {
        vcptr->mVolume = 64;
    }
    if (vcptr->mVolume < 0) {
        vcptr->mVolume = 0;
    }

    vcptr->mNoteControl |= MUSIC_VOLUME;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelS3M::portamento() {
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

FMOD_RESULT MusicChannelS3M::vibrato() {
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

FMOD_RESULT MusicChannelS3M::tremolo() {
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
        delta = rand() & 255;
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
        if ((short)vcptr->mVolume - delta < 0) {
            delta = vcptr->mVolume;
        }

        vcptr->mVolumeDelta = -delta;
    }

    mTremoloPos += mTremoloDepth;
    if (mTremoloPos > 31) {
        mTremoloPos -= 64;
    }

    vcptr->mNoteControl |= MUSIC_VOLUME;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelS3M::fineVibrato() {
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

FMOD_RESULT CodecS3M::updateNote(bool audible) {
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
        MusicChannelS3M *cptr;
        MusicSample *sptr;
        unsigned char paramx, paramy;
        int oldvolume, oldfreq;

        paramx = current->mEffectParameter >> 4;
        paramy = current->mEffectParameter & 0xF;

        cptr = (MusicChannelS3M *)mMusicChannel[count];

        if (cptr->mVirtualChannelHead.isEmpty()) {
            vcptr = &gDummyVirtualChannel;
            vcptr->mSample = &gDummySample;
        } else {
            vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();
        }

        if (current->mNumber) {
            cptr->mInstrument = current->mNumber - 1;
        }

        if (current->mNote && current->mNote != 255) {
            cptr->mNote = current->mNote - 1;
        }

        if (cptr->mInstrument < mNumSamples) {
            sptr = &mSample[cptr->mInstrument];
        } else {
            sptr = &gDummySample;
        }

        oldvolume = vcptr->mVolume;
        oldfreq = vcptr->mFrequency;

        if (cptr->mRecentEffect == S3M_TREMOLO && current->mEffect != S3M_TREMOLO) {
            vcptr->mVolume += vcptr->mVolumeDelta;
        }

        cptr->mRecentEffect = current->mEffect;

        vcptr->mVolumeDelta = 0;
        vcptr->mNoteControl = 0;

        if (current->mNote && current->mNote != 255) {
            if (vcptr == &gDummyVirtualChannel) {
                if (spawnNewVirtualChannel(cptr, sptr, &vcptr) != FMOD_OK) {
                    vcptr = &gDummyVirtualChannel;
                    vcptr->mSample = &gDummySample;
                }
            }

            cptr->mNote = current->mNote - 1;
            if (sptr->mMiddleC) {
                cptr->mPeriod = gPeriodTable[cptr->mNote] * 8363 / sptr->mMiddleC;
            } else {
                cptr->mPeriod = gPeriodTable[cptr->mNote];
            }

            vcptr->mPan = mDefaultPan[count];

            if (current->mEffect != S3M_PORTATO && current->mEffect != S3M_PORTATOVOLSLIDE) {
                vcptr->mFrequency = cptr->mPeriod;
            }

            vcptr->mNoteControl = MUSIC_TRIGGER;
        }

        if (current->mNumber) {
            vcptr->mVolume = sptr->mDefaultVolume;
            cptr->mTremorPosition = 0;

            if ((cptr->mWaveControl & 0xF) < 4) {
                cptr->mVibPos = 0;
            }
            if ((cptr->mWaveControl >> 4) < 4) {
                cptr->mTremoloPos = 0;
            }
        }

        vcptr->mFrequencyDelta = 0;
        vcptr->mNoteControl |= MUSIC_FREQ | MUSIC_VOLUME | MUSIC_PAN;

        if (current->mVolume) {
            vcptr->mVolume = current->mVolume - 1;
        }

        if (current->mNote == 255) {
            vcptr->mVolume = 0;
        }

        switch (current->mEffect) {
        case S3M_SETSPEED: {
            if (current->mEffectParameter) {
                mSpeed = current->mEffectParameter;
            }
            break;
        }
        case S3M_PATTERNJUMP: {
            mNextOrder = current->mEffectParameter;
            mNextRow = 0;
            if (mNextOrder >= mNumOrders) {
                mNextOrder = 0;
            }
            jumpflag = true;
            break;
        }
        case S3M_PATTERNBREAK: {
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
        case S3M_VOLUMESLIDE: {
            if (current->mEffectParameter) {
                cptr->mVolumeSlide = current->mEffectParameter;
            }

            if ((cptr->mVolumeSlide & 0xF) == 0xF) {
                vcptr->mVolume += cptr->mVolumeSlide >> 4;
            } else if ((cptr->mVolumeSlide >> 4) == 0xF) {
                vcptr->mVolume -= cptr->mVolumeSlide & 0xF;
            }

            if (mMasterFlags == 1) {
                if (!(cptr->mVolumeSlide & 0xF)) {
                    vcptr->mVolume += cptr->mVolumeSlide >> 4;
                }
                if (!(cptr->mVolumeSlide >> 4)) {
                    vcptr->mVolume -= cptr->mVolumeSlide & 0xF;
                }
            }

            if (vcptr->mVolume > 64) {
                vcptr->mVolume = 64;
            }
            if (vcptr->mVolume < 0) {
                vcptr->mVolume = 0;
            }
            break;
        }
        case S3M_PORTADOWN: {
            if (current->mEffectParameter) {
                cptr->mPortaUpDown = current->mEffectParameter;
            }

            if ((cptr->mPortaUpDown >> 4) == 0xF) {
                vcptr->mFrequency += (cptr->mPortaUpDown & 0xF) << 2;
            }
            if ((cptr->mPortaUpDown >> 4) == 0xE) {
                vcptr->mFrequency += cptr->mPortaUpDown & 0xF;
            }
            break;
        }
        case S3M_PORTAUP: {
            if (current->mEffectParameter) {
                cptr->mPortaUpDown = current->mEffectParameter;
            }

            if ((cptr->mPortaUpDown >> 4) == 0xF) {
                vcptr->mFrequency -= (cptr->mPortaUpDown & 0xF) << 2;
            }
            if ((cptr->mPortaUpDown >> 4) == 0xE) {
                vcptr->mFrequency -= cptr->mPortaUpDown & 0xF;
            }
            break;
        }
        case S3M_PORTATO: {
            if (current->mEffectParameter) {
                cptr->mPortaSpeed = current->mEffectParameter;
            }

            cptr->mPortaTarget = cptr->mPeriod;

            vcptr->mNoteControl &= ~MUSIC_TRIGGER;
            vcptr->mNoteControl &= ~MUSIC_FREQ;
            break;
        }
        case S3M_VIBRATO: {
            if (paramx) {
                cptr->mVibSpeed = paramx;
            }
            if (paramy) {
                cptr->mVibDepth = paramy;
            }
            break;
        }
        case S3M_TREMOR: {
            if (current->mEffectParameter) {
                cptr->mTremorOn = paramx + 1;
                cptr->mTremorOff = paramy + 1;
            }

            if (cptr->mTremorPosition >= cptr->mTremorOn) {
                vcptr->mVolumeDelta = -vcptr->mVolume;
            }

            cptr->mTremorPosition++;
            if (cptr->mTremorPosition >= cptr->mTremorOn + cptr->mTremorOff) {
                cptr->mTremorPosition = 0;
            }

            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case S3M_PORTATOVOLSLIDE: {
            if (current->mEffectParameter) {
                cptr->mVolumeSlide = current->mEffectParameter;
            }

            cptr->mPortaTarget = cptr->mPeriod;

            vcptr->mNoteControl &= ~MUSIC_TRIGGER;
            vcptr->mNoteControl &= ~MUSIC_FREQ;
            break;
        }
        case S3M_VIBRATOVOLSLIDE: {
            if (current->mEffectParameter) {
                cptr->mVolumeSlide = current->mEffectParameter;
            }
            break;
        }
        case S3M_ARPEGGIO: {
            if (current->mEffectParameter) {
                cptr->mArpeggio = current->mEffectParameter;
            }
            break;
        }
        case S3M_SETSAMPLEOFFSET: {
            unsigned int offset;

            offset = (int)current->mEffectParameter * 256;

            if (offset >= sptr->mLoopStart + sptr->mLoopLength) {
                vcptr->mNoteControl &= ~MUSIC_TRIGGER;
                vcptr->mNoteControl |= MUSIC_STOP;
            } else {
                vcptr->mSampleOffset = offset;
            }
            break;
        }
        case S3M_RETRIGVOLSLIDE: {
            if (current->mEffectParameter) {
                cptr->mRetrigX = paramx;
                cptr->mRetrigY = paramy;
            }
            break;
        }
        case S3M_TREMOLO: {
            if (paramx) {
                cptr->mTremoloDepth = paramx;
            }
            if (paramy) {
                cptr->mTremoloDepth = paramy;
            }
            break;
        }
        case S3M_SPECIAL: {
            switch (paramx) {
            case S3M_SETFINETUNE: {
                fineTune2Hz(paramy, &sptr->mMiddleC);
                break;
            }
            case S3M_SETVIBRATOWAVE: {
                cptr->mWaveControl &= 0xF0;
                cptr->mWaveControl |= paramy;
                break;
            }
            case S3M_SETTREMOLOWAVE: {
                cptr->mWaveControl &= 0xF;
                cptr->mWaveControl |= paramy << 4;
                break;
            }
            case S3M_SETPANPOSITION16: {
                vcptr->mPan = (int)paramy << 4;
                vcptr->mNoteControl |= MUSIC_PAN;
                break;
            }
            case S3M_STEREOCONTROL: {
                if (paramy > 7) {
                    paramy -= 8;
                } else {
                    paramy += 8;
                }

                vcptr->mPan = (int)paramy << 4;
                vcptr->mNoteControl |= MUSIC_PAN;
                break;
            }
            case S3M_PATTERNLOOP: {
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
            case S3M_NOTEDELAY: {
                vcptr->mVolume = oldvolume;
                vcptr->mFrequency = oldfreq;
                vcptr->mNoteControl &= ~MUSIC_FREQ;
                vcptr->mNoteControl &= ~MUSIC_PAN;
                vcptr->mNoteControl &= ~MUSIC_VOLUME;
                vcptr->mNoteControl &= ~MUSIC_TRIGGER;
                break;
            }
            case S3M_PATTERNDELAY: {
                mPatternDelay = paramy;
                mPatternDelay *= mSpeed;
                break;
            }
            }
            break;
        }
        case S3M_FINEVIBRATO: {
            if (paramx) {
                cptr->mVibSpeed = paramx;
            }
            if (paramy) {
                cptr->mVibDepth = paramy;
            }
            break;
        }
        case S3M_SETGLOBALVOLUME: {
            mGlobalVolume = current->mEffectParameter;
            if (mGlobalVolume > 64) {
                mGlobalVolume = 64;
            }
            break;
        }
        case S3M_SETTEMPO: {
            if (current->mEffectParameter >= 0x20) {
                setBPM(current->mEffectParameter);
            }
            break;
        }
        case S3M_SETPANPOSITION: {
            vcptr->mPan = (int)current->mEffectParameter << 1;
            vcptr->mNoteControl |= MUSIC_PAN;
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
                vcptr->mChannel.setVolume(0.5f * ((float)(mGlobalVolume * (vcptr->mVolume + vcptr->mVolumeDelta)) / (64.0f * 64.0f)), false);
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

FMOD_RESULT CodecS3M::updateEffects() {
    MusicNote *current;
    int count;

    current = mPattern[mOrderList[mOrder]].mData + (mRow * mNumChannels);
    if (!current) {
        return FMOD_OK;
    }

    for (count = 0; count < mNumChannels; count++, current++) {
        MusicVirtualChannel *vcptr = 0;
        MusicChannelS3M *cptr = (MusicChannelS3M *)mMusicChannel[count];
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
        case S3M_VOLUMESLIDE: {
            cptr->volumeSlide();
            break;
        }
        case S3M_PORTADOWN: {
            if (cptr->mPortaUpDown < 0xE0) {
                vcptr->mFrequency += (int)cptr->mPortaUpDown << 2;
            }

            vcptr->mNoteControl |= MUSIC_FREQ;
            break;
        }
        case S3M_PORTAUP: {
            if (cptr->mPortaUpDown < 0xE0) {
                vcptr->mFrequency -= (int)cptr->mPortaUpDown << 2;
                if (vcptr->mFrequency < 1) {
                    vcptr->mNoteControl |= MUSIC_STOP;
                    break;
                }

                vcptr->mNoteControl |= MUSIC_FREQ;
            }
            break;
        }
        case S3M_PORTATO: {
            cptr->portamento();
            break;
        }
        case S3M_VIBRATO: {
            cptr->vibrato();
            break;
        }
        case S3M_TREMOR: {
            if (cptr->mTremorPosition >= cptr->mTremorOn) {
                vcptr->mVolumeDelta = -vcptr->mVolume;
            }

            cptr->mTremorPosition++;
            if (cptr->mTremorPosition >= cptr->mTremorOn + cptr->mTremorOff) {
                cptr->mTremorPosition = 0;
            }

            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case S3M_ARPEGGIO: {
            if (cptr->mArpeggio > 0) {
                paramx = cptr->mArpeggio >> 4;
                paramy = cptr->mArpeggio & 0xF;

                switch (mTick % 3) {
                case 1:
                    if (sptr->mMiddleC) {
                        vcptr->mFrequencyDelta = (gPeriodTable[cptr->mNote + paramx] * 8363 / sptr->mMiddleC) - (gPeriodTable[cptr->mNote] * 8363 / sptr->mMiddleC);
                    } else {
                        vcptr->mFrequencyDelta = gPeriodTable[cptr->mNote + paramx] - gPeriodTable[cptr->mNote];
                    }
                    break;
                case 2:
                    if (sptr->mMiddleC) {
                        vcptr->mFrequencyDelta = (gPeriodTable[cptr->mNote + paramy] * 8363 / sptr->mMiddleC) - (gPeriodTable[cptr->mNote] * 8363 / sptr->mMiddleC);
                    } else {
                        vcptr->mFrequencyDelta = gPeriodTable[cptr->mNote + paramy] - gPeriodTable[cptr->mNote];
                    }
                    break;
                }

                vcptr->mNoteControl |= MUSIC_FREQ;
            }
            break;
        }
        case S3M_VIBRATOVOLSLIDE: {
            cptr->vibrato();
            cptr->volumeSlide();
            break;
        }
        case S3M_PORTATOVOLSLIDE: {
            cptr->portamento();
            cptr->volumeSlide();
            break;
        }
        case S3M_RETRIGVOLSLIDE: {
            if (cptr->mRetrigY && !(mTick % cptr->mRetrigY)) {
                if (cptr->mRetrigX) {
                    switch (cptr->mRetrigX) {
                    case 1: {
                        vcptr->mVolume--;
                        break;
                    }
                    case 2: {
                        vcptr->mVolume -= 2;
                        break;
                    }
                    case 3: {
                        vcptr->mVolume -= 4;
                        break;
                    }
                    case 4: {
                        vcptr->mVolume -= 8;
                        break;
                    }
                    case 5: {
                        vcptr->mVolume -= 16;
                        break;
                    }
                    case 6: {
                        vcptr->mVolume = 0;
                        break;
                    }
                    case 7: {
                        vcptr->mVolume >>= 1;
                        break;
                    }
                    case 9: {
                        vcptr->mVolume++;
                        break;
                    }
                    case 10: {
                        vcptr->mVolume += 2;
                        break;
                    }
                    case 11: {
                        vcptr->mVolume += 4;
                        break;
                    }
                    case 12: {
                        vcptr->mVolume += 8;
                        break;
                    }
                    case 13: {
                        vcptr->mVolume += 16;
                        break;
                    }
                    case 15: {
                        vcptr->mVolume <<= 1;
                        break;
                    }
                    }

                    if (vcptr->mVolume > 64) {
                        vcptr->mVolume = 64;
                    }
                    if (vcptr->mVolume < 0) {
                        vcptr->mVolume = 0;
                    }
                }

                vcptr->mPan = mDefaultPan[count];
                vcptr->mFrequency = cptr->mPeriod;
                vcptr->mFrequencyDelta = 0;
                vcptr->mNoteControl |= MUSIC_VOLUME;
                vcptr->mNoteControl |= MUSIC_PAN;
                vcptr->mNoteControl |= MUSIC_FREQ;
                vcptr->mNoteControl |= MUSIC_TRIGGER;
            }
            break;
        }
        case S3M_TREMOLO: {
            cptr->tremolo();
            break;
        }
        case S3M_SPECIAL: {
            switch (paramx) {
            case S3M_NOTECUT: {
                if (mTick == paramy) {
                    vcptr->mVolume = 0;
                    vcptr->mNoteControl |= MUSIC_VOLUME;
                }
                break;
            }
            case S3M_NOTEDELAY: {
                if (mTick == paramy) {
                    if (vcptr == &gDummyVirtualChannel) {
                        if (spawnNewVirtualChannel(cptr, sptr, &vcptr) != FMOD_OK) {
                            vcptr = &gDummyVirtualChannel;
                            vcptr->mSample = &gDummySample;
                        }
                    }

                    if (current->mNumber) {
                        vcptr->mVolume = sptr->mDefaultVolume;

                        if ((cptr->mWaveControl & 0xF) < 4) {
                            cptr->mVibPos = 0;
                        }
                        if ((cptr->mWaveControl >> 4) < 4) {
                            cptr->mTremoloPos = 0;
                        }
                        cptr->mTremorPosition = 0;

                        vcptr->mNoteControl |= MUSIC_VOLUME;
                    }

                    vcptr->mPan = mDefaultPan[count];
                    vcptr->mFrequency = cptr->mPeriod;
                    vcptr->mFrequencyDelta = 0;
                    vcptr->mNoteControl |= MUSIC_FREQ;
                    vcptr->mNoteControl |= MUSIC_PAN;

                    if (current->mVolume) {
                        vcptr->mVolume = current->mVolume - 1;
                        vcptr->mNoteControl |= MUSIC_VOLUME;
                    }

                    vcptr->mNoteControl |= MUSIC_TRIGGER;
                } else {
                    vcptr->mNoteControl &= ~MUSIC_VOLUME;
                    vcptr->mNoteControl &= ~MUSIC_FREQ;
                    vcptr->mNoteControl &= ~MUSIC_PAN;
                    vcptr->mNoteControl &= ~MUSIC_TRIGGER;
                }
                break;
            }
            }
            break;
        }
        case S3M_FINEVIBRATO: {
            cptr->fineVibrato();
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
            vcptr->mChannel.setVolume(0.5f * ((float)(mGlobalVolume * (vcptr->mVolume + vcptr->mVolumeDelta)) / (64.0f * 64.0f)), false);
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

FMOD_RESULT CodecS3M::update(bool audible) {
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

    mTick++;
    if (mTick >= mSpeed + mPatternDelay) {
        mPatternDelay = 0;
        mTick = 0;
    }

    mPCMOffset += mMixSamplesPerTick;

    return FMOD_OK;
}

FMOD_RESULT CodecS3M::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    int count;
    int numrealchannels;
    unsigned int sampleoffset[S3M_MAXSAMPLES];
    unsigned short parapointers[S3M_MAXSAMPLES + 256];
    unsigned char channel[32];
    char id[4];
    unsigned int filesize;
    unsigned short word;
    unsigned short numorders;
    unsigned short numpatterns;
    unsigned char defaultpan;
    unsigned char mastervolume;

    if (!mFile->mFlags & FILE_SEEKABLE) {
        return FMOD_ERR_FORMAT;
    }

    init(FMOD_SOUND_TYPE_S3M);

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

    result = mFile->seek(44, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(id, 1, 4, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strncmp(id, "SCRM", 4)) {
        return FMOD_ERR_FORMAT;
    }

    for (count = 0; count < MUSIC_MAXCHANNELS; count++) {
        mMusicChannel[count] = 0;
    }

    mPattern = 0;
    mPanSeparation = 0.8f;
    mMasterSpeed = 1.0f;
    mDefaultSpeed = 6;
    mDefaultBPM = 125;
    mDefaultGlobalVolume = 64;
    mNumPatterns = 0;
    mRestart = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(mSongName, 1, 28, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->getByte((unsigned char *)0);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->seek(32, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->getWord(&numorders);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mNumSamples);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&numpatterns);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->getWord(&word);
    if (result != FMOD_OK) {
        return result;
    }
    if (word & 64) {
        mMasterFlags = 1;
    } else {
        mMasterFlags = 0;
    }

    result = mFile->getWord(&word);
    if (result != FMOD_OK) {
        return result;
    }
    if ((word & 0xFFF) == 300) {
        mMasterFlags = 1;
    }

    result = mFile->seek(44, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(id, 1, 4, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strncmp(id, "SCRM", 4)) {
        return FMOD_ERR_FORMAT;
    }

    result = mFile->getByte(&mGlobalVolume);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getByte(&mDefaultSpeed);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getByte((unsigned int *)&mDefaultBPM);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getByte(&mastervolume);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getByte((unsigned char *)0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getByte(&defaultpan);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->seek(64, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    mNumChannels = 0;
    memset(channel, 0xFF, 32);

    for (count = 0; count < 32; count++) {
        unsigned char setting;

        result = mFile->getByte(&setting);
        if (result != FMOD_OK) {
            return result;
        }

        if (setting < 16) {
            channel[count] = mNumChannels;

            if (setting <= 7) {
                mDefaultPan[mNumChannels] = 0;
            } else {
                mDefaultPan[mNumChannels] = 255;
            }

            mNumChannels++;
        }
    }

    result = metaData(FMOD_TAGTYPE_FMOD, "Number of channels", &mNumChannels, sizeof(mNumChannels), FMOD_TAGDATATYPE_INT, false);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumChannels; count++) {
        mMusicChannel[count] = FMOD_Object_Calloc(MusicChannelS3M, 1757);
        if (!mMusicChannel[count]) {
            return FMOD_ERR_MEMORY;
        }
    }

    result = mFile->seek(96, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(mOrderList, 1, numorders, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mNumOrders = 0;
    mNumPatterns = 0;

    for (count = 0; count < numorders; count++) {
        mOrderList[mNumOrders] = mOrderList[count];

        if (mOrderList[count] < 254) {
            mNumOrders++;

            if (mOrderList[count] > mNumPatterns) {
                mNumPatterns = mOrderList[count];
            }
        }
    }
    mNumPatterns++;

    result = mFile->read(parapointers, 2, mNumSamples + numpatterns, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (defaultpan == 252) {
        for (count = 0; count < 32; count++) {
            unsigned char pan;

            result = mFile->getByte(&pan);
            if (result != FMOD_OK) {
                return result;
            }

            if (pan & 16) {
                mDefaultPan[channel[count]] = (pan & 0xF) << 4;
            }
        }
    }

    if (!(mastervolume & 128)) {
        for (count = 0; count < 32; count++) {
            mDefaultPan[count] = 128;
        }
    }

    for (count = 0; count < mNumSamples; count++) {
        FMOD_MODE mode;
        char sample_name[28];
        char s[256];
        unsigned int length;
        unsigned char flags;
        unsigned char segment;
        FMOD_SOUND_FORMAT format;
        int channels = 1;

        memset(&mSample[count], 0, sizeof(MusicSample));

        result = mFile->seek(((int)parapointers[count]) << 4, SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->seek(13, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->getByte(&segment);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getWord(&word);
        if (result != FMOD_OK) {
            return result;
        }
        sampleoffset[count] = ((int)segment << 16) + word;

        result = mFile->read(&length, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(&mSample[count].mLoopStart, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(&mSample[count].mLoopLength, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        mSample[count].mLoopLength -= mSample[count].mLoopStart;

        result = mFile->getByte(&mSample[count].mDefaultVolume);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getWord((unsigned short *)0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&flags);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getWord(&mSample[count].mMiddleC);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->seek(14, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->read(sample_name, 28, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        sprintf(s, "Sample name %d", count);
        result = metaData(FMOD_TAGTYPE_FMOD, s, sample_name, 28, FMOD_TAGDATATYPE_STRING, false);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->seek(4, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }

        mode = FMOD_SOFTWARE | FMOD_2D;

        if (flags & 1 && mSample[count].mLoopLength > 2) {
            mode |= FMOD_LOOP_NORMAL;
        } else {
            mSample[count].mLoopStart = 0;
            mSample[count].mLoopLength = length;
            mode |= FMOD_LOOP_OFF;
        }

        format = FMOD_SOUND_FORMAT_PCM8;
        if (flags & 4) {
            length *= 2;
            format = FMOD_SOUND_FORMAT_PCM16;
        }
        if (flags & 2) {
            length *= 2;
            channels = 2;
        }

        if (length) {
            FMOD_CREATESOUNDEXINFO exinfo;

            memset(&exinfo, 0, sizeof(FMOD_CREATESOUNDEXINFO));
            exinfo.cbsize = sizeof(FMOD_CREATESOUNDEXINFO);
            exinfo.length = length;
            exinfo.numchannels = channels;
            exinfo.defaultfrequency = mSample[count].mMiddleC;
            exinfo.format = format;

            result = mSystem->createSound(0, mode | FMOD_OPENUSER, &exinfo, &mSample[count].mSound);
            if (result != FMOD_OK) {
                return result;
            }

            if (mode & FMOD_LOOP_NORMAL) {
                result = mSample[count].mSound->setLoopPoints(mSample[count].mLoopStart, FMOD_TIMEUNIT_PCM, mSample[count].mLoopStart + mSample[count].mLoopLength - 1, FMOD_TIMEUNIT_PCM);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    mNumPatternsMem = mNumPatterns > numpatterns ? mNumPatterns : numpatterns;
    mPattern = (MusicPattern *)FMOD_Memory_Calloc(mNumPatternsMem * sizeof(MusicPattern), 2012);
    if (!mPattern) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < numpatterns; count++) {
        MusicPattern *pptr;
        MusicNote dummy;
        MusicNote *nptr;
        int row;

        result = mFile->seek((((int)parapointers[mNumSamples + count]) << 4) + 2, SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        pptr = &mPattern[count];
        pptr->mRows = 64;
        pptr->mData = (MusicNote *)FMOD_Memory_Calloc(mNumChannels * pptr->mRows * sizeof(MusicNote), 2047);
        if (!pptr->mData) {
            return FMOD_ERR_MEMORY;
        }

        row = 0;

        while (row < 64) {
            unsigned char what;

            result = mFile->getByte(&what);
            if (result != FMOD_OK) {
                return result;
            }

            if (what) {
                unsigned char ch = channel[what & 31];

                if (ch < mNumChannels) {
                    nptr = pptr->mData + (mNumChannels * row) + ch;
                } else {
                    nptr = &dummy;
                }

                if (what & 32) {
                    result = mFile->getByte(&word);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    switch (word) {
                    case 255:
                        nptr->mNote = 0;
                        break;
                    case 254:
                        nptr->mNote = 255;
                        break;
                    default:
                        nptr->mNote = ((word >> 4) * 12) + (word & 0xF) + 1;
                        break;
                    }

                    result = mFile->getByte(&nptr->mNumber);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
                if (what & 64) {
                    result = mFile->getByte(&nptr->mVolume);
                    if (result != FMOD_OK) {
                        return result;
                    }
                    nptr->mVolume++;
                }
                if (what & 128) {
                    result = mFile->getByte(&nptr->mEffect);
                    if (result != FMOD_OK) {
                        return result;
                    }
                    result = mFile->getByte(&nptr->mEffectParameter);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
            } else {
                row++;
            }
        }
    }

    if (mNumPatterns > numpatterns) {
        for (count = numpatterns; count < mNumPatterns; count++) {
            MusicPattern *pptr = &mPattern[count];

            pptr->mRows = 64;
            pptr->mData = (MusicNote *)FMOD_Memory_Calloc(mNumChannels * pptr->mRows * sizeof(MusicNote), 2167);
            if (!pptr->mData) {
                return FMOD_ERR_MEMORY;
            }
        }
    }

    for (count = 0; count < mNumSamples; count++) {
        MusicSample *sptr;

        result = mFile->seek(sampleoffset[count] << 4, SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        sptr = &mSample[count];
        if (sptr->mSound) {
            void *ptr1, *ptr2;
            unsigned int len1, len2;
            unsigned int lenbytes;

            result = sptr->mSound->getLength(&lenbytes, FMOD_TIMEUNIT_PCMBYTES);
            if (result != FMOD_OK) {
                return result;
            }

            result = sptr->mSound->lock(0, lenbytes, &ptr1, &ptr2, &len1, &len2);
            if (result != FMOD_OK) {
                return result;
            }

            if (ptr1 && len1) {
                if (sptr->mSound->mFormat == FMOD_SOUND_FORMAT_PCM16) {
                    unsigned int count2;

                    if (sptr->mSound->mChannels == 1) {
                        result = mFile->read(ptr1, 2, len1 >> 1, 0);
                    } else {
                        unsigned int offset, samplesleft;

                        offset = 0;
                        samplesleft = len1 >> 2;
                        while (samplesleft) {
                            signed short buff[512];
                            unsigned int samplestoread = samplesleft > 512 ? 512 : samplesleft;

                            result = mFile->read(buff, 2, samplestoread, 0);

                            for (count2 = 0; count2 < samplestoread; count2++) {
                                ((signed short *)ptr1)[(offset + count2) * 2] = buff[count2];
                            }

                            samplesleft -= samplestoread;
                            offset += samplestoread;
                        }

                        offset = 0;
                        samplesleft = len1 >> 2;
                        while (samplesleft) {
                            signed short buff[512];
                            unsigned int samplestoread = samplesleft > 512 ? 512 : samplesleft;

                            result = mFile->read(buff, 2, samplestoread, 0);

                            for (count2 = 0; count2 < samplestoread; count2++) {
                                ((signed short *)ptr1)[((offset + count2) * 2) + 1] = buff[count2];
                            }

                            samplesleft -= samplestoread;
                            offset += samplestoread;
                        }
                    }

                    for (count2 = 0; count2 < len1 >> 1; count2++) {
                        ((unsigned short *)ptr1)[count2] ^= 0x8000;
                    }
                } else {
                    unsigned int count2;

                    if (sptr->mSound->mChannels == 1) {
                        result = mFile->read(ptr1, 1, len1, 0);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    } else {
                        unsigned int offset, samplesleft;

                        offset = 0;
                        samplesleft = len1 >> 2;
                        while (samplesleft) {
                            unsigned char buff[512];
                            unsigned int samplestoread = samplesleft > 512 ? 512 : samplesleft;

                            result = mFile->read(buff, 1, samplestoread, 0);

                            for (count2 = 0; count2 < samplestoread; count2++) {
                                ((unsigned char *)ptr1)[(offset + count2) * 2] = buff[count2];
                            }

                            samplesleft -= samplestoread;
                            offset += samplestoread;
                        }

                        offset = 0;
                        samplesleft = len1 >> 2;
                        while (samplesleft) {
                            unsigned char buff[512];
                            unsigned int samplestoread = samplesleft > 512 ? 512 : samplesleft;

                            result = mFile->read(buff, 1, samplestoread, 0);

                            for (count2 = 0; count2 < samplestoread; count2++) {
                                ((unsigned char *)ptr1)[((offset + count2) * 2) + 1] = buff[count2];
                            }

                            samplesleft -= samplestoread;
                            offset += samplestoread;
                        }
                    }

                    for (count2 = 0; count2 < len1; count2++) {
                        ((unsigned char *)ptr1)[count2] ^= 0x80;
                    }
                }

                if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                    return result;
                }
            }

            result = sptr->mSound->unlock(ptr1, ptr2, len1, len2);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 2354);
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
        FMOD_strcpy(description.name, "FMOD S3M Target Unit");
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

    mVirtualChannel = (MusicVirtualChannel *)FMOD_Memory_Calloc(sizeof(MusicVirtualChannel) * mNumVirtualChannels, 2419);
    if (!mVirtualChannel) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumVirtualChannels; count++) {
        new (&mVirtualChannel[count]) MusicVirtualChannel;
    }

    numrealchannels = mNumVirtualChannels * 2;

    mChannelPool = FMOD_Object_Calloc(ChannelPool, 2436);
    if (!mChannelPool) {
        return FMOD_ERR_MEMORY;
    }

    result = mChannelPool->init(mSystem, 0, numrealchannels);
    if (result != FMOD_OK) {
        return result;
    }

    mChannelSoftware = (ChannelSoftware *)FMOD_Memory_Calloc(sizeof(ChannelSoftware) * numrealchannels, 2448);
    if (!mChannelSoftware) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < numrealchannels; count++) {
        new (&mChannelSoftware[count]) ChannelSoftware;

        mChannelPool->setChannel(count, &mChannelSoftware[count], mDSPHead);

        mChannelSoftware[count].mFlags |= 0x800;
    }

    if (usermode & FMOD_ACCURATETIME || usermode & FMOD_CREATESAMPLE) {
        mVisited = (unsigned char *)FMOD_Memory_Calloc(mNumOrders * 256, 2464);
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

FMOD_RESULT CodecS3M::closeInternal() {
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
        FMOD_Memory_Free(mVirtualChannel, 2522);
        mVirtualChannel = 0;
    }

    if (mChannelPool) {
        mChannelPool->release();
        mChannelPool = 0;
    }

    if (mChannelSoftware) {
        FMOD_Memory_Free(mChannelSoftware, 2533);
        mChannelSoftware = 0;
    }

    if (mPattern) {
        for (count = 0; count < mNumPatterns; count++) {
            if (mPattern[count].mData) {
                FMOD_Memory_Free(mPattern[count].mData, 2543);
                mPattern[count].mData = 0;
            }
        }

        FMOD_Memory_Free(mPattern, 2548);
        mPattern = 0;
    }

    for (count = 0; count < mNumChannels; count++) {
        if (mMusicChannel[count]) {
            FMOD_Memory_Free(mMusicChannel[count], 2556);
            mMusicChannel[count] = 0;
        }
    }

    if (mVisited) {
        FMOD_Memory_Free(mVisited, 2563);
        mVisited = 0;
    }

    if (mDSPHead) {
        mDSPHead->release();
        mDSPHead = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecS3M::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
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

FMOD_RESULT CodecS3M::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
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

FMOD_RESULT CodecS3M::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecS3M *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecS3M::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecS3M *)codec_state)->closeInternal();
}

FMOD_RESULT CodecS3M::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecS3M *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecS3M::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecS3M *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
