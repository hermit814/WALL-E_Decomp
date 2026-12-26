#pragma legacy_struct_alignment on

#include "fmod_sound_stream.h"
#include "fmod_globals.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

namespace FMOD {

Stream::Stream() {
    mLastPosition = 0;
    mSubSound = 0;
    mLoopCountCurrent = -1;
    mBlockSize = 1;
    mChannel = 0;
    mInitialPosition = 0;
}

FMOD_RESULT Stream::fill(unsigned int offset, unsigned int length, unsigned int *read, bool stopatend) {
    FMOD_RESULT result = FMOD_OK;
    unsigned int total = 0;
    Sample *sample = mSample;
    unsigned int bytesread;

    if (read) {
        *read = 0;
    }

    if (mSubSoundParent) {
        sample = ((Stream *)mSubSoundParent)->mSample;
    }

    if (!(mFlags & FMOD_SOUND_FLAG_FINISHED)) {
        if (mSubSoundList) {
            unsigned int remaining = length;
            SoundI *subsound = mSubSound[mSubSoundList[mSubSoundListCurrent]];

            do {
                unsigned int endpoint;
                unsigned int len;
                unsigned int bytesread;

                if (mMode & FMOD_LOOP_NORMAL) {
                    endpoint = mLoopStart + mLoopLength - 1;
                } else if (sample->mCodec->mFlags & FMOD_CODEC_SEEKABLE) {
                    endpoint = mLength - 1;
                } else {
                    endpoint = (unsigned int)-1;
                }

                len = remaining;
                if (mPosition > endpoint) {
                    len = 0;
                } else if (mPosition + len > endpoint) {
                    len = endpoint - mPosition + 1;
                }

                result = ((Stream *)subsound)->fill(offset, len, &bytesread, true);

                total += bytesread;
                remaining -= bytesread;
                offset += bytesread;
                mPosition += bytesread;

                if (mPosition > endpoint || result == FMOD_ERR_FILE_EOF) {
                    bool finished = false;

                    if (mPosition > endpoint) {
                        if (mMode & FMOD_LOOP_NORMAL && mLoopCountCurrent) {
                            setPosition(mLoopStart, FMOD_TIMEUNIT_PCM);

                            if (mLoopCountCurrent > 0) {
                                mLoopCountCurrent--;
                            }

                            subsound = mSubSound[mSubSoundIndex];
                        } else {
                            mPosition = mLength;
                            mFlags |= FMOD_SOUND_FLAG_FINISHED;
                            break;
                        }
                    } else {
                        do {
                            mSubSoundListCurrent++;
                            if (mSubSoundListCurrent >= mSubSoundListNum) {
                                if (!(mMode & FMOD_LOOP_NORMAL) || !mLoopCountCurrent) {
                                    finished = true;
                                    mSubSoundListCurrent = mSubSoundListNum - 1;
                                    mPosition = mLength;
                                    mFlags |= FMOD_SOUND_FLAG_FINISHED;
                                    break;
                                }

                                mSubSoundListCurrent = 0;
                                mPosition = 0;
                            }

                            mSubSoundIndex = mSubSoundList[mSubSoundListCurrent];
                            subsound = mSubSound[mSubSoundIndex];

                            if (mSubSoundShared) {
                                subsound->updateSubSound(mSubSoundIndex, true);
                            }
                        } while (!subsound);

                        if (finished) {
                            break;
                        }

                        if (subsound) {
                            sample->mCodec = subsound->mCodec;

                            if (mCodec != sample->mCodec) {
                                result = sample->seek(-1, 0);
                            } else {
                                result = sample->seek(mSubSoundIndex, 0);
                            }

                            subsound->mPosition = 0;
                            subsound->mFlags &= ~FMOD_SOUND_FLAG_FINISHED;
                        }
                    }
                }
            } while (remaining);
        } else {
            unsigned int endpoint;
            unsigned int subsoundlength;
            SoundI *subsound;
            unsigned int remaining = length;

            do {
                unsigned int len;

                subsound = this;
                if (mSubSound) {
                    subsound = mSubSound[mSubSoundIndex];
                    if (!subsound) {
                        break;
                    }
                }

                if (mSubSoundShared) {
                    FMOD_CODEC_WAVEFORMAT waveformat;

                    Codec *codec = subsound->mCodec;

                    codec->mDescription.getwaveformat(codec, mSubSoundIndex, &waveformat);
                    subsoundlength = waveformat.lengthpcm;
                } else {
                    subsoundlength = subsound->mLength;
                }

                if (mMode & FMOD_LOOP_NORMAL && mLoopCountCurrent && (!mSubSoundParent || !mSubSoundParent->mSubSoundList)) {
                    endpoint = subsound->mLoopStart + subsound->mLoopLength - 1;
                } else if (sample->mCodec->mFlags & FMOD_CODEC_SEEKABLE) {
                    endpoint = subsoundlength - 1;
                } else {
                    endpoint = (unsigned int)-1;
                }

                len = remaining;
                if (offset + len > sample->mLength) {
                    len = sample->mLength - offset;
                }

                if (subsound->mPosition > endpoint) {
                    len = 0;
                } else if (subsound->mPosition + len > endpoint) {
                    len = endpoint - subsound->mPosition + 1;
                }

                result = sample->read(offset, len, &bytesread);
                if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
                    return result;
                }

                if (result == FMOD_OK && !bytesread) {
                    break;
                }

                offset += bytesread;
                total += bytesread;
                remaining -= bytesread;

                if (offset >= sample->mLength) {
                    offset = 0;
                }

                ((Stream *)subsound)->mLastPosition = subsound->mPosition;
                subsound->mPosition += bytesread;

                if (read) {
                    *read = total;
                }

                if (subsound->mPosition > endpoint || result == FMOD_ERR_FILE_EOF) {
                    if (stopatend) {
                        return FMOD_ERR_FILE_EOF;
                    }

                    if (mMode & FMOD_LOOP_NORMAL && mLoopCountCurrent) {
                        subsound->mPosition = mLoopStart;

                        if (mLength != (unsigned int)-1) {
                            result = sample->seek(mSubSoundIndex, subsound->mPosition);
                            if (result != FMOD_OK) {
                                return result;
                            }

                            subsound->mPosition = sample->mPosition;
                        }

                        if (mLoopCountCurrent > 0) {
                            mLoopCountCurrent--;
                        }
                    } else {
                        if (subsound != this) {
                            mPosition = mLength;
                            mFlags |= FMOD_SOUND_FLAG_FINISHED;
                        }

                        subsound->mPosition = subsoundlength;
                        subsound->mFlags |= FMOD_SOUND_FLAG_FINISHED;
                        break;
                    }
                } else if (!bytesread) {
                    break;
                }
            } while (remaining);
        }
    }

