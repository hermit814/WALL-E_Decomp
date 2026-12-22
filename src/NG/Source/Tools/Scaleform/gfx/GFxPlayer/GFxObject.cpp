// GFxObject.cpp
#define UNIT_GFxObject
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxASString.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObject.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxValue.h"

// 0x8050A640, size 0x18, line 25
// TODO: GASObjectInterface::GASObjectInterface()

#ifdef NON_MATCHING
// 0x8050A660, size 0x78, line 30. Compiles, but does not match the original code.
GASObjectInterface::~GASObjectInterface() {
}
#endif

// 0x8050A6E0, size 0x6C, line 35
// TODO: GFxASCharacter * GASObjectInterface::ToASCharacter()

// 0x8050A750, size 0x6C, line 40
// TODO: GASObject * GASObjectInterface::ToASObject()

// 0x8050A7C0, size 0x60, line 45
// TODO: GFxSprite * GASObjectInterface::ToSprite()

// 0x8050A820, size 0x60, line 61
// TODO: GFxSprite * GASObjectInterface::ToSprite() const

// 0x8050A880, size 0xC, line 66
// TODO: GASFunctionRef GASObjectInterface::ToFunction()

// 0x8050A890, size 0x9C, line 71
// TODO: GASObject * GASObjectInterface::FindOwner(GASStringContext *, const GASString &)
//   locals: GASObjectInterface *proto

// 0x8050A930, size 0xA0, line 85
// TODO: GASObject::GASObject(GASStringContext *)

// 0x8050A9D0, size 0xAC, line 93
// TODO: GASObject::GASObject(GASStringContext *, GASObject *)

// 0x8050AA80, size 0xD0, line 99
// TODO: GASObject::GASObject(GASEnvironment *)

// 0x8050AB50, size 0xC, line 105
void GASObject::Init() {
    this->IsListenerSet = false;
}

// 0x8050AB60, size 0x4, line 110
void GASObject::SetValue(GASEnvironment *a0, const GASValue &a1) {
}

// 0x8050AB70, size 0xC, line 115
// TODO: GASValue GASObject::GetValue() const

// 0x8050AB80, size 0x674, line 120
// TODO: bool GASObject::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: GASPropFlags _flags; GASMember *pmember; GASValue newVal; GASValue *pval; GASObject *pproto; GASValue propVal

// 0x8050B4A0, size 0x390, line 225
// TODO: bool GASObject::SetMemberRaw(GASStringContext *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: GASValue *pval; GASObject *pobject

// 0x8050D680, size 0x20C, line 300
// TODO: bool GASObject::GetMember(GASEnvironment *, const GASString &, GASValue *)
//   locals: bool rv

// 0x8050D890, size 0x3FC, line 322
// TODO: bool GASObject::GetMemberRaw(GASStringContext *, const GASString &, GASValue *)
//   locals: GASObject *current; GASString::NoCaseKey ikey

// 0x8050DC90, size 0x2C, line 436
bool GASObject::FindMember(GASStringContext *a0, const GASString &a1, GASMember *a2) {
    if (a0->SWFVersion > 6) {
        return this->Members.get(a1, a2);
    } else {
        return this->Members.get_CaseInsensitive(a1, a2);
    }
}

// 0x8050DFB0, size 0x32C, line 443
// TODO: bool GASObject::DeleteMember(GASStringContext *, const GASString &)

// 0x8050E2E0, size 0xC4, line 456
// TODO: bool GASObject::SetMemberFlags(GASStringContext *, const GASString &, const unsigned char)
//   locals: GASMember member

// 0x8050E3B0, size 0x2B8, line 471
// TODO: void GASObject::VisitMembers(GASStringContext *, GASObjectInterface::MemberVisitor *, unsigned int) const
//   locals: GASPropFlags &memberFlags; GASValue value

// 0x8050E670, size 0x124, line 497
// TODO: bool GASObject::HasMember(GASStringContext *, const GASString &, bool)
//   locals: GASMember member

// 0x8050E870, size 0xA4, line 511
// TODO: bool GASObject::InstanceOf(GASEnvironment *, const GASObject *, bool) const
//   locals: GASObject *proto

