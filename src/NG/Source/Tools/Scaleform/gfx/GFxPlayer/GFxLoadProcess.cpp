// GFxLoadProcess.cpp - states and data that are needed while a movie is loaded

#include "GFxLoadProcess.h"
#include "GFxMovieDef.h"
#include "GFxLoaderImpl.h"
#include "GFxImageResource.h"
#include "GFxFontManager.h"
#include "string.h"

// ***** GFxLoadStates

GFxLoadStates::GFxLoadStates(GFxLoaderImpl *pimpl, GFxSharedState *pstates, GFxMovieDefBindStates *pbindStates) {
    SetRefCountMode(RefCount_ThreadSafe);
    pLoaderImpl = pimpl;
    pWeakResourceLib = pimpl->GetWeakLib();

    // The loader has states too
    if (!pstates) pstates = pimpl;

    pBindStates = *(pbindStates ? new GFxMovieDefBindStates(pbindStates) : new GFxMovieDefBindStates(pstates));

    pLog = pstates->GetLog();
    pParseControl = pstates->GetParseControl();
    pProgressHandler = pstates->GetProgressHandler();
    pFontCacheManager = pstates->GetFontCacheManager();
    pTaskManager = pstates->GetTaskManager();
    pRenderConfig = pstates->GetRenderConfig();
}

GFxImageCreator *GFxLoadStates::GetLoadTimeImageCreator(UInt loadConstants) const {
    GFxImageCreator *pkeyImageCreator = 0;
    // Images are only made while loading when their data is not kept for the binding
    if (!(loadConstants & GFxLoader::LoadKeepBindData)) {
        GFxImageCreator *pcreator = pBindStates->pImageCreator;
        if (pcreator && !pcreator->IsKeepingImageData()) pkeyImageCreator = pcreator;
    }
    return pkeyImageCreator;
}

GFile *GFxLoadStates::OpenFile(const char *pfilename) {
    if (!pBindStates->pFileOpener) {
        if (pLog) pLog->LogError("Error: GFxLoader failed to open '%s', GFxFileOpener not installed\n", pfilename);
        return 0;
    }
    return pBindStates->pFileOpener->OpenFileEx(pfilename, pLog);
}

void GFxLoadStates::BuildURL(GFxString *pfilename, const GFxURLBuilder::LocationInfo &loc) const {
    if (!pBindStates->pURLBulider) GFxURLBuilder::DefaultBuildURL(pfilename, loc);
    else pBindStates->pURLBulider->BuildURL(pfilename, loc);
}

GFxLoadStates *GFxLoadStates::CloneForImport() const {
    // The import gets its own bind states, because its path is different
    GPtr<GFxMovieDefBindStates> pbindStates = *new GFxMovieDefBindStates(pBindStates);
    GFxLoadStates *pnewStates = new GFxLoadStates;
    if (pnewStates) {
        pnewStates->pBindStates = pbindStates;
        pnewStates->pLoaderImpl = pLoaderImpl;
        pnewStates->pLog = pLog;
        pnewStates->pProgressHandler = pProgressHandler;
        pnewStates->pTaskManager = pTaskManager;
        pnewStates->pFontCacheManager = pFontCacheManager;
        pnewStates->pParseControl = pParseControl;
        pnewStates->pWeakResourceLib = pWeakResourceLib;
        pnewStates->pRenderConfig = pRenderConfig;
    }
    return pnewStates;
}

// ***** GFxLoadProcess

GFxLoadProcess::GFxLoadProcess(GFxLoadStates *pstates, UInt loadFlags) {
    SetRefCountMode(RefCount_ThreadSafe);
    pStates = pstates;
    ParseFlags = pStates->pParseControl ? pStates->pParseControl->GetParseFlags() : 0;

    pTimelineDef = 0;
    pDataDef = 0;
    pJpegIn = 0;
    LoadFlags = loadFlags;
    LoadState = LS_LoadingRoot;

    // The arrays are filled again for every frame
    FrameTags[0].set_size_policy(std::garray<GASExecuteTag *>::Buffer_NoClear);
    FrameTags[1].set_size_policy(std::garray<GASExecuteTag *>::Buffer_NoClear);
    InitActionTags.set_size_policy(std::garray<GASExecuteTag *>::Buffer_NoClear);
}

GFxLoadProcess::~GFxLoadProcess() {
    if (pJpegIn) delete pJpegIn;
}

void GFxLoadProcess::ReadRgbaTag(GColor *pc, GFxTagType tagType) {
    if (tagType <= GFxTag_DefineShape2) GetStream()->ReadRgb(pc);
    else GetStream()->ReadRgba(pc);
}

GFxTimelineDef::Frame GFxLoadProcess::TagArrayToFrame(std::garray<GASExecuteTag *> &tagArray) {
    GFxTimelineDef::Frame frame;
    if (tagArray.size() > 0) {
        UPInt memSize = sizeof(GASExecuteTag *) * tagArray.size();
        frame.pTagPtrList = (GASExecuteTag **)pDataDef->AllocTagMemory((memSize + 3) & ~3);
        if (frame.pTagPtrList) {
            memcpy(frame.pTagPtrList, &tagArray[0], memSize);
            frame.TagCount = (UInt)tagArray.size();
        }
        tagArray.clear();
    }
    return frame;
}

