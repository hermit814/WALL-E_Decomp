// GFxString.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
namespace GUTF8Util { long GetLength(const char *, long); }
int gfc_stricmp(const char *, const char *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" unsigned long strlen(const char *);
#ifdef NON_MATCHING
namespace GUTF8Util { void EncodeChar(char *, long *, unsigned long); }
namespace GUTF8Util { void EncodeString(char *, const wchar_t *, long); }
namespace GUTF8Util { long GetByteIndex(long, const char *, long); }
namespace GUTF8Util { long GetEncodeStringSize(const wchar_t *, long); }
extern "C" int _current_locale;
extern "C" void *memmove(void *, const void *, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x805525D0, size 0x24, line 51
inline GFxString::GFxString() {
    pData = &NullData;
    pData->AddRef();
}

// 0x80552600, size 0xC4, line 57
GFxString::GFxString(const char *data) {
    if (!data) {
        this->pData = &GFxString::NullData;
        GFxString::NullData.AddRef();
        return;
    }
    unsigned long t1 = strlen(data);
    unsigned long size = t1;
    int t2 = t1 + 16;
    void *t3 = GASValue::operator new(t2);
    this->pData = (GFxString::DataDesc *)t3;
    memcpy((void *)((char *)t3 + 0xc), data, size);
    this->pData->Data[size] = 0;
    this->pData->RefCount = 1;
    this->pData->Size = size;
    this->pData->BuffSize = size;
}

// 0x805526D0, size 0xC0, line 80
GFxString::GFxString(const char *_data, unsigned long buflen) {
    if (!_data) {
        this->pData = &GFxString::NullData;
        GFxString::NullData.AddRef();
        return;
    }
    void *t1 = GASValue::operator new(buflen + 16);
    this->pData = (GFxString::DataDesc *)t1;
    memcpy((void *)((char *)t1 + 0xc), _data, buflen);
    this->pData->Data[buflen] = 0;
    this->pData->RefCount = 1;
    this->pData->Size = buflen;
    this->pData->BuffSize = buflen;
}

// 0x80552790, size 0x68, line 114
unsigned long GFxString::GetLength() const {
    unsigned long length;
    length = this->pData->Size & 0x7fffffff;
    if (this->pData->Size & 0x80000000) {
        return length;
    }
    length = GUTF8Util::GetLength(this->pData->Data, length);
    if (length == (this->pData->Size & 0x7fffffff)) {
        this->pData->Size |= 0x80000000;
    }
    return length;
}

// 0x80552800, size 0x54, TODO: GetCharAt__9GFxStringCFUl
// 0x80552860, size 0x140, line 176
void GFxString::Resize(unsigned long newSize) {
    unsigned long t3;
    bool flag = false;
    GFxString::DataDesc *t1 = ((const GFxString *)this)->pData;
    if (t1->RefCount == 1) {
        if (newSize < (this->pData->Size & 0x7fffffff)) {
            t1->Data[newSize] = 0;
            GFxString::DataDesc *t2 = this->pData;
            t2->Size = newSize;
            if (flag) {
                t2->Size |= 0x80000000;
            }
        } else if (newSize > t1->BuffSize) {
            t3 = newSize << 1;
            this->pData = (GFxString::DataDesc *)GMemory::Realloc(t1, t3 + 16);
            this->pData->BuffSize = t3;
            GFxString::DataDesc *t4 = this->pData;
            t4->Size = newSize;
            if (flag) {
                t4->Size |= 0x80000000;
            }
        }
    } else {
        t1 = this->AllocNewNode(newSize << 1, 1, newSize, false);
        memcpy(t1->Data, this->pData->Data, newSize);
        t1->Data[newSize] = 0;
        GFxString::DataDesc *t6 = this->pData;
        if (!(GAtomic_ExchangeAdd((unsigned long *)&t6->RefCount, 0xffffffff) - 1)) {
            GMemory::Free(t6);
        }
        this->pData = t1;
    }
}

#ifdef NON_MATCHING
// 0x805529A0, size 0x168, line 209. Compiles, but does not match the original code.
void GFxString::AppendChar(unsigned long a0) {
    char buff[8];
    unsigned long curr_size = this->pData->Size;
    long encodeSize;
    encodeSize = 0;
    GUTF8Util::EncodeChar(buff, &encodeSize, a0);
    long t1 = encodeSize;
    buff[t1] = 0;
    unsigned long new_size = (curr_size & 0x7fffffff) + t1;
    GFxString::DataDesc *t2 = this->pData;
    if (t2->RefCount == 1) {
        if (new_size < t2->BuffSize) {
            t2->Size = new_size;
        } else {
            void *t3 = GMemory::Realloc(t2, (new_size << 1) + 16);
            this->pData = (GFxString::DataDesc *)t3;
            ((GFxString::DataDesc *)t3)->BuffSize = new_size << 1;
            this->pData->Size = new_size;
        }
        memcpy(&this->pData->Data[curr_size & 0x7fffffff], buff, t1);
        (&this->pData->Data[curr_size & 0x7fffffff])[t1] = 0;
        return;
    }
    GFxString::DataDesc *t4 = this->AllocNewNode(new_size << 1, 1, new_size, false);
    unsigned long t5 = ((const GFxString *)this)->pData->Size & 0x7fffffff;
    memcpy(t4->Data, this->pData->Data, t5);
    t4->Data[t5] = 0;
    memcpy(&t4->Data[this->pData->Size & 0x7fffffff], buff, t1);
    (&t4->Data[this->pData->Size & 0x7fffffff])[t1] = 0;
    GFxString::DataDesc *t6 = this->pData;
    if (!(GAtomic_ExchangeAdd((unsigned long *)&t6->RefCount, 0xffffffff) - 1)) {
        GMemory::Free(t6);
    }
    this->pData = t4;
}
#endif

#ifdef NON_MATCHING
// 0x80552B10, size 0x130, line 246. Compiles, but does not match the original code.
void GFxString::AppendString(const wchar_t *pstr, long len) {
    unsigned long origSize;
    unsigned long size;
    if (pstr) {
        origSize = this->pData->Size & 0x7fffffff;
        size = GUTF8Util::GetEncodeStringSize(pstr, len) + origSize;
        GFxString::DataDesc *t1 = ((const GFxString *)this)->pData;
        if (t1->RefCount == 1) {
            if (size < t1->BuffSize) {
                t1->Size = size;
            } else {
                void *t2 = GMemory::Realloc(t1, (size << 1) + 16);
                this->pData = (GFxString::DataDesc *)t2;
                ((GFxString::DataDesc *)t2)->BuffSize = size << 1;
                this->pData->Size = size;
            }
            GUTF8Util::EncodeString(&this->pData->Data[origSize], pstr, len);
            return;
        }
        GFxString::DataDesc *t3 = this->AllocNewNode(size << 1, 1, size, false);
        memcpy(t3->Data, this->pData->Data, origSize);
        t3->Data[origSize] = 0;
        GUTF8Util::EncodeString(&t3->Data[origSize], pstr, len);
        GFxString::DataDesc *t4 = this->pData;
        if (!(GAtomic_ExchangeAdd((unsigned long *)&t4->RefCount, 0xffffffff) - 1)) {
            GMemory::Free(t4);
        }
        this->pData = t3;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80552C40, size 0x158, line 273. Compiles, but does not match the original code.
void GFxString::AppendString(const char *putf8str, long utf8StrSz) {
    if (!putf8str || !utf8StrSz) {
        return;
    }
    if (utf8StrSz == -1) {
        utf8StrSz = strlen(putf8str);
    }
    unsigned long origSize = this->pData->Size & 0x7fffffff;
    unsigned long size = utf8StrSz + origSize;
    GFxString::DataDesc *t1 = this->pData;
    if (t1->RefCount == 1) {
        if (size < t1->BuffSize) {
            t1->Size = size;
        } else {
            void *t2 = GMemory::Realloc(t1, (size << 1) + 16);
            this->pData = (GFxString::DataDesc *)t2;
            ((GFxString::DataDesc *)t2)->BuffSize = size << 1;
            this->pData->Size = size;
        }
        memcpy(&this->pData->Data[origSize], putf8str, utf8StrSz);
        (&this->pData->Data[origSize])[utf8StrSz] = 0;
        return;
    }
    GFxString::DataDesc *t3 = this->AllocNewNode(size << 1, 1, size, false);
    memcpy(t3->Data, this->pData->Data, origSize);
    GFxString::DataDesc *v1 = t3;
    char *v2 = ((char *)t3 + origSize);
    size = 0;
    v2[12] = size;
    memcpy(v2 + 12, putf8str, utf8StrSz);
    *(unsigned char *)((char *)((int)((char *)v1 + origSize) + utf8StrSz) + 0xc) = size;
    this->pData->Release();
    this->pData = v1;
}
#endif

// 0x80552DA0, size 0x74, line 300
GFxString::DataDesc *GFxString::AllocNewNode(unsigned long newSizeRounded, int refCount, unsigned long newSize, bool flag) {
    GFxString::DataDesc *pNewData = (GFxString::DataDesc *)GMemory::Alloc(newSizeRounded + 16);
    pNewData->RefCount = refCount;
    pNewData->BuffSize = newSizeRounded;
    pNewData->Size = newSize;
    if (flag) {
        pNewData->Size |= 0x80000000;
    }
    return pNewData;
}

// 0x80552E20, size 0x120, line 309
void GFxString::operator=(const char *str) {
    unsigned long t3;
    unsigned long t6;
    str = str ? str : "";
    unsigned long t1 = strlen(str);
    if (this->pData->RefCount == 1) {
        if (t1 < this->pData->BuffSize) {
            this->pData->Size = t1;
        } else {
            t3 = t1 << 1;
            this->pData = (GFxString::DataDesc *)GMemory::Realloc(this->pData, t3 + 16);
            this->pData->BuffSize = t3;
            this->pData->Size = t1;
        }
        memcpy(this->pData->Data, str, strlen(str) + 1);
        return;
    }
    t6 = t1 << 1;
    void *t8=GASValue::operator new(t6+16);
    ((GFxString::DataDesc *)t8)->RefCount = (long)(GFxString::DataDesc *)0x1;
    ((GFxString::DataDesc *)t8)->BuffSize = t6;
    ((GFxString::DataDesc *)t8)->Size = t1;
    memcpy((void *)((char *)t8 + 0xc), str, t1);
    *(unsigned char *)((char *)t8 + t1 + 0xc) = 0;
    this->pData->Release();
    this->pData = (GFxString::DataDesc *)t8;
}

#ifdef NON_MATCHING
// 0x80552F40, size 0x108, line 329. Compiles, but does not match the original code.
void GFxString::operator=(const wchar_t *wstr) {
    wstr = wstr ? wstr : (const wchar_t *)"";
    long t1 = GUTF8Util::GetEncodeStringSize(wstr, -1);
    GFxString::DataDesc *t2 = this->pData;
    if (t2->RefCount == 1) {
        if ((unsigned int)t1 < t2->BuffSize) {
            t2->Size = t1;
        } else {
            int t3 = t1 << 1;
            void *t5 = GMemory::Realloc(t2, t3 + 16);
            this->pData = (GFxString::DataDesc *)t5;
            ((GFxString::DataDesc *)t5)->BuffSize = t3;
            this->pData->Size = t1;
        }
        GUTF8Util::EncodeString(this->pData->Data, wstr, -1);
        return;
    }
    int t6 = t1 << 1;
    void *t8 = GASValue::operator new(t6 + 16);
    GFxString::DataDesc *pNewNode = (GFxString::DataDesc *)0x1;
    ((GFxString::DataDesc *)t8)->RefCount = (long)pNewNode;
    ((GFxString::DataDesc *)t8)->BuffSize = t6;
    ((GFxString::DataDesc *)t8)->Size = t1;
    GUTF8Util::EncodeString(((char *)t8 + 0xc), wstr, -1);
    this->pData->Release();
    this->pData = (GFxString::DataDesc *)t8;
}
#endif

// 0x80553050, size 0x7C, line 350
void GFxString::operator=(const GFxString &src) {
    src.pData->AddRef();
    this->pData->Release();
    this->pData = src.pData;
}

#ifdef NON_MATCHING
// 0x805530D0, size 0x1A8, line 357. Compiles, but does not match the original code.
void GFxString::operator+=(const GFxString &src) {
    unsigned long srcSize = src.pData->Size & 0x7fffffff;
    unsigned long origSize = this->pData->Size & 0x7fffffff;
    unsigned long size = srcSize + origSize;
    GFxString::DataDesc *t1 = ((const GFxString *)this)->pData;
    bool flag = ((src.pData->Size & 0x80000000) & (t1->Size & 0x80000000)) == 0x80000000;
    if (t1->RefCount == 1) {
        if (size < t1->BuffSize) {
            t1->Size = size;
            if (flag) {
                t1->Size |= 0x80000000;
            }
        } else {
            void *t2 = GMemory::Realloc(t1, (size << 1) + 16);
            this->pData = (GFxString::DataDesc *)t2;
            ((GFxString::DataDesc *)t2)->BuffSize = size << 1;
            GFxString::DataDesc *t3 = this->pData;
            t3->Size = size;
            if (flag) {
                t3->Size |= 0x80000000;
            }
        }
        memcpy(&this->pData->Data[origSize], src.pData->Data, srcSize);
        (&this->pData->Data[origSize])[srcSize] = 0;
        return;
    }
    void *t4 = GMemory::Alloc((size << 1) + 16);
    GFxString::DataDesc *pNewNode = (GFxString::DataDesc *)0x1;
    ((GFxString::DataDesc *)t4)->RefCount = (long)pNewNode;
    srcSize = (unsigned long)t4;
    ((GFxString::DataDesc *)t4)->BuffSize = size << 1;
    ((GFxString::DataDesc *)t4)->Size = size;
    if (flag) {
        ((GFxString::DataDesc *)t4)->Size |= 0x80000000;
    }
    memcpy((void *)((char *)t4 + 0xc), this->pData->Data, origSize);
    *(unsigned char *)(srcSize + origSize + 12) = 0;
    unsigned long t5 = src.pData->Size & 0x7fffffff;
    memcpy((void *)(srcSize + origSize + 12), src.pData->Data, t5);
    *(unsigned char *)((char *)(srcSize + origSize + t5) + 0xc) = 0;
    GFxString::DataDesc *t6 = this->pData;
    if (!(GAtomic_ExchangeAdd((unsigned long *)&t6->RefCount, 0xffffffff) - 1)) {
        GMemory::Free(t6);
    }
    this->pData = (GFxString::DataDesc *)srcSize;
}
#endif

#ifdef NON_MATCHING
// 0x80553280, size 0x150, line 381. Compiles, but does not match the original code.
void GFxString::operator+=(const char *str) {
    str = str ? str : "";
    unsigned long t1 = strlen(str);
    unsigned long srcSize = t1;
    unsigned long origSize = this->pData->Size & 0x7fffffff;
    unsigned long size = t1 + origSize;
    GFxString::DataDesc *t2 = ((const GFxString *)this)->pData;
    if (t2->RefCount == 1) {
        if (size < t2->BuffSize) {
            t2->Size = size;
        } else {
            void *t3 = GMemory::Realloc(t2, (size << 1) + 16);
            this->pData = (GFxString::DataDesc *)t3;
            ((GFxString::DataDesc *)t3)->BuffSize = size << 1;
            this->pData->Size = size;
        }
        memcpy(&this->pData->Data[origSize], str, srcSize);
        (&this->pData->Data[origSize])[srcSize] = 0;
        return;
    }
    void *t4 = GMemory::Alloc((size << 1) + 16);
    GFxString::DataDesc *pNewNode = (GFxString::DataDesc *)0x1;
    ((GFxString::DataDesc *)t4)->RefCount = (long)pNewNode;
    ((GFxString::DataDesc *)t4)->BuffSize = size << 1;
    ((GFxString::DataDesc *)t4)->Size = size;
    memcpy((void *)((char *)t4 + 0xc), this->pData->Data, origSize);
    *(unsigned char *)((char *)t4 + origSize + 0xc) = 0;
    memcpy((void *)(((char *)t4 + origSize) + 12), str, srcSize);
    *(unsigned char *)((char *)((int)((char *)t4 + origSize) + srcSize) + 0xc) = 0;
    GFxString::DataDesc *t5 = this->pData;
    if (!(GAtomic_ExchangeAdd((unsigned long *)&t5->RefCount, 0xffffffff) - 1)) {
        GMemory::Free(t5);
    }
    this->pData = (GFxString::DataDesc *)t4;
}
#endif

#ifdef NON_MATCHING
// 0x805533D0, size 0x170, line 431. Compiles, but does not match the original code.
void GFxString::operator+=(char str) {
    unsigned long origSize = this->pData->Size & 0x7fffffff;
    unsigned long size = origSize + 1;
    GFxString::DataDesc *t1 = this->pData;
    bool flag = t1->Size >> 31;
    if (t1->RefCount == 1) {
        if (size < t1->BuffSize) {
            t1->Size = size;
            if (flag) {
                t1->Size |= 0x80000000;
            }
        } else {
            void *t2 = GMemory::Realloc(t1, (size << 1) + 16);
            this->pData = (GFxString::DataDesc *)t2;
            ((GFxString::DataDesc *)t2)->BuffSize = size << 1;
            GFxString::DataDesc *t3 = this->pData;
            t3->Size = size;
            if (flag) {
                t3->Size |= 0x80000000;
            }
        }
        memcpy(&this->pData->Data[origSize], &str, 1);
        (&this->pData->Data[origSize])[1] = 0;
        return;
    }
    void *t4 = GASValue::operator new((size << 1) + 16);
    GFxString::DataDesc *pNewNode = (GFxString::DataDesc *)0x1;
    ((GFxString::DataDesc *)t4)->RefCount = (long)pNewNode;
    ((GFxString::DataDesc *)t4)->BuffSize = size << 1;
    ((GFxString::DataDesc *)t4)->Size = size;
    if (flag) {
        ((GFxString::DataDesc *)t4)->Size |= 0x80000000;
    }
    memcpy((void *)((char *)t4 + 0xc), this->pData->Data, origSize);
    *(unsigned char *)((char *)t4 + origSize + 0xc) = 0;
    memcpy((void *)(((char *)t4 + origSize) + 12), &str, 1);
    *(unsigned char *)((char *)t4 + origSize + 0xd) = 0;
    this->pData->Release();
    this->pData = (GFxString::DataDesc *)t4;
}
#endif

// 0x80553540, size 0x38, line 456
GFxString GFxString::operator+(const char *a0) const {
    const char *v1;
    if (a0) {
        v1 = a0;
    } else {
        v1 = "";
    }
    GFxString ret_(*this);
    ret_.operator+=(v1);
    return ret_;
}

// 0x80553580, size 0x28, line 464
GFxString GFxString::operator+(const GFxString &a0) const {
    GFxString ret_(*this);
    ret_.operator+=(a0);
    return ret_;
}

#ifdef NON_MATCHING
// 0x805535B0, size 0x110, line 471. Compiles, but does not match the original code.
void GFxString::Remove(unsigned long posAt, long len) {
    GFxString::DataDesc *t1 = this->pData;
    unsigned int t2 = t1->Size >> 31;
    if (t1->RefCount == 1) {
        this->InternalRemove(posAt, len);
        if (this->pData == &GFxString::NullData) {
        }
    } else {
        unsigned long t4 = t1->BuffSize;
        int t5 = t4 + 16;
        unsigned long t6 = this->pData->Size & 0x7fffffff;
        void *t7 = GMemory::Alloc(t5);
        ((GFxString::DataDesc *)t7)->RefCount = 1;
        ((GFxString::DataDesc *)t7)->BuffSize = t4;
        ((GFxString::DataDesc *)t7)->Size = t6;
        if (t2) {
            ((GFxString::DataDesc *)t7)->Size = ((GFxString::DataDesc *)t7)->Size | 0x80000000;
        }
        unsigned long t8 = this->pData->Size & 0x7fffffff;
        memcpy(((char *)t7 + 0xc), this->pData->Data, t8);
        *(unsigned char *)((char *)t7 + t8 + 0xc) = 0;
        GFxString::DataDesc *t9 = this->pData;
        if (!(GAtomic_ExchangeAdd((unsigned long *)&t9->RefCount, 0xffffffff) - 1)) {
            GMemory::Free(t9);
        }
        this->pData = (GFxString::DataDesc *)t7;
        this->InternalRemove(posAt, len);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805536C0, size 0x190, line 497. Compiles, but does not match the original code.
void GFxString::InternalRemove(unsigned long posAt, long len) {
    unsigned long t1 = this->pData->Size;
    unsigned long t2 = t1 & 0x7fffffff;
    unsigned long length;
    unsigned long v1;
    if (t1 & 0x80000000) {
        v1 = t2;
    } else {
        long t3 = GUTF8Util::GetLength(this->pData->Data, t2);
        length = this->pData->Size;
        if ((unsigned int)t3 == length & 0x7fffffff) {
            length |= 0x80000000;
            this->pData->Size = length;
        }
        v1 = t3;
    }
    long charSize;
    if ((int)(v1 - posAt) >= len) {
        if (v1 == 1) {
            GMemory::Free(this->pData);
            this->pData = &GFxString::NullData;
            GAtomic_ExchangeAdd((unsigned long *)&GFxString::NullData.RefCount, 1);
            return;
        }
        GFxString::DataDesc *t4 = ((const GFxString *)this)->pData;
        if (t4->Size & 0x80000000) {
            memcpy(&t4->Data[posAt], (const void *)((int)((char *)t4 + posAt) + len + 12), (this->pData->Size & 0x7fffffff) - posAt - len + 1);
            this->pData->Size -= len;
            return;
        }
        long t5 = GUTF8Util::GetByteIndex(posAt, t4->Data, -1);
        long t6 = GUTF8Util::GetByteIndex(posAt + len, this->pData->Data, -1);
        if (t6 != t5) {
            charSize = t6 - t5;
            memcpy(&this->pData->Data[t5], (const void *)((int)((char *)this->pData + t5) + charSize + 12), (((const GFxString *)this)->pData->Size & 0x7fffffff) - t6 + 1);
            this->pData->Size -= charSize;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80553850, size 0x288, line 554. Compiles, but does not match the original code.
GFxString GFxString::Substring(unsigned long start, unsigned long end) {
    unsigned long t1 = this->pData->Size;
    unsigned long t2 = t1 & 0x7fffffff;
    unsigned long len;
    unsigned long v1;
    if (t1 & 0x80000000) {
        v1 = t2;
    } else {
        long t3 = GUTF8Util::GetLength(this->pData->Data, t2);
        len = this->pData->Size;
        if ((unsigned int)t3 == len & 0x7fffffff) {
            len |= 0x80000000;
            this->pData->Size = len;
        }
        v1 = t3;
    }
    GFxString ret_;
    if (end > v1) {
        ret_.pData = &GFxString::NullData;
        GFxString::NullData.AddRef();
        return ret_;
    }
    GFxString::DataDesc *t4 = this->pData;
    if (t4->Size & 0x80000000) {
        int t5 = (int)((char *)t4 + start) + 12;
        GFxString::DataDesc *v2;
        if (!t5) {
            v2 = &GFxString::NullData;
            v2->AddRef();
        } else {
            int v3 = t5;
            start = end - start;
            void *t6 = GASValue::operator new(start + 16);
            v2 = (GFxString::DataDesc *)t6;
            memcpy((void *)((char *)t6 + 0xc), (const void *)v3, start);
            v2->Data[start] = 0;
            v2->RefCount = 1;
            v2->Size = start;
            v2->BuffSize = start;
        }
        ret_.pData = v2;
        v2->AddRef();
        v2->Release();
    } else {
        long t7 = GUTF8Util::GetByteIndex(start, t4->Data, -1);
        long t8 = GUTF8Util::GetByteIndex(end, this->pData->Data, -1);
        long v4 = t7;
        start = (int)((char *)this->pData + t7) + 12;
        GFxString::DataDesc *v5;
        if (!start) {
            v5 = &GFxString::NullData;
            v5->AddRef();
        } else {
            int t9 = t8 - v4;
            int t10 = t9 + 16;
            void *t11 = GASValue::operator new(t10);
            v5 = (GFxString::DataDesc *)t11;
            memcpy((void *)((char *)t11 + 0xc), (const void *)start, t9);
            v5->Data[t9] = 0;
            v5->RefCount = 1;
            v5->Size = t9;
            v5->BuffSize = t9;
        }
        ret_.pData = v5;
        v5->AddRef();
        v5->Release();
    }
    return ret_;
}
#endif

// 0x80553AE0, size 0x74, line 577
void GFxString::Clear() {
    GFxString::NullData.AddRef();
    this->pData->Release();
    this->pData = &GFxString::NullData;
}

// 0x80553B60, size 0x104, TODO: ToUpper__9GFxStringCFv
// 0x80553C70, size 0x104, TODO: ToLower__9GFxStringCFv
#ifdef NON_MATCHING
// 0x80553D80, size 0x1A4, line 621. Compiles, but does not match the original code.
GFxString &GFxString::Insert(const char *substr, unsigned long posAt, long a2) {
    unsigned long subLen;
    if (a2 < 0) {
        subLen = strlen(substr);
    } else {
        subLen = a2;
    }
    GFxString::DataDesc *t1 = this->pData;
    unsigned long t2 = t1->Size;
    unsigned long t3 = t2 & 0x7fffffff;
    unsigned long new_size = t3 + subLen;
    if (!(((const GFxString *)this)->pData->Size & 0x80000000)) {
        posAt = GUTF8Util::GetByteIndex(posAt, ((const GFxString *)this)->pData->Data, -1);
    }
    GFxString::DataDesc *t4 = this->pData;
    if (t4->RefCount == 1) {
        if (new_size < t4->BuffSize) {
            t4->Size = new_size;
        } else {
            void *t5 = GMemory::Realloc(t4, (new_size << 1) + 16);
            this->pData = (GFxString::DataDesc *)t5;
            ((GFxString::DataDesc *)t5)->BuffSize = new_size << 1;
            this->pData->Size = new_size;
        }
        char *pbuf = this->pData->Data;
        memmove(&pbuf[subLen + posAt], &pbuf[posAt], t3 - posAt + 1);
        memcpy(&pbuf[posAt], substr, subLen);
    } else {
        void *t6 = GMemory::Alloc((new_size << 1) + 16);
        GFxString::DataDesc *pNewNode = (GFxString::DataDesc *)0x1;
        ((GFxString::DataDesc *)t6)->RefCount = (long)pNewNode;
        ((GFxString::DataDesc *)t6)->BuffSize = new_size << 1;
        ((GFxString::DataDesc *)t6)->Size = new_size;
        unsigned long t7 = ((const GFxString *)this)->pData->Size & 0x7fffffff;
        memcpy((void *)((char *)t6 + 0xc), this->pData->Data, t7);
        *(unsigned char *)((char *)t6 + t7 + 0xc) = 0;
        char *pbuf_2 = ((char *)t6 + 0xc);
        memmove(&pbuf_2[subLen + posAt], &pbuf_2[posAt], t3 - posAt + 1);
        memcpy(&pbuf_2[posAt], substr, subLen);
        GFxString::DataDesc *t8 = this->pData;
        if (!(GAtomic_ExchangeAdd((unsigned long *)&t8->RefCount, 0xffffffff) - 1)) {
            GMemory::Free(t8);
        }
        this->pData = (GFxString::DataDesc *)t6;
    }
    return *this;
}
#endif

// 0x80553F30, size 0x4, line 688
int GFxString::CompareNoCase(const char *a0, const char *a1) {
    return gfc_stricmp(a0, a1);
}

// 0x80553F40, size 0x108, TODO: CompareNoCase__9GFxStringFPCcPCcl
#ifdef NON_MATCHING
// 0x80554050, size 0xC4, line 721. Compiles, but does not match the original code.
unsigned long GFxString::BernsteinHashFunction(const void *a0, unsigned long a1, unsigned long a2) {
    unsigned long h;
    unsigned long v2;
    if (a0) {
        if ((unsigned int)a0 >> 3) {
            unsigned long v1 = a1;
            for (h = 0; (int)h < (unsigned int)a0 >> 3; h++) {
                v1 = (((((((((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) + (((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x5)) + (((((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) + (((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x5)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x6)) + (((((((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) + (((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x5)) + (((((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) + (((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x5)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x6)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x7)) + (((((((((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) + (((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x5)) + (((((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) + (((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x5)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x6)) + (((((((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) + (((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x5)) + (((((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) + (((((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) + (((((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) + (((((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) + (((v1 + (v1 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x2)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x3)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x4)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x5)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x6)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x7)) << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x8);
            }
            if ((unsigned int)a0 & 7) {
                v2 = v1;
                int i;
                for (i = 0; i < ((unsigned int)a0 & 7); i++) {
                    v2 = (v2 + (v2 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1);
                }
            } else {
                v2 = v1;
            }
        } else {
            unsigned long v3 = a1;
            int i1;
            for (i1 = 0; (int)i1 < (int)a0; i1++) {
                v3 = (v3 + (v3 << 5)) ^ *(unsigned char *)((char *)this + (int)a0 - 0x1);
            }
            v2 = v3;
        }
    } else {
        v2 = a1;
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x80554120, size 0x60, line 735. Compiles, but does not match the original code.
unsigned long GFxString::BernsteinHashFunctionCIS(const void *a0, unsigned long a1, unsigned long a2) {
    unsigned char *data;
    unsigned long h;
    unsigned long v1 = a2;
    unsigned char v2;
    for (h = 0; (int)h < a1; h++) {
        unsigned char t1 = *(unsigned char *)((char *)a0 + a1 - 0x1);
        data = (unsigned char *)0x1;
        if (t1 <= 255) {
            data = 0;
        }
        unsigned int t2 = v1 + (v1 << 5);
        if (data) {
            v2 = t1;
        } else {
            v2 = *(unsigned char *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x10) + t1);
        }
        v1 = t2 ^ v2;
    }
    return v1;
}
#endif

// 0x80554180, size 0xD8, TODO: EscapeSpecialHTML__9GFxStringFPCcUlP9GFxString
// 0x80554260, size 0x144, TODO: UnescapeSpecialHTML__9GFxStringFPCcUlP9GFxString
// 0x805543B0, size 0x70, line 848
GFxWStringBuffer::~GFxWStringBuffer() {
    if (this->pText != this->Reserved.pBuffer && this->pText) {
        GMemory::Free(this->pText);
    }
}

// 0x80554420, size 0xE8, line 854
bool GFxWStringBuffer::Resize(unsigned long size) {
    if (size > this->Length && size >= this->Reserved.Size) {
        void *t1 = GMemory::Alloc((size + 1) << 1);
        wchar_t *palloc = (wchar_t *)t1;
        if (t1) {
            if (this->pText) {
                memcpy(t1, this->pText, (this->Length + 1) << 1);
            }
            palloc[size] = 0;
            if (this->pText != this->Reserved.pBuffer && this->pText) {
                GMemory::Free(this->pText);
            }
            this->pText = palloc;
            this->Length = size;
            return true;
        }
        return false;
    }
    if (this->pText) {
        this->pText[size] = 0;
    }
    this->Length = size;
    return true;
}
