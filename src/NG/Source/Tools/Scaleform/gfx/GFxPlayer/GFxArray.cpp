// GFxArray.cpp
#define UNIT_GFxArray
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GContainers.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GStd.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFunction.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"

// 0x80481420, size 0x490, line 64
// TODO: int GASArraySortFunctor::Compare(const GASValue *, const GASValue *) const
//   locals: GASValue dummy; int cmpVal; GASFnCall fn; GASValue retVal; double valB; double valA; bool numericB; bool numer
//           icA; GASString sa; GASString sb

// 0x804818B0, size 0x298, line 170
// TODO: GASArraySortOnFunctor::GASArraySortOnFunctor(GASObjectInterface *, const std::garray_cc<GASString> &, const std::garray<int> &, GASEnvironment *, const GFxLog *)
//   locals: unsigned int i

// 0x80481C40, size 0x1C4, line 193
// TODO: int GASArraySortOnFunctor::Compare(const GASValue *, const GASValue *) const
//   locals: GASValue dummy; int cmpVal; unsigned int i; GASObjectInterface *objB; GASObjectInterface *objA; GASValue valB;
//            GASValue valA

// 0x80481E10, size 0xD0, line 229
// TODO: GASArrayObject::GASArrayObject(GASEnvironment *)

// 0x80481EE0, size 0x70, line 235
// TODO: GASArrayObject::GASArrayObject(GASStringContext *)

#ifdef NON_MATCHING
// 0x80481F50, size 0x1B8, line 241. Compiles, but does not match the original code.
GASArrayObject::~GASArrayObject() {
}
#endif

// 0x80482110, size 0x260, line 256
// TODO: void GASArrayObject::Resize(int)
//   locals: unsigned long i; unsigned long newSize

// 0x80482370, size 0x128, line 301
// TODO: char * GASArrayObject::JoinToString(GASEnvironment *, const char *) const
//   locals: GASValue undefined; unsigned int i; GASString s

// 0x804824A0, size 0x264, line 324
// TODO: void GASArrayObject::Concat(const GASValue &)
//   locals: GASObject *pObj; GASArrayObject *pArray; unsigned int oldSize; unsigned long i

// 0x80482710, size 0x180, line 349
// TODO: void GASArrayObject::PushBack(const GASValue &)

// 0x80482890, size 0x1D4, line 367
// TODO: void GASArrayObject::RemoveElements(int, int)
//   locals: int i

// 0x80482A70, size 0x98, line 417
// TODO: void GASArrayObject::SetElement(int, const GASValue &)

// 0x80482B10, size 0x12C, line 437
// TODO: void GAS_ArrayConcat(const GASFnCall &)
//   locals: GASArrayObject *pThis; int i

// 0x80482C40, size 0x118, line 453
// TODO: void GAS_ArrayJoin(const GASFnCall &)
//   locals: GASArrayObject *pThis; char *pjoin; GASString sa0

// 0x80482D60, size 0xB0, line 472
// TODO: void GAS_ArrayPop(const GASFnCall &)
//   locals: GASArrayObject *pThis

// 0x80482E10, size 0x1E4, line 489
// TODO: void GAS_ArrayPush(const GASFnCall &)
//   locals: GASArrayObject *pThis; int i

// 0x80483000, size 0x5C, line 500
// TODO: void GAS_ArrayReverse(const GASFnCall &)
//   locals: GASArrayObject *pthis

// 0x80483060, size 0x224, line 511
// TODO: void GAS_ArrayShift(const GASFnCall &)
//   locals: GASArrayObject *pThis

// 0x80483290, size 0x400, line 528
// TODO: void GAS_ArraySlice(const GASFnCall &)
//   locals: GASArrayObject *pThis; int start; int end; int i

// 0x80483690, size 0x864, line 567
// TODO: void GAS_ArraySort(const GASFnCall &)
//   locals: GASArrayObject *pThis; GASFunctionRef scriptFunctor; int flags; GASArraySortFunctor sortFunctor; bool uniqueSo
//           rtFailed; int i

// 0x80484170, size 0x11E4, line 632
// TODO: void GAS_ArraySortOn(const GASFnCall &)
//   locals: GASArrayObject *pThis; std::garray_cc<GASString> fieldNames; unk::garray fieldFlags; int commonFlags; int i; G
//           ASString dummyName; GASArraySortOnFunctor sortFunctor; bool uniqueSortFailed; GASObject *fields; GASArrayObjec
//           t *pFieldArray; GASObject *flags; GASArrayObject *pFlagsArray

