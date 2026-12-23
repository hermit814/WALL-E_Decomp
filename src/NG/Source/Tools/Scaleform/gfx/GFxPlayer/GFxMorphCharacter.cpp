// GFxMorphCharacter.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void *__ct__15GFxGradientDataF11GFxFillTypeUsb(void *, int, unsigned short, bool);
extern "C" void *__dt__20GFxShapeCharacterDefFv(void *, int);
extern "C" int __vt__20GFxMorphCharacterDef[];

#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804F1270, size 0xB0
#pragma dont_inline on
void emit_1(std::garray<GFxMorphCharacterDef::Edge> *p) { p->std::garray<GFxMorphCharacterDef::Edge>::~garray(); }
#pragma dont_inline reset
void flush_1() {}

#ifdef NON_MATCHING
// 0x804F1320, size 0x94, line 105. Compiles, but does not match the original code.
GFxMorphCharacterDef::GFxMorphCharacterDef() : GFxShapeCharacterDef(8178) {
    this->Paths.Buffer = 0;
    this->Paths.Size = 0;
    this->Paths.BufferSize = 0;
    this->LastRatio = -1.0f;
    this->pMesh = 0;
    GFxShapeCharacterDef *t1 = new GFxShapeCharacterDef(8178);
    this->pShape1 = (GFxShapeCharacterDef *)t1;
    GFxShapeCharacterDef *t2 = new GFxShapeCharacterDef(8178);
    this->pShape2 = (GFxShapeCharacterDef *)t2;
}
#endif

