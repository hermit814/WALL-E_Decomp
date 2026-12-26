#pragma legacy_struct_alignment on

#include "fmod_codec_playlist.h"
#include "fmod_globals.h"
#include "fmod_os.h"

extern "C" int atoi(const char *s);

namespace FMOD {

FMOD_CODEC_DESCRIPTION_EX playlistcodec;

FMOD_CODEC_DESCRIPTION_EX *CodecPlaylist::getDescriptionEx() {
    memset(&playlistcodec, 0, sizeof(FMOD_CODEC_DESCRIPTION_EX));

    playlistcodec.name = "FMOD Playlist Reader Codec";
    playlistcodec.version = 0x00010100;
    playlistcodec.timeunits = FMOD_TIMEUNIT_PCM;
    playlistcodec.open = &CodecPlaylist::openCallback;
    playlistcodec.close = &CodecPlaylist::closeCallback;
    playlistcodec.read = &CodecPlaylist::readCallback;
    playlistcodec.setposition = &CodecPlaylist::setPositionCallback;

    playlistcodec.mType = FMOD_SOUND_TYPE_PLAYLIST;
    playlistcodec.mSize = sizeof(CodecPlaylist);

    return &playlistcodec;
}

FMOD_RESULT CodecPlaylist::openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    FMOD_RESULT result;
    char buffer[16];

    init(FMOD_SOUND_TYPE_PLAYLIST);

    numsubsounds = 0;
    waveformat = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = skipWhiteSpace();
    if (result != FMOD_OK) {
        return result;
    }

    memset(buffer, 0, sizeof(buffer));

    result = mFile->read(buffer, 12, 1, 0);
    if (result != FMOD_OK && result != FMOD_ERR_FILE_EOF) {
        return result;
    }

    if (!FMOD_strnicmp("#EXTM3U", buffer, 7)) {
        result = readM3U();
        if (result != FMOD_OK) {
            return result;
        }
    } else if (!FMOD_strnicmp("[PLAYLIST]", buffer, 10)) {
        result = readPLS();
        if (result != FMOD_OK) {
            return result;
        }
    } else if (!FMOD_strnicmp("<ASX VERSION", buffer, 12)) {
        result = readASX();
        if (result != FMOD_OK) {
            return result;
        }
    } else {
        char *name;
        int len;

        result = mFile->getName(&name);
        if (result != FMOD_OK) {
            return result;
        }

        len = FMOD_strlen(name);

        if (!FMOD_strncmp(&name[len - 4], ".pls", 4) || !FMOD_strncmp(&name[len - 4], ".m3u", 4) || !FMOD_strncmp(&name[len - 4], ".asx", 4) || !FMOD_strncmp(&name[len - 4], ".wax", 4)) {
            result = readSimple();
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            return FMOD_ERR_FORMAT;
        }
    }

    memset(&mWaveFormat, 0, sizeof(FMOD_CODEC_WAVEFORMAT));
    waveformat = &mWaveFormat;

    numsubsounds = 0;

    return result;
}

