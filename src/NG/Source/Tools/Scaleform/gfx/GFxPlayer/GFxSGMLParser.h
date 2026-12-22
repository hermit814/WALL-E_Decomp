// 0x80579970, size 0x438, line 112
// TODO: unsigned long GFxSGMLCharIter<wchar_t>::DecodeEscapedChar()
//   locals: unsigned long code; wchar_t c

// 0x80579F80, size 0x448, line 112
// TODO: unsigned long GFxSGMLCharIter<char>::DecodeEscapedChar()
//   locals: unsigned long code; char c

// 0x80579870, size 0xF8, line 232
// TODO: int GFxSGMLCharIter<wchar_t>::StrCompare(const wchar_t *, const char *, unsigned long)
//   locals: char *s; long slen; int l; int f

// 0x80579E80, size 0x100, line 232
// TODO: int GFxSGMLCharIter<char>::StrCompare(const char *, const char *, unsigned long)
//   locals: char *s; long slen; int l; int f

// 0x805797B0, size 0xB8, line 258
// TODO: int GFxSGMLCharIter<wchar_t>::StrCompare(const wchar_t *, unsigned long, const wchar_t *, unsigned long)
//   locals: long dlen; long slen; int l; int f

// 0x80579DB0, size 0xC8, line 258
// TODO: int GFxSGMLCharIter<char>::StrCompare(const char *, unsigned long, const char *, unsigned long)
//   locals: long dlen; long slen; int l; int f

#ifdef NON_MATCHING
// 0x8057D5A0, size 0x8C, line 377. Compiles, but does not match the original code.
void GFxSGMLParser<char>::AppendToBuf(const char *pstr, unsigned long sz) {
    if (this->BufPos + sz > this->BufSize) {
        unsigned int t1 = this->BufSize + sz;
        this->BufSize = t1;
        char *t2 = this->pBuffer;
        this->pBuffer = (char *)GMemory::Realloc(t2, t1);
    }
    memcpy(&this->pBuffer[this->BufPos], pstr, sz);
    this->BufPos = this->BufPos + sz;
}
#endif

#ifdef NON_MATCHING
// 0x8057E2B0, size 0x94, line 377. Compiles, but does not match the original code.
void GFxSGMLParser<wchar_t>::AppendToBuf(const wchar_t *pstr, unsigned long sz) {
    if (this->BufPos + sz > this->BufSize) {
        unsigned int t1 = this->BufSize + sz;
        this->BufSize = t1;
        wchar_t *t2 = this->pBuffer;
        unsigned int t3 = t1 << 1;
        this->pBuffer = (wchar_t *)GMemory::Realloc(t2, t3);
    }
    memcpy(&this->pBuffer[this->BufPos], pstr, sz << 1);
    this->BufPos = this->BufPos + sz;
}
#endif

// 0x8057D510, size 0x8C, line 389
// TODO: void GFxSGMLParser<char>::AppendCharToBuf(unsigned long)

#ifdef NON_MATCHING
// 0x8057E230, size 0x7C, line 389. Compiles, but does not match the original code.
void GFxSGMLParser<wchar_t>::AppendCharToBuf(unsigned long uniChar) {
    if (this->BufPos + 6 > this->BufSize) {
        int t1 = this->BufSize + 6;
        this->BufSize = t1;
        wchar_t *t2 = this->pBuffer;
        int t3 = t1 << 1;
        this->pBuffer = (wchar_t *)GMemory::Realloc(t2, t3);
    }
    this->pBuffer[this->BufPos] = uniChar;
    this->BufPos = this->BufPos + 1;
}
#endif

// 0x8057B0C0, size 0x500, line 400
// TODO: int GFxSGMLParser<char>::GetNext()
//   locals: GFxSGMLParserState newState

// 0x8057C290, size 0x500, line 400
// TODO: int GFxSGMLParser<wchar_t>::GetNext()
//   locals: GFxSGMLParserState newState

// 0x8057AF70, size 0x148, line 514
// TODO: bool GFxSGMLParser<char>::GetNextAttribute(const char **, unsigned long *)
//   locals: bool rv

// 0x8057C140, size 0x148, line 514
// TODO: bool GFxSGMLParser<wchar_t>::GetNextAttribute(const wchar_t **, unsigned long *)
//   locals: bool rv

// 0x8057AC60, size 0x304, line 553
// TODO: bool GFxSGMLParser<char>::GetNextAttributeValue(const char **, unsigned long *)
//   locals: bool rv; bool isInBuf

// 0x8057BE20, size 0x320, line 553
// TODO: bool GFxSGMLParser<wchar_t>::GetNextAttributeValue(const wchar_t **, unsigned long *)
//   locals: bool rv; bool isInBuf

// 0x8057D630, size 0x2A8, line 625
// TODO: void GFxSGMLParser<char>::ParseName(const char **, unsigned long *)
//   locals: bool isInBuf

// 0x8057E350, size 0x2C4, line 625
// TODO: void GFxSGMLParser<wchar_t>::ParseName(const wchar_t **, unsigned long *)
//   locals: bool isInBuf

// 0x8057AB70, size 0xEC, line 664
// TODO: bool GFxSGMLParser<char>::ParseStartElement(const char **, unsigned long *)
//   locals: bool rv

