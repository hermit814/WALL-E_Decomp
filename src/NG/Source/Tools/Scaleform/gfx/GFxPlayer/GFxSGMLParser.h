#ifndef INC_GFXSGMLPARSER_H
#define INC_GFXSGMLPARSER_H

#include "GStd.h"
#include "GMemory.h"
#include "GUTF8Util.h"

// Goes through the characters of a text with tags and decodes entities like &lt;
template<class CharT> class GFxSGMLCharIter {
    const CharT *pCurChar;
    const CharT *pNextChar;
    const CharT *pEnd;
    UPInt CurChar;
    bool DoContentParsing;

public:
    GFxSGMLCharIter(const CharT *psrc, UPInt srcLen) : pCurChar(psrc), pNextChar(psrc), pEnd(psrc + srcLen), CurChar(0), DoContentParsing(false) { operator++(); }

    bool IsFinished() const { return pCurChar >= pEnd; }
    UPInt operator*() const { return CurChar; }
    void operator++() {
        pCurChar = pNextChar;
        if (IsEscapedChar()) DecodeEscapedChar();
        else DecodeCurrentChar();
    }

    const CharT *GetCurCharPtr() const { return pCurChar; }
    UPInt GetCurCharLength() const { return pNextChar - pCurChar; }
    bool IsEscapedChar() const { return DoContentParsing && *pCurChar == '&'; }

    // Entities are decoded only between these two calls
    void StartContentParsing() {
        bool old = DoContentParsing;
        DoContentParsing = true;
        if (!old && IsEscapedChar()) DecodeEscapedChar();
    }
    void EndContentParsing() { DoContentParsing = false; }

    UPInt DecodeCurrentChar();
    UPInt DecodeEscapedChar();

    static bool IsSpace(UPInt c) { return gfc_iswspace((wchar_t)c) != 0; }
    static bool IsAlphaNum(UPInt c) { return gfc_iswalnum((wchar_t)c) != 0; }
    static bool IsDigit(UPInt c) { return isdigit(c) != 0; }
    static bool IsXDigit(UPInt c) { return isxdigit(c) != 0; }
    static UPInt ToLower(UPInt c) { return gfc_towlower((wchar_t)c); }

    static UPInt EncodeCharTo(UPInt c, CharT *pdest);
    static int StrCompare(const CharT *dst, const char *src, UPInt dstLen);
    static int StrCompare(const CharT *dst, UPInt dstLen, const CharT *src, UPInt srcLen);
};

template<> inline UPInt GFxSGMLCharIter<wchar_t>::DecodeCurrentChar() {
    if (pCurChar < pEnd) {
        CurChar = *pCurChar;
        pNextChar = pCurChar + 1;
        return CurChar;
    }
    return 0;
}

template<> inline UPInt GFxSGMLCharIter<char>::DecodeCurrentChar() {
    if (pCurChar < pEnd) {
        pNextChar = pCurChar;
        CurChar = GUTF8Util::DecodeNextChar(&pNextChar);
        return CurChar;
    }
    return 0;
}

template<> inline UPInt GFxSGMLCharIter<wchar_t>::EncodeCharTo(UPInt c, wchar_t *pdest) {
    *pdest = (wchar_t)c;
    return 1;
}

template<> inline UPInt GFxSGMLCharIter<char>::EncodeCharTo(UPInt c, char *pdest) {
    SPInt index = 0;
    GUTF8Util::EncodeChar(pdest, &index, c);
    return index;
}

