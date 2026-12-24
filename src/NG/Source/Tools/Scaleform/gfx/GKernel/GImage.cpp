// GImage.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" int __vt__6GImage[];
#ifdef NON_MATCHING
bool ConvertScanline(const unsigned char *, unsigned int, GImageBase::ImageFormat, unsigned int, unsigned char *, unsigned int, GImageBase::ImageFormat, unsigned int, void *);
unsigned char GFx_CalcShiftByMask(unsigned long);
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" void *memset(void *, int, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x805CE9F0, size 0xB4, TODO: SetPixelRGBA__10GImageBaseFiiUl
#ifdef NON_MATCHING
// 0x805CEAB0, size 0x1F4, line 222. Compiles, but does not match the original code.
unsigned char *GImageBase::GetMipMapLevelData(unsigned int a0, unsigned int *a1, unsigned int *a2, unsigned int *a3) {
    if (a0 > this->MipMapCount) {
        return 0;
    } else {
        if (!(int)a0) {
            if (a1) {
                *a1 = this->Width;
            }
            if (a2) {
                *a2 = this->Height;
            }
            if (a3) {
                *a3 = this->Pitch;
            }
            return this->pData;
        } else {
            unsigned long t1 = this->Width;
            unsigned long t2 = this->Height;
            unsigned char *t3 = this->pData;
            unsigned long v12;
            unsigned char *v13;
            unsigned long v14;
            if ((int)a0 && a0 > 0) {
                unsigned char *plevelData = t3;
                unsigned long h = t2;
                unsigned long w = t1;
                for (int i4 = 0; i4 < a0; i4++) {
                    unsigned int v9;
                    if (this->Format == 10) {
                        unsigned int t5 = h >> 2;
                        unsigned int v1;
                        if (t5 >= 1) {
                            v1 = t5;
                        } else {
                            v1 = 1;
                        }
                        unsigned int t6 = w >> 2;
                        unsigned int v2;
                        if (t6 >= 1) {
                            v2 = t6;
                        } else {
                            v2 = 1;
                        }
                        v9 = v2 * v1 << 3;
                    } else {
                        unsigned int v8;
                        if ((unsigned int)(this->Format - 11) <= 1) {
                            unsigned int t7 = h >> 2;
                            unsigned int v3;
                            if (t7 >= 1) {
                                v3 = t7;
                            } else {
                                v3 = 1;
                            }
                            unsigned int t8 = w >> 2;
                            unsigned int v4;
                            if (t8 >= 1) {
                                v4 = t8;
                            } else {
                                v4 = 1;
                            }
                            v8 = v4 * v3 << 4;
                        } else {
                            int v7;
                            if ((unsigned int)(this->Format - 8) > 1 && this->Format != 100) {
                                int v6;
                                if (this->Format != 1) {
                                    int v5;
                                    if (this->Format != 2) {
                                        v5 = 0;
                                    } else {
                                        int t9 = w + 1;
                                        v5 = ((t9 << 2) - t9) & 0xfffffffc;
                                    }
                                    v6 = v5;
                                } else {
                                    v6 = w << 2;
                                }
                                v7 = v6;
                            } else {
                                v7 = w;
                            }
                            v8 = h * v7;
                        }
                        v9 = v8;
                    }
                    unsigned int t10 = w >> 1;
                    unsigned int v10;
                    if (t10 >= 1) {
                        v10 = t10;
                    } else {
                        v10 = 1;
                    }
                    unsigned int t11 = h >> 1;
                    unsigned int v11;
                    if (t11 >= 1) {
                        v11 = t11;
                    } else {
                        v11 = 1;
                    }
                    plevelData = &plevelData[v9];
                    h = v11;
                    w = v10;
                }
                v12 = w;
                v13 = plevelData;
                v14 = h;
            } else {
                v12 = t1;
                v13 = t3;
                v14 = t2;
            }
            if (a1) {
                *a1 = v12;
            }
            if (a2) {
                *a2 = v14;
            }
            if (a3) {
                int v17;
                if ((unsigned int)(this->Format - 8) > 1 && this->Format != 100) {
                    int v16;
                    if (this->Format != 1) {
                        int v15;
                        if (this->Format != 2) {
                            v15 = 0;
                        } else {
                            int t12 = v12 + 1;
                            v15 = ((t12 << 2) - t12) & 0xfffffffc;
                        }
                        v16 = v15;
                    } else {
                        v16 = v12 << 2;
                    }
                    v17 = v16;
                } else {
                    v17 = v12;
                }
                *a3 = v17;
            }
            return v13;
        }
    }
}
#endif

