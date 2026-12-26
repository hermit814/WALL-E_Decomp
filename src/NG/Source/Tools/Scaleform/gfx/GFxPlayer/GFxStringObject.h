#ifndef INC_GFXSTRINGOBJECT_H
#define INC_GFXSTRINGOBJECT_H

#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"
#include "GFxArray.h"

struct GASStringObject : public GASObject {
    GASString Value;
    virtual const char *GetTextValue(GASEnvironment *) const;
    virtual bool GetMemberRaw(GASStringContext *, const GASString &, GASValue *);
    virtual ObjectType GetObjectType() const { return Object_String; }
    virtual void SetValue(GASEnvironment *, const GASValue &);
    virtual GASValue GetValue() const;
    GASStringObject(GASStringContext *psc) : Value(psc->GetBuiltin(GASBuiltin_empty_)) {}
    const GASString &GetString() const { return Value; }
};
//? GASStringObject::~GASStringObject()  debug 0x68  GFxStringObject

struct GASStringProto : public GASPrototype<GASStringObject, GASEnvironment> {
    static void StringCharAt(const GASFnCall &);
    static void StringCharCodeAt(const GASFnCall &);
    static void StringConcat(const GASFnCall &);
    static void StringIndexOf(const GASFnCall &);
    static void StringLastIndexOf(const GASFnCall &);
    static void StringSlice(const GASFnCall &);
    static void StringSplit(const GASFnCall &);
    static void StringSubstr(const GASFnCall &);
    static void StringSubstring(const GASFnCall &);
    static void StringToLowerCase(const GASFnCall &);
    static void StringToString(const GASFnCall &);
    static void StringToUpperCase(const GASFnCall &);
    static void StringValueOf(const GASFnCall &);
    GASStringProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static GASString StringSubstring(const GASString &self, int start, int length);
    static GPtr<GASArrayObject> StringSplit(GASEnvironment *penv, const GASString &str, const char *delimiters, int limit = 0x3FFFFFFF);
    static GASString CreateStringFromCStr(GASStringContext *psc, const char *start, const char *end = 0);
};
//? GASStringProto::~GASStringProto()  debug 0x58  GFxStringObject

struct GASStringCtorFunction : public GASFunctionObject {
    static const GASNameFunction StaticFunctionTable[2];
    virtual GASObject *CreateNewObject(GASStringContext *) const;
    static void StringFromCharCode(const GASFnCall &);
    GASStringCtorFunction(GASStringContext *);
    static void GlobalCtor(const GASFnCall &);
};
//? GASStringCtorFunction::~GASStringCtorFunction()  debug 0x58  GFxStringObject

#endif
