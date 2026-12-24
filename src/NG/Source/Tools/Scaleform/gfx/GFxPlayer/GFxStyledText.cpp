// GFxStyledText.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
namespace GUTF8Util { void EncodeChar(char *, long *, unsigned long); }
template<class T0> float PixelsToTwips(float);
template<class T0> double TwipsToPixels(double);
extern "C" void *__ct__16GFxTextEditorKitFP14GFxTextDocView(void *, void *);
extern "C" void __dl__16GNewOverrideBaseFPv(void *);
extern "C" void *__dt__17GFxDrawingContextFv(void *, int);
extern "C" void *__dt__17GFxTextLineBufferFv(void *, int);
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" void *__dt__18GFxTextHighlighterFv(void *, int);
extern "C" void *__dt__Q214GFxTextDocView16ImageSubstitutorFv(void *, int);
extern "C" int __vt__14GFxTextDocView[];
namespace std { template<class T0, class T1, class T2> long find_index_in_sorted_array(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &, const GFxImageSubstCmp::Comparable &, const GFxImageSubstCmp::Comparator &); }
namespace std { template<class T0, class T1, class T2> long find_index_in_sorted_primitive_array(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &, unsigned long, const GFxImageSubstCmp::Comparable &, const GFxImageSubstCmp::Comparator &); }
namespace std { template<class T0, class T1, class T2> long find_insertion_index_in_sorted_array(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &, const GFxImageSubstCmp::Comparable &, const GFxImageSubstCmp::Comparator &); }
namespace std { template<class T0, class T1, class T2> long find_insertion_index_in_sorted_primitive_array(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &, unsigned long, const GFxImageSubstCmp::Comparable &, const GFxImageSubstCmp::Comparator &); }
unsigned long gfc_wcslen(const wchar_t *);
extern "C" int memcmp(const void *, const void *, unsigned long);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" unsigned long strlen(const char *);
#ifdef NON_MATCHING
template<class T0> unsigned short PixelsToTwips(unsigned short);
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" void *__ct__Q213GFxStyledText19ParagraphPtrWrapperFRCQ213GFxStyledText19ParagraphPtrWrapper(void *, void *);
extern "C" void *__dt__16GFxTextParagraphFv(void *, int);
extern "C" void *__nw__FUlPv(unsigned long, void *);
extern "C" int __vt__16GFxTextAllocator[];
extern "C" int __vt__16GFxTextEditorKit[];
extern "C" int __vt__22GFxTextParagraphFormat[];
extern "C" int _current_locale;
namespace std { template<class T0, class T1, class T2> long find_index_in_sorted_primitive_array(const std::garray<GFxStyledText::ParagraphPtrWrapper> &, unsigned long, const unsigned long &, const GFxStyledText::ParagraphComparator &); }
extern "C" void *memmove(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

#ifdef NON_MATCHING
// 0x80557010, size 0x17C, line 77. Compiles, but does not match the original code.
void GFxTextFormat::SetFontName(const char *pfontName, unsigned long fontNameSz) {
    if (fontNameSz == 0xffffffff) {
        fontNameSz = strlen(pfontName);
    }
    if ((this->PresentMask >> 11) & 1) {
        if (fontNameSz != strlen(this->FontName) || GFxString::CompareNoCase(pfontName, this->FontName, fontNameSz)) {
            GFxFontHandle *t1 = this->pFontHandle.pObject;
            if (t1) {
                int t2 = t1->RefCount;
                t1->RefCount--;
                if (!t1->RefCount && t1) {
                    if (t1->pFontManager) {
                        t1->pFontManager->RemoveFontHandle(t1);
                    }
                    if (&t1->pSourceMovieDef && t1->pSourceMovieDef.pObject) {
                        t1->pSourceMovieDef.pObject->Release();
                    }
                    if (&t1->pFont && t1->pFont.pObject) {
                        t1->pFont.pObject->Release();
                    }
                    if (&t1->FontName) {
                        GFxString::DataDesc *t3 = t1->FontName.pData;
                        if (!(GAtomic_ExchangeAdd((unsigned long *)&t3->RefCount, 0xffffffff) - 1)) {
                            GMemory::Free(t3);
                        }
                    }
                    GMemory::Free(t1);
                }
            }
            this->pFontHandle.pObject = 0;
            this->PresentMask &= -2049;
        }
    }
    if (fontNameSz > 50) {
        fontNameSz = 50;
    }
    memcpy(this->FontName, pfontName, fontNameSz);
    this->FontName[fontNameSz] = 0;
    this->PresentMask |= 4;
}
#endif

#ifdef NON_MATCHING
// 0x80557190, size 0x288, line 95. Compiles, but does not match the original code.
void GFxTextFormat::SetFontName(const wchar_t *pfontName, unsigned long fontNameSz) {
    if (fontNameSz == 0xffffffff) {
        fontNameSz = gfc_wcslen(pfontName);
    }
    if ((this->PresentMask >> 11) & 1) {
        if (fontNameSz != strlen(this->FontName)) {
            unsigned long i;
            i = 0;
            for (; i < fontNameSz && this->FontName[i]; i++) {
                if (this->FontName[i] != (signed char)pfontName[i]) {
                    GFxFontHandle *t1 = this->pFontHandle.pObject;
                    if (t1) {
                        int t2 = t1->RefCount;
                        t1->RefCount--;
                        if (!t1->RefCount && t1) {
                            if (t1->pFontManager) {
                                t1->pFontManager->RemoveFontHandle(t1);
                            }
                            if (&t1->pSourceMovieDef && t1->pSourceMovieDef.pObject) {
                                t1->pSourceMovieDef.pObject->Release();
                            }
                            if (&t1->pFont && t1->pFont.pObject) {
                                t1->pFont.pObject->Release();
                            }
                            if (&t1->FontName) {
                                GFxString::DataDesc *t3 = t1->FontName.pData;
                                if (!(GAtomic_ExchangeAdd((unsigned long *)&t3->RefCount, 0xffffffff) - 1)) {
                                    GMemory::Free(t3);
                                }
                            }
                            GMemory::Free(t1);
                        }
                    }
                    this->pFontHandle.pObject = 0;
                    this->PresentMask &= -2049;
                    break;
                }
            }
        }
    }
    if (fontNameSz > 50) {
        fontNameSz = 50;
    }
    unsigned long v1 = fontNameSz;
    unsigned long i_2 = 0;
    if (fontNameSz > 0) {
        if (fontNameSz >> 3) {
            unsigned long v2 = i_2;
            int v3 = 0;
            int i1;
            for (i1 = 0; i1 < (int)(fontNameSz >> 3); i1++) {
                this->FontName[v2] = *(unsigned short *)((char *)pfontName + v3);
                this->FontName[v2 + 1] = *(unsigned short *)((char *)pfontName + (v3 + 2));
                this->FontName[v2 + 1 + 1] = *(unsigned short *)((char *)pfontName + (v3 + 2 + 2));
                this->FontName[v2 + 1 + 1 + 1] = *(unsigned short *)((char *)pfontName + (v3 + 2 + 2 + 2));
                this->FontName[v2 + 1 + 1 + 1 + 1] = *(unsigned short *)((char *)pfontName + (v3 + 2 + 2 + 2 + 2));
                this->FontName[v2 + 1 + 1 + 1 + 1 + 1] = *(unsigned short *)((char *)pfontName + (v3 + 2 + 2 + 2 + 2 + 2));
                this->FontName[v2 + 1 + 1 + 1 + 1 + 1 + 1] = *(unsigned short *)((char *)pfontName + (v3 + 2 + 2 + 2 + 2 + 2 + 2));
                this->FontName[v2 + 1 + 1 + 1 + 1 + 1 + 1 + 1] = *(unsigned short *)((char *)pfontName + (v3 + 2 + 2 + 2 + 2 + 2 + 2 + 2));
                i_2 = v2 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                v2 = i_2;
                v3 = v3 + 2 + 2 + 2 + 2 + 2 + 2 + 2 + 2;
            }
            v1 = fontNameSz & 7;
            if (v1) {
                int v4 = v3;
                int i2;
                for (i2 = 0; i2 < (int)v1; i2++) {
                    this->FontName[v2] = *(unsigned short *)((char *)pfontName + v4);
                    i_2 = v2 + 1;
                    v4 += 2;
                }
            }
        } else {
            int i3;
            for (i3 = 0; i3 < (int)v1; i3++) {
                this->FontName[i_2] = pfontName[i3];
                i_2++;
            }
        }
    }
    this->FontName[fontNameSz] = 0;
    this->PresentMask |= 4;
}
#endif

// 0x80557420, size 0xF8, line 126
void GFxTextFormat::SetFontHandle(GFxFontHandle *pfontHandle) {
    this->pFontHandle.operator=(pfontHandle);
    this->PresentMask |= 2048;
}

// 0x80557520, size 0x80, line 132
void GFxTextFormat::SetUrl(const char *purl, unsigned long urlSz) {
    if (urlSz == 0xffffffff) {
        urlSz = strlen(purl);
    }
    this->Url.Resize(0);
    this->Url.AppendString(purl, urlSz);
    this->PresentMask |= 256;
}

#ifdef NON_MATCHING
// 0x805575A0, size 0x13C, line 159. Compiles, but does not match the original code.
void GFxTextFormat::SetBold(bool bold) {
    if ((this->PresentMask >> 11) & 1 && bold != (this->FormatFlags & 1)) {
        GFxFontHandle *t1 = this->pFontHandle.pObject;
        if (t1) {
            int t2 = t1->RefCount;
            t1->RefCount--;
            if (!t1->RefCount && t1) {
                if (t1->pFontManager) {
                    t1->pFontManager->RemoveFontHandle(t1);
                }
                if (&t1->pSourceMovieDef && t1->pSourceMovieDef.pObject) {
                    t1->pSourceMovieDef.pObject->Release();
                }
                if (&t1->pFont && t1->pFont.pObject) {
                    t1->pFont.pObject->Release();
                }
                if (&t1->FontName) {
                    GFxString::DataDesc *t3 = t1->FontName.pData;
                    if (!(GAtomic_ExchangeAdd((unsigned long *)&t3->RefCount, 0xffffffff) - 1)) {
                        GMemory::Free(t3);
                    }
                }
                GMemory::Free(t1);
            }
        }
        this->pFontHandle.pObject = 0;
        this->PresentMask &= -2049;
    }
    if (bold) {
        this->FormatFlags |= 1;
    } else {
        this->FormatFlags &= 254;
    }
    this->PresentMask |= 16;
}
#endif

#ifdef NON_MATCHING
// 0x805576E0, size 0x13C, line 178. Compiles, but does not match the original code.
void GFxTextFormat::SetItalic(bool italic) {
    if (((GFxEditTextCharacterDef *)&this->pRefCountImpl)->IsEmptyTextDef() && italic != ((GFxEditTextCharacter *)((char *)this + -0xa4))->IsHtml()) {
        this->pFontHandle.operator=(*(GFxFontHandle *)0);
        this->PresentMask &= -2049;
    }
    ((GFxStaticTextCharacterDef *)((char *)this + -0x24))->SetHasInstances(italic);
    this->PresentMask |= 32;
}
#endif

// 0x80557820, size 0x34, line 197
void GFxTextFormat::SetUnderline(bool a0) {
    if (a0) {
        this->FormatFlags = this->FormatFlags | 4;
    } else {
        this->FormatFlags = this->FormatFlags & -5;
    }
    this->PresentMask = this->PresentMask | 64;
}

// 0x80557860, size 0x34, line 210
void GFxTextFormat::SetKerning(bool a0) {
    if (a0) {
        this->FormatFlags = this->FormatFlags | 8;
    } else {
        this->FormatFlags = this->FormatFlags & -9;
    }
    this->PresentMask = this->PresentMask | 128;
}

// 0x805578A0, size 0x500, TODO: Merge__13GFxTextFormatCFRC13GFxTextFormat
// 0x80557F70, size 0x8C4, TODO: Intersection__13GFxTextFormatCFRC13GFxTextFormat
// 0x80558840, size 0xF8, line 290
void GFxTextFormat::InitByDefaultValues() {
    this->Color &= 0xff000000;
    this->PresentMask |= 1;
    this->SetFontName("Times New Roman", -1);
    this->FontSize = 12.0 < TwipsToPixels<double>(65536.0) ? (int)PixelsToTwips<float>(12.0f) : 65535;
    this->PresentMask |= 8;
    this->SetBold(false);
    this->SetItalic(false);
    this->FormatFlags &= -13;
    this->Color |= 0xff000000;
    this->LetterSpacing = 0;
    this->PresentMask = (this->PresentMask | 192) & -1025 & (unsigned int)-3;
    this->Url.Resize(0);
    this->PresentMask &= -257;
}

#ifdef NON_MATCHING
// 0x80558940, size 0x218, line 305. Compiles, but does not match the original code.
unsigned long GFxTextFormat::HashFunctor::operator()(const GFxTextFormat &data) const {
    unsigned long v[4];
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0;
    if (data.PresentMask & 1 || data.PresentMask & 1024) {
        v[0] |= data.Color;
    }
    if (data.PresentMask & 2) {
        v[1] |= data.LetterSpacing;
    }
    if (data.PresentMask & 8) {
        v[1] |= data.FontSize << 16;
    }
    v[0] |= data.FormatFlags << 24;
    v[1] |= data.PresentMask << 24;
    if (data.PresentMask & 2048) {
        v[2] = (unsigned long)data.pFontHandle.pObject;
    }
    if (data.PresentMask & 512) {
        v[3] = (unsigned long)data.pImageDesc.pObject;
    }
    unsigned long hash = 5381;
    unsigned long v2 = hash;
    int i;
    for (i = 0; i < 2; i++) {
        int tmp1;
        hash = (((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) + *(unsigned char *)((char *)&tmp1 - 0x6)) << 16) + (((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) + *(unsigned char *)((char *)&tmp1 - 0x6)) << 6) - ((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)&tmp1 - 0x1)) + *(unsigned char *)((char *)&tmp1 - 0x2)) + *(unsigned char *)((char *)&tmp1 - 0x3)) + *(unsigned char *)((char *)&tmp1 - 0x4)) + *(unsigned char *)((char *)&tmp1 - 0x5)) + *(unsigned char *)((char *)&tmp1 - 0x6)) + *(unsigned char *)((char *)&tmp1 - 0x7);
        hash = (hash << 16) + (hash << 6) - hash + *(unsigned char *)((char *)&tmp1 - 0x2);
        v2 = hash;
    }
    if (data.PresentMask & 4) {
        unsigned long t1 = strlen(data.FontName);
        hash = v2 ^ GFxString::BernsteinHashFunctionCIS(data.FontName, t1, 5381);
    } else {
        hash = v2;
    }
    if (data.PresentMask & 256) {
        hash ^= GFxString::BernsteinHashFunctionCIS(data.Url.pData->Data, data.Url.pData->Size & 0x7fffffff, 5381);
    }
    return hash;
}
#endif

#ifdef NON_MATCHING
// 0x80558B60, size 0x1B0, line 333. Compiles, but does not match the original code.
GFxTextParagraphFormat GFxTextParagraphFormat::Merge(const GFxTextParagraphFormat &a0) const {
    GFxTextParagraphFormat ret_;
    __ct__17GRefCountBaseImplFv(&ret_);
    *(int *)((char *)&ret_ + 0xc) = (int)__vt__22GFxTextParagraphFormat;
    ret_.pTabStops = 0;
    ret_.BlockIndent = this->BlockIndent;
    ret_.Indent = this->Indent;
    ret_.Leading = this->Leading;
    ret_.LeftMargin = this->LeftMargin;
    ret_.RightMargin = this->RightMargin;
    ret_.Align = this->Align;
    ret_.Bullet = this->Bullet;
    ret_.PresentMask = this->PresentMask;
    ret_.CopyTabStops(this->pTabStops);
    if (a0.PresentMask & 1) {
        ret_.Align = a0.Align;
        ret_.PresentMask |= 1;
    }
    if (a0.PresentMask & 128) {
        int v1 = 0;
        if (a0.PresentMask & 128 && a0.Bullet) {
            v1 = 1;
        }
        ret_.Bullet = v1;
        ret_.PresentMask |= 128;
    }
    if (a0.PresentMask & 2) {
        ret_.BlockIndent = a0.BlockIndent;
        ret_.PresentMask |= 2;
    }
    if (a0.PresentMask & 4) {
        ret_.Indent = a0.Indent;
        ret_.PresentMask |= 4;
    }
    if (a0.PresentMask & 8) {
        ret_.Leading = a0.Leading;
        ret_.PresentMask |= 8;
    }
    if (a0.PresentMask & 16) {
        ret_.LeftMargin = a0.LeftMargin;
        ret_.PresentMask |= 16;
    }
    if (a0.PresentMask & 32) {
        ret_.RightMargin = a0.RightMargin;
        ret_.PresentMask |= 32;
    }
    if (a0.PresentMask & 64) {
        ret_.SetTabStops(a0.pTabStops);
    }
    return ret_;
}
#endif