// 0x805CECB0, size 0xB0, TODO: __dt__Q23std15garray<6GColor>Fv
#ifdef NON_MATCHING
// 0x805CED60, size 0x234, line 293. Compiles, but does not match the original code.
GImage::GImage(GImageBase::ImageFormat format, unsigned long width, unsigned long height) {
    this->ColorMap.Buffer = 0;
    this->ColorMap.Size = 0;
    this->ColorMap.BufferSize = 0;
    int v3;
    if ((unsigned int)(format - 8) > 1 && format != 100) {
        int v2;
        if (format != 1) {
            int v1;
            if (format != 2) {
                v1 = 0;
            } else {
                int t1 = width + 1;
                v1 = ((t1 << 2) - t1) & 0xfffffffc;
            }
            v2 = v1;
        } else {
            v2 = width << 2;
        }
        v3 = v2;
    } else {
        v3 = width;
    }
    this->Pitch = v3;
    unsigned int v12;
    if (format == 10) {
        unsigned int t2 = height >> 2;
        unsigned int v4;
        if (t2 >= 1) {
            v4 = t2;
        } else {
            v4 = 1;
        }
        unsigned int t3 = width >> 2;
        unsigned int v5;
        if (t3 >= 1) {
            v5 = t3;
        } else {
            v5 = 1;
        }
        v12 = v5 * v4 << 3;
    } else {
        unsigned int v11;
        if ((unsigned int)(format - 11) <= 1) {
            unsigned int t4 = height >> 2;
            unsigned int v6;
            if (t4 >= 1) {
                v6 = t4;
            } else {
                v6 = 1;
            }
            unsigned int t5 = width >> 2;
            unsigned int v7;
            if (t5 >= 1) {
                v7 = t5;
            } else {
                v7 = 1;
            }
            v11 = v7 * v6 << 4;
        } else {
            int v10;
            if ((unsigned int)(format - 8) > 1 && format != 100) {
                int v9;
                if (format != 1) {
                    int v8;
                    if (format != 2) {
                        v8 = 0;
                    } else {
                        int t6 = width + 1;
                        v8 = ((t6 << 2) - t6) & 0xfffffffc;
                    }
                    v9 = v8;
                } else {
                    v9 = width << 2;
                }
                v10 = v9;
            } else {
                v10 = width;
            }
            v11 = height * v10;
        }
        v12 = v11;
    }
    this->DataSize = v12;
    void *t7 = GMemory::Alloc(v12);
    this->pData = (unsigned char *)t7;
    if (t7) {
        this->Format = format;
        unsigned int t8 = this->DataSize;
        this->Width = width;
        this->Height = height;
        memset(t7, 0, t8);
    } else {
        unsigned long t9 = this->ColorMap.BufferSize;
        this->Format = (GImageBase::ImageFormat)0;
        unsigned int t10 = t9 >> 30;
        this->Pitch = 0;
        this->Height = 0;
        this->Width = 0;
        this->pData = 0;
        this->DataSize = 0;
        this->MipMapCount = 1;
        this->ColorMap.Size = 0;
        if (t10) {
            if (!(t10 & 2) && !(t10 & 1)) {
                GColor *t11 = this->ColorMap.Buffer;
                this->ColorMap.BufferSize = this->ColorMap.BufferSize & 0xc0000000;
                if (t11) {
                    GMemory::Free(t11);
                }
                this->ColorMap.Buffer = 0;
            }
        } else {
            GColor *t12 = this->ColorMap.Buffer;
            this->ColorMap.BufferSize = this->ColorMap.BufferSize & 0xc0000000;
            if (t12) {
                GMemory::Free(t12);
            }
            this->ColorMap.Buffer = 0;
        }
    }
    this->MipMapCount = 1;
}
#endif

// 0x805CEFA0, size 0x98, line 315
GImage::~GImage() {
    if (this->pData) {
        GMemory::Free(this->pData);
    }
    if (&this->Format) {
    }
    if (this) {
    }
}

#ifdef NON_MATCHING
// 0x805CF040, size 0x2A8, line 330. Compiles, but does not match the original code.
static inline unsigned int CreateImage_l1(unsigned long height, unsigned long width) {
    unsigned int v4;
    unsigned int v2 = 1;
    if (height >> 2 >= 1) {
        v2 = height >> 2;
    }
    unsigned int v3 = 1;
    if (width >> 2 >= 1) {
        v3 = width >> 2;
    }
    v4 = v3 * v2 << 3;
    return v4;
}
static inline unsigned int CreateImage_l2(unsigned long height, unsigned long width) {
    unsigned int v4;
    unsigned int v5 = 1;
    if (height >> 2 >= 1) {
        v5 = height >> 2;
    }
    unsigned int v6 = 1;
    if (width >> 2 >= 1) {
        v6 = width >> 2;
    }
    v4 = v6 * v5 << 4;
    return v4;
}
GImage *GImage::CreateImage(GImageBase::ImageFormat format, unsigned long width, unsigned long height) {
    void *t1 = GRefCountBaseImpl::operator new(56);
    if (t1) {
        __ct__17GRefCountBaseImplFv(t1);
        *(int *)((char *)t1 + 0x2c) = 0;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x34) = 0;
        *(int *)((char *)t1 + 0xc) = (int)__vt__6GImage;
        unsigned long v1;
        switch (format) {
        case (GImageBase::ImageFormat)8:
        case (GImageBase::ImageFormat)9:
        case (GImageBase::ImageFormat)100: {
            v1 = width;
            break;
        }
        case (GImageBase::ImageFormat)1: {
            v1 = width << 2;
            break;
        }
        case (GImageBase::ImageFormat)2: {
            v1 = (((width + 1) << 2) - (width + 1)) & 0xfffffffc;
            break;
        }
        default: {
            v1 = 0;
            break;
        }
        }
        *(int *)((char *)t1 + 0x1c) = v1;
        unsigned int v4;
        switch (format) {
        case (GImageBase::ImageFormat)10: {
            v4 = CreateImage_l1(height, width);
            break;
        }
        case (GImageBase::ImageFormat)11:
        case (GImageBase::ImageFormat)12: {
            v4 = CreateImage_l2(height, width);
            break;
        }
        case (GImageBase::ImageFormat)8:
        case (GImageBase::ImageFormat)9:
        case (GImageBase::ImageFormat)100: {
            v4 = height * width;
            break;
        }
        case (GImageBase::ImageFormat)1: {
            v4 = height * (width << 2);
            break;
        }
        case (GImageBase::ImageFormat)2: {
            v4 = height * ((((width + 1) << 2) - (width + 1)) & 0xfffffffc);
            break;
        }
        default: {
            v4 = height * 0;
            break;
        }
        }
        *(int *)((char *)t1 + 0x24) = v4;
        void *t2 = GASValue::operator new(v4);
        *(void **)((char *)t1 + 0x20) = t2;
        if (t2) {
            *(GImageBase::ImageFormat *)((char *)t1 + 0x10) = format;
            *(int *)((char *)t1 + 0x14) = width;
            *(int *)((char *)t1 + 0x18) = height;
            memset((void *)*(int *)((char *)t1 + 0x20), 0, *(int *)((char *)t1 + 0x24));
        } else {
            *(int *)((char *)t1 + 0x10) = 0;
            *(int *)((char *)t1 + 0x1c) = 0;
            *(int *)((char *)t1 + 0x18) = 0;
            *(int *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x20) = 0;
            *(int *)((char *)t1 + 0x24) = 0;
            *(int *)((char *)t1 + 0x28) = 1;
            *(int *)((char *)t1 + 0x30) = 0;
            unsigned int t3 = (unsigned int)*(int *)((char *)t1 + 0x34) >> 30;
            if (t3) {
                if (!(t3 & 2) && !(t3 & 1)) {
                    *(int *)((char *)t1 + 0x34) &= 0xc0000000;
                    if (*(int *)((char *)t1 + 0x2c)) {
                        GASValue::operator delete((void *)*(int *)((char *)t1 + 0x2c));
                    }
                    *(int *)((char *)t1 + 0x2c) = 0;
                }
            } else {
                int t4 = *(int *)((char *)t1 + 0x34);
                *(int *)((char *)t1 + 0x34) &= 0xc0000000;
                int t5 = *(int *)((char *)t1 + 0x2c);
                if (t5) {
                    GASValue::operator delete((void *)t5);
                }
                *(int *)((char *)t1 + 0x2c) = 0;
            }
        }
        *(int *)((char *)t1 + 0x28) = 1;
    }
    if (*(int *)((char *)t1 + 0x20) && (int)width && (int)height) {
        return (GImage *)t1;
    }
    ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    return 0;
}
#endif

