#ifndef INC_GFXDATE_H
#define INC_GFXDATE_H

#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

struct GASDate : public GASObject {
    long long Date;
    int Time;
    int Year;
    int JDate;
    long long LDate;
    int LTime;
    int LYear;
    int LJDate;
    int LocalOffset;
    virtual const char *GetTextValue(GASEnvironment *) const;
    virtual ObjectType GetObjectType() const { return Object_Unknown; }
    GASDate(GASEnvironment *);
    void commonInit(GASEnvironment *);
    void UpdateLocal();
    void UpdateGMT();
    GASDate(GASStringContext *psc) {}
    void SetDate(SInt64 dateVal);
};
//? GASDate::SetDate(SInt64)  debug 0x130  debug GFxDate
//? GASDate::~GASDate()  debug 0x58  GFxDate

struct GASDateProto : public GASPrototype<GASDate, GASEnvironment> {
    static void DateGetTimezoneOffset(const GASFnCall &);
    static void DateGetMonth(const GASFnCall &);
    static void DateGetDate(const GASFnCall &);
    static void DateGetDay(const GASFnCall &);
    static void DateGetTime(const GASFnCall &);
    static void DateGetHours(const GASFnCall &);
    static void DateGetMinutes(const GASFnCall &);
    static void DateGetSeconds(const GASFnCall &);
    static void DateGetMilliseconds(const GASFnCall &);
    static void DateGetYear(const GASFnCall &);
    static void DateGetFullYear(const GASFnCall &);
    static void DateSetYear(const GASFnCall &);
    static void DateSetFullYear(const GASFnCall &);
    static void DateSetMonth(const GASFnCall &);
    static void DateSetDate(const GASFnCall &);
    static void DateSetTime(const GASFnCall &);
    static void DateSetHours(const GASFnCall &);
    static void DateSetMinutes(const GASFnCall &);
    static void DateSetSeconds(const GASFnCall &);
    static void DateSetMilliseconds(const GASFnCall &);
    static void DateGetUTCMonth(const GASFnCall &);
    static void DateGetUTCDate(const GASFnCall &);
    static void DateGetUTCDay(const GASFnCall &);
    static void DateGetUTCHours(const GASFnCall &);
    static void DateGetUTCMinutes(const GASFnCall &);
    static void DateGetUTCSeconds(const GASFnCall &);
    static void DateGetUTCMilliseconds(const GASFnCall &);
    static void DateGetUTCYear(const GASFnCall &);
    static void DateGetUTCFullYear(const GASFnCall &);
    static void DateSetUTCYear(const GASFnCall &);
    static void DateSetUTCFullYear(const GASFnCall &);
    static void DateSetUTCMonth(const GASFnCall &);
    static void DateSetUTCDate(const GASFnCall &);
    static void DateSetUTCHours(const GASFnCall &);
    static void DateSetUTCMinutes(const GASFnCall &);
    static void DateSetUTCSeconds(const GASFnCall &);
    static void DateSetUTCMilliseconds(const GASFnCall &);
    static void DateToString(const GASFnCall &);
    static void DateValueOf(const GASFnCall &);
    GASDateProto(GASStringContext *, GASObject *, const GASFunctionRef &);
};
//? GASDateProto::~GASDateProto()  debug 0x58  GFxDate

struct GASDateCtorFunction : public GASFunctionObject {
    static const GASNameFunction StaticFunctionTable[2];
    static void DateUTC(const GASFnCall &);
    GASDateCtorFunction(GASStringContext *);
    static void GlobalCtor(const GASFnCall &);
};
//? GASDateCtorFunction::~GASDateCtorFunction()  debug 0x58  GFxDate

#endif
