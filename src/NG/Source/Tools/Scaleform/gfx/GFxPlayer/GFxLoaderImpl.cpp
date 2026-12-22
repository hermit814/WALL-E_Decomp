// GFxLoaderImpl.cpp
#define UNIT_GFxLoaderImpl
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLoaderImpl.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxTaskManager.h"

// 0x804DF640, size 0x9C, line 45
// TODO: void GFxExporterInfoImpl::SetData(unsigned short, GFxFileConstants::FileFormatType, const char *, const char *, unsigned int)

// 0x804DF6E0, size 0x36C, line 105
// TODO: GFxLoaderImpl::GFxLoaderImpl(GFxResourceLib *)

// 0x804E0360, size 0xB4, line 149
// TODO: GFxLoaderImpl::~GFxLoaderImpl()

// 0x804E0420, size 0x180, line 255
// TODO: GFxLoaderImpl::CreateMovie(const char *, unsigned int)
//   locals: GFxURLBuilder::LocationInfo loc

// 0x804E37E0, size 0xD0, line 299
// TODO: GFxMovieDataLoadTask::~GFxMovieDataLoadTask()

// 0x804E1C70, size 0x14, line 304
// TODO: void GFxMovieDataLoadTask::Execute()

// 0x804E38B0, size 0x4, line 310
void GFxMovieDataLoadTask::Abandon() {
}

// 0x804E1A70, size 0x200, line 347
// TODO: void GFxMovieImageLoadTask::Execute()
//   locals: GFxImageCreateInfo ico

// 0x804E38C0, size 0x4, line 379
void GFxMovieImageLoadTask::Abandon() {
}

// 0x804E38D0, size 0x90, line 402
// TODO: GFxMovieBindTask::~GFxMovieBindTask()

// 0x804E1A30, size 0x40, line 406
// TODO: void GFxMovieBindTask::Execute()

// 0x804E3960, size 0x4, line 414
void GFxMovieBindTask::Abandon() {
}

// 0x804E05A0, size 0x13D0, line 423
// TODO: GFxMovieDefImpl * GFxLoaderImpl::CreateMovie_LoadState(GFxLoadStates *, const GFxURLBuilder::LocationInfo &, unsigned int)
//   locals: GFxString fileName; GFxResourceLib::BindHandle bh; GFxMovieDefImpl *pm; GFxLog *plog; bool movieNeedsLoading; 
//           MovieDataType mtype; unk::GPtr pbp; format; GFxImageCreator *pkeyImageCreator; GFxFileOpener *pfileOpener; uns
//           igned long long modifyTime; GFxResourceKey fileDataKey; GFxString s; GFxMovieBindProcess *ploadBind

// 0x804E1C90, size 0x3A8, line 711
// TODO: GFxMovieDefImpl * GFxLoaderImpl::CreateMovieDefImpl(GFxLoadStates *, GFxMovieDataDef *, unsigned int, GFxMovieBindProcess **)
//   locals: GFxResourceLib::BindHandle bh; GFxMovieDefImpl *pm; GFxMovieDefBindStates *pbindStates; GFxResourceKey movieIm
//           plKey; GFxString s

// 0x804E2040, size 0x1D8, line 774
// TODO: GFxMovieDefImpl * GFxLoaderImpl::CreateMovie_LoadState(GFxLoadStates *, GFxMovieDataDef *, unsigned int)
//   locals: GFxResourceLib::BindHandle bh; unk::GPtr pbp; GFxMovieDefImpl *pm

// 0x804E2220, size 0x208, line 810
// TODO: GFxLoaderImpl::DetectFileFormat(GFile *)
//   locals: int pos; format; unsigned char buffer[4]; char *ppath; char *pstr

// 0x804E2430, size 0x598, line 876
// TODO: bool GFxLoaderImpl::SWFProcessInfo::Initialize(GFile *, GFxLoadProcess *, bool)
//   locals: bool compressed

// 0x804E2A80, size 0x178, line 975
// TODO: GFxImageResource * GFxLoaderImpl::LoadMovieImage(const char *, GFxImageLoader *, GFxLog *)

// 0x804E2C00, size 0x1EC, line 999
// TODO: GFxLoaderImpl::CreateStaticUserImage()
//   locals: int y; int x; unsigned long color; int iy; int ix

// Functions without line information
// 0x804DFAD0, size 0x58
// TODO: __dt__35GRefCountBase<18GFxSharedStateImpl>Fv

// 0x804E0230, size 0x74
// TODO: __dt__Q218GFxSharedStateImpl8StatePtrFv

// 0x804E19D0, size 0x58
// TODO: __dt__23GRefCountBase<7GFxTask>Fv

// 0x804E2DF0, size 0x140
// TODO: __dt__21GFxMovieImageLoadTaskFv

// 0x804E3590, size 0x80
// TODO: __as__Q218GFxSharedStateImpl8StatePtrFRCQ218GFxSharedStateImpl8StatePtr

// 0x804E3970, size 0x8
// TODO: @16@GetStatesAddRef__18GFxSharedStateImplCFPP8GFxStatePCQ28GFxState9StateTypeUi

// 0x804E3980, size 0x8
// TODO: @16@GetStateAddRef__18GFxSharedStateImplCFQ28GFxState9StateType

// 0x804E3990, size 0x8
// TODO: @16@SetState__18GFxSharedStateImplFQ28GFxState9StateTypeP8GFxState

// 0x804E39A0, size 0x8
// TODO: @16@__dt__18GFxSharedStateImplFv

// 0x804E39B0, size 0x8
// TODO: @20@__dt__18GFxSharedStateImplFv

// 0x804E39C0, size 0x8
// TODO: @16@__dt__13GFxLoaderImplFv

// 0x804E39D0, size 0x8
// TODO: @16@GetSharedImpl__13GFxLoaderImplCFv

// 0x804E39E0, size 0x8
// TODO: @20@__dt__13GFxLoaderImplFv