// 0x805CF2F0, size 0x288, TODO: ConvertScanline__FPCUcUiQ210GImageBase11ImageFormatUiPUcUiQ210GImageBase11ImageFormatUiPv
#ifdef NON_MATCHING
// 0x805CF580, size 0xA28, line 624. Compiles, but does not match the original code.
GImage *GImage::ReadTga(GFile *pin, GImageBase::ImageFormat destFormat) {
    if (!pin || !pin->IsValid()) {
        return 0;
    }
    int tmp3;
    *(unsigned char *)((char *)&tmp3 + 0x1) = 0;
    pin->Read((unsigned char *)((char *)&tmp3 + 0x1), 1);
    unsigned char t1 = *(unsigned char *)((char *)&tmp3 + 0x1);
    *((unsigned char *)&tmp3) = 0;
    pin->Read((unsigned char *)&tmp3, 1);
    unsigned char t2 = *((unsigned char *)&tmp3);
    int tmp2;
    *(unsigned char *)((char *)&tmp2 + 0x3) = 0;
    pin->Read((unsigned char *)((char *)&tmp2 + 0x3), 1);
    unsigned char t3 = *(unsigned char *)((char *)&tmp2 + 0x3);
    GImageColorMap colorMap;
    int tmp6;
    *((unsigned short *)&tmp6) = 0;
    pin->Read((unsigned char *)&tmp6, 2);
    colorMap.StartIndex = ((*((unsigned short *)&tmp6) >> 8) & 0xffff00ff) | ((*((unsigned short *)&tmp6) & 0xff) << 8);
    int tmp5;
    *(unsigned short *)((char *)&tmp5 + 0x2) = 0;
    pin->Read((unsigned char *)((char *)&tmp5 + 0x2), 2);
    colorMap.NumEntries = ((*(unsigned short *)((char *)&tmp5 + 0x2) >> 8) & 0xffff00ff) | ((*(unsigned short *)((char *)&tmp5 + 0x2) & 0xff) << 8);
    *(unsigned char *)((char *)&tmp2 + 0x2) = 0;
    unsigned int cmEntrySize = *(unsigned char *)((char *)&tmp2 + 0x2);
    switch (cmEntrySize) {
    default:
        return (GImage *)pin->Read((unsigned char *)((char *)&tmp2 + 0x2), 1);
    }
    *((unsigned short *)&tmp5) = 0;
    pin->Read((unsigned char *)&tmp5, 2);
    int tmp4;
    *(unsigned short *)((char *)&tmp4 + 0x2) = 0;
    pin->Read((unsigned char *)((char *)&tmp4 + 0x2), 2);
    *((unsigned short *)&tmp4) = 0;
    pin->Read((unsigned char *)&tmp4, 2);
    *(unsigned short *)((char *)&tmp3 + 0x2) = 0;
    unsigned short t4 = *((unsigned short *)&tmp4);
    pin->Read((unsigned char *)((char *)&tmp3 + 0x2), 2);
    *(unsigned char *)((char *)&tmp2 + 0x1) = 0;
    pin->Read((unsigned char *)((char *)&tmp2 + 0x1), 1);
    unsigned char t5 = *(unsigned char *)((char *)&tmp2 + 0x1);
    *((unsigned char *)&tmp2) = 0;
    pin->Read((unsigned char *)&tmp2, 1);
    unsigned char t6 = *((unsigned char *)&tmp2);
    if (t2 || t3 != 2) {
        if (t2 != 1 || t3 != 1) {
            return 0;
        }
    }
    if (t1) {
        pin->SkipBytes(t1);
    }
    GImageBase::ImageFormat format;
    int dstScanLineSize;
    unsigned int srcScanLineSize;
    if ((int)t5 != 8) {
        if ((int)t5 != 24) {
            if ((int)t5 != 32) {
                return 0;
            }
            srcScanLineSize = ((((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8)) & 65535) << 2;
            format = (GImageBase::ImageFormat)1;
        } else {
            srcScanLineSize = (((((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8)) & 65535) << 2) - (unsigned short)(((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8));
            format = (GImageBase::ImageFormat)2;
        }
    } else {
        srcScanLineSize = (unsigned short)(((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8));
        format = (GImageBase::ImageFormat)100;
    }
    unsigned char destBitsPerPixel = t5;
    if (!destFormat) {
        if (format == 100) {
            if (cmEntrySize < 32) {
                destFormat = (GImageBase::ImageFormat)2;
                dstScanLineSize = (((((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8)) & 65535) << 2) - (unsigned short)(((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8));
                destBitsPerPixel = 24;
            } else {
                destFormat = (GImageBase::ImageFormat)1;
                dstScanLineSize = ((((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8)) & 65535) << 2;
                destBitsPerPixel = 32;
            }
        } else {
            destFormat = format;
            dstScanLineSize = srcScanLineSize;
        }
    } else if (destFormat != 9) {
        if (destFormat != 100) {
            if (destFormat != 2) {
                if (destFormat != 1) {
                    return 0;
                }
                dstScanLineSize = ((((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8)) & 65535) << 2;
                destBitsPerPixel = 32;
            } else {
                dstScanLineSize = (((((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8)) & 65535) << 2) - (unsigned short)(((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8));
                destBitsPerPixel = 24;
            }
        } else {
            dstScanLineSize = (unsigned short)(((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8));
            destBitsPerPixel = 8;
        }
    } else {
        dstScanLineSize = (unsigned short)(((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8));
        destBitsPerPixel = 8;
    }
    if (t2 == 1 && t3 == 1) {
        if (((cmEntrySize + 7) >> 3) * colorMap.NumEntries > 1024) {
            return 0;
        }
        if (cmEntrySize == 32) {
            colorMap.HasAlpha = true;
        } else {
            colorMap.HasAlpha = false;
        }
        unsigned int i = 0;
        for (; i < colorMap.NumEntries; i++) {
            int tmp1;
            *(unsigned char *)((char *)&tmp1 + 0x3) = 0;
            pin->Read((unsigned char *)((char *)&tmp1 + 0x3), 1);
            colorMap.Entries[i].R = *(unsigned char *)((char *)&tmp1 + 0x3);
            *(unsigned char *)((char *)&tmp1 + 0x2) = 0;
            pin->Read((unsigned char *)((char *)&tmp1 + 0x2), 1);
            colorMap.Entries[i].G = *(unsigned char *)((char *)&tmp1 + 0x2);
            *(unsigned char *)((char *)&tmp1 + 0x1) = 0;
            pin->Read((unsigned char *)((char *)&tmp1 + 0x1), 1);
            colorMap.Entries[i].B = *(unsigned char *)((char *)&tmp1 + 0x1);
            if (cmEntrySize == 32) {
                *((unsigned char *)&tmp1) = 0;
                pin->Read((unsigned char *)&tmp1, 1);
                colorMap.Entries[i].A = *((unsigned char *)&tmp1);
            } else {
                colorMap.Entries[i].A = 255;
            }
        }
    }
    unsigned short t7 = (unsigned short)(((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8));
    unsigned short t8 = (unsigned short)(((*(unsigned short *)((char *)&tmp3 + 0x2) >> 8) & 0xffff00ff) | ((*(unsigned short *)((char *)&tmp3 + 0x2) & 0xff) << 8));
    GImage *t9 = GImage::CreateImage(destFormat, t7, t8);
    if (t9) {
        unsigned char *pscanline;
        unsigned char scanlineBuf[16384];
        if (srcScanLineSize > 16384) {
            pscanline = (unsigned char *)GMemory::Alloc(srcScanLineSize);
        } else {
            pscanline = scanlineBuf;
        }
        unsigned short t10 = (unsigned short)(((*(unsigned short *)((char *)&tmp3 + 0x2) >> 8) & 0xffff00ff) | ((*(unsigned short *)((char *)&tmp3 + 0x2) & 0xff) << 8));
        int t11 = ((((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8)) & 65535) << 2;
        int ysl = (t10 - 1) & ~(-((t6 >> 5) & 1));
        unsigned int y;
        y = 0;
        cmEntrySize = t11 - (unsigned short)(((t4 >> 8) & 0xffff00ff) | ((t4 & 0xff) << 8));
        unsigned char *pcurScanline;
        unsigned int wx;
        unsigned int x;
        unsigned char b;
        unsigned int wx_2;
        unsigned char b_2;
        unsigned int i_2;
        unsigned int v8;
        int v7;
        unsigned int v10;
        int v9;
        unsigned int v11;
        for (; y < t10; y++) {
            if (format == destFormat) {
                pcurScanline = &t9->pData[t9->Pitch * (((ysl >> 31) ^ ysl) - (ysl >> 31))];
            } else {
                pcurScanline = pscanline;
            }
            if ((int)srcScanLineSize != pin->Read(pcurScanline, srcScanLineSize)) {
                break;
            }
            if (format == 1) {
                if (t11) {
                    int t12 = t11 - 32;
                    if ((unsigned int)(t11 + 3) >> 2 > 8) {
                        v7 = 0;
                        if ((unsigned int)(t11 + 3) >= 3 && (unsigned int)t11 <= t11 + 3) {
                            v7 = 1;
                        }
                        if (v7 && (unsigned int)t12 > 0) {
                            for (b = 0; b < (int)((unsigned int)(t12 + 31) >> 5); b++) {
                                unsigned char t13 = *(unsigned char *)((char *)pcurScanline + b * 32);
                                unsigned char t14 = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x4);
                                unsigned char t15 = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x8);
                                unsigned char t16 = *(unsigned char *)((char *)pcurScanline + b * 32 + 0xc);
                                unsigned char t17 = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x10);
                                unsigned char t18 = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x14);
                                unsigned char t19 = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x18);
                                unsigned char t20 = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x1c);
                                *(unsigned char *)((char *)pcurScanline + b * 32) = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x2);
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x4) = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x6);
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x8) = *(unsigned char *)((char *)pcurScanline + b * 32 + 0xa);
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0xc) = *(unsigned char *)((char *)pcurScanline + b * 32 + 0xe);
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x10) = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x12);
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x14) = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x16);
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x18) = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x1a);
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x1c) = *(unsigned char *)((char *)pcurScanline + b * 32 + 0x1e);
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x2) = t13;
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x6) = t14;
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0xa) = t15;
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0xe) = t16;
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x12) = t17;
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x16) = t18;
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x1a) = t19;
                                *(unsigned char *)((char *)pcurScanline + b * 32 + 0x1e) = t20;
                            }
                        }
                    } else {
                        v8 = 0;
                    }
                    if (v8 < t11) {
                        x = v8;
                        for (wx = 0; wx < (unsigned int)(t11 + 3 - v8) >> 2; wx++) {
                            GAlg::SwapElements(pcurScanline[x], (&pcurScanline[x])[2]);
                            x += 4;
                        }
                    }
                }
            } else if (format == 2) {
                if (cmEntrySize) {
                    unsigned int t22 = cmEntrySize - 24;
                    if ((cmEntrySize + 2) / 3 > 8) {
                        v9 = 0;
                        if (cmEntrySize + 2 >= 2 && cmEntrySize <= cmEntrySize + 2) {
                            v9 = 1;
                        }
                        if (v9 && t22 > 0) {
                            for (b_2 = 0; b_2 < (int)((t22 + 23) / 24); b_2++) {
                                unsigned char t23 = *(unsigned char *)((char *)pcurScanline + b_2 * 24);
                                unsigned char t24 = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x3);
                                unsigned char t25 = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x6);
                                unsigned char t26 = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x9);
                                unsigned char t27 = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0xc);
                                unsigned char t28 = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0xf);
                                unsigned char t29 = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x12);
                                unsigned char t30 = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x15);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24) = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x2);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x3) = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x5);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x6) = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x8);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x9) = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0xb);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0xc) = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0xe);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0xf) = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x11);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x12) = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x14);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x15) = *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x17);
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x2) = t23;
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x5) = t24;
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x8) = t25;
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0xb) = t26;
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0xe) = t27;
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x11) = t28;
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x14) = t29;
                                *(unsigned char *)((char *)pcurScanline + b_2 * 24 + 0x17) = t30;
                            }
                        }
                    } else {
                        v10 = 0;
                    }
                    if (v10 < cmEntrySize) {
                        v11 = v10;
                        for (wx_2 = 0; wx_2 < (cmEntrySize + 2 - v10) / 3; wx_2++) {
                            GAlg::SwapElements(pcurScanline[v11], (&pcurScanline[v11])[2]);
                            v11 += 3;
                        }
                    }
                }
            } else if (destFormat == 100) {
                unsigned int t32 = colorMap.NumEntries;
                t9->ColorMap.Size = t32;
                unsigned long t33 = ((const GImage *)t9)->ColorMap.BufferSize;
                unsigned long t34 = t33 & 0x3fffffff;
                if (!(int)t32) {
                    unsigned int t35 = t33 >> 30;
                    if (t35) {
                        if (!(t35 & 2) && !(t35 & 1)) {
                            t9->ColorMap.BufferSize &= 0xc0000000;
                            if (t9->ColorMap.Buffer) {
                                GMemory::Free(t9->ColorMap.Buffer);
                            }
                            t9->ColorMap.Buffer = 0;
                        }
                    } else {
                        unsigned long t36 = t9->ColorMap.BufferSize;
                        t9->ColorMap.BufferSize &= 0xc0000000;
                        GColor *t37 = t9->ColorMap.Buffer;
                        if (t37) {
                            GMemory::Free(t37);
                        }
                        t9->ColorMap.Buffer = 0;
                    }
                } else if (((const GImage *)t9)->ColorMap.size() > t34 || ((const GImage *)t9)->ColorMap.size() <= t34 >> 1) {
                    unsigned int t38 = t33 >> 30;
                    unsigned int t39 = t9->ColorMap.size() + (t9->ColorMap.size() >> 2);
                    if (t38) {
                        if (!(t38 & 2) || t39 > t34) {
                            if (!(t38 & 1) || t39) {
                                t9->ColorMap.BufferSize = (t9->ColorMap.BufferSize & 0xc0000000) | t39;
                                if (!t39) {
                                    if (t9->ColorMap.Buffer) {
                                        GMemory::Free(t9->ColorMap.Buffer);
                                    }
                                    t9->ColorMap.Buffer = 0;
                                } else if (t9->ColorMap.Buffer) {
                                    t9->ColorMap.Buffer = (GColor *)GMemory::Realloc(t9->ColorMap.Buffer, t39 << 2);
                                } else {
                                    unsigned int t40 = t39 << 2;
                                    void *t41 = GMemory::Alloc(t40);
                                    t9->ColorMap.Buffer = (GColor *)t41;
                                    memset(t41, 0, t40);
                                }
                            }
                        }
                    } else {
                        unsigned long t42 = t9->ColorMap.BufferSize;
                        t9->ColorMap.BufferSize = (t42 & 0xc0000000) | t39;
                        if (!t39) {
                            GColor *t43 = t9->ColorMap.Buffer;
                            if (t43) {
                                GMemory::Free(t43);
                            }
                            t9->ColorMap.Buffer = 0;
                        } else {
                            GColor *t44 = t9->ColorMap.Buffer;
                            if (t44) {
                                t9->ColorMap.Buffer = (GColor *)GMemory::Realloc(t44, t39 << 2);
                            } else {
                                unsigned int t45 = t39 << 2;
                                void *t46 = GMemory::Alloc(t45);
                                t9->ColorMap.Buffer = (GColor *)t46;
                                memset(t46, 0, t45);
                            }
                        }
                    }
                }
                i_2 = 0;
                while (i_2 < colorMap.NumEntries) {
                    i_2++;
                    unsigned int t47 = *(unsigned int *)&colorMap.Entries[i_2];
                    t9->ColorMap[i_2].Channels.Red = colorMap.Entries[i_2].R;
                    t9->ColorMap[i_2].Channels.Green = colorMap.Entries[i_2].G;
                    t9->ColorMap[i_2].Channels.Blue = colorMap.Entries[i_2].B;
                    t9->ColorMap[i_2].Channels.Alpha = t47;
                }
            }
            if (format != destFormat && !ConvertScanline(pscanline, t5, format, srcScanLineSize, &t9->pData[t9->Pitch * (((ysl >> 31) ^ ysl) - (ysl >> 31))], destBitsPerPixel, destFormat, dstScanLineSize, &colorMap)) {
                break;
            }
            ysl--;
        }
        if (pscanline && pscanline != scanlineBuf) {
            GMemory::Free(pscanline);
        }
        if (y < (unsigned short)(((*(unsigned short *)((char *)&tmp3 + 0x2) >> 8) & 0xffff00ff) | ((*(unsigned short *)((char *)&tmp3 + 0x2) & 0xff) << 8))) {
            if (t9) {
                t9->pRefCountImpl->pRelease(t9, 0);
            }
            return 0;
        }
    }
    t9->pRefCountImpl->pAddRef(t9);
    if (t9) {
        t9->pRefCountImpl->pRelease(t9, 0);
    }
    return t9;
}
#endif

