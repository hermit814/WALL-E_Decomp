#ifndef _FMOD_CODECI_H
#define _FMOD_CODECI_H

#include "fmod_codec.h"
#include "fmod_file.h"
#include "fmod_plugin.h"

#define FMOD_CODEC_SEEKABLE 0x1
#define FMOD_CODEC_ACCURATELENGTH 0x2

namespace FMOD {

struct FMOD_CODEC_DESCRIPTION_EX : public FMOD_CODEC_DESCRIPTION, public LinkedListNode {
    FMOD_SOUND_TYPE mType;                // 0x3c
    int mSize;                            // 0x40
    void *mModule;                        // 0x44
    FMOD_CODEC_RESETCALLBACK reset;       // 0x48
    FMOD_CODEC_CANPOINTCALLBACK canpoint; // 0x4c
};

class Metadata;

class SoundI;

struct SyncPoint : public SortedLinkedListNode {
    unsigned int mOffset;  // 0x10
    char mName[256];       // 0x14
    int unk114;            // 0x114
    int mSubSoundIndex;    // 0x118
    int mIndex;            // 0x11c
};

class Codec : public Plugin, public FMOD_CODEC_STATE {
public:
    FMOD_CODEC_WAVEFORMAT *mWaveFormatMemory; // 0x38
    FMOD_SOUND_TYPE mType;                    // 0x3c
    FMOD_CODEC_DESCRIPTION_EX mDescription;   // 0x40
    unsigned int mSrcDataOffset;              // 0x90
    unsigned int mLoopPoints[2];              // 0x94
    int mSubSoundIndex;                       // 0x9c
    unsigned int mFlags;                      // 0xa0
    unsigned int mBlockAlign;                 // 0xa4
    unsigned char *mReadBuffer;               // 0xa8
    unsigned int mReadBufferLength;           // 0xac
    unsigned char *mPCMBuffer;                // 0xb0
    unsigned char *mPCMBufferMemory;          // 0xb4
    unsigned int mPCMBufferLength;            // 0xb8
    unsigned int mPCMBufferLengthBytes;       // 0xbc
    unsigned int mPCMBufferOffsetBytes;       // 0xc0
    unsigned int mPCMBufferFilledBytes;       // 0xc4
    FMOD_MODE mMode;                          // 0xc8
    FMOD_MODE mOriginalMode;                  // 0xcc
    Metadata *mMetadata;                      // 0xd0
    File *mFile;                              // 0xd4
    bool mSeparateSubSamples;                 // 0xd8

    static FMOD_RESULT defaultFileRead(void *handle, void *buffer, unsigned int sizebytes, unsigned int *bytesread, void *userdata) {
        return ((File *)handle)->read(buffer, 1, sizebytes, bytesread);
    }
    static FMOD_RESULT defaultFileSeek(void *handle, unsigned int pos, void *userdata) { return ((File *)handle)->seek(pos, SEEK_SET); }
    static FMOD_RESULT defaultMetaData(FMOD_CODEC_STATE *codec_state, FMOD_TAGTYPE type, char *name, void *data, unsigned int datalen, FMOD_TAGDATATYPE datatype, int unique) {
        return ((Codec *)codec_state)->metaData(type, name, data, datalen, datatype, unique == 1 ? true : false);
    }
    static FMOD_RESULT defaultGetWaveFormat(FMOD_CODEC_STATE *codec_state, int index, FMOD_CODEC_WAVEFORMAT *waveformat) {
        if (!codec_state->waveformat) {
            return FMOD_ERR_INTERNAL;
        }

        if (index < 0 || (codec_state->numsubsounds == 0 && index > 0) || (codec_state->numsubsounds > 0 && index >= codec_state->numsubsounds)) {
            return FMOD_ERR_INVALID_PARAM;
        }

        memcpy(waveformat, &codec_state->waveformat[index], sizeof(FMOD_CODEC_WAVEFORMAT));

        return FMOD_OK;
    }

    Codec() {
        mType = FMOD_SOUND_TYPE_UNKNOWN;
        mMetadata = 0;

        fileread = defaultFileRead;
        fileseek = defaultFileSeek;
        metadata = defaultMetaData;
    }

    FMOD_RESULT init(FMOD_SOUND_TYPE type) {
        gGlobal = mGlobal;
        mType = type;
        mMetadata = 0;

        return FMOD_OK;
    }

    virtual FMOD_RESULT release();

    FMOD_RESULT read(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT getMetadataFromFile();
    FMOD_RESULT getLength(unsigned int *length, FMOD_TIMEUNIT lengthtype);
    FMOD_RESULT setPosition(int subsound, unsigned int position, FMOD_TIMEUNIT postype);
    FMOD_RESULT getPosition(unsigned int *position, FMOD_TIMEUNIT postype);
    FMOD_RESULT metaData(FMOD_TAGTYPE type, const char *name, void *data, unsigned int datalen, FMOD_TAGDATATYPE datatype, bool unique);

    FMOD_RESULT canPoint() {
        if (mDescription.canpoint) {
            return mDescription.canpoint(this);
        }

        return FMOD_ERR_MEMORY_CANTPOINT;
    }

    FMOD_RESULT reset() {
        mPCMBufferOffsetBytes = 0;
        if (mPCMBuffer) {
            memset(mPCMBuffer, 0, mPCMBufferLengthBytes);
        }

        if (mDescription.reset) {
            return mDescription.reset(this);
        }

        return FMOD_OK;
    }
};

}  // namespace FMOD

#endif
