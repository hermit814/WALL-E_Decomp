// GFxDate.cpp - ActionScript Date class

#include "GFxDate.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GStd.h"

// Clock of the console
typedef long long OSTime;
extern "C" OSTime OSGetTime(void);
#define OS_BUS_CLOCK (*(unsigned long *)0x800000F8)
#define OSTicksToMilliseconds(ticks) ((ticks) / (OS_BUS_CLOCK / 4 / 1000))

// Days up to the end of each month in normal and in leap years
static const int months[2][12] = {{31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334, 365}, {31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335, 366}};

static int IsLeapYear(int year) {
    return year % 4 == 0 && (year % 100 != 0 || year % 400 == 0);
}

// Days from 1970 to the first day of the year
static int StartOfYear(int year) {
    return (year - 1970) * 365 + (year - 1969) / 4 - (year - 1901) / 100 + (year - 1601) / 400;
}

// ***** GASDate

GASDate::GASDate(GASEnvironment *penv) {
    commonInit(penv);
}

void GASDate::commonInit(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Date));
}

const char *GASDate::GetTextValue(GASEnvironment *) const {
    return "Date";
}

void GASDate::UpdateLocal() {
    LTime = Time + LocalOffset;
    LDate = Date + LocalOffset;
    LJDate = JDate;
    LYear = Year;
    if (LTime < 0 || LTime >= 86400000) {
        int dd = (LTime + 864000000) / 86400000 - 10;
        LJDate += dd;
        LTime -= dd * 86400000;
        if (LJDate >= (IsLeapYear(LYear) ? 366 : 365)) {
            LJDate -= IsLeapYear(LYear) ? 366 : 365;
            LYear++;
        } else if (LJDate < 0) {
            LYear--;
            LJDate += IsLeapYear(LYear) ? 366 : 365;
        }
    }
}

void GASDate::UpdateGMT() {
    Time = LTime - LocalOffset;
    Date = LDate - LocalOffset;
    JDate = LJDate;
    Year = LYear;
    if (Time < 0 || Time >= 86400000) {
        int dd = (Time + 864000000) / 86400000 - 10;
        JDate += dd;
        Time -= dd * 86400000;
        if (JDate >= (IsLeapYear(Year) ? 366 : 365)) {
            JDate -= IsLeapYear(Year) ? 366 : 365;
            Year++;
        } else if (JDate < 0) {
            Year--;
            JDate += IsLeapYear(Year);
        }
    }
}

void GASDate::SetDate(SInt64 dateVal) {
    SInt64 d = dateVal / 86400000;
    Time = (int)(dateVal % 86400000);
    // The calendar repeats every 400 years
    SInt64 days = d % 146097;
    Year = 1970 + 400 * (int)(d / 146097);
    while (days >= (IsLeapYear(Year) ? 366 : 365)) {
        days -= IsLeapYear(Year) ? 366 : 365;
        Year++;
    }
    JDate = (int)days;
    Date = dateVal;
    UpdateLocal();
}

// ***** Date prototype

void GASDateProto::DateGetTimezoneOffset(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(-pThis->LocalOffset / 60000);
}

void GASDateProto::DateGetMonth(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    for (int i = 0; i < 12; i++) {
        if (pThis->LJDate < months[IsLeapYear(pThis->LYear)][i]) {
            fn.Result->SetInt(i);
            return;
        }
    }
    fn.Result->SetNumber(-1);
}

void GASDateProto::DateGetDate(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (pThis->LJDate < months[IsLeapYear(pThis->LYear)][0]) {
        fn.Result->SetNumber(pThis->LJDate + 1);
        return;
    }
    for (int i = 1; i < 12; i++) {
        if (pThis->LJDate < months[IsLeapYear(pThis->LYear)][i]) {
            fn.Result->SetNumber(pThis->LJDate + 1 - months[IsLeapYear(pThis->LYear)][i - 1]);
            return;
        }
    }
    fn.Result->SetNumber(-1);
}

