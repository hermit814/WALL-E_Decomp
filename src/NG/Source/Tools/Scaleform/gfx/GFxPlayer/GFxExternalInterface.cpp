// GFxExternalInterface.cpp
#define UNIT_GFxExternalInterface
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxExternalInterface.h"

// 0x804B3B50, size 0x2F0, line 41
// TODO: GASExternalInterfaceProto::GASExternalInterfaceProto(GASStringContext *, GASObject *, const GASFunctionRef &)

#ifdef NON_MATCHING
// 0x804B3FB0, size 0x38, line 47. Compiles, but does not match the original code.
void GASExternalInterfaceProto::GlobalCtor(const GASFnCall &a0) {
    GASValue *t1 = a0.Result;
    t1->DropRefs();
    t1->T.Type = 0;
}
#endif

// 0x804B3FF0, size 0x1D4, line 59
// TODO: GASExternalInterfaceCtorFunction::GASExternalInterfaceCtorFunction(GASStringContext *)

// 0x804B41D0, size 0x124, line 71
// TODO: bool GASExternalInterfaceCtorFunction::GetMember(GASEnvironment *, const GASString &, GASValue *)
//   locals: GFxMovieRoot *proot

// 0x804B4300, size 0x58, line 85
// TODO: void GASExternalInterfaceCtorFunction::AddCallback(const GASFnCall &)

// 0x804B4450, size 0x1F4, line 91
// TODO: void GASExternalInterfaceCtorFunction::Call(const GASFnCall &)
//   locals: GFxMovieRoot *proot; GFxValue *pargArray; void *argArrayOnStack[40]; unsigned int nArgs; unsigned int i; GASVa
//           lue &val

// Functions without line information
// 0x804B3F00, size 0xB0
// TODO: __dt__20GASExternalInterfaceFv

// 0x804B4650, size 0x58
// TODO: __dt__32GASExternalInterfaceCtorFunctionFv

// 0x804B46B0, size 0xA4
// TODO: __dt__25GASExternalInterfaceProtoFv

// 0x804B4E10, size 0x8
// TODO: @16@__dt__53GASPrototype<20GASExternalInterface,14GASEnvironment>Fv

// 0x804B4E20, size 0x8
// TODO: @16@AddInterface__53GASPrototype<20GASExternalInterface,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x804B4E30, size 0x8
// TODO: @16@GetMemberRaw__53GASPrototype<20GASExternalInterface,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x804B4E40, size 0x8
// TODO: @16@GetMember__53GASPrototype<20GASExternalInterface,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x804B4E50, size 0x8
// TODO: @16@GetObjectType__20GASExternalInterfaceCFv

// 0x804B4E60, size 0x8
// TODO: @16@__dt__25GASExternalInterfaceProtoFv

// 0x804B4E70, size 0x8
// TODO: @16@GetMember__32GASExternalInterfaceCtorFunctionFP14GASEnvironmentRC9GASStringP8GASValue

// 0x804B4E80, size 0x8
// TODO: @16@__dt__32GASExternalInterfaceCtorFunctionFv

