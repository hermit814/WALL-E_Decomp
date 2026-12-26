// GFxNumber.cpp - ActionScript Number class

#include "GFxNumber.h"
#include "GFxAction.h"
#include "GFxFunction.h"
#include "GStd.h"

// Special values, big endian
static const UByte GFxNaN_Bytes[] = {0xFF, 0xF8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
static const UByte GFxPOSITIVE_INFINITY_Bytes[] = {0x7F, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
static const UByte GFxNEGATIVE_INFINITY_Bytes[] = {0xFF, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
static const UByte GFxMIN_VALUE_Bytes[] = {0x00, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
static const UByte GFxMAX_VALUE_Bytes[] = {0x7F, 0xEF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF};
static const UByte GFxNEGATIVE_ZERO_Bytes[] = {0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};
static const UByte GFxPOSITIVE_ZERO_Bytes[] = {0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00};

// ***** GASNumberUtil

double GASNumberUtil::NaN() { double v; memcpy(&v, GFxNaN_Bytes, sizeof(v)); return v; }
double GASNumberUtil::POSITIVE_INFINITY() { double v; memcpy(&v, GFxPOSITIVE_INFINITY_Bytes, sizeof(v)); return v; }
double GASNumberUtil::NEGATIVE_INFINITY() { double v; memcpy(&v, GFxNEGATIVE_INFINITY_Bytes, sizeof(v)); return v; }

double GASNumberUtil::MIN_VALUE() { double v; memcpy(&v, GFxMIN_VALUE_Bytes, sizeof(v)); return v; }
double GASNumberUtil::MAX_VALUE() { double v; memcpy(&v, GFxMAX_VALUE_Bytes, sizeof(v)); return v; }

bool GASNumberUtil::IsPOSITIVE_ZERO(double v) { return memcmp(&v, GFxPOSITIVE_ZERO_Bytes, sizeof(v)) == 0; }

bool GASNumberUtil::IsNEGATIVE_ZERO(double v) { return memcmp(&v, GFxNEGATIVE_ZERO_Bytes, sizeof(v)) == 0; }

const char *GASNumberUtil::ToString(double value, GFxString &destStr, int radix) {
    char buffer[129];
    char *pbuf = buffer;

    const char *defaultFmtStr = "%.14g";
    const char *fmtStr = defaultFmtStr;
    char fmtStrBuf[20];
    if (radix > 0) {
        fmtStr = defaultFmtStr;
    } else {
        gfc_sprintf(fmtStrBuf, sizeof(fmtStrBuf), "%%.%dg", (radix >= -14) ? -radix : 14);
        fmtStr = fmtStrBuf;
        radix = 10;
    }

    if (IsNaN(value)) {
        destStr = "NaN";
    } else if (IsPOSITIVE_INFINITY(value)) {
        destStr = "Infinity";
    } else if (IsNEGATIVE_INFINITY(value)) {
        destStr = "-Infinity";
    } else {
    switch (radix) {
        case 10: gfc_sprintf(buffer, sizeof(buffer), fmtStr, value); break;
        case 16: gfc_sprintf(buffer, sizeof(buffer), "%x", (int)value); break;
        case 8: gfc_sprintf(buffer, sizeof(buffer), "%o", (int)value); break;
        case 2: {
            UInt i, ival = (UInt)value;
            UInt mask = 1;
            pbuf = &buffer[sizeof(buffer) - 1];
            buffer[sizeof(buffer) - 1] = 0;
            char *plastSignificantBit = 0;
            for (i = 0; i < sizeof(ival) * 8; ++i) {
                --pbuf;
                if (ival & mask) {
                    *pbuf = '1';
                    plastSignificantBit = pbuf;
                } else {
                    *pbuf = '0';
                }
                mask <<= 1;
                if (mask == 0) mask = 1;
            }
            if (!plastSignificantBit) plastSignificantBit = &buffer[sizeof(buffer) - 2];
            pbuf = plastSignificantBit;
            break;
        }
    }

    destStr = pbuf;
    }
    return destStr.ToCStr();
}

// ***** GASNumberObject

const char *GASNumberObject::GetTextValue(GASEnvironment *penv) const { return ToString(StringValue, 10); }

void GASNumberObject::SetValue(GASEnvironment *penv, const GASValue &v) { Value = v.ToNumber(penv); }

GASValue GASNumberObject::GetValue() const { return GASValue(Value); }

const char *GASNumberObject::ToString(GFxString &destStr, int radix) const { return GASNumberUtil::ToString(Value, destStr, radix); }

// ***** Number prototype

static void GAS_NumberToString(const GASFnCall &fn) {
    GASNumberObject *pthis = (GASNumberObject *)fn.ThisPtr;
    GASSERT(pthis);
    int radix = 10;
    GFxString str;

    if (fn.NArgs > 0) radix = (int)fn.Arg(0).ToNumber(fn.Env);

    fn.Result->SetString(fn.Env->CreateString(pthis->ToString(str, radix)));
}

static void GAS_NumberValueOf(const GASFnCall &fn) {
    GASNumberObject *pthis = (GASNumberObject *)fn.ThisPtr;
    GASSERT(pthis);
    fn.Result->SetNumber(pthis->GetValue().ToNumber(fn.Env));
}

static const GASNameFunction NumberFunctionTable[] = {{"toString", GAS_NumberToString}, {"valueOf", GAS_NumberValueOf}, {0, 0}};

GASNumberProto::GASNumberProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASNumberObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, NumberFunctionTable, pprototype);
}

// ***** Number constructor

struct GASNumberConst {
    const char *Name;
    double (*Function)();
};

static const GASNumberConst GASNumberConstTable[] = {
    {"MAX_VALUE", GASNumberUtil::MAX_VALUE},
    {"MIN_VALUE", GASNumberUtil::MIN_VALUE},
    {"NaN", GASNumberUtil::NaN},
    {"NEGATIVE_INFINITY", GASNumberUtil::NEGATIVE_INFINITY},
    {"POSITIVE_INFINITY", GASNumberUtil::POSITIVE_INFINITY},
    {0, 0},
};

GASNumberCtorFunction::GASNumberCtorFunction(GASStringContext *psc) : GASFunctionObject(GlobalCtor) {
    for (int i = 0; GASNumberConstTable[i].Name; i++) {
        SetConstMemberRaw(psc, GASNumberConstTable[i].Name, GASValue(GASNumberConstTable[i].Function()),
                          GASPropFlags(GASPropFlags::PropFlag_DontEnum | GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly));
    }
}

void GASNumberCtorFunction::GlobalCtor(const GASFnCall &fn) {
    if (fn.NArgs == 0) fn.Result->SetNumber(0);
    else fn.Result->SetNumber(fn.Arg(0).ToNumber(fn.Env));
}
