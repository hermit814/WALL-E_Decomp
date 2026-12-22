// GFxStringBuiltins.cpp
#define UNIT_GFxStringBuiltins
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x80554510, size 0x3C, line 24
GASStringBuiltinManager::GASStringBuiltinManager() {
    this->InitBuiltins();
}

#ifdef NON_MATCHING
// 0x80554550, size 0x60, line 28. Compiles, but does not match the original code.
GASStringBuiltinManager::~GASStringBuiltinManager() {
}
#endif

// 0x805545B0, size 0x14, line 193
// TODO: char * GASStringBuiltinManager::GetBuiltinCStr(GASBuiltinType)

// 0x805545D0, size 0xB4, line 202
// TODO: void GASStringBuiltinManager::InitBuiltins()
//   locals: unsigned int i; GASString str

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