template<class CharT> UPInt GFxSGMLCharIter<CharT>::DecodeEscapedChar() {
    if (pCurChar < pEnd) {
        pNextChar = pCurChar;
        if (*pNextChar == '&') {
            ++pNextChar;
            do {
                if (pNextChar + 5 <= pEnd) {
                    if (StrCompare(pNextChar, "quot;", 5) == 0) {
                        CurChar = '\"';
                        pNextChar += 5;
                        break;
                    }
                    if (StrCompare(pNextChar, "apos;", 5) == 0) {
                        CurChar = '\'';
                        pNextChar += 5;
                        break;
                    }
                    if (StrCompare(pNextChar, "nbsp;", 5) == 0) {
                        CurChar = 160;
                        pNextChar += 5;
                        break;
                    }
                }
                if (pNextChar + 4 <= pEnd && StrCompare(pNextChar, "amp;", 4) == 0) {
                    CurChar = '&';
                    pNextChar += 4;
                    break;
                }
                if (pNextChar + 3 <= pEnd) {
                    if (StrCompare(pNextChar, "lt;", 3) == 0) {
                        CurChar = '<';
                        pNextChar += 3;
                        break;
                    }
                    if (StrCompare(pNextChar, "gt;", 3) == 0) {
                        CurChar = '>';
                        pNextChar += 3;
                        break;
                    }
                }
                if (pNextChar + 2 <= pEnd && *pNextChar == '#') {
                    // The code of a character
                    ++pNextChar;
                    UPInt code = 0;
                    if (ToLower(*pNextChar == 'x')) {
                        ++pNextChar;
                        while (pNextChar < pEnd && *pNextChar != ';') {
                            if (!IsXDigit(*pNextChar)) {
                                code = GFC_MAX_UPINT;
                                break;
                            }
                            code <<= 4;
                            CharT c = (CharT)ToLower(*pNextChar);
                            if (c >= '0' && c <= '9') code |= ((c - '0') & 0xF);
                            else if (c >= 'a' && c <= 'f') code |= ((c - 'a') & 0xF) + 10;
                            ++pNextChar;
                        }
                    } else if (IsDigit(*pNextChar)) {
                        while (pNextChar < pEnd && *pNextChar != ';') {
                            if (!IsDigit(*pNextChar)) {
                                code = GFC_MAX_UPINT;
                                break;
                            }
                            code *= 10;
                            code += (*pNextChar - '0');
                            ++pNextChar;
                        }
                    } else {
                        code = GFC_MAX_UPINT;
                    }
                    while (pNextChar < pEnd && *pNextChar != ';') ++pNextChar;
                    if (*pNextChar == ';') ++pNextChar;
                    if (code != GFC_MAX_UPINT) CurChar = code;
                }
            } while (0);
        }
        return CurChar;
    }
    return 0;
}

// Capital and small letters are the same for these functions
template<class CharT> int GFxSGMLCharIter<CharT>::StrCompare(const CharT *dst, const char *src, UPInt dstLen) {
    if (dstLen) {
        int f, l;
        SPInt slen = (SPInt)dstLen;
        const char *s = src;
        do {
            f = (int)(wchar_t)ToLower(*(dst++));
            l = (int)ToLower(*(src++));
        } while (--dstLen && f && (f == l) && *src != 0);

        if (f == l && (dstLen != 0 || *src != 0)) return (int)(slen - (SPInt)gfc_strlen(s));
        return (int)(f - l);
    } else {
        return -((int)gfc_strlen(src));
    }
}

template<class CharT> int GFxSGMLCharIter<CharT>::StrCompare(const CharT *dst, UPInt dstLen, const CharT *src, UPInt srcLen) {
    if (dstLen) {
        int f, l;
        SPInt slen = (SPInt)srcLen, dlen = (SPInt)dstLen;
        do {
            f = (int)(wchar_t)ToLower(*(dst++));
            l = (int)ToLower(*(src++));
        } while (--dstLen && f && (f == l) && --srcLen != 0);

        if (f == l && (dstLen != 0 || srcLen != 0)) return (int)(dlen - slen);
        return (int)(f - l);
    } else {
        return -((int)srcLen);
    }
}

enum GFxSGMLParserState {
    SGMLPS_NONE = 0,
    SGMLPS_ERROR = 1,
    SGMLPS_START_ELEMENT = 2,
    SGMLPS_CONTENT = 3,
    SGMLPS_END_ELEMENT = 4,
    SGMLPS_EMPTY_ELEMENT = 5,

    SGMLPS_START_ELEMENT_ATTR = 6,
    SGMLPS_START_ELEMENT_ATTR_VALUE = 7,
    SGMLPS_START_ELEMENT_END_OF_ATTRS = 8,

    SGMLPS_FINISHED = 0x8000,
    SGMLPS_EMPTY_ELEMENT_FINISHED = SGMLPS_EMPTY_ELEMENT | SGMLPS_FINISHED,
    SGMLPS_START_ELEMENT_FINISHED = SGMLPS_START_ELEMENT | SGMLPS_FINISHED,
    SGMLPS_END_ELEMENT_FINISHED = SGMLPS_END_ELEMENT | SGMLPS_FINISHED
};

