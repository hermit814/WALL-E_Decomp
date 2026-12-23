// GFxDlist.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_33_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(int); };
struct VObj_C_6_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
#ifdef NON_MATCHING
struct VObj_0_1_9261 { virtual void f0(); virtual void f1(int, GASValue *, int); };
struct VObj_C_10_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int); };
struct VObj_C_11_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_C_24_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(int); };
struct VObj_C_25_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); };
struct VObj_C_38_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual int f38(); };
struct VObj_C_39_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual int f39(); };
struct VObj_C_5_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_C_7_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(); };
extern "C" void *__ct__8GASValueFP14GFxASCharacter(void *, void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x804AD510, size 0xC8, line 59. Compiles, but does not match the original code.
int GFxDisplayList::FindDisplayIndex(int a0) {
    int size = this->DisplayObjectArray.Size;
    int jump;
    int index;
    if (!size) {
        return 0;
    }
    jump = size >> 1;
    index = jump;
    while (true) {
        jump >>= 1;
        if (jump < 1) {
            jump = 1;
        }
        if (a0 > this->DisplayObjectArray.Buffer[index].pCharacter.pObject->Depth) {
            if (index == size - 1) {
                index = size;
                return index;
            }
            index += jump;
            continue;
        }
        if (a0 < this->DisplayObjectArray.Buffer[index].pCharacter.pObject->Depth) {
            if (!index) {
                return index;
            }
            if (a0 > this->DisplayObjectArray.Buffer[index - 1].pCharacter.pObject->Depth) {
                return index;
            }
        } else {
            break;
        }
        index -= jump;
    }
    while (true) {
        if (!index) {
            return index;
        }
        if (this->DisplayObjectArray.Buffer[index - 1].pCharacter.pObject->Depth < a0) {
            return index;
        }
        index--;
    }
}
#endif

// 0x804AD5E0, size 0x64, line 119
int GFxDisplayList::GetDisplayIndex(int depth) {
    int t1 = this->FindDisplayIndex(depth);
    if (t1 >= (int)this->DisplayObjectArray.Size || depth != this->DisplayObjectArray.Buffer[t1].pCharacter.pObject->Depth) {
        return -1;
    }
    return t1;
}

// 0x804AD650, size 0x90, line 132
GFxCharacter *GFxDisplayList::GetCharacterAtDepth(int depth) {
    int v1 = this->FindDisplayIndex(depth);
    if (v1 >= (int)this->DisplayObjectArray.Size || depth != this->DisplayObjectArray.Buffer[v1].pCharacter.pObject->Depth) {
        v1 = -1;
    }
    if (v1 != -1 && depth == this->DisplayObjectArray.Buffer[v1].pCharacter.pObject->Depth) {
        return this->DisplayObjectArray.Buffer[v1].pCharacter.pObject;
    }
    return 0;
}

// 0x804AD6E0, size 0x5E8, TODO: SwapDepths__14GFxDisplayListFii
// 0x804ADCD0, size 0x30, line 184
int GFxDisplayList::GetLargestDepthInUse() const {
    if ((int)this->DisplayObjectArray.size()) {
        return this->DisplayObjectArray[this->DisplayObjectArray.size() - 1].pCharacter.pObject->Depth;
    }
    return -1;
}

#ifdef NON_MATCHING
// 0x804ADD00, size 0x148, line 192. Compiles, but does not match the original code.
GFxASCharacter *GFxDisplayList::GetCharacterByName(GASStringContext *a0, const GASString &name) {
    unsigned long t2;
    GFxCharacter *pch;
    GFxCharacter *v1;
    GFxCharacter *t3;
    GFxCharacter *v2;
    GFxCharacter *t4;
    int i;
    GASStringNode *t1;
    t1 = name.pNode;
    if (!(int)t1->Size) {
        return 0;
    }
    pch = 0;
    t2 = this->DisplayObjectArray.size();
    if (a0->SWFVersion > 6) {
        i = 0;
        for (v1 = pch; i < (int)t2; i++) {
            t3 = this->DisplayObjectArray[i].pCharacter.pObject;
            if (t3->GetName().pNode == name.pNode) {
                pch = t3;
                goto lab18_1;
            }
        }
        pch = v1;
        lab18_1:;
    } else {
        if (!t1->pLower) {
            t1->ResolveLowercase_Impl();
        }
        i = 0;
        for (v2 = pch; i < (int)t2; i++) {
            t4 = this->DisplayObjectArray[i].pCharacter.pObject;
            GASString &t5 = t4->GetName();
            if (!t5.pNode->pLower) {
                t5.pNode->ResolveLowercase_Impl();
            }
            if (name.pNode->pLower == t5.pNode->pLower) {
                pch = t4;
                v2 = pch;
                break;
            }
        }
        pch = v2;
    }
    return (GFxASCharacter *)pch;
}
#endif

// 0x804ADE50, size 0x408, TODO: AddDisplayObject__14GFxDisplayListFRC14GFxCharPosInfoP12GFxCharacterb
#ifdef NON_MATCHING
// 0x804AE260, size 0x170, line 295. Compiles, but does not match the original code.
void GFxDisplayList::MoveDisplayObject(const GFxCharPosInfo &pos) {
    int depth = pos.Depth;
    unsigned int size = this->DisplayObjectArray.size();
    int t1 = this->FindDisplayIndex(depth);
    if ((unsigned int)t1 < size) {
        GFxCharacter *t2 = this->DisplayObjectArray[t1].pCharacter.pObject;
        if (depth == t2->Depth) {
            this->DisplayObjectArray[t1].Flags &= -3;
            if (t2->GetAcceptAnimMoves()) {
                if (pos.HasCxform) {
                    ((GASColorTransformObject *)((char *)t2 + -0x4))->SetColorTransform(pos.ColorTransform);
                }
                if (pos.HasMatrix) {
                    t2->SetMatrix(pos.Matrix_1);
                }
                if (pos.BlendMode) {
                    t2->SetBlendMode(pos.BlendMode);
                }
                if (pos.TextFilter.pObject) {
                    t2->SetFilters(*pos.TextFilter.pObject);
                }
                t2->Ratio = pos.Ratio;
            }
        }
    }
}
#endif

// 0x804AE3D0, size 0x248, TODO: ReplaceDisplayObject__14GFxDisplayListFRC14GFxCharPosInfoP12GFxCharacter
#ifdef NON_MATCHING
// 0x804AE620, size 0xE0, line 396. Compiles, but does not match the original code.
void GFxDisplayList::RemoveDisplayObject(int depth, GFxResourceId id) {
    unsigned int size = this->DisplayObjectArray.size();
    int t1 = this->FindDisplayIndex(depth);
    int index = t1;
    if ((unsigned int)t1 >= size || depth != this->DisplayObjectArray[t1].pCharacter.pObject->Depth) {
        return;
    }
    if (id.Id != 0x40000) {
        int v1 = t1 << 3;
        while (true) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)this->DisplayObjectArray.Buffer + v1 + 0x4) + 0x14) == id.Id) {
                break;
            }
            if (index + 1 >= (int)size || depth != this->DisplayObjectArray[index + 1].pCharacter.pObject->Depth) {
                return;
            }
            index++;
            v1 += 8;
        }
        this->RemoveEntryAtIndex(index);
    } else {
        this->RemoveEntryAtIndex(index);
    }
}
#endif

