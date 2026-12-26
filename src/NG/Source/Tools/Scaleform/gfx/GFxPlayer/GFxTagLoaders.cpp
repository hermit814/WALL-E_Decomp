// GFxTagLoaders.cpp - functions that load the tags of SWF and GFX files

#include "GFxTagLoaders.h"
#include "GFxLoadProcess.h"
#include "GFxAction.h"
#include "GFxButton.h"
#include "GFxFontResource.h"
#include "GFxImageResource.h"
#include "GFxMorphCharacter.h"
#include "GFxMovieDef.h"
#include "GFxShape.h"
#include "GFxSprite.h"
#include "GFxStream.h"
#include "GImage.h"
#include "GJPEGUtil.h"
#include "string.h"
#include "zlib.h"

// Loaders of the tags in SWF files
GFx_TagLoader GFx_SWF_TagLoaderTable[GFx_SWF_TagLoaderTableSize] = {
    GFx_EndLoader,                             // 0
    0,                                         // 1
    GFx_DefineShapeLoader,                     // 2
    0,                                         // 3
    GFx_PlaceObject2Loader,                    // 4
    GFx_RemoveObject2Loader,                   // 5
    GFx_DefineBitsJpegLoader,                  // 6
    GFx_ButtonCharacterLoader,                 // 7
    GFx_JpegTablesLoader,                      // 8
    GFx_SetBackgroundColorLoader,              // 9
    GFx_DefineFontLoader,                      // 10
    GFx_DefineTextLoader,                      // 11
    GFx_DoActionLoader,                        // 12
    GFx_DefineFontInfoLoader,                  // 13
    0,                                         // 14
    0,                                         // 15
    0,                                         // 16
    0,                                         // 17
    0,                                         // 18
    0,                                         // 19
    GFx_DefineBitsLossless2Loader,             // 20
    GFx_DefineBitsJpeg2Loader,                 // 21
    GFx_DefineShapeLoader,                     // 22
    0,                                         // 23
    GFx_NullLoader,                            // 24
    0,                                         // 25
    GFx_PlaceObject2Loader,                    // 26
    0,                                         // 27
    GFx_RemoveObject2Loader,                   // 28
    0,                                         // 29
    0,                                         // 30
    0,                                         // 31
    GFx_DefineShapeLoader,                     // 32
    GFx_DefineTextLoader,                      // 33
    GFx_ButtonCharacterLoader,                 // 34
    GFx_DefineBitsJpeg3Loader,                 // 35
    GFx_DefineBitsLossless2Loader,             // 36
    GFx_DefineEditTextLoader,                  // 37
    0,                                         // 38
    GFx_SpriteLoader,                          // 39
    0,                                         // 40
    0,                                         // 41
    0,                                         // 42
    GFx_FrameLabelLoader,                      // 43
    0,                                         // 44
    0,                                         // 45
    GFx_DefineShapeMorphLoader,                // 46
    0,                                         // 47
    GFx_DefineFontLoader,                      // 48
    0,                                         // 49
    0,                                         // 50
    0,                                         // 51
    0,                                         // 52
    0,                                         // 53
    0,                                         // 54
    0,                                         // 55
    GFx_ExportLoader,                          // 56
    GFx_ImportLoader,                          // 57
    0,                                         // 58
    GFx_DoInitActionLoader,                    // 59
    0,                                         // 60
    0,                                         // 61
    GFx_DefineFontInfoLoader,                  // 62
    0,                                         // 63
    0,                                         // 64
    0,                                         // 65
    0,                                         // 66
    0,                                         // 67
    0,                                         // 68
    GFx_FileAttributesLoader,                  // 69
    GFx_PlaceObject2Loader,                    // 70
    GFx_ImportLoader,                          // 71
    0,                                         // 72
    0,                                         // 73
    GFx_CSMTextSettings,                       // 74
    GFx_DefineFontLoader,                      // 75
    0,                                         // 76
    GFx_MetadataLoader,                        // 77
    0,                                         // 78
    0,                                         // 79
    0,                                         // 80
    0,                                         // 81
    0,                                         // 82
    GFx_DefineShapeLoader,                     // 83
    GFx_DefineShapeMorphLoader,                // 84
};

// Loaders of the tags that gfxexport adds
GFx_TagLoader GFx_GFX_TagLoaderTable[GFx_GFX_TagLoaderTableSize] = {
    GFx_ExporterInfoLoader,                    // 1000
    GFx_DefineExternalImageLoader,             // 1001
    GFx_FontTextureInfoLoader,                 // 1002
    GFx_DefineExternalGradientImageLoader,     // 1003
    GFx_DefineGradientMapLoader,               // 1004
};

// Tag that is not needed
void GFx_NullLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {}

// Name of a frame
void GFx_FrameLabelLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_FrameLabel);
    char *ps = p->GetStream()->ReadString();
    p->AddFrameName(ps, p->GetLog());
    GFREE(ps);
}

