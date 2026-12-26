#ifndef INC_GFXTEXT_H
#define INC_GFXTEXT_H

#include "GFxCharacter.h"
#include "GFxCharacterDef.h"
#include "GFxResourceHandle.h"
#include "GFxFontResource.h"
#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxAction.h"

struct GASTextFieldObject;
struct GFxASCharacter;
struct GFxLoadProcess;
struct GFxMovieDataDef;

struct GFxEditTextCharacterDef : public GFxCharacterDef {
    enum alignment { ALIGN_LEFT = 0, ALIGN_RIGHT = 1, ALIGN_CENTER = 2, ALIGN_JUSTIFY = 3 };
    enum {
        Flags_WordWrap = 0x0001,
        Flags_Multiline = 0x0002,
        Flags_Password = 0x0004,
        Flags_ReadOnly = 0x0008,
        Flags_AutoSize = 0x0010,
        Flags_Selectable = 0x0020,
        Flags_Border = 0x0040,
        Flags_Html = 0x0080,
        Flags_UseDeviceFont = 0x0100,
        Flags_HasLayout = 0x0200,
        Flags_AAForReadability = 0x0400,
        Flags_EmptyTextDef = 0x0800
    };
    GFxMovieDataDef *RootDef;
    GFxResourcePtr<GFxFontResource> pFont;
    GFxResourceId FontId;
    GRect<Float> TextRect;
    Float TextHeight;
    GColor Color;
    int MaxLength;
    Float LeftMargin;
    Float RightMargin;
    Float Indent;
    Float Leading;
    GFxString DefaultText;
    GFxString VariableName;
    UInt16 Flags;
    alignment Alignment;
    virtual ~GFxEditTextCharacterDef();
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_EditTextDef); }
    virtual GFxCharacter *CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *);
    GFxEditTextCharacterDef(GFxMovieDataDef *prootDataDef);
    void Read(GFxLoadProcess *, GFxTagType);
    void InitEmptyTextDef();
    bool IsPassword() const { return (Flags & Flags_Password) != 0; }
    bool IsHtml() const { return (Flags & Flags_Html) != 0; }
    bool IsBorder() const { return (Flags & Flags_Border) != 0; }
    bool DoesUseDeviceFont() const { return (Flags & Flags_UseDeviceFont) != 0; }
    bool IsMultiline() const { return (Flags & Flags_Multiline) != 0; }
    bool IsAutoSize() const { return (Flags & Flags_AutoSize) != 0; }
    bool IsWordWrap() const { return (Flags & Flags_WordWrap) != 0; }
    bool IsAAForReadability() const { return (Flags & Flags_AAForReadability) != 0; }
    bool IsSelectable() const { return (Flags & Flags_Selectable) != 0; }
    bool IsEmptyTextDef() const { return (Flags & Flags_EmptyTextDef) != 0; }
    bool HasLayout() const { return (Flags & Flags_HasLayout) != 0; }
    void SetWordWrap(bool v = true) { v ? (Flags |= Flags_WordWrap) : (Flags &= ~Flags_WordWrap); }
    void SetMultiline(bool v = true) { v ? (Flags |= Flags_Multiline) : (Flags &= ~Flags_Multiline); }
    void SetPassword(bool v = true) { v ? (Flags |= Flags_Password) : (Flags &= ~Flags_Password); }
    void SetReadOnly(bool v = true) { v ? (Flags |= Flags_ReadOnly) : (Flags &= ~Flags_ReadOnly); }
    bool IsReadOnly() const { return (Flags & Flags_ReadOnly) != 0; }
    void SetAutoSize(bool v = true) { v ? (Flags |= Flags_AutoSize) : (Flags &= ~Flags_AutoSize); }
    void SetSelectable(bool v = true) { v ? (Flags |= Flags_Selectable) : (Flags &= ~Flags_Selectable); }
    void SetBorder(bool v = true) { v ? (Flags |= Flags_Border) : (Flags &= ~Flags_Border); }
    void SetHtml(bool v = true) { v ? (Flags |= Flags_Html) : (Flags &= ~Flags_Html); }
    void SetUseDeviceFont(bool v = true) { v ? (Flags |= Flags_UseDeviceFont) : (Flags &= ~Flags_UseDeviceFont); }
    void SetHasLayout(bool v = true) { v ? (Flags |= Flags_HasLayout) : (Flags &= ~Flags_HasLayout); }
    void SetAAForReadability(bool v = true) { v ? (Flags |= Flags_AAForReadability) : (Flags &= ~Flags_AAForReadability); }
    void SetEmptyTextDef(bool v = true) { v ? (Flags |= Flags_EmptyTextDef) : (Flags &= ~Flags_EmptyTextDef); }
};

struct GASTextField : public GFxASCharacter {
    virtual void SetSelection(int beginIndex, int endIndex) = 0;
    GASTextField(GFxMovieDefImpl *pbindingDefImpl, GFxASCharacter *pparent, GFxResourceId id) : GFxASCharacter(pbindingDefImpl, pparent, id) {}
    virtual int GetCaretIndex() = 0;
};
//? GASTextField::~GASTextField()  debug 0x58  GFxTextField

// ***** ActionScript object of a text field

struct GASTextFieldObject : public GASObject {
    GWeakPtr<GFxASCharacter> pTextField;

    GASTextFieldObject(GASStringContext *psc) {}
    GASTextFieldObject(GASGlobalContext *gCtxt, GFxASCharacter *ptextfield) {
        pTextField = ptextfield;
        GASStringContext *psc = ptextfield->GetASEnvironment()->GetSC();
        Set__proto__(psc, gCtxt->GetPrototype(GASBuiltin_TextField));
    }

    virtual GFxASCharacter *GetASCharacter() {
        return GPtr<GFxASCharacter>(pTextField).GetPtr();
    }
    virtual ObjectType GetObjectType() const { return Object_TextFieldASObject; }
};

struct GASTextFieldProto : public GASPrototype<GASTextFieldObject, GASEnvironment> {
    GASTextFieldProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor);
    static void GlobalCtor(const GASFnCall &fn);
};

#endif
