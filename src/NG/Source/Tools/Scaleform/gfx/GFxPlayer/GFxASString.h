#ifndef INC_GFXASSTRING_H
#define INC_GFXASSTRING_H

#include "GRefCount.h"
#include "GFxString.h"
#include "GFxLog.h"
#include "GTLTypes.h"
#include "GStd.h"

struct GASStringManager;

struct GASStringNode {
    const char *pData;
    GASStringManager *pManager;
    union {
        GASStringNode *pLower;
        GASStringNode *pNextAlloc;
    };
    UPInt RefCount;
    UPInt HashFlags;
    UInt Size;
    void Release() { if (--RefCount == 0) ReleaseNode(); }
    void AddRef() { RefCount++; }
    void ReleaseNode();
    void ResolveLowercase_Impl();
    void ResolveLowercase() { if (pLower == 0) ResolveLowercase_Impl(); }
    GASStringManager *GetManager() const { return pManager; }
};

struct GASStringNodeHolder {
    GASStringNode *pNode;
};

struct GASString : public GASStringNodeHolder {
    struct NoCaseKey;
    struct RawCompareKey;
    enum FlagConstants {
        Flag_HashMask = 0xffffff,
        Flag_PathCheck = 0x8000000,
        Flag_NotPath = 0x4000000,
        Flag_StandardMember = 0x20000000,
        Flag_LengthIsSize = 0x10000000,
        Flag_ConstData = 0x40000000,
        Flag_Builtin = 0x80000000
    };
    struct NoCaseKey {
        GASString *pStr;
        NoCaseKey(const GASString &str) : pStr((GASString *)&str) { str.ResolveLowercase(); }
    };
    struct RawCompareKey {
        char *pStr;
        UPInt Hash;
        RawCompareKey(const char *pstr, UPInt length) {
            pStr = (char *)pstr;
            Hash = GASString::HashFunction(pstr, length);
        }
    };
    ~GASString() { pNode->Release(); }
    UInt GetHashFlags() const { return pNode->HashFlags; }
    GASString(const GASString &src) { pNode = src.pNode; pNode->AddRef(); }
    void AssignNode(GASStringNode *pnode) {
        pnode->AddRef();
        pNode->Release();
        pNode = pnode;
    }
    GASStringNode *GetNode() const { return pNode; }
    void ResolveLowercase() const {
        if (pNode->pLower == 0) pNode->ResolveLowercase_Impl();
    }
    const char *ToCStr() const { return pNode->pData; }
    bool operator<(const char *pstr) const { return gfc_strcmp(ToCStr(), pstr) < 0; }
    bool operator>(const char *pstr) const { return gfc_strcmp(ToCStr(), pstr) > 0; }
    void operator=(const GASString &src) { AssignNode(src.pNode); }
    static UPInt HashFunction(const char *, UPInt);
    UInt GetLength() const;
    UPInt GetCharAt(UInt) const;
    GASString AppendChar(UPInt);
    GASString Substring(int, int) const;
    GASString ToUpper() const;
    GASString ToLower() const;
    void operator=(const char *);
    GASString operator+(const GASString &) const;
    bool IsEmpty() const { return pNode->Size == 0; }
    GASString(GASStringNode *pnode) { pNode = pnode; pNode->AddRef(); }
    const char *GetBuffer() const { return pNode->pData; }
    UInt GetSize() const { return pNode->Size; }
    GASStringManager *GetManager() const { return pNode->GetManager(); }
    bool operator==(const GASString &str) const { return pNode == str.pNode; }
    bool operator==(const char *pstr) const { return gfc_strcmp(pNode->pData, pstr) == 0; }
    bool operator!=(const char *pstr) const { return !(*this == pstr); }
    bool operator==(const GASString::NoCaseKey &strKey) const { return strKey.pStr->Compare_CaseInsensitive_Resolved(*this); }
    bool Compare_CaseInsensitive_Resolved(const GASString &str) const {
        GASSERT(pNode->pLower != 0);
        str.pNode->ResolveLowercase();
        return pNode->pLower == str.pNode->pLower;
    }
    bool CompareBuiltIn_CaseCheck(const GASString &str, bool caseSensitive) const {
        if (caseSensitive) return str.pNode == pNode;
        pNode->ResolveLowercase();
        GASSERT(str.pNode->pLower != 0);
        return str.pNode->pLower == pNode->pLower;
    }
    bool CompareBuiltIn_CaseInsensitive(const GASString &str) const {
        ResolveLowercase();
        GASSERT(str.pNode->pLower != 0);
        return str.pNode->pLower == pNode->pLower;
    }
    bool operator==(const GASString::RawCompareKey &strKey) const { return operator==(strKey.pStr); }
    char operator[](UInt index) const { GASSERT(index < pNode->Size); return pNode->pData[index]; }
    bool operator<(const GASString &str) const { return operator<(str.ToCStr()); }
    bool operator>(const GASString &str) const { return operator>(str.ToCStr()); }
    bool CompareBuiltIn_CaseInsensitive_Unchecked(const GASString &str) const {
        GASSERT(pNode->pLower != 0);
        GASSERT(str.pNode->pLower != 0);
        return str.pNode->pLower == pNode->pLower;
    }
    bool Compare_CaseCheck(const GASString &str, bool caseSensitive) const {
        if (caseSensitive) return pNode == str.pNode;
        ResolveLowercase();
        str.ResolveLowercase();
        return pNode->pLower == str.pNode->pLower;
    }
    bool IsBuiltin() const { return (GetHashFlags() & Flag_Builtin) != 0; }
    bool IsNotPath() const { return (GetHashFlags() & Flag_NotPath) != 0; }
    bool IsStandardMember() const { return (GetHashFlags() & Flag_StandardMember) != 0; }
    void SetPathFlags(UPInt flags) const { pNode->HashFlags |= flags; }
};
//? GASString::operator==(const GASString::NoCaseKey &) const  debug 0x10  debug GFxAction
//? GASString::operator==(const GASString::RawCompareKey &) const  debug 0x8  debug GFxValue

