#ifndef INC_GFXTEXTFORMAT_H
#define INC_GFXTEXTFORMAT_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxAction.h"
#include "GFxStyledText.h"

struct GASTextFormatObject : public GASObject {
    GFxTextFormat TextFormat;
    GFxTextParagraphFormat ParagraphFormat;
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual ObjectType GetObjectType() const { return Object_TextFormat; }
    GASTextFormatObject(GASEnvironment *);
    void SetTextFormat(GASStringContext *, const GFxTextFormat &);
    void SetParagraphFormat(GASStringContext *, const GFxTextParagraphFormat &);
    GASTextFormatObject(GASStringContext *psc) {}
    const GFxTextFormat &GetTextFormat() const { return TextFormat; }
    const GFxTextParagraphFormat &GetParagraphFormat() const { return ParagraphFormat; }
};
//? GASTextFormatObject::~GASTextFormatObject()  debug 0x74  GFxTextFormat

struct GASTextFormatProto : public GASPrototype<GASTextFormatObject, GASEnvironment> {
    static void GetTextExtent(const GASFnCall &);
    GASTextFormatProto(GASStringContext *, GASObject *, const GASFunctionRef &);
};
//? GASTextFormatProto::~GASTextFormatProto()  debug 0x58  GFxTextFormat

struct GASTextFormatCtorFunction : public GASFunctionObject {
    GASTextFormatCtorFunction(GASStringContext *);
    static void GlobalCtor(const GASFnCall &);
};
//? GASTextFormatCtorFunction::~GASTextFormatCtorFunction()  debug 0x58  GFxTextFormat

#endif
