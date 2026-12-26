#include "GImage.h"
#include "GFile.h"
#include "GJPEGUtil.h"
#include "GMath.h"

void GImageBase::SetPixelRGBA(int x, int y, UInt32 color) {
    if ((UInt)x >= Width || (UInt)y >= Height) return;
    if (Format >= Image_DXT1) return;

    UByte *pscanline = GetScanline(y);
    switch (Format) {
    case Image_ARGB_8888:
        ((UInt32 *)pscanline)[x] = GByteUtil::LEToSystem(color);
        break;
    case Image_RGB_888:
        (pscanline + x * 3)[0] = (UByte)(color >> 0);
        (pscanline + x * 3)[1] = (UByte)(color >> 8);
        (pscanline + x * 3)[2] = (UByte)(color >> 16);
        break;
    case Image_A_8:
        pscanline[x] = (UByte)(color >> 24);
        break;
    case Image_L_8:
        pscanline[x] = (UByte)color;
        break;
    }
}

UInt GImageBase::GetPitch(ImageFormat format, UInt width) {
    switch (format) {
    case Image_L_8:
    case Image_A_8:
    case Image_P_8:
        return width;
    case Image_ARGB_8888:
        return width * 4;
    case Image_RGB_888:
        return ((width + 1) * 3) & ~3;
    }
    return 0;
}

UInt GImageBase::GetMipMapLevelSize(ImageFormat format, UInt w, UInt h) {
    if (format == Image_DXT1) return std::gmax<UPInt>(1, w / 4) * std::gmax<UPInt>(1, h / 4) * 8;
    if (format == Image_DXT3 || format == Image_DXT5) return std::gmax<UPInt>(1, w / 4) * std::gmax<UPInt>(1, h / 4) * 16;
    return GetPitch(format, w) * h;
}

UByte *GImageBase::GetMipMapLevelData(UInt level, UInt *pwidth, UInt *pheight, UInt *ppitch) {
    if (level > MipMapCount) return 0;
    if (level == 0) {
        if (pwidth) *pwidth = Width;
        if (pheight) *pheight = Height;
        if (ppitch) *ppitch = Pitch;
        return pData;
    }

    UPInt w = Width;
    UPInt h = Height;
    UByte *plevelData = pData;
    for (UInt i = 0; i < level; i++) {
        plevelData += GetMipMapLevelSize(Format, w, h);
        w = std::gmax<UPInt>(1, w / 2);
        h = std::gmax<UPInt>(1, h / 2);
    }
    if (pwidth) *pwidth = w;
    if (pheight) *pheight = h;
    if (ppitch) *ppitch = GetPitch(Format, w);
    return plevelData;
}

GImage::GImage() {
    Format = Image_None;
    Width = Height = Pitch = 0;
    pData = 0;
    DataSize = 0;
    MipMapCount = 1;
}

GImage::GImage(ImageFormat format, UPInt width, UPInt height) {
    Pitch = GetPitch(format, width);
    DataSize = GetMipMapLevelSize(format, width, height);
    pData = (UByte *)GALLOC(DataSize);
    if (pData) {
        Format = format;
        Width = width;
        Height = height;
        memset(pData, 0, DataSize);
    } else {
        ClearImageBase();
    }
    MipMapCount = 1;
}

GImage::~GImage() {
    if (pData) GFREE(pData);
}

GImage *GImage::CreateImage(ImageFormat format, UPInt width, UPInt height) {
    GImage *pimage = new GImage(format, width, height);
    if (pimage->pData && width && height) return pimage;
    pimage->Release();
    return 0;
}

// Color table of a TGA file
struct GImageColorMap {
    struct Entry {
        UInt32 B : 8;
        UInt32 G : 8;
        UInt32 R : 8;
        UInt32 A : 8;
    };
    UInt StartIndex;
    UInt NumEntries;
    bool HasAlpha;
    Entry Entries[256];
};