struct GASStringKey {
    const char *pStr;
    UPInt HashValue;
    UPInt Length;
    GASStringKey(const char *pstr, UPInt hash, UPInt length) : pStr(pstr), HashValue(hash), Length(length) {}
};

template<class C> struct GASStringNodeHashFunc {
    UPInt operator()(const C &data) const { return data->HashFlags; }
    UPInt operator()(const GASStringKey &str) const { return str.HashValue; }
};

struct GASStringManager {
    struct StringNodePage {
        enum { StringNodeCount = 127 };
        GASStringNode Nodes[StringNodeCount];
        StringNodePage *pNext;
    };
    struct TextPage {
        enum { BuffSize = 12, BuffCount = 2016 / BuffSize };
        struct Entry {
            union {
                Entry *pNextAlloc;
                char Buff[BuffSize];
            };
        };
        Entry Entries[BuffCount];
        TextPage *pNext;
        void *pMem;
    };
    std::ghash_set_uncached<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *> > StringSet;
    GASStringNode *pFreeStringNodes;
    StringNodePage *pStringNodePages;
    TextPage::Entry *pFreeTextBuffers;
    TextPage *pTextBufferPages;
    GASStringNode EmptyStringNode;
    GPtr<GFxLog> pLog;
    GFxString FileName;
    GASString CreateString(const wchar_t *pwstr) { return GASString(CreateStringNode(pwstr)); }
    GASString CreateString(const char *pstr) { return GASString(CreateStringNode(pstr)); }
    GASString CreateConstString(const char *pstr) { return GASString(CreateConstStringNode(pstr, gfc_strlen(pstr), 0)); }
    GASString CreateString(const GFxString &str) { return GASString(CreateStringNode(str.ToCStr(), str.GetSize())); }
    GASString CreateString(const char *pstr, UPInt length) { return GASString(CreateStringNode(pstr, length)); }
    GASString CreateEmptyString() { return GASString(GetEmptyStringNode()); }
    GASStringNode *CreateStringNode(const char *, UPInt, const char *, UPInt);
    GASStringNode *CreateStringNode(const char *, UPInt);
    GASStringNode *CreateStringNode(const char *);
    void FreeTextBuffer(char *, UPInt);
    GASStringManager();
    ~GASStringManager();
    void SetLeakReportLog(GFxLog *, const char *);
    void AllocateStringNodes();
    void AllocateTextBuffers();
    GASStringNode *CreateConstStringNode(const char *, UPInt, UPInt);
    GASStringNode *CreateStringNode(const wchar_t *);
    GASString CreateConstString(const char *pstr, UPInt length, UPInt stringFlags = 0) { return GASString(CreateConstStringNode(pstr, length, stringFlags)); }
    GASStringNode *GetEmptyStringNode() { return &EmptyStringNode; }
    GASStringNode *AllocStringNode() {
        if (!pFreeStringNodes) AllocateStringNodes();
        GASStringNode *pnode = pFreeStringNodes;
        if (pnode) pFreeStringNodes = pnode->pNextAlloc;
        return pnode;
    }
    void FreeStringNode(GASStringNode *pnode) {
        if (pnode->pData) {
            if ((pnode->HashFlags & GASString::Flag_ConstData) == 0) FreeTextBuffer(const_cast<char *>(pnode->pData), pnode->Size);
            pnode->pData = 0;
        }
        pnode->pNextAlloc = pFreeStringNodes;
        pFreeStringNodes = pnode;
    }
    char *AllocTextBuffer(UPInt length);
    char *AllocTextBuffer(const char *pbuffer, UPInt length);
};
//? GASStringManager::AllocTextBuffer(UPInt)  debug 0x7c  debug GFxASString
//? GASStringManager::AllocTextBuffer(const char *, UPInt)  debug 0x68  debug GFxASString

