// GFxASString.cpp - strings of ActionScript, every text exists only once per manager

#include "GFxASString.h"

// ***** GASString

UPInt GASString::HashFunction(const char *pchar, UPInt length) {
    return GFxString::BernsteinHashFunctionCIS(pchar, length) & Flag_HashMask;
}

UInt GASString::GetLength() const {
    UInt size = pNode->Size;
    if (pNode->HashFlags & Flag_LengthIsSize) return size;

    UInt length = (UInt)GUTF8Util::GetLength(GetBuffer(), size);
    if (length == size) pNode->HashFlags |= Flag_LengthIsSize;
    return length;
}

UInt32 GASString::GetCharAt(UInt index) const {
    if (pNode->HashFlags & Flag_LengthIsSize) return operator[](index);

    int i = (int)index;
    const char *buf = pNode->pData;
    UInt32 c;
    do {
        c = GUTF8Util::DecodeNextChar(&buf);
        i--;
        if (c == 0) return c;
    } while (i >= 0);
    return c;
}

GASString GASString::AppendChar(UInt32 ch) {
    char buff[8];
    SPInt index = 0;
    GUTF8Util::EncodeChar(buff, &index, ch);
    return GASString(GetManager()->CreateStringNode(ToCStr(), GetSize(), buff, index));
}

GASString GASString::Substring(int start, int end) const {
    GASSERT(start <= end);
    if (start == end) return GetManager()->CreateEmptyString();

    int index = 0;
    const char *p = ToCStr();
    const char *start_pointer = p;
    const char *end_pointer = p;

    for (;;) {
        if (index == start) start_pointer = p;
        UInt32 c = GUTF8Util::DecodeNextChar(&p);
        index++;
        if (index == end) {
            end_pointer = p;
            break;
        }
        if (c == 0) {
            if (index < end) end_pointer = p;
            break;
        }
    }
    if (end_pointer < start_pointer) end_pointer = start_pointer;
    return GetManager()->CreateString(start_pointer, end_pointer - start_pointer);
}

GASString GASString::ToUpper() const {
    GFxString str = GFxString(ToCStr()).ToUpper();
    return GetManager()->CreateString(str, str.GetSize());
}

GASString GASString::ToLower() const {
    pNode->ResolveLowercase();
    return GASString(pNode->pLower ? pNode->pLower : pNode->pManager->GetEmptyStringNode());
}

void GASString::operator=(const char *pstr) { AssignNode(pNode->pManager->CreateStringNode(pstr, gfc_strlen(pstr))); }

GASString GASString::operator+(const GASString &str) const {
    return GASString(GetManager()->CreateStringNode(ToCStr(), GetSize(), str.ToCStr(), str.GetSize()));
}

// ***** GASStringNode

void GASStringNode::ResolveLowercase_Impl() {
    GFxString str = GFxString(pData).ToLower();
    GASStringNode *pnode = pManager->CreateStringNode(str);
    if (pnode != pManager->GetEmptyStringNode()) {
        pLower = pnode;
        if (pLower != this) pLower->AddRef();
    }
}

void GASStringNode::ReleaseNode() {
    GASSERT(RefCount == 0);
    if (pLower != this && pLower) pLower->Release();
    pManager->StringSet.remove(this);
    pManager->FreeStringNode(this);
}

// ***** GASStringManager

GASStringManager::GASStringManager() {
    pStringNodePages = 0;
    pFreeStringNodes = 0;
    pFreeTextBuffers = 0;
    pTextBufferPages = 0;

    // The empty string is always there
    EmptyStringNode.RefCount = 1;
    EmptyStringNode.Size = 0;
    EmptyStringNode.HashFlags = GASString::HashFunction("", 0) | GASString::Flag_ConstData | GASString::Flag_Builtin;
    EmptyStringNode.pData = "";
    EmptyStringNode.pManager = this;
    EmptyStringNode.pLower = &EmptyStringNode;
    StringSet.add(&EmptyStringNode);
}

GASStringManager::~GASStringManager() {
    GFxString leakReport;
    UInt ileaks = 0;

    // Strings that are still there were not released
    while (pStringNodePages) {
        StringNodePage *ppage = pStringNodePages;
        pStringNodePages = ppage->pNext;

        for (UInt i = 0; i < StringNodePage::StringNodeCount; i++) {
            if (ppage->Nodes[i].pData) {
                if (ileaks < 16) {
                    leakReport += ileaks ? ", '" : "'";
                    leakReport += ppage->Nodes[i].pData;
                    leakReport += "'";
                }
                ileaks++;

                if ((ppage->Nodes[i].HashFlags & GASString::Flag_ConstData) == 0)
                    FreeTextBuffer(const_cast<char *>(ppage->Nodes[i].pData), ppage->Nodes[i].Size);
            }
        }
        GFREE(ppage);
    }

    while (pTextBufferPages) {
        void *pmem = pTextBufferPages->pMem;
        pTextBufferPages = pTextBufferPages->pNext;
        GFREE(pmem);
    }

    if (ileaks && pLog) {
        pLog->LogScriptError("ActionScript Memory leaks in movie '%s', including %d string nodes\n", FileName.ToCStr(), ileaks);
        pLog->LogScriptError("Leaked string content: %s\n", leakReport.ToCStr());
    }
}

void GASStringManager::SetLeakReportLog(GFxLog *plog, const char *pfilename) {
    pLog = plog;
    FileName = pfilename ? pfilename : "";
}