#ifdef NON_MATCHING
// 0x8057BD30, size 0xEC, line 664. Compiles, but does not match the original code.
bool GFxSGMLParser<wchar_t>::ParseStartElement(const wchar_t **a0, unsigned long *a1) {
    bool rv;
    if (this->CurState == 2) {
        this->ParseName(a0, a1);
        unsigned long t1 = this->Iter.CurChar;
        if (t1 == 62) {
            bool t2 = this->Iter.DoContentParsing;
            wchar_t *t3 = this->Iter.pNextChar;
            this->CurState = 32770;
            this->Iter.pCurChar = t3;
            int v1;
            if (t2 && *t3 == 38) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            if (v1) {
                this->Iter.DecodeEscapedChar();
            } else {
                wchar_t *t4 = this->Iter.pCurChar;
                if (t4 < this->Iter.pEnd) {
                    this->Iter.CurChar = *t4;
                    this->Iter.pNextChar = t4 + 1;
                }
            }
        } else {
            if (t1 == 47) {
                this->CurState = 32770;
            } else {
                this->CurState = 6;
                this->SkipSpaces();
            }
        }
        rv = true;
    } else {
        rv = false;
    }
    return rv;
}
#endif

// 0x8057AAA0, size 0xCC, line 695
// TODO: bool GFxSGMLParser<char>::ParseEndElement(const char **, unsigned long *)
//   locals: bool rv

#ifdef NON_MATCHING
// 0x8057BC60, size 0xCC, line 695. Compiles, but does not match the original code.
bool GFxSGMLParser<wchar_t>::ParseEndElement(const wchar_t **a0, unsigned long *a1) {
    bool v2;
    if (this->CurState == 4) {
        this->ParseName(a0, a1);
        bool rv;
        if (this->Iter.CurChar == 62) {
            bool t1 = this->Iter.DoContentParsing;
            wchar_t *t2 = this->Iter.pNextChar;
            this->CurState = 32772;
            this->Iter.pCurChar = t2;
            int v1;
            if (t1 && *t2 == 38) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            if (v1) {
                this->Iter.DecodeEscapedChar();
            } else {
                wchar_t *t3 = this->Iter.pCurChar;
                if (t3 < this->Iter.pEnd) {
                    this->Iter.CurChar = *t3;
                    this->Iter.pNextChar = t3 + 1;
                }
            }
            rv = true;
        } else {
            this->CurState = 1;
            rv = false;
        }
        v2 = rv;
    } else {
        v2 = false;
    }
    return v2;
}
#endif

// 0x8057A790, size 0x304, line 718
// TODO: bool GFxSGMLParser<char>::ParseContent(const char **, unsigned long *)
//   locals: bool isInBuf

// 0x8057B940, size 0x31C, line 718
// TODO: bool GFxSGMLParser<wchar_t>::ParseContent(const wchar_t **, unsigned long *)
//   locals: bool isInBuf

// 0x8057C920, size 0x12C, line 782
// TODO: void GFxSGMLParser<wchar_t>::SkipName()

// 0x8057E100, size 0x12C, line 782
// TODO: void GFxSGMLParser<char>::SkipName()

// 0x8057CA50, size 0x10C, line 796
// TODO: void GFxSGMLParser<wchar_t>::SkipSpaces()

// 0x8057DFF0, size 0x10C, line 796
// TODO: void GFxSGMLParser<char>::SkipSpaces()

// 0x8057D8E0, size 0x5A4, line 805
// TODO: void GFxSGMLParser<char>::SkipAttribute()

// 0x8057E620, size 0x5A4, line 805
// TODO: void GFxSGMLParser<wchar_t>::SkipAttribute()

// 0x8057CB60, size 0x154, line 861
// TODO: void GFxSGMLParser<wchar_t>::SkipComment()
//   locals: int state

// 0x8057DE90, size 0x154, line 861
// TODO: void GFxSGMLParser<char>::SkipComment()
//   locals: int state

// 0x8057A6B0, size 0xD4, line 885
// TODO: bool GFxSGMLParser<char>::ParseInt(int *, const char *, unsigned long)
//   locals: int v; int sign; char *p; unsigned long i

// 0x8057B870, size 0xD0, line 885
// TODO: bool GFxSGMLParser<wchar_t>::ParseInt(int *, const wchar_t *, unsigned long)
//   locals: int v; int sign; wchar_t *p; unsigned long i

// 0x8057A5B0, size 0xF4, line 912
// TODO: bool GFxSGMLParser<char>::ParseHexInt(unsigned long *, const char *, unsigned long)
//   locals: unsigned long v; char *p; unsigned long i; char c

// 0x8057B790, size 0xE0, line 912
// TODO: bool GFxSGMLParser<wchar_t>::ParseHexInt(unsigned long *, const wchar_t *, unsigned long)
//   locals: unsigned long v; wchar_t *p; unsigned long i; wchar_t c

// 0x8057A3D0, size 0x1D4, line 934
// TODO: bool GFxSGMLParser<char>::ParseFloat(float *, const char *, unsigned long)
//   locals: double v; double sign; char *p; char *pend; double frac

// 0x8057B5C0, size 0x1C8, line 934
// TODO: bool GFxSGMLParser<wchar_t>::ParseFloat(float *, const wchar_t *, unsigned long)
//   locals: double v; double sign; wchar_t *p; wchar_t *pend; double frac
