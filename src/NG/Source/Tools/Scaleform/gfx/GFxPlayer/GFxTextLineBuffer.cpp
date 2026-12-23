// GFxTextLineBuffer.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
struct VObj_C_12_7491 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(int, int, int, int); };
struct VObj_C_12_D389 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(VertexXY16i *, int, int, int); };
struct VObj_C_13_7491 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, int, int, int); };
struct VObj_C_13_748B { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(const unsigned short *, int, int, int); };
struct VObj_C_15_65DC { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(int, int, int, int, int); };
struct VObj_C_20_75F4 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(int *); };
struct VObj_C_24_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(int); };
struct VObj_C_25_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); };
struct VObj_C_7_5D2F { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(GMatrix2D *); };
void GFx_RecalculateRectToFit16Bit(GMatrix2D &, const GRect<float> &, GRect<float> *);
namespace std { template<class T0, class T1, class T2> long find_nearest_index_in_sorted_array(const std::garray<GFxTextLineBuffer::Line *> &, const unsigned int &, const GFxTextLineBuffer::LineIndexComparator &); }
namespace std { template<class T0, class T1, class T2> long find_nearest_index_in_sorted_array(const std::garray<GFxTextLineBuffer::Line *> &, const float &, const GFxTextLineBuffer::LineYOffsetComparator &); }
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x8059DE50, size 0xC4, line 31
GFxTextLineBuffer::Line *GFxTextLineBuffer::TextLineAllocator::AllocLine(unsigned int size, GFxTextLineBuffer::LineType lineType) {
    GFxTextLineBuffer::Line *pline = (GFxTextLineBuffer::Line *)GMemory::Alloc(size);
    pline->MemSize = (pline->MemSize & 0xf0000000) | ((size & 0xfffffff) & 0xfffffff);
    if (!lineType) {
        pline->MemSize = (pline->MemSize & 0xfffffff) | 0xc0000000;
        pline->Data8.GlyphsCount = 0;
        pline->Data32.TextPos = 0;
        pline->Data8.BaseLineOffset = 0;
        pline->Data8.Leading = 0;
        pline->Data32.OffsetY = 0;
        pline->Data32.OffsetX = 0;
        pline->Data8.Height = 0;
        pline->Data8.Width = 0;
        return pline;
    }
    pline->MemSize = (pline->MemSize & 0xfffffff) | 0x40000000;
    pline->Data32.GlyphsCount = 0;
    pline->Data32.TextPos = 0;
    pline->Data32.BaseLineOffset = 0;
    pline->Data32.Leading = 0;
    pline->Data32.OffsetY = 0;
    pline->Data32.OffsetX = 0;
    pline->Data32.Height = 0;
    pline->Data32.Width = 0;
    pline->Data32.TextLength = 0;
    return pline;
}

// 0x8059DF20, size 0x40, line 43
void GFxTextLineBuffer::TextLineAllocator::FreeLine(GFxTextLineBuffer::Line *ptr) {
    if (ptr) {
        ptr->Release();
        GMemory::Free(ptr);
    }
}

// 0x8059DF60, size 0x138, line 53
void GFxTextLineBuffer::ReleasePartOfLine(GFxTextLineBuffer::GlyphEntry *pglyphs, unsigned int n, GFxTextLineBuffer::GFxFormatDataEntry *pnextFormatData) {
    unsigned int i = 0;
    GFxFontHandle *pfont;
    GFxTextImageDesc *pimage;
    GFxTextLineBuffer::GlyphEntry *pglyph;
    for (; i < n; ++i, pglyphs = (GFxTextLineBuffer::GlyphEntry *)((char *)pglyphs + 0x8)) {
        pglyph = (GFxTextLineBuffer::GlyphEntry *)pglyphs->Flags;
        unsigned int t1 = (unsigned int)pglyph >> 14 & 1;
        if (t1) {
            if ((unsigned int)pglyph >> 13 & 1) {
                pfont = pnextFormatData->pFont;
                pfont->Release();
                pnextFormatData = (GFxTextLineBuffer::GFxFormatDataEntry *)((char *)pnextFormatData + 0x4);
            }
            if (pglyphs->Flags >> 12 & 1) {
                pnextFormatData = (GFxTextLineBuffer::GFxFormatDataEntry *)((char *)pnextFormatData + 0x4);
            }
            if (((GFxEditTextCharacterDef *)((char *)pglyphs - 0x4e))->IsEmptyTextDef()) {
                pimage = (GFxTextImageDesc *)pnextFormatData->pFont;
                pimage->Release(0);
                pnextFormatData = (GFxTextLineBuffer::GFxFormatDataEntry *)((char *)pnextFormatData + 0x4);
            }
        }
    }
}

