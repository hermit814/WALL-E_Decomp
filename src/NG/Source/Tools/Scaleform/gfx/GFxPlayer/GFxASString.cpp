// GFxASString.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
namespace GUTF8Util { void EncodeChar(char *, long *, unsigned long); }
namespace GUTF8Util { long GetLength(const char *, long); }
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" unsigned long strlen(const char *);
#ifdef NON_MATCHING
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x8048D7F0, size 0x28, line 30
unsigned long GASString::HashFunction(const char *a0, unsigned long a1) {
    return GFxString::BernsteinHashFunctionCIS(a0, a1, 5381) & 0xffffff;
}

// 0x8048D820, size 0x70, line 42
unsigned int GASString::GetLength() const {
    unsigned int t1 = this->pNode->Size;
    unsigned int length;
    if (this->pNode->HashFlags & 0x10000000) {
        length = t1;
        return length;
    }
    char *t2 = this->pNode->pData;
    length = GUTF8Util::GetLength(t2, t1);
    if (length == t1) {
        this->pNode->HashFlags |= 0x10000000;
    }
    return length;
}

// 0x8048D890, size 0x70, TODO: GetCharAt__9GASStringCFUi
// 0x8048D900, size 0x74, line 83
GASString GASString::AppendChar(unsigned long a0) {
    char buff[8];
    long index;
    index = 0;
    GUTF8Util::EncodeChar(buff, &index, a0);
    long t1 = index;
    GASStringManager *t2 = this->pNode->pManager;
    char *t3 = this->pNode->pData;
    unsigned int t4 = this->pNode->Size;
    return GASString((GASStringNode *)(t2->CreateStringNode(t3, t4, buff, t1)));
}

// 0x8048D980, size 0xC4, TODO: Substring__9GASStringCFii
#ifdef NON_MATCHING
// 0x8048DA50, size 0xBC, line 152. Compiles, but does not match the original code.
GASString GASString::ToUpper() const {
    GFxString tmp1(this->pNode->pData);
    GFxString str = tmp1.ToUpper();
    return this->pNode->pManager->CreateString(str.pData->Data, str.pData->Size & 0x7fffffff);
}
#endif

// 0x8048DB10, size 0x78, line 158
GASString GASString::ToLower() const {
    this->pNode->ResolveLowercase();
    GASStringNode *v1;
    if (this->pNode->pLower) {
        v1 = this->pNode->pLower;
    } else {
        v1 = &this->pNode->pManager->EmptyStringNode;
    }
    return GASString((GASStringNode *)(v1));
}

// 0x8048DB90, size 0x7C, line 167
void GASString::operator=(const char *pstr) {
    unsigned long t1 = strlen(pstr);
    GASStringManager *t2 = this->pNode->pManager;
    GASStringNode *t3 = t2->CreateStringNode(pstr, t1);
    t3->RefCount = t3->RefCount + 1;
    GASStringNode *t4 = this->pNode;
    int t5 = t4->RefCount - 1;
    t4->RefCount = t5;
    if (!t5) {
        t4->ReleaseNode();
    }
    this->pNode = t3;
}

// 0x8048DC10, size 0x58, line 188
GASString GASString::operator+(const GASString &a0) const {
    char *t1 = a0.pNode->pData;
    GASStringManager *t2 = this->pNode->pManager;
    char *t3 = this->pNode->pData;
    unsigned int t4 = this->pNode->Size;
    unsigned int t5 = a0.pNode->Size;
    return GASString((GASStringNode *)(t2->CreateStringNode(t3, t4, t1, t5)));
}

#ifdef NON_MATCHING
// 0x8048DC70, size 0xC8, line 200. Compiles, but does not match the original code.
void GASStringNode::ResolveLowercase_Impl() {
    GFxString str;
    {
        GFxString tmp1(this->pData);
        str = tmp1.ToLower();
    }
    GASStringManager *t1 = this->pManager;
    GASStringNode *t2 = t1->CreateStringNode(str.pData->Data);
    if (t2 != &this->pManager->EmptyStringNode) {
        this->pLower = t2;
        if (t2 != this) {
            t2->RefCount++;
        }
    }
}
#endif

