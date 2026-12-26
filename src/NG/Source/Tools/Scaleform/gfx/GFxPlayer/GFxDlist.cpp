// GFxDlist.cpp - characters of a movie clip, sorted by depth

#include "GFxDlist.h"
#include "GFxDisplayContext.h"
#include "GFxAction.h"

// Index of the first entry of this depth, or of the place where it would have to stand
int GFxDisplayList::FindDisplayIndex(int depth) {
    int size = (int)DisplayObjectArray.size();
    if (size == 0) return 0;

    // Binary search
    int jump = size >> 1;
    int index = jump;
    for (;;) {
        jump >>= 1;
        if (jump < 1) jump = 1;

        if (depth > DisplayObjectArray[index].GetDepth()) {
            if (index == size - 1) {
                index = size;
                break;
            }
            index += jump;
        } else if (depth < DisplayObjectArray[index].GetDepth()) {
            if ((index == 0) || (depth > DisplayObjectArray[index - 1].GetDepth())) break;
            index -= jump;
        } else {
            // Several entries can have the same depth
            for (;;) {
                if ((index == 0) || (DisplayObjectArray[index - 1].GetDepth() < depth)) break;
                index--;
            }
            break;
        }
    }

    GASSERT(index >= 0 && index <= size);
    return index;
}

// -1 when there is no entry of this depth
int GFxDisplayList::GetDisplayIndex(int depth) {
    int index = FindDisplayIndex(depth);
    if ((index >= (int)DisplayObjectArray.size()) || (GetDisplayObject(index).GetDepth() != depth)) return -1;
    return index;
}

GFxCharacter *GFxDisplayList::GetCharacterAtDepth(int depth) {
    int index = GetDisplayIndex(depth);
    if (index != -1) {
        GFxCharacter *pch = GetDisplayObject(index).GetCharacter();
        if (pch->GetDepth() == depth) return pch;
    }
    return 0;
}

bool GFxDisplayList::SwapDepths(int depth1, int depth2) {
    if (depth1 == depth2) return true;

    int index1 = GetDisplayIndex(depth1);
    if (index1 == -1) return false;

    int index2 = FindDisplayIndex(depth2);
    if ((index2 >= (int)DisplayObjectArray.size()) || (GetDisplayObject(index2).GetDepth() != depth2)) {
        // Nothing stands at the second depth
        DisplayEntry de = DisplayObjectArray[index1];
        DisplayObjectArray.remove(index1);
        if (index1 < index2) index2--;
        DisplayObjectArray.insert(index2, de);
    } else {
        std::gswap(DisplayObjectArray[index1], DisplayObjectArray[index2]);
        if (DisplayObjectArray[index1].pCharacter) DisplayObjectArray[index1].pCharacter->SetDepth(depth1);
    }

    if (DisplayObjectArray[index2].pCharacter) DisplayObjectArray[index2].pCharacter->SetDepth(depth2);
    return true;
}

int GFxDisplayList::GetLargestDepthInUse() const {
    if (DisplayObjectArray.size() > 0) return DisplayObjectArray.back().GetDepth();
    return -1;
}

GFxASCharacter *GFxDisplayList::GetCharacterByName(GASStringContext *psc, const GASString &name) {
    if (name.IsEmpty()) return 0;

    GFxCharacter *pch = 0;
    int i, n = GetCharacterCount();

    // Names have no case in old versions of Flash
    if (psc->IsCaseSensitive()) {
        for (i = 0; i < n; i++) {
            GFxCharacter *pch0 = GetCharacter(i);
            if (pch0->GetName() == name) {
                pch = pch0;
                break;
            }
        }
    } else {
        name.ResolveLowercase();
        for (i = 0; i < n; i++) {
            GFxCharacter *pch0 = GetCharacter(i);
            if (name.Compare_CaseInsensitive_Resolved(pch0->GetName())) {
                pch = pch0;
                break;
            }
        }
    }
    return (GFxASCharacter *)pch;
}

