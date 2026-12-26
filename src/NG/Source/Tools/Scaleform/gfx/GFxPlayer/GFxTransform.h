#ifndef INC_GFXTRANSFORM_H
#define INC_GFXTRANSFORM_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxCharacter.h"
#include "GFxPlayerImpl.h"
#include "GFxMatrix.h"
#include "GFxColorTransform.h"
#include "GFxRectangle.h"

struct GASTransformObject : public GASObject {
    GWeakPtr<GFxMovieRoot> MovieRoot;
    GPtr<GFxCharacterHandle> TargetHandle;
    GPtr<GASMatrixObject> Matrix;
    GPtr<GASColorTransformObject> ColorTransform;
    GPtr<GASRectangleObject> PixelBounds;
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *);
    virtual ObjectType GetObjectType() const { return Object_Transform; }
    GASTransformObject(GASEnvironment *, GFxASCharacter *);
    GASTransformObject(GASStringContext *psc) {}
};
//? GASTransformObject::~GASTransformObject()  debug 0x98  GFxTransform

struct GASTransformProto : public GASPrototype<GASTransformObject, GASEnvironment> {
    static GASNameFunction FunctionTable[1];
    GASTransformProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASTransformProto::~GASTransformProto()  debug 0x58  GFxTransform

#endif