void GFx_SetBackgroundColorLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_SetBackgroundColor);
    GASSERT(p);
    GFxSetBackgroundColor *t = p->AllocTag<GFxSetBackgroundColor>();
    t->Read(p);
    p->AddExecuteTag(t);
}

// ***** Images

// Tables for all JPEG images without tables of their own
void GFx_JpegTablesLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_JpegTables);
    // The tag can be empty
    if (tagInfo.TagLength > 0) {
        GJPEGInput *pjin = GJPEGInput::CreateSwfJpeg2HeaderOnly(p->GetUnderlyingFile());
        GASSERT(pjin);
        p->SetJpegLoader(pjin);
    }
}

// JPEG image that uses the common tables
void GFx_DefineBitsJpegLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineBitsJpeg);
    UInt16 characterId = p->ReadU16();
    GPtr<GImage> pimage;
    if (p->IsLoadingImageData()) {
        p->GetStream()->SyncFileStream();
        GJPEGInput *pjin = p->GetJpegLoader();
        if (!pjin) {
            pimage = *GImage::ReadJpeg(p->GetUnderlyingFile());
        } else {
            pjin->DiscardPartialBuffer();
            pimage = *GImage::ReadSwfJpeg2WithTables(pjin);
        }
    }
    p->AddImageResource(GFxResourceId(characterId), pimage);
}

// JPEG image with its own tables
void GFx_DefineBitsJpeg2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineBitsJpeg2);
    UInt16 characterId = p->ReadU16();
    p->LogParse("  GFx_DefineBitsJpeg2Loader: charid = %d pos = 0x%x\n", characterId, p->Tell());

    GPtr<GImage> pimage;
    if (p->IsLoadingImageData()) pimage = *GImage::ReadSwfJpeg2(p->GetUnderlyingFile());
    p->AddImageResource(GFxResourceId(characterId), pimage);
}

// Unpacks the data of the stream up to its end or until the buffer is full
void GFx_InflateWrapper(GFxStream *pinStream, void *buffer, int BufferBytes) {
    GASSERT(pinStream);
    GASSERT(buffer);
    GASSERT(BufferBytes > 0);

    int err;
    z_stream D_stream;
    D_stream.zalloc = 0;
    D_stream.zfree = 0;
    D_stream.opaque = 0;
    D_stream.next_in = 0;
    D_stream.avail_in = 0;
    D_stream.next_out = (Byte *)buffer;
    D_stream.avail_out = (uInt)BufferBytes;

    err = inflateInit(&D_stream);
    if (err != Z_OK) {
        pinStream->LogError("Error: GFx_InflateWrapper() InflateInit() returned %d\n", err);
        return;
    }

    // The input has a buffer of one byte, nothing behind the data is read
    UByte buf[1];
    for (;;) {
        buf[0] = pinStream->ReadU8();
        D_stream.next_in = &buf[0];
        D_stream.avail_in = 1;

        err = inflate(&D_stream, Z_SYNC_FLUSH);
        if (err == Z_STREAM_END) break;
        if (err != Z_OK) {
            pinStream->LogError("Error: GFx_InflateWrapper() Inflate() returned %d\n", err);
            break;
        }
    }

    err = inflateEnd(&D_stream);
    if (err != Z_OK) pinStream->LogError("Error: GFx_InflateWrapper() InflateEnd() return %d\n", err);
}

