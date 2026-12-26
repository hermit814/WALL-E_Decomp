#ifndef INC_GFXPOINT_H
#define INC_GFXPOINT_H

#include "GTypes2DF.h"
#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

typedef GPoint<double> GASPoint;

void GFxObject_GetPointProperties(GASEnvironment *penv, GASObject *pobj, GASValue *params);
void GFxObject_GetPointProperties(GASEnvironment *penv, GASObject *pobj, GASPoint &pt);

struct GASPointObject : public GASObject {
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *);
    virtual ObjectType GetObjectType() const { return Object_Point; }
    GASPointObject(GASEnvironment *);
    void SetProperties(GASStringContext *, const GASValue *);
    void GetProperties(GASStringContext *, GASValue *);
    void GetProperties(GASEnvironment *, GPoint<double> &);
    void SetProperties(GASEnvironment *, const GPoint<double> &);
    GASPointObject(GASStringContext *psc) {}
};
//? GASPointObject::~GASPointObject()  debug 0x58  GFxPoint

struct GASPointProto : public GASPrototype<GASPointObject, GASEnvironment> {
    static const GASNameFunction FunctionTable[8];
    static void ToString(const GASFnCall &);
    static void Subtract(const GASFnCall &);
    static void Offset(const GASFnCall &);
    static void Normalize(const GASFnCall &);
    static void Equals(const GASFnCall &);
    static void Clone(const GASFnCall &);
    static void Add(const GASFnCall &);
    GASPointProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASPointProto::~GASPointProto()  debug 0x58  GFxPoint

struct GASPointCtorFunction : public GASFunctionObject {
    static const GASNameFunction StaticFunctionTable[4];
    static void Polar(const GASFnCall &);
    static void Distance(const GASFnCall &);
    static void Interpolate(const GASFnCall &);
    GASPointCtorFunction(GASStringContext *);
};
//? GASPointCtorFunction::~GASPointCtorFunction()  debug 0x58  GFxPoint

#endif
