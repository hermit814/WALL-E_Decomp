// GFxBitmapData.cpp - ActionScript BitmapData class: images of the library and of files

#include "GFxBitmapData.h"
#include "GFxRectangle.h"
#include "GFxMovieDef.h"
#include "GFxPlayerImpl.h"

GASBitmapData::GASBitmapData(GASEnvironment *penv) { commonInit(penv); }

void GASBitmapData::commonInit(GASEnvironment *penv) { Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_BitmapData)); }

// Works for GFxString and GASString
template<class StringType> GASBitmapData *GFx_LoadBitmap(GASEnvironment *penv, const StringType &linkageId) {
    GASBitmapData *pobj = 0;
    GPtr<GFxMovieDefImpl> md = penv->GetTarget()->GetResourceMovieDef();
    if (md) {
        // Names such as img://file come from the image callback of the user
        const char *plinkageIdStr = linkageId.ToCStr();
        bool userImageProtocol = false;
        if (plinkageIdStr[0] == 'i' || plinkageIdStr[0] == 'I') {
            StringType urlLowerCase = linkageId.ToLower();
            if (urlLowerCase.Substring(0, 6) == "img://") userImageProtocol = true;
            else if (urlLowerCase.Substring(0, 8) == "imgps://") userImageProtocol = true;
        }

        if (userImageProtocol) {
            GFxSharedState *pss = penv->GetMovieRoot()->pSharedState;
            GPtr<GFxImageResource> pimgRes = *GFxLoaderImpl::LoadMovieImage(plinkageIdStr, pss->GetImageLoader(), pss->GetLog());
            if (pimgRes) {
                pobj = new GASBitmapData(penv);
                pobj->SetImage(penv, pimgRes);
            } else {
                penv->LogScriptWarning("GASBitmapData::LoadBitmap: LoadMovieImageCallback failed to load image \"%s\"\n", plinkageIdStr);
            }
        } else {
            GFxResourceBindData resBindData;
            if (!md->GetExportedResource(&resBindData, linkageId.ToCStr())) return 0;
            GASSERT(resBindData.pResource.GetPtr() != 0);
            if (resBindData.pResource->GetResourceType() != GFxResource::RT_Image) return 0;

            GFxImageResource *pbmpRes = (GFxImageResource *)resBindData.pResource.GetPtr();
            if (pbmpRes) {
                pobj = new GASBitmapData(penv);
                pobj->SetImage(penv, pbmpRes);
            }
        }
    }
    return pobj;
}

GASBitmapData *GASBitmapData::LoadBitmap(GASEnvironment *penv, const GFxString &linkageId) { return GFx_LoadBitmap(penv, linkageId); }

void GASBitmapData::SetImage(GASEnvironment *penv, GFxImageResource *pimg) {
    pImageRes = pimg;

    GPtr<GASRectangleObject> rectObj = *new GASRectangleObject(penv);
    GASValue params[4];
    params[0] = GASValue(0);
    params[1] = GASValue(0);
    params[2] = GASValue(Float(pimg->GetWidth()));
    params[3] = GASValue(Float(pimg->GetHeight()));
    rectObj->SetProperties(penv->GetSC(), params);
    SetMember(penv, penv->CreateConstString("rectangle"), GASValue(rectObj), GASPropFlags(GASPropFlags::PropFlag_ReadOnly));
}

// ***** Prototype

static void GFx_BitmapDataFuncStub(const GASFnCall &fn) { fn.Result->SetUndefined(); }

static const GASNameFunction GFx_BitmapDataFunctionTable[] = {
    {"loadBitmap", &GFx_BitmapDataFuncStub},
    {0, 0},
};

GASBitmapDataProto::GASBitmapDataProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor) : GASPrototype<GASBitmapData, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GFx_BitmapDataFunctionTable, pprototype);
}

// ***** Constructor

const GASNameFunction GASBitmapDataCtorFunction::StaticFunctionTable[] = {
    {"loadBitmap", &GASBitmapDataCtorFunction::LoadBitmap},
    {0, 0},
};

GASBitmapDataCtorFunction::GASBitmapDataCtorFunction(GASStringContext *psc) : GASFunctionObject(GASBitmapDataCtorFunction::GlobalCtor) {
    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function), GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
}

void GASBitmapDataCtorFunction::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASBitmapData> pobj = *new GASBitmapData(fn.Env);
    fn.Result->SetAsObject(pobj.GetPtr());
}

void GASBitmapDataCtorFunction::LoadBitmap(const GASFnCall &fn) {
    fn.Result->SetNull();
    if (fn.NArgs < 1) return;

    GASString linkageId(fn.Arg(0).ToString(fn.Env));
    GPtr<GASBitmapData> pobj = *GFx_LoadBitmap(fn.Env, linkageId);
    if (pobj) fn.Result->SetAsObject(pobj.GetPtr());
}
