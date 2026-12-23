// GFxSoundObject.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x8053B940, size 0x4, line 28
void GASSoundProto::Start(const GASFnCall &a0) {
}

// 0x8053B950, size 0x4, line 34
void GASSoundProto::Stop(const GASFnCall &a0) {
}

// 0x8053B960, size 0x4, line 39
void GASSoundProto::Attach(const GASFnCall &a0) {
}

// 0x8053B970, size 0x4C, TODO: GetBytesLoaded__13GASSoundProtoFRC9GASFnCall
// 0x8053B9C0, size 0x4C, TODO: GetBytesTotal__13GASSoundProtoFRC9GASFnCall
// 0x8053BA10, size 0x4C, TODO: GetPan__13GASSoundProtoFRC9GASFnCall
// 0x8053BA60, size 0x38, TODO: GetTransform__13GASSoundProtoFRC9GASFnCall
// 0x8053BAA0, size 0x4C, TODO: GetVolume__13GASSoundProtoFRC9GASFnCall
// 0x8053BAF0, size 0x4, line 48
void GASSoundProto::LoadSound(const GASFnCall &a0) {
}

// 0x8053BB00, size 0x4, line 49
void GASSoundProto::SetPan(const GASFnCall &a0) {
}

// 0x8053BB10, size 0x4, line 50
void GASSoundProto::SetTransform(const GASFnCall &a0) {
}

// 0x8053BB20, size 0x4, line 51
void GASSoundProto::SetVolume(const GASFnCall &a0) {
}

// 0x8053BB30, size 0x120, TODO: GlobalCtor__13GASSoundProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x8053BC50, size 0x314, line 77. Compiles, but does not match the original code.
extern const GASNameFunction GASArrayFunctionTable[];
extern const GASNameFunction GAS_AsBcFunctionTable[];
extern const GASNameFunction GAS_BooleanFunctionTable[];
extern const GASNameFunction GAS_ButtonFunctionTable[];
extern const GASNameFunction GAS_ColorFunctionTable[];
extern const GASNameFunction GAS_DateFunctionTable[];
extern const GASNameFunction GAS_FunctionObjectTable[];
extern const GASNameFunction GAS_MatrixFunctionTable[];
extern const GASNameFunction GAS_MouseFunctionTable[];
extern const GASNameFunction GAS_MovieClipLoaderFuncTable[];
extern const GASNameFunction GAS_SoundFunctionTable[];
extern const GASNameFunction GAS_StringFunctionTable[];
extern const GASNameFunction GAS_TextFieldExtFunctionTable[];
extern const GASNameFunction GAS_TextFieldFunctionTable[];
extern const GASNameFunction GAS_TextFormatFunctionTable[];
extern const GASNameFunction GFx_BitmapDataFunctionTable[];
extern const GASNameFunction GFx_StageFunctionTable[];
extern const GASNameFunction MovieClipFunctionTable[];
extern const GASNameFunction NumberFunctionTable[];
GASSoundProto::GASSoundProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASSoundObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_SoundFunctionTable, prototype);
}
#endif

// 0x8053BF70, size 0xC8, TODO: __dt__47GASPrototype<14GASSoundObject,14GASEnvironment>Fv
// 0x8053C040, size 0xE0, TODO: __dt__14GASSoundObjectFv
// 0x8053C120, size 0xA4
#pragma dont_inline on
void emit_1(GASSoundProto *p) { p->GASSoundProto::~GASSoundProto(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8053C1D0, size 0x104
#pragma dont_inline on
void emit_2(const GASPrototype<GASSoundObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASSoundObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_2() {}

// 0x8053C2E0, size 0x300
#pragma dont_inline on
void emit_3(GASPrototype<GASSoundObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASSoundObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_3() {}

// 0x8053C5E0, size 0x260
#pragma dont_inline on
void emit_4(GASPrototype<GASSoundObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASSoundObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x8053C840, size 0xC
#pragma dont_inline on
void emit_5(GASPrototype<GASSoundObject, GASEnvironment> *p) { p->GASPrototype<GASSoundObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_5() {}

// 0x8053C850, size 0x14
#pragma dont_inline on
void emit_6(GASPrototype<GASSoundObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASSoundObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_6() {}

// 0x8053C870, size 0x8, TODO: @16@__dt__14GASSoundObjectFv
// 0x8053C880, size 0x8, TODO: @16@__dt__47GASPrototype<14GASSoundObject,14GASEnvironment>Fv
// 0x8053C890, size 0x8, TODO: @16@AddInterface__47GASPrototype<14GASSoundObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8053C8A0, size 0x8, TODO: @16@GetMemberRaw__47GASPrototype<14GASSoundObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8053C8B0, size 0x8, TODO: @16@GetMember__47GASPrototype<14GASSoundObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8053C8C0, size 0x8, TODO: @16@__dt__13GASSoundProtoFv