FMOD_RESULT CodecPlaylist::readASX() {
    FMOD_RESULT result;
    char tag[512];
    char data[512];
    char s[512];
    int taglen = 512;
    int datalen = 512;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = getNextXMLTag(tag, &taglen, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (FMOD_strnicmp("ASX VERSION", tag, 11)) {
        return FMOD_ERR_FORMAT;
    }

    while (1) {
        taglen = 512;
        datalen = 512;

        result = getNextXMLTag(tag, &taglen, data, &datalen);
        if (result != FMOD_OK) {
            break;
        }

        tag[taglen] = 0;
        data[datalen] = 0;

        if (!FMOD_strnicmp("ENTRY", tag, 5)) {
            metaData(FMOD_TAGTYPE_PLAYLIST, "ENTRY", 0, 0, FMOD_TAGDATATYPE_STRING, false);
        } else if (!datalen) {
            char c;
            int count = 0;
            int len = 0;

            while (tag[count++] != '"') {
            }

            do {
                c = tag[count++];
                if (c != '"') {
                    s[len++] = c;
                }
            } while (c != '"');

            s[len] = 0;

            if (!FMOD_strnicmp("REF HREF", tag, 8)) {
                metaData(FMOD_TAGTYPE_PLAYLIST, "FILE", s, len + 1, FMOD_TAGDATATYPE_STRING, false);
            } else if (!FMOD_strnicmp("MOREINFO HREF", tag, 13)) {
                metaData(FMOD_TAGTYPE_PLAYLIST, "MOREINFO", s, len + 1, FMOD_TAGDATATYPE_STRING, false);
            } else if (!FMOD_strnicmp("DURATION VALUE", tag, 14)) {
                metaData(FMOD_TAGTYPE_PLAYLIST, "DURATION", s, len + 1, FMOD_TAGDATATYPE_STRING, false);
            } else if (!FMOD_strnicmp("LOGO HREF", tag, 9)) {
                metaData(FMOD_TAGTYPE_PLAYLIST, "LOGO", s, len + 1, FMOD_TAGDATATYPE_STRING, false);
            } else if (!FMOD_strnicmp("BANNER HREF", tag, 11)) {
                metaData(FMOD_TAGTYPE_PLAYLIST, "BANNER", s, len + 1, FMOD_TAGDATATYPE_STRING, false);
            }
        } else {
            metaData(FMOD_TAGTYPE_PLAYLIST, FMOD_strupr(tag), data, datalen + 1, FMOD_TAGDATATYPE_STRING, false);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecPlaylist::getNextXMLTag(char *tag, int *taglen, char *data, int *datalen) {
    FMOD_RESULT result;
    int count = 0;
    int len = 0;
    unsigned char c = 0;

    result = skipWhiteSpace();
    if (result != FMOD_OK) {
        return result;
    }

    do {
        result = mFile->getByte(&c);
        if (result != FMOD_OK) {
            return result;
        }
    } while (c != '<');

    do {
        result = mFile->getByte(&c);
        if (result != FMOD_OK) {
            return result;
        }

        *tag++ = c;
        count++;
    } while (c != '>' && count < *taglen);

    *taglen = count - 1;
    count = 0;

    result = skipWhiteSpace();
    if (result != FMOD_OK) {
        return result;
    }

    if (datalen) {
        len = *datalen;
    }

    do {
        result = mFile->getByte(&c);
        if (result != FMOD_OK) {
            return result;
        }

        if (count < len) {
            *data++ = c;
            count++;
        }
    } while (c != '<');

    if (datalen) {
        *datalen = count - 1;
    }

    result = mFile->getByte(&c);
    if (result != FMOD_OK) {
        return result;
    }

    if (c == '/') {
        do {
            result = mFile->getByte(&c);
            if (result != FMOD_OK) {
                return result;
            }
        } while (c != '>');
    } else {
        result = mFile->seek(-2, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecPlaylist::readM3U() {
    FMOD_RESULT result;
    char s[512];
    int length = 0;
    int count = 0;
    unsigned char c;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    do {
        result = mFile->getByte(&c);
        if (result != FMOD_OK) {
            return result;
        }

        s[count++] = c;
    } while (!isNewLine(c) && result == FMOD_OK);

    if (FMOD_strnicmp(s, "#EXTM3U", 7)) {
        return FMOD_ERR_FORMAT;
    }

    while (1) {
        count = 0;

        result = skipWhiteSpace();
        if (result != FMOD_OK) {
            break;
        }

            do {
            result = mFile->getByte(&c);
            if (result != FMOD_OK) {
                break;
            }

            s[count++] = c;
        } while (c != ':' && result == FMOD_OK);

        if (FMOD_strnicmp("#EXTINF", s, 7)) {
            return FMOD_ERR_FORMAT;
        }

        result = skipWhiteSpace();
        if (result != FMOD_OK) {
            break;
        }

        count = 0;

        do {
            result = mFile->getByte(&c);
            if (result != FMOD_OK) {
                break;
            }

            s[count++] = c;
        } while (c != ',' && result == FMOD_OK);

        s[count - 1] = 0;
        length = atoi(s);

        metaData(FMOD_TAGTYPE_PLAYLIST, "LENGTH", &length, sizeof(int), FMOD_TAGDATATYPE_INT, false);

        result = skipWhiteSpace();
        if (result != FMOD_OK) {
            break;
        }

        count = 0;

        do {
            result = mFile->getByte(&c);
            if (result != FMOD_OK) {
                break;
            }

            if (c != '\n' && c != '\r') {
                s[count++] = c;
            }
        } while (!isNewLine(c) && result == FMOD_OK);

        s[count] = 0;

        metaData(FMOD_TAGTYPE_PLAYLIST, "TITLE", s, count + 1, FMOD_TAGDATATYPE_STRING, false);

        result = skipWhiteSpace();
        if (result != FMOD_OK) {
            break;
        }

        count = 0;

        do {
            result = mFile->getByte(&c);
            if (result != FMOD_OK) {
                break;
            }

            if (c != '\n' && c != '\r') {
                s[count++] = c;
            }
        } while (!isNewLine(c) && result == FMOD_OK);

        s[count] = 0;

        metaData(FMOD_TAGTYPE_PLAYLIST, "FILE", s, count, FMOD_TAGDATATYPE_STRING, false);
    }

    return FMOD_OK;
}

FMOD_RESULT CodecPlaylist::readPLS() {
    FMOD_RESULT result;
    char s[512];
    int len;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    result = getPLSToken(s, 512);
    if (result != FMOD_OK) {
        return FMOD_ERR_FORMAT;
    }

    if (FMOD_strnicmp(s, "[playlist]", 10)) {
        return FMOD_ERR_FORMAT;
    }

    while (1) {
        result = getPLSToken(s, 512);
        if (result != FMOD_OK) {
            break;
        }

        if (!FMOD_strnicmp("File", s, 4)) {
            result = getPLSToken(s, 512, &len);
            if (result != FMOD_OK) {
                break;
            }

            metaData(FMOD_TAGTYPE_PLAYLIST, "FILE", s, len + 1, FMOD_TAGDATATYPE_STRING, false);
        } else if (!FMOD_strnicmp("Title", s, 5)) {
            result = getPLSToken(s, 512, &len);
            if (result != FMOD_OK) {
                break;
            }

            metaData(FMOD_TAGTYPE_PLAYLIST, "TITLE", s, len + 1, FMOD_TAGDATATYPE_STRING, false);
        } else if (!FMOD_strnicmp("Length", s, 6)) {
            int length = 0;

            result = getPLSToken(s, 512, &len);
            if (result != FMOD_OK) {
                break;
            }

            s[len] = 0;
            length = atoi(s);

            metaData(FMOD_TAGTYPE_PLAYLIST, "LENGTH", &length, sizeof(int), FMOD_TAGDATATYPE_INT, false);
        } else if (!FMOD_strnicmp("NumberOfEntries", s, 15)) {
            result = getPLSToken(s, 512);
            if (result != FMOD_OK) {
                break;
            }
        } else if (!FMOD_strnicmp("Version", s, 7)) {
            result = getPLSToken(s, 512);
            if (result != FMOD_OK) {
                break;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT CodecPlaylist::getPLSToken(char *buffer, int size, int *length) {
    FMOD_RESULT result;
    int count = 0;
    int whitespace = 0;
    unsigned char c;

    result = skipWhiteSpace(&whitespace);
    if (result != FMOD_OK) {
        return result;
    }

    do {
        result = mFile->getByte(&c);
        if (result != FMOD_OK) {
            return result;
        }

        if (c != '\n' && c != '\r' && count < size) {
            buffer[count++] = c;
        }

        if (c == '=') {
            result = mFile->seek(-(count + whitespace) - 1, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            result = mFile->getByte(&c);
            if (result != FMOD_OK) {
                return result;
            }

            result = mFile->seek(count + whitespace, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            if (isNewLine(c)) {
                count++;
                break;
            }
        }

        if (c == ']') {
            result = mFile->seek(-count, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            result = mFile->getByte(&c);
            if (result != FMOD_OK) {
                return result;
            }

            result = mFile->seek(count + 1, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            if (c == '[') {
                count++;
                break;
            }
        }
    } while (!isNewLine(c));

    if (length) {
        *length = count;
    }

    buffer[count] = 0;

    return result;
}

FMOD_RESULT CodecPlaylist::readSimple() {
    FMOD_RESULT result;
    char s[512];
    int len = 0;

    result = mFile->seek(0, SEEK_SET);
    if (result != FMOD_OK) {
        return result;
    }

    while (1) {
        result = skipSimpleComments();
        if (result != FMOD_OK) {
            break;
        }

        result = readLine(s, 512, &len);
        if (result != FMOD_OK) {
            break;
        }

        metaData(FMOD_TAGTYPE_PLAYLIST, "FILE", s, len + 1, FMOD_TAGDATATYPE_STRING, false);
    }

    return FMOD_OK;
}

FMOD_RESULT CodecPlaylist::readLine(char *buffer, int size, int *length) {
    FMOD_RESULT result;
    int count = 0;
    unsigned char c;

    result = skipWhiteSpace();
    if (result != FMOD_OK) {
        return result;
    }

    do {
        result = mFile->getByte(&c);
        if (result != FMOD_OK) {
            return result;
        }

        if (c != '\n' && c != '\r' && count < size) {
            buffer[count++] = c;
        }
    } while (!isNewLine(c));

    if (length) {
        *length = count;
    }

    buffer[count] = 0;

    return FMOD_OK;
}

FMOD_RESULT CodecPlaylist::skipSimpleComments() {
    FMOD_RESULT result;
    int count = 0;
    unsigned char c;

    while (1) {
        result = skipWhiteSpace(&count);
        if (result != FMOD_OK) {
            return result;
        }

        result = mFile->getByte(&c);
        if (result != FMOD_OK) {
            return result;
        }

        if (c == '#' || c == '[') {
            do {
                result = mFile->getByte(&c);
                if (result != FMOD_OK) {
                    return result;
                }
            } while (!isNewLine(c));
        } else {
            result = mFile->seek(-1, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            return FMOD_OK;
        }
    }
}

FMOD_RESULT CodecPlaylist::skipWhiteSpace(int *count) {
    FMOD_RESULT result;
    int num = 0;
    unsigned char c;

    do {
        result = mFile->getByte(&c);
        if (result != FMOD_OK) {
            return result;
        }

        num++;
    } while (c == ' ' || c == '\t' || c == '\n' || c == '\r');

    result = mFile->seek(-1, SEEK_CUR);
    if (result != FMOD_OK) {
        return result;
    }

    if (count) {
        *count = num - 1;
    }

    return FMOD_OK;
}

bool CodecPlaylist::isNewLine(char c) {
    switch (c) {
    case '\n':
        return true;
    case '\r': {
        unsigned char next;

        mFile->getByte(&next);
        mFile->seek(-1, SEEK_CUR);

        return next != '\n';
    }
    default:
        return false;
    }
}

FMOD_RESULT CodecPlaylist::openCallback(FMOD_CODEC_STATE *codec_state, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo) {
    return ((CodecPlaylist *)codec_state)->openInternal(usermode, userexinfo);
}

FMOD_RESULT CodecPlaylist::closeCallback(FMOD_CODEC_STATE *codec_state) {
    return FMOD_OK;
}

FMOD_RESULT CodecPlaylist::readCallback(FMOD_CODEC_STATE *codec_state, void *buffer, unsigned int sizebytes, unsigned int *bytesread) {
    return FMOD_OK;
}

FMOD_RESULT CodecPlaylist::setPositionCallback(FMOD_CODEC_STATE *codec_state, int subsound, unsigned int position, FMOD_TIMEUNIT postype) {
    return FMOD_OK;
}

}
