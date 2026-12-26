// GFxLoaderImpl.cpp - loading of movies and images

#include "GFxLoaderImpl.h"
#include "GFxLoadProcess.h"
#include "GFxMovieDef.h"
#include "GFxImageResource.h"
#include "GFxFontCacheManager.h"
#include "GFxTaskManager.h"
#include "GImageInfo.h"
#include "GZlibFile.h"
#include "string.h"

// ***** GFxExporterInfoImpl

void GFxExporterInfoImpl::SetData(UInt16 version, GFxFileConstants::FileFormatType format, const char *pname, const char *pprefix, UInt flags) {
    SI.Version = version;
    SI.Format = format;
    Prefix = pprefix ? pprefix : "";
    SWFName = pname ? pname : "";
    SI.pSWFName = SWFName.ToCStr();
    SI.pPrefix = Prefix.ToCStr();
    SI.ExportFlags = flags;
}

void GFxExporterInfoImpl::ReadExporterInfoTag(GFxStream *pstream, GFxTagType tagType) {
    GASSERT(tagType == GFxTag_ExporterInfo);
    UInt flags = 0;
    UInt16 version = pstream->ReadU16();
    // The flags came with version 1.10
    if (version >= 0x10A) flags = pstream->ReadU32();
    UInt16 bitmapFormat = pstream->ReadU16();
    char *ppfx = pstream->ReadStringWithLength();
    char *pswfName = pstream->ReadStringWithLength();

    pstream->LogParse("  ExportInfo: tagType = %d, tool ver = %d.%d, imgfmt = %d, prefix = '%s', swfname = '%s', flags = 0x%X\n", tagType, version >> 8, version & 0xFF, bitmapFormat, ppfx, pswfName,
                      flags);

    SetData(version, (GFxFileConstants::FileFormatType)bitmapFormat, pswfName, ppfx, flags);
    GFREE(ppfx);
    GFREE(pswfName);
}

// ***** GFxLoaderImpl

GFxLoaderImpl::GFxLoaderImpl(GFxResourceLib *plib) {
    SetRefCountMode(RefCount_ThreadSafe);
    if (plib) pWeakResourceLib = plib->GetWeakLib();

    pSharedState = *new GFxSharedStateImpl(0);
    if (pSharedState) {
        // States that are there without the program
        pSharedState->SetLog(GPtr<GFxLog>(*new GFxLog));
        pSharedState->SetImageCreator(GPtr<GFxImageCreator>(*new GFxImageCreator));
        pSharedState->SetFontPackParams(0);
        pSharedState->SetFontCacheManager(GPtr<GFxFontCacheManager>(*new GFxFontCacheManager(true)));
    }
}

GFxLoaderImpl::GFxLoaderImpl(GFxLoaderImpl *psource) {
    SetRefCountMode(RefCount_ThreadSafe);
    pWeakResourceLib = psource->pWeakResourceLib;
    pSharedState = *new GFxSharedStateImpl(0);
    if (pSharedState) pSharedState->CopyStatesFrom(psource->pSharedState);
}

GFxLoaderImpl::~GFxLoaderImpl() {}

GFxMovieDef *GFxLoaderImpl::CreateMovie(const char *pfilename, UInt loadConstants) {
    GPtr<GFxLoadStates> pls = *new GFxLoadStates(this, 0, 0);
    // Nothing can be loaded without a library
    if (!pls->GetLib()) return 0;

    GFxURLBuilder::LocationInfo loc(GFxURLBuilder::File_Regular, pfilename);
    return CreateMovie_LoadState(pls, loc, loadConstants);
}

// ***** Tasks

// Loads the data of a SWF file
struct GFxMovieDataLoadTask : public GFxTask {
    GPtr<GFxMovieDataDef> pDef;
    GPtr<GFxLoadProcess> pLoadProcess;
    GPtr<GFxMovieBindProcess> pBindProcess;

    GFxMovieDataLoadTask(GFxMovieDataDef *pdef, GFxLoadProcess *plp, GFxMovieBindProcess *pbp) : GFxTask(Id_MovieDataLoad), pDef(pdef), pLoadProcess(plp), pBindProcess(pbp) {}
    virtual ~GFxMovieDataLoadTask() {}
    virtual void Execute() { pDef->Read(pLoadProcess, pBindProcess); }
    virtual void Abandon() {}
};

