// GFxPlayerImpl.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_8_6_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__15GFxPlaceObject2[];
unsigned long gfc_sprintf(char *, unsigned long, const char *, ...);
extern "C" void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
struct VObj_C_41_0600 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual int f41(int, int); };
struct VObj_C_41_E649 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual int f41(int, int, int); };
struct VObj_C_5_991A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int *, GViewport *, float, float, float, float); };
struct VObj_C_6_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
template<class T0> float PixelsToTwips(float);
template<class T0> int PixelsToTwips(int);
extern "C" void *__ct__13GFxLoadStatesFP13GFxLoaderImplP14GFxSharedStateP21GFxMovieDefBindStates(void *, void *, void *, void *);
extern "C" void *__ct__14GASArrayObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__15GFxMovieDataDefFRC14GFxResourceKey(void *, void *);
extern "C" void *__ct__15GFxMovieDefImplFP21GFxMovieDefBindStatesP13GFxLoaderImplUiP18GFxSharedStateImplb(void *, void *, void *, unsigned int, void *, bool);
extern "C" void *__ct__17GFxDisplayContextFPC14GFxSharedStateP18GFxResourceWeakLibP18GFxResourceBindingfRC9GMatrix2D(void *, void *, void *, void *, float, void *);
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
extern "C" void *__ct__Q212GFxMovieRoot19ActionQueueIteratorFPQ212GFxMovieRoot15ActionQueueType(void *, void *);
extern "C" void __dl__16GNewOverrideBaseFPv(void *);
extern "C" void *__dt__14GASFunctionRefFv(void *, int);
extern "C" void *__dt__17GFxDisplayContextFv(void *, int);
extern "C" void *__dt__18GFxCharacterHandleFv(void *, int);
extern "C" void *__dt__9GASStringFv(void *, int);
extern "C" void *__dt__Q212GFxMovieRoot19ActionQueueIteratorFv(void *, int);
extern "C" long strtol(const char *, void *, int);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x80511B20, size 0x3D8, TODO: __ct__12GFxMovieRootFv
// 0x805121D0, size 0x6B8, TODO: __dt__12GFxMovieRootFv
// 0x80512890, size 0x4C, line 175
GFxSprite *GFxMovieRoot::GetLevelMovie(int a0) const {
    unsigned int i = 0;
    for (; i < this->MovieLevels.Size; i++) {
        if (a0 == this->MovieLevels.Buffer[i].Level) {
            return this->MovieLevels.Buffer[i].pSprite.pObject;
        }
    }
    return 0;
}