// Converts a line of pixels; false if there is no conversion for these formats
static bool ConvertScanline(const UByte *pSrc, UInt srcBitsPerPixel, GImageBase::ImageFormat srcFormat, UInt srcScanLineSize, UByte *pDst, UInt dstBitsPerPixel, GImageBase::ImageFormat dstFormat, UInt dstScanLineSize, void *pextraInfo) {
    UInt srcDelta = srcBitsPerPixel >> 3;
    UInt dstDelta = dstBitsPerPixel >> 3;

    if (srcFormat == GImageBase::Image_ARGB_8888) {
        if (dstFormat == GImageBase::Image_A_8) {
            for (UInt i = 0, j = 0; i < srcScanLineSize && j < dstScanLineSize; i += srcDelta, j += dstDelta) pDst[j] = pSrc[i + 3];
            return true;
        }
    } else if (srcFormat == GImageBase::Image_RGB_888) {
        if (dstFormat == GImageBase::Image_A_8) {
            for (UInt i = 0, j = 0; i < srcScanLineSize && j < dstScanLineSize; i += srcDelta, j += dstDelta) pDst[j] = (UByte)((UInt(pSrc[i]) + UInt(pSrc[i + 1]) + UInt(pSrc[i + 2])) / 3);
            return true;
        }
    } else if (srcFormat == GImageBase::Image_P_8) {
        GImageColorMap *pcolorMap = (GImageColorMap *)pextraInfo;
        if (dstFormat == GImageBase::Image_A_8) {
            for (UInt i = 0, j = 0; i < srcScanLineSize && j < dstScanLineSize; i += srcDelta, j += dstDelta) {
                const GImageColorMap::Entry &cmEntry = pcolorMap->Entries[pSrc[i]];
                pDst[j] = pcolorMap->HasAlpha ? (UByte)cmEntry.A : (UByte)((UInt(cmEntry.B) + UInt(cmEntry.G) + UInt(cmEntry.R)) / 3);
            }
            return true;
        } else if (dstFormat == GImageBase::Image_ARGB_8888 || dstFormat == GImageBase::Image_RGB_888) {
            for (UInt i = 0, j = 0; i < srcScanLineSize && j < dstScanLineSize; i += srcDelta, j += dstDelta) {
                const GImageColorMap::Entry &cmEntry = pcolorMap->Entries[pSrc[i]];
                pDst[j] = (UByte)cmEntry.B;
                pDst[j + 1] = (UByte)cmEntry.G;
                pDst[j + 2] = (UByte)cmEntry.R;
                if (dstFormat == GImageBase::Image_ARGB_8888) pDst[j + 3] = (UByte)cmEntry.A;
            }
            return true;
        }
    } else if (srcFormat == GImageBase::Image_A_8) {
        if (dstFormat == GImageBase::Image_RGB_888) {
            for (UInt i = 0, j = 0; i < srcScanLineSize && j < dstScanLineSize; i += srcDelta, j += dstDelta) pDst[j + 2] = pDst[j + 1] = pDst[j] = pSrc[i];
            return true;
        } else if (dstFormat == GImageBase::Image_ARGB_8888) {
            for (UInt i = 0, j = 0; i < srcScanLineSize && j < dstScanLineSize; i += srcDelta, j += dstDelta) {
                pDst[j + 2] = pDst[j + 1] = pDst[j] = 255;
                pDst[j + 3] = pSrc[i];
            }
            return true;
        }
    }
    return false;
}

