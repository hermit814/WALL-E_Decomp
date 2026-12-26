// GFxString.cpp - UTF-8 string class

#include "GFxString.h"

static inline UPInt RoundUp(UPInt size) { return size * 2; }

GFxString::DataDesc GFxString::NullData = { GFxString::Flag_LengthIsSize, 0, 1, { 0 } };

GFxString::GFxString() {
    pData = &NullData;
    pData->AddRef();
}

GFxString::GFxString(const char *data) {
    if (!data) {
        pData = &NullData;
        pData->AddRef();
        return;
    }
    UPInt size = gfc_strlen(data);
    UPInt new_size = size;
    pData = (DataDesc *)GMemory::Alloc(new_size + sizeof(DataDesc));
    memcpy(pData->Data, data, size);
    pData->Data[size] = 0;
    pData->RefCount = 1;
    pData->Size = size;
    pData->BuffSize = new_size;
}

GFxString::GFxString(const char *_data, UPInt buflen) {
    if (!_data) {
        pData = &NullData;
        pData->AddRef();
        return;
    }
    UPInt size = buflen;
    UPInt new_size = size;
    pData = (DataDesc *)GMemory::Alloc(new_size + sizeof(DataDesc));
    memcpy(pData->Data, _data, size);
    pData->Data[size] = 0;
    pData->RefCount = 1;
    pData->Size = size;
    pData->BuffSize = new_size;
}

// Number of characters
UPInt GFxString::GetLength() const {
    UPInt size = GetSize();
    if (pData->Size & Flag_LengthIsSize) return size;
    UPInt length = GUTF8Util::GetLength(pData->Data, GetSize());
    if (length == GetSize()) pData->Size |= Flag_LengthIsSize;
    return length;
}

UPInt GFxString::GetCharAt(UPInt index) const {
    SPInt i = (SPInt)index;
    const char *buf = pData->Data;
    UPInt c;
    do {
        c = GUTF8Util::DecodeNextChar(&buf);
        i--;
        if (c == 0) return c;
    } while (i >= 0);
    return c;
}

void GFxString::ResizeInternal(UPInt newSize, bool flag) {
    if (newSize < pData->BuffSize) {
        pData->SetSize(newSize, flag);
    } else {
        UPInt newBuffSize = RoundUp(newSize);
        pData = (DataDesc *)GMemory::Realloc(pData, newBuffSize + sizeof(DataDesc));
        pData->BuffSize = newBuffSize;
        pData->SetSize(newSize, flag);
    }
}

void GFxString::Resize(UPInt newSize) {
    bool flag = false;
    if (pData->RefCount == 1) {
        if (newSize < GetSize()) {
            pData->Data[newSize] = 0;
            pData->SetSize(newSize, flag);
        } else if (newSize > pData->BuffSize) {
            UPInt newBuffSize = RoundUp(newSize);
            pData = (DataDesc *)GMemory::Realloc(pData, newBuffSize + sizeof(DataDesc));
            pData->BuffSize = newBuffSize;
            pData->SetSize(newSize, flag);
        }
    } else {
        UPInt newBuffSize = RoundUp(newSize);
        DataDesc *pNewNode = AllocNewNode(newBuffSize, 1, newSize);
        memcpy(pNewNode->Data, pData->Data, newSize);
        pNewNode->Data[newSize] = 0;
        pData->Release();
        pData = pNewNode;
    }
}

void GFxString::copy(char *pdest, const char *psrc, UPInt size) {
    memcpy(pdest, psrc, size);
    pdest[size] = 0;
}

void GFxString::AppendChar(UPInt ch) {
    char buff[8];
    UPInt index = 0;
    UPInt index_now = index;
    UPInt curr_size = GetSize();

    SPInt encodeSize = index;
    GUTF8Util::EncodeChar(buff, &encodeSize, ch);
    GASSERT(encodeSize >= 0);
    index = encodeSize;

    UPInt num_bytes_added = index - index_now;
    buff[num_bytes_added] = 0;
    UPInt new_size = curr_size + num_bytes_added;

    if (pData->RefCount == 1) {
        ResizeInternal(new_size);
        copy(pData->Data + curr_size, buff, num_bytes_added);
    } else {
        UPInt new_size_rounded = RoundUp(new_size);
        DataDesc *pNewNode = AllocNewNode(new_size_rounded, 1, new_size);
        copy(pNewNode->Data, pData->Data, GetSize());
        copy(pNewNode->Data + GetSize(), buff, num_bytes_added);
        pData->Release();
        pData = pNewNode;
    }
}

