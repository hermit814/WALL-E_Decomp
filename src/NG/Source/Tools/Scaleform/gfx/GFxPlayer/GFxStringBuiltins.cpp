// GFxStringBuiltins.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__16GASStringManagerFv(void *, int);
#ifdef NON_MATCHING
extern char *GFx_pASBuiltinTable[130];
extern "C" unsigned long strlen(const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x80554510, size 0x3C, line 24
GASStringBuiltinManager::GASStringBuiltinManager() {
    this->InitBuiltins();
}

// 0x80554550, size 0x60, line 28
GASStringBuiltinManager::~GASStringBuiltinManager() {
    this->ReleaseBuiltins();
}

// 0x805545B0, size 0x14, TODO: GetBuiltinCStr__23GASStringBuiltinManagerF14GASBuiltinType
#ifdef NON_MATCHING
// 0x805545D0, size 0xB4, line 202. Compiles, but does not match the original code.
void GASStringBuiltinManager::InitBuiltins() {
    unsigned int i = 0;
    for (; i < 130; i++) {
        char *t1 = GFx_pASBuiltinTable[i];
        GASString str = this->StringManager.CreateConstString(t1, strlen(GFx_pASBuiltinTable[i]), 0x80000000);
        this->Builtins[i].pNode = str.pNode;
        str.pNode->RefCount++;
        str.pNode->ResolveLowercase_Impl();
    }
}
#endif

// 0x80554690, size 0x6C, line 221
void GASStringBuiltinManager::ReleaseBuiltins() {
    unsigned int i = 0;
    GASStringBuiltinManager *v1 = this;
    do {
        GASStringNode *t1 = v1->Builtins[0].pNode;
        int t2 = t1->RefCount - 1;
        t1->RefCount = t2;
        if (!t2) {
            t1->ReleaseNode();
        }
        unsigned int t3 = i + 1;
        v1->Builtins[0].pNode = 0;
        i = t3;
        v1 = (GASStringBuiltinManager *)&v1->Builtins[1];
    } while (i < 130);
}