// 0x80485940, size 0xABC, line 753
// TODO: void GAS_ArraySplice(const GASFnCall &)
//   locals: GASArrayObject *pThis; int start; int count; int i

// 0x80486400, size 0x144, line 812
// TODO: void GAS_ArrayToString(const GASFnCall &)
//   locals: GASArrayObject *pThis

// 0x80486550, size 0x564, line 827
// TODO: void GAS_ArrayUnshift(const GASFnCall &)
//   locals: GASArrayObject *pThis; int i

// 0x80486AC0, size 0x144, line 851
// TODO: void GAS_ArrayValueOf(const GASFnCall &)

// 0x80486C10, size 0x1A4, line 920
// TODO: bool GASArrayObject::SetMemberRaw(GASStringContext *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: int nlen

// 0x80486DC0, size 0x1BC, line 949
// TODO: bool GASArrayObject::GetMemberRaw(GASStringContext *, const GASString &, GASValue *)

// 0x80486F80, size 0x15C, line 980
// TODO: bool GASArrayObject::DeleteMember(GASStringContext *, const GASString &)

// 0x804870E0, size 0x13C, line 998
// TODO: void GASArrayObject::VisitMembers(GASStringContext *, GASObjectInterface::MemberVisitor *, unsigned int) const
//   locals: unsigned long i; char buffer[20]

// 0x804872B0, size 0xA4, line 1026
// TODO: char * GASArrayObject::GetTextValue(GASEnvironment *) const

// 0x80487360, size 0x8, line 1034
GASObjectInterface::ObjectType GASArrayObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)6;
}

// 0x80487370, size 0x5C0, line 1052
// TODO: GASArrayProto::GASArrayProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x80487B60, size 0x22C, line 1058
// TODO: void GASArrayProto::GlobalCtor(const GASFnCall &)

// 0x80487D90, size 0x254, line 1081
// TODO: void GASArrayProto::DeclareArray(const GASFnCall &)
//   locals: GASFunctionRef ctor

// 0x80487FF0, size 0x140, line 1103
// TODO: GASArrayCtorFunction::GASArrayCtorFunction(GASStringContext *)

// Functions without line information
// 0x804855D0, size 0xEC
// TODO: __dt__21GASArraySortOnFunctorFv

// 0x804856C0, size 0x244
// TODO: __ct__21GASArraySortOnFunctorFRC21GASArraySortOnFunctor

// 0x80488130, size 0x58
// TODO: __dt__20GASArrayCtorFunctionFv

// 0x80488190, size 0xA4
// TODO: __dt__13GASArrayProtoFv

// 0x80488BF0, size 0x8
// TODO: @16@GetMemberRaw__14GASArrayObjectFP16GASStringContextRC9GASStringP8GASValue

// 0x80488C00, size 0x8
// TODO: @16@__dt__14GASArrayObjectFv

// 0x80488C10, size 0x8
// TODO: @16@__dt__47GASPrototype<14GASArrayObject,14GASEnvironment>Fv

// 0x80488C20, size 0x8
// TODO: @16@AddInterface__47GASPrototype<14GASArrayObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x80488C30, size 0x8
// TODO: @16@GetMemberRaw__47GASPrototype<14GASArrayObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x80488C40, size 0x8
// TODO: @16@SetMemberRaw__14GASArrayObjectFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags

// 0x80488C50, size 0x8
// TODO: @16@VisitMembers__14GASArrayObjectCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi

// 0x80488C60, size 0x8
// TODO: @16@DeleteMember__14GASArrayObjectFP16GASStringContextRC9GASString

// 0x80488C70, size 0x8
// TODO: @16@GetMember__47GASPrototype<14GASArrayObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x80488C80, size 0x8
// TODO: @16@GetObjectType__14GASArrayObjectCFv

// 0x80488C90, size 0x8
// TODO: @16@GetTextValue__14GASArrayObjectCFP14GASEnvironment

// 0x80488CA0, size 0x8
// TODO: @16@__dt__13GASArrayProtoFv

// 0x80488CB0, size 0x8
// TODO: @16@__dt__20GASArrayCtorFunctionFv

