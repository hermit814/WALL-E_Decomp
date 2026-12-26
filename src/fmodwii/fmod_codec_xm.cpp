#pragma legacy_struct_alignment on

#include "fmod_codec_xm.h"
#include "fmod_globals.h"
#include "fmod_localcriticalsection.h"
#include "fmod_math.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_codec_xm.cpp"

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX xmcodec;

FMOD_CODEC_DESCRIPTION_EX *CodecXM::getDescriptionEx() {
    memset(&xmcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    xmcodec.name = "FMOD XM Codec";
    xmcodec.version = 0x00010100;
    xmcodec.timeunits = FMOD_TIMEUNIT_PCM | FMOD_TIMEUNIT_MODROW | FMOD_TIMEUNIT_MODORDER | FMOD_TIMEUNIT_MODPATTERN;
    xmcodec.defaultasstream = 1;
    xmcodec.open = &CodecXM::openCallback;
    xmcodec.close = &CodecXM::closeCallback;
    xmcodec.read = &CodecXM::readCallback;
    xmcodec.getlength = &MusicSong::getLengthCallback;
    xmcodec.setposition = &CodecXM::setPositionCallback;
    xmcodec.getposition = &MusicSong::getPositionCallback;

    xmcodec.mType = FMOD_SOUND_TYPE_XM;
    xmcodec.mSize = sizeof(CodecXM);

    return &xmcodec;
}

FMOD_RESULT CodecXM::calculateLength() {
    waveformat[0].lengthpcm = 0;

    play();

    while (!mFinished) {
        update(false);

        waveformat[0].lengthpcm += mMixSamplesPerTick;
    }

    stop();

    return FMOD_OK;
}

FMOD_RESULT CodecXM::spawnNewChannel(MusicChannel *cptr, MusicVirtualChannel *vcptr, MusicSample *sptr, MusicVirtualChannel **newvcptr) {
    if (vcptr == &gDummyVirtualChannel) {
        spawnNewVirtualChannel(cptr, sptr, newvcptr);
    } else {
        *newvcptr = vcptr;
    }

    if (!newvcptr) {
        *newvcptr = vcptr;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecXM::updateFlags(MusicVirtualChannel *vcptr, MusicSample *sptr) {
    if (!(vcptr->mFrequency + vcptr->mFrequencyDelta)) {
        vcptr->mNoteControl &= ~MUSIC_FREQ;
    }

    if (vcptr->mNoteControl & MUSIC_TRIGGER) {
        playSound(sptr, vcptr, false, 0);
    }
    if (vcptr->mNoteControl & MUSIC_VOLUME) {
        float finalvol = (float)vcptr->mEnvVolume.mValue;

        finalvol *= (float)(vcptr->mVolume + vcptr->mVolumeDelta);
        finalvol *= (float)vcptr->mFadeOutVolume;
        finalvol *= (float)mGlobalVolume;
        finalvol *= 1.0f / 34359738368.0f;

        vcptr->mChannel.setVolume(finalvol, false);
    }
    if (vcptr->mNoteControl & MUSIC_PAN) {
        float finalpan = (float)vcptr->mPan;

        finalpan = ((float)vcptr->mPan - 128.0f) * mPanSeparation;

        vcptr->mChannel.setPan(finalpan / 127.0f, true);
    }
    if (vcptr->mNoteControl & MUSIC_FREQ) {
        int freq = vcptr->mFrequency + vcptr->mFrequencyDelta;

        if (freq < 1) {
            freq = 1;
        }

        if (mMasterFlags & XM_LINEARFREQUENCY) {
            float hz = (float)pow(2.0, ((6.0f * 12.0f * 16.0f * 4.0f) - (float)freq) / (12.0f * 16.0f * 4.0f));

            freq = (int)(hz * 8363.0f);
        } else {
            freq = 14317056 / freq;
        }

        vcptr->mChannel.setFrequency((float)freq);
    }
    if (vcptr->mNoteControl & MUSIC_STOP) {
        vcptr->mChannel.stopEx(false, false, true, true, false, false, false);
        vcptr->mSampleOffset = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT MusicChannelXM::portamento() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();

    if (vcptr->mFrequency < mPortaTarget) {
        vcptr->mFrequency += (int)mPortaSpeed << 2;
        if (vcptr->mFrequency > mPortaTarget) {
            vcptr->mFrequency = mPortaTarget;
        }
    } else if (vcptr->mFrequency > mPortaTarget) {
        vcptr->mFrequency -= (int)mPortaSpeed << 2;
        if (vcptr->mFrequency < mPortaTarget) {
            vcptr->mFrequency = mPortaTarget;
        }
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelXM::vibrato() {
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
        vcptr->mFrequencyDelta = -delta;
    } else {
        vcptr->mFrequencyDelta = delta;
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelXM::tremolo() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();
    unsigned char temp = mTremoloPos & 31;

    switch ((mWaveControl >> 4) & 3) {
    case 0:
        vcptr->mVolumeDelta = gSineTable[temp];
        break;
    case 1:
        temp <<= 3;
        if (mTremoloPos < 0) {
            temp = 255 - temp;
        }
        vcptr->mVolumeDelta = temp;
        break;
    case 2:
        vcptr->mVolumeDelta = 255;
        break;
    case 3:
        vcptr->mVolumeDelta = gSineTable[temp];
        break;
    }

    vcptr->mVolumeDelta *= mTremoloDepth;
    vcptr->mVolumeDelta >>= 6;

    if (mTremoloPos >= 0) {
        if (vcptr->mVolume + vcptr->mVolumeDelta > 64) {
            vcptr->mVolumeDelta = 64 - vcptr->mVolume;
        }
    } else {
        if ((short)(vcptr->mVolume - vcptr->mVolumeDelta) < 0) {
            vcptr->mVolumeDelta = vcptr->mVolume;
        }

        vcptr->mVolumeDelta = -vcptr->mVolumeDelta;
    }

    mTremoloPos += mTremoloSpeed;
    if (mTremoloPos > 31) {
        mTremoloPos -= 64;
    }

    vcptr->mNoteControl |= MUSIC_VOLUME;

    return FMOD_OK;
}

FMOD_RESULT CodecXM::processEnvelope(MusicEnvelopeState *env, MusicVirtualChannel *vcptr, int numpoints, unsigned short *points, int type, int loopstart, int loopend, unsigned char sustain, unsigned char control) {
    if (env->mPosition < numpoints) {
        if (env->mTick == 0 || env->mTick == points[env->mPosition << 1]) {
            do {
                int currpos, nextpos;
                int currtick, nexttick;
                int currvalue, nextvalue;
                int tickdiff;

                if ((type & XM_ENVELOPE_LOOP) && env->mPosition == loopend) {
                    env->mPosition = loopstart;
                    env->mTick = points[env->mPosition << 1];
                }

                currpos = env->mPosition;
                nextpos = env->mPosition + 1;

                currtick = points[currpos << 1];
                nexttick = points[nextpos << 1];
                currvalue = points[(currpos << 1) + 1] << 16;
                nextvalue = points[(nextpos << 1) + 1] << 16;

                if (env->mPosition == numpoints - 1) {
                    env->mValue = points[(currpos << 1) + 1];
                    env->mStopped = true;
                    vcptr->mNoteControl |= control;

                    return FMOD_OK;
                }

                if ((type & XM_ENVELOPE_SUSTAIN) && currpos == sustain && !vcptr->mKeyOff) {
                    env->mValue = points[(currpos << 1) + 1];
                    vcptr->mNoteControl |= control;

                    return FMOD_OK;
                }

                tickdiff = nexttick - currtick;
                if (tickdiff) {
                    env->mDelta = (nextvalue - currvalue) / tickdiff;
                } else {
                    env->mDelta = 0;
                }

                env->mFraction = currvalue;
                env->mPosition++;
            } while (env->mTick == points[env->mPosition << 1] && env->mPosition < numpoints);
        } else {
            env->mFraction += env->mDelta;
        }
    }

    env->mValue = env->mFraction >> 16;
    env->mTick++;

    vcptr->mNoteControl |= control;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelXM::instrumentVibrato(MusicInstrument *iptr) {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();
    int delta;

    switch (iptr->mVibratoType) {
    case 0:
        delta = gFineSineTable[vcptr->mInstrumentVibratoPos];
        break;
    case 1:
        if (vcptr->mInstrumentVibratoPos < 128) {
            delta = 64;
        } else {
            delta = -64;
        }
        break;
    case 2:
        delta = (128 - ((vcptr->mInstrumentVibratoPos + 128) % 256)) >> 1;
        break;
    case 3:
        delta = (128 - ((384 - vcptr->mInstrumentVibratoPos) % 256)) >> 1;
        break;
    default:
        delta = 0;
        break;
    }

    delta *= iptr->mVibratoDepth;
    if (iptr->mVibratoSweep) {
        delta = delta * vcptr->mInstrumentVibratoSweepPos / iptr->mVibratoSweep;
    }
    delta >>= 6;

    vcptr->mFrequencyDelta += delta;

    vcptr->mInstrumentVibratoSweepPos++;
    if (vcptr->mInstrumentVibratoSweepPos > iptr->mVibratoSweep) {
        vcptr->mInstrumentVibratoSweepPos = iptr->mVibratoSweep;
    }

    vcptr->mInstrumentVibratoPos += iptr->mVibratoRate;
    if (vcptr->mInstrumentVibratoPos > 255) {
        vcptr->mInstrumentVibratoPos -= 256;
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelXM::processVolumeByte(unsigned char volume) {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();

    if (volume >= 0x10 && volume <= 0x50) {
        vcptr->mVolume = volume - 0x10;
        vcptr->mNoteControl |= MUSIC_VOLUME;
    } else {
        switch (volume >> 4) {
        case 0x6: {
            vcptr->mVolume -= volume & 0xF;
            if (vcptr->mVolume < 0) {
                vcptr->mVolume = 0;
            }
            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case 0x7: {
            vcptr->mVolume += volume & 0xF;
            if (vcptr->mVolume > 64) {
                vcptr->mVolume = 64;
            }
            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case 0x8: {
            vcptr->mVolume -= volume & 0xF;
            if (vcptr->mVolume < 0) {
                vcptr->mVolume = 0;
            }
            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case 0x9: {
            vcptr->mVolume += volume & 0xF;
            if (vcptr->mVolume > 64) {
                vcptr->mVolume = 64;
            }
            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case 0xA: {
            mVibSpeed = volume & 0xF;
            break;
        }
        case 0xB: {
            mVibDepth = volume & 0xF;
            break;
        }
        case 0xC: {
            vcptr->mPan = (volume & 0xF) << 4;
            vcptr->mNoteControl |= MUSIC_PAN;
            break;
        }
        case 0xD: {
            vcptr->mPan -= volume & 0xF;
            vcptr->mNoteControl |= MUSIC_PAN;
            break;
        }
        case 0xE: {
            vcptr->mPan += volume & 0xF;
            vcptr->mNoteControl |= MUSIC_PAN;
            break;
        }
        case 0xF: {
            if (volume & 0xF) {
                mPortaSpeed = (volume & 0xF) << 4;
            }
            mPortaTarget = mPeriod;
            vcptr->mNoteControl &= ~MUSIC_TRIGGER;
            break;
        }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecXM::getAmigaPeriod(int note, int finetune, int *period) {
    *period = gPeriodTable[note];

    if (finetune < 0 && note) {
        int diff = *period - gPeriodTable[note - 1];

        diff *= -finetune;
        diff /= 128;
        *period -= diff;
    } else {
        int diff = gPeriodTable[note + 1] - *period;

        diff *= finetune;
        diff /= 128;
        *period += diff;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecXM::processNote(MusicNote *current, MusicChannelXM *cptr, MusicVirtualChannel *vcptr, MusicInstrument *iptr, MusicSample *sptr) {
    if (current->mNumber) {
        vcptr->mVolume = sptr->mDefaultVolume;
        vcptr->mPan = sptr->mDefaultPan;
        vcptr->mEnvVolume.mValue = 64;
        vcptr->mEnvVolume.mPosition = 0;
        vcptr->mEnvVolume.mTick = 0;
        vcptr->mEnvVolume.mDelta = 0;
        vcptr->mEnvPan.mValue = 32;
        vcptr->mEnvPan.mPosition = 0;
        vcptr->mEnvPan.mTick = 0;
        vcptr->mEnvPan.mDelta = 0;
        vcptr->mFadeOutVolume = 65536;
        vcptr->mEnvVolume.mStopped = false;
        vcptr->mEnvPan.mStopped = false;
        vcptr->mKeyOff = false;
        vcptr->mInstrumentVibratoSweepPos = 0;
        vcptr->mInstrumentVibratoPos = 0;

        if ((cptr->mWaveControl & 0xF) < 4) {
            cptr->mVibPos = 0;
        }
        if ((cptr->mWaveControl >> 4) < 4) {
            cptr->mTremoloPos = 0;
        }
        cptr->mTremorPosition = 0;

        vcptr->mNoteControl |= MUSIC_VOLUME | MUSIC_PAN;
    }

    if (current->mVolume) {
        cptr->processVolumeByte(current->mVolume);
    }

    if (current->mNote == XM_KEYOFFNOTE || current->mEffect == XM_KEYOFF) {
        vcptr->mKeyOff = true;
    }

    if (iptr->mVolumeType & XM_ENVELOPE_ON) {
        if (!vcptr->mEnvVolume.mStopped) {
            processEnvelope(&vcptr->mEnvVolume, vcptr, iptr->mVolumeNumPoints, iptr->mVolumePoints, iptr->mVolumeType, iptr->mVolumeLoopStart, iptr->mVolumeLoopEnd, iptr->mVolumeSustain, MUSIC_VOLUME);
        }
    } else {
        if (vcptr->mKeyOff) {
            vcptr->mEnvVolume.mValue = 0;
        }
    }

    if (iptr->mPanType & XM_ENVELOPE_ON) {
        if (!vcptr->mEnvPan.mStopped) {
            processEnvelope(&vcptr->mEnvPan, vcptr, iptr->mPanNumPoints, iptr->mPanPoints, iptr->mPanType, iptr->mPanLoopStart, iptr->mPanLoopEnd, iptr->mPanSustain, MUSIC_PAN);
        }
    }

    if (vcptr->mKeyOff) {
        vcptr->mFadeOutVolume -= iptr->mVolumeFade;
        if (vcptr->mFadeOutVolume < 0) {
            vcptr->mFadeOutVolume = 0;
        }
        vcptr->mNoteControl |= MUSIC_VOLUME;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecXM::updateNote(bool audible) {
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
        MusicChannelXM *cptr;
        MusicSample *sptr;
        MusicInstrument *iptr;
        unsigned char paramx, paramy;
        int oldvolume, oldfreq, oldpan;
        bool porta;

        paramx = current->mEffectParameter >> 4;
        paramy = current->mEffectParameter & 0xF;

        cptr = (MusicChannelXM *)mMusicChannel[count];

        if (cptr->mVirtualChannelHead.isEmpty()) {
            vcptr = &gDummyVirtualChannel;
            vcptr->mSample = &gDummySample;
        } else {
            vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();
        }

        porta = current->mEffect == XM_PORTATO || current->mEffect == XM_PORTATOVOLSLIDE;

        if (current->mNumber && !porta) {
            cptr->mInstrument = current->mNumber - 1;
        }

        if (current->mNote && current->mNote != XM_KEYOFFNOTE && !porta) {
            cptr->mNote = current->mNote - 1;
        }

        if (cptr->mInstrument >= mNumInstruments) {
            iptr = &gDummyInstrument;
            sptr = &gDummySample;
            sptr->mSound = 0;
        } else {
            iptr = &mInstrument[cptr->mInstrument];

            if (iptr->mKeyMap[cptr->mNote] >= 16) {
                sptr = &gDummySample;
            } else {
                sptr = &iptr->mSample[iptr->mKeyMap[cptr->mNote]];
            }

            if (!porta) {
                vcptr->mSample = sptr;
            }
        }

        oldvolume = vcptr->mVolume;
        oldfreq = vcptr->mFrequency;
        oldpan = vcptr->mPan;

        if (cptr->mRecentEffect == XM_TREMOLO && current->mEffect != XM_TREMOLO) {
            vcptr->mVolume += vcptr->mVolumeDelta;
        }

        cptr->mRecentEffect = current->mEffect;

        vcptr->mVolumeDelta = 0;
        vcptr->mNoteControl = 0;

        if (current->mNote && current->mNote != XM_KEYOFFNOTE) {
            if (!porta || vcptr == &gDummyVirtualChannel) {
                spawnNewChannel(cptr, vcptr, sptr, &vcptr);
            }

            if (!vcptr) {
                vcptr = &gDummyVirtualChannel;
                vcptr->mSample = &gDummySample;
            }

            cptr->mRealNote = current->mNote + sptr->mRelative - 1;

            if (mMasterFlags & XM_LINEARFREQUENCY) {
                cptr->mPeriod = (10 * 12 * 16 * 4) - (cptr->mRealNote * 16 * 4) - (sptr->mFineTune / 2);
            } else {
                getAmigaPeriod(cptr->mRealNote, sptr->mFineTune, &cptr->mPeriod);
            }

            if (!porta) {
                vcptr->mFrequency = cptr->mPeriod;
            }

            vcptr->mNoteControl = MUSIC_TRIGGER;
        }

        vcptr->mFrequencyDelta = 0;
        vcptr->mNoteControl |= MUSIC_FREQ;
        vcptr->mNoteControl |= MUSIC_VOLUME;

        processNote(current, cptr, vcptr, iptr, sptr);

        switch (current->mEffect) {
        case XM_PORTAUP: {
            if (current->mEffectParameter) {
                cptr->mPortaUp = current->mEffectParameter;
            }
            break;
        }
        case XM_PORTADOWN: {
            if (current->mEffectParameter) {
                cptr->mPortaDown = current->mEffectParameter;
            }
            break;
        }
        case XM_PORTATO: {
            if (current->mEffectParameter) {
                cptr->mPortaSpeed = current->mEffectParameter;
            }

            cptr->mPortaTarget = cptr->mPeriod;

            vcptr->mNoteControl &= ~MUSIC_TRIGGER;
            vcptr->mNoteControl &= ~MUSIC_FREQ;
            break;
        }
        case XM_PORTATOVOLSLIDE: {
            cptr->mPortaTarget = cptr->mPeriod;

            if (current->mEffectParameter) {
                cptr->mVolumeSlide = current->mEffectParameter;
            }

            vcptr->mNoteControl &= ~MUSIC_TRIGGER;
            vcptr->mNoteControl &= ~MUSIC_FREQ;
            break;
        }
        case XM_VIBRATO: {
            if (paramx) {
                cptr->mVibSpeed = paramx;
            }
            if (paramy) {
                cptr->mVibDepth = paramy;
            }

            cptr->vibrato();
            break;
        }
        case XM_VIBRATOVOLSLIDE: {
            if (current->mEffectParameter) {
                cptr->mVolumeSlide = current->mEffectParameter;
            }

            cptr->vibrato();
            break;
        }
        case XM_TREMOLO: {
            if (paramx) {
                cptr->mTremoloSpeed = paramx;
            }
            if (paramy) {
                cptr->mTremoloDepth = paramy;
            }
            break;
        }
        case XM_SETPANPOSITION: {
            vcptr->mPan = current->mEffectParameter;
            vcptr->mNoteControl |= MUSIC_PAN;
            break;
        }
        case XM_SETSAMPLEOFFSET: {
            unsigned int offset;

            if (current->mEffectParameter) {
                cptr->mSampleOffset = current->mEffectParameter;
            }

            offset = cptr->mSampleOffset * 256;

            if (offset >= sptr->mLoopStart + sptr->mLoopLength) {
                vcptr->mNoteControl &= ~MUSIC_TRIGGER;
                vcptr->mNoteControl |= MUSIC_STOP;
            } else {
                vcptr->mSampleOffset = offset;
            }
            break;
        }
        case XM_VOLUMESLIDE: {
            if (current->mEffectParameter) {
                cptr->mVolumeSlide = current->mEffectParameter;
            }
            break;
        }
        case XM_PATTERNJUMP: {
            mNextOrder = current->mEffectParameter;
            mNextRow = 0;
            if (mNextOrder >= mNumOrders) {
                mNextOrder = 0;
                mFinished = true;
            }
            jumpflag = true;
            break;
        }
        case XM_SETVOLUME: {
            vcptr->mVolume = current->mEffectParameter;
            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case XM_PATTERNBREAK: {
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
        case XM_SPECIAL: {
            switch (paramx) {
            case XM_FINEPORTAUP: {
                if (paramy) {
                    cptr->mFinePortaUp = paramy;
                }
                vcptr->mFrequency -= cptr->mFinePortaUp << 2;
                break;
            }
            case XM_FINEPORTADOWN: {
                if (paramy) {
                    cptr->mFinePortaDown = paramy;
                }
                vcptr->mFrequency += cptr->mFinePortaDown << 2;
                break;
            }
            case XM_SETVIBRATOWAVE: {
                cptr->mWaveControl &= 0xF0;
                cptr->mWaveControl |= paramy;
                break;
            }
            case XM_SETFINETUNE: {
                sptr->mFineTune = paramy;
                break;
            }
            case XM_PATTERNLOOP: {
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
            case XM_SETTREMOLOWAVE: {
                cptr->mWaveControl &= 0xF;
                cptr->mWaveControl |= paramy << 4;
                break;
            }
            case XM_SETPANPOSITION16: {
                vcptr->mPan = (int)paramy << 4;
                vcptr->mNoteControl |= MUSIC_PAN;
                break;
            }
            case XM_FINEVOLUMESLIDEUP: {
                if (paramy) {
                    cptr->mFineVolumeSlide = paramy;
                }

                vcptr->mVolume += cptr->mFineVolumeSlide;
                if (vcptr->mVolume > 64) {
                    vcptr->mVolume = 64;
                }

                vcptr->mNoteControl |= MUSIC_VOLUME;
                break;
            }
            case XM_FINEVOLUMESLIDEDOWN: {
                if (paramy) {
                    cptr->mFineVolumeSlide = paramy;
                }

                vcptr->mVolume -= cptr->mFineVolumeSlide;
                if (vcptr->mVolume < 0) {
                    vcptr->mVolume = 0;
                }

                vcptr->mNoteControl |= MUSIC_VOLUME;
                break;
            }
            case XM_NOTEDELAY: {
                vcptr->mVolume = oldvolume;
                vcptr->mFrequency = oldfreq;
                vcptr->mPan = oldpan;
                vcptr->mNoteControl &= ~MUSIC_FREQ;
                vcptr->mNoteControl &= ~MUSIC_VOLUME;
                vcptr->mNoteControl &= ~MUSIC_PAN;
                vcptr->mNoteControl &= ~MUSIC_TRIGGER;
                break;
            }
            case XM_PATTERNDELAY: {
                mPatternDelay = paramy;
                mPatternDelay *= mSpeed;
                break;
            }
            }
            break;
        }
        case XM_SETSPEED: {
            if (current->mEffectParameter < 0x20) {
                if (current->mEffectParameter) {
                    mSpeed = current->mEffectParameter;
                }
            } else {
                setBPM(current->mEffectParameter);
            }
            break;
        }
        case XM_SETGLOBALVOLUME: {
            mGlobalVolume = current->mEffectParameter;
            if (mGlobalVolume > 64) {
                mGlobalVolume = 64;
            }

            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case XM_GLOBALVOLSLIDE: {
            if (current->mEffectParameter) {
                mGlobalVolumeSlide = current->mEffectParameter;
            }
            break;
        }
        case XM_SETENVELOPEPOS: {
            int currpos, nextpos;
            int currtick, nexttick;
            int currvalue, nextvalue;
            int tickdiff;

            if (!(iptr->mVolumeType & XM_ENVELOPE_ON)) {
                break;
            }

            currpos = 0;

            while (current->mEffectParameter > iptr->mVolumePoints[(currpos + 1) << 1] && currpos < iptr->mVolumeNumPoints) {
                currpos++;
            }

            vcptr->mEnvVolume.mPosition = currpos;

            if (vcptr->mEnvVolume.mPosition >= iptr->mVolumeNumPoints - 1) {
                vcptr->mEnvVolume.mValue = iptr->mVolumePoints[((iptr->mVolumeNumPoints - 1) << 1) + 1];
                vcptr->mEnvVolume.mStopped = true;
                break;
            }

            vcptr->mEnvVolume.mStopped = false;
            vcptr->mEnvVolume.mTick = current->mEffectParameter;

            nextpos = vcptr->mEnvVolume.mPosition + 1;

            currtick = iptr->mVolumePoints[currpos << 1];
            nexttick = iptr->mVolumePoints[nextpos << 1];
            currvalue = iptr->mVolumePoints[(currpos << 1) + 1] << 16;
            nextvalue = iptr->mVolumePoints[(nextpos << 1) + 1] << 16;

            tickdiff = nexttick - currtick;
            if (tickdiff) {
                vcptr->mEnvVolume.mDelta = (nextvalue - currvalue) / tickdiff;
            } else {
                vcptr->mEnvVolume.mDelta = 0;
            }

            tickdiff = vcptr->mEnvVolume.mTick - currtick;

            vcptr->mEnvVolume.mFraction = currvalue + (vcptr->mEnvVolume.mDelta * tickdiff);
            vcptr->mEnvVolume.mValue = vcptr->mEnvVolume.mFraction >> 16;
            vcptr->mEnvVolume.mPosition++;
            break;
        }
        case XM_PANSLIDE: {
            if (current->mEffectParameter) {
                cptr->mPanSlide = current->mEffectParameter;
                vcptr->mNoteControl |= MUSIC_PAN;
            }
            break;
        }
        case XM_MULTIRETRIG: {
            if (current->mEffectParameter) {
                cptr->mRetrigX = paramx;
                cptr->mRetrigY = paramy;
            }
            break;
        }
        case XM_TREMOR: {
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
        case XM_EXTRAFINEPORTA: {
            if (paramx == 1) {
                if (paramy) {
                    cptr->mXtraPortaUp = paramy;
                }
                vcptr->mFrequency -= cptr->mXtraPortaUp;
            } else if (paramx == 2) {
                if (paramy) {
                    cptr->mXtraPortaDown = paramy;
                }
                vcptr->mFrequency += cptr->mXtraPortaDown;
            }
            break;
        }
        }

        cptr->instrumentVibrato(iptr);

        updateFlags((MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext(), sptr);
    }

    return FMOD_OK;
}

FMOD_RESULT CodecXM::updateEffects() {
    MusicNote *current;
    int count;

    current = mPattern[mOrderList[mOrder]].mData + (mRow * mNumChannels);
    if (!current) {
        return FMOD_OK;
    }

    for (count = 0; count < mNumChannels; count++, current++) {
        MusicVirtualChannel *vcptr = 0;
        MusicChannelXM *cptr = (MusicChannelXM *)mMusicChannel[count];
        MusicInstrument *iptr;
        MusicSample *sptr;
        unsigned char effect, paramx, paramy;

        if (cptr->mVirtualChannelHead.isEmpty()) {
            vcptr = &gDummyVirtualChannel;
        } else {
            vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();
        }

        if (cptr->mInstrument >= mNumInstruments) {
            iptr = &gDummyInstrument;
            sptr = &gDummySample;
            sptr->mSound = 0;
        } else {
            iptr = &mInstrument[cptr->mInstrument];

            if (iptr->mKeyMap[cptr->mNote] >= 16) {
                sptr = &gDummySample;
            } else {
                sptr = &iptr->mSample[iptr->mKeyMap[cptr->mNote]];
            }

            if (!sptr) {
                sptr = &gDummySample;
            }
        }

        effect = current->mEffect;
        paramx = current->mEffectParameter >> 4;
        paramy = current->mEffectParameter & 0xF;

        vcptr->mVolumeDelta = 0;
        vcptr->mFrequencyDelta = 0;
        vcptr->mNoteControl = 0;

        if (iptr->mVolumeType & XM_ENVELOPE_ON && !vcptr->mEnvVolume.mStopped) {
            processEnvelope(&vcptr->mEnvVolume, vcptr, iptr->mVolumeNumPoints, iptr->mVolumePoints, iptr->mVolumeType, iptr->mVolumeLoopStart, iptr->mVolumeLoopEnd, iptr->mVolumeSustain, MUSIC_VOLUME);
        }
        if (iptr->mPanType & XM_ENVELOPE_ON && !vcptr->mEnvPan.mStopped) {
            processEnvelope(&vcptr->mEnvPan, vcptr, iptr->mPanNumPoints, iptr->mPanPoints, iptr->mPanType, iptr->mPanLoopStart, iptr->mPanLoopEnd, iptr->mPanSustain, MUSIC_PAN);
        }

        if (vcptr->mKeyOff) {
            vcptr->mFadeOutVolume -= iptr->mVolumeFade;
            if (vcptr->mFadeOutVolume < 0) {
                vcptr->mFadeOutVolume = 0;
            }
            vcptr->mNoteControl |= MUSIC_VOLUME;
        }

        switch (current->mVolume >> 4) {
        case 0x6: {
            vcptr->mVolume -= current->mVolume & 0xF;
            if (vcptr->mVolume < 0) {
                vcptr->mVolume = 0;
            }
            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case 0x7: {
            vcptr->mVolume += current->mVolume & 0xF;
            if (vcptr->mVolume > 64) {
                vcptr->mVolume = 64;
            }
            vcptr->mNoteControl |= MUSIC_VOLUME;
            break;
        }
        case 0xB: {
            cptr->mVibDepth = current->mVolume & 0xF;

            cptr->vibrato();

            cptr->mVibPos += cptr->mVibSpeed;
            if (cptr->mVibPos > 31) {
                cptr->mVibPos -= 64;
            }
            break;
        }
        case 0xD: {
            vcptr->mPan -= current->mVolume & 0xF;
            vcptr->mNoteControl |= MUSIC_PAN;
            break;
        }
        case 0xE: {
            vcptr->mPan += current->mVolume & 0xF;
            vcptr->mNoteControl |= MUSIC_PAN;
            break;
        }
        case 0xF: {
            cptr->portamento();
            break;
        }
        }

        switch (effect) {
        case XM_ARPEGGIO: {
            if (current->mEffectParameter > 0) {
                switch (mTick % 3) {
                case 1: {
                    if (mMasterFlags & XM_LINEARFREQUENCY) {
                        vcptr->mFrequencyDelta = -(int)paramx << 6;
                    } else {
                        int period1, period2;

                        getAmigaPeriod(cptr->mRealNote + paramx, sptr->mFineTune, &period1);
                        getAmigaPeriod(cptr->mRealNote, sptr->mFineTune, &period2);

                        vcptr->mFrequencyDelta = period1 - period2;
                    }
                    break;
                }
                case 2: {
                    if (mMasterFlags & XM_LINEARFREQUENCY) {
                        vcptr->mFrequencyDelta = -(int)paramy << 6;
                    } else {
                        int period1, period2;

                        getAmigaPeriod(cptr->mRealNote + paramy, sptr->mFineTune, &period1);
                        getAmigaPeriod(cptr->mRealNote, sptr->mFineTune, &period2);

                        vcptr->mFrequencyDelta = period1 - period2;
                    }
                    break;
                }
                }

                vcptr->mNoteControl |= MUSIC_FREQ;
            }
            break;
        }
        case XM_PORTAUP: {
            vcptr->mFrequencyDelta = 0;

            vcptr->mFrequency -= cptr->mPortaUp << 2;
            if (vcptr->mFrequency < 56) {
                vcptr->mFrequency = 56;
            }

            vcptr->mNoteControl |= MUSIC_FREQ;
            break;
        }
        case XM_PORTADOWN: {
            vcptr->mFrequencyDelta = 0;

            vcptr->mFrequency += cptr->mPortaDown << 2;

            vcptr->mNoteControl |= MUSIC_FREQ;
            break;
        }
        case XM_PORTATO: {
            vcptr->mFrequencyDelta = 0;

            cptr->portamento();
            break;
        }
        case XM_VIBRATO: {
            cptr->vibrato();

            cptr->mVibPos += cptr->mVibSpeed;
            if (cptr->mVibPos > 31) {
                cptr->mVibPos -= 64;
            }
            break;
        }
        case XM_PORTATOVOLSLIDE: {
            vcptr->mFrequencyDelta = 0;

            cptr->portamento();

            paramx = cptr->mVolumeSlide >> 4;
            paramy = cptr->mVolumeSlide & 0xF;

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
        case XM_VIBRATOVOLSLIDE: {
            cptr->vibrato();

            cptr->mVibPos += cptr->mVibSpeed;
            if (cptr->mVibPos > 31) {
                cptr->mVibPos -= 64;
            }

            paramx = cptr->mVolumeSlide >> 4;
            paramy = cptr->mVolumeSlide & 0xF;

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
        case XM_TREMOLO: {
            cptr->tremolo();
            break;
        }
        case XM_VOLUMESLIDE: {
            paramx = cptr->mVolumeSlide >> 4;
            paramy = cptr->mVolumeSlide & 0xF;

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
        case XM_SPECIAL: {
            switch (paramx) {
            case XM_NOTECUT: {
                if (mTick == paramy) {
                    vcptr->mVolume = 0;
                    vcptr->mNoteControl |= MUSIC_VOLUME;
                }
                break;
            }
            case XM_RETRIG: {
                if (!paramy) {
                    break;
                }

                if (!(mTick % paramy)) {
                    vcptr->mNoteControl |= MUSIC_TRIGGER;
                    vcptr->mNoteControl |= MUSIC_VOLUME;
                    vcptr->mNoteControl |= MUSIC_FREQ;
                }
                break;
            }
            case XM_NOTEDELAY: {
                if (mTick == paramy) {
                    spawnNewChannel(cptr, vcptr, sptr, &vcptr);

                    vcptr->mFrequency = cptr->mPeriod;
                    vcptr->mNoteControl |= MUSIC_FREQ;
                    vcptr->mNoteControl |= MUSIC_TRIGGER;

                    processNote(current, cptr, vcptr, iptr, sptr);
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
        case XM_MULTIRETRIG: {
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
                        vcptr->mVolume = vcptr->mVolume * 2 / 3;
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
                    case 14: {
                        vcptr->mVolume = vcptr->mVolume * 3 / 2;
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

                vcptr->mNoteControl |= MUSIC_VOLUME;
                vcptr->mNoteControl |= MUSIC_TRIGGER;
            }
            break;
        }
        case XM_GLOBALVOLSLIDE: {
            paramx = mGlobalVolumeSlide >> 4;
            paramy = mGlobalVolumeSlide & 0xF;

            if (paramx) {
                mGlobalVolume += paramx;
                if (mGlobalVolume > 64) {
                    mGlobalVolume = 64;
                }
            } else if (paramy) {
                mGlobalVolume -= paramy;
                if (mGlobalVolume < 0) {
                    mGlobalVolume = 0;
                }
            }
            break;
        }
        case XM_PANSLIDE: {
            paramx = cptr->mPanSlide >> 4;
            paramy = cptr->mPanSlide & 0xF;

            if (paramx) {
                vcptr->mPan += paramx;
                if (vcptr->mPan > 255) {
                    vcptr->mPan = 255;
                }
            } else if (paramy) {
                vcptr->mPan -= paramy;
                if (vcptr->mPan < 0) {
                    vcptr->mPan = 0;
                }
            }

            vcptr->mNoteControl |= MUSIC_PAN;
            break;
        }
        case XM_TREMOR: {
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
        }

        cptr->instrumentVibrato(iptr);

        updateFlags((MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext(), sptr);
    }

    return FMOD_OK;
}

FMOD_RESULT CodecXM::update(bool audible) {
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
                if (mNextRow >= mPattern[mOrderList[mOrder]].mRows) {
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
    }

    mPCMOffset += mMixSamplesPerTick;

    return FMOD_OK;
}

FMOD_RESULT CodecXM::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    int count;
    int numrealchannels;
    unsigned int mainhdrsize;
    unsigned int filesize;
    unsigned short numpatterns = 0;
    char str[256];
    unsigned char byte;

    if (!(mFile->mFlags & FILE_SEEKABLE)) {
        return FMOD_ERR_FORMAT;
    }

    init(FMOD_SOUND_TYPE_XM);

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

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(str, 1, 17, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strncmp(str, "Extended Module: ", 17)) {
        return FMOD_ERR_FORMAT;
    }

    for (count = 0; count < MUSIC_MAXCHANNELS; count++) {
        mMusicChannel[count] = 0;
    }

    mPattern = 0;
    mPanSeparation = 1.0f;
    mMasterSpeed = 1.0f;
    mDefaultSpeed = 6;
    mDefaultBPM = 125;
    mDefaultGlobalVolume = 64;
    mNumPatterns = 0;
    mRestart = 0;
    mNumSamples = 0;

    result = mFile->read(mSongName, 1, 20, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->getByte(&byte);
    if (result != FMOD_OK) {
        return result;
    }

    if (byte != 0x1A) {
        return FMOD_ERR_FORMAT;
    }

    result = mFile->seek(60, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(&mainhdrsize, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mNumOrders);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mRestart);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mNumChannels);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&numpatterns);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mNumInstruments);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mMasterFlags);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mDefaultSpeed);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord((unsigned int *)&mDefaultBPM);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->read(mOrderList, 1, 256, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = metaData(FMOD_TAGTYPE_FMOD, "Number of channels", &mNumChannels, sizeof(mNumChannels), FMOD_TAGDATATYPE_INT, false);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < mNumChannels; count++) {
        mMusicChannel[count] = FMOD_Object_Calloc(MusicChannelXM, 2342);
        if (!mMusicChannel[count]) {
            return FMOD_ERR_MEMORY;
        }
    }

    result = mFile->seek(60 + mainhdrsize, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    mNumPatterns = 0;
    for (count = 0; count < mNumOrders; count++) {
        if (mOrderList[count] >= mNumPatterns) {
            mNumPatterns = mOrderList[count] + 1;
        }
    }

    mNumPatternsMem = mNumPatterns > numpatterns ? mNumPatterns : numpatterns;
    mPattern = (MusicPattern *)FMOD_Memory_Calloc(mNumPatternsMem * sizeof(MusicPattern), 2373);
    if (!mPattern) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < numpatterns; count++) {
        MusicPattern *pptr = &mPattern[count];
        unsigned int patternhdrsize;
        unsigned short packedsize;
        unsigned short rows;

        result = mFile->read(&patternhdrsize, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getWord(&rows);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getWord(&packedsize);
        if (result != FMOD_OK) {
            return result;
        }

        pptr->mRows = rows;
        pptr->mData = (MusicNote *)FMOD_Memory_Calloc(mNumChannels * pptr->mRows * sizeof(MusicNote), 2424);
        if (!pptr->mData) {
            return FMOD_ERR_MEMORY;
        }

        if (packedsize) {
            int count2;
            MusicNote *nptr = pptr->mData;

            for (count2 = 0; count2 < pptr->mRows * mNumChannels; count2++) {
                unsigned char dat;

                result = mFile->getByte(&dat);
                if (result != FMOD_OK) {
                    return result;
                }

                if (dat & 0x80) {
                    if (dat & 1) {
                        result = mFile->getByte(&nptr->mNote);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                    if (dat & 2) {
                        result = mFile->getByte(&nptr->mNumber);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                    if (dat & 4) {
                        result = mFile->getByte(&nptr->mVolume);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                    if (dat & 8) {
                        result = mFile->getByte(&nptr->mEffect);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                    if (dat & 16) {
                        result = mFile->getByte(&nptr->mEffectParameter);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                } else {
                    if (dat) {
                        nptr->mNote = dat;
                    }

                    result = mFile->getByte(&nptr->mNumber);
                    if (result != FMOD_OK) {
                        return result;
                    }
                    result = mFile->getByte(&nptr->mVolume);
                    if (result != FMOD_OK) {
                        return result;
                    }
                    result = mFile->getByte(&nptr->mEffect);
                    if (result != FMOD_OK) {
                        return result;
                    }
                    result = mFile->getByte(&nptr->mEffectParameter);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }

                if (nptr->mNote == 97) {
                    nptr->mNote = XM_KEYOFFNOTE;
                }
                if (nptr->mNumber > 128) {
                    nptr->mNumber = 0;
                }

                nptr++;
            }
        }
    }

    if (mNumPatterns > numpatterns) {
        for (count = numpatterns; count < mNumPatterns; count++) {
            MusicPattern *pptr = &mPattern[count];

            pptr->mRows = 64;
            pptr->mData = (MusicNote *)FMOD_Memory_Calloc(mNumChannels * pptr->mRows * sizeof(MusicNote), 2546);
            if (!pptr->mData) {
                return FMOD_ERR_MEMORY;
            }
        }
    }

    mInstrument = (MusicInstrument *)FMOD_Memory_Calloc(mNumInstruments * sizeof(MusicInstrument), 2559);
    if (!mInstrument) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumInstruments; count++) {
        unsigned int count2;
        MusicInstrument *iptr = &mInstrument[count];
        void *buffer = 0;
        unsigned int bufferlen = 0;
        unsigned int instsize;
        unsigned int offset;
        unsigned short numsamples;

        mFile->tell(&offset);

        result = mFile->read(&instsize, 4, 1, 0);
        if (result != FMOD_OK) {
            break;
        }

        offset += instsize;

        result = mFile->read(iptr->mName, 1, 22, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getWord(&numsamples);
        if (result != FMOD_OK) {
            return result;
        }

        iptr->mNumSamples = numsamples;

        if (iptr->mNumSamples) {
            unsigned int samplehdrsize;

            result = mFile->read(&samplehdrsize, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->read(iptr->mKeyMap, 1, 96, 0);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->read(iptr->mVolumePoints, 2, 24, 0);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->read(iptr->mPanPoints, 2, 24, 0);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVolumeNumPoints);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mPanNumPoints);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVolumeSustain);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVolumeLoopStart);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVolumeLoopEnd);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mPanSustain);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mPanLoopStart);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mPanLoopEnd);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVolumeType);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mPanType);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVibratoType);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVibratoSweep);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVibratoDepth);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getByte(&iptr->mVibratoRate);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getWord(&iptr->mVolumeFade);
            if (result != FMOD_OK) {
                return result;
            }

            iptr->mVolumeFade *= 2;

            if (iptr->mVolumeNumPoints < 2) {
                iptr->mVolumeType = 0;
            }
            if (iptr->mPanNumPoints < 2) {
                iptr->mPanType = 0;
            }

            result = mFile->seek(offset, SEEK_SET);
            if (result != FMOD_OK) {
                return result;
            }

            for (count2 = 0; count2 < numsamples; count2++) {
                MusicSample *sptr = &iptr->mSample[count2];
                unsigned int samplelenbytes;
                char sample_name[22];
                char s[256];
                unsigned char flags;
                FMOD_MODE mode;
                FMOD_SOUND_FORMAT format;
                int numchannels;

                memset(sptr, 0, sizeof(MusicSample));

                mNumSamples++;

                result = mFile->read(&samplelenbytes, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mFile->read(&sptr->mLoopStart, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mFile->read(&sptr->mLoopLength, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mFile->getByte(&sptr->mDefaultVolume);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mFile->getByte(&sptr->mFineTune);
                if (result != FMOD_OK) {
                    return result;
                }

                mode = FMOD_SOFTWARE | FMOD_2D;
                numchannels = 1;
                format = FMOD_SOUND_FORMAT_PCM8;

                result = mFile->getByte(&flags);
                if (result != FMOD_OK) {
                    return result;
                }

                if (flags & 1) {
                    mode |= FMOD_LOOP_NORMAL;
                }
                if (flags & 2) {
                    mode &= ~FMOD_LOOP_NORMAL;
                    mode |= FMOD_LOOP_BIDI;
                }
                if (flags & 16) {
                    format = FMOD_SOUND_FORMAT_PCM16;
                }
                if (flags & 32) {
                    numchannels = 2;
                }

                if (!(mode & FMOD_LOOP_NORMAL) && !(mode & FMOD_LOOP_BIDI)) {
                    sptr->mLoopStart = 0;
                    sptr->mLoopLength = samplelenbytes;
                }

                if (!sptr->mLoopLength) {
                    sptr->mLoopStart = 0;
                    mode &= ~(FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI);
                    mode |= FMOD_LOOP_OFF;
                    sptr->mLoopLength = samplelenbytes;
                }

                sptr->mLength = samplelenbytes;
                sptr->mLoopStart = sptr->mLoopStart / (format == FMOD_SOUND_FORMAT_PCM8 ? 1 : 2) / numchannels;
                sptr->mLoopLength = sptr->mLoopLength / (format == FMOD_SOUND_FORMAT_PCM8 ? 1 : 2) / numchannels;

                result = mFile->getByte(&sptr->mDefaultPan);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mFile->getByte(&sptr->mRelative);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mFile->getByte((unsigned char *)0);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mFile->read(sample_name, 1, 22, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                sprintf(s, "Sample name %d", count);
                result = metaData(FMOD_TAGTYPE_FMOD, s, sample_name, 28, FMOD_TAGDATATYPE_STRING, false);
                if (result != FMOD_OK) {
                    return result;
                }

                if (samplelenbytes) {
                    FMOD_CREATESOUNDEXINFO exinfo;

                    memset(&exinfo, 0, sizeof(FMOD_CREATESOUNDEXINFO));
                    exinfo.cbsize = sizeof(FMOD_CREATESOUNDEXINFO);
                    exinfo.length = samplelenbytes;
                    exinfo.numchannels = 1;
                    exinfo.defaultfrequency = 44100;
                    exinfo.format = format;

                    result = mSystem->createSound(0, mode | FMOD_OPENUSER, &exinfo, &sptr->mSound);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (mode & FMOD_LOOP_NORMAL || mode & FMOD_LOOP_BIDI) {
                        sptr->mSound->setLoopPoints(sptr->mLoopStart, FMOD_TIMEUNIT_PCM, sptr->mLoopStart + sptr->mLoopLength - 1, FMOD_TIMEUNIT_PCM);
                    }
                }
            }

            for (; count2 < 16; count2++) {
                iptr->mSample[count2].mSound = 0;
            }

            for (count2 = 0; count2 < numsamples; count2++) {
                MusicSample *sptr = &iptr->mSample[count2];
                unsigned int samplelenbytes = 0;
                FMOD_SOUND_FORMAT format;
                int channels;

                if (sptr->mSound) {
                    samplelenbytes = sptr->mLength;
                    sptr->mSound->getFormat(0, &format, &channels, 0);
                }

                if (samplelenbytes) {
                    if (samplelenbytes > bufferlen) {
                        buffer = FMOD_Memory_ReAlloc(buffer, samplelenbytes + 16, 2919);
                        if (!buffer) {
                            return FMOD_ERR_MEMORY;
                        }

                        bufferlen = samplelenbytes;
                    }

                    result = mFile->read(buffer, 1, samplelenbytes, 0);
                    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                        return result;
                    }

                    if (!FMOD_strncmp((char *)buffer + 4, "OggS", 4)) {
                        FMOD_CREATESOUNDEXINFO exinfo;
                        FMOD_MODE mode;

                        memset(&exinfo, 0, sizeof(FMOD_CREATESOUNDEXINFO));
                        exinfo.cbsize = sizeof(FMOD_CREATESOUNDEXINFO);
                        exinfo.length = samplelenbytes;
                        exinfo.numchannels = sptr->mSound->mChannels;
                        exinfo.defaultfrequency = (int)sptr->mSound->mDefaultFrequency;
                        exinfo.format = sptr->mSound->mFormat;

                        mode = sptr->mSound->mMode;

                        sptr->mSound->release();
                        sptr->mSound = 0;

                        mode &= ~FMOD_OPENUSER;
                        mode |= FMOD_OPENMEMORY;

                        result = mSystem->createSound((char *)buffer + 4, mode, &exinfo, &sptr->mSound);
                        if (result == FMOD_OK) {
                            if (mode & FMOD_LOOP_NORMAL || mode & FMOD_LOOP_BIDI) {
                                result = sptr->mSound->setLoopPoints(sptr->mLoopStart, FMOD_TIMEUNIT_PCM, sptr->mLoopStart + sptr->mLoopLength - 1, FMOD_TIMEUNIT_PCM);
                                if (result != FMOD_OK) {
                                    return result;
                                }
                            }
                        }
                    } else {
                        void *ptr1, *ptr2;
                        unsigned int len1, len2;
                        unsigned int count3;

                        if (sptr->mSound->mMode & FMOD_SOUND_FORMAT_PCM16) {
                            short *wptr = (short *)buffer;

                            for (count3 = 0; count3 < samplelenbytes >> 1; count3++) {
                                wptr[count3] = FMOD_SWAPENDIAN_WORD(wptr[count3]);
                            }
                        }

                        result = sptr->mSound->lock(0, samplelenbytes, &ptr1, &ptr2, &len1, &len2);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        if (ptr1 && len1) {
                            int newval, oldval;

                            memcpy(ptr1, buffer, samplelenbytes);

                            oldval = 0;

                            if (format == FMOD_SOUND_FORMAT_PCM8) {
                                unsigned char *ptr = (unsigned char *)ptr1;

                                for (count3 = 0; count3 < samplelenbytes; count3++) {
                                    newval = *ptr + oldval;
                                    *ptr++ = newval;
                                    oldval = newval;
                                }
                            } else if (format == FMOD_SOUND_FORMAT_PCM16) {
                                unsigned short *ptr = (unsigned short *)ptr1;

                                for (count3 = 0; count3 < samplelenbytes >> 1; count3++) {
                                    newval = *ptr + oldval;
                                    *ptr++ = newval;
                                    oldval = newval;
                                }
                            }
                        }

                        result = sptr->mSound->unlock(ptr1, ptr2, len1, len2);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                }
            }

            if (buffer) {
                FMOD_Memory_Free(buffer, 3031);
            }
        } else {
            for (count2 = 0; count2 < 16; count2++) {
                iptr->mSample[count2].mSound = 0;
            }

            result = mFile->seek(offset, SEEK_SET);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    mSample = 0;
    if (mNumSamples) {
        mSample = (MusicSample **)FMOD_Memory_Calloc(mNumSamples * sizeof(MusicSample *), 3059);
        if (!mSample) {
            return FMOD_ERR_MEMORY;
        }
    }

    {
        int samplecount = 0;

        for (count = 0; count < mNumInstruments; count++) {
            int count2;
            MusicInstrument *iptr = &mInstrument[count];

            for (count2 = 0; count2 < iptr->mNumSamples; count2++) {
                mSample[samplecount] = &iptr->mSample[count2];
                samplecount++;
            }
        }
    }

    mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 3086);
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
        FMOD_strcpy(description.name, "FMOD XM Target Unit");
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

    mVirtualChannel = (MusicVirtualChannel *)FMOD_Memory_Calloc(sizeof(MusicVirtualChannel) * mNumVirtualChannels, 3151);
    if (!mVirtualChannel) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumVirtualChannels; count++) {
        new (&mVirtualChannel[count]) MusicVirtualChannel;
    }

    numrealchannels = mNumVirtualChannels * 2;

    mChannelPool = FMOD_Object_Calloc(ChannelPool, 3168);
    if (!mChannelPool) {
        return FMOD_ERR_MEMORY;
    }

    result = mChannelPool->init(mSystem, 0, numrealchannels);
    if (result != FMOD_OK) {
        return result;
    }

    mChannelSoftware = (ChannelSoftware *)FMOD_Memory_Calloc(sizeof(ChannelSoftware) * numrealchannels, 3180);
    if (!mChannelSoftware) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < numrealchannels; count++) {
        new (&mChannelSoftware[count]) ChannelSoftware;

        mChannelPool->setChannel(count, &mChannelSoftware[count], mDSPHead);

        mChannelSoftware[count].mFlags |= 0x800;
    }

    if (usermode & FMOD_ACCURATETIME || usermode & FMOD_CREATESAMPLE) {
        mVisited = (unsigned char *)FMOD_Memory_Calloc(mNumOrders * 256, 3196);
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

FMOD_RESULT CodecXM::closeInternal() {
    int count;

    stop();

    if (mSample) {
        for (count = 0; count < mNumSamples; count++) {
            if (mSample[count] && mSample[count]->mSound) {
                mSample[count]->mSound->release();
                mSample[count]->mSound = 0;
                mSample[count] = 0;
            }
        }

        FMOD_Memory_Free(mSample, 3255);
        mSample = 0;
    }

    if (mInstrument) {
        FMOD_Memory_Free(mInstrument, 3261);
        mInstrument = 0;
    }

    if (mVirtualChannel) {
        FMOD_Memory_Free(mVirtualChannel, 3267);
        mVirtualChannel = 0;
    }

    if (mChannelPool) {
        mChannelPool->release();
        mChannelPool = 0;
    }

    if (mChannelSoftware) {
        FMOD_Memory_Free(mChannelSoftware, 3278);
        mChannelSoftware = 0;
    }

    if (mPattern) {
        for (count = 0; count < mNumPatterns; count++) {
            if (mPattern[count].mData) {
                FMOD_Memory_Free(mPattern[count].mData, 3288);
                mPattern[count].mData = 0;
            }
        }

        FMOD_Memory_Free(mPattern, 3293);
        mPattern = 0;
    }

    for (count = 0; count < mNumChannels; count++) {
        if (mMusicChannel[count]) {
            FMOD_Memory_Free(mMusicChannel[count], 3301);
            mMusicChannel[count] = 0;
        }
    }

    if (mVisited) {
        FMOD_Memory_Free(mVisited, 3308);
        mVisited = 0;
    }

    if (mDSPHead) {
        mDSPHead->release();
        mDSPHead = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecXM::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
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

FMOD_RESULT CodecXM::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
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

FMOD_RESULT CodecXM::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecXM *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecXM::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecXM *)codec_state)->closeInternal();
}

FMOD_RESULT CodecXM::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecXM *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecXM::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecXM *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