// Reads an uncompressed TGA picture with 8, 24 or 32 bits per pixel
GImage *GImage::ReadTga(GFile *pin, ImageFormat destFormat) {
    if (!pin || !pin->IsValid()) return 0;

    UByte descLen = pin->ReadUByte();
    UByte cmapType = pin->ReadUByte();
    UByte imageTypeCode = pin->ReadUByte();
    GImageColorMap colorMap;
    colorMap.StartIndex = pin->ReadUInt16();
    colorMap.NumEntries = pin->ReadUInt16();
    UInt cmEntrySize = pin->ReadUByte();
    if (cmEntrySize != 0 && cmEntrySize != 24 && cmEntrySize != 32) return 0;

    pin->ReadUInt16();
    pin->ReadUInt16();
    UInt16 width = pin->ReadUInt16();
    UInt16 height = pin->ReadUInt16();
    UByte bpp = pin->ReadUByte();
    UByte imageDesc = pin->ReadUByte();

    // Only true color and color table pictures
    if (!((cmapType == 0 && imageTypeCode == 2) || (cmapType == 1 && imageTypeCode == 1))) return 0;

    if (descLen) pin->SkipBytes(descLen);

    ImageFormat format;
    int srcScanLineSize, dstScanLineSize;
    switch (bpp) {
    case 8:
        srcScanLineSize = width;
        format = Image_P_8;
        break;
    case 24:
        srcScanLineSize = width * 3;
        format = Image_RGB_888;
        break;
    case 32:
        srcScanLineSize = width * 4;
        format = Image_ARGB_8888;
        break;
    default:
        return 0;
    }

    UByte destBitsPerPixel = bpp;
    if (destFormat == Image_None) {
        if (format == Image_P_8) {
            if (cmEntrySize < 32) {
                dstScanLineSize = width * 3;
                destFormat = Image_RGB_888;
                destBitsPerPixel = 24;
            } else {
                dstScanLineSize = width * 4;
                destFormat = Image_ARGB_8888;
                destBitsPerPixel = 32;
            }
        } else {
            destFormat = format;
            dstScanLineSize = srcScanLineSize;
        }
    } else {
        switch (destFormat) {
        case Image_A_8:
            dstScanLineSize = width;
            destBitsPerPixel = 8;
            break;
        case Image_P_8:
            dstScanLineSize = width;
            destBitsPerPixel = 8;
            break;
        case Image_RGB_888:
            dstScanLineSize = width * 3;
            destBitsPerPixel = 24;
            break;
        case Image_ARGB_8888:
            dstScanLineSize = width * 4;
            destBitsPerPixel = 32;
            break;
        default:
            return 0;
        }
    }

    if (cmapType == 1 && imageTypeCode == 1) {
        if (((cmEntrySize + 7) >> 3) * colorMap.NumEntries > sizeof(colorMap.Entries)) return 0;
        if (cmEntrySize == 32) colorMap.HasAlpha = true;
        else colorMap.HasAlpha = false;
        for (UInt i = 0; i < colorMap.NumEntries; i++) {
            colorMap.Entries[i].B = pin->ReadUByte();
            colorMap.Entries[i].G = pin->ReadUByte();
            colorMap.Entries[i].R = pin->ReadUByte();
            if (cmEntrySize == 32) colorMap.Entries[i].A = pin->ReadUByte();
            else colorMap.Entries[i].A = 0xFF;
        }
    }

    GPtr<GImage> pimage = *CreateImage(destFormat, width, height);
    if (pimage) {
        UByte *pscanline;
        UByte scanlineBuf[1024 * 16];
        if (srcScanLineSize > sizeof(scanlineBuf)) pscanline = (UByte *)GALLOC(srcScanLineSize);
        else pscanline = scanlineBuf;

        // Normally the lines start at the bottom
        int ysl = (imageDesc & 0x20) ? 0 : height - 1;
        UInt y;
        for (y = 0; y < height; ysl--, y++) {
            UByte *pdestScanline = pimage->GetScanline(std::gabs(ysl));
            UByte *pcurScanline;
            if (format == destFormat) pcurScanline = pdestScanline;
            else pcurScanline = pscanline;

            if (pin->Read(pcurScanline, srcScanLineSize) != srcScanLineSize) break;

            if (format == Image_ARGB_8888) {
                for (UInt x = 0, wx = width * 4; x < wx; x += 4) {
                    UByte b = pcurScanline[x];
                    pcurScanline[x] = pcurScanline[x + 2];
                    pcurScanline[x + 2] = b;
                }
            } else if (format == Image_RGB_888) {
                for (UInt x = 0, wx = width * 3; x < wx; x += 3) {
                    UByte b = pcurScanline[x];
                    pcurScanline[x] = pcurScanline[x + 2];
                    pcurScanline[x + 2] = b;
                }
            } else if (destFormat == Image_P_8) {
                pimage->ColorMap.resize(colorMap.NumEntries);
                for (UInt i = 0; i < colorMap.NumEntries; i++) pimage->ColorMap[i].SetRGBA(colorMap.Entries[i].B, colorMap.Entries[i].G, colorMap.Entries[i].R, colorMap.Entries[i].A);
            }

            if (format != destFormat) {
                if (!ConvertScanline(pscanline, bpp, format, srcScanLineSize, pdestScanline, destBitsPerPixel, destFormat, dstScanLineSize, &colorMap)) break;
            }
        }
        if (pscanline && pscanline != scanlineBuf) GFREE(pscanline);
        if (y < height) return 0;
    }
    pimage->AddRef();
    return pimage;
}

