#ifndef INC_GFXSELECTION_H
#define INC_GFXSELECTION_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxAction.h"

struct GASSelection : public GASObject {
    static void BroadcastOnSetFocus(GASEnvironment *, GFxASCharacter *, GFxASCharacter *);
    static void DoTransferFocus(const GASFnCall &);
    static void QueueSetFocus(GASEnvironment *, GFxASCharacter *);
    GASSelection(GASStringContext *psc) {}
};
//? GASSelection::~GASSelection()  debug 0x58  GFxSelection

struct GASSelectionProto : public GASPrototype<GASSelection, GASEnvironment> {
    GASSelectionProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor);
};

struct GASSelectionCtorFunction : public GASFunctionObject {
    static const GASNameFunction StaticFunctionTable[5];
    GASSelectionCtorFunction(GASStringContext *psc);
    virtual bool GetMember(GASEnvironment *penv, const GASString &name, GASValue *val);
    virtual bool SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags = GASPropFlags());
    virtual GASObject *CreateNewObject(GASStringContext *psc) const { return 0; }
    static void GetFocus(const GASFnCall &fn);
    static void SetFocus(const GASFnCall &fn);
    static void GetCaretIndex(const GASFnCall &fn);
    static void SetSelection(const GASFnCall &fn);
    static void CaptureFocus(const GASFnCall &fn);
};

#endif