// Loads an image file as a movie
struct GFxMovieImageLoadTask : public GFxTask {
    GPtr<GFxMovieDataDef> pDef;
    GFxString FileName;
    GPtr<GFile> pImageFile;
    GFxFileConstants::FileFormatType ImageFormat;
    GPtr<GFxImageCreator> pImageCreator;
    GPtr<GFxRenderConfig> pRenderConfig;
    GPtr<GFxImageResource> pImageRes;

    GFxMovieImageLoadTask(GFxMovieDataDef *pdef, const GFxString &fileName, GFile *pin, GFxFileConstants::FileFormatType format, GFxImageCreator *pimageCreator, GFxRenderConfig *prenderConfig)
        : GFxTask(Id_MovieImageLoad), pDef(pdef), FileName(fileName), pImageFile(pin), ImageFormat(format), pImageCreator(pimageCreator), pRenderConfig(prenderConfig) {}

    virtual void Execute() {
        GPtr<GImage> pimage;
        GPtr<GImageInfoBase> pimageInfo;

        pimage = *GFxImageCreator::LoadBuiltinImage(pImageFile, ImageFormat, GFxResource::Use_Bitmap);
        if (pimage) {
            GFxImageCreateInfo ico(pimage, GFxResource::Use_None, pRenderConfig);
            pimageInfo = *pImageCreator->CreateImage(ico);
            if (pimageInfo) pImageRes = *new GFxImageResource(pimageInfo);
        }
        if (pImageRes) pDef->InitImageFileMovieDef(FileName.ToCStr(), pImageFile->GetLength(), pImageRes, true);
    }
    virtual void Abandon() {}
    bool LoadingSucceeded() const { return pImageRes.GetPtr() != 0; }
};

// Binds the resources of a movie
struct GFxMovieBindTask : public GFxTask {
    GPtr<GFxMovieBindProcess> pBindProcess;

    GFxMovieBindTask(GFxMovieBindProcess *pbp) : GFxTask(Id_MovieBind), pBindProcess(pbp) {}
    virtual ~GFxMovieBindTask() {}
    virtual void Execute() {
        while (pBindProcess->BindNextFrame() == GFxMovieBindProcess::Bind_InProgress) {}
        pBindProcess->FinishBinding();
    }
    virtual void Abandon() {}
};

