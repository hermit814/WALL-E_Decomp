// GFxCharacter.cpp
#define UNIT_GFxCharacter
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

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GMatrix2D.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxCharacter.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMovieDef.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxActionTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxSprite.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObject.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GRenderer.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxASString.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxCharacterDef.h"

// 0x80496E40, size 0x90, line 29
// TODO: GFxCharacter::GFxCharacter(GFxASCharacter *, GFxResourceId)

// 0x80496F70, size 0x5C, line 41
// TODO: GFxCharacter::~GFxCharacter()

// 0x80496FD0, size 0x34, line 45
// TODO: GASString & GFxCharacter::GetName() const

// 0x80497010, size 0x2AC, line 53
// TODO: void GFxCharacter::GetWorldMatrix(GMatrix2D *) const

// 0x80497350, size 0x2EC, line 67
// TODO: void GFxCharacter::GetLevelMatrix(GMatrix2D *) const

// 0x80497670, size 0x350, line 81
// TODO: void GFxCharacter::GetWorldCxform(GRenderer::Cxform *) const

// 0x80497A20, size 0x5C, line 97
// TODO: GFxCharacter::GetActiveBlendMode() const
//   locals: GRenderer::BlendType blend; GFxCharacter *pchar

// 0x80497A80, size 0x3C, line 115
// TODO: unsigned int GFxCharacter::GetVersion() const

// 0x80497AF0, size 0x84, line 120
// TODO: GASEnvironment * GFxCharacter::GetASEnvironment()
//   locals: GFxASCharacter *pparent

// 0x80497B80, size 0x10, line 130
// TODO: GASEnvironment * GFxCharacter::GetASEnvironment() const

// 0x80497B90, size 0x70, line 137
// TODO: GFxLog * GFxCharacter::GetLog() const

// 0x80497C90, size 0x30, line 143
// TODO: bool GFxCharacter::IsVerboseAction() const

// 0x80497CC0, size 0x38, line 148
// TODO: bool GFxCharacter::IsVerboseActionErrors() const

// 0x80497D00, size 0x60, line 153
// TODO: GFxASCharacter * GFxCharacter::ToASCharacter()

// 0x80497D70, size 0x168, line 162
// TODO: GFxCharacterHandle::GFxCharacterHandle(const GASString &, GFxASCharacter *, GFxASCharacter *)
//   locals: GFxString namePathBuff

// 0x80497EE0, size 0x90, line 179
// TODO: GFxCharacterHandle::~GFxCharacterHandle()

// 0x80497F70, size 0x44, line 208
// TODO: GFxASCharacter * GFxCharacterHandle::ResolveCharacter(GFxMovieRoot *) const

// 0x80497FC0, size 0x11C, line 223
// TODO: GFxASCharacter::GFxASCharacter(GFxMovieDefImpl *, GFxASCharacter *, GFxResourceId)

// 0x80498470, size 0x154, line 244
// TODO: GFxASCharacter::~GFxASCharacter()

// 0x804985D0, size 0x54, line 252
// TODO: void GFxASCharacter::CloneInternalData(const GFxASCharacter *)

// 0x8049A460, size 0x30, line 260
// TODO: GASGlobalContext * GFxASCharacter::GetGC() const

// 0x8049A490, size 0x1F8, line 265
// TODO: void GFxASCharacter::SetName(const GASString &)

// 0x8049A690, size 0x58, line 282
// TODO: GASString & GFxASCharacter::GetName() const
//   locals: GFxCharacterHandle *pnameHandle

// 0x8049A6F0, size 0x724, line 291
// TODO: void GFxASCharacter::GetAbsolutePath(GFxString *) const
//   locals: char nameBuff[64]

// 0x8049AE70, size 0x1FC, line 317
// TODO: GFxCharacterHandle * GFxASCharacter::GetCharacterHandle() const
//   locals: GASString name

// 0x8049B070, size 0x2C4, line 342
// TODO: void GFxASCharacter::DoMouseDrag()
//   locals: GFxMovieRoot::DragState st; GFxMovieRoot *proot; GMatrix2D parentWorldMat; GPoint<float> parentMouse; GPoint<f
//           loat> worldMouse; int buttons; int y; int x

// 0x8049B350, size 0x90, line 391
// TODO: void GFxASCharacter::CharacterGetDepth(const GASFnCall &)
//   locals: GFxASCharacter *pcharacter

// 0x8049B3E0, size 0xC8, line 523
// TODO: void GFxASCharacter::InitStandardMembers(GASGlobalContext *)
//   locals: GFxASCharacter_MemberTableType *pentry; GASStringManager *pstrManager; GASString name

