#ifndef INC_GFXEXTERNALINTERFACE_H
#define INC_GFXEXTERNALINTERFACE_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxAction.h"

struct GASExternalInterface : public GASObject {
    virtual ObjectType GetObjectType() const { return Object_Stage; }
    GASExternalInterface(GASStringContext *psc) {}
};
//? GASExternalInterface::~GASExternalInterface()  debug 0x58  GFxExternalInterface

struct GASExternalInterfaceProto : public GASPrototype<GASExternalInterface, GASEnvironment> {
    GASExternalInterfaceProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &fn);
};
//? GASExternalInterfaceProto::~GASExternalInterfaceProto()  debug 0x58  GFxExternalInterface

struct GASExternalInterfaceCtorFunction : public GASFunctionObject {
    static const GASNameFunction StaticFunctionTable[3];
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *);
    static void Call(const GASFnCall &);
    static void AddCallback(const GASFnCall &);
    GASExternalInterfaceCtorFunction(GASStringContext *);
};
//? GASExternalInterfaceCtorFunction::~GASExternalInterfaceCtorFunction()  debug 0x58  GFxExternalInterface

#endif
