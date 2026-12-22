// GFxStringObject.cpp
#define UNIT_GFxStringObject
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxAction.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxStringObject.h"

// 0x80554700, size 0xC, line 46
char *GASStringObject::GetTextValue(GASEnvironment *a0) const {
    return this->Value.pNode->pData;
}

// 0x80554710, size 0x128, line 51
// TODO: bool GASStringObject::GetMemberRaw(GASStringContext *, const GASString &, GASValue *)

// 0x80554840, size 0x68, line 67
// TODO: void GASStringObject::SetValue(GASEnvironment *, const GASValue &)
//   locals: GASString s

// 0x805548B0, size 0x20, line 73
// TODO: GASValue GASStringObject::GetValue() const

// 0x805548D0, size 0x150, line 80
// TODO: void GASStringProto::StringCharAt(const GASFnCall &)
//   locals: GASString retVal; int index

// 0x80554A20, size 0x110, line 95
// TODO: void GASStringProto::StringCharCodeAt(const GASFnCall &)
//   locals: int index

// 0x80554B30, size 0x13C, line 113
// TODO: void GASStringProto::StringConcat(const GASFnCall &)
//   locals: GASStringObject *pThis; GFxString retVal; int i; GASString s

// 0x80554C70, size 0x298, line 130
// TODO: void GASStringProto::StringIndexOf(const GASFnCall &)
//   locals: GASStringObject *pThis; GASString searchAddRef; char *search; char *str; int start; unsigned long chr; unsigne
//           d long first; int i; unsigned long c2; unsigned long c1; char *s2; char *s1

// 0x80554F10, size 0x284, line 194
// TODO: void GASStringProto::StringLastIndexOf(const GASFnCall &)
//   locals: GASStringObject *pThis; GASString asStr; GASString searchAddRef; char *str; char *search; int start; unsigned 
//           long chr; unsigned long first; int lastIndex; int i; unsigned long c2; unsigned long c1; char *s2; char *s1

// 0x805551A0, size 0x160, line 258
// TODO: void GASStringProto::StringSlice(const GASFnCall &)
//   locals: GASStringObject *pThis; int start; int length; int end

// 0x80555300, size 0x178, line 282
// TODO: void GASStringProto::StringSplit(const GASFnCall &)
//   locals: GASStringObject *pThis; char *psearch; int limit; unk::GPtr retVal

// 0x80555480, size 0x324, line 307
// TODO: unk::GPtr GASStringProto::StringSplit(GASEnvironment *, const GASString &, const char *, int)
//   locals: char *search; GASStringContext *psc; char *pstr; unsigned long c1; unsigned long c2; GFxString tmpStr; char *s
//           tart; int count; char *pnext; char *prev; char *end; char *s2

// 0x805557C0, size 0xC0, line 396
// TODO: GASString GASStringProto::StringSubstring(const GASString &, int, int)
//   locals: int utf8Len

// 0x80555880, size 0x9C, line 416
// TODO: GASString GASStringProto::CreateStringFromCStr(GASStringContext *, const char *, const char *)
//   locals: int len

// 0x80555920, size 0x134, line 427
// TODO: void GASStringProto::StringSubstr(const GASFnCall &)
//   locals: GASStringObject *pThis; int start; int length

// 0x80555A60, size 0x188, line 454
// TODO: void GASStringProto::StringSubstring(const GASFnCall &)
//   locals: GASStringObject *pThis; int start; int length; int end; int utf8Len

// 0x80555BF0, size 0x94, line 502
// TODO: void GASStringProto::StringToLowerCase(const GASFnCall &)

// 0x80555C90, size 0x70, line 509
// TODO: void GASStringProto::StringToString(const GASFnCall &)

// 0x80555D00, size 0x94, line 516
// TODO: void GASStringProto::StringToUpperCase(const GASFnCall &)

// 0x80555DA0, size 0x70, line 523
// TODO: void GASStringProto::StringValueOf(const GASFnCall &)

// 0x80555E10, size 0x320, line 548
// TODO: GASStringProto::GASStringProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x805562D0, size 0x12C, line 561
// TODO: GASStringCtorFunction::GASStringCtorFunction(GASStringContext *)

// 0x80556400, size 0xFC, line 571
// TODO: void GASStringCtorFunction::StringFromCharCode(const GASFnCall &)
//   locals: GFxString result; int i; unsigned long c

// 0x80556500, size 0xEC, line 587
// TODO: GASObject * GASStringCtorFunction::CreateNewObject(GASStringContext *) const
//   locals: GASObject *o

// 0x805565F0, size 0xE8, line 594
// TODO: void GASStringCtorFunction::GlobalCtor(const GASFnCall &)

// Functions without line information
// 0x80556200, size 0xD0
// TODO: __dt__15GASStringObjectFv

// 0x805566E0, size 0x58
// TODO: __dt__21GASStringCtorFunctionFv

// 0x80556740, size 0xA4
// TODO: __dt__14GASStringProtoFv

// 0x80556F70, size 0x8
// TODO: @16@GetMemberRaw__15GASStringObjectFP16GASStringContextRC9GASStringP8GASValue

// 0x80556F80, size 0x8
// TODO: @16@__dt__15GASStringObjectFv

// 0x80556F90, size 0x8
// TODO: @16@__dt__48GASPrototype<15GASStringObject,14GASEnvironment>Fv

// 0x80556FA0, size 0x8
// TODO: @16@AddInterface__48GASPrototype<15GASStringObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x80556FB0, size 0x8
// TODO: @16@GetMemberRaw__48GASPrototype<15GASStringObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x80556FC0, size 0x8
// TODO: @16@GetMember__48GASPrototype<15GASStringObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x80556FD0, size 0x8
// TODO: @16@GetObjectType__15GASStringObjectCFv

// 0x80556FE0, size 0x8
// TODO: @16@GetTextValue__15GASStringObjectCFP14GASEnvironment

// 0x80556FF0, size 0x8
// TODO: @16@__dt__14GASStringProtoFv

// 0x80557000, size 0x8
// TODO: @16@__dt__21GASStringCtorFunctionFv

