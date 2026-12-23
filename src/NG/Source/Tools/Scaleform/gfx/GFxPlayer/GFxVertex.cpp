// GFxVertex.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_12_4589 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(unsigned char *, unsigned int, int, GRenderer::CacheProvider *); };
#ifdef NON_MATCHING
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805A8B80, size 0x4, line 25
void GFxVertexInterface::InitVertex(GFxVertexType *a0, float a1, float a2, unsigned long a3) {
}

// 0x805A8B90, size 0x4, line 27
void GFxVertexInterface::SetXY(GFxVertexType *a0, float a1, float a2) {
}

// 0x805A8BA0, size 0x10, line 29
void GFxVertexInterface::GetXY(GFxVertexType *a0, float *a1, float *a2) {
    *a1 = 0.0f;
    *a2 = 0.0f;
}

// 0x805A8BB0, size 0x4, line 35
void GFxVertexInterface::SetColor(GFxVertexType *a0, unsigned long a1) {
}

// 0x805A8BC0, size 0x4, line 37
void GFxVertexInterface::SetFactor(GFxVertexType *a0, unsigned long a1) {
}

// 0x805A8BD0, size 0x8, line 39
unsigned long GFxVertexInterface::GetColor(GFxVertexType *a0) {
    return 0;
}

// 0x805A8BE0, size 0x8, line 44
unsigned long GFxVertexInterface::GetFactor(GFxVertexType *a0) {
    return 0;
}

// 0x805A8BF0, size 0x40
#pragma dont_inline on
void emit_1(GFxVertexInterface_XY16i *p) { p->GFxVertexInterface_XY16i::~GFxVertexInterface_XY16i(); }
#pragma dont_inline reset
void flush_1() {}

// 0x805A8C30, size 0x40
#pragma dont_inline on
void emit_2(GFxVertexInterface_XY32f *p) { p->GFxVertexInterface_XY32f::~GFxVertexInterface_XY32f(); }
#pragma dont_inline reset
void flush_2() {}

// 0x805A8C70, size 0x40
#pragma dont_inline on
void emit_3(GFxVertexInterface_XY16iC32 *p) { p->GFxVertexInterface_XY16iC32::~GFxVertexInterface_XY16iC32(); }
#pragma dont_inline reset
void flush_3() {}

// 0x805A8CB0, size 0x40
#pragma dont_inline on
void emit_4(GFxVertexInterface_XY16iCF32 *p) { p->GFxVertexInterface_XY16iCF32::~GFxVertexInterface_XY16iCF32(); }
#pragma dont_inline reset
void flush_4() {}

// 0x805A8CF0, size 0x124, TODO: GetFormatDesc__14GFxVertexArrayFQ29GRenderer12VertexFormat
// 0x805A8E20, size 0x40
#pragma dont_inline on
void emit_5(GFxVertexInterface *p) { p->GFxVertexInterface::~GFxVertexInterface(); }
#pragma dont_inline reset
void flush_5() {}

// 0x805A8E60, size 0x5C, line 302
GFxVertexArray::GFxVertexArray(GRenderer::VertexFormat a0, unsigned int size) {
    this->AllocSize = 0;
    this->Size = 0;
    this->pData = 0;
    this->pVertexDesc = this->GetFormatDesc(a0);
    this->Resize(size);
}

// 0x805A8EC0, size 0x60, line 332
GFxVertexArray::~GFxVertexArray() {
    if (this->pData) {
        GMemory::Free(this->pData);
    }
}

// 0x805A8F20, size 0x6C, line 340
bool GFxVertexArray::SetFormat(GRenderer::VertexFormat a0) {
    if ((int)this->Size) {
        return false;
    }
    unsigned int oldSize = this->AllocSize * this->pVertexDesc->VertexSize;
    GFxVertexDesc *t1 = this->GetFormatDesc(a0);
    this->pVertexDesc = t1;
    this->AllocSize = oldSize / t1->VertexSize;
    return true;
}

