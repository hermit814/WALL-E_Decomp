#include "GFxCharacterDef.h"

#include "GFxCharacter.h"
#include "GFxMovieDef.h"

// Definitions without a class of their own make a character that only draws them
GFxCharacter *GFxCharacterDef::CreateCharacterInstance(GFxASCharacter *parent, GFxResourceId rid, GFxMovieDefImpl *pbindingImpl) { return new GFxGenericCharacter(this, parent, rid); }

void GFxCharacterDef::Display(GFxDisplayContext &context, GFxCharacter *instanceInfo) {}

// The memory of the tags belongs to the allocator of the movie
void GFxTimelineDef::Frame::DestroyTags() {
    for (UInt i = 0; i < TagCount; i++) pTagPtrList[i]->~GASExecuteTag();
    pTagPtrList = 0;
    TagCount = 0;
}