GFxMovieDefImpl *GFxLoaderImpl::CreateMovie_LoadState(GFxLoadStates *pls, const GFxURLBuilder::LocationInfo &loc, UInt loadConstants) {
    GFxString fileName;
    pls->BuildURL(&fileName, loc);

    GFxResourceLib::BindHandle bh;
    GPtr<GFxMovieDataDef> pmd;
    GFxMovieDefImpl *pm = 0;
    GFxLog *plog = pls->GetLog();
    bool movieNeedsLoading = false;
    GFxMovieDataDef::MovieDataType mtype = GFxMovieDataDef::MT_Empty;
    GPtr<GFxMovieBindProcess> pbp;
    GPtr<GFxLoadProcess> plp;
    GPtr<GFile> pin;
    GFxFileConstants::FileFormatType format = GFxFileConstants::File_Unopened;

    // Everything that makes the data of the file different is a part of the key
    GFxImageCreator *pkeyImageCreator = pls->GetLoadTimeImageCreator(loadConstants);
    GFxFileOpener *pfileOpener = pls->GetFileOpener();
    SInt64 modifyTime = pfileOpener ? pfileOpener->GetFileModifyTime(fileName.ToCStr()) : 0;
    GFxResourceKey fileDataKey = GFxMovieDataDef::CreateMovieFileKey(fileName.ToCStr(), modifyTime, pfileOpener, pkeyImageCreator);

    if (pls->GetLib()->BindResourceKey(&bh, fileDataKey) == GFxResourceLib::RS_NeedsResolve) {
        pin = *pls->OpenFile(fileName.ToCStr());
        if (!pin) {
            GFxString s = GFxString("GFxLoader failed to open \"") + fileName + "\"\n";
            bh.CancelResolve(s.ToCStr());
            return 0;
        }

        format = DetectFileFormat(pin);
        switch (format) {
        case GFxFileConstants::File_SWF:
            if (loadConstants & GFxLoader::LoadDisableSWF) {
                GFxString s = GFxString("Error loading SWF file \"") + fileName + "\" - GFX file format expected\n";
                if (plog) plog->LogError(s.ToCStr());
                bh.CancelResolve(s.ToCStr());
                return 0;
            }
            // Fall through
        case GFxFileConstants::File_GFX:
            mtype = GFxMovieDataDef::MT_Flash;
            break;

        case GFxFileConstants::File_JPEG:
        case GFxFileConstants::File_PNG:
        case GFxFileConstants::File_TGA:
        case GFxFileConstants::File_DDS:
            if (loadConstants & GFxLoader::LoadImageFiles) {
                mtype = GFxMovieDataDef::MT_Image;
                break;
            }
            // Fall through

        case GFxFileConstants::File_Unknown:
        default: {
            GFxString s = GFxString("Unknown file format at URL \"") + fileName + "\"\n";
            if (plog) plog->LogError(s.ToCStr());
            bh.CancelResolve(s.ToCStr());
            return 0;
        }
        }

        if (mtype == GFxMovieDataDef::MT_Flash) {
            plp = *new GFxLoadProcess(pls, loadConstants);
            if (!plp->Initialize(pin)) {
                GFxString s = GFxString("Failed to load SWF file \"") + fileName + "\"\n";
                bh.CancelResolve(s.ToCStr());
                return 0;
            }
            pmd = *new GFxMovieDataDef(plp->GetProcessInfo(), fileDataKey);
            if (pmd) plp->SetDataDef(pmd);
        } else {
            pmd = *new GFxMovieDataDef(fileDataKey);
            if (pmd) pls->SetDataDef(pmd);
        }

        if (pmd) {
            // The movie is made before the data can be used by others
            if (!(loadConstants & GFxLoader::LoadOrdered)) pm = CreateMovieDefImpl(pls, pmd, loadConstants, (mtype == GFxMovieDataDef::MT_Flash) ? &pbp.GetRawRef() : 0);
            bh.ResolveResource(pmd);
        } else {
            GFxString s = GFxString("Failed to load SWF file \"") + fileName + "\"\n";
            bh.CancelResolve(s.ToCStr());
            return 0;
        }
        movieNeedsLoading = true;
    } else {
        pmd = *(GFxMovieDataDef *)bh.WaitForResolve();
        if (!pmd) {
            if (plog) plog->LogError("Error: %s", bh.GetResolveError());
            return 0;
        }
        mtype = pmd->MovieType;
        pls->SetDataDef(pmd);
    }

    if (!movieNeedsLoading || (loadConstants & GFxLoader::LoadOrdered)) pm = CreateMovieDefImpl(pls, pmd, loadConstants, (mtype == GFxMovieDataDef::MT_Flash) ? &pbp.GetRawRef() : 0);
    if (!pm) return 0;

    if (movieNeedsLoading) {
        if (mtype == GFxMovieDataDef::MT_Flash) {
            // The data is bound while it is loaded
            GFxMovieBindProcess *ploadBind = (loadConstants & GFxLoader::LoadOrdered) ? 0 : pbp.GetPtr();
            GPtr<GFxMovieDataLoadTask> ploadTask = *new GFxMovieDataLoadTask(pmd, plp, ploadBind);
            if (pls->GetTaskManager()) pls->GetTaskManager()->AddTask(ploadTask);
            else ploadTask->Execute();
            if (ploadBind) pbp = 0;
            plp = 0;
            pin = 0;
        } else {
            GPtr<GFxMovieImageLoadTask> ploadTask = *new GFxMovieImageLoadTask(pmd, fileName, pin, format, pls->GetBindStates()->pImageCreator, pls->GetRenderConfig());
            if (pls->GetTaskManager()) {
                pls->GetTaskManager()->AddTask(ploadTask);
            } else {
                ploadTask->Execute();
                if (!ploadTask->LoadingSucceeded()) {
                    if (pm) pm->Release();
                    return 0;
                }
                pm->BindingFrame = pmd->GetLoadingFrame();
                pm->BytesLoaded = pmd->GetFileBytes();
            }
        }
    }

    if (pbp) {
        GPtr<GFxMovieBindTask> pbindTask = *new GFxMovieBindTask(pbp);
        if (pls->GetTaskManager()) pls->GetTaskManager()->AddTask(pbindTask);
        else pbindTask->Execute();
    }
    return pm;
}

