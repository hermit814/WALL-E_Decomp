// GFxColor.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x804A3E80, size 0x6C4, TODO: SetTransform__13GASColorProtoFRC9GASFnCall
// 0x804A4550, size 0x704, TODO: GetTransform__13GASColorProtoFRC9GASFnCall
// 0x804A4C60, size 0x1BC, TODO: SetRGB__13GASColorProtoFRC9GASFnCall
// 0x804A4E20, size 0x148, TODO: GetRGB__13GASColorProtoFRC9GASFnCall
// 0x804A4F70, size 0x2FC, line 152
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

// 0x804A5270, size 0xC8, TODO: __dt__47GASPrototype<14GASColorObject,14GASEnvironment>Fv
// 0x804A5340, size 0xDC, TODO: __dt__14GASColorObjectFv
// 0x804A5420, size 0x14C, TODO: GlobalCtor__13GASColorProtoFRC9GASFnCall
// 0x804A5620, size 0xA4, TODO: __dt__13GASColorProtoFv
// 0x804A56D0, size 0x104, TODO: DoesImplement__47GASPrototype<14GASColorObject,14GASEnvironment>CFP14GASEnvironmentPC9GASObject
// 0x804A57E0, size 0x300, TODO: AddInterface__47GASPrototype<14GASColorObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804A5AE0, size 0x260, TODO: GetMemberRaw__47GASPrototype<14GASColorObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804A5D40, size 0xC, TODO: GetConstructor__47GASPrototype<14GASColorObject,14GASEnvironment>Fv
// 0x804A5D50, size 0x14, TODO: GetMember__47GASPrototype<14GASColorObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804A5D70, size 0x8, line 49
GASObjectInterface::ObjectType GASColorObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)19;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804A5570, size 0x9C
#pragma dont_inline on
void emit_1(GWeakPtr<GFxASCharacter> *p, GFxASCharacter *a0) { p->GWeakPtr<GFxASCharacter>::operator=(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x804A5610, size 0x10
#pragma dont_inline on
void emit_2(GWeakPtr<GFxASCharacter> *p) { ::new (p) GWeakPtr<GFxASCharacter>(); }
#pragma dont_inline reset
void flush_2() {}
