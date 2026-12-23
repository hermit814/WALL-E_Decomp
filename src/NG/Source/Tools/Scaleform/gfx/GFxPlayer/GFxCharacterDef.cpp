// GFxCharacterDef.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one


// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804A3D60, size 0x88, line 34
GFxCharacter *GFxCharacterDef::CreateCharacterInstance(GFxASCharacter *parent, GFxResourceId rid, GFxMovieDefImpl *a2) {
    GFxGenericCharacter *t1 = new GFxGenericCharacter(this, parent, rid);
    return (GFxCharacter *)t1;
}

// 0x804A3DF0, size 0x4, line 41
void GFxCharacterDef::Display(GFxDisplayContext &a0, GFxCharacter *a1) {
}

// 0x804A3E00, size 0x80, line 50
void GFxTimelineDef::Frame::DestroyTags() {
    unsigned int i = 0;
    for (; i < this->TagCount; i++) {
        this->pTagPtrList[i]->~GASExecuteTag();
    }
    this->pTagPtrList = 0;
    this->TagCount = 0;
}
