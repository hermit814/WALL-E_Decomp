#include "GUTF8Util.h"

SPInt GUTF8Util::GetLength(const char *buf, SPInt buflen) {
    const char *p = buf;
    SPInt length = 0;

    if (buflen != -1) {
        while (p - buf < buflen) {
            if (DecodeNextChar(&p) == 0) break;
            length++;
        }
    } else {
        while (DecodeNextChar(&p)) length++;
    }
    return length;
}

SPInt GUTF8Util::GetByteIndex(SPInt index, const char *putf8str, SPInt length) {
    const char *buf = putf8str;

    if (length != -1) {
        while (buf - putf8str < length && index > 0) {
            UInt32 c = DecodeNextChar(&buf);
            index--;
            if (c == 0) return buf - putf8str;
        }
        return buf - putf8str;
    }

    while (index > 0) {
        UInt32 c = DecodeNextChar(&buf);
        index--;
        if (c == 0) return buf - putf8str;
    }
    return buf - putf8str;
}

int GUTF8Util::GetEncodeCharSize(UInt32 ucs_character) {
    if (ucs_character <= 0x7F) return 1;
    else if (ucs_character <= 0x7FF) return 2;
    else if (ucs_character <= 0xFFFF) return 3;
    else if (ucs_character <= 0x1FFFFF) return 4;
    else if (ucs_character <= 0x3FFFFFF) return 5;
    else if (ucs_character <= 0x7FFFFFFF) return 6;
    return 0;
}

UInt32 GUTF8Util::DecodeNextChar(const char **putf8_buffer) {
    UInt32 uc;
    char c;

    // Stands for everything that is not valid
#define INVALID_CHAR 0x0FFFD

#define FIRST_BYTE(mask, shift) uc = (c & (mask)) << (shift);

#define NEXT_BYTE(shift)                         \
    c = **putf8_buffer;                          \
    if (c == 0) return 0;                        \
    if ((c & 0xC0) != 0x80) return INVALID_CHAR; \
    (*putf8_buffer)++;                           \
    uc |= (c & 0x3F) << shift;

    c = **putf8_buffer;
    if (c == 0) return 0;

    (*putf8_buffer)++;
    if ((c & 0x80) == 0) return (UInt32)c;

    if ((c & 0xE0) == 0xC0) {
        FIRST_BYTE(0x1F, 6);
        NEXT_BYTE(0);
        if (uc < 0x80) return INVALID_CHAR;
        return uc;
    } else if ((c & 0xF0) == 0xE0) {
        FIRST_BYTE(0x0F, 12);
        NEXT_BYTE(6);
        NEXT_BYTE(0);
        if (uc < 0x800) return INVALID_CHAR;
        if (uc >= 0x0D800 && uc <= 0x0DFFF) return INVALID_CHAR;
        if (uc == 0x0FFFE || uc == 0x0FFFF) return INVALID_CHAR;
        return uc;
    } else if ((c & 0xF8) == 0xF0) {
        FIRST_BYTE(0x07, 18);
        NEXT_BYTE(12);
        NEXT_BYTE(6);
        NEXT_BYTE(0);
        if (uc < 0x010000) return INVALID_CHAR;
        return uc;
    } else if ((c & 0xFC) == 0xF8) {
        FIRST_BYTE(0x03, 24);
        NEXT_BYTE(18);
        NEXT_BYTE(12);
        NEXT_BYTE(6);
        NEXT_BYTE(0);
        if (uc < 0x0200000) return INVALID_CHAR;
        return uc;
    } else if ((c & 0xFE) == 0xFC) {
        FIRST_BYTE(0x01, 30);
        NEXT_BYTE(24);
        NEXT_BYTE(18);
        NEXT_BYTE(12);
        NEXT_BYTE(6);
        NEXT_BYTE(0);
        if (uc < 0x04000000) return INVALID_CHAR;
        return uc;
    } else {
        return INVALID_CHAR;
    }
}

void GUTF8Util::EncodeChar(char *pbuffer, SPInt *pindex, UInt32 ucs_character) {
    if (ucs_character <= 0x7F) {
        pbuffer[(*pindex)++] = (char)ucs_character;
    } else if (ucs_character <= 0x7FF) {
        pbuffer[(*pindex)++] = 0xC0 | (char)(ucs_character >> 6);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 0) & 0x3F);
    } else if (ucs_character <= 0xFFFF) {
        pbuffer[(*pindex)++] = 0xE0 | (char)(ucs_character >> 12);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 6) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 0) & 0x3F);
    } else if (ucs_character <= 0x1FFFFF) {
        pbuffer[(*pindex)++] = 0xF0 | (char)(ucs_character >> 18);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 12) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 6) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 0) & 0x3F);
    } else if (ucs_character <= 0x3FFFFFF) {
        pbuffer[(*pindex)++] = 0xF8 | (char)(ucs_character >> 24);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 18) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 12) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 6) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 0) & 0x3F);
    } else if (ucs_character <= 0x7FFFFFFF) {
        pbuffer[(*pindex)++] = 0xFC | (char)(ucs_character >> 30);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 24) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 18) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 12) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 6) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucs_character >> 0) & 0x3F);
    }
}

SPInt GUTF8Util::GetEncodeStringSize(const wchar_t *pchar, SPInt length) {
    SPInt len = 0;
    if (length != -1) {
        for (int i = 0; i < length; i++) {
            if (pchar[i] == 0) return len;
            len += GetEncodeCharSize(pchar[i]);
        }
    } else {
        for (int i = 0;; i++) {
            if (pchar[i] == 0) return len;
            len += GetEncodeCharSize(pchar[i]);
        }
    }
    return len;
}

void GUTF8Util::EncodeString(char *pbuff, const wchar_t *pchar, SPInt length) {
    SPInt ofs = 0;
    if (length != -1) {
        for (int i = 0; i < length; i++) {
            if (pchar[i] == 0) break;
            EncodeChar(pbuff, &ofs, pchar[i]);
        }
    } else {
        for (int i = 0;; i++) {
            if (pchar[i] == 0) break;
            EncodeChar(pbuff, &ofs, pchar[i]);
        }
    }
    pbuff[ofs] = 0;
}

void GUTF8Util::DecodeString(wchar_t *pbuff, const char *putf8str, SPInt length) {
    if (length == -1) {
        while (1) {
            UInt32 ch = DecodeNextChar(&putf8str);
            if (ch == 0) break;
            if (ch >= 0xFFFF) ch = 0xFFFD;
            *pbuff = wchar_t(ch);
            pbuff++;
        }
    } else {
        while (length > 0) {
            UInt32 ch = DecodeNextChar(&putf8str);
            length--;
            if (ch == 0) break;
            if (ch >= 0xFFFF) ch = 0xFFFD;
            *pbuff = wchar_t(ch);
            pbuff++;
        }
    }
    *pbuff = 0;
}
