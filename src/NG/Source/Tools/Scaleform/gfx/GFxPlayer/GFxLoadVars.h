#ifndef INC_GFXLOADVARS_H
#define INC_GFXLOADVARS_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxAction.h"

struct GASLoadVarsObject : public GASObject {
    double BytesLoadedCurrent;
    double BytesLoadedTotal;
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual ObjectType GetObjectType() const { return Object_LoadVars; }
    GASLoadVarsObject(GASEnvironment *);
    void NotifyOnData(GASEnvironment *, GASString &);
    void NotifyOnLoad(GASEnvironment *, bool);
    GASLoadVarsObject(GASStringContext *psc) : BytesLoadedCurrent(-1), BytesLoadedTotal(-1) {}
    void CommonInit() {
        BytesLoadedCurrent = -1;
        BytesLoadedTotal = -1;
    }
    void SetLoadedBytes(Double bytes) {
        if (BytesLoadedTotal < 0) BytesLoadedTotal = 0;
        BytesLoadedCurrent = bytes;
        BytesLoadedTotal += bytes;
    }
};
//? GASLoadVarsObject::~GASLoadVarsObject()  debug 0x58  GFxLoadVars

struct GASLoadVarsProto : public GASPrototype<GASLoadVarsObject, GASEnvironment> {
    static const GASNameFunction FunctionTable[9];
    static void ToString(const GASFnCall &);
    static void SendAndLoad(const GASFnCall &);
    static void Send(const GASFnCall &);
    static void Load(const GASFnCall &);
    static void GetBytesTotal(const GASFnCall &);
    static void GetBytesLoaded(const GASFnCall &);
    static void Decode(const GASFnCall &);
    static void AddRequestHeader(const GASFnCall &);
    GASLoadVarsProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void DefaultOnData(const GASFnCall &);
    static void GlobalCtor(const GASFnCall &);
    static bool LoadVariables(GASEnvironment *, GASObjectInterface *, const GFxString &);
};
//? GASLoadVarsProto::MemberVisitor$22566GFxLoadVars_cpp::Visit(const GASString &, const GASValue &, UByte)  no debug size  GFxLoadVars
//? GASLoadVarsProto::MemberVisitor$22566GFxLoadVars_cpp::~MemberVisitor$22566GFxLoadVars_cpp()  no debug size  GFxLoadVars
//? GASLoadVarsProto::MemberVisitor$23018GFxLoadVars_cpp::MemberVisitor$23018GFxLoadVars_cpp(GASEnvironment *, GFxString *)  debug 0x5c  debug GFxLoadVars
//? GASLoadVarsProto::MemberVisitor$23018GFxLoadVars_cpp::Visit(const GASString &, const GASValue &, UByte)  debug 0x128  debug GFxLoadVars
//? GASLoadVarsProto::MemberVisitor$23018GFxLoadVars_cpp::~MemberVisitor$23018GFxLoadVars_cpp()  debug 0x58  debug GFxLoadVars
//? GASLoadVarsProto::~GASLoadVarsProto()  debug 0x58  GFxLoadVars

#endif
