#ifndef INC_GFXBITMAPDATA_H
#define INC_GFXBITMAPDATA_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxAction.h"
#include "GFxImageResource.h"

struct GASBitmapData : public GASObject {
    GPtr<GFxImageResource> pImageRes;
    virtual ObjectType GetObjectType() const { return Object_BitmapData; }
    GASBitmapData(GASEnvironment *);
    void commonInit(GASEnvironment *);
    static GASBitmapData *LoadBitmap(GASEnvironment *penv, const GFxString &linkageId);
    void SetImage(GASEnvironment *, GFxImageResource *);
    GASBitmapData(GASStringContext *psc) {}
    GFxImageResource *GetImage() const { return pImageRes; }
};
//? GASBitmapData::~GASBitmapData()  debug 0x68  GFxBitmapData

struct GASBitmapDataProto : public GASPrototype<GASBitmapData, GASEnvironment> {
    GASBitmapDataProto(GASStringContext *, GASObject *, const GASFunctionRef &);
};
//? GASBitmapDataProto::~GASBitmapDataProto()  debug 0x58  GFxBitmapData

struct GASBitmapDataCtorFunction : public GASFunctionObject {
    static const GASNameFunction StaticFunctionTable[2];
    static void LoadBitmap(const GASFnCall &);
    GASBitmapDataCtorFunction(GASStringContext *);
    static void GlobalCtor(const GASFnCall &);
};
//? GASBitmapDataCtorFunction::~GASBitmapDataCtorFunction()  debug 0x58  GFxBitmapData

#endif
