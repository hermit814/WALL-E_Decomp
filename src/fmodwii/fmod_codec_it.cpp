#pragma legacy_struct_alignment on

#include "fmod_codec_it.h"
#include "fmod_globals.h"
#include "fmod_localcriticalsection.h"
#include "fmod_math.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_codec_it.cpp"

namespace FMOD {

#define IT_GETPERIOD(_note, _speed) (8363 * gITLogPeriodTable[_note] / (_speed))

FMOD_CODEC_DESCRIPTION_EX itcodec;

FMOD_CODEC_DESCRIPTION_EX *CodecIT::getDescriptionEx() {
    memset(&itcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    itcodec.name = "FMOD IT Codec";
    itcodec.version = 0x00010100;
    itcodec.timeunits = FMOD_TIMEUNIT_PCM | FMOD_TIMEUNIT_MODROW | FMOD_TIMEUNIT_MODORDER | FMOD_TIMEUNIT_MODPATTERN;
    itcodec.defaultasstream = 1;
    itcodec.open = &CodecIT::openCallback;
    itcodec.close = &CodecIT::closeCallback;
    itcodec.read = &CodecIT::readCallback;
    itcodec.getlength = &MusicSong::getLengthCallback;
    itcodec.setposition = &CodecIT::setPositionCallback;
    itcodec.getposition = &MusicSong::getPositionCallback;

    itcodec.mType = FMOD_SOUND_TYPE_IT;
    itcodec.mSize = sizeof(CodecIT);

    return &itcodec;
}

FMOD_RESULT CodecIT::calculateLength() {
    waveformat[0].lengthpcm = 0;

    play();

    while (!mFinished) {
        update(false);

        waveformat[0].lengthpcm += mMixSamplesPerTick;
    }

    stop();

    return FMOD_OK;
}

FMOD_RESULT CodecIT::readBits(unsigned char numbits, unsigned int *value) {
    unsigned int retval;
    unsigned int val;
    unsigned int nbits;

    if (numbits <= mSourceRemBits) {
        retval = *mSourcePosition;
        retval = FMOD_SWAPENDIAN_DWORD(retval);
        val = retval;
        retval &= (1 << numbits) - 1;
        val >>= numbits;
        *mSourcePosition = FMOD_SWAPENDIAN_DWORD(val);
        mSourceRemBits -= numbits;
    } else {
        nbits = numbits - mSourceRemBits;
        retval = *mSourcePosition++;
        retval = FMOD_SWAPENDIAN_DWORD(retval);
        val = *mSourcePosition;
        val = FMOD_SWAPENDIAN_DWORD(val);
        retval |= (val & ((1 << nbits) - 1)) << mSourceRemBits;
        val >>= nbits;
        *mSourcePosition = FMOD_SWAPENDIAN_DWORD(val);
        mSourceRemBits = 32 - nbits;
    }

    if (value) {
        *value = retval;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecIT::readBlock(signed char **module) {
    unsigned char *src = (unsigned char *)*module;
    unsigned short size;

    size = (src[1] << 8) | src[0];
    *module += 2;

    mSourceBuffer = (unsigned int *)FMOD_Memory_Alloc(size * 2, 225);
    if (!mSourceBuffer) {
        return FMOD_ERR_MEMORY;
    }

    memcpy(mSourceBuffer, *module, size);
    *module += size;

    mSourcePosition = mSourceBuffer;
    mSourceRemBits = 32;

    return FMOD_OK;
}

FMOD_RESULT CodecIT::freeBlock() {
    if (mSourceBuffer) {
        FMOD_Memory_Free(mSourceBuffer, 258);
        mSourceBuffer = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecIT::decompress8(void **module, void *dst, int len, bool it215, int channels) {
    FMOD_RESULT result;
    signed char *destbuf;
    unsigned short blklen;
    unsigned short blkpos;
    unsigned char width;
    unsigned int value;
    signed char d1, d2;
    signed char *destpos;

    destbuf = (signed char *)dst;
    if (!destbuf) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!module || !*module) {
        return FMOD_ERR_INVALID_PARAM;
    }

    destpos = destbuf;

    while (len) {
        result = readBlock((signed char **)module);
        if (result != FMOD_OK) {
            return result;
        }

        blklen = (len < 0x8000) ? len : 0x8000;
        blkpos = 0;
        width = 9;
        d1 = d2 = 0;

        while (blkpos < blklen) {
            signed char v;

            readBits(width, &value);

            if (width < 7) {
                if (value == 1 << (width - 1)) {
                    readBits(3, &value);
                    value++;
                    width = (value < width) ? value : value + 1;
                    continue;
                }
            } else if (width < 9) {
                unsigned char border = (0xFF >> (9 - width)) - 4;

                if (value > border && value <= (border + 8)) {
                    value -= border;
                    width = (value < width) ? value : value + 1;
                    continue;
                }
            } else if (width == 9) {
                if (value & 0x100) {
                    width = (value + 1) & 0xFF;
                    continue;
                }
            } else {
                freeBlock();
                return FMOD_ERR_FORMAT;
            }

            if (width < 8) {
                signed char shift = 8 - width;

                v = value << shift;
                v >>= shift;
            } else {
                v = (signed char)value;
            }

            d1 += v;
            d2 += d1;

            *(destpos += channels) = it215 ? d2 : d1;
            blkpos++;
        }

        freeBlock();
        len -= blklen;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecIT::decompress16(void **module, void *dst, int len, bool it215, int channels) {
    FMOD_RESULT result;
    signed short *destbuf;
    unsigned short blklen;
    unsigned short blkpos;
    unsigned char width;
    unsigned int value;
    signed short d1, d2;
    signed short *destpos;

    destbuf = (signed short *)dst;
    if (!destbuf) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!module || !*module) {
        return FMOD_ERR_INVALID_PARAM;
    }

    destpos = destbuf;

    while (len) {
        result = readBlock((signed char **)module);
        if (result != FMOD_OK) {
            return result;
        }

        blklen = (len < 0x4000) ? len : 0x4000;
        blkpos = 0;
        width = 17;
        d1 = d2 = 0;

        while (blkpos < blklen) {
            signed short v;

            readBits(width, &value);

            if (width < 7) {
                if (value == 1 << (width - 1)) {
                    readBits(4, &value);
                    value++;
                    width = (value < width) ? value : value + 1;
                    continue;
                }
            } else if (width < 17) {
                unsigned short border = (0xFFFF >> (17 - width)) - 8;

                if (value > border && value <= (unsigned short)(border + 16)) {
                    value -= border;
                    width = (value < width) ? value : value + 1;
                    continue;
                }
            } else if (width == 17) {
                if (value & 0x10000) {
                    width = (value + 1) & 0xFF;
                    continue;
                }
            } else {
                freeBlock();
                return FMOD_ERR_FORMAT;
            }

            if (width < 16) {
                unsigned char shift = 16 - width;

                v = (value << shift) & 0xFFFF;
                v >>= shift;
            } else {
                v = (signed short)value;
            }

            d1 += v;
            d2 += d1;

            *(destpos += channels) = it215 ? d2 : d1;
            blkpos++;
        }

        freeBlock();
        len -= blklen;
    }

    return FMOD_OK;
}

FMOD_RESULT MusicChannelIT::volumeSlide() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();

    if (!(mVolumeSlide & 0xF)) {
        mVolume += mVolumeSlide >> 4;
    }
    if (!(mVolumeSlide >> 4)) {
        mVolume -= mVolumeSlide & 0xF;
    }

    if (mVolume > 64) {
        mVolume = 64;
    }
    if (mVolume < 0) {
        mVolume = 0;
    }

    vcptr->mNoteControl |= MUSIC_VOLUME;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelIT::portamento() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();
    MusicSong *song = mSong;

    if (mPortaReached) {
        return FMOD_OK;
    }

    if (vcptr->mFrequency < mPortaTarget) {
        if (song->mMasterFlags & IT_COMPATGXX) {
            vcptr->mFrequency += (int)mPortaSpeed << 2;
        } else {
            vcptr->mFrequency += (int)mPortaUpDown << 2;
        }
        if (vcptr->mFrequency >= mPortaTarget) {
            vcptr->mFrequency = mPortaTarget;
            mPortaReached = true;
        }
    } else if (vcptr->mFrequency > mPortaTarget) {
        if (song->mMasterFlags & IT_COMPATGXX) {
            vcptr->mFrequency -= (int)mPortaSpeed << 2;
        } else {
            vcptr->mFrequency -= (int)mPortaUpDown << 2;
        }
        if (vcptr->mFrequency < mPortaTarget) {
            vcptr->mFrequency = mPortaTarget;
            mPortaReached = true;
        }
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelIT::vibrato() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();
    MusicSong *song = mSong;
    int delta;
    unsigned char temp = mVibPos & 31;

    switch (mVibWave) {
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
    delta <<= 1;

    if (song->mMasterFlags & IT_OLDEFFECTS) {
        delta <<= 1;
    }

    mVibPos += mVibSpeed;
    if (mVibPos > 31) {
        mVibPos -= 64;
    }

    if (mVibPos >= 0) {
        vcptr->mFrequencyDelta -= delta;
    } else {
        vcptr->mFrequencyDelta += delta;
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelIT::fineVibrato() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();
    MusicSong *song = mSong;
    int delta;
    unsigned char temp = mVibPos & 31;

    switch (mVibWave) {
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

    if (song->mMasterFlags & IT_OLDEFFECTS) {
        delta <<= 1;
    }

    if (mVibPos >= 0) {
        vcptr->mFrequencyDelta += delta;
    } else {
        vcptr->mFrequencyDelta -= delta;
    }

    mVibPos += mVibSpeed;
    if (mVibPos > 31) {
        mVibPos -= 64;
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelIT::tremolo() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();
    unsigned char temp = mTremoloPos & 31;

    switch (mTremoloWave) {
    case 0:
        mVolumeDelta = gSineTable[temp];
        break;
    case 1:
        temp <<= 3;
        if (mTremoloPos < 0) {
            temp = 255 - temp;
        }
        mVolumeDelta = temp;
        break;
    case 2:
        mVolumeDelta = 255;
        break;
    case 3:
        mVolumeDelta = gSineTable[temp];
        break;
    }

    mVolumeDelta *= mTremoloDepth;
    mVolumeDelta >>= 6;

    if (mTremoloPos >= 0) {
        if (mVolume + mVolumeDelta > 64) {
            mVolumeDelta = 64 - mVolume;
        }
    } else {
        if ((short)(mVolume - mVolumeDelta) < 0) {
            mVolumeDelta = mVolume;
        }

        mVolumeDelta = -mVolumeDelta;
    }

    mTremoloPos += mTremoloSpeed;
    if (mTremoloPos > 31) {
        mTremoloPos -= 64;
    }

    vcptr->mNoteControl |= MUSIC_VOLUME;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelIT::panbrello() {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();

    switch (mPanbrelloWave) {
    case 0:
        vcptr->mPanDelta = gFineSineTable[mPanbrelloPos];
        break;
    case 1:
        vcptr->mPanDelta = (128 - mPanbrelloPos) >> 1;
        break;
    case 2:
        if (mPanbrelloPos < 128) {
            vcptr->mPanDelta = 64;
        } else {
            vcptr->mPanDelta = -64;
        }
        break;
    case 3:
        vcptr->mPanDelta = gFineSineTable[mPanbrelloPos];
        break;
    }

    vcptr->mPanDelta = (vcptr->mPanDelta * mPanbrelloDepth) >> 5;

    if (mPanbrelloPos >= 0) {
        if (vcptr->mPan + vcptr->mPanDelta > 64) {
            vcptr->mPanDelta = 64 - vcptr->mPan;
        }
    } else {
        if ((short)(vcptr->mPan - vcptr->mPanDelta) < 0) {
            vcptr->mPanDelta = vcptr->mPan;
        }

        vcptr->mPanDelta = -vcptr->mPanDelta;
    }

    mPanbrelloPos += mPanbrelloSpeed;
    if (mPanbrelloPos > 255) {
        mPanbrelloPos -= 256;
    }

    vcptr->mNoteControl |= MUSIC_PAN;

    return FMOD_OK;
}

FMOD_RESULT CodecIT::processEnvelope(MusicEnvelopeState *env, MusicVirtualChannel *vcptr, int numpoints, MusicEnvelopeNode *points, int type, int loopstart, int loopend, int susloopstart, int susloopend, unsigned char control) {
    if (env->mPosition < numpoints) {
        if (env->mTick != points[env->mPosition].mTick) {
            env->mFraction += env->mDelta;
            if (env->mFraction < 0 && type == MUSIC_VOLUME) {
                env->mFraction = 0;
            }
        } else {
            while (env->mTick == points[env->mPosition].mTick && env->mPosition < numpoints) {
                int currpos, nextpos;
                int currtick, nexttick;
                int currvalue, nextvalue;
                int tickdiff;

handleloop:
                currpos = env->mPosition;
                nextpos = env->mPosition + 1;

                currtick = points[currpos].mTick;
                nexttick = points[nextpos].mTick;
                currvalue = points[currpos].mValue << 16;
                nextvalue = points[nextpos].mValue << 16;

                if ((type & IT_ENVELOPE_SUSTAIN) && currpos >= susloopend && !vcptr->mKeyOff) {
                    if (susloopend == susloopstart) {
                        env->mValue = points[currpos].mValue;
                        return FMOD_OK;
                    } else {
                        env->mPosition = susloopstart;
                        env->mTick = points[env->mPosition].mTick - 1;
                        goto handleloop;
                    }
                } else if ((type & IT_ENVELOPE_LOOP) && currpos >= loopend) {
                    if (loopend <= loopstart) {
                        env->mValue = points[loopstart].mValue;
                        return FMOD_OK;
                    } else {
                        env->mPosition = loopstart;
                        env->mTick = points[env->mPosition].mTick - 1;
                        goto handleloop;
                    }
                }

                if (currpos == numpoints - 1) {
                    env->mValue = points[currpos].mValue;
                    env->mStopped = true;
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
            }
        }
    }

    env->mValue = env->mFraction >> 16;
    env->mTick++;

    vcptr->mNoteControl |= control;

    return FMOD_OK;
}

FMOD_RESULT CodecIT::processPitchEnvelope(MusicVirtualChannel *vcptr, MusicInstrument *iptr, int note) {
    if (vcptr->mEnvPitchPosition < iptr->mPitchNumPoints) {
        MusicEnvelopeNode *points = iptr->mPitchEnvelope;

        if (vcptr->mEnvPitchTick != points[vcptr->mEnvPitchPosition].mTick) {
            vcptr->mEnvPitchFraction += vcptr->mEnvPitchDelta;
        } else {
            while (vcptr->mEnvPitchTick == points[vcptr->mEnvPitchPosition].mTick) {
                int currpos, nextpos;
                int currtick, nexttick;
                int currvalue, nextvalue;
                int tickdiff;

handleloop:
                currpos = vcptr->mEnvPitchPosition;
                nextpos = vcptr->mEnvPitchPosition + 1;

                currtick = points[currpos].mTick;
                nexttick = points[nextpos].mTick;

                if (mMasterFlags & IT_LINEARFREQUENCY || iptr->mPitchType & IT_ENVELOPE_FILTER) {
                    currvalue = points[currpos].mValue << 5;
                    nextvalue = points[nextpos].mValue << 5;
                } else {
                    if (points[currpos].mValue & 1) {
                        currvalue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - (int)(IT_GETPERIOD(note + (points[currpos].mValue >> 1), vcptr->mSample->mMiddleC) + IT_GETPERIOD(note + (points[currpos].mValue >> 1) + 1, vcptr->mSample->mMiddleC)) / 2;
                    } else {
                        currvalue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - IT_GETPERIOD(note + (points[currpos].mValue >> 1), vcptr->mSample->mMiddleC);
                    }
                    if (points[nextpos].mValue & 1) {
                        nextvalue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - (int)(IT_GETPERIOD(note + (points[nextpos].mValue >> 1), vcptr->mSample->mMiddleC) + IT_GETPERIOD(note + (points[nextpos].mValue >> 1) + 1, vcptr->mSample->mMiddleC)) / 2;
                    } else {
                        nextvalue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - IT_GETPERIOD(note + (points[nextpos].mValue >> 1), vcptr->mSample->mMiddleC);
                    }
                }

                currvalue <<= 16;
                nextvalue <<= 16;

                if ((iptr->mPitchType & IT_ENVELOPE_SUSTAIN) && currpos >= iptr->mPitchSusLoopEnd && !vcptr->mKeyOff) {
                    if (iptr->mPitchSusLoopEnd == iptr->mPitchSusLoopStart) {
                        if (mMasterFlags & IT_LINEARFREQUENCY || iptr->mPitchType & IT_ENVELOPE_FILTER) {
                            vcptr->mEnvPitchValue = points[currpos].mValue << 5;
                        } else {
                            if (points[currpos].mValue & 1) {
                                vcptr->mEnvPitchValue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - (int)(IT_GETPERIOD(note + (points[currpos].mValue >> 1), vcptr->mSample->mMiddleC) + IT_GETPERIOD(note + (points[currpos].mValue >> 1) + 1, vcptr->mSample->mMiddleC)) / 2;
                            } else {
                                vcptr->mEnvPitchValue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - IT_GETPERIOD(note + (points[currpos].mValue >> 1), vcptr->mSample->mMiddleC);
                            }
                        }
                        return FMOD_OK;
                    } else {
                        vcptr->mEnvPitchPosition = iptr->mPitchSusLoopStart;
                        vcptr->mEnvPitchTick = points[vcptr->mEnvPitchPosition].mTick - 1;
                        goto handleloop;
                    }
                } else if ((iptr->mPitchType & IT_ENVELOPE_LOOP) && currpos >= iptr->mPitchLoopEnd) {
                    if (iptr->mPitchLoopEnd <= iptr->mPitchLoopStart) {
                        if (mMasterFlags & IT_LINEARFREQUENCY || iptr->mPitchType & IT_ENVELOPE_FILTER) {
                            vcptr->mEnvPitchValue = points[iptr->mPitchLoopStart].mValue << 5;
                        } else {
                            if (points[currpos].mValue & 1) {
                                vcptr->mEnvPitchValue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - (int)(IT_GETPERIOD(note + (points[currpos].mValue >> 1), vcptr->mSample->mMiddleC) + IT_GETPERIOD(note + (points[currpos].mValue >> 1) + 1, vcptr->mSample->mMiddleC)) / 2;
                            } else {
                                vcptr->mEnvPitchValue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - IT_GETPERIOD(note + (points[currpos].mValue >> 1), vcptr->mSample->mMiddleC);
                            }
                        }
                        return FMOD_OK;
                    } else {
                        vcptr->mEnvPitchPosition = iptr->mPitchLoopStart;
                        vcptr->mEnvPitchTick = points[vcptr->mEnvPitchPosition].mTick - 1;
                        goto handleloop;
                    }
                }

                if (currpos == iptr->mPitchNumPoints - 1) {
                    if (mMasterFlags & IT_LINEARFREQUENCY || iptr->mPitchType & IT_ENVELOPE_FILTER) {
                        vcptr->mEnvPitchValue = points[currpos].mValue << 5;
                    } else {
                        if (points[currpos].mValue & 1) {
                            vcptr->mEnvPitchValue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - (int)(IT_GETPERIOD(note + (points[currpos].mValue >> 1), vcptr->mSample->mMiddleC) + IT_GETPERIOD(note + (points[currpos].mValue >> 1) + 1, vcptr->mSample->mMiddleC)) / 2;
                        } else {
                            vcptr->mEnvPitchValue = IT_GETPERIOD(note, vcptr->mSample->mMiddleC) - IT_GETPERIOD(note + (points[currpos].mValue >> 1), vcptr->mSample->mMiddleC);
                        }
                    }
                    vcptr->mEnvPitchStopped = true;
                    return FMOD_OK;
                }

                tickdiff = nexttick - currtick;
                if (tickdiff) {
                    vcptr->mEnvPitchDelta = (nextvalue - currvalue) / tickdiff;
                } else {
                    vcptr->mEnvPitchDelta = 0;
                }

                vcptr->mEnvPitchFraction = currvalue;
                vcptr->mEnvPitchPosition++;
            }
        }
    }

    if (!(iptr->mPitchType & IT_ENVELOPE_FILTER)) {
        vcptr->mNoteControl |= MUSIC_FREQ;
    }

    vcptr->mEnvPitchValue = vcptr->mEnvPitchFraction >> 16;
    vcptr->mEnvPitchTick++;

    return FMOD_OK;
}

FMOD_RESULT CodecIT::sampleVibrato(MusicVirtualChannel *vcptr) {
    MusicSample *sptr = vcptr->mSample;
    int delta = 0;

    switch (sptr->mVibType) {
    case 0:
        delta = gFineSineTable[vcptr->mInstrumentVibratoPos];
        break;
    case 1:
        delta = (128 - ((vcptr->mInstrumentVibratoPos + 128) % 256)) >> 1;
        break;
    case 2:
        if (vcptr->mInstrumentVibratoPos < 128) {
            delta = 64;
        } else {
            delta = -64;
        }
        break;
    case 3:
        delta = gFineSineTable[vcptr->mInstrumentVibratoPos];
        break;
    }

    delta *= sptr->mVibDepth;
    delta = delta * vcptr->mInstrumentVibratoSweepPos >> 23;

    vcptr->mFrequencyDelta -= delta;

    vcptr->mInstrumentVibratoSweepPos += sptr->mVibRate << 1;
    if (vcptr->mInstrumentVibratoSweepPos > 65536) {
        vcptr->mInstrumentVibratoSweepPos = 65536;
    }

    vcptr->mInstrumentVibratoPos += sptr->mVibSpeed;
    if (vcptr->mInstrumentVibratoPos > 255) {
        vcptr->mInstrumentVibratoPos -= 256;
    }

    vcptr->mNoteControl |= MUSIC_FREQ;

    return FMOD_OK;
}

FMOD_RESULT MusicChannelIT::processVolumeByte(MusicNote *current, bool tick0) {
    MusicVirtualChannel *vcptr = (MusicVirtualChannel *)mVirtualChannelHead.getNodeNext();
    MusicSong *song = mSong;
    unsigned char volume = current->mVolume - 1;

    if (tick0) {
        if (volume <= 64) {
            mVolume = volume;
        }

        if (volume >= 65 && volume <= 74) {
            unsigned char value = volume - 65;

            if (value) {
                mVolumeByteSlide = value;
            }

            mVolume += mVolumeByteSlide;
            if (mVolume > 64) {
                mVolume = 64;
            }
        }

        if (volume >= 75 && volume <= 84) {
            unsigned char value = volume - 75;

            if (value) {
                mVolumeByteSlide = value;
            }

            mVolume -= mVolumeByteSlide;
            if (mVolume < 0) {
                mVolume = 0;
            }
        }

        if (volume >= 128 && volume <= 192) {
            mPan = volume - 128;
            vcptr->mPan = mPan;
            vcptr->mNoteControl |= MUSIC_PAN;
        }
    }

    if (volume >= 85 && volume <= 94) {
        unsigned char value = volume - 85;

        if (value) {
            mVolumeByteSlide = value;
        }

        if (!tick0) {
            mVolume += mVolumeByteSlide;
            if (mVolume > 64) {
                mVolume = 64;
            }
        }
    }

    if (volume >= 95 && volume <= 104) {
        unsigned char value = volume - 95;

        if (value) {
            mVolumeByteSlide = value;
        }

        if (!tick0) {
            mVolume -= mVolumeByteSlide;
            if (mVolume < 0) {
                mVolume = 0;
            }
        }
    }

    if (volume >= 105 && volume <= 114) {
        unsigned char value = volume - 105;

        if (value) {
            mPortaUpDown = value;
        }

        vcptr->mFrequency += (int)mPortaUpDown << 4;
    }

    if (volume >= 115 && volume <= 124) {
        unsigned char value = volume - 115;

        if (value) {
            mPortaUpDown = value;
        }

        vcptr->mFrequency -= (int)mPortaUpDown << 4;
        if (vcptr->mFrequency < 1) {
            vcptr->mNoteControl |= MUSIC_STOP;
        } else {
            vcptr->mNoteControl |= MUSIC_FREQ;
        }
    }

    if (volume >= 193 && volume <= 202) {
        unsigned char value = volume - 193;

        if (song->mTick == 0) {
            if (value) {
                if (song->mMasterFlags & IT_COMPATGXX) {
                    mPortaSpeed = value << 4;
                } else {
                    mPortaUpDown = value << 4;
                }
            }

            mPortaTarget = mPeriod;

            if (current->mNote) {
                mPortaReached = false;
            }
        } else {
            portamento();
        }
    }

    if (volume >= 203 && volume <= 212) {
        unsigned char value = volume - 203;

        if (song->mTick == 0) {
            if (value) {
                mVibDepth = value;
            }
            if (value) {
                mVibType = IT_VIBRATO;
            }

            if (vcptr->mBackground) {
                return FMOD_OK;
            }

            if (!(song->mMasterFlags & IT_OLDEFFECTS)) {
                if (mVibType == IT_FINEVIBRATO) {
                    fineVibrato();
                } else {
                    vibrato();
                }
            }
        } else {
            if (vcptr->mBackground) {
                return FMOD_OK;
            }

            if (mVibType == IT_FINEVIBRATO) {
                fineVibrato();
            } else {
                vibrato();
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecIT::unpackRow() {
    unsigned char channelvar;

    if (!mPatternData) {
        return FMOD_ERR_INTERNAL;
    }

    memset(mRowNote, 0, mNumChannels * sizeof(MusicNote));

    do {
        channelvar = *mPatternData++;

        if (channelvar) {
            unsigned char channel = (channelvar - 1) & 63;
            unsigned char maskvar;
            MusicNote *nptr = &mRowNote[channel];

            if (channelvar & 128) {
                maskvar = *mPatternData++;
                mLastMask[channel] = maskvar;
            } else {
                maskvar = mLastMask[channel];
            }

            if (maskvar & 1) {
                unsigned char note = *mPatternData++;

                if (note >= IT_NOTECUTNOTE) {
                    nptr->mNote = note;
                } else {
                    nptr->mNote = note + 1;
                }

                mLastNote[channel] = nptr->mNote;
            }
            if (maskvar & 2) {
                nptr->mNumber = *mPatternData++;
                mLastInstrument[channel] = nptr->mNumber;
            }
            if (maskvar & 4) {
                nptr->mVolume = *mPatternData++ + 1;
                mLastVolume[channel] = nptr->mVolume;
            }
            if (maskvar & 8) {
                nptr->mEffect = *mPatternData++;
                nptr->mEffectParameter = *mPatternData++;
                mLastEffect[channel] = nptr->mEffect;
                mLastEffectParameter[channel] = nptr->mEffectParameter;
            }
            if (maskvar & 16) {
                nptr->mNote = mLastNote[channel];
            }
            if (maskvar & 32) {
                nptr->mNumber = mLastInstrument[channel];
            }
            if (maskvar & 64) {
                nptr->mVolume = mLastVolume[channel];
            }
            if (maskvar & 128) {
                nptr->mEffect = mLastEffect[channel];
                nptr->mEffectParameter = mLastEffectParameter[channel];
            }
        }
    } while (channelvar);

    return FMOD_OK;
}

FMOD_RESULT CodecIT::updateRow(bool audible) {
    FMOD_RESULT result;
    MusicPattern *pptr;
    bool jumpflag = false;
    MusicNote *current;
    int count;

    pptr = &mPattern[mOrderList[mOrder]];
    if (!pptr) {
        return FMOD_OK;
    }

    if (mTick == 0 && mVisited) {
        if (mVisited[(mOrder * 256) + mRow]) {
            mFinished = true;
            return FMOD_OK;
        }

        mVisited[(mOrder * 256) + mRow] = true;
    }

    for (count = 0; count < mNumChannels; count++) {
        MusicVirtualChannel *vcptr = 0;
        MusicChannelIT *cptr;
        unsigned char paramx;
        bool porta;
        bool playnote = false;
        bool tick0 = false;
        unsigned char paramy;

        current = &mRowNote[count];

        paramx = current->mEffectParameter >> 4;
        paramy = current->mEffectParameter & 0xF;

        if (current->mEffect == IT_SPECIAL && paramx == IT_NOTEDELAY) {
            if (mTick < paramy || (mTick == 0 && paramy == 0)) {
                continue;
            }
        }

        if (mTick == 0) {
            tick0 = true;
        } else if (current->mEffect == IT_SPECIAL && paramx == IT_NOTEDELAY && (mTick == paramy || (mTick == 1 && paramy == 0))) {
            tick0 = true;
        }

        cptr = (MusicChannelIT *)mMusicChannel[count];

        if (cptr->mVirtualChannelHead.isEmpty()) {
            vcptr = &gDummyVirtualChannel;
            vcptr->mSample = &gDummySample;
        } else {
            vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();
        }

        if (tick0) {
            if (cptr->mRecentEffect == IT_TREMOLO && current->mEffect != IT_TREMOLO) {
                cptr->mVolume += cptr->mVolumeDelta;
            }

            cptr->mRecentEffect = current->mEffect;
            cptr->mVolumeDelta = 0;
            vcptr->mPanDelta = 0;
            vcptr->mNoteControl = 0;

            if (current->mNote < IT_NOTECUTNOTE && current->mNote) {
                cptr->mNote = current->mNote - 1;
                playnote = true;
            }

            if (current->mNumber) {
                cptr->mInstrument = current->mNumber - 1;
                if (vcptr == &gDummyVirtualChannel) {
                    playnote = true;
                }
            }

            if (mMasterFlags & IT_INSTRUMENTS && cptr->mInstrument >= mNumInstruments) {
                playnote = false;
            }

            cptr->mRecentEffect = current->mEffect;
            vcptr->mNoteControl = 0;

            if (mDefaultPan[count] & 128) {
                playnote = false;
            }

            porta = current->mEffect == IT_PORTATO || current->mEffect == IT_PORTATOVOLSLIDE || (current->mVolume - 1 >= 193 && current->mVolume - 1 <= 202);

            if (porta && vcptr == &gDummyVirtualChannel) {
                porta = false;
            }

            if (playnote) {
                MusicInstrument *iptr = &mInstrument[cptr->mInstrument];
                int sample;

                if (mMasterFlags & IT_INSTRUMENTS) {
                    sample = (cptr->mNote << 1) + 1;
                    sample = iptr->mNoteMap[sample];
                } else {
                    sample = cptr->mInstrument + 1;
                }

                if (sample) {
                    cptr->mSample = sample - 1;

                    if (mMasterFlags & IT_INSTRUMENTS && iptr->mDCT) {
                        MusicVirtualChannel *curr;

                        for (curr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext(); curr != &cptr->mVirtualChannelHead; curr = (MusicVirtualChannel *)curr->getNodeNext()) {
                            switch (iptr->mDCT) {
                            case IT_DCT_NOTE: {
                                if (cptr->mNote == curr->mNote) {
                                    switch (iptr->mDCA) {
                                    case IT_DCA_CUT: {
                                        curr->mNoteControl |= MUSIC_STOP;
                                        break;
                                    }
                                    case IT_DCA_NOTEOFF: {
                                        MusicInstrument *iptr2 = &mInstrument[curr->mInstrument];

                                        curr->mKeyOff = true;
                                        if (!(vcptr->mVolumeType & IT_ENVELOPE_ON)) {
                                            curr->mFade = true;
                                        } else if (iptr2->mVolumeType & IT_ENVELOPE_LOOP) {
                                            curr->mFade = true;
                                        }
                                        break;
                                    }
                                    case IT_DCA_FADE: {
                                        curr->mFade = true;
                                        break;
                                    }
                                    }
                                }
                                break;
                            }
                            case IT_DCT_SAMPLE: {
                                if (cptr->mSample == curr->mSampleNumber) {
                                    switch (iptr->mDCA) {
                                    case IT_DCA_CUT: {
                                        curr->mNoteControl |= MUSIC_STOP;
                                        break;
                                    }
                                    case IT_DCA_NOTEOFF: {
                                        MusicInstrument *iptr2 = &mInstrument[curr->mInstrument];

                                        curr->mKeyOff = true;
                                        if (!(vcptr->mVolumeType & IT_ENVELOPE_ON)) {
                                            curr->mFade = true;
                                        } else if (iptr2->mVolumeType & IT_ENVELOPE_LOOP) {
                                            curr->mFade = true;
                                        }
                                        break;
                                    }
                                    case IT_DCA_FADE: {
                                        curr->mFade = true;
                                        break;
                                    }
                                    }
                                }
                                break;
                            }
                            case IT_DCT_INSTRUMENT: {
                                if (cptr->mInstrument == curr->mInstrument) {
                                    switch (iptr->mDCA) {
                                    case IT_DCA_CUT: {
                                        curr->mNoteControl |= MUSIC_STOP;
                                        break;
                                    }
                                    case IT_DCA_NOTEOFF: {
                                        MusicInstrument *iptr2 = &mInstrument[curr->mInstrument];

                                        curr->mKeyOff = true;
                                        if (!(vcptr->mVolumeType & IT_ENVELOPE_ON)) {
                                            curr->mFade = true;
                                        } else if (iptr2->mVolumeType & IT_ENVELOPE_LOOP) {
                                            curr->mFade = true;
                                        }
                                        break;
                                    }
                                    case IT_DCA_FADE: {
                                        curr->mFade = true;
                                        break;
                                    }
                                    }
                                }
                                break;
                            }
                            }
                        }
                    }

                    if (!porta) {
                        MusicVirtualChannel *newvcptr;
                        MusicVirtualChannel *newchannel;

                        vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();

                        if (vcptr == &cptr->mVirtualChannelHead) {
                            result = spawnNewVirtualChannel(cptr, 0, &vcptr);
                            if (result != FMOD_OK) {
                                vcptr = &gDummyVirtualChannel;
                                vcptr->mSample = &gDummySample;
                            }
                        } else if (mMasterFlags & IT_INSTRUMENTS) {
                            MusicInstrument *iptr2 = &mInstrument[vcptr->mInstrument];

                            switch (vcptr->mNNA) {
                            case IT_NNA_NOTEOFF: {
                                vcptr->mBackground = true;
                                vcptr->mKeyOff = true;
                                if (!(vcptr->mVolumeType & IT_ENVELOPE_ON)) {
                                    vcptr->mFade = true;
                                } else if (iptr2->mVolumeType & IT_ENVELOPE_LOOP) {
                                    vcptr->mFade = true;
                                }

                                if (!cptr->mVolume) {
                                    vcptr->mNoteControl |= MUSIC_STOP;
                                }

                                result = spawnNewVirtualChannel(cptr, 0, &newvcptr);
                                newchannel = newvcptr;
                                if (result == FMOD_OK) {
                                    vcptr = newchannel;
                                } else {
                                    vcptr = &gDummyVirtualChannel;
                                    vcptr->mSample = &gDummySample;
                                }

                                vcptr->mVolume = cptr->mVolume;
                                break;
                            }
                            case IT_NNA_CONTINUE: {
                                vcptr->mBackground = true;

                                if (!cptr->mVolume) {
                                    vcptr->mNoteControl |= MUSIC_STOP;
                                }

                                result = spawnNewVirtualChannel(cptr, 0, &newvcptr);
                                newchannel = newvcptr;
                                if (result == FMOD_OK) {
                                    vcptr = newchannel;
                                } else {
                                    vcptr = &gDummyVirtualChannel;
                                    vcptr->mSample = &gDummySample;
                                }

                                vcptr->mVolume = cptr->mVolume;
                                break;
                            }
                            case IT_NNA_FADE: {
                                vcptr->mBackground = true;
                                vcptr->mFade = true;

                                if (!cptr->mVolume) {
                                    vcptr->mNoteControl |= MUSIC_STOP;
                                }

                                result = spawnNewVirtualChannel(cptr, 0, &newvcptr);
                                newchannel = newvcptr;
                                if (result == FMOD_OK) {
                                    vcptr = newchannel;
                                } else {
                                    vcptr = &gDummyVirtualChannel;
                                    vcptr->mSample = &gDummySample;
                                }

                                vcptr->mVolume = cptr->mVolume;
                                break;
                            }
                            }
                        }

                        if (mMasterFlags & IT_INSTRUMENTS) {
                            vcptr->mBackground = false;
                            vcptr->mNNA = mInstrument[cptr->mInstrument].mNNA;
                            vcptr->mVolumeType = mInstrument[cptr->mInstrument].mVolumeType;
                        }

                        vcptr->mSampleNumber = cptr->mSample;
                        vcptr->mInstrument = cptr->mInstrument;
                        vcptr->mNote = cptr->mNote;

                        if (cptr->mSample >= mNumSamples || !mSample[cptr->mSample]) {
                            vcptr->mSample = &gDummySample;
                        } else {
                            vcptr->mSample = mSample[cptr->mSample];
                        }
                    }

                    if (mMasterFlags & IT_INSTRUMENTS) {
                        cptr->mRealNote = iptr->mNoteMap[cptr->mNote << 1];
                    } else {
                        cptr->mRealNote = cptr->mNote;
                    }

                    if (mMasterFlags & IT_LINEARFREQUENCY) {
                        float period;

                        cptr->mPeriod = (10 * 12 * 16 * 4) - (cptr->mRealNote * 16 * 4);

                        period = (float)log((float)vcptr->mSample->mMiddleC / 8363.0f) / 0.693147f;
                        period *= 12.0f * 16.0f * 4.0f;

                        cptr->mPeriod -= (int)period;
                    } else {
                        cptr->mPeriod = IT_GETPERIOD(cptr->mRealNote, vcptr->mSample->mMiddleC);
                    }

                    if (!porta) {
                        cptr->mVibPos = 0;
                        cptr->mTremoloPos = 0;
                        cptr->mPanbrelloPos = 0;
                        cptr->mTremorPosition = 0;
                        cptr->mRetrigTick = 0;

                        vcptr->mFrequency = cptr->mPeriod;
                        vcptr->mPan = cptr->mPan;
                        vcptr->mDirection = 1;

                        if (mMasterFlags & IT_INSTRUMENTS && !(iptr->mDefaultPan & 128)) {
                            vcptr->mPan = ((int)iptr->mDefaultPan << 6) / 63;
                        }
                        if (vcptr->mSample->mDefaultPan & 128) {
                            vcptr->mPan = vcptr->mSample->mDefaultPan & 127;
                        }

                        if (mMasterFlags & IT_INSTRUMENTS) {
                            vcptr->mPan += iptr->mPitchPanSeparation * (cptr->mNote - iptr->mPitchPanCenter) / 8;
                            vcptr->mSampleVolume = vcptr->mSample->mGlobalVolume * iptr->mGlobalVolume / 128;
                        } else {
                            vcptr->mSampleVolume = vcptr->mSample->mGlobalVolume;
                        }

                        vcptr->mNoteControl = MUSIC_TRIGGER | MUSIC_PAN;
                    }

                    if (mMasterFlags & IT_INSTRUMENTS && ((porta && mMasterFlags & IT_COMPATGXX) || !porta)) {
                        vcptr->mKeyOff = false;

                        if (!(mInstrument[cptr->mInstrument].mVolumeType & IT_ENVELOPE_CARRY)) {
                            vcptr->mEnvVolume.mValue = 64;
                            vcptr->mEnvVolume.mPosition = 0;
                            vcptr->mEnvVolume.mTick = 0;
                            vcptr->mEnvVolume.mDelta = 0;
                        }
                        if (!(mInstrument[cptr->mInstrument].mPanType & IT_ENVELOPE_CARRY)) {
                            vcptr->mEnvPan.mValue = 0;
                            vcptr->mEnvPan.mPosition = 0;
                            vcptr->mEnvPan.mTick = 0;
                            vcptr->mEnvPan.mDelta = 0;
                        }
                        if (!(mInstrument[cptr->mInstrument].mPitchType & IT_ENVELOPE_CARRY)) {
                            vcptr->mEnvPitchValue = 0;
                            vcptr->mEnvPitchPosition = 0;
                            vcptr->mEnvPitchTick = 0;
                            vcptr->mEnvPitchDelta = 0;
                        }

                        vcptr->mFade = false;
                        vcptr->mFadeOutVolume = 1024;
                        vcptr->mEnvVolume.mStopped = false;
                        vcptr->mEnvPan.mStopped = false;
                        vcptr->mInstrumentVibratoSweepPos = 0;
                        vcptr->mInstrumentVibratoPos = 0;
                    }
                }
            }

            if (vcptr->mSample && current->mNumber) {
                cptr->mVolume = vcptr->mSample->mDefaultVolume;
            }
        }

        {
            MusicVirtualChannel *curr;

            for (curr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext(); curr != &cptr->mVirtualChannelHead; curr = (MusicVirtualChannel *)curr->getNodeNext()) {
                curr->mFrequencyDelta = 0;
            }
        }

        vcptr->mNoteControl |= MUSIC_FREQ;
        vcptr->mNoteControl |= MUSIC_VOLUME;

        if (current->mVolume) {
            cptr->processVolumeByte(current, tick0);
        }

        if (mMasterFlags & IT_INSTRUMENTS) {
            MusicInstrument *iptr = &mInstrument[cptr->mInstrument];

            if (current->mNote == IT_NOTEOFFNOTE) {
                vcptr->mKeyOff = true;
                if (!(vcptr->mVolumeType & IT_ENVELOPE_ON)) {
                    vcptr->mFade = true;
                } else if (iptr->mVolumeType & IT_ENVELOPE_LOOP) {
                    vcptr->mFade = true;
                }
            }
        }

        if (current->mNote == IT_NOTECUTNOTE) {
            vcptr->mNoteControl |= MUSIC_STOP;
        }

        switch (current->mEffect) {
        case IT_SETSPEED: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    mSpeed = current->mEffectParameter;
                }
            }
            break;
        }
        case IT_PATTERNJUMP: {
            if (mTick == 0) {
                mNextOrder = current->mEffectParameter;
                mNextRow = 0;
                if (mNextOrder >= mNumOrders) {
                    mNextOrder = 0;
                }
                jumpflag = true;
            }
            break;
        }
        case IT_PATTERNBREAK: {
            if (mTick == 0) {
                mNextRow = current->mEffectParameter;
                if (mNextRow > pptr->mRows) {
                    mNextRow = 0;
                }
                if (!jumpflag) {
                    mNextOrder = mOrder + 1;
                }
                if (mNextOrder >= mNumOrders) {
                    mNextOrder = 0;
                }
            }
            break;
        }
        case IT_VOLUMESLIDE: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mVolumeSlide = current->mEffectParameter;
                }

                if (!vcptr->mBackground) {
                    if ((cptr->mVolumeSlide & 0xF) == 0xF) {
                        cptr->mVolume += cptr->mVolumeSlide >> 4;
                    } else if ((cptr->mVolumeSlide >> 4) == 0xF) {
                        cptr->mVolume -= cptr->mVolumeSlide & 0xF;
                    }

                    if (cptr->mVolume > 64) {
                        cptr->mVolume = 64;
                    }
                    if (cptr->mVolume < 0) {
                        cptr->mVolume = 0;
                    }
                }
            } else {
                if (!vcptr->mBackground) {
                    cptr->volumeSlide();
                }
            }
            break;
        }
        case IT_PORTADOWN: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mPortaUpDown = current->mEffectParameter;
                }

                if (!vcptr->mBackground) {
                    if ((cptr->mPortaUpDown >> 4) == 0xF) {
                        vcptr->mFrequency += (cptr->mPortaUpDown & 0xF) << 2;
                    }
                    if ((cptr->mPortaUpDown >> 4) == 0xE) {
                        vcptr->mFrequency += cptr->mPortaUpDown & 0xF;
                    }
                }
            } else {
                if (cptr->mPortaUpDown < 0xE0) {
                    if (!vcptr->mBackground) {
                        vcptr->mFrequency += (int)cptr->mPortaUpDown << 2;
                    }
                }
            }
            break;
        }
        case IT_PORTAUP: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mPortaUpDown = current->mEffectParameter;
                }

                if (!vcptr->mBackground) {
                    if ((cptr->mPortaUpDown >> 4) == 0xF) {
                        vcptr->mFrequency -= (cptr->mPortaUpDown & 0xF) << 2;
                    }
                    if ((cptr->mPortaUpDown >> 4) == 0xE) {
                        vcptr->mFrequency -= cptr->mPortaUpDown & 0xF;
                    }
                }
            } else {
                if (!vcptr->mBackground) {
                    if (cptr->mPortaUpDown < 0xE0) {
                        vcptr->mFrequency -= (int)cptr->mPortaUpDown << 2;
                        if (vcptr->mFrequency < 1) {
                            vcptr->mNoteControl |= MUSIC_STOP;
                        } else {
                            vcptr->mNoteControl |= MUSIC_FREQ;
                        }
                    }
                }
            }
            break;
        }
        case IT_PORTATO: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    if (mMasterFlags & IT_COMPATGXX) {
                        cptr->mPortaSpeed = current->mEffectParameter;
                    } else {
                        cptr->mPortaUpDown = current->mEffectParameter;
                    }
                }

                cptr->mPortaTarget = cptr->mPeriod;

                if (current->mNote) {
                    cptr->mPortaReached = false;
                }
            } else {
                if (!vcptr->mBackground) {
                    cptr->portamento();
                }
            }
            break;
        }
        case IT_VIBRATO: {
            if (mTick == 0) {
                if (paramx) {
                    cptr->mVibSpeed = paramx;
                }
                if (paramy) {
                    cptr->mVibDepth = paramy;
                }
                if (paramy) {
                    cptr->mVibType = IT_VIBRATO;
                }

                if (!vcptr->mBackground) {
                    if (!(mMasterFlags & IT_OLDEFFECTS)) {
                        if (cptr->mVibType == IT_FINEVIBRATO) {
                            cptr->fineVibrato();
                        } else {
                            cptr->vibrato();
                        }
                    }
                }
            } else {
                if (!vcptr->mBackground) {
                    if (cptr->mVibType == IT_FINEVIBRATO) {
                        cptr->fineVibrato();
                    } else {
                        cptr->vibrato();
                    }
                }
            }
            break;
        }
        case IT_TREMOR: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mTremorOn = paramx + 1;
                    cptr->mTremorOff = paramy + 1;
                }
            }

            if (!vcptr->mBackground) {
                if (cptr->mTremorPosition >= cptr->mTremorOn) {
                    cptr->mVolumeDelta = -cptr->mVolume;
                }

                cptr->mTremorPosition++;
                if (cptr->mTremorPosition >= cptr->mTremorOn + cptr->mTremorOff) {
                    cptr->mTremorPosition = 0;
                }

                vcptr->mNoteControl |= MUSIC_VOLUME;
            }
            break;
        }
        case IT_ARPEGGIO: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mArpeggio = current->mEffectParameter;
                }
            }

            if (!vcptr->mBackground && cptr->mArpeggio) {
                unsigned char x = cptr->mArpeggio >> 4;
                unsigned char y = cptr->mArpeggio & 0xF;

                switch (mTick % 3) {
                case 1: {
                    if (mMasterFlags & IT_LINEARFREQUENCY) {
                        vcptr->mFrequencyDelta -= (int)x << 6;
                    } else {
                        vcptr->mFrequencyDelta += IT_GETPERIOD(cptr->mNote + x, vcptr->mSample->mMiddleC) - IT_GETPERIOD(cptr->mNote, vcptr->mSample->mMiddleC);
                    }
                    break;
                }
                case 2: {
                    if (mMasterFlags & IT_LINEARFREQUENCY) {
                        vcptr->mFrequencyDelta -= (int)y << 6;
                    } else {
                        vcptr->mFrequencyDelta += IT_GETPERIOD(cptr->mNote + y, vcptr->mSample->mMiddleC) - IT_GETPERIOD(cptr->mNote, vcptr->mSample->mMiddleC);
                    }
                    break;
                }
                }

                vcptr->mNoteControl |= MUSIC_FREQ;
            }
            break;
        }
        case IT_VIBRATOVOLSLIDE: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mVolumeSlide = current->mEffectParameter;
                }

                if (!vcptr->mBackground) {
                    if ((cptr->mVolumeSlide & 0xF) == 0xF) {
                        cptr->mVolume += cptr->mVolumeSlide >> 4;
                    } else if ((cptr->mVolumeSlide >> 4) == 0xF) {
                        cptr->mVolume -= cptr->mVolumeSlide & 0xF;
                    }

                    if (cptr->mVolume > 64) {
                        cptr->mVolume = 64;
                    }
                    if (cptr->mVolume < 0) {
                        cptr->mVolume = 0;
                    }

                    if (!(mMasterFlags & IT_OLDEFFECTS)) {
                        if (cptr->mVibType == IT_FINEVIBRATO) {
                            cptr->fineVibrato();
                        } else {
                            cptr->vibrato();
                        }
                    }
                }
            } else {
                if (!vcptr->mBackground) {
                    if (cptr->mVibType == IT_FINEVIBRATO) {
                        cptr->fineVibrato();
                    } else {
                        cptr->vibrato();
                    }

                    cptr->volumeSlide();
                }
            }
            break;
        }
        case IT_PORTATOVOLSLIDE: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mVolumeSlide = current->mEffectParameter;
                }

                cptr->mPortaTarget = cptr->mPeriod;

                if (current->mNote) {
                    cptr->mPortaReached = false;
                }

                if (!vcptr->mBackground) {
                    if ((cptr->mVolumeSlide & 0xF) == 0xF) {
                        cptr->mVolume += cptr->mVolumeSlide >> 4;
                    } else if ((cptr->mVolumeSlide >> 4) == 0xF) {
                        cptr->mVolume -= cptr->mVolumeSlide & 0xF;
                    }

                    if (cptr->mVolume > 64) {
                        cptr->mVolume = 64;
                    }
                    if (cptr->mVolume < 0) {
                        cptr->mVolume = 0;
                    }
                }
            } else {
                if (!vcptr->mBackground) {
                    cptr->portamento();
                    cptr->volumeSlide();
                }
            }
            break;
        }
        case IT_SETCHANNELVOLUME: {
            if (mTick == 0) {
                cptr->mChannelVolume = current->mEffectParameter;
                if (cptr->mChannelVolume > 64) {
                    cptr->mChannelVolume = 64;
                }
            }
            break;
        }
        case IT_CHANNELVOLSLIDE: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mChannelVolumeSlide = current->mEffectParameter;
                }

                if (vcptr->mBackground) {
                    break;
                }

                if ((cptr->mChannelVolumeSlide & 0xF) == 0xF) {
                    cptr->mChannelVolume += cptr->mChannelVolumeSlide >> 4;
                } else if ((cptr->mChannelVolumeSlide >> 4) == 0xF) {
                    cptr->mChannelVolume -= cptr->mChannelVolumeSlide & 0xF;
                }
            } else {
                if (vcptr->mBackground) {
                    break;
                }

                if (!(cptr->mChannelVolumeSlide & 0xF)) {
                    cptr->mChannelVolume += cptr->mChannelVolumeSlide >> 4;
                }
                if (!(cptr->mChannelVolumeSlide >> 4)) {
                    cptr->mChannelVolume -= cptr->mChannelVolumeSlide & 0xF;
                }
            }

            if (cptr->mChannelVolume > 64) {
                cptr->mChannelVolume = 64;
            }
            if (cptr->mChannelVolume < 0) {
                cptr->mChannelVolume = 0;
            }
            break;
        }
        case IT_SETSAMPLEOFFSET: {
            if (mTick == 0 && vcptr->mSample) {
                unsigned int offset;

                if (current->mEffectParameter) {
                    cptr->mSampleOffset = current->mEffectParameter;
                }

                offset = cptr->mHighOffset;
                offset <<= 16;
                offset += cptr->mSampleOffset << 8;

                if (offset >= vcptr->mSample->mLoopStart + vcptr->mSample->mLoopLength) {
                    offset = vcptr->mSample->mLoopStart + vcptr->mSample->mLoopLength - 1;
                }

                vcptr->mSampleOffset = offset;
            }
            break;
        }
        case IT_PANSLIDE: {
            break;
        }
        case IT_RETRIG: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    cptr->mRetrigX = paramx;
                    cptr->mRetrigY = paramy;
                }
            }

            if (cptr->mRetrigTick) {
                if (vcptr->mBackground || !cptr->mRetrigY) {
                    break;
                }

                if (!(cptr->mRetrigTick % cptr->mRetrigY)) {
                    if (cptr->mRetrigX) {
                        switch (cptr->mRetrigX) {
                        case 1: {
                            cptr->mVolume--;
                            break;
                        }
                        case 2: {
                            cptr->mVolume -= 2;
                            break;
                        }
                        case 3: {
                            cptr->mVolume -= 4;
                            break;
                        }
                        case 4: {
                            cptr->mVolume -= 8;
                            break;
                        }
                        case 5: {
                            cptr->mVolume -= 16;
                            break;
                        }
                        case 6: {
                            cptr->mVolume = cptr->mVolume * (2 / 3);
                            break;
                        }
                        case 7: {
                            cptr->mVolume >>= 1;
                            break;
                        }
                        case 8: {
                            break;
                        }
                        case 9: {
                            cptr->mVolume++;
                            break;
                        }
                        case 10: {
                            cptr->mVolume += 2;
                            break;
                        }
                        case 11: {
                            cptr->mVolume += 4;
                            break;
                        }
                        case 12: {
                            cptr->mVolume += 8;
                            break;
                        }
                        case 13: {
                            cptr->mVolume += 16;
                            break;
                        }
                        case 14: {
                            cptr->mVolume = cptr->mVolume * (3 / 2);
                            break;
                        }
                        case 15: {
                            cptr->mVolume <<= 1;
                            break;
                        }
                        }

                        if (cptr->mVolume > 64) {
                            cptr->mVolume = 64;
                        }
                        if (cptr->mVolume < 0) {
                            cptr->mVolume = 0;
                        }

                        vcptr->mNoteControl |= MUSIC_VOLUME;
                    }

                    vcptr->mNoteControl |= MUSIC_PAN;
                    vcptr->mNoteControl |= MUSIC_TRIGGER;
                }
            }

            cptr->mRetrigTick++;
            break;
        }
        case IT_TREMOLO: {
            if (mTick == 0) {
                if (paramx) {
                    cptr->mTremoloSpeed = paramx;
                }
                if (paramy) {
                    cptr->mTremoloDepth = paramy;
                }
            }

            if (!vcptr->mBackground) {
                cptr->tremolo();
            }
            break;
        }
        case IT_SPECIAL: {
            if (current->mEffectParameter) {
                cptr->mSpecial = current->mEffectParameter;
            }

            paramx = cptr->mSpecial >> 4;
            paramy = cptr->mSpecial & 0xF;

            switch (paramx) {
            case IT_NOTECUT: {
                if (mTick && (mTick == paramy || (mTick == 1 && paramy == 0))) {
                    cptr->mVolume = 0;
                    vcptr->mNoteControl |= MUSIC_STOP;
                }
                break;
            }
            case IT_SETVIBRATOWAVE: {
                if (mTick == 0) {
                    cptr->mVibWave = paramy & 3;
                }
                break;
            }
            case IT_SETTREMOLOWAVE: {
                if (mTick == 0) {
                    cptr->mTremoloWave = paramy & 3;
                }
                break;
            }
            case IT_SETPANBRELLOWAVE: {
                if (mTick == 0) {
                    cptr->mPanbrelloWave = paramy & 3;
                }
                break;
            }
            case IT_FINEPATTERNDELAY: {
                if (mTick == 0) {
                    mPatternDelayTick = paramy;
                }
                break;
            }
            case IT_NNACONTROL: {
                switch (paramy) {
                case 0: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        MusicVirtualChannel *curr;

                        for (curr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext(); curr != &cptr->mVirtualChannelHead; curr = (MusicVirtualChannel *)curr->getNodeNext()) {
                            if (curr->mBackground) {
                                curr->mNoteControl |= MUSIC_STOP;
                            }
                        }
                    }
                    break;
                }
                case 1: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        MusicVirtualChannel *curr;

                        for (curr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext(); curr != &cptr->mVirtualChannelHead; curr = (MusicVirtualChannel *)curr->getNodeNext()) {
                            if (curr->mBackground) {
                                MusicInstrument *iptr = &mInstrument[curr->mInstrument];

                                curr->mKeyOff = true;
                                if (!(curr->mVolumeType & IT_ENVELOPE_ON)) {
                                    curr->mFade = true;
                                } else if (iptr->mVolumeType & IT_ENVELOPE_LOOP) {
                                    curr->mFade = true;
                                }
                            }
                        }
                    }
                    break;
                }
                case 2: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        MusicVirtualChannel *curr;

                        for (curr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext(); curr != &cptr->mVirtualChannelHead; curr = (MusicVirtualChannel *)curr->getNodeNext()) {
                            if (curr->mBackground) {
                                curr->mFade = true;
                            }
                        }
                    }
                    break;
                }
                case 3: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        vcptr->mNNA = IT_NNA_CUT;
                    }
                    break;
                }
                case 4: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        vcptr->mNNA = IT_NNA_CONTINUE;
                    }
                    break;
                }
                case 5: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        vcptr->mNNA = IT_NNA_NOTEOFF;
                    }
                    break;
                }
                case 6: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        vcptr->mNNA = IT_NNA_FADE;
                    }
                    break;
                }
                case 7: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        vcptr->mVolumeType &= ~IT_ENVELOPE_ON;
                    }
                    break;
                }
                case 8: {
                    if (mTick == 0 && mMasterFlags & IT_INSTRUMENTS) {
                        vcptr->mVolumeType |= IT_ENVELOPE_ON;
                    }
                    break;
                }
                }
                break;
            }
            case IT_SETPANPOSITION16: {
                if (mTick == 0) {
                    cptr->mPan = (int)paramy << 2;

                    if (!vcptr->mBackground) {
                        vcptr->mPan = cptr->mPan;
                        vcptr->mNoteControl |= MUSIC_PAN;
                        vcptr->mNoteControl |= IT_CONTROL_NOSURROUND;
                    }
                }
                break;
            }
            case IT_SOUNDCONTROL: {
                if (mTick == 0 && !vcptr->mBackground) {
                    switch (paramy) {
                    case 0: {
                        vcptr->mNoteControl |= IT_CONTROL_NOSURROUND;
                        break;
                    }
                    case 1: {
                        vcptr->mNoteControl |= IT_CONTROL_SURROUND;
                        break;
                    }
                    case 14: {
                        vcptr->mNoteControl |= MUSIC_FREQ;
                        vcptr->mDirection = 1;
                        break;
                    }
                    case 15: {
                        vcptr->mNoteControl |= MUSIC_FREQ;
                        vcptr->mDirection = -1;
                        break;
                    }
                    }
                }
                break;
            }
            case IT_SETHIGHOFFSET: {
                if (mTick == 0) {
                    cptr->mHighOffset = paramy;
                }
                break;
            }
            case IT_PATTERNLOOP: {
                if (mTick == 0) {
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
                }
                break;
            }
            case IT_NOTEDELAY: {
                break;
            }
            case IT_PATTERNDELAY: {
                if (mTick == 0) {
                    mPatternDelay = paramy * mSpeed;
                }
                break;
            }
            }
            break;
        }
        case IT_SETTEMPO: {
            if (mTick == 0 && current->mEffectParameter > 0x1F) {
                setBPM(current->mEffectParameter);
            } else if (current->mEffectParameter <= 0x1F) {
                if (paramx == 0) {
                    setBPM(mBPM - paramy);
                } else if (paramy == 1) {
                    setBPM(mBPM + paramy);
                }
            }
            break;
        }
        case IT_FINEVIBRATO: {
            if (mTick == 0) {
                if (paramx) {
                    cptr->mVibSpeed = paramx;
                }
                if (paramy) {
                    cptr->mVibDepth = paramy;
                }
                if (paramy) {
                    cptr->mVibType = IT_FINEVIBRATO;
                }

                if (!vcptr->mBackground) {
                    if (!(mMasterFlags & IT_OLDEFFECTS)) {
                        if (cptr->mVibType == IT_FINEVIBRATO) {
                            cptr->fineVibrato();
                        } else {
                            cptr->vibrato();
                        }
                    }
                }
            } else {
                if (!vcptr->mBackground) {
                    if (cptr->mVibType == IT_FINEVIBRATO) {
                        cptr->fineVibrato();
                    } else {
                        cptr->vibrato();
                    }
                }
            }
            break;
        }
        case IT_SETGLOBALVOLUME: {
            if (mTick == 0) {
                mGlobalVolume = current->mEffectParameter;
                if (mGlobalVolume > 128) {
                    mGlobalVolume = 128;
                }
            }
            break;
        }
        case IT_GLOBALVOLSLIDE: {
            if (mTick == 0) {
                if (current->mEffectParameter) {
                    mGlobalVolumeSlide = current->mEffectParameter;
                }

                if ((mGlobalVolumeSlide & 0xF) == 0xF) {
                    mGlobalVolume += mGlobalVolumeSlide >> 4;
                } else if ((mGlobalVolumeSlide >> 4) == 0xF) {
                    mGlobalVolume -= mGlobalVolumeSlide & 0xF;
                }
            } else {
                if (!(mGlobalVolumeSlide & 0xF)) {
                    mGlobalVolume += mGlobalVolumeSlide >> 4;
                }
                if (!(mGlobalVolumeSlide >> 4)) {
                    mGlobalVolume -= mGlobalVolumeSlide & 0xF;
                }
            }

            if (mGlobalVolume > 128) {
                mGlobalVolume = 128;
            }
            if (mGlobalVolume < 0) {
                mGlobalVolume = 0;
            }
            break;
        }
        case IT_SETPANPOSITION: {
            if (mTick == 0) {
                cptr->mPan = current->mEffectParameter >> 2;

                if (!vcptr->mBackground) {
                    vcptr->mPan = cptr->mPan;
                    vcptr->mNoteControl |= MUSIC_PAN;
                    vcptr->mNoteControl |= IT_CONTROL_NOSURROUND;
                }
            }
            break;
        }
        case IT_PANBRELLO: {
            if (mTick == 0) {
                if (paramx) {
                    cptr->mPanbrelloSpeed = paramx;
                }
                if (paramy) {
                    cptr->mPanbrelloDepth = paramy;
                }
            }

            if (!vcptr->mBackground) {
                cptr->panbrello();
            }
            break;
        }
        }
    }

    if (!audible) {
        return FMOD_OK;
    }

    for (count = 0; count < mNumChannels; count++) {
        MusicChannelIT *cptr;
        MusicVirtualChannel *vcptr;

        if (mDefaultPan[count] & 128) {
            continue;
        }

        cptr = (MusicChannelIT *)mMusicChannel[count];
        vcptr = (MusicVirtualChannel *)cptr->mVirtualChannelHead.getNodeNext();

        while (vcptr != &cptr->mVirtualChannelHead) {
            int volumedelta;
            bool usefilter;
            MusicInstrument *iptr = 0;
            MusicVirtualChannel *next = (MusicVirtualChannel *)vcptr->getNodeNext();

            if (!vcptr->mSample) {
                vcptr->mNoteControl &= ~MUSIC_TRIGGER;
            }

            if (mMasterFlags & IT_INSTRUMENTS) {
                iptr = &mInstrument[vcptr->mInstrument];

                if (vcptr->mVolumeType & IT_ENVELOPE_ON) {
                    if (!vcptr->mEnvVolume.mStopped) {
                        processEnvelope(&vcptr->mEnvVolume, vcptr, iptr->mVolumeNumPoints, iptr->mVolumeEnvelope, iptr->mVolumeType, iptr->mVolumeLoopStart, iptr->mVolumeLoopEnd, iptr->mVolumeSusLoopStart, iptr->mVolumeSusLoopEnd, MUSIC_VOLUME);
                    } else {
                        vcptr->mFade = true;

                        if (vcptr->mEnvVolume.mStopped && !vcptr->mEnvVolume.mValue) {
                            vcptr->mNoteControl |= MUSIC_STOP;
                        }
                    }
                }

                if (iptr->mPanType & IT_ENVELOPE_ON && !vcptr->mEnvPan.mStopped) {
                    processEnvelope(&vcptr->mEnvPan, vcptr, iptr->mPanNumPoints, iptr->mPanEnvelope, iptr->mPanType, iptr->mPanLoopStart, iptr->mPanLoopEnd, iptr->mPanSusLoopStart, iptr->mPanSusLoopEnd, MUSIC_PAN);
                }

                if (iptr->mPitchType & IT_ENVELOPE_ON && !vcptr->mEnvPitchStopped) {
                    processPitchEnvelope(vcptr, iptr, cptr->mNote);
                }

                if (vcptr->mFade) {
                    vcptr->mFadeOutVolume -= iptr->mVolumeFade;
                    if (vcptr->mFadeOutVolume < 0) {
                        vcptr->mFadeOutVolume = 0;
                    }

                    if (vcptr->mFadeOutVolume) {
                        vcptr->mNoteControl |= MUSIC_VOLUME;
                    } else {
                        vcptr->mNoteControl |= MUSIC_STOP;
                    }
                }

                sampleVibrato(vcptr);
            }

            if (!(vcptr->mFrequency + vcptr->mFrequencyDelta)) {
                vcptr->mNoteControl &= ~MUSIC_FREQ;
            }

            if (vcptr->mBackground) {
                volumedelta = 0;
            } else {
                volumedelta = cptr->mVolumeDelta;
                vcptr->mVolume = cptr->mVolume;
            }

            if (vcptr->mNoteControl & MUSIC_TRIGGER) {
                bool addtodsp = false;
                _SNDMIXPLUGIN *plugin = 0;

                if (iptr) {
                    if (iptr->mFilterCutoff & 128) {
                        addtodsp = true;
                    }
                    if (!(iptr->mPitchType & IT_ENVELOPE_FILTER) && iptr->mFilterCutoff == 255) {
                        addtodsp = false;
                    }

                    if (iptr->mMidiChannel & 128) {
                        plugin = mPlugin[(iptr->mMidiChannel & 127) - 1];
                    }
                }

                if (mChannelPlugin[count]) {
                    plugin = mPlugin[mChannelPlugin[count] - 1];
                }

                if (plugin && plugin->Info.dwInputRouting & MIXPLUG_INPUTF_MASTEREFFECT) {
                    plugin = 0;
                }

                playSound(vcptr->mSample, vcptr, addtodsp, plugin);

                if (vcptr->mDirection < 0) {
                    vcptr->mChannel.setPosition(vcptr->mSample->mSound->mLength - 1, FMOD_TIMEUNIT_PCM);
                }
            }

            if (vcptr->mNoteControl & MUSIC_VOLUME) {
                float finalvol;

                if (mMasterFlags & IT_INSTRUMENTS) {
                    finalvol = (float)vcptr->mEnvVolume.mValue;
                    finalvol *= (float)(vcptr->mVolume + volumedelta);
                    finalvol *= (float)vcptr->mFadeOutVolume;
                    finalvol *= (float)vcptr->mSampleVolume;
                    finalvol *= (float)cptr->mChannelVolume;
                    finalvol *= (float)mGlobalVolume;
                    finalvol *= (float)mMixVolume;
                    finalvol *= 1.0f / 562949953421312.0f;
                } else {
                    finalvol = (float)(vcptr->mVolume + volumedelta);
                    finalvol *= (float)vcptr->mSampleVolume;
                    finalvol *= (float)cptr->mChannelVolume;
                    finalvol *= (float)mGlobalVolume;
                    finalvol *= (float)mMixVolume;
                    finalvol *= 1.0f / 8589934592.0f;
                }

                vcptr->mChannel.setVolume(finalvol, false);
            }

            if (vcptr->mNoteControl & MUSIC_PAN) {
                int pan;

                if (mMasterFlags & IT_INSTRUMENTS) {
                    pan = vcptr->mPan + vcptr->mPanDelta + vcptr->mEnvPan.mValue;
                } else {
                    pan = vcptr->mPan + vcptr->mPanDelta;
                }

                vcptr->mChannel.setPan((float)pan / 31.5f - 1.0f, true);
            }

            if (vcptr->mNoteControl & MUSIC_FREQ) {
                int freq;

                if (mMasterFlags & IT_INSTRUMENTS) {
                    if (iptr->mPitchType & IT_ENVELOPE_FILTER) {
                        freq = vcptr->mFrequency + vcptr->mFrequencyDelta;
                    } else {
                        freq = vcptr->mFrequency + vcptr->mFrequencyDelta - vcptr->mEnvPitchValue;
                    }
                } else {
                    freq = vcptr->mFrequency + vcptr->mFrequencyDelta;
                }

                if (mMasterFlags & IT_LINEARFREQUENCY) {
                    freq = (int)(8363.0f * (float)pow(2.0, (float)((3840.0f - (float)freq) / 768.0)));
                } else {
                    freq = 14317056 / freq;
                }

                if (vcptr->mDirection < 0) {
                    freq = -freq;
                }

                vcptr->mChannel.setFrequency((float)freq);
            }

            usefilter = false;
            if (iptr) {
                if (iptr->mFilterCutoff & 128) {
                    usefilter = true;
                }
                if (!(iptr->mPitchType & IT_ENVELOPE_FILTER) && iptr->mFilterCutoff == 255) {
                    usefilter = false;
                }
            }

            if (usefilter) {
                float cutoff, resonance;
                int env = 256;

                if (iptr->mPitchType & IT_ENVELOPE_FILTER) {
                    env = vcptr->mEnvPitchValue / 4;
                }

                if (mMasterFlags & IT_EXTENDEDFILTER) {
                    cutoff = (float)pow(2.0, 0.25f + (float)((iptr->mFilterCutoff & 127) * (env + 256)) / (20.0f * 512.0f)) * 110.0f;
                } else {
                    cutoff = (float)pow(2.0, 0.25f + (float)((iptr->mFilterCutoff & 127) * (env + 256)) / (24.0f * 512.0f)) * 110.0f;
                }

                if (cutoff < 120.0f) {
                    cutoff = 120.0f;
                }
                if (cutoff > 20000.0f) {
                    cutoff = 20000.0f;
                }
                if (cutoff * 2.0f > (float)waveformat->frequency) {
                    cutoff = (float)waveformat->frequency / 2.0f;
                }

                resonance = (float)(iptr->mFilterResonance & 127);

                mDSPChannel[vcptr->mChannel.mIndex]->setParameter(FMOD_DSP_ITLOWPASS_CUTOFF, cutoff);
                mDSPChannel[vcptr->mChannel.mIndex]->setParameter(FMOD_DSP_ITLOWPASS_RESONANCE, resonance);
            }

            if (vcptr->mNoteControl & MUSIC_STOP) {
                if (mDSPChannel) {
                    mDSPChannel[vcptr->mChannel.mIndex]->remove();
                }

                vcptr->mChannel.stopEx(false, false, true, true, false, false, false);
                vcptr->mSampleOffset = 0;
            }

            vcptr->mNoteControl = 0;
            vcptr->cleanUp();

            vcptr = next;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecIT::update(bool audible) {
    if (mTick == 0) {
        if (mNextOrder >= 0) {
            mOrder = mNextOrder;
            if (mNextOrder >= 0) {
                mOrder = mNextOrder;
            }

            while (mOrderList[mOrder] == 254) {
                mOrder++;
                if (mOrder >= mNumOrders) {
                    if (!mLooping) {
                        stop();
                    }
                    mOrder = mRestart;
                }
            }

            if (mOrderList[mOrder] == 255) {
                mOrder = mRestart;
                mPatternData = (char *)mPattern[mOrderList[mOrder]].mData;
            }
        }

        if ((mNextRow >= 0 && mNextRow != mRow + 1) || mNextOrder >= 0) {
            int count;

            mPatternData = (char *)mPattern[mOrderList[mOrder]].mData;

            for (count = 0; count < mNextRow; count++) {
                unpackRow();
            }
        }

        if (mNextRow >= 0) {
            mRow = mNextRow;
            if (mNextRow >= 0) {
                mRow = mNextRow;
            }

            unpackRow();
        }

        mNextOrder = -1;
        mNextRow = -1;

        updateRow(audible);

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
    } else {
        updateRow(audible);
    }

    mTick++;
    if (mTick >= mSpeed + mPatternDelay + mPatternDelayTick) {
        mPatternDelay = 0;
        mPatternDelayTick = 0;
        mTick = 0;
    }

    mPCMOffset += mMixSamplesPerTick;

    return FMOD_OK;
}

FMOD_RESULT CodecIT::play() {
    int pattern;

    MusicSong::play();

    do {
        pattern = mOrderList[mOrder];
        if (pattern >= mNumPatternsMem) {
            mOrder++;
        }
    } while (pattern >= mNumPatternsMem && mOrder < mNumOrders && mOrder < 255);

    if (pattern < mNumPatternsMem) {
        mPatternData = (char *)mPattern[pattern].mData;
        unpackRow();
    } else {
        mFinished = true;
        mPlaying = false;
        return FMOD_ERR_FORMAT;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecIT::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    int count, count2;
    unsigned int filelength;
    unsigned int offset;
    unsigned int filesize;
    int cwtv;
    int msgoffset, msglength;
    void *buff = 0;
    unsigned short numpatterns = 0;
    char str[256];
    unsigned char sampleconvertflags[256];
    unsigned int bufflen = 0;
    bool usefilter = false;
    static int ioffset[256];
    static int poffset[256];
    static int soffset[256];
    static int sdataoffset[256];

    if (!(mFile->mFlags & FILE_SEEKABLE)) {
        return FMOD_ERR_FORMAT;
    }

    init(FMOD_SOUND_TYPE_IT);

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

    result = mFile->read(str, 1, 4, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strncmp(str, "IMPM", 4)) {
        return FMOD_ERR_FORMAT;
    }

    result = mFile->getSize(&filelength);
    if (result != FMOD_OK) {
        return result;
    }

    for (count = 0; count < MUSIC_MAXCHANNELS; count++) {
        mMusicChannel[count] = 0;
    }

    mPattern = 0;
    mMasterSpeed = 1.0f;
    mDefaultSpeed = 6;
    mDefaultBPM = 125;
    mDefaultGlobalVolume = 64;
    mNumPatterns = 0;
    mRestart = 0;
    mNumSamples = 0;

    if (userexinfo && userexinfo->maxpolyphony) {
        mNumChannels = userexinfo->maxpolyphony;
    } else {
        mNumChannels = MUSIC_MAXCHANNELS;
    }

    mMixVolume = 128;
    mPatternData = 0;

    memset(mLastNote, 0, MUSIC_MAXCHANNELS);
    memset(mLastInstrument, 0, MUSIC_MAXCHANNELS);
    memset(mLastVolume, 0, MUSIC_MAXCHANNELS);
    memset(mLastEffect, 0, MUSIC_MAXCHANNELS);
    memset(mLastEffectParameter, 0, MUSIC_MAXCHANNELS);
    memset(mLastMask, 0, MUSIC_MAXCHANNELS);
    memset(sdataoffset, -1, 256);

    mWaveFormatMemory = (FMOD_CODEC_WAVEFORMAT *)FMOD_Memory_Calloc(sizeof(FMOD_CODEC_WAVEFORMAT), 4153);
    if (!mWaveFormatMemory) {
        return FMOD_ERR_MEMORY;
    }

    waveformat = mWaveFormatMemory;
    waveformat[0].lengthbytes = filesize;

    mSystem->getSoftwareFormat(&waveformat[0].frequency, 0, 0, 0, 0, 0);

    result = mFile->read(mSongName, 1, 26, 0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->seek(2, SEEK_CUR);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mNumOrders);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mNumInstruments);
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
    result = mFile->seek(2, SEEK_CUR);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&cwtv);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&mMasterFlags);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->seek(2, SEEK_CUR);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getByte(&mDefaultGlobalVolume);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getByte(&mMixVolume);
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
    result = mFile->getByte((unsigned char *)0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getByte((unsigned char *)0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getWord(&msglength);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getDword(&msgoffset);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->getDword((unsigned int *)0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->read(mDefaultPan, 1, MUSIC_MAXCHANNELS, 0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->read(mDefaultVolume, 1, MUSIC_MAXCHANNELS, 0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->read(mOrderList, 1, mNumOrders, 0);
    if (result != FMOD_OK) {
        return result;
    }

    {
        int lastorder = 0;

        for (count = 0; count < mNumOrders; count++) {
            if (mOrderList[count] != 255 && count > lastorder) {
                lastorder = count;
            }
        }

        mNumOrders = lastorder + 1;
    }

    result = mFile->read(ioffset, 4, mNumInstruments, 0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->read(soffset, 4, mNumSamples, 0);
    if (result != FMOD_OK) {
        return result;
    }
    result = mFile->read(poffset, 4, numpatterns, 0);
    if (result != FMOD_OK) {
        return result;
    }

    {
        int numskip;

        result = mFile->getWord(&numskip);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->seek(numskip * 8, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = mFile->tell(&offset);
    if (result != FMOD_OK) {
        return result;
    }

    if ((!msgoffset || offset < msgoffset) && (!ioffset[0] || offset < ioffset[0]) && offset < soffset[0] && offset < poffset[0]) {
        if (mMasterFlags & IT_EMBEDMIDI) {
            result = mFile->seek(0x1320, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    result = mFile->tell(&offset);
    if (result != FMOD_OK) {
        return result;
    }

    memset(str, 0, 4);
    if ((!msgoffset || offset < msgoffset) && (!ioffset[0] || offset < ioffset[0]) && offset < soffset[0] && offset < poffset[0]) {
        result = mFile->read(str, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (!FMOD_strncmp(str, "PNAM", 4)) {
            unsigned int len;

            result = mFile->getDword(&len);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->seek(len, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            result = mFile->seek(offset, SEEK_SET);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    result = mFile->tell(&offset);
    if (result != FMOD_OK) {
        return result;
    }

    if ((!msgoffset || offset < msgoffset) && (!ioffset[0] || offset < ioffset[0]) && offset < soffset[0] && offset < poffset[0]) {
        result = mFile->read(str, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (!FMOD_strncmp(str, "CNAM", 4)) {
            unsigned int len;

            result = mFile->getDword(&len);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->seek(len, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->read(str, 1, 4, 0);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            result = mFile->seek(offset, SEEK_SET);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    result = mFile->tell(&offset);
    if (result != FMOD_OK) {
        return result;
    }

    while ((!msgoffset || offset < msgoffset) && (!ioffset[0] || offset < ioffset[0]) && offset < soffset[0] && offset < poffset[0]) {
        char code[4];
        unsigned int len;

        result = mFile->read(code, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getDword(&len);
        if (result != FMOD_OK) {
            return result;
        }

        if (code[0] == 'C' && code[1] == 'H' && code[2] == 'F' && code[3] == 'X') {
            for (count = 0; count < MUSIC_MAXCHANNELS; count++) {
                if (count * 4 < (int)len) {
                    result = mFile->getDword(&mChannelPlugin[count]);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
            }
        } else if (code[0] == 'E' && code[1] == 'Q' && code[2] == 'F' && code[3] == 'X') {
            result = mFile->seek(len, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }
        } else if (code[0] == 'F' && code[1] == 'X' && code[2] >= '0' && code[3] >= '0') {
            int index = (code[2] - '0') * 10 + (code[3] - '0');

            if (index < IT_MAXPLUGINS && len >= sizeof(SNDMIXPLUGININFO) + 4) {
                unsigned char *data;
                unsigned int datasize;

                data = (unsigned char *)FMOD_Memory_Calloc(len, 4521);
                if (!data) {
                    return FMOD_ERR_INVALID_PARAM;
                }

                result = mFile->read(data, 1, len, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                datasize = *(unsigned int *)(data + sizeof(SNDMIXPLUGININFO));
                datasize = FMOD_SWAPENDIAN_DWORD(datasize);

                if (!FMOD_strncmp((char *)data + 0x40, "Echo", 4) && datasize == sizeof(IT_ECHOPARAMS)) {
                    if (!mPlugin[index]) {
                        mPlugin[index] = (_SNDMIXPLUGIN *)FMOD_Memory_Calloc(sizeof(_SNDMIXPLUGIN), 4545);
                        if (!mPlugin[index]) {
                            return FMOD_ERR_MEMORY;
                        }
                    }

                    new (mPlugin[index]) _SNDMIXPLUGIN;

                    mPlugin[index]->Info = *(SNDMIXPLUGININFO *)data;

                    mPlugin[index]->Info.dwInputRouting = FMOD_SWAPENDIAN_DWORD(mPlugin[index]->Info.dwInputRouting);
                    mPlugin[index]->Info.dwOutputRouting = FMOD_SWAPENDIAN_DWORD(mPlugin[index]->Info.dwOutputRouting);
                    mPlugin[index]->Info.dwPluginId1 = FMOD_SWAPENDIAN_DWORD(mPlugin[index]->Info.dwPluginId1);
                    mPlugin[index]->Info.dwPluginId2 = FMOD_SWAPENDIAN_DWORD(mPlugin[index]->Info.dwPluginId2);

                    if (datasize && datasize <= len - (sizeof(SNDMIXPLUGININFO) + 4)) {
                        IT_ECHOPARAMS *params;
                        DSPI *dsp;

                        params = (IT_ECHOPARAMS *)FMOD_Memory_Calloc(datasize, 4568);
                        if (!params) {
                            return FMOD_ERR_MEMORY;
                        }

                        memcpy(params, data + sizeof(SNDMIXPLUGININFO) + 4, datasize);

                        *(unsigned int *)&params->fFeedback = FMOD_SWAPENDIAN_DWORD(*(unsigned int *)&params->fFeedback);
                        *(unsigned int *)&params->fLeftDelay = FMOD_SWAPENDIAN_DWORD(*(unsigned int *)&params->fLeftDelay);
                        *(unsigned int *)&params->fPanDelay = FMOD_SWAPENDIAN_DWORD(*(unsigned int *)&params->fPanDelay);
                        *(unsigned int *)&params->fRightDelay = FMOD_SWAPENDIAN_DWORD(*(unsigned int *)&params->fRightDelay);
                        *(unsigned int *)&params->fWetDryMix = FMOD_SWAPENDIAN_DWORD(*(unsigned int *)&params->fWetDryMix);
                        params->dwID = FMOD_SWAPENDIAN_DWORD(params->dwID);

                        mPlugin[index]->mVolume = 1.0f;

                        result = mSystem->createDSPByType(FMOD_DSP_TYPE_ITECHO, &mPlugin[index]->mDSPHead);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        dsp = mPlugin[index]->mDSPHead;
                        dsp->mDefaultFrequency = (float)waveformat[0].frequency;

                        result = dsp->setParameter(FMOD_DSP_ITECHO_WETDRYMIX, params->fWetDryMix * 100.0f);
                        if (result != FMOD_OK) {
                            return result;
                        }
                        result = dsp->setParameter(FMOD_DSP_ITECHO_FEEDBACK, params->fFeedback * 100.0f);
                        if (result != FMOD_OK) {
                            return result;
                        }
                        result = dsp->setParameter(FMOD_DSP_ITECHO_LEFTDELAY, params->fLeftDelay * 2000.0f);
                        if (result != FMOD_OK) {
                            return result;
                        }
                        result = dsp->setParameter(FMOD_DSP_ITECHO_RIGHTDELAY, params->fRightDelay * 2000.0f);
                        if (result != FMOD_OK) {
                            return result;
                        }
                        result = dsp->setParameter(FMOD_DSP_ITECHO_PANDELAY, params->fPanDelay);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        if (params) {
                            FMOD_Memory_Free(params, 4624);
                        }
                    }
                }

                FMOD_Memory_Free(data, 4629);
            } else {
                result = mFile->seek(len, SEEK_CUR);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        } else {
            break;
        }
    }

    if (msglength) {
        char *msg;

        result = mFile->seek(msgoffset, SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        msg = (char *)FMOD_Memory_Calloc(msglength + 1, 4655);
        if (!msg) {
            return FMOD_ERR_MEMORY;
        }

        result = mFile->read(msg, msglength, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < msglength; count++) {
            if (msg[count] == '\r') {
                msg[count] = '\n';
            }
        }

        result = metaData(FMOD_TAGTYPE_FMOD, "Song message", msg, msglength, FMOD_TAGDATATYPE_STRING, false);
        if (result != FMOD_OK) {
            return result;
        }

        FMOD_Memory_Free(msg, 4681);
    }

    for (count = 0; count < mNumChannels; count++) {
        mMusicChannel[count] = FMOD_Object_Calloc(MusicChannelIT, 4691);
        if (!mMusicChannel[count]) {
            return FMOD_ERR_MEMORY;
        }

        ((MusicChannelIT *)mMusicChannel[count])->mSong = this;
    }

    result = metaData(FMOD_TAGTYPE_FMOD, "Number of channels", &mNumChannels, sizeof(mNumChannels), FMOD_TAGDATATYPE_INT, false);
    if (result != FMOD_OK) {
        return result;
    }

    mInstrument = (MusicInstrument *)FMOD_Memory_Calloc(mNumInstruments * sizeof(MusicInstrument), 4713);
    if (!mInstrument) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumInstruments; count++) {
        MusicInstrument *iptr = &mInstrument[count];
        unsigned char flag;

        result = mFile->seek(ioffset[count], SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->read(str, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (FMOD_strncmp(str, "IMPI", 4)) {
            return FMOD_ERR_FORMAT;
        }

        result = mFile->seek(12, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mNNA);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mDCT);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mDCA);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getWord(&iptr->mVolumeFade);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mPitchPanSeparation);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mPitchPanCenter);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mGlobalVolume);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mDefaultPan);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mRandomVolume);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mRandomPan);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->seek(2, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mNumSamples);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(iptr->mName, 1, 26, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mFilterCutoff);
        if (result != FMOD_OK) {
            return result;
        }

        if (iptr->mFilterCutoff & 128) {
            usefilter = true;
        }

        result = mFile->getByte(&iptr->mFilterResonance);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mMidiChannel);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->seek(2, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(iptr->mNoteMap, 1, 240, 0);
        if (result != FMOD_OK) {
            return result;
        }

        iptr->mVolumeType = 0;
        result = mFile->getByte(&flag);
        if (result != FMOD_OK) {
            return result;
        }
        if (flag & 1) {
            iptr->mVolumeType |= IT_ENVELOPE_ON;
        }
        if (flag & 2) {
            iptr->mVolumeType |= IT_ENVELOPE_LOOP;
        }
        if (flag & 4) {
            iptr->mVolumeType |= IT_ENVELOPE_SUSTAIN;
        }
        if (flag & 8) {
            iptr->mVolumeType |= IT_ENVELOPE_CARRY;
        }

        result = mFile->getByte(&iptr->mVolumeNumPoints);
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
        result = mFile->getByte(&iptr->mVolumeSusLoopStart);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mVolumeSusLoopEnd);
        if (result != FMOD_OK) {
            return result;
        }

        for (count2 = 0; count2 < 25; count2++) {
            MusicEnvelopeNode *node = &iptr->mVolumeEnvelope[count2];
            unsigned short tick;

            result = mFile->getByte(&iptr->mVolumeEnvelope[count2].mValue);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getWord(&tick);
            if (result != FMOD_OK) {
                return result;
            }

            node->mTick = tick;
        }

        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }

        if (iptr->mVolumeNumPoints < 2) {
            iptr->mVolumeType = 0;
        }

        iptr->mPanType = 0;
        result = mFile->getByte(&flag);
        if (result != FMOD_OK) {
            return result;
        }
        if (flag & 1) {
            iptr->mPanType |= IT_ENVELOPE_ON;
        }
        if (flag & 2) {
            iptr->mPanType |= IT_ENVELOPE_LOOP;
        }
        if (flag & 4) {
            iptr->mPanType |= IT_ENVELOPE_SUSTAIN;
        }
        if (flag & 8) {
            iptr->mPanType |= IT_ENVELOPE_CARRY;
        }

        result = mFile->getByte(&iptr->mPanNumPoints);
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
        result = mFile->getByte(&iptr->mPanSusLoopStart);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mPanSusLoopEnd);
        if (result != FMOD_OK) {
            return result;
        }

        for (count2 = 0; count2 < 25; count2++) {
            MusicEnvelopeNode *node = &iptr->mPanEnvelope[count2];
            unsigned short tick;

            result = mFile->getByte(&iptr->mPanEnvelope[count2].mValue);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getWord(&tick);
            if (result != FMOD_OK) {
                return result;
            }

            node->mTick = tick;
        }

        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }

        if (iptr->mPanNumPoints < 2) {
            iptr->mPanType = 0;
        }

        iptr->mPitchType = 0;
        result = mFile->getByte(&flag);
        if (result != FMOD_OK) {
            return result;
        }
        if (flag & 1) {
            iptr->mPitchType |= IT_ENVELOPE_ON;
        }
        if (flag & 2) {
            iptr->mPitchType |= IT_ENVELOPE_LOOP;
        }
        if (flag & 4) {
            iptr->mPitchType |= IT_ENVELOPE_SUSTAIN;
        }
        if (flag & 8) {
            iptr->mPitchType |= IT_ENVELOPE_CARRY;
        }
        if (flag & 128) {
            iptr->mPitchType |= IT_ENVELOPE_FILTER;
        }

        result = mFile->getByte(&iptr->mPitchNumPoints);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mPitchLoopStart);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mPitchLoopEnd);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mPitchSusLoopStart);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&iptr->mPitchSusLoopEnd);
        if (result != FMOD_OK) {
            return result;
        }

        for (count2 = 0; count2 < 25; count2++) {
            MusicEnvelopeNode *node = &iptr->mPitchEnvelope[count2];
            unsigned short tick;

            result = mFile->getByte(&iptr->mPitchEnvelope[count2].mValue);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getWord(&tick);
            if (result != FMOD_OK) {
                return result;
            }

            node->mTick = tick;
        }

        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }

        if (iptr->mPitchNumPoints < 2) {
            iptr->mPitchType = 0;
        }
    }

    mSample = 0;
    if (mNumSamples) {
        mSample = (MusicSample **)FMOD_Memory_Calloc(mNumSamples * sizeof(MusicSample *), 5079);
        if (!mSample) {
            return FMOD_ERR_MEMORY;
        }
    }

    for (count = 0; count < mNumSamples; count++) {
        MusicSample *sptr;
        unsigned int samplelen;
        FMOD_MODE mode;
        FMOD_SOUND_FORMAT format;
        int channels;
        char name[28];
        char s[256];

        mSample[count] = &mSampleMem[count];
        sptr = mSample[count];

        result = mFile->seek(soffset[count], SEEK_SET);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->read(str, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (FMOD_strncmp(str, "IMPS", 4)) {
            return FMOD_ERR_FORMAT;
        }

        result = mFile->seek(12, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte((unsigned char *)0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&sptr->mGlobalVolume);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&sptr->mFlags);
        if (result != FMOD_OK) {
            return result;
        }

        mode = FMOD_SOFTWARE | FMOD_2D;
        channels = 1;
        format = FMOD_SOUND_FORMAT_PCM8;

        if (sptr->mFlags & 2) {
            format = FMOD_SOUND_FORMAT_PCM16;
        }
        if (sptr->mFlags & 4) {
            channels = 2;
        }
        if (sptr->mFlags & 16) {
            if (sptr->mFlags & 64) {
                mode |= FMOD_LOOP_BIDI;
            } else {
                mode |= FMOD_LOOP_NORMAL;
            }
        } else {
            mode |= FMOD_LOOP_OFF;
        }

        result = mFile->getByte(&sptr->mDefaultVolume);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(name, 1, 26, 0);
        if (result != FMOD_OK) {
            return result;
        }

        sprintf(s, "Sample name %d", count);

        result = metaData(FMOD_TAGTYPE_FMOD, s, name, 28, FMOD_TAGDATATYPE_STRING, false);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->getByte(&sampleconvertflags[count]);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&sptr->mDefaultPan);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(&samplelen, 4, 1, 0);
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
        result = mFile->read(&sptr->mMiddleC, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(&sptr->mSustainLoopStart, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(&sptr->mSustainLoopEnd, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->read(&sdataoffset[count], 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&sptr->mVibSpeed);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&sptr->mVibDepth);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&sptr->mVibRate);
        if (result != FMOD_OK) {
            return result;
        }
        result = mFile->getByte(&sptr->mVibType);
        if (result != FMOD_OK) {
            return result;
        }

        sptr->mLoopLength -= sptr->mLoopStart;

        if (!sptr->mMiddleC) {
            sptr->mMiddleC = 8363;
        }

        if (!sptr->mLoopLength || mode & FMOD_LOOP_OFF) {
            sptr->mLoopStart = 0;
            sptr->mLoopLength = samplelen;
            mode &= ~FMOD_LOOP_NORMAL;
            mode &= ~FMOD_LOOP_BIDI;
            mode |= FMOD_LOOP_OFF;
        }

        if (samplelen) {
            FMOD_CREATESOUNDEXINFO exinfo;
            unsigned int lenbytes;

            SoundI::getBytesFromSamples(samplelen, &lenbytes, channels, format);

            memset(&exinfo, 0, sizeof(FMOD_CREATESOUNDEXINFO));
            exinfo.cbsize = sizeof(FMOD_CREATESOUNDEXINFO);
            exinfo.length = lenbytes;
            exinfo.numchannels = channels;
            exinfo.defaultfrequency = sptr->mMiddleC;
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

    sdataoffset[count] = filelength;

    mNumPatterns = 0;
    for (count = 0; count < mNumOrders; count++) {
        if (mOrderList[count] < 254 && mOrderList[count] >= mNumPatterns) {
            mNumPatterns = mOrderList[count] + 1;
        }
    }

    mNumPatternsMem = mNumPatterns > numpatterns ? mNumPatterns : numpatterns;
    mPattern = (MusicPattern *)FMOD_Memory_Calloc(mNumPatternsMem * sizeof(MusicPattern), 5334);
    if (!mPattern) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < numpatterns; count++) {
        MusicPattern *pptr = &mPattern[count];

        if (!poffset[count]) {
            pptr->mRows = 64;
            pptr->mData = (MusicNote *)FMOD_Memory_Calloc(64, 5364);
            if (!pptr->mData) {
                return FMOD_ERR_MEMORY;
            }
        } else {
            unsigned short rows;
            unsigned short packedsize;

            result = mFile->seek(poffset[count], SEEK_SET);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getWord(&packedsize);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->getWord(&rows);
            if (result != FMOD_OK) {
                return result;
            }
            result = mFile->seek(4, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            pptr->mRows = rows;
            pptr->mData = (MusicNote *)FMOD_Memory_Calloc(packedsize, 5401);

            result = mFile->read(pptr->mData, 1, packedsize, 0);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (mNumPatterns > numpatterns) {
        for (count = numpatterns; count < mNumPatterns; count++) {
            MusicPattern *pptr = &mPattern[count];

            pptr->mRows = 64;
            pptr->mData = (MusicNote *)FMOD_Memory_Calloc(64, 5532);
            if (!pptr->mData) {
                return FMOD_ERR_MEMORY;
            }
        }
    }

    for (count = 0; count < mNumSamples; count++) {
        MusicSample *sptr = mSample[count];
        unsigned int lenbytes = 0;

        if (sdataoffset[count + 1] > sdataoffset[count]) {
            lenbytes = sdataoffset[count + 1] - sdataoffset[count];
        } else if (sptr->mSound) {
            mSample[count]->mSound->getLength(&lenbytes, FMOD_TIMEUNIT_PCMBYTES);
        }

        if (sptr->mSound) {
            void *ptr1, *ptr2;
            unsigned int len1, len2;
            unsigned int samplelen;
            FMOD_SOUND_FORMAT format;
            bool signedsample = false;
            int compressed = 0;

            mSample[count]->mSound->getLength(&samplelen, FMOD_TIMEUNIT_PCMBYTES);
            sptr->mSound->getFormat(0, &format, 0, 0);

            if (sampleconvertflags[count] & 1) {
                signedsample = true;
            }
            if (sptr->mFlags & 8) {
                compressed = (cwtv >= 0x215 && sampleconvertflags[count] & 4) ? 215 : 214;
            }

            result = mFile->seek(sdataoffset[count], SEEK_SET);
            if (result != FMOD_OK) {
                return result;
            }

            result = sptr->mSound->lock(0, samplelen, &ptr1, &ptr2, &len1, &len2);
            if (result != FMOD_OK) {
                return result;
            }

            if (ptr1 && len1) {
                if (!compressed && signedsample) {
                    if (format == FMOD_SOUND_FORMAT_PCM16) {
                        if (sptr->mSound->mChannels == 1) {
                            result = mFile->read(ptr1, 2, len1 >> 1, 0);
                        } else {
                            {
                                unsigned int offset2, length, count3;

                                length = len1 >> 2;
                                offset2 = 0;

                                while (length) {
                                    signed short temp[512];
                                    unsigned int len = length > 512 ? 512 : length;

                                    result = mFile->read(temp, 2, len, 0);

                                    for (count3 = 0; count3 < len; count3++) {
                                        ((signed short *)ptr1)[((offset2 + count3) << 1)] = temp[count3];
                                    }

                                    length -= len;
                                    offset2 += len;
                                }
                            }

                            {
                                unsigned int offset2, length, count3;

                                length = len1 >> 2;
                                offset2 = 0;

                                while (length) {
                                    signed short temp[512];
                                    unsigned int len = length > 512 ? 512 : length;

                                    result = mFile->read(temp, 2, len, 0);

                                    for (count3 = 0; count3 < len; count3++) {
                                        ((signed short *)ptr1)[((offset2 + count3) << 1) + 1] = temp[count3];
                                    }

                                    length -= len;
                                    offset2 += len;
                                }
                            }
                        }
                        if (result != FMOD_OK) {
                            return result;
                        }
                    } else {
                        if (sptr->mSound->mChannels == 1) {
                            result = mFile->read(ptr1, 1, len1, 0);
                            if (result != FMOD_OK) {
                                return result;
                            }
                        } else {
                            {
                                unsigned int offset2, length, count3;

                                length = len1 >> 2;
                                offset2 = 0;

                                while (length) {
                                    signed char temp[512];
                                    unsigned int len = length > 512 ? 512 : length;

                                    mFile->read(temp, 1, len, 0);

                                    for (count3 = 0; count3 < len; count3++) {
                                        ((signed char *)ptr1)[((offset2 + count3) << 1)] = temp[count3];
                                    }

                                    length -= len;
                                    offset2 += len;
                                }
                            }

                            {
                                unsigned int offset2, length, count3;

                                length = len1 >> 2;
                                offset2 = 0;

                                while (length) {
                                    signed char temp[512];
                                    unsigned int len = length > 512 ? 512 : length;

                                    mFile->read(temp, 1, len, 0);

                                    for (count3 = 0; count3 < len; count3++) {
                                        ((signed char *)ptr1)[((offset2 + count3) << 1) + 1] = temp[count3];
                                    }

                                    length -= len;
                                    offset2 += len;
                                }
                            }
                        }
                    }
                } else {
                    if (lenbytes > bufflen) {
                        if (buff) {
                            FMOD_Memory_Free(buff, 5768);
                        }

                        buff = FMOD_Memory_Alloc(lenbytes, 5771);
                        if (!buff) {
                            return FMOD_ERR_MEMORY;
                        }

                        bufflen = lenbytes;
                    }

                    memset(buff, 0, bufflen);

                    result = mFile->read(buff, 1, lenbytes, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (format == FMOD_SOUND_FORMAT_PCM8) {
                        void *src = buff;

                        for (count2 = 0; count2 < sptr->mSound->mChannels; count2++) {
                            decompress8(&src, (signed char *)ptr1 + count2, samplelen / sptr->mSound->mChannels, compressed == 215, sptr->mSound->mChannels);
                        }
                    } else {
                        void *src = buff;

                        for (count2 = 0; count2 < sptr->mSound->mChannels; count2++) {
                            decompress16(&src, (signed short *)ptr1 + count2, (samplelen >> 1) / sptr->mSound->mChannels, compressed == 215, sptr->mSound->mChannels);
                        }
                    }
                }
            }

            result = sptr->mSound->unlock(ptr1, ptr2, len1, len2);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (buff) {
        FMOD_Memory_Free(buff, 5817);
    }

    if (userexinfo && userexinfo->format != FMOD_SOUND_FORMAT_NONE) {
        waveformat[0].format = userexinfo->format;
    } else if (usermode & FMOD_SOFTWARE) {
        waveformat[0].format = FMOD_SOUND_FORMAT_PCMFLOAT;
    } else {
        waveformat[0].format = FMOD_SOUND_FORMAT_PCM16;
    }

    waveformat[0].channels = 2;
    FMOD_strncpy(waveformat[0].name, mSongName, 256);

    mSrcDataOffset = 0;

    SoundI::getBytesFromSamples(1, (unsigned int *)&waveformat[0].blockalign, waveformat[0].channels, waveformat[0].format);

    {
        FMOD_DSP_DESCRIPTION_EX description;

        memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
        description.version = 0x00010100;
        description.channels = waveformat[0].channels;
        description.mFormat = waveformat[0].format;
        description.mCategory = FMOD_DSP_CATEGORY_SOUNDCARD;
        FMOD_strcpy(description.name, "FMOD IT final mixdown unit");

        result = mSystem->createDSP(&description, &mDSPMixDown, true);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPMixDown->mDefaultFrequency = (float)waveformat[0].frequency;
        mDSPMixDown->setActive(true);
    }

    {
        FMOD_DSP_DESCRIPTION_EX description;

        memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
        description.version = 0x00010100;
        description.mCategory = FMOD_DSP_CATEGORY_FILTER;
        FMOD_strcpy(description.name, "FMOD IT global effect head unit");

        result = mSystem->createDSP(&description, &mDSPGlobalEffect, true);
        if (result != FMOD_OK) {
            return result;
        }

        result = mDSPMixDown->addInput(mDSPGlobalEffect);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPGlobalEffect->mDefaultFrequency = (float)waveformat[0].frequency;
        mDSPGlobalEffect->setActive(true);
    }

    {
        FMOD_DSP_DESCRIPTION_EX description;

        memset(&description, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));
        description.version = 0x00010100;
        description.mCategory = FMOD_DSP_CATEGORY_FILTER;
        FMOD_strcpy(description.name, "FMOD IT default channel head unit");

        result = mSystem->createDSP(&description, &mDSPHead, true);
        if (result != FMOD_OK) {
            return result;
        }

        result = mDSPGlobalEffect->addInput(mDSPHead);
        if (result != FMOD_OK) {
            return result;
        }

        mDSPHead->mDefaultFrequency = (float)waveformat[0].frequency;
        mDSPHead->setActive(true);
    }

    for (count = 0; count < IT_MAXPLUGINS; count++) {
        if (mPlugin[count] && mPlugin[count]->mDSPHead) {
            DSPI *dsp = mPlugin[count]->mDSPHead;

            if (mPlugin[count]->Info.dwInputRouting & MIXPLUG_INPUTF_MASTEREFFECT) {
                DSPI *input;

                result = mDSPMixDown->getInput(0, &input, true);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mDSPMixDown->disconnectFrom(input);
                if (result != FMOD_OK) {
                    return result;
                }
                result = mDSPMixDown->addInput(dsp);
                if (result != FMOD_OK) {
                    return result;
                }
                result = dsp->addInput(input);
                if (result != FMOD_OK) {
                    return result;
                }
            } else {
                result = mDSPGlobalEffect->addInput(dsp);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (mPlugin[count]->Info.dwInputRouting & MIXPLUG_INPUTF_BYPASS) {
                result = dsp->setBypass(true);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            result = dsp->setActive(true);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    mNumVirtualChannels = mNumChannels;

    mVirtualChannel = (MusicVirtualChannel *)FMOD_Memory_Calloc(sizeof(MusicVirtualChannel) * mNumVirtualChannels, 6005);
    if (!mVirtualChannel) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumVirtualChannels; count++) {
        new (&mVirtualChannel[count]) MusicVirtualChannel;
    }

    mNumRealChannels = mNumVirtualChannels * 2;

    mChannelPool = FMOD_Object_Calloc(ChannelPool, 6022);
    if (!mChannelPool) {
        return FMOD_ERR_MEMORY;
    }

    result = mChannelPool->init(mSystem, 0, mNumRealChannels);
    if (result != FMOD_OK) {
        return result;
    }

    mChannelSoftware = (ChannelSoftware *)FMOD_Memory_Calloc(sizeof(ChannelSoftware) * mNumRealChannels, 6034);
    if (!mChannelSoftware) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumRealChannels; count++) {
        new (&mChannelSoftware[count]) ChannelSoftware;

        mChannelPool->setChannel(count, &mChannelSoftware[count], mDSPHead);

        mChannelSoftware[count].mFlags |= 0x800;
    }

    if (usefilter) {
        mDSPChannel = (DSPI **)FMOD_Memory_Calloc(mNumRealChannels * sizeof(DSPI *), 6049);
        if (!mDSPChannel) {
            return FMOD_ERR_MEMORY;
        }

        for (count = 0; count < mNumRealChannels; count++) {
            result = mSystem->createDSPByType(FMOD_DSP_TYPE_ITLOWPASS, &mDSPChannel[count]);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (usermode & FMOD_ACCURATETIME || usermode & FMOD_CREATESAMPLE) {
        mVisited = (unsigned char *)FMOD_Memory_Calloc(mNumOrders * 256, 6070);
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

FMOD_RESULT CodecIT::closeInternal() {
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

        FMOD_Memory_Free(mSample, 6131);
        mSample = 0;
    }

    if (mDSPChannel) {
        for (count = 0; count < mNumRealChannels; count++) {
            if (mDSPChannel[count]) {
                mDSPChannel[count]->release();
            }
        }

        FMOD_Memory_Free(mDSPChannel, 6145);
        mDSPChannel = 0;
    }

    if (mInstrument) {
        FMOD_Memory_Free(mInstrument, 6151);
        mInstrument = 0;
    }

    if (mVirtualChannel) {
        FMOD_Memory_Free(mVirtualChannel, 6157);
        mVirtualChannel = 0;
    }

    if (mChannelPool) {
        mChannelPool->release();
        mChannelPool = 0;
    }

    if (mChannelSoftware) {
        FMOD_Memory_Free(mChannelSoftware, 6168);
        mChannelSoftware = 0;
    }

    if (mPattern) {
        for (count = 0; count < mNumPatternsMem; count++) {
            if (mPattern[count].mData) {
                FMOD_Memory_Free(mPattern[count].mData, 6178);
                mPattern[count].mData = 0;
            }
        }

        FMOD_Memory_Free(mPattern, 6183);
        mPattern = 0;
    }

    for (count = 0; count < IT_MAXPLUGINS; count++) {
        if (mPlugin[count]) {
            mPlugin[count]->mDSPHead->release();
            FMOD_Memory_Free(mPlugin[count], 6193);
        }
    }

    for (count = 0; count < mNumChannels; count++) {
        if (mMusicChannel[count]) {
            FMOD_Memory_Free(mMusicChannel[count], 6201);
            mMusicChannel[count] = 0;
        }
    }

    if (mVisited) {
        FMOD_Memory_Free(mVisited, 6208);
        mVisited = 0;
    }

    if (mDSPMixDown) {
        mDSPMixDown->release();
        mDSPMixDown = 0;
    }

    if (mDSPGlobalEffect) {
        mDSPGlobalEffect->release();
        mDSPGlobalEffect = 0;
    }

    if (mDSPHead) {
        mDSPHead->release();
        mDSPHead = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecIT::readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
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
                result = mDSPMixDown->execute(outbuffer, &outbuffer, &samplestomix2, channels, &channels, (FMOD_SPEAKERMODE)1000);
                if (result != FMOD_OK) {
                    return result;
                }

                mDSPMixDown->resetVisited();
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

FMOD_RESULT CodecIT::setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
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

FMOD_RESULT CodecIT::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecIT *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecIT::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return ((CodecIT *)codec_state)->closeInternal();
}

FMOD_RESULT CodecIT::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return ((CodecIT *)codec_state)->readInternal(buffer, sizebytes, bytesread);
}

FMOD_RESULT CodecIT::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return ((CodecIT *)codec_state)->setPositionInternal(subsound, position, postype);
}

}
