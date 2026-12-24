// GFxDrawingContext.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__20GFxShapeCharacterDefFUi(void *, unsigned int);
#ifdef NON_MATCHING
extern "C" void SetNewShape__13GFxPathPackerFv(void *);
extern "C" void *__ct__13GFxPathPackerFv(void *);
extern "C" void *__dt__13GFxPathPackerFv(void *, int);
extern "C" int __vt__17GFxDrawingContext[];

#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

#ifdef NON_MATCHING
// 0x804AEFF0, size 0x7C, line 22. Compiles, but does not match the original code.
GFxDrawingContext::GFxDrawingContext() {
    this->Shapes.pObject = (GFxShapeCharacterDef *)(new GFxShapeCharacterDef(8178));
    this->NewShapeFlag = false;
    this->FreshLineStyle = false;
}
#endif

// 0x804AF1E0, size 0x74, line 32
void GFxDrawingContext::Clear() {
    this->PathPacker.Reset();
    void *t1 = GMemory::Alloc(124);
    void *v1 = t1;
    if (t1) {
        v1 = __ct__20GFxShapeCharacterDefFUi(t1, 8178);
    }
    if (this->Shapes.pObject) {
        this->Shapes.pObject->Release();
    }
    this->Shapes.pObject = (GFxShapeCharacterDef *)v1;
    this->NewShapeFlag = false;
}

// 0x804AF260, size 0x10, line 39
void GFxDrawingContext::SetNoLine() {
    this->PathPacker.Line = 0;
    this->FreshLineStyle = false;
}

// 0x804AF270, size 0x10, line 45
void GFxDrawingContext::SetNoFill() {
    this->PathPacker.Fill0 = 0;
    this->PathPacker.Fill1 = 0;
}

// 0x804AF280, size 0x234, TODO: SetLineStyle__17GFxDrawingContextFfUibQ212GFxLineStyle9LineStyleQ212GFxLineStyle9LineStyleQ212GFxLineStyle9LineStylef
// 0x804AF4C0, size 0x200, TODO: SetNewFill__17GFxDrawingContextFv
// 0x804AF6C0, size 0x1F8, TODO: CreateLineComplexFill__17GFxDrawingContextFv
// 0x804AF8C0, size 0x1EC, TODO: SetFill__17GFxDrawingContextFUi
// 0x804AFAB0, size 0x220, TODO: SetBitmapFill__17GFxDrawingContextF11GFxFillTypeP16GFxImageResourceRC9GMatrix2D
// 0x804AFCD0, size 0x10, line 114
void GFxDrawingContext::ResetFill() {
    this->PathPacker.Fill0 = 0;
    this->PathPacker.Fill1 = 0;
}

// 0x804AFCE0, size 0x40, line 120
void GFxDrawingContext::MoveTo(float a0, float a1) {
    this->PathPacker.SetMoveTo((int)a0, (int)a1, 0);
}

// 0x804AFD20, size 0x50, line 126
void GFxDrawingContext::LineTo(float a0, float a1) {
    this->PathPacker.LineToAbs((int)a0, (int)a1);
    this->FreshLineStyle = false;
}

// 0x804AFD70, size 0x68, line 133
void GFxDrawingContext::CurveTo(float a0, float a1, float a2, float a3) {
    this->PathPacker.CurveToAbs((int)a0, (int)a1, (int)a2, (int)a3);
    this->FreshLineStyle = false;
}

#ifdef NON_MATCHING
// 0x804AFDE0, size 0x110, line 142. Compiles, but does not match the original code.
bool GFxDrawingContext::AcquirePath(bool newShapeFlag) {
    if ((int)this->PathPacker.EdgesIndex) {
        if ((int)this->PathPacker.Fill0) {
            this->PathPacker.ClosePath();
        }
        if (this->NewShapeFlag) {
            GFxShapeCharacterDef *t1 = this->Shapes.pObject;
            GFxPathPacker tmp1;
            SetNewShape__13GFxPathPackerFv(&tmp1);
            tmp1.Pack(&t1->PathAllocator, &t1->Paths);
            t1->ValidHitResult = false;
            __dt__13GFxPathPackerFv(&tmp1, -1);
        }
        GFxShapeCharacterDef *t2 = this->Shapes.pObject;
        if ((int)this->PathPacker.EdgesIndex) {
            this->PathPacker.Pack(&t2->PathAllocator, &t2->Paths);
            t2->ValidHitResult = false;
        }
        this->Shapes.pObject->ResetCache();
        this->Shapes.pObject->ValidBounds = false;
        this->PathPacker.CurvesNum = 0;
        this->PathPacker.LinesNum = 0;
        this->PathPacker.EdgesIndex = 0;
        this->PathPacker.NewShape = false;
        this->PathPacker.SetMoveTo(this->PathPacker.Ex, this->PathPacker.Ey, 0);
        this->NewShapeFlag = newShapeFlag;
        return true;
    }
    return false;
}
#endif

// 0x804AFF00, size 0x4C, line 167
void GFxDrawingContext::AddPath() {
    GFxShapeCharacterDef *t1 = this->Shapes.pObject;
    if (this->PathPacker.EdgesIndex) {
        this->PathPacker.Pack(&t1->PathAllocator, &t1->Paths);
        t1->ValidHitResult = false;
    }
}

// 0x804AFF50, size 0x48, TODO: ComputeBound__17GFxDrawingContextCFP8GRect<f>
// 0x804AFFA0, size 0xE0, line 179
void GFxDrawingContext::Display(GFxDisplayContext &context, const GMatrix2D &mat, const GRenderer::Cxform &cx, GRenderer::BlendType blend, bool edgeAADisabled) {
    this->AcquirePath(true);
    int v1 = 0;
    if (!(int)this->Shapes.pObject->FillStyles.Size && !(int)this->Shapes.pObject->LineStyles.Size) {
        v1 = 1;
    }
    if (!v1) {
        if (!this->Shapes.pObject->ValidBounds) {
            GRect<float> bounds;
            this->Shapes.pObject->ComputeBound(&bounds);
            ((GFxShapeCharacterDef *)((char *)this->Shapes.pObject + -0x10))->SetRectBound(bounds);
            this->Shapes.pObject->ValidBounds = true;
        }
        this->Shapes.pObject->Display(context, mat, cx, blend, edgeAADisabled, this->Shapes.pObject->FillStyles, this->Shapes.pObject->LineStyles);
    }
}

// 0x804B0080, size 0x74, TODO: PointTestLocal__17GFxDrawingContextCFRC9GPoint<f>bPC25GFxPointTestCacheProvider
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804AF070, size 0xBC
#pragma dont_inline on
void emit_1(GFxPathPacker *p) { p->GFxPathPacker::~GFxPathPacker(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804AF130, size 0xB0
#pragma dont_inline on
void emit_2(std::garray<GFxPathPacker::Edge> *p) { p->std::garray<GFxPathPacker::Edge>::~garray(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804AFEF0, size 0xC
#pragma dont_inline on
void emit_3(GFxPathPacker *p) { p->GFxPathPacker::SetNewShape(); }
#pragma dont_inline reset
void flush_3() {}

// 0x804B0100, size 0xA8
#pragma dont_inline on
void emit_4(GFxDrawingContext *p) { p->GFxDrawingContext::~GFxDrawingContext(); }
#pragma dont_inline reset
void flush_4() {}
