#ifndef INC_GFXRECTANGLE_H
#define INC_GFXRECTANGLE_H

#include "GTypes2DF.h"
#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

typedef GRect<double> GASRect;

void GFxObject_GetRectangleProperties(GASEnvironment *penv, GASObject *pobj, GASValue *params);

struct GASRectangleObject : public GASObject {
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *);
    virtual ObjectType GetObjectType() const { return Object_Rectangle; }
    GASRectangleObject(GASEnvironment *);
    void SetProperties(GASStringContext *, const GASValue *);
    void GetProperties(GASEnvironment *, GRect<double> &);
    void SetProperties(GASEnvironment *, const GRect<double> &);
    GASRectangleObject(GASStringContext *psc) {}
    void GetProperties(GASStringContext *psc, GASValue *params);
};
//? GASRectangleObject::GetProperties(GASStringContext *, GASValue *)  debug 0x8c  debug GFxRectangle
//? GASRectangleObject::~GASRectangleObject()  debug 0x58  GFxRectangle

struct GASRectangleProto : public GASPrototype<GASRectangleObject, GASEnvironment> {
    static const GASNameFunction FunctionTable[16];
    static void Union(const GASFnCall &);
    static void ToString(const GASFnCall &);
    static void SetEmpty(const GASFnCall &);
    static void OffsetPoint(const GASFnCall &);
    static void Offset(const GASFnCall &);
    static void IsEmpty(const GASFnCall &);
    static void Intersects(const GASFnCall &);
    static void Intersection(const GASFnCall &);
    static void InflatePoint(const GASFnCall &);
    static void Inflate(const GASFnCall &);
    static void Equals(const GASFnCall &);
    static void ContainsRectangle(const GASFnCall &);
    static void ContainsPoint(const GASFnCall &);
    static void Contains(const GASFnCall &);
    static void Clone(const GASFnCall &);
    GASRectangleProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASRectangleProto::~GASRectangleProto()  debug 0x58  GFxRectangle

#endif