void GFxString::AppendString(const wchar_t *pstr, SPInt len) {
    if (!pstr) return;
    SPInt srcSize = GUTF8Util::GetEncodeStringSize(pstr, len);
    UPInt origSize = GetSize();
    UPInt size = srcSize + origSize;
    if (size < origSize) {
        GASSERT(0);
    }

    if (pData->RefCount == 1) {
        ResizeInternal(size);
        GUTF8Util::EncodeString(pData->Data + origSize, pstr, len);
    } else {
        UPInt new_size_rounded = RoundUp(size);
        DataDesc *pNewNode = AllocNewNode(new_size_rounded, 1, size);
        copy(pNewNode->Data, pData->Data, origSize);
        GUTF8Util::EncodeString(pNewNode->Data + origSize, pstr, len);
        pData->Release();
        pData = pNewNode;
    }
}

void GFxString::AppendString(const char *putf8str, SPInt utf8StrSz) {
    if (!putf8str || !utf8StrSz) return;
    if (utf8StrSz == -1) utf8StrSz = (SPInt)gfc_strlen(putf8str);
    UPInt origSize = GetSize();
    UPInt size = utf8StrSz + origSize;
    if (size < origSize) {
        GASSERT(0);
    }

    if (pData->RefCount == 1) {
        ResizeInternal(size);
        copy(pData->Data + origSize, putf8str, utf8StrSz);
    } else {
        UPInt new_size_rounded = RoundUp(size);
        DataDesc *pNewNode = AllocNewNode(new_size_rounded, 1, size);
        copy(pNewNode->Data, pData->Data, origSize);
        copy(pNewNode->Data + origSize, putf8str, utf8StrSz);
        pData->Release();
        pData = pNewNode;
    }
}

GFxString::DataDesc *GFxString::AllocNewNode(UPInt newSizeRounded, int refCount, UPInt newSize, bool flag) {
    DataDesc *pNewData = (DataDesc *)GMemory::Alloc(newSizeRounded + sizeof(DataDesc));
    pNewData->RefCount = refCount;
    pNewData->BuffSize = newSizeRounded;
    pNewData->SetSize(newSize, flag);
    return pNewData;
}

void GFxString::operator=(const char *str) {
    str = str ? str : "";
    UPInt size = gfc_strlen(str);

    if (pData->RefCount == 1) {
        ResizeInternal(size);
        memcpy(pData->Data, str, gfc_strlen(str) + 1);
    } else {
        UPInt new_size = RoundUp(size);
        DataDesc *pNewNode = AllocNewNode(new_size, 1, size);
        copy(pNewNode->Data, str, size);
        pData->Release();
        pData = pNewNode;
    }
}

void GFxString::operator=(const wchar_t *wstr) {
    wstr = wstr ? wstr : L"";
    UPInt size = GUTF8Util::GetEncodeStringSize(wstr);

    if (pData->RefCount == 1) {
        ResizeInternal(size);
        GUTF8Util::EncodeString(pData->Data, wstr);
    } else {
        UPInt new_size = RoundUp(size);
        DataDesc *pNewNode = AllocNewNode(new_size, 1, size);
        GUTF8Util::EncodeString(pNewNode->Data, wstr);
        pData->Release();
        pData = pNewNode;
    }
}

void GFxString::operator=(const GFxString &src) {
    src.pData->AddRef();
    pData->Release();
    pData = src.pData;
}

void GFxString::operator+=(const GFxString &src) {
    UPInt srcSize = src.GetSize();
    UPInt origSize = GetSize();
    UPInt size = srcSize + origSize;
    if (size < origSize) {
        GASSERT(0);
    }
    bool flag = (src.pData->Size & Flag_LengthIsSize & (pData->Size & Flag_LengthIsSize)) == Flag_LengthIsSize;

    if (pData->RefCount == 1) {
        ResizeInternal(size, flag);
        copy(pData->Data + origSize, src.pData->Data, srcSize);
    } else {
        UPInt new_size_rounded = RoundUp(size);
        DataDesc *pNewNode = AllocNewNode(new_size_rounded, 1, size, flag);
        copy(pNewNode->Data, pData->Data, origSize);
        copy(pNewNode->Data + origSize, src.pData->Data, src.GetSize());
        pData->Release();
        pData = pNewNode;
    }
}

void GFxString::operator+=(const char *str) {
    str = str ? str : "";
    UPInt srcSize = gfc_strlen(str);
    UPInt origSize = GetSize();
    UPInt size = srcSize + origSize;
    if (size < origSize) {
        GASSERT(0);
    }

    if (pData->RefCount == 1) {
        ResizeInternal(size);
        copy(pData->Data + origSize, str, srcSize);
    } else {
        UPInt new_size_rounded = RoundUp(size);
        DataDesc *pNewNode = AllocNewNode(new_size_rounded, 1, size);
        copy(pNewNode->Data, pData->Data, origSize);
        copy(pNewNode->Data + origSize, str, srcSize);
        pData->Release();
        pData = pNewNode;
    }
}