// 0xFF00 / alpha
static UInt16 GFx_UndoPremultiplyTable[256] = {
    0xFF00, 0xFF00, 0x7F80, 0x5500, 0x3FC0, 0x3300, 0x2A80, 0x246D, 0x1FE0, 0x1C55, 0x1980, 0x172E,
    0x1540, 0x139D, 0x1236, 0x1100, 0x0FF0, 0x0F00, 0x0E2A, 0x0D6B, 0x0CC0, 0x0C24, 0x0B97, 0x0B16,
    0x0AA0, 0x0A33, 0x09CE, 0x0971, 0x091B, 0x08CB, 0x0880, 0x0839, 0x07F8, 0x07BA, 0x0780, 0x0749,
    0x0715, 0x06E4, 0x06B5, 0x0689, 0x0660, 0x0638, 0x0612, 0x05EE, 0x05CB, 0x05AA, 0x058B, 0x056C,
    0x0550, 0x0534, 0x0519, 0x0500, 0x04E7, 0x04CF, 0x04B8, 0x04A2, 0x048D, 0x0479, 0x0465, 0x0452,
    0x0440, 0x042E, 0x041C, 0x040C, 0x03FC, 0x03EC, 0x03DD, 0x03CE, 0x03C0, 0x03B2, 0x03A4, 0x0397,
    0x038A, 0x037E, 0x0372, 0x0366, 0x035A, 0x034F, 0x0344, 0x033A, 0x0330, 0x0325, 0x031C, 0x0312,
    0x0309, 0x0300, 0x02F7, 0x02EE, 0x02E5, 0x02DD, 0x02D5, 0x02CD, 0x02C5, 0x02BD, 0x02B6, 0x02AF,
    0x02A8, 0x02A0, 0x029A, 0x0293, 0x028C, 0x0286, 0x0280, 0x0279, 0x0273, 0x026D, 0x0267, 0x0262,
    0x025C, 0x0256, 0x0251, 0x024C, 0x0246, 0x0241, 0x023C, 0x0237, 0x0232, 0x022D, 0x0229, 0x0224,
    0x0220, 0x021B, 0x0217, 0x0212, 0x020E, 0x020A, 0x0206, 0x0202, 0x01FE, 0x01FA, 0x01F6, 0x01F2,
    0x01EE, 0x01EA, 0x01E7, 0x01E3, 0x01E0, 0x01DC, 0x01D9, 0x01D5, 0x01D2, 0x01CE, 0x01CB, 0x01C8,
    0x01C5, 0x01C2, 0x01BF, 0x01BC, 0x01B9, 0x01B6, 0x01B3, 0x01B0, 0x01AD, 0x01AA, 0x01A7, 0x01A5,
    0x01A2, 0x019F, 0x019D, 0x019A, 0x0198, 0x0195, 0x0192, 0x0190, 0x018E, 0x018B, 0x0189, 0x0186,
    0x0184, 0x0182, 0x0180, 0x017D, 0x017B, 0x0179, 0x0177, 0x0175, 0x0172, 0x0170, 0x016E, 0x016C,
    0x016A, 0x0168, 0x0166, 0x0164, 0x0162, 0x0160, 0x015E, 0x015D, 0x015B, 0x0159, 0x0157, 0x0155,
    0x0154, 0x0152, 0x0150, 0x014E, 0x014D, 0x014B, 0x0149, 0x0148, 0x0146, 0x0144, 0x0143, 0x0141,
    0x0140, 0x013E, 0x013C, 0x013B, 0x0139, 0x0138, 0x0136, 0x0135, 0x0133, 0x0132, 0x0131, 0x012F,
    0x012E, 0x012C, 0x012B, 0x012A, 0x0128, 0x0127, 0x0126, 0x0124, 0x0123, 0x0122, 0x0120, 0x011F,
    0x011E, 0x011D, 0x011B, 0x011A, 0x0119, 0x0118, 0x0116, 0x0115, 0x0114, 0x0113, 0x0112, 0x0111,
    0x0110, 0x010E, 0x010D, 0x010C, 0x010B, 0x010A, 0x0109, 0x0108, 0x0107, 0x0106, 0x0105, 0x0104,
    0x0103, 0x0102, 0x0101, 0x0100,
};

inline void UndoPremultiplyAlpha(UByte *argb, UByte alpha) {
    UInt coef = GFx_UndoPremultiplyTable[alpha];
    argb[0] = (UByte)((coef * ((argb[0] <= alpha) ? argb[0] : alpha)) >> 8);
    argb[1] = (UByte)((coef * ((argb[1] <= alpha) ? argb[1] : alpha)) >> 8);
    argb[2] = (UByte)((coef * ((argb[2] <= alpha) ? argb[2] : alpha)) >> 8);
}

// Colors of the image are divided by alpha; those of nearly transparent pixels are too rough for that and come from their neighbours
static void UndoAndFilterPremultiplied(GImage *pimage) {
    if (pimage->Format != GImage::Image_ARGB_8888) return;

    UInt x, y;
    UInt pitch = pimage->Width * 4 + 8;

    // Copy with a border of one pixel
    std::garray<UByte> buf;
    buf.resize((pimage->Height + 2) * pitch);
    if (buf.size() == 0) return;

    memset(&buf[0], 0, pitch);
    memset(&buf[(pimage->Height + 1) * pitch], 0, pitch);
    for (y = 0; y < pimage->Height; y++) {
        UByte *sl = &buf[(y + 1) * pitch];
        memcpy(sl + 4, pimage->GetScanline(y), pimage->Width * 4);
        sl[0] = sl[1] = sl[2] = sl[3] = 0;
        sl[pitch - 4] = sl[pitch - 3] = sl[pitch - 2] = sl[pitch - 1] = 0;
    }

    for (y = 0; y < pimage->Height; y++) {
        UByte *pdst = pimage->GetScanline(y);
        UByte *psrc = &buf[(y + 1) * pitch];
        for (x = 0; x < pimage->Width; x++) {
            UByte *p5 = psrc + x * 4 + 4;
            UByte *pi = pdst + x * 4;
            if (pi[3] < 16) {
                // 1 2 3
                // 4 5 6
                // 7 8 9
                UByte *p1 = p5 - pitch - 4;
                UByte *p2 = p5 - pitch;
                UByte *p3 = p5 - pitch + 4;
                UByte *p4 = p5 - 4;
                UByte *p6 = p5 + 4;
                UByte *p7 = p5 + pitch - 4;
                UByte *p8 = p5 + pitch;
                UByte *p9 = p5 + pitch + 4;

                UInt den = p1[3] + p2[3] + p3[3] + p4[3] + p5[3] + p6[3] + p7[3] + p8[3] + p9[3];
                if (den) {
                    UInt r = ((p1[0] + p2[0] + p3[0] + p4[0] + p5[0] + p6[0] + p7[0] + p8[0] + p9[0]) * 256) / den;
                    UInt g = ((p1[1] + p2[1] + p3[1] + p4[1] + p5[1] + p6[1] + p7[1] + p8[1] + p9[1]) * 256) / den;
                    UInt b = ((p1[2] + p2[2] + p3[2] + p4[2] + p5[2] + p6[2] + p7[2] + p8[2] + p9[2]) * 256) / den;
                    pi[0] = (UByte)((r > 255) ? 255 : r);
                    pi[1] = (UByte)((g > 255) ? 255 : g);
                    pi[2] = (UByte)((b > 255) ? 255 : b);
                }
            } else {
                UndoPremultiplyAlpha(pi, pi[3]);
            }
        }
    }
}

