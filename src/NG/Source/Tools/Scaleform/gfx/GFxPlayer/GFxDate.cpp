// GFxDate.cpp
#define UNIT_GFxDate
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxDate.h"

// 0x804A8240, size 0x60, line 50
// TODO: GASDate::GASDate(GASEnvironment *)

// 0x804A82A0, size 0x7C, line 61
// TODO: void GASDate::commonInit(GASEnvironment *)

// 0x804A8320, size 0x8, line 66
char *GASDate::GetTextValue(GASEnvironment *a0) const {
    return "Date";
}

// 0x804A8330, size 0x218, line 85
// TODO: void GASDate::UpdateLocal()
//   locals: int dd

// 0x804A8550, size 0x204, line 109
// TODO: void GASDate::UpdateGMT()
//   locals: int dd

// 0x804A8760, size 0x9C, line 150
// TODO: void GASDateProto::DateGetTimezoneOffset(const GASFnCall &)

// 0x804A8800, size 0x144, line 161
// TODO: void GASDateProto::DateGetMonth(const GASFnCall &)
//   locals: GASDate *pThis; int i

// 0x804A8950, size 0x26C, line 175
// TODO: void GASDateProto::DateGetDate(const GASFnCall &)
//   locals: GASDate *pThis; int i

// 0x804A8BC0, size 0xC0, line 195
// TODO: void GASDateProto::DateGetDay(const GASFnCall &)

// 0x804A8C80, size 0x74, line 203
// TODO: void GASDateProto::DateGetTime(const GASFnCall &)

// 0x804A8D00, size 0x98, line 211
// TODO: void GASDateProto::DateGetHours(const GASFnCall &)

// 0x804A8DA0, size 0xC0, line 219
// TODO: void GASDateProto::DateGetMinutes(const GASFnCall &)

// 0x804A8E60, size 0xC0, line 227
// TODO: void GASDateProto::DateGetSeconds(const GASFnCall &)

// 0x804A8F20, size 0xA0, line 235
// TODO: void GASDateProto::DateGetMilliseconds(const GASFnCall &)

// 0x804A8FC0, size 0x84, line 243
// TODO: void GASDateProto::DateGetYear(const GASFnCall &)

// 0x804A9050, size 0x80, line 251
// TODO: void GASDateProto::DateGetFullYear(const GASFnCall &)

// 0x804A90D0, size 0x1F0, line 259
// TODO: void GASDateProto::DateSetYear(const GASFnCall &)
//   locals: GASDate *pThis; int newVal

// 0x804A92C0, size 0x1E4, line 276
// TODO: void GASDateProto::DateSetFullYear(const GASFnCall &)
//   locals: GASDate *pThis; int newVal

// 0x804A94B0, size 0x23C, line 291
// TODO: void GASDateProto::DateSetMonth(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int i; int d

// 0x804A96F0, size 0x1F4, line 310
// TODO: void GASDateProto::DateSetDate(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int i; int d

// 0x804A98F0, size 0x208, line 329
// TODO: void GASDateProto::DateSetTime(const GASFnCall &)
//   locals: GASDate *pThis

// 0x804A9B00, size 0xC8, line 339
// TODO: void GASDateProto::DateSetHours(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int d

// 0x804A9BD0, size 0xF0, line 353
// TODO: void GASDateProto::DateSetMinutes(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int d

// 0x804A9CC0, size 0xE8, line 367
// TODO: void GASDateProto::DateSetSeconds(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int d

// 0x804A9DB0, size 0xC4, line 381
// TODO: void GASDateProto::DateSetMilliseconds(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int d

// 0x804A9E80, size 0x144, line 396
// TODO: void GASDateProto::DateGetUTCMonth(const GASFnCall &)
//   locals: GASDate *pThis; int i

// 0x804A9FD0, size 0x26C, line 410
// TODO: void GASDateProto::DateGetUTCDate(const GASFnCall &)
//   locals: GASDate *pThis; int i

// 0x804AA240, size 0xC0, line 430
// TODO: void GASDateProto::DateGetUTCDay(const GASFnCall &)

// 0x804AA300, size 0x98, line 438
// TODO: void GASDateProto::DateGetUTCHours(const GASFnCall &)