// 0x80558D10, size 0x74, TODO: __dt__22GFxTextParagraphFormatFv
#ifdef NON_MATCHING
// 0x80558DF0, size 0x280, line 355. Compiles, but does not match the original code.
GFxTextParagraphFormat GFxTextParagraphFormat::Intersection(const GFxTextParagraphFormat &a0) const {
    GFxTextParagraphFormat ret_;
    __ct__17GRefCountBaseImplFv(&ret_);
    *(int *)((char *)&ret_ + 0xc) = (int)__vt__22GFxTextParagraphFormat;
    ret_.pTabStops = 0;
    ret_.BlockIndent = 0;
    ret_.Indent = 0;
    ret_.Leading = 0;
    ret_.LeftMargin = 0;
    ret_.RightMargin = 0;
    ret_.Align = (unk::AlignType__v2)0;
    ret_.Bullet = false;
    ret_.PresentMask = 0;
    if (this->PresentMask & 1 && a0.PresentMask & 1 && this->Align == a0.Align) {
        ret_.Align = a0.Align;
        ret_.PresentMask = 0;
        ret_.PresentMask |= 1;
    }
    int v5;
    if (this->PresentMask & 128 && a0.PresentMask & 128) {
        unsigned int v1 = 0;
        if (this->PresentMask & 128 && this->Bullet) {
            v1 = 1;
        }
        int v2 = 0;
        if (a0.PresentMask & 128 && a0.Bullet) {
            v2 = 1;
        }
        int v4;
        if (v1 == v2) {
            int v3 = 0;
            if (a0.PresentMask & 128 && a0.Bullet) {
                v3 = 1;
            }
            v4 = v3;
            ret_.Bullet = v3;
            ret_.PresentMask |= 128;
        } else {
            v4 = v2;
        }
        v5 = v4;
    } else {
        v5 = 0;
    }
    if (this->PresentMask & 2 && a0.PresentMask & 2 && this->BlockIndent == a0.BlockIndent) {
        ret_.BlockIndent = a0.BlockIndent;
        ret_.PresentMask |= 2;
    }
    if (this->PresentMask & 4 && a0.PresentMask & 4 && this->Indent == a0.Indent) {
        ret_.Indent = a0.Indent;
        ret_.PresentMask |= 4;
    }
    if (this->PresentMask & 8 && a0.PresentMask & 8 && this->Leading == a0.Leading) {
        ret_.Leading = a0.Leading;
        ret_.PresentMask |= 8;
    }
    if (this->PresentMask & 16 && a0.PresentMask & 16 && this->LeftMargin == a0.LeftMargin) {
        ret_.LeftMargin = a0.LeftMargin;
        ret_.PresentMask |= 16;
    }
    if (this->PresentMask & 32 && a0.PresentMask & 32 && this->RightMargin == a0.RightMargin) {
        ret_.RightMargin = a0.RightMargin;
        ret_.PresentMask |= 32;
    }
    if (this->PresentMask & 64 && a0.PresentMask & 64) {
        unsigned int *t1 = a0.pTabStops;
        if (this->TabStopsEqual(t1)) {
            ret_.SetTabStops(a0.pTabStops);
        }
    }
    return ret_;
}
#endif

// 0x80559070, size 0x70, line 377
void GFxTextParagraphFormat::InitByDefaultValues() {
    this->Align = (GFxTextParagraphFormat::AlignType)0;
    this->BlockIndent = 0;
    this->Bullet = false;
    GFxTextParagraphFormat *t1 = this;
    t1->Leading = t1->Indent = 0;
    t1->RightMargin = t1->LeftMargin = 0;
    t1->PresentMask = (short)(-3 & (t1->PresentMask | 1)) & 127 & -61U;
    t1->FreeTabStops();
    t1->PresentMask &= -65;
}

// 0x805590E0, size 0x64, line 413
void GFxTextParagraphFormat::SetTabStops(const unsigned int *a0) {
    if (a0 && *a0) {
        this->CopyTabStops(a0);
        this->PresentMask = this->PresentMask | 64;
    } else {
        this->FreeTabStops();
        this->PresentMask = this->PresentMask & -65;
    }
}

// 0x80559150, size 0x30, line 424
unsigned int *GFxTextParagraphFormat::GetTabStops(unsigned int *a0) const {
    if (this->pTabStops) {
        unsigned int cnt = *this->pTabStops;
        if (a0) {
            *a0 = cnt;
        }
        return this->pTabStops + 1;
    }
    return 0;
}

// 0x80559180, size 0x28, line 436
void GFxTextParagraphFormat::SetTabStopsElement(unsigned int a0, unsigned int a1) {
    if (!this->pTabStops) {
        return;
    }
    if (a0 >= *this->pTabStops) {
        return;
    }
    this->pTabStops[a0 + 1] = a1;
}

// 0x805591B0, size 0x54, TODO: AllocTabStops__22GFxTextParagraphFormatFUi
// 0x80559210, size 0x38, TODO: FreeTabStops__22GFxTextParagraphFormatFv
// 0x80559250, size 0x70, line 457
bool GFxTextParagraphFormat::TabStopsEqual(const unsigned int *a0) const {
    if (this->pTabStops == a0) {
        return true;
    }
    if (this->pTabStops && a0) {
        unsigned int c1 = *this->pTabStops;
        if (c1 == *a0) {
            return memcmp(this->pTabStops + 1, a0 + 1, c1 << 2) == 0;
        }
    }
    return false;
}

