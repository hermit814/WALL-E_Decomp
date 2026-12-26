#ifndef INC_GFXMOVIECLIPLOADER_H
#define INC_GFXMOVIECLIPLOADER_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxAction.h"
#include "GFxStringHash.h"

struct GASMovieClipLoader : public GASObject {
    struct ProgressDesc;
    struct ProgressDesc {
        int LoadedBytes;
        int TotalBytes;
        ProgressDesc(int loadedBytes, int totalBytes) : LoadedBytes(loadedBytes), TotalBytes(totalBytes) {}
    };
    GFxStringHash<GASMovieClipLoader::ProgressDesc> ProgressInfo;
    virtual ObjectType GetObjectType() const { return Object_MovieClipLoader; }
    GASMovieClipLoader(GASEnvironment *);
    void commonInit(GASEnvironment *);
    void NotifyOnLoadStart(GASEnvironment *, GFxASCharacter *);
    void NotifyOnLoadComplete(GASEnvironment *, GFxASCharacter *, int);
    void NotifyOnLoadInit(GASEnvironment *, GFxASCharacter *);
    void NotifyOnLoadError(GASEnvironment *, GFxASCharacter *, const char *, int);
    void NotifyOnLoadProgress(GASEnvironment *, GFxASCharacter *, int, int);
    GASMovieClipLoader(GASStringContext *psc) {}
};
//? GASMovieClipLoader::ProgressDesc::ProgressDesc(const GASMovieClipLoader::ProgressDesc &)  debug 0x14  GFxMovieClipLoader
//? GASMovieClipLoader::ProgressDesc::operator=(const GASMovieClipLoader::ProgressDesc &)  debug 0x14  debug GFxMovieClipLoader
//? GASMovieClipLoader::~GASMovieClipLoader()  debug 0x68  GFxMovieClipLoader

struct GASMovieClipLoaderProto : public GASPrototype<GASMovieClipLoader, GASEnvironment> {
    static void GetProgress(const GASFnCall &);
    static void LoadClip(const GASFnCall &);
    static void UnloadClip(const GASFnCall &);
    GASMovieClipLoaderProto(GASStringContext *, GASObject *, const GASFunctionRef &);
};
//? GASMovieClipLoaderProto::~GASMovieClipLoaderProto()  debug 0x58  GFxMovieClipLoader

struct GASMovieClipLoaderCtorFunction : public GASFunctionObject {
    GASMovieClipLoaderCtorFunction(GASStringContext *);
    static void GlobalCtor(const GASFnCall &);
};
//? GASMovieClipLoaderCtorFunction::~GASMovieClipLoaderCtorFunction()  debug 0x58  GFxMovieClipLoader

#endif