struct GASStringHashFunctor {
    UPInt operator()(const GASString &str) const { return str.GetHashFlags(); }
    UPInt operator()(const GASString::NoCaseKey &ikey) const { return ikey.pStr->GetHashFlags(); }
    UPInt operator()(const GASString::RawCompareKey &ikey) const { return ikey.Hash; }
};
//? GASStringHashFunctor::operator()(const GASString &) const  debug 0x8  GFxCharacter
//? GASStringHashFunctor::operator()(const GASString::NoCaseKey &) const  debug 0x8  debug GFxAction
//? GASStringHashFunctor::operator()(const GASString::RawCompareKey &) const  debug 0x8  debug GFxValue

template<class U> struct GASStringHash : public std::ghash_uncached<GASString, U, GASStringHashFunctor> {
    typedef typename std::ghash_uncached<GASString, U, GASStringHashFunctor>::iterator iterator;
    GASStringHash() {}
    U *get_CaseInsensitive(const GASString &key) {
        GASString::NoCaseKey ikey(key);
        return this->get_alt(ikey);
    }
    bool get_CaseInsensitive(const GASString &key, U *pvalue) const {
        GASString::NoCaseKey ikey(key);
        return this->get_alt(ikey, pvalue);
    }
    iterator find_CaseInsensitive(const GASString &key) {
        GASString::NoCaseKey ikey(key);
        return this->find_alt(ikey);
    }
    void remove_CaseInsensitive(const GASString &key) {
        GASString::NoCaseKey ikey(key);
        this->remove_alt(ikey);
    }
    iterator find_CaseCheck(const GASString &key, bool case_sensitive) { return case_sensitive ? this->find(key) : find_CaseInsensitive(key); }
    U *get_CaseCheck(const GASString &key, bool case_sensitive) { return case_sensitive ? this->get(key) : get_CaseInsensitive(key); }
    bool get_CaseCheck(const GASString &key, U *pvalue, bool case_sensitive) const { return case_sensitive ? this->get(key, pvalue) : get_CaseInsensitive(key, pvalue); }
    void remove_CaseCheck(const GASString &key, bool case_sensitive) {
        if (case_sensitive) this->remove(key);
        else remove_CaseInsensitive(key);
    }
    void set_CaseCheck(const GASString &key, const U &value, bool case_sensitive) {
        iterator it = find_CaseCheck(key, case_sensitive);
        if (it != this->end()) it->second = value;
        else this->add(key, value);
    }
};

#endif