// 0x8059E0A0, size 0x9C, line 80
void GFxTextLineBuffer::GlyphInserter::ResetTo(const GFxTextLineBuffer::GlyphInserter &savedPos) {
    if (savedPos.GlyphIndex < this->GlyphIndex && this->GlyphsCount) {
        GFxTextLineBuffer::ReleasePartOfLine(&savedPos.pGlyphs[savedPos.GlyphIndex], this->GlyphIndex - savedPos.GlyphIndex, &savedPos.pNextFormatData[savedPos.FormatDataIndex]);
    }
    this->pGlyphs = savedPos.pGlyphs;
    this->pNextFormatData = savedPos.pNextFormatData;
    this->GlyphIndex = savedPos.GlyphIndex;
    this->GlyphsCount = savedPos.GlyphsCount;
    this->FormatDataIndex = savedPos.FormatDataIndex;
}

#ifdef NON_MATCHING
// 0x8059E140, size 0x1F8, line 97. Compiles, but does not match the original code.
void GFxTextLineBuffer::GlyphIterator::UpdateDesc() {
    if (this->pImage.pObject) {
        this->pImage.pObject->pRefCountImpl->pRelease(this->pImage.pObject, 0);
    }
    GFxTextLineBuffer::GlyphEntry *t1 = this->pGlyphs;
    this->pImage.pObject = 0;
    int v1;
    if (t1 && t1 < this->pEndGlyphs) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (!v1 && (this->pGlyphs->Flags >> 14) & 1) {
        if ((this->pGlyphs->Flags >> 13) & 1) {
            GFxFontHandle *t2 = this->pNextFormatData->pFont;
            if (t2) {
                t2->RefCount = t2->RefCount + 1;
            }
            GFxFontHandle *t3 = this->pFontHandle.pObject;
            if (t3) {
                int t4 = t3->RefCount - 1;
                t3->RefCount = t4;
                if (!t4 && t3) {
                    if (t3->pFontManager) {
                        t3->pFontManager->RemoveFontHandle(t3);
                    }
                    if (&t3->pSourceMovieDef && t3->pSourceMovieDef.pObject) {
                        t3->pSourceMovieDef.pObject->Release();
                    }
                    if (&t3->pFont && t3->pFont.pObject) {
                        t3->pFont.pObject->Release();
                    }
                    if (&t3->FontName) {
                        GFxString::DataDesc *t5 = t3->FontName.pData;
                        if (!(GAtomic_ExchangeAdd((unsigned long *)&t5->RefCount, 0xffffffff) - 1)) {
                            GMemory::Free(t5);
                        }
                    }
                    GMemory::Free(t3);
                }
            }
            GFxTextLineBuffer::GFxFormatDataEntry *t6 = this->pNextFormatData;
            this->pFontHandle.pObject = t2;
            this->pNextFormatData = (GFxTextLineBuffer::GFxFormatDataEntry *)((char *)t6 + 0x4);
        }
        if ((this->pGlyphs->Flags >> 12) & 1) {
            GFxTextLineBuffer::GFxFormatDataEntry *t7 = this->pNextFormatData;
            this->Color = (unsigned long)t7->pFont;
            this->pNextFormatData = (GFxTextLineBuffer::GFxFormatDataEntry *)((char *)t7 + 0x4);
        }
        if ((this->pGlyphs->Flags >> 11) & 1) {
            GFxFontHandle *t8 = this->pNextFormatData->pFont;
            if (t8) {
                ((void (*)(GFxFontHandle *))t8->pFontManager->RefCount)(t8);
            }
            if (this->pImage.pObject) {
                this->pImage.pObject->pRefCountImpl->pRelease(this->pImage.pObject, 0);
            }
            GFxTextLineBuffer::GFxFormatDataEntry *t9 = this->pNextFormatData;
            this->pImage.pObject = (GFxTextImageDesc *)t8;
            this->pNextFormatData = (GFxTextLineBuffer::GFxFormatDataEntry *)((char *)t9 + 0x4);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8059E340, size 0x48, line 128. Compiles, but does not match the original code.
GFxTextLineBuffer::GFxFormatDataEntry *GFxTextLineBuffer::Line::GetFormatData() const {
    GFxTextLineBuffer::GlyphEntry *v1 = this->GetGlyphs();
    unsigned char v2;
    if (this->MemSize & 0x80000000) {
        v2 = this->Data8.GlyphsCount;
    } else {
        v2 = this->Data32.GlyphsCount;
    }
    unsigned char *p = (unsigned char *)((char *)v1 + v2 * 8);
    p += ((unsigned int)(p + 3) & 0xfffffffc) - (int)p;
    return (GFxTextLineBuffer::GFxFormatDataEntry *)p;
}
#endif

// 0x8059E390, size 0xC4, TODO: Release__Q217GFxTextLineBuffer4LineFv
// 0x8059E460, size 0x27C, TODO: __ct__17GFxTextLineBufferFv
#ifdef NON_MATCHING
// 0x8059E6E0, size 0x24C, line 164. Compiles, but does not match the original code.
GFxTextLineBuffer::~GFxTextLineBuffer() {
    if (this->pCacheManager) {
        this->pCacheManager->ReleaseBatchPackage(this->pBatchPackage);
    }
    this->Geom.Flags |= 1;
    this->RemoveLines(0, this->Lines.Size);
    if (&this->pUnderlineDrawing && this->pUnderlineDrawing.pObject) {
        this->pUnderlineDrawing.pObject->Release(0);
    }
    if (&this->DummyLineStyle) {
        unsigned long t1 = this->DummyLineStyle.Size;
        this->DummyLineStyle.Size = 0;
        unsigned int v1;
        for (v1 = 0; v1 < t1; v1++) {
            this->DummyLineStyle.Buffer[v1].~GFxLineStyle();
        }
        if (this->DummyLineStyle.BufferSize >> 30) {
            if (!((this->DummyLineStyle.BufferSize >> 30) & 2) && !((this->DummyLineStyle.BufferSize >> 30) & 1)) {
                this->DummyLineStyle.BufferSize &= 0xc0000000;
                if (this->DummyLineStyle.Buffer) {
                    GASValue::operator delete(this->DummyLineStyle.Buffer);
                }
                this->DummyLineStyle.Buffer = 0;
            }
        } else {
            GFxLineStyle *t2 = this->DummyLineStyle.Buffer;
            unsigned long t3 = this->DummyLineStyle.BufferSize;
            this->DummyLineStyle.BufferSize &= 0xc0000000;
            if (t2) {
                GASValue::operator delete(t2);
            }
            this->DummyLineStyle.Buffer = 0;
        }
        if (this->DummyLineStyle.Buffer) {
            GASValue::operator delete(this->DummyLineStyle.Buffer);
        }
    }
    if (&this->DummyStyle) {
        unsigned long t4 = this->DummyStyle.Size;
        this->DummyStyle.Size = 0;
        unsigned int v2;
        for (v2 = 0; v2 < t4; v2++) {
            this->DummyStyle.Buffer[v2].~GFxFillStyle();
        }
        if (this->DummyStyle.BufferSize >> 30) {
            if (!((this->DummyStyle.BufferSize >> 30) & 2) && !((this->DummyStyle.BufferSize >> 30) & 1)) {
                this->DummyStyle.BufferSize &= 0xc0000000;
                if (this->DummyStyle.Buffer) {
                    GASValue::operator delete(this->DummyStyle.Buffer);
                }
                this->DummyStyle.Buffer = 0;
            }
        } else {
            GFxFillStyle *t5 = this->DummyStyle.Buffer;
            unsigned long t6 = this->DummyStyle.BufferSize;
            this->DummyStyle.BufferSize &= 0xc0000000;
            if (t5) {
                GASValue::operator delete(t5);
            }
            this->DummyStyle.Buffer = 0;
        }
        if (this->DummyStyle.Buffer) {
            GASValue::operator delete(this->DummyStyle.Buffer);
        }
    }
    if (this) {
        this->Lines.Size = 0;
        if (this->Lines.BufferSize >> 30) {
            if (!((this->Lines.BufferSize >> 30) & 2) && !((this->Lines.BufferSize >> 30) & 1)) {
                this->Lines.BufferSize &= 0xc0000000;
                if (this->Lines.Buffer) {
                    GASValue::operator delete(this->Lines.Buffer);
                }
                this->Lines.Buffer = 0;
            }
        } else {
            GFxTextLineBuffer::Line **t7 = this->Lines.Buffer;
            unsigned long t8 = this->Lines.BufferSize;
            this->Lines.BufferSize &= 0xc0000000;
            if (t7) {
                GASValue::operator delete(t7);
            }
            this->Lines.Buffer = 0;
        }
        if (this->Lines.Buffer) {
            GASValue::operator delete(this->Lines.Buffer);
        }
    }
}
#endif

// 0x8059E930, size 0x34, line 171
GFxTextLineBuffer::Line *GFxTextLineBuffer::GetLine(unsigned int a0) {
    if (a0 >= this->Lines.Size) {
        return 0;
    } else {
        GFxTextLineBuffer::Line *t1 = this->Lines.Buffer[a0];
        this->Geom.Flags = this->Geom.Flags | 1;
        return t1;
    }
}

#ifdef NON_MATCHING
// 0x8059E970, size 0x274, line 188. Compiles, but does not match the original code.
bool GFxTextLineBuffer::DrawMask(GFxDisplayContext &a0, const GMatrix2D &mat, const GRect<float> &rect, GRenderer::SubmitMaskMode a3) {
    static const unsigned short indices[6] = { 0, 1, 2, 2, 1, 3 };
    GRenderer *t1 = a0.pRenderConfig.pObject->pRenderer.pObject;
    ((VObj_C_24_E8EA *)t1)->f24(a3);
    GPoint<float> coords[4];
    GMatrix2D m;
    m.SetMatrix(mat);
    GRect<float> newRect;
    GFx_RecalculateRectToFit16Bit(m, rect, &newRect);
    ((VObj_C_7_5D2F *)t1)->f7(&m);
    int tmp1[10];
    *(float *)((char *)tmp1 + 0x20) = newRect.Left;
    *(float *)((char *)tmp1 + 0x24) = newRect.Top;
    coords[0].x = newRect.Left;
    coords[0].y = newRect.Top;
    *(float *)((char *)tmp1 + 0x18) = newRect.Right;
    *(float *)((char *)tmp1 + 0x1c) = newRect.Top;
    *(float *)((char *)coords + 0x8) = newRect.Right;
    *(float *)((char *)coords + 0xc) = newRect.Top;
    *(float *)((char *)tmp1 + 0x10) = newRect.Left;
    *(float *)((char *)tmp1 + 0x14) = newRect.Bottom;
    *(float *)((char *)coords + 0x10) = newRect.Left;
    *(float *)((char *)coords + 0x14) = newRect.Bottom;
    *(float *)((char *)tmp1 + 0x8) = newRect.Right;
    *(float *)((char *)tmp1 + 0xc) = newRect.Bottom;
    *(float *)((char *)coords + 0x18) = newRect.Right;
    *(float *)((char *)coords + 0x1c) = newRect.Bottom;
    VertexXY16i icoords[4];
    icoords[0].x = (int)newRect.Left;
    icoords[0].y = (int)newRect.Top;
    *(unsigned short *)((char *)icoords + 0x4) = (int)newRect.Right;
    *(unsigned short *)((char *)icoords + 0x6) = (int)newRect.Top;
    *(unsigned short *)((char *)icoords + 0x8) = (int)newRect.Left;
    *(unsigned short *)((char *)icoords + 0xa) = (int)newRect.Bottom;
    *(unsigned short *)((char *)icoords + 0xc) = (int)newRect.Right;
    *(unsigned short *)((char *)icoords + 0xe) = (int)newRect.Bottom;
    *(unsigned char *)((char *)tmp1 + 0x1) = 255;
    *(unsigned char *)((char *)tmp1 + 0x2) = 255;
    *(unsigned char *)((char *)tmp1 + 0x3) = 255;
    *(unsigned char *)tmp1 = 255;
    ((VObj_C_20_75F4 *)t1)->f20(tmp1);
    ((VObj_C_12_D389 *)t1)->f12(icoords, 4, 1, 0);
    ((VObj_C_13_748B *)t1)->f13(indices, 6, 1, 0);
    ((VObj_C_15_65DC *)t1)->f15(0, 0, 6, 0, 2);
    ((VObj_C_12_7491 *)t1)->f12(0, 0, 0, 0);
    ((VObj_C_13_7491 *)t1)->f13(0, 0, 0, 0);
    ((VObj_C_25_663C *)t1)->f25();
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x8059EBF0, size 0x30, line 255. Compiles, but does not match the original code.
unsigned int GFxTextLineBuffer::CalcLineSize(unsigned int a0, unsigned int a1, GFxTextLineBuffer::LineType a2) {
    unsigned int sz;
    int v1 = 38;
    if (!(int)a1) {
        v1 = 26;
    }
    sz = v1 + 4;
    sz += (int)this << 3;
    sz = (sz + 3) & 0xfffffffc;
    sz += a0 << 2;
    return sz;
}
#endif

// 0x8059EC20, size 0x274, TODO: InsertNewLine__17GFxTextLineBufferFUiUiUiQ217GFxTextLineBuffer8LineType
// 0x8059EEA0, size 0x20C, TODO: RemoveLines__17GFxTextLineBufferFUiUi
// 0x8059F0B0, size 0x180, TODO: GetVScrollOffsetInTwips__17GFxTextLineBufferCFv
// 0x8059F230, size 0x22EC, TODO: Display__17GFxTextLineBufferFR17GFxDisplayContextRC9GMatrix2DRCQ29GRenderer6CxformbRC17GFxTextFieldParam
// 0x805A1520, size 0x148, TODO: GFx_CalcHeightRatio<9GMatrix2D>__FRC9GMatrix2D_f
#ifdef NON_MATCHING
// 0x805A1670, size 0x28, line 331. Compiles, but does not match the original code.
bool GFxTextLineBuffer::GlyphIterator::IsFinished() const {
    bool v1 = true;
    if (this->pGlyphs && this->pGlyphs < this->pEndGlyphs) {
        v1 = false;
    }
    return v1;
}
#endif

// 0x805A16A0, size 0x14, line 922
void GFxTextLineBuffer::SetFirstVisibleLine(unsigned int a0) {
    *(int *)((char *)this + 0x14) = a0;
    *(unsigned char *)((char *)this + 0x74) |= 1;
}

// 0x805A16C0, size 0x8, line 928
void GFxTextLineBuffer::SetHScrollOffset(unsigned int a0) {
    *(int *)((char *)this + 0x28) = a0;
}

#ifdef NON_MATCHING
// 0x805A16D0, size 0xE8, line 933. Compiles, but does not match the original code.
GFxTextLineBuffer::Iterator GFxTextLineBuffer::FindLineByTextPos(unsigned long a0) {
    static GFxTextLineBuffer::LineIndexComparator cmp;
    long i;
    unsigned int tmp1;
    tmp1 = a0;
    long t1 = std::find_nearest_index_in_sorted_array<GFxTextLineBuffer::LineIndexComparator, std::garray<GFxTextLineBuffer::Line *>, unsigned int>(*(const std::garray<GFxTextLineBuffer::Line *> *)this, tmp1, cmp);
    GFxTextLineBuffer::Iterator ret_;
    if (t1 != -1) {
        GFxTextLineBuffer::Line *pline = this->Lines.Buffer[t1];
        unsigned long v2;
        unsigned long v3;
        if (pline->MemSize & 0x80000000) {
            v2 = pline->Data32.TextPos;
            v3 = -1;
            if ((v2 & 0xffffff) != 0xffffff) {
                v3 = v2 & 0xffffff;
            }
        } else {
            v2 = pline->Data32.TextPos;
            v3 = v2;
        }
        if (pline->MemSize & 0x80000000) {
            i = v2 >> 24;
        } else {
            i = pline->Data32.TextLength;
        }
        if (v3 <= v3 + i) {
            ret_.pLineBuffer = this;
            ret_.CurrentPos = t1;
            ret_.YOffset = 0.0f;
            ret_.StaticText = (this->Geom.Flags >> 2) & 1;
            return ret_;
        }
    }
    ret_.pLineBuffer = 0;
    ret_.CurrentPos = 0;
    ret_.YOffset = 0.0f;
    ret_.StaticText = false;
    return ret_;
}
#endif

// 0x805A17C0, size 0x224, TODO: find_nearest_index_in_sorted_array<Q217GFxTextLineBuffer19LineIndexComparator,Q23std35garray<PQ217GFxTextLineBuffer4Line>,Ui>__3stdFRCQ23std35garra...
#ifdef NON_MATCHING
// 0x805A19F0, size 0x188, line 947. Compiles, but does not match the original code.
GFxTextLineBuffer::Iterator GFxTextLineBuffer::FindLineAtYOffset(float yoff) {
    GFxTextLineBuffer::LineYOffsetComparator cmp;
    long i;
    long t1 = std::find_nearest_index_in_sorted_array<GFxTextLineBuffer::LineYOffsetComparator, std::garray<GFxTextLineBuffer::Line *>, float>(*(const std::garray<GFxTextLineBuffer::Line *> *)this, yoff, cmp);
    GFxTextLineBuffer::Iterator ret_;
    if (t1 != -1) {
        GFxTextLineBuffer::Line *pline = this->Lines.Buffer[t1];
        float v2;
        long v1;
        if (pline->MemSize & 0x80000000) {
            v1 = pline->Data32.OffsetY;
            v2 = (float)v1;
        } else {
            v1 = pline->Data32.OffsetY;
            v2 = (float)v1;
        }
        if (yoff >= v2) {
            float v3;
            if (pline->MemSize & 0x80000000) {
                v3 = (float)v1;
            } else {
                v3 = (float)v1;
            }
            if (pline->MemSize & 0x80000000) {
                i = pline->Data8.Height;
            } else {
                i = pline->Data32.Height;
            }
            signed char v4;
            if (pline->MemSize & 0x80000000) {
                v4 = pline->Data8.Leading;
            } else {
                v4 = pline->Data32.Leading;
            }
            if (yoff < (float)v4 + (v3 + (float)i)) {
                ret_.pLineBuffer = this;
                ret_.CurrentPos = t1;
                ret_.YOffset = 0.0f;
                ret_.StaticText = (this->Geom.Flags >> 2) & 1;
                return ret_;
            }
        }
    }
    ret_.pLineBuffer = 0;
    ret_.CurrentPos = 0;
    ret_.YOffset = 0.0f;
    ret_.StaticText = false;
    return ret_;
}
#endif

// 0x805A1B80, size 0x324, TODO: find_nearest_index_in_sorted_array<Q217GFxTextLineBuffer21LineYOffsetComparator,Q23std35garray<PQ217GFxTextLineBuffer4Line>,f>__3stdFRCQ23std35garr...
#ifdef NON_MATCHING
// 0x805A1EB0, size 0x130, line 963. Compiles, but does not match the original code.
bool GFxTextLineBuffer::IsLineVisible(unsigned int a0, float a1) const {
    GFxTextLineBuffer::Line &line = *this->Lines.Buffer[a0];
    if (a0 == this->Geom.FirstVisibleLinePos) {
        float t1 = this->Geom.VisibleRect.Bottom - this->Geom.VisibleRect.Top;
        float v1;
        if (line.MemSize & 0x80000000) {
            v1 = (float)line.Data32.OffsetY;
        } else {
            v1 = (float)line.Data32.OffsetY;
        }
        return a1 + v1 <= 20.0f + t1;
    }
    unsigned long t2 = line.MemSize & 0x80000000;
    float v2;
    if (t2) {
        v2 = (float)line.Data32.OffsetY;
    } else {
        v2 = (float)line.Data32.OffsetY;
    }
    unsigned short v3;
    if (t2) {
        v3 = line.Data8.Height;
    } else {
        v3 = line.Data32.Height;
    }
    return a1 + (v2 + (float)v3) <= 20.0f + (this->Geom.VisibleRect.Bottom - this->Geom.VisibleRect.Top);
}
#endif

#ifdef NON_MATCHING
// 0x805A1FE0, size 0x128, line 976. Compiles, but does not match the original code.
bool GFxTextLineBuffer::IsPartiallyVisible(float a0) const {
    if (this->Geom.FirstVisibleLinePos < this->Lines.Size) {
        GFxTextLineBuffer::Line *t2 = this->Lines.Buffer[this->Geom.FirstVisibleLinePos];
        unsigned long t3 = t2->MemSize & 0x80000000;
        unsigned short v1;
        if (t3) {
            v1 = t2->Data8.Width;
        } else {
            v1 = t2->Data32.Width;
        }
        if (v1) {
            unsigned short v2;
            if (t3) {
                v2 = t2->Data8.Height;
            } else {
                v2 = t2->Data32.Height;
            }
            if (v2) {
                float v3;
                if (t3) {
                    v3 = (float)t2->Data32.OffsetY;
                } else {
                    v3 = (float)t2->Data32.OffsetY;
                }
                float t4 = this->Geom.VisibleRect.Bottom - this->Geom.VisibleRect.Top;
                if (v3 + a0 <= 20.0f + t4) {
                    unsigned short v4;
                    if (t3) {
                        v4 = t2->Data8.Height;
                    } else {
                        v4 = t2->Data32.Height;
                    }
                    if (!(a0 + (v3 + (float)v4) > 20.0f + t4)) {
                        return false;
                    }
                    return true;
                }
                return false;
            }
            return false;
        }
        return false;
    }
    return false;
}
#endif

// 0x805A2110, size 0x618, TODO: Scale__17GFxTextLineBufferFf
// 0x805A2730, size 0xD8, TODO: GetMinLineHeight__17GFxTextLineBufferCFv
#ifdef NON_MATCHING
// 0x805A2810, size 0x114, line 1079. Compiles, but does not match the original code.
void GFx_RecalculateRectToFit16Bit(GMatrix2D &a0, const GRect<float> &a1, GRect<float> *pdestRect) {
    GMatrix2D tmp1;
    float t1 = a1.Right - a1.Left;
    float t2 = a0.M_[1][2] + (a0.M_[1][0] * a1.Left + a0.M_[1][1] * a1.Top);
    a0.M_[0][2] = a0.M_[0][2] + (a0.M_[0][0] * a1.Left + a0.M_[0][1] * a1.Top);
    a0.M_[1][2] = t2;
    float xscale;
    float width;
    if (t1 > 32767.0f) {
        xscale = t1 / 32767.0f;
        width = 32767.0f;
    } else {
        xscale = 1.0f;
        width = t1;
    }
    float t3 = a1.Bottom - a1.Top;
    float yscale;
    float height;
    if (t3 > 32767.0f) {
        yscale = t3 / 32767.0f;
        height = 32767.0f;
    } else {
        yscale = 1.0f;
        height = t3;
    }
    tmp1.M_[0][0] = xscale;
    tmp1.M_[0][1] = 0.0f;
    tmp1.M_[0][2] = 0.0f;
    tmp1.M_[1][0] = 0.0f;
    tmp1.M_[1][1] = yscale;
    tmp1.M_[1][2] = 0.0f;
    a0.Prepend(tmp1);
    pdestRect->Left = 0.0f;
    pdestRect->Top = 0.0f;
    pdestRect->Right = 0.0f + width;
    pdestRect->Bottom = 0.0f + height;
}
#endif