void GASStringManager::AllocateStringNodes() {
    GCOMPILER_ASSERT(sizeof(StringNodePage) <= 4096);
    StringNodePage *ppage = (StringNodePage *)GALLOC(sizeof(StringNodePage));

    if (ppage) {
        ppage->pNext = pStringNodePages;
        pStringNodePages = ppage;

        for (UInt i = 0; i < StringNodePage::StringNodeCount; i++) {
            GASStringNode *pnode = &ppage->Nodes[i];
            pnode->pData = 0;
            pnode->pManager = this;
            pnode->pNextAlloc = pFreeStringNodes;
            pFreeStringNodes = pnode;
        }
    }
}

void GASStringManager::AllocateTextBuffers() {
    GCOMPILER_ASSERT(sizeof(TextPage) <= 4096);
    // The buffers are aligned to 8 bytes
    void *pp = GALLOC(sizeof(TextPage) + 8);
    TextPage *ppage = (TextPage *)(((UPInt)pp + 7) & ~7);

    if (ppage) {
        ppage->pMem = pp;
        ppage->pNext = pTextBufferPages;
        pTextBufferPages = ppage;

        for (UInt i = 0; i < TextPage::BuffCount; i++) {
            TextPage::Entry *pe = &ppage->Entries[i];
            pe->pNextAlloc = pFreeTextBuffers;
            pFreeTextBuffers = pe;
        }
    }
}

char *GASStringManager::AllocTextBuffer(UPInt length) {
    if (length < TextPage::BuffSize) {
        if (!pFreeTextBuffers) AllocateTextBuffers();
        char *pbuff = 0;
        if (pFreeTextBuffers) {
            pbuff = pFreeTextBuffers->Buff;
            pFreeTextBuffers = pFreeTextBuffers->pNextAlloc;
        }
        return pbuff;
    }
    return (char *)GALLOC(length + 1);
}

void GASStringManager::FreeTextBuffer(char *pbuffer, UPInt length) {
    if (length < TextPage::BuffSize) {
        TextPage::Entry *pentry = (TextPage::Entry *)pbuffer;
        pentry->pNextAlloc = pFreeTextBuffers;
        pFreeTextBuffers = pentry;
    } else {
        GFREE(pbuffer);
    }
}

char *GASStringManager::AllocTextBuffer(const char *pbuffer, UPInt length) {
    char *pbuff = AllocTextBuffer(length);
    if (pbuff) {
        memcpy(pbuff, pbuffer, length);
        pbuff[length] = 0;
    }
    return pbuff;
}

bool operator==(GASStringNode *pnode, const GASStringKey &str) {
    if (pnode->Size != str.Length) return false;
    return strncmp(pnode->pData, str.pStr, str.Length) == 0;
}

GASStringNode *GASStringManager::CreateConstStringNode(const char *pstr, UPInt length, UPInt stringFlags) {
    GASStringNode *pnode;
    UPInt hashCode = GASString::HashFunction(pstr, length);
    GASStringKey key(pstr, hashCode, length);

    if (StringSet.get_alt(key, &pnode)) {
        pnode->HashFlags |= stringFlags;
        return pnode;
    }

    if ((pnode = AllocStringNode()) != 0) {
        pnode->RefCount = 0;
        pnode->Size = length;
        pnode->pData = pstr;
        pnode->HashFlags = hashCode | stringFlags | GASString::Flag_ConstData;
        pnode->pLower = 0;
        StringSet.add(pnode);
        return pnode;
    }
    return GetEmptyStringNode();
}

GASStringNode *GASStringManager::CreateStringNode(const char *pstr, UPInt length) {
    GASStringNode *pnode;
    UPInt hashCode = GASString::HashFunction(pstr, length);
    GASStringKey key(pstr, hashCode, length);

    if (StringSet.get_alt(key, &pnode)) return pnode;

    if ((pnode = AllocStringNode()) != 0) {
        pnode->pData = AllocTextBuffer(pstr, length);
        if (pnode->pData) {
            pnode->RefCount = 0;
            pnode->Size = length;
            pnode->HashFlags = hashCode;
            pnode->pLower = 0;
            StringSet.add(pnode);
            return pnode;
        }
        FreeStringNode(pnode);
    }
    return GetEmptyStringNode();
}

GASStringNode *GASStringManager::CreateStringNode(const char *pstr) {
    if (pstr) return CreateStringNode(pstr, gfc_strlen(pstr));
    return GetEmptyStringNode();
}

GASStringNode *GASStringManager::CreateStringNode(const wchar_t *pwstr) {
    GFxString strBuff;
    strBuff = pwstr;
    return CreateStringNode(strBuff.ToCStr(), strBuff.GetSize());
}

GASStringNode *GASStringManager::CreateStringNode(const char *pstr1, UPInt l1, const char *pstr2, UPInt l2) {
    GASStringNode *pnode;
    UPInt length = l1 + l2;
    char *pbuffer = AllocTextBuffer(length);

    if (pbuffer) {
        if (l1) memcpy(pbuffer, pstr1, l1);
        if (l2) memcpy(pbuffer + l1, pstr2, l2);
        pbuffer[length] = 0;

        UPInt hashCode = GASString::HashFunction(pbuffer, length);
        GASStringKey key(pbuffer, hashCode, length);
        if (StringSet.get_alt(key, &pnode)) {
            FreeTextBuffer(pbuffer, length);
            return pnode;
        }

        if ((pnode = AllocStringNode()) != 0) {
            pnode->RefCount = 0;
            pnode->Size = length;
            pnode->pData = pbuffer;
            pnode->HashFlags = hashCode;
            pnode->pLower = 0;
            StringSet.add(pnode);
            return pnode;
        }
        FreeTextBuffer(pbuffer, length);
    }
    return GetEmptyStringNode();
}