void GFxLoadProcess::AddImageResource(GFxResourceId rid, GImage *pimage) {
    GFxImageCreator *pimageCreator = pStates->GetLoadTimeImageCreator(LoadFlags);
    if (pimageCreator) {
        GPtr<GImageInfoBase> pimageInfo;
        GFxImageCreateInfo icreateInfo;
        icreateInfo.SetStates(0, GetLoadStates()->GetRenderConfig());
        if (pimage) {
            icreateInfo.SetType(GFxImageCreateInfo::Input_Image);
            icreateInfo.SetImage(pimage);
        }

        if (GetBindStates()->pImageCreator) pimageInfo = *GetBindStates()->pImageCreator->CreateImage(icreateInfo);
        GPtr<GFxImageResource> pres = *new GFxImageResource(pimageInfo);
        AddResource(rid, pres);
    } else {
        // Made when the movie is bound
        GFxResourceData rdata = GFxImageResourceCreator::CreateImageResourceData(pimage);
        AddDataResource(rid, rdata);
    }
}

GFxResourceHandle GFxLoadProcess::AddDataResource(GFxResourceId rid, const GFxResourceData &resData) {
    GASSERT(LoadState == LS_LoadingRoot);
    return pDataDef->AddDataResource(rid, resData);
}

// ***** GFxImageFileResourceCreator - images of files

bool GFxImageFileResourceCreator::CreateResource(void *hdata, GFxResourceBindData *pbindData, GFxLoadStates *pls) const {
    GFxImageFileInfo *prfi = (GFxImageFileInfo *)hdata;
    GPtr<GFxImageFileInfo> pimageFileInfo = *new GFxImageFileInfo(*prfi);

    // Format of the exporter
    if ((pimageFileInfo->Format == GFxFileConstants::File_Unknown) && pimageFileInfo->pExporterInfo) pimageFileInfo->Format = pimageFileInfo->pExporterInfo->Format;

    GFxURLBuilder::LocationInfo loc(GFxURLBuilder::File_ImageImport, prfi->FileName, pls->GetRelativePath());
    pls->BuildURL(&pimageFileInfo->FileName, loc);

    GFxResourceKey imageKey = GFxImageResource::CreateImageFileKey(pimageFileInfo, pls->GetBindStates()->pFileOpener, pls->GetBindStates()->pImageCreator);

    GFxString errorMessage;
    GFxResourceLib::BindHandle bh;
    GPtr<GFxResource> pimageRes = 0;
    if (pls->GetLib()->BindResourceKey(&bh, imageKey) == GFxResourceLib::RS_NeedsResolve) {
        GFxImageCreateInfo ico;
        ico.SetType(GFxImageCreateInfo::Input_File);
        ico.Use = prfi->Use;
        ico.pFileInfo = pimageFileInfo;
        ico.SetStates(pls->GetBindStates()->pFileOpener, pls->GetRenderConfig());

        GPtr<GImageInfoBase> pimage;
        GFxImageCreator *pcreator = pls->GetBindStates()->pImageCreator;
        if (pcreator) pimage = *pcreator->CreateImage(ico);
        if (pimage) pimageRes = *new GFxImageResource(pimage, imageKey, ico.Use);

        if (pimageRes) {
            bh.ResolveResource(pimageRes);
        } else {
            errorMessage = "Failed to load image '";
            errorMessage += pimageFileInfo->FileName;
            errorMessage += "'";
            bh.CancelResolve(errorMessage.ToCStr());
        }
    } else {
        // Somebody else loads it
        pimageRes = *bh.WaitForResolve();
        if (!pimageRes) errorMessage = bh.GetResolveError();
    }

    if (!pimageRes) {
        if (pls->GetLog()) pls->GetLog()->LogError("Error: %s\n", errorMessage.ToCStr());
        return false;
    }
    pbindData->pResource = pimageRes;
    return true;
}

GFxResourceData GFxImageFileResourceCreator::CreateImageFileResourceData(GFxImageFileInfo *prfi) {
    static GFxImageFileResourceCreator inst;
    return GFxResourceData(&inst, prfi);
}

// ***** GFxImageResourceCreator - images of the movie

bool GFxImageResourceCreator::CreateResource(void *hdata, GFxResourceBindData *pbindData, GFxLoadStates *pls) const {
    GImage *pimage = (GImage *)hdata;
    GFxImageCreateInfo icreateInfo(pimage, GFxResource::Use_None, pls->GetRenderConfig());
    GFxImageCreator *pcreator = pls->GetBindStates()->pImageCreator;
    GPtr<GImageInfoBase> pimageInfo;
    if (!pcreator) return false;
    if (pcreator) pimageInfo = *pcreator->CreateImage(icreateInfo);
    if (!pimageInfo) return false;

    GPtr<GFxImageResource> pimageRes = *new GFxImageResource(pimageInfo, GFxResource::Use_Bitmap);
    if (!pimageRes) return false;
    pbindData->pResource = pimageRes;
    return true;
}

GFxResourceData GFxImageResourceCreator::CreateImageResourceData(GImage *pimage) {
    static GFxImageResourceCreator inst;
    if (pimage) return GFxResourceData(&inst, pimage);
    return GFxResourceData();
}
