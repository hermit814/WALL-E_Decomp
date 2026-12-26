#ifndef INC_GFXMATRIX_H
#define INC_GFXMATRIX_H

#include "GMatrix2D.h"
#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

struct GASMatrixObject : public GASObject {
    typedef GASValue ValuesArray[6];
    virtual ObjectType GetObjectType() const { return Object_Matrix; }
    GASMatrixObject(GASEnvironment *);
    void SetMatrix(GASEnvironment *, const GMatrix2D &);
    void SetMatrixTwips(GASStringContext *, const GMatrix2D &);
    GASMatrixObject(GASStringContext *psc) {}
    GMatrix2D GetMatrix(GASEnvironment *penv);
    ValuesArray *GetMatrixAsValuesArray(GASStringContext *psc, ValuesArray *marr);
};
//? GASMatrixObject::~GASMatrixObject()  debug 0x58  GFxMatrix

struct GASMatrixProto : public GASPrototype<GASMatrixObject, GASEnvironment> {
    static void ToString(const GASFnCall &);
    static void Clone(const GASFnCall &);
    static void Concat(const GASFnCall &);
    static void CreateBox(const GASFnCall &);
    static void CreateGradientBox(const GASFnCall &);
    static void Identity(const GASFnCall &);
    static void Invert(const GASFnCall &);
    static void Rotate(const GASFnCall &);
    static void Scale(const GASFnCall &);
    static void Translate(const GASFnCall &);
    static void TransformPoint(const GASFnCall &);
    static void DeltaTransformPoint(const GASFnCall &);
    GASMatrixProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASMatrixProto::~GASMatrixProto()  debug 0x58  GFxMatrix

#endif