// JPEG image with alpha
void GFx_DefineBitsJpeg3Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineBitsJpeg3);
    UInt16 characterId = p->ReadU16();
    p->LogParse("  GFx_DefineBitsJpeg3Loader: charid = %d pos = 0x%x\n", characterId, p->Tell());

    UInt jpegSize = p->ReadU32();
    UPInt alphaPosition = jpegSize + p->Tell();

    GPtr<GImage> pimage;
    if (p->IsLoadingImageData()) {
        pimage = *GImage::ReadSwfJpeg3(p->GetUnderlyingFile());

        // The alpha values are packed behind the image
        p->SetPosition(alphaPosition);
        int bufferBytes = pimage->Width * pimage->Height;
        UByte *buffer = (UByte *)GALLOC(bufferBytes);
        GFx_InflateWrapper(p->GetStream(), buffer, bufferBytes);
        for (int i = 0; i < bufferBytes; i++) pimage->pData[4 * i + 3] = buffer[i];

        UndoAndFilterPremultiplied(pimage);
        GFREE(buffer);
    }
    p->AddImageResource(GFxResourceId(characterId), pimage);
}

// Images without losses, with and without alpha
void GFx_DefineBitsLossless2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineBitsLossless || tagInfo.TagType == GFxTag_DefineBitsLossless2);

    UInt16 characterId = p->ReadU16();
    UByte BitmapFormat = p->ReadU8(); // 3 = 8 bits with a palette, 4 = 16 bits, 5 = 32 bits
    UInt16 width = p->ReadU16();
    UInt16 height = p->ReadU16();

    p->LogParse("  DefBitsLossless2: tagInfo.TagType = %d, id = %d, fmt = %d, w = %d, h = %d\n", tagInfo.TagType, characterId, BitmapFormat, width, height);

    GPtr<GImage> pimage;
    if (p->IsLoadingImageData()) {
        if (tagInfo.TagType == GFxTag_DefineBitsLossless) {
            // Without alpha
            pimage = *GImage::CreateImage(GImage::Image_RGB_888, width, height);

            if (BitmapFormat == 3) {
                int colorTableSize = p->ReadU8();
                colorTableSize += 1;
                int pitch = (width + 3) & ~3;

                int BufferBytes = colorTableSize * 3 + pitch * height;
                UByte *buffer = (UByte *)GALLOC(BufferBytes);
                GFx_InflateWrapper(p->GetStream(), buffer, BufferBytes);
                GASSERT(p->Tell() <= p->GetTagEndPosition());
                UByte *ColorTable = buffer;

                for (int j = 0; j < height; j++) {
                    UByte *ImageInRow = buffer + colorTableSize * 3 + j * pitch;
                    UByte *ImageOutRow = pimage->GetScanline(j);
                    for (int i = 0; i < width; i++) {
                        UByte pixel = ImageInRow[i];
                        ImageOutRow[i * 3 + 0] = ColorTable[pixel * 3 + 0];
                        ImageOutRow[i * 3 + 1] = ColorTable[pixel * 3 + 1];
                        ImageOutRow[i * 3 + 2] = ColorTable[pixel * 3 + 2];
                    }
                }
                GFREE(buffer);
            } else if (BitmapFormat == 4) {
                int pitch = (width * 2 + 3) & ~3;

                int BufferBytes = pitch * height;
                UByte *buffer = (UByte *)GALLOC(BufferBytes);
                GFx_InflateWrapper(p->GetStream(), buffer, BufferBytes);
                GASSERT(p->Tell() <= p->GetTagEndPosition());

                for (int j = 0; j < height; j++) {
                    UByte *ImageInRow = buffer + j * pitch;
                    UByte *ImageOutRow = pimage->GetScanline(j);
                    for (int i = 0; i < width; i++) {
                        UInt16 pixel = ImageInRow[i * 2] | (ImageInRow[i * 2 + 1] << 8);
                        // 5 bits for each color
                        ImageOutRow[i * 3 + 0] = (pixel >> 7) & 0xF8;
                        ImageOutRow[i * 3 + 1] = (pixel >> 2) & 0xF8;
                        ImageOutRow[i * 3 + 2] = (pixel << 3) & 0xF8;
                    }
                }
                GFREE(buffer);
            } else if (BitmapFormat == 5) {
                int pitch = width * 4;

                int BufferBytes = pitch * height;
                UByte *buffer = (UByte *)GALLOC(BufferBytes);
                GFx_InflateWrapper(p->GetStream(), buffer, BufferBytes);
                GASSERT(p->Tell() <= p->GetTagEndPosition());

                for (int j = 0; j < height; j++) {
                    UByte *ImageInRow = buffer + j * pitch;
                    UByte *ImageOutRow = pimage->GetScanline(j);
                    for (int i = 0; i < width; i++) {
                        UByte a = ImageInRow[i * 4 + 0];
                        UByte r = ImageInRow[i * 4 + 1];
                        UByte g = ImageInRow[i * 4 + 2];
                        UByte b = ImageInRow[i * 4 + 3];
                        ImageOutRow[i * 3 + 0] = r;
                        ImageOutRow[i * 3 + 1] = g;
                        ImageOutRow[i * 3 + 2] = b;
                        a = a; // Not used
                    }
                }
                GFREE(buffer);
            }
        } else {
            // With alpha
            GASSERT(tagInfo.TagType == GFxTag_DefineBitsLossless2);
            pimage = *GImage::CreateImage(GImage::Image_ARGB_8888, width, height);

            if (BitmapFormat == 3) {
                int colorTableSize = p->ReadU8();
                colorTableSize += 1;
                int pitch = (width + 3) & ~3;

                int BufferBytes = colorTableSize * 4 + pitch * height;
                UByte *buffer = (UByte *)GALLOC(BufferBytes);
                GFx_InflateWrapper(p->GetStream(), buffer, BufferBytes);
                GASSERT(p->Tell() <= p->GetTagEndPosition());
                UByte *ColorTable = buffer;

                for (int j = 0; j < height; j++) {
                    UByte *ImageInRow = buffer + colorTableSize * 4 + j * pitch;
                    UByte *ImageOutRow = pimage->GetScanline(j);
                    for (int i = 0; i < width; i++) {
                        UByte pixel = ImageInRow[i];
                        ImageOutRow[i * 4 + 0] = ColorTable[pixel * 4 + 0];
                        ImageOutRow[i * 4 + 1] = ColorTable[pixel * 4 + 1];
                        ImageOutRow[i * 4 + 2] = ColorTable[pixel * 4 + 2];
                        ImageOutRow[i * 4 + 3] = ColorTable[pixel * 4 + 3];
                    }
                }
                GFREE(buffer);
            } else if (BitmapFormat == 4) {
                int pitch = (width * 2 + 3) & ~3;

                int BufferBytes = pitch * height;
                UByte *buffer = (UByte *)GALLOC(BufferBytes);
                GFx_InflateWrapper(p->GetStream(), buffer, BufferBytes);
                GASSERT(p->Tell() <= p->GetTagEndPosition());

                for (int j = 0; j < height; j++) {
                    UByte *ImageInRow = buffer + j * pitch;
                    UByte *ImageOutRow = pimage->GetScanline(j);
                    for (int i = 0; i < width; i++) {
                        UInt16 pixel = ImageInRow[i * 2] | (ImageInRow[i * 2 + 1] << 8);
                        ImageOutRow[i * 4 + 0] = 255;
                        ImageOutRow[i * 4 + 1] = (pixel >> 7) & 0xF8;
                        ImageOutRow[i * 4 + 2] = (pixel >> 2) & 0xF8;
                        ImageOutRow[i * 4 + 3] = (pixel << 3) & 0xF8;
                    }
                }
                GFREE(buffer);
            } else if (BitmapFormat == 5) {
                // Has the size of the image already, only the order is different
                GFx_InflateWrapper(p->GetStream(), pimage->pData, width * height * 4);
                GASSERT(p->Tell() <= p->GetTagEndPosition());
                for (int j = 0; j < height; j++) {
                    UByte *ImageRow = pimage->GetScanline(j);
                    for (int i = 0; i < width; i++) {
                        UByte a = ImageRow[i * 4 + 0];
                        UByte r = ImageRow[i * 4 + 1];
                        UByte g = ImageRow[i * 4 + 2];
                        UByte b = ImageRow[i * 4 + 3];
                        ImageRow[i * 4 + 0] = r;
                        ImageRow[i * 4 + 1] = g;
                        ImageRow[i * 4 + 2] = b;
                        ImageRow[i * 4 + 3] = a;
                    }
                }
                UndoAndFilterPremultiplied(pimage);
            }
        }
    }
    p->AddImageResource(GFxResourceId(characterId), pimage);
}