// 0x804F13C0, size 0x20C, TODO: resize_impl__Q23std37garray<Q220GFxMorphCharacterDef4Path>FUl
// 0x804F15D0, size 0x68, TODO: __dt__Q23std88garray_base<Q220GFxMorphCharacterDef4Path,Q23std37garray<Q220GFxMorphCharacterDef4Path>>Fv
// 0x804F1640, size 0xD8, TODO: resize__Q23std88garray_base<Q220GFxMorphCharacterDef4Path,Q23std37garray<Q220GFxMorphCharacterDef4Path>>FUl
// 0x804F1720, size 0x94, TODO: gconstruct<Q220GFxMorphCharacterDef4Path>__3stdFPv_PQ220GFxMorphCharacterDef4Path
// 0x804F17C0, size 0xCC, TODO: reserve__Q23std88garray_base<Q220GFxMorphCharacterDef4Path,Q23std37garray<Q220GFxMorphCharacterDef4Path>>FUl
// 0x804F1890, size 0xC
#pragma dont_inline on
void emit_2(const std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path> > *p) { p->std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path> >::capacity(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804F18A0, size 0xBC, TODO: __dt__Q220GFxMorphCharacterDef4PathFv
#ifdef NON_MATCHING
// 0x804F1960, size 0xAC, line 113. Compiles, but does not match the original code.
GFxMorphCharacterDef::~GFxMorphCharacterDef() {
this->pShape2->Release();
this->pShape1->Release();
if (this->pMesh) delete this->pMesh;
}
#endif

// 0x804F1A10, size 0x760, TODO: Display__20GFxMorphCharacterDefFR17GFxDisplayContextP12GFxCharacter
// 0x804F2170, size 0x284, TODO: Tesselate__20GFxMorphCharacterDefCFP24GFxCompoundShapeAcceptorfR17GFxDisplayContext
// 0x804F2400, size 0x844, TODO: PointTestLocal__20GFxMorphCharacterDefCFRC9GPoint<f>bPC25GFxPointTestCacheProvider
#ifdef NON_MATCHING
// 0x804F2C50, size 0x478, line 548. Compiles, but does not match the original code.
void GFxMorphCharacterDef::ReadMorphFillStyle(GFxLoadProcess *p, GFxTagType tagType, GFxFillStyle &fs1, GFxFillStyle &fs2) {
    int t1 = tagType + 28;
    *(unsigned char *)((char *)tagType + 0x31) = 0;
    p = (GFxLoadProcess *)tagType;
    int v4 = t1;
    tagType = (GFxTagType)&fs1;
    if (*(int *)((char *)tagType + 0x44) - *(int *)((char *)tagType + 0x40) < 1) {
        ((GFxStream *)v4)->PopulateBuffer1();
    }
    unsigned char t3 = *(unsigned char *)((char *)(v4 + (*(int *)((char *)v4 + 0x24))++) + 0x30);
    fs2.Type = t3;
    int v5;
    *(unsigned char *)((char *)v5 + 0x4) = t3;
    ((GFxLogBase<GFxStream> *)v4)->LogParse("morph fill style type = 0x%X\n", fs2.Type);
    unsigned char t4 = fs2.Type;
    if (!t4) {
        GColor c1;
        GColor c2;
        ((GFxStream *)v4)->ReadRgba(&c1);
        ((GFxStream *)v4)->ReadRgba(&c2);
        fs2.RawColor = c1.Raw;
        *(int *)((char *)v5 + 0x8) = c2.Raw;
        ((GFxLogBase<GFxStream> *)v4)->LogParse("morph fill style begin color: ");
        ((GFxStream *)v4)->LogParseClass(c1);
        ((GFxLogBase<GFxStream> *)v4)->LogParse("morph fill style end color: ");
        ((GFxStream *)v4)->LogParseClass(c2);
        return;
    }
    if (t4 & 16) {
        ((GFxStream *)v4)->ReadMatrix(&fs2.ImageMatrix);
        ((GFxStream *)v4)->ReadMatrix((GMatrix2D *)(v5 + 20));
        ((GFxStream *)v4)->EnsureBufferSize1();
        unsigned char numGradients = *(unsigned char *)((char *)(v4 + (*(int *)((char *)v4 + 0x24))++) + 0x30);
        bool linearRGB = false;
        if (tagType == 84 || (int)fs2.Type == 19) {
            if (numGradients & 16) {
                linearRGB = true;
            }
            numGradients &= 15;
        }
        void *t6 = GRefCountBaseImpl::operator new(28);
        void *v6;
        if (t6) {
            unsigned char t7 = fs2.Type;
            void *t8 = __ct__15GFxGradientDataF11GFxFillTypeUsb(t6, t7, numGradients, linearRGB);
            v6 = t8;
        } else {
            v6 = t6;
        }
        fs2.RawColor = (unsigned long)v6;
        void *t9 = GRefCountBaseImpl::operator new(28);
        void *v7;
        if (t9) {
            unsigned char t10 = *(unsigned char *)((char *)v5 + 0x4);
            void *t11 = __ct__15GFxGradientDataF11GFxFillTypeUsb(t9, t10, numGradients, linearRGB);
            v7 = t11;
        } else {
            v7 = t9;
        }
        *(void **)((char *)v5 + 0x8) = v7;
        if (!(int)fs2.RawColor || !v7) {
            fs2.Type = 0;
            *(unsigned char *)((char *)v5 + 0x4) = 0;
            return;
        }
        unsigned int j;
        linearRGB = numGradients;
        numGradients = 0;
        for (j = 0; j < linearRGB; j++) {
            ((GFxGradientRecord *)(*(int *)((char *)fs2.RawColor + 0x14) + numGradients))->Read(p, tagType);
            ((GFxGradientRecord *)(*(int *)((char *)*(int *)((char *)v5 + 0x8) + 0x14) + numGradients))->Read(p, tagType);
            numGradients += 8;
        }
        ((GFxLogBase<GFxStream> *)v4)->LogParse("morph fsr: numGradients = %d\n", linearRGB);
        if (fs2.Type == 19) {
            short t12 = ((GFxLoadProcess *)(v4 + -28))->ReadS16();
            *(float *)((char *)fs2.RawColor + 0x18) = (float)t12 / 256.0f;
            *(float *)((char *)*(int *)((char *)v5 + 0x8) + 0x18) = (float)t12 / 256.0f;
        }
    } else if (t4 & 64) {
        *(unsigned char *)((char *)v4 + 0x15) = 0;
        int bitmapCharId = *(int *)((char *)v4 + 0x28) - *(int *)((char *)v4 + 0x24);
        if (bitmapCharId < 2) {
            ((GFxStream *)v4)->PopulateBuffer(2);
        }
        bitmapCharId = *(int *)((char *)v4 + 0x24) + 2;
        tagType = (GFxTagType)((GFxLoadProcess *)(v4 + -28))->ReadU16();
        *(int *)((char *)v4 + 0x24) = bitmapCharId;
        ((GFxLogBase<GFxStream> *)v4)->LogParse("morph fsr BitmapChar = %d\n", tagType);
        GFxResourceId tmp1;
        tmp1.Id = tagType;
        p->pDataDef->GetResourceHandle(&fs2.pImage, tmp1);
        ((GFxResourceHandle *)(v5 + 12))->operator=(fs2.pImage);
        ((GFxStream *)v4)->ReadMatrix(&fs2.ImageMatrix);
        ((GFxStream *)v4)->ReadMatrix((GMatrix2D *)(v5 + 20));
    }
}
#endif

// 0x804F30D0, size 0x1528, TODO: Read__20GFxMorphCharacterDefFP14GFxLoadProcess10GFxTagTypeb
// 0x804F4600, size 0x208, TODO: __as__Q220GFxMorphCharacterDef4PathFRCQ220GFxMorphCharacterDef4Path
// 0x804F4810, size 0x10
#pragma dont_inline on
void emit_3(std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path> > *p, unsigned long a0) { p->std::garray_base<GFxMorphCharacterDef::Path, std::garray<GFxMorphCharacterDef::Path> >::operator[](a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x804F4820, size 0xC, line 318
unsigned int GFxShapeCharacterDef::GetResourceTypeCode() const {
    return 34048;
}