void GFxString::operator+=(char str) {
    UPInt srcSize = 1;
    UPInt origSize = GetSize();
    UPInt size = srcSize + origSize;
    if (size < origSize) {
        GASSERT(0);
    }
    bool flag = (pData->Size & Flag_LengthIsSize) != 0;

    if (pData->RefCount == 1) {
        ResizeInternal(size, flag);
        copy(pData->Data + origSize, &str, srcSize);
    } else {
        UPInt new_size_rounded = RoundUp(size);
        DataDesc *pNewNode = AllocNewNode(new_size_rounded, 1, size, flag);
        copy(pNewNode->Data, pData->Data, origSize);
        copy(pNewNode->Data + origSize, &str, srcSize);
        pData->Release();
        pData = pNewNode;
    }
}

GFxString GFxString::operator+(const char *str) const {
    str = str ? str : "";
    GFxString tmp(*this);
    tmp += str;
    return tmp;
}

GFxString GFxString::operator+(const GFxString &src) const {
    GFxString tmp(*this);
    tmp += src;
    return tmp;
}

void GFxString::Remove(UPInt posAt, SPInt len) {
    bool flag = (pData->Size & Flag_LengthIsSize) != 0;
    if (pData->RefCount == 1) {
        InternalRemove(posAt, len);
        if (pData != &NullData) return;
    } else {
        UPInt size = GetSize();
        UPInt bufSize = pData->BuffSize;
        DataDesc *pNewNode = AllocNewNode(bufSize, 1, size, flag);
        copy(pNewNode->Data, pData->Data, GetSize());
        pData->Release();
        pData = pNewNode;
        InternalRemove(posAt, len);
    }
}

void GFxString::InternalRemove(UPInt posAt, SPInt len) {
    UPInt length = GetLength();
    if (SPInt(length - posAt) >= len) {
        if (length == 1) {
            GMemory::Free(pData);
            pData = &NullData;
            pData->AddRef();
            return;
        }
        if (pData->Size & Flag_LengthIsSize) {
            memcpy(pData->Data + posAt, pData->Data + posAt + len, GetSize() - posAt - len + 1);
            pData->Size -= len;
        } else {
            SPInt bytePos = GUTF8Util::GetByteIndex(posAt, pData->Data);
            SPInt bytePosNext = GUTF8Util::GetByteIndex(posAt + len, pData->Data);
            if (bytePosNext == bytePos) return;
            SPInt charSize = bytePosNext - bytePos;
            memcpy(pData->Data + bytePos, pData->Data + bytePos + charSize, GetSize() - bytePosNext + 1);
            pData->Size -= charSize;
        }
    }
}

GFxString GFxString::Substring(UPInt start, UPInt end) {
    UPInt len = GetLength();
    if (end > len) return 0;
    if (pData->Size & Flag_LengthIsSize) {
        GFxString str(pData->Data + start, end - start);
        return str;
    }

    SPInt bytePosStart = GUTF8Util::GetByteIndex(start, pData->Data);
    SPInt bytePosEnd = GUTF8Util::GetByteIndex(end, pData->Data);
    GFxString str(pData->Data + bytePosStart, bytePosEnd - bytePosStart);
    return str;
}

void GFxString::Clear() {
    NullData.AddRef();
    pData->Release();
    pData = &NullData;
}

GFxString GFxString::ToUpper() const {
    const char *buf = pData->Data;
    GFxString str;
    for (;;) {
        UPInt c = GUTF8Util::DecodeNextChar(&buf);
        if (c == 0) return str;
        str.AppendChar(gfc_towupper(wchar_t(c)));
    }
}

GFxString GFxString::ToLower() const {
    const char *buf = pData->Data;
    GFxString str;
    for (;;) {
        UPInt c = GUTF8Util::DecodeNextChar(&buf);
        if (c == 0) return str;
        str.AppendChar(gfc_towlower(wchar_t(c)));
    }
}

