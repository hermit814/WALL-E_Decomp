#ifndef INC_GFXBOOLEAN_H
#define INC_GFXBOOLEAN_H

#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

struct GASBooleanObject : public GASObject {
    bool Value;
    virtual const char *GetTextValue(GASEnvironment *) const;
    virtual ObjectType GetObjectType() const { return Object_Boolean; }
    virtual void SetValue(GASEnvironment *, const GASValue &);
    virtual GASValue GetValue() const;
    GASBooleanObject(GASStringContext *psc) : Value(false) {}
};
//? GASBooleanObject::~GASBooleanObject()  debug 0x58  GFxBoolean

struct GASBooleanProto : public GASPrototype<GASBooleanObject, GASEnvironment> {
    GASBooleanProto(GASStringContext *, GASObject *, const GASFunctionRef &);
};
//? GASBooleanProto::~GASBooleanProto()  debug 0x58  GFxBoolean

struct GASBooleanCtorFunction : public GASFunctionObject {
    virtual GASObject *CreateNewObject(GASStringContext *psc) const { return new GASBooleanObject(psc); }
    GASBooleanCtorFunction(GASStringContext *);
    static void GlobalCtor(const GASFnCall &);
};
//? GASBooleanCtorFunction::~GASBooleanCtorFunction()  debug 0x58  GFxBoolean

#endif