// 0x8048DD40, size 0x504, TODO: ReleaseNode__13GASStringNodeFv
// 0x8048E380, size 0xB8, TODO: __ct__16GASStringManagerFv
// 0x8048EA40, size 0x24, TODO: logf
// 0x8048EAC0, size 0x264, TODO: __dt__16GASStringManagerFv
// 0x8048ED30, size 0x9C, line 310
void GASStringManager::SetLeakReportLog(GFxLog *plog, const char *pfilename) {
    if (plog) {
        plog->pRefCountImpl->pAddRef(plog);
    }
    if (this->pLog.pObject) {
        this->pLog.pObject->pRefCountImpl->pRelease(this->pLog.pObject, 0);
    }
    this->pLog.pObject = plog;
    const char *v1;
    if (pfilename) {
        v1 = pfilename;
    } else {
        v1 = "";
    }
    this->FileName.operator=(v1);
}

#ifdef NON_MATCHING
// 0x8048EDD0, size 0x1D4, line 316. Compiles, but does not match the original code.
void GASStringManager::AllocateStringNodes() {
    StringNodePage *ppage = (StringNodePage *)GMemory::Alloc(3052);
    if (ppage) {
        ppage->pNext = this->pStringNodePages;
        this->pStringNodePages = ppage;
        unsigned int i = 0;
        GASStringNode *pnode;
        int i1;
        for (i1 = 0; i1 < 15; i1++) {
            pnode = (GASStringNode *)(((char *)ppage + i1 * 192) + 24);
            *(int *)((char *)ppage + i1 * 192) = 0;
            *(int *)((char *)ppage + i1 * 192 + 0x18) = 0;
            *(int *)((char *)ppage + i1 * 192 + 0x30) = 0;
            *(int *)((char *)ppage + i1 * 192 + 0x48) = 0;
            *(int *)((char *)ppage + i1 * 192 + 0x60) = 0;
            *(int *)((char *)ppage + i1 * 192 + 0x78) = 0;
            *(int *)((char *)ppage + i1 * 192 + 0x90) = 0;
            *(int *)((char *)ppage + i1 * 192 + 0xa8) = 0;
            *(GASStringManager **)((char *)ppage + i1 * 192 + 0x4) = this;
            *(GASStringManager **)((char *)ppage + i1 * 192 + 0x1c) = this;
            *(GASStringManager **)((char *)ppage + i1 * 192 + 0x34) = this;
            *(GASStringManager **)((char *)ppage + i1 * 192 + 0x4c) = this;
            *(GASStringManager **)((char *)ppage + i1 * 192 + 0x64) = this;
            *(GASStringManager **)((char *)ppage + i1 * 192 + 0x7c) = this;
            *(GASStringManager **)((char *)ppage + i1 * 192 + 0x94) = this;
            *(GASStringManager **)((char *)ppage + i1 * 192 + 0xac) = this;
            *(GASStringNode **)((char *)ppage + i1 * 192 + 0x8) = this->pFreeStringNodes;
            i += 8;
            *(GASStringNode **)((char *)ppage + i1 * 192 + 0x20) = this->pFreeStringNodes;
            *(GASStringNode **)((char *)ppage + i1 * 192 + 0x38) = this->pFreeStringNodes;
            *(GASStringNode **)((char *)ppage + i1 * 192 + 0x50) = this->pFreeStringNodes;
            *(GASStringNode **)((char *)ppage + i1 * 192 + 0x68) = this->pFreeStringNodes;
            *(GASStringNode **)((char *)ppage + i1 * 192 + 0x80) = this->pFreeStringNodes;
            *(GASStringNode **)((char *)ppage + i1 * 192 + 0x98) = this->pFreeStringNodes;
            *(GASStringNode **)((char *)ppage + i1 * 192 + 0xb0) = this->pFreeStringNodes;
            this->pFreeStringNodes = (GASStringNode *)((char *)ppage + i1 * 192);
            this->pFreeStringNodes = pnode;
            this->pFreeStringNodes = (GASStringNode *)(((char *)ppage + i1 * 192) + 48);
            this->pFreeStringNodes = (GASStringNode *)(((char *)ppage + i1 * 192) + 72);
            this->pFreeStringNodes = (GASStringNode *)(((char *)ppage + i1 * 192) + 96);
            this->pFreeStringNodes = (GASStringNode *)(((char *)ppage + i1 * 192) + 120);
            this->pFreeStringNodes = (GASStringNode *)(((char *)ppage + i1 * 192) + 144);
            this->pFreeStringNodes = (GASStringNode *)(((char *)ppage + i1 * 192) + 168);
        }
        ppage->Nodes[i].pData = 0;
        *(int *)((char *)&ppage->Nodes[i] + 0x18) = 0;
        *(int *)((char *)&ppage->Nodes[i] + 0x30) = 0;
        *(int *)((char *)&ppage->Nodes[i] + 0x48) = 0;
        *(int *)((char *)&ppage->Nodes[i] + 0x60) = 0;
        *(int *)((char *)&ppage->Nodes[i] + 0x78) = 0;
        *(int *)((char *)&ppage->Nodes[i] + 0x90) = 0;
        ppage->Nodes[i].pManager = this;
        *(GASStringManager **)((char *)&ppage->Nodes[i] + 0x1c) = this;
        *(GASStringManager **)((char *)&ppage->Nodes[i] + 0x34) = this;
        *(GASStringManager **)((char *)&ppage->Nodes[i] + 0x4c) = this;
        *(GASStringManager **)((char *)&ppage->Nodes[i] + 0x64) = this;
        *(GASStringManager **)((char *)&ppage->Nodes[i] + 0x7c) = this;
        *(GASStringManager **)((char *)&ppage->Nodes[i] + 0x94) = this;
        ppage->Nodes[i].pLower = this->pFreeStringNodes;
        *(GASStringNode **)((char *)&ppage->Nodes[i] + 0x20) = this->pFreeStringNodes;
        *(GASStringNode **)((char *)&ppage->Nodes[i] + 0x38) = this->pFreeStringNodes;
        *(GASStringNode **)((char *)&ppage->Nodes[i] + 0x50) = this->pFreeStringNodes;
        *(GASStringNode **)((char *)&ppage->Nodes[i] + 0x68) = this->pFreeStringNodes;
        *(GASStringNode **)((char *)&ppage->Nodes[i] + 0x80) = this->pFreeStringNodes;
        *(GASStringNode **)((char *)&ppage->Nodes[i] + 0x98) = this->pFreeStringNodes;
        this->pFreeStringNodes = (GASStringNode *)((char *)ppage + i * 24);
        this->pFreeStringNodes = (GASStringNode *)((char *)&ppage->Nodes[i] + 0x18);
        this->pFreeStringNodes = (GASStringNode *)((char *)&ppage->Nodes[i] + 0x30);
        this->pFreeStringNodes = (GASStringNode *)((char *)&ppage->Nodes[i] + 0x48);
        this->pFreeStringNodes = (GASStringNode *)((char *)&ppage->Nodes[i] + 0x60);
        this->pFreeStringNodes = (GASStringNode *)((char *)&ppage->Nodes[i] + 0x78);
        this->pFreeStringNodes = (GASStringNode *)((char *)&ppage->Nodes[i] + 0x90);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8048EFB0, size 0xBC, line 345. Compiles, but does not match the original code.
void GASStringManager::AllocateTextBuffers() {
    void *t1 = GMemory::Alloc(2032);
    if ((unsigned int)((char *)t1 + 0x7) & 0xfffffff8) {
        *(void **)((char *)((unsigned int)((char *)t1 + 0x7) & 0xfffffff8) + 0x7e4) = t1;
        *(TextPage **)((char *)((unsigned int)((char *)t1 + 0x7) & 0xfffffff8) + 0x7e0) = this->pTextBufferPages;
        this->pTextBufferPages = (TextPage *)((unsigned int)((char *)t1 + 0x7) & 0xfffffff8);
        unsigned int i;
        int v1 = (unsigned int)((char *)t1 + 0x7) & 0xfffffff8;
        for (i = 0; i < 21; i++) {
            *(Entry__v2 **)v1 = this->pFreeTextBuffers;
            *(int *)((char *)v1 + 0xc) = v1;
            *(int *)((char *)v1 + 0x18) = v1 + 12;
            *(int *)((char *)v1 + 0x24) = v1 + 24;
            *(int *)((char *)v1 + 0x30) = v1 + 36;
            *(int *)((char *)v1 + 0x3c) = v1 + 48;
            *(int *)((char *)v1 + 0x48) = v1 + 60;
            *(int *)((char *)v1 + 0x54) = v1 + 72;
            this->pFreeTextBuffers = (Entry__v2 *)v1;
            this->pFreeTextBuffers = (Entry__v2 *)(v1 + 12);
            this->pFreeTextBuffers = (Entry__v2 *)(v1 + 24);
            this->pFreeTextBuffers = (Entry__v2 *)(v1 + 36);
            this->pFreeTextBuffers = (Entry__v2 *)(v1 + 48);
            this->pFreeTextBuffers = (Entry__v2 *)(v1 + 60);
            this->pFreeTextBuffers = (Entry__v2 *)(v1 + 72);
            this->pFreeTextBuffers = (Entry__v2 *)(v1 + 84);
            v1 += 96;
        }
    }
}
#endif

// 0x8048F070, size 0x24, line 395
void GASStringManager::FreeTextBuffer(char *a0, unsigned long a1) {
    if (a1 < 12) {
        ((Entry__v2 *)a0)->pNextAlloc = this->pFreeTextBuffers;
        this->pFreeTextBuffers = (Entry__v2 *)a0;
        return;
    }
    GMemory::Free(a0);
}

// 0x8048F0A0, size 0x1FC, TODO: CreateConstStringNode__16GASStringManagerFPCcUlUl
// 0x8048F2A0, size 0x29C, TODO: CreateStringNode__16GASStringManagerFPCcUl
// 0x8048F540, size 0x5C, line 499
GASStringNode *GASStringManager::CreateStringNode(const char *pstr) {
    if (pstr) {
        unsigned long t1 = strlen(pstr);
        GASStringNode *t2 = this->CreateStringNode(pstr, t1);
        return t2;
    }
    return &this->EmptyStringNode;
}

// 0x8048F5A0, size 0x94, line 507
GASStringNode *GASStringManager::CreateStringNode(const wchar_t *pwstr) {
    GFxString strBuff;
    strBuff.operator=(pwstr);
    pwstr = (const wchar_t *)this->CreateStringNode(strBuff.pData->Data, strBuff.pData->Size & 0x7fffffff);
    return (GASStringNode *)pwstr;
}

// 0x8048F640, size 0x2B0, TODO: CreateStringNode__16GASStringManagerFPCcUlPCcUl
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x8048E250, size 0xC
#pragma dont_inline on
void emit_1(const GASStringNodeHashFunc<GASStringNode *> *p, GASStringNode *const &a0) { p->GASStringNodeHashFunc<GASStringNode *>::operator()(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x8048E260, size 0x118
#pragma dont_inline on
void emit_2(std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> > > *p, GASStringNode *const &a0) { p->remove_alt<GASStringNode *>(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x8048E440, size 0x564
#pragma dont_inline on
void emit_3(std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> > > *p, GASStringNode *const &a0, unsigned long a1) { p->add<GASStringNode *>(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x8048E9B0, size 0x84
#pragma dont_inline on
void emit_4(std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> > > *p) { p->std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> > >::clear(); }
#pragma dont_inline reset
void flush_4() {}

// 0x8048EA70, size 0xC
#pragma dont_inline on
void emit_5(std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> > *p) { p->std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> >::clear(); }
#pragma dont_inline reset
void flush_5() {}

// 0x8048EA80, size 0x14
#pragma dont_inline on
void emit_6(const std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> > *p) { p->std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> >::is_empty(); }
#pragma dont_inline reset
void flush_6() {}

// 0x8048EAA0, size 0x14
#pragma dont_inline on
void emit_7(std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> > > *p, unsigned long a0) { p->std::ghash_set<GASStringNode *, GASStringNodeHashFunc<GASStringNode *>, GASStringNodeHashFunc<GASStringNode *>, std::ghashset_entry<GASStringNode *, GASStringNodeHashFunc<GASStringNode *> > >::E(a0); }
#pragma dont_inline reset
void flush_7() {}
