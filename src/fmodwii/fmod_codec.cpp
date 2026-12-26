#pragma legacy_struct_alignment on

#include "fmod_codeci.h"
#include "fmod_globals.h"
#include "fmod_metadata.h"
#include "fmod_soundi.h"

#define FMOD_FILE "fmod_codec.cpp"

namespace FMOD {

FMOD_RESULT Codec::release() {
    if (mDescription.close) {
        mDescription.close(this);
    }

    if (mFile) {
        mFile->close();
        FMOD_Memory_Free(mFile, 44);
        mFile = 0;
    }

    if (mWaveFormatMemory && mType == FMOD_SOUND_TYPE_FSB) {
        FMOD_Memory_Free(mWaveFormatMemory, 50);
        mWaveFormatMemory = 0;
    }

    if (mMetadata) {
        mMetadata->release();
        mMetadata = 0;
    }

    return Plugin::release();
}

FMOD_RESULT Codec::read(void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    FMOD_RESULT result = FMOD_OK;
    unsigned int totalread = 0;
    bool getmetadata = false;

    if (mPCMBuffer && mPCMBufferLengthBytes) {
        while (sizebytes) {
            unsigned int bytestocopy = sizebytes;
            unsigned int read = 0;

            if (!mPCMBufferOffsetBytes) {
                result = mDescription.read(this, mPCMBuffer, mPCMBufferLengthBytes, &read);
                if (result != FMOD_OK) {
                    break;
                }

                mPCMBufferFilledBytes = read;
                bytestocopy = read;
                if (bytestocopy > sizebytes) {
                    bytestocopy = sizebytes;
                }

                getmetadata = true;
            }

            if (mPCMBufferOffsetBytes + bytestocopy > mPCMBufferFilledBytes) {
                bytestocopy = mPCMBufferFilledBytes - mPCMBufferOffsetBytes;
            }

            memcpy((char *)buffer + totalread, mPCMBuffer + mPCMBufferOffsetBytes, bytestocopy);

            mPCMBufferOffsetBytes += bytestocopy;
            if (mPCMBufferOffsetBytes >= mPCMBufferFilledBytes) {
                mPCMBufferOffsetBytes = 0;
            }

            if (!bytestocopy) {
                break;
            }

            sizebytes -= bytestocopy;
            totalread += bytestocopy;
        }
    } else {
        result = mDescription.read(this, buffer, sizebytes, &totalread);
        if (result == FMOD_OK) {
            getmetadata = true;
        }
    }

    if (getmetadata) {
        getMetadataFromFile();
    }

    if (bytesread) {
        *bytesread = totalread;
    }

    return result;
}

FMOD_RESULT Codec::getMetadataFromFile() {
    FMOD_RESULT result = FMOD_OK;
    Metadata *metadata;

    if (mFile) {
        result = mFile->getMetadata(&metadata);
        if (result == FMOD_OK) {
            if (!mMetadata) {
                mMetadata = FMOD_Object_Alloc(Metadata, 197);
                if (!mMetadata) {
                    return FMOD_ERR_MEMORY;
                }
            }

            result = mMetadata->add(metadata);
        }
    }

    return result;
}

FMOD_RESULT Codec::getLength(unsigned int *length, FMOD_TIMEUNIT lengthtype) {
    FMOD_RESULT result;

    if (lengthtype == FMOD_TIMEUNIT_RAWBYTES) {
        FMOD_CODEC_WAVEFORMAT waveformat;

        result = mDescription.getwaveformat(this, mSubSoundIndex, &waveformat);
        if (result != FMOD_OK) {
            return result;
        }

        *length = waveformat.lengthbytes;

        return FMOD_OK;
    }

    if (!mDescription.getlength) {
        *length = 0;
        return FMOD_ERR_UNSUPPORTED;
    }

    result = mDescription.getlength(this, length, lengthtype);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT Codec::setPosition(int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;
    FMOD_CODEC_WAVEFORMAT waveformat;

    if (numsubsounds && subsound >= numsubsounds) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!mDescription.setposition) {
        return FMOD_ERR_UNSUPPORTED;
    }

    if (subsound < 0) {
        subsound = mSubSoundIndex;
    }

    if (!numsubsounds) {
        subsound = 0;
    }

    result = mDescription.getwaveformat(this, subsound, &waveformat);
    if (result != FMOD_OK) {
        return result;
    }

    if (mDescription.timeunits & FMOD_TIMEUNIT_PCM) {
        if (postype & FMOD_TIMEUNIT_PCMBYTES) {
            SoundI::getSamplesFromBytes(position, &position, waveformat.channels, waveformat.format);
            postype = FMOD_TIMEUNIT_PCM;
        } else if (postype & FMOD_TIMEUNIT_MS) {
            position = (unsigned int)((float)position / 1000.0f * (float)waveformat.frequency);
            postype = FMOD_TIMEUNIT_PCM;
        }
    } else if (mDescription.timeunits & FMOD_TIMEUNIT_PCMBYTES) {
        if (postype & FMOD_TIMEUNIT_PCM) {
            SoundI::getBytesFromSamples(position, &position, waveformat.channels, waveformat.format);
            postype = FMOD_TIMEUNIT_PCMBYTES;
        } else if (postype & FMOD_TIMEUNIT_MS) {
            position = (unsigned int)((float)position / 1000.0f * (float)waveformat.frequency);
            SoundI::getBytesFromSamples(position, &position, waveformat.channels, waveformat.format);
            postype = FMOD_TIMEUNIT_PCMBYTES;
        }
    } else if (mDescription.timeunits & FMOD_TIMEUNIT_MS) {
        if (postype & FMOD_TIMEUNIT_PCM) {
            position = (unsigned int)((float)position / (float)waveformat.frequency * 1000.0f);
            postype = FMOD_TIMEUNIT_MS;
        } else if (postype & FMOD_TIMEUNIT_PCMBYTES) {
            SoundI::getSamplesFromBytes(position, &position, waveformat.channels, waveformat.format);
            position = (unsigned int)((float)position / (float)waveformat.frequency * 1000.0f);
            postype = FMOD_TIMEUNIT_MS;
        }
    }

    if (!(postype & mDescription.timeunits)) {
        return FMOD_ERR_FORMAT;
    }

    mPCMBufferOffsetBytes = 0;

    result = mDescription.setposition(this, subsound, position, postype);
    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        return result;
    }

    mSubSoundIndex = subsound;

    return FMOD_OK;
}

FMOD_RESULT Codec::getPosition(unsigned int *position, FMOD_TIMEUNIT postype) {
    FMOD_RESULT result;

    if (postype == FMOD_TIMEUNIT_RAWBYTES) {
        if (!mFile) {
            *position = 0;
        }

        result = mFile->tell(position);
        if (result != FMOD_OK) {
            *position = 0;
            return result;
        }

        *position -= mSrcDataOffset;
    }

    if (!mDescription.getposition) {
        return FMOD_ERR_UNSUPPORTED;
    }

    if (!(postype & mDescription.timeunits)) {
        return FMOD_ERR_FORMAT;
    }

    result = mDescription.getposition(this, position, postype);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT Codec::metaData(FMOD_TAGTYPE type, const char *name, void *data, unsigned int datalen, FMOD_TAGDATATYPE datatype, bool unique) {
    if (!mMetadata) {
        mMetadata = FMOD_Object_Alloc(Metadata, 451);
        if (!mMetadata) {
            return FMOD_ERR_MEMORY;
        }
    }

    return mMetadata->addTag(type, name, data, datalen, datatype, unique);
}

}
