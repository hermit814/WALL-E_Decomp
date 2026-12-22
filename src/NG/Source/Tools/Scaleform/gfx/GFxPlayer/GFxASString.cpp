// GFxASString.cpp
#define UNIT_GFxASString
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
namespace GMemory { void Free(void *); }
extern "C" unsigned long strlen(const char *);
#ifdef NON_MATCHING
namespace GUTF8Util { long GetLength(const char *, long); }
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxASString.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "PowerPC_EABI_Support/Msl/Msl_C/PPC_EABI/Include/math_ppc.h"

// 0x8048D7F0, size 0x28, line 30
unsigned long GASString::HashFunction(const char *a0, unsigned long a1) {
    return GFxString::BernsteinHashFunctionCIS(a0, a1, 5381) & 0xffffff;
}

#ifdef NON_MATCHING
// 0x8048D820, size 0x70, line 42. Compiles, but does not match the original code.
unsigned int GASString::GetLength() const {
    unsigned int t1 = this->pNode->Size;
    if (!(this->pNode->HashFlags & 0x10000000)) {
        char *t2 = this->pNode->pData;
        long t3 = GUTF8Util::GetLength(t2, t1);
        if (t3 == t1) {
            this->pNode->HashFlags = this->pNode->HashFlags | 0x10000000;
        }
        return t3;
    }
    return t1;
}
#endif

// 0x8048D890, size 0x70, line 55
// TODO: unsigned long GASString::GetCharAt(unsigned int) const
//   locals: int i; char *buf; unsigned long c

// 0x8048D900, size 0x74, line 83
// TODO: GASString GASString::AppendChar(unsigned long)
//   locals: char buff[8]; long index

// 0x8048D980, size 0xC4, line 102
// TODO: GASString GASString::Substring(int, int) const
//   locals: int index; char *p; char *start_pointer; char *end_pointer; unsigned long c

// 0x8048DA50, size 0xBC, line 152
// TODO: GASString GASString::ToUpper() const
//   locals: GFxString str

// 0x8048DB10, size 0x78, line 158
// TODO: GASString GASString::ToLower() const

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
// TODO: GASString GASString::operator+(const GASString &) const

// 0x8048DC70, size 0xC8, line 200
// TODO: void GASStringNode::ResolveLowercase_Impl()
//   locals: GFxString str; GASStringNode *pnode

// 0x8048DD40, size 0x504, line 214
// TODO: void GASStringNode::ReleaseNode()

// 0x8048E380, size 0xB8, line 230
// TODO: GASStringManager::GASStringManager()

#ifdef NON_MATCHING
// 0x8048EAC0, size 0x264, line 251. Compiles, but does not match the original code.
GASStringManager::~GASStringManager() {
}
#endif

// 0x8048ED30, size 0x9C, line 310
// TODO: void GASStringManager::SetLeakReportLog(GFxLog *, const char *)

// 0x8048EDD0, size 0x1D4, line 316
// TODO: void GASStringManager::AllocateStringNodes()
//   locals: StringNodePage *ppage; unsigned int i; GASStringNode *pnode

// 0x8048EFB0, size 0xBC, line 345
// TODO: void GASStringManager::AllocateTextBuffers()
//   locals: void *pp; TextPage *ppage; unsigned int i; Entry__v2 *pe

// 0x8048F070, size 0x24, line 395
void GASStringManager::FreeTextBuffer(char *a0, unsigned long a1) {
    if (a1 < 12) {
        ((Entry__v2 *)a0)->pNextAlloc = this->pFreeTextBuffers;
        this->pFreeTextBuffers = (Entry__v2 *)a0;
        return;
    } else {
        GMemory::Free(a0);
        return;
    }
}

// 0x8048F0A0, size 0x1FC, line 438
// TODO: GASStringNode * GASStringManager::CreateConstStringNode(const char *, unsigned long, unsigned long)
//   locals: GASStringNode *pnode

// 0x8048F2A0, size 0x29C, line 468
// TODO: GASStringNode * GASStringManager::CreateStringNode(const char *, unsigned long)
//   locals: GASStringNode *pnode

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
// TODO: GASStringNode * GASStringManager::CreateStringNode(const wchar_t *)
//   locals: GFxString strBuff

// 0x8048F640, size 0x2B0, line 518
// TODO: GASStringNode * GASStringManager::CreateStringNode(const char *, unsigned long, const char *, unsigned long)
//   locals: GASStringNode *pnode; unsigned long length