GImage *GImage::ReadJpeg(GFile *pin) {
    GJPEGInput *pjin = GJPEGInput::Create(pin);
    if (!pjin) return 0;

    GImage *pimage;
    if (!pjin->IsErrorOccurred()) {
        pimage = CreateImage(Image_RGB_888, pjin->GetWidth(), pjin->GetHeight());
        if (pimage) {
            for (UInt y = 0; y < pimage->Height; y++) {
                if (!pjin->ReadScanline(pimage->GetScanline(y))) {
                    pimage->Release();
                    pimage = 0;
                    break;
                }
            }
        }
    } else {
        pimage = 0;
    }
    delete pjin;
    return pimage;
}

// JPEG picture of a SWF file with its own tables
GImage *GImage::ReadSwfJpeg2(GFile *pin) {
    GJPEGInput *pjin = GJPEGInput::CreateSwfJpeg2HeaderOnly(pin);
    if (!pjin) return 0;

    GImage *pimage;
    if (pjin->IsErrorOccurred()) pimage = 0;
    else pimage = ReadSwfJpeg2WithTables(pjin);
    delete pjin;
    return pimage;
}

// JPEG picture of a SWF file; the tables have been read before
GImage *GImage::ReadSwfJpeg2WithTables(GJPEGInput *pjin) {
    if (!pjin || pjin->IsErrorOccurred()) return 0;

    pjin->StartImage();
    GImage *pimage = CreateImage(Image_RGB_888, pjin->GetWidth(), pjin->GetHeight());
    if (pimage) {
        for (UInt y = 0; y < pjin->GetHeight(); y++) {
            if (!pjin->ReadScanline(pimage->GetScanline(y))) {
                pimage->Release();
                pimage = 0;
                break;
            }
        }
    }
    pjin->FinishImage();
    return pimage;
}

// JPEG picture of a SWF file that gets its transparency later
GImage *GImage::ReadSwfJpeg3(GFile *pin) {
    GJPEGInput *pjin = GJPEGInput::CreateSwfJpeg2HeaderOnly(pin);
    if (!pjin) return 0;

    GImage *pimage = 0;
    if (!pjin->IsErrorOccurred() && pjin->StartImage()) {
        pimage = CreateImage(Image_ARGB_8888, pjin->GetWidth(), pjin->GetHeight());
        if (pimage) {
            UInt width = pimage->Width;
            UByte *line = (UByte *)GALLOC(width * 3);
            for (UInt y = 0; y < pjin->GetHeight(); y++) {
                if (!pjin->ReadScanline(line)) {
                    pimage->Release();
                    pimage = 0;
                    break;
                }
                UByte *data = pimage->GetScanline(y);
                for (UInt x = 0; x < width; x++) {
                    data[4 * x + 0] = line[3 * x + 0];
                    data[4 * x + 1] = line[3 * x + 1];
                    data[4 * x + 2] = line[3 * x + 2];
                    data[4 * x + 3] = 255;
                }
            }
            GFREE(line);
        }
        pjin->FinishImage();
    }
    delete pjin;
    return pimage;
}

enum GImage_DDSFlags {
    DDSD_HEIGHT = 0x2,
    DDSD_WIDTH = 0x4,
    DDSD_PITCH = 0x8,
    DDSD_PIXELFORMAT = 0x1000,
    DDSD_MIPMAPCOUNT = 0x20000,

    DDPF_ALPHAPIXELS = 0x1,
    DDPF_ALPHA = 0x2,
    DDPF_FOURCC = 0x4,
    DDPF_RGB = 0x40,