// 0x805128E0, size 0x4C4, TODO: SetLevelMovie__12GFxMovieRootFiP9GFxSprite
// 0x80512DB0, size 0x374, TODO: ReleaseLevelMovie__12GFxMovieRootFi
// 0x80513130, size 0x58, line 293
GFxASCharacter *GFxMovieRoot::FindTarget(const GASString &path) const {
    GFxSprite *t1 = this->pLevel0Movie;
    if (t1) {
        GASEnvironment *t2 = t1->GetASEnvironment();
        return t2->FindTarget(path, 0);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80513190, size 0x14C, line 306. Compiles, but does not match the original code.
int GFxMovieRoot::ParseLevelName(const char *a0, const char **ptail, bool a2) {
    if (!a0 || *a0 != 95) {
        return -1;
    }
    if (a2) {
        if ((((a0[1] != 108 || a0[2] != 101) || a0[3] != 118) || a0[4] != 101) || a0[5] != 108) {
            return -1;
        }
    } else {
        switch (a0[1]) {
        default:
            return -1;
        }
        if (a0[2] != 101 && a0[1] != 69) {
            return -1;
        }
        if (a0[3] != 118 && a0[1] != 86) {
            return -1;
        }
        if (a0[4] != 101 && a0[1] != 69) {
            return -1;
        }
        if (a0[5] != 108 && a0[1] != 76) {
            return -1;
        }
    }
    if ((unsigned char)(a0[6] - 48) > 9) {
        return -1;
    }
    char *ptail2;
    ptail2 = 0;
    long t1 = strtol(a0 + 6, &ptail2, 10);
    *ptail = ptail2;
    return t1;
}
#endif

// 0x805132E0, size 0xA0, line 343
GASString GFxMovieRoot::CreateNewInstanceName() {
    unsigned long t1 = this->InstanceNameCount;
    this->InstanceNameCount++;
    char pbuffer[48];
    *(int *)pbuffer = 0;
    *(int *)((char *)pbuffer + 0x4) = 0;
    *(int *)((char *)pbuffer + 0x8) = 0;
    *(int *)((char *)pbuffer + 0xc) = 0;
    *(int *)((char *)pbuffer + 0x10) = 0;
    *(int *)((char *)pbuffer + 0x14) = 0;
    *(int *)((char *)pbuffer + 0x18) = 0;
    *(int *)((char *)pbuffer + 0x1c) = 0;
    *(int *)((char *)pbuffer + 0x20) = 0;
    *(int *)((char *)pbuffer + 0x24) = 0;
    *(int *)((char *)pbuffer + 0x28) = 0;
    *(int *)((char *)pbuffer + 0x2c) = 0;
    gfc_sprintf(pbuffer, 48, "instance%u", this->InstanceNameCount);
    return ((GASStringBuiltinManager *)this->pGlobalContext.pObject->Builtins)->CreateString(pbuffer);
}

// 0x80513380, size 0x344, TODO: AddLoadQueueEntry__12GFxMovieRootFPCcPCcQ217GFxLoadQueueEntry10LoadMethod
// 0x805136D0, size 0x324, TODO: AddVarLoadQueueEntry__12GFxMovieRootFPCcPCcQ217GFxLoadQueueEntry10LoadMethod
#ifdef NON_MATCHING
// 0x80513A00, size 0x2A4, line 494. Compiles, but does not match the original code.
void GFxMovieRoot::AddLoadQueueEntry(GFxASCharacter *ptargetChar, const char *purl, GFxLoadQueueEntry::LoadMethod method, GASMovieClipLoader *pmovieClipLoader) {
    GFxLoadQueueEntry *pentry;
    int level;
    if (ptargetChar) {
        pentry = 0;
        level = -1;
        GFxSprite *t1 = ptargetChar->GASObjectInterface::ToSprite();
        if (t1) {
            level = t1->Level;
            if (level != -1) {
                ptargetChar = 0;
            }
        }
        if (ptargetChar) {
            int v3 = 0;
            void *t2 = GMemory::Alloc(56);
            pentry = (GFxLoadQueueEntry *)t2;
            GFxString tmp2;
            if (t2) {
                __ct__9GFxStringFPCc(&tmp2, (void *)purl);
                v3 = 1;
                GFxCharacterHandle *t3 = ptargetChar->GetCharacterHandle();
                __ct__9GFxStringFv(&pentry->URL);
                pentry->pCharacter.pObject = 0;
                pentry->MovieClipLoaderHolder.T.Type = 0;
                pentry->LoadVarsHolder.T.Type = 0;
                int v4;
                if (tmp2.pData->Data) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
                pentry->Type = (LoadType)v4;
                if (t3) {
                    t3->RefCount++;
                }
                GFxCharacterHandle *t4 = pentry->pCharacter.pObject;
                if (t4) {
                    int t5 = t4->RefCount;
                    t4->RefCount--;
                    if (t4->RefCount <= 0) {
                        __dt__18GFxCharacterHandleFv(t4, 1);
                    }
                }
                pentry->pCharacter.pObject = t3;
                pentry->Method = method;
                pentry->Level = -1;
                pentry->pNext = 0;
                pentry->URL.operator=(tmp2);
            }
            if (v3) {
                if (!(GAtomic_ExchangeAdd((unsigned long *)&tmp2.pData->RefCount, 0xffffffff) - 1)) {
                    GMemory::Free(tmp2.pData);
                }
            }
        } else if (level != -1) {
            int v5 = 0;
            void *t6 = GMemory::Alloc(56);
            pentry = (GFxLoadQueueEntry *)t6;
            GFxString tmp1;
            if (t6) {
                __ct__9GFxStringFPCc(&tmp1, (void *)purl);
                v5 = 1;
                __ct__9GFxStringFv(&pentry->URL);
                pentry->pCharacter.pObject = 0;
                pentry->MovieClipLoaderHolder.T.Type = 0;
                pentry->LoadVarsHolder.T.Type = 0;
                int v6;
                if (tmp1.pData->Data) {
                    v6 = 0;
                } else {
                    v6 = 1;
                }
                pentry->Type = (LoadType)(v6 | 2);
                GFxCharacterHandle *t7 = pentry->pCharacter.pObject;
                if (t7) {
                    int t8 = t7->RefCount;
                    t7->RefCount--;
                    if (t7->RefCount <= 0) {
                        __dt__18GFxCharacterHandleFv(t7, 1);
                    }
                }
                pentry->pCharacter.pObject = 0;
                pentry->Method = method;
                pentry->Level = level;
                pentry->pNext = 0;
                pentry->URL.operator=(tmp1);
            }
            if (v5) {
                if (!(GAtomic_ExchangeAdd((unsigned long *)&tmp1.pData->RefCount, 0xffffffff) - 1)) {
                    GMemory::Free(tmp1.pData);
                }
            }
        }
        if (pentry) {
            pentry->MovieClipLoaderHolder.SetAsObject(pmovieClipLoader);
            GFxLoadQueueEntry *t9 = this->pLoadQueueHead;
            if (!t9) {
                this->pLoadQueueHead = pentry;
                return;
            }
            GFxLoadQueueEntry *v7;
            for (v7 = t9; v7->pNext; v7 = v7->pNext) {
            }
            v7->pNext = pentry;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80513CB0, size 0x264, line 537. Compiles, but does not match the original code.
void GFxMovieRoot::AddVarLoadQueueEntry(GFxASCharacter *ptargetChar, const char *purl, GFxLoadQueueEntry::LoadMethod method) {
    GFxString tmp1;
    GFxString tmp2;
    if (ptargetChar) {
        GFxSprite *t1 = ptargetChar->GASObjectInterface::ToSprite();
        GFxASCharacter *v3;
        if (t1 && t1->Level != -1) {
            v3 = 0;
        } else {
            v3 = ptargetChar;
        }
        void *v6;
        if (v3) {
            void *t2 = GMemory::Alloc(56);
            int v4;
            if (t2) {
                __ct__9GFxStringFPCc(&tmp2, (void *)purl);
                GFxCharacterHandle *t3 = v3->GetCharacterHandle();
                __ct__9GFxStringFv(((char *)t2 + 0xc));
                ((GFxLoadQueueEntry *)t2)->pCharacter.pObject = 0;
                ((GFxLoadQueueEntry *)t2)->MovieClipLoaderHolder.T.Type = 0;
                ((GFxLoadQueueEntry *)t2)->LoadVarsHolder.T.Type = 0;
                ((GFxLoadQueueEntry *)t2)->Type = (LoadType)4;
                if (t3) {
                    t3->RefCount = t3->RefCount + 1;
                }
                GFxCharacterHandle *t4 = ((GFxLoadQueueEntry *)t2)->pCharacter.pObject;
                if (t4) {
                    int t5 = t4->RefCount - 1;
                    t4->RefCount = t5;
                    if (t5 <= 0) {
                        __dt__18GFxCharacterHandleFv(t4, 1);
                    }
                }
                ((GFxLoadQueueEntry *)t2)->pCharacter.pObject = t3;
                ((GFxLoadQueueEntry *)t2)->Method = method;
                ((GFxLoadQueueEntry *)t2)->Level = -1;
                ((GFxLoadQueueEntry *)t2)->pNext = 0;
                ((GFxString *)((char *)t2 + 0xc))->operator=(tmp2);
                v4 = 1;
            } else {
                v4 = 0;
            }
            if (v4) {
                if (!(GAtomic_ExchangeAdd((unsigned long *)&tmp2.pData->RefCount, 0xffffffff) - 1)) {
                    GMemory::Free(tmp2.pData);
                }
            }
            v6 = t2;
        } else {
            GFxLoadQueueEntry *pentry;
            if (t1->Level != -1) {
                void *t6 = GMemory::Alloc(56);
                int v5;
                if (t6) {
                    __ct__9GFxStringFPCc(&tmp1, (void *)purl);
                    __ct__9GFxStringFv(((char *)t6 + 0xc));
                    ((GFxLoadQueueEntry *)t6)->pCharacter.pObject = 0;
                    ((GFxLoadQueueEntry *)t6)->MovieClipLoaderHolder.T.Type = 0;
                    ((GFxLoadQueueEntry *)t6)->LoadVarsHolder.T.Type = 0;
                    ((GFxLoadQueueEntry *)t6)->Type = (LoadType)6;
                    GFxCharacterHandle *t7 = ((GFxLoadQueueEntry *)t6)->pCharacter.pObject;
                    if (t7) {
                        int t8 = t7->RefCount - 1;
                        t7->RefCount = t8;
                        if (t8 <= 0) {
                            __dt__18GFxCharacterHandleFv(t7, 1);
                        }
                    }
                    ((GFxLoadQueueEntry *)t6)->pCharacter.pObject = 0;
                    ((GFxLoadQueueEntry *)t6)->Method = method;
                    ((GFxLoadQueueEntry *)t6)->Level = t1->Level;
                    ((GFxLoadQueueEntry *)t6)->pNext = 0;
                    ((GFxString *)((char *)t6 + 0xc))->operator=(tmp1);
                    v5 = 1;
                } else {
                    v5 = 0;
                }
                if (v5) {
                    if (!(GAtomic_ExchangeAdd((unsigned long *)&tmp1.pData->RefCount, 0xffffffff) - 1)) {
                        GMemory::Free(tmp1.pData);
                    }
                }
                pentry = (GFxLoadQueueEntry *)t6;
            } else {
                pentry = 0;
            }
            v6 = pentry;
        }
        if (v6) {
            GFxLoadQueueEntry *t9 = this->pLoadQueueHead;
            if (!t9) {
                this->pLoadQueueHead = (GFxLoadQueueEntry *)v6;
            } else {
                GFxLoadQueueEntry *v7 = t9;
                while (v7->pNext) {
                    v7 = v7->pNext;
                }
                v7->pNext = (GFxLoadQueueEntry *)v6;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80513F20, size 0x14C, line 578. Compiles, but does not match the original code.
void GFxMovieRoot::AddVarLoadQueueEntry(GASLoadVarsObject *ploadVars, const char *purl, GFxLoadQueueEntry::LoadMethod method) {
    GFxString tmp1;
    void *t1 = GMemory::Alloc(56);
    int v2;
    if (t1) {
        __ct__9GFxStringFPCc(&tmp1, (void *)purl);
        __ct__9GFxStringFv(((char *)t1 + 0xc));
        ((GFxLoadQueueEntry *)t1)->pCharacter.pObject = 0;
        ((GFxLoadQueueEntry *)t1)->MovieClipLoaderHolder.T.Type = 0;
        ((GFxLoadQueueEntry *)t1)->LoadVarsHolder.T.Type = 0;
        ((GFxLoadQueueEntry *)t1)->Type = (LoadType)4;
        GFxCharacterHandle *t2 = ((GFxLoadQueueEntry *)t1)->pCharacter.pObject;
        if (t2) {
            int t3 = t2->RefCount - 1;
            t2->RefCount = t3;
            if (t3 <= 0) {
                __dt__18GFxCharacterHandleFv(t2, 1);
            }
        }
        ((GFxLoadQueueEntry *)t1)->pCharacter.pObject = 0;
        ((GFxLoadQueueEntry *)t1)->Method = method;
        ((GFxLoadQueueEntry *)t1)->Level = -1;
        ((GFxLoadQueueEntry *)t1)->pNext = 0;
        ((GFxString *)((char *)t1 + 0xc))->operator=(tmp1);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2) {
        if (!(GAtomic_ExchangeAdd((unsigned long *)&tmp1.pData->RefCount, 0xffffffff) - 1)) {
            GMemory::Free(tmp1.pData);
        }
    }
    if (t1) {
        ((GASValue *)((char *)t1 + 0x28))->SetAsObject(ploadVars);
        GFxLoadQueueEntry *t4 = this->pLoadQueueHead;
        if (!t4) {
            this->pLoadQueueHead = (GFxLoadQueueEntry *)t1;
        } else {
            GFxLoadQueueEntry *v3 = t4;
            while (v3->pNext) {
                v3 = v3->pNext;
            }
            v3->pNext = (GFxLoadQueueEntry *)t1;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80514070, size 0x214, line 592. Compiles, but does not match the original code.
GFxMovieDefImpl *GFxMovieRoot::CreateImageMovieDef(GFxImageResource *pimageResource, bool bilinear, const char *purl, GFxLoadStates *pls) {
    GFxMovieDefImpl *pdefImpl = 0;
    GFxLoadStates *v1 = 0;
    if (!pls) {
        void *t1 = GRefCountBaseImpl::operator new(64);
        pls = (GFxLoadStates *)t1;
        if (t1) {
            GFxSharedState *c1 = static_cast<GFxSharedState *>(this->pSharedState.pObject);
            pls = (GFxLoadStates *)__ct__13GFxLoadStatesFP13GFxLoaderImplP14GFxSharedStateP21GFxMovieDefBindStates(t1, this->pLevel0Def.pObject->pLoaderImpl.pObject, c1, 0);
        }
        if (v1) {
            ((void (*)(int, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(0, 0);
        }
        v1 = pls;
    }
    if (pimageResource) {
        GFxResourceKey createKey = GFxMovieDataDef::CreateMovieFileKey(purl, 0x0ULL, 0, 0);
        GFxMovieDataDef *v3 = new GFxMovieDataDef(createKey);
        if (!v3) {
            if (v3) {
                ((GFxResource *)v3)->Release();
            }
            if (v1) {
                v1->Release(0);
            }
            return 0;
        }
        ((GFxMovieDataDef *)v3)->InitImageFileMovieDef(purl, 0, pimageResource, bilinear);
        pls->pBindStates.pObject->SetDataDef((GFxMovieDataDef *)v3);
        void *t3 = GASValue::operator new(104);
        void *v4;
        if (t3) {
            GFxMovieDefBindStates *t4 = pls->pBindStates.pObject;
            GFxLoaderImpl *t5 = pls->pLoaderImpl.pObject;
            GFxSharedStateImpl *t6 = this->pSharedState.pObject->pDelegate.pObject;
            void *t7 = __ct__15GFxMovieDefImplFP21GFxMovieDefBindStatesP13GFxLoaderImplUiP18GFxSharedStateImplb(t3, t4, t5, 0, t6, true);
            v4 = t7;
        } else {
            v4 = t3;
        }
        pdefImpl = (GFxMovieDefImpl *)v4;
        if (v3) {
            ((GFxResource *)v3)->Release();
        }
    }
    if (v1) {
        v1->Release(0);
    }
    return pdefImpl;
}
#endif

// 0x80514290, size 0x1770, TODO: ProcessLoadQueue__12GFxMovieRootFv
#ifdef NON_MATCHING
// 0x80515A00, size 0x88, line 995. Compiles, but does not match the original code.
bool GFxMovieRoot::GetLevel0Path(GFxString *ppath) const {
    if (!this->pLevel0Movie) {
        ppath->Clear();
        return false;
    }
    ppath->operator=(this->pLevel0Def.pObject->GetFileURL());
    if (!GFxURLBuilder::ExtractFilePath(ppath)) {
        ppath->Clear();
        return false;
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80515A90, size 0x17C, line 1020. Compiles, but does not match the original code.
void GFxMovieRoot::DragState::InitCenterDelta(bool a0) {
    this->LockCenter = a0;
    bool t1 = this->LockCenter;
    if (!t1) {
        GMatrix2D parentWorldMat;
        GFxCharacter *pchar = this->pCharacter;
        GFxASCharacter *t2 = pchar->pParent;
        if (t2) {
            GMatrix2D tmp1;
            t2->GetWorldMatrix(&tmp1);
            ((GFxCharacter *)((char *)&parentWorldMat + -0x4c))->SetMatrix(tmp1);
        }
        int x;
        int y;
        int buttons;
        pchar->GetMovieRoot()->GetMouseState(&x, &y, &buttons);
        float t3 = (float)y;
        GPoint<float> worldMouse;
        float t4 = PixelsToTwips<float>(t3);
        worldMouse.x = PixelsToTwips<float>((float)x);
        worldMouse.y = t4;
        GPoint<float> parentMouse;
        parentWorldMat.TransformByInverse(&parentMouse, worldMouse);
        GMatrix2D local;
        ((GFxCharacter *)((char *)&local + -0x4c))->SetMatrix(pchar->Matrix_1);
        this->CenterDelta.x = pchar->Matrix_1.M_[0][2] - parentMouse.x;
        this->CenterDelta.y = pchar->Matrix_1.M_[1][2] - parentMouse.y;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80515C10, size 0x74, line 1055. Compiles, but does not match the original code.
GFxMovieRoot::ActionQueueType::ActionQueueType() {
    this->Entries[0].pInsertEntry = 0;
    this->Entries[0].pLastEntry = 0;
    this->Entries[0].pActionRoot = 0;
    if (&this->Entries[1] < (GFxMovieRoot::ActionQueueEntry *)&this->ModId && &this->Entries[1] < (GFxMovieRoot::ActionQueueEntry *)&this->ModId) {
        int i;
        for (i = 0; i < (int)(((int)((char *)this + 0x5f) - (int)&this->Entries[1]) / 12); i++) {
            (&this->Entries[1])[i].pInsertEntry = 0;
            (&this->Entries[1])[i].pLastEntry = 0;
            (&this->Entries[1])[i].pActionRoot = 0;
        }
    }
    this->ModId = 1;
    this->pFreeEntry = 0;
    unsigned int t1 = GFxMovieRoot::ActionQueueType::LastSessionId;
    GFxMovieRoot::ActionQueueType::LastSessionId++;
    this->CurrentSessionId = GFxMovieRoot::ActionQueueType::LastSessionId;
    this->FreeEntriesCount = 0;
}
#endif

#ifdef NON_MATCHING
// 0x80515C90, size 0xBC, line 1063. Compiles, but does not match the original code.
static inline GFxMovieRoot::ActionEntry *_l1(GFxMovieRoot::ActionEntry *pcur) {
    if (pcur) {
        pcur->FunctionParams.~garray();
        __dt__14GASFunctionRefFv(&pcur->Function, -1);
        pcur->pActionBuffer.~GPtr();
        pcur->pCharacter.~GPtr();
        GASValue::operator delete(pcur);
    }
    return pcur;
}
GFxMovieRoot::ActionQueueType::~ActionQueueType() {
    this->Clear();
    GFxMovieRoot::ActionEntry *pcur = this->pFreeEntry;
    while (pcur) {
        GFxMovieRoot::ActionEntry *pnext = pcur->pNextEntry;
        pcur = _l1(pcur);
        pcur = pnext;
    }
}
#endif

// 0x80515D50, size 0xD8, line 1076
void GFxMovieRoot::ActionQueueType::FlushOnLoadQueues() {
    if (!this->Entries[5].pActionRoot) {
        if (!this->Entries[6].pActionRoot) {
            return;
        }
    }
    if (this->Entries[5].pActionRoot) {
        if (!this->Entries[4].pInsertEntry) {
            this->Entries[5].pLastEntry->pNextEntry = this->Entries[4].pActionRoot;
            this->Entries[4].pActionRoot = this->Entries[5].pActionRoot;
        } else {
            this->Entries[5].pLastEntry->pNextEntry = this->Entries[4].pInsertEntry->pNextEntry;
            this->Entries[4].pInsertEntry->pNextEntry = this->Entries[5].pActionRoot;
        }
        this->Entries[4].pInsertEntry = this->Entries[5].pLastEntry;
        this->Entries[5].pInsertEntry = 0;
        this->Entries[5].pLastEntry = 0;
        this->Entries[5].pActionRoot = 0;
    }
    if (!this->Entries[6].pActionRoot) {
        return;
    }
    if (!this->Entries[4].pInsertEntry) {
        this->Entries[6].pLastEntry->pNextEntry = this->Entries[4].pActionRoot;
        this->Entries[4].pActionRoot = this->Entries[6].pActionRoot;
    } else {
        this->Entries[6].pLastEntry->pNextEntry = this->Entries[4].pInsertEntry->pNextEntry;
        this->Entries[4].pInsertEntry->pNextEntry = this->Entries[6].pActionRoot;
    }
    this->Entries[4].pInsertEntry = this->Entries[6].pLastEntry;
    this->Entries[6].pInsertEntry = 0;
    this->Entries[6].pLastEntry = 0;
    this->Entries[6].pActionRoot = 0;
}

// 0x80515E30, size 0x164, line 1121
GFxMovieRoot::ActionEntry *GFxMovieRoot::ActionQueueType::InsertEntry(GFxActionPriority::Priority prio) {
    GFxMovieRoot::ActionEntry *p;
    p = this->pFreeEntry;
    if (p) {
        this->pFreeEntry = p->pNextEntry;
        p->pNextEntry = 0;
        this->FreeEntriesCount--;
    } else {
        void *t1 = GMemory::Alloc(60);
        p = (GFxMovieRoot::ActionEntry *)t1;
        if (t1) {
            ((GFxMovieRoot::ActionEntry *)t1)->pCharacter.pObject = 0;
            ((GFxMovieRoot::ActionEntry *)t1)->pActionBuffer.pObject = 0;
            ((GFxMovieRoot::ActionEntry *)t1)->EventId.WcharCode = 0;
            ((GFxMovieRoot::ActionEntry *)t1)->EventId.KeyCode = 0;
            ((GFxMovieRoot::ActionEntry *)t1)->EventId.Id = 0;
            ((GFxMovieRoot::ActionEntry *)t1)->EventId.AsciiCode = 0;
            ((GFxMovieRoot::ActionEntry *)t1)->EventId.SpecialKeysState.States = 0;
            ((GASFunctionRefBase *)((char *)t1 + 0x1c))->Init(0, 0);
            p->FunctionParams.Buffer = 0;
            p->FunctionParams.Size = 0;
            p->FunctionParams.BufferSize = 0;
            p->pNextEntry = 0;
            p->Type = (EntryType)0;
            if (p->pActionBuffer.pObject) {
                p->pActionBuffer.pObject->pRefCountImpl->pRelease(p->pActionBuffer.pObject, 0);
            }
            p->pActionBuffer.pObject = 0;
            p->SessionId = 0;
        }
        if (!p) {
            return 0;
        }
    }
    GFxMovieRoot::ActionQueueEntry &actionQueueEntry = *(GFxMovieRoot::ActionQueueEntry *)((char *)this + prio * 12);
    if (!actionQueueEntry.pInsertEntry) {
        p->pNextEntry = actionQueueEntry.pActionRoot;
        actionQueueEntry.pActionRoot = p;
    } else {
        p->pNextEntry = actionQueueEntry.pInsertEntry->pNextEntry;
        actionQueueEntry.pInsertEntry->pNextEntry = p;
    }
    actionQueueEntry.pInsertEntry = p;
    if (!p->pNextEntry) {
        actionQueueEntry.pLastEntry = p;
    }
    p->SessionId = this->CurrentSessionId;
    this->ModId++;
    return p;
}

// 0x80515FA0, size 0x184, TODO: AddToFreeList__Q212GFxMovieRoot15ActionQueueTypeFPQ212GFxMovieRoot11ActionEntry
#ifdef NON_MATCHING
// 0x80516130, size 0x44, line 1173. Compiles, but does not match the original code.
void GFxMovieRoot::ActionQueueType::Clear() {
    GFxMovieRoot::ActionQueueIterator iter(this);
    do {
    } while (iter.getNext());
    __dt__Q212GFxMovieRoot19ActionQueueIteratorFv(&iter, -1);
}
#endif

// 0x80516180, size 0x28, line 1180
unsigned int GFxMovieRoot::ActionQueueType::StartNewSession(unsigned int *a0) {
    if (a0) {
        *a0 = this->CurrentSessionId;
    }
    unsigned int t1 = GFxMovieRoot::ActionQueueType::LastSessionId + 1;
    GFxMovieRoot::ActionQueueType::LastSessionId = t1;
    this->CurrentSessionId = t1;
    return t1;
}

// 0x805161B0, size 0x18, line 1187
GFxMovieRoot::ActionQueueIterator::ActionQueueIterator(GFxMovieRoot::ActionQueueType *a0) {
    this->pActionQueue = a0;
    this->ModId = 0;
    this->CurrentPrio = 0;
    this->pLastEntry = 0;
}

// 0x805161D0, size 0x64, line 1196
GFxMovieRoot::ActionQueueIterator::~ActionQueueIterator() {
    if (this->pLastEntry) {
        this->pActionQueue->AddToFreeList(this->pLastEntry);
    }
}

// 0x80516240, size 0x138, TODO: getNext__Q212GFxMovieRoot19ActionQueueIteratorFv
// 0x80516380, size 0x150, line 1241
GFxMovieRoot::ActionEntry *GFxMovieRoot::ActionQueueSessionIterator::getNext() {
    if (this->pActionQueue->ModId != this->ModId) {
        this->CurrentPrio = 0;
        this->ModId = this->pActionQueue->ModId;
    }
    GFxMovieRoot::ActionEntry *pcurEntry = 0;
    while (this->CurrentPrio < 7) {
        pcurEntry = this->pActionQueue->Entries[this->CurrentPrio].pActionRoot;
        GFxMovieRoot::ActionEntry *pprevEntry = 0;
        while (pcurEntry && pcurEntry->SessionId != this->SessionId) {
            pprevEntry = pcurEntry;
            pcurEntry = pcurEntry->pNextEntry;
        }
        if (pcurEntry) {
            if (!pprevEntry) {
                this->pActionQueue->Entries[this->CurrentPrio].pActionRoot = pcurEntry->pNextEntry;
            } else {
                pprevEntry->pNextEntry = pcurEntry->pNextEntry;
            }
            if (!pcurEntry->pNextEntry) {
                this->pActionQueue->Entries[this->CurrentPrio].pLastEntry = pprevEntry;
            }
            if (pcurEntry == this->pActionQueue->Entries[this->CurrentPrio].pInsertEntry) {
                if (!pcurEntry->pNextEntry) {
                    this->pActionQueue->Entries[this->CurrentPrio].pInsertEntry = pprevEntry;
                } else {
                    this->pActionQueue->Entries[this->CurrentPrio].pInsertEntry = pcurEntry->pNextEntry;
                }
            }
            pcurEntry->pNextEntry = 0;
            break;
        }
        this->CurrentPrio++;
    }
    if (this->pLastEntry) {
        this->pActionQueue->AddToFreeList(this->pLastEntry);
    }
    this->pLastEntry = pcurEntry;
    return pcurEntry;
}

// 0x805164D0, size 0x68, TODO: DoActions__12GFxMovieRootFv
// 0x80516540, size 0x6C, TODO: DoActionsForSession__12GFxMovieRootFUi
// 0x805165B0, size 0x138, line 1317
void GFxMovieRoot::ActionEntry::Execute(GFxMovieRoot *a0) const {
    GFxCharacterHandle *t1 = this->pCharacter.pObject;
    GFxASCharacter *t2 = t1->ResolveCharacter(a0);
    if (t2) {
        t2->pRefCountImpl->pAddRef(t2);
    }
    if (!t2) {
        if (t2) {
            t2->pRefCountImpl->pRelease(t2, 0);
        }
    } else {
        switch (this->Type) {
        case (EntryType)1:
            t2->ExecuteBuffer(this->pActionBuffer.pObject);
            break;
        case (EntryType)2:
            t2->ExecuteEvent(this->EventId);
            break;
        case (EntryType)3:
            t2->ExecuteFunction(this->Function, this->FunctionParams);
            break;
        case (EntryType)4:
            t2->ExecuteCFunction((void (*)(const GASFnCall &))this->CFunction, this->FunctionParams);
            break;
        }
        if (t2) {
            t2->pRefCountImpl->pRelease(t2, 0);
        }
    }
}

// 0x805166F0, size 0x274, TODO: SetViewport__12GFxMovieRootFRC9GViewport
#ifdef NON_MATCHING
// 0x80516970, size 0x650, line 1378. Compiles, but does not match the original code.
void GFxMovieRoot::UpdateViewport() {
    if (this->pLevel0Def.pObject) {
        GFxMovieView::ScaleModeType t1 = this->ViewScaleMode;
        GRect<float> viewportRect;
        viewportRect.Right = 20.0f * (float)(this->Viewport.Left + this->Viewport.Width);
        viewportRect.Top = 20.0f * (float)this->Viewport.Top;
        viewportRect.Left = 20.0f * (float)this->Viewport.Left;
        viewportRect.Bottom = 20.0f * (float)(this->Viewport.Top + this->Viewport.Height);
        float t2 = 20.0f * (float)(this->Viewport.Left + this->Viewport.Width) - 20.0f * (float)this->Viewport.Left;
        float t3 = 20.0f * (float)(this->Viewport.Top + this->Viewport.Height) - 20.0f * (float)this->Viewport.Top;
        float t4 = this->pLevel0Def.pObject->pBindStates.pObject->pDataDef.pObject->Header.FrameRect.Bottom;
        float t5 = this->pLevel0Def.pObject->pBindStates.pObject->pDataDef.pObject->Header.FrameRect.Top;
        float t6 = this->pLevel0Def.pObject->pBindStates.pObject->pDataDef.pObject->Header.FrameRect.Right;
        float t7 = this->pLevel0Def.pObject->pBindStates.pObject->pDataDef.pObject->Header.FrameRect.Left;
        float t8 = t6 - t7;
        float t9 = t4 - t5;
        float frameHeight;
        switch (t1) {
        case (GFxMovieView::ScaleModeType)0: {
            float scaledViewWidth = this->Viewport.Scale * (t2 * this->Viewport.AspectRatio);
            float scaledViewHieght = t3 * this->Viewport.Scale;
            switch (this->ViewAlignment) {
            case (GFxMovieView::AlignType)0:
                this->VisibleFrameRect.Left = (float)PixelsToTwips<int>((int)((t8 * 0.5f - scaledViewWidth * 0.5f) / 20.0f));
                this->VisibleFrameRect.Top = (float)PixelsToTwips<int>((int)((t9 * 0.5f - scaledViewHieght * 0.5f) / 20.0f));
                break;
            case (GFxMovieView::AlignType)5: {
                frameHeight = 0.0f;
                this->VisibleFrameRect.Left = frameHeight;
                this->VisibleFrameRect.Top = frameHeight;
                break;
            }
            case (GFxMovieView::AlignType)1: {
                this->VisibleFrameRect.Left = (float)PixelsToTwips<int>((int)((t8 * 0.5f - scaledViewWidth * 0.5f) / 20.0f));
                this->VisibleFrameRect.Top = 0.0f;
                break;
            }
            case (GFxMovieView::AlignType)6:
                this->VisibleFrameRect.Left = t8 - scaledViewWidth;
                this->VisibleFrameRect.Top = 0.0f;
                break;
            case (GFxMovieView::AlignType)7:
                this->VisibleFrameRect.Left = 0.0f;
                this->VisibleFrameRect.Top = t9 - scaledViewHieght;
                break;
            case (GFxMovieView::AlignType)2: {
                this->VisibleFrameRect.Left = (float)PixelsToTwips<int>((int)((t8 * 0.5f - scaledViewWidth * 0.5f) / 20.0f));
                this->VisibleFrameRect.Top = t9 - scaledViewHieght;
                break;
            }
            case (GFxMovieView::AlignType)8:
                this->VisibleFrameRect.Left = t8 - scaledViewWidth;
                this->VisibleFrameRect.Top = t9 - scaledViewHieght;
                break;
            case (GFxMovieView::AlignType)3:
                this->VisibleFrameRect.Left = 0.0f;
                this->VisibleFrameRect.Top = (float)PixelsToTwips<int>((int)((t9 * 0.5f - scaledViewHieght * 0.5f) / 20.0f));
                break;
            case (GFxMovieView::AlignType)4:
                this->VisibleFrameRect.Left = t8 - scaledViewWidth;
                this->VisibleFrameRect.Top = (float)PixelsToTwips<int>((int)((t9 * 0.5f - scaledViewHieght * 0.5f) / 20.0f));
                break;
            }
            this->VisibleFrameRect.Right = this->VisibleFrameRect.Left + scaledViewWidth;
            this->VisibleFrameRect.Bottom = this->VisibleFrameRect.Top + scaledViewHieght;
            this->ViewOffsetX = this->VisibleFrameRect.Left / 20.0f;
            this->ViewOffsetY = this->VisibleFrameRect.Top / 20.0f;
            frameHeight = this->Viewport.Scale;
            this->ViewScaleX = this->Viewport.AspectRatio * frameHeight;
            this->ViewScaleY = frameHeight;
            break;
        }
        case (GFxMovieView::ScaleModeType)1:
        case (GFxMovieView::ScaleModeType)3: {
            float viewWidthWithRatio = t2 * this->Viewport.AspectRatio;
            float visibleHeight;
            float v1;
            if (t1 == 1 && viewWidthWithRatio / t8 < t3 / t9) {
                visibleHeight = t8 * t3 / viewWidthWithRatio;
                v1 = 0.0f;
                this->VisibleFrameRect.Left = v1;
                this->VisibleFrameRect.Top = t9 * 0.5f - visibleHeight * 0.5f;
                this->VisibleFrameRect.Right = v1 + t8;
                this->VisibleFrameRect.Bottom = t9 * 0.5f - visibleHeight * 0.5f + visibleHeight;
                this->ViewOffsetX = v1;
                this->ViewOffsetY = (t9 * 0.5f - visibleHeight * 0.5f) / 20.0f;
                if (t2 != v1) {
                    v1 = t8 / t2;
                }
                this->ViewScaleX = v1;
                this->ViewScaleY = (float)(double)v1 / this->Viewport.AspectRatio;
            } else if (t1 == 3 && viewWidthWithRatio / t8 > t3 / t9) {
                visibleHeight = t8 * t3 / viewWidthWithRatio;
                v1 = 0.0f;
                this->VisibleFrameRect.Left = v1;
                this->VisibleFrameRect.Top = t9 * 0.5f - visibleHeight * 0.5f;
                this->VisibleFrameRect.Right = v1 + t8;
                this->VisibleFrameRect.Bottom = t9 * 0.5f - visibleHeight * 0.5f + visibleHeight;
                this->ViewOffsetX = v1;
                this->ViewOffsetY = (t9 * 0.5f - visibleHeight * 0.5f) / 20.0f;
                if (t2 != v1) {
                    v1 = t8 / t2;
                }
                this->ViewScaleX = v1;
                this->ViewScaleY = (float)(double)v1 / this->Viewport.AspectRatio;
            } else {
                float visibleWidth = t9 * viewWidthWithRatio / t3;
                this->VisibleFrameRect.Left = t8 * 0.5f - visibleWidth * 0.5f;
                viewWidthWithRatio = 0.0f;
                this->VisibleFrameRect.Top = viewWidthWithRatio;
                this->VisibleFrameRect.Right = t8 * 0.5f - visibleWidth * 0.5f + visibleWidth;
                this->VisibleFrameRect.Bottom = viewWidthWithRatio + t9;
                this->ViewOffsetX = (t8 * 0.5f - visibleWidth * 0.5f) / 20.0f;
                this->ViewOffsetY = viewWidthWithRatio;
                if (t3 != viewWidthWithRatio) {
                    viewWidthWithRatio = t9 / t3;
                }
                this->ViewScaleY = viewWidthWithRatio;
                this->ViewScaleX = (float)(double)viewWidthWithRatio * this->Viewport.AspectRatio;
            }
            break;
        }
        case (GFxMovieView::ScaleModeType)2: {
            float v3 = 0.0f;
            this->VisibleFrameRect.Top = v3;
            this->VisibleFrameRect.Left = v3;
            this->VisibleFrameRect.Right = v3 + t8;
            this->VisibleFrameRect.Bottom = v3 + t9;
            this->ViewOffsetY = v3;
            this->ViewOffsetX = v3;
            if (t2 != v3) {
                v3 = (v3 + t8 - v3) / t2;
            }
            this->ViewScaleX = v3;
            frameHeight = 0.0f;
            if (t3 != frameHeight) {
                frameHeight = (this->VisibleFrameRect.Bottom - this->VisibleFrameRect.Top) / t3;
            }
            this->ViewScaleY = frameHeight;
            break;
        }
        }
        if (1.0f / this->ViewScaleY < 1.0f / this->ViewScaleX) {
            frameHeight = 1.0f / this->ViewScaleX;
        } else {
            frameHeight = 1.0f / this->ViewScaleY;
        }
        this->PixelScale = frameHeight;
    } else {
        this->ViewOffsetY = 0.0f;
        this->ViewOffsetX = 0.0f;
        this->ViewScaleY = 1.0f;
        this->ViewScaleX = 1.0f;
        this->PixelScale = 1.0f;
    }
    this->ViewportMatrix.M_[0][0] = 1.0f * ((float)this->Viewport.Width / (this->VisibleFrameRect.Right - ((const GFxMovieRoot *)this)->VisibleFrameRect.Left));
    this->ViewportMatrix.M_[0][1] = 0.0f * ((float)this->Viewport.Width / (this->VisibleFrameRect.Right - ((const GFxMovieRoot *)this)->VisibleFrameRect.Left));
    this->ViewportMatrix.M_[1][0] = 0.0f * ((float)this->Viewport.Height / (this->VisibleFrameRect.Bottom - ((const GFxMovieRoot *)this)->VisibleFrameRect.Top));
    this->ViewportMatrix.M_[1][1] = 1.0f * ((float)this->Viewport.Height / (this->VisibleFrameRect.Bottom - ((const GFxMovieRoot *)this)->VisibleFrameRect.Top));
    this->ViewportMatrix.M_[0][2] = (float)-this->VisibleFrameRect.Left * ((float)this->Viewport.Width / (this->VisibleFrameRect.Right - ((const GFxMovieRoot *)this)->VisibleFrameRect.Left)) + (float)this->Viewport.Left;
    this->ViewportMatrix.M_[1][2] = (float)-this->VisibleFrameRect.Top * ((float)this->Viewport.Height / (this->VisibleFrameRect.Bottom - ((const GFxMovieRoot *)this)->VisibleFrameRect.Top)) + (float)this->Viewport.Top;
}
#endif

// 0x80516FC0, size 0x6C, line 1521
void GFxMovieRoot::GetViewport(GViewport *a0) const {
    ((GRange *)a0)->operator=(*(const GRange *)&this->Viewport);
    ((GRange *)&a0->Left)->operator=(*(const GRange *)&this->Viewport.Left);
    ((GRange *)&a0->Width)->operator=(*(const GRange *)&this->Viewport.Width);
    ((GRange *)&a0->ScissorLeft)->operator=(*(const GRange *)&this->Viewport.ScissorLeft);
    ((GRange *)&a0->ScissorWidth)->operator=(*(const GRange *)&this->Viewport.ScissorWidth);
    a0->Scale = this->Viewport.Scale;
    a0->AspectRatio = this->Viewport.AspectRatio;
    a0->Flags = this->Viewport.Flags;
}

// 0x80517030, size 0x8, line 1526
void GFxMovieRoot::SetViewScaleMode(GFxMovieView::ScaleModeType a0) {
    this->ViewScaleMode = a0;
    this->UpdateViewport();
}

#ifdef NON_MATCHING
// 0x80517040, size 0x8, line 1532. Compiles, but does not match the original code.
void GFxMovieRoot::SetViewAlignment(GFxMovieView::AlignType a0) {
    this->ViewAlignment = (unk::AlignType)a0;
    this->UpdateViewport();
}
#endif

// 0x80517050, size 0x94, line 1538
GFxASCharacter *GFxMovieRoot::GetTopMostEntity(const GPoint<float> &mousePos, bool testAll) {
    GFxASCharacter *ptopMouseCharacter = 0;
    int movieIndex = this->MovieLevels.size();
    for (ptopMouseCharacter = ptopMouseCharacter; movieIndex > 0; ptopMouseCharacter = ptopMouseCharacter) {
        ptopMouseCharacter = this->MovieLevels[movieIndex - 1].pSprite.pObject->GetTopMostMouseEntity(mousePos, testAll);
        if (ptopMouseCharacter) {
            ptopMouseCharacter = ptopMouseCharacter;
            break;
        }
        movieIndex--;
    }
    return ptopMouseCharacter;
}

// 0x805170F0, size 0xEDC, TODO: Advance__12GFxMovieRootFfUi
#ifdef NON_MATCHING
// 0x80518150, size 0x284, line 1948. Compiles, but does not match the original code.
void GFxMovieRoot::HandleEvent(const GFxEvent &event) {
    switch (event.Type) {
    case (GFxEvent::EventType)1:
        ((VObj_C_41_E649 *)this)->f41(*(int *)((char *)&event + 0x4), *(int *)((char *)&event + 0x8), this->MouseButtons);
        break;
    case (GFxEvent::EventType)3:
        this->MouseButtons &= ~(1 << *(int *)((char *)&event + 0x10));
        ((VObj_C_41_0600 *)this)->f41(*(int *)((char *)&event + 0x4), *(int *)((char *)&event + 0x8));
        break;
    case (GFxEvent::EventType)2:
        this->MouseButtons |= 1 << *(int *)((char *)&event + 0x10);
        ((VObj_C_41_0600 *)this)->f41(*(int *)((char *)&event + 0x4), *(int *)((char *)&event + 0x8));
        break;
    case (GFxEvent::EventType)4:
        this->MouseX = (int)(this->ViewOffsetX + (float)*(int *)((char *)&event + 0x4) * this->ViewScaleX);
        this->MouseY = (int)(this->ViewOffsetY + (float)*(int *)((char *)&event + 0x8) * this->ViewScaleY);
        this->MouseWheelScroll = (int)*(float *)((char *)&event + 0xc);
        break;
    case (GFxEvent::EventType)5: {
        if (this->pKeyboardState.pObject) {
            this->pKeyboardState.pObject->SetKeyToggled(144, (*(unsigned char *)((char *)&event + 0x8) >> 4) & 1);
            this->pKeyboardState.pObject->SetKeyToggled(20, (*(unsigned char *)((char *)&event + 0x8) >> 3) & 1);
            this->pKeyboardState.pObject->SetKeyToggled(145, (*(unsigned char *)((char *)&event + 0x8) >> 5) & 1);
            GFxSpecialKeysState tmp2;
            tmp2.States = *(unsigned char *)((char *)&event + 0x8);
            this->pKeyboardState.pObject->SetKeyDown(*(int *)((char *)&event + 0x4), *(unsigned char *)((char *)&event + 0x9), tmp2);
            switch ((unsigned int)*(int *)((char *)&event + 0xc)) {
            default:
                this->pKeyboardState.pObject->SetChar(*(int *)((char *)&event + 0xc));
                break;
            }
        }
        break;
    }
    case (GFxEvent::EventType)6: {
        if (this->pKeyboardState.pObject) {
            this->pKeyboardState.pObject->SetKeyToggled(144, (*(unsigned char *)((char *)&event + 0x8) >> 4) & 1);
            this->pKeyboardState.pObject->SetKeyToggled(20, (*(unsigned char *)((char *)&event + 0x8) >> 3) & 1);
            this->pKeyboardState.pObject->SetKeyToggled(145, (*(unsigned char *)((char *)&event + 0x8) >> 5) & 1);
            GFxSpecialKeysState tmp1;
            tmp1.States = *(unsigned char *)((char *)&event + 0x8);
            this->pKeyboardState.pObject->SetKeyUp(*(int *)((char *)&event + 0x4), *(unsigned char *)((char *)&event + 0x9), tmp1);
        }
        break;
    }
    case (GFxEvent::EventType)13:
        if (this->pKeyboardState.pObject) {
            this->pKeyboardState.pObject->SetChar(*(int *)((char *)&event + 0x4));
        }
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x805183E0, size 0xA0, line 2039. Compiles, but does not match the original code.
void GFxMovieRoot::NotifyMouseState(int a0, int x, int y) {
    int t1 = (int)(this->ViewOffsetX + (float)a0 * this->ViewScaleX);
    int t2 = (int)(this->ViewOffsetY + (float)x * this->ViewScaleY);
    if (this->MouseX != t1 || this->MouseY != t2) {
        this->MouseX = t1;
        this->MouseY = t2;
        this->MouseMoved = true;
    }
    this->MouseButtons = y;
}
#endif

// 0x80518480, size 0x1C, line 2056
void GFxMovieRoot::GetMouseState(int *a0, int *a1, int *a2) {
    *a0 = this->MouseX;
    *a1 = this->MouseY;
    *a2 = this->MouseButtons;
}

#ifdef NON_MATCHING
// 0x805184A0, size 0x25C, line 2067. Compiles, but does not match the original code.
bool GFxMovieRoot::HitTest(int a0, int a1, GFxMovieView::HitTestType testCond) {
    int mx = (int)(this->ViewOffsetX + (float)a0 * this->ViewScaleX);
    int my = (int)(this->ViewOffsetY + (float)a1 * this->ViewScaleY);
    unsigned int movieIndex;
    movieIndex = this->MovieLevels.size();
    for (; movieIndex; movieIndex--) {
        GFxSprite *t1 = this->MovieLevels[movieIndex - 1].pSprite.pObject;
        GRect<float> movieLocalBounds = t1->GetBounds(GMatrix2D());
        GPoint<float> pt;
        pt.y = 20.0f * (float)my;
        pt.x = 20.0f * (float)mx;
        GPoint<float> ptMv;
        GMatrix2D tmp1;
        t1->GetWorldMatrix(&tmp1);
        tmp1.TransformByInverse(&ptMv, pt);
        my = 0;
        if (ptMv.x <= movieLocalBounds.Right && ptMv.x >= movieLocalBounds.Left && ptMv.y <= movieLocalBounds.Bottom && ptMv.y >= movieLocalBounds.Top) {
            my = 1;
        }
        if (my) {
            switch (testCond) {
            case (GFxMovieView::HitTestType)0:
                if (t1->PointTestLocal(ptMv, false)) {
                    return true;
                }
                break;
            case (GFxMovieView::HitTestType)1:
                if (t1->PointTestLocal(ptMv, true)) {
                    return true;
                }
                break;
            case (GFxMovieView::HitTestType)2:
                if (t1->GetTopMostMouseEntity(ptMv, false)) {
                    return true;
                }
                break;
            }
        }
    }
    return false;
}
#endif

// 0x80518700, size 0x10, line 2106
bool GFxMovieRoot::EnableMouseSupport(bool a0) {
    bool t1 = this->MouseSupportEnabled;
    this->MouseSupportEnabled = a0;
    return t1;
}

// 0x80518710, size 0x130, line 2114
bool GFxMovieRoot::AttachDisplayCallback(const char *pathToObject, void (*callback)(void *), void *userPtr) {
    GFxSprite *t1 = this->pLevel0Movie;
    if (!t1) {
        return false;
    }
    GASEnvironment *penv = t1->GetASEnvironment();
    GASValue obj;
    obj.T.Type = 0;
    pathToObject = (const char *)penv->GetVariable(penv->CreateConstString(pathToObject), &obj, 0, 0, 0, 0);
    if (pathToObject) {
        GFxASCharacter *t2 = obj.ToASCharacter(penv);
        if (t2) {
            t2->SetDisplayCallback(callback, userPtr);
            return true;
        }
    }
    return false;
}

// 0x80518840, size 0x178, line 2139
int GFxMovieRoot::AddIntervalTimer(GASIntervalTimer *timer) {
    int t1 = this->LastIntervalTimerId;
    this->LastIntervalTimerId++;
    timer->Id = this->LastIntervalTimerId;
    this->IntervalTimers.push_back(timer);
    return this->LastIntervalTimerId;
}

// 0x805189C0, size 0x50, line 2146
void GFxMovieRoot::ClearIntervalTimer(int a0) {
    unsigned long i = 0;
    for (; i < this->IntervalTimers.Size; i++) {
        if (((GASIntervalTimer **const)this->IntervalTimers.Buffer)[i] && a0 == this->IntervalTimers.Buffer[i]->Id) {
            this->IntervalTimers.Buffer[i]->Clear();
            return;
        }
    }
}

#ifdef NON_MATCHING
// 0x80518A10, size 0xF8, line 2160. Compiles, but does not match the original code.
static inline void ShutdownTimers_l1(GFxMovieRoot *self, unsigned long i) {
    GASIntervalTimer *t1 = self->IntervalTimers[i];
    if (t1) {
        t1->LevelHandle.~GPtr();
        t1->Params.~garray();
        __dt__9GASStringFv(&t1->MethodName, -1);
        t1->Character.~GWeakPtr();
        t1->Object.~GWeakPtr();
        __dt__14GASFunctionRefFv(t1, -1);
        GASValue::operator delete(t1);
    }
}
static inline void ShutdownTimers_l2(GFxMovieRoot *self) {
    self->IntervalTimers.Size = 0;
    unsigned int t2 = self->IntervalTimers.BufferSize >> 30;
    if (t2) {
        if (!(t2 & 2) && !(t2 & 1)) {
            self->IntervalTimers.BufferSize &= 0xc0000000;
            if (self->IntervalTimers.Buffer) {
                GASValue::operator delete(self->IntervalTimers.Buffer);
            }
            self->IntervalTimers.Buffer = 0;
        }
    } else {
        GASIntervalTimer **t3 = self->IntervalTimers.Buffer;
        unsigned long t4 = self->IntervalTimers.BufferSize;
        self->IntervalTimers.BufferSize &= 0xc0000000;
        if (t3) {
            GASValue::operator delete(t3);
        }
        self->IntervalTimers.Buffer = 0;
    }
}
void GFxMovieRoot::ShutdownTimers() {
    unsigned long n = this->IntervalTimers.size();
    unsigned long i = 0;
    for (; i < n; i++) {
        ShutdownTimers_l1(this, i);
    }
    ShutdownTimers_l2(this);
}
#endif

// 0x80518B10, size 0x8, line 2174
GFxMovieDef *GFxMovieRoot::GetMovieDef() const {
    return this->pLevel0Def.pObject;
}

// 0x80518B20, size 0x24, line 2178
unsigned int GFxMovieRoot::GetCurrentFrame() const {
    GFxSprite *t1 = this->pLevel0Movie;
    if (t1) {
        return t1->GetCurrentFrame();
    }
    return 0;
}

// 0x80518B50, size 0x8, line 331
unsigned int GFxSprite::GetCurrentFrame() const {
    return this->CurrentFrame;
}

// 0x80518B60, size 0x4C, line 2182
bool GFxMovieRoot::HasLooped() const {
    bool v1;
    if (this->pLevel0Movie) {
        v1 = this->pLevel0Movie->HasLooped();
    } else {
        v1 = false;
    }
    return v1 != 0;
}

// 0x80518BB0, size 0xC, line 364
bool GFxSprite::HasLooped() const {
    return ((GFxStaticTextCharacterDef *)&this->ASEnvironment.CallStack.pPageStart)->HasInstances();
}

// 0x80518BC0, size 0x1E8, TODO: Restart__12GFxMovieRootFv
// 0x80518DB0, size 0x20, line 2225
void GFxMovieRoot::GotoFrame(unsigned int a0) {
    if (!this->pLevel0Movie) {
        return;
    }
    this->pLevel0Movie->GotoFrame(a0);
}

// 0x80518DD0, size 0x13C, TODO: GotoLabeledFrame__12GFxMovieRootFPCci
#ifdef NON_MATCHING
// 0x80518F10, size 0x1F8, line 2249. Compiles, but does not match the original code.
void GFxMovieRoot::Display() {
    unsigned int movieIndex;
    bool haveVisibleMovie;
    if (this->pLevel0Movie) {
        haveVisibleMovie = false;
        movieIndex = 0;
        bool v2;
        for (v2 = haveVisibleMovie; movieIndex < this->MovieLevels.size(); movieIndex++) {
            if (this->MovieLevels[movieIndex].pSprite.pObject->GetVisible()) {
                haveVisibleMovie = true;
                v2 = haveVisibleMovie;
                break;
            }
        }
        if (v2) {
            float t1 = this->PixelScale;
            GFxResourceWeakLib *t2 = this->pLevel0Def.pObject->pLoaderImpl.pObject->pWeakResourceLib.pObject;
            GFxSharedState *c1 = static_cast<GFxSharedState *>(this->pSharedState.pObject);
            GFxDisplayContext context(c1, t2, &this->pLevel0Def.pObject->ResourceBinding, t1, this->ViewportMatrix);
            if (!context.pRenderConfig.pObject || !context.pRenderConfig.pObject->pRenderer.pObject) {
                __dt__17GFxDisplayContextFv(&context, -1);
                return;
            }
            this->CachedLogFlag = true;
            if (context.pLog.pObject) {
                context.pLog.pObject->pRefCountImpl->pAddRef(context.pLog.pObject);
            }
            if (this->pCachedLog.pObject) {
                this->pCachedLog.pObject->pRefCountImpl->pRelease(this->pCachedLog.pObject, 0);
            }
            this->pCachedLog.pObject = context.pLog.pObject;
            int tmp1;
            tmp1 = this->BackgroundColor.Raw;
            ((VObj_C_5_991A *)context.pRenderConfig.pObject->pRenderer.pObject)->f5(&tmp1, &this->Viewport, this->VisibleFrameRect.Left, this->VisibleFrameRect.Right, this->VisibleFrameRect.Top, this->VisibleFrameRect.Bottom);
            movieIndex = 0;
            for (; movieIndex < this->MovieLevels.size(); movieIndex++) {
                this->MovieLevels[movieIndex].pSprite.pObject->Display(context);
            }
            this->DisplayFocusRect(context);
            ((VObj_C_6_663C *)context.pRenderConfig.pObject->pRenderer.pObject)->f6();
            this->CachedLogFlag = false;
            __dt__17GFxDisplayContextFv(&context, -1);
        }
    }
}
#endif

// 0x80519110, size 0x20, line 2314
void GFxMovieRoot::SetPlayState(GFxMovie::PlayState a0) {
    if (!this->pLevel0Movie) {
        return;
    }
    this->pLevel0Movie->SetPlayState(a0);
}

// 0x80519130, size 0x8, line 356
void GFxSprite::SetPlayState(GFxMovie::PlayState a0) {
    this->PlayStatePriv = a0;
}

// 0x80519140, size 0x1C, line 2319
GFxMovie::PlayState GFxMovieRoot::GetPlayState() const {
    if (this->pLevel0Movie) {
        return this->pLevel0Movie->PlayStatePriv;
    }
    return (GFxMovie::PlayState)1;
}

// 0x80519160, size 0x20, line 2325
void GFxMovieRoot::SetVisible(bool a0) {
    if (!this->pLevel0Movie) {
        return;
    }
    this->pLevel0Movie->SetVisible(a0);
}

// 0x80519180, size 0x4C, line 2329
bool GFxMovieRoot::GetVisible() const {
    bool v1;
    if (this->pLevel0Movie) {
        v1 = this->pLevel0Movie->GetVisible();
    } else {
        v1 = false;
    }
    return v1 != 0;
}

// 0x805191D0, size 0x1A0, TODO: GFxValue2ASValue__12GFxMovieRootCFRC8GFxValueP8GASValue
#ifdef NON_MATCHING
// 0x80519370, size 0x17C, line 2360. Compiles, but does not match the original code.
bool GFxMovieRoot::SetVariable(const char *ppathToVar, const GFxValue &value, GFxMovie::SetVarType setType) {
    GFxSprite *t1 = this->pLevel0Movie;
    if (!t1) {
        return false;
    }
    if (!ppathToVar) {
        {
            GPtr<GFxLog> tmp1 = ((GFxSharedState *)((char *)this + 0x10))->GetLog();
            ((GFxLogBase<GFxLog> *)((char *)tmp1.pObject + 0x14))->LogError("Error: NULL pathToVar passed to SetVariable/SetDouble()\n");
        }
        return false;
    }
    GASString path = t1->GetASEnvironment()->CreateConstString(ppathToVar);
    GASValue val;
    val.T.Type = 0;
    this->GFxValue2ASValue(value, &val);
    GFxSprite *t2 = this->pLevel0Movie;
    GASEnvironment *t3 = t2->GetASEnvironment();
    bool t4 = t3->SetVariable(path, val, 0, setType == 0);
    bool setResult = t4;
    if (!t4 && setType) {
        this->AddStickyVariable(path, val, setType);
    } else if (setType == 2) {
        this->AddStickyVariable(path, val, setType);
    }
    return setResult;
}
#endif

// 0x805194F0, size 0x408, TODO: ASValue2GFxValue__12GFxMovieRootCFP14GASEnvironmentRC8GASValueP8GFxValue
// 0x80519900, size 0x280, TODO: GetVariable__12GFxMovieRootCFP8GFxValuePCc
// 0x80519B80, size 0x544, TODO: SetVariableArray__12GFxMovieRootFQ28GFxMovie12SetArrayTypePCcUiPCvUiQ28GFxMovie10SetVarType
#ifdef NON_MATCHING
// 0x8051A0D0, size 0x2EC, line 2566. Compiles, but does not match the original code.
bool GFxMovieRoot::SetVariableArraySize(const char *ppathToVar, unsigned int count, GFxMovie::SetVarType setType) {
    if (!this->pLevel0Movie) {
        return false;
    }
    GASEnvironment *penv = this->pLevel0Movie->GetASEnvironment();
    GASString path = penv->CreateConstString(ppathToVar);
    ppathToVar = 0;
    bool setResult;
    {
        GASValue retVal;
        if (penv->GetVariable(path, &retVal, 0, 0, 0, 0) && retVal.T.Type == 5) {
            GASObject *t1 = retVal.ToObject();
            GASObject *pobj = t1;
            if (t1) {
                if (t1->GetObjectType() == 6) {
                    if (pobj) {
                        pobj->AddRef();
                    }
                    if (ppathToVar) {
                        ((void (*)(int, int))((GASEnvironment *)ppathToVar)->Stack.pCurrent->V.pStringNode)(0, 0);
                    }
                    ppathToVar = (const char *)pobj;
                    if ((unsigned int)count != (unsigned int)((GASMovieClipLoaderProto *)pobj)->Constructor.LocalFrame) {
                        ((GASArrayObject *)pobj)->Resize(count);
                    }
                    if (pobj) {
                        pobj->pRefCountImpl->pRelease((GRefCountBaseImpl *)ppathToVar, 0);
                    }
                    return true;
                }
            }
        }
        void *t2 = GASValue::operator new(72);
        penv = (GASEnvironment *)t2;
        if (t2) {
            GRefCountBaseImpl::InitNewRefCountMem((GRefCountBaseImpl *)t2);
        }
        if (t2) {
            GFxSprite *t3 = this->pLevel0Movie;
            GASEnvironment *t4 = t3->GetASEnvironment();
            penv = (GASEnvironment *)__ct__14GASArrayObjectFP14GASEnvironment(penv, t4);
        }
        if (ppathToVar) {
            ((void (*)(int, int))((GASEnvironment *)ppathToVar)->Stack.pCurrent->V.pStringNode)(0, 0);
        }
        ppathToVar = (const char *)penv;
        ((GASArrayObject *)penv)->Resize(count);
        {
            GASValue val;
            val.SetAsObject((GASObject *)penv);
            GFxSprite *t5 = this->pLevel0Movie;
            GASEnvironment *t6 = t5->GetASEnvironment();
            bool t7 = t6->SetVariable(path, val, 0, setType == 0);
            setResult = t7;
            if (!t7 && setType) {
                this->AddStickyVariable(path, val, setType);
            } else if (setType == 2) {
                this->AddStickyVariable(path, val, setType);
            }
        }
    }
    if (penv) {
        ((void (*)(const char *, int))penv->Stack.pCurrent->V.pStringNode)(ppathToVar, 0);
    }
    return setResult;
}
#endif

// 0x8051A3C0, size 0x138, line 2611
unsigned int GFxMovieRoot::GetVariableArraySize(const char *ppathToVar) {
    GFxSprite *t1 = this->pLevel0Movie;
    if (!t1) {
        return 0;
    }
    GASEnvironment *penv = t1->GetASEnvironment();
    GASString path = penv->CreateConstString(ppathToVar);
    GASValue retVal;
    retVal.T.Type = 0;
    if (penv->GetVariable(path, &retVal, 0, 0, 0, 0) && retVal.T.Type == 5) {
        GASObject *t2 = retVal.ToObject();
        GASObject *pobj = t2;
        if (t2) {
            if (t2->GetObjectType() == 6) {
                GASLocalFrame *t3 = ((GASMovieClipLoaderProto *)pobj)->Constructor.LocalFrame;
                return (unsigned int)t3;
            }
        }
    }
    return 0;
}

// 0x8051A500, size 0xB1C, TODO: GetVariableArray__12GFxMovieRootFQ28GFxMovie12SetArrayTypePCcUiPvUi
// 0x8051B020, size 0x484, TODO: AddStickyVariable__12GFxMovieRootFRC9GASStringRC8GASValueQ28GFxMovie10SetVarType
// 0x8051CE30, size 0x2F8, TODO: ResolveStickyVariables__12GFxMovieRootFP14GFxASCharacter
// 0x8051D130, size 0x28C, TODO: ClearStickyVariables__12GFxMovieRootFv
// 0x8051D3C0, size 0x9C, line 2959
bool GFxMovieRoot::IsAvailable(const char *pathToVar) const {
    if (!this->pLevel0Movie) {
        return false;
    }
    GASEnvironment *penv = this->pLevel0Movie->GetASEnvironment();
    GASString path = penv->CreateConstString(pathToVar);
    return penv->IsAvailable(path, 0);
}

// 0x8051D460, size 0x1FC, TODO: Invoke__12GFxMovieRootFPCcP8GFxValuePC8GFxValueUi
// 0x8051D660, size 0x124, line 3018
bool GFxMovieRoot::Invoke(const char *a0, GFxValue *presult, const char *a2, ...) {
    GFxSprite *t1 = this->pLevel0Movie;
    if (!t1) {
        return false;
    }
    GASValue resultVal;
    __va_list_struct args[1];
    __builtin_va_info(args);
    bool t2 = t1->InvokeArgs(a0, &resultVal, a2, args);
    bool retVal = t2;
    if (t2 && presult) {
        this->pRetValHolder->StringArrayPos = 0;
        this->ASValue2GFxValue(this->pLevel0Movie->GetASEnvironment(), resultVal, presult);
    }
    return retVal;
}

// 0x8051D790, size 0xC8, line 3035
bool GFxMovieRoot::InvokeArgs(const char *a0, GFxValue *presult, const char *a2, __va_list_struct *a3) {
    GFxSprite *t1 = this->pLevel0Movie;
    if (t1) {
        bool retVal;
        {
            GASValue resultVal;
            resultVal.T.Type = 0;
            bool t2 = t1->InvokeArgs(a0, &resultVal, a2, a3);
            retVal = t2;
            if (t2 && presult) {
                this->pRetValHolder->StringArrayPos = 0;
                this->ASValue2GFxValue(this->pLevel0Movie->GetASEnvironment(), resultVal, presult);
            }
        }
        return retVal;
    }
    return false;
}

// 0x8051D860, size 0x8, line 3052
void GFxMovieRoot::SetExternalInterfaceRetVal(const GFxValue &a0) {
    this->GFxValue2ASValue(a0, &this->ExternalIntfRetVal);
}

// 0x8051D870, size 0xC68, TODO: ProcessFocusKey__12GFxMovieRootFsQ28GFxEvent9EventTypeRC19GFxSpecialKeysStatePQ212GFxMovieRoot19ProcessFocusKeyInfo
// 0x8051EC10, size 0xE5C, TODO: QuickSort<Q23std32garray<22GPtr<14GFxASCharacter>>,21GASAutoTabSortFunctor>__4GAlgFRQ23std32garray<22GPtr<14GFxASCharacter>>21GASAutoTabSortFunctor...
// 0x8051FA70, size 0xA0, line 3316
void GFxMovieRoot::FinalizeProcessFocusKey(GFxMovieRoot::ProcessFocusKeyInfo *a0) {
    if (a0->Initialized && a0->CurFocusIdx >= 0 && a0->CurFocusIdx < (int)a0->TabableArray.Size) {
        GFxASCharacter *t1 = a0->TabableArray.Buffer[a0->CurFocusIdx].pObject;
        this->QueueSetFocusTo(t1);
        if (!t1 || t1->GetObjectType() != 4) {
            this->IsShowingRect = true;
            return;
        }
        this->IsShowingRect = false;
    }
}

#ifdef NON_MATCHING
// 0x8051FB10, size 0xF4, line 3334. Compiles, but does not match the original code.
void GFxMovieRoot::ActivateFocusCapture() {
    GFxMovieRoot::ProcessFocusKeyInfo focusKeyInfo;
    focusKeyInfo.CurFocused.pObject = 0;
    focusKeyInfo.TabableArray.Buffer = 0;
    focusKeyInfo.TabableArray.Size = 0;
    focusKeyInfo.TabableArray.BufferSize = 0;
    focusKeyInfo.Initialized = false;
    GFxSpecialKeysState tmp1;
    tmp1.States = 0;
    this->ProcessFocusKey(9, (GFxEvent::EventType)5, tmp1, &focusKeyInfo);
    if (focusKeyInfo.Initialized && focusKeyInfo.CurFocusIdx >= 0 && focusKeyInfo.CurFocusIdx < (int)focusKeyInfo.TabableArray.Size) {
        GFxASCharacter *t1 = focusKeyInfo.TabableArray.Buffer[focusKeyInfo.CurFocusIdx].pObject;
        this->QueueSetFocusTo(t1);
        if (t1 && t1->GetObjectType() == 4) {
            this->IsShowingRect = false;
        } else {
            this->IsShowingRect = true;
        }
    }
    focusKeyInfo.TabableArray.~garray();
}
#endif

// 0x8051FC10, size 0x708, TODO: DisplayFocusRect__12GFxMovieRootFRC17GFxDisplayContext
// 0x80520320, size 0x84, TODO: HideFocusRect__12GFxMovieRootFv
// 0x805203B0, size 0xD0, TODO: SetFocusTo__12GFxMovieRootFP14GFxASCharacter
// 0x80520480, size 0x128, TODO: QueueSetFocusTo__12GFxMovieRootFP14GFxASCharacter
// 0x805205B0, size 0x1B0, TODO: TransferFocus__12GFxMovieRootFP14GFxASCharacter
// 0x80520760, size 0x2B4, TODO: SetKeyboardFocusTo__12GFxMovieRootFP14GFxASCharacter
// 0x80520A20, size 0x7C, TODO: FocusMouseInputMoved__12GFxMovieRootFP14GFxASCharacter
// 0x80520AA0, size 0x480, TODO: Read__11GFxSwfEventFP9GFxStreamUl
// 0x80520FE0, size 0x2BC, TODO: AttachTo__11GFxSwfEventCFP14GFxASCharacter
#ifdef NON_MATCHING
// 0x805212A0, size 0x98, line 3652. Compiles, but does not match the original code.
GFxPlaceObject2::GFxPlaceObject2() {
    this->Pos.Matrix_1.SetIdentity();
    this->Pos.CharacterId.Id = 0x40000;
    this->Pos.TextFilter.pObject = 0;
    this->Pos.Ratio = 0.0f;
    this->Pos.HasMatrix = false;
    this->Pos.HasCxform = false;
    this->Pos.Depth = 0;
    this->Pos.ClipDepth = 0;
    this->Pos.BlendMode = (GRenderer::BlendType)0;
    this->EventHandlers.Buffer = 0;
    this->EventHandlers.Size = 0;
    this->EventHandlers.BufferSize = 0;
    this->TagType = (GFxTagType)0;
    this->Name = 0;
    this->PlaceType = (PlaceActionType)0;
}
#endif

// 0x80521340, size 0x1A8, line 3659
GFxPlaceObject2::~GFxPlaceObject2() {
for (unsigned int i = 0, n = this->EventHandlers.size(); i < n; i++) delete this->EventHandlers[i];
this->EventHandlers.clear();
if (this->Name) GMemory::Free(this->Name);
}

// 0x805214F0, size 0x68, line 3671
void GFxPlaceObject2::Read(GFxLoadProcess *p, GFxTagType tagType) {
    int t1 = *(int *)((char *)p + 0x294);
    this->Read((GFxStream *)((char *)p + 0x1c), tagType, ((VObj_8_6_005A *)t1)->f6());
}

// 0x80521560, size 0xB88, TODO: Read__15GFxPlaceObject2FP9GFxStream10GFxTagTypeUi
// 0x80522150, size 0x12C, line 3937
void GFxPlaceObject2::InitializeToAdd(const GFxCharPosInfo &posInfo) {
    this->TagType = (GFxTagType)4;
    ((GASColorTransformObject *)((char *)this + -0x24))->SetColorTransform(posInfo.ColorTransform);
    this->Pos.Matrix_1.SetMatrix(posInfo.Matrix_1);
    this->Pos.BlendMode = posInfo.BlendMode;
    this->Pos.Ratio = posInfo.Ratio;
    ((GRange *)&this->Pos.Depth)->operator=(*(const GRange *)&posInfo.Depth);
    this->Pos.ClipDepth = posInfo.ClipDepth;
    this->Pos.HasMatrix = posInfo.HasMatrix;
    this->Pos.HasCxform = posInfo.HasCxform;
    this->Pos.TextFilter.operator=(posInfo.TextFilter);
}

// 0x80522280, size 0x1F4, TODO: ExecuteWithPos__15GFxPlaceObject2FRC14GFxCharPosInfoP9GFxSpriteUi
// 0x80522480, size 0x24C, TODO: ExecuteStateReverse__15GFxPlaceObject2FP9GFxSpritei
// 0x805226D0, size 0x14, TODO: GetPlaceObject2_DepthId__15GFxPlaceObject2CFv
// 0x805226F0, size 0xDC, line 4063
void GFxRemoveObject2::Read(GFxLoadProcess *p, GFxTagType a1) {
    if (a1 == 5) {
        this->Id.Id = p->ReadU16();
    }
    this->Depth = p->ReadU16();
}

// 0x805227D0, size 0x38, line 4078
void GFxRemoveObject2::Execute(GFxSprite *a0) {
    GFxResourceId tmp1;
    tmp1.Id = this->Id.Id;
    a0->RemoveDisplayObject(this->Depth, tmp1);
}

// 0x80522810, size 0xE4, TODO: ExecuteStateReverse__16GFxRemoveObject2FP9GFxSpritei
#ifdef NON_MATCHING
// 0x80522900, size 0xBC, line 4112. Compiles, but does not match the original code.
void GFxSetBackgroundColor::Execute(GFxSprite *a0) {
    if (a0->Level >= 0 && !a0->Level) {
        GFxMovieRoot *t1 = a0->GetMovieRoot();
        GFxMovieRoot *pmroot = t1;
        if (!t1->BackgroundSetByTag) {
            this->Color.Channels.Alpha = (int)(0.5f + 255.0f * t1->GetBackgroundAlpha());
            pmroot->SetBackgroundColor(this->Color);
            pmroot->BackgroundSetByTag = true;
        }
    }
}
#endif

// 0x805229C0, size 0xC, line 687
void GFxMovieRoot::SetBackgroundColor(GColor a0) {
    this->BackgroundColor.Raw = a0.Raw;
}

// 0x805229D0, size 0x30, line 693
float GFxMovieRoot::GetBackgroundAlpha() const {
    return (float)this->BackgroundColor.Channels.Alpha / 255.0f;
}

// 0x80522A00, size 0x60, line 4127
void GFxSetBackgroundColor::Read(GFxLoadProcess *p) {
    ((GFxStream *)&p->ProcessInfo)->ReadRgb(&this->Color);
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  SetBackgroundColor: (%d %d %d)\n", this->Color.Channels.Red, this->Color.Channels.Green, this->Color.Channels.Blue);
}

// 0x80522A60, size 0x164, line 4139
bool GFx_LoadVariables(GASEnvironment *penv, GASObjectInterface *pchar, GFile *pfile) {
    int flen;
    int t1 = pfile->GetLength();
    flen = t1;
    if (!t1) {
        return false;
    }
    unsigned char *td = (unsigned char *)GASValue::operator new(t1);
    pfile->Read(td, flen);
    if (pchar->GetObjectType() == 25) {
        GASObjectInterface *v1 = pchar;
        if (pchar) {
            v1 = (GASObjectInterface *)((char *)pchar + -0x10);
        }
        if (*(double *)((char *)v1 + 0x38) < 0.0) {
            *(double *)((char *)v1 + 0x38) = 0.0;
        }
        *(double *)((char *)v1 + 0x30) = (double)flen;
        *(double *)((char *)v1 + 0x38) += (double)flen;
    }
    GFxString data;
    GASGlobalContext::Unescape((const char *)td, flen, &data);
    GASValue::operator delete(td);
    return GASLoadVarsProto::LoadVariables(penv, pchar, data);
}

#ifdef NON_MATCHING
// 0x80522BD0, size 0x2E0, line 4168. Compiles, but does not match the original code.
bool GFx_LoadData(GASObjectInterface *pchar, GFile *pfile, GFxString &data) {
    int flen;
    int t1 = pfile->GetLength();
    flen = t1;
    if (!t1) {
        return false;
    }
    void *t2 = GASValue::operator new(t1);
    pfile->Read((unsigned char *)t2, flen);
    if (pchar->GetObjectType() == 25) {
        if (pchar) {
            pchar = (GASObjectInterface *)((char *)pchar + -0x10);
        }
        if (*(double *)((char *)pchar + 0x38) < 0.0) {
            *(double *)((char *)pchar + 0x38) = 0.0;
        }
        *(double *)((char *)pchar + 0x30) = (double)flen;
        *(double *)((char *)pchar + 0x38) += (double)flen;
    }
    GASLoadVarsObject *lvobj;
    lvobj = (GASLoadVarsObject *)*(unsigned short *)(GASLoadVarsObject *)t2;
    if (lvobj == (GASLoadVarsObject *)65534) {
        int i = 0;
        if (flen >> 1 > 0) {
            char *v1 = ((char *)t2 + i * 2);
            int i1;
            for (i1 = 0; i1 < flen >> 1; i1++) {
                *(unsigned short *)v1 = ((*(unsigned short *)v1 >> 8) & 0xffff00ff) | ((*(unsigned short *)v1 & 0xff) << 8);
                v1 += 2;
            }
        }
        data.AppendString((const wchar_t *)((char *)t2 + 0x2), (flen >> 1) - 1);
    } else if (lvobj == (GASLoadVarsObject *)65279) {
        if (flen >> 1 > 0) {
            int i_2;
            for (i_2 = 0; i_2 < flen >> 1; i_2++) {
            }
        }
        data.AppendString((const wchar_t *)((char *)t2 + 0x2), (flen >> 1) - 1);
    } else {
        data.AppendString((const char *)t2, flen);
    }
    GASValue::operator delete(t2);
    return true;
}
#endif

// 0x80522F90, size 0x10, line 1067
void GFxPlaceObject2::Execute(GFxSprite *a0) {
    this->ExecuteWithPos(this->Pos, a0, -1);
}

// 0x80522FA0, size 0x10, line 1068
void GFxPlaceObject2::ExecuteState(GFxSprite *a0) {
    this->Execute(a0);
}

// 0x80522FB0, size 0x10, line 1095
void GFxRemoveObject2::ExecuteState(GFxSprite *a0) {
    this->Execute(a0);
}

// 0x80522FC0, size 0x8, line 1098
bool GFxRemoveObject2::IsRemoveTag() const {
    return true;
}

// 0x80522FD0, size 0x10, line 1110
void GFxSetBackgroundColor::ExecuteState(GFxSprite *a0) {
    this->Execute(a0);
}

// 0x80522FE0, size 0x8, line 674
GFxMovieView::ScaleModeType GFxMovieRoot::GetViewScaleMode() const {
    return this->ViewScaleMode;
}

#ifdef NON_MATCHING
// 0x80522FF0, size 0x8, line 676. Compiles, but does not match the original code.
unk::AlignType GFxMovieRoot::GetViewAlignment() const {
    return this->ViewAlignment;
}
#endif

#ifdef NON_MATCHING
// 0x80523000, size 0x38, line 677. Compiles, but does not match the original code.
GRect<float> GFxMovieRoot::GetVisibleFrameRect() const {
    GRect<float> ret_;
    ret_.Bottom = this->VisibleFrameRect.Bottom / 20.0f;
    ret_.Right = this->VisibleFrameRect.Right / 20.0f;
    ret_.Top = this->VisibleFrameRect.Top / 20.0f;
    ret_.Left = this->VisibleFrameRect.Left / 20.0f;
    return ret_;
}
#endif

// 0x80523040, size 0x8, line 683
void GFxMovieRoot::SetVerboseAction(bool a0) {
    this->VerboseAction = a0;
}

// 0x80523050, size 0x8, line 685
void GFxMovieRoot::SetActionErrorsSuppress(bool a0) {
    this->SuppressActionErrors = a0;
}

// 0x80523060, size 0x40, line 691
void GFxMovieRoot::SetBackgroundAlpha(float a0) {
    int v1;
    if ((unsigned char)(int)(255.0f * a0) < 255) {
        v1 = (int)(255.0f * a0);
    } else {
        v1 = 255;
    }
    this->BackgroundColor.Channels.Alpha = v1;
}

// 0x805230A0, size 0x8, line 720
void *GFxMovieRoot::GetUserData() const {
    return this->UserData;
}

// 0x805230B0, size 0x8, line 721
void GFxMovieRoot::SetUserData(void *a0) {
    this->UserData = a0;
}

#ifdef NON_MATCHING
// 0x805230C0, size 0x14, line 794. Compiles, but does not match the original code.
GFxSharedState *GFxMovieRoot::GetSharedImpl() const {
    if (!this->pSharedState.pObject) {
        return this->pSharedState.pObject;
    }
    return (GFxSharedState *)((char *)this->pSharedState.pObject + 0x10);
}
#endif

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x80511F00, size 0xD4
#pragma dont_inline on
void emit_1(std::ghash_uncached<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> *p) { p->std::ghash_uncached<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::~ghash_uncached(); }
#pragma dont_inline reset
void flush_1() {}

// 0x80511FE0, size 0xCC
#pragma dont_inline on
void emit_2(std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_2() {}

// 0x805120B0, size 0x60
#pragma dont_inline on
void emit_3(GFxMovieView *p) { p->GFxMovieView::~GFxMovieView(); }
#pragma dont_inline reset
void flush_3() {}

// 0x80512110, size 0x5C
#pragma dont_inline on
void emit_4(GFxMovie *p) { p->GFxMovie::~GFxMovie(); }
#pragma dont_inline reset
void flush_4() {}

// 0x80512170, size 0x58
#pragma dont_inline on
void emit_5(GRefCountBase<GFxMovie> *p) { p->GRefCountBase<GFxMovie>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_5() {}

// 0x80517FD0, size 0xF8
#pragma dont_inline on
void emit_6(std::garray<GPtr<GFxASCharacter> > *p) { p->std::garray<GPtr<GFxASCharacter> >::~garray(); }
#pragma dont_inline reset
void flush_6() {}

// 0x805180D0, size 0x74
#pragma dont_inline on
void emit_7(GWeakPtr<GASObject> *p) { p->GWeakPtr<GASObject>::~GWeakPtr(); }
#pragma dont_inline reset
void flush_7() {}

// 0x8051B4B0, size 0x2C4
#pragma dont_inline on
void emit_8(std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref &a0) { p->set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref>(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x8051B780, size 0x4
#pragma dont_inline on
void emit_9(std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x8051B790, size 0x78
#pragma dont_inline on
void emit_10(std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> *p, const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref &a0) { p->std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::operator=(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x8051B810, size 0x28
#pragma dont_inline on
void emit_11(std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x8051B840, size 0x10
#pragma dont_inline on
void emit_12(const std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x8051B850, size 0x6C
#pragma dont_inline on
void emit_13(std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::~ghash_node(); }
#pragma dont_inline reset
void flush_13() {}

// 0x8051B8C0, size 0x24
#pragma dont_inline on
void emit_14(std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> *p, const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_14() {}

// 0x8051B8F0, size 0x28
#pragma dont_inline on
void emit_15(std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> *p, const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref &a0) { ::new (p) std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>(a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x8051B920, size 0x14
#pragma dont_inline on
void emit_16(const std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_16() {}

// 0x8051B940, size 0x14
#pragma dont_inline on
void emit_17(std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x8051B960, size 0x7FC
#pragma dont_inline on
void emit_18(std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_18() {}

// 0x8051C160, size 0xC
#pragma dont_inline on
void emit_19(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf *p, const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> &a0) { p->std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x8051C170, size 0x20
#pragma dont_inline on
void emit_20(std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> *p, const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> &a0) { ::new (p) std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>(a0); }
#pragma dont_inline reset
void flush_20() {}

// 0x8051C190, size 0x698
#pragma dont_inline on
void emit_21(std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_21() {}

// 0x8051C830, size 0xC
#pragma dont_inline on
void emit_22(const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_22() {}

// 0x8051C840, size 0x54
#pragma dont_inline on
void emit_23(std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_23() {}

// 0x8051C8A0, size 0x3F0
#pragma dont_inline on
void emit_24(std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> &a0) { p->add<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor> >(a0); }
#pragma dont_inline reset
void flush_24() {}

// 0x8051CC90, size 0xC
#pragma dont_inline on
void emit_25(std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_25() {}

// 0x8051CCA0, size 0xAC
#pragma dont_inline on
void emit_26(std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_26() {}

// 0x8051CD50, size 0xC
#pragma dont_inline on
void emit_27(std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref *p, const GASString &a0, GFxMovieRoot::StickyVarNode *const &a1) { ::new (p) std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_27() {}

// 0x8051CD60, size 0xD0
#pragma dont_inline on
void emit_28(const std::ghash_set<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>, std::ghash_node<GASString, GFxMovieRoot::StickyVarNode *, GASStringHashFunctor>::node_hashf> > *p, const GASString &a0) { p->get_alt<GASString>(a0); }
#pragma dont_inline reset
void flush_28() {}

// 0x8051E4E0, size 0x728
#pragma dont_inline on
void emit_29(std::garray<GPtr<GFxASCharacter> > &a0, GASTabIndexSortFunctor a1, int a2) { GAlg::QuickSort<std::garray<GPtr<GFxASCharacter> >, GASTabIndexSortFunctor>(a0, a1, a2); }
#pragma dont_inline reset
void flush_29() {}

// 0x80520F20, size 0xB8
#pragma dont_inline on
void emit_30(const GFxLogBase<GFxStream> *p, const char *a0) { p->GFxLogBase<GFxStream>::LogError(a0); }
#pragma dont_inline reset
void flush_30() {}

// 0x805220F0, size 0x58
#pragma dont_inline on
void emit_31(GRefCountBase<GFxTextFilter> *p) { p->GRefCountBase<GFxTextFilter>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_31() {}

// 0x80522EB0, size 0x40
#pragma dont_inline on
void emit_32(GFxSetBackgroundColor *p) { p->GFxSetBackgroundColor::~GFxSetBackgroundColor(); }
#pragma dont_inline reset
void flush_32() {}

// 0x80522EF0, size 0x40
#pragma dont_inline on
void emit_33(GFxRemoveObject2 *p) { p->GFxRemoveObject2::~GFxRemoveObject2(); }
#pragma dont_inline reset
void flush_33() {}

// 0x80522F30, size 0x5C
#pragma dont_inline on
void emit_34(GFxTextFilter *p) { p->GFxTextFilter::~GFxTextFilter(); }
#pragma dont_inline reset
void flush_34() {}

// virtual table of GFxMovieRoot
void emit_vt_35(GFxMovieRoot *p) { p->GFxMovieRoot::~GFxMovieRoot(); }

// virtual table of GFxSetBackgroundColor
void emit_vt_36(GFxSetBackgroundColor *p) { p->GFxSetBackgroundColor::~GFxSetBackgroundColor(); }

// virtual table of GFxRemoveObject2
void emit_vt_37(GFxRemoveObject2 *p) { p->GFxRemoveObject2::~GFxRemoveObject2(); }

// virtual table of GFxTextFilter
void emit_vt_38(GFxTextFilter *p) { p->GFxTextFilter::~GFxTextFilter(); }

// virtual table of GRefCountBase<GFxTextFilter>
void emit_vt_39(GRefCountBase<GFxTextFilter> *p) { p->GRefCountBase<GFxTextFilter>::~GRefCountBase(); }

// virtual table of GFxMovieView
void emit_vt_40(GFxMovieView *p) { p->GFxMovieView::~GFxMovieView(); }

// virtual table of GFxMovie
void emit_vt_41(GFxMovie *p) { p->GFxMovie::~GFxMovie(); }

// virtual table of GRefCountBase<GFxMovie>
void emit_vt_42(GRefCountBase<GFxMovie> *p) { p->GRefCountBase<GFxMovie>::~GRefCountBase(); }