// ***** Characters

void GFx_DefineShapeLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineShape || tagInfo.TagType == GFxTag_DefineShape2 || tagInfo.TagType == GFxTag_DefineShape3 || tagInfo.TagType == GFxTag_DefineShape4);

    UInt16 characterId = p->ReadU16();
    p->LogParse("  ShapeLoader: id = %d\n", characterId);

    GPtr<GFxShapeCharacterDef> ch = *new GFxShapeCharacterDef;
    ch->Read(p, tagInfo.TagType, true);

    p->LogParse("  bound rect:");
    p->GetStream()->LogParseClass(ch->GetBound());

    p->AddResource(GFxResourceId(characterId), ch);
}

void GFx_DefineShapeMorphLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineShapeMorph || tagInfo.TagType == GFxTag_DefineShapeMorph2);
    UInt16 characterId = p->ReadU16();

    p->LogParse("  ShapeMorphLoader: id = %d\n", characterId);

    GPtr<GFxMorphCharacterDef> morph = *new GFxMorphCharacterDef;
    morph->Read(p, tagInfo.TagType, true);
    p->AddResource(GFxResourceId(characterId), morph);
}

// ***** Fonts

void GFx_DefineFontLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineFont || tagInfo.TagType == GFxTag_DefineFont2 || tagInfo.TagType == GFxTag_DefineFont3);

    UInt16 fontId = p->ReadU16();
    p->LogParse("  Font: id = %d\n", fontId);

    GPtr<GFxFontData> pf = *new GFxFontData;
    pf->Read(p, tagInfo.TagType);
    p->AddFontDataResource(GFxResourceId(fontId), pf);
}