// 0x8050E920, size 0x140, line 527
// TODO: bool GASObject::Watch(GASStringContext *, const GASString &, const GASFunctionRef &, const GASValue &)
//   locals: GASObject::Watchpoint wp

// 0x8050FFF0, size 0xF4, line 541
// TODO: bool GASObject::Unwatch(GASStringContext *, const GASString &)

// 0x805107F0, size 0x268, line 559
// TODO: bool GASObject::InvokeWatchpoint(GASEnvironment *, const GASString &, const GASValue &, GASValue *)
//   locals: GASValue oldVal; GASValue result

// 0x80510A60, size 0x26C, line 614
// TODO: GASObjectProto::GASObjectProto(GASStringContext *, const GASFunctionRef &)

// 0x80510CD0, size 0x1AC, line 620
// TODO: void GASObjectProto::AddProperty(const GASFnCall &)
//   locals: GASFunctionRef getter; GASString propName; GASValue val; GASFunctionRef setter

// 0x80510E80, size 0xA8, line 645
// TODO: void GASObjectProto::HasOwnProperty(const GASFnCall &)

// 0x80510F30, size 0x164, line 652
// TODO: void GASObjectProto::Watch(const GASFnCall &)
//   locals: GASFunctionRef callback; GASValue userData

// 0x805110B0, size 0xD0, line 675
// TODO: void GASObjectProto::Unwatch(const GASFnCall &)

// 0x80511190, size 0x130, line 687
// TODO: void GASObjectProto::IsPropertyEnumerable(const GASFnCall &)
//   locals: bool rv; GASString prop; GASMember m

// 0x805112C0, size 0xF0, line 708
// TODO: void GASObjectProto::IsPrototypeOf(const GASFnCall &)
//   locals: GASObjectInterface *iobj; GASObject *pthis

// 0x805113B0, size 0x150, line 725
// TODO: void GASObjectProto::ToString(const GASFnCall &)

// 0x80511500, size 0x10, line 735
void GASObjectProto::ValueOf(const GASFnCall &fn) {
    fn.Result->SetAsObjectInterface(fn.ThisPtr);
}

// 0x80511510, size 0x1E4, line 743
// TODO: void GASObjectProto::GlobalCtor(const GASFnCall &)
//   locals: GASFunctionRef ctor; GASValue res; GASValue &arg0

// 0x80511700, size 0xF8, line 787
// TODO: GASObjectCtorFunction::GASObjectCtorFunction(GASStringContext *)

// 0x80511800, size 0x1D0, line 799
// TODO: void GASObjectCtorFunction::RegisterClass(const GASFnCall &)
//   locals: GASString classname; GASFunctionRef func; GASString a1

// Functions without line information
// 0x8050BC30, size 0x8C
// TODO: __dt__Q23std56ghash_node<9GASString,9GASMember,20GASStringHashFunctor>Fv

// 0x8050F570, size 0x4C
// TODO: __ct__Q29GASObject10WatchpointFRCQ29GASObject10Watchpoint

// 0x8050FBC0, size 0x48
// TODO: __as__Q29GASObject10WatchpointFRCQ29GASObject10Watchpoint

// 0x8050FD20, size 0x14
// TODO: __ct__Q33std469ghash_set<Q23std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>,Q33std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>10node_hashf,Q33std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>13node_althashf,Q23std185ghashset_entry<Q23std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>,Q33std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>10node_hashf>>8iteratorFRCQ33std469ghash_set<Q23std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>,Q33std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>10node_hashf,Q33std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>13node_althashf,Q23std185ghashset_entry<Q23std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>,Q33std70ghash_node<9GASString,Q29GASObject10Watchpoint,20GASStringHashFunctor>10node_hashf>>8iterator

// 0x805119D0, size 0xA4
// TODO: __dt__14GASObjectProtoFv

// 0x80511A80, size 0x58
// TODO: __dt__21GASObjectCtorFunctionFv

// 0x80511AF0, size 0x8
// TODO: @16@__dt__9GASObjectFv

// 0x80511B00, size 0x8
// TODO: @16@__dt__21GASObjectCtorFunctionFv

// 0x80511B10, size 0x8
// TODO: @16@__dt__14GASObjectProtoFv

