#ifndef INC_GFXIMAGERESOURCE_H
#define INC_GFXIMAGERESOURCE_H

#include "GImage.h"
#include "GImageInfo.h"
#include "GFxString.h"
#include "GFxLoader.h"
#include "GFxResource.h"

struct GFxExporterInfo {
    enum ExportFlagsType { EXF_GlyphTexturesExported = 0x01, EXF_GradientTexturesExported = 0x02 };
    GFxFileConstants::FileFormatType Format;
    const char *pPrefix;
    const char *pSWFName;
    UInt16 Version;
    UInt ExportFlags;
};

struct GFxResourceFileInfo : public GRefCountBase<GFxResourceFileInfo> {
    GFxFileConstants::FileFormatType Format;
    const GFxExporterInfo *pExporterInfo;
    GFxString FileName;
    GFxResourceFileInfo() {
        Format = GFxFileConstants::File_Unknown;
        pExporterInfo = 0;
    }
    GFxResourceFileInfo(const GFxResourceFileInfo &other) : GRefCountBase<GFxResourceFileInfo>(), FileName(other.FileName) {
        Format = other.Format;
        pExporterInfo = other.pExporterInfo;
    }
    UPInt GetHashCode() const {
        UPInt fileNameHash = GFxString::BernsteinHashFunction(FileName.ToCStr(), FileName.GetSize());
        return fileNameHash ^ (UPInt)Format;
    }
};
//? GFxResourceFileInfo::~GFxResourceFileInfo()  debug 0x68  GFxLoadProcess

struct GFxImageFileInfo : public GFxResourceFileInfo {
    UInt16 TargetWidth;
    UInt16 TargetHeight;
    GFxResource::ResourceUse Use;
    GFxString ExportName;
    GFxImageFileInfo() {
        TargetHeight = 0;
        Use = GFxResource::Use_Bitmap;
    }
    GFxImageFileInfo(const GFxImageFileInfo &other) : GFxResourceFileInfo(other) {
        TargetWidth = other.TargetWidth;
        TargetHeight = other.TargetHeight;
        Use = other.Use;
    }
};
//? GFxImageFileInfo::~GFxImageFileInfo()  debug 0x68  GFxLoadProcess

struct GFxImageCreateInfo {
    enum InputType { Input_None, Input_Image, Input_File };
    InputType Type;
    GFxResource::ResourceUse Use;
    const char *pExportName;
    union {
        GImage *pImage;
        GFxImageFileInfo *pFileInfo;
    };
    GFxFileOpener *pFileOpener;
    GFxRenderConfig *pRenderConfig;
    void SetType(InputType type) { Type = type; }
    GFxImageCreateInfo(GImage *pimage, GFxResource::ResourceUse use = GFxResource::Use_Bitmap, GFxRenderConfig *prenderConfig = 0) {
        Type = Input_Image;
        pImage = pimage;
        pExportName = 0;
        Use = use;
        pFileOpener = 0;
        pRenderConfig = prenderConfig;
    }
    GFxImageCreateInfo() {
        Type = Input_None;
        pImage = 0;
        pExportName = 0;
        Use = GFxResource::Use_None;
        pFileOpener = 0;
        pRenderConfig = 0;
    }
    void SetStates(GFxFileOpener *pfileOpener, GFxRenderConfig *prenderConfig) { pFileOpener = pfileOpener; pRenderConfig = prenderConfig; }
    void SetImage(GImage *pimage) { GASSERT(Type == Input_Image); pImage = pimage; }
};
//? GFxImageCreateInfo::GFxImageCreateInfo(GImage *, GFxResource::ResourceUse, GFxRenderConfig *)  debug 0x24  debug GFxFontGlyphPacker

struct GFxImageResource : public GFxResource {
    GPtr<GImageInfoBase> pImageInfo;
    GFxResourceKey Key;
    GFxResource::ResourceUse UseType;
    virtual GFxResourceKey GetKey() { return Key; }
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_Image, UseType); }
    static GFxResourceKey CreateImageFileKey(GFxImageFileInfo *, GFxFileOpener *, GFxImageCreator *);
    GFxImageResource(GImageInfoBase *pimageInfo, ResourceUse use = Use_Bitmap) { pImageInfo = pimageInfo; UseType = use; }
    GFxImageResource(GImageInfoBase *pimageInfo, const GFxResourceKey &key, ResourceUse use = Use_Bitmap) { pImageInfo = pimageInfo; Key = key; UseType = use; }
    GImageInfoBase *GetImageInfo() const { return pImageInfo; }
    UInt GetWidth() const { return pImageInfo ? pImageInfo->GetWidth() : 0; }
    UInt GetHeight() const { return pImageInfo ? pImageInfo->GetHeight() : 0; }
};
//? GFxImageResource::GFxImageResource(GImageInfoBase *, GFxResource::ResourceUse)  debug 0x74  debug GFxFontGlyphPacker
//? GFxImageResource::GFxImageResource(GImageInfoBase *, const GFxResourceKey &, GFxResource::ResourceUse)  debug 0x8c  debug GFxLoadProcess
//? GFxImageResource::~GFxImageResource()  debug 0x74  GFxFontGlyphPacker

#endif