void GASDateProto::DateGetDay(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(((int)(pThis->LDate / 86400000) + 4) % 7);
}

void GASDateProto::DateGetTime(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber((double)pThis->Date);
}

void GASDateProto::DateGetHours(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(pThis->LTime / 3600000);
}

void GASDateProto::DateGetMinutes(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber((pThis->LTime % 3600000) / 60000);
}

void GASDateProto::DateGetSeconds(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber((pThis->LTime % 60000) / 1000);
}

void GASDateProto::DateGetMilliseconds(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(pThis->LTime % 1000);
}

void GASDateProto::DateGetYear(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(pThis->LYear - 1900);
}

void GASDateProto::DateGetFullYear(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(pThis->LYear);
}

void GASDateProto::DateSetYear(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    if (newVal >= 0 && newVal <= 99) newVal += 1900;
    // The 60th day is the first that moves in a leap year
    int jdate = pThis->LJDate;
    if (jdate >= 60) pThis->LJDate = jdate + (IsLeapYear(newVal) - IsLeapYear(pThis->LYear));
    pThis->LDate = (SInt64)(pThis->LJDate + StartOfYear(newVal)) * 86400000 + pThis->LTime;
    pThis->LYear = newVal;
    pThis->UpdateGMT();
}

void GASDateProto::DateSetFullYear(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    // The 60th day is the first that moves in a leap year
    int jdate = pThis->LJDate;
    if (jdate >= 60) pThis->LJDate = jdate + (IsLeapYear(newVal) - IsLeapYear(pThis->LYear));
    pThis->LDate = (SInt64)(pThis->LJDate + StartOfYear(newVal)) * 86400000 + pThis->LTime;
    pThis->LYear = newVal;
    pThis->UpdateGMT();
}

void GASDateProto::DateSetMonth(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    for (int i = 0; i < 12; i++) {
        if (pThis->LJDate < months[IsLeapYear(pThis->LYear)][i]) {
            int d = months[IsLeapYear(pThis->LYear)][newVal] - months[IsLeapYear(pThis->LYear)][i];
            pThis->LJDate += d;
            pThis->LDate += (SInt64)d * 86400000;
            pThis->UpdateGMT();
            return;
        }
    }
}

void GASDateProto::DateSetDate(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    for (int i = 0; i < 12; i++) {
        if (pThis->LJDate < months[IsLeapYear(pThis->LYear)][i]) {
            int d = newVal - (pThis->LJDate - (i ? months[IsLeapYear(pThis->LYear)][i - 1] : 0)) - 1;
            pThis->LJDate += d;
            pThis->LDate += (SInt64)d * 86400000;
            pThis->UpdateGMT();
            return;
        }
    }
}

void GASDateProto::DateSetTime(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    pThis->SetDate((SInt64)fn.Arg(0).ToNumber(fn.Env));
}

void GASDateProto::DateSetHours(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    int d = (newVal - pThis->LTime / 3600000) * 3600000;
    pThis->LDate += d;
    pThis->LTime += d;
    pThis->UpdateGMT();
}

void GASDateProto::DateSetMinutes(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    int d = (newVal - (pThis->LTime % 3600000) / 60000) * 60000;
    pThis->LDate += d;
    pThis->LTime += d;
    pThis->UpdateGMT();
}

void GASDateProto::DateSetSeconds(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    int d = (newVal - (pThis->LTime % 60000) / 1000) * 1000;
    pThis->LDate += d;
    pThis->LTime += d;
    pThis->UpdateGMT();
}

void GASDateProto::DateSetMilliseconds(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    int d = newVal - pThis->LTime % 1000;
    pThis->LDate += d;
    pThis->LTime += d;
    pThis->UpdateGMT();
}

void GASDateProto::DateGetUTCMonth(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    for (int i = 0; i < 12; i++) {
        if (pThis->JDate < months[IsLeapYear(pThis->Year)][i]) {
            fn.Result->SetInt(i);
            return;
        }
    }
    fn.Result->SetNumber(-1);
}