    DDS_MAGIC = 0x20534444,
    DDS_DXT1 = 0x31545844,
    DDS_DXT3 = 0x33545844,
    DDS_DXT5 = 0x35545844
};

struct GImage_DDSFormatDescr {
    UInt32 RGBBitCount;
    UInt32 RBitMask;
    UInt32 GBitMask;
    UInt32 BBitMask;
    UInt32 ABitMask;
    bool HasAlpha;

    GImage_DDSFormatDescr() {
        RGBBitCount = RBitMask = GBitMask = BBitMask = ABitMask = 0;
        HasAlpha = false;
    }
};

inline const UByte *ParseUInt32(const UByte *buf, UInt32 *pvalue) {
    *pvalue = GByteUtil::LEToSystem(*(UInt32 *)buf);
    return buf + 4;
}

static bool GImage_ParseDDSHeader(GImageBase *pimageBase, const UByte *buf, const UByte **pbuf, GImage_DDSFormatDescr *pddsFmt) {
    UInt32 ddsFlags, v;
    buf = ParseUInt32(buf, &ddsFlags);
    buf = ParseUInt32(buf, &v);
    if (ddsFlags & DDSD_HEIGHT) pimageBase->Height = v;
    buf = ParseUInt32(buf, &v);
    if (ddsFlags & DDSD_WIDTH) pimageBase->Width = v;
    buf = ParseUInt32(buf, &v);
    if (ddsFlags & DDSD_PITCH) pimageBase->Pitch = v;
    buf = ParseUInt32(buf, &v);
    buf = ParseUInt32(buf, &v);
    if (ddsFlags & DDSD_MIPMAPCOUNT) pimageBase->MipMapCount = v;

    if (ddsFlags & DDSD_PIXELFORMAT) {
        UInt32 pfFlags, fourCC;
        buf += 4 * 11;
        buf = ParseUInt32(buf, &v);
        if (v != 32) return false;
        buf = ParseUInt32(buf, &pfFlags);
        buf = ParseUInt32(buf, &fourCC);

        if (pfFlags & DDPF_FOURCC) {
            if (fourCC == DDS_DXT5) pimageBase->Format = GImageBase::Image_DXT5;
            else if (fourCC == DDS_DXT3) pimageBase->Format = GImageBase::Image_DXT3;
            else if (fourCC == DDS_DXT1) pimageBase->Format = GImageBase::Image_DXT1;
            buf += 4 * 5;
        } else if ((pfFlags & DDPF_RGB) || (pfFlags & DDPF_ALPHA)) {
            buf = ParseUInt32(buf, &v);
            if (pddsFmt) pddsFmt->RGBBitCount = v;
            switch (v) {
            case 32:
                pimageBase->Format = GImageBase::Image_ARGB_8888;
                break;
            case 24:
                pimageBase->Format = GImageBase::Image_RGB_888;
                break;
            case 8:
                if (pfFlags & DDPF_ALPHA) pimageBase->Format = GImageBase::Image_A_8;
                break;
            }
            if (!(ddsFlags & DDSD_PITCH)) pimageBase->Pitch = pimageBase->Width * (v >> 3);
            buf = ParseUInt32(buf, &v);
            if (pddsFmt) pddsFmt->RBitMask = v;
            buf = ParseUInt32(buf, &v);
            if (pddsFmt) pddsFmt->GBitMask = v;
            buf = ParseUInt32(buf, &v);
            if (pddsFmt) pddsFmt->BBitMask = v;
            buf = ParseUInt32(buf, &v);
            if (pddsFmt && (pfFlags & DDPF_ALPHAPIXELS)) {
                pddsFmt->ABitMask = v;
                pddsFmt->HasAlpha = true;
            }
        }
        if (pimageBase->Format == GImageBase::Image_None) return false;
    } else {
        buf += 4 * 19;
    }
    if (pbuf) *pbuf = buf + 4 * 5;
    return true;
}