// 0x8049CE50, size 0xB0, line 543
// TODO: GFxASCharacter::StandardMember GFxASCharacter::GetStandardMemberConstant(const GASString &) const
//   locals: signed char memberConstant; GASGlobalContext *pcontext

// 0x8049D1B0, size 0x150, line 556
// TODO: GFxASCharacter::GeomDataType & GFxASCharacter::GetGeomData(GFxASCharacter::GeomDataType &) const

// 0x8049D300, size 0x108, line 576
// TODO: void GFxASCharacter::SetGeomData(const GFxASCharacter::GeomDataType &)

// 0x8049D410, size 0x258, line 584
// TODO: void GFxASCharacter::SetAcceptAnimMoves(bool)
//   locals: GFxASCharacter::GeomDataType geomData

// 0x8049D670, size 0x15FC, line 631
// TODO: bool GFxASCharacter::SetStandardMember(GFxASCharacter::StandardMember, const GASValue &, bool)
//   locals: GASEnvironment *pEnv; GMatrix2D m; double xval; double yval; double origXScale; GMatrix2D &chm; double newXSca
//           le; double origYScale; double newYScale; double origRotation; double r; double rval; float multiplier; float n
//           ewWidth; float oldWidth; GMatrix2D im; double wval; float newHeight; float oldHeight; double hval; GRenderer::
//           Cxform cx; double aval; GFxString str; GASString asstr; unsigned int i; int mode

// 0x8049ED90, size 0x1120, line 996
// TODO: bool GFxASCharacter::GetStandardMember(GFxASCharacter::StandardMember, GASValue *, bool) const
//   locals: GFxASCharacter::GeomDataType geomData; GRect<float> boundRect; GFxString name; GFxASCharacter *p; GASString &c
//           name; GFxString urlStr1; GFxString urlStr; unsigned long n; unsigned long i; GPoint<float> b; GPoint<float> a;
//            GMatrix2D m; int buttons; int y; int x

// 0x8049FEE0, size 0x22C, line 1251
// TODO: GFxASCharacter * GFxASCharacter::CloneDisplayObject(const GASString &, int, const GASObjectInterface *)
//   locals: GFxSprite *pparent; std::garray<GFxSwfEvent *> DummyEventHandlers; GFxCharPosInfo pos

// 0x804A0110, size 0x58, line 1271
// TODO: void GFxASCharacter::RemoveDisplayObject()
//   locals: GFxSprite *pparent

// 0x804A0170, size 0x2A0, line 1282
// TODO: void GFxASCharacter::CopyPhysicalProperties(GFxASCharacter *)

// 0x804A0410, size 0xA4, line 1307
// TODO: bool GFxASCharacter::HasEventHandler(const GFxEventId &) const

// 0x804A0660, size 0x130, line 1313
// TODO: bool GFxASCharacter::InvokeEventHandlers(GASEnvironment *, const GFxEventId &)
//   locals: unsigned long n; unsigned long i

// 0x804A0930, size 0x488, line 1328
// TODO: void GFxASCharacter::SetEventHandler(const GFxEventId &, const GASValue &)
//   locals: std::garray<GASValue> ea

// 0x804A1B00, size 0x250, line 1345
// TODO: bool GFxASCharacter::ExecuteEvent(const GFxEventId &)
//   locals: GASEnvironment *env; bool handlerFound; GASValue method; GASString methodName

// 0x804A1D50, size 0x14C, line 1393
// TODO: bool GFxASCharacter::ExecuteFunction(const GASFunctionRef &, const std::garray<GASValue> &)
//   locals: int nArgs; GASEnvironment *penv; GASValue result; int i

// 0x804A1EA0, size 0x14C, line 1417
// TODO: bool GFxASCharacter::ExecuteCFunction(void (*const )(const GASFnCall &), const std::garray<GASValue> &)
//   locals: int nArgs; GASEnvironment *penv; GASValue result; int i

// 0x804A1FF0, size 0xBC, line 1442
// TODO: void GFxASCharacter::SetProtoToPrototypeOf(GASObjectInterface *)
//   locals: GASValue prototype

// 0x804A20B0, size 0xBC, line 1450
// TODO: void GFxASCharacter::VisitMembers(GASStringContext *, GASObjectInterface::MemberVisitor *, unsigned int) const

// 0x804A2180, size 0x160, line 1459
// TODO: bool GFxASCharacter::DeleteMember(GASStringContext *, const GASString &)
//   locals: GFxASCharacter::StandardMember member

// 0x804A22E0, size 0xE8, line 1490
// TODO: bool GFxASCharacter::SetMemberFlags(GASStringContext *, const GASString &, const unsigned char)