void GASDateProto::DateGetUTCDate(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (pThis->JDate < months[IsLeapYear(pThis->Year)][0]) {
        fn.Result->SetNumber(pThis->JDate + 1);
        return;
    }
    for (int i = 1; i < 12; i++) {
        if (pThis->JDate < months[IsLeapYear(pThis->Year)][i]) {
            fn.Result->SetNumber(pThis->JDate + 1 - months[IsLeapYear(pThis->Year)][i - 1]);
            return;
        }
    }
    fn.Result->SetNumber(-1);
}

void GASDateProto::DateGetUTCDay(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(((int)(pThis->Date / 86400000) + 4) % 7);
}

void GASDateProto::DateGetUTCHours(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(pThis->Time / 3600000);
}

void GASDateProto::DateGetUTCMinutes(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber((pThis->Time % 3600000) / 60000);
}

void GASDateProto::DateGetUTCSeconds(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber((pThis->Time % 60000) / 1000);
}

void GASDateProto::DateGetUTCMilliseconds(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(pThis->Time % 1000);
}

void GASDateProto::DateGetUTCYear(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(pThis->Year - 1900);
}

void GASDateProto::DateGetUTCFullYear(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber(pThis->Year);
}

void GASDateProto::DateSetUTCYear(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    if (newVal >= 0 && newVal <= 99) newVal += 1900;
    // The 60th day is the first that moves in a leap year
    int jdate = pThis->JDate;
    if (jdate >= 60) pThis->JDate = jdate + (IsLeapYear(newVal) - IsLeapYear(pThis->Year));
    pThis->Date = (SInt64)(pThis->JDate + StartOfYear(newVal)) * 86400000 + pThis->Time;
    pThis->Year = newVal;
    pThis->UpdateLocal();
}

void GASDateProto::DateSetUTCFullYear(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    // The 60th day is the first that moves in a leap year
    int jdate = pThis->JDate;
    if (jdate >= 60) pThis->JDate = jdate + (IsLeapYear(newVal) - IsLeapYear(pThis->Year));
    pThis->Date = (SInt64)(pThis->JDate + StartOfYear(newVal)) * 86400000 + pThis->Time;
    pThis->Year = newVal;
    pThis->UpdateLocal();
}

void GASDateProto::DateSetUTCMonth(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    for (int i = 0; i < 12; i++) {
        if (pThis->JDate < months[IsLeapYear(pThis->Year)][i]) {
            int d = months[IsLeapYear(pThis->Year)][newVal] - months[IsLeapYear(pThis->Year)][i];
            pThis->JDate += d;
            pThis->Date += (SInt64)d * 86400000;
            pThis->UpdateLocal();
            return;
        }
    }
}

void GASDateProto::DateSetUTCDate(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    for (int i = 0; i < 12; i++) {
        if (pThis->JDate < months[IsLeapYear(pThis->Year)][i]) {
            int d = newVal - (pThis->JDate - (i ? months[IsLeapYear(pThis->Year)][i - 1] : 0)) - 1;
            pThis->JDate += d;
            pThis->Date += (SInt64)d * 86400000;
            pThis->UpdateLocal();
            return;
        }
    }
}

void GASDateProto::DateSetUTCHours(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    int d = (newVal - pThis->Time / 3600000) * 3600000;
    pThis->Date += d;
    pThis->Time += d;
    pThis->UpdateLocal();
}

void GASDateProto::DateSetUTCMinutes(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    int d = (newVal - (pThis->Time % 3600000) / 60000) * 60000;
    pThis->Date += d;
    pThis->Time += d;
    pThis->UpdateLocal();
}

void GASDateProto::DateSetUTCSeconds(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    int d = (newVal - (pThis->Time % 60000) / 1000) * 1000;
    pThis->Date += d;
    pThis->Time += d;
    pThis->UpdateLocal();
}