// 0x805592C0, size 0xB0, TODO: CopyTabStops__22GFxTextParagraphFormatFPCUi
// 0x80559370, size 0xF4, TODO: __as__22GFxTextParagraphFormatFRC22GFxTextParagraphFormat
#ifdef NON_MATCHING
// 0x80559470, size 0x1C4, line 502. Compiles, but does not match the original code.
unsigned long GFxTextParagraphFormat::HashFunctor::operator()(const GFxTextParagraphFormat &a0) const {
    unsigned long hash = 0;
    unsigned long v9;
    if (a0.PresentMask & 64 && a0.pTabStops) {
        hash = 5381;
        unsigned int v1 = (*a0.pTabStops + 1) << 2;
        unsigned long v8;
        if ((*a0.pTabStops + 1) << 2) {
            unsigned long v7;
            if (v1 >> 3) {
                unsigned long v2 = hash;
                int i;
                for (i = 0; i < v1 >> 3; i++) {
                    hash = (((((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) << 16) + (((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) << 6) - ((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x7)) << 16) + (((((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) << 16) + (((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) << 6) - ((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x7)) << 6) - ((((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) << 16) + (((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) << 6) - ((((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 16) + (((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) << 6) - ((((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 16) + (((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) << 6) - ((((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 16) + (((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) << 6) - ((((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 16) + (((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) << 6) - ((((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 16) + (((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) << 6) - ((v2 << 16) + (v2 << 6) - v2 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x2)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x3)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x4)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x5)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x6)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x7)) + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x8);
                    v2 = hash;
                }
                char *v3 = ((char *)a0.pTabStops + v1);
                v1 &= 7;
                unsigned long v5;
                if (v1 & 7) {
                    unsigned long v4 = v2;
                    int i1;
                    for (i1 = 0; i1 < v1; i1++) {
                        hash = (v4 << 16) + (v4 << 6) - v4 + v3[-1];
                        v4 = hash;
                    }
                    v5 = v4;
                } else {
                    v5 = v2;
                }
                v7 = v5;
            } else {
                unsigned long v6 = hash;
                int i2;
                for (i2 = 0; i2 < v1; i2++) {
                    hash = (v6 << 16) + (v6 << 6) - v6 + *(unsigned char *)((char *)a0.pTabStops + v1 - 0x1);
                    v6 = hash;
                }
                v7 = v6;
            }
            v8 = v7;
        } else {
            v8 = hash;
        }
        v9 = v8;
    } else {
        v9 = hash;
    }
    unsigned long v10;
    if (a0.PresentMask & 2) {
        hash = v9 ^ a0.BlockIndent;
        v10 = hash;
    } else {
        v10 = v9;
    }
    unsigned long v11;
    if (a0.PresentMask & 4) {
        hash = v10 ^ (a0.Indent << 8);
        v11 = hash;
    } else {
        v11 = v10;
    }
    unsigned long v12;
    if (a0.PresentMask & 8) {
        hash = v11 ^ (a0.Leading << 12);
        v12 = hash;
    } else {
        v12 = v11;
    }
    unsigned long v13;
    if (a0.PresentMask & 16) {
        hash = v12 ^ (a0.LeftMargin << 16);
        v13 = hash;
    } else {
        v13 = v12;
    }
    unsigned long v14;
    if (a0.PresentMask & 32) {
        hash = v13 ^ (a0.RightMargin << 18);
        v14 = hash;
    } else {
        v14 = v13;
    }
    int v15 = 0;
    if (a0.PresentMask & 128 && a0.Bullet) {
        v15 = 1;
    }
    hash = v14 ^ ((((a0.PresentMask & 255) << 9) | (a0.Align << 1)) | v15);
    return hash;
}
#endif

// 0x80559640, size 0x80, line 532
GFxWideStringBuffer::~GFxWideStringBuffer() {
GMemory::Free(this->pText);
}

// 0x805596C0, size 0x70, TODO: __dt__24GPtr<16GFxTextAllocator>Fv
// 0x80559730, size 0x78, TODO: StripTrailingNewLines__19GFxWideStringBufferFv
// 0x80559AA0, size 0x730, TODO: SetTextFormat__16GFxTextParagraphFRC13GFxTextFormatUlUl
// 0x8055A1E0, size 0x3DC, TODO: set<21GPtr<13GFxTextFormat>>__Q23std302ghash_set<40GFxTextFormatPtrWrapper<13GFxTextFormat>,Q240GFxTextFormatPtrWrapper<13GFxTextFormat>11HashFunct...
// 0x8055A5D0, size 0x78, TODO: __as__40GFxTextFormatPtrWrapper<13GFxTextFormat>FRC40GFxTextFormatPtrWrapper<13GFxTextFormat>
// 0x8055A860, size 0x7CC, TODO: check_expand__Q23std302ghash_set<40GFxTextFormatPtrWrapper<13GFxTextFormat>,Q240GFxTextFormatPtrWrapper<13GFxTextFormat>11HashFunctor,Q240GFxTextFo...
// 0x8055B210, size 0x6A4, TODO: set_raw_capacity__Q23std302ghash_set<40GFxTextFormatPtrWrapper<13GFxTextFormat>,Q240GFxTextFormatPtrWrapper<13GFxTextFormat>11HashFunctor,Q240GFxTe...
// 0x8055B980, size 0x3EC, TODO: add<40GFxTextFormatPtrWrapper<13GFxTextFormat>>__Q23std302ghash_set<40GFxTextFormatPtrWrapper<13GFxTextFormat>,Q240GFxTextFormatPtrWrapper<13GFxTex...
// 0x8055BE40, size 0x1A0, TODO: __eq__40GFxTextFormatPtrWrapper<13GFxTextFormat>CF21GPtr<13GFxTextFormat>
// 0x8055BFF0, size 0xE0, TODO: __ct__13GFxTextFormatFRC13GFxTextFormat
// 0x8055C0E0, size 0x2AC, TODO: get<PC13GFxTextFormat>__Q23std302ghash_set<40GFxTextFormatPtrWrapper<13GFxTextFormat>,Q240GFxTextFormatPtrWrapper<13GFxTextFormat>11HashFunctor,Q24...
// 0x8055C390, size 0x80C, TODO: GetTextFormat__16GFxTextParagraphCFUlUl
// 0x8055CBA0, size 0x224, TODO: SetFormat__16GFxTextParagraphFRC22GFxTextParagraphFormat
// 0x8055CDE0, size 0x3DC, TODO: set<30GPtr<22GFxTextParagraphFormat>>__Q23std347ghash_set<49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>,Q249GFxTextFormatPtrWrapper<22GFxText...
// 0x8055D1D0, size 0x78, TODO: __as__49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>FRC49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>
// 0x8055D460, size 0x7CC, TODO: check_expand__Q23std347ghash_set<49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>,Q249GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>11HashFun...
// 0x8055DE10, size 0x6A4, TODO: set_raw_capacity__Q23std347ghash_set<49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>,Q249GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>11Has...
// 0x8055E580, size 0x3EC, TODO: add<49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>>__Q23std347ghash_set<49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>,Q249GFxTextFormatP...
// 0x8055EA40, size 0x168, TODO: __eq__49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>CF30GPtr<22GFxTextParagraphFormat>
// 0x8055EBC0, size 0x114, TODO: __ct__22GFxTextParagraphFormatFRC22GFxTextParagraphFormat
// 0x8055ECF0, size 0x270, TODO: get<PC22GFxTextParagraphFormat>__Q23std347ghash_set<49GFxTextFormatPtrWrapper<22GFxTextParagraphFormat>,Q249GFxTextFormatPtrWrapper<22GFxTextParagr...
// 0x8055EF60, size 0xC, line 754
GFxTextParagraph::FormatRunIterator GFxTextParagraph::GetIterator() const {
    return GFxTextParagraph::FormatRunIterator(this->FormatInfo, *(const GFxWideStringBuffer *)this);
}

// 0x8055EF70, size 0x10, line 759
GFxTextParagraph::FormatRunIterator GFxTextParagraph::GetIteratorAt(unsigned long a0) const {
    return GFxTextParagraph::FormatRunIterator(this->FormatInfo, *(const GFxWideStringBuffer *)this, a0);
}

// 0x8055EF80, size 0x1E8, TODO: InsertString__16GFxTextParagraphFPCwUlUlPC13GFxTextFormat
// 0x8055F170, size 0x174, TODO: Copy__16GFxTextParagraphFRC16GFxTextParagraphUlUlUl
#ifdef NON_MATCHING
// 0x8055F2F0, size 0x2C, line 897. Compiles, but does not match the original code.
GFxTextParagraph::FormatRunIterator::FormatRunIterator(const GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > &a0, const GFxWideStringBuffer &a1) {
    this->PlaceHolder.pText = 0;
    this->PlaceHolder.Index = 0;
    this->PlaceHolder.Length = 0;
    this->PlaceHolder.pFormat.pObject = 0;
    this->pFormatInfo = (GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > *)&a0;
    this->FormatIterator.pArray = (GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > *)&a0;
    this->FormatIterator.Index = 0;
    this->pText = (GFxWideStringBuffer *)&a1;
    this->CurTextIndex = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8055F320, size 0x144, line 903. Compiles, but does not match the original code.
GFxTextParagraph::FormatRunIterator::FormatRunIterator(const GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > &a0, const GFxWideStringBuffer &textHandle, unsigned long index) {
    this->PlaceHolder.pText = 0;
    this->PlaceHolder.Index = 0;
    this->PlaceHolder.Length = 0;
    this->PlaceHolder.pFormat.pObject = 0;
    this->pFormatInfo = (GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > *)&a0;
    int tmp1[2];
    ((const GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > *)tmp1)->GetIteratorByNearestIndex((long)&a0);
    int v2 = 1;
    ((GRange *)&this->FormatIterator)->operator=(*(const GRange *)tmp1);
    this->pText = (GFxWideStringBuffer *)&textHandle;
    this->CurTextIndex = 0;
    if (this->FormatIterator.Index >= 0 && (unsigned int)this->FormatIterator.Index < this->FormatIterator.pArray->Ranges.size()) {
        v2 = 0;
    }
    if (!v2) {
        bool t1 = this->FormatIterator.pArray->Ranges[this->FormatIterator.Index].Contains(index);
        if (!t1) {
            long t2 = this->FormatIterator.pArray->Ranges[this->FormatIterator.Index].Index;
            if ((int)index > t2) {
                this->CurTextIndex = t2;
                this->CurTextIndex += this->FormatIterator.pArray->Ranges[this->FormatIterator.Index].Length;
                if (this->FormatIterator.Index < (int)this->FormatIterator.pArray->Ranges.size()) {
                    this->FormatIterator.Index++;
                }
            }
        } else {
            this->CurTextIndex = this->FormatIterator.pArray->Ranges[this->FormatIterator.Index].Index;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8055F470, size 0x194, line 939. Compiles, but does not match the original code.
GFxTextParagraph::StyledTextRun &GFxTextParagraph::FormatRunIterator::operator*() {
    long t1 = this->FormatIterator.Index;
    int v1 = 1;
    if (t1 >= 0 && (unsigned int)t1 < this->FormatIterator.pArray->Ranges.size()) {
        v1 = 0;
    }
    if (!v1) {
        GRangeData<GPtr<GFxTextFormat> > *t2 = this->FormatIterator.pArray->Ranges.Buffer;
        long t3 = t2[t1].Index;
        if (this->CurTextIndex < t3) {
            this->PlaceHolder.pText = &this->pText->pText[this->CurTextIndex];
            this->PlaceHolder.Index = this->CurTextIndex;
            this->PlaceHolder.Length = t3 - this->CurTextIndex;
            if (this->PlaceHolder.pFormat.pObject) {
                this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
            }
            this->PlaceHolder.pFormat.pObject = 0;
            return *(GFxTextParagraph::StyledTextRun *)this;
        }
        GFxTextFormat *t4 = t2[t1].Data.pObject;
        wchar_t *t5 = this->pText->pText;
        this->PlaceHolder.Length = t2[t1].Length;
        this->PlaceHolder.pText = &t5[t3];
        this->PlaceHolder.Index = t3;
        if (t4) {
            t4->pRefCountImpl->pAddRef(t4);
        }
        if (this->PlaceHolder.pFormat.pObject) {
            this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
        }
        this->PlaceHolder.pFormat.pObject = t4;
        return *(GFxTextParagraph::StyledTextRun *)this;
    }
    unsigned int t6 = this->pText->Length - this->CurTextIndex;
    this->PlaceHolder.pText = &this->pText->pText[this->CurTextIndex];
    this->PlaceHolder.Index = this->CurTextIndex;
    this->PlaceHolder.Length = t6;
    if (this->PlaceHolder.pFormat.pObject) {
        this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
    }
    this->PlaceHolder.pFormat.pObject = 0;
    return *(GFxTextParagraph::StyledTextRun *)this;
}
#endif

// 0x8055F610, size 0x8C, line 962
void GFxTextParagraph::FormatRunIterator::operator++() {
    int v1 = 1;
    long t1 = ((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.Index;
    if (t1 >= 0 && t1 < this->FormatIterator.pArray->Ranges.size()) {
        v1 = 0;
    }
    if (!v1) {
        const GFxTextParagraph::FormatRunIterator *t2 = (const GFxTextParagraph::FormatRunIterator *)this;
        if (this->CurTextIndex < t2->FormatIterator.pArray->Ranges[t1].Index) {
            this->CurTextIndex = t2->FormatIterator.pArray->Ranges[t1].Index;
            return;
        }
        this->CurTextIndex += t2->FormatIterator.pArray->Ranges[t1].Length;
        if (this->FormatIterator.Index >= (int)this->FormatIterator.pArray->Ranges.size()) {
            return;
        }
        this->FormatIterator.Index++;
        return;
    }
    this->CurTextIndex = this->pText->Length;
}

#ifdef NON_MATCHING
// 0x8055F6A0, size 0x22C, line 985. Compiles, but does not match the original code.
void GFxTextParagraph::FormatRunIterator::SetTextPos(unsigned long newTextPos) {
    while (this->CurTextIndex < this->pText->Length) {
        long t1 = this->FormatIterator.Index;
        int v1 = 1;
        if (t1 >= 0 && (unsigned int)t1 < this->FormatIterator.pArray->Ranges.size()) {
            v1 = 0;
        }
        if (!v1) {
            GRangeData<GPtr<GFxTextFormat> > *t2 = this->FormatIterator.pArray->Ranges.Buffer;
            long t3 = t2[t1].Index;
            if (this->CurTextIndex < t3) {
                this->PlaceHolder.pText = &this->pText->pText[this->CurTextIndex];
                this->PlaceHolder.Index = this->CurTextIndex;
                this->PlaceHolder.Length = t3 - this->CurTextIndex;
                if (this->PlaceHolder.pFormat.pObject) {
                    this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
                }
                this->PlaceHolder.pFormat.pObject = 0;
            } else {
                GFxTextFormat *t4 = t2[t1].Data.pObject;
                wchar_t *t5 = this->pText->pText;
                this->PlaceHolder.Length = t2[t1].Length;
                this->PlaceHolder.pText = &t5[t3];
                this->PlaceHolder.Index = t3;
                if (t4) {
                    t4->pRefCountImpl->pAddRef(t4);
                }
                if (this->PlaceHolder.pFormat.pObject) {
                    this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
                }
                this->PlaceHolder.pFormat.pObject = t4;
            }
        } else {
            unsigned int t6 = this->pText->Length - this->CurTextIndex;
            this->PlaceHolder.pText = &this->pText->pText[this->CurTextIndex];
            this->PlaceHolder.Index = this->CurTextIndex;
            this->PlaceHolder.Length = t6;
            if (this->PlaceHolder.pFormat.pObject) {
                this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
            }
            this->PlaceHolder.pFormat.pObject = 0;
        }
        if (this->PlaceHolder.Index >= (int)newTextPos) {
            break;
        }
        int v2 = 1;
        if (((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.Index >= 0 && (unsigned int)((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.Index < this->FormatIterator.pArray->Ranges.size()) {
            v2 = 0;
        }
        if (!v2) {
            unsigned long t7 = this->CurTextIndex;
            if (t7 < ((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.pArray->Ranges[((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.Index].Index) {
                this->CurTextIndex = ((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.pArray->Ranges[((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.Index].Index;
            } else {
                this->CurTextIndex += ((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.pArray->Ranges[((const GFxTextParagraph::FormatRunIterator *)this)->FormatIterator.Index].Length;
                if (this->FormatIterator.Index < (int)this->FormatIterator.pArray->Ranges.size()) {
                    this->FormatIterator.Index++;
                }
            }
        } else {
            this->CurTextIndex = this->pText->Length;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8055F8D0, size 0x1A4, line 1017. Compiles, but does not match the original code.
GFxTextParagraph::CharacterInfo &GFxTextParagraph::CharactersIterator::operator*() {
    int v1 = 1;
    if (((const GFxTextParagraph::CharactersIterator *)this)->pText && this->CurTextIndex < ((const GFxTextParagraph::CharactersIterator *)this)->pText->Length) {
        v1 = 0;
    }
    if (!v1) {
        long t1 = this->FormatIterator.Index;
        this->PlaceHolder.Character = this->pText->pText[((const GFxTextParagraph::CharactersIterator *)this)->CurTextIndex];
        this->PlaceHolder.Index = ((const GFxTextParagraph::CharactersIterator *)this)->CurTextIndex;
        int v2 = 1;
        if (t1 >= 0 && (unsigned int)t1 < this->FormatIterator.pArray->Ranges.size()) {
            v2 = 0;
        }
        if (!v2) {
            GRangeData<GPtr<GFxTextFormat> > *t2 = this->FormatIterator.pArray->Ranges.Buffer;
            if (this->CurTextIndex < t2[t1].Index) {
                if (this->PlaceHolder.pFormat.pObject) {
                    this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
                }
                this->PlaceHolder.pFormat.pObject = 0;
            } else {
                if (t2[t1].Data.pObject) {
                    t2[t1].Data.pObject->pRefCountImpl->pAddRef(t2[t1].Data.pObject);
                }
                if (this->PlaceHolder.pFormat.pObject) {
                    this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
                }
                this->PlaceHolder.pFormat.pObject = t2[t1].Data.pObject;
            }
        } else {
            if (this->PlaceHolder.pFormat.pObject) {
                this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
            }
            this->PlaceHolder.pFormat.pObject = 0;
        }
    } else {
        this->PlaceHolder.Character = 0;
        this->PlaceHolder.Index = this->CurTextIndex;
        if (this->PlaceHolder.pFormat.pObject) {
            this->PlaceHolder.pFormat.pObject->pRefCountImpl->pRelease(this->PlaceHolder.pFormat.pObject, 0);
        }
        this->PlaceHolder.pFormat.pObject = 0;
    }
    return *(GFxTextParagraph::CharacterInfo *)this;
}
#endif

#ifdef NON_MATCHING
// 0x805600B0, size 0x1B0, line 1106. Compiles, but does not match the original code.
GFxTextParagraph *GFxStyledText::AppendNewParagraph(const GFxTextParagraphFormat *pdefParaFmt) {
    unsigned long nextPos = 0;
    if ((int)this->Paragraphs.size()) {
        nextPos = this->Paragraphs[this->Paragraphs.size() - 1].pPara->StartIndex + this->Paragraphs[this->Paragraphs.size() - 1].pPara->Text.Length;
    }
    if (!this->pTextAllocator.pObject) {
        void *t1 = GMemory::Alloc(28);
        if (t1) {
            *(int *)t1 = 0x56471e89;
            *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
        }
        if (t1) {
            __ct__17GRefCountBaseImplFv(t1);
            *(int *)((char *)t1 + 0xc) = (int)__vt__16GFxTextAllocator;
            *(int *)((char *)t1 + 0x10) = 0;
            *(int *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x18) = 1;
        }
        if (this->pTextAllocator.pObject) {
            this->pTextAllocator.pObject->pRefCountImpl->pRelease(this->pTextAllocator.pObject, 0);
        }
        this->pTextAllocator.pObject = (GFxTextAllocator *)t1;
    }
    GFxTextAllocator *t2 = this->pTextAllocator.pObject;
    void *t3 = GMemory::Alloc(44);
    if (t3) {
        if (t2) {
            t2->pRefCountImpl->pAddRef(t2);
        }
        *(GFxTextAllocator **)t3 = t2;
        *(int *)((char *)t3 + 0x4) = 0;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0xc) = 0;
        *(int *)((char *)t3 + 0x10) = 0;
        *(int *)((char *)t3 + 0x14) = 0;
        *(int *)((char *)t3 + 0x18) = 0;
        *(int *)((char *)t3 + 0x1c) = 0;
        *(int *)((char *)t3 + 0x20) = 0;
        *(unsigned short *)((char *)t3 + 0x28) = 0;
        *(int *)((char *)t3 + 0x24) = t2->NewParagraphId++;
    }
    GFxStyledText::ParagraphPtrWrapper tmp1;
    tmp1.pPara = (GFxTextParagraph *)t3;
    this->Paragraphs.push_back(tmp1);
    __dt__16GFxTextParagraphFv(tmp1.pPara, 1);
    GFxTextParagraph *t5 = this->Paragraphs[this->Paragraphs.size() - 1].pPara;
    GFxTextParagraphFormat *v2;
    if (!pdefParaFmt) {
        v2 = this->pDefaultParagraphFormat.pObject;
    } else {
        v2 = (GFxTextParagraphFormat *)pdefParaFmt;
    }
    t5->SetFormat(*v2);
    t5->StartIndex = nextPos;
    return t5;
}
#endif

// 0x805602C0, size 0x80, TODO: push_back__Q23std106garray_base<Q213GFxStyledText19ParagraphPtrWrapper,Q23std46garray<Q213GFxStyledText19ParagraphPtrWrapper>>FRCQ213GFxStyledText1...
#ifdef NON_MATCHING
// 0x80560340, size 0x250, line 1127. Compiles, but does not match the original code.
GFxTextParagraph *GFxStyledText::InsertNewParagraph(std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::iterator &a0, const GFxTextParagraphFormat *pdefParaFmt) {
    int v2 = 1;
    int v3 = 1;
    if (a0.pArray && a0.CurIndex >= 0) {
        v3 = 0;
    }
    if (!v3 && a0.CurIndex < (int)a0.pArray->Size) {
        v2 = 0;
    }
    if (v2) {
        return this->AppendNewParagraph(pdefParaFmt);
    }
    unsigned long index = a0.CurIndex;
    unsigned long nextPos = 0;
    if (index) {
        nextPos = this->Paragraphs[index - 1].pPara->StartIndex + this->Paragraphs[index - 1].pPara->Text.Length;
    }
    if (!this->pTextAllocator.pObject) {
        void *t1 = GMemory::Alloc(28);
        if (t1) {
            *(int *)t1 = 0x56471e89;
            *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
        }
        if (t1) {
            __ct__17GRefCountBaseImplFv(t1);
            *(int *)((char *)t1 + 0xc) = (int)__vt__16GFxTextAllocator;
            *(int *)((char *)t1 + 0x10) = 0;
            *(int *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x18) = 1;
        }
        if (this->pTextAllocator.pObject) {
            this->pTextAllocator.pObject->pRefCountImpl->pRelease(this->pTextAllocator.pObject, 0);
        }
        this->pTextAllocator.pObject = (GFxTextAllocator *)t1;
    }
    GFxTextAllocator *t2 = this->pTextAllocator.pObject;
    void *t3 = GMemory::Alloc(44);
    if (t3) {
        if (t2) {
            t2->pRefCountImpl->pAddRef(t2);
        }
        *(GFxTextAllocator **)t3 = t2;
        *(int *)((char *)t3 + 0x4) = 0;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0xc) = 0;
        *(int *)((char *)t3 + 0x10) = 0;
        *(int *)((char *)t3 + 0x14) = 0;
        *(int *)((char *)t3 + 0x18) = 0;
        *(int *)((char *)t3 + 0x1c) = 0;
        *(int *)((char *)t3 + 0x20) = 0;
        *(unsigned short *)((char *)t3 + 0x28) = 0;
        *(int *)((char *)t3 + 0x24) = t2->NewParagraphId++;
    }
    GFxStyledText::ParagraphPtrWrapper tmp1;
    tmp1.pPara = (GFxTextParagraph *)t3;
    this->Paragraphs.resize(this->Paragraphs.size() + 1);
    if (index < this->Paragraphs.size() - 1) {
        memmove((void *)((char *)&this->Paragraphs[index] + 0x4), &this->Paragraphs[index], (this->Paragraphs.size() - 1 - index) << 2);
    }
    void *t5 = __nw__FUlPv(4, &this->Paragraphs[index]);
    if (t5) {
        __ct__Q213GFxStyledText19ParagraphPtrWrapperFRCQ213GFxStyledText19ParagraphPtrWrapper(t5, &tmp1);
    }
    __dt__16GFxTextParagraphFv(tmp1.pPara, 1);
    GFxTextParagraph *t6 = this->Paragraphs[index].pPara;
    GFxTextParagraphFormat *v4;
    if (!pdefParaFmt) {
        v4 = this->pDefaultParagraphFormat.pObject;
    } else {
        v4 = (GFxTextParagraphFormat *)pdefParaFmt;
    }
    t6->SetFormat(*v4);
    t6->StartIndex = nextPos;
    return t6;
}
#endif

// 0x805605B0, size 0x2B0, TODO: AppendString__13GFxStyledTextFPCcUlPC13GFxTextFormatPC22GFxTextParagraphFormat
// 0x80560860, size 0x2B4, TODO: AppendString__13GFxStyledTextFPCwUlPC13GFxTextFormatPC22GFxTextParagraphFormat
// 0x80560B20, size 0x5C, line 1321
void GFxStyledText::SetText(const char *putf8String, unsigned long stringSize) {
    this->Clear();
    this->AppendString(putf8String, stringSize, this->pDefaultTextFormat.pObject, this->pDefaultParagraphFormat.pObject);
}

// 0x80560B80, size 0x5C, line 1327
void GFxStyledText::SetText(const wchar_t *pstr, unsigned long length) {
    this->Clear();
    this->AppendString(pstr, length, this->pDefaultTextFormat.pObject, this->pDefaultParagraphFormat.pObject);
}

#ifdef NON_MATCHING
// 0x80560BE0, size 0xE0, line 2263. Compiles, but does not match the original code.
template<> long std::find_index_in_sorted_primitive_array<GFxStyledText::ParagraphComparator, std::garray<GFxStyledText::ParagraphPtrWrapper>, unsigned long>(const std::garray<GFxStyledText::ParagraphPtrWrapper> &a0, unsigned long a1, const unsigned long &a2, const GFxStyledText::ParagraphComparator &a3) {
    long lower = 0;
    long upper = a1 - 1;
    const std::garray<GFxStyledText::ParagraphPtrWrapper> &v1 = a0;
    while (lower < upper && upper != -1) {
        long middle = (lower + upper) / 2;
        unsigned long t1 = a2;
        int t2 = *(int *)((char *)v1.Buffer + ((((unsigned int)(lower + upper) >> 31) + (lower + upper)) & 0x7ffffffe) * 2);
        int t3 = *(int *)((char *)t2 + 0x20);
        unsigned int v2;
        if (t1 >= t3 && t1 < t3 + *(int *)((char *)t2 + 0x8)) {
            v2 = 0;
        } else {
            v2 = t3 - t1;
        }
        if (!v2) {
            return middle;
        }
        if ((int)v2 < 0) {
            lower = middle + 1;
        }
        if ((int)v2 >= 0) {
            upper = middle - 1;
        }
    }
    if (lower == upper) {
        unsigned long t4 = a2;
        GFxTextParagraph *t5 = v1.Buffer[lower].pPara;
        unsigned long t6 = t5->StartIndex;
        unsigned int v3;
        if (t4 >= t6 && t4 < t6 + t5->Text.Length) {
            v3 = 0;
        } else {
            v3 = t6 - t4;
        }
        if (!v3) {
            return lower;
        }
        return -1;
    }
    return -1;
}
#endif

// 0x80560CC0, size 0x150, TODO: find_nearest_index_in_sorted_array<Q213GFxStyledText19ParagraphComparator,Q23std46garray<Q213GFxStyledText19ParagraphPtrWrapper>,Ul>__3stdFRCQ23std...
// 0x80560E10, size 0x144, TODO: SetTextFormat__13GFxStyledTextFRC13GFxTextFormatUlUl
// 0x80560F60, size 0xFB0, TODO: GetTextAndParagraphFormat__13GFxStyledTextFP13GFxTextFormatP22GFxTextParagraphFormatUlUl
// 0x80561F10, size 0x2D0, TODO: GetTextAndParagraphFormat__13GFxStyledTextFPPC13GFxTextFormatPPC22GFxTextParagraphFormatUl
// 0x805621E0, size 0x134, TODO: SetParagraphFormat__13GFxStyledTextFRC22GFxTextParagraphFormatUlUl
// 0x80562320, size 0x524, TODO: SetDefaultTextFormat__13GFxStyledTextFRC13GFxTextFormat
// 0x80562850, size 0x178, TODO: SetDefaultParagraphFormat__13GFxStyledTextFRC22GFxTextParagraphFormat
// 0x805629D0, size 0xE8, TODO: SetDefaultTextFormat__13GFxStyledTextFPC13GFxTextFormat
// 0x80562AC0, size 0xC30, TODO: GetHtml__13GFxStyledTextCFv
// 0x80563730, size 0x74, TODO: GetLength__13GFxStyledTextCFv
// 0x805637B0, size 0xB8, TODO: GetText__13GFxStyledTextCFv
// 0x80563870, size 0x194, TODO: GetText__13GFxStyledTextCFP19GFxWideStringBuffer
// 0x80563A10, size 0x4F4, TODO: InsertString__13GFxStyledTextFPCwUlUlPC13GFxTextFormatPC22GFxTextParagraphFormat
// 0x80563F10, size 0x4E8, TODO: Remove__13GFxStyledTextFUlUl
// 0x805644F0, size 0x4, line 2043
void GFxStyledText::OnTextInserting(unsigned long a0, unsigned long a1, const wchar_t *a2) {
}

// 0x80564500, size 0x4, line 2048
void GFxStyledText::OnTextRemoving(unsigned long a0, unsigned long a1) {
}

// 0x80564510, size 0x4, line 2099
void GFxStyledText::OnParagraphRemoving(const GFxTextParagraph &a0) {
}

#ifdef NON_MATCHING
// 0x80564520, size 0x104, line 624. Compiles, but does not match the original code.
GFxTextParagraph::CharactersIterator GFxTextParagraph::GetCharactersIterator(unsigned long index) const {
    GFxTextParagraph::CharactersIterator ret_;
    ret_.PlaceHolder.pFormat.pObject = 0;
    ret_.PlaceHolder.Index = 0;
    ret_.PlaceHolder.Character = 0;
    ret_.pFormatInfo = (GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > *)&this->FormatInfo;
    GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > tmp1;
    tmp1.GetIteratorByNearestIndex((long)&this->FormatInfo);
    GRangeData<GPtr<GFxTextFormat> > *t1 = tmp1.Ranges.Buffer;
    int v2 = 1;
    ((GRange *)&ret_.FormatIterator)->operator=(*(const GRange *)&tmp1);
    unsigned long t2 = tmp1.Ranges.size();
    ret_.pText = (GFxWideStringBuffer *)this;
    ret_.CurTextIndex = index;
    if ((int)t2 >= 0 && t2 < t1->Length) {
        v2 = 0;
    }
    unsigned int v4;
    if (!v2) {
        int v3 = 0;
        if ((int)index >= ret_.FormatIterator.pArray->Ranges[t2].Index) {
            if ((int)index <= ret_.FormatIterator.pArray->Ranges[t2].LastIndex()) {
                v3 = 1;
            }
            v4 = ret_.FormatIterator.pArray->Ranges[t2].Index + ret_.FormatIterator.pArray->Ranges[t2].Length;
        } else {
            v4 = ret_.FormatIterator.pArray->Ranges[t2].Index;
        }
        if (!v3 && (int)index > ret_.FormatIterator.pArray->Ranges[t2].Index) {
            long t3 = ret_.FormatIterator.Index;
            if (t3 < (int)ret_.FormatIterator.pArray->Ranges.size()) {
                ret_.FormatIterator.Index++;
            }
            v4 = t3;
        }
    } else {
        v4 = t2;
    }
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80564630, size 0x40, line 2173. Compiles, but does not match the original code.
void GFxStyledText::Clear() {
    this->Paragraphs.resize_impl(0);
    this->RTFlags &= 254;
}
#endif

// 0x80564670, size 0x37C, TODO: __ct__14GFxTextDocViewFP14GFxFontManager
// 0x80564AE0, size 0x58, TODO: __dt__31GRefCountBase<14GFxTextDocView>Fv
// 0x80564B40, size 0x17C, line 2968
GFxTextDocView::~GFxTextDocView() {
this->Close();
delete this->pImageSubstitutor;
this->pImageSubstitutor = 0;
delete this->pHighlight;
}

// 0x80564CC0, size 0x5C, TODO: __dt__18GFxTextHighlighterFv
// 0x80564D20, size 0xAC, TODO: __dt__Q23std74garray_base<20GFxTextHighlightDesc,Q23std30garray<20GFxTextHighlightDesc>>Fv
// 0x80564DD0, size 0x104
inline GFxTextDocView::ImageSubstitutor::~ImageSubstitutor() {}

// 0x80564EE0, size 0x320, TODO: AddImageDesc__Q214GFxTextDocView16ImageSubstitutorFRCQ314GFxTextDocView16ImageSubstitutor7Element
// 0x80565200, size 0x14, line 2322
template<> long std::find_insertion_index_in_sorted_array<GFxImageSubstCmp::Comparator, std::garray<GFxTextDocView::ImageSubstitutor::Element>, GFxImageSubstCmp::Comparable>(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &a0, const GFxImageSubstCmp::Comparable &e, const GFxImageSubstCmp::Comparator &a2) {
    unsigned long t1 = a0.Size;
    return std::find_insertion_index_in_sorted_primitive_array<GFxImageSubstCmp::Comparator, std::garray<GFxTextDocView::ImageSubstitutor::Element>, GFxImageSubstCmp::Comparable>(a0, t1, e, a2);
}

// 0x80565220, size 0x1C0, TODO: find_insertion_index_in_sorted_primitive_array<Q216GFxImageSubstCmp10Comparator,Q23std52garray<Q314GFxTextDocView16ImageSubstitutor7Element>,Q216GF...
// 0x805653E0, size 0xA4, TODO: FindImageDesc__Q214GFxTextDocView16ImageSubstitutorFPCwUlPUl
// 0x80565490, size 0x14, line 2290
template<> long std::find_index_in_sorted_array<GFxImageSubstCmp::Comparator, std::garray<GFxTextDocView::ImageSubstitutor::Element>, GFxImageSubstCmp::Comparable>(const std::garray<GFxTextDocView::ImageSubstitutor::Element> &a0, const GFxImageSubstCmp::Comparable &e, const GFxImageSubstCmp::Comparator &a2) {
    unsigned long t1 = a0.Size;
    return std::find_index_in_sorted_primitive_array<GFxImageSubstCmp::Comparator, std::garray<GFxTextDocView::ImageSubstitutor::Element>, GFxImageSubstCmp::Comparable>(a0, t1, e, a2);
}

// 0x805654B0, size 0x1B8, TODO: find_index_in_sorted_primitive_array<Q216GFxImageSubstCmp10Comparator,Q23std52garray<Q314GFxTextDocView16ImageSubstitutor7Element>,Q216GFxImageSubs...
// 0x80565670, size 0x168, TODO: RemoveImageDesc__Q214GFxTextDocView16ImageSubstitutorFP16GFxTextImageDesc
#ifdef NON_MATCHING
// 0x805657E0, size 0x48, line 3057. Compiles, but does not match the original code.
void GFxTextDocView::SetText(const char *a0, unsigned long a1) {
    this->pDocument.pObject->SetText(a0, a1);
    this->OnDocumentChanged(262);
}
#endif

#ifdef NON_MATCHING
// 0x80565830, size 0x48, line 3063. Compiles, but does not match the original code.
void GFxTextDocView::SetText(const wchar_t *a0, unsigned long a1) {
    this->pDocument.pObject->SetText(a0, a1);
    this->OnDocumentChanged(262);
}
#endif

// 0x80565880, size 0x48, line 3069
void GFxTextDocView::SetTextFormat(const GFxTextFormat &a0, unsigned long a1, unsigned long a2) {
    this->pDocument.pObject->SetTextFormat(a0, a1, a2);
    this->OnDocumentChanged(1);
}

// 0x805658D0, size 0x48, line 3075
void GFxTextDocView::SetParagraphFormat(const GFxTextParagraphFormat &a0, unsigned long a1, unsigned long a2) {
    this->pDocument.pObject->SetParagraphFormat(a0, a1, a2);
    this->OnDocumentChanged(1);
}

// 0x80565920, size 0x14, line 3081
void GFxTextDocView::DocumentText::OnParagraphRemoving(const GFxTextParagraph &a0) {
    this->pDocument->OnDocumentParagraphRemoving(a0);
}

// 0x80565940, size 0x18, line 3098
void GFxTextDocView::DocumentText::OnTextInserting(unsigned long a0, unsigned long a1, const wchar_t *a2) {
    this->pDocument->OnDocumentChanged(2);
}

// 0x80565960, size 0x18, line 3104
void GFxTextDocView::DocumentText::OnTextRemoving(unsigned long a0, unsigned long a1) {
    this->pDocument->OnDocumentChanged(2);
}

// 0x80565980, size 0x8, line 3133
GFxString GFxTextDocView::GetText() const {
    return this->pDocument.pObject->GetText();
}

// 0x80565990, size 0x8, line 3138
GFxString GFxTextDocView::GetHtml() const {
    return this->pDocument.pObject->GetHtml();
}

// 0x805659A0, size 0x98, line 3143
void GFxTextDocView::ParseHtml(const char *putf8Str, unsigned long utf8Len, bool condenseWhite, std::garray<GFxStyledText::HTMLImageTagInfo> *pimgInfoArr) {
    this->pDocument.pObject->Clear();
    if (utf8Len == 0xffffffff) {
        utf8Len = strlen(putf8Str);
    }
    this->pDocument.pObject->ParseHtml<char>(putf8Str, utf8Len, pimgInfoArr, ((GASPropFlags *)&this->Flags)->GetReadOnly(), condenseWhite);
    this->OnDocumentChanged(262);
}

// 0x80565A40, size 0x2864, TODO: ParseHtml<c>__13GFxStyledTextFPCcUlPQ23std43garray<Q213GFxStyledText16HTMLImageTagInfo>bb_b
// 0x805682C0, size 0xD0, TODO: find_index_in_sorted_primitive_array<Q218GFxSGMLElementDesc13Comparator<c>,PC18GFxSGMLElementDesc,Q218GFxSGMLElementDesc13Comparable<c>>__3stdFRCPC...
// 0x80568390, size 0x1AC, TODO: __dt__23GFxSGMLStackElemDesc<c>Fv
// 0x805686C0, size 0x3E8, TODO: __as__23GFxSGMLStackElemDesc<c>FRC23GFxSGMLStackElemDesc<c>
// 0x80568BA0, size 0xDC, TODO: gconstruct<23GFxSGMLStackElemDesc<c>>__3stdFPv_P23GFxSGMLStackElemDesc<c>
// 0x80568D60, size 0x98, line 3152
void GFxTextDocView::ParseHtml(const wchar_t *pwStr, unsigned long strLen, bool condenseWhite, std::garray<GFxStyledText::HTMLImageTagInfo> *pimgInfoArr) {
    this->pDocument.pObject->Clear();
    if (strLen == 0xffffffff) {
        strLen = gfc_wcslen(pwStr);
    }
    this->pDocument.pObject->ParseHtml<wchar_t>(pwStr, strLen, pimgInfoArr, ((GASPropFlags *)&this->Flags)->GetReadOnly(), condenseWhite);
    this->OnDocumentChanged(262);
}

// 0x80568E00, size 0x2844, TODO: ParseHtml<w>__13GFxStyledTextFPCwUlPQ23std43garray<Q213GFxStyledText16HTMLImageTagInfo>bb_b
// 0x8056B650, size 0xD0, TODO: find_index_in_sorted_primitive_array<Q218GFxSGMLElementDesc13Comparator<w>,PC18GFxSGMLElementDesc,Q218GFxSGMLElementDesc13Comparable<w>>__3stdFRCPC...
// 0x8056B720, size 0x1AC, TODO: __dt__23GFxSGMLStackElemDesc<w>Fv
// 0x8056B940, size 0x3E8, TODO: __as__23GFxSGMLStackElemDesc<w>FRC23GFxSGMLStackElemDesc<w>
// 0x8056BE20, size 0xDC, TODO: gconstruct<23GFxSGMLStackElemDesc<w>>__3stdFPv_P23GFxSGMLStackElemDesc<w>
// 0x8056BFE0, size 0x124, TODO: AppendText__14GFxTextDocViewFPCcUl
// 0x8056C110, size 0x8C, line 3194
void GFxTextDocView::AppendHtml(const char *putf8Str, unsigned long a1, bool condenseWhite) {
    unsigned long v1;
    if (a1 == 0xffffffff) {
        unsigned long t1 = strlen(putf8Str);
        v1 = t1;
    } else {
        v1 = a1;
    }
    this->pDocument.pObject->ParseHtml<char>(putf8Str, v1, 0, ((GASPropFlags *)&this->Flags)->GetReadOnly(), condenseWhite);
    this->OnDocumentChanged(6);
}

// 0x8056C1A0, size 0x6C, line 3208
void GFxTextDocView::ReplaceText(const wchar_t *pstr, unsigned long startPos, unsigned long a2) {
    this->pDocument.pObject->Remove(startPos, a2);
    this->pDocument.pObject->InsertString(pstr, startPos, -1, this->pDocument.pObject->pDefaultTextFormat.pObject, this->pDocument.pObject->pDefaultParagraphFormat.pObject);
}

// 0x8056C210, size 0xC4, line 3221
void GFxTextDocView::Close() {
    if (this->pDocument.pObject) {
        if (this->pDocument.pObject) {
            this->pDocument.pObject->pRefCountImpl->pRelease(this->pDocument.pObject, 0);
        }
        this->pDocument.pObject = 0;
        if (this->pDocumentListener.pObject) {
            this->pDocumentListener.pObject->pRefCountImpl->pRelease(this->pDocumentListener.pObject, 0);
        }
        this->pDocumentListener.pObject = 0;
        if (this->pEditorKit.pObject) {
            this->pEditorKit.pObject->pRefCountImpl->pRelease(this->pEditorKit.pObject, 0);
        }
        this->pEditorKit.pObject = 0;
        this->LineBuffer.Geom.Flags |= 1;
        this->LineBuffer.RemoveLines(0, this->LineBuffer.Lines.Size);
    }
}

#ifdef NON_MATCHING
// 0x8056C2E0, size 0x178, line 3233. Compiles, but does not match the original code.
void GFxTextDocView::SetViewRect(const GRect<float> &rect, GFxTextDocView::UseType ut) {
    bool v1 = ((rect.Left != ((const GFxTextDocView *)this)->ViewRect.Left || rect.Right != this->ViewRect.Right) || rect.Top != this->ViewRect.Top) || rect.Bottom != this->ViewRect.Bottom;
    if (v1) {
        ut = (GFxTextDocView::UseType)(unsigned int)(this->ViewRect.Right - this->ViewRect.Left);
        this->ViewRect = rect;
        GRect<float> textRect;
        textRect.Left = this->ViewRect.Left + 40.0f;
        textRect.Right = rect.Right - 40.0f;
        textRect.Top = rect.Top + 40.0f;
        textRect.Bottom = rect.Bottom - 40.0f;
        this->LineBuffer.Geom.VisibleRect = textRect;
        if (ut == 1) {
            if (this->Flags & 8 && ut != (unsigned int)(this->ViewRect.Right - this->ViewRect.Left)) {
                this->RTFlags |= 2;
                return;
            }
            this->FormatCounter++;
            unsigned int t1 = this->GetMaxHScroll();
            unsigned int maxHScroll = t1;
            if (this->LineBuffer.Geom.HScrollOffset > t1) {
                this->SetHScrollOffset(maxHScroll);
            }
            unsigned int t2 = this->GetMaxVScroll();
            unsigned int maxVScroll = t2;
            if (this->LineBuffer.Geom.FirstVisibleLinePos > t2) {
                this->SetVScrollOffset(maxVScroll);
            }
        }
    }
}
#endif

// 0x8056C460, size 0x6C, line 3279
void GFxTextDocView::OnDocumentChanged(unsigned int a0) {
    if (a0 & 256) {
        this->RTFlags |= 2;
    } else {
        this->RTFlags |= 1;
    }
    if (a0 & 4) {
        this->SetHScrollOffset(0);
        this->SetVScrollOffset(0);
    }
}

// 0x8056C4D0, size 0x108, TODO: OnDocumentParagraphRemoving__14GFxTextDocViewFRC16GFxTextParagraph
// 0x8056C5E0, size 0x6BC, TODO: FindFont__14GFxTextDocViewFPQ214GFxTextDocView12FindFontInfo
// 0x8056DBF0, size 0x94, TODO: clear__Q23std594ghash_set<Q23std95ghash_node<PC13GFxTextFormat,21GPtr<13GFxFontHandle>,Q23std33gidentity_hash<PC13GFxTextFormat>>,Q33std95ghash_nod...
// 0x8056DCA0, size 0xCAC, TODO: FinalizeLine__14GFxTextDocViewFPQ217GFxTextLineBuffer4LinePQ214GFxTextDocView19FormatParagraphInfoRC22GFxTextParagraphFormatR13GFxLineCursor
// 0x8056E970, size 0x3C, TODO: RoundTwips<f>__Ff_i
#ifdef NON_MATCHING
// 0x8056E9B0, size 0xE4, line 1147. Compiles, but does not match the original code.
void GFxTextDocView::FindFontInfo::init() {
    this->pPrevFormat = 0;
    this->pCurrentFormat = 0;
    GFxFontHandle *t1 = this->pCurrentFont.pObject;
    if (t1) {
        int t2 = t1->RefCount;
        t1->RefCount--;
        if (!t1->RefCount && t1) {
            if (t1->pFontManager) {
                t1->pFontManager->RemoveFontHandle(t1);
            }
            if (&t1->pSourceMovieDef && t1->pSourceMovieDef.pObject) {
                t1->pSourceMovieDef.pObject->Release();
            }
            if (&t1->pFont && t1->pFont.pObject) {
                t1->pFont.pObject->Release();
            }
            if (&t1->FontName) {
                GFxString::DataDesc *t3 = t1->FontName.pData;
                if (!(GAtomic_ExchangeAdd((unsigned long *)&t3->RefCount, 0xffffffff) - 1)) {
                    GMemory::Free(t3);
                }
            }
            GMemory::Free(t1);
        }
    }
    this->pCurrentFont.pObject = 0;
}
#endif

// 0x8056EAB0, size 0x2AC4, TODO: FormatParagraph__14GFxTextDocViewFRC16GFxTextParagraphPQ214GFxTextDocView19FormatParagraphInfo
// 0x80571580, size 0x1164, TODO: Format__14GFxTextDocViewFP6GFxLog
#ifdef NON_MATCHING
// 0x80572750, size 0x16C, line 4359. Compiles, but does not match the original code.
void GFxTextDocView::Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx, bool nextFrame, GFxLog *a4) {
    if (this->RTFlags & 3) {
        this->Format(a4);
    }
    GFxTextFieldParam param;
    param.TextParam.pFont = 0;
    param.TextParam.GlyphIndex = 0;
    param.TextParam.FontSize = 0;
    param.TextParam.Flags = 0;
    param.TextParam.BlurX = 0;
    param.TextParam.BlurY = 0;
    param.TextParam.BlurStrength = 0;
    param.TextParam.Outline = 0;
    param.ShadowParam.pFont = 0;
    param.ShadowParam.GlyphIndex = 0;
    param.ShadowParam.FontSize = 0;
    param.ShadowParam.Flags = 0;
    param.ShadowParam.BlurX = 0;
    param.ShadowParam.BlurY = 0;
    param.ShadowParam.BlurStrength = 0;
    param.ShadowParam.Outline = 0;
    param.ShadowColor.Raw = 0;
    param.ShadowOffsetX = 0;
    param.ShadowOffsetY = 0;
    param.TextParam.BlurX = this->Filter.BlurX;
    param.TextParam.BlurY = this->Filter.BlurY;
    param.TextParam.Flags = 128;
    param.TextParam.BlurStrength = this->Filter.BlurStrength;
    if (!(this->Filter.ShadowFlags & 1)) {
        param.ShadowParam.Flags = this->Filter.ShadowFlags & 254;
        param.ShadowParam.BlurX = this->Filter.ShadowBlurX;
        param.ShadowParam.BlurY = this->Filter.ShadowBlurY;
        param.ShadowParam.BlurStrength = this->Filter.ShadowStrength;
        param.ShadowColor.Raw = this->Filter.ShadowColor.Raw;
        param.ShadowOffsetX = this->Filter.ShadowOffsetX;
        param.ShadowOffsetY = this->Filter.ShadowOffsetY;
    }
    if (this->Flags & 64) {
        param.TextParam.Flags |= 1;
        param.ShadowParam.Flags |= 1;
    }
    if (this->Flags & 128) {
        param.TextParam.Flags |= 2;
        param.ShadowParam.Flags |= 2;
    }
    this->LineBuffer.Display(context, mat, cx, nextFrame, param);
}
#endif

// 0x805728C0, size 0x9C, line 4388
bool GFxTextDocView::SetHScrollOffset(unsigned int hscroll) {
    bool rv = false;
    if (hscroll <= this->GetMaxHScroll() || hscroll < this->LineBuffer.Geom.HScrollOffset) {
        if (hscroll != this->LineBuffer.Geom.HScrollOffset) {
            this->LineBuffer.SetHScrollOffset(hscroll);
            if (this->pDocumentListener.pObject) {
                this->pDocumentListener.pObject->View_OnHScroll(*this, hscroll);
            }
            rv = true;
        }
    }
    return rv;
}

// 0x80572960, size 0x4, line 1016
void GFxTextDocView::DocumentListener::View_OnHScroll(GFxTextDocView &a0, unsigned int a1) {
}

// 0x80572970, size 0x90, line 4406
bool GFxTextDocView::SetVScrollOffset(unsigned int vscroll) {
    bool rv = false;
    if (vscroll <= this->GetMaxVScroll() && vscroll != this->LineBuffer.Geom.FirstVisibleLinePos) {
        this->LineBuffer.SetFirstVisibleLine(vscroll);
        if (this->pDocumentListener.pObject) {
            this->pDocumentListener.pObject->View_OnVScroll(*this, vscroll);
        }
        rv = true;
    }
    return rv;
}

// 0x80572A00, size 0x4, line 1017
void GFxTextDocView::DocumentListener::View_OnVScroll(GFxTextDocView &a0, unsigned int a1) {
}

// 0x80572A10, size 0x74, line 4424
float GFxTextDocView::GetTextWidth() {
    int t1 = this->RTFlags & 3;
    int v1;
    if (t1) {
        this->Format(0);
        v1 = this->RTFlags & 252;
        int t2 = this->RTFlags & 252;
        this->RTFlags = t2;
    } else {
        v1 = t1;
    }
    if (this->TextWidth) {
        return (float)this->TextWidth;
    }
    return 0.0f;
}

// 0x80572A90, size 0x74, line 4436
float GFxTextDocView::GetTextHeight() {
    int t1 = this->RTFlags & 3;
    int v1;
    if (t1) {
        this->Format(0);
        v1 = this->RTFlags & 252;
        int t2 = this->RTFlags & 252;
        this->RTFlags = t2;
    } else {
        v1 = t1;
    }
    if (this->TextHeight) {
        return (float)this->TextHeight;
    }
    return 0.0f;
}

// 0x80572B10, size 0x4C, line 4449
unsigned int GFxTextDocView::GetLinesCount() {
    if (this->RTFlags & 3) {
        this->Format(0);
        this->RTFlags &= 252;
    }
    return this->LineBuffer.Lines.Size;
}

// 0x80572B60, size 0x100, TODO: GetMaxHScroll__14GFxTextDocViewFv
// 0x80572C60, size 0x230, TODO: GetMaxVScroll__14GFxTextDocViewFv
// 0x80572E90, size 0x28, line 4510
void GFxTextDocView::SetAutoSizeX() {
    if (((const GFxTextDocView *)this)->Flags & 1) {
        return;
    }
    this->Flags |= 1;
    this->RTFlags |= 2;
}

// 0x80572EC0, size 0x28, line 4519
void GFxTextDocView::SetAutoSizeY() {
    if (((const GFxTextDocView *)this)->Flags & 2) {
        return;
    }
    this->Flags |= 2;
    this->RTFlags |= 2;
}

// 0x80572EF0, size 0x28, line 4528
void GFxTextDocView::SetWordWrap() {
    if (((const GFxTextDocView *)this)->Flags & 8) {
        return;
    }
    this->Flags |= 8;
    this->RTFlags |= 2;
}

// 0x80572F20, size 0x28, line 4537
void GFxTextDocView::ClearWordWrap() {
    if (!(((const GFxTextDocView *)this)->Flags & 8)) {
        return;
    }
    this->Flags &= -9;
    this->RTFlags |= 2;
}

// 0x80572F50, size 0x4C, line 4557
const GRect<float> &GFxTextDocView::GetViewRect() {
    if (this->RTFlags & 3) {
        this->Format(0);
        this->RTFlags &= 252;
    }
    return this->ViewRect;
}

// 0x80572FA0, size 0x39C, TODO: GetCharIndexAtPoint__14GFxTextDocViewFff
// 0x80573340, size 0x2EC, TODO: GetCursorPosInLineByOffset__14GFxTextDocViewFUif
// 0x80573630, size 0x38C, TODO: IsUrlAtPoint__14GFxTextDocViewFff
#ifdef NON_MATCHING
// 0x805739C0, size 0x74, line 4703. Compiles, but does not match the original code.
void GFxTextDocView::SetFontScaleFactor(float a0) {
    if (1.0f == a0) {
        this->RTFlags &= -5;
        this->FontScaleFactor = PixelsToTwips<unsigned short>(1);
    } else {
        this->RTFlags |= 4;
        this->FontScaleFactor = (int)(20.0f * a0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80573A50, size 0xE0, line 4718. Compiles, but does not match the original code.
unsigned int GFxTextDocView::GetLineIndexAtPoint(float a0, float y) {
    if (this->RTFlags & 3) {
        this->Format(0);
        this->RTFlags &= 252;
    }
    GFxTextLineBuffer::Iterator it;
    ((GFxTextLineBuffer *)&it)->FindLineAtYOffset(y + (float)this->LineBuffer.GetVScrollOffsetInTwips());
    int v1 = 0;
    if ((!it.pLineBuffer || it.CurrentPos >= it.pLineBuffer->Lines.Size) || (int)it.CurrentPos < 0) {
        v1 = 1;
    }
    if (!v1) {
        if ((int)it.CurrentPos < 0) {
            return -1;
        }
        return it.CurrentPos;
    }
    return -1;
}
#endif

#ifdef NON_MATCHING
// 0x80573B30, size 0xB8, line 4731. Compiles, but does not match the original code.
unsigned int GFxTextDocView::GetLineIndexOfChar(unsigned long indexOfChar) {
    if (this->RTFlags & 3) {
        this->Format(0);
        this->RTFlags &= 252;
    }
    GFxTextLineBuffer::Iterator it;
    ((GFxTextLineBuffer *)&it)->FindLineByTextPos((unsigned long)&this->LineBuffer);
    int v1 = 0;
    if ((!it.pLineBuffer || it.CurrentPos >= it.pLineBuffer->Lines.Size) || (int)it.CurrentPos < 0) {
        v1 = 1;
    }
    if (!v1) {
        if ((int)it.CurrentPos < 0) {
            return -1;
        }
        return it.CurrentPos;
    }
    return -1;
}
#endif

#ifdef NON_MATCHING
// 0x80573BF0, size 0x100, line 4743. Compiles, but does not match the original code.
unsigned long GFxTextDocView::GetLineOffset(unsigned int lineIndex) {
    if (this->RTFlags & 3) {
        this->Format(0);
        this->RTFlags &= 252;
    }
    GFxTextLineBuffer::Iterator it;
    char loc_14[4];
    loc_14[0] = (this->LineBuffer.Geom.Flags >> 2) & 1;
    it.pLineBuffer = &this->LineBuffer;
    it.CurrentPos = lineIndex;
    it.YOffset = 0.0f;
    it.StaticText = (this->LineBuffer.Geom.Flags >> 2) & 1;
    bool v1 = (!&this->LineBuffer || lineIndex >= it.pLineBuffer->Lines.size()) || (int)lineIndex < 0;
    if (!v1) {
        if (!(it.pLineBuffer->Lines[it.CurrentPos]->MemSize & 0x80000000)) {
            return it.pLineBuffer->Lines[it.CurrentPos]->Data32.TextPos;
        }
        if ((it.pLineBuffer->Lines[it.CurrentPos]->Data32.TextPos & 0xffffff) == 0xffffff) {
            return -1;
        }
        return it.pLineBuffer->Lines[it.CurrentPos]->Data32.TextPos & 0xffffff;
    }
    return -1;
}
#endif

#ifdef NON_MATCHING
// 0x80573CF0, size 0xEC, line 4755. Compiles, but does not match the original code.
unsigned long GFxTextDocView::GetLineLength(unsigned int lineIndex) {
    if (this->RTFlags & 3) {
        this->Format(0);
        this->RTFlags &= 252;
    }
    GFxTextLineBuffer::Iterator it;
    char loc_14[4];
    loc_14[0] = (this->LineBuffer.Geom.Flags >> 2) & 1;
    it.pLineBuffer = &this->LineBuffer;
    it.CurrentPos = lineIndex;
    it.YOffset = 0.0f;
    it.StaticText = (this->LineBuffer.Geom.Flags >> 2) & 1;
    bool v1 = (!&this->LineBuffer || lineIndex >= it.pLineBuffer->Lines.size()) || (int)lineIndex < 0;
    if (!v1) {
        if (it.pLineBuffer->Lines[it.CurrentPos]->MemSize & 0x80000000) {
            return it.pLineBuffer->Lines[it.CurrentPos]->Data32.TextPos >> 24;
        }
        return it.pLineBuffer->Lines[it.CurrentPos]->Data32.TextLength;
    }
    return -1;
}
#endif

// 0x80573DE0, size 0x1F0, TODO: GetLineText__14GFxTextDocViewFUiPUl
// 0x80573FD0, size 0x250, TODO: GetLineMetrics__14GFxTextDocViewFUiPQ214GFxTextDocView11LineMetrics
// 0x80574220, size 0x4E8, TODO: GetCharBoundaries__14GFxTextDocViewFP8GRect<f>Ul
// 0x80574710, size 0x6B8, TODO: GetExactCharBoundaries__14GFxTextDocViewFP8GRect<f>Ul
// 0x80574DD0, size 0xCC, TODO: GetFirstCharInParagraph__14GFxTextDocViewFUl
// 0x80574EA0, size 0x13C, TODO: GetBottomVScroll__14GFxTextDocViewFv
// 0x80574FE0, size 0x298, TODO: SetBottomVScroll__14GFxTextDocViewFUi
// 0x80575280, size 0xA4, line 4972
GFxTextEditorKit *GFxTextDocView::CreateEditorKit() {
    if (!this->pEditorKit.pObject) {
        void *t1 = GMemory::Alloc(68);
        if (t1) {
            *(int *)t1 = 0x56471e89;
            *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
        }
        void *v1 = t1;
        if (t1) {
            v1 = __ct__16GFxTextEditorKitFP14GFxTextDocView(t1, this);
        }
        if (this->pEditorKit.pObject) {
            this->pEditorKit.pObject->pRefCountImpl->pRelease(this->pEditorKit.pObject, 0);
        }
        this->pEditorKit.pObject = (GFxTextEditorKit *)v1;
    }
    return this->pEditorKit.pObject;
}

// 0x80575330, size 0x8, line 4979
GFxTextEditorKit *GFxTextDocView::GetEditorKit() {
    return this->pEditorKit.pObject;
}

#ifdef NON_MATCHING
// 0x80575340, size 0xB8, line 5018. Compiles, but does not match the original code.
GFxTextEditorKit::GFxTextEditorKit(GFxTextDocView *pdocview) {
    if (pdocview) {
        pdocview->pRefCountImpl->pAddRef(pdocview);
    }
    this->pDocView.pObject = pdocview;
    this->CursorRect.FormatCounter = 0;
    this->Flags = 0;
    this->CursorTimer = 0.0f;
    this->CursorPos = 0;
    this->CursorColor.Raw = 0xff000000;
    this->LastAdvanceTime = 0.0f;
    this->LastHorizCursorPos = -1.0f;
    this->CursorRect.Value.Left = 0.0f;
    this->CursorRect.Value.Top = 0.0f;
    this->CursorRect.Value.Right = 0.0f + 0.0f;
    this->CursorRect.Value.Bottom = 0.0f + 0.0f;
}
#endif

// 0x80575400, size 0x58, TODO: __dt__33GRefCountBase<16GFxTextEditorKit>Fv
// 0x80575460, size 0x8C, line 5028
GFxTextEditorKit::~GFxTextEditorKit() {
}

// 0x805754F0, size 0x2C4, TODO: SetCursorPos__16GFxTextEditorKitFUl
// 0x805757D0, size 0x8, line 5092
unsigned long GFxTextEditorKit::GetCursorPos() const {
    return this->CursorPos;
}

// 0x805757E0, size 0x78, line 5097
void GFxTextEditorKit::Advance(float a0) {
    const GFxTextEditorKit *t1 = (const GFxTextEditorKit *)this;
    if (t1->Flags & 1) {
        return;
    }
    float delta = a0 - this->LastAdvanceTime;
    this->LastAdvanceTime = a0;
    if (this->CursorTimer + delta > 0.5) {
        if (!(t1->Flags & 8)) {
            if (t1->Flags & 4) {
                this->Flags &= -5;
            } else {
                this->Flags |= 4;
            }
        }
        this->CursorTimer = 0.0f;
        this->Flags &= -9;
        return;
    }
    this->CursorTimer += delta;
}

// 0x80575860, size 0x468, TODO: CalcCursorRectPosInLineBuffer__16GFxTextEditorKitFUlP9GPoint<f>PUiPUi
// 0x80575CD0, size 0x340, TODO: GetGlyphEntryAtIndex__16GFxTextEditorKitFUlPUl
// 0x80576010, size 0x988, TODO: Display__16GFxTextEditorKitFR17GFxDisplayContextRC9GMatrix2DRCQ29GRenderer6Cxform
// 0x805769A0, size 0x60, line 5354
void GFxTextEditorKit::ResetBlink(bool a0, bool a1) {
    if (!(((const GFxTextEditorKit *)this)->Flags & 1)) {
        if (a0) {
            this->Flags |= 4;
        } else {
            this->Flags &= -5;
        }
    } else {
        this->Flags &= -5;
    }
    this->CursorTimer = 0.0f;
    if (!a1) {
        return;
    }
    this->Flags |= 8;
}

// 0x80576A00, size 0x520, TODO: ScrollToCursor__16GFxTextEditorKitFv
#ifdef NON_MATCHING
// 0x80576F20, size 0x25C, line 5430. Compiles, but does not match the original code.
void GFxTextEditorKit::OnMouseDown(float x, float y, int a2) {
    if ((a2 & 1) != 0) {
        GFxTextDocView *t1 = this->pDocView.pObject;
        float ax;
        float ay;
        if ((t1->RTFlags & 3) != 0) {
            t1->Format(0);
            t1->RTFlags &= 252;
        }
        ax = x - t1->ViewRect.Left;
        ay = y - t1->ViewRect.Top;
        GFxTextDocView *t2 = this->pDocView.pObject;
        if ((t2->RTFlags & 3) != 0) {
            t2->Format(0);
            t2->RTFlags &= 252;
        }
        float t3 = ax - (t2->LineBuffer.Geom.VisibleRect.Left - t2->ViewRect.Left);
        x = ay - (t2->LineBuffer.Geom.VisibleRect.Top - t2->ViewRect.Top);
        int tmp1[16];
        ((GFxTextLineBuffer *)tmp1)->FindLineAtYOffset(x + (float)t2->LineBuffer.GetVScrollOffsetInTwips());
        int v2 = 0;
        if ((tmp1[0] == 0 || (unsigned int)tmp1[1] >= *(int *)((char *)tmp1[0] + 0x4)) || tmp1[1] < 0) {
            v2 = 1;
        }
        if (v2 != 0) {
            tmp1[12] = (int)&t2->LineBuffer;
            tmp1[13] = 0;
            *(float *)((char *)tmp1 + 0x38) = 0.0f;
            *(bool *)((char *)tmp1 + 0x3c) = ((GASPropFlags *)&t2->LineBuffer.Geom.Flags)->GetReadOnly();
            tmp1[8] = (int)&t2->LineBuffer;
            tmp1[9] = t2->LineBuffer.Lines.Size;
            *(float *)((char *)tmp1 + 0x28) = 0.0f;
            *(bool *)((char *)tmp1 + 0x2c) = ((GASPropFlags *)&t2->LineBuffer.Geom.Flags)->GetReadOnly();
            tmp1[4] = (int)&t2->LineBuffer;
            tmp1[5] = t2->LineBuffer.Lines.Size - 1;
            *(float *)((char *)tmp1 + 0x18) = 0.0f;
            *(bool *)((char *)tmp1 + 0x1c) = ((GASPropFlags *)&t2->LineBuffer.Geom.Flags)->GetReadOnly();
            tmp1[0] = (int)&t2->LineBuffer;
            tmp1[1] = t2->LineBuffer.Lines.Size - 1;
            *(float *)((char *)tmp1 + 0x8) = 0.0f;
            *(bool *)((char *)tmp1 + 0xc) = ((GASPropFlags *)&t2->LineBuffer.Geom.Flags)->GetReadOnly();
        }
        int v3 = 0;
        if ((tmp1[0] == 0 || (unsigned int)tmp1[1] >= *(int *)((char *)tmp1[0] + 0x4)) || tmp1[1] < 0) {
            v3 = 1;
        }
        unsigned long v5;
        if (v3 == 0) {
            int v4 = -1;
            if (tmp1[1] >= 0) {
                v4 = tmp1[1];
            }
            v5 = t2->GetCursorPosInLineByOffset(v4, t3);
        } else {
            v5 = -1 & ~(-((__cntlzw(t2->LineBuffer.Lines.Size) >> 5) & 1));
        }
        if (v5 != 0xffffffff && (this->Flags & 1) == 0) {
            this->SetCursorPos(v5);
        }
    }
}
#endif

// 0x80577180, size 0x1260, TODO: OnKeyDown__16GFxTextEditorKitFiRC19GFxSpecialKeysState
// 0x805783E0, size 0x4, line 1022
void GFxTextDocView::DocumentListener::Editor_OnChanged(GFxTextEditorKit &a0) {
}

// 0x805783F0, size 0x8, line 1020
unsigned int GFxTextDocView::DocumentListener::Editor_OnKey(GFxTextEditorKit &a0, unsigned int a1) {
    return a1;
}

// 0x80578400, size 0x110, TODO: OnChar__16GFxTextEditorKitFUl
// 0x80578510, size 0x8, line 1021
wchar_t GFxTextDocView::DocumentListener::Editor_OnCharacter(GFxTextEditorKit &a0, wchar_t a1) {
    return a1;
}

// 0x80578520, size 0x118, TODO: OnDocumentChanged__16GFxTextEditorKitFUi
// 0x805787E0, size 0x80, TODO: GetIteratorByNearestIndex__94GRangeDataArray<21GPtr<13GFxTextFormat>,Q23std45garray<35GRangeData<21GPtr<13GFxTextFormat>>>>CFl
// 0x80578860, size 0x60C, TODO: RemoveRange__94GRangeDataArray<21GPtr<13GFxTextFormat>,Q23std45garray<35GRangeData<21GPtr<13GFxTextFormat>>>>FlUl
// 0x80578E70, size 0x150, TODO: ExpandRange__94GRangeDataArray<21GPtr<13GFxTextFormat>,Q23std45garray<35GRangeData<21GPtr<13GFxTextFormat>>>>FlUl
// 0x80578FC0, size 0x7EC, TODO: SetRange__94GRangeDataArray<21GPtr<13GFxTextFormat>,Q23std45garray<35GRangeData<21GPtr<13GFxTextFormat>>>>FRC35GRangeData<21GPtr<13GFxTextFormat>>
// 0x805797B0, size 0xB8, TODO: StrCompare__18GFxSGMLCharIter<w>FPCwUlPCwUl
// 0x80579870, size 0xF8, TODO: StrCompare__18GFxSGMLCharIter<w>FPCwPCcUl
// 0x80579970, size 0x438, TODO: DecodeEscapedChar__18GFxSGMLCharIter<w>Fv
// 0x80579DB0, size 0xC8, TODO: StrCompare__18GFxSGMLCharIter<c>FPCcUlPCcUl
// 0x80579E80, size 0x100, TODO: StrCompare__18GFxSGMLCharIter<c>FPCcPCcUl
// 0x80579F80, size 0x448, TODO: DecodeEscapedChar__18GFxSGMLCharIter<c>Fv
#ifdef NON_MATCHING
// 0x8057A3D0, size 0x1D4, line 934. Compiles, but does not match the original code.
bool GFxSGMLParser<char>::ParseFloat(float *a0, const char *a1, unsigned long a2) {
    if (!a1) {
        return false;
    }
    double v = 0.0;
    double sign = 1.0;
    char *p;
    char *pend = ((char *)a0 + (int)a1);
    void *v1;
    if ((signed char)*(unsigned char *)a0 == 45) {
        v1 = (void *)((char *)a0 + 0x1);
        sign = -1.0;
    } else {
        if ((signed char)*(unsigned char *)a0 == 43) {
            p = ((char *)a0 + 0x1);
        } else {
            p = (char *)a0;
        }
        v1 = p;
    }
    GFxSGMLParser<char> *v2 = this;
    void *v3 = v1;
    while (v3 < pend && (signed char)*(unsigned char *)v3 != 46 && (signed char)*(unsigned char *)v3 != 44) {
        int v4 = 0;
        if ((signed char)*(unsigned char *)v3 < 0 || (signed char)*(unsigned char *)v3 >= 256) {
            v4 = 1;
        }
        int v5;
        if (v4) {
            v5 = 0;
        } else {
            v5 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)v3 * 2) & 8;
        }
        if (!v5) {
            return false;
        }
        v *= 10.0;
        v += (double)((signed char)*(unsigned char *)v3 - 48);
        v3 = (void *)((char *)v3 + 0x1);
    }
    GFxSGMLParser<char> *v11;
    if (v3 < pend) {
        GFxSGMLParser<char> *v10;
        switch ((signed char)*(unsigned char *)v3) {
        case 44:
        case 46: {
            p = ((char *)v3 + 0x1);
            double frac = 0.0;
            GFxSGMLParser<char> *v6 = v2;
            unsigned int i;
            int v7;
            int v8;
            int v9;
            for (i = 0; i < (int)pend - (int)p; i++) {
                v7 = 0;
                if (*p < 0 || *p >= 256) {
                    v7 = 1;
                }
                if (v7) {
                    v8 = 0;
                } else {
                    v8 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + *p * 2) & 8;
                }
                if (!v8) {
                    return false;
                }
                frac += (double)v9;
                frac *= 0.1;
                v9 = *p - 48;
                p++;
            }
            v10 = v6;
            v += frac;
            break;
        }
        default: {
            v10 = v2;
            break;
        }
        }
        v11 = v10;
    } else {
        v11 = v2;
    }
    *(float *)v11 = (float)(v * sign);
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x8057A5B0, size 0xF4, line 912. Compiles, but does not match the original code.
bool GFxSGMLParser<char>::ParseHexInt(unsigned long *a0, const char *a1, unsigned long a2) {
    if (!a1) {
        return false;
    }
    unsigned long v = 0;
    unsigned int i;
    char c;
    GFxSGMLParser<char> *v1 = this;
    for (i = 0; (unsigned int)i < (unsigned int)a1; i++) {
        i = 0;
        if ((signed char)*(unsigned char *)((char *)a0 + i) < 0 || (signed char)*(unsigned char *)((char *)a0 + i) >= 256) {
            i = 1;
        }
        if (i) {
            i = 0;
        } else {
            i = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)a0 + i) * 2) & 1024;
        }
        if (!i) {
            return false;
        }
        v <<= 4;
        c = (signed char)*(unsigned char *)((char *)a0 + i);
        if (c >= 256) {
            i = c;
        } else {
            i = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x1c) + (c & 65535) * 2);
        }
        c = (signed char)(unsigned short)i;
        if ((unsigned char)(c - 48) <= 9) {
            v |= (c - 48) & 15;
        } else if ((unsigned char)(c - 97) <= 5) {
            v |= ((c - 97) & 15) + 10;
        }
    }
    v1->CurState = v;
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x8057A6B0, size 0xD4, line 885. Compiles, but does not match the original code.
bool GFxSGMLParser<char>::ParseInt(int *a0, const char *a1, unsigned long a2) {
    int sign;
    int v;
    char *p;
    if (!a1) {
        return false;
    }
    v = 0;
    sign = 1;
    void *v2;
    const char *v3;
    if ((signed char)*(unsigned char *)a0 == 45) {
        v2 = (void *)((char *)a0 + 0x1);
        v3 = a1 + -1;
        sign = -1;
    } else {
        const char *v1;
        if ((signed char)*(unsigned char *)a0 == 43) {
            p = ((char *)a0 + 0x1);
            v1 = a1 + -1;
        } else {
            p = (char *)a0;
            v1 = a1;
        }
        v2 = p;
        v3 = v1;
    }
    unsigned int i;
    GFxSGMLParser<char> *v4 = this;
    for (i = 0; (unsigned int)i < (unsigned int)v3; i++) {
        i = 0;
        if ((signed char)*(unsigned char *)((char *)v2 + i) < 0 || (signed char)*(unsigned char *)((char *)v2 + i) >= 256) {
            i = 1;
        }
        if (i) {
            i = 0;
        } else {
            i = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)v2 + i) * 2) & 8;
        }
        if (!i) {
            return false;
        }
        v *= 10;
        v = v + (signed char)*(unsigned char *)((char *)v2 + i) - 48;
    }
    v4->CurState = v * sign;
    return true;
}
#endif

// 0x8057A790, size 0x304, TODO: ParseContent__16GFxSGMLParser<c>FPPCcPUl
// 0x8057AAA0, size 0xCC, TODO: ParseEndElement__16GFxSGMLParser<c>FPPCcPUl
// 0x8057AB70, size 0xEC, TODO: ParseStartElement__16GFxSGMLParser<c>FPPCcPUl
// 0x8057AC60, size 0x304, TODO: GetNextAttributeValue__16GFxSGMLParser<c>FPPCcPUl
// 0x8057AF70, size 0x148, TODO: GetNextAttribute__16GFxSGMLParser<c>FPPCcPUl
// 0x8057B0C0, size 0x500, TODO: GetNext__16GFxSGMLParser<c>Fv
// 0x8057B5C0, size 0x1C8, TODO: ParseFloat__16GFxSGMLParser<w>FPfPCwUl
#ifdef NON_MATCHING
// 0x8057B790, size 0xE0, line 912. Compiles, but does not match the original code.
bool GFxSGMLParser<wchar_t>::ParseHexInt(unsigned long *a0, const wchar_t *a1, unsigned long a2) {
    if (!a1) {
        return false;
    }
    unsigned long v = 0;
    unsigned int i;
    wchar_t c;
    GFxSGMLParser<wchar_t> *v1 = this;
    unsigned short v2;
    for (i = 0; (unsigned int)i < (unsigned int)a1; i++) {
        i = 0;
        if (*(unsigned short *)((char *)a0 + i * 2) < 0 || (int)*(unsigned short *)((char *)a0 + i * 2) >= 256) {
            i = 1;
        }
        if (i) {
            i = 0;
        } else {
            i = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + *(unsigned short *)((char *)a0 + i * 2) * 2) & 1024;
        }
        if (!i) {
            return false;
        }
        v <<= 4;
        if (*(unsigned short *)((char *)a0 + i * 2) >= 256) {
            v2 = *(unsigned short *)((char *)a0 + i * 2);
        } else {
            c = *(unsigned short *)((char *)a0 + i * 2) & 65535;
            v2 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x1c) + c * 2);
        }
        c = v2 - 48;
        if (c <= 9) {
            v |= c & 15;
        } else {
            c = v2 - 97;
            if (c <= 5) {
                v |= (c & 15) + 10;
            }
        }
    }
    v1->CurState = v;
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x8057B870, size 0xD0, line 885. Compiles, but does not match the original code.
bool GFxSGMLParser<wchar_t>::ParseInt(int *a0, const wchar_t *a1, unsigned long a2) {
    int sign;
    int v;
    wchar_t *p;
    if (!a1) {
        return false;
    }
    unsigned short t1 = *(unsigned short *)a0;
    v = 0;
    sign = 1;
    void *v2;
    void *v3;
    if ((int)t1 == 45) {
        v2 = (void *)((char *)a0 + 0x2);
        v3 = (void *)((char *)a1 + -0x1);
        sign = -1;
    } else {
        void *v1;
        if ((int)t1 == 43) {
            p = (wchar_t *)((char *)a0 + 0x2);
            v1 = (void *)((char *)a1 + -0x1);
        } else {
            p = (wchar_t *)a0;
            v1 = (void *)a1;
        }
        v2 = p;
        v3 = v1;
    }
    unsigned int i;
    GFxSGMLParser<wchar_t> *v4 = this;
    for (i = 0; (unsigned int)i < (unsigned int)v3; i++) {
        unsigned short t2 = *(unsigned short *)((char *)v2 + i * 2);
        i = 0;
        if (t2 < 0 || (int)t2 >= 256) {
            i = 1;
        }
        if (i) {
            i = 0;
        } else {
            i = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t2 * 2) & 8;
        }
        if (!i) {
            return false;
        }
        v *= 10;
        v = v + t2 - 48;
    }
    v4->CurState = v * sign;
    return true;
}
#endif

// 0x8057B940, size 0x31C, TODO: ParseContent__16GFxSGMLParser<w>FPPCwPUl
// 0x8057BC60, size 0xCC, line 695
bool GFxSGMLParser<wchar_t>::ParseEndElement(const wchar_t **a0, unsigned long *a1) {
    bool t1 = false;
    if (this->CurState == 4) {
        this->ParseName(a0, a1);
        switch (this->Iter.CurChar) {
        case 62:
            t1 = 0;
            this->CurState = 32772;
            t1 = (bool)t1;
            wchar_t *t2 = this->Iter.pNextChar;
            this->Iter.pCurChar = t2;
            if (this->Iter.DoContentParsing) {
                if ((int)*t2 == 38) {
                    t1 = 1;
                }
            }
            if (t1) {
                this->Iter.DecodeEscapedChar();
            } else if (this->Iter.pCurChar < this->Iter.pEnd) {
                this->Iter.CurChar = *this->Iter.pCurChar;
                this->Iter.pNextChar = this->Iter.pCurChar + 1;
            }
            t1 = 1;
            break;
        default:
            this->CurState = 1;
            break;
        }
    }
    return t1;
}

// 0x8057BD30, size 0xEC, line 664
static inline int ParseStartElement_inl1(int t1, GFxSGMLParser<wchar_t> *t2, int t3) {
    if (t2->Iter.DoContentParsing && *t2->Iter.pNextChar == t1) {
        t3 = 1;
    }
    if (t3) {
        t2->Iter.DecodeEscapedChar();
    } else if (t2->Iter.pCurChar < t2->Iter.pEnd) {
        t2->Iter.CurChar = *t2->Iter.pCurChar;
        t2->Iter.pNextChar = t2->Iter.pCurChar + 1;
    }
    return t3;
}
bool GFxSGMLParser<wchar_t>::ParseStartElement(const wchar_t **a0, unsigned long *a1) {
    bool rv = false;
    if (this->CurState == 2) {
        this->ParseName(a0, a1);
        rv = true;
        if (this->Iter.CurChar == 62) {
            this->CurState = 32770;
            int v1 = 0;
            this->Iter.pCurChar = this->Iter.pNextChar;
            v1 = ParseStartElement_inl1(38, this, v1);
        } else if (this->Iter.CurChar == 47) {
            this->CurState = 32770;
        } else {
            this->CurState = 6;
            this->SkipSpaces();
        }
    }
    return rv;
}

#ifdef NON_MATCHING
// 0x8057BE20, size 0x320, line 553. Compiles, but does not match the original code.
bool GFxSGMLParser<wchar_t>::GetNextAttributeValue(const wchar_t **ppattrValue, unsigned long *pattrValueSz) {
    bool rv = false;
    if (this->CurState == 7) {
        unsigned long t1 = this->Iter.CurChar;
        switch (t1) {
        case 34:
        case 39: {
            this->Iter.pCurChar = this->Iter.pNextChar;
            bool v1 = this->Iter.DoContentParsing && *this->Iter.pNextChar == '&';
            if (v1) {
                this->Iter.DecodeEscapedChar();
            } else if (this->Iter.pCurChar < this->Iter.pEnd) {
                this->Iter.CurChar = *this->Iter.pCurChar;
                this->Iter.pNextChar = this->Iter.pCurChar + 1;
            }
            *ppattrValue = this->Iter.pCurChar;
            int v2 = 0;
            *pattrValueSz = v2;
            bool isInBuf = false;
            bool t2 = this->Iter.DoContentParsing;
            this->Iter.DoContentParsing = true;
            if (!t2) {
                if (1 && *this->Iter.pCurChar == '&') {
                    v2 = 1;
                }
                if (v2) {
                    this->Iter.DecodeEscapedChar();
                }
            }
            while (this->Iter.pCurChar < this->Iter.pEnd && t1 != this->Iter.CurChar) {
                bool v3 = this->Iter.DoContentParsing && *this->Iter.pCurChar == '&';
                if (v3) {
                    if (!isInBuf) {
                        this->BufPos = 0;
                        this->AppendToBuf(*ppattrValue, *pattrValueSz);
                        isInBuf = true;
                    }
                    this->AppendCharToBuf(this->Iter.CurChar);
                } else if (isInBuf) {
                    this->AppendToBuf(this->Iter.pCurChar, ((int)this->Iter.pNextChar - (int)this->Iter.pCurChar) / 2);
                } else {
                    *pattrValueSz += ((int)this->Iter.pNextChar - (int)this->Iter.pCurChar) / 2;
                }
                this->Iter.pCurChar = this->Iter.pNextChar;
                bool v4 = this->Iter.DoContentParsing && *this->Iter.pNextChar == '&';
                if (v4) {
                    this->Iter.DecodeEscapedChar();
                } else if (this->Iter.pCurChar < this->Iter.pEnd) {
                    this->Iter.CurChar = *this->Iter.pCurChar;
                    this->Iter.pNextChar = this->Iter.pCurChar + 1;
                }
            }
            this->Iter.DoContentParsing = false;
            if (isInBuf) {
                *ppattrValue = this->pBuffer;
                *pattrValueSz = this->BufPos;
            }
            if (this->Iter.pCurChar >= this->Iter.pEnd) {
                this->CurState = 1;
                if (this->Iter.pCurChar >= this->Iter.pEnd) {
                    this->CurState = 1;
                    return rv;
                }
                return rv;
            }
            rv = true;
            this->Iter.pCurChar = this->Iter.pNextChar;
            bool v5 = this->Iter.DoContentParsing && *this->Iter.pNextChar == '&';
            if (v5) {
                this->Iter.DecodeEscapedChar();
            } else if (this->Iter.pCurChar < this->Iter.pEnd) {
                this->Iter.CurChar = *this->Iter.pCurChar;
                this->Iter.pNextChar = this->Iter.pCurChar + 1;
            }
            this->SkipSpaces();
            switch (this->Iter.CurChar) {
            case 47:
            case 62:
                this->CurState = 8;
                if (this->Iter.pCurChar >= this->Iter.pEnd) {
                    this->CurState = 1;
                    return rv;
                }
                return rv;
            default:
                this->CurState = 6;
                if (this->Iter.pCurChar >= this->Iter.pEnd) {
                    this->CurState = 1;
                    return rv;
                }
                return rv;
            }
            break;
        }
        default:
            this->CurState = 1;
            break;
        }
    }
    if (this->Iter.pCurChar >= this->Iter.pEnd) {
        this->CurState = 1;
    }
    return rv;
}
#endif

// 0x8057C140, size 0x148, line 514
bool GFxSGMLParser<wchar_t>::GetNextAttribute(const wchar_t **ppattrName, unsigned long *pattrNameSz) {
    if (this->CurState == 1) {
        return false;
    }
    if (this->CurState == 7) {
        this->SkipAttribute();
    }
    bool rv = false;
    while (this->CurState == 6 && this->Iter.pCurChar < this->Iter.pEnd) {
        this->ParseName(ppattrName, pattrNameSz);
        this->SkipSpaces();
        if (this->Iter.pCurChar < this->Iter.pEnd) {
            if (this->Iter.CurChar == 61) {
                int v1 = 0;
                this->Iter.pCurChar = this->Iter.pNextChar;
                int t1 = 38;
                v1 = this->Iter.DoContentParsing && *this->Iter.pNextChar == t1 ? 1 : v1;
                if (v1) {
                    this->Iter.DecodeEscapedChar();
                } else if (this->Iter.pCurChar >= this->Iter.pEnd == 0) {
                    this->Iter.CurChar = *this->Iter.pCurChar;
                    this->Iter.pNextChar = this->Iter.pCurChar + 1;
                }
                this->SkipSpaces();
                this->CurState = 7;
                rv = true;
            } else {
                this->SkipAttribute();
            }
        }
    }
    if (this->Iter.pCurChar < this->Iter.pEnd == 0) {
        this->CurState = 1;
    }
    return rv;
}

// 0x8057C290, size 0x500, TODO: GetNext__16GFxSGMLParser<w>Fv
// 0x8057C910, size 0x4, line 908
void GFxStyledText::OnDocumentChanged() {
}

// 0x8057C920, size 0x12C, TODO: SkipName__16GFxSGMLParser<w>Fv
// 0x8057CA50, size 0x10C, TODO: SkipSpaces__16GFxSGMLParser<w>Fv
// 0x8057CB60, size 0x154, line 861
void GFxSGMLParser<wchar_t>::SkipComment() {
    int state = 0;
    while (this->Iter.CurChar && state != 3) {
        this->Iter.pCurChar = this->Iter.pNextChar;
        int v1 = 0;
        if (this->Iter.DoContentParsing) {
            if ((int)*this->Iter.pNextChar == 38) {
                v1 = 1;
            }
        }
        if (v1) {
            this->Iter.DecodeEscapedChar();
        } else if (this->Iter.pCurChar < this->Iter.pEnd) {
            this->Iter.CurChar = *this->Iter.pCurChar;
            this->Iter.pNextChar = this->Iter.pCurChar + 1;
        }
        if (this->Iter.CurChar == 45) {
            if (state < 2) {
                state++;
            }
        } else if (this->Iter.CurChar == 62) {
            if (state == 2) {
                state++;
            }
        } else {
            state = 0;
        }
    }
    if (this->Iter.pCurChar < this->Iter.pEnd && state == 3) {
        this->Iter.pCurChar = this->Iter.pNextChar;
        state = 38;
        state = this->Iter.DoContentParsing && *this->Iter.pNextChar == state;
        if (state) {
            this->Iter.DecodeEscapedChar();
            return;
        }
        if (this->Iter.pCurChar < this->Iter.pEnd) {
            this->Iter.CurChar = *this->Iter.pCurChar;
            this->Iter.pNextChar = this->Iter.pCurChar - -1;
        }
    }
}

// 0x8057CCC0, size 0x80, TODO: GetIteratorByNearestIndex__94GRangeDataArray<21GPtr<13GFxTextFormat>,Q23std45garray<35GRangeData<21GPtr<13GFxTextFormat>>>>Fl
// 0x8057CD40, size 0x1BC, TODO: FindNearestRangeIndex__94GRangeDataArray<21GPtr<13GFxTextFormat>,Q23std45garray<35GRangeData<21GPtr<13GFxTextFormat>>>>CFl
// 0x8057CF00, size 0x164, TODO: Remove__Q294GRangeDataArray<21GPtr<13GFxTextFormat>,Q23std45garray<35GRangeData<21GPtr<13GFxTextFormat>>>>8IteratorFv
#ifdef NON_MATCHING
// 0x8057D070, size 0x248, line 423. Compiles, but does not match the original code.
void GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > >::Iterator::InsertAfter(const GRangeData<GPtr<GFxTextFormat> > &range) {
    long t1 = range.Index;
    int t2 = *(int *)((char *)t1 + 0x4);
    int t3 = range.Length + 1;
    int t4 = t2 + 1;
    *(int *)((char *)t1 + 0x4) = t4;
    unsigned int v2;
    for (v2 = t4; v2 < t2; v2++) {
        int t5 = *(int *)t1 + v2 * 12;
        if (t5 && t5 + 8 && *(int *)((char *)t5 + 0x8)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t5 + 0x8) + 0x4) + 0x4))();
        }
    }
    int t6 = *(const int *)((char *)t1 + 0x8);
    int t7 = t6 & 0x3fffffff;
    if (!t4) {
        unsigned int t8 = (unsigned int)t6 >> 30;
        if (t8) {
            if (!(t8 & 2) && !(t8 & 1)) {
                *(int *)((char *)t1 + 0x8) &= 0xc0000000;
                if (*(int *)t1) {
                    GMemory::Free((void *)*(int *)t1);
                }
                *(int *)t1 = 0;
            }
        } else {
            int t9 = *(int *)((char *)t1 + 0x8);
            *(int *)((char *)t1 + 0x8) &= 0xc0000000;
            int t10 = *(int *)t1;
            if (t10) {
                GMemory::Free((void *)t10);
            }
            *(int *)t1 = 0;
        }
    } else if ((unsigned int)*(const int *)((char *)t1 + 0x4) > t7 || (unsigned int)*(const int *)((char *)t1 + 0x4) <= (unsigned int)t7 >> 1) {
        unsigned int t11 = (unsigned int)t6 >> 30;
        unsigned int t12 = *(int *)((char *)t1 + 0x4) + ((unsigned int)*(int *)((char *)t1 + 0x4) >> 2);
        if (t11) {
            if (!(t11 & 2) || t12 > t7) {
                if (!(t11 & 1) || t12) {
                    *(int *)((char *)t1 + 0x8) = (*(int *)((char *)t1 + 0x8) & 0xc0000000) | t12;
                    if (!t12) {
                        if (*(int *)t1) {
                            GMemory::Free((void *)*(int *)t1);
                        }
                        *(int *)t1 = 0;
                    } else if (*(int *)t1) {
                        *(void **)t1 = GMemory::Realloc((void *)*(int *)t1, t12 * 12);
                    } else {
                        unsigned int t13 = t12 * 12;
                        void *t14 = GMemory::Alloc(t13);
                        *(void **)t1 = t14;
                        memset(t14, 0, t13);
                    }
                }
            }
        } else {
            *(int *)((char *)t1 + 0x8) = (*(int *)((char *)t1 + 0x8) & 0xc0000000) | t12;
            if (!t12) {
                int t16 = *(int *)t1;
                if (t16) {
                    GMemory::Free((void *)t16);
                }
                *(int *)t1 = 0;
            } else {
                int t17 = *(int *)t1;
                if (t17) {
                    *(void **)t1 = GMemory::Realloc((void *)t17, t12 * 12);
                } else {
                    unsigned int t18 = t12 * 12;
                    void *t19 = GMemory::Alloc(t18);
                    *(void **)t1 = t19;
                    memset(t19, 0, t18);
                }
            }
        }
    }
    int v3 = t2 * 12;
    unsigned int i;
    for (i = 0; i < t4 - t2; i++) {
        int t20 = *(int *)t1 + v3;
        if (t20) {
            *(int *)t20 = 0;
            *(int *)((char *)t20 + 0x4) = 0;
            *(int *)((char *)t20 + 0x8) = 0;
        }
        v3 += 12;
    }
    if ((unsigned int)t3 < *(int *)((char *)t1 + 0x4) - 1) {
        memmove((void *)(*(int *)t1 + t3 * 12 + 12), (const void *)(*(int *)t1 + t3 * 12), (*(int *)((char *)t1 + 0x4) - 1 - t3) * 12);
    }
    int t21 = *(int *)t1 + t3 * 12;
    int v1;
    if (t21) {
        int t22 = *(int *)((char *)v1 + 0x8);
        *(int *)t21 = *(int *)v1;
        *(int *)((char *)t21 + 0x4) = *(int *)((char *)v1 + 0x4);
        if (t22) {
            ((void (*)())*(int *)*(int *)((char *)t22 + 0x4))();
        }
        *(int *)((char *)t21 + 0x8) = *(int *)((char *)v1 + 0x8);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8057D2C0, size 0x248, line 417. Compiles, but does not match the original code.
static inline void InsertBefore_l1(const GRangeData<GPtr<GFxTextFormat> > &range) {
    long t1 = range.Index;
    unsigned long t2 = range.Length;
    int t3 = *(int *)((char *)t1 + 0x4);
    int t4 = t3 + 1;
    *(int *)((char *)t1 + 0x4) = t4;
    unsigned int v2;
    for (v2 = t4; v2 < t3; v2++) {
        int t5 = *(int *)t1 + v2 * 12;
        if (t5 && t5 + 8 && *(int *)((char *)t5 + 0x8)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t5 + 0x8) + 0x4) + 0x4))();
        }
    }
    int t6 = *(int *)((char *)t1 + 0x8);
    int t7 = t6 & 0x3fffffff;
    if (!t4) {
        unsigned int t8 = (unsigned int)t6 >> 30;
        if (t8) {
            if (!(t8 & 2) && !(t8 & 1)) {
                *(int *)((char *)t1 + 0x8) &= 0xc0000000;
                if (*(int *)t1) {
                    GASValue::operator delete((void *)*(int *)t1);
                }
                *(int *)t1 = 0;
            }
        } else {
            int t9 = *(int *)((char *)t1 + 0x8);
            *(int *)((char *)t1 + 0x8) &= 0xc0000000;
            int t10 = *(int *)t1;
            if (t10) {
                GASValue::operator delete((void *)t10);
            }
            *(int *)t1 = 0;
        }
    } else if ((unsigned int)*(int *)((char *)t1 + 0x4) > t7 || (unsigned int)*(int *)((char *)t1 + 0x4) <= (unsigned int)t7 >> 1) {
        unsigned int t11 = (unsigned int)t6 >> 30;
        unsigned int t12 = *(int *)((char *)t1 + 0x4) + ((unsigned int)*(int *)((char *)t1 + 0x4) >> 2);
        if (t11) {
            if (!(t11 & 2) || t12 > t7) {
                if (!(t11 & 1) || t12) {
                    *(int *)((char *)t1 + 0x8) = (*(int *)((char *)t1 + 0x8) & 0xc0000000) | t12;
                    if (!t12) {
                        if (*(int *)t1) {
                            GASValue::operator delete((void *)*(int *)t1);
                        }
                        *(int *)t1 = 0;
                    } else if (*(int *)t1) {
                        *(void **)t1 = GMemory::Realloc((void *)*(int *)t1, t12 * 12);
                    } else {
                        unsigned int t13 = t12 * 12;
                        void *t14 = GASValue::operator new(t13);
                        *(void **)t1 = t14;
                        memset(t14, 0, t13);
                    }
                }
            }
        } else {
            *(int *)((char *)t1 + 0x8) = (*(int *)((char *)t1 + 0x8) & 0xc0000000) | t12;
            if (!t12) {
                int t16 = *(int *)t1;
                if (t16) {
                    GASValue::operator delete((void *)t16);
                }
                *(int *)t1 = 0;
            } else {
                int t17 = *(int *)t1;
                if (t17) {
                    *(void **)t1 = GMemory::Realloc((void *)t17, t12 * 12);
                } else {
                    unsigned int t18 = t12 * 12;
                    void *t19 = GASValue::operator new(t18);
                    *(void **)t1 = t19;
                    memset(t19, 0, t18);
                }
            }
        }
    }
    int v3 = t3 * 12;
    unsigned int i;
    for (i = 0; i < t4 - t3; i++) {
        int t20 = *(int *)t1 + v3;
        if (t20) {
            *(int *)t20 = 0;
            *(int *)((char *)t20 + 0x4) = 0;
            *(int *)((char *)t20 + 0x8) = 0;
        }
        v3 += 12;
    }
    if (t2 < *(int *)((char *)t1 + 0x4) - 1) {
        memmove((void *)(*(int *)t1 + t2 * 12 + 12), (const void *)(*(int *)t1 + t2 * 12), (*(int *)((char *)t1 + 0x4) - 1 - t2) * 12);
    }
    unsigned int t21 = *(int *)t1 + t2 * 12;
    int v1;
    if (t21) {
        int t22 = *(int *)((char *)v1 + 0x8);
        ((GRange *)t21)->operator=(*(const GRange *)v1);
        if (t22) {
            ((void (*)())*(int *)*(int *)((char *)t22 + 0x4))();
        }
        *(int *)((char *)t21 + 0x8) = *(int *)((char *)v1 + 0x8);
    }
}
void GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > >::Iterator::InsertBefore(const GRangeData<GPtr<GFxTextFormat> > &range) {
    InsertBefore_l1(range);
}
#endif

// 0x8057D510, size 0x8C, line 389
void GFxSGMLParser<char>::AppendCharToBuf(unsigned long uniChar) {
    if (this->BufPos + 6 > this->BufSize) {
        this->BufSize += 6;
        this->pBuffer = (char *)GMemory::Realloc(this->pBuffer, this->BufSize);
    }
    char *t1 = this->pBuffer + this->BufPos;
    long t2 = 0;
    GUTF8Util::EncodeChar(t1, &t2, uniChar);
    this->BufPos += t2;
}

// 0x8057D5A0, size 0x8C, line 377
void GFxSGMLParser<char>::AppendToBuf(const char *pstr, unsigned long sz) {
    unsigned long t1 = this->BufSize;
    if (this->BufPos + sz > t1) {
        this->BufSize += sz;
        this->pBuffer = (char *)GMemory::Realloc(this->pBuffer, this->BufSize);
    }
    memcpy(&this->pBuffer[this->BufPos], pstr, sz);
    this->BufPos += sz;
}

// 0x8057D630, size 0x2A8, TODO: ParseName__16GFxSGMLParser<c>FPPCcPUl
// 0x8057D8E0, size 0x5A4, TODO: SkipAttribute__16GFxSGMLParser<c>Fv
// 0x8057DE90, size 0x154, TODO: SkipComment__16GFxSGMLParser<c>Fv
// 0x8057DFF0, size 0x10C, TODO: SkipSpaces__16GFxSGMLParser<c>Fv
// 0x8057E100, size 0x12C, TODO: SkipName__16GFxSGMLParser<c>Fv
// 0x8057E350, size 0x2C4, TODO: ParseName__16GFxSGMLParser<w>FPPCwPUl
// 0x8057E620, size 0x5A4, TODO: SkipAttribute__16GFxSGMLParser<w>Fv
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x80557DA0, size 0x168
#pragma dont_inline on
void emit_1(GFxTextFormat *p) { p->GFxTextFormat::~GFxTextFormat(); }
#pragma dont_inline reset
void flush_1() {}

// 0x80557F10, size 0x58
#pragma dont_inline on
void emit_2(GRefCountBase<GFxTextFormat> *p) { p->GRefCountBase<GFxTextFormat>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_2() {}

// 0x80558D90, size 0x58
#pragma dont_inline on
void emit_3(GRefCountBase<GFxTextParagraphFormat> *p) { p->GRefCountBase<GFxTextParagraphFormat>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_3() {}

// 0x805597B0, size 0x104
#pragma dont_inline on
void emit_4(GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > > *p) { p->GRangeDataArray<GPtr<GFxTextFormat>, std::garray<GRangeData<GPtr<GFxTextFormat> > > >::~GRangeDataArray(); }
#pragma dont_inline reset
void flush_4() {}

// 0x805598C0, size 0x70
#pragma dont_inline on
void emit_5(GPtr<GFxTextFormat> *p) { p->GPtr<GFxTextFormat>::~GPtr(); }
#pragma dont_inline reset
void flush_5() {}

// 0x80559930, size 0x100
#pragma dont_inline on
void emit_6(std::garray<GRangeData<GPtr<GFxTextFormat> > > *p) { p->std::garray<GRangeData<GPtr<GFxTextFormat> > >::~garray(); }
#pragma dont_inline reset
void flush_6() {}

// 0x80559A30, size 0x70
#pragma dont_inline on
void emit_7(GPtr<GFxTextParagraphFormat> *p) { p->GPtr<GFxTextParagraphFormat>::~GPtr(); }
#pragma dont_inline reset
void flush_7() {}

// 0x8055A1D0, size 0x8
#pragma dont_inline on
void emit_8(const GPtr<GFxTextFormat> *p) { p->GPtr<GFxTextFormat>::operator GFxTextFormat *(); }
#pragma dont_inline reset
void flush_8() {}

// 0x8055A5C0, size 0x8
#pragma dont_inline on
void emit_9(std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> *p, unsigned long a0) { p->std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x8055A650, size 0x70
#pragma dont_inline on
void emit_10(std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> *p, const std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> &a0) { ::new (p) std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x8055A6C0, size 0x8
#pragma dont_inline on
void emit_11(const std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> *p, unsigned long a0) { p->std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x8055A6D0, size 0x74
#pragma dont_inline on
void emit_12(GFxTextFormatPtrWrapper<GFxTextFormat> *p) { p->GFxTextFormatPtrWrapper<GFxTextFormat>::~GFxTextFormatPtrWrapper(); }
#pragma dont_inline reset
void flush_12() {}

// 0x8055A750, size 0x64
#pragma dont_inline on
void emit_13(std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> *p, const GFxTextFormatPtrWrapper<GFxTextFormat> &a0, long a1) { ::new (p) std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>(a0, a1); }
#pragma dont_inline reset
void flush_13() {}

// 0x8055A7C0, size 0x60
#pragma dont_inline on
void emit_14(GFxTextFormatPtrWrapper<GFxTextFormat> *p, const GPtr<GFxTextFormat> &a0) { ::new (p) GFxTextFormatPtrWrapper<GFxTextFormat>(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x8055A820, size 0x14
#pragma dont_inline on
void emit_15(const std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> *p) { p->std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::is_empty(); }
#pragma dont_inline reset
void flush_15() {}

// 0x8055A840, size 0x14
#pragma dont_inline on
void emit_16(std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> > *p, unsigned long a0) { p->std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> >::E(a0); }
#pragma dont_inline reset
void flush_16() {}

// 0x8055B030, size 0xD4
#pragma dont_inline on
void emit_17(std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> > *p) { p->std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> >::~ghash_set(); }
#pragma dont_inline reset
void flush_17() {}

// 0x8055B110, size 0x78
#pragma dont_inline on
void emit_18(GPtr<GFxTextFormat> *p, GFxTextFormat *a0) { p->GPtr<GFxTextFormat>::operator=(a0); }
#pragma dont_inline reset
void flush_18() {}

// 0x8055B190, size 0x8
#pragma dont_inline on
void emit_19(const GPtr<GFxTextFormat> *p) { p->GPtr<GFxTextFormat>::GetPtr(); }
#pragma dont_inline reset
void flush_19() {}

// 0x8055B1A0, size 0x4
#pragma dont_inline on
void emit_20(const GFxTextFormatPtrWrapper<GFxTextFormat> *p) { p->GFxTextFormatPtrWrapper<GFxTextFormat>::operator*(); }
#pragma dont_inline reset
void flush_20() {}

// 0x8055B1B0, size 0x60
#pragma dont_inline on
void emit_21(GFxTextFormatPtrWrapper<GFxTextFormat> *p, const GFxTextFormatPtrWrapper<GFxTextFormat> &a0) { ::new (p) GFxTextFormatPtrWrapper<GFxTextFormat>(a0); }
#pragma dont_inline reset
void flush_21() {}

// 0x8055B8C0, size 0x60
#pragma dont_inline on
void emit_22(GPtr<GFxTextFormat> *p, const GPtr<GFxTextFormat> &a0) { ::new (p) GPtr<GFxTextFormat>(a0); }
#pragma dont_inline reset
void flush_22() {}

// 0x8055B920, size 0x5C
#pragma dont_inline on
void emit_23(std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> *p) { p->std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor>::clear(); }
#pragma dont_inline reset
void flush_23() {}

// 0x8055BD70, size 0xC
#pragma dont_inline on
void emit_24(std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> > *p) { ::new (p) std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> >(); }
#pragma dont_inline reset
void flush_24() {}

// 0x8055BD80, size 0xB4
#pragma dont_inline on
void emit_25(std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> > *p) { p->std::ghash_set<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextFormat>, GFxTextFormatPtrWrapper<GFxTextFormat>::HashFunctor> >::clear(); }
#pragma dont_inline reset
void flush_25() {}

// 0x8055BFE0, size 0x8
#pragma dont_inline on
void emit_26(GPtr<GFxTextFormat> *p, GFxTextFormat &a0) { ::new (p) GPtr<GFxTextFormat>(a0); }
#pragma dont_inline reset
void flush_26() {}

// 0x8055C0D0, size 0x8
#pragma dont_inline on
void emit_27(GFxTextFormatPtrWrapper<GFxTextFormat> *p) { p->GFxTextFormatPtrWrapper<GFxTextFormat>::GetPtr(); }
#pragma dont_inline reset
void flush_27() {}

// 0x8055CDD0, size 0x8
#pragma dont_inline on
void emit_28(const GPtr<GFxTextParagraphFormat> *p) { p->GPtr<GFxTextParagraphFormat>::operator GFxTextParagraphFormat *(); }
#pragma dont_inline reset
void flush_28() {}

// 0x8055D1C0, size 0x8
#pragma dont_inline on
void emit_29(std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> *p, unsigned long a0) { p->std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_29() {}

// 0x8055D250, size 0x70
#pragma dont_inline on
void emit_30(std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> *p, const std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> &a0) { ::new (p) std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>(a0); }
#pragma dont_inline reset
void flush_30() {}

// 0x8055D2C0, size 0x8
#pragma dont_inline on
void emit_31(const std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> *p, unsigned long a0) { p->std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_31() {}

// 0x8055D2D0, size 0x74
#pragma dont_inline on
void emit_32(GFxTextFormatPtrWrapper<GFxTextParagraphFormat> *p) { p->GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::~GFxTextFormatPtrWrapper(); }
#pragma dont_inline reset
void flush_32() {}

// 0x8055D350, size 0x64
#pragma dont_inline on
void emit_33(std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> *p, const GFxTextFormatPtrWrapper<GFxTextParagraphFormat> &a0, long a1) { ::new (p) std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>(a0, a1); }
#pragma dont_inline reset
void flush_33() {}

// 0x8055D3C0, size 0x60
#pragma dont_inline on
void emit_34(GFxTextFormatPtrWrapper<GFxTextParagraphFormat> *p, const GPtr<GFxTextParagraphFormat> &a0) { ::new (p) GFxTextFormatPtrWrapper<GFxTextParagraphFormat>(a0); }
#pragma dont_inline reset
void flush_34() {}

// 0x8055D420, size 0x14
#pragma dont_inline on
void emit_35(const std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> *p) { p->std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::is_empty(); }
#pragma dont_inline reset
void flush_35() {}

// 0x8055D440, size 0x14
#pragma dont_inline on
void emit_36(std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> > *p, unsigned long a0) { p->std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> >::E(a0); }
#pragma dont_inline reset
void flush_36() {}

// 0x8055DC30, size 0xD4
#pragma dont_inline on
void emit_37(std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> > *p) { p->std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> >::~ghash_set(); }
#pragma dont_inline reset
void flush_37() {}

// 0x8055DD10, size 0x78
#pragma dont_inline on
void emit_38(GPtr<GFxTextParagraphFormat> *p, GFxTextParagraphFormat *a0) { p->GPtr<GFxTextParagraphFormat>::operator=(a0); }
#pragma dont_inline reset
void flush_38() {}

// 0x8055DD90, size 0x8
#pragma dont_inline on
void emit_39(const GPtr<GFxTextParagraphFormat> *p) { p->GPtr<GFxTextParagraphFormat>::GetPtr(); }
#pragma dont_inline reset
void flush_39() {}

// 0x8055DDA0, size 0x4
#pragma dont_inline on
void emit_40(const GFxTextFormatPtrWrapper<GFxTextParagraphFormat> *p) { p->GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::operator*(); }
#pragma dont_inline reset
void flush_40() {}

// 0x8055DDB0, size 0x60
#pragma dont_inline on
void emit_41(GFxTextFormatPtrWrapper<GFxTextParagraphFormat> *p, const GFxTextFormatPtrWrapper<GFxTextParagraphFormat> &a0) { ::new (p) GFxTextFormatPtrWrapper<GFxTextParagraphFormat>(a0); }
#pragma dont_inline reset
void flush_41() {}

// 0x8055E4C0, size 0x60
#pragma dont_inline on
void emit_42(GPtr<GFxTextParagraphFormat> *p, const GPtr<GFxTextParagraphFormat> &a0) { ::new (p) GPtr<GFxTextParagraphFormat>(a0); }
#pragma dont_inline reset
void flush_42() {}

// 0x8055E520, size 0x5C
#pragma dont_inline on
void emit_43(std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> *p) { p->std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::clear(); }
#pragma dont_inline reset
void flush_43() {}

// 0x8055E970, size 0xC
#pragma dont_inline on
void emit_44(std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> > *p) { ::new (p) std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> >(); }
#pragma dont_inline reset
void flush_44() {}

// 0x8055E980, size 0xB4
#pragma dont_inline on
void emit_45(std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> > *p) { p->std::ghash_set<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor, std::ghashset_cached_entry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor> >::clear(); }
#pragma dont_inline reset
void flush_45() {}

// 0x8055EBB0, size 0x8
#pragma dont_inline on
void emit_46(GPtr<GFxTextParagraphFormat> *p, GFxTextParagraphFormat &a0) { ::new (p) GPtr<GFxTextParagraphFormat>(a0); }
#pragma dont_inline reset
void flush_46() {}

// 0x8055ECE0, size 0x8
#pragma dont_inline on
void emit_47(GFxTextFormatPtrWrapper<GFxTextParagraphFormat> *p) { p->GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::GetPtr(); }
#pragma dont_inline reset
void flush_47() {}

// 0x8055FA80, size 0x68
#pragma dont_inline on
void emit_48(std::garray<GFxStyledText::ParagraphPtrWrapper> *p) { p->std::garray<GFxStyledText::ParagraphPtrWrapper>::~garray(); }
#pragma dont_inline reset
void flush_48() {}

// 0x8055FAF0, size 0x8
#pragma dont_inline on
void emit_49(std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> > *p) { p->std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::clear(); }
#pragma dont_inline reset
void flush_49() {}

// 0x8055FB00, size 0x1A8
#pragma dont_inline on
void emit_50(std::garray<GFxStyledText::ParagraphPtrWrapper> *p, unsigned long a0) { p->std::garray<GFxStyledText::ParagraphPtrWrapper>::resize_impl(a0); }
#pragma dont_inline reset
void flush_50() {}

// 0x8055FCB0, size 0xC0
#pragma dont_inline on
void emit_51(GFxTextParagraph *p) { p->GFxTextParagraph::~GFxTextParagraph(); }
#pragma dont_inline reset
void flush_51() {}

// 0x8055FD70, size 0x68
#pragma dont_inline on
void emit_52(std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> > *p) { p->std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::~garray_base(); }
#pragma dont_inline reset
void flush_52() {}

// 0x8055FDE0, size 0xD8
#pragma dont_inline on
void emit_53(std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> > *p, unsigned long a0) { p->std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::resize(a0); }
#pragma dont_inline reset
void flush_53() {}

// 0x8055FEC0, size 0x14
#pragma dont_inline on
void emit_54(void *a0) { std::gconstruct<GFxStyledText::ParagraphPtrWrapper>(a0); }
#pragma dont_inline reset
void flush_54() {}

// 0x8055FEE0, size 0xCC
#pragma dont_inline on
void emit_55(std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> > *p, unsigned long a0) { p->std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::reserve(a0); }
#pragma dont_inline reset
void flush_55() {}

// 0x8055FFB0, size 0xC
#pragma dont_inline on
void emit_56(const std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> > *p) { p->std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::capacity(); }
#pragma dont_inline reset
void flush_56() {}

// 0x8055FFC0, size 0x90
#pragma dont_inline on
void emit_57(GFxStyledText::ParagraphPtrWrapper *p) { p->GFxStyledText::ParagraphPtrWrapper::~ParagraphPtrWrapper(); }
#pragma dont_inline reset
void flush_57() {}

// 0x80560050, size 0x58
#pragma dont_inline on
void emit_58(GRefCountBase<GFxStyledText> *p) { p->GRefCountBase<GFxStyledText>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_58() {}

// 0x80560260, size 0x58
#pragma dont_inline on
void emit_59(GRefCountBase<GFxTextAllocator> *p) { p->GRefCountBase<GFxTextAllocator>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_59() {}

// 0x80560590, size 0x14
#pragma dont_inline on
void emit_60(GFxStyledText::ParagraphPtrWrapper *p, const GFxStyledText::ParagraphPtrWrapper &a0) { ::new (p) GFxStyledText::ParagraphPtrWrapper(a0); }
#pragma dont_inline reset
void flush_60() {}

// 0x805636F0, size 0x14
#pragma dont_inline on
void emit_61(unsigned int a0) { TwipsToPixels<unsigned int>(a0); }
#pragma dont_inline reset
void flush_61() {}

// 0x80563710, size 0x1C
#pragma dont_inline on
void emit_62(int a0) { TwipsToPixels<int>(a0); }
#pragma dont_inline reset
void flush_62() {}

// 0x80564400, size 0x9C
#pragma dont_inline on
void emit_63(std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> > *p, unsigned long a0) { p->std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::remove(a0); }
#pragma dont_inline reset
void flush_63() {}

// 0x805644A0, size 0x48
#pragma dont_inline on
void emit_64(const std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::iterator *p) { p->std::garray_base<GFxStyledText::ParagraphPtrWrapper, std::garray<GFxStyledText::ParagraphPtrWrapper> >::iterator::IsFinished(); }
#pragma dont_inline reset
void flush_64() {}

// 0x805649F0, size 0xEC
#pragma dont_inline on
void emit_65(GFxStyledText *p) { p->GFxStyledText::~GFxStyledText(); }
#pragma dont_inline reset
void flush_65() {}

// 0x805682B0, size 0x8
#pragma dont_inline on
void emit_66(unsigned int a0) { PixelsToTwips<unsigned int>(a0); }
#pragma dont_inline reset
void flush_66() {}

// 0x80568540, size 0xA4
#pragma dont_inline on
void emit_67(GFxTextImageDesc *p) { p->GFxTextImageDesc::~GFxTextImageDesc(); }
#pragma dont_inline reset
void flush_67() {}

// 0x805685F0, size 0x58
#pragma dont_inline on
void emit_68(GRefCountBase<GFxTextImageDesc> *p) { p->GRefCountBase<GFxTextImageDesc>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_68() {}

// 0x80568650, size 0x68
#pragma dont_inline on
void emit_69(std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > > *p) { p->std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > >::~garray_base(); }
#pragma dont_inline reset
void flush_69() {}

// 0x80568AB0, size 0x10
#pragma dont_inline on
void emit_70(std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > > *p, unsigned long a0) { p->std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > >::operator[](a0); }
#pragma dont_inline reset
void flush_70() {}

// 0x80568AC0, size 0xD8
#pragma dont_inline on
void emit_71(std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > > *p, unsigned long a0) { p->std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > >::resize(a0); }
#pragma dont_inline reset
void flush_71() {}

// 0x80568C80, size 0xCC
#pragma dont_inline on
void emit_72(std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > > *p, unsigned long a0) { p->std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > >::reserve(a0); }
#pragma dont_inline reset
void flush_72() {}

// 0x80568D50, size 0xC
#pragma dont_inline on
void emit_73(const std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > > *p) { p->std::garray_base<GFxSGMLStackElemDesc<char>, std::garray<GFxSGMLStackElemDesc<char> > >::capacity(); }
#pragma dont_inline reset
void flush_73() {}

// 0x8056B8D0, size 0x68
#pragma dont_inline on
void emit_74(std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > > *p) { p->std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > >::~garray_base(); }
#pragma dont_inline reset
void flush_74() {}

// 0x8056BD30, size 0x10
#pragma dont_inline on
void emit_75(std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > > *p, unsigned long a0) { p->std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > >::operator[](a0); }
#pragma dont_inline reset
void flush_75() {}

// 0x8056BD40, size 0xD8
#pragma dont_inline on
void emit_76(std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > > *p, unsigned long a0) { p->std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > >::resize(a0); }
#pragma dont_inline reset
void flush_76() {}

// 0x8056BF00, size 0xCC
#pragma dont_inline on
void emit_77(std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > > *p, unsigned long a0) { p->std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > >::reserve(a0); }
#pragma dont_inline reset
void flush_77() {}

// 0x8056BFD0, size 0xC
#pragma dont_inline on
void emit_78(const std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > > *p) { p->std::garray_base<GFxSGMLStackElemDesc<wchar_t>, std::garray<GFxSGMLStackElemDesc<wchar_t> > >::capacity(); }
#pragma dont_inline reset
void flush_78() {}

// 0x8056CCA0, size 0x360
#pragma dont_inline on
void emit_79(std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> > *p, const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_ref &a0) { p->set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_ref>(a0); }
#pragma dont_inline reset
void flush_79() {}

// 0x8056D000, size 0x4
#pragma dont_inline on
void emit_80(std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_80() {}

// 0x8056D010, size 0x100
#pragma dont_inline on
void emit_81(std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > *p, const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_ref &a0) { p->std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::operator=(a0); }
#pragma dont_inline reset
void flush_81() {}

// 0x8056D110, size 0x34
#pragma dont_inline on
void emit_82(std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> *p, const std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf>(a0); }
#pragma dont_inline reset
void flush_82() {}

// 0x8056D150, size 0xC
#pragma dont_inline on
void emit_83(const std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_83() {}

// 0x8056D160, size 0xFC
#pragma dont_inline on
void emit_84(std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > *p) { p->std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::~ghash_node(); }
#pragma dont_inline reset
void flush_84() {}

// 0x8056D260, size 0x30
#pragma dont_inline on
void emit_85(std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> *p, const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_85() {}

// 0x8056D290, size 0x34
#pragma dont_inline on
void emit_86(std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > *p, const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_ref &a0) { ::new (p) std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >(a0); }
#pragma dont_inline reset
void flush_86() {}

// 0x8056D2D0, size 0x14
#pragma dont_inline on
void emit_87(const std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_87() {}

// 0x8056D2F0, size 0x14
#pragma dont_inline on
void emit_88(std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_88() {}

// 0x8056D310, size 0x290
#pragma dont_inline on
void emit_89(std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_89() {}

// 0x8056D5A0, size 0xA8
#pragma dont_inline on
void emit_90(std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_90() {}

// 0x8056D650, size 0xE4
#pragma dont_inline on
void emit_91(std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_91() {}

// 0x8056D740, size 0x438
#pragma dont_inline on
void emit_92(std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> > *p, const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > &a0) { p->add<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > >(a0); }
#pragma dont_inline reset
void flush_92() {}

// 0x8056DB80, size 0x10
#pragma dont_inline on
void emit_93(GFxFontHandle *p) { p->GFxFontHandle::AddRef(); }
#pragma dont_inline reset
void flush_93() {}

// 0x8056DB90, size 0x8
#pragma dont_inline on
void emit_94(const GPtr<GFxFontHandle> *p) { p->GPtr<GFxFontHandle>::operator->(); }
#pragma dont_inline reset
void flush_94() {}

// 0x8056DBA0, size 0x8
#pragma dont_inline on
void emit_95(const std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > *p) { p->std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::get_hash(); }
#pragma dont_inline reset
void flush_95() {}

// 0x8056DBB0, size 0x24
#pragma dont_inline on
void emit_96(GPtr<GFxFontHandle> *p, const GPtr<GFxFontHandle> &a0) { ::new (p) GPtr<GFxFontHandle>(a0); }
#pragma dont_inline reset
void flush_96() {}

// 0x8056DBE0, size 0xC
#pragma dont_inline on
void emit_97(std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_althashf, std::ghashset_entry<std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >, std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_hashf> >(); }
#pragma dont_inline reset
void flush_97() {}

// 0x8056DC90, size 0xC
#pragma dont_inline on
void emit_98(std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_ref *p, const GFxTextFormat *const &a0, const GPtr<GFxFontHandle> &a1) { ::new (p) std::ghash_node<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_98() {}

// 0x8056E950, size 0x18
#pragma dont_inline on
void emit_99(float a0) { AlignTwipsToPixel<float>(a0); }
#pragma dont_inline reset
void flush_99() {}

// 0x8056EAA0, size 0xC
#pragma dont_inline on
void emit_100(GPtr<GFxFontHandle> *p) { ::new (p) GPtr<GFxFontHandle>(); }
#pragma dont_inline reset
void flush_100() {}

// 0x805726F0, size 0x5C
#pragma dont_inline on
void emit_101(std::ghash_uncached<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> > *p) { p->std::ghash_uncached<const GFxTextFormat *, GPtr<GFxFontHandle>, std::gidentity_hash<const GFxTextFormat *> >::~ghash_uncached(); }
#pragma dont_inline reset
void flush_101() {}

// 0x80573A40, size 0xC
#pragma dont_inline on
void emit_102(unsigned short a0) { PixelsToTwips<unsigned short>(a0); }
#pragma dont_inline reset
void flush_102() {}

// 0x805757C0, size 0x8
#pragma dont_inline on
void emit_103(const GPtr<GFxTextDocView::DocumentText> *p) { p->GPtr<GFxTextDocView::DocumentText>::operator->(); }
#pragma dont_inline reset
void flush_103() {}

// 0x80578640, size 0x90
#pragma dont_inline on
void emit_104(GFxTextDocView::DocumentText *p) { p->GFxTextDocView::DocumentText::~DocumentText(); }
#pragma dont_inline reset
void flush_104() {}

// 0x805786D0, size 0x10C
#pragma dont_inline on
void emit_105(GFxTextHTMLImageTagDesc *p) { p->GFxTextHTMLImageTagDesc::~GFxTextHTMLImageTagDesc(); }
#pragma dont_inline reset
void flush_105() {}

// 0x8057C790, size 0x17C
#pragma dont_inline on
void emit_106(GFxTextAllocator *p) { p->GFxTextAllocator::~GFxTextAllocator(); }
#pragma dont_inline reset
void flush_106() {}

// 0x8057E230, size 0x7C
#pragma dont_inline on
void emit_107(GFxSGMLParser<wchar_t> *p, unsigned long a0) { p->GFxSGMLParser<wchar_t>::AppendCharToBuf(a0); }
#pragma dont_inline reset
void flush_107() {}

// 0x8057E2B0, size 0x94
#pragma dont_inline on
void emit_108(GFxSGMLParser<wchar_t> *p, const wchar_t *a0, unsigned long a1) { p->GFxSGMLParser<wchar_t>::AppendToBuf(a0, a1); }
#pragma dont_inline reset
void flush_108() {}