// 0x804A23D0, size 0x180, line 1499
// TODO: bool GFxASCharacter::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: GASObject *asObj; GFxASCharacter::StandardMember member

// 0x804A2550, size 0x138, line 1536
// TODO: bool GFxASCharacter::HasMember(GASStringContext *, const GASString &, bool)
//   locals: GFxASCharacter::StandardMember member

// 0x804A2690, size 0xCC, line 1554
// TODO: bool GFxASCharacter::FindMember(GASStringContext *, const GASString &, GASMember *)

// 0x804A2760, size 0xF8, line 1560
// TODO: void GFxASCharacter::Set__proto__(GASStringContext *, GASObject *)

// 0x804A2860, size 0xCC, line 1576
// TODO: bool GFxASCharacter::InstanceOf(GASEnvironment *, const GASObject *, bool) const

// 0x804A2930, size 0xC4, line 1582
// TODO: bool GFxASCharacter::Watch(GASStringContext *, const GASString &, const GASFunctionRef &, const GASValue &)

// 0x804A2A00, size 0xBC, line 1588
// TODO: bool GFxASCharacter::Unwatch(GASStringContext *, const GASString &)

// 0x804A2AC0, size 0x74, line 1594
// TODO: bool GFxASCharacter::IsFocusRectEnabled() const
//   locals: GFxASCharacter *prootMovie

// 0x804A2B40, size 0x238, line 1604
// TODO: void GFxASCharacter::OnFocus(GFxASCharacter::FocusEventType, GFxASCharacter *)
//   locals: GASValue focusMethodVal; GASEnvironment *penv; GASString focusMethodName; GASFunctionRef focusMethod; GASValue
//            result

// 0x804A2D80, size 0x18, line 1631
// TODO: GFxPointTestCache::GFxPointTestCache()

#ifdef NON_MATCHING
// 0x804A2DA0, size 0xA4, line 1640. Compiles, but does not match the original code.
GFxPointTestCache::~GFxPointTestCache() {
}
#endif

// 0x804A2FF0, size 0x2D0, line 1684
// TODO: void GFxPointTestCache::ReleaseNode(GFxPointTestCache::CacheNode *)

// 0x804A32C0, size 0x328, line 1703
// TODO: void GFxPointTestCache::NextFrame()
//   locals: GFxPointTestCache::CacheNode *p

// 0x804A35F0, size 0xD0, line 1729
// TODO: GFxGenericCharacter::GFxGenericCharacter(GFxCharacterDef *, GFxASCharacter *, GFxResourceId)

// 0x804A36C0, size 0x13C, line 1737
// TODO: GFxASCharacter * GFxGenericCharacter::GetTopMostMouseEntity(const GPoint<float> &, bool)
//   locals: GMatrix2D m; GPoint<float> p; GFxASCharacter *pParent; GFxSprite *psprite

// 0x804A3810, size 0x24, line 1762
// TODO: bool GFxGenericCharacter::PointTestLocal(const GPoint<float> &, bool) const

// Functions without line information
// 0x80496F10, size 0x58
// TODO: __dt__29GRefCountBase<12GFxCharacter>Fv

// 0x804979C0, size 0x44
// TODO: __as__Q29GRenderer6CxformFRCQ29GRenderer6Cxform

// 0x80498180, size 0xF0
// TODO: __dt__Q23std74ghash_node<10GFxEventId,Q23std17garray<8GASValue>,21GFxEventIdHashFunctor>Fv

// 0x80499E90, size 0x2C
GFxEventId::GFxEventId(const GFxEventId &a0) {
    this->WcharCode = a0.WcharCode;
    this->KeyCode = a0.KeyCode;
    this->Id = a0.Id;
    this->AsciiCode = a0.AsciiCode;
    this->SpecialKeysState.States = a0.SpecialKeysState.States;
}

// 0x8049B750, size 0x6C
// TODO: __dt__Q23std48ghash_node<9GASString,Sc,20GASStringHashFunctor>Fv

// 0x804A3840, size 0x31C
// TODO: __dt__19GFxGenericCharacterFv

// 0x804A3D00, size 0x8
// TODO: @16@__dt__12GFxCharacterFv

// 0x804A3D10, size 0x8
// TODO: @16@__dt__14GFxASCharacterFv

// 0x804A3D20, size 0x8
// TODO: @100@GetMember__14GFxASCharacterFP14GASEnvironmentRC9GASStringP8GASValue

// 0x804A3D30, size 0x8
// TODO: @100@GetObjectType__14GFxASCharacterCFv

// 0x804A3D40, size 0x8
// TODO: @100@__dt__14GFxASCharacterFv

// 0x804A3D50, size 0x8
// TODO: @16@__dt__19GFxGenericCharacterFv