void GASDateProto::DateSetUTCMilliseconds(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    if (fn.NArgs < 1) return;
    int newVal = (int)fn.Arg(0).ToNumber(fn.Env);
    int d = newVal - pThis->Time % 1000;
    pThis->Date += d;
    pThis->Time += d;
    pThis->UpdateLocal();
}

static const char *daynames[] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
static const char *monthnames[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

void GASDateProto::DateToString(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    int month = 0, day = 0;
    for (int i = 0; i < 12; i++) {
        if (pThis->LJDate < months[IsLeapYear(pThis->LYear)][i]) {
            month = i;
            day = pThis->LJDate + 1 - (i ? months[IsLeapYear(pThis->LYear)][i - 1] : 0);
            break;
        }
    }

    char out[128];
    gfc_sprintf(out, sizeof(out), "%s %s %2d %02d:%02d:%02d GMT%+03d%02d %d", daynames[(pThis->LDate / 86400000 + 4) % 7], monthnames[month], day, pThis->LTime / 3600000,
                (pThis->LTime % 3600000) / 60000, (pThis->LTime % 60000) / 1000, pThis->LocalOffset / 3600000, (pThis->LocalOffset % 3600000) / 60000,
                pThis->LYear);
    fn.Result->SetString(fn.Env->CreateString(out));
}

void GASDateProto::DateValueOf(const GASFnCall &fn) {
    GASDate *pThis = (GASDate *)fn.ThisPtr;
    GASSERT(pThis);
    fn.Result->SetNumber((double)pThis->Date);
}

static const GASNameFunction GAS_DateFunctionTable[] = {
    {"getDate", GASDateProto::DateGetDate},
    {"getDay", GASDateProto::DateGetDay},
    {"getFullYear", GASDateProto::DateGetFullYear},
    {"getHours", GASDateProto::DateGetHours},
    {"getMilliseconds", GASDateProto::DateGetMilliseconds},
    {"getMinutes", GASDateProto::DateGetMinutes},
    {"getMonth", GASDateProto::DateGetMonth},
    {"getSeconds", GASDateProto::DateGetSeconds},
    {"getTime", GASDateProto::DateGetTime},
    {"getTimezoneOffset", GASDateProto::DateGetTimezoneOffset},
    {"getYear", GASDateProto::DateGetYear},
    {"getUTCDate", GASDateProto::DateGetUTCDate},
    {"getUTCDay", GASDateProto::DateGetUTCDay},
    {"getUTCFullYear", GASDateProto::DateGetUTCFullYear},
    {"getUTCHours", GASDateProto::DateGetUTCHours},
    {"getUTCMilliseconds", GASDateProto::DateGetUTCMilliseconds},
    {"getUTCMinutes", GASDateProto::DateGetUTCMinutes},
    {"getUTCMonth", GASDateProto::DateGetUTCMonth},
    {"getUTCSeconds", GASDateProto::DateGetUTCSeconds},
    {"getUTCYear", GASDateProto::DateGetUTCYear},
    {"setDate", GASDateProto::DateSetDate},
    {"setFullYear", GASDateProto::DateSetFullYear},
    {"setHours", GASDateProto::DateSetHours},
    {"setMilliseconds", GASDateProto::DateSetMilliseconds},
    {"setMinutes", GASDateProto::DateSetMinutes},
    {"setMonth", GASDateProto::DateSetMonth},
    {"setSeconds", GASDateProto::DateSetSeconds},
    {"setTime", GASDateProto::DateSetTime},
    {"setYear", GASDateProto::DateSetYear},
    {"setUTCDate", GASDateProto::DateSetUTCDate},
    {"setUTCFullYear", GASDateProto::DateSetUTCFullYear},
    {"setUTCHours", GASDateProto::DateSetUTCHours},
    {"setUTCMilliseconds", GASDateProto::DateSetUTCMilliseconds},
    {"setUTCMinutes", GASDateProto::DateSetUTCMinutes},
    {"setUTCSeconds", GASDateProto::DateSetUTCSeconds},
    {"setUTCMonth", GASDateProto::DateSetUTCMonth},
    {"setUTCYear", GASDateProto::DateSetUTCYear},
    {"toString", GASDateProto::DateToString},
    {"valueOf", GASDateProto::DateValueOf},
    {0, 0},
};

GASDateProto::GASDateProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASDate, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_DateFunctionTable, pprototype);
}