GFxString &GFxString::Insert(const char *substr, UPInt posAt, SPInt len) {
    UPInt subLen = len < 0 ? gfc_strlen(substr) : (UPInt)len;
    UPInt curr_size = GetSize();
    UPInt new_size = curr_size + subLen;
    GASSERT(new_size >= curr_size);
    UPInt byteIndex = (pData->Size & Flag_LengthIsSize) ? posAt : (UPInt)GUTF8Util::GetByteIndex(posAt, pData->Data);

    if (pData->RefCount == 1) {
        ResizeInternal(new_size);
        char *pbuf = pData->Data;
        memmove(pbuf + byteIndex + subLen, pbuf + byteIndex, curr_size - byteIndex + 1);
        memcpy(pbuf + byteIndex, substr, subLen);
    } else {
        UPInt new_size_rounded = RoundUp(new_size);
        DataDesc *pNewNode = AllocNewNode(new_size_rounded, 1, new_size);
        copy(pNewNode->Data, pData->Data, GetSize());
        char *pbuf = pNewNode->Data;
        memmove(pbuf + byteIndex + subLen, pbuf + byteIndex, curr_size - byteIndex + 1);
        memcpy(pbuf + byteIndex, substr, subLen);
        pData->Release();
        pData = pNewNode;
    }
    return *this;
}

int GFxString::CompareNoCase(const char *a, const char *b) { return gfc_stricmp(a, b); }

int GFxString::CompareNoCase(const char *a, const char *b, SPInt len) {
    if (len) {
        SPInt f, l;
        SPInt slen = len;
        const char *s = b;
        do {
            f = (SPInt)tolower((int)(*(a++)));
            l = (SPInt)tolower((int)(*(b++)));
        } while (--len && f && (f == l) && *b != 0);

        if (f == l && (len != 0 || *b != 0)) {
            f = slen;
            l = (SPInt)gfc_strlen(s);
            return int(f - l);
        }
        return int(f - l);
    }
    return 0 - (int)gfc_strlen(b);
}

// ***** Hash functions

UPInt GFxString::BernsteinHashFunction(const void *pdataIn, UPInt size, UPInt seed) {
    const UByte *pdata = (const UByte *)pdataIn;
    UPInt h = seed;
    while (size > 0) {
        size--;
        h = ((h << 5) + h) ^ (UInt)pdata[size];
    }
    return h;
}

// Case is ignored
UPInt GFxString::BernsteinHashFunctionCIS(const void *pdataIn, UPInt size, UPInt seed) {
    const UByte *data = (const UByte *)pdataIn;
    UPInt h = seed;
    while (size > 0) {
        size--;
        h = ((h << 5) + h) ^ tolower(data[size]);
    }
    return h;
}

// ***** HTML

void GFxString::EscapeSpecialHTML(const char *psrc, UPInt length, GFxString *pescapedStr) {
    UPInt ch;
    while ((ch = GUTF8Util::DecodeNextChar(&psrc)) != 0) {
        if (ch == '<') pescapedStr->AppendString("&lt;", 4);
        else if (ch == '>') pescapedStr->AppendString("&gt;", 4);
        else if (ch == '\"') pescapedStr->AppendString("&quot;", 6);
        else if (ch == '\'') pescapedStr->AppendString("&apos;", 6);
        else if (ch == '&') pescapedStr->AppendString("&amp;", 5);
        else pescapedStr->AppendChar(ch);
    }
}

void GFxString::UnescapeSpecialHTML(const char *psrc, UPInt length, GFxString *punescapedStr) {
    UPInt ch;
    while ((ch = GUTF8Util::DecodeNextChar(&psrc)) != 0) {
        if (ch == '&') {
            const char *p = psrc;
            if (strncmp(p, "quot;", 5) == 0) {
                punescapedStr->AppendChar('\"');
                break;
            } else if (strncmp(p, "apos;", 5) == 0) {
                punescapedStr->AppendChar('\'');
                break;
            } else if (strncmp(p, "amp;", 4) == 0) {
                punescapedStr->AppendChar('&');
                break;
            } else if (strncmp(p, "lt;", 3) == 0) {
                punescapedStr->AppendChar('<');
                break;
            } else if (strncmp(p, "gt;", 3) == 0) {
                punescapedStr->AppendChar('>');
                break;
            } else {
                punescapedStr->AppendChar(ch);
            }
        } else {
            punescapedStr->AppendChar(ch);
        }
    }
}

// ***** GFxWStringBuffer

GFxWStringBuffer::~GFxWStringBuffer() {
    if (pText != Reserved.pBuffer && pText) GMemory::Free(pText);
}

bool GFxWStringBuffer::Resize(UPInt size) {
    if (size > Length && size >= Reserved.Size) {
        wchar_t *palloc = (wchar_t *)GMemory::Alloc((size + 1) * sizeof(wchar_t));
        if (palloc) {
            if (pText) memcpy(palloc, pText, (Length + 1) * sizeof(wchar_t));
            palloc[size] = 0;
            if (pText != Reserved.pBuffer && pText) GMemory::Free(pText);
            pText = palloc;
            Length = size;
            return true;
        }
        return false;
    }
    if (pText) pText[size] = 0;
    Length = size;
    return true;
}