    if (total < length) {
        length -= total;

        do {
            unsigned int len = length;

            if (offset + length > sample->mLength) {
                len = sample->mLength - offset;
            }

            sample->clear(offset, len);

            offset += len;
            length -= len;

            if (offset >= sample->mLength) {
                offset = 0;
            }
        } while (length);
    }

    return result;
}

FMOD_RESULT Stream::flush() {
    FMOD_RESULT result;

    result = fill(0, mSample->mLength, 0, false);
    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        return result;
    }

    mFlags &= ~FMOD_SOUND_FLAG_FLUSH;

    return FMOD_OK;
}

FMOD_RESULT Stream::setPosition(unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result = FMOD_OK;
    bool seekable = true;

    if (postype == FMOD_TIMEUNIT_PCM) {
        unsigned int endpoint;

        if (mMode & FMOD_LOOP_OFF) {
            endpoint = mLength - 1;
        } else {
            endpoint = mLoopStart + mLoopLength - 1;
        }

        if (position > endpoint) {
            return FMOD_ERR_INVALID_PARAM;
        }
    }

    if (mCodec->mFile) {
        seekable = mCodec->mFile->mFlags & FILE_SEEKABLE;
    }

    mFlags &= ~FMOD_SOUND_FLAG_FINISHED;

    if (seekable) {
        if (mSubSound && mSubSoundList && postype == FMOD_TIMEUNIT_PCM) {
            int count;
            unsigned int currentpcm = 0;

            for (count = 0; count < mSubSoundListNum; count++) {
                SoundI *subsound = mSubSound[mSubSoundList[count]];

                if (subsound) {
                    unsigned int length;

                    if (!mSubSoundList) {
                        return FMOD_ERR_INVALID_PARAM;
                    }

                    if (mSubSoundShared) {
                        FMOD_RESULT result;
                        FMOD_CODEC_WAVEFORMAT waveformat;

                        result = mCodec->mDescription.getwaveformat(mCodec, mSubSoundList[count], &waveformat);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        length = waveformat.lengthpcm;
                    } else {
                        length = subsound->mLength;
                    }

                    if (position >= currentpcm && position < currentpcm + length) {
                        mSubSoundListCurrent = count;

                        mSubSoundIndex = mSubSoundList[count];

                        if (mSubSoundShared) {
                            subsound->updateSubSound(mSubSoundIndex, true);
                        } else {
                            subsound->mSubSoundIndex = mSubSoundIndex;
                            mSample->mCodec = subsound->mCodec;
                        }

                        ((Stream *)subsound)->setPosition(position - currentpcm, postype);
                        break;
                    }

                    currentpcm += length;
                }
            }
        } else if (mSubSound && postype == FMOD_TIMEUNIT_PCM) {
            SoundI *subsound = mSubSound[mSubSoundIndex];

            if (subsound) {
                result = ((Stream *)subsound)->setPosition(position, postype);
            }
        } else {
            mCodec->reset();

            result = mCodec->setPosition(isSubSound() ? mSubSoundIndex : 0, position, postype);
            if (result != FMOD_OK) {
                return result;
            }

            if (mSubSoundParent) {
                mSubSoundParent->mSubSoundIndex = mSubSoundIndex;
            }
        }

        if (mSample->mPostSetPositionCallback) {
            mSample->mPostSetPositionCallback(this, mSubSoundIndex, position, postype);
        }

        if (postype != FMOD_TIMEUNIT_MS && postype != FMOD_TIMEUNIT_PCM && postype != FMOD_TIMEUNIT_PCMBYTES) {
            position = 0;
        }

        mPosition = position;
        mLastPosition = position;
    } else {
        if (mLastPosition || position) {
            return FMOD_ERR_FILE_COULDNOTSEEK;
        }
    }

    return result;
}