// 0x805CFFB0, size 0x13C, line 813
GImage *GImage::ReadJpeg(GFile *a0) {
    GImage *pimage;
    unsigned int t2;
    GImage *t4;
    GImage *v1;
    GJPEGInput *t1;
    GJPEGInput *pjin;
    unsigned int y;
    unsigned int t3;
    t1 = GJPEGInput::Create((GFile *)this);
    pjin = t1;
    if (!t1) {
        return 0;
    }
    if (!t1->IsErrorOccurred()) {
        t2 = pjin->GetHeight();
        t3 = pjin->GetWidth();
        t4 = GImage::CreateImage((GImageBase::ImageFormat)2, t3, t2);
        pimage = t4;
        if (t4) {
            y = 0;
            for (v1 = pimage; y < v1->Height; y++) {
                if (!pjin->ReadScanline(&v1->pData[v1->Pitch * y])) {
                    v1->pRefCountImpl->pRelease(v1, 0);
                    pimage = 0;
                    goto lab11_1;
                }
            }
            pimage = v1;
            lab11_1:;
        }
    } else {
        pimage = 0;
    }
    delete pjin;
    return pimage;
}

// 0x805D00F0, size 0x94, line 847
GImage *GImage::ReadSwfJpeg2(GFile *a0) {
    GJPEGInput *t1 = GJPEGInput::CreateSwfJpeg2HeaderOnly((GFile *)this);
    GJPEGInput *pjin = t1;
    if (!t1) {
        return 0;
    }
    GImage *pimage;
    GImage *v1;
    if (t1->IsErrorOccurred()) {
        v1 = 0;
    } else {
        v1 = GImage::ReadSwfJpeg2WithTables(pjin);
    }
    pimage = v1;
    delete pjin;
    return pimage;
}

