#ifndef INC_GFXSTAGE_H
#define INC_GFXSTAGE_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxPlayerImpl.h"

struct GASStageObject : public GASObject {
    virtual ObjectType GetObjectType() const { return Object_Stage; }
    GASStageObject(GASEnvironment *);
    GASStageObject(GASStringContext *psc) {}
};
//? GASStageObject::~GASStageObject()  debug 0x58  GFxStage

struct GASStageProto : public GASPrototype<GASStageObject, GASEnvironment> {
    GASStageProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASStageProto::~GASStageProto()  debug 0x58  GFxStage

struct GASStageCtorFunction : public GASFunctionObject {
    GWeakPtr<GFxMovieRoot> MovieRoot;
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool SetMemberRaw(GASStringContext *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMemberRaw(GASStringContext *, const GASString &, GASValue *);
    GASStageCtorFunction(GASStringContext *, GFxMovieRoot *);
    void NotifyOnResize(GASEnvironment *);
    static void NotifyOnResize(const GASFnCall &);
};
//? GASStageCtorFunction::~GASStageCtorFunction()  debug 0x68  GFxStage

#endif
