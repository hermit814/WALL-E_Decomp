// GFxColor.cpp
#define UNIT_GFxColor
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxColor.h"

// 0x804A3E80, size 0x6C4, line 30
// TODO: void GASColorProto::SetTransform(const GASFnCall &)
//   locals: GASColorObject *pthis; GPtr<GFxASCharacter> pc; GASObjectInterface *pobj; GRenderer::Cxform c; GASValue val

// 0x804A4550, size 0x704, line 73
// TODO: void GASColorProto::GetTransform(const GASFnCall &)
//   locals: GASColorObject *pthis; GPtr<GFxASCharacter> pc; GRenderer::Cxform c

// 0x804A4C60, size 0x1BC, line 101
// TODO: void GASColorProto::SetRGB(const GASFnCall &)
//   locals: GASColorObject *pthis; GPtr<GFxASCharacter> pc; unsigned long colorVal; GRenderer::Cxform c

// 0x804A4E20, size 0x148, line 124
// TODO: void GASColorProto::GetRGB(const GASFnCall &)
//   locals: GASColorObject *pthis; GPtr<GFxASCharacter> pc; GRenderer::Cxform c; unsigned long colorVal

// 0x804A4F70, size 0x2FC, line 152
// TODO: GASColorProto::GASColorProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x804A5420, size 0x14C, line 158
// TODO: void GASColorProto::GlobalCtor(const GASFnCall &)
//   locals: GFxASCharacter *ptarget

// Functions without line information
// 0x804A5340, size 0xDC
// TODO: __dt__14GASColorObjectFv

// 0x804A5620, size 0xA4
// TODO: __dt__13GASColorProtoFv

// 0x804A5D80, size 0x8
// TODO: @16@__dt__14GASColorObjectFv

// 0x804A5D90, size 0x8
// TODO: @16@__dt__47GASPrototype<14GASColorObject,14GASEnvironment>Fv

// 0x804A5DA0, size 0x8
// TODO: @16@AddInterface__47GASPrototype<14GASColorObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x804A5DB0, size 0x8
// TODO: @16@GetMemberRaw__47GASPrototype<14GASColorObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x804A5DC0, size 0x8
// TODO: @16@GetMember__47GASPrototype<14GASColorObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x804A5DD0, size 0x8
// TODO: @16@GetObjectType__14GASColorObjectCFv

// 0x804A5DE0, size 0x8
// TODO: @16@__dt__13GASColorProtoFv

