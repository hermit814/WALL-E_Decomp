// GFxButton.cpp
#define UNIT_GFxButton
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
namespace GMemory { void *Alloc(unsigned long); }
namespace GMemory { void Free(void *); }
namespace GMemory { void *Realloc(void *, unsigned long); }
extern "C" void *memset(void *, int, unsigned long);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxCharacter.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResource.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObject.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxButton.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxAction.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxCharacterDef.h"

// 0x8048F8F0, size 0x4D8, line 111
// TODO: void GFx_GenerateMouseButtonEvents(GFxMouseButtonState *)
//   locals: GPtr<GFxASCharacter> ActiveEntity; GPtr<GFxASCharacter> TopmostEntity

// 0x80494F10, size 0x134, line 293
// TODO: GFxButtonCharacter::~GFxButtonCharacter()

// 0x80493210, size 0x8, line 298
// TODO: GFxCharacterDef * GFxButtonCharacter::GetCharacterDef() const

// 0x80493220, size 0x88, line 311
// TODO: void GFxButtonCharacter::Restart()
//   locals: unsigned long r; unsigned long R_num

// 0x804932B0, size 0xF4, line 342
// TODO: void GFxButtonCharacter::AdvanceFrame(bool, float)
//   locals: unsigned int i

// 0x804933C0, size 0x164, line 357
// TODO: void GFxButtonCharacter::Display(GFxDisplayContext &)
//   locals: GFxResourceBinding *psave; GRenderer *prenderer; unsigned int i

// 0x80493550, size 0x19C, line 394
// TODO: bool GFxButtonCharacter::PointTestLocal(const GPoint<float> &, bool) const
//   locals: unsigned int i; GPoint<float> p; GMatrix2D m

// 0x80493700, size 0x160, line 422
// TODO: GFxASCharacter * GFxButtonCharacter::GetTopMostMouseEntity(const GPoint<float> &, bool)
//   locals: GMatrix2D m; GPoint<float> p; unsigned int i; GPoint<float> SubP

// 0x80493860, size 0x68, line 456
// TODO: bool GFxButtonCharacter::IsTabable() const

// 0x80494F00, size 0x8, line 465
// TODO: GASObjectInterface::ObjectType GFxButtonCharacter::GetObjectType() const

// 0x804938D0, size 0xFC, line 471
// TODO: GFxButtonCharacter::GetBoundsOfRecord(const GMatrix2D &, unsigned int) const
//   locals: GMatrix2D m

// 0x804939F0, size 0x214, line 489
// TODO: GFxButtonCharacter::GetBounds(const GMatrix2D &) const
//   locals: GRect<float> tempRect; bool boundsInit; GMatrix2D m; unsigned int i

// 0x80493C10, size 0x234, line 530
// TODO: GFxButtonCharacter::GetBoundsOfState(const GMatrix2D &, GFxButtonCharacter::ButtonState) const
//   locals: GRect<float> tempRect; GMatrix2D m; unsigned int i

// 0x80493E50, size 0x268, line 565
// TODO: GFxButtonCharacter::GetFocusRect() const
//   locals: GMatrix2D m; GRect<float> tempRect

// 0x804940C0, size 0x78, line 581
// TODO: void GFxButtonCharacter::OnGettingKeyboardFocus()

// 0x80494140, size 0x98, line 588
// TODO: void GFxButtonCharacter::OnLosingKeyboardFocus()

// 0x804941E0, size 0x510, line 595
// TODO: bool GFxButtonCharacter::OnButtonEvent(const GFxEventId &)
//   locals: bool handlerFound; int c; int kc; GASEnvironment *penv; GASString methodName; unsigned int i; GFxSprite *ppare
//           ntSprite; unsigned long j; GASValue method

// 0x804946F0, size 0xC, line 794
// TODO: unsigned long GFxButtonCharacter::GetStandardMemberBitMask() const

// 0x80494710, size 0x8, line 822
// TODO: GASObject * GFxButtonCharacter::GetASObject()

// 0x80494700, size 0x8, line 823
// TODO: GASObject * GFxButtonCharacter::GetASObject() const

// 0x80494E00, size 0xF4, line 825
// TODO: bool GFxButtonCharacter::GetMember(GASEnvironment *, const GASString &, GASValue *)

// 0x80494720, size 0x40C, line 844
// TODO: bool GFxButtonCharacter::OnKeyEvent(const GFxEventId &, int *)
//   locals: GASEnvironment *penv; GASString methodName; GASValue method

// 0x80494B30, size 0xC0, line 902
// TODO: unsigned int GFxButtonCharacter::GetCursorType() const
//   locals: GASEnvironment *penv; GASValue val

// 0x8048FE90, size 0x1DC, line 922
// TODO: bool GFxButtonRecord::Read(GFxLoadProcess *, GFxTagType)
//   locals: int flags; unsigned char blendMode

#ifdef NON_MATCHING
// 0x80490070, size 0x138, line 980. Compiles, but does not match the original code.
GFxButtonAction::~GFxButtonAction() {
}
#endif