// 0x805A8F90, size 0x8C, line 356
void GFxVertexArray::Resize(unsigned int vertexCount) {
    unsigned int t1 = this->Size;
    if (vertexCount != t1 && this->pVertexDesc->VFormat) {
        if (vertexCount <= this->AllocSize) {
            this->Size = vertexCount;
        } else {
            if (vertexCount <= t1) {
                this->Size = vertexCount;
            } else {
                unsigned char *t2 = this->pData;
                unsigned int t3 = vertexCount * this->pVertexDesc->VertexSize;
                this->pData = (unsigned char *)GMemory::Realloc(t2, t3);
                this->AllocSize = vertexCount;
                this->Size = vertexCount;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x805A9020, size 0xE4, line 395. Compiles, but does not match the original code.
void GFxVertexArray::Reserve(unsigned int reserveVertexCount, bool a1) {
    if (reserveVertexCount != this->AllocSize && this->pVertexDesc->VFormat) {
        if (reserveVertexCount < this->Size) {
            reserveVertexCount = this->Size;
        }
        void *v1;
        if (reserveVertexCount <= this->AllocSize) {
            if (!a1 || this->AllocSize == reserveVertexCount) {
                return;
            }
            if ((int)reserveVertexCount) {
                unsigned int t1 = reserveVertexCount * this->pVertexDesc->VertexSize;
                v1 = GMemory::Alloc(t1);
            } else {
                v1 = 0;
            }
            if (v1) {
                if (this->pData) {
                    if (v1) {
                        memcpy(v1, this->pData, this->Size * this->pVertexDesc->VertexSize);
                    }
                    GMemory::Free(this->pData);
                }
                this->AllocSize = reserveVertexCount;
                this->pData = (unsigned char *)v1;
            }
        } else {
            if ((int)reserveVertexCount) {
                unsigned int t2 = reserveVertexCount * this->pVertexDesc->VertexSize;
                v1 = GMemory::Alloc(t2);
            } else {
                v1 = 0;
            }
            if (v1) {
                unsigned char *t3 = this->pData;
                if (t3) {
                    if (v1) {
                        memcpy(v1, t3, this->Size * this->pVertexDesc->VertexSize);
                    }
                    unsigned char *t4 = this->pData;
                    GMemory::Free(t4);
                }
                this->AllocSize = reserveVertexCount;
                this->pData = (unsigned char *)v1;
            }
        }
    }
}
#endif

// 0x805A9110, size 0x30, line 433
void GFxVertexArray::Clear() {
    if (this->Size && this->pVertexDesc->VFormat) {
        this->Size = 0;
    }
    this->Reserve(0, true);
}

// 0x805A9140, size 0xC4, TODO: AppendVertex__14GFxVertexArrayFv
#ifdef NON_MATCHING
// 0x805A9210, size 0xB8, line 460. Compiles, but does not match the original code.
void GFxVertexArray::AppendVertices(const GFxVertexArray &src) {
    if (this->pVertexDesc->VFormat == src.pVertexDesc->VFormat && this->pVertexDesc->VFormat) {
        this->Reserve(this->Size + src.Size, false);
        if (this->AllocSize >= this->Size + src.Size) {
            this->Size += src.Size;
            if (src.pData) {
                memcpy(&this->pData[(this->Size - src.Size) * this->pVertexDesc->VertexSize], src.pData, src.Size * this->pVertexDesc->VertexSize);
            }
        }
    }
}
#endif

// 0x805A92D0, size 0x2C, line 485
void GFxVertexArray::ApplyToRenderer(GRenderer *a0, GRenderer::CacheProvider *a1) const {
    ((VObj_C_12_4589 *)a0)->f12(this->pData, this->Size, this->pVertexDesc->VFormat, a1);
}

// 0x805A9300, size 0x2C, line 77
void GFxVertexInterface_XY16i::InitVertex(GFxVertexType *a0, float a1, float a2, unsigned long a3) {
    *(unsigned short *)a0 = (int)a1;
    *(unsigned short *)((char *)a0 + 0x2) = (int)a2;
}

// 0x805A9330, size 0x2C, line 87
void GFxVertexInterface_XY16i::SetXY(GFxVertexType *a0, float a1, float a2) {
    *(unsigned short *)a0 = (int)a1;
    *(unsigned short *)((char *)a0 + 0x2) = (int)a2;
}

// 0x805A9360, size 0x4C, line 96
void GFxVertexInterface_XY16i::GetXY(GFxVertexType *a0, float *a1, float *a2) {
    *a1 = (float)*(short *)a0;
    *a2 = (float)*(short *)((char *)a0 + 0x2);
}

// 0x805A93B0, size 0xC, line 117
void GFxVertexInterface_XY32f::InitVertex(GFxVertexType *a0, float a1, float a2, unsigned long a3) {
    *(float *)a0 = a1;
    *(float *)((char *)a0 + 0x4) = a2;
}

// 0x805A93C0, size 0xC, line 127
void GFxVertexInterface_XY32f::SetXY(GFxVertexType *a0, float a1, float a2) {
    *(float *)a0 = a1;
    *(float *)((char *)a0 + 0x4) = a2;
}

// 0x805A93D0, size 0x14, line 136
void GFxVertexInterface_XY32f::GetXY(GFxVertexType *a0, float *a1, float *a2) {
    *a1 = *(float *)a0;
    *a2 = *(float *)((char *)a0 + 0x4);
}

// 0x805A93F0, size 0x30, line 153
void GFxVertexInterface_XY16iC32::InitVertex(GFxVertexType *a0, float a1, float a2, unsigned long a3) {
    *(unsigned short *)a0 = (int)a1;
    *(unsigned short *)((char *)a0 + 0x2) = (int)a2;
    *(int *)((char *)a0 + 0x4) = a3;
}

// 0x805A9420, size 0x2C, line 163
void GFxVertexInterface_XY16iC32::SetXY(GFxVertexType *a0, float a1, float a2) {
    *(unsigned short *)a0 = (int)a1;
    *(unsigned short *)((char *)a0 + 0x2) = (int)a2;
}

// 0x805A9450, size 0x4C, line 172
void GFxVertexInterface_XY16iC32::GetXY(GFxVertexType *a0, float *a1, float *a2) {
    *a1 = (float)*(short *)a0;
    *a2 = (float)*(short *)((char *)a0 + 0x2);
}

// 0x805A94A0, size 0x8, line 179
void GFxVertexInterface_XY16iC32::SetColor(GFxVertexType *a0, unsigned long a1) {
    *(int *)((char *)a0 + 0x4) = a1;
}

// 0x805A94B0, size 0x8, line 184
unsigned long GFxVertexInterface_XY16iC32::GetColor(GFxVertexType *a0) {
    return *(int *)((char *)a0 + 0x4);
}

// 0x805A94C0, size 0x38, line 206
void GFxVertexInterface_XY16iCF32::InitVertex(GFxVertexType *a0, float a1, float a2, unsigned long a3) {
    *(unsigned short *)a0 = (int)a1;
    *(unsigned short *)((char *)a0 + 0x2) = (int)a2;
    *(int *)((char *)a0 + 0x4) = a3;
    *(int *)((char *)a0 + 0x8) = 0;
}

// 0x805A9500, size 0x2C, line 217
void GFxVertexInterface_XY16iCF32::SetXY(GFxVertexType *a0, float a1, float a2) {
    *(unsigned short *)a0 = (int)a1;
    *(unsigned short *)((char *)a0 + 0x2) = (int)a2;
}

// 0x805A9530, size 0x4C, line 226
void GFxVertexInterface_XY16iCF32::GetXY(GFxVertexType *a0, float *a1, float *a2) {
    *a1 = (float)*(short *)a0;
    *a2 = (float)*(short *)((char *)a0 + 0x2);
}

// 0x805A9580, size 0x8, line 233
void GFxVertexInterface_XY16iCF32::SetColor(GFxVertexType *a0, unsigned long a1) {
    *(int *)((char *)a0 + 0x4) = a1;
}

// 0x805A9590, size 0x8, line 238
unsigned long GFxVertexInterface_XY16iCF32::GetColor(GFxVertexType *a0) {
    return *(int *)((char *)a0 + 0x4);
}

// 0x805A95A0, size 0x8, line 244
void GFxVertexInterface_XY16iCF32::SetFactor(GFxVertexType *a0, unsigned long a1) {
    *(int *)((char *)a0 + 0x8) = a1;
}

// 0x805A95B0, size 0x8, line 249
unsigned long GFxVertexInterface_XY16iCF32::GetFactor(GFxVertexType *a0) {
    return *(int *)((char *)a0 + 0x8);
}
