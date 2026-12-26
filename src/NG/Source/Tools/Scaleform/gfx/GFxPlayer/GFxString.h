#ifndef INC_GFXSTRING_H
#define INC_GFXSTRING_H

#include "GDebug.h"
#include "GTypes.h"
#include "GStd.h"
#include "GMemory.h"
#include "GAtomic.h"
#include "GUTF8Util.h"
#include "GTLTypes.h"

// UTF-8 string class with a reference counted buffer that is copied when it is changed

struct GFxWStringBuffer {
    struct ReserveHeader;
    struct ReserveHeader {
        wchar_t *pBuffer;
        UPInt Size;
        ReserveHeader(wchar_t *pbuffer, UPInt size) : pBuffer(pbuffer), Size(size) {}
        ReserveHeader() : pBuffer(0), Size(0) {}
        ReserveHeader(const ReserveHeader &other) : pBuffer(other.pBuffer), Size(other.Size) {}
    };
    wchar_t *pText;
    UPInt Length;
    GFxWStringBuffer::ReserveHeader Reserved;
    bool Resize(UPInt);
    ~GFxWStringBuffer();
    GFxWStringBuffer(const ReserveHeader &r) : pText(r.pBuffer), Length(0), Reserved(r) {}
    wchar_t *GetBuffer() const { return pText; }
    const wchar_t *ToWStr() const { return pText ? pText : L""; }
    template<UInt SIZE> struct Reserve : public ReserveHeader {
        wchar_t Buffer[SIZE];
        Reserve() : ReserveHeader(Buffer, SIZE) {}
    };
    UPInt GetLength() const { return Length; }
};
//? GFxWStringBuffer::GFxWStringBuffer(const GFxWStringBuffer::ReserveHeader &)  debug 0x44  GFxTextField
//? GFxWStringBuffer::ReserveHeader::ReserveHeader(const GFxWStringBuffer::ReserveHeader &)  debug 0x14  debug GFxTextField

struct GFxString {
    struct DataDesc;
    struct NoCaseHashFunctor;
    struct NoCaseKey;
    enum FlagConstants { Flag_GetLength = 0x7fffffff, Flag_LengthIsSize = 0x80000000 };
    struct DataDesc {
        UPInt Size;
        UPInt BuffSize;
        long RefCount;
        char Data[1];
        void AddRef() { GAtomicOps<SInt32>::ExchangeAdd_NoSync(&RefCount, 1); }
        void Release() { if (GAtomicOps<SInt32>::ExchangeAdd_NoSync(&RefCount, -1) - 1 == 0) GFREE(this); }
        void SetSize(UPInt size, bool flag) { Size = size; if (flag) Size |= Flag_LengthIsSize; }
    };
    struct NoCaseHashFunctor {
        UPInt operator()(const GFxString &data) const { return GFxString::BernsteinHashFunctionCIS((const char *)data, data.GetSize(), 5381); }
        UPInt operator()(const GFxString::NoCaseKey &data) const { return GFxString::BernsteinHashFunctionCIS(data.pStr->ToCStr(), data.pStr->GetSize(), 5381); }
    };
    struct NoCaseKey {
        GFxString *pStr;
        NoCaseKey(const GFxString &str) : pStr((GFxString *)&str) {}
    };
    GFxString::DataDesc *pData;
    static GFxString::DataDesc NullData;
    ~GFxString() { pData->Release(); }
    UPInt GetSize() const { return pData->Size & 0x7fffffff; }
    GFxString(const GFxString &src) { pData = src.pData; pData->AddRef(); }
    operator const char *() const { return pData->Data; }
    const char *ToCStr() const { return pData->Data; }
    GFxString();
    GFxString(const char *);
    GFxString(const char *, UPInt);
    void operator=(const wchar_t *);
    UPInt GetLength() const;
    UPInt GetCharAt(UPInt) const;
    void Resize(UPInt);
    GFxString::DataDesc *AllocNewNode(UPInt newSizeRounded, int refCount, UPInt newSize, bool flag = false);
    void AppendChar(UPInt);
    void AppendString(const wchar_t *pstr, SPInt len = -1);
    void AppendString(const char *putf8str, SPInt utf8StrSz = -1);
    void operator=(const char *);
    void operator=(const GFxString &);
    void operator+=(const GFxString &);
    void operator+=(const char *);
    void operator+=(char);
    GFxString operator+(const char *) const;
    GFxString operator+(const GFxString &) const;
    void Remove(UPInt posAt, SPInt len = 1);
    void InternalRemove(UPInt, long);
    GFxString Substring(UPInt, UPInt);
    void Clear();
    GFxString ToUpper() const;
    GFxString ToLower() const;
    GFxString &Insert(const char *substr, UPInt posAt, SPInt len = -1);
    static int CompareNoCase(const char *, const char *);
    static int CompareNoCase(const char *, const char *, long);
    static UPInt BernsteinHashFunction(const void *pdata, UPInt size, UPInt seed = 5381);
    static UPInt BernsteinHashFunctionCIS(const void *pdata, UPInt size, UPInt seed = 5381);
    static void EscapeSpecialHTML(const char *, UPInt, GFxString *);
    static void UnescapeSpecialHTML(const char *, UPInt, GFxString *);
    bool IsEmpty() const { return GetSize() == 0; }
    bool operator==(const GFxString &str) const { return gfc_strcmp(pData->Data, str.pData->Data) == 0; }
    bool operator==(const char *str) const { return gfc_strcmp(pData->Data, str) == 0; }
    bool operator==(const GFxString::NoCaseKey &str) const { return CompareNoCase(ToCStr(), str.pStr->ToCStr()) == 0; }
    char &operator[](UPInt index) const { GASSERT(index < GetSize()); return pData->Data[index]; }
    char &operator[](int index) const { GASSERT(index >= 0 && (UPInt)index < GetSize()); return pData->Data[index]; }
    int CompareNoCase(const char *str) const { return CompareNoCase(pData->Data, str); }
    int CompareNoCase(const GFxString &str) const { return CompareNoCase(pData->Data, str.ToCStr()); }
    void ResizeInternal(UPInt newSize, bool flag = false);
    void copy(char *pdest, const char *psrc, UPInt size);
};
//? GFxString::NoCaseHashFunctor::operator()(const GFxString &) const  debug 0x50  debug GFxFontMap
//? GFxString::NoCaseHashFunctor::operator()(const GFxString::NoCaseKey &) const  debug 0x50  debug GFxFontMap
//? GFxString::ResizeInternal(UPInt, bool)  debug 0xa8  debug GFxString
//? GFxString::copy(char *, const char *, UPInt)  debug 0x4c  debug GFxString
//? GFxString::operator==(const GFxString::NoCaseKey &) const  debug 0x54  debug GFxFontMap

#endif
