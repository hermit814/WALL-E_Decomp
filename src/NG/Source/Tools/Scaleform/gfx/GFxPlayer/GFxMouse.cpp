// GFxMouse.cpp
#define UNIT_GFxMouse
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GRenderer.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMouse.h"

// 0x804F4830, size 0x60, line 30
// TODO: GASMouse::GASMouse(GASEnvironment *)

// 0x804F4890, size 0x7C, line 35
// TODO: void GASMouse::commonInit(GASEnvironment *)

// 0x804F4910, size 0x38, line 42
void GFx_MouseFuncStub(const GASFnCall &a0) {
    GASValue *t1 = a0.Result;
    t1->DropRefs();
    t1->T.Type = 0;
}

// 0x804F4950, size 0x2F4, line 56
// TODO: GASMouseProto::GASMouseProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x804F4DC0, size 0x9C, line 62
// TODO: void GASMouseProto::GlobalCtor(const GASFnCall &)

// 0x804F4E60, size 0x1BC, line 78
// TODO: GASMouseCtorFunction::GASMouseCtorFunction(GASStringContext *, GFxMovieRoot *)

// 0x804F5020, size 0x220, line 95
// TODO: void GASMouseCtorFunction::CleanupListeners()
//   locals: int i

// 0x804F5240, size 0x548, line 107
// TODO: void GASMouseCtorFunction::NotifyListeners(GASEnvironment *, GASBuiltinType, const GASString *, unsigned int, int) const
//   locals: unsigned long i; std::garray<GASObjectInterface *> listeners; std::garray<GWeakPtr<GRefCountBaseImpl> > listen
//           erWeakRefs; GPtr<GRefCountBaseImpl> listernerRef; GASEnvironment *penvtemp; GASObjectInterface *listener; GASV
//           alue method; int nArgs; bool noExtraParams; GASFunctionRef mfref

// 0x804F59E0, size 0x14, line 188
void GASMouseCtorFunction::OnMouseMove(GASEnvironment *a0) const {
    this->NotifyListeners(a0, (GASBuiltinType)89, 0, 0, 0);
}

// 0x804F5A00, size 0xB0, line 193
// TODO: void GASMouseCtorFunction::OnMouseDown(GASEnvironment *, unsigned int, GFxASCharacter *) const
//   locals: GASString stringVal

// 0x804F5AB0, size 0xB0, line 204
// TODO: void GASMouseCtorFunction::OnMouseUp(GASEnvironment *, unsigned int, GFxASCharacter *) const
//   locals: GASString stringVal

// 0x804F5B60, size 0xB0, line 215
// TODO: void GASMouseCtorFunction::OnMouseWheel(GASEnvironment *, int, GFxASCharacter *) const
//   locals: GASString stringVal

// 0x804F5C10, size 0x4D4, line 226
// TODO: void GASMouseCtorFunction::AddListener(const GASFnCall &)
//   locals: GFxASCharacter *listenerChar; GASObjectInterface *listener; GRefCountBaseImpl *listenerRef; GASMouseCtorFuncti
//           on *mo; unsigned long n; unsigned long i

// 0x804F60F0, size 0x298, line 274
// TODO: void GASMouseCtorFunction::RemoveListener(const GASFnCall &)
//   locals: GFxASCharacter *listenerChar; GASObjectInterface *listener; GASMouseCtorFunction *mo; long i

// 0x804F6390, size 0x94, line 319
// TODO: void GASMouseCtorFunction::Show(const GASFnCall &)
//   locals: GFxMovieRoot *proot

// 0x804F6430, size 0x94, line 329
// TODO: void GASMouseCtorFunction::Hide(const GASFnCall &)
//   locals: GFxMovieRoot *proot

// 0x804F64D0, size 0xA4, line 339
// TODO: void GASMouseCtorFunction::SetCursorType(const GASFnCall &)
//   locals: GFxMovieRoot *proot; int cursorShapeId

// 0x804F6580, size 0x64, line 350
// TODO: bool GASMouseCtorFunction::SetCursorType(GFxMovieRoot *, unsigned int)

// 0x804F65F0, size 0x1E0, line 363
// TODO: void GASMouseCtorFunction::GetTopMostEntity(const GASFnCall &)
//   locals: GFxMovieRoot *proot; GPoint<float> mousePos; bool testAll; GFxASCharacter *ptopCh; int buttons; int y; int x; 
//           float y; float x; GPoint<float> a; GMatrix2D m

// 0x804F67E0, size 0x98, line 415
// TODO: bool GASMouseCtorFunction::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)

// 0x804F6880, size 0x21C, line 428
// TODO: bool GASMouseCtorFunction::GetMember(GASEnvironment *, const GASString &, GASValue *)

// Functions without line information
// 0x804F4D10, size 0xB0
// TODO: __dt__8GASMouseFv

// 0x804F6AA0, size 0xE4
// TODO: __dt__20GASMouseCtorFunctionFv

// 0x804F6B90, size 0xA4
// TODO: __dt__13GASMouseProtoFv

// 0x804F72F0, size 0x8
// TODO: @16@__dt__8GASMouseFv

// 0x804F7300, size 0x8
// TODO: @16@__dt__40GASPrototype<8GASMouse,14GASEnvironment>Fv

// 0x804F7310, size 0x8
// TODO: @16@AddInterface__40GASPrototype<8GASMouse,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x804F7320, size 0x8
// TODO: @16@GetMemberRaw__40GASPrototype<8GASMouse,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x804F7330, size 0x8
// TODO: @16@GetMember__40GASPrototype<8GASMouse,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x804F7340, size 0x8
// TODO: @16@__dt__13GASMouseProtoFv

// 0x804F7350, size 0x8
// TODO: @16@GetMember__20GASMouseCtorFunctionFP14GASEnvironmentRC9GASStringP8GASValue

// 0x804F7360, size 0x8
// TODO: @16@SetMember__20GASMouseCtorFunctionFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x804F7370, size 0x8
// TODO: @16@__dt__20GASMouseCtorFunctionFv

// 0x804F7380, size 0x8
// TODO: @52@IsEmpty__20GASMouseCtorFunctionCFv

// 0x804F7390, size 0x8
// TODO: @52@OnMouseWheel__20GASMouseCtorFunctionCFP14GASEnvironmentiP14GFxASCharacter

// 0x804F73A0, size 0x8
// TODO: @52@OnMouseUp__20GASMouseCtorFunctionCFP14GASEnvironmentUiP14GFxASCharacter

// 0x804F73B0, size 0x8
// TODO: @52@OnMouseDown__20GASMouseCtorFunctionCFP14GASEnvironmentUiP14GFxASCharacter

// 0x804F73C0, size 0x8
// TODO: @52@OnMouseMove__20GASMouseCtorFunctionCFP14GASEnvironment

// 0x804F73D0, size 0x8
// TODO: @52@__dt__20GASMouseCtorFunctionFv