void GFxDisplayList::AddDisplayObject(const GFxCharPosInfo &pos, GFxCharacter *ch, bool replaceIfDepthIsOccupied) {
    GASSERT(ch);

    int depth = pos.Depth;
    int size = (int)DisplayObjectArray.size();
    int index = FindDisplayIndex(depth);

    if (replaceIfDepthIsOccupied) {
        if ((index >= 0) && (index < size) && (GetDisplayObject(index).GetDepth() == depth)) RemoveEntryAtIndex(index);
    }

    ch->SetDepth(depth);

    DisplayEntry di;
    di.SetCharacter(ch);
    di.pCharacter->SetDepth(depth);
    di.pCharacter->SetCxform(pos.ColorTransform);
    di.pCharacter->SetMatrix(pos.Matrix_1);
    di.pCharacter->SetRatio(pos.Ratio);
    di.pCharacter->SetClipDepth(pos.ClipDepth);
    di.pCharacter->SetBlendMode(pos.BlendMode);
    if (pos.TextFilter) di.pCharacter->SetFilters(*pos.TextFilter);

    DisplayObjectArray.insert(index, di);
    ch->OnEventLoad();
}

void GFxDisplayList::MoveDisplayObject(const GFxCharPosInfo &pos) {
    int depth = pos.Depth;
    UInt size = (UInt)DisplayObjectArray.size();
    int index = FindDisplayIndex(depth);
    if (index >= size) return;

    DisplayEntry &di = GetDisplayObject(index);
    GFxCharacter *ch = di.GetCharacter();
    if (ch->GetDepth() != depth) return;

    di.MarkForRemove(false);

    // Moved by ActionScript, the timeline does not move it any more
    if (!ch->GetAcceptAnimMoves()) return;

    if (pos.HasCxform) ch->SetCxform(pos.ColorTransform);
    if (pos.HasMatrix) ch->SetMatrix(pos.Matrix_1);
    if (pos.BlendMode) ch->SetBlendMode(pos.BlendMode);
    if (pos.TextFilter) ch->SetFilters(*pos.TextFilter);
    ch->SetRatio(pos.Ratio);
}

void GFxDisplayList::ReplaceDisplayObject(const GFxCharPosInfo &pos, GFxCharacter *ch) {
    UInt size = (UInt)DisplayObjectArray.size();
    int depth = pos.Depth;
    int index = FindDisplayIndex(depth);
    if (index >= size) {
        AddDisplayObject(pos, ch, true);
        return;
    }

    DisplayEntry &di = GetDisplayObject(index);
    if (di.GetDepth() != depth) {
        AddDisplayObject(pos, ch, true);
        return;
    }

    GPtr<GFxCharacter> oldCh = di.pCharacter;

    ch->SetDepth(depth);
    ch->Restart();
    di.MarkForRemove(false);
    di.SetCharacter(ch);

    // What is not given is taken from the old character
    ch->SetCxform(pos.HasCxform ? pos.ColorTransform : oldCh->GetCxform());
    ch->SetMatrix(pos.HasMatrix ? pos.Matrix_1 : oldCh->GetMatrix());
    ch->SetBlendMode(pos.BlendMode ? pos.BlendMode : oldCh->GetBlendMode());
    ch->SetRatio(pos.Ratio);
    ch->SetClipDepth(pos.ClipDepth);
    if (pos.TextFilter) ch->SetFilters(*pos.TextFilter);
}

void GFxDisplayList::RemoveDisplayObject(int depth, GFxResourceId id) {
    UInt size = (UInt)DisplayObjectArray.size();
    int index = FindDisplayIndex(depth);
    if ((index >= size) || (GetDisplayObject(index).GetDepth() != depth)) return;

    if (id != GFxResourceId::InvalidId) {
        // Look for the id among the entries of this depth
        for (;;) {
            GFxCharacter *ch = GetDisplayObject(index).GetCharacter();
            if (ch->GetId() == id) break;
            if ((index + 1 >= (int)size) || (GetDisplayObject(index + 1).GetDepth() != depth)) return;
            index++;
        }
    }
    RemoveEntryAtIndex(index);
}

void GFxDisplayList::Clear() {
    UPInt i, n = DisplayObjectArray.size();
    for (i = 0; i < n; i++) {
        DisplayEntry &dobj = GetDisplayObject(i);
        if (dobj.GetCharacter()) dobj.GetCharacter()->OnEventUnload();
        dobj.GetCharacter()->SetParent(0);
    }
    DisplayObjectArray.clear();
}

void GFxDisplayList::MarkAllEntriesForRemoval() {
    UPInt i, n = DisplayObjectArray.size();
    for (i = 0; i < n; i++) {
        GFxCharacter *ch = GetDisplayObject(i).GetCharacter();
        if (!ch || ch->GetAcceptAnimMoves()) GetDisplayObject(i).MarkForRemove(true);
    }
}