GFxMovieDefImpl *GFxLoaderImpl::CreateMovieDefImpl(GFxLoadStates *pls, GFxMovieDataDef *pmd, UInt loadConstants, GFxMovieBindProcess **ppbindProcess) {
    GFxResourceLib::BindHandle bh;
    GFxMovieDefImpl *pm;
    GFxMovieDefBindStates *pbindStates = pls->GetBindStates();
    GFxResourceKey movieImplKey = GFxMovieDefImpl::CreateMovieKey(pbindStates);
    GPtr<GFxMovieBindProcess> pbp;

    if (pls->GetLib()->BindResourceKey(&bh, movieImplKey) == GFxResourceLib::RS_NeedsResolve) {
        pm = new GFxMovieDefImpl(pbindStates, pls->pLoaderImpl, loadConstants, pls->pLoaderImpl->pSharedState, false);

        if (ppbindProcess) {
            *ppbindProcess = new GFxMovieBindProcess(pls, pm);
            if (!*ppbindProcess) {
                if (pm) {
                    pm->Release();
                    pm = 0;
                }
            }
        }

        if (pm) {
            bh.ResolveResource(pm);
        } else {
            GFxString s = GFxString("Failed to bind SWF file \"") + pmd->GetFileURL() + "\"\n";
            bh.CancelResolve(s.ToCStr());
            return 0;
        }
    } else {
        pm = (GFxMovieDefImpl *)bh.WaitForResolve();
        if (!pm) {
            if (pls->GetLog()) pls->GetLog()->LogError("Error: %s", bh.GetResolveError());
            return 0;
        }
    }
    return pm;
}

GFxMovieDefImpl *GFxLoaderImpl::CreateMovie_LoadState(GFxLoadStates *pls, GFxMovieDataDef *pmd, UInt loadConstants) {
    if (pmd) pls->SetDataDef(pmd);

    GFxResourceLib::BindHandle bh;
    GPtr<GFxMovieBindProcess> pbp;
    GFxMovieDefImpl *pm = CreateMovieDefImpl(pls, pmd, loadConstants, &pbp.GetRawRef());
    if (pbp) {
        GPtr<GFxMovieBindTask> pbindTask = *new GFxMovieBindTask(pbp);
        if (pls->GetTaskManager()) pls->GetTaskManager()->AddTask(pbindTask);
        else pbindTask->Execute();
    }
    return pm;
}

GFxFileConstants::FileFormatType GFxLoaderImpl::DetectFileFormat(GFile *pfile) {
    if (!pfile) return GFxFileConstants::File_Unopened;

    int pos = pfile->Tell();
    GFxFileConstants::FileFormatType format = GFxFileConstants::File_Unknown;
    UByte buffer[4] = {0, 0, 0, 0};
    if (pfile->Read(buffer, 4) <= 0) return format;

    switch (buffer[0]) {
    case 0x43:
    case 0x46:
        if ((buffer[1] == 0x57) && (buffer[2] == 0x53)) format = GFxFileConstants::File_SWF;
        else if ((buffer[1] == 0x46) && (buffer[2] == 0x58)) format = GFxFileConstants::File_GFX;
        break;
    case 0xFF:
        if (buffer[1] == 0xD8) format = GFxFileConstants::File_JPEG;
        break;
    case 0x89:
        if ((buffer[1] == 'P') && (buffer[2] == 'N') && (buffer[3] == 'G')) format = GFxFileConstants::File_PNG;
        break;
    case 'G':
        if ((buffer[1] == 'I') && (buffer[2] == 'F') && (buffer[3] == '8')) format = GFxFileConstants::File_GIF;
        if ((buffer[1] == 0x46) && (buffer[2] == 0x58)) format = GFxFileConstants::File_GFX;
        break;
    case 'D':
        if ((buffer[1] == 'D') && (buffer[2] == 'S')) format = GFxFileConstants::File_DDS;
        break;
    }
    pfile->Seek(pos);

    // TGA files have no header
    if (format == GFxFileConstants::File_Unknown) {
        const char *ppath = pfile->GetFilePath();
        if (ppath) {
            const char *pstr = strrchr(ppath, '.');
            if (GFxString::CompareNoCase(pstr, ".tga") == 0) format = GFxFileConstants::File_TGA;
        }
    }
    return format;
}