// 0x804AE700, size 0x11C, TODO: Clear__14GFxDisplayListFv
// 0x804AE820, size 0x9C, line 457
void GFxDisplayList::MarkAllEntriesForRemoval() {
    unsigned long i;
    unsigned long n = this->DisplayObjectArray.Size;
    i = 0;
    for (; i < n; i++) {
        GFxCharacter *t1 = this->DisplayObjectArray.Buffer[i].pCharacter.pObject;
        if (!t1 || t1->GetAcceptAnimMoves()) {
            this->DisplayObjectArray.Buffer[i].Flags = this->DisplayObjectArray.Buffer[i].Flags | 2;
        }
    }
}

// 0x804AE8C0, size 0x6C, line 469
void GFxDisplayList::RemoveMarkedObjects() {
    unsigned int i = 0;
    for (; i < this->DisplayObjectArray.Size; i++) {
        if (this->DisplayObjectArray.Buffer[i].Flags & 2) {
            this->RemoveEntryAtIndex(i);
            i--;
        }
    }
}

// 0x804AE930, size 0x174, TODO: RemoveEntryAtIndex__14GFxDisplayListFUi
#ifdef NON_MATCHING
// 0x804AEAB0, size 0xAC, line 495. Compiles, but does not match the original code.
void GFxDisplayList::AdvanceFrame(bool nextFrame, float framePos) {
    unsigned long t1 = this->DisplayObjectArray.size();
    int i = t1 - 1;
    for (; i >= 0; i--) {
        if (t1 != this->DisplayObjectArray.size()) {
            break;
        }
        if (!(this->DisplayObjectArray[i].Flags & 3)) {
            this->DisplayObjectArray[i].pCharacter.pObject->AdvanceFrame(nextFrame, framePos);
        } else {
            this->DisplayObjectArray[i].Flags &= 0xfffffffe;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804AEB60, size 0x224, line 551. Compiles, but does not match the original code.
void GFxDisplayList::Display(GFxDisplayContext &context) {
    unsigned int maskCount = 0;
    int highestMaskedLayer = 0;
    GRenderer *t1 = context.pRenderConfig.pObject->pRenderer.pObject;
    unsigned long n = this->DisplayObjectArray.Size;
    unsigned long i = 0;
    for (; i < n; i++) {
        GFxCharacter *t2 = this->DisplayObjectArray.Buffer[i].pCharacter.pObject;
        if (((VObj_C_6_005A *)t2)->f6()) {
            if (!((VObj_C_39_005A *)t2)->f39()) {
                if (maskCount && t2->Depth > highestMaskedLayer) {
                    maskCount--;
                    context.PopMask();
                }
                if (context.MaskStackIndexMax > context.MaskStackIndex && !(int)context.MaskRenderCount) {
                    context.MaskRenderCount++;
                    while (context.MaskStackIndexMax > context.MaskStackIndex) {
                        if (context.MaskStackIndexMax <= 64) {
                            ((VObj_C_24_E8EA *)t1)->f24(2);
                            ((VObj_C_24_E8EA *)*(int *)((char *)&context + context.MaskStackIndexMax * 4 + 0x44))->f24((int)&context);
                            ((VObj_C_25_663C *)t1)->f25();
                            *(int *)((char *)&context + context.MaskStackIndexMax * 4 + 0x44) = 0;
                        }
                        context.MaskStackIndexMax--;
                    }
                    context.MaskRenderCount--;
                }
                if (t2->ClipDepth && !(int)context.MaskRenderCount) {
                    context.PushAndDrawMask(t2);
                    highestMaskedLayer = t2->ClipDepth;
                    maskCount++;
                } else {
                    ((VObj_C_10_E8EA *)t1)->f10(((VObj_C_7_005A *)t2)->f7());
                    ((VObj_C_24_E8EA *)t2)->f24((int)&context);
                    ((VObj_C_11_663C *)t1)->f11();
                }
            }
        }
    }
    while (maskCount) {
        context.PopMask();
        maskCount--;
    }
}
#endif

// 0x804AED90, size 0xA0, line 624
static inline void PropagateMouseEvent_inl1(int t2, const GFxEventId &t3, int &t4, GFxDisplayList *t5) {
    int v1;
    for (v1 = t2 << 3; t2 >= 0; t2--, v1 -= 8) {
        t4 = *(int *)(v1 + (char *)t5->DisplayObjectArray.Buffer + 0x4);
        if (((VObj_C_6_005A *)t4)->f6()) {
            ((VObj_C_33_E8EA *)t4)->f33((int)&t3);
            if (t2 >= (int)t5->DisplayObjectArray.Size) {
                break;
            }
        }
    }
}
void GFxDisplayList::PropagateMouseEvent(const GFxEventId &id) {
    int t1 = this->DisplayObjectArray.Size - 1;
    PropagateMouseEvent_inl1(t1, id, t1, this);
}

// 0x804AEE30, size 0xA8, line 648
static inline GFxCharacter *PropagateKeyEvent_inl1(GFxDisplayList::DisplayEntry *t2, unsigned long t3) {
    return (&t2[t3].pCharacter)->pObject;
}
void GFxDisplayList::PropagateKeyEvent(const GFxEventId &id, int *pkeyMask) {
    unsigned int i = 0;
    unsigned long n = this->DisplayObjectArray.Size;
    for (; n > i; ++i) {
        GFxCharacter *t1 = PropagateKeyEvent_inl1(this->DisplayObjectArray.Buffer, i);
        if (t1->GetVisible()) {
            t1->PropagateKeyEvent(id, pkeyMask);
            if (i >= this->DisplayObjectArray.Size) {
                break;
            } else {
                continue;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x804AEEE0, size 0x110, line 672. Compiles, but does not match the original code.
void GFxDisplayList::VisitMembers(GASObjectInterface::MemberVisitor *pvisitor, unsigned int a1) const {
    unsigned int i = 0;
    int v2;
    GASValue tmp1;
    for (; i < this->DisplayObjectArray.Size; i++) {
        GFxCharacter *t1 = this->DisplayObjectArray.Buffer[i].pCharacter.pObject;
        int t2 = ((VObj_C_38_005A *)t1)->f38();
        v2 = 0;
        if ((unsigned int)(t2 - 2) <= 2) {
            v2 = 1;
        }
        if (v2) {
            int t3 = ((VObj_C_5_005A *)t1)->f5();
            if (*(int *)((char *)*(int *)t3 + 0x14)) {
                GFxASCharacter *t4 = t1->ToASCharacter();
                __ct__8GASValueFP14GFxASCharacter(&tmp1, t4);
                int t5 = ((VObj_C_5_005A *)t1)->f5();
                ((VObj_0_1_9261 *)pvisitor)->f1(t5, &tmp1, 0);
                if (tmp1.T.Type >= 4) {
                    tmp1.DropRefs();
                }
            }
        }
    }
}
#endif
