// GFxMovieClipLoader.cpp
#define UNIT_GFxMovieClipLoader
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxAction.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMovieClipLoader.h"

// 0x804F73E0, size 0x68, line 29
// TODO: GASMovieClipLoader::GASMovieClipLoader(GASEnvironment *)

// 0x804F7690, size 0x94, line 34
// TODO: void GASMovieClipLoader::commonInit(GASEnvironment *)

// 0x804F7730, size 0xC0, line 60
// TODO: void GASMovieClipLoader::NotifyOnLoadStart(GASEnvironment *, GFxASCharacter *)

// 0x804F79D0, size 0xD0, line 67
// TODO: void GASMovieClipLoader::NotifyOnLoadComplete(GASEnvironment *, GFxASCharacter *, int)

// 0x804F7AA0, size 0xC0, line 75
// TODO: void GASMovieClipLoader::NotifyOnLoadInit(GASEnvironment *, GFxASCharacter *)

// 0x804F7B60, size 0x114, line 82
// TODO: void GASMovieClipLoader::NotifyOnLoadError(GASEnvironment *, GFxASCharacter *, const char *, int)

// 0x804F7C80, size 0x1C8, line 91
// TODO: void GASMovieClipLoader::NotifyOnLoadProgress(GASEnvironment *, GFxASCharacter *, int, int)
//   locals: GASMovieClipLoader::ProgressDesc *pprogress; GFxString path

// 0x804F8C00, size 0x334, line 118
// TODO: void GASMovieClipLoaderProto::GetProgress(const GASFnCall &)
//   locals: GASMovieClipLoader *pmovieClipLoader; GASMovieClipLoader::ProgressDesc *pprogress; GASString path

// 0x804F8F40, size 0x26C, line 144
// TODO: void GASMovieClipLoaderProto::LoadClip(const GASFnCall &)
//   locals: GASMovieClipLoader *pmovieClipLoader; GASString urlStr

// 0x804F91B0, size 0x1D4, line 170
// TODO: void GASMovieClipLoaderProto::UnloadClip(const GASFnCall &)

// 0x804F9390, size 0x2F8, line 199
// TODO: GASMovieClipLoaderProto::GASMovieClipLoaderProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x804F9820, size 0x4C, line 206
// TODO: GASMovieClipLoaderCtorFunction::GASMovieClipLoaderCtorFunction(GASStringContext *)

// 0x804F9870, size 0xC4, line 211
// TODO: void GASMovieClipLoaderCtorFunction::GlobalCtor(const GASFnCall &)

// Functions without line information
// 0x804F7450, size 0x5C
// TODO: __dt__51GFxStringHash<Q218GASMovieClipLoader12ProgressDesc>Fv

// 0x804F8120, size 0x78
// TODO: __dt__Q23std91ghash_node<9GFxString,Q218GASMovieClipLoader12ProgressDesc,Q29GFxString17NoCaseHashFunctor>Fv

// 0x804F89A0, size 0x14
GASMovieClipLoader::ProgressDesc::ProgressDesc(const GASMovieClipLoader::ProgressDesc &a0) {
    this->LoadedBytes = a0.LoadedBytes;
    this->TotalBytes = a0.TotalBytes;
}

// 0x804F9760, size 0xC0
// TODO: __dt__18GASMovieClipLoaderFv

// 0x804F9940, size 0x58
// TODO: __dt__30GASMovieClipLoaderCtorFunctionFv

// 0x804F99A0, size 0xA4
// TODO: __dt__23GASMovieClipLoaderProtoFv

// 0x804FA100, size 0x8
// TODO: @16@__dt__18GASMovieClipLoaderFv

// 0x804FA110, size 0x8
// TODO: @16@__dt__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>Fv

// 0x804FA120, size 0x8
// TODO: @16@AddInterface__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x804FA130, size 0x8
// TODO: @16@GetMemberRaw__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x804FA140, size 0x8
// TODO: @16@GetMember__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x804FA150, size 0x8
// TODO: @16@GetObjectType__18GASMovieClipLoaderCFv

// 0x804FA160, size 0x8
// TODO: @16@__dt__23GASMovieClipLoaderProtoFv

// 0x804FA170, size 0x8
// TODO: @16@__dt__30GASMovieClipLoaderCtorFunctionFv