bool GFxLoaderImpl::SWFProcessInfo::Initialize(GFile *pin, GFxLoadProcess *plp, bool readingMsg) {
    FileStartPos = pin->Tell();
    UInt header = pin->ReadUInt32();
    Header.FileLength = pin->ReadUInt32();
    FileEndPos = FileStartPos + Header.FileLength;
    Header.Version = (header >> 24) & 255;
    Header.SWFFlags = 0;
    bool compressed = (header & 255) == 'C';

    // FWS, CWS, GFX, CFX
    if (((header & 0x0FFFFFF) != 0x00535746) && ((header & 0x0FFFFFF) != 0x00535743) && ((header & 0x0FFFFFF) != 0x00584647) && ((header & 0x0FFFFFF) != 0x00584643)) {
        plp->LogError("Error: GFxLoader read failed - file does not start with a SWF header\n");
        return false;
    }

    if (((header >> 16) & 0xFF) == 'X') Header.SWFFlags |= GFxMovieInfo::SWF_Stripped;
    if (compressed) Header.SWFFlags |= GFxMovieInfo::SWF_Compressed;
    if (readingMsg) plp->LogParse("SWF File version = %d, File length = %d\n", Header.Version, Header.FileLength);

    GPtr<GFile> pfileIn = pin;
    if (compressed) {
        if (readingMsg) plp->LogParse("SWF file is compressed.\n");
        pfileIn = *new GZLibFile(pfileIn);
        // The first eight bytes are not compressed
        FileEndPos = Header.FileLength - 8;
    }

    Stream.Initialize(pfileIn, plp->GetLog(), plp->GetLoadStates()->pParseControl);
    Stream.ReadRect(&Header.FrameRect);
    Header.FPS = Stream.ReadU16() / 256.0f;
    Header.FrameCount = Stream.ReadU16();

    if (Header.SWFFlags & GFxMovieInfo::SWF_Stripped) {
        if ((UInt)Stream.Tell() < FileEndPos) {
            if (Stream.OpenTag() == GFxTag_ExporterInfo) {
                Header.ExporterInfo.ReadExporterInfoTag(&Stream, GFxTag_ExporterInfo);
                // Files of other main versions can't be read
                const GFxExporterInfo *pexpInfo = Header.ExporterInfo.GetExporterInfo();
                if ((pexpInfo->Version & (~0xFF)) != 0x200) {
                    plp->LogError("Error: GFxLoader read failed - incompatible GFX file, version 2.x expected\n");
                    return false;
                }
            } else {
                plp->LogError("Error: GFxLoader read failed - no ExporterInfo tag in GFX file header\n");
                return false;
            }
            Stream.CloseTag();
        }
    }
    return true;
}

GFxImageResource *GFxLoaderImpl::LoadMovieImage(const char *purl, GFxImageLoader *ploader, GFxLog *plog) {
    GPtr<GImageInfoBase> pimage;
    if (ploader) pimage = *ploader->LoadImage(purl);
    if (!pimage) {
        if (plog) plog->LogScriptWarning("Could not load user image \"%s\" - GFxImageLoader failed or not specified\n", purl);
        pimage = *CreateStaticUserImage();
    }
    return pimage ? new GFxImageResource(pimage) : 0;
}

// Image that is shown when the real one can't be loaded
GImageInfoBase *GFxLoaderImpl::CreateStaticUserImage() {
    static char pstaticImage[] = "aaaaaaaaaaaaaaaaaaa"
                                 "aaaaaaaaaaaaaaaaaaa"
                                 "rr#rrrrrrrrrrrrrrrr"
                                 "rrrrrrrrrrrrrrrr##r"
                                 "g##gg##g#ggg###g##g"
                                 "gg#gg#g#g#g#gg#gggg"
                                 "bb#bb#b#b#b#bb#b##b"
                                 "bb#bb#b#b#bb###b##b"
                                 "y###y#y#y#yyyy#yyyy"
                                 "yyyyyyyyyyy###yyyyy"
                                 "ccccccccccccccccccc"
                                 "ccccccccccccccccccc";
    enum { ImageWidth = 19, ImageHeight = 12, ScaleFactor = 3 };

    GPtr<GImage> pimage = *new GImage(GImage::Image_ARGB_8888, ImageWidth * ScaleFactor, ImageHeight * ScaleFactor);
    if (pimage) {
        for (int y = 0; y < ImageHeight; y++) {
            for (int x = 0; x < ImageWidth; x++) {
                UInt color = 0;
                switch (pstaticImage[y * ImageWidth + x]) {
                case '#': color = 0xFF000000; break;
                case 'r': color = 0x80FF2020; break;
                case 'g': color = 0x8020FF20; break;
                case 'b': color = 0x802020FF; break;
                case 'y': color = 0x80FFFF00; break;
                case 'a': color = 0x80FF00FF; break;
                case 'c': color = 0x8000FFFF; break;
                }
                for (int iy = 0; iy < ScaleFactor; iy++) {
                    for (int ix = 0; ix < ScaleFactor; ix++) pimage->SetPixelRGBA(x * ScaleFactor + ix, y * ScaleFactor + iy, color);
                }
            }
        }
    }
    return new GImageInfo(pimage);
}
