#ifndef INC_GFXCOLORTRANSFORM_H
#define INC_GFXCOLORTRANSFORM_H

#include "GRenderer.h"
#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

void GFxObject_GetColorTransformProperties(GASEnvironment *penv, GASObject *pobj, GASValue *params);

struct GASColorTransformObject : public GASObject {
    GRenderer::Cxform ColorTransform;
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *);
    virtual ObjectType GetObjectType() const { return Object_ColorTransform; }
    GASColorTransformObject(GASEnvironment *);
    GRenderer::Cxform &GetColorTransform() { return ColorTransform; }
    void SetColorTransform(const GRenderer::Cxform &a0) { ColorTransform = a0; }
    GASColorTransformObject(GASStringContext *psc) {}
};
//? GASColorTransformObject::~GASColorTransformObject()  debug 0x58  GFxColorTransform

struct GASColorTransformProto : public GASPrototype<GASColorTransformObject, GASEnvironment> {
    static const GASNameFunction FunctionTable[3];
    static void ToString(const GASFnCall &);
    static void Concat(const GASFnCall &);
    GASColorTransformProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASColorTransformProto::~GASColorTransformProto()  debug 0x58  GFxColorTransform

#endif