// A small parser for the HTML subset of text fields
template<class CharT> class GFxSGMLParser {
    int CurState;
    GFxSGMLCharIter<CharT> Iter;
    CharT *pBuffer;
    UPInt BufSize;
    UPInt BufPos;
    bool CondenseWhite;

    void SkipName();
    void SkipSpaces();
    void SkipComment();
    void SkipAttribute();
    void ParseName(const CharT **ppname, UPInt *plen);

    void AppendToBuf(const CharT *pstr, UPInt sz);
    void AppendCharToBuf(UPInt uniChar);
    void ResetBuf() { BufPos = 0; }

public:
    GFxSGMLParser(const CharT *psrc, UPInt srcLen) : CurState(SGMLPS_NONE), Iter(psrc, srcLen), pBuffer(0), BufSize(0), BufPos(0), CondenseWhite(false) {}
    ~GFxSGMLParser() { GFREE(pBuffer); }

    void SetCondenseWhite() { CondenseWhite = true; }

    int GetNext();
    bool GetNextAttribute(const CharT **ppattrName, UPInt *pattrNameSz);
    bool GetNextAttributeValue(const CharT **ppattrValue, UPInt *pattrValueSz);
    bool ParseStartElement(const CharT **ppelemName, UPInt *pelemNameSz);
    bool ParseEndElement(const CharT **ppelemName, UPInt *pelemNameSz);
    bool ParseContent(const CharT **ppContent, UPInt *pcontentSize);

    static int StrCompare(const CharT *pstr, UPInt strSz, const CharT *pstr2, UPInt strSz2) { return GFxSGMLCharIter<CharT>::StrCompare(pstr, strSz, pstr2, strSz2); }
    static int StrCompare(const CharT *pstr, const char *pstr2, UPInt strSz) { return GFxSGMLCharIter<CharT>::StrCompare(pstr, pstr2, strSz); }
    static bool ParseInt(int *pdst, const CharT *psrc, UPInt srcLen);
    static bool ParseHexInt(UPInt *pdst, const CharT *psrc, UPInt srcLen);
    static bool ParseFloat(Float *pdst, const CharT *psrc, UPInt srcLen);
};

template<class CharT> void GFxSGMLParser<CharT>::AppendToBuf(const CharT *pstr, UPInt sz) {
    if (BufPos + sz > BufSize) {
        BufSize += sz;
        pBuffer = (CharT *)GREALLOC(pBuffer, BufSize * sizeof(CharT));
    }
    memcpy(pBuffer + BufPos, pstr, sz * sizeof(CharT));
    BufPos += sz;
}

template<class CharT> void GFxSGMLParser<CharT>::AppendCharToBuf(UPInt uniChar) {
    // One character has up to 6 bytes in UTF-8
    if (BufPos + 6 > BufSize) {
        BufSize += 6;
        pBuffer = (CharT *)GREALLOC(pBuffer, BufSize * sizeof(CharT));
    }
    BufPos += Iter.EncodeCharTo(uniChar, pBuffer + BufPos);
}