void GFxDisplayList::RemoveMarkedObjects() {
    for (UInt i = 0; i < DisplayObjectArray.size(); i++) {
        if (GetDisplayObject(i).IsMarkedForRemove()) {
            RemoveEntryAtIndex(i);
            i--;
        }
    }
}

void GFxDisplayList::RemoveEntryAtIndex(UInt index) {
    GFxCharacter *ch = GetDisplayObject(index).GetCharacter();
    if (ch) ch->OnEventUnload();
    DisplayObjectArray.remove(index);
}

void GFxDisplayList::AdvanceFrame(bool nextFrame, Float framePos) {
    UPInt n = DisplayObjectArray.size();
    for (int i = (int)n - 1; i >= 0; i--) {
        // Actions can change the list
        if (n != DisplayObjectArray.size()) break;

        DisplayEntry &dobj = GetDisplayObject(i);
        if (dobj.CanAdvanceChar()) dobj.GetCharacter()->AdvanceFrame(nextFrame, framePos);
        else dobj.ClearJustLoaded();
    }
}

void GFxDisplayList::Display(GFxDisplayContext &context) {
    UInt maskCount = 0;
    int highestMaskedLayer = 0;
    GRenderer *prenderer = context.GetRenderer();

    for (UPInt i = 0, n = DisplayObjectArray.size(); i < n; i++) {
        GFxCharacter *pch = GetDisplayObject(i).GetCharacter();
        if (!pch->GetVisible() || pch->IsUsedAsMask()) continue;

        if (maskCount > 0) {
            if (pch->GetDepth() > highestMaskedLayer) {
                // Not masked by the last mask any more
                maskCount--;
                context.PopMask();
            }
        }

        // Remove masks that are not needed any more from the stencil
        if ((context.MaskStackIndexMax > context.MaskStackIndex) && (context.MaskRenderCount == 0)) {
            context.MaskRenderCount++;
            while (context.MaskStackIndexMax > context.MaskStackIndex) {
                if (context.MaskStackIndexMax <= 64) {
                    prenderer->BeginSubmitMask(GRenderer::Mask_Decrement);
                    context.MaskStack[context.MaskStackIndexMax - 1]->Display(context);
                    prenderer->EndSubmitMask();
                    context.MaskStack[context.MaskStackIndexMax - 1] = 0;
                }
                context.MaskStackIndexMax--;
            }
            context.MaskRenderCount--;
        }

        if ((pch->GetClipDepth() > 0) && (context.MaskRenderCount == 0)) {
            context.PushAndDrawMask(pch);
            highestMaskedLayer = pch->GetClipDepth();
            maskCount++;
        } else {
            prenderer->PushBlendMode(pch->GetBlendMode());
            pch->Display(context);
            prenderer->PopBlendMode();
        }
    }

    while (maskCount > 0) {
        context.PopMask();
        maskCount--;
    }
}

void GFxDisplayList::PropagateMouseEvent(const GFxEventId &id) {
    for (int i = (int)DisplayObjectArray.size() - 1; i >= 0; i--) {
        GFxCharacter *ch = GetDisplayObject(i).GetCharacter();
        if (ch->GetVisible()) {
            ch->PropagateMouseEvent(id);
            if (i >= (int)DisplayObjectArray.size()) break;
        }
    }
}

void GFxDisplayList::PropagateKeyEvent(const GFxEventId &id, int *pkeyMask) {
    for (UPInt i = 0, n = DisplayObjectArray.size(); i < n; i++) {
        GFxCharacter *ch = GetDisplayObject(i).GetCharacter();
        if (ch->GetVisible()) {
            ch->PropagateKeyEvent(id, pkeyMask);
            if (i >= DisplayObjectArray.size()) break;
        }
    }
}

void GFxDisplayList::VisitMembers(GASObjectInterface::MemberVisitor *pvisitor, UInt visitFlags) const {
    for (UInt i = 0; i < DisplayObjectArray.size(); i++) {
        GFxCharacter *ch = DisplayObjectArray[i].pCharacter;
        if (ch->IsASCharacter() && !ch->GetName().IsEmpty()) pvisitor->Visit(ch->GetName(), GASValue(ch->ToASCharacter()), 0);
    }
}
