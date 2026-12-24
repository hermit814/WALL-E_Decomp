// GFxFontResource.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int __vt__15GFxFontResource[];
#ifdef NON_MATCHING
struct VObj_C_1_D5A8 { char pad[12]; virtual void f0(); virtual int f1(const char *, unsigned int); };
struct VObj_C_1_005A { char pad[12]; virtual void f0(); virtual int f1(); };
extern GFxSystemFontResourceKeyInterface GFxSystemFontResourceKeyInterface_Instance;
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__24GFxSystemFontResourceKey[];
extern "C" int strcmp(const char *, const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804C6070, size 0xDC, TODO: GetImageInfo__15GFxTextureGlyphCFPC18GFxResourceBinding
// 0x804C6150, size 0x98, TODO: GetTextureGlyph__19GFxTextureGlyphDataCFUi
// 0x804C61F0, size 0x264, TODO: AddTextureGlyph__19GFxTextureGlyphDataFUiRC15GFxTextureGlyph
// 0x804C6460, size 0x34, line 96
float GFxTextureGlyphData::GetTextureGlyphScale() const {
    return GFxFontPackParams::GlyphBoundBox / (float)this->PackTextureConfig.NominalSize;
}

// 0x804C64A0, size 0x90, TODO: AddTexture__19GFxTextureGlyphDataF13GFxResourceIdP16GFxImageResource
// 0x804C8540, size 0xD4, TODO: AddTexture__19GFxTextureGlyphDataF13GFxResourceIdRC17GFxResourceHandle
// 0x804C8620, size 0x7C, TODO: __ct__11GFxFontDataFv
// 0x804C88C0, size 0x30C, TODO: __dt__11GFxFontDataFv
// 0x804C8BD0, size 0x19AC, TODO: Read__11GFxFontDataFP14GFxLoadProcess10GFxTagType
// 0x804CA900, size 0x7B4, TODO: check_expand__Q23std604ghash_set<Q23std97ghash_node<Q211GFxFontData11KerningPair,f,Q23std46gfixed_size_hash<Q211GFxFontData11KerningPair>>,Q33std97...
// 0x804CB150, size 0x634, TODO: set_raw_capacity__Q23std604ghash_set<Q23std97ghash_node<Q211GFxFontData11KerningPair,f,Q23std46gfixed_size_hash<Q211GFxFontData11KerningPair>>,Q33s...
// 0x804CB810, size 0x44C, TODO: add<Q23std97ghash_node<Q211GFxFontData11KerningPair,f,Q23std46gfixed_size_hash<Q211GFxFontData11KerningPair>>>__Q23std604ghash_set<Q23std97ghash_no...
#ifdef NON_MATCHING
// 0x804CBE90, size 0x25C, line 468. Compiles, but does not match the original code.
void GFxFontData::ReadFontInfo(GFxStream *in, GFxTagType tagType) {
    if (this->Name) {
        GMemory::Free(this->Name);
        this->Name = 0;
    }
    this->Name = in->ReadStringWithLength();
    in->UnusedBits = 0;
    if ((int)(in->DataSize - in->Pos) < 1) {
        in->PopulateBuffer1();
    }
    unsigned char t2 = in->Buffer[in->Pos++];
    unsigned char langCode = 0;
    if (tagType == 62) {
        in->UnusedBits = 0;
        if ((int)(in->DataSize - in->Pos) < 1) {
            in->PopulateBuffer1();
        }
        langCode = in->Buffer[in->Pos++];
    }
    bool ansiFlag = (t2 >> 3) & 1;
    if (t2 & 16) {
        this->Flags = (this->Flags & -769) | 512;
    } else if (ansiFlag) {
        this->Flags = (this->Flags & -769) | 256;
    } else {
        this->Flags &= -769;
    }
    if (t2 & 4) {
        this->Flags |= 1;
    } else {
        this->Flags &= 0xfffffffe;
    }
    if (t2 & 2) {
        this->Flags |= 2;
    } else {
        this->Flags &= -3;
    }
    if (t2 & 1) {
        this->Flags |= 32768;
    } else {
        this->Flags &= 0xffff7fff;
    }
    if (in->IsVerboseParse()) {
        if (tagType == 13) {
            in->LogParse("reading DefineFontInfo\n");
        } else {
            in->LogParse("reading DefineFontInfo2\n");
        }
        char *v1;
        if (this->Name) {
            v1 = this->Name;
        } else {
            v1 = (char *)"(none)";
        }
        in->LogParse("  Name = %s\n", v1);
        char *pcodePage = (char *)"Unicode";
        ansiFlag = this->Flags & 768;
        if (ansiFlag == 512) {
            pcodePage = (char *)"ShiftJIS";
        } else if (ansiFlag == 256) {
            pcodePage = (char *)"ANSI";
        }
        in->LogParse("  CodePage = %s, Italic = %d, Bold = %d\n", pcodePage, this->Flags & 1, (this->Flags >> 1) & 1);
        if (tagType == 62) {
            in->LogParse("  LangCode = %d\n", langCode);
        }
    }
    this->ReadCodeTable(in);
}
#endif

// 0x804CC0F0, size 0x160, TODO: ReadCodeTable__11GFxFontDataFP9GFxStream
// 0x804CD760, size 0xFC, TODO: GetGlyphIndex__11GFxFontDataFUs
// 0x804CD860, size 0x24, line 556
GFxShapeCharacterDef *GFxFontData::GetGlyphShape(unsigned int a0) {
    if (a0 < this->Glyphs.Size) {
        return (GFxShapeCharacterDef *)*(int *)((char *)this->Glyphs.Buffer + a0 * 4);
    }
    return 0;
}

// 0x804CD890, size 0x5C, line 568
float GFxFontData::GetAdvance(unsigned int a0) const {
    static bool Logged;
    if (a0 == 0xffffffff) {
        return 512.0f;
    }
    if (!this->AdvanceTable.Size) {
        bool v1;
        if (!Logged) {
            Logged = true;
            v1 = true;
        } else {
            v1 = Logged;
        }
        return 512.0f;
    }
    if (a0 < this->AdvanceTable.Size) {
        return this->AdvanceTable.Buffer[a0].Advance;
    }
    return 0.0f;
}

// 0x804CD8F0, size 0x8C, line 601
static inline float GetGlyphWidth_inl1(float t1, float t2) {
    t2 = t1;
    return t2;
}
float GFxFontData::GetGlyphWidth(unsigned int a0) const {
    float w;
    if (a0 == 0xffffffff) {
        w = 512.0f;
        return w;
    }
    if (a0 < this->AdvanceTable.Size) {
        w = 20.0f;
        float t3 = (float)this->AdvanceTable.Buffer[a0].Width / w;
        if (t3 != 0.0f) {
            return t3;
        }
    }
    return GetGlyphWidth_inl1(this->GetAdvance(a0), w);
}

// 0x804CD980, size 0x6C, line 616
float GFxFontData::GetGlyphHeight(unsigned int a0) const {
    if (a0 == 0xffffffff || !(int)this->AdvanceTable.Size) {
        return 1024.0f;
    }
    if (a0 < this->AdvanceTable.Size) {
        return (float)this->AdvanceTable.Buffer[a0].Height / 20.0f;
    }
    return 0.0f;
}

#ifdef NON_MATCHING
// 0x804CD9F0, size 0x20C, line 637. Compiles, but does not match the original code.
GRect<float> &GFxFontData::GetGlyphBounds(unsigned int glyphIndex, GRect<float> *prect) const {
    if (glyphIndex == 0xffffffff) {
        prect->Top = 0.0f;
        prect->Left = 0.0f;
        prect->Right = prect->Left + this->GetGlyphWidth(glyphIndex);
        prect->Bottom = prect->Top + this->GetGlyphHeight(glyphIndex);
    } else if (glyphIndex < this->AdvanceTable.size()) {
        float w = (float)this->AdvanceTable[glyphIndex].Width / 20.0f;
        if (0.0f == w) {
            w = this->AdvanceTable[glyphIndex].Advance;
        }
        unsigned short t1 = this->AdvanceTable[glyphIndex].Height;
        float h = (float)t1 / 20.0f;
        prect->Left = (float)this->AdvanceTable[glyphIndex].Left / 20.0f;
        prect->Top = (float)this->AdvanceTable[glyphIndex].Top / 20.0f;
        prect->Right = prect->Left + w;
        prect->Bottom = prect->Top + h;
    } else {
        prect->Top = 0.0f;
        prect->Left = 0.0f;
        prect->Right = 0.0f + 0.0f;
        prect->Bottom = prect->Right;
        if (glyphIndex < this->Glyphs.Size && this->Glyphs.Buffer[glyphIndex].pObject) {
            GRect<float> bounds;
            this->Glyphs.Buffer[glyphIndex].pObject->ComputeBound(&bounds);
            bool v1 = bounds.Right >= bounds.Left && bounds.Bottom >= bounds.Top;
            if (v1) {
                float left = bounds.Left;
                float top = bounds.Top;
                float h_2 = bounds.Bottom - bounds.Top;
                prect->Left = left;
                prect->Top = top;
                prect->Right = left + (bounds.Right - bounds.Left);
                prect->Bottom = top + h_2;
            }
        }
    }
    return *prect;
}
#endif

// 0x804CDC00, size 0x68, TODO: GetKerningAdjustment__11GFxFontDataCFUiUi
// 0x804CDE80, size 0x124, line 713
GFxFontResource::GFxFontResource(GFxFont *pfont, GFxResourceBinding *a1) : pBinding(a1) {
    this->pFont.operator=(pfont);
    GFxTextureGlyphData *v1;
    if (pfont) {
        v1 = pfont->GetTextureGlyphData();
    } else {
        v1 = 0;
    }
    this->pTGData.operator=(v1);
    this->HandlerArrayFlag = false;
    this->pHandler = 0;
    this->LowerCaseTop = 0;
    this->UpperCaseTop = 0;
}

#ifdef NON_MATCHING
// 0x804CDFB0, size 0x274, line 756. Compiles, but does not match the original code.
void GFxFontResource::calcLowerUpperTop(GFxLog *log) {
    short lowerCaseTop = 0;
    short upperCaseTop = 0;
    if (this->pFont.pObject && !this->LowerCaseTop && !this->UpperCaseTop) {
        unsigned char upperCaseCandidates[10];
        upperCaseCandidates[0] = "HEFTUVWXZ"[0];
        upperCaseCandidates[1] = "HEFTUVWXZ"[1];
        upperCaseCandidates[2] = "HEFTUVWXZ"[2];
        upperCaseCandidates[3] = "HEFTUVWXZ"[3];
        upperCaseCandidates[4] = "HEFTUVWXZ"[4];
        upperCaseCandidates[5] = "HEFTUVWXZ"[5];
        upperCaseCandidates[6] = "HEFTUVWXZ"[6];
        upperCaseCandidates[7] = "HEFTUVWXZ"[7];
        upperCaseCandidates[8] = "HEFTUVWXZ"[8];
        upperCaseCandidates[9] = "HEFTUVWXZ"[9];
        unsigned char lowerCaseCandidates[6];
        lowerCaseCandidates[0] = "zxvwy"[0];
        lowerCaseCandidates[1] = "zxvwy"[1];
        lowerCaseCandidates[2] = "zxvwy"[2];
        lowerCaseCandidates[3] = "zxvwy"[3];
        lowerCaseCandidates[4] = "zxvwy"[4];
        lowerCaseCandidates[5] = "zxvwy"[5];
        unsigned char *p;
        p = upperCaseCandidates;
        short v3;
        for (; *p; p++) {
            GFxFont *t1 = this->pFont.pObject;
            int t2 = t1->GetGlyphIndex(*p);
            if (t2 != -1) {
                GFxFont *t3 = this->pFont.pObject;
                GFxShapeCharacterDef *t4 = t3->GetGlyphShape(t2);
                if (t4) {
                    GRect<float> tmp2;
                    t4->ComputeBound(&tmp2);
                    v3 = (int)-tmp2.Top;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = 0;
            }
            upperCaseTop = v3;
            if (upperCaseTop) {
                break;
            }
        }
        if (upperCaseTop) {
            unsigned char *v4;
            short v5;
            for (v4 = lowerCaseCandidates; *v4; v4++) {
                GFxFont *t5 = this->pFont.pObject;
                int t6 = t5->GetGlyphIndex(*v4);
                if (t6 != -1) {
                    GFxFont *t7 = this->pFont.pObject;
                    GFxShapeCharacterDef *t8 = t7->GetGlyphShape(t6);
                    if (t8) {
                        GRect<float> tmp1;
                        t8->ComputeBound(&tmp1);
                        v5 = (int)-tmp1.Top;
                    } else {
                        v5 = 0;
                    }
                } else {
                    v5 = 0;
                }
                lowerCaseTop = v5;
                if (lowerCaseTop) {
                    break;
                }
            }
        }
    }
    if (lowerCaseTop && upperCaseTop) {
        this->LowerCaseTop = lowerCaseTop;
        this->UpperCaseTop = upperCaseTop;
        return;
    }
    if (log) {
        char *v6 = (char *)"";
        if (this->pFont.pObject->Flags & 1) {
            v6 = (char *)" Italic";
        }
        char *v7 = (char *)"";
        if (this->pFont.pObject->Flags & 2) {
            v7 = (char *)" Bold";
        }
        ((GFxLogBase<GFxLog> *)((char *)log + 0x14))->LogWarning("Warning: Font '%s%s%s': No hinting chars (any of 'HEFTUVWXZ' and 'zxvwy'). Auto-Hinting is disabled\n", this->pFont.pObject->GetName(), v7, v6);
    }
    this->LowerCaseTop = -1;
    this->UpperCaseTop = -1;
}
#endif

// 0x804CE230, size 0x154, TODO: __dt__15GFxFontResourceFv
// 0x804CE390, size 0x2D8, TODO: AddDisposeHandler__15GFxFontResourceFPQ215GFxFontResource14DisposeHandler
// 0x804CE670, size 0x198, TODO: RemoveDisposeHandler__15GFxFontResourceFPQ215GFxFontResource14DisposeHandler
#ifdef NON_MATCHING
// 0x804CE890, size 0xB0, line 930. Compiles, but does not match the original code.
bool GFxSystemFontResourceKeyInterface::KeyEquals(void *hdata, const GFxResourceKey &a1) {
    if (this != (GFxSystemFontResourceKeyInterface *)a1.pKeyInterface) {
        return false;
    }
    GFxSystemFontResourceKey *potherData = (GFxSystemFontResourceKey *)a1.hKeyData;
    bool v1 = false;
    bool v2 = ((GFxSystemFontResourceKey *)hdata)->FontName.operator==(potherData->FontName) && ((GFxSystemFontResourceKey *)hdata)->pFontProvider.pObject == potherData->pFontProvider.pObject;
    if (v2 && ((GFxSystemFontResourceKey *)hdata)->CreateFontFlags == potherData->CreateFontFlags) {
        v1 = true;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x804CE940, size 0x1B0, line 942. Compiles, but does not match the original code.
GFxResourceKey GFxFontResource::CreateFontResourceKey(const char *pname, unsigned int fontFlags, GFxFontProvider *pfontProvider) {
    void *t1 = GRefCountBaseImpl::operator new(28);
    if (t1) {
        __ct__17GRefCountBaseImplFv(t1);
        *(int *)((char *)t1 + 0xc) = (int)__vt__24GFxSystemFontResourceKey;
        *(int *)((char *)t1 + 0x10) = 0;
        __ct__9GFxStringFv((void *)((char *)t1 + 0x14));
        ((GRefCountBaseImpl *)t1)->SetRefCountMode(1);
        {
            GFxString tmp1;
            __ct__9GFxStringFPCc(&tmp1, (void *)pname);
            ((GFxString *)((char *)t1 + 0x14))->operator=(tmp1.ToLower());
        }
        *(int *)((char *)t1 + 0x18) = fontFlags & 3;
        if (pfontProvider) {
            pfontProvider->AddRef();
        }
        if (*(int *)((char *)t1 + 0x10)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x10) + 0x4) + 0x4))();
        }
        *(GFxFontProvider **)((char *)t1 + 0x10) = pfontProvider;
    }
    if (&GFxSystemFontResourceKeyInterface_Instance) {
        GFxSystemFontResourceKeyInterface_Instance.AddRef(t1);
    }
    GFxResourceKey ret_;
    ret_.pKeyInterface = &GFxSystemFontResourceKeyInterface_Instance;
    ret_.hKeyData = t1;
    if (t1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x804CEB50, size 0x2A0, line 955. Compiles, but does not match the original code.
GFxFontResource *GFxFontResource::CreateFontResource(const char *pname, unsigned int fontFlags, GFxFontProvider *pprovider, GFxResourceWeakLib *plib) {
    GFxResourceKey fontKey = GFxFontResource::CreateFontResourceKey(pname, fontFlags, pprovider);
    GFxResourceLib::BindHandle bh;
    bh.State = (ResolveState)0;
    bh.pResource = 0;
    GFxFontResource *pfontRes = 0;
    if (plib->BindResourceKey(&bh, fontKey) == 3) {
        int t1 = ((VObj_C_1_D5A8 *)pprovider)->f1(pname, fontFlags);
        pprovider = (GFxFontProvider *)t1;
        if (t1) {
            void *t2 = GASValue::operator new(44);
            pfontRes = (GFxFontResource *)t2;
            if (t2) {
                ((GFxFontResource *)t2)->RefCount.Value = 1;
                ((GFxFontResource *)t2)->pLib = 0;
                *(int *)((char *)t2 + 0x8) = (int)__vt__15GFxFontResource;
                ((GFxFontResource *)t2)->pFont.pObject = 0;
                ((GFxFontResource *)t2)->pTGData.pObject = 0;
                ((GFxFontResource *)t2)->pBinding = 0;
                ((GFxFontResource *)t2)->FontKey.pKeyInterface = 0;
                ((GFxFontResource *)t2)->FontKey.hKeyData = 0;
                pfontRes->pFont.operator=((GFxFont *)pprovider);
                int v1;
                if (pprovider) {
                    v1 = ((VObj_C_1_005A *)pprovider)->f1();
                } else {
                    v1 = 0;
                }
                if (v1) {
                    ((void (*)(int))*(int *)*(int *)((char *)v1 + 0x4))(v1);
                }
                pfontRes->pTGData.operator=(*(GFxTextureGlyphData *)v1);
                pfontRes->HandlerArrayFlag = false;
                pfontRes->pHandler = 0;
                pfontRes->FontKey.operator=(fontKey);
                pfontRes->LowerCaseTop = 0;
                pfontRes->UpperCaseTop = 0;
            }
        }
        if (pfontRes) {
            ((GFxResourceLib::ResourceSlot *)bh.pResource)->Resolve(pfontRes);
        } else {
            ((GFxResourceLib::ResourceSlot *)bh.pResource)->CancelResolve("");
        }
        if (pprovider) {
            pprovider->Release(0);
        }
    } else {
        pfontRes = (GFxFontResource *)bh.WaitForResolve();
    }
    ResolveState t3 = bh.State;
    if (t3 == 1) {
        bh.pResource->Release();
    } else if (t3 >= 2) {
        ((void (*)())bh.pResource->pLib->pRefCountImpl)();
    }
    return pfontRes;
}
#endif

// 0x804CEEB0, size 0x8, line 227
GFxTextureGlyphData *GFxFontData::GetTextureGlyphData() const {
    return (GFxTextureGlyphData *)this->pTextureGlyphData.pObject;
}

// 0x804CEEC0, size 0x8, line 233
unsigned int GFxFontData::GetGlyphShapeCount() const {
    return this->Glyphs.Size;
}

// 0x804CEED0, size 0x8, line 240
char *GFxFontData::GetName() const {
    return this->Name;
}

// 0x804CEEE0, size 0x28, line 245
bool GFxFontData::HasVectorOrRasterGlyphs() const {
    unsigned long v1;
    if (this->CodeTable.Hash.pTable == 0) {
        v1 = 0;
    } else {
        v1 = this->CodeTable.Hash.pTable->EntryCount;
    }
    return v1 != 0;
}

// 0x804CEF10, size 0x8, line 405
unsigned int GFxFontResource::GetResourceTypeCode() const {
    return 512;
}

// 0x804CEF20, size 0x68, line 406
GFxResourceKey GFxFontResource::GetKey() {
    return GFxResourceKey(this->FontKey);
}

// 0x804CEF90, size 0x14, line 912
void GFxSystemFontResourceKeyInterface::AddRef(void *a0) {
    ((void (*)(void *))*(int *)*(int *)((char *)a0 + 0x4))(a0);
}

#ifdef NON_MATCHING
// 0x804CEFB0, size 0x18, line 913. Compiles, but does not match the original code.
void GFxSystemFontResourceKeyInterface::Release(void *a0) {
    ((void (*)(void *, int, int))*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x4))(a0, 0, *(int *)((char *)a0 + 0x4));
}
#endif

// 0x804CEFD0, size 0x8, line 915
KeyType GFxSystemFontResourceKeyInterface::GetKeyType(void *a0) const {
    return (KeyType)0;
}

#ifdef NON_MATCHING
// 0x804CEFE0, size 0x58, line 920. Compiles, but does not match the original code.
unsigned long GFxSystemFontResourceKeyInterface::GetHashCode(void *hdata) const {
    return *(int *)((char *)hdata + 0x18) ^ ((((GFxString::NoCaseHashFunctor *)0)->operator()(*(const GFxString *)((char *)hdata + 0x14)) ^ *(int *)((char *)hdata + 0x10)) ^ ((unsigned int)*(int *)((char *)hdata + 0x10) >> 7));
}
#endif

// 0x804CF040, size 0x8, line 254
char *GFxResourceKey::KeyInterface::GetFileURL(void *a0) const {
    return 0;
}

// 0x804CF050, size 0x10, TODO: __sinit_\GFxFontResource_cpp
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804C6530, size 0x3F4
#pragma dont_inline on
void emit_1(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p, const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_ref &a0) { p->set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_ref>(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x804C6930, size 0x4
#pragma dont_inline on
void emit_2(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x804C6940, size 0x88
#pragma dont_inline on
void emit_3(std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > *p, const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_ref &a0) { p->std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::operator=(a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x804C69D0, size 0x64
#pragma dont_inline on
void emit_4(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf>(a0); }
#pragma dont_inline reset
void flush_4() {}

// 0x804C6A40, size 0x70
#pragma dont_inline on
void emit_5(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_5() {}

// 0x804C6AB0, size 0x78
#pragma dont_inline on
void emit_6(std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > *p) { p->std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::~ghash_node(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804C6B30, size 0x60
#pragma dont_inline on
void emit_7(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p, const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_7() {}

// 0x804C6B90, size 0x64
#pragma dont_inline on
void emit_8(std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > *p, const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_ref &a0) { ::new (p) std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x804C6C00, size 0x14
#pragma dont_inline on
void emit_9(const std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_9() {}

// 0x804C6C20, size 0x14
#pragma dont_inline on
void emit_10(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x804C6C40, size 0x828
#pragma dont_inline on
void emit_11(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_11() {}

// 0x804C7470, size 0x80
#pragma dont_inline on
void emit_12(GFxResourcePtr<GFxImageResource> *p, const GFxResourcePtr<GFxImageResource> &a0) { p->GFxResourcePtr<GFxImageResource>::operator=(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x804C74F0, size 0x10
#pragma dont_inline on
void emit_13(GFxResourceId *p, const GFxResourceId &a0) { p->GFxResourceId::operator=(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x804C7500, size 0x68
#pragma dont_inline on
void emit_14(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf *p, const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > &a0) { p->std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x804C7570, size 0x5C
#pragma dont_inline on
void emit_15(std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > *p, const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > &a0) { ::new (p) std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >(a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x804C75D0, size 0x6E8
#pragma dont_inline on
void emit_16(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_16() {}

// 0x804C7CC0, size 0x80
#pragma dont_inline on
void emit_17(GFxResourceHandle *p, const GFxResourceHandle &a0) { p->GFxResourceHandle::operator=(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x804C7D40, size 0x68
#pragma dont_inline on
void emit_18(const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > *p) { p->std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::get_hash(); }
#pragma dont_inline reset
void flush_18() {}

// 0x804C7DB0, size 0x54
#pragma dont_inline on
void emit_19(GFxResourcePtr<GFxImageResource> *p, const GFxResourcePtr<GFxImageResource> &a0) { ::new (p) GFxResourcePtr<GFxImageResource>(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x804C7E10, size 0x60
#pragma dont_inline on
void emit_20(std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_20() {}

// 0x804C7E70, size 0x470
#pragma dont_inline on
void emit_21(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p, const std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > &a0) { p->add<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> > >(a0); }
#pragma dont_inline reset
void flush_21() {}

// 0x804C82E0, size 0xC
#pragma dont_inline on
void emit_22(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >(); }
#pragma dont_inline reset
void flush_22() {}

// 0x804C82F0, size 0xB8
#pragma dont_inline on
void emit_23(std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_23() {}

// 0x804C83B0, size 0x10C
#pragma dont_inline on
void emit_24(std::gfixed_size_hash<GFxResourceId> *p, const void *a0, unsigned long a1, unsigned long a2) { p->std::gfixed_size_hash<GFxResourceId>::sdbm_hash(a0, a1, a2); }
#pragma dont_inline reset
void flush_24() {}

// 0x804C84C0, size 0x68
#pragma dont_inline on
void emit_25(const std::gfixed_size_hash<GFxResourceId> *p, const GFxResourceId &a0) { p->std::gfixed_size_hash<GFxResourceId>::operator()(a0); }
#pragma dont_inline reset
void flush_25() {}

// 0x804C8530, size 0xC
#pragma dont_inline on
void emit_26(std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_ref *p, const GFxResourceId &a0, const GFxResourcePtr<GFxImageResource> &a1) { ::new (p) std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_26() {}

// 0x804C86A0, size 0xAC
#pragma dont_inline on
void emit_27(std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_27() {}

// 0x804C8750, size 0xAC
#pragma dont_inline on
void emit_28(std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_28() {}

// 0x804C8800, size 0x5C
#pragma dont_inline on
void emit_29(GFxFont *p) { p->GFxFont::~GFxFont(); }
#pragma dont_inline reset
void flush_29() {}

// 0x804C8860, size 0x58
#pragma dont_inline on
void emit_30(GRefCountBase<GFxFont> *p) { p->GRefCountBase<GFxFont>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_30() {}

// 0x804CA580, size 0x204
#pragma dont_inline on
void emit_31(std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> > *p, const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_ref &a0) { p->add<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_ref>(a0); }
#pragma dont_inline reset
void flush_31() {}

// 0x804CA790, size 0x4
#pragma dont_inline on
void emit_32(std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_32() {}

// 0x804CA7A0, size 0x24
#pragma dont_inline on
void emit_33(std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> > *p, const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_ref &a0) { p->std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::operator=(a0); }
#pragma dont_inline reset
void flush_33() {}

// 0x804CA7D0, size 0x24
#pragma dont_inline on
void emit_34(std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf>(a0); }
#pragma dont_inline reset
void flush_34() {}

// 0x804CA800, size 0x70
#pragma dont_inline on
void emit_35(const std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_35() {}

// 0x804CA870, size 0x20
#pragma dont_inline on
void emit_36(std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> *p, const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> > &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_36() {}

// 0x804CA890, size 0x24
#pragma dont_inline on
void emit_37(std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> > *p, const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_ref &a0) { ::new (p) std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >(a0); }
#pragma dont_inline reset
void flush_37() {}

// 0x804CA8C0, size 0x14
#pragma dont_inline on
void emit_38(const std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_38() {}

// 0x804CA8E0, size 0x14
#pragma dont_inline on
void emit_39(std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_39() {}

// 0x804CB0C0, size 0x68
#pragma dont_inline on
void emit_40(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf *p, const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> > &a0) { p->std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_40() {}

// 0x804CB130, size 0x1C
#pragma dont_inline on
void emit_41(std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> > *p, const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> > &a0) { ::new (p) std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >(a0); }
#pragma dont_inline reset
void flush_41() {}

// 0x804CB790, size 0x68
#pragma dont_inline on
void emit_42(const std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> > *p) { p->std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::get_hash(); }
#pragma dont_inline reset
void flush_42() {}

// 0x804CB800, size 0xC
#pragma dont_inline on
void emit_43(std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_43() {}

// 0x804CBC60, size 0xC
#pragma dont_inline on
void emit_44(std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> >(); }
#pragma dont_inline reset
void flush_44() {}

// 0x804CBC70, size 0x84
#pragma dont_inline on
void emit_45(std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_45() {}

// 0x804CBD00, size 0x10C
#pragma dont_inline on
void emit_46(std::gfixed_size_hash<GFxFontData::KerningPair> *p, const void *a0, unsigned long a1, unsigned long a2) { p->std::gfixed_size_hash<GFxFontData::KerningPair>::sdbm_hash(a0, a1, a2); }
#pragma dont_inline reset
void flush_46() {}

// 0x804CBE10, size 0x68
#pragma dont_inline on
void emit_47(const std::gfixed_size_hash<GFxFontData::KerningPair> *p, const GFxFontData::KerningPair &a0) { p->std::gfixed_size_hash<GFxFontData::KerningPair>::operator()(a0); }
#pragma dont_inline reset
void flush_47() {}

// 0x804CBE80, size 0xC
#pragma dont_inline on
void emit_48(std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_ref *p, const GFxFontData::KerningPair &a0, const float &a1) { ::new (p) std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_48() {}

// 0x804CC250, size 0x1A4
#pragma dont_inline on
void emit_49(std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> > *p, const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_ref &a0) { p->add<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_ref>(a0); }
#pragma dont_inline reset
void flush_49() {}

// 0x804CC400, size 0x4
#pragma dont_inline on
void emit_50(std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_50() {}

// 0x804CC410, size 0x1C
#pragma dont_inline on
void emit_51(std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > *p, const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_ref &a0) { p->std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::operator=(a0); }
#pragma dont_inline reset
void flush_51() {}

// 0x804CC430, size 0x1C
#pragma dont_inline on
void emit_52(std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> *p, const std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf>(a0); }
#pragma dont_inline reset
void flush_52() {}

// 0x804CC450, size 0xC
#pragma dont_inline on
void emit_53(const std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_53() {}

// 0x804CC460, size 0x18
#pragma dont_inline on
void emit_54(std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> *p, const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_54() {}

// 0x804CC480, size 0x1C
#pragma dont_inline on
void emit_55(std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > *p, const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_ref &a0) { ::new (p) std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >(a0); }
#pragma dont_inline reset
void flush_55() {}

// 0x804CC4A0, size 0x14
#pragma dont_inline on
void emit_56(const std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_56() {}

// 0x804CC4C0, size 0x14
#pragma dont_inline on
void emit_57(std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_57() {}

// 0x804CC4E0, size 0x794
#pragma dont_inline on
void emit_58(std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_58() {}

// 0x804CCC80, size 0x8
#pragma dont_inline on
void emit_59(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf *p, const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > &a0) { p->std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_59() {}

// 0x804CCC90, size 0x14
#pragma dont_inline on
void emit_60(std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > *p, const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > &a0) { ::new (p) std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >(a0); }
#pragma dont_inline reset
void flush_60() {}

// 0x804CCCB0, size 0x5FC
#pragma dont_inline on
void emit_61(std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_61() {}

// 0x804CD2B0, size 0x8
#pragma dont_inline on
void emit_62(const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > *p) { p->std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::get_hash(); }
#pragma dont_inline reset
void flush_62() {}

// 0x804CD2C0, size 0xC
#pragma dont_inline on
void emit_63(std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_63() {}

// 0x804CD2D0, size 0x3C4
#pragma dont_inline on
void emit_64(std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> > *p, const std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > &a0) { p->add<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> > >(a0); }
#pragma dont_inline reset
void flush_64() {}

// 0x804CD6A0, size 0xC
#pragma dont_inline on
void emit_65(std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> >(); }
#pragma dont_inline reset
void flush_65() {}

// 0x804CD6B0, size 0x84
#pragma dont_inline on
void emit_66(std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_althashf, std::ghashset_entry<std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >, std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_66() {}

// 0x804CD740, size 0x8
#pragma dont_inline on
void emit_67(const std::gidentity_hash<unsigned short> *p, const unsigned short &a0) { p->std::gidentity_hash<unsigned short>::operator()(a0); }
#pragma dont_inline reset
void flush_67() {}

// 0x804CD750, size 0xC
#pragma dont_inline on
void emit_68(std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_ref *p, const unsigned short &a0, const unsigned int &a1) { ::new (p) std::ghash_node<unsigned short, unsigned int, std::gidentity_hash<unsigned short> >::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_68() {}

// 0x804CDC70, size 0x208
#pragma dont_inline on
void emit_69(const std::ghash_set<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_althashf, std::ghashset_entry<std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghash_node<GFxFontData::KerningPair, float, std::gfixed_size_hash<GFxFontData::KerningPair> >::node_hashf> > *p, const GFxFontData::KerningPair &a0) { p->get_alt<GFxFontData::KerningPair>(a0); }
#pragma dont_inline reset
void flush_69() {}

// 0x804CE810, size 0x40
#pragma dont_inline on
void emit_70(GFxSystemFontResourceKeyInterface *p) { p->GFxSystemFontResourceKeyInterface::~GFxSystemFontResourceKeyInterface(); }
#pragma dont_inline reset
void flush_70() {}

// 0x804CE850, size 0x40
#pragma dont_inline on
void emit_71(GFxResourceKey::KeyInterface *p) { p->GFxResourceKey::KeyInterface::~KeyInterface(); }
#pragma dont_inline reset
void flush_71() {}

// 0x804CEAF0, size 0x58
#pragma dont_inline on
void emit_72(GRefCountBase<GFxSystemFontResourceKey> *p) { p->GRefCountBase<GFxSystemFontResourceKey>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_72() {}

// 0x804CEDF0, size 0xBC
#pragma dont_inline on
void emit_73(GFxSystemFontResourceKey *p) { p->GFxSystemFontResourceKey::~GFxSystemFontResourceKey(); }
#pragma dont_inline reset
void flush_73() {}