template<class CharT> int GFxSGMLParser<CharT>::GetNext() {
    if (CurState == SGMLPS_ERROR) return SGMLPS_ERROR;
    if (!(CurState & SGMLPS_FINISHED)) {
        // Skip the part of the element that was not read
        switch (CurState) {
        case SGMLPS_START_ELEMENT:
            SkipName();
        case SGMLPS_START_ELEMENT_ATTR:
        case SGMLPS_START_ELEMENT_ATTR_VALUE:
            while (CurState == SGMLPS_START_ELEMENT_ATTR || CurState == SGMLPS_START_ELEMENT_ATTR_VALUE) SkipAttribute();
        case SGMLPS_START_ELEMENT_END_OF_ATTRS:
            if (*Iter == '>') {
                ++Iter;
                CurState = SGMLPS_START_ELEMENT_FINISHED;
            }
            break;
        case SGMLPS_CONTENT:
            while (!Iter.IsFinished() && *Iter != '<') ++Iter;
            CurState = SGMLPS_CONTENT | SGMLPS_FINISHED;
            break;
        case SGMLPS_END_ELEMENT:
            while (!Iter.IsFinished() && *Iter != '>') ++Iter;
            if (*Iter == '>') {
                ++Iter;
                CurState = SGMLPS_END_ELEMENT_FINISHED;
            } else {
                CurState = SGMLPS_ERROR;
            }
            break;
        }
    }
    if (CurState == SGMLPS_ERROR) return SGMLPS_ERROR;

    GFxSGMLParserState newState = SGMLPS_NONE;
    while (!Iter.IsFinished() && newState == SGMLPS_NONE) {
        switch (*Iter) {
        case 0:
            newState = SGMLPS_ERROR;
            break;
        case '<':
            ++Iter;
            if (*Iter == '!') {
                SkipComment();
            } else if (*Iter == '/') {
                ++Iter;
                newState = SGMLPS_END_ELEMENT;
            } else {
                newState = SGMLPS_START_ELEMENT;
            }
            break;
        case '/':
            if (CurState == SGMLPS_START_ELEMENT_END_OF_ATTRS || CurState == SGMLPS_START_ELEMENT_FINISHED) {
                ++Iter;
                if (*Iter == '>') {
                    ++Iter;
                    newState = SGMLPS_EMPTY_ELEMENT_FINISHED;
                } else {
                    newState = SGMLPS_ERROR;
                }
            }
            break;
        default:
            newState = SGMLPS_CONTENT;
            break;
        }
    }
    if (newState == SGMLPS_NONE) CurState = SGMLPS_FINISHED;
    else CurState = newState;
    return CurState;
}

template<class CharT> bool GFxSGMLParser<CharT>::GetNextAttribute(const CharT **ppattrName, UPInt *pattrNameSz) {
    if (CurState == SGMLPS_ERROR) return false;
    if (CurState == SGMLPS_START_ELEMENT_ATTR_VALUE) SkipAttribute();

    bool rv = false;
    while (CurState == SGMLPS_START_ELEMENT_ATTR && !Iter.IsFinished()) {
        ParseName(ppattrName, pattrNameSz);
        SkipSpaces();
        if (!Iter.IsFinished()) {
            if (*Iter == '=') {
                ++Iter;
                SkipSpaces();
                CurState = SGMLPS_START_ELEMENT_ATTR_VALUE;
                rv = true;
            } else {
                SkipAttribute();
            }
        }
    }
    if (Iter.IsFinished()) CurState = SGMLPS_ERROR;
    return rv;
}

template<class CharT> bool GFxSGMLParser<CharT>::GetNextAttributeValue(const CharT **ppattrValue, UPInt *pattrValueSz) {
    bool rv = false;
    if (CurState == SGMLPS_START_ELEMENT_ATTR_VALUE) {
        UPInt quote = *Iter;
        if (quote == '\"' || quote == '\'') {
            ++Iter;
            *ppattrValue = Iter.GetCurCharPtr();
            *pattrValueSz = 0;
            bool isInBuf = false;

            Iter.StartContentParsing();
            while (!Iter.IsFinished() && *Iter != quote) {
                if (Iter.IsEscapedChar()) {
                    if (!isInBuf) {
                        ResetBuf();
                        AppendToBuf(*ppattrValue, *pattrValueSz);
                        isInBuf = true;
                    }
                    AppendCharToBuf(*Iter);
                } else {
                    if (isInBuf) AppendToBuf(Iter.GetCurCharPtr(), Iter.GetCurCharLength());
                    else (*pattrValueSz) += Iter.GetCurCharLength();
                }
                ++Iter;
            }
            Iter.EndContentParsing();
            if (isInBuf) {
                *ppattrValue = pBuffer;
                *pattrValueSz = BufPos;
            }
            if (Iter.IsFinished()) {
                CurState = SGMLPS_ERROR;
            } else {
                rv = true;
                ++Iter;
                SkipSpaces();
                if (*Iter == '>' || *Iter == '/') CurState = SGMLPS_START_ELEMENT_END_OF_ATTRS;
                else CurState = SGMLPS_START_ELEMENT_ATTR;
            }
        } else {
            CurState = SGMLPS_ERROR;
        }
    }
    if (Iter.IsFinished()) CurState = SGMLPS_ERROR;
    return rv;
}