// 0x805D0190, size 0x148, line 863
GImage *GImage::ReadSwfJpeg2WithTables(GJPEGInput *pjin) {
    if (!pjin || pjin->IsErrorOccurred()) {
        return 0;
    }
    pjin->StartImage();
    unsigned int t1 = pjin->GetHeight();
    unsigned int t2 = pjin->GetWidth();
    GImage *t3 = GImage::CreateImage((GImageBase::ImageFormat)2, t2, t1);
    GImage *pimage = t3;
    GImage *v1;
    if (t3) {
        unsigned int y = 0;
        v1 = pimage;
        while (y < pjin->GetHeight()) {
            if (!pjin->ReadScanline(&v1->pData[v1->Pitch * y])) {
                v1->Release(0);
                pimage = 0;
                v1 = pimage;
                break;
            }
            y++;
        }
    } else {
        v1 = pimage;
    }
    pjin->FinishImage();
    return v1;
}

#ifdef NON_MATCHING
// 0x805D02E0, size 0x34C, line 890. Compiles, but does not match the original code.
GImage *GImage::ReadSwfJpeg3(GFile *a0) {
    GJPEGInput *t1 = GJPEGInput::CreateSwfJpeg2HeaderOnly((GFile *)this);
    GJPEGInput *pjin = t1;
    if (!t1) {
        return 0;
    }
    GImage *pimage = 0;
    GImage *v1;
    if (!t1->IsErrorOccurred()) {
        if (pjin->StartImage()) {
            unsigned int t2 = pjin->GetHeight();
            unsigned int t3 = pjin->GetWidth();
            GImage *t4 = GImage::CreateImage((GImageBase::ImageFormat)1, t3, t2);
            pimage = t4;
            if (t4) {
                unsigned int width = t4->Width;
                unsigned char *line = (unsigned char *)GMemory::Alloc((width << 2) - width);
                unsigned int y = 0;
                v1 = pimage;
                while (y < pjin->GetHeight()) {
                    if (!pjin->ReadScanline(line)) {
                        v1->pRefCountImpl->pRelease(v1, 0);
                        pimage = 0;
                        v1 = pimage;
                        break;
                    }
                    if (width) {
                        unsigned int x = 0;
                        int v2 = (0 << 2) - 0;
                        int v3 = 0 << 2;
                        for (int i5 = 0; i5 < width; i5++) {
                            (&v1->pData[v1->Pitch * y])[v3] = line[v2];
                            (&(&v1->pData[v1->Pitch * y])[v3])[1] = (&line[v2])[1];
                            (&(&v1->pData[v1->Pitch * y])[v3])[2] = (&line[v2])[2];
                            (&(&v1->pData[v1->Pitch * y])[v3])[3] = 255;
                            x++;
                            v2 += 3;
                            v3 += 4;
                        }
                    }
                    y++;
                }
                GMemory::Free(line);
            } else {
                v1 = pimage;
            }
            pjin->FinishImage();
        } else {
            v1 = pimage;
        }
    } else {
        v1 = pimage;
    }
    delete pjin;
    return v1;
}
#endif