// Character codes of an old font
void GFx_DefineFontInfoLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineFontInfo || tagInfo.TagType == GFxTag_DefineFontInfo2);

    UInt16 fontId = p->ReadU16();
    GFxFontData *pfd = p->GetDataDef()->GetFontData(GFxResourceId(fontId));
    if (pfd) pfd->ReadFontInfo(p->GetStream(), tagInfo.TagType);
    else p->LogError("GFx_DefineFontInfoLoader: can't find GFxFontResource w/ id %d\n", fontId);
}

// ***** Display list

void GFx_PlaceObject2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_PlaceObject || tagInfo.TagType == GFxTag_PlaceObject2 || tagInfo.TagType == GFxTag_PlaceObject3);

    if (tagInfo.TagType == GFxTag_PlaceObject) p->LogParse("  PlaceObject\n");
    else if (tagInfo.TagType == GFxTag_PlaceObject2) p->LogParse("  PlaceObject2\n");
    else if (tagInfo.TagType == GFxTag_PlaceObject3) p->LogParse("  PlaceObject3\n");

    GFxPlaceObject2 *ch = p->AllocTag<GFxPlaceObject2>();
    ch->Read(p, tagInfo.TagType);
    p->AddExecuteTag(ch);
}

// Movie clip with its own frames
void GFx_SpriteLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_Sprite);

    int characterId = p->ReadU16();
    p->LogParse("  sprite\n  char id = %d\n", characterId);

    GPtr<GFxSpriteDef> ch = *new GFxSpriteDef(p->GetDataDef());
    ch->Read(p, GFxResourceId(characterId));
    p->AddCharacter(GFxResourceId(characterId), ch);
}

void GFx_EndLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_End);
    GASSERT(p->Tell() == p->GetTagEndPosition());
}

void GFx_RemoveObject2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_RemoveObject || tagInfo.TagType == GFxTag_RemoveObject2);

    GFxRemoveObject2 *t = p->AllocTag<GFxRemoveObject2>();
    t->Read(p, tagInfo.TagType);
    p->LogParse("  RemoveObject2(%d)\n", t->GetDepth());
    p->AddExecuteTag(t);
}

// ***** Buttons

// Sounds of a button, for the sound handler
void GFx_ButtonSoundLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_ButtonSound);
    int buttonCharacterId = p->ReadU16();
    p->LogError("Error: ButtonDef %d referenced in ButtonSound tag not found", buttonCharacterId);
}

void GFx_ButtonCharacterLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_ButtonCharacter || tagInfo.TagType == GFxTag_ButtonCharacter2);

    int characterId = p->ReadU16();
    p->LogParse("  button GFxCharacter loader: CharId = %d\n", characterId);

    GPtr<GFxButtonCharacterDef> ch = *new GFxButtonCharacterDef;
    ch->Read(p, tagInfo.TagType);
    p->AddResource(GFxResourceId(characterId), ch);
}

// ***** Export and import

void GFx_ExportLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_Export);

    UInt count = p->ReadU16();
    p->LogParse("  export: count = %d\n", count);

    for (UInt i = 0; i < count; i++) {
        UInt16 id = p->ReadU16();
        char *psymbolName = p->GetStream()->ReadString();
        p->LogParse("  export: id = %d, name = %s\n", id, psymbolName);

        GFxResourceHandle hres;
        GFxResourceId rid(id);
        if (p->GetResourceHandle(&hres, rid)) p->GetDataDef()->ExportResource(GFxString(psymbolName), rid, hres);
        else p->LogError("Export error: don't know how to export GFxResource '%s'\n", psymbolName);

        GFREE(psymbolName);
    }
}

