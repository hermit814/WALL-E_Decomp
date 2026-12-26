#ifndef INC_GFXNUMBER_H
#define INC_GFXNUMBER_H

#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

// Special values and conversions of numbers; the checks work on the bits
class GASNumberUtil {
public:
    static double NaN();
    static double POSITIVE_INFINITY();
    static double NEGATIVE_INFINITY();
    static double MIN_VALUE();
    static double MAX_VALUE();

    union NumberValue {
        double Value;
        UInt64 Bits;
    };

    static bool IsNaN(double v) {
        NumberValue uval;
        uval.Value = v;
        return (uval.Bits & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL && (uval.Bits & 0x000FFFFFFFFFFFFFULL);
    }
    static bool IsPOSITIVE_INFINITY(double v) {
        NumberValue uval;
        uval.Value = v;
        return uval.Bits == 0x7FF0000000000000ULL;
    }
    static bool IsNEGATIVE_INFINITY(double v) {
        NumberValue uval;
        uval.Value = v;
        return uval.Bits == 0xFFF0000000000000ULL;
    }
    static bool IsNaNOrInfinity(double v) {
        NumberValue uval;
        uval.Value = v;
        return (uval.Bits & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL;
    }
    static bool IsPOSITIVE_ZERO(double v);
    static bool IsNEGATIVE_ZERO(double v);

    // A radix up to 0 is the precision
    static const char *ToString(double value, GFxString &destStr, int radix);
};

struct GASNumberObject : public GASObject {
    double Value;
    mutable GFxString StringValue;
    virtual const char *GetTextValue(GASEnvironment *) const;
    virtual ObjectType GetObjectType() const { return Object_Number; }
    virtual void SetValue(GASEnvironment *, const GASValue &);
    virtual GASValue GetValue() const;
    const char *ToString(GFxString &destStr, int radix) const;
    GASNumberObject(GASStringContext *psc) : Value(0) {}
    GASNumberObject() : Value(0) {}
};
//? GASNumberObject::~GASNumberObject()  debug 0x68  GFxNumber

struct GASNumberProto : public GASPrototype<GASNumberObject, GASEnvironment> {
    GASNumberProto(GASStringContext *, GASObject *, const GASFunctionRef &);
};
//? GASNumberProto::~GASNumberProto()  debug 0x58  GFxNumber

struct GASNumberCtorFunction : public GASFunctionObject {
    virtual GASObject *CreateNewObject(GASStringContext *psc) const { return new GASNumberObject(); }
    GASNumberCtorFunction(GASStringContext *);
    static void GlobalCtor(const GASFnCall &);
};
//? GASNumberCtorFunction::~GASNumberCtorFunction()  debug 0x58  GFxNumber

#endif
