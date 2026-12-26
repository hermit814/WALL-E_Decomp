#ifndef INC_GIMAGE_H
#define INC_GIMAGE_H

#include "GTLTypes.h"
#include "GColor.h"
#include "GRefCount.h"

class GFile;
class GJPEGInput;

// Description of a picture in memory
class GImageBase {
public:
    enum ImageFormat {
        Image_None = 0,
        Image_ARGB_8888 = 1,
        Image_RGB_888 = 2,
        Image_L_8 = 8,
        Image_A_8 = 9,
        Image_DXT1 = 10,
        Image_DXT3 = 11,
        Image_DXT5 = 12,
        Image_P_8 = 100
    };

    ImageFormat Format;
    UPInt Width;
    UPInt Height;
    UPInt Pitch;
    UByte *pData;
    UInt DataSize;
    UInt MipMapCount;
    std::garray<GColor> ColorMap;

    GImageBase() {}
    GImageBase(ImageFormat format, UPInt width, UPInt height, UPInt pitch = 0, UByte *pdata = 0, UInt dataSize = 0, UInt mipMapCount = 1) {
        Format = format;
        Width = width;
        Height = height;
        Pitch = pitch;
        pData = pdata;
        DataSize = dataSize;
        MipMapCount = mipMapCount;
    }

    void ClearImageBase() {
        Format = Image_None;
        Width = Height = Pitch = 0;
        pData = 0;
        DataSize = 0;
        MipMapCount = 1;
        ColorMap.clear();
    }
    bool IsDataCompressed() const { return Format >= Image_DXT1 && Format <= Image_DXT5; }

    UByte *GetScanline(UInt y) {
        GASSERT(y < Height);
        return pData + Pitch * y;
    }
    const UByte *GetScanline(UInt y) const {
        GASSERT(y < Height);
        return pData + Pitch * y;
    }

    void SetPixelRGBA(int x, int y, UInt32 color);
    void SetPixelRGBA(int x, int y, UByte r, UByte g, UByte b, UByte a) { SetPixelRGBA(x, y, (UInt32)r | ((UInt32)g << 8) | ((UInt32)b << 16) | ((UInt32)a << 24)); }

    static UInt GetPitch(ImageFormat format, UInt width);
    static UInt GetMipMapLevelSize(ImageFormat format, UInt w, UInt h);
    UByte *GetMipMapLevelData(UInt level, UInt *pwidth, UInt *pheight, UInt *ppitch);
};

// Picture with its own memory
class GImage : public GRefCountBase<GImage>, public GImageBase {
public:
    GImage();
    GImage(ImageFormat format, UPInt width, UPInt height);
    virtual ~GImage();

    static GImage *CreateImage(ImageFormat format, UPInt width, UPInt height);

    static GImage *ReadTga(GFile *pin, ImageFormat destFormat = Image_None);
    static GImage *ReadDDS(GFile *pin);
    static GImage *ReadJpeg(GFile *pin);
    static GImage *ReadSwfJpeg2(GFile *pin);
    static GImage *ReadSwfJpeg2WithTables(GJPEGInput *pjin);
    static GImage *ReadSwfJpeg3(GFile *pin);
};

#endif