static UByte GFx_CalcShiftByMask(UInt32 mask) {
    UInt shifts = 0;
    if (mask == 0) return 0;
    if ((mask & 0xFFFFFF) == 0) {
        mask >>= 24;
        shifts = 24;
    } else if ((mask & 0xFFFF) == 0) {
        mask >>= 16;
        shifts = 16;
    } else if ((mask & 0xFF) == 0) {
        mask >>= 8;
        shifts = 8;
    }
    while ((mask & 1) == 0) {
        mask >>= 1;
        shifts++;
    }
    return (UByte)shifts;
}

// Brings the color channels of an uncompressed DDS picture into our order
static void PostProcessUDDSData(GImage *pimage, const GImage_DDSFormatDescr &ddsFmt) {
    if (!pimage->IsDataCompressed() && (pimage->Format == GImageBase::Image_ARGB_8888 || pimage->Format == GImageBase::Image_RGB_888)) {
        UByte shiftR = (UByte)GFx_CalcShiftByMask(ddsFmt.RBitMask);
        UByte shiftG = (UByte)GFx_CalcShiftByMask(ddsFmt.GBitMask);
        UByte shiftB = (UByte)GFx_CalcShiftByMask(ddsFmt.BBitMask);
        UByte shiftA = (UByte)GFx_CalcShiftByMask(ddsFmt.ABitMask);

        for (UInt curlevel = 0; curlevel < pimage->MipMapCount; curlevel++) {
            UInt w, h;
            UInt pitch;
            UByte *pimgData = pimage->GetMipMapLevelData(curlevel, &w, &h, &pitch);
            for (UInt y = 0; y < h; y++) {
                UByte *p = pimgData + pitch * y;
                if (pimage->Format == GImageBase::Image_RGB_888) {
                    for (UInt x = 0, wx = w * 3; x < wx; x += 3) {
                        UInt32 val = UInt32(p[x]) | (UInt32(p[x + 1]) << 8) | (UInt32(p[x + 2]) << 16);
                        p[x + 2] = (val >> shiftB) & 0xFF;
                        p[x + 1] = (val >> shiftG) & 0xFF;
                        p[x] = (val >> shiftR) & 0xFF;
                    }
                } else if (pimage->Format == GImageBase::Image_ARGB_8888) {
                    for (UInt x = 0, wx = w * 4; x < wx; x += 4) {
                        UInt32 val = UInt32(p[x]) | (UInt32(p[x + 1]) << 8) | (UInt32(p[x + 2]) << 16) | (UInt32(p[x + 3]) << 24);
                        p[x + 2] = (val >> shiftB) & 0xFF;
                        p[x + 1] = (val >> shiftG) & 0xFF;
                        p[x] = (val >> shiftR) & 0xFF;
                        if (ddsFmt.HasAlpha) p[x + 3] = (val >> shiftA) & 0xFF;
                        else p[x + 3] = 0xFF;
                    }
                }
            }
        }
    }
}

GImage *GImage::ReadDDS(GFile *pin) {
    if (!pin->IsValid()) return 0;

    GImageBase imageBase;
    int fileSize = pin->GetLength();
    if (pin->ReadUInt32() != DDS_MAGIC) return 0;
    if (pin->ReadUInt32() != 124) return 0;

    UByte buf[256];
    if (pin->Read(buf, 124 - 4) != 124 - 4) return 0;

    imageBase.ClearImageBase();
    GImage_DDSFormatDescr ddsFmt;
    if (!GImage_ParseDDSHeader(&imageBase, buf, 0, &ddsFmt)) return 0;

    GImage *pimage = new GImage();
    if (!pimage) return 0;
    pimage->Format = imageBase.Format;
    pimage->Height = imageBase.Height;
    pimage->Width = imageBase.Width;
    pimage->Pitch = imageBase.Pitch;
    pimage->MipMapCount = imageBase.MipMapCount;

    int dataSize = fileSize - pin->Tell();
    UByte *pdata = (UByte *)GALLOC(dataSize);
    if (!pdata) {
        pimage->Release();
        return 0;
    }
    if (dataSize != pin->Read(pdata, dataSize)) {
        pimage->Release();
        GFREE(pdata);
        return 0;
    }
    pimage->pData = pdata;
    pimage->DataSize = dataSize;
    PostProcessUDDSData(pimage, ddsFmt);
    return pimage;
}