// ***** Date constructor

const GASNameFunction GASDateCtorFunction::StaticFunctionTable[] = {
    {"UTC", GASDateCtorFunction::DateUTC},
    {0, 0},
};

GASDateCtorFunction::GASDateCtorFunction(GASStringContext *psc) : GASFunctionObject(GlobalCtor) {
    const GASNameFunction *ftable = &StaticFunctionTable[0];
    while (ftable->Name) {
        SetConstMemberRaw(psc, ftable->Name, GASValue(ftable->Function),
                          GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
        ftable++;
    }
}

void GASDateCtorFunction::DateUTC(const GASFnCall &fn) {
    if (fn.NArgs >= 2) {
        int i = (int)fn.Arg(0).ToNumber(fn.Env);
        int year = (i < 0 || i > 99) ? i : i + 1900;
        double days = StartOfYear(year);
        double ms = 0;
        i = (int)fn.Arg(1).ToNumber(fn.Env);
        if (i) days += months[IsLeapYear(year)][i - 1];
        if (fn.NArgs >= 3) days += (int)fn.Arg(2).ToNumber(fn.Env) - 1;
        if (fn.NArgs >= 4) ms += fn.Arg(3).ToNumber(fn.Env) * 3600000;
        if (fn.NArgs >= 5) ms += fn.Arg(4).ToNumber(fn.Env) * 60000;
        if (fn.NArgs >= 6) ms += fn.Arg(5).ToNumber(fn.Env) * 1000;
        if (fn.NArgs >= 7) ms += fn.Arg(6).ToNumber(fn.Env);
        fn.Result->SetNumber(ms + days * 86400000);
    } else {
        fn.Result->SetNumber(0);
    }
}

void GASDateCtorFunction::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASDate> date = *new GASDate(fn.Env);
    fn.Result->SetAsObject(date.GetPtr());

    if (fn.NArgs == 1) {
        date->SetDate((SInt64)fn.Arg(0).ToNumber(fn.Env));
    } else if (fn.NArgs >= 2) {
        int i = (int)fn.Arg(0).ToNumber(fn.Env);
        int year = (i < 0 || i > 99) ? i : i + 1900;
        long days = StartOfYear(year), ms = 0;
        i = (int)fn.Arg(1).ToNumber(fn.Env);
        if (i) days += months[IsLeapYear(year)][i - 1];
        if (fn.NArgs >= 3) days += (int)fn.Arg(2).ToNumber(fn.Env) - 1;
        if (fn.NArgs >= 4) ms += (int)fn.Arg(3).ToNumber(fn.Env) * 3600000;
        if (fn.NArgs >= 5) ms += (int)fn.Arg(4).ToNumber(fn.Env) * 60000;
        if (fn.NArgs >= 6) ms += (int)fn.Arg(5).ToNumber(fn.Env) * 1000;
        if (fn.NArgs >= 7) ms += (int)fn.Arg(6).ToNumber(fn.Env);

        date->LJDate = days - StartOfYear(year);
        date->LYear = year;
        date->LTime = ms;
        date->LDate = (SInt64)days * 86400000 + ms;
        date->UpdateGMT();
        date->SetDate(date->Date);
    } else {
        // Now: the clock counts from 2000
        SInt64 t = OSTicksToMilliseconds(OSGetTime());
        date->LocalOffset = 0;
        date->SetDate(t + 946684800000LL);
    }
}