void GFx_ImportLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_Import || tagInfo.TagType == GFxTag_Import2);

    GFxStream *pin = p->GetStream();
    GFxMovieDataDef *pdef = p->GetDataDef();
    char *psourceUrl = pin->ReadString();
    int count = pin->ReadU16();
    p->LogParse((tagInfo.TagType != GFxTag_Import2) ? "  importAssets: SourceUrl = %s, count = %d\n" : "  importAssets2: SourceUrl = %s, count = %d\n", psourceUrl, count);

    // The new tag has one more number
    if (tagInfo.TagType == GFxTag_Import2) p->ReadU16();

    GFxImportData *pimportData = new GFxImportData(psourceUrl, pdef->GetLoadingFrame());
    for (int i = 0; i < count; i++) {
        UInt16 id = pin->ReadU16();
        char *psymbolName = pin->ReadString();
        p->LogParse("  import: id = %d, name = %s\n", id, psymbolName);

        pimportData->AddSymbol(psymbolName, id);
        pdef->AddImportResource(GFxResourceId(id), pimportData);
        GFREE(psymbolName);
    }
    pdef->AddImport(pimportData);
    GFREE(psourceUrl);

    // Actions of the other movie run with this frame
    GFxInitImportActions *ptag = p->AllocTag<GFxInitImportActions>();
    ptag->SetImportIndex((UInt)pdef->ImportData.size() - 1);
    p->AddInitAction(GFxResourceId(), ptag);
}

// ***** Data of the file

void GFx_FileAttributesLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_FileAttributes);

    UInt attrs = p->ReadU16();
    p->GetDataDef()->SetFileAttributes(attrs);

    if (attrs) {
        p->LogParse("  fileAttr:");
        char separator = ' ';
        if (attrs & 0x0001) {
            p->LogParse("%cUseNetwork", separator);
            separator = ',';
        }
        if (attrs & 0x0010) {
            p->LogParse("%cHasMetadata", separator);
            separator = ',';
        }
        p->LogParse("\n");
    }
}

void GFx_MetadataLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_Metadata);

    int size = p->GetTagEndPosition() - p->Tell();
    UByte *pbuff = (UByte *)GALLOC(size + 1);
    if (pbuff) {
        for (int i = 0; i < size; i++) pbuff[i] = p->ReadU8();
        p->GetDataDef()->SetMetadata(pbuff, size);

        // The text for the log can't be longer
        pbuff[std::gmin<int>(size, 255)] = 0;
        p->LogParse("  metadata: %s\n", (const char *)pbuff);
        GFREE(pbuff);
    }
}

// ***** Tags of gfxexport

// Is read together with the header of the file
void GFx_ExporterInfoLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_ExporterInfo);
}

static GFxResourceHandle GFx_CreateImageFileResourceHandle(GFxLoadProcess *p, GFxResourceId rid, const char *pimageFileName, const char *pimageExportName, UInt16 bitmapFormat, UInt16 targetWidth,
                                                           UInt16 targetHeight) {
    GFxResourceHandle rh;
    GPtr<GFxImageFileInfo> pfi = *new GFxImageFileInfo;
    if (pfi) {
        pfi->FileName = pimageFileName;
        pfi->ExportName = pimageExportName;
        pfi->pExporterInfo = p->GetExporterInfo();
        pfi->Format = (GFxFileConstants::FileFormatType)bitmapFormat;
        pfi->TargetWidth = targetWidth;
        pfi->TargetHeight = targetHeight;
        if (rid.GetIdType() == GFxResourceId::IdType_FontImage) pfi->Use = GFxResource::Use_FontTexture;

        rh = p->AddDataResource(rid, GFxImageFileResourceCreator::CreateImageFileResourceData(pfi));
    }
    return rh;
}

void GFx_DefineExternalImageLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineExternalImage);

    GFxStream *pin = p->GetStream();
    UInt bitmapResourceId = p->ReadU16();
    UInt16 bitmapFormat = p->ReadU16();
    UInt16 targetWidth = p->ReadU16();
    UInt16 targetHeight = p->ReadU16();
    char *pimageExportName = pin->ReadStringWithLength();
    char *pimageFileName = pin->ReadStringWithLength();

    pin->LogParse("  DefineExternalImage: tagInfo.TagType = %d, id = 0x%X, fmt = %d, name = '%s', exp = '%s', w = %d, h = %d\n", tagInfo.TagType, bitmapResourceId, bitmapFormat, pimageFileName,
                  pimageExportName, targetWidth, targetHeight);

    GFx_CreateImageFileResourceHandle(p, GFxResourceId(bitmapResourceId), pimageFileName, pimageExportName, bitmapFormat, targetWidth, targetHeight);

    if (pimageFileName) GFREE(pimageFileName);
    if (pimageExportName) GFREE(pimageExportName);
}

