// GFxMovieClipLoader.cpp - ActionScript MovieClipLoader class: loads movies and images into clips and reports the progress

#include "GFxMovieClipLoader.h"
#include "GFxArray.h"
#include "GFxAsBroadcaster.h"
#include "GFxPlayerImpl.h"

GASMovieClipLoader::GASMovieClipLoader(GASEnvironment *penv) { commonInit(penv); }

void GASMovieClipLoader::commonInit(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_MovieClipLoader));
    GASAsBroadcaster::Initialize(penv->GetSC(), this);
}

// ***** Messages to the listeners

void GASMovieClipLoader::NotifyOnLoadStart(GASEnvironment *penv, GFxASCharacter *ptarget) {
    penv->Push(ptarget);
    GASAsBroadcaster::BroadcastMessage(penv, this, penv->CreateConstString("onLoadStart"), 1, penv->GetTopIndex());
    penv->Drop1();
}

void GASMovieClipLoader::NotifyOnLoadComplete(GASEnvironment *penv, GFxASCharacter *ptarget, int status) {
    penv->Push(status);
    penv->Push(ptarget);
    GASAsBroadcaster::BroadcastMessage(penv, this, penv->CreateConstString("onLoadComplete"), 2, penv->GetTopIndex());
    penv->Drop2();
}

void GASMovieClipLoader::NotifyOnLoadInit(GASEnvironment *penv, GFxASCharacter *ptarget) {
    penv->Push(ptarget);
    GASAsBroadcaster::BroadcastMessage(penv, this, penv->CreateConstString("onLoadInit"), 1, penv->GetTopIndex());
    penv->Drop1();
}

void GASMovieClipLoader::NotifyOnLoadError(GASEnvironment *penv, GFxASCharacter *ptarget, const char *errorCode, int status) {
    penv->Push(status);
    penv->Push(penv->CreateConstString(errorCode));
    penv->Push(ptarget);
    GASAsBroadcaster::BroadcastMessage(penv, this, penv->CreateConstString("onLoadError"), 3, penv->GetTopIndex());
    penv->Drop3();
}

void GASMovieClipLoader::NotifyOnLoadProgress(GASEnvironment *penv, GFxASCharacter *ptarget, int loadedBytes, int totalBytes) {
    if (ptarget) {
        GFxString path;
        ptarget->GetAbsolutePath(&path);
        ProgressDesc *pprogress = ProgressInfo.get(path.ToCStr());
        if (pprogress) {
            pprogress->LoadedBytes = loadedBytes;
            pprogress->TotalBytes = totalBytes;
        } else {
            ProgressInfo.add(path, ProgressDesc(loadedBytes, totalBytes));
        }
    }
    penv->Push(totalBytes);
    penv->Push(loadedBytes);
    penv->Push(ptarget);
    GASAsBroadcaster::BroadcastMessage(penv, this, penv->CreateConstString("onLoadProgress"), 3, penv->GetTopIndex());
    penv->Drop3();
}

// ***** Prototype

void GASMovieClipLoaderProto::GetProgress(const GASFnCall &fn) {
    if (fn.NArgs < 1) return;
    fn.Result->SetUndefined();
    if (fn.ThisPtr->GetObjectType() != GASObjectInterface::Object_MovieClipLoader) return;

    GASMovieClipLoader *pmovieClipLoader = (GASMovieClipLoader *)fn.ThisPtr;
    GPtr<GASObject> progressObj = *new GASObject(fn.Env);
    GASString path(fn.Arg(0).ToString(fn.Env));
    GASMovieClipLoader::ProgressDesc *pprogress = pmovieClipLoader->ProgressInfo.get(path.ToCStr());
    if (pprogress) {
        progressObj->SetConstMemberRaw(fn.Env->GetSC(), "bytesLoaded", GASValue(pprogress->LoadedBytes));
        progressObj->SetConstMemberRaw(fn.Env->GetSC(), "bytesTotal", GASValue(pprogress->TotalBytes));
    }
    fn.Result->SetAsObject(progressObj);
}

void GASMovieClipLoaderProto::LoadClip(const GASFnCall &fn) {
    fn.Result->SetBool(false);
    if (fn.NArgs < 2) return;

    GASMovieClipLoader *pmovieClipLoader = 0;
    if (fn.ThisPtr->GetObjectType() == GASObjectInterface::Object_MovieClipLoader) pmovieClipLoader = (GASMovieClipLoader *)fn.ThisPtr;

    GASString urlStr(fn.Arg(0).ToString(fn.Env));
    GPtr<GFxASCharacter> ptarget;
    if (fn.Arg(1).IsCharacter()) ptarget = fn.Arg(1).ToASCharacter(fn.Env);
    else ptarget = fn.Env->FindTarget(fn.Arg(1).ToString(fn.Env));
    if (!ptarget) return;

    fn.Env->GetMovieRoot()->AddLoadQueueEntry(ptarget, urlStr.ToCStr(), GFxLoadQueueEntry::LM_None, pmovieClipLoader);
    fn.Result->SetBool(true);
}

void GASMovieClipLoaderProto::UnloadClip(const GASFnCall &fn) {
    fn.Result->SetBool(false);
    if (fn.NArgs < 1) return;

    GPtr<GFxASCharacter> ptarget;
    if (fn.Arg(0).IsCharacter()) ptarget = fn.Arg(0).ToASCharacter(fn.Env);
    else ptarget = fn.Env->FindTarget(fn.Arg(0).ToString(fn.Env));
    if (!ptarget) return;

    // An empty name unloads
    fn.Env->GetMovieRoot()->AddLoadQueueEntry(ptarget, "", GFxLoadQueueEntry::LM_None, 0);
    fn.Result->SetBool(true);
}

static const GASNameFunction GAS_MovieClipLoaderFuncTable[] = {
    {"getProgress", &GASMovieClipLoaderProto::GetProgress},
    {"loadClip", &GASMovieClipLoaderProto::LoadClip},
    {"unloadClip", &GASMovieClipLoaderProto::UnloadClip},
    {0, 0},
};

GASMovieClipLoaderProto::GASMovieClipLoaderProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASMovieClipLoader, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_MovieClipLoaderFuncTable, pprototype);
}

// ***** Constructor

GASMovieClipLoaderCtorFunction::GASMovieClipLoaderCtorFunction(GASStringContext *psc) : GASFunctionObject(GASMovieClipLoaderCtorFunction::GlobalCtor) {}

void GASMovieClipLoaderCtorFunction::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASMovieClipLoader> loader = *new GASMovieClipLoader(fn.Env);
    GASAsBroadcaster::AddListener(fn.Env, loader.GetPtr(), loader.GetPtr());
    fn.Result->SetAsObject(loader.GetPtr());
}
