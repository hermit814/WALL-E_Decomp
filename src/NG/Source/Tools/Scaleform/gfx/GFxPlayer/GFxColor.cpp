// GFxColor.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804A3E80, size 0x6C4, TODO: SetTransform__13GASColorProtoFRC9GASFnCall
// 0x804A4550, size 0x704, TODO: GetTransform__13GASColorProtoFRC9GASFnCall
// 0x804A4C60, size 0x1BC, TODO: SetRGB__13GASColorProtoFRC9GASFnCall
// 0x804A4E20, size 0x148, TODO: GetRGB__13GASColorProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x804A4F70, size 0x2FC, line 152. Compiles, but does not match the original code.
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
GASColorProto::GASColorProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASColorObject, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_ColorFunctionTable, prototype);
}
#endif

// 0x804A5270, size 0xC8, TODO: __dt__47GASPrototype<14GASColorObject,14GASEnvironment>Fv
// 0x804A5340, size 0xDC, TODO: __dt__14GASColorObjectFv
// 0x804A5420, size 0x14C, TODO: GlobalCtor__13GASColorProtoFRC9GASFnCall
// 0x804A5570, size 0x9C
#pragma dont_inline on
void emit_1(GWeakPtr<GFxASCharacter> *p, GFxASCharacter *a0) { p->GWeakPtr<GFxASCharacter>::operator=(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x804A5610, size 0x10, TODO: __ct__26GWeakPtr<14GFxASCharacter>Fv
// 0x804A5620, size 0xA4
#pragma dont_inline on
void emit_2(GASColorProto *p) { p->GASColorProto::~GASColorProto(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804A56D0, size 0x104
#pragma dont_inline on
void emit_3(const GASPrototype<GASColorObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASColorObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x804A57E0, size 0x300
#pragma dont_inline on
void emit_4(GASPrototype<GASColorObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASColorObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x804A5AE0, size 0x260
#pragma dont_inline on
void emit_5(GASPrototype<GASColorObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASColorObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x804A5D40, size 0xC
#pragma dont_inline on
void emit_6(GASPrototype<GASColorObject, GASEnvironment> *p) { p->GASPrototype<GASColorObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804A5D50, size 0x14
#pragma dont_inline on
void emit_7(GASPrototype<GASColorObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASColorObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x804A5D70, size 0x8, line 49
GASObjectInterface::ObjectType GASColorObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)19;
}

// 0x804A5D80, size 0x8, TODO: @16@__dt__14GASColorObjectFv
// 0x804A5D90, size 0x8, TODO: @16@__dt__47GASPrototype<14GASColorObject,14GASEnvironment>Fv
// 0x804A5DA0, size 0x8, TODO: @16@AddInterface__47GASPrototype<14GASColorObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804A5DB0, size 0x8, TODO: @16@GetMemberRaw__47GASPrototype<14GASColorObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804A5DC0, size 0x8, TODO: @16@GetMember__47GASPrototype<14GASColorObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804A5DD0, size 0x8, TODO: @16@GetObjectType__14GASColorObjectCFv
// 0x804A5DE0, size 0x8, TODO: @16@__dt__13GASColorProtoFv