// Image with the glyphs of fonts
void GFx_FontTextureInfoLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_FontTextureInfo);

    GFxStream *pin = p->GetStream();
    UInt textureId = p->ReadU32();
    UInt16 bitmapFormat = pin->ReadU16();
    char *pimageFileName = pin->ReadStringWithLength();

    // Configuration that the glyphs were packed with
    GFxFontPackParams::TextureConfig config;
    config.TextureWidth = pin->ReadU16();
    config.TextureHeight = pin->ReadU16();
    config.PadPixels = pin->ReadU8();
    config.NominalSize = pin->ReadU16();

    pin->LogParse("  FontTextureInfo: tagInfo.TagType = %d, id = 0x%X, fmt = %d, name = '%s', w = %d, h = %d\n", tagInfo.TagType, textureId, bitmapFormat, pimageFileName, config.TextureWidth, config.TextureHeight);

    GFxResourceHandle rh = GFx_CreateImageFileResourceHandle(p, GFxResourceId(textureId), pimageFileName, "", bitmapFormat, config.TextureWidth, config.TextureHeight);

    std::garray<GPtr<GFxTextureGlyph> > texGlyphsInTexture;
    UInt numTexGlyphs = pin->ReadU16();
    UInt i;
    pin->LogParse("  PadPixels = %d, nominal glyph size = %d, numTexGlyphs = %d\n", config.PadPixels, config.NominalSize, numTexGlyphs);

    for (i = 0; i < numTexGlyphs; ++i) {
        Float uvBoundsLeft = pin->ReadFloat();
        Float uvBoundsTop = pin->ReadFloat();
        Float uvBoundsRight = pin->ReadFloat();
        Float uvBoundsBottom = pin->ReadFloat();
        Float uvOriginX = pin->ReadFloat();
        Float uvOriginY = pin->ReadFloat();

        pin->LogParse("  TEXGLYPH[%d]: uvBnd.Left = %f, uvBnd.Top = %f, uvBnd.Right = %f, uvBnd.Bottom = %f\n", i, uvBoundsLeft, uvBoundsTop, uvBoundsRight, uvBoundsBottom);
        pin->LogParse("                uvOrigin.x = %f, uvOrigin.y = %f\n", uvOriginX, uvOriginY);

        GPtr<GFxTextureGlyph> ptg = *new GFxTextureGlyph;
        ptg->SetImageResource(rh);
        ptg->UvBounds = GRect<Float>(uvBoundsLeft, uvBoundsTop, uvBoundsRight, uvBoundsBottom);
        ptg->UvOrigin = GPoint<Float>(uvOriginX, uvOriginY);
        texGlyphsInTexture.push_back(ptg);
    }

    UInt numFonts = pin->ReadU16();
    pin->LogParse("  NumFonts = %d\n", numFonts);

    for (i = 0; i < numFonts; ++i) {
        UInt16 fontId = pin->ReadU16();
        GFxFontData *pfd = p->GetDataDef()->GetFontData(GFxResourceId(fontId));
        if (pfd) {
            GPtr<GFxTextureGlyphData> tgd = pfd->GetTextureGlyphData();
            if (!tgd) {
                // First image of this font
                tgd = *new GFxTextureGlyphData(pfd->GetGlyphShapeCount(), true);
                if (tgd) {
                    tgd->SetTextureConfig(config);
                    pfd->SetTextureGlyphData(tgd);
                }
            }
            if (tgd) tgd->AddTexture(GFxResourceId(textureId), rh);

            UInt numGlyphsInFont = pin->ReadU16();
            for (UInt i = 0; i < numGlyphsInFont; ++i) {
                UInt indexInFont = pin->ReadU16();
                UInt indexInTexture = pin->ReadU16();
                if (tgd) tgd->AddTextureGlyph(indexInFont, *texGlyphsInTexture[indexInTexture]);
            }
        }
    }
    pin->LogParse("\n");

    if (pimageFileName) GFREE(pimageFileName);
}

void GFx_DefineExternalGradientImageLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    GASSERT(tagInfo.TagType == GFxTag_DefineExternalGradient);

    GFxStream *pin = p->GetStream();
    UInt16 gradientId = pin->ReadU16();
    UInt bitmapResourceId = gradientId | GFxResourceId::IdType_GradientImage;
    UInt16 bitmapFormat = pin->ReadU16();
    UInt16 gradientSize = pin->ReadU16();
    char *pimageFileName = pin->ReadStringWithLength();

    pin->LogParse("  DefineExternalGradientImage: tagInfo.TagType = %d, id = 0x%X, fmt = %d, name = '%s', size = %d\n", tagInfo.TagType, bitmapResourceId, bitmapFormat, pimageFileName, gradientSize);

    GFx_CreateImageFileResourceHandle(p, GFxResourceId(bitmapResourceId), pimageFileName, "", bitmapFormat, gradientSize, gradientSize);

    if (pimageFileName) GFREE(pimageFileName);
}

void GFx_DefineGradientMapLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) { p->LogWarning("Deprecated tag 1004 - DefineGradientMapLoader encountered, ignored\n"); }