// 0x804901B0, size 0x44, line 1014
// TODO: GFxButtonCharacterDef::GFxButtonCharacterDef()

#ifdef NON_MATCHING
// 0x80490640, size 0x104, line 1021. Compiles, but does not match the original code.
GFxButtonCharacterDef::~GFxButtonCharacterDef() {
}
#endif

// 0x80490870, size 0x560, line 1027
// TODO: void GFxButtonCharacterDef::GFxSoundInfo::Read(GFxStream *)
//   locals: int nPoints; int i

// 0x80490EB0, size 0xBCC, line 1071
// TODO: void GFxButtonCharacterDef::Read(GFxLoadProcess *, GFxTagType)
//   locals: unsigned int i; GFxButtonRecord r; int i; GFxButtonCharacterDef::GFxButtonSoundInfo &bs; int NextActionPos; in
//           t Button2_actionOffset; int NextActionOffset

// 0x80491AA0, size 0x28C, line 1182
// TODO: GFxCharacter * GFxButtonCharacterDef::CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *)

// 0x804923E0, size 0x4, line 1190
void GASButtonObject::commonInit() {
}

// 0x804923F0, size 0x350, line 1201
// TODO: GASButtonProto::GASButtonProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x804928F0, size 0xBC, line 1209
// TODO: void GASButtonProto::GlobalCtor(const GASFnCall &)

// Functions without line information
// 0x80490750, size 0x64
// TODO: __dt__Q221GFxButtonCharacterDef18GFxButtonSoundInfoFv

// 0x80491A80, size 0x14
// TODO: __ct__Q221GFxButtonCharacterDef18GFxButtonSoundInfoFv

// 0x80491F00, size 0x74
// TODO: __dt__26GWeakPtr<14GFxASCharacter>Fv

// 0x80492810, size 0xDC
// TODO: __dt__15GASButtonObjectFv

// 0x804929B0, size 0xA4
// TODO: __dt__14GASButtonProtoFv

// 0x80495050, size 0x8
// TODO: @16@__dt__15GASButtonObjectFv

// 0x80495060, size 0x8
// TODO: @16@__dt__48GASPrototype<15GASButtonObject,14GASEnvironment>Fv

// 0x80495070, size 0x8
// TODO: @16@AddInterface__48GASPrototype<15GASButtonObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x80495080, size 0x8
// TODO: @16@GetMemberRaw__48GASPrototype<15GASButtonObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x80495090, size 0x8
// TODO: @16@GetMember__48GASPrototype<15GASButtonObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x804950A0, size 0x8
// TODO: @16@GetObjectType__15GASButtonObjectCFv

// 0x804950B0, size 0x8
// TODO: @16@__dt__14GASButtonProtoFv

// 0x804950C0, size 0x8
// TODO: @16@__dt__18GFxButtonCharacterFv

// 0x804950D0, size 0x8
// TODO: @16@IsVerboseActionErrors__12GFxCharacterCFv

// 0x804950E0, size 0x8
// TODO: @100@Unwatch__14GFxASCharacterFP16GASStringContextRC9GASString

// 0x804950F0, size 0x8
// TODO: @100@Watch__14GFxASCharacterFP16GASStringContextRC9GASStringRC14GASFunctionRefRC8GASValue

// 0x80495100, size 0x8
// TODO: @100@InstanceOf__14GFxASCharacterCFP14GASEnvironmentPC9GASObjectb

// 0x80495110, size 0x8
// TODO: @100@Set__proto____14GFxASCharacterFP16GASStringContextP9GASObject

// 0x80495120, size 0x8
// TODO: @100@GetMemberRaw__14GFxASCharacterFP16GASStringContextRC9GASStringP8GASValue

// 0x80495130, size 0x8
// TODO: @100@SetMemberRaw__14GFxASCharacterFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags

// 0x80495140, size 0x8
// TODO: @100@HasMember__14GFxASCharacterFP16GASStringContextRC9GASStringb

// 0x80495150, size 0x8
// TODO: @100@VisitMembers__14GFxASCharacterCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi

// 0x80495160, size 0x8
// TODO: @100@SetMemberFlags__14GFxASCharacterFP16GASStringContextRC9GASStringUc

// 0x80495170, size 0x8
// TODO: @100@DeleteMember__14GFxASCharacterFP16GASStringContextRC9GASString

// 0x80495180, size 0x8
// TODO: @100@FindMember__14GFxASCharacterFP16GASStringContextRC9GASStringP9GASMember

// 0x80495190, size 0x8
// TODO: @100@GetMember__18GFxButtonCharacterFP14GASEnvironmentRC9GASStringP8GASValue

// 0x804951A0, size 0x8
// TODO: @100@SetMember__14GFxASCharacterFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x804951B0, size 0x8
// TODO: @100@GetObjectType__18GFxButtonCharacterCFv

// 0x804951C0, size 0x8
// TODO: @100@__dt__18GFxButtonCharacterFv

