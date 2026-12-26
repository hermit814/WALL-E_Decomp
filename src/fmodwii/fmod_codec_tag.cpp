#pragma legacy_struct_alignment on

#include "fmod_codec_tag.h"
#include "fmod_globals.h"
#include "fmod_os.h"

#define FMOD_FILE "fmod_codec_tag.cpp"


#define ID3V2_FOOTER 0x10

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX tagcodec;

#define ISVALIDCHAR(c) ((((c) >= 32) && ((c) <= 127)) || ((c) == 0))

inline bool isValidFrameID(unsigned char *id) {
    return ISVALIDCHAR(id[0]) && ISVALIDCHAR(id[1]) && ISVALIDCHAR(id[2]) && ISVALIDCHAR(id[3]);
}

FMOD_CODEC_DESCRIPTION_EX *CodecTag::getDescriptionEx() {
    memset(&tagcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    tagcodec.name = "FMOD Tag Reader Codec";
    tagcodec.version = 0x00010100;
    tagcodec.timeunits = FMOD_TIMEUNIT_PCM;
    tagcodec.open = &CodecTag::openCallback;
    tagcodec.close = &CodecTag::closeCallback;
    tagcodec.read = &CodecTag::readCallback;
    tagcodec.setposition = &CodecTag::setPositionCallback;

    tagcodec.mType = FMOD_SOUND_TYPE_TAG;
    tagcodec.mSize = sizeof(CodecTag);

    return &tagcodec;
}

FMOD_RESULT CodecTag::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;

    init(FMOD_SOUND_TYPE_TAG);

    numsubsounds = 0;
    waveformat = 0;

    if (usermode & FMOD_IGNORETAGS) {
        return FMOD_ERR_FORMAT;
    }

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = readTags();
    if (result == FMOD_OK) {
        unsigned int startoffset;
        unsigned int offset;

        result = mFile->tell(&offset);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->getStartOffset(&startoffset);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->setStartOffset(startoffset + offset);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_ERR_FORMAT;
}

FMOD_RESULT CodecTag::readTags() {
    FMOD_RESULT result;
    char id[16];
    unsigned int offset;
    unsigned int bytesread;
    int pos = 0;

    while (1) {
        result = mFile->seek(pos - 128, SEEK_END);
        if (result != FMOD_OK) {
            break;
        }

        result = mFile->read(id, 1, 3, &bytesread);
        if (result != FMOD_OK) {
            return result;
        }

        if (bytesread != 3) {
            return FMOD_ERR_FILE_BAD;
        }

        if (!FMOD_strncmp(id, "TAG", 3)) {
            result = readID3v1();
            if (result != FMOD_OK) {
                return result;
            }

            pos -= 128;

            result = mFile->tell(&offset);
            if (result != FMOD_OK) {
                return result;
            }

            if (offset <= 128) {
                break;
            }
        } else {
            result = mFile->seek(pos - 10, SEEK_END);
            if (result != FMOD_OK) {
                if (result == FMOD_ERR_FILE_COULDNOTSEEK) {
                    break;
                }

                return result;
            }

            result = mFile->read(id, 1, 3, &bytesread);
            if (result != FMOD_OK) {
                return result;
            }

            if (bytesread != 3) {
                return FMOD_ERR_FILE_BAD;
            }

            if (!FMOD_strncmp(id, "3DI", 3)) {
                result = readID3v2FromFooter();
                if (result != FMOD_OK) {
                    return result;
                }

                result = mFile->tell(&offset);
                if (result != FMOD_OK) {
                    return result;
                }

                pos = offset;
            } else {
                break;
            }
        }
    }

    pos = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    while (1) {
        result = mFile->read(id, 1, 16, &bytesread);
        if (result != FMOD_OK) {
            return result;
        }

        if (bytesread != 16) {
            return FMOD_ERR_FILE_BAD;
        }

        if (!FMOD_strncmp(id, "TAG", 3)) {
            result = mFile->seek(-13, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            result = readID3v1();
            if (result != FMOD_OK) {
                return result;
            }
        } else if (!FMOD_strncmp(id, "ID3", 3)) {
            result = mFile->seek(-13, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            result = readID3v2();
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            result = mFile->seek(pos, SEEK_SET);
            if (result != FMOD_OK) {
                return result;
            }

            return FMOD_OK;
        }

        result = mFile->tell(&offset);
        if (result != FMOD_OK) {
            return result;
        }

        pos = offset;
    }
}

FMOD_RESULT CodecTag::readID3v1() {
    FMOD_RESULT result;
    char s[31];
    char num[8];
    unsigned int bytesread;

    memset(s, 0, sizeof(s));

    result = mFile->read(s, 1, 30, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 30) {
        return FMOD_ERR_FILE_BAD;
    }

    if (FMOD_strlen(s)) {
        metaData(FMOD_TAGTYPE_ID3V1, "TITLE", s, FMOD_strlen(s) + 1, FMOD_TAGDATATYPE_STRING, false);
    }

    memset(s, 0, sizeof(s));

    result = mFile->read(s, 1, 30, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 30) {
        return FMOD_ERR_FILE_BAD;
    }

    if (FMOD_strlen(s)) {
        metaData(FMOD_TAGTYPE_ID3V1, "ARTIST", s, FMOD_strlen(s) + 1, FMOD_TAGDATATYPE_STRING, false);
    }

    memset(s, 0, sizeof(s));

    result = mFile->read(s, 1, 30, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 30) {
        return FMOD_ERR_FILE_BAD;
    }

    if (FMOD_strlen(s)) {
        metaData(FMOD_TAGTYPE_ID3V1, "ALBUM", s, FMOD_strlen(s) + 1, FMOD_TAGDATATYPE_STRING, false);
    }

    memset(s, 0, sizeof(s));

    result = mFile->read(s, 1, 4, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 4) {
        return FMOD_ERR_FILE_BAD;
    }

    if (FMOD_strlen(s)) {
        metaData(FMOD_TAGTYPE_ID3V1, "YEAR", s, FMOD_strlen(s) + 1, FMOD_TAGDATATYPE_STRING, false);
    }

    memset(s, 0, sizeof(s));

    result = mFile->read(s, 1, 30, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 30) {
        return FMOD_ERR_FILE_BAD;
    }

    if (FMOD_strlen(s)) {
        metaData(FMOD_TAGTYPE_ID3V1, "COMMENT", s, FMOD_strlen(s) + 1, FMOD_TAGDATATYPE_STRING, false);
    }

    if (!s[28] && s[29]) {
        sprintf(num, "%d", (unsigned char)s[29]);

        metaData(FMOD_TAGTYPE_ID3V1, "TRACK", num, FMOD_strlen(num) + 1, FMOD_TAGDATATYPE_STRING, false);
    }

    memset(s, 0, sizeof(s));

    result = mFile->read(s, 1, 1, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 1) {
        return FMOD_ERR_FILE_BAD;
    }

    sprintf(num, "%d", (unsigned char)s[0]);

    metaData(FMOD_TAGTYPE_ID3V1, "GENRE", num, FMOD_strlen(num) + 1, FMOD_TAGDATATYPE_STRING, false);

    return FMOD_OK;
}

FMOD_RESULT CodecTag::readID3v2() {
    FMOD_RESULT result;
    unsigned int tagsize;
    unsigned int framesize;
    unsigned int count;
    unsigned int offset;
    unsigned char frameid[5];
    unsigned char size[4];
    unsigned int position;
    unsigned int bytesread;
    unsigned short version;
    unsigned short frameflags;
    unsigned char flags;

    result = mFile->tell(&position);
    if (result != FMOD_OK) {
        return result;
    }

    offset = position;

    result = mFile->read(&version, 1, 2, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 2) {
        return FMOD_ERR_FILE_BAD;
    }

    result = mFile->read(&flags, 1, 1, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 1) {
        return FMOD_ERR_FILE_BAD;
    }

    result = mFile->read(size, 1, 4, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 4) {
        return FMOD_ERR_FILE_BAD;
    }

    tagsize = (size[0] << 21) + (size[1] << 14) + (size[2] << 7) + size[3];

    if (flags & ID3V2_FOOTER) {
        tagsize += 10;
    }

    offset += tagsize + 7;
    count = 10;

    do {
        frameid[4] = 0;
        frameid[3] = 0;
        frameid[2] = 0;
        frameid[1] = 0;
        frameid[0] = 0;

        if (version <= 2) {
            result = mFile->read(frameid, 3, 1, &bytesread);
            if (result != FMOD_OK) {
                return result;
            }

            if (bytesread != 1) {
                return FMOD_ERR_FILE_BAD;
            }

            result = mFile->read(size, 3, 1, &bytesread);
            if (result != FMOD_OK) {
                return result;
            }

            if (bytesread != 1) {
                return FMOD_ERR_FILE_BAD;
            }

            framesize = (size[0] << 16) | (size[1] << 8) | size[2];
        } else {
            result = mFile->read(frameid, 4, 1, &bytesread);
            if (result != FMOD_OK) {
                return result;
            }

            if (bytesread != 1) {
                return FMOD_ERR_FILE_BAD;
            }

            result = mFile->read(size, 4, 1, &bytesread);
            if (result != FMOD_OK) {
                return result;
            }

            if (bytesread != 1) {
                return FMOD_ERR_FILE_BAD;
            }

            result = mFile->read(&frameflags, 2, 1, &bytesread);
            if (result != FMOD_OK) {
                return result;
            }

            if (bytesread != 1) {
                return FMOD_ERR_FILE_BAD;
            }

            framesize = (size[0] << 24) + (size[1] << 16) + (size[2] << 8) + size[3];
        }

        if (isValidFrameID(frameid) && framesize && framesize < 0x100000) {
            FMOD_TAGDATATYPE datatype = FMOD_TAGDATATYPE_BINARY;
            char *data;

            data = (char *)FMOD_Memory_Alloc(framesize, 698);
            if (!data) {
                mFile->seek(offset, SEEK_SET);
                return FMOD_ERR_MEMORY;
            }

            result = mFile->read(data, 1, framesize, &bytesread);
            if (result != FMOD_OK) {
                return result;
            }

            if (bytesread != framesize) {
                FMOD_Memory_Free(data, 711);
                return result;
            }

            if (frameid[0] == 'T') {
                char *end;

                switch (data[0]) {
                case 0:
                    datatype = FMOD_TAGDATATYPE_STRING;
                    break;
                case 1:
                    datatype = FMOD_TAGDATATYPE_STRING_UTF16;
                    break;
                case 2:
                    datatype = FMOD_TAGDATATYPE_STRING_UTF16BE;
                    break;
                case 3:
                    datatype = FMOD_TAGDATATYPE_STRING_UTF8;
                    break;
                }

                memcpy(data, data + 1, framesize - 1);

                end = data;
                end += framesize - 1;
                *end = 0;
            }

            metaData(FMOD_TAGTYPE_ID3V2, (char *)frameid, data, framesize, datatype, false);

            FMOD_Memory_Free(data, 748);
        }

        count += framesize + 10;
    } while (count < tagsize);

    result = mFile->seek(offset, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecTag::readID3v2FromFooter() {
    FMOD_RESULT result;
    char size[4];
    unsigned int bytesread;
    unsigned int offset;
    unsigned short version;
    unsigned char flags;
    unsigned int tagsize;
    unsigned int position;

    result = mFile->read(&version, 1, 2, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 2) {
        return FMOD_ERR_FILE_BAD;
    }

    result = mFile->read(&flags, 1, 1, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 1) {
        return FMOD_ERR_FILE_BAD;
    }

    result = mFile->read(size, 1, 4, &bytesread);
    if (result != FMOD_OK) {
        return result;
    }

    if (bytesread != 4) {
        return FMOD_ERR_FILE_BAD;
    }

    tagsize = (size[0] << 21) + (size[1] << 14) + (size[2] << 7) + size[3];

    if (flags & ID3V2_FOOTER) {
        tagsize += 10;
    }

    result = mFile->seek(3 - tagsize, SEEK_CUR);
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->tell(&offset);
    if (result != FMOD_OK) {
        return result;
    }

    position = offset - 3;

    result = readID3v2();
    if (result != FMOD_OK) {
        return result;
    }

    result = mFile->seek(position, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT CodecTag::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecTag *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecTag::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return FMOD_OK;
}

FMOD_RESULT CodecTag::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return FMOD_OK;
}

FMOD_RESULT CodecTag::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return FMOD_OK;
}

}