template<class CharT> void GFxSGMLParser<CharT>::ParseName(const CharT **ppname, UPInt *plen) {
    *ppname = Iter.GetCurCharPtr();
    *plen = 0;
    bool isInBuf = false;
    while (!Iter.IsFinished() && *Iter != '<' && *Iter != '>' && *Iter != '=' && *Iter != '/' && !GFxSGMLCharIter<CharT>::IsSpace(*Iter)) {
        if (Iter.IsEscapedChar()) {
            if (!isInBuf) {
                ResetBuf();
                AppendToBuf(*ppname, *plen);
                isInBuf = true;
            }
            AppendCharToBuf(*Iter);
        } else {
            if (isInBuf) AppendToBuf(Iter.GetCurCharPtr(), Iter.GetCurCharLength());
            else (*plen) += Iter.GetCurCharLength();
        }
        ++Iter;
    }
    if (isInBuf) {
        *ppname = pBuffer;
        *plen = BufPos;
    }
}

template<class CharT> bool GFxSGMLParser<CharT>::ParseStartElement(const CharT **ppelemName, UPInt *pelemNameSz) {
    bool rv = false;
    if (CurState == SGMLPS_START_ELEMENT) {
        ParseName(ppelemName, pelemNameSz);
        rv = true;
        if (*Iter == '>') {
            CurState = SGMLPS_START_ELEMENT_FINISHED;
            ++Iter;
        } else if (*Iter == '/') {
            CurState = SGMLPS_START_ELEMENT_FINISHED;
        } else {
            CurState = SGMLPS_START_ELEMENT_ATTR;
            SkipSpaces();
        }
    }
    return rv;
}

template<class CharT> bool GFxSGMLParser<CharT>::ParseEndElement(const CharT **ppelemName, UPInt *pelemNameSz) {
    bool rv = false;
    if (CurState == SGMLPS_END_ELEMENT) {
        ParseName(ppelemName, pelemNameSz);
        if (*Iter == '>') {
            CurState = SGMLPS_END_ELEMENT_FINISHED;
            ++Iter;
            rv = true;
        } else {
            CurState = SGMLPS_ERROR;
        }
    }
    return rv;
}

template<class CharT> bool GFxSGMLParser<CharT>::ParseContent(const CharT **ppContent, UPInt *pcontentSize) {
    if (CurState == SGMLPS_CONTENT) {
        *ppContent = Iter.GetCurCharPtr();
        *pcontentSize = 0;
        bool isInBuf = false;

        Iter.StartContentParsing();
        while (!Iter.IsFinished() && (*Iter != '<' || Iter.IsEscapedChar())) {
            if (GFxSGMLCharIter<CharT>::IsSpace(*Iter) && CondenseWhite) {
                // Several spaces become one
                if (!isInBuf) {
                    ResetBuf();
                    AppendToBuf(*ppContent, *pcontentSize);
                    isInBuf = true;
                }
                AppendCharToBuf(' ');
                SkipSpaces();
            } else {
                if (Iter.IsEscapedChar()) {
                    if (!isInBuf) {
                        ResetBuf();
                        AppendToBuf(*ppContent, *pcontentSize);
                        isInBuf = true;
                    }
                    AppendCharToBuf(*Iter);
                } else {
                    if (isInBuf) AppendToBuf(Iter.GetCurCharPtr(), Iter.GetCurCharLength());
                    else (*pcontentSize) += Iter.GetCurCharLength();
                }
                ++Iter;
            }
        }
        if (isInBuf) {
            *ppContent = pBuffer;
            *pcontentSize = BufPos;
        }
        if (Iter.IsFinished() || (*Iter == '<' && !Iter.IsEscapedChar())) CurState |= SGMLPS_FINISHED;
        else CurState = SGMLPS_ERROR;
        Iter.EndContentParsing();
    }
    return CurState != SGMLPS_ERROR;
}

template<class CharT> void GFxSGMLParser<CharT>::SkipName() {
    if (CurState == SGMLPS_START_ELEMENT) {
        while (!Iter.IsFinished() && *Iter != '<' && *Iter != '>' && *Iter != '=' && *Iter != '/' && !GFxSGMLCharIter<CharT>::IsSpace(*Iter)) ++Iter;
    }
}

template<class CharT> void GFxSGMLParser<CharT>::SkipSpaces() {
    while (!Iter.IsFinished() && GFxSGMLCharIter<CharT>::IsSpace(*Iter)) ++Iter;
}