// 0x805D0630, size 0x2D8, TODO: GImage_ParseDDSHeader__FP10GImageBasePCUcPPCUcP21GImage_DDSFormatDescr
// 0x805D0910, size 0x68, line 1106
unsigned char GFx_CalcShiftByMask(unsigned long a0) {
    unsigned int shifts = 0;
    if (!a0) {
        return 0;
    }
    unsigned int v3;
    if (!(a0 & 0xffffff)) {
        v3 = a0 >> 24;
        shifts = 24;
    } else {
        unsigned int v2;
        if (!(unsigned short)a0) {
            v2 = a0 >> 16;
            shifts = 16;
        } else {
            unsigned int v1;
            if (!(unsigned char)a0) {
                v1 = a0 >> 8;
                shifts = 8;
            } else {
                v1 = a0;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    unsigned int v4 = v3;
    while (!(v4 & 1)) {
        shifts++;
        v4 >>= 1;
    }
    return (unsigned char)shifts;
}

#ifdef NON_MATCHING
// 0x805D0980, size 0x2CC, line 1135. Compiles, but does not match the original code.
void PostProcessUDDSData(GImage *pimage, const GImage_DDSFormatDescr &ddsFmt) {
    unsigned int h;
    unsigned int pitch;
    int v1 = 0;
    if ((unsigned int)(pimage->Format - 10) <= 2) {
        v1 = 1;
    }
    if (!v1 && (unsigned int)(pimage->Format - 1) <= 1) {
        unsigned long t1 = ddsFmt.RBitMask;
        unsigned char t2 = GFx_CalcShiftByMask(t1);
        unsigned char shiftR = t2;
        unsigned long t3 = ddsFmt.GBitMask;
        unsigned char t4 = GFx_CalcShiftByMask(t3);
        unsigned char shiftG = t4;
        unsigned long t5 = ddsFmt.BBitMask;
        unsigned char t6 = GFx_CalcShiftByMask(t5);
        unsigned char shiftB = t6;
        unsigned long t7 = ddsFmt.ABitMask;
        unsigned char t8 = GFx_CalcShiftByMask(t7);
        unsigned char shiftA = t8;
        unsigned int curlevel = 0;
        unsigned int w;
        unsigned int h;
        unsigned int pitch;
        unsigned int y;
        unsigned char *p;
        unsigned int wx;
        unsigned int x;
        unsigned long val;
        unsigned int wx_2;
        unsigned int x_2;
        unsigned long val_2;
        unsigned int v2;
        for (; curlevel < pimage->MipMapCount; curlevel++) {
            unsigned char *t9 = ((GImageBase *)&pimage->Format)->GetMipMapLevelData(curlevel, &w, &h, &pitch);
            y = 0;
            for (; y < h; y++) {
                p = &t9[pitch * y];
                if (pimage->Format == 2) {
                    if ((w << 2) - w > 0) {
                        if (((w << 2) - w + 2) / 3 >> 2) {
                            x = 0;
                            for (val = 0; (int)val < ((w << 2) - w + 2) / 3 >> 2; val++) {
                                (&p[x])[2] = ((((p[x] & 0xffff00ff) | (((&p[x])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x])[2] & 0xff) << 16)) >> shiftB;
                                (&p[x + 3])[2] = ((((p[x + 3] & 0xffff00ff) | (((&p[x + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3])[2] & 0xff) << 16)) >> shiftB;
                                (&p[x + 3 + 3])[2] = ((((p[x + 3 + 3] & 0xffff00ff) | (((&p[x + 3 + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3 + 3])[2] & 0xff) << 16)) >> shiftB;
                                (&p[x + 3 + 3 + 3])[2] = ((((p[x + 3 + 3 + 3] & 0xffff00ff) | (((&p[x + 3 + 3 + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3 + 3 + 3])[2] & 0xff) << 16)) >> shiftB;
                                (&p[x])[1] = ((((p[x] & 0xffff00ff) | (((&p[x])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x])[2] & 0xff) << 16)) >> shiftG;
                                (&p[x + 3])[1] = ((((p[x + 3] & 0xffff00ff) | (((&p[x + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3])[2] & 0xff) << 16)) >> shiftG;
                                (&p[x + 3 + 3])[1] = ((((p[x + 3 + 3] & 0xffff00ff) | (((&p[x + 3 + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3 + 3])[2] & 0xff) << 16)) >> shiftG;
                                (&p[x + 3 + 3 + 3])[1] = ((((p[x + 3 + 3 + 3] & 0xffff00ff) | (((&p[x + 3 + 3 + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3 + 3 + 3])[2] & 0xff) << 16)) >> shiftG;
                                p[x] = ((((p[x] & 0xffff00ff) | (((&p[x])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x])[2] & 0xff) << 16)) >> shiftR;
                                p[x + 3] = ((((p[x + 3] & 0xffff00ff) | (((&p[x + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3])[2] & 0xff) << 16)) >> shiftR;
                                p[x + 3 + 3] = ((((p[x + 3 + 3] & 0xffff00ff) | (((&p[x + 3 + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3 + 3])[2] & 0xff) << 16)) >> shiftR;
                                p[x + 3 + 3 + 3] = ((((p[x + 3 + 3 + 3] & 0xffff00ff) | (((&p[x + 3 + 3 + 3])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x + 3 + 3 + 3])[2] & 0xff) << 16)) >> shiftR;
                                x = x + 3 + 3 + 3 + 3;
                            }
                            if (((w << 2) - w + 2) / 3 & 3) {
                                v2 = x;
                                for (wx = 0; wx < (((w << 2) - w + 2) / 3 & 3); wx++) {
                                    (&p[v2])[2] = ((((p[v2] & 0xffff00ff) | (((&p[v2])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[v2])[2] & 0xff) << 16)) >> shiftB;
                                    (&p[v2])[1] = ((((p[v2] & 0xffff00ff) | (((&p[v2])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[v2])[2] & 0xff) << 16)) >> shiftG;
                                    p[v2] = ((((p[v2] & 0xffff00ff) | (((&p[v2])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[v2])[2] & 0xff) << 16)) >> shiftR;
                                    v2 += 3;
                                }
                            }
                        } else {
                            for (pitch = 0; pitch < ((w << 2) - w + 2) / 3; pitch++) {
                                *(unsigned char *)((char *)p + pitch * 3 + 0x2) = ((((*(unsigned char *)((char *)p + pitch * 3) & 0xffff00ff) | ((*(unsigned char *)((char *)p + pitch * 3 + 0x1) & 0xff) << 8)) & 0xff00ffff) | ((*(unsigned char *)((char *)p + pitch * 3 + 0x2) & 0xff) << 16)) >> shiftB;
                                *(unsigned char *)((char *)p + pitch * 3 + 0x1) = ((((*(unsigned char *)((char *)p + pitch * 3) & 0xffff00ff) | ((*(unsigned char *)((char *)p + pitch * 3 + 0x1) & 0xff) << 8)) & 0xff00ffff) | ((*(unsigned char *)((char *)p + pitch * 3 + 0x2) & 0xff) << 16)) >> shiftG;
                                *(unsigned char *)((char *)p + pitch * 3) = ((((*(unsigned char *)((char *)p + pitch * 3) & 0xffff00ff) | ((*(unsigned char *)((char *)p + pitch * 3 + 0x1) & 0xff) << 8)) & 0xff00ffff) | ((*(unsigned char *)((char *)p + pitch * 3 + 0x2) & 0xff) << 16)) >> shiftR;
                            }
                        }
                    }
                } else if (pimage->Format == 1) {
                    x_2 = 0;
                    wx_2 = w << 2;
                    for (h = 0; h < (wx_2 + 3) >> 2; h++) {
                        val_2 = (((((p[x_2] & 0xffff00ff) | (((&p[x_2])[1] & 0xff) << 8)) & 0xff00ffff) | (((&p[x_2])[2] & 0xff) << 16)) & 0xffffff) | (((&p[x_2])[3] & 0xff) << 24);
                        (&p[x_2])[2] = val_2 >> shiftB;
                        (&p[x_2])[1] = val_2 >> shiftG;
                        p[x_2] = val_2 >> shiftR;
                        if (ddsFmt.HasAlpha) {
                            (&p[x_2])[3] = val_2 >> shiftA;
                        } else {
                            (&p[x_2])[3] = 255;
                        }
                        x_2 += 4;
                    }
                }
            }
        }
    }
}
#endif

// 0x805D0C50, size 0x3AC, TODO: ReadDDS__6GImageFP5GFile
