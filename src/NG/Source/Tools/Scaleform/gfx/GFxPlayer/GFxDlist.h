#ifndef INC_GFXDLIST_H
#define INC_GFXDLIST_H

#include "GTLTypes.h"
#include "GFxCharacter.h"
#include "GFxObject.h"

struct GFxDisplayContext;

struct GFxDisplayList : public GNewOverrideBase {
    struct DisplayEntry;
    struct DisplayEntry {
        enum EntryFlags { Flag_JustLoaded = 1, Flag_MarkedForRemove = 2 };
        UPInt Flags;
        GPtr<GFxCharacter> pCharacter;
        void SetCharacter(GFxCharacter *pch) { pCharacter = pch; }
        void MarkForRemove(bool remove) {
            if (remove) Flags |= Flag_MarkedForRemove;
            else Flags &= ~Flag_MarkedForRemove;
        }
        int GetDepth() const { return pCharacter->GetDepth(); }
        DisplayEntry() { Flags = Flag_JustLoaded; }
        DisplayEntry(const DisplayEntry &src) { *this = src; }
        ~DisplayEntry() {}
        GFxCharacter *GetCharacter() const { return pCharacter.GetPtr(); }
        bool IsMarkedForRemove() const { return (Flags & Flag_MarkedForRemove) != 0; }
        void ClearJustLoaded() { Flags &= ~Flag_JustLoaded; }
        bool CanAdvanceChar() const { return (Flags & (Flag_JustLoaded | Flag_MarkedForRemove)) == 0; }
        void operator=(const DisplayEntry &src) {
            Flags = src.Flags;
            pCharacter = src.pCharacter;
        }
    };
    std::garray<GFxDisplayList::DisplayEntry> DisplayObjectArray;
    int FindDisplayIndex(int);
    int GetDisplayIndex(int);
    GFxCharacter *GetCharacterAtDepth(int);
    bool SwapDepths(int, int);
    int GetLargestDepthInUse() const;
    GFxASCharacter *GetCharacterByName(GASStringContext *, const GASString &);
    void AddDisplayObject(const GFxCharPosInfo &, GFxCharacter *, bool);
    void RemoveEntryAtIndex(UInt);
    void MoveDisplayObject(const GFxCharPosInfo &);
    void ReplaceDisplayObject(const GFxCharPosInfo &, GFxCharacter *);
    void RemoveDisplayObject(int, GFxResourceId);
    void Clear();
    void MarkAllEntriesForRemoval();
    void RemoveMarkedObjects();
    void AdvanceFrame(bool, Float);
    void Display(GFxDisplayContext &);
    void PropagateMouseEvent(const GFxEventId &);
    void PropagateKeyEvent(const GFxEventId &, int *);
    void VisitMembers(GASObjectInterface::MemberVisitor *, UInt) const;
    GFxCharacter *GetCharacter(int index) const { return DisplayObjectArray[index].pCharacter.GetPtr(); }
    int GetCharacterCount() const { return (int)DisplayObjectArray.size(); }
    DisplayEntry &GetDisplayObject(UInt index) { return DisplayObjectArray[index]; }
    GFxDisplayList() {}
};
//? GFxDisplayList::DisplayEntry::DisplayEntry(const GFxDisplayList::DisplayEntry &)  debug 0x4c  debug GFxDlist
//? GFxDisplayList::DisplayEntry::operator=(const GFxDisplayList::DisplayEntry &)  debug 0x14  debug GFxDlist
//? GFxDisplayList::~GFxDisplayList()  debug 0x58  debug GFxSprite

#endif