// 0x804AA3A0, size 0xC0, line 446
// TODO: void GASDateProto::DateGetUTCMinutes(const GASFnCall &)

// 0x804AA460, size 0xC0, line 454
// TODO: void GASDateProto::DateGetUTCSeconds(const GASFnCall &)

// 0x804AA520, size 0xA0, line 462
// TODO: void GASDateProto::DateGetUTCMilliseconds(const GASFnCall &)

// 0x804AA5C0, size 0x84, line 470
// TODO: void GASDateProto::DateGetUTCYear(const GASFnCall &)

// 0x804AA650, size 0x80, line 478
// TODO: void GASDateProto::DateGetUTCFullYear(const GASFnCall &)

// 0x804AA6D0, size 0x1F0, line 486
// TODO: void GASDateProto::DateSetUTCYear(const GASFnCall &)
//   locals: GASDate *pThis; int newVal

// 0x804AA8C0, size 0x1E4, line 503
// TODO: void GASDateProto::DateSetUTCFullYear(const GASFnCall &)
//   locals: GASDate *pThis; int newVal

// 0x804AAAB0, size 0x23C, line 518
// TODO: void GASDateProto::DateSetUTCMonth(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int i; int d

// 0x804AACF0, size 0x1F4, line 537
// TODO: void GASDateProto::DateSetUTCDate(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int i; int d

// 0x804AAEF0, size 0xC8, line 555
// TODO: void GASDateProto::DateSetUTCHours(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int d

// 0x804AAFC0, size 0xF0, line 569
// TODO: void GASDateProto::DateSetUTCMinutes(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int d

// 0x804AB0B0, size 0xE8, line 583
// TODO: void GASDateProto::DateSetUTCSeconds(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int d

// 0x804AB1A0, size 0xC4, line 597
// TODO: void GASDateProto::DateSetUTCMilliseconds(const GASFnCall &)
//   locals: GASDate *pThis; int newVal; int d

// 0x804AB270, size 0x31C, line 614
// TODO: void GASDateProto::DateToString(const GASFnCall &)
//   locals: GASDate *pThis; int month; int day; char out[128]; int i

// 0x804AB590, size 0x74, line 637
// TODO: void GASDateProto::DateValueOf(const GASFnCall &)

// 0x804AB610, size 0x2F4, line 691
// TODO: GASDateProto::GASDateProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x804ABA80, size 0x12C, line 704
// TODO: GASDateCtorFunction::GASDateCtorFunction(GASStringContext *)

// 0x804ABBB0, size 0x310, line 713
// TODO: void GASDateCtorFunction::DateUTC(const GASFnCall &)
//   locals: double ms; double days; int i

// 0x804ABEC0, size 0x8AC, line 742
// TODO: void GASDateCtorFunction::GlobalCtor(const GASFnCall &)
//   locals: long ms; long days; int i; long long t

// Functions without line information
// 0x804AB9D0, size 0xB0
// TODO: __dt__7GASDateFv

// 0x804AC770, size 0x58
// TODO: __dt__19GASDateCtorFunctionFv

// 0x804AC7D0, size 0xA4
// TODO: __dt__12GASDateProtoFv

// 0x804ACF30, size 0x8
// TODO: @16@__dt__7GASDateFv

// 0x804ACF40, size 0x8
// TODO: @16@__dt__39GASPrototype<7GASDate,14GASEnvironment>Fv

// 0x804ACF50, size 0x8
// TODO: @16@AddInterface__39GASPrototype<7GASDate,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x804ACF60, size 0x8
// TODO: @16@GetMemberRaw__39GASPrototype<7GASDate,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x804ACF70, size 0x8
// TODO: @16@GetMember__39GASPrototype<7GASDate,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x804ACF80, size 0x8
// TODO: @16@GetObjectType__7GASDateCFv

// 0x804ACF90, size 0x8
// TODO: @16@GetTextValue__7GASDateCFP14GASEnvironment

// 0x804ACFA0, size 0x8
// TODO: @16@__dt__12GASDateProtoFv

// 0x804ACFB0, size 0x8
// TODO: @16@__dt__19GASDateCtorFunctionFv

