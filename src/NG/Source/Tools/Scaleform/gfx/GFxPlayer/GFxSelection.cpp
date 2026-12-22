// GFxSelection.cpp
#define UNIT_GFxSelection
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxPlayerImpl.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxSelection.h"

// 0x8052DCD0, size 0x144, line 85
// TODO: GASSelectionCtorFunction::GASSelectionCtorFunction(GASStringContext *)

// 0x8052DE20, size 0xC8, line 97
// TODO: void GASSelectionCtorFunction::GetFocus(const GASFnCall &)
//   locals: GPtr<GFxASCharacter> focusedChar

// 0x8052DF70, size 0x25C, line 110
// TODO: void GASSelectionCtorFunction::SetFocus(const GASFnCall &)
//   locals: bool retVal; GASValue val

// 0x8052E1D0, size 0x114, line 146
// TODO: void GASSelectionCtorFunction::GetCaretIndex(const GASFnCall &)
//   locals: GPtr<GFxASCharacter> focusedChar

// 0x8052E2F0, size 0x108, line 160
// TODO: void GASSelectionCtorFunction::SetSelection(const GASFnCall &)
//   locals: GPtr<GFxASCharacter> focusedChar; GASTextField *ptextField

// 0x8052E400, size 0x18C, line 175
// TODO: void GASSelectionCtorFunction::CaptureFocus(const GASFnCall &)
//   locals: bool capture; GFxMovieRoot *proot; GPtr<GFxASCharacter> focusedChar

// 0x8052E590, size 0x1DC, line 207
// TODO: bool GASSelectionCtorFunction::GetMember(GASEnvironment *, const GASString &, GASValue *)
//   locals: GFxMovieRoot *proot

// 0x8052E770, size 0x138, line 246
// TODO: bool GASSelectionCtorFunction::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: GFxMovieRoot *proot

// 0x8052E8B0, size 0x1AC, line 270
// TODO: void GASSelection::BroadcastOnSetFocus(GASEnvironment *, GFxASCharacter *, GFxASCharacter *)
//   locals: GASValue selectionCtorVal; GASObjectInterface *pselectionObj

// 0x8052EA60, size 0x5C, line 292
// TODO: void GASSelection::DoTransferFocus(const GASFnCall &)
//   locals: GFxMovieRoot *proot

// 0x8052EAC0, size 0x680, line 302
// TODO: void GASSelection::QueueSetFocus(GASEnvironment *, GFxASCharacter *)
//   locals: std::garray<GASValue> params

// Functions without line information
// 0x8052DC20, size 0xB0
// TODO: __dt__12GASSelectionFv

// 0x8052F140, size 0x58
// TODO: __dt__24GASSelectionCtorFunctionFv

// 0x8052F1A0, size 0xA4
// TODO: __dt__17GASSelectionProtoFv

// 0x8052F900, size 0x8
// TODO: @16@__dt__12GASSelectionFv

// 0x8052F910, size 0x8
// TODO: @16@__dt__45GASPrototype<12GASSelection,14GASEnvironment>Fv

// 0x8052F920, size 0x8
// TODO: @16@AddInterface__45GASPrototype<12GASSelection,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8052F930, size 0x8
// TODO: @16@GetMemberRaw__45GASPrototype<12GASSelection,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8052F940, size 0x8
// TODO: @16@GetMember__45GASPrototype<12GASSelection,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8052F950, size 0x8
// TODO: @16@__dt__17GASSelectionProtoFv

// 0x8052F960, size 0x8
// TODO: @16@GetMember__24GASSelectionCtorFunctionFP14GASEnvironmentRC9GASStringP8GASValue

// 0x8052F970, size 0x8
// TODO: @16@SetMember__24GASSelectionCtorFunctionFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x8052F980, size 0x8
// TODO: @16@__dt__24GASSelectionCtorFunctionFv

