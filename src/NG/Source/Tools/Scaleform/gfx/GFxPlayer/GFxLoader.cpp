// GFxLoader.cpp - interface for loading movies, and the default states for opening files and making images

#include "GFxLoader.h"
#include "GFxLoaderImpl.h"
#include "GFxImageResource.h"
#include "GFxLog.h"
#include "GFxRenderConfig.h"

// ***** GFxFileOpener

GFile *GFxFileOpener::OpenFile(const char *purl) {
    return new GBufferedFile(GPtr<GSysFile>(*new GSysFile(purl, GFileConstants::Open_Read)));
}

SInt64 GFxFileOpener::GetFileModifyTime(const char *purl) {
    GFileStat fileStat;
    if (GSysFile::GetFileStat(&fileStat, purl)) return fileStat.ModifyTime;
    return -1;
}

// Opens a file and reports errors to the log
GFile *GFxFileOpener::OpenFileEx(const char *pfilename, GFxLog *plog) {
    GFile *pin = OpenFile(pfilename);
    int errCode = 0x10;
    if (pin) errCode = pin->GetErrorCode();

    if (!pin || errCode) {
        if (plog) plog->LogError("Error: GFxLoader failed to open '%s'\n", pfilename);
        if (pin) pin->Release();
        return 0;
    }
    return pin;
}

// ***** GFxURLBuilder

// Joins the path of the parent and the file name
void GFxURLBuilder::DefaultBuildURL(GFxString *ppath, const LocationInfo &loc) {
    if (IsPathAbsolute(loc.FileName)) {
        *ppath = loc.FileName;
    } else {
        UPInt length = loc.ParentPath.GetSize();
        if (length > 0) {
            *ppath = loc.ParentPath;

            UInt32 cend = loc.ParentPath[length - 1];
            if ((cend != '\\') && (cend != '/')) *ppath += "/";
            *ppath += loc.FileName;
        } else {
            *ppath = loc.FileName;
        }
    }
}

// Absolute are "http://", "c:\", "\\share" and "/", relative "directory/file", "./file" and "../file"
bool GFxURLBuilder::IsPathAbsolute(const char *putf8str) {
    if (!putf8str || !*putf8str) return true;

    UInt32 charVal = GUTF8Util::DecodeNextChar(&putf8str);
    if ((charVal == '/') || (charVal == '\\')) return true;

    while (charVal != 0) {
        if (charVal == ':') {
            // Protocol or drive
            charVal = GUTF8Util::DecodeNextChar(&putf8str);
            if ((charVal == '/') || (charVal == '\\')) return true;
        } else if ((charVal == '/') || (charVal == '\\')) {
            break;
        }
        charVal = GUTF8Util::DecodeNextChar(&putf8str);
    }
    return false;
}

// Removes the file name; false when there is no path
bool GFxURLBuilder::ExtractFilePath(GFxString *ppath) {
    SPInt length = (SPInt)ppath->GetLength();
    SPInt i;
    for (i = length - 1; i >= 0; i--) {
        UInt32 charVal = ppath->GetCharAt(i);
        if ((charVal == '/') || (charVal == '\\')) {
            *ppath = ppath->Substring(0, i + 1);
            break;
        }
    }
    return i >= 0;
}

// ***** GFxImageCreator

GImageInfoBase *GFxImageCreator::CreateImage(const GFxImageCreateInfo &info) {
    GPtr<GImage> pimage;
    UInt twidth, theight;

    switch (info.Type) {
        case GFxImageCreateInfo::Input_Image:
            pimage = info.pImage;
            twidth = pimage->Width;
            theight = pimage->Height;
            break;

        case GFxImageCreateInfo::Input_File: {
            GPtr<GFile> pfile = *info.pFileOpener->OpenFile(info.pFileInfo->FileName);
            if (!pfile) return 0;

            pimage = *LoadBuiltinImage(pfile, info.pFileInfo->Format, info.Use);
            if (!pimage) return 0;

            twidth = info.pFileInfo->TargetWidth;
            theight = info.pFileInfo->TargetHeight;
            break;
        }

        default: return new GImageInfo((GImage *)0);
    }

    // Image info with the image data
    if (IsKeepingImageData()) return new GImageInfo(pimage, twidth, theight);

    if (!info.pRenderConfig || !info.pRenderConfig->GetRenderer()) {
        GFC_DEBUG_WARNING(1, "GFxImageCreator::CreateImage failed, renderer not specified");
        return 0;
    }

    // The data is needed again when the textures get lost
    if (info.pRenderConfig->GetRendererCapBits() & GRenderer::Cap_CanLoseData) return new GImageInfo(pimage, twidth, theight);

    GPtr<GTexture> ptexture = *info.pRenderConfig->GetRenderer()->CreateTexture();
    if (!ptexture || !ptexture->InitTexture(pimage, twidth, theight)) return 0;
    return new GImageInfo(ptexture, twidth, theight);
}

GImage *GFxImageCreator::LoadBuiltinImage(GFile *pin, GFxFileConstants::FileFormatType format, GFxResource::ResourceUse use) {
    GImage *pimage = 0;

    switch (format) {
        case GFxFileConstants::File_TGA:
            pimage = GImage::ReadTga(pin, (use == GFxResource::Use_FontTexture) ? GImageBase::Image_A_8 : GImageBase::Image_None);
            break;
        case GFxFileConstants::File_DDS: pimage = GImage::ReadDDS(pin); break;
        case GFxFileConstants::File_JPEG: pimage = GImage::ReadJpeg(pin); break;
        default: break;
    }
    return pimage;
}

// ***** GFxLoader

inline void GFx_ValidateEvaluation() {}

GFxLoader::GFxLoader(GFxFileOpener *pfileOpener, UByte verboseParseFlags) {
    GFx_ValidateEvaluation();

    pStrongResourceLib = new GFxResourceLib();
    pImpl = new GFxLoaderImpl(pStrongResourceLib);
    if (pImpl) {
        SetFileOpener(pfileOpener);
        GPtr<GFxParseControl> pparseControl = *new GFxParseControl(verboseParseFlags);
        SetParseControl(pparseControl);
    }
}

// A second loader with the states of the first one. Not used by the player.
GFxLoader::GFxLoader(const GFxLoader &src) {
    pImpl = new GFxLoaderImpl(*src.pImpl);
    pStrongResourceLib = src.pStrongResourceLib;
    if (pStrongResourceLib) pStrongResourceLib->AddRef();
}

GFxLoader::~GFxLoader() {
    if (pImpl) pImpl->Release();
    if (pStrongResourceLib) pStrongResourceLib->Release();
}

GFxSharedState *GFxLoader::GetSharedImpl() const { return pImpl; }

bool GFxLoader::CheckTagLoader(int tagType) const { return pImpl ? pImpl->CheckTagLoader(tagType) : 0; }

GFxMovieDef *GFxLoader::CreateMovie(const char *pfilename, UInt loadConstants) {
    if (!pfilename || !*pfilename) return 0;
    return pImpl ? pImpl->CreateMovie(pfilename, loadConstants) : 0;
}