template<class CharT> void GFxSGMLParser<CharT>::SkipAttribute() {
    if (CurState == SGMLPS_START_ELEMENT_ATTR) {
        SkipSpaces();
        while (!Iter.IsFinished() && GFxSGMLCharIter<CharT>::IsAlphaNum(*Iter) && *Iter != '=') ++Iter;
        if (Iter.IsFinished()) {
            CurState = SGMLPS_ERROR;
            return;
        }
        if (*Iter == '=') {
            ++Iter;
            SkipSpaces();
            CurState = SGMLPS_START_ELEMENT_ATTR_VALUE;
        } else if (*Iter == '/' || *Iter == '>') {
            CurState = SGMLPS_START_ELEMENT_END_OF_ATTRS;
        } else {
            CurState = SGMLPS_ERROR;
        }
    }
    if (CurState == SGMLPS_START_ELEMENT_ATTR_VALUE) {
        UPInt quote = *Iter;
        if (quote == '\"' || quote == '\'') {
            do {
                ++Iter;
            } while (!Iter.IsFinished() && *Iter != quote);
            if (Iter.IsFinished()) {
                CurState = SGMLPS_ERROR;
                return;
            }
            ++Iter;
            SkipSpaces();
            if (*Iter == '>' || *Iter == '/') CurState = SGMLPS_START_ELEMENT_END_OF_ATTRS;
            else CurState = SGMLPS_START_ELEMENT_ATTR;
        } else {
            CurState = SGMLPS_ERROR;
        }
    }
}

template<class CharT> void GFxSGMLParser<CharT>::SkipComment() {
    int state = 0;
    while (*Iter != 0 && state != 3) {
        ++Iter;
        if (*Iter == '-') {
            if (state < 2) ++state;
        } else if (*Iter == '>') {
            if (state == 2) ++state;
        } else {
            state = 0;
        }
    }
    if (!Iter.IsFinished() && state == 3) ++Iter;
}

template<class CharT> bool GFxSGMLParser<CharT>::ParseInt(int *pdst, const CharT *psrc, UPInt srcLen) {
    if (srcLen == 0) return false;
    int v = 0, sign = 1;
    const CharT *p = psrc;
    if (*p == '-') {
        ++p;
        --srcLen;
        sign = -1;
    } else if (*p == '+') {
        ++p;
        --srcLen;
    }
    for (UPInt i = 0; i < srcLen; ++i, ++p) {
        if (!GFxSGMLCharIter<CharT>::IsDigit(*p)) return false;
        v *= 10;
        v += (*p - '0');
    }
    *pdst = v * sign;
    return true;
}

template<class CharT> bool GFxSGMLParser<CharT>::ParseHexInt(UPInt *pdst, const CharT *psrc, UPInt srcLen) {
    if (srcLen == 0) return false;
    UPInt v = 0;
    const CharT *p = psrc;
    for (UPInt i = 0; i < srcLen; ++i, ++p) {
        if (!GFxSGMLCharIter<CharT>::IsXDigit(*p)) return false;
        v <<= 4;
        CharT c = (CharT)GFxSGMLCharIter<CharT>::ToLower(*p);
        if (c >= '0' && c <= '9') v |= ((c - '0') & 0xF);
        else if (c >= 'a' && c <= 'f') v |= ((c - 'a') & 0xF) + 10;
    }
    *pdst = v;
    return true;
}

template<class CharT> bool GFxSGMLParser<CharT>::ParseFloat(Float *pdst, const CharT *psrc, UPInt srcLen) {
    if (srcLen == 0) return false;
    double v = 0, sign = 1;
    const CharT *p = psrc;
    const CharT *pend = psrc + srcLen;
    if (*p == '-') {
        sign = -1;
        ++p;
    } else if (*p == '+') {
        ++p;
    }
    while (p < pend && *p != '.' && *p != ',') {
        if (!GFxSGMLCharIter<CharT>::IsDigit(*p)) return false;
        v *= 10;
        v += (*p - '0');
        ++p;
    }
    if (p < pend && (*p == '.' || *p == ',')) {
        ++p;
        double frac = 0;
        for (; p < pend; ++p) {
            if (!GFxSGMLCharIter<CharT>::IsDigit(*p)) return false;
            frac += (*p - '0');
            frac *= 0.1;
        }
        v += frac;
    }
    *pdst = Float(v * sign);
    return true;
}

#endif