FMOD_RESULT Stream::getPosition(unsigned int *position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;

    if (mOpenState != FMOD_OPENSTATE_READY) {
        return FMOD_ERR_NOTREADY;
    }

    if (!position) {
        return FMOD_ERR_INVALID_PARAM;
    }

    switch (postype) {
    case FMOD_TIMEUNIT_BUFFERED | FMOD_TIMEUNIT_SENTENCE_SUBSOUND:
        *position = mSubSoundListCurrent;
        break;
    case FMOD_TIMEUNIT_PCM:
        *position = mLastPosition;
        break;
    case FMOD_TIMEUNIT_MS:
        *position = (unsigned int)((float)mLastPosition / 1000.0f * mDefaultFrequency);
        break;
    case FMOD_TIMEUNIT_PCMBYTES:
        break;
    default:
        result = mCodec->getPosition(position, postype);
        if (result != FMOD_OK) {
            return result;
        }
        break;
    }

    return FMOD_OK;
}

FMOD_RESULT Stream::setLoopCount(int loopcount) {
    if (mOpenState != FMOD_OPENSTATE_READY) {
        return FMOD_ERR_NOTREADY;
    }

    mLoopCountCurrent = loopcount;
    mLoopCount = loopcount;

    return FMOD_OK;
}

}
